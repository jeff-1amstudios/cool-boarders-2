#include "sbc1.h"
#include "bp.h"

extern void func_8001BF08(void);
extern void SpuSetKey(long on_off, unsigned long voices);
extern unsigned int func_800839D0(void *data);
extern void func_80012770(int width, int height);
extern int func_80062494(FileLoadState *state, int mode);
extern void func_80015C8C(int pitch, unsigned long voices, int sample, int volume);
extern int func_8001EC78(void *data);
extern int DrawSync(int mode);
extern void func_8005AEB4(FileLoadState *state);
extern int func_8001C67C(unsigned int *state, int mode);
extern int func_8001C208(ModeAssetLoadState *state, short selection);
extern int func_8001C130(FileLoadState *state, short mode);
extern EndingSelectionView ending_selection_view;
extern short D_800570DC;
extern short D_80047CF8[10];
extern CardGameSettings *D_80090A08;
extern CardGameSettings *D_80090C38;
extern SbcSelectionState *D_80090C44;
extern volatile int *D_80090BFC;
extern CardGameRecord *D_800909F8;
extern int D_80090C34;

extern int func_8001F378(void *allocation);
extern int D_800570E0;

extern void func_8007A288(void *effects);
extern PACKET *func_8007A2A8(GsOT_TAG *tag, PACKET *packets, int *data, int different);
extern void func_800791C8(void);
extern BpPlayer *D_80090A00;
extern void *D_8008E670;
extern GsOT_TAG *D_8008F928;
extern GsOT_TAG *D_8008F92C;
extern int *D_8008F948;

extern PACKET *D_8008F93C[2];
extern GsOT D_8008F900[2];
extern GsOT *D_80090BF4;

extern unsigned int D_8008C3B0;

extern int D_8008E66C;

extern PACKET *D_80058ACC;
extern TILE D_8008F95C;
extern DR_MODE D_8008F97C;
extern void func_80089324(GsOT_TAG *tag, DR_MODE *mode);

extern TILE D_8008F96C;
extern DR_MODE D_8008F988;

extern int D_80058E10;
extern int D_80058E18;
extern DVECTOR D_8008F930;
extern short D_8008F934;
extern short D_8008F936;
extern short D_8008F938;
extern short D_8008F93A;

extern void func_8005E8A8(GsOT *ot, BpPlayer *player, int mode, int next_mode);
extern int func_8005D360(GsOT *ot, int player, int mode, int next_mode, int value);
extern void func_8007FE40(void);
extern void func_8005D784(GsOT *ot, int player, RECT *clip, unsigned char r, unsigned char g, unsigned char b);
extern void func_80016748(void);
extern void func_80016AEC(void);
extern short D_8008F958;
extern unsigned char D_8008C2F0;
extern unsigned char D_8008C2F1;
extern unsigned char D_8008C2F2;

extern void func_8005E754(GsOT *ot, BpPlayer *player, int mode, int next_mode);
extern void func_8005FE30(BpPlayer *player);
extern void func_8005FE9C(BpPlayer *player, int state);
extern int func_80061350(BpPlayer *player, int different);
extern void func_8005D8E8(GsOT *ot, BpViewState *view, int *position, int draw, void *data);
extern int func_8005D844(int selection, int mode);
extern void func_800785E4(GsOT *ot, int *scratch, int value);
extern void func_800792BC(GsOT *ot, int x, int y, int z, int draw, int *scratch, int different);
extern void func_80079C80(GsOT *ot, void *effects, GsCOORDINATE2 *coordinate);
extern void func_8005E104(GsOT *ot, BpPlayer *player, int index);
extern void func_8005E38C(GsOT *ot, BpPlayer *player);
extern unsigned short D_8008E5F4;
extern SVECTOR D_8008E610;
extern int D_8008BEEC;
extern int D_8008F994;

extern int D_8008F944;
extern int D_8008F9AC;
extern MATRIX D_80058E20;
extern BpRenderEntry *D_800909E0;
extern int D_80090C4C;
extern void func_8005DA38(GsOT *ot, BpViewState *state, int *position,
                          int index, int fifth, int sixth, int seventh,
                          int mode, int ninth);

extern void func_8005E5F8(BpPlayer *player);
extern void func_8006A8C8(GsOT *ot, BpPlayer *player, int shift);
extern int D_8008BEE8;

extern PACKET *func_8007E90C(GsOT *ot, int selection, PACKET *packet, int value);
extern void func_80080610(void);
extern void func_800806FC(void);
extern void func_800807BC(void *data);
extern short D_8008A698[8];
extern int D_8008C514;
extern u_long *D_80090C14;

extern void func_800803B0(GsOT *ot, short kind, short flags, int index,
                          int *position, int shift, u_long *scratch);

extern int func_8007D7D0(int distance, short angle, int enabled, int mode, int value);

extern int func_8006A860(GsOT *ot, int direction, int value, int fourth, int fifth);
extern void func_8006B174(GsOT *ot, BpScore *score, void *work, int different, int value);
extern void func_8006BA60(GsOT *ot, void *work, int split, BpRunScore *scores,
                          int count, int dx, int dy, int mode, int penalty);
extern short D_8008F94C;

extern void func_8006B76C(GsOT *ot, void *data, int changed);
extern void func_8006A7E0(GsOT *ot, int changed);
extern int D_8008E660;

extern int func_8006A638(GsOT *ot, BpPlayer *resource, unsigned int flags, int fourth, int fifth);

extern int D_8008C3B4[];

extern int *D_800909D8;
extern int D_8008F998[5];
extern int D_8008E664;

extern int func_80015F68(void);
extern void func_800172B8(void);

extern int func_80015F98(void);
extern void func_800173C0();

extern long D_80090C48;
extern long D_80090C50;


extern void func_8008884C(int *source, int *destination);
extern long func_80087ADC(short x, short z);

extern VECTOR D_8008A794;

extern void func_8006F318(BpSurfaceState *surface, VECTOR *position);
extern int D_8008A7C4;
extern int D_8008A7C8;
extern int D_8008A7CC;

extern long SquareRoot12(long a);

extern int func_8006F980(BpSurfaceState *surface, int heading);

extern int D_8008A7D0;
extern int D_8008A7D4;

extern void func_80088B2C(SVECTOR *input, SVECTOR *output);

extern short D_80010CE4[];
extern GsF_LIGHT D_80090BC0[3];
extern int D_80090A04;
extern BpModelHeader *D_8008FA38;
extern int D_8008C4A8;
extern void func_80063158();
extern void func_800631A0(int selection);
extern void func_80089620();
extern void func_80074518(BpPlayer *player, short *values, BpRunRecord *saved);
extern void func_80070350(void);
extern void func_8005AF40(int selection, int enabled, int option, int fourth, int load_mode);
extern void func_80064ED4(int mode);
extern void func_8006A4F4(int enabled);
extern void func_80073994(void);
extern void func_80074470(int selection);
extern void func_800751AC(void);
extern void func_8007FF70(short mode);
extern void func_800800E8(BpModelHeader *model, short course, short skip, short reverse);
extern void func_8007F0F0(short value);
extern void func_800166A4(void);
extern void func_80016804(void);

extern void *func_8001F1A0(unsigned int size);
extern BpModelHeader *D_8008F9BC;
extern BpCoordinateHeader *D_8008F9C0;
extern GsDOBJ2 *D_800909FC;
extern GsCOORDINATE2 *D_80090C00;

extern unsigned int D_800909DC;
extern unsigned int D_80090C28;
extern unsigned int D_80090C30;
extern unsigned int D_80090C88;
extern unsigned int D_80090C20;
extern unsigned int D_80090C24;
extern char *D_80090C04;
extern char D_8008A848[30];

extern int D_80090DE0;

extern BpStartOffsets D_8008A940;
extern BpStartOffsets D_8008AA00;
extern int func_80068C10(BpStartPlayer *player, int start, short x, short y, short z);

extern int func_80064EDC(BpRiderTuning *tuning, int mode);
extern void func_800645AC(BpSetupState *state, int mode, int alternate, int fourth);
extern BpRiderCourseValues D_8008AAC0;
extern BpRiderBaseValues D_8008AAE0;
extern BpRiderCourseFlags D_8008AD60;
extern BpRiderCourseScales D_8008AEA0;
extern BpRiderProfile D_8008C428[8];
extern int D_8008C518;

extern void func_80089554(BpAnimationState *state, GsDOBJ3 *objects,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                          int count, unsigned long *pmd);
extern void func_8006475C(BpAnimationState *state, int mode, int animation,
                          int first, int last);
extern BpAnimationHeader **D_8008F9B0;
extern BpAnimationHeader **D_8008F9B4;
extern unsigned long *D_8008F9C8;
extern unsigned long *D_8008F9D0;
extern const int D_8008C3DC[];
extern const int D_8008C40C[];
extern unsigned char D_8008C4AC[];

extern BpAnimationFrame *func_800896C8(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern GsCOORDINATE2 *func_80064824(BpAnimationState *state, int parent,
                                 int offset, int extent);

extern void func_800139C4(unsigned char *buffer);
extern void func_80013A20(unsigned char *data);
extern RECT D_8008AEB4;
extern RECT D_8008AEBC;
extern RECT D_8008AEC4;
extern RECT D_8008AECC;

#include "comb.h"

extern CombCharacterBanks D_8008AED4;
extern CombCourseBanks D_8008AEE4;
extern void func_80064C30(int course_bank, int character_bank);

extern void func_80015FC8(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void func_80016010();
extern int func_80016220(void);

extern BpAnimationFrame *func_8008A144(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);

extern unsigned char D_8008C60C[];
extern unsigned char D_8008C60D[];
extern unsigned char D_8008C60E[];
extern unsigned char D_8008C60F[];
extern unsigned char D_8008C610[];
extern unsigned char D_8008C611[];
extern unsigned char D_8008C612[];
extern unsigned char D_8008C613[];
extern unsigned char D_8008C614[];
extern signed char D_8008C615[];
extern int func_8006F224(VECTOR *position, int start, BpSurfaceState *surface, int mode);
extern int func_80016A24(unsigned long voice_bit, int sample_index);

extern int rand(void);
extern char *strcat(char *destination, char *source);
extern int func_8006B56C(BpRunScore *run, char *text, int mode);
extern void func_80069DEC(BpScore *score);
extern int func_80069E7C(BpScore *score);
extern volatile int card_extra_selected_record;
extern int D_80057120;
extern SbcScoreTable D_8008AF68;
extern SbcScoreTable D_8008AFC8;
extern SbcScoreTable D_8008B028;
extern SbcSuccessTable D_8008B088;
extern char D_8008B0A8[2];
extern char D_8008B0AC[1];
extern char D_8008B0B0[7];
extern int D_8008C51C[13];
extern unsigned short D_8008C550[16];
extern unsigned short D_8008C570[8];
extern short D_8008C580[5][2];
extern short D_8008FA40[8];
extern unsigned short D_8008E602;
extern unsigned short D_8008E604;
extern unsigned short D_8008E606;
extern unsigned short D_8008E608;
extern unsigned short D_8008E5EC;
extern unsigned short D_8008E5EE;
extern unsigned short D_8008E5F0;
extern unsigned short D_8008E5F2;
extern unsigned short D_8008E5F6;
extern int func_8006A38C(BpResetEntry *entry, int amount,
                        unsigned int positive, unsigned int negative, unsigned int held);

extern char D_8008B0F0[9];
extern POLY_FT4 D_8008FA50;
extern char D_8008FA78[9];
extern int D_8008FA88;
extern int D_80090C0C;

extern void func_800758F8(GsOT_TAG *tag, int x, int y);
extern int func_80076794(GsOT_TAG *tag, int value, int x, int y);
extern int func_80087B34(short x, short z);

extern int D_8008C698;
extern int D_8008C69C;
extern void func_80075DFC(GsOT *ot);
extern void func_80075DA4(GsOT *ot, int x, int y);

extern SVECTOR D_8008B0FC;
extern MATRIX D_80058EE0;

extern BpFont D_80090A20[];
extern int D_80090C1C;
extern char D_8008B1EC[2];
extern void func_800887F8(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);
extern void func_8008843C(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);

extern int sprintf(char *buffer, char *format, ...);
extern char *strcpy(char *destination, char *source);
extern int strlen(char *text);
extern char D_8008B2A4[10];
extern char D_8008B2B0[10];
extern char D_8008B2BC[4];
extern char D_8008B2C0[5];
extern char *D_8008C6A0[13];
extern char *D_8008C6D4[6];

extern int D_80090C10;
extern void func_8007768C(GsOT *ot, int x, int y, int score, int mode);
extern void func_800759B4(GsOT *ot, int x, int y, int mode);
extern void func_80076D9C(GsOT *ot, int x, int y, unsigned int elapsed);
extern void func_8007751C(GsOT *ot, int x, int y, unsigned int elapsed);
extern void func_80077AA8(GsOT *ot, int x, int y, unsigned int first,
                          unsigned int second, int score);
extern void func_80075C4C(GsOT *ot, int split);

extern int D_8008FA90;
extern int D_8008FA94;
extern BpCoursePoint *D_8008FA98[2];
extern int D_8008FAA0[2];
extern BpCoursePoint D_8008C6F0[2];
extern BpCoursePoint D_8008C718[5];
extern BpCoursePoint D_8008C77C[6];
extern BpCoursePoint D_8008C7F4[3];
extern BpCoursePoint D_8008C830[4];
extern BpCoursePoint D_8008C880[2];

extern void func_800717D0(void);
extern int func_8006CA8C(SbcCoursePlayer *player, BpCoursePoint *points, VECTOR *position,
                         int list, int index);
extern int func_8006FDEC(VECTOR *start, VECTOR *end, VECTOR *previous, VECTOR *current);
extern int func_80070048(VECTOR *start, VECTOR *end, VECTOR *from, VECTOR *to, int speed);
extern unsigned short func_8007049C(SbcCoursePlayer *player, VECTOR *previous, VECTOR *current, int height);
extern void func_800709D4(SbcCoursePlayer *player, VECTOR *previous, VECTOR *current);
extern int func_8006CB9C(SbcCoursePlayer *player, int status);

extern int func_8006EB20(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void func_800728C0(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void func_80071F58(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern int func_80071C58(SVECTOR *a, SVECTOR *b, SVECTOR *start, SVECTOR *end, SVECTOR *hit);

extern int func_8006D8BC(VECTOR *position, int entry, BpSurfaceState *surface, int mode);

extern SbcCourseVertex *D_8008FAA8;
extern SbcCourseEdge *D_8008FAAC;
extern unsigned short D_8008FAB0;
extern unsigned short D_8008FAB4;
extern SbcCourseRecord D_8008C8A8[][2];
extern int D_8008FAB8;
extern int D_8008FABC;
extern int D_8008FAC0;
extern int D_8008FAC4;
extern SbcCourseRecord *D_8008FAC8;
extern int D_80090BF8;
extern int D_80090C08;
extern int D_80090C18;

extern int D_8008FACC;
extern int D_8008FAD0[64];
extern int func_800710A4(SbcCoursePlayer *player, VECTOR *previous, VECTOR *current,
                         VECTOR *point, int surface);
extern int func_80071964(VECTOR *a, VECTOR *b, VECTOR *previous, VECTOR *current, VECTOR *hit);

extern int func_80068E84(int sample_index);
extern int func_80016860(int sample_index, unsigned char volume);
extern void func_800746D0(BpRunScore *score);
extern short D_8008B63C[3];

extern SbcImpactTable D_8008B7BC;
extern SbcImpactTable D_8008B7DC;
extern void func_80068EC8();
extern void func_8007A200(CombEffects *effects);
extern unsigned int func_800751CC(void);
extern unsigned int func_80075280(unsigned int buttons);
extern void func_80072EFC(BpPlayer *player, int animation, int step, int end);
extern void func_8008002C(short mode);
extern void func_80088C54(SVECTOR *rotation);
extern unsigned short D_8008E60A;
#include "omt.h"
extern void func_80079850(OmtEffects *effects, int x, int y, int z, int active);

extern void func_80065290(BpPlayer *player, int mode, int flags);
extern PACKET *func_800808A8(GsOT_TAG *tag, PACKET *packets, int *bonuses, int *timer);
extern void func_80015D84(unsigned long voices, int volume);
extern unsigned short D_8008E5F8;
extern unsigned char D_80090C78;
extern unsigned char D_80090C40;
extern int D_8008FBD0;

extern short D_8008C920;
extern short D_8008C922;
extern char D_8008B938[2];
extern void func_800884D0(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern short D_8008C928[10][348];
extern int D_8008E458[16][3];
extern BpCourseStartSelection D_8008FBD8;

extern void func_8005FD10(BpMotionState *state, short mode, int value, int x, int y, int z);
extern void func_8006099C(BpMotionPlayer *player, int progress, int unchanged);
extern void func_80060F6C(BpMotionPlayer *player, int *position);
extern void func_80060FB8(BpMotionPlayer *player, int *position);
extern void func_80061004(BpMotionPlayer *player, int *position);
extern void func_800617C0(BpPlayer *player);
extern void func_80061B7C(SbcSpeedPlayer *player, int force, int half, int strong);
extern void func_8006C198(SbcCoursePlayer *player);
extern void func_80074E40(OmtRespawnPlayer *player, unsigned int side, int index);

extern void func_80074FF8(OmtRespawnPlayer *player, unsigned int side);

extern unsigned int D_8008FBE0;
extern int D_80090D94;
extern int D_80090D98;

extern unsigned int func_8001B320(int port, unsigned char *state);
extern unsigned char D_8008FBE4[];

extern SPRT *D_8008FC30;
extern void func_800756BC(int index, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int x, int y, int blend);

extern DR_MODE *D_8008FC34;

extern void func_800892A0(GsOT_TAG *tag, SPRT *sprite);

extern void func_8001EB94(int texture_x, int texture_y, int clut_x, short clut_y);
extern void func_8001EC68(int value);
extern int func_800763A0(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void func_80076124(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void func_80076264(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern POLY_GT4 D_8008FC44;

extern SPRT *D_8008FC38;
extern DR_MODE *D_8008FC3C;
extern DVECTOR *D_8008FC40;

extern int D_80090A1C;

extern void func_80088230(GsOT_TAG *tag, int font);

#include "sbc_time_digits.h"
#include "sbc_digits.h"
#include "sbc_variable_digits.h"

extern char D_8008B954[4];

extern SVECTOR *D_8008FC78;
extern unsigned char D_8008FC7C;
extern unsigned char D_8008FC7D;
extern unsigned char D_8008FC7E;

extern int D_800909E8;
extern BpRandomPoint *D_80090BF0;

extern CVECTOR D_80090C3C;

extern SpriteTexture D_8008B958;
extern short D_8008E518[];
extern POLY_FT4 *func_80013654(unsigned long *ot, POLY_FT4 *packet,
                             int spacing, int x, int y, SpriteTexture *texture);
extern PACKET *func_8007A734(GsOT_TAG *tag, PACKET *packet, int step);
extern PACKET *func_8007A558(GsOT_TAG *tag, PACKET *packet, int x, int scale);

extern int sbc1_scale_kind5(int value, int divisor);
extern int func_8007D3A4(int value, int divisor);
extern int func_8007D43C(int value, int divisor);
extern int func_8007D4D0(int value, int divisor);
extern int D_8008E538[][2];
extern int D_8008E564;
extern int D_8008E56C;
extern int D_8008E57C;
extern int D_8008E584;

extern BpPathRow *D_8008FCA8;
extern int func_8007E8B8(int x1, int z1, int x2, int z2);

extern BpScrollingQuad D_8008FD18[4];
extern DR_TWIN D_8008FE38[2];
extern DR_TWIN D_8008FE50[2];

extern SbcScrollingTable D_8008BB18;
extern SbcScrollingTable D_8008BB48;

extern void func_8007F6F0(BpModelHeader *model);
extern void func_8007FDA8(BpCoordinateHeader *coordinates);
extern void func_8007FDEC(SbcRelativeVectorHeader *data);

extern short D_8008E5D0;
extern u_long D_8008FE68[];

extern u_long D_8008FFB0[];

extern long D_80090030[2];
extern long D_80090038[2];
extern long D_80090040[2];
extern long D_80090048[2];
extern long D_80090050[2];
extern long D_80090058[2];
extern short D_800900C0[2];
extern short D_800900D4[2];
extern GsCOORDINATE2 D_80090060;
extern GsDOBJ2 D_800900B0;
extern SVECTOR D_800900C4;
/* Halfword alias of D_800900C4.vy, retained for matching store scheduling. */
extern short D_800900C6;
extern short D_800900CC;
extern short D_800900CE;
extern short D_800900D0;


extern short D_8008E5D2;
extern u_long D_800900D8[];

extern short D_8008E5D4;
extern u_long D_800903D8[];

extern unsigned int D_8008FD10;
extern short D_8008FD14;

extern PACKET *func_80080EB0(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                              int total, int scale);
extern PACKET *func_800809D4(GsOT_TAG *tag, PACKET *cursor, int *values,
                              int offset, int frame);

extern SpriteTexture D_8008BBDC;
extern SpriteTexture D_8008BBE8;
extern CVECTOR D_8008BBF4;
extern POLY_FT4 *func_80013340(unsigned long *ordering_table, POLY_FT4 *packet,
                              SpriteTexture *texture, int x, int y, int angle,
                              int scale, CVECTOR *color);

extern int D_80047DA0[];

extern SbcResultTextures D_8008BD28;
extern SpriteTexture D_8008BD78;
extern DisplayTextureSet3 D_8008BD84;
extern SbcResultLabels D_8008BDB4;
extern unsigned char D_8008BDC4[4];
extern SbcResultColors D_8008BDC8;
extern RECT D_8008E5D8;
extern RECT D_8008E5E0;
extern CVECTOR D_8008E5E8;
extern unsigned char *func_80012EA0(unsigned long *ot, unsigned char *packet,
    RECT *texture, unsigned short clut, int x, int y, unsigned int number, CVECTOR *color);
extern unsigned char *func_80012C30(unsigned long *ot, unsigned char *packet,
    RECT *texture, unsigned short clut, int x, int y, unsigned char *text, CVECTOR *color, unsigned short mode);
extern SPRT *func_80012950(unsigned long *ot, SPRT *packet, short x, short y,
    SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *func_80012B6C(unsigned long *ot, DR_TPAGE *packet, unsigned int tpage);
extern unsigned char *func_80083498(unsigned long *ot, unsigned char *packet, int x, int y, int value);

extern SpriteTexture D_8008BDD0;
extern CVECTOR D_8008BDDC;
extern unsigned char D_8008BDE0[2];

extern int D_80090A0C;
extern int D_80090A10;
extern int D_80090A14;
extern int D_80090A18;

extern int D_800909E4;
extern int D_80090DC0;
extern EVECTOR D_800906E8[];

extern SVECTOR D_800909F0;
extern SVECTOR D_80090C80;
extern MATRIX D_80090C58;
extern MATRIX D_80090DA0;

extern void func_80088E60(GsDOBJ3 *object);

extern void *func_8008976C(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern GsDOBJ3 *func_80089D54(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *func_80089E5C(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *func_80089F28(BpAnimationState *state, unsigned long id);
extern void func_80089FC4(BpAnimationState *state, const int *indices,
                         unsigned long id, int target);
extern GsF_LIGHT D_800909A8[3];

extern void *func_8008A1E8(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern int D_8008E668;

extern int func_80074734(BpPlayer *player);

extern int func_800765D8(GsOT_TAG *ot, int value, int x, int y, int digits);

extern PACKET *func_8007ABF8(GsOT_TAG *ot, PACKET *packet, int value, int *state, int shift);
extern void func_8006AFBC(GsOT *ot, CombHudEntry *entry);

extern CombScoreLabels D_8008B1AC;
extern char D_8008B1E4[7];

extern int D_80090D90;
extern PACKET *func_8007C354(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);

extern PACKET *func_8007A9E0(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern void func_80076B80(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void func_80075870(GsOT *ot, int first, int second);

extern void func_80075944(GsOT *ot, int offset);
extern void func_80077B98(GsOT *ot, int x, int y, int value, int frame);

extern char D_8008B2E4[6];

extern int func_80087CA8(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);

extern char D_8008B92C[9];
extern int D_8008C924;

extern int func_800780B4(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int advance_x, int advance_y, int wrap);
extern void func_80078234(GsOT_TAG *tag, SPRT *sprite);

extern BackgroundTextures D_8008B964;
extern BackgroundTextures D_8008B978;

extern SbcScoreTextures D_8008B98C;
extern SbcScoreTimings D_8008B9D4;
extern int D_8008E530;
extern int D_8008E534;
extern PACKET *func_8007B55C(GsOT_TAG *tag, PACKET *packet, int x, int y,
                             SpriteTexture *texture, int scale, int angle);
extern PACKET *func_8007B934(GsOT_TAG *tag, PACKET *packet, int x, int y, int value, int limit);
extern PACKET *func_8007BB88(GsOT_TAG *tag, PACKET *packet, int value, int frame);
extern POLY_FT4 *func_8007BF20(unsigned long *tag, POLY_FT4 *packet, int value, int frame);

extern BpMessageTextures D_8008BA1C;
extern DisplayTextureSet3 D_8008BA58;
extern BpBounceTiming D_8008BA78;
extern short D_8008FC80;
extern short D_8008FC84;
extern PACKET *func_8007CC94(GsOT_TAG *tag, PACKET *packet, int y,
                             SpriteTexture *texture, int height);

extern SpriteTexture D_8008BA80;
extern POLY_FT4 *func_8007CFA4(unsigned long *ot, POLY_FT4 *packet, int x, int y, int value);
extern char D_8008BA8C[4];
extern int D_8008E588;
extern int D_8008E58C;
extern short D_8008E590;
extern int D_8008FCA0;
extern unsigned short D_8008E594[5][6];
extern unsigned short D_8008E5FA;
extern unsigned short D_8008E5FC;
extern unsigned short D_8008E5FE;
extern unsigned short D_8008E600;

extern int D_8008FCAC[8];
extern int D_8008FCCC[8];

extern BpTurnChances D_8008BB08;
extern short D_8008FCEC[8];
extern short D_8008FCFC[8];
extern void func_80089394(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

extern SVECTOR D_8008E618;
extern int D_80090DE8;
extern int func_8005E4CC(VECTOR *origin, MATRIX *matrix, VECTOR *normal);
extern void func_80083B5C(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch);
extern void func_8005E254(GsOT *ot, int value, int selection, int index);

extern unsigned int func_8005B814(unsigned int value, int mode);
extern void func_8005B8B4(int value);
extern void func_800633E8(GsOT *ot, GsOT_TAG *tags, unsigned long length);
extern void func_8005BA84(int mode);
extern void func_800638F8(BpRider *rider, int player, int character, int tuning, int option,
                          void *first, void *second, void *third);
extern void func_80063E1C(BpPlayer *player, void *data, int enabled, int mode, int flag, int extra);
extern void func_8005F060(BpPlayer *player, BpRider *rider, int a, int b);
extern short D_8008A680[];
extern BpRider D_8008E678[1];
extern BpViewState *D_8008E674;
extern SbcCourseRecord D_8008BEF0[][10];
extern SbcCourseRecord *D_8008F950;
extern int D_8008F954;
extern char *D_80090DC8[6];
extern char D_8008A6A8[9];
extern char D_8008A6B4[5];
extern SVECTOR D_8008E618;

extern OmtEffects *func_8007973C(int count, CVECTOR *color);
extern void func_800783B8(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch);
extern CVECTOR D_8008A6BC;
extern unsigned char D_8008C2F4;
extern unsigned char D_8008C2F5;
extern unsigned char D_8008C2F6[0x7A];
extern short D_8008C370;
extern short D_8008C372[31];

extern void func_8007D680(int mode, int value);
extern void func_80017074(int track, int mode);
extern void func_8005F5C8(int mode);
extern int func_80081374(int mode, volatile int *scores, int *ranks, int player);
extern void func_80072A3C(BpPlayer *player, BpPlayer *second, int mode);
extern void func_8005FC64(void);
extern void func_8005FC9C(void);
extern void func_80074914(OmtRespawnPlayer *player, unsigned int side);
extern void func_800747D4(OmtImpactPlayer *player, int value, VECTOR *vector);
extern int func_80073EB4(GsOT *ot, char **items, short count, short x, short y,
                         unsigned int buttons, unsigned int previous);
extern void func_8005EF2C(int mode, unsigned int flags);
extern void func_8005E638(BpPlayer *player, int distance);
extern void func_8005E92C(void);
extern int func_8005F4C4(int total, int value);
extern void func_80075E4C(GsOT *ot);
extern void func_8005D1C4(int state, int running_state, int mode);
extern void func_8007D7AC(int mode);
extern void func_8007377C(BpPlayer *player, BpPlayer *second);
extern int func_8007325C(BpPlayer *player, BpPlayer *second);
extern void func_8001728C(void);
extern void func_8005FBB0(void);
extern int func_8005F870(BpPlayer *player);
extern int D_8008E620;
extern char D_8008A6C0[7];
extern char D_8008A6C8[31];
extern volatile short D_8008A694;
extern short D_8008A696;
extern short D_8008C2B0;
extern short D_8008C2B2;
extern int D_8005AB5C;
extern int func_8007D1F0(int kind, int value);
extern void func_80063410(BpPlayer *player);
extern void func_8005F478(BpSetupState *state, BpSetupSource *source, int *progress);
extern int func_8007E76C(short side, short first, short second, VECTOR *position, short reverse);

extern int func_80068EF0(int previous, int rider, char **lines, BpScoreMove *moves);

extern void func_80081208(SbcRankingRecord *records, int *ranks);
extern char D_8008A748[7];
extern char D_8008A750[2];
extern char D_8008A754[1];
extern int D_8008E640[8];

extern void SetDispMask(int mask);
extern int func_80062B68(FileLoadState *state, short *settings);
extern int func_8005B480(void);
extern int func_800757F0(void);
extern int func_80076530(void);
extern void func_8007FF00(void);
extern void func_80064B10(void);
extern void func_80075288(void);
extern void func_80075E9C(void);
extern void func_80063468(BpModelHeader *model, BpRenderEntry *entries, int count);
extern void func_800628B8(short *settings, int mode, int active, int fourth);
extern void func_800879F4(int near_limit, int distance);
extern void func_800791F0(int count);
extern int func_8005BC78(int mode, int end_frame);
extern void func_80079714(void);
extern void func_8005B6B8(void);
extern void func_80063120(void);
extern void func_80076590(void);
extern void func_80075838(void);
extern int D_80047D58[];
extern int D_8008FA3C;
extern BpLightingTable D_8008A868;
extern GsDOBJ2 D_8008F9D8;
extern GsCOORDINATE2 D_8008F9E8;

extern DVECTOR D_80090C90[4][16];

extern SoundTransferBank sound_transfer_banks[2];
extern long D_8008BA90[];
extern long D_8008BAA4[];
extern int D_8008FC88;
extern int D_8008FC8C;
extern int D_8008FC90;
extern int D_8008FC94;
extern int D_8008FC98;

extern SbcSoundTable D_8008BAB8;
extern SbcSoundTable D_8008BACC;
extern SbcSoundTable D_8008BAE0;
extern SbcSoundTable D_8008BAF4;
extern unsigned short D_800478D0;
extern CardAudioSettings card_audio_settings;

extern void func_80012868(RenderBuffer *buffers, unsigned int size);
extern int func_800166DC(unsigned char command);
extern void *func_80081668(u_long *ot, void *packets, unsigned int buttons,
                           SbcResultState *state, int *data, int sixth, int seventh);
extern short D_8004534C;
extern unsigned short D_80047DC0;

extern int D_8005803C;
extern int D_80058040;
extern int D_8005AB58;
extern int D_80058038;
extern int D_80058024;
extern int D_8005A7A8;
extern DR_MODE D_800906D8;
extern short func_80084630(short x, short y);
extern int func_800846A8(DVECTOR *first, DVECTOR *second, DVECTOR *third);
extern PACKET *func_80086FDC(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *func_800864CC(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_80085E40(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                              POLY_G3 *packet, int count, int shift, GsOT *ot, BpG3Scratch *scratch);
extern PACKET *GsTMDfastF4L(TMD_P_F4 *primitive, VERT *vertices, VERT *normals, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTF4L(TMD_P_TF4 *primitive, VERT *vertices, VERT *normals, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastG4L(TMD_P_G4 *primitive, VERT *vertices, VERT *normals, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTG4L(TMD_P_TG4 *primitive, VERT *vertices, VERT *normals, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastNF3(TMD_P_NF3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_80084854(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_80085378(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNF4(TMD_P_NF4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNF4(TMD_P_TNF4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastNG4(TMD_P_NG4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNG4(TMD_P_TNG4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);

extern SbcMenuTextures D_8008BC14;
extern SbcMenuBanners D_8008BC8C;
extern RECT D_8008BCA0;
extern CVECTOR D_8008BCA8;
extern SbcMenuColumns D_8008BCAC;
extern int func_80015B70(int sample, int volume);
extern unsigned char *func_8001DFCC(unsigned long *ot, unsigned char *packet,
    short x, short y, short width, int height, int border, CVECTOR *color,
    unsigned int shade, unsigned int flags);
extern unsigned char *func_80082E00(unsigned long *ot, unsigned char *packet,
    int x, int y, int rank, short *scores, int index, int shift);

extern BpModelResources *D_8008F9B8;
extern void func_8006BF84(int course, int direction);
extern void func_800744BC(void);

extern void func_80060134(BpMotionState *state, int *position);
extern int func_80061DEC(BpMotionPlayer *player, int limit, int divisor);
extern unsigned int func_80061FA0(BpMotionPlayer *player);
extern void func_80062108(BpMotionPlayer *player, int alternate);
extern void func_8006216C(BpMotionPlayer *player, int direction);
extern void func_80062300(BpMotionPlayer *player, int direction);
extern void func_80068A78(BpPlayerCoordinates *player);
extern int func_80069A4C(BpScorePlayer *player, BpScore *score);
extern int func_80069ED4(BpMovePlayer *player);
extern void func_8006A4C0(BpMotionPlayer *player);
extern int D_8008AF04;
extern int D_8008AF08;
extern short D_8008C604[3];

extern int func_8001EFE4(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int func_8001ED74(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern void func_80064938(int flip_first, int flip_second);
extern void func_80070304(unsigned char *scene, SbcGeometryHeader *geometry);
extern int func_800630A8(void);
extern BpAnimationHeader **D_8008F9CC;
extern SbcGeometryHeader *D_8008F9C4;
extern BpModelHeader *D_8008F9D4;
extern BpModelHeader *D_80090D9C;

extern short D_8008C6EC[2];
extern unsigned int func_8006DBC0(BpModelObject *object, SVECTOR *position, BpSurfaceState *surface);
extern OmtScoreTextures D_8008BB78;
extern OmtResultColors D_8008BBB4;
extern PACKET *func_80080C10(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                     int value, int frame);
extern SpriteTexture D_8008BBBC;
extern SpriteTexture D_8008BBC8;
extern OmtResultColors D_8008BBD4;

#include "sbc1_clip.h"
#include "bp_tnf3.h"

extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern char text_8008B274[];
extern char text_8008B26C[];
extern char text_8008B260[];
extern char text_8008B254[];
extern char text_8008B248[];
extern char text_8008B23C[];
extern char text_8008B234[];
extern char text_8008B22C[];
extern char text_8008B21C[];
extern char text_8008B214[];
extern char text_8008B208[];
extern char text_8008B1FC[];
extern char text_8008B1F0[];
extern char text_8008B29C[];
extern char text_8008B290[];
extern char text_8008B288[];
extern char text_8008B27C[];
extern unsigned char text_8008BDA4[];
extern unsigned char text_8008BDA8[];
extern unsigned char text_8008BDAC[];
extern unsigned char text_8008BDB0[];
extern char text_8008B104[];
extern char text_8008B110[];
extern char text_8008B11C[];
extern char text_8008B128[];
extern char text_8008B134[];
extern char text_8008B140[];
extern char text_8008B14C[];
extern char text_8008B158[];
extern char text_8008B164[];
extern char text_8008B170[];
extern char text_8008B17C[];
extern char text_8008B188[];
extern char text_8008B194[];
extern char text_8008B1A0[];

// DATA: SBC1.BIN:0x8008A680 size=0x10
short mode_pairs[4][2] = {
    { 2, 5 },
    { 9, 1 },
    { 8, 5 },
    { 0, 6 }
};

// DATA: SBC1.BIN:0x8008A690 size=0x4
// REUSE: BP.BIN:0x800958C8

// DATA: SBC1.BIN:0x8008A694 size=0x4
// REUSE: BP.BIN:0x800958CC

// DATA: SBC1.BIN:0x8008A698 size=0x10
short D_8008A698[8] = { 2, 19, 7, 5, 9, 77, 9, 155 };

// DATA: SBC1.BIN:0x8008A6A8 size=0x9
char D_8008A6A8[9] = "Continue";

// DATA: SBC1.BIN:0x8008A6B4 size=0x5
char D_8008A6B4[5] = "Exit";

// DATA: SBC1.BIN:0x8008A6BC size=0x4
CVECTOR D_8008A6BC = { 112, 112, 116, 0 };

// DATA: SBC1.BIN:0x8008A6C0 size=0x7
char D_8008A6C0[7] = "pause!";

// DATA: SBC1.BIN:0x8008A6C8 size=0x1F
char D_8008A6C8[31] = "Press X Button or Start Button";

// DATA: SBC1.BIN:0x8008A748 size=0x7
char D_8008A748[7] = "<Miss>";

// DATA: SBC1.BIN:0x8008A750 size=0x2
char D_8008A750[2] = " ";

// DATA: SBC1.BIN:0x8008A754 size=0x1
char D_8008A754[1] = { 0 };

// DATA: SBC1.BIN:0x8008A794 size=0x10
VECTOR D_8008A794 = { 1024, 0, 0, 0 };

// DATA: SBC1.BIN:0x8008A7C4 size=0x4
int D_8008A7C4 = 94208;

// DATA: SBC1.BIN:0x8008A7C8 size=0x4
int D_8008A7C8 = 94208;

// DATA: SBC1.BIN:0x8008A7CC size=0x4
int D_8008A7CC = 122880;

// DATA: SBC1.BIN:0x8008A7D0 size=0x4
int D_8008A7D0 = 1474560;

// DATA: SBC1.BIN:0x8008A7D4 size=0x4
int D_8008A7D4 = 614400;

// DATA: SBC1.BIN:0x8008A848 size=0x1E
char D_8008A848[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: SBC1.BIN:0x8008A868 size=0xC0
BpLightingTable D_8008A868 = {
    {
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } }
    }
};

// DATA: SBC1.BIN:0x8008A940 size=0xC0
BpStartOffsets D_8008A940 = {
    {
        { 290, 0, -230 },
        { 280, 0, -260 },
        { 260, 0, -280 },
        { 250, 0, -290 },
        { 280, 0, -250 },
        { 270, 0, -270 },
        { 225, 0, -300 },
        { 30, 0, -500 },
        { 500, 0, -30 },
        { 240, 0, -295 },
        { 500, 0, -550 },
        { 500, 100, -550 },
        { 500, 0, -550 },
        { 0 },
        { 0 },
        { 0 }
    }
};

// DATA: SBC1.BIN:0x8008AA00 size=0xC0
BpStartOffsets D_8008AA00 = {
    {
        { 50, 50, 50 },
        { -30, -30, -30 },
        { 50, 50, 50 },
        { -100, -100, -100 },
        { -40, -40, -40 },
        { -50, -50, -50 },
        { 30, 30, 30 },
        { -150, -150, -150 },
        { -150, -150, -150 },
        { 100, 100, 100 },
        { 50, 50, 50 },
        { 0 },
        { 180, 180, 180 },
        { 0 },
        { 0 },
        { 0 }
    }
};

// DATA: SBC1.BIN:0x8008AAC0 size=0x20
BpRiderCourseValues D_8008AAC0 = { { 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 } };

// DATA: SBC1.BIN:0x8008AAE0 size=0x280
BpRiderBaseValues D_8008AAE0 = {
    {
        {
            { 128000, 128000, 124000, 125000, 132000, 134000, 136000, 118000 },
            { 133000, 129000, 121000, 128000, 135000, 139000, 143000, 120000 },
            { 126000, 121000, 121000, 123000, 126000, 124000, 127000, 116000 },
            { 146000, 142000, 141000, 147000, 149000, 146000, 150000, 136000 },
            { 82000, 75000, 74000, 81000, 84000, 82000, 83000, 73000 },
            { 150000, 157000, 154000, 160000, 164000, 163000, 163000, 152000 },
            { 138000, 138000, 138000, 140000, 144000, 144000, 143000, 134000 },
            { 125000, 125000, 120000, 120000, 127000, 121000, 133000, 120000 },
            { 139000, 136000, 138000, 138000, 139000, 146000, 144000, 133000 },
            { 112000, 105000, 104000, 117000, 105000, 105000, 120000, 100000 }
        },
        {
            { 118000, 112000, 103000, 120000, 127000, 130000, 134000, 108000 },
            { 119000, 113000, 106000, 122000, 104000, 120000, 135000, 100000 },
            { 100000, 105000, 99000, 114000, 108000, 105000, 122000, 99000 },
            { 137000, 126000, 118000, 138000, 135000, 133000, 145000, 122000 },
            { 71000, 65000, 62000, 73000, 63000, 68000, 74000, 62000 },
            { 140000, 138000, 131000, 154000, 136000, 140000, 160000, 130000 },
            { 128000, 125000, 122000, 130000, 125000, 128000, 143000, 122000 },
            { 114000, 116000, 112000, 117000, 121000, 115000, 130000, 112000 },
            { 124000, 118000, 115000, 129000, 120000, 124000, 132000, 115000 },
            { 58000, 53000, 58000, 65000, 58000, 64000, 63000, 52000 }
        }
    }
};

// DATA: SBC1.BIN:0x8008AD60 size=0x140
BpRiderCourseFlags D_8008AD60 = {
    {
        {
            { 1, 1, 1, 1, 1, 1, 1, 1 },
            { 0 },
            { 0 },
            { 0 },
            { 0 },
            { 1, 0, 0, 0, 0, 0, 0, 0 },
            { 0 },
            { 0 },
            { 0 },
            { 1, 1, 1, 1, 0, 0, 0, 1 }
        },
        {
            { 1, 1, 1, 1, 1, 1, 1, 1 },
            { 0 },
            { 0 },
            { 0 },
            { 0 },
            { 1, 0, 0, 0, 0, 0, 0, 0 },
            { 0 },
            { 0 },
            { 0 },
            { 1, 1, 1, 1, 0, 0, 0, 1 }
        }
    }
};

// DATA: SBC1.BIN:0x8008AEA0 size=0x14
BpRiderCourseScales D_8008AEA0 = { { 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 } };

// DATA: SBC1.BIN:0x8008AEB4 size=0x8
RECT D_8008AEB4 = { 512, 0, 64, 64 };

// DATA: SBC1.BIN:0x8008AEBC size=0x8
RECT D_8008AEBC = { 512, 64, 64, 64 };

// DATA: SBC1.BIN:0x8008AEC4 size=0x8
RECT D_8008AEC4 = { 512, 128, 32, 32 };

// DATA: SBC1.BIN:0x8008AECC size=0x8
RECT D_8008AECC = { 544, 128, 32, 32 };

// DATA: SBC1.BIN:0x8008AED4 size=0xE
CombCharacterBanks D_8008AED4 = { { 28, 29, 30, 31, 32, 33, 34 } };

// DATA: SBC1.BIN:0x8008AEE4 size=0x20
CombCourseBanks D_8008AEE4 = { { 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 } };

// DATA: SBC1.BIN:0x8008AF04 size=0x4
int D_8008AF04 = 1;

// DATA: SBC1.BIN:0x8008AF08 size=0x4
int D_8008AF08 = 5;

// DATA: SBC1.BIN:0x8008AF68 size=0x60
SbcScoreTable D_8008AF68 = {
    {
        {
            { 400, 300, 200, 300, 150, 170, 300, 350 },
            { 500, 400, 300, 400, 250, 270, 400, 500 },
            { 700, 450, 400, 600, 300, 350, 600, 700 }
        },
        {
            { 850, 600, 550, 700, 500, 520, 800, 850 },
            { 900, 650, 600, 750, 550, 570, 750, 900 },
            { 1000, 750, 700, 900, 600, 650, 900, 1100 }
        }
    }
};

// DATA: SBC1.BIN:0x8008AFC8 size=0x60
SbcScoreTable D_8008AFC8 = {
    {
        {
            { 400, 300, 200, 400, 150, 170, 400, 350 },
            { 500, 400, 300, 500, 250, 270, 500, 500 },
            { 700, 450, 400, 700, 300, 350, 700, 700 }
        },
        {
            { 850, 600, 550, 850, 500, 520, 850, 850 },
            { 900, 650, 600, 900, 550, 570, 900, 900 },
            { 1000, 750, 700, 1000, 600, 650, 1000, 1100 }
        }
    }
};

// DATA: SBC1.BIN:0x8008B028 size=0x60
SbcScoreTable D_8008B028 = {
    {
        {
            { 100, 75, 25, 0, 0, 0, -50, -50 },
            { 150, 100, 50, 0, 0, 0, -50, -100 },
            { 150, 100, 50, 0, 0, 0, -50, -100 }
        },
        {
            { 180, 125, 75, 0, 0, 0, 0, 0 },
            { 220, 150, 100, 0, 0, 0, 0, 0 },
            { 250, 150, 100, 0, 0, 0, 0, 0 }
        }
    }
};

// DATA: SBC1.BIN:0x8008B088 size=0x20
SbcSuccessTable D_8008B088 = { { { 95, 70, 75, 95, 65, 68, 90, 95 }, { 95, 80, 85, 95, 75, 78, 90, 95 } } };

// DATA: SBC1.BIN:0x8008B0A8 size=0x2
char D_8008B0A8[2] = " ";

// DATA: SBC1.BIN:0x8008B0AC size=0x1
char D_8008B0AC[1] = { 0 };

// DATA: SBC1.BIN:0x8008B0B0 size=0x7
char D_8008B0B0[7] = "<Miss>";

// DATA: SBC1.BIN:0x8008B0F0 size=0x9
char D_8008B0F0[9] = "-'-- ---";

// DATA: SBC1.BIN:0x8008B0FC size=0x8
SVECTOR D_8008B0FC = { -96, 0, -96, 0 };

// DATA: SBC1.BIN:0x8008B104 size=0x9
char text_8008B104[] = "TOTAL   ";

// DATA: SBC1.BIN:0x8008B110 size=0x9
char text_8008B110[] = "SPEED   ";

// DATA: SBC1.BIN:0x8008B11C size=0x9
char text_8008B11C[] = "FAKIE   ";

// DATA: SBC1.BIN:0x8008B128 size=0x9
char text_8008B128[] = "BACKSIDE";

// DATA: SBC1.BIN:0x8008B134 size=0x9
char text_8008B134[] = "TRICK1  ";

// DATA: SBC1.BIN:0x8008B140 size=0x9
char text_8008B140[] = "TRICK2  ";

// DATA: SBC1.BIN:0x8008B14C size=0x9
char text_8008B14C[] = "HOLD    ";

// DATA: SBC1.BIN:0x8008B158 size=0x9
char text_8008B158[] = "LANDING ";

// DATA: SBC1.BIN:0x8008B164 size=0x9
char text_8008B164[] = "SPIN    ";

// DATA: SBC1.BIN:0x8008B170 size=0x9
char text_8008B170[] = "FLIP    ";

// DATA: SBC1.BIN:0x8008B17C size=0x9
char text_8008B17C[] = "3D      ";

// DATA: SBC1.BIN:0x8008B188 size=0x9
char text_8008B188[] = "LENGTH  ";

// DATA: SBC1.BIN:0x8008B194 size=0x9
char text_8008B194[] = "ALLEYOOP";

// DATA: SBC1.BIN:0x8008B1A0 size=0x9
char text_8008B1A0[] = "To Fakie";

// DATA: SBC1.BIN:0x8008B1AC size=0x38
CombScoreLabels D_8008B1AC = {
    {
        text_8008B104, text_8008B110, text_8008B11C, text_8008B128, text_8008B134, text_8008B140,
        text_8008B14C, text_8008B158, text_8008B164, text_8008B170, text_8008B17C, text_8008B188,
        text_8008B194, text_8008B1A0
    }
};

// DATA: SBC1.BIN:0x8008B1E4 size=0x7
char D_8008B1E4[7] = "%s=%4d";

// DATA: SBC1.BIN:0x8008B1EC size=0x2
char D_8008B1EC[2] = " ";

// DATA: SBC1.BIN:0x8008B1F0 size=0xA
char text_8008B1F0[] = "Tail Grab";

// DATA: SBC1.BIN:0x8008B1FC size=0xA
char text_8008B1FC[] = "Nose Grab";

// DATA: SBC1.BIN:0x8008B208 size=0xB
char text_8008B208[] = "Melancholy";

// DATA: SBC1.BIN:0x8008B214 size=0x6
char text_8008B214[] = "Tweak";

// DATA: SBC1.BIN:0x8008B21C size=0xE
char text_8008B21C[] = "Indy Nosebone";

// DATA: SBC1.BIN:0x8008B22C size=0x8
char text_8008B22C[] = "Stiffie";

// DATA: SBC1.BIN:0x8008B234 size=0x7
char text_8008B234[] = "Method";

// DATA: SBC1.BIN:0x8008B23C size=0xA
char text_8008B23C[] = "Stalefish";

// DATA: SBC1.BIN:0x8008B248 size=0x9
char text_8008B248[] = "Lien Air";

// DATA: SBC1.BIN:0x8008B254 size=0xA
char text_8008B254[] = "Indy Grab";

// DATA: SBC1.BIN:0x8008B260 size=0xA
char text_8008B260[] = "Mute Grab";

// DATA: SBC1.BIN:0x8008B26C size=0x8
char text_8008B26C[] = "Shuffle";

// DATA: SBC1.BIN:0x8008B274 size=0x7
char text_8008B274[] = "Shifty";

// DATA: SBC1.BIN:0x8008B27C size=0xB
char text_8008B27C[] = "Corkscrew ";

// DATA: SBC1.BIN:0x8008B288 size=0x7
char text_8008B288[] = "Misty ";

// DATA: SBC1.BIN:0x8008B290 size=0xA
char text_8008B290[] = "BackFlip ";

// DATA: SBC1.BIN:0x8008B29C size=0x6
char text_8008B29C[] = "Flip ";

// DATA: SBC1.BIN:0x8008B2A4 size=0xA
char D_8008B2A4[10] = "Fakie to ";

// DATA: SBC1.BIN:0x8008B2B0 size=0xA
char D_8008B2B0[10] = "BackSide ";

// DATA: SBC1.BIN:0x8008B2BC size=0x4
char D_8008B2BC[4] = "%d ";

// DATA: SBC1.BIN:0x8008B2C0 size=0x5
char D_8008B2C0[5] = " to ";

// DATA: SBC1.BIN:0x8008B2E4 size=0x6
char D_8008B2E4[6] = { 37, 52, 100, 127, 32, 0 };

// DATA: SBC1.BIN:0x8008B63C size=0x6
short D_8008B63C[3] = { 31, 32, 33 };

// DATA: SBC1.BIN:0x8008B7BC size=0x1E
SbcImpactTable D_8008B7BC = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: SBC1.BIN:0x8008B7DC size=0x1E
SbcImpactTable D_8008B7DC = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: SBC1.BIN:0x8008B92C size=0x9
char D_8008B92C[9] = "Yes  No ";

// DATA: SBC1.BIN:0x8008B938 size=0x2
char D_8008B938[2] = ">";

// DATA: SBC1.BIN:0x8008B954 size=0x4
char D_8008B954[4] = "pts";

// DATA: SBC1.BIN:0x8008B958 size=0xA
SpriteTexture D_8008B958 = { 128, 0, 127, 31, 29503, 21 };

// DATA: SBC1.BIN:0x8008B964 size=0x14
BackgroundTextures D_8008B964 = { { { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } } };

// DATA: SBC1.BIN:0x8008B978 size=0x14
BackgroundTextures D_8008B978 = { { { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } } };

// DATA: SBC1.BIN:0x8008B98C size=0x46
SbcScoreTextures D_8008B98C = {
    {
        { 80, 96, 48, 16, 29874, 5 },
        { 128, 16, 64, 16, 29875, 5 },
        { 192, 16, 63, 16, 29875, 5 },
        { 128, 32, 96, 16, 29876, 5 },
        { 128, 0, 127, 16, 29876, 5 },
        { 128, 144, 112, 16, 29937, 5 },
        { 0, 96, 80, 16, 29874, 5 }
    }
};

// DATA: SBC1.BIN:0x8008B9D4 size=0x2A
SbcScoreTimings D_8008B9D4 = {
    {
        { 8, 20, 20 },
        { 12, 20, 20 },
        { 12, 20, 20 },
        { 12, 20, 20 },
        { 12, 20, 20 },
        { 15, 20, 20 },
        { 15, 20, 15 }
    }
};

// DATA: SBC1.BIN:0x8008BA1C size=0x3C
BpMessageTextures D_8008BA1C = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: SBC1.BIN:0x8008BA58 size=0x1E
DisplayTextureSet3 D_8008BA58 = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: SBC1.BIN:0x8008BA78 size=0x8
BpBounceTiming D_8008BA78 = { { 0, 4, 6, 8 } };

// DATA: SBC1.BIN:0x8008BA80 size=0xA
SpriteTexture D_8008BA80 = { 128, 128, 127, 16, 29554, 21 };

// DATA: SBC1.BIN:0x8008BA8C size=0x4
char D_8008BA8C[4] = "ces";

// DATA: SBC1.BIN:0x8008BA90 size=0x14
int sound_pitch[5] = { 1486, 2000, 1486, 1486, 1486 };

// DATA: SBC1.BIN:0x8008BAA4 size=0x14
int sound_sample[5] = { 4, 5, 6, 37, 35 };

// DATA: SBC1.BIN:0x8008BAB8 size=0x14
SbcSoundTable D_8008BAB8 = { { 7, 8, 8, 7, 7 } };

// DATA: SBC1.BIN:0x8008BACC size=0x14
SbcSoundTable D_8008BACC = { { 50, 56, 56, 50, 50 } };

// DATA: SBC1.BIN:0x8008BAE0 size=0x14
SbcSoundTable D_8008BAE0 = { { 18, 5, 32, 18, 18 } };

// DATA: SBC1.BIN:0x8008BAF4 size=0x14
SbcSoundTable D_8008BAF4 = { { 32, 64, 32, 32, 32 } };

// DATA: SBC1.BIN:0x8008BB08 size=0x10
BpTurnChances D_8008BB08 = { { 50, 60, 50, 30, 30, 40, 20, 70 } };

// DATA: SBC1.BIN:0x8008BB18 size=0x30
SbcScrollingTable D_8008BB18 = {
    {
        {
            { 9953, -10731, -2540 },
            { 6249, -10915, -2399 },
            { 9929, -7152, -758 },
            { 6318, -7152, -758 }
        },
        {
            { 9929, -7152, -758 },
            { 6318, -7152, -758 },
            { 9929, 2558, 870 },
            { 6319, 2430, 867 }
        }
    }
};

// DATA: SBC1.BIN:0x8008BB48 size=0x30
SbcScrollingTable D_8008BB48 = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: SBC1.BIN:0x8008BB78 size=0x3C
OmtScoreTextures D_8008BB78 = {
    {
        { 180, 104, 40, 16, 29883, 5 },
        { 0, 120, 40, 16, 29883, 5 },
        { 40, 120, 40, 16, 29883, 5 },
        { 80, 120, 40, 16, 29883, 5 },
        { 120, 120, 40, 16, 29883, 5 },
        { 160, 120, 40, 16, 29883, 5 }
    }
};

// DATA: SBC1.BIN:0x8008BBB4 size=0x8
OmtResultColors D_8008BBB4 = { { { 64, 255, 255, 0 }, { 128, 96, 96, 0 } } };

// DATA: SBC1.BIN:0x8008BBBC size=0xA
SpriteTexture D_8008BBBC = { 0, 12, 7, 11, 29502, 21 };

// DATA: SBC1.BIN:0x8008BBC8 size=0xA
SpriteTexture D_8008BBC8 = { 240, 144, 15, 11, 29821, 21 };

// DATA: SBC1.BIN:0x8008BBD4 size=0x8
OmtResultColors D_8008BBD4 = { { { 128, 128, 128, 0 }, { 128, 128, 32, 0 } } };

// DATA: SBC1.BIN:0x8008BBDC size=0xA
SpriteTexture D_8008BBDC = { 128, 176, 11, 15, 29490, 22 };

// DATA: SBC1.BIN:0x8008BBE8 size=0xA
SpriteTexture D_8008BBE8 = { 232, 24, 23, 11, 29816, 5 };

// DATA: SBC1.BIN:0x8008BBF4 size=0x4
CVECTOR D_8008BBF4 = { 128, 128, 128, 0 };

// DATA: SBC1.BIN:0x8008BC14 size=0x78
SbcMenuTextures D_8008BC14 = {
    {
        { 0, 160, 128, 16, 29759, 21 },
        { 192, 52, 48, 16, 29811, 54 },
        { 192, 68, 48, 16, 29812, 54 },
        { 192, 0, 32, 12, 29813, 22 },
        { 224, 0, 32, 12, 29813, 22 },
        { 80, 192, 40, 12, 29813, 21 },
        { 192, 12, 32, 12, 29813, 22 },
        { 120, 192, 40, 12, 29813, 21 },
        { 224, 12, 32, 12, 29813, 22 },
        { 160, 192, 40, 12, 29813, 21 },
        { 192, 36, 48, 16, 29809, 22 },
        { 88, 160, 80, 16, 29814, 22 }
    }
};

// DATA: SBC1.BIN:0x8008BC8C size=0x14
SbcMenuBanners D_8008BC8C = { { { 168, 24, 64, 24, 29879, 37 }, { 160, 48, 72, 24, 29879, 37 } } };

// DATA: SBC1.BIN:0x8008BCA0 size=0x8
RECT D_8008BCA0 = { 320, 448, 8, 16 };

// DATA: SBC1.BIN:0x8008BCA8 size=0x4
CVECTOR D_8008BCA8 = { 64, 64, 64, 0 };

// DATA: SBC1.BIN:0x8008BCAC size=0x1C
SbcMenuColumns D_8008BCAC = { { 0, 40, 90, 144, 194, 246, 324 } };

// DATA: SBC1.BIN:0x8008BD28 size=0x50
SbcResultTextures D_8008BD28 = {
    {
        { 208, 160, 40, 12, 29815, 22 },
        { 192, 100, 24, 12, 29815, 22 },
        { 48, 176, 40, 12, 29815, 22 },
        { 200, 192, 40, 12, 29815, 21 },
        { 192, 24, 48, 12, 29815, 22 },
        { 168, 160, 40, 12, 29815, 22 },
        { 0, 176, 48, 12, 29815, 22 },
        { 88, 176, 40, 12, 29815, 22 }
    }
};

// DATA: SBC1.BIN:0x8008BD78 size=0xA
SpriteTexture D_8008BD78 = { 240, 144, 16, 12, 29821, 21 };

// DATA: SBC1.BIN:0x8008BD84 size=0x1E
DisplayTextureSet3 D_8008BD84 = {
    {
        { 192, 124, 48, 12, 29822, 22 },
        { 192, 136, 48, 12, 29822, 22 },
        { 192, 148, 48, 12, 29822, 22 }
    }
};

// DATA: SBC1.BIN:0x8008BDA4 size=0x4
unsigned char text_8008BDA4[] = "T_1";

// DATA: SBC1.BIN:0x8008BDA8 size=0x4
unsigned char text_8008BDA8[] = "T_2";

// DATA: SBC1.BIN:0x8008BDAC size=0x4
unsigned char text_8008BDAC[] = "T_3";

// DATA: SBC1.BIN:0x8008BDB0 size=0x3
unsigned char text_8008BDB0[] = "SP";

// DATA: SBC1.BIN:0x8008BDB4 size=0x10
SbcResultLabels D_8008BDB4 = { { text_8008BDA4, text_8008BDA8, text_8008BDAC, text_8008BDB0 } };

// DATA: SBC1.BIN:0x8008BDC4 size=0x4
unsigned char D_8008BDC4[4] = "___";

// DATA: SBC1.BIN:0x8008BDC8 size=0x8
SbcResultColors D_8008BDC8 = { { { 128, 128, 0, 0 }, { 64, 128, 128, 0 } } };

// DATA: SBC1.BIN:0x8008BDD0 size=0xA
SpriteTexture D_8008BDD0 = { 216, 100, 24, 12, 29816, 22 };

// DATA: SBC1.BIN:0x8008BDDC size=0x4
CVECTOR D_8008BDDC = { 128, 128, 0, 0 };

// DATA: SBC1.BIN:0x8008BDE0 size=0x2
unsigned char D_8008BDE0[2] = ".";

// DATA: SBC1.BIN:0x8008BEE8 size=0x4
int D_8008BEE8 = 1;

// DATA: SBC1.BIN:0x8008BEEC size=0x4
int D_8008BEEC = 0;

// DATA: SBC1.BIN:0x8008BEF0 size=0x3C0
SbcCourseRecord D_8008BEF0[16][10] = {
    {
        { 2, -1, -1 },
        { 90, -1, -1 },
        { 134, -1, -1 },
        { 39, -1, -1 },
        { 64, -1, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 4, -1, -1 },
        { 53, -1, -1 },
        { 116, -1, -1 },
        { 26, -1, -1 },
        { 61, -1, -1 },
        { 97, -1, -1 },
        { 122, -1, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 4, -1, -1 },
        { 18, -1, -1 },
        { 124, -1, -1 },
        { 49, -1, -1 },
        { 95, -1, -1 },
        { 40, -1, -1 },
        { 129, -1, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 9, -1, -1 },
        { 70, -1, -1 },
        { 140, -1, -1 },
        { 35, -1, -1 },
        { 103, -1, -1 },
        { 118, -1, -1 },
        { 147, -1, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 4, -1, -1 },
        { 40, -1, -1 },
        { 76, -1, -1 },
        { 16, -1, -1 },
        { 62, -1, -1 },
        { 80, -1, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 17, -1, -1 },
        { 84, -1, -1 },
        { 130, -1, -1 },
        { 44, -1, -1 },
        { 102, -1, -1 },
        { 80, -1, -1 },
        { 140, -1, -1 },
        { 168, -1, -1 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 20, -1, -1 },
        { 103, -1, -1 },
        { 166, -1, -1 },
        { 57, -1, -1 },
        { 147, -1, -1 },
        { 44, -1, -1 },
        { 178, -1, -1 },
        { 199, -1, -1 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 64, -1, -1 },
        { 122, -1, -1 },
        { 130, -1, -1 },
        { 53, -1, -1 },
        { 89, -1, -1 },
        { 151, -1, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 22, -1, -1 },
        { 70, -1, -1 },
        { 200, -1, -1 },
        { 53, -1, -1 },
        { 192, -1, -1 },
        { 29, -1, -1 },
        { 63, -1, -1 },
        { 171, -1, -1 },
        { 208, -1, -1 }
    },
    {
        { 2, -1, -1 },
        { 16, -1, -1 },
        { 40, -1, -1 },
        { 90, -1, -1 },
        { 107, -1, -1 },
        { 142, -1, -1 },
        { 51, -1, -1 },
        { 170, -1, -1 },
        { 74, -1, -1 },
        { 124, -1, -1 }
    },
    {
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    }
};

// DATA: SBC1.BIN:0x8008C2B0 size=0x40
// REUSE: BP.BIN:0x80097940

// DATA: SBC1.BIN:0x8008C2F0 size=0x80
// REUSE: BP.BIN:0x80097980

// DATA: SBC1.BIN:0x8008C370 size=0x40
RaceSkyAngles race_sky_angles[16] = {
    { 0, 0 },
    { 1251, 341 },
    { 0, 56 },
    { 1251, 341 },
    { 0, 170 },
    { 0, 0 },
    { 0, 0 },
    { 0, 227 },
    { 0, 284 },
    { 0, 227 },
    { 0, 0 },
    { 0, 56 },
    { 0, 0 },
    { 0, 170 },
    { 0, 0 },
    { 0, 170 }
};

// DATA: SBC1.BIN:0x8008C3B0 size=0x4
unsigned int D_8008C3B0 = 0;

// DATA: SBC1.BIN:0x8008C3B4 size=0x28
int course_target_times[10] = { 115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000 };

// DATA: SBC1.BIN:0x8008C3DC size=0x30
// REUSE: BP.BIN:0x80097A6C

// DATA: SBC1.BIN:0x8008C40C size=0x1C
// REUSE: BP.BIN:0x80097A9C

// DATA: SBC1.BIN:0x8008C428 size=0x80
BpRiderProfile D_8008C428[8] = {
    { { 0, 16, 0, 0, 0, 20, 0, 0, 200, 255, 23, 0, 6, 0, 105, 0 } },
    { { 0, 12, 0, 0, 0, 12, 0, 0, 0, 0, 11, 0, 12, 0, 113, 0 } },
    { { 0, 12, 0, 0, 0, 16, 0, 0, 234, 255, 23, 0, 6, 0, 109, 0 } },
    { { 0, 14, 0, 0, 0, 16, 0, 0, 120, 255, 29, 0, 0, 0, 105, 0 } },
    { { 0, 10, 0, 0, 0, 12, 0, 0, 0, 0, 23, 0, 9, 0, 109, 0 } },
    { { 0, 8, 0, 0, 0, 12, 0, 0, 56, 0, 17, 0, 12, 0, 109, 0 } },
    { { 0, 16, 0, 0, 0, 20, 0, 0, 211, 255, 29, 0, 9, 0, 105, 0 } },
    { { 0, 20, 0, 0, 0, 20, 0, 0, 165, 255, 11, 0, 0, 0, 111, 0 } }
};

// DATA: SBC1.BIN:0x8008C4A8 size=0x4
int D_8008C4A8 = 0;

// DATA: SBC1.BIN:0x8008C4AC size=0x65
// REUSE: BP.BIN:0x80097B3C

// DATA: SBC1.BIN:0x8008C514 size=0x4
int D_8008C514 = 0;

// DATA: SBC1.BIN:0x8008C518 size=0x4
int D_8008C518 = 0;

// DATA: SBC1.BIN:0x8008C51C size=0x34
int D_8008C51C[13] = { 50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125 };

// DATA: SBC1.BIN:0x8008C550 size=0x20
unsigned short D_8008C550[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25 };

// DATA: SBC1.BIN:0x8008C570 size=0x10
unsigned short D_8008C570[8] = { 150, 100, 80, 40, 30, 20, 10, 0 };

// DATA: SBC1.BIN:0x8008C580 size=0x14
short D_8008C580[5][2] = { { 23, 24 }, { 25, 30 }, { 26, 31 }, { 28, 32 }, { 28, 33 } };

// DATA: SBC1.BIN:0x8008C594 size=0x4
RaceMovePair move_alias_end = { 0, 0 };

// DATA: SBC1.BIN:0x8008C598 size=0x6C
RaceMovePair move_values[27] = {
    { -1, 13 },
    { -1, 13 },
    { -1, 12 },
    { -7, 11 },
    { -1, 10 },
    { -1, 9 },
    { -1, 8 },
    { -1, 8 },
    { -1, 7 },
    { -1, 6 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 3 },
    { -1, 2 },
    { 42, 2 },
    { 43, 2 },
    { 44, 2 },
    { 45, 2 },
    { -1, 1 },
    { -1, 0 },
    { 37, 0 },
    { 38, 0 },
    { 39, 0 }
};

// DATA: SBC1.BIN:0x8008C604 size=0x6
short D_8008C604[3] = { 37, 38, 39 };

// DATA: SBC1.BIN:0x8008C60C size=0x8C
// REUSE: BP.BIN:0x80097C9C

// DATA: SBC1.BIN:0x8008C698 size=0x4
int D_8008C698 = 0;

// DATA: SBC1.BIN:0x8008C69C size=0x4
int D_8008C69C = 10;

// DATA: SBC1.BIN:0x8008C6A0 size=0x34
char *D_8008C6A0[13] = {
    text_8008B274, text_8008B26C, text_8008B260, text_8008B254, text_8008B248, text_8008B23C,
    text_8008B234, text_8008B22C, text_8008B21C, text_8008B214, text_8008B208, text_8008B1FC,
    text_8008B1F0
};

// DATA: SBC1.BIN:0x8008C6D4 size=0x18
char *D_8008C6D4[6] = {
    text_8008B29C, text_8008B290, text_8008B288, text_8008B288, text_8008B27C, text_8008B27C
};

// DATA: SBC1.BIN:0x8008C6EC size=0x4
short D_8008C6EC[2] = { 0 };

// DATA: SBC1.BIN:0x8008C6F0 size=0x28
BpCoursePoint D_8008C6F0[2] = { { 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } } };

// DATA: SBC1.BIN:0x8008C718 size=0x64
BpCoursePoint D_8008C718[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: SBC1.BIN:0x8008C77C size=0x78
BpCoursePoint D_8008C77C[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: SBC1.BIN:0x8008C7F4 size=0x3C
BpCoursePoint D_8008C7F4[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: SBC1.BIN:0x8008C830 size=0x50
BpCoursePoint D_8008C830[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: SBC1.BIN:0x8008C880 size=0x28
BpCoursePoint D_8008C880[2] = { { 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } } };

// DATA: SBC1.BIN:0x8008C8A8 size=0x78
SbcCourseRecord D_8008C8A8[10][2] = {
    { { -1, -1, 0 }, { -1, -1, 0 } },
    { { 50, -1, -1 }, { -1, -1, 0 } },
    { { 50, -1, -1 }, { -1, -1, 0 } },
    { { 50, -1, -1 }, { -1, -1, 0 } },
    { { -1, -1, 0 }, { -1, -1, 0 } },
    { { 50, -1, -1 }, { 50, -1, -1 } },
    { { 50, -1, -1 }, { 50, -1, -1 } },
    { { -1, -1, 0 }, { -1, -1, 0 } },
    { { 50, -1, -1 }, { -1, -1, 0 } },
    { { 50, -1, -1 }, { 50, -1, -1 } }
};

// DATA: SBC1.BIN:0x8008C920 size=0x2
short D_8008C920 = -1;

// DATA: SBC1.BIN:0x8008C924 size=0x4
int D_8008C924 = 0;

// DATA: SBC1.BIN:0x8008C928 size=0x1B30
// REUSE: BP.BIN:0x80097FC0

// DATA: SBC1.BIN:0x8008E458 size=0xC0
int D_8008E458[16][3] = {
    { 65000, 35000, 75000 },
    { 50000, 50000, 85000 },
    { 70000, 61000, 47000 },
    { 63000, 65000, 58000 },
    { 35000, 55000, 25000 },
    { 65000, 60000, 75000 },
    { 65000, 75000, 55000 },
    { 55000, 35000, 65000 },
    { 55000, 75000, 25000 },
    { 45000, 45000, 15000 },
    { 80000, 0, 0 },
    { 80000, 0, 0 },
    { 80000, 0, 0 },
    { 60000, 0, 0 },
    { 115000, 0, 0 },
    { 80000, 0, 0 }
};

// DATA: SBC1.BIN:0x8008E518 size=0x18
short banner_offsets[12] = { 1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0, 0 };

// DATA: SBC1.BIN:0x8008E530 size=0x4
int D_8008E530 = 0;

// DATA: SBC1.BIN:0x8008E534 size=0x4
int D_8008E534 = 0;

// DATA: SBC1.BIN:0x8008E538 size=0x50
// REUSE: BP.BIN:0x80099BD0

// DATA: SBC1.BIN:0x8008E588 size=0x4
int D_8008E588 = -1;

// DATA: SBC1.BIN:0x8008E58C size=0x4
int D_8008E58C = -1;

// DATA: SBC1.BIN:0x8008E590 size=0x2
short D_8008E590 = 0;

// DATA: SBC1.BIN:0x8008E594 size=0x3C
// REUSE: BP.BIN:0x80099C2C

// DATA: SBC1.BIN:0x8008E5D0 size=0x2
short D_8008E5D0 = 0;

// DATA: SBC1.BIN:0x8008E5D4 size=0x2
short D_8008E5D4 = 0;

// DATA: SBC1.BIN:0x8008E5D8 size=0x8
RECT D_8008E5D8 = { 320, 256, 8, 12 };

// DATA: SBC1.BIN:0x8008E5E0 size=0x8
RECT D_8008E5E0 = { 320, 268, 8, 12 };

// DATA: SBC1.BIN:0x8008E5E8 size=0x4
CVECTOR D_8008E5E8 = { 128, 128, 128, 32 };

// DATA: SBC1.BIN:0x8008E5EC size=0x20
// REUSE: BP.BIN:0x8009D628

// DATA: SBC1.BIN:0x8008E610 size=0x8
SVECTOR D_8008E610 = { 0 };

// DATA: SBC1.BIN:0x8008E618 size=0x8
SVECTOR D_8008E618 = { 0 };

// DATA: SBC1.BIN:0x8008E620 size=0x40
SbcRankings race_rankings = { 0 };

// DATA: SBC1.BIN:0x8008E660 size=0x4
int D_8008E660 = 0;

// DATA: SBC1.BIN:0x8008E664 size=0x4
int D_8008E664 = 0;

// DATA: SBC1.BIN:0x8008E668 size=0x4
int D_8008E668 = 0;

// DATA: SBC1.BIN:0x8008E66C size=0x4
int D_8008E66C = 0;

// DATA: SBC1.BIN:0x8008E670 size=0x4
void *D_8008E670 = 0;

// DATA: SBC1.BIN:0x8008E674 size=0x4
BpViewState *D_8008E674 = 0;

// DATA: SBC1.BIN:0x8008E678 size=0x1288
BpRider D_8008E678[1] = { 0 };

// DATA: SBC1.BIN:0x8008F900 size=0x28
GsOT D_8008F900[2] = { 0 };

// DATA: SBC1.BIN:0x8008F928 size=0x4
GsOT_TAG *D_8008F928 = 0;

// DATA: SBC1.BIN:0x8008F92C size=0x4
GsOT_TAG *D_8008F92C = 0;

// DATA: SBC1.BIN:0x8008F930 size=0x4
DVECTOR D_8008F930 = { 0 };

// DATA: SBC1.BIN:0x8008F934 size=0x2
short D_8008F934 = 0;

// DATA: SBC1.BIN:0x8008F938 size=0x2
short D_8008F938 = 0;

// DATA: SBC1.BIN:0x8008F93C size=0x8
PACKET *D_8008F93C[2] = { 0 };

// DATA: SBC1.BIN:0x8008F944 size=0x4
int D_8008F944 = 0;

// DATA: SBC1.BIN:0x8008F948 size=0x4
int *D_8008F948 = 0;

// DATA: SBC1.BIN:0x8008F94C size=0x2
short D_8008F94C = 0;

// DATA: SBC1.BIN:0x8008F950 size=0x4
SbcCourseRecord *D_8008F950 = 0;

// DATA: SBC1.BIN:0x8008F954 size=0x4
int D_8008F954 = 0;

// DATA: SBC1.BIN:0x8008F958 size=0x2
short D_8008F958 = 0;

// DATA: SBC1.BIN:0x8008F95C size=0x10
TILE D_8008F95C = { 0 };

// DATA: SBC1.BIN:0x8008F96C size=0x10
TILE D_8008F96C = { 0 };

// DATA: SBC1.BIN:0x8008F97C size=0xC
DR_MODE D_8008F97C = { 0 };

// DATA: SBC1.BIN:0x8008F988 size=0xC
DR_MODE D_8008F988 = { 0 };

// DATA: SBC1.BIN:0x8008F994 size=0x4
int D_8008F994 = 0;

// DATA: SBC1.BIN:0x8008F998 size=0x14
int D_8008F998[5] = { 0 };

// DATA: SBC1.BIN:0x8008F9AC size=0x4
int D_8008F9AC = 0;

// DATA: SBC1.BIN:0x8008F9B0 size=0x4
BpAnimationHeader **D_8008F9B0 = 0;

// DATA: SBC1.BIN:0x8008F9B4 size=0x4
BpAnimationHeader **D_8008F9B4 = 0;

// DATA: SBC1.BIN:0x8008F9B8 size=0x4
BpModelResources *D_8008F9B8 = 0;

// DATA: SBC1.BIN:0x8008F9BC size=0x4
BpModelHeader *D_8008F9BC = 0;

// DATA: SBC1.BIN:0x8008F9C0 size=0x4
BpCoordinateHeader *D_8008F9C0 = 0;

// DATA: SBC1.BIN:0x8008F9C4 size=0x4
SbcGeometryHeader *D_8008F9C4 = 0;

// DATA: SBC1.BIN:0x8008F9C8 size=0x4
unsigned long *D_8008F9C8 = 0;

// DATA: SBC1.BIN:0x8008F9CC size=0x4
BpAnimationHeader **D_8008F9CC = 0;

// DATA: SBC1.BIN:0x8008F9D0 size=0x4
unsigned long *D_8008F9D0 = 0;

// DATA: SBC1.BIN:0x8008F9D4 size=0x4
BpModelHeader *D_8008F9D4 = 0;

// DATA: SBC1.BIN:0x8008F9D8 size=0x10
GsDOBJ2 D_8008F9D8 = { 0 };

// DATA: SBC1.BIN:0x8008F9E8 size=0x50
GsCOORDINATE2 D_8008F9E8 = { 0 };

// DATA: SBC1.BIN:0x8008FA38 size=0x4
BpModelHeader *D_8008FA38 = 0;

// DATA: SBC1.BIN:0x8008FA3C size=0x4
int D_8008FA3C = 0;

// DATA: SBC1.BIN:0x8008FA40 size=0x10
short D_8008FA40[8] = { 0 };

// DATA: SBC1.BIN:0x8008FA50 size=0x28
POLY_FT4 D_8008FA50 = { 0 };

// DATA: SBC1.BIN:0x8008FA78 size=0x9
char D_8008FA78[9] = { 0 };

// DATA: SBC1.BIN:0x8008FA88 size=0x4
int D_8008FA88 = 0;

// DATA: SBC1.BIN:0x8008FA90 size=0x4
int D_8008FA90 = 0;

// DATA: SBC1.BIN:0x8008FA94 size=0x4
int D_8008FA94 = 0;

// DATA: SBC1.BIN:0x8008FA98 size=0x8
BpCoursePoint *D_8008FA98[2] = { 0 };

// DATA: SBC1.BIN:0x8008FAA0 size=0x8
int D_8008FAA0[2] = { 0 };

// DATA: SBC1.BIN:0x8008FAA8 size=0x4
SbcCourseVertex *D_8008FAA8 = 0;

// DATA: SBC1.BIN:0x8008FAAC size=0x4
SbcCourseEdge *D_8008FAAC = 0;

// DATA: SBC1.BIN:0x8008FAB0 size=0x2
unsigned short D_8008FAB0 = 0;

// DATA: SBC1.BIN:0x8008FAB4 size=0x2
unsigned short D_8008FAB4 = 0;

// DATA: SBC1.BIN:0x8008FAB8 size=0x4
int D_8008FAB8 = 0;

// DATA: SBC1.BIN:0x8008FABC size=0x4
int D_8008FABC = 0;

// DATA: SBC1.BIN:0x8008FAC0 size=0x4
int D_8008FAC0 = 0;

// DATA: SBC1.BIN:0x8008FAC4 size=0x4
int D_8008FAC4 = 0;

// DATA: SBC1.BIN:0x8008FAC8 size=0x4
SbcCourseRecord *D_8008FAC8 = 0;

// DATA: SBC1.BIN:0x8008FACC size=0x4
int D_8008FACC = 0;

// DATA: SBC1.BIN:0x8008FAD0 size=0x100
int D_8008FAD0[64] = { 0 };

// DATA: SBC1.BIN:0x8008FBD0 size=0x4
int D_8008FBD0 = 0;

// DATA: SBC1.BIN:0x8008FBD8 size=0x8
BpCourseStartSelection D_8008FBD8 = { 0 };

// DATA: SBC1.BIN:0x8008FBE0 size=0x4
unsigned int D_8008FBE0 = 0;

// DATA: SBC1.BIN:0x8008FBE4 size=0x48
RacePadState race_pad_state[2] = { 0 };

// DATA: SBC1.BIN:0x8008FC30 size=0x4
SPRT *D_8008FC30 = 0;

// DATA: SBC1.BIN:0x8008FC34 size=0x4
DR_MODE *D_8008FC34 = 0;

// DATA: SBC1.BIN:0x8008FC38 size=0x4
SPRT *D_8008FC38 = 0;

// DATA: SBC1.BIN:0x8008FC3C size=0x4
DR_MODE *D_8008FC3C = 0;

// DATA: SBC1.BIN:0x8008FC40 size=0x4
DVECTOR *D_8008FC40 = 0;

// DATA: SBC1.BIN:0x8008FC44 size=0x34
POLY_GT4 D_8008FC44 = { 0 };

// DATA: SBC1.BIN:0x8008FC78 size=0x4
SVECTOR *D_8008FC78 = 0;

// DATA: SBC1.BIN:0x8008FC80 size=0x2
short D_8008FC80 = 0;

// DATA: SBC1.BIN:0x8008FC84 size=0x2
short D_8008FC84 = 0;

// DATA: SBC1.BIN:0x8008FC88 size=0x4
int D_8008FC88 = 0;

// DATA: SBC1.BIN:0x8008FC8C size=0x4
int D_8008FC8C = 0;

// DATA: SBC1.BIN:0x8008FC90 size=0x4
int D_8008FC90 = 0;

// DATA: SBC1.BIN:0x8008FC94 size=0x4
int D_8008FC94 = 0;

// DATA: SBC1.BIN:0x8008FC98 size=0x4
int D_8008FC98 = 0;

// DATA: SBC1.BIN:0x8008FCA0 size=0x4
int D_8008FCA0 = 0;

// DATA: SBC1.BIN:0x8008FCA8 size=0x4
BpPathRow *D_8008FCA8 = 0;

// DATA: SBC1.BIN:0x8008FCAC size=0x20
int D_8008FCAC[8] = { 0 };

// DATA: SBC1.BIN:0x8008FCCC size=0x20
int D_8008FCCC[8] = { 0 };

// DATA: SBC1.BIN:0x8008FCEC size=0x10
short D_8008FCEC[8] = { 0 };

// DATA: SBC1.BIN:0x8008FCFC size=0x10
short D_8008FCFC[8] = { 0 };

// DATA: SBC1.BIN:0x8008FD10 size=0x4
unsigned int D_8008FD10 = 0;

// DATA: SBC1.BIN:0x8008FD14 size=0x2
short D_8008FD14 = 0;

// DATA: SBC1.BIN:0x8008FD18 size=0x120
BpScrollingQuad D_8008FD18[4] = { 0 };

// DATA: SBC1.BIN:0x8008FE38 size=0x18
DR_TWIN D_8008FE38[2] = { 0 };

// DATA: SBC1.BIN:0x8008FE50 size=0x18
DR_TWIN D_8008FE50[2] = { 0 };

// DATA: SBC1.BIN:0x8008FE68 size=0x148
u_long D_8008FE68[82] = { 0 };

// DATA: SBC1.BIN:0x8008FFB0 size=0x80
u_long D_8008FFB0[32] = { 0 };

// DATA: SBC1.BIN:0x80090030 size=0x8
long D_80090030[2] = { 0 };

// DATA: SBC1.BIN:0x80090038 size=0x8
long D_80090038[2] = { 0 };

// DATA: SBC1.BIN:0x80090040 size=0x8
long D_80090040[2] = { 0 };

// DATA: SBC1.BIN:0x80090048 size=0x8
long D_80090048[2] = { 0 };

// DATA: SBC1.BIN:0x80090050 size=0x8
long D_80090050[2] = { 0 };

// DATA: SBC1.BIN:0x80090058 size=0x8
long D_80090058[2] = { 0 };

// DATA: SBC1.BIN:0x80090060 size=0x50
GsCOORDINATE2 D_80090060 = { 0 };

// DATA: SBC1.BIN:0x800900B0 size=0x10
GsDOBJ2 D_800900B0 = { 0 };

// DATA: SBC1.BIN:0x800900C0 size=0x4
short D_800900C0[2] = { 0 };

// DATA: SBC1.BIN:0x800900C4 size=0x8
SVECTOR D_800900C4 = { 0 };

// DATA: SBC1.BIN:0x800900CC size=0x2
short D_800900CC = 0;

// DATA: SBC1.BIN:0x800900D0 size=0x2
short D_800900D0 = 0;

// DATA: SBC1.BIN:0x800900D4 size=0x4
short D_800900D4[2] = { 0 };

// DATA: SBC1.BIN:0x800900D8 size=0x300
u_long D_800900D8[192] = { 0 };

// DATA: SBC1.BIN:0x800903D8 size=0x300
u_long D_800903D8[192] = { 0 };

// DATA: SBC1.BIN:0x800906D8 size=0xC
DR_MODE D_800906D8 = { 0 };

// DATA: SBC1.BIN:0x800906E8 size=0x2C0
EVECTOR D_800906E8[16] = { 0 };

// DATA: SBC1.BIN:0x800909A8 size=0x30
GsF_LIGHT D_800909A8[3] = { 0 };

// DATA: SBC1.BIN:0x800909D8 size=0x4
int *D_800909D8 = 0;

// DATA: SBC1.BIN:0x800909DC size=0x4
unsigned int D_800909DC = 0;

// DATA: SBC1.BIN:0x800909E0 size=0x4
BpRenderEntry *D_800909E0 = 0;

// DATA: SBC1.BIN:0x800909E4 size=0x4
int D_800909E4 = 0;

// DATA: SBC1.BIN:0x800909E8 size=0x4
int D_800909E8 = 0;

// DATA: SBC1.BIN:0x800909F0 size=0x8
SVECTOR D_800909F0 = { 0 };

// DATA: SBC1.BIN:0x800909F8 size=0x4
CardGameRecord *D_800909F8 = 0;

// DATA: SBC1.BIN:0x800909FC size=0x4
GsDOBJ2 *D_800909FC = 0;

// DATA: SBC1.BIN:0x80090A00 size=0x4
BpPlayer *D_80090A00 = 0;

// DATA: SBC1.BIN:0x80090A04 size=0x4
int D_80090A04 = 0;

// DATA: SBC1.BIN:0x80090A08 size=0x4
CardGameSettings *D_80090A08 = 0;

// DATA: SBC1.BIN:0x80090A0C size=0x4
int D_80090A0C = 0;

// DATA: SBC1.BIN:0x80090A10 size=0x4
int D_80090A10 = 0;

// DATA: SBC1.BIN:0x80090A14 size=0x4
int D_80090A14 = 0;

// DATA: SBC1.BIN:0x80090A18 size=0x4
int D_80090A18 = 0;

// DATA: SBC1.BIN:0x80090A1C size=0x4
int D_80090A1C = 0;

// DATA: SBC1.BIN:0x80090A20 size=0x1A0
RaceHudFont race_hud_fonts[8] = { 0 };

// DATA: SBC1.BIN:0x80090BC0 size=0x30
GsF_LIGHT D_80090BC0[3] = { 0 };

// DATA: SBC1.BIN:0x80090BF0 size=0x4
BpRandomPoint *D_80090BF0 = 0;

// DATA: SBC1.BIN:0x80090BF4 size=0x4
GsOT *D_80090BF4 = 0;

// DATA: SBC1.BIN:0x80090BF8 size=0x4
int D_80090BF8 = 0;

// DATA: SBC1.BIN:0x80090BFC size=0x4
volatile int *D_80090BFC = 0;

// DATA: SBC1.BIN:0x80090C00 size=0x4
GsCOORDINATE2 *D_80090C00 = 0;

// DATA: SBC1.BIN:0x80090C04 size=0x4
char *D_80090C04 = 0;

// DATA: SBC1.BIN:0x80090C08 size=0x4
int D_80090C08 = 0;

// DATA: SBC1.BIN:0x80090C0C size=0x4
int D_80090C0C = 0;

// DATA: SBC1.BIN:0x80090C10 size=0x4
int D_80090C10 = 0;

// DATA: SBC1.BIN:0x80090C14 size=0x4
u_long *D_80090C14 = 0;

// DATA: SBC1.BIN:0x80090C18 size=0x4
int D_80090C18 = 0;

// DATA: SBC1.BIN:0x80090C1C size=0x4
int D_80090C1C = 0;

// DATA: SBC1.BIN:0x80090C20 size=0x4
unsigned int D_80090C20 = 0;

// DATA: SBC1.BIN:0x80090C24 size=0x4
unsigned int D_80090C24 = 0;

// DATA: SBC1.BIN:0x80090C28 size=0x4
unsigned int D_80090C28 = 0;

// DATA: SBC1.BIN:0x80090C30 size=0x4
unsigned int D_80090C30 = 0;

// DATA: SBC1.BIN:0x80090C34 size=0x4
int D_80090C34 = 0;

// DATA: SBC1.BIN:0x80090C38 size=0x4
CardGameSettings *D_80090C38 = 0;

// DATA: SBC1.BIN:0x80090C3C size=0x4
CVECTOR D_80090C3C = { 0 };

// DATA: SBC1.BIN:0x80090C40 size=0x1
unsigned char D_80090C40 = 0;

// DATA: SBC1.BIN:0x80090C44 size=0x4
SbcSelectionState *D_80090C44 = 0;

// DATA: SBC1.BIN:0x80090C48 size=0x4
long D_80090C48 = 0;

// DATA: SBC1.BIN:0x80090C4C size=0x4
int D_80090C4C = 0;

// DATA: SBC1.BIN:0x80090C50 size=0x4
long D_80090C50 = 0;

// DATA: SBC1.BIN:0x80090C58 size=0x20
MATRIX D_80090C58 = { 0 };

// DATA: SBC1.BIN:0x80090C78 size=0x1
unsigned char D_80090C78 = 0;

// DATA: SBC1.BIN:0x80090C80 size=0x8
SVECTOR D_80090C80 = { 0 };

// DATA: SBC1.BIN:0x80090C88 size=0x4
unsigned int D_80090C88 = 0;

// DATA: SBC1.BIN:0x80090C90 size=0x100
DVECTOR D_80090C90[4][16] = { 0 };

// DATA: SBC1.BIN:0x80090D90 size=0x4
int D_80090D90 = 0;

// DATA: SBC1.BIN:0x80090D94 size=0x4
int D_80090D94 = 0;

// DATA: SBC1.BIN:0x80090D98 size=0x4
int D_80090D98 = 0;

// DATA: SBC1.BIN:0x80090D9C size=0x4
BpModelHeader *D_80090D9C = 0;

// DATA: SBC1.BIN:0x80090DA0 size=0x20
MATRIX D_80090DA0 = { 0 };

// DATA: SBC1.BIN:0x80090DC0 size=0x4
int D_80090DC0 = 0;

// DATA: SBC1.BIN:0x80090DC8 size=0x18
char *D_80090DC8[6] = { 0 };

// DATA: SBC1.BIN:0x80090DE0 size=0x4
int D_80090DE0 = 0;

// DATA: SBC1.BIN:0x80090DE8 size=0x4
int D_80090DE8 = 0;

// FUNCTION: SBC1.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    short saved_course;
    int result;
    void **assets;
    char *base;
    SbcSelectionState *selection;

    func_8001BF08();
    base = (char *)&ending_selection_view;
    D_80090C44 = (SbcSelectionState *)base;
    D_80090A08 = (CardGameSettings *)((char *)&ending_selection_view + 0x2C);
    D_80090C38 = (CardGameSettings *)((char *)&ending_selection_view + 0x46);
    D_80090BFC = (volatile int *)((char *)&ending_selection_view + 0x50);
    D_800909F8 = (CardGameRecord *)((char *)&ending_selection_view + 0x59C) + D_800570DC;
    SpuSetKey(0, 0x800000);
    assets = 0;
    if (D_80090C44->mode == 0) {
        assets = (void **)state->file_18;
        func_800839D0(assets);
        state->file_5c = 0;
    }
    func_80012770(320, 240);
    D_80090C34 = state->unknown_04;
    saved_course = D_80090C44->course;
    switch (D_80090C44->mode) {
    case 0:
    case 5:
        D_80090C44->course = 14;
        break;
    case 1:
        D_80090C44->course = D_80047CF8[D_80090C44->selection];
        break;
    case 2:
    case 3:
    case 4:
        selection = D_80090C44;
        if (saved_course != 10) {
            selection->course = D_80047CF8[saved_course];
        } else {
            selection->course = 0;
        }
        break;
    case 7:
        D_80090C44->course = 15;
        break;
    case 8:
        D_80090C44->course = 20;
        break;
    default:
        D_80090C44->course = 0;
        break;
    }
    result = func_80062494(state, 0);
    D_80090C44->course = saved_course;
    if (result < 5) {
        if (result >= 2) {
            goto handle;
        }
        goto reset;
    } else if (result != 5) {
        goto reset;
    }
    return 3;
handle:
    switch (D_80090C44->mode) {
    case 0:
        D_80090C44->mode = 1;
        func_80015C8C(0xDC9, 0x800000, 12, 192);
        func_8001EC78(assets[3]);
        DrawSync(0);
        func_8001EC78(assets[4]);
        DrawSync(0);
        func_8005AEB4(state);
        return func_8001C67C((unsigned int *)state, 2);
    case 1:
        func_80015C8C(0xDC9, 0x800000, 12, 192);
        D_80090C44->mode = 0;
        *D_80090BFC = *D_80090BFC + 1;
        if (result == 2) {
            func_8005AEB4(state);
            result = func_8001C67C((unsigned int *)state, 1);
            state->file_5c = 0;
            return result;
        }
        func_8001C208((ModeAssetLoadState *)state, result == 4);
        return 6;
    case 2: goto load_mode;
    case 3: goto load_mode;
    case 4: goto load_mode;
    case 5: goto load_mode;
    case 6: goto load_mode;
    case 7: goto load_mode;
    case 8: goto load_mode;
    default: goto load_mode;
    }
load_mode:
    func_8001C208((ModeAssetLoadState *)state, 0);
    return 3;
reset:
    func_8001BF08();
    func_8001C130(state, 1);
    return 3;
}

// FUNCTION: SBC1.BIN:0x8005AEB4
void func_8005AEB4(FileLoadState *state)
{
    void *allocation;
    void **entry;
    int index;

    if (D_800570E0 < 2 && (index = 2, D_800570E0 >= 0)) {
        entry = (void **)&state->file_5c;
        do {
            allocation = *entry;
            if (allocation != 0 && (unsigned int)allocation < (unsigned int)state->unknown_04) {
                func_8001F378(allocation);
            }
            index++;
            entry++;
        } while (index < 16);
    }
}

// FUNCTION: SBC1.BIN:0x8005B6B8
void func_8005B6B8(void)
{
    int index;
    int offset;
    BpPlayer **player;
    void **allocation;

    index = 0;
    player = &D_80090A00;
    allocation = &D_8008E670;
    do {
        index++;
        func_8007A288((*player)->effects);
        func_8001F378(*allocation++);
        func_8001F378(*player++);
    } while (index < 1);
    offset = 0;
    do {
        func_8001F378(*(void **)((char *)&D_8008F928 + offset));
        func_8001F378(*(void **)((char *)&D_8008F92C + offset));
        offset += 8;
    } while (offset < 1);
    func_8001F378(D_8008F948);
    func_800791C8();
}

// FUNCTION: SBC1.BIN:0x8005B77C
void func_8005B77C(void)
{
    GsOT *ot;
    int buffer = GsGetActiveBuff();
    GsOT **current;
    int index;
    GsOT_TAG *tags;

    GsSetWorkBase(D_8008F93C[buffer]);
    index = 0;
    current = &D_80090BF4;
    ot = &D_8008F900[buffer];
    do {
        *current = ot;
        current++;
        tags = ot->org;
        ot += 2;
        index++;
        ClearOTagR((u_long *)tags, 0x800);
    } while (index < 1);
}

// FUNCTION: SBC1.BIN:0x8005B814
unsigned int func_8005B814(unsigned int value, int mode)
{
    switch (mode) {
    case 0:
        D_8008C3B0 = value;
        break;
    case 1:
        if (D_8008C3B0 < ~value)
            D_8008C3B0 += value;
        break;
    }
    return D_8008C3B0;
}

// FUNCTION: SBC1.BIN:0x8005B86C
void func_8005B86C(void)
{
    if (D_8008E668 < 0) {
        D_8008E668 = 0;
    }
}

// FUNCTION: SBC1.BIN:0x8005B890
void func_8005B890(void)
{
    if (D_8008E668 >= 0) {
        D_8008E668++;
    }
}

// FUNCTION: SBC1.BIN:0x8005B8B4
void func_8005B8B4(int value)
{
    if (value >= 0 && value != 1) {
        D_8008E66C = value;
    }
}

// FUNCTION: SBC1.BIN:0x8005B8D4
void func_8005B8D4(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8008F95C.r0 = intensity;
        D_8008F95C.g0 = intensity;
        D_8008F95C.b0 = intensity;
        *(TILE *)D_80058ACC = D_8008F95C;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80089324(&ot->org[3], &D_8008F97C);
    }
}

// FUNCTION: SBC1.BIN:0x8005B9AC
void func_8005B9AC(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8008F96C.r0 = intensity;
        D_8008F96C.g0 = intensity;
        D_8008F96C.b0 = intensity;
        *(TILE *)D_80058ACC = D_8008F96C;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80089324(&ot->org[3], &D_8008F988);
    }
}

// FUNCTION: SBC1.BIN:0x8005BA84
void func_8005BA84(int mode)
{
    switch (mode) {
    case 1:
        D_8008F930.vx = D_80058E10 / 4;
        D_8008F930.vy = D_80058E18 / 2;
        D_8008F934 = D_80058E10 * 3 / 4;
        D_8008F936 = D_80058E18 / 2;
        D_8008F934 = 0;
        D_8008F936 = 0;
        D_8008F938 = D_80058E10 / 2;
        D_8008F93A = D_80058E18;
        ((DVECTOR *)D_8008F93C)[0].vx = D_80058E10 / 2;
        ((DVECTOR *)D_8008F93C)[0].vy = 0;
        ((DVECTOR *)D_8008F93C)[1].vx = D_80058E10 / 2;
        ((DVECTOR *)D_8008F93C)[1].vy = D_80058E18;
        break;
    case 2:
        D_8008F930.vx = D_80058E10 / 2;
        D_8008F930.vy = D_80058E18 / 4;
        D_8008F934 = D_80058E10 / 2;
        D_8008F936 = D_80058E18 * 3 / 4;
        D_8008F934 = 0;
        D_8008F936 = 0;
        D_8008F938 = D_80058E10;
        D_8008F93A = D_80058E18 / 2;
        ((DVECTOR *)D_8008F93C)[0].vx = 0;
        ((DVECTOR *)D_8008F93C)[0].vy = D_80058E18 / 2;
        ((DVECTOR *)D_8008F93C)[1].vx = D_80058E10;
        ((DVECTOR *)D_8008F93C)[1].vy = D_80058E18 / 2;
        break;
    default:
        D_8008F934 = 0;
        D_8008F936 = 0;
        D_8008F930.vx = D_80058E10 / 2;
        D_8008F930.vy = D_80058E18 / 2;
        D_8008F938 = D_80058E10;
        D_8008F93A = D_80058E18;
        break;
    }
}

// FUNCTION: SBC1.BIN:0x8005D1C4
void func_8005D1C4(int mode, int next_mode, int value)
{
    int player;
    GsOT **current;
    GsOT **base;
    int offset;
    int result[2];
    RECT *clip;
    int color;
    GsOT *ot;

    player = 0;
    base = &D_80090BF4;
    func_8005E8A8(*base, D_80090A00, mode, next_mode);
    result[0] = func_8005D360(*base, 0, mode, next_mode, value);
    if (mode == next_mode) {
        func_8007FE40();
    }
    VSync(D_8008E66C);
    current = base;
    offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(*(short *)((char *)&D_8008F930.vx + offset),
                    *(short *)((char *)&D_8008F930.vy + offset));
        clip = (RECT *)&D_8008F934 + player;
        GsSetClip(clip);
        if (*(int *)((char *)result + offset) == -1) {
            color = D_8008F958 * 8;
            GsSortClear((&D_8008C2F0)[color], (&D_8008C2F1)[color],
                        (&D_8008C2F2)[color], D_80090BF4);
        } else {
            func_8005D784(*current, player, clip, 0, 0, 0);
        }
        ot = *current++;
        offset += 4;
        player++;
        DrawOTag((u_long *)(ot->org + 0x7FF));
    } while (player < 1);
    func_80016748();
    func_80016AEC();
}

// FUNCTION: SBC1.BIN:0x8005D360
int func_8005D360(GsOT *ot, int player_index, int mode, int next_mode, int value)
{
    BpPlayer *player;
    BpViewState *view;
    BpMotion *motion;
    int state;
    int active;
    int different;
    int result;
    int i;
    BpPlayer **entry;
    BpPlayer *other;

    player = (&D_80090A00)[player_index];
    view = *(BpViewState **)(player->unknown_0200 + 0x4D8);
    state = view->state;
    active = *(int *)(player->unknown_0200 + 0x538);
    different = -(mode != next_mode);
    motion = (BpMotion *)(player->unknown_0000 + 0x28);
    func_8005E754(ot, player, mode, next_mode);
    if (mode == next_mode && mode != 3) {
        i = 0;
        if (*(short *)(player->unknown_0200 + 0x46FE) == 0) {
            if (((*(unsigned int *)(player->unknown_0000 + 0x80) ^
                   *(unsigned int *)(player->unknown_0000 + 0xD8)) &
                  *(unsigned int *)(player->unknown_0000 + 0x80) & D_8008E5F4) != 0) {
                if (mode == 0 && (unsigned int)(state - 3) >= 2) {
                    i = -(active == 0);
                }
            } else if (mode == 5) {
                if (state == 1) i = -1;
            } else if (*(short *)(player->unknown_0200 + 0x4700) != 0) {
                if (view->previous_state != state && active == 0) i = -1;
            } else if (active != 0) {
                if (*(int *)(player->unknown_0200 + 0x53C) == 0) {
                    view->previous_state = state;
                    if (state == 1) i = -1;
                }
            } else if (*(int *)(player->unknown_0200 + 0x53C) != 0 && view->previous_state != state) {
                i = -1;
            }
        } else if (*(short *)(player->unknown_0200 + 0x4700) == 0) {
            view->previous_state = state;
            if (state == 1) i = -1;
        }
        if (i == -1 && (*(BpPoseInput **)(player->unknown_4910 + 8))->amount < 0) {
            func_8005FE30(player);
            state = view->state;
            func_8005FE9C(player, state);
        }
    }
    func_80061350(player, different);
    func_8005D8E8(ot, view, &motion->x, 1, view->data);
    GsScaleScreen(&D_8008E610);
    result = func_8005D844(D_80090C44->selection, motion->mode);
    if (result == -1) {
        int fade;
        fade = 150;
        if (next_mode != 3) fade = -1;
        func_800785E4(ot, (int *)(D_8008BEEC * 4 + 0x1F800000), fade);
    }
    if (D_8008F994 != 0) {
        if (state != 3 && state != 5) {
            func_800792BC(ot, motion->camera_x - motion->previous_x,
                         motion->camera_y - motion->previous_y,
                         motion->camera_z - motion->previous_z,
                         1, (int *)(D_8008BEEC * 4 + 0x1F800000), mode != next_mode);
        } else {
            func_800792BC(ot, 0, 0, 0, 1, (int *)(D_8008BEEC * 4 + 0x1F800000), 0);
        }
    }
    i = 0;
    entry = &D_80090A00;
    do {
        other = *entry;
        if (*(int *)(other->unknown_0200 + 0xABC) != 0) {
            if (i == player_index) {
                if (state == 1 && view->timer < 0 && active == 0 &&
                    *(short *)(player->unknown_0200 + 0x46FE) != 3) goto next;
                *(int *)(other->unknown_0000 + 0x1A0) = 0;
                *(int *)(other->unknown_0000 + 0x1A4) = 0;
                *(int *)(other->unknown_0000 + 0x1A8) = 0;
            } else {
                if (value == 0) goto next;
                *(int *)(other->unknown_0000 + 0x1A0) = *(int *)(other->unknown_0000 + 0x2C) - motion->x;
                *(int *)(other->unknown_0000 + 0x1A4) = *(int *)(other->unknown_0000 + 0x30) - motion->y;
                *(int *)(other->unknown_0000 + 0x1A8) = *(int *)(other->unknown_0000 + 0x34) - motion->z;
            }
            func_80079C80(ot, other->effects, (GsCOORDINATE2 *)(other->unknown_0000 + 0x188));
            func_8005E104(ot, other, i);
            *(int *)(other->unknown_0000 + 0x1A0) = 0;
            *(int *)(other->unknown_0000 + 0x1A4) = 0;
            *(int *)(other->unknown_0000 + 0x1A8) = 0;
        }
next:
        i++;
        entry++;
    } while (i < 1);
    func_8005E38C(ot, player);
    return result;
}

// FUNCTION: SBC1.BIN:0x8005D784
void func_8005D784(GsOT *ot, int player, RECT *clip,
                   unsigned char red, unsigned char green, unsigned char blue)
{
    TILE *tile = (TILE *)D_80058ACC;

    ((GsOT_TAG *)tile)->num = 3;
    tile->code = 0x60;
    tile->r0 = red;
    tile->g0 = green;
    tile->b0 = blue;
    tile->x0 = -clip->w / 2;
    tile->y0 = -clip->h / 2;
    tile->w = clip->w;
    tile->h = clip->h;
    ((GsOT_TAG *)tile)->p = ot->org[0x7FF].p;
    ot->org[0x7FF].p = (unsigned long)tile;
    D_80058ACC = (PACKET *)(tile + 1);
}

// FUNCTION: SBC1.BIN:0x8005D844
int func_8005D844(int mode, int player_mode)
{
    int result = -1;

    switch (mode) {
    case 0:
        if ((unsigned int)(player_mode - 0x71) < 0x11) result = 0;
        break;
    case 7:
        if ((unsigned int)(player_mode - 0x30) < 5) result = 0;
        break;
    case 8:
        if ((unsigned int)(player_mode - 100) < 6) result = 0;
        break;
    case 9:
        if ((unsigned int)(player_mode - 4) < 0x30 ||
            (unsigned int)(player_mode - 0x39) < 0x10 ||
            (unsigned int)(player_mode - 0x50) < 0x73) result = 0;
        break;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x8005D8E8
void func_8005D8E8(GsOT *ot, BpViewState *state, int *position, int mode, void *data)
{
    int related;
    int index;
    int empty = -1;

    D_8008F944 = 0;
    for (index = 19; index >= 0; index--) {
        D_8008F948[index] = empty;
    }
    index = 0;
    GsSetLightMatrix(&D_80058E20);
    D_8008F9AC = -1;
    do {
        related = D_800909E0[(int)data].related[index];
        if (related >= 0) {
            func_8005DA38(ot, state, position, related, -1, 0, 1, 0, 0);
        }
        index++;
    } while (index < 3);
    D_8008F9AC = (int)data;
    func_8005DA38(ot, state, position, (int)data, -1, 0, D_80090C4C, mode, 2);
}

// FUNCTION: SBC1.BIN:0x8005DA38
void func_8005DA38(GsOT *ot, BpViewState *state, int *position,
                   int index, int previous, int depth, int limit,
                   int near_depth, int attribute_depth)
{
    BpSceneModelView *entry = (BpSceneModelView *)D_800909E0 + index;
    int visit;
    int shift = 3;
    int found;
    MATRIX matrix;
    VECTOR direction;
    unsigned int secondary_mode;
    int near_object;
    int selection = D_80090C44->selection;
    unsigned int attributes, special_attributes;
    GsDOBJ2 *object;
    u_long *scratch;
    int related;

    for (found = 0; found < D_8008F944; found++) {
        if (D_8008F948[found] == index) break;
    }

    visit = found == D_8008F944;
    if (visit && depth < limit) {
        entry->objects[0].object->coord2->coord.t[0] -= position[0];
        entry->objects[0].object->coord2->coord.t[1] -= position[1];
        entry->objects[0].object->coord2->coord.t[2] -= position[2];
        entry->objects[0].object->coord2->flg = 0;
        near_object = found;
        if (near_depth < depth) {
            BpRenderCamera *camera = (BpRenderCamera *)state;

            direction.vx = camera->target_x - camera->origin_x;
            direction.vy = camera->target_y - camera->origin_y;
            direction.vz = camera->target_z - camera->origin_z;
            if (camera->rotated) {
                PushMatrix();
                ApplyMatrixLV(&camera->rotation, &direction, &direction);
                PopMatrix();
            }
            near_object = func_8005E4CC(0, &entry->objects[0].object->coord2->coord, &direction);
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = D_8008F944;
            D_8008F944++;
            D_8008F948[visit] = index;
            if (depth < 2) {
                GsScaleScreen(&D_8008E610);
                shift += D_8008BEE8;
            } else {
                GsScaleScreen(&D_8008E618);
            }
            GsGetLs(entry->objects[0].object->coord2, &matrix);
            GsSetLsMatrix(&matrix);
            special_attributes = (D_80090DE8 != 0) << 3;
            attributes = special_attributes;
            if (depth <= attribute_depth) {
                if (index == D_8008F9AC) special_attributes |= 0x400;
                else special_attributes |= 0x200;
                attributes |= 0x200;
            }

            near_object = depth < 2;
            secondary_mode = near_object;

            scratch = (u_long *)0x1F800000 + D_8008BEEC;
            do {
                object = entry->objects[1].object;
            } while (0);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                GsSortObject4(object, ot, shift, scratch);
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_8008BEEC;
            object = entry->objects[2].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 48;
                switch (near_object) {
                case 1: func_80083B5C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 48;
            }

            scratch = (u_long *)0x1F800000 + D_8008BEEC;
            object = entry->objects[3].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (near_object) {
                case 1: func_80083B5C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_8008BEEC;
            object = entry->objects[4].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 32;
                switch (near_object) {
                case 1: func_80083B5C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 32;
            }

            scratch = (u_long *)0x1F800000 + D_8008BEEC;
            object = entry->objects[5].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (secondary_mode) {
                case 1: func_80083B5C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_8008BEEC;
            object = entry->objects[0].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 24;
                switch (near_object) {
                case 1: func_80083B5C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 24;
            }

            func_8005E254(ot, shift, selection, index);
        }
        entry->objects[0].object->coord2->coord.t[0] += position[0];
        entry->objects[0].object->coord2->coord.t[1] += position[1];
        entry->objects[0].object->coord2->coord.t[2] += position[2];
    }

    if (depth < limit - 1) {
        for (found = 0; found < 3; found++) {
            related = entry->linked_entries[found];
            if (related != previous && related != -1 && D_8008F944 < 20) {
                if (entry->linked_entries[2] == -1)
                    func_8005DA38(ot, state, position, related, index, depth + 1,
                                  limit, near_depth, attribute_depth);
                else
                    func_8005DA38(ot, state, position, related, index, depth + 1,
                                  limit - 1, near_depth, attribute_depth);
            }
        }
    }
}

// FUNCTION: SBC1.BIN:0x8005E104
void func_8005E104(GsOT *ot, BpPlayer *player, int index)
{
    int shift = D_8008BEE8 + 3;
    int i;
    MATRIX local_screen;
    MATRIX local_world;
    SVECTOR rotation;
    int count = ((BpRenderView *)player)->object_count;
    GsDOBJ3 *objects = ((BpRenderView *)player)->objects;
    int forward = ((BpRenderView *)player)->forward_order;
    int offset;
    GsDOBJ3 *object;
    int value;
    int invalid;

    func_8005E5F8(player);
    i = 0;
    if (count > 0) {
        offset = 0;
        do {
            object = (GsDOBJ3 *)((unsigned char *)objects + offset);
            if (forward == 0) {
                value = count - 1;
                value -= i;
                invalid = value * 24;
                object = (GsDOBJ3 *)((unsigned char *)objects + invalid);
            }
            value = object->id;
            invalid = -1;
            if (value != invalid && object->pmd != 0) {
                object->attribute = 0;
                GsGetLws(object->coord2, &local_world, &local_screen);
                GsSetLsMatrix(&local_screen);
                GsSortObject3(object, ot, shift);
            }
            i++;
            offset += sizeof(GsDOBJ3);
        } while (i < count);
    }
    GsGetLs(&((BpRenderView *)player)->coordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    ot->org += 4;
    func_8006A8C8(ot, player, shift);
    ot->org -= 4;
}

// FUNCTION: SBC1.BIN:0x8005E254
void func_8005E254(GsOT *ot, int value, int selection, int index)
{
    int offset = 0;

    do {
        if (selection == *(short *)((char *)D_8008A698 + offset) &&
            index == *(short *)((char *)D_8008A698 + offset + 2)) {
            switch (selection) {
            case 2:
                D_80058ACC = func_8007E90C(ot, *(short *)&D_8008C514,
                                          D_80058ACC, value);
                break;
            case 7:
                func_80080610();
                break;
            case 9:
                func_800806FC();
                break;
            }
        }
        offset += 4;
    } while (offset < 16);
    if (selection == 9 &&
        ((unsigned int)(index - 142) < 3 || (unsigned int)(index - 180) < 5)) {
        func_800807BC(D_80090C14);
    }
}

// FUNCTION: SBC1.BIN:0x8005E38C
void func_8005E38C(GsOT *ot, BpPlayer *player)
{
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int shift = D_8008BEE8 + 3;
    BpMotion *motion = (BpMotion *)((unsigned char *)player + 0x28);
    int mode = motion->mode;
    int *position = &motion->x;

    switch (D_80090C44->selection) {
    case 3:
        if ((unsigned int)(mode - 99) < 12) {
            kind = 0;
        } else {
            offset = 8;
            if (mode < 148) break;
            kind = 1;
        }
        flags = -1;
        offset = 8;
        break;
    case 4:
        if (mode == 83) {
            kind = 0;
            flags = -1;
            offset = 48;
        }
        break;
    }
    if ((unsigned int)(D_80090C44->mode - 1) < 2 && kind >= 0) {
        ot->org += offset;
        func_800803B0(ot, kind, (short)flags >> 15, (short)D_8008C514,
                      position, shift, (void *)(D_8008BEEC * 4 + 0x1F800000));
        ot->org -= offset;
    }
}

// FUNCTION: SBC1.BIN:0x8005E4CC
int func_8005E4CC(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
{
    int x, y, z;
    VECTOR difference;
    int dx, dy, dz;
    int nx, ny, nz;
    int offset, first, second;

    if (origin) {
        x = origin->vx;
        y = origin->vy;
        z = origin->vz;
    } else {
        x = 0;
        y = 0;
        z = 0;
    }
    nx = normal->vx;
    ny = normal->vy;
    nz = normal->vz;
    dx = x - nx;
    dy = y - ny;
    dz = z - nz;
    offset = -(dx * nx + dy * ny + dz * nz);
    first = x * nx + y * ny + z * nz + offset;
    second = matrix->t[0] * nx + matrix->t[1] * ny + matrix->t[2] * nz + offset;
    difference.vx = dx;
    difference.vy = dy;
    difference.vz = dz;
    if ((first > 0 && second >= 0) || (first < 0 && second <= 0)) {
        return -1;
    }
    return 0;
}

// FUNCTION: SBC1.BIN:0x8005E5F8
void func_8005E5F8(BpPlayer *player)
{
    int scratch[2];
    GsDOBJ3 *object = ((BpRenderView *)player)->objects;
    int count = ((BpRenderView *)player)->object_count;
    int i = 0;
    GsCOORDINATE2 *coordinate;

    ((BpRenderView *)player)->coordinate.flg = 0;
    *(int *)((unsigned char *)player + 0xC58) = 0;
    if (count > 0) {
        do {
            coordinate = object->coord2;
            object++;
            i++;
            coordinate->flg = 0;
        } while (i < count);
    }
}

// FUNCTION: SBC1.BIN:0x8005E638
void func_8005E638(BpPlayer *player, int distance)
{
    int enabled;
    int mode;
    int value;
    int angle;

    mode = *(short *)((unsigned char *)player + 0x72E);
    value = *(int *)((unsigned char *)player + 0x724);
    enabled = -(*(short *)((unsigned char *)player + 0x96) == 0);
    angle = ratan2(-*(int *)((unsigned char *)player + 0x48E0),
                   -*(int *)((unsigned char *)player + 0x48E8))
            - *(short *)((unsigned char *)player + 0x1DA);
    angle = (short)(angle * 0x100000 >> 20);
    switch (D_80090C44->selection) {
    case 3:
    case 5:
    case 9:
        if (*(int *)((unsigned char *)player + 0x148) == -1 && enabled == -1) {
            mode = 4;
        }
        break;
    }
    if ((unsigned int)(**(unsigned short **)((unsigned char *)player + 0x6D8) - 3) < 2) {
        enabled = 0;
    }
    func_8007D7D0(distance, (short)angle, enabled, mode, value);
}

// FUNCTION: SBC1.BIN:0x8005E754
void func_8005E754(GsOT *ot, BpPlayer *player, int mode, int next_mode)
{
    int index;
    int draw_value;
    unsigned char *work;
    int different;
    unsigned int saved_value;

    different = -(mode != next_mode);
    index = *(short *)((unsigned char *)player + 0x882) - 1;
    work = (unsigned char *)player + 0x7C8;
    if (index < 0) {
        index = 0;
    }
    saved_value = *(unsigned short *)((unsigned char *)player + 0x76C);
    if ((*(BpViewState **)((unsigned char *)player + 0x6D8))->state == 1 ||
        D_80090C44->mode == 6) {
        *(short *)((unsigned char *)player + 0x7BA) =
            func_8006A860(ot, *(short *)((unsigned char *)player + 0x7C0),
                          *(short *)((unsigned char *)player + 0x7BA), 0, 0);
    } else {
        *(short *)((unsigned char *)player + 0x7BA) = 200;
    }
    draw_value = 120;
    if (D_8008F94C != 0) {
        func_8006B174(ot, &((BpRunPlayer *)player)->current_score[index].score,
                      work + 0x44, different, draw_value);
    }
    draw_value = -1;
    if (next_mode != 3) {
        int value = *(short *)((unsigned char *)player + 0xCAE);
        int count = *(short *)((unsigned char *)player + 0x882);
        func_8006BA60(ot, (unsigned char *)player + 0xE08,
                      value,
                      ((BpRunPlayer *)player)->current_score,
                      count,
                      0, 0, draw_value, saved_value);
    }
}

// FUNCTION: SBC1.BIN:0x8005E8A8
void func_8005E8A8(GsOT *ot, BpPlayer *player, int mode, int next_mode)
{
    int changed = -(mode != next_mode);

    func_8006B76C(ot, (unsigned char *)player + 0x7C8, changed);
    if (next_mode == 3 && D_8008E660 < 8) {
        if (D_8008E660 < 6) {
            return;
        }
        func_8006A7E0(ot, changed);
    }
}

// FUNCTION: SBC1.BIN:0x8005EBD8
void func_8005EBD8(void)
{
    int i, j;
    BpCollisionPlayer *player, *other;
    VECTOR *position, *previous;
    int distance, angle, degrees;
    SVECTOR movement, other_movement;
    int partner[1];
    int limit = ((BpPlayerReset *)D_80090A00)->word_48f8;

    for (i = 0; i < 1; i++) {
        partner[i] = -1;
    }
    for (i = 0; i < 1; i++) {
        player = (BpCollisionPlayer *)(&D_80090A00)[i];
        position = &player->position;
        previous = &player->previous;
        for (j = 0; j < 1; j++) {
            if (i == j || partner[j] >= 0) continue;
            other = (BpCollisionPlayer *)(&D_80090A00)[j];
            distance = position->vy - other->position.vy;
            if (distance < 0) distance = -distance;
            if (distance < limit &&
                func_800710A4((SbcCoursePlayer *)player, previous, position,
                              &other->position, 60)) {
                partner[i] = j;
                partner[j] = i;
                break;
            }
        }
    }
    for (i = 0; i < 1; i++) {
        j = partner[i];
        if (j < 0) continue;
        if (((BpCollisionPlayer *)(&D_80090A00)[i])->state[0x32] >= 0) continue;
        player = (BpCollisionPlayer *)(&D_80090A00)[i];
        other = (BpCollisionPlayer *)(&D_80090A00)[j];
        movement.vx = player->position.vx - player->previous.vx;
        movement.vy = player->position.vy - player->previous.vy;
        movement.vz = player->position.vz - player->previous.vz;
        other_movement.vx = other->position.vx - other->previous.vx;
        other_movement.vy = other->position.vy - other->previous.vy;
        other_movement.vz = other->position.vz - other->previous.vz;

        distance = ratan2(movement.vx, movement.vz);
        angle = ratan2(other_movement.vx, other_movement.vz);
        angle = (distance - angle) << 20 >> 20;
        if (angle > 0) {
            other_movement.vx = -other_movement.vx;
            other_movement.vy = -other_movement.vy;
            other_movement.vz = -other_movement.vz;
        }
        if (angle < 0) angle = -angle;
        if (angle <= 0x400) {
            degrees = angle * 90 / 0x400;
        } else {
            degrees = (0x800 - angle) * 90 / 0x400;
        }
        angle = degrees + player->parameters[5];
        angle = angle < 0 ? 0 : angle;
        angle = angle > 90 ? 90 : angle;
        D_80090BF8 = angle;
        func_80071F58((BpPlayer *)player, &movement, &other_movement, 70);
        D_80090BF8 = 0;
        angle = ratan2(((BpPlayerReset *)player)->vector_48e0.vx,
                       ((BpPlayerReset *)player)->vector_48e0.vz);
        if (!((BpMotionPlayer *)player)->reverse) {
            angle = (angle - 0x800) << 20 >> 20;
        }
        ((BpMotionPlayer *)player)->heading = angle;
    }
}

// FUNCTION: SBC1.BIN:0x8005EF2C
void func_8005EF2C(int mode, unsigned int flags)
{
    BpPlayer *resource;
    BpPlayer **current;
    int index;
    int zero;
    int result;
    unsigned int selected;
    GsOT **ot;

    index = 0;
    zero = 0;
    ot = &D_80090BF4;
    current = &D_80090A00;
    do {
        resource = *current;
        selected = 0;
        if (index == 0) {
            result = 2;
            if (mode == result) {
                selected = flags & -(**(short **)(resource->unknown_0200 + 0x4d8) != 3);
            }
        }
        current++;
        index++;
        result = func_8006A638(*ot, resource, selected, zero, zero);
        *(int *)(resource->unknown_0000 + 0x1e0) = result;
    } while (index < 1);
}

// FUNCTION: SBC1.BIN:0x8005EFF8
int func_8005EFF8(int selection, int score, int elapsed, int penalty)
{
    int result;

    score += 2500;
    score += (D_8008C3B4[selection] - elapsed) / 20;
    if (penalty != 0) {
        result = score - penalty * 10;
    } else {
        result = score + 500;
    }
    if (result < 0) {
        result = 0;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x8005F060
void func_8005F060(BpPlayer *player, BpRider *rider, int reset, int placement)
{
    VECTOR position;
    VECTOR velocity;
    int index;
    int speed;
    BpStartMotion *motion;
    BpViewState *view;
    int angle;
    BpRenderEntry *entry;
    BpRenderEntry *table;
    BpRiderTuning *tuning;

    {
        BpPlayerInit *state = (BpPlayerInit *)player;
        BpRider *source = rider;
        int tuning_index;

        index = source->active;
        state->rider = source;
        table = D_800909E0;
        motion = state->motion;
        tuning = &state->tuning;
        state->profile = source->profile;
        state->variant = source->variant;
        state->alternate = source->alternate;
        angle = (state->reverse != 0) << 11;
        state->byte_4917 = source->unknown_5b;
        tuning_index = source->tuning.index;
        entry = table + index;
        tuning->word_44 = 0;
        tuning->word_48 = 0;
        state->value_72c = 0;
        tuning->index = tuning_index;
        state->tuning_mode = func_80064EDC(tuning, 0);
    }

    func_80063410(player);
    func_8005FD10(&motion->state.motion, 0, 0, 0, 0, 0);
    view = (BpViewState *)motion;
    view->unknown_06 = 0;
    view->timer = -1;
    view->unknown_02 = 0;
    view->previous_state = 0;
    motion->state.saved_height = index;
    motion->x = 0;
    motion->y = 0;
    motion->z = 0;

    {
        BpPlayerInit *state = (BpPlayerInit *)player;

        func_8005F478(&state->setup, (BpSetupSource *)rider, &state->progress);
        ((BpAnimationState *)&state->setup)->word_4e0 = 1;
    }

    if (placement == -1) {
        int maximum = -1;
        int related_index;

        speed = 0;
        do {
            related_index = 0;
        } while (0);
        while (related_index < 3) {
            int related_value = entry->related[related_index];
            if (related_value < maximum)
                related_value = maximum;
            maximum = related_value;
            related_index++;
        }

        angle = (short)func_8007E76C(rider->character, index,
                                      (short)maximum, &position, (short)D_8008C514);
        position.vx -= ((BpSceneModelView *)entry)->position[0];
        position.vy = 0;
        position.vz -= ((BpSceneModelView *)entry)->position[2];

        speed = ((BpRiderTuningValues *)tuning)->speed;
        velocity.vx = -(speed >> 6) * (rsin(angle) >> 6);
        velocity.vy = 0;
        velocity.vz = -(speed >> 6) * (rcos(angle) >> 6);
        if (((BpPlayerInit *)player)->surfaces[0].mode == 0)
            velocity.vy = ((BpPlayerInit *)player)->velocity.vy;
        if (((BpPlayerInit *)player)->reverse != 0)
            angle = (int)((unsigned int)(angle + 0x800) << 20) >> 20;
    } else {
        speed = 0;
        position.vx = 0;
        position.vy = 0;
        position.vz = 0;
        velocity = position;
    }

    if (reset == -1) {
        BpPlayerInit *state;
        BpSurfaceState *surface;
        int i;

        func_8007A200(player->effects);
        state = (BpPlayerInit *)player;
        surface = &state->surfaces[3];
        surface->y = 0x800;
        surface->surface = -1;
        surface->kind = 0;
        surface->x = 0;
        surface->z = 0;
        surface->mode = 2;
        surface->height = 0;
        surface->word_18 = 0;
        surface->word_54 = 0;
        surface->word_50 = 0;
        for (i = 0; i < 3; i++) {
            state->surfaces[i].kind = 0;
            state->surfaces[i].x = 0;
            state->surfaces[i].y = 0x800;
            state->surfaces[i].z = 0;
            state->surfaces[i].surface = -1;
            state->surfaces[i].mode = 2;
            state->surfaces[i].height = 0;
            state->surfaces[i].word_18 = 0;
            state->surfaces[i].word_54 = 0;
            state->surfaces[i].word_50 = 0;
        }

        if (rider->option < 0) {
            BpStartPlayer *start = (BpStartPlayer *)player;

            func_80068C10(start, rider->active, (short)position.vx,
                          (short)position.vy, (short)position.vz);
            start->initial_surface = start->surface;
        } else {
            int direction = 1;
            int mode = ((BpPlayerInit *)player)->rider->variant;
            short remainder = mode % 2;

            if (remainder != 0)
                direction = -1;
            func_80063794((BpStartPlayer *)player, D_80090C44->selection, direction);
        }
    }

    {
        BpPlayerInit *state = (BpPlayerInit *)player;

        func_80063CE0(player, state->reverse);
        state->heading = angle;
        state->speed = speed;
        state->velocity = velocity;
    }
}

// FUNCTION: SBC1.BIN:0x8005F478
void func_8005F478(BpSetupState *state, BpSetupSource *source, int *progress)
{
    state->values = source->values;
    state->word_0c = source->word_0c;
    state->value = source->value;
    state->link = source->link;
    state->link->value = state->value;
    state->link->progress = progress;
}

// FUNCTION: SBC1.BIN:0x8005F4C4
int func_8005F4C4(int total, int value)
{
    int index;
    BpPlayer *player;
    int stage;
    int previous;
    unsigned int *baseline;
    int *times;
    int delta;
    SbcProgress *progress;

    for (index = 0; index < 1; index++) {
        player = (&D_80090A00)[index];
        stage = *(short *)(player->unknown_0200 + 0xAAE);
        previous = *(short *)(player->unknown_0200 + 0xAB0);
        if (stage < 4) {
            ((int *)(player->unknown_0200 + 0xC08))[previous] = value;
            if (*(short *)(player->unknown_4910 + 4) == 1) {
                D_8008F998[previous] = value;
            }
        }
        if (stage >= 2 && previous < stage) {
            previous = stage < 4;
            if (previous) {
                progress = (SbcProgress *)(player->unknown_0200 + 0x5E0);
                times = (int *)player + stage;
                baseline = &D_800909F8->words[stage - 2];
                progress->status = 0;
                progress->active = 0;
                delta = value - times[0x380];
                delta -= *baseline;
                progress->difference = delta;
            }
            if (index == 0) {
                if (previous) {
                    ((int *)(player->unknown_0200 + 0xC08))[stage] = value;
                    total += D_800909D8[stage - 1];
                } else {
                    D_8008E664 = 5;
                }
            }
        } else {
            if (*(int *)(player->unknown_0200 + 0x5E4) == 0) {
                *(int *)(player->unknown_0200 + 0x5E4) = -1;
            }
        }
    }
    return total;
}

// FUNCTION: SBC1.BIN:0x8005FBB0
void func_8005FBB0(void)
{
    int offset;
    int index;
    int player_offset;
    char *cursor;
    int empty;

    empty = -1;
    {
        int *state = (int *)D_80090BFC;
        state[0] = 0;
        state[1] = 0;
    }
    offset = 0;
    do {
        index = 0;
        *(short *)((char *)D_80090BFC + offset + 0xC) = 0;
        player_offset = offset;
        do {
            SbcResetView *state = (SbcResetView *)D_80090BFC;
            SbcResetView *view = (SbcResetView *)((char *)state + offset);
            SbcResetView *player = state;
            view->record.player_indices[index] = empty;
            player = (SbcResetView *)((char *)player + player_offset);
            player->record.players[0].active = 0;
            index++;
            *((char *)D_80090BFC + player_offset + 0x34) = 0;
            player_offset += 0x44;
        } while (index < 2);
        index = 9;
        cursor = (char *)D_80090BFC + offset + 0x12;
        *(short *)((char *)D_80090BFC + offset + 0x9A) = 0;
        *(int *)((char *)D_80090BFC + offset + 0x9C) = 0;
        do {
            *(short *)(cursor + 0xA0) = empty;
            index--;
            cursor -= 2;
        } while (index >= 0);
        offset += 0xA8;
    } while (offset < 0x540);
}

// FUNCTION: SBC1.BIN:0x8005FC64
void func_8005FC64(void)
{
    func_80015F68();
    func_800172B8();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: SBC1.BIN:0x8005FC9C
void func_8005FC9C(void)
{
    func_80015F98();
    func_800173C0(14, 2);
}

// FUNCTION: SBC1.BIN:0x8005FCC8
void func_8005FCC8(const unsigned char *source)
{
    int i;
    BpPlayer *player;

    i = 0;
    player = D_80090A00;
    do {
        player->unknown_0200[0xABC + i] = source[i];
        i++;
    } while (i < 4);
    func_80074734(player);
}

// FUNCTION: SBC1.BIN:0x8005FD10
void func_8005FD10(BpMotionState *state, short mode, int value, int x, int y, int z)
{
    int i;

    for (i = 0; i < 16; i++) {
        state->history_a[i] = 0;
        state->history_b[i] = 0;
    }
    state->angle_buffer = state->angles;
    for (i = 3; i >= 0; i--) {
        state->angles[i] = 0;
    }
    state->mode = mode;
    state->value = value;
    state->samples[0].x = x;
    state->samples[0].y = y;
    state->samples[0].z = z;
    state->samples[0].rotation.vx = 0;
    state->samples[0].rotation.vy = 0;
    state->samples[0].rotation.vz = 0;
    state->samples[0].active = 1;
    state->negative_height = -state->height;
    for (i = 1; i < 4; i++) {
        state->samples[i] = state->samples[0];
    }
    state->selected = -1;
    state->timer = -10;
    state->word_124 = 0;
    state->word_128 = 0;
    state->word_190 = 0;
    state->word_194 = 0;
    state->word_198 = 0;
    state->word_19c = 0;
    state->word_1a0 = 0;
    ReadGeomOffset(&D_80090C48, &D_80090C50);
}

// FUNCTION: SBC1.BIN:0x8005FE30
void func_8005FE30(BpPlayer *player)
{
    BpViewState *view = *(BpViewState **)((unsigned char *)player + 0x6D8);
    int state = view->state;
    int angle;

    switch (state) {
    case 0:
        state = 1;
        break;
    case 2:
        state = 6;
        break;
    case 1:
    case 5:
    case 6:
        state = 0;
        break;
    }
    view->state = state;
    angle = *(short *)((unsigned char *)player + 0x1DA);
    if (*(short *)((unsigned char *)player + 0xC4C) != 0) {
        angle += 0x800;
    }
    *(int *)((unsigned char *)view + 0x118) = angle;
    view->timer = 0;
}

// FUNCTION: SBC1.BIN:0x8005FE9C
void func_8005FE9C(BpPlayer *player, int state)
{
    SbcCameraSetup *camera = *(SbcCameraSetup **)((unsigned char *)player + 0x6D8);
    int active = -(*(signed char *)((unsigned char *)player + 0x4916) < 1);

    switch (state) {
    case 5:
        camera = *(SbcCameraSetup **)((unsigned char *)player + 0x6D8);
        camera->state = 5;
        camera->projection = 600;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpx = *(int *)((unsigned char *)player + 4);
        camera->view.vpy = (*(int *)((unsigned char *)player + 8) +
                            *(int *)((unsigned char *)player + 0x30)) >> 1;
        camera->view.vpz = *(int *)((unsigned char *)player + 0xC);
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        camera->view.super = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        camera->rotation.vx = 0;
        camera->rotation.vy = 0;
        camera->rotation.vz = 0;
        break;
    case 2:
        camera->state = 2;
        camera->projection = 150;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpz = 512;
        camera->view.super = &camera->coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        camera->rotation.vx = 0;
        camera->rotation.vy = 0;
        camera->rotation.vz = 0;
        break;
    case 1:
        camera->state = 1;
        camera->projection = 150;
        camera->distance = 250;
        camera->height = 250;
        camera->view.vrz = -512;
        camera->view.super = &camera->coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vpz = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.rz = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        break;
    case 0:
        camera->projection = 150;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpz = 512;
        camera->view.super = &camera->coordinate;
        camera->state = 0;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        break;
    case 6:
        camera->state = 6;
        camera->projection = 250;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpz = 1024;
        camera->view.super = &camera->coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        break;
    case 3:
        camera->state = 3;
        camera->projection = 150;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpz = 512;
        camera->view.super = &camera->coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        break;
    case 4:
        camera->projection = 150;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpz = 512;
        camera->view.super = &camera->coordinate;
        camera->state = 0;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        camera->state = 4;
        break;
    }
}

// FUNCTION: SBC1.BIN:0x80060134
void func_80060134(BpMotionState *state, int *position)
{
    unsigned int selected;

    selected = state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    state->selected = selected;
    state->samples[selected].x = position[0];
    state->samples[selected].y = position[1];
    state->samples[selected].z = position[2];
}

// FUNCTION: SBC1.BIN:0x80060180
int func_80060180(BpMotionState *state, int sample, int target)
{
    short *history = state->angles;
    int i;
    int delta;
    int j;
    int difference;
    int adjusted;

    delta = history[0] - target;
    for (i = 1; i < 4; i++) {
        if (history[i] == target) {
            continue;
        }
        j = history[i] - target;
        if (delta == 0) {
            delta = j;
        } else if (delta * j < 0) {
            delta = 0;
            break;
        }
    }
    if (delta != 0) {
        if (i != 4) {
            for (j = 3; j >= 0; j--) {
                history[j] = target;
            }
        } else if (delta > 0) {
            for (i = 0; i < 4; i++) {
                if (history[i] > sample) {
                    for (j = i; j < 4; j++) {
                        history[j] = sample;
                    }
                    break;
                }
            }
        } else {
            for (i = 0; i < 4; i++) {
                if (history[i] < sample) {
                    for (j = i; j < 4; j++) {
                        history[j] = sample;
                    }
                    break;
                }
            }
        }
    }
    delta = sample;
    j = history[0];
    for (i = 0; i < 3; i++) {
        history[i] = history[i + 1];
    }
    history[i] = delta;
    delta = j;
    if (delta >= target) {
        difference = delta - target;
        if (difference > 5) {
            delta = difference;
            delta /= 64;
            adjusted = target + 5;
            target = adjusted + delta;
        } else {
            target = delta;
        }
    } else {
        difference = target - delta;
        if (difference > 5) {
            delta = difference;
            delta /= 64;
            adjusted = target - 5;
            target = adjusted - delta;
        } else {
            target = delta;
        }
    }
    return target;
}

// FUNCTION: SBC1.BIN:0x80060370
int func_80060370(SbcBoardPlayer *player, int active, int frozen)
{
    SbcBoardState *state = player->board;
    unsigned int pitch = (unsigned short)state->pitch;
    int heading = state->heading;
    short *history = state->angle_buffer;
    int position[3];
    int i, j, sample, next_direction;
    int *point;

    int selected, denominator, decay;
    SbcPitchWork angle;
    MATRIX *matrix;

    if (frozen == 0) {
        selected = state->selected + 1;
        point = &state->samples[0].x;
        if (selected < 4) {
            point += selected * 6;
        }
        position[0] = player->position[0] - point[0];
        position[1] = player->position[1] - point[1];
        position[2] = player->position[2] - point[2];
        func_8008884C(position, position);
        denominator = func_80087ADC((short)position[0], (short)position[2]);
        if (position[2] > 0) {
            denominator = -denominator;
        }
        if (denominator != 0) {
            angle.value = position[1];
            angle.bits = angle.value << 12;
            angle.value = catan(angle.value / denominator);
        } else {
            angle.value = 0;
        }
        if (player->reverse != 0) {
            angle.value = -angle.value;
        }
        sample = (angle.value * 3600) >> 12;
        angle.value = 0;
        if (history[0] != (short)pitch) {
            angle.value = -1;
            if ((short)pitch < history[0]) {
                angle.value = 1;
            }
        }
        for (i = 1; i < 4; i++) {
            if (history[i] == (short)pitch) {
                continue;
            }
            next_direction = -1;
            if ((short)pitch < history[i]) {
                next_direction = 1;
            }
            if (angle.value == 0) {
                angle.value = next_direction;
            } else if (angle.value * next_direction < 0) {
                angle.value = 0;
                break;
            }
        }
        if (angle.value != 0) {
            if (i != 4) {
                for (j = 3; j >= 0; j--) {
                    history[j] = pitch;
                }
            } else if (angle.value > 0) {
                for (i = 0; i < 4; i++) {
                    if (history[i] > sample) {
                        for (j = i; j < 4; j++) {
                            history[j] = sample;
                        }
                        break;
                    }
                }
            } else {
                for (i = 0; i < 4; i++) {
                    if (history[i] < sample) {
                        for (j = i; j < 4; j++) {
                            history[j] = sample;
                        }
                        break;
                    }
                }
            }
        }
        angle.value = sample;
        j = history[0];
        for (i = 0; i < 3; i++) {
            history[i] = history[i + 1];
        }
        history[i] = angle.value;
        angle.value = j;
        if (state->phase != 0 && active != 0 && state->countdown <= 8) {
            i = 15;
            j = 5;
            if (active > 0) {
                j = 15;
            }
        } else {
            i = 5;
            j = 5;
        }
        if (angle.value >= (short)pitch) {
            if (state->phase == -2) {
                state->phase = 0;
            }
            if (angle.value - (short)pitch > i) {
                pitch += j;
            } else {
                pitch = angle.value;
            }
        } else {
            if (state->phase == -1) {
                state->phase = -2;
            }
            if ((short)pitch - angle.value > i) {
                pitch -= j;
            } else {
                pitch = angle.value;
            }
        }
        if (active > 0) {
            if (state->enabled == 0) {
                state->amount = 100;
                state->countdown = 10;
                state->phase = -1;
                state->enabled = ~state->enabled;
            } else if (state->countdown != 0) {
                state->countdown--;
            } else {
                decay = state->amount;
                if (decay > 10) {
                    decay = 10;
                }
                state->amount -= decay;
            }
            if ((unsigned int)(state->countdown - 7) < 2) {
                pitch += 60;
            }
            if (state->countdown == 0) {
                active--;
            }
        } else {
            active = 0;
            state->enabled = 0;
            state->amount = 0;
            state->countdown = 0;
            state->phase = 0;
        }
        if ((short)pitch > 800) {
            pitch = 800;
        }
        if ((short)pitch < -800) {
            pitch = -800;
        }
        if (player->reverse == 0) {
            angle.value = player->heading;
            i = angle.value - heading;
        } else {
            angle.value = player->heading - 2048;
            i = angle.value - heading;
        }
        i = (i << 20) >> 20;
        if ((player->airborne != 0 && player->word_748 != 0) ||
            (unsigned int)(i + 169) < 339) {
            heading = angle.value;
        } else if (i > 0) {
            heading += 170;
        } else {
            heading -= 170;
        }
        heading = (heading << 20) >> 20;
    }
    state->coordinate.coord = D_80058E20;
    sample = ((short)pitch << 12) / 3600;
    if (player->reverse == 0) {
        i = player->secondary_pitch;
    } else {
        i = -player->secondary_pitch;
    }
    matrix = &state->coordinate.coord;
    state->rotation.vx = sample + i;
    state->rotation.vy = 0;
    state->rotation.vz = 0;
    RotMatrixX(sample, matrix);
    RotMatrixY(heading - player->secondary_heading, matrix);
    RotMatrixX(player->secondary_pitch, matrix);
    RotMatrixY(player->secondary_heading, matrix);
    state->coordinate.super = 0;
    state->coordinate.flg = 0;
    state->pitch = pitch;
    state->heading = heading;
    state->coordinate.coord.t[1] = -state->height - state->elevation;
    state->saved_height = player->height;
    return active;
}

// FUNCTION: SBC1.BIN:0x8006099C
void func_8006099C(BpMotionPlayer *player, int progress, int unchanged)
{
    BpMotionState *state = player->motion;
    short height = player->height;
    unsigned int pitch = (unsigned short)state->mode;
    int yaw = state->value;
    int elevation = state->negative_height;
    short airborne = player->airborne;
    int *position = player->position;
    BpMotionSample *current;
    BpMotionSample *previous;
    int selected;
    int other;
    int angle;
    int length;
    int height_clamp;
    int delta;
    int difference[3];
    BpMotionTransform *transform;

    if (!unchanged) {
        selected = state->selected;
        other = selected - 3;
        if (other < 0) {
            other = selected + 1;
        }
        current = &state->samples[selected];
        previous = &state->samples[other];
        delta = current->x - previous->x;
        length = delta * delta;
        delta = current->z - previous->z;
        length = SquareRoot0(length + delta * delta);
        if (length >= 11) {
            length = ratan2(current->y - previous->y, length);
        } else {
            length = 0;
        }
        angle = (length * 3600) >> 12;
        if (angle > 0) {
            angle = angle > 800 ? 800 : angle;
        } else {
            angle = angle < -800 ? -800 : angle;
        }
        pitch = func_80060180(state, angle, (short)pitch);
        other = state->selected + 1;
        current = state->samples;
        if (other < 4) current += other;
        difference[0] = current->x - position[0];
        difference[1] = current->y - position[1];
        difference[2] = current->z - position[2];
        angle = ratan2(difference[0], difference[2]);
        delta = angle - yaw;
        delta = (delta << 20) >> 20;
        if ((unsigned int)(delta + 91) > 182) {
            if (delta > 0) yaw += 91;
            else yaw -= 91;
        } else {
            yaw = angle;
        }
        yaw = (yaw << 20) >> 20;
        if (player->vertical_speed < 0 && airborne != 0) {
            elevation += 10;
            delta = -state->unknown_086;
            height_clamp = delta < elevation;
        } else {
            elevation -= 5;
            delta = -state->height;
            height_clamp = elevation < delta;
        }
        if (height_clamp) elevation = delta;
    }
    transform = (BpMotionTransform *)state;
    transform->coordinate.coord = D_80058E20;
    angle = ((short)pitch << 12) / 3600;
    RotMatrixX(angle, &transform->coordinate.coord);
    RotMatrixY(yaw, &transform->coordinate.coord);
    transform->coordinate.coord.t[1] = elevation;
    transform->coordinate.super = 0;
    transform->coordinate.flg = 0;
    transform->rotation.vx = angle;
    transform->rotation.vy = yaw;
    transform->rotation.vz = 0;
    state->mode = pitch;
    state->value = yaw;
    state->negative_height = elevation;
    ((BpMotionExtended *)state)->saved_height = height;
}

// FUNCTION: SBC1.BIN:0x80060CD4
void func_80060CD4(BpMotionPlayer *player, int input_pitch, int progress)
{
    BpMotionState *state = player->motion;
    unsigned int pitch = (unsigned short)state->mode;
    int yaw = state->value;
    int elevation = state->negative_height;
    short *height = &player->height;
    BpMotionSample *current;
    BpMotionTransform *transform;
    int next;
    int angle;
    int height_clamp;
    int delta;
    int difference[3];

    if (player->reverse) {
        input_pitch = -input_pitch;
    }
    angle = (input_pitch * 3600) >> 12;
    pitch = func_80060180(state, angle, (short)pitch);
    next = state->selected + 1;
    current = state->samples;
    if (next < 4) current += next;
    difference[0] = current->x - player->position[0];
    difference[1] = current->y - player->position[1];
    difference[2] = current->z - player->position[2];
    if (player->progress < progress) {
        angle = ratan2(difference[0], difference[2]);
    } else if (player->reverse == 0) {
        angle = player->heading;
    } else {
        angle = player->heading - 2048;
    }
    delta = angle - yaw;
    delta = (delta << 20) >> 20;
    if ((unsigned int)(delta + 91) > 182) {
        if (delta > 0) yaw += 91;
        else yaw -= 91;
    } else {
        yaw = angle;
    }
    yaw = (yaw << 20) >> 20;
    angle = ((short)pitch << 12) / 3600;
    ((BpMotionTransform *)state)->coordinate.coord = D_80058E20;
    if (player->vertical_speed < 0 && player->airborne != 0) {
        elevation += 10;
        delta = -state->unknown_086;
        height_clamp = delta < elevation;
    } else {
        elevation -= 5;
        delta = -state->height;
        height_clamp = elevation < delta;
    }
    if (height_clamp) elevation = delta;
    transform = (BpMotionTransform *)state;
    RotMatrixX(angle, &transform->coordinate.coord);
    RotMatrixY(yaw, &transform->coordinate.coord);
    transform->coordinate.coord.t[1] = elevation;
    transform->coordinate.super = 0;
    transform->coordinate.flg = 0;
    transform->rotation.vx = angle;
    transform->rotation.vy = yaw;
    transform->rotation.vz = 0;
    state->mode = pitch;
    state->value = yaw;
    state->negative_height = elevation;
    ((BpMotionExtended *)state)->saved_height = *height;
}

// FUNCTION: SBC1.BIN:0x80060F6C
void func_80060F6C(BpMotionPlayer *player, int *position)
{
    BpMotionTransform *transform = (BpMotionTransform *)player->motion;
    int z;
    int player_z;

    transform->coordinate.coord.t[0] = position[0] - player->position[0];
    transform->coordinate.coord.t[1] = position[1] - player->position[1] - player->motion->height;
    z = position[2];
    player_z = player->position[2];
    transform->coordinate.super = 0;
    transform->coordinate.flg = 0;
    transform->coordinate.coord.t[2] = z - player_z;
}

// FUNCTION: SBC1.BIN:0x80060FB8
void func_80060FB8(BpMotionPlayer *player, int *position)
{
    BpMotionTransform *transform = (BpMotionTransform *)player->motion;
    int z;
    int player_z;

    transform->coordinate.coord.t[0] = position[0] - player->position[0];
    transform->coordinate.coord.t[1] = position[1] - player->position[1] - player->motion->height;
    z = position[2];
    player_z = player->position[2];
    transform->coordinate.super = 0;
    transform->coordinate.flg = 0;
    transform->coordinate.coord.t[2] = z - player_z;
}

// FUNCTION: SBC1.BIN:0x80061004
void func_80061004(BpMotionPlayer *player, int *position)
{
    BpCameraState *camera = (BpCameraState *)player->motion;

    camera->view.vpx = camera->position[0] - player->position[0];
    camera->view.vpy = camera->position[1] - player->position[1];
    camera->view.vpz = camera->position[2] - player->position[2];
    camera->view.vrx = position[0] - player->position[0];
    camera->view.vry = position[1] - player->position[1] - 150;
    camera->view.vrz = position[2] - player->position[2];
}

// FUNCTION: SBC1.BIN:0x80061088
void func_80061088(BpMotionPlayer *player)
{
    BpPoseState *state = (BpPoseState *)player->motion;
    GsCOORDINATE2 *coordinate = &state->transform.coordinate;

    coordinate->coord = D_80058E20;
    RotMatrixX(0x400, &coordinate->coord);
    coordinate->coord.t[1] = -1000;
    coordinate->super = 0;
    coordinate->flg = 0;
    state->saved_height = player->height;
}

// FUNCTION: SBC1.BIN:0x80061128
void func_80061128(BpPosePlayer *player)
{
    VECTOR position;
    VECTOR rotation;
    BpPoseState *state = (BpPoseState *)player->player.motion;
    int amount = player->pose->amount;
    short *height = &player->player.height;
    int threshold = 70;
    int delta;
    int angle;
    int limit;
    GsCOORDINATE2 *coordinate;

    memset_800449E8((unsigned char *)&rotation, 0, sizeof(rotation));
    rotation.vx = 0;
    rotation.vy = -state->height;
    rotation.vz = 0;
    position = rotation;
    rotation = D_8008A794;
    state->transform.coordinate.coord = D_80058E20;
    coordinate = &state->transform.coordinate;
    if (amount > threshold) {
        delta = amount - 70;
        angle = 100;
        angle *= delta;
        position.vy -= angle;
        angle = 17;
        rotation.vz = delta * angle;
    } else {
        angle = 3072;
        angle = ((threshold - amount) * angle) / threshold;
        limit = 1024;
        if (angle < 1025) limit = angle;
        rotation.vx -= limit;
    }
    RotMatrixZ(rotation.vz, &coordinate->coord);
    RotMatrixX(rotation.vx, &coordinate->coord);
    coordinate->coord.t[0] = position.vx;
    coordinate->coord.t[1] = position.vy;
    coordinate->coord.t[2] = position.vz;
    coordinate->super = 0;
    coordinate->flg = 0;
    state->transform.rotation.vx = rotation.vx;
    state->transform.rotation.vy = rotation.vy;
    state->transform.rotation.vz = rotation.vz;
    *(int *)((unsigned char *)state + 0x24) = 0;
    state->saved_height = *height;
}

// FUNCTION: SBC1.BIN:0x800617C0
void func_800617C0(BpPlayer *player)
{
    VECTOR projected;
    BpSurfaceState original;
    BpSurfaceState moved;
    VECTOR delta;
    int slow = *(int *)((unsigned char *)player + 0xC54);
    int mode = ((BpSurfaceState *)((unsigned char *)player + 0x80))->mode;
    int alternate = *(int *)((unsigned char *)player + 0x148);

    switch (mode) {
    case 1:
    case 2:
        delta.vx = 0;
        delta.vy = D_8008A7CC;
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (((BpMotionPlayer *)player)->vertical_speed > 0xA000)
            delta.vy = D_8008A7C4;
        else
            delta.vy = D_8008A7C8;
        delta.vz = 0;
    }
    delta.vx = ((delta.vx << 4) >> 4) / 900;
    delta.vy = ((delta.vy << 4) >> 4) / 900;
    delta.vz = ((delta.vz << 4) >> 4) / 900;
    if (mode == 0) {
        original.kind = 0;
        original.x = 0;
        original.y = 0x800;
        original.z = 0;
        original.surface = -1;
        original.mode = 2;
        original.height = 0;
        original.word_18 = 0;
        original.word_54 = 0;
        original.word_50 = 0;
        moved.kind = 0;
        moved.x = 0;
        moved.y = 0x800;
        moved.z = 0;
        moved.surface = -1;
        moved.mode = 2;
        moved.height = 0;
        moved.word_18 = 0;
        moved.word_54 = 0;
        moved.word_50 = 0;
        if (alternate == 0)
            original = *(BpSurfaceState *)((unsigned char *)player + 0x80);
        else
            original = *(BpSurfaceState *)((unsigned char *)player + 0x130);
        moved = original;
        moved.x += delta.vx;
        moved.y += delta.vy;
        moved.z += delta.vz;
        if (original.height - moved.y < 0) {
            func_8006F318(&moved, &projected);
            delta.vx = projected.vx - original.x;
            delta.vy = projected.vy - original.y;
            delta.vz = projected.vz - original.z;
        }
    }
    delta.vx = delta.vx * 0x3840 >> 4;
    delta.vy = delta.vy * 0x3840 >> 4;
    delta.vz = delta.vz * 0x3840 >> 4;
    if (slow > 0) {
        delta.vx = delta.vx * 3 / 10;
        delta.vz = delta.vz * 3 / 10;
    }
    *(int *)((unsigned char *)player + 0x48D0) += delta.vx;
    *(int *)((unsigned char *)player + 0x48D4) += delta.vy;
    *(int *)((unsigned char *)player + 0x48D8) += delta.vz;
}

// FUNCTION: SBC1.BIN:0x80061B7C
void func_80061B7C(SbcSpeedPlayer *player, int force, int half, int strong)
{
    int limit = player->speed_limit;
    SbcSpeedParameters *parameters = player->parameters;
    int status = player->status;
    int active = player->active;
    int mode = player->mode;
    int percent = parameters->percent;
    int reduction = 98;
    int x, z, speed;
    int scale;
    int vx, vz;

    if (half != 0) {
        limit >>= 1;
    } else if (status < 0 && force == 0) {
        limit = limit * percent / 100;
    }
    scale = player->velocity.vx >> 6;
    x = scale * scale;
    scale = player->velocity.vz >> 6;
    z = scale * scale;
    speed = SquareRoot12(x + z);
    if (active != 0) {
        do {
            switch (mode) {
            case 3:
            case 4:
                limit = 0;
                scale = 1;
                if (strong != 0) scale = 4;
                reduction = player->braking * scale / 100;
                break;
            case 0:
            default:
                if (speed < 0x3983) break;
            case 1:
            case 2:
                limit = 0;
                reduction = player->braking / 100;
                break;
            }
        } while (0);
    }
    if (limit <= speed || force != 0) {
        if (speed - limit >= 0x5C1) {
            player->acceleration.vx = 0;
            player->acceleration.vz = 0;
            if (half != 0) {
                limit = speed - reduction * 8;
            } else {
                do {
                    limit = speed - reduction;
                } while (0);
            }
        } else if (force != 0) {
            limit = speed - 0x170;
        }
        speed >>= 6;
        limit >>= 6;
        if (speed > 0 && limit > 0) {
            vx = player->velocity.vx * limit / speed;
            vz = player->velocity.vz * limit / speed;
            player->velocity.vx = vx;
            player->velocity.vz = vz;
        }
    }
}

// FUNCTION: SBC1.BIN:0x80061DEC
int func_80061DEC(BpMotionPlayer *player, int limit, int divisor)
{
    int x;
    int z;
    int speed;
    int magnitude;
    unsigned short heading;
    int scaled_x;
    int folded;
    int turn;
    int angle;

    x = *(int *)((unsigned char *)player + 0x48E0);
    scaled_x = x >> 6;
    z = *(int *)((unsigned char *)player + 0x48E8);
    speed = scaled_x * scaled_x;
    scaled_x = z >> 6;
    heading = player->heading;
    speed += scaled_x * scaled_x;
    speed = SquareRoot12(speed);
    angle = ratan2(-x, -z);
    scaled_x = ((angle - (short)heading) << 20) >> 20;
    magnitude = __builtin_abs(scaled_x);
    folded = magnitude;
    if (magnitude > 0x400)
        folded = 0x800 - magnitude;
    speed = (speed * (0x400 - folded / divisor)) >> 10;
    if (limit < folded) {
        turn = limit;
        if (scaled_x < 0)
            turn = -turn;
        scaled_x = turn;
        if (magnitude >= 0x400)
            angle += scaled_x;
        else
            angle -= scaled_x;
    } else {
        if (magnitude < 0x400)
            angle = (heading << 16) >> 16;
        else
            angle = ((((heading << 16) >> 16) - 0x800) << 20) >> 20;
    }
    x = rsin(angle);
    x = -(speed * x);
    z = rcos(angle);
    z = -(speed * z);
    *(int *)((unsigned char *)player + 0x48E0) = x >> 12;
    *(int *)((unsigned char *)player + 0x48E8) = z >> 12;
    return -(magnitude < 0x400);
}

// FUNCTION: SBC1.BIN:0x80061FA0
unsigned int func_80061FA0(BpMotionPlayer *player)
{
    int index;
    BpSurfaceState *surface;
    int heading;
    int *history_a;
    int *history_b;
    int first;
    int second;
    int *read_a;
    int *read_b;
    int count;
    int value_a;
    int value_b;

    index = *(int *)((unsigned char *)player + 0xCB8) % 16;
    if (*(int *)((unsigned char *)player + 0x148) == 0)
        surface = (BpSurfaceState *)((unsigned char *)player + 0x28);
    else
        surface = (BpSurfaceState *)((unsigned char *)player + 0x130);
    heading = (player->heading << 20) >> 20;
    history_a = player->motion->history_a;
    history_b = player->motion->history_b;
    first = (short)func_8006F980(surface, heading);
    second = (short)func_8006F980(surface,
        heading = ((heading - 0x400) << 20) >> 20);
    if (surface->mode == 0) {
        history_a[index] = first;
        history_b[index] = second;
    } else {
        history_b[index] = 0;
    }
    first = 0;
    second = 0;
    count = 0;
    read_b = history_b;
    read_a = history_a;
    do {
        value_b = *read_b++;
        value_a = *read_a++;
        count++;
        first += value_a;
        second += value_b;
    } while (count < 16);
    first /= 16;
    second /= 16;
    second = (second << 20) >> 20;
    return ((first << 20) >> 4) | (second & 0xFFFFU);
}

// FUNCTION: SBC1.BIN:0x80062108
void func_80062108(BpMotionPlayer *player, int alternate)
{
    int acceleration;

    if (alternate != 0)
        acceleration = -D_8008A7D4;
    else
        acceleration = -D_8008A7D0;
    acceleration *= **(int **)((unsigned char *)player + 0xC30) >> 6;
    *(int *)((unsigned char *)player + 0x48D4) += acceleration / 64;
}

// FUNCTION: SBC1.BIN:0x8006216C
void func_8006216C(BpMotionPlayer *player, int direction)
{
    int force;
    int x;
    int z;
    SVECTOR velocity;

    force = 0x64000;
    if (player->reverse == 0)
        force = -0x64000;
    x = 0;
    z = 0;
    switch (direction) {
    case 0:
        z = (force >> 4) / 900;
        break;
    case 1:
        z = (-force >> 4) / 900;
        break;
    case 2:
        x = (-force >> 4) / 900;
        break;
    case 3:
        x = (force >> 4) / 900;
        break;
    }
    velocity.vx = x;
    velocity.vy = 0;
    velocity.vz = z;
    func_80088B2C(&velocity, &velocity);
    *(int *)((unsigned char *)player + 0x48D0) += velocity.vx * 0x3840;
    *(int *)((unsigned char *)player + 0x48D4) += velocity.vy * 0x3840;
    *(int *)((unsigned char *)player + 0x48D8) += velocity.vz * 0x3840;
}

// FUNCTION: SBC1.BIN:0x80062300
void func_80062300(BpMotionPlayer *player, int direction)
{
    int force;
    int x;
    int z;
    SVECTOR velocity;

    force = 0x64000;
    if (player->reverse == 0)
        force = -0x64000;
    x = 0;
    z = 0;
    switch (direction) {
    case 0:
        z = (force >> 4) / 900;
        break;
    case 1:
        z = (-force >> 4) / 900;
        break;
    case 2:
        x = (-force >> 4) / 900;
        break;
    case 3:
        x = (force >> 4) / 900;
        break;
    }
    velocity.vx = x;
    velocity.vy = 0;
    velocity.vz = z;
    func_80088B2C(&velocity, &velocity);
    *(int *)((unsigned char *)player + 0x48D0) += velocity.vx * 0x3840;
    *(int *)((unsigned char *)player + 0x48D4) += velocity.vy * 0x3840;
    *(int *)((unsigned char *)player + 0x48D8) += velocity.vz * 0x3840;
}

// FUNCTION: SBC1.BIN:0x800628B8
void func_800628B8(short *settings, int mode, int active, int fourth)
{
    int enabled;
    int selection;
    short option;
    short second_option;
    int load_mode;
    int index;
    int letter;
    BpPlayer **player;
    BpPlayer **base;

    enabled = -(D_80010CE4[settings[0]] != 0);
    selection = settings[10];
    load_mode = -1;
    if (active == 0) {
        option = -(D_80090C38->values[0] != 0);
    } else {
        option = -1;
    }
    second_option = -(D_80090C38->values[1] != 0);
    func_80063158(selection);
    func_800631A0(selection);
    func_80089620(&D_80090BC0, (char *)&D_80090BC0 + 0x10,
                 (char *)&D_80090BC0 + 0x20);
    switch (mode) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
        base = &D_80090A00;
        index = 0;
        letter = 'U';
        player = base;
        do {
            if (index == 0) {
                func_80074518(*base, settings, 0);
                (*base)->unknown_0200[0xABC] = letter;
                (*base)->unknown_0200[0xABD] = 'S';
                (*base)->unknown_0200[0xABE] = 'E';
                (*base)->unknown_0200[0xABF] = 'R';
            } else {
                func_80074518(*player, settings + 5, 0);
                (*player)->unknown_0200[0xABC] = 'C';
                (*player)->unknown_0200[0xABD] = 'P';
                (*player)->unknown_0200[0xABE] = letter;
                (*player)->unknown_0200[0xABF] = ' ';
            }
            index++;
            player++;
        } while (index < 1);
        break;
    case 6:
        load_mode = 0;
        break;
    }
    func_80070350();
    func_8005AF40(selection, enabled, option, fourth, load_mode);
    func_80064ED4(active);
    func_8006A4F4(second_option);
    func_80073994();
    func_80074470(selection);
    func_800751AC();
    *(short *)&D_80090A04 = 0;
    func_8007FF70(0);
    if (selection >= 5) goto finished;
    if (selection < 3) goto finished;
    if (D_8008FA38 != 0) {
        func_800800E8(D_8008FA38, selection, *(short *)&D_8008C4A8,
                      *(short *)&D_8008C514);
        D_8008C4A8 = 1;
    }
finished:
    func_8007F0F0(*(short *)&D_8008C514);
    func_800166A4();
    func_80016804();
}

// FUNCTION: SBC1.BIN:0x800630A8
int func_800630A8(void)
{
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = D_8008F9BC->object_count;
    coordinate_count = D_8008F9C0->coordinate_count;
    D_800909FC = func_8001F1A0(object_count * sizeof(GsDOBJ2));
    if (D_800909FC == 0)
        return 0;
    D_80090C00 = func_8001F1A0(coordinate_count * sizeof(GsCOORDINATE2));
    return -(D_80090C00 != 0);
}

// FUNCTION: SBC1.BIN:0x80063120
void func_80063120(void)
{
    func_8001F378(D_800909FC);
    func_8001F378(D_80090C00);
}

// FUNCTION: SBC1.BIN:0x80063158
void func_80063158(void)
{
    char *record_path = D_8008A848;

    D_800909DC = 0;
    D_80090C28 = 0;
    D_80090C30 = 0;
    D_80090C88 = 0;
    D_80090C20 = 0;
    D_80090C24 = 0;
    D_80090C04 = record_path;
}

// FUNCTION: SBC1.BIN:0x800631A0
void func_800631A0(int course)
{
    GsFOGPARAM fog;
    BpLightingTable table;
    BpLightColor *colors;
    int offset;

    table = D_8008A868;

    D_80090BC0[0].vx = 0;
    D_80090BC0[0].vy = 1;
    D_80090BC0[0].vz = -1;
    offset = course * sizeof(table.colors[0]);
    colors = (BpLightColor *)((unsigned char *)&table + offset);
    D_80090BC0[0].r = colors[0].r;
    D_80090BC0[0].g = colors[0].g;
    D_80090BC0[0].b = colors[0].b;
    GsSetFlatLight(0, &D_80090BC0[0]);

    D_80090BC0[1].vx = -2;
    D_80090BC0[1].vy = 1;
    D_80090BC0[1].vz = 1;
    D_80090BC0[1].r = colors[1].r;
    D_80090BC0[1].g = colors[1].g;
    D_80090BC0[1].b = colors[1].b;
    GsSetFlatLight(1, &D_80090BC0[1]);

    D_80090BC0[2].vx = 1;
    D_80090BC0[2].vy = 1;
    D_80090BC0[2].vz = 1;
    D_80090BC0[2].r = colors[2].r;
    D_80090BC0[2].g = colors[2].g;
    D_80090BC0[2].b = colors[2].b;
    GsSetFlatLight(2, &D_80090BC0[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        D_80090DE8 = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        D_80090DE8 = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: SBC1.BIN:0x800633E8
void func_800633E8(GsOT *ot, GsOT_TAG *tags, unsigned long length)
{
    ot->org = tags;
    ot->length = length;
    ot->tag = tags + (1UL << length) - 1;
    ot->offset = 0;
    ot->point = 0;
}

// FUNCTION: SBC1.BIN:0x80063410
void func_80063410(BpPlayer *player)
{
    BpCameraState *camera = *(BpCameraState **)((unsigned char *)player + 0x6D8);

    D_80090DE0 = 0;
    GsInitCoordinate2(0, &((BpMotionTransform *)camera)->coordinate);
    func_8005FE9C(player, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: SBC1.BIN:0x80063468
void func_80063468(BpModelHeader *data, BpRenderEntry *entries, int count)
{
    GsDOBJ2 *object = 0;
    BpSceneModelScratch scratch = {0};
    BpSceneModelView *entry = (BpSceneModelView *)entries;
    unsigned int model_count;
    unsigned int model;
    BpModelObject *tmd;
    unsigned long *mapping;
    GsCOORDINATE2 *coordinate;
    int i;

    for (i = 0; i < count; entry++, i++) {
        GsInitCoordinate2(0, &D_80090C00[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)D_80090C00);
        coordinate->coord.t[0] = scratch.entry->position[0];
        coordinate->coord.t[1] = entry->position[1];
        coordinate->coord.t[2] = entry->position[2];
        coordinate->flg = 0;
        entry->data_18 += (unsigned int)entry;
        entry->data_1c += (unsigned int)entry;
    }
    do { mapping = (unsigned long *)data + 1; } while (0);
    GsMapModelingData(mapping);
    model = 0;
    model_count = data->object_count;
    tmd = (BpModelObject *)(data + 1);
    for (; model < model_count; model++) {
        GsLinkObject4((unsigned long)(tmd + model), &D_800909FC[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &D_800909FC[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &D_800909FC[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &D_800909FC[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &D_800909FC[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &D_800909FC[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &D_800909FC[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &D_80090C00[model];
                object->attribute = 0;
            }
        }
    }
    if (D_8008C514 == -1) {
        func_8006BF84(D_80090C44->selection, -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        func_800744BC();
        func_8007F6A0(D_8008F9B8);
        for (; i < count; entry++, i++) {
            coordinate = &D_80090C00[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        func_8006BF84(D_80090C44->selection, 0);
    }
}

// FUNCTION: SBC1.BIN:0x80063794
void func_80063794(BpStartPlayer *player, int course, int side)
{
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = D_8008A940;
    z_offsets = D_8008AA00;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_8008C514 == -1)
        x = -x;

    func_80068C10(player, 1, x, 0, z);
    player->initial_surface = player->surface;
}

// FUNCTION: SBC1.BIN:0x800638F8
void func_800638F8(BpRider *rider, int player, int character, int tuning, int option,
                   void *first, void *second, void *third)
{
    BpRiderCourseValues course_values;
    BpRiderBaseValues base_values;
    BpRiderCourseFlags course_flags;
    BpRiderCourseScales course_scales;
    BpRiderTuning *rider_tuning;
    BpSetupState *setup;
    BpSetupInputs *inputs;
    int course;
    int alternate;
    int course_flag;
    short course_value;
    int scaled_value;
    int base_value;

    course_values = D_8008AAC0;
    base_values = D_8008AAE0;
    course_flags = D_8008AD60;
    course_scales = D_8008AEA0;

    course = D_80090C44->selection;
    rider_tuning = &rider->tuning;
    setup = func_8001F1A0(sizeof(*setup));

    if (character >= 0) {
        alternate = 0;
    } else {
        alternate = -character;
        character = ~character;
    }

    course_flag = course_flags.values[D_8008C518][course][character];
    base_value = base_values.values[D_8008C518][course][character];

    rider->unknown_66 = -1;
    rider->active = 1;
    rider->flags = 0xFF;
    rider->profile = &D_8008C428[character];
    rider->character = character;
    rider->variant = alternate + 1;
    rider->alternate = alternate;
    rider->unknown_5b = 0;

    rider_tuning->index = tuning;
    rider_tuning->word_44 = 0;
    rider_tuning->word_48 = 0;
    func_80064EDC(rider_tuning, 0);

    course_value = course_values.values[course];
    rider->course_flag = course_flag;
    rider->course_value = course_value;
    scaled_value = base_value * course_scales.values[course] / 100;
    rider->unknown_6c = 0;
    rider->unknown_62 = 0;
    rider->interval = 30;
    rider->scaled_value = scaled_value;

    if (option != 0)
        rider->option = option;
    else
        rider->option = -1;

    inputs = (BpSetupInputs *)setup->unknown_0010;
    inputs->first = first;
    inputs->second = second;
    inputs->third = third;
    func_800645AC(setup, 0, alternate != 0, 0);

    rider->values = setup->values;
    rider->word_7c = setup->word_0c;
    rider->value = setup->value;
    rider->link = setup->link;
    func_8001F378(setup);
}

// FUNCTION: SBC1.BIN:0x80063CE0
void func_80063CE0(BpPlayer *player, int reverse)
{
    BpPlayerReset *state = (BpPlayerReset *)player;
    int row;
    int row_offset;
    short no_entry;
    int initial_angle;

    state->rotation.vx = 0;
    if (reverse != 0) {
        state->rotation.vy = 0x800;
        row = 0;
        row_offset = 0;
        initial_angle = 0x1CC;
        no_entry = -1;
    } else {
        state->rotation.vy = 0;
        row = 0;
        row_offset = 0;
        initial_angle = 0x1CC;
        no_entry = -1;
    }

    state->word_48f8 = initial_angle;
    state->value_0760 = 15;
    state->rotation.vz = 0;
    state->value_0ca8 = 0;
    state->value_0caa = 0;
    state->value_0cac = 0;
    state->vector_48d0.vx = 0;
    state->vector_48d0.vy = 0;
    state->vector_48d0.vz = 0;
    state->vector_48e0.vx = 0;
    state->vector_48e0.vy = 0;
    state->vector_48e0.vz = 0;
    state->word_48f0 = 0;
    state->word_48f4 = 0;
    state->distance = 0;
    state->word_07a4 = 0;
    state->word_07a8 = 0;
    state->word_0734 = 0;
    state->word_0738 = 0;
    state->word_073c = 0;
    state->word_0744 = 0;
    state->word_0748 = 0;
    state->word_074c = 0;
    state->word_0750 = 0;
    state->word_0754 = 0;
    state->word_0758 = 0;
    state->value_0740 = 0;
    state->value_0742 = 0;
    state->value_075c = state->value_075e = no_entry;
    state->value_0762 = 0;
    state->value_0768 = 1;
    state->value_076a = no_entry;
    state->value_076c = 0;
    state->value_076e = 0;
    state->value_0770 = 0;
    state->value_0772 = 0;

    do {
        int column = 0;
        int entry_offset = row_offset;

        do {
            BpResetEntry *entry = (BpResetEntry *)((unsigned char *)state + entry_offset + 0x774);

            entry->word_00 = 0;
            entry->word_04 = 0;
            entry->value_08 = 0;
            entry->value_0a = 0;
            entry_offset += sizeof(BpResetEntry);
        } while (++column < 2);
        row++;
        row_offset += sizeof(state->entries[0]);
    } while (row < 2);

    state->value_001a = 0;
    state->value_001c = -1;
    state->word_0020 = 0;
    state->word_0024 = 0;
    state->value_48fe = 0;
    state->value_4900 = 0;
    state->value_4902 = 0;
    state->value_4904 = 0;
    state->value_4906 = 0;
    state->value_4908 = 0;
    state->byte_490a = 0;
    state->byte_490b = 0;
    state->value_48fc = 0;
}

// FUNCTION: SBC1.BIN:0x80063E1C
void func_80063E1C(BpPlayer *player, void *motion_data, int reverse, int setup_value,
                   int side, int player_value)
{
    BpPlayerSetup *state;
    BpMotionSetup *motion;
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    GsCOORDINATE2 *coordinate;
    int i;
    int course;
    int column;
    int x;
    short z;
    int surface_index;
    int initial_reverse;
    int empty;
    int value_0732, value_0730;

    coordinate = &((BpPlayerSetup *)player)->coords.body_coordinate;
    GsInitCoordinate2(0, coordinate);
    GsInitCoordinate2(coordinate, &((BpPlayerSetup *)player)->coords.secondary_coordinate);
    state = (BpPlayerSetup *)player;
    state->coords.secondary_coordinate.coord.t[1] = -120;
    state->player.surfaces[3].y = 0x800;
    state->player.surfaces[3].surface = -1;
    state->coords.secondary_coordinate.flg = 0;
    state->player.surfaces[3].kind = 0;
    state->player.surfaces[3].x = 0;
    state->player.surfaces[3].z = 0;
    state->player.surfaces[3].mode = 2;
    state->player.surfaces[3].height = 0;
    state->player.surfaces[3].word_18 = 0;
    state->player.surfaces[3].word_54 = 0;
    state->player.surfaces[3].word_50 = 0;

    for (i = 0; i < 3; i++) {
        state->player.surfaces[i].kind = 0;
        state->player.surfaces[i].x = 0;
        state->player.surfaces[i].y = 0x800;
        state->player.surfaces[i].z = 0;
        state->player.surfaces[i].surface = -1;
        state->player.surfaces[i].mode = 2;
        state->player.surfaces[i].height = 0;
        state->player.surfaces[i].word_18 = 0;
        state->player.surfaces[i].word_54 = 0;
        state->player.surfaces[i].word_50 = 0;
    }

    course = D_80090C44->selection;
    x_offsets = D_8008A940;
    z_offsets = D_8008AA00;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_8008C514 == -1)
        x = -x;
    func_80068C10((BpStartPlayer *)state, 1, x, 0, z);
    state->player.surfaces[1] = state->player.surfaces[0];

    state->coords.body_coordinate.coord.t[0] = 0;
    state->coords.body_coordinate.coord.t[1] = 0;
    state->coords.body_coordinate.coord.t[2] = 0;
    state->coords.body_coordinate.flg = 0;
    motion = motion_data;
    state->player.motion = &motion->start;
    D_80090DE0 = 0;
    GsInitCoordinate2(0, &motion->camera.coordinate);
    func_8005FE9C((BpPlayer *)state, 0);
    GsSetRefView2(&motion->camera.view);
    func_8005FD10(&motion->start.state.motion, 0, 0, 0, 0, 0);
    motion->view.unknown_06 = 0;
    motion->view.timer = -1;
    motion->view.unknown_02 = motion->view.state;
    motion->view.previous_state = motion->view.state;

    surface_index = state->player.surfaces[0].surface;
    value_0732 = D_80090C18;
    do {
        motion->start.x = 0;
        motion->start.y = 0;
        motion->start.z = 0;
        motion->start.state.saved_height = surface_index;
    } while (0);
    state->player.value_72c = 0;
    value_0730 = D_80090C08;
    state->player.tuning_mode = 0;
    state->defaults.value_0732 = value_0732;
    state->player.tuning.index = 0;
    state->player.tuning.word_44 = 0;
    state->player.tuning.word_48 = 0;
    state->defaults.value_0730 = value_0730;
    state->player.tuning_mode = func_80064EDC(
        &state->player.tuning, state->player.value_72c);

    i = -1;
    state->defaults.byte_07ac = 0;
    state->defaults.value_07b6 = 0;
    state->defaults.word_07b0 = i;
    state->defaults.value_07b8 = 0x400;
    state->defaults.value_07b4 = -0x400;
    state->defaults.value_07ba = 0x400;
    state->defaults.value_07bc = 0x400;
    state->defaults.value_07be = 0;
    state->defaults.value_07c0 = 0;
    state->defaults.value_07c2 = 0;
    state->defaults.value_07c4 = 0;
    state->defaults.value_07c6 = 0;
    state->defaults.word_07c8 = i;
    state->defaults.word_07cc = i;
    state->defaults.word_07d0 = 0;
    state->defaults.word_07d4 = i;
    state->defaults.word_07d8 = i;
    state->defaults.word_07e0 = i;
    state->defaults.word_07e4 = i;
    state->defaults.word_07e8 = 0;
    state->defaults.word_07ec = i;
    state->defaults.word_07f0 = i;
    state->defaults.word_07f4 = i;
    do {
        i = 0;
        state->defaults.word_07f8 = i;

        state->defaults.word_0800 = -1;
        state->defaults.word_080c = -1;
        state->defaults.word_07fc = 0;
        state->defaults.word_0804 = 0;
        state->defaults.word_0808 = 0;
        state->defaults.word_0810 = 0;
        state->defaults.word_0814 = 0;
        state->defaults.word_0818 = 0;
        state->defaults.model = &D_8008F9D8;
        GsInitCoordinate2(0, &D_8008F9E8);
    } while (0);

    empty = -1;
    state->defaults.value_0838 = 0;
    for (i = 11; i >= 0; i--)
        state->defaults.indices[i] = empty;
    state->defaults.value_0844 = 0;
    empty = -1;
    for (i = 4; i >= 0; i--)
        state->defaults.secondary_indices[i] = empty;

    state->defaults.score.move_bonus[0] = 0;
    state->defaults.score.move_bonus[1] = 0;
    state->defaults.score.duration_bonus = 0;
    state->defaults.score.heading_bonus = 0;
    state->defaults.score.reverse_bonus = 0;
    state->defaults.score.unknown_07 = 0;
    state->defaults.score.unknown_08[0] = 0;
    state->defaults.score.rotation_bonus[0] = 0;
    state->defaults.score.rotation_bonus[1] = 0;
    state->defaults.score.combined_bonus = 0;
    state->defaults.score.distance_bonus = 0;
    state->defaults.score.total = 0;
    state->defaults.score.height = 0;
    state->defaults.score.move_index[0] = -1;
    state->defaults.score.move_index[1] = -1;
    state->defaults.score.rotations[0] = 0;
    state->defaults.score.rotations[1] = 0;
    state->defaults.value_087c = 0;
    state->defaults.score.combined_flag = 0;
    state->defaults.score.unknown_26 = -1;
    state->defaults.score.origin_x = 0;
    state->defaults.score.origin_z = 0;
    state->defaults.score.reverse = 0;
    state->defaults.value_0880 = setup_value;
    state->defaults.value_0882 = 0;
    state->defaults.word_0884 = 0;

    for (i = 0; i < 13; i++) {
        state->defaults.moves[i].timer = 0;
        state->defaults.moves[i].step = 0;
        state->defaults.moves[i].state = 0;
    }

    state->defaults.moves[0].timeout = 15;
    state->defaults.moves[0].step_count = 1;
    state->defaults.moves[0].id = 23;
    state->defaults.moves[0].masks[0] = D_8008E606;

    state->defaults.moves[1].timeout = 15;
    state->defaults.moves[1].step_count = 2;
    state->defaults.moves[1].id = 24;
    state->defaults.moves[1].masks[0] = D_8008E606;
    state->defaults.moves[1].masks[1] = D_8008E608;

    state->defaults.moves[2].timeout = 15;
    state->defaults.moves[2].step_count = 2;
    state->defaults.moves[2].id = 25;
    state->defaults.moves[2].masks[0] = D_8008E5EC;
    state->defaults.moves[2].masks[1] = D_8008E602;

    state->defaults.moves[3].timeout = 15;
    state->defaults.moves[3].step_count = 2;
    state->defaults.moves[3].id = 26;
    state->defaults.moves[3].masks[0] = D_8008E5EC;
    state->defaults.moves[3].masks[1] = D_8008E604;

    state->defaults.moves[4].timeout = 15;
    state->defaults.moves[4].step_count = 2;
    state->defaults.moves[4].id = 28;
    state->defaults.moves[4].masks[0] = D_8008E5EE;
    state->defaults.moves[4].masks[1] = D_8008E602;

    state->defaults.moves[5].timeout = 15;
    state->defaults.moves[5].step_count = 2;
    state->defaults.moves[5].id = 29;
    state->defaults.moves[5].masks[0] = D_8008E5EE;
    state->defaults.moves[5].masks[1] = D_8008E604;

    state->defaults.moves[6].timeout = 15;
    state->defaults.moves[6].step_count = 2;
    state->defaults.moves[6].id = 27;
    state->defaults.moves[6].masks[0] = D_8008E5EE;
    state->defaults.moves[6].masks[1] = D_8008E608;

    state->defaults.moves[7].timeout = 15;
    state->defaults.moves[7].step_count = 3;
    state->defaults.moves[7].id = 30;
    state->defaults.moves[7].masks[0] = D_8008E5EC;
    state->defaults.moves[7].masks[1] = D_8008E602;
    state->defaults.moves[7].masks[2] = D_8008E608;

    state->defaults.moves[8].timeout = 15;
    state->defaults.moves[8].step_count = 3;
    state->defaults.moves[8].id = 31;
    state->defaults.moves[8].masks[0] = D_8008E5EC;
    state->defaults.moves[8].masks[1] = D_8008E604;
    state->defaults.moves[8].masks[2] = D_8008E608;

    state->defaults.moves[9].timeout = 15;
    state->defaults.moves[9].step_count = 3;
    state->defaults.moves[9].id = 32;
    state->defaults.moves[9].masks[0] = D_8008E5EE;
    state->defaults.moves[9].masks[1] = D_8008E602;
    state->defaults.moves[9].masks[2] = D_8008E606;

    state->defaults.moves[10].timeout = 15;
    state->defaults.moves[10].step_count = 3;
    state->defaults.moves[10].id = 33;
    state->defaults.moves[10].masks[0] = D_8008E5EE;
    state->defaults.moves[10].masks[1] = D_8008E602;
    state->defaults.moves[10].masks[2] = D_8008E608;

    state->defaults.moves[11].timeout = 15;
    state->defaults.moves[11].step_count = 3;
    state->defaults.moves[11].id = 34;
    state->defaults.moves[11].masks[0] = D_8008E5EC;
    state->defaults.moves[11].masks[1] = D_8008E5EC;
    state->defaults.moves[11].masks[2] = D_8008E602;

    state->defaults.moves[12].timeout = 15;
    state->defaults.moves[12].step_count = 3;
    state->defaults.moves[12].id = 35;
    state->defaults.moves[12].masks[0] = D_8008E5EE;
    state->defaults.moves[12].masks[1] = D_8008E5EE;
    state->defaults.moves[12].masks[2] = D_8008E604;

    state->player.profile = D_8008C428;
    state->defaults.value_0c34 = 0;
    state->defaults.value_0c36 = 0;
    state->defaults.value_0c38 = -1;
    state->defaults.value_0c3a = 0;
    state->defaults.value_0c3c = 0;
    state->defaults.value_0c3e = 0;
    state->defaults.value_0c40 = 0;
    state->defaults.value_0c42 = 0;
    state->defaults.value_0c44 = 0;
    state->defaults.value_0c46 = 0;
    state->defaults.value_0c48 = 0;
    state->defaults.value_0c4a = -1;
    state->defaults.word_0c54 = 0;
    if (reverse != 0)
        state->player.reverse = 42;
    else
        state->player.reverse = 0;
    initial_reverse = state->player.reverse;
    state->player.variant = 1;
    state->defaults.word_48b0 = 0;
    state->defaults.word_48b4 = 0;
    state->defaults.value_48b8 = 0;
    state->defaults.word_48bc = 0;
    state->defaults.word_48c0 = 0;
    state->defaults.word_48c4 = 0;
    state->defaults.word_48cc = 0;
    state->defaults.value_4910 = player_value;
    state->defaults.value_4912 = 0;
    state->defaults.parts = state->defaults.part_storage;
    state->player.alternate = 0;
    state->player.byte_4917 = 0;
    state->defaults.checkpoint = 0;
    state->defaults.previous_checkpoint = 0;
    state->player.rider = 0;
    state->defaults.initial_reverse = initial_reverse;
    func_80063CE0((BpPlayer *)state, reverse);
}

// FUNCTION: SBC1.BIN:0x800645AC
void func_800645AC(BpSetupState *state, int mode, int alternate, int fourth)
{
    unsigned long *pmd = 0;
    const int *indices;
    int first;
    int last;
    int i;

    switch (alternate) {
    case 0:
        pmd = D_8008F9C8;
        break;
    case 1:
        pmd = D_8008F9D0;
        break;
    }
    first = 0;
    if (fourth == 0) {
        indices = D_8008C3DC;
        first = -120;
        last = 120;
        for (i = 1; i < 101; i++)
            ((BpAnimationState *)state)->animations[i].header = D_8008F9B0[i];
    } else {
        indices = D_8008C40C;
        last = 100;
        for (i = 1; i < 101; i++)
            ((BpAnimationState *)state)->animations[i].header = D_8008F9B4[D_8008C4AC[i]];
    }
    ((BpAnimationState *)state)->word_4dc = -1;
    ((BpAnimationState *)state)->word_4e0 = -1;
    ((BpAnimationState *)state)->word_4e8 = 1;
    ((BpAnimationState *)state)->pmd = pmd;
    ((BpAnimationState *)state)->coordinate_indices = indices;
    ((BpAnimationState *)state)->word_4e4 = 0;
    func_80089554((BpAnimationState *)state, ((BpAnimationState *)state)->object_buffer, ((BpAnimationState *)state)->coordinates,
                  ((BpAnimationState *)state)->parameters, 32, ((BpAnimationState *)state)->pmd);
    for (i = 1; i < 101; i++) {
        ((BpAnimationState *)state)->frame_counts[i] = ((BpAnimationState *)state)->animations[i].header->frame_count;
        ((BpAnimationState *)state)->first_frame_starts[i] = ((BpAnimationState *)state)->animations[i].header->first_frame->start;
        ((BpAnimationState *)state)->animations[i].frames = &((BpAnimationState *)state)->animations[i].header->first_frame;
    }
    func_8006475C((BpAnimationState *)state, mode, 1, first, last);
}

// FUNCTION: SBC1.BIN:0x8006475C
void func_8006475C(BpAnimationState *state, int parent, int animation,
                   int offset, int extent)
{
    int i = 0;
    BpAnimationFrame *frame = *(animation + state->animations)->frames;
    int count = *(animation + state->frame_counts);
    unsigned int start = *(animation + state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (i < count) {
        do {
            frame = func_800896C8(i + start, frame, state, state->coordinate_indices,
                                  state->pmd, 0);
            i++;
        } while (i < count);
    }

    coordinate = func_80064824(state, parent, offset, extent);
    ((BpAnimationPlayback *)state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: SBC1.BIN:0x80064824
GsCOORDINATE2 *func_80064824(BpAnimationState *state, int parent_address,
                            int offset, int extent)
{
    int count = state->active_count;
    GsDOBJ3 *objects = state->objects;
    int i = 0;
    GsDOBJ3 *entry;
    GsCOORDINATE2 *root;
    int roots;
    unsigned int flags;
    unsigned int root_bits;
    unsigned int previous_flags;

    if (i < count) {
        entry = objects;
        do {
            if (entry->coord2->super == 0) {
                goto check_index;
            }
            i++;
            entry++;
        } while (i < count);

check_index:
        if (i < count) {
            root = (i++ + objects)->coord2;
            root->super = (GsCOORDINATE2 *)parent_address;
            root->flg = 0;
            root->coord.t[1] += offset + extent;

            roots = 1;
            if (i < count) {
                unsigned long address = i * sizeof(*objects);
                address += (unsigned long)objects;
                objects = (GsDOBJ3 *)address;
                do {
                    if (objects->coord2->super == 0) {
                        roots++;
                    }
                    i++;
                    objects++;
                } while (i < count);
            }

            if (roots <= 1) {
                goto done;
            }
            root = 0;
            root_bits = (unsigned int)roots << 16;
            previous_flags = D_800909DC;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            D_800909DC = flags;
            goto done;
        }
    }

    flags = D_800909DC;
    root = 0;
    flags |= 2;
    D_800909DC = flags;
done:
    return root;
}

// FUNCTION: SBC1.BIN:0x80064938
void func_80064938(int flip_first, int flip_second)
{
    RECT first_image = D_8008AEB4;
    RECT second_image = D_8008AEBC;
    RECT first_detail = D_8008AEC4;
    RECT second_detail = D_8008AECC;
    u_long pixels[2048];

    if (flip_first == -1) {
        StoreImage(&first_image, pixels);
        DrawSync(0);
        func_800139C4((unsigned char *)pixels);
        LoadImage(&first_image, pixels);
        DrawSync(0);
        StoreImage(&first_detail, pixels);
        DrawSync(0);
        func_80013A20((unsigned char *)pixels);
        LoadImage(&first_detail, pixels);
        DrawSync(0);
    }
    if (flip_second == -1) {
        StoreImage(&second_image, pixels);
        DrawSync(0);
        func_800139C4((unsigned char *)pixels);
        LoadImage(&second_image, pixels);
        DrawSync(0);
        StoreImage(&second_detail, pixels);
        DrawSync(0);
        func_80013A20((unsigned char *)pixels);
        LoadImage(&second_detail, pixels);
        DrawSync(0);
    }
}

// FUNCTION: SBC1.BIN:0x80064B10
void func_80064B10(void)
{
    CombCharacterBanks characters = D_8008AED4;
    CombCourseBanks courses = D_8008AEE4;

    func_80064C30(courses.values[D_80090C44->selection],
                  characters.values[*(short *)D_80090C44->unknown_00]);
    func_80016804();
}

// FUNCTION: SBC1.BIN:0x80064C30
void func_80064C30(int first_bank, int second_bank)
{
    func_80015FC8();
    VSync(3);
    func_80016010(first_bank, second_bank, -1);
    while (func_80016220() != 0) {
        VSync(0);
    }
}

// FUNCTION: SBC1.BIN:0x80064C9C
void func_80064C9C(BpAnimationPlayback *playback, int animation, int mode, int end_frame)
{
    unsigned int start = *(animation + playback->animation.first_frame_starts);
    int index = playback->animation.word_4e4 - start;
    int count = *(animation + playback->animation.frame_counts);
    BpAnimationFrame **frames = (animation + playback->animation.animations)->frames;
    BpAnimationFrame *frame;
    int limit;
    int status = 0;

    if (animation > 0 && mode != 0) {
        if (animation != playback->animation.word_4e0) {
            index = count & -(mode == 3);
        }
        limit = index + 1;

        switch (mode) {
        case 2:
            if (index < 0 || index >= count) {
                index = 0;
            }
            /* Fall through. */
        case 1:
            frame = frames[index];
            if (index < 0) {
                goto inactive;
            }
            if (index < count) {
                if (end_frame == 0) {
                    limit = index + 1;
                }
                if (end_frame > 0) {
                    if (limit < end_frame) {
                        limit = end_frame;
                    }
                } else {
                    limit = limit > count ? count : limit;
                }
                if (index < limit) {
                    do {
                        frame = func_800896C8(index + start, frame, &playback->animation,
                                              playback->animation.coordinate_indices,
                                              playback->animation.pmd, 2);
                        index++;
                    } while (index < limit);
                }
            }
            if (index < 0) {
                goto inactive;
            }
            if (index < count) {
                status = -1;
            } else {
                status = -2;
            }
            break;
        case 3:
            index--;
            frame = frames[index];
            if (index >= 0 && index < count) {
                func_8008A144(index + start, frame, &playback->animation,
                              playback->animation.coordinate_indices, playback->animation.pmd, 2);
            }
            if (index < 2) {
                status = -2;
            } else if (index < count) {
                status = -1;
            } else {
inactive:
                status = -2;
            }
            break;
        }
        playback->animation.word_4e4 = index + start;
    }

    playback->root_coordinate->coord.t[1] = playback->saved_y;
    playback->animation.word_4e8 = mode;
    if (mode == 0) {
        playback->animation.word_4e8 = 1;
    }
    if (status == -1) {
        playback->animation.word_4dc = animation;
    } else {
        playback->animation.word_4dc = -1;
    }
}

// FUNCTION: SBC1.BIN:0x80064ED4
void func_80064ED4(int mode)
{
    return;
}

// FUNCTION: SBC1.BIN:0x80064EDC
int func_80064EDC(BpRiderTuning *tuning, int mode)
{
    int index = tuning->index;
    int speed;
    int handling;
    int category;
    int fixed_a = 0xC94E;
    int fixed_b = 0x7308;

    /* Reserved tuning fields are accessed as 32-bit parameter slots. */
    switch (mode) {
    case 1:
        handling = D_8008C611[index * 10];
        ((int *)tuning)[15] = D_8008C614[index * 10] * 4096 / 360;
        speed = D_8008C60E[index * 10] * 40960 / 36 * 11 / 17;
        category = 1;
        break;
    case 2:
    case 3:
        handling = D_8008C610[index * 10];
        ((int *)tuning)[15] = D_8008C613[index * 10] * 4096 / 360;
        speed = D_8008C60D[index * 10] * 40960 / 36 * 11 / 17;
        category = 2;
        break;
    case 0:
    default:
        handling = D_8008C60F[index * 10];
        ((int *)tuning)[15] = D_8008C612[index * 10] * 4096 / 360;
        speed = D_8008C60C[index * 10] * 40960 / 36 * 11 / 17;
        category = 0;
        break;
    }
    ((int *)tuning)[9] = fixed_a;
    ((int *)tuning)[10] = fixed_b;
    ((int *)tuning)[12] = 65536;
    ((int *)tuning)[14] = 4;
    ((int *)tuning)[11] = (handling + 4) * 61440 / 324000;
    ((int *)tuning)[8] = speed = speed * 110 / 100;
    ((int *)tuning)[13] = handling * 102400 / 324000;
    ((int *)tuning)[4] = speed / 2;
    ((int *)tuning)[1] = speed / 12;
    ((int *)tuning)[2] = speed / 6;
    ((int *)tuning)[3] = speed / 3;
    ((int *)tuning)[5] = speed * 2 / 3;
    ((int *)tuning)[6] = speed * 5 / 6;
    ((int *)tuning)[7] = speed * 11 / 12;
    ((int *)tuning)[16] = D_8008C615[index * 10];
    ((int *)tuning)[19] = category;
    return mode;
}

// FUNCTION: SBC1.BIN:0x80068A78
void func_80068A78(BpPlayerCoordinates *player)
{
    int airborne = ((BpMotionPlayer *)player)->airborne;
    long saved_y = player->secondary_coordinate.coord.t[1];
    MATRIX *body;
    MATRIX *secondary;
    int angle;

    player->secondary_coordinate.coord = D_80058E20;
    player->body_coordinate.coord = D_80058E20;
    body = &player->body_coordinate.coord;
    secondary = &player->secondary_coordinate.coord;
    if (airborne == 0) {
        RotMatrixX(player->body_rotation.vx, body);
        RotMatrixZ(player->body_rotation.vz, body);
        RotMatrixY(player->body_rotation.vy, body);
    } else {
        RotMatrixY(player->body_rotation.vy, body);
        if (((BpPlayerReset *)player)->value_48fc == 0) {
            angle = player->body_rotation.vx;
            if (((BpMotionPlayer *)player)->reverse != 0)
                angle = -angle;
            RotMatrixX(angle, body);
        }
        angle = player->body_rotation.vz;
        if (((BpMotionPlayer *)player)->reverse != 0)
            angle = -angle;
        RotMatrixZ(angle, body);
    }
    RotMatrixY(player->body_rotation.vy - player->secondary_heading, secondary);
    RotMatrixX(player->secondary_pitch, secondary);
    RotMatrixY(player->secondary_heading - player->body_rotation.vy, secondary);
    secondary->t[1] = saved_y;
    player->secondary_coordinate.flg = 0;
    player->body_coordinate.flg = 0;
}

// FUNCTION: SBC1.BIN:0x80068C10
int func_80068C10(BpStartPlayer *player, int start, short x, short y, short z)
{
    BpSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    BpSurfaceState *surface;
    BpStartLocation *location;
    BpRenderEntry *entry;
    int result;
    int height;

    entry = &D_800909E0[start];
    memset_800449E8((unsigned char *)&offset_position, 0, sizeof(offset_position));
    result = 0;
    offset_position.vx = ((int *)entry->unknown_00)[0] + x;
    offset_position.vy = ((int *)entry->unknown_00)[1] + y;
    offset_position.vz = ((int *)entry->unknown_00)[2] + z;
    position = offset_position;
    query.y = 0x800;
    query.surface = -1;
    query.kind = 0;
    query.x = 0;
    query.z = 0;
    query.mode = 2;
    query.height = 0;
    query.word_18 = 0;
    query.word_54 = 0;
    query.word_50 = 0;
    surface = &player->surface;
    height = func_8006F224(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        player->surface.surface = surface->surface;
        location = (BpStartLocation *)player->unknown_00;
        location->entry = &D_800909E0[surface->surface];
        location->related[0] = location->entry->related[0];
        location->related[1] = location->entry->related[1];
        location->related[2] = location->entry->related[2];
        location->x = ((int *)location->entry->unknown_00)[0];
        location->y = ((int *)location->entry->unknown_00)[1];
        result = -1;
        location->z = ((int *)location->entry->unknown_00)[2];
        surface->y = height;
        surface->mode = 0;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80068E24
int func_80068E24(unsigned long voice_bit)
{
    switch (SpuGetKeyStatus(voice_bit)) {
    case 0:
    case 3:
        return -1;
    case 1:
    case 2:
        return 0;
    }
    return 0;
}

// FUNCTION: SBC1.BIN:0x80068E84
int func_80068E84(int sample_index)
{
    int result = -1;
    int voice;

    for (voice = 0; voice < 0; voice++) {
        result = voice;
    }
    if (result == -1 && sample_index >= 0) {
        func_80016A24(0x20000, sample_index);
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80068EC8
void func_80068EC8(int sample_index)
{
    if (sample_index >= 0) {
        func_80016A24(0x10000, sample_index);
    }
}

// FUNCTION: SBC1.BIN:0x80068EF0
int func_80068EF0(int previous, int rider, char **lines, BpScoreMove *moves)
{
    SbcScoreTable alternate, standard, adjustments;
    SbcSuccessTable success;
    BpRunScore run;
    int second_run, course, record, rank;
    int target, remaining, value, tier, first_max, second_max;
    int second_id, j, base_score;

    alternate = D_8008AF68;
    standard = D_8008AFC8;
    adjustments = D_8008B028;
    success = D_8008B088;

    second_run = previous >= 0;
    course = D_80090C44->selection - 10;
    record = card_extra_selected_record;
    rank = D_80057120;

    run.score.move_bonus[0] = 0;
    run.score.move_bonus[1] = 0;
    run.score.duration_bonus = 0;
    run.score.heading_bonus = 0;
    run.score.reverse_bonus = 0;
    run.score.unknown_07 = 0;
    run.score.unknown_08[0] = 0;
    run.score.rotation_bonus[0] = 0;
    run.score.rotation_bonus[1] = 0;
    run.score.combined_bonus = 0;
    run.score.distance_bonus = 0;
    run.score.total = 0;
    run.score.height = 0;
    run.score.move_index[0] = -1;
    run.score.move_index[1] = -1;
    run.score.rotations[0] = 0;
    run.score.rotations[1] = 0;
    run.value_30 = 0;
    run.score.combined_flag = 0;
    run.score.unknown_26 = -1;
    run.score.origin_x = 0;
    run.score.origin_z = 0;
    run.score.reverse = 0;

    if (!second_run) {
        D_8008FA40[rider] = -1;
    }
    if (*(short *)D_80090C44->unknown_00) {
        base_score = alternate.values[D_8008C518][course][rider];
    } else {
        base_score = standard.values[D_8008C518][course][rider];
    }
    if (D_8008C518) {
        if (course == 2) {
            base_score -= 150;
        } else {
            base_score -= 200;
        }
    }
    if (record > 1) {
        base_score += adjustments.values[D_8008C518][course][rank];
    }

    value = base_score > 700 ? 40 : rand() % 2 * 40;
    run.score.reverse = value;
    run.score.duration_bonus = (rand() % 3 + 3) * 10;
    value = rand() % 8;
    run.score.heading_bonus = D_8008C570[value];
    if (value != 0) {
        if (base_score > 700 || (base_score > 500 && base_score <= 550)) {
            value = 1;
        } else {
            value = rand() % 2;
        }
    }
    run.score.reverse_bonus = value ? 30 : 0;
    value = run.score.reverse + run.score.duration_bonus;
    value -= run.score.heading_bonus + run.score.reverse_bonus;
    remaining = base_score - value;

    tier = (remaining - 1) / 100;
    tier--;
    if (tier < 0) {
        tier = 0;
    }
    switch (rider) {
    case 0:
    case 7:
        if (tier > 4) {
            tier = 4;
        }
        break;
    case 3:
    case 6:
        if (tier > 3) {
            tier = 3;
        }
        break;
    case 1:
    case 2:
    case 4:
    case 5:
        if (tier > 2) {
            tier = 2;
        }
        break;
    }
    switch (tier) {
    case 4:
        first_max = 12;
        second_max = 12;
        break;
    case 3:
        first_max = 6;
        second_max = 12;
        break;
    case 2:
        first_max = 12;
        second_max = 6;
        break;
    case 1:
        first_max = 6;
        second_max = 6;
        break;
    case 0:
    default:
        first_max = 12;
        second_max = -1;
        break;
    }

    run.score.move_index[0] = rand() % (first_max + 1);
    target = moves[run.score.move_index[0]].id;
    for (j = 0; j < 5; j++) {
        if (target == D_8008C580[j][0] || target == D_8008C580[j][1]) {
            target = D_8008C580[j][0];
            break;
        }
    }
    if (second_max >= 0) {
        for (;;) {
            value = rand() % (second_max + 1);
            if (value == 0 || value == 6) {
                continue;
            }
            second_id = moves[value].id;
            for (j = 0; j < 5; j++) {
                if (second_id == D_8008C580[j][0] || second_id == D_8008C580[j][1]) {
                    second_id = D_8008C580[j][0];
                    break;
                }
            }
            if (second_id != target) {
                break;
            }
        }
        run.score.move_index[1] = value;
    }

    for (target = 0; target < 2; target++) {
        value = run.score.move_index[target] >= 0 ? D_8008C51C[run.score.move_index[target]] : 0;
        run.score.move_bonus[target] = target ? value + value / 2 : value;
    }
    value = run.score.move_bonus[0] + run.score.move_bonus[1];
    if (remaining < value) {
        remaining = value;
    }
    target = remaining - value;
    value = rand() % 4 + 12;
    run.score.height_bonus = D_8008C550[value];
    target -= run.score.height_bonus;
    value = rand() % 30 + 20;
    run.score.distance_bonus = value;
    target -= 20;
    value = target / 50 - 1;
    if (value <= 0) {
        value = 0;
        run.score.heading_bonus = 0;
        run.score.reverse_bonus = 0;
    }
    run.score.rotation_bonus[0] = value * 50;
    run.score.rotations[0] = value;

    target = second_run == 1 ? D_8008FA40[rider] : -1;
    value = rand() % 100;
    if (value < success.values[D_8008C518][rider] || target == 0) {
        first_max = func_8006B56C(&run, lines[0], 0);
        value = first_max + func_8006B56C(&run, lines[1], 1) + 2;
        if (value < 35) {
            if (*lines[0]) {
                strcat(lines[0], D_8008B0A8);
            }
            if (*lines[1]) {
                strcat(lines[0], lines[1]);
                *lines[1] = *D_8008B0AC;
            }
        }
        D_8008FA40[rider] = -1;
    } else {
        func_80069DEC(&run.score);
        __builtin_memcpy(lines[0], D_8008B0B0, sizeof(D_8008B0B0));
        *lines[1] = *D_8008B0AC;
        D_8008FA40[rider] = 0;
    }

    value = func_80069E7C(&run.score);
    run.score.total = value;
    do {
        int points = previous;
        if (points < 0) {
            points = 0;
        }
        first_max = value + points;
        for (target = 0; target < 8; target++) {
            second_max = 0;
            if (target != rider) {
                for (j = 0; j < 2; j++) {
                    SbcResetView *view = (SbcResetView *)((char *)D_80090BFC + target * sizeof(SbcResetRecord));
                    points = view->record.player_indices[j];
                    if (points < 0) {
                        points = 0;
                    }
                    second_max += points;
                }
                if (first_max == second_max) {
                    value++;
                    break;
                }
            }
        }
    } while (target < 8);
    return value;
}

// FUNCTION: SBC1.BIN:0x80069A4C
int func_80069A4C(BpScorePlayer *player, BpScore *score)
{
    BpScoreLimit *limit = &player->limit;
    BpScoreMotion *motion = &player->motion;
    int *position = player->position;
    int value, angle, absolute_angle, slot, x, z;
    int result;
    BpScorePlayer *move_player;

    if (player->motion.heading_active) {
        angle = ratan2(player->velocity.vx, player->velocity.vz);
        value = (int)((unsigned int)(player->rotation.vy - angle) << 20) >> 20;
        absolute_angle = value < 0 ? -value : value;
        value = absolute_angle;
        angle = value > 0x400 ? 0x800 - value : value;
        value = angle >> 7;
        /* Index 8 reads the first halfword of the following table. */
        score->heading_bonus = *(unsigned short *)((unsigned long)D_8008C570 +
                                                   value * sizeof(unsigned short));
    } else {
        score->heading_bonus = 0;
    }

    slot = 0;
    do {
        angle = player->selections[slot].override;
        if (angle != 0) {
            value = angle;
            goto check_selection;
        }
        goto fallback_selection;
    found_move:
        score->move_index[slot] = result;
        goto score_move;
    fallback_selection:
        value = player->selections[slot].fallback;
    check_selection:
        score->move_index[slot] = -1;
        if (value >= 0) {
            result = 0;
            move_player = player;
            do {
                if (value == move_player->moves[0].id) {
                    goto found_move;
                }
                result++;
                move_player = (BpScorePlayer *)((unsigned char *)move_player + sizeof(BpScoreMove));
            } while (result < 13);
    score_move:
            /* A missed ID reads the first word at the next table address. */
            value = *(int *)((unsigned long)D_8008C51C + result * sizeof(int));
            if (slot != 0) {
                score->move_bonus[slot] = value + value / 2;
            } else {
                score->move_bonus[0] = value;
            }
        }
        slot++;
    } while (slot < 2);

    if (score->move_bonus[0] != 0) {
        score->duration_bonus = motion->move_duration + 20;
    } else {
        score->duration_bonus = 0;
    }

    x = position[0] - score->origin_x;
    z = position[2] - score->origin_z;
    score->distance_bonus = (unsigned long)SquareRoot0(x * x + z * z) >> 8;

    value = score->height * 100 / limit->maximum;
    if (value < 50) {
        value = value / 10;
    } else {
        if (value >= 99) {
            value = 100;
        }
        value = (value - 50) / 5 + 5;
    }
    score->height_bonus = D_8008C550[value];

    value = motion->first_rotation;
    score->rotations[0] = value;
    score->rotation_bonus[0] = (value >= 0 ? value * 25 : -value * 25) * 2;
    if (score->reverse == 0) {
        angle = -(value > 0);
    } else {
        angle = value >> 31;
    }
    result = angle & 30;
    score->reverse_bonus = result;
    score->unknown_07 = 0;

    value = motion->second_rotation;
    score->rotations[1] = value;
    score->rotation_bonus[1] = (value >= 0 ? value * 25 : -value * 25) * 8;

    if (motion->first_rotation != 0 && motion->second_rotation != 0) {
        short bonus = 50;

        if (score->combined_flag != 0) {
            bonus = 100;
        }
        score->combined_bonus = bonus;
    }
    if (motion->reduced_score != 0) {
        func_80069DEC(score);
    }
    return func_80069E7C(score);
}

// FUNCTION: SBC1.BIN:0x80069DEC
void func_80069DEC(BpScore *score)
{
    int move;

    score->combined_bonus = 0;
    score->rotation_bonus[0] = score->rotation_bonus[0] / 3;
    move = score->move_bonus[1] != 0;
    score->rotation_bonus[1] = score->rotation_bonus[1] / 3;
    ((unsigned char *)score + move)[4] = 0;
    score->duration_bonus = 0;
    score->heading_bonus = 0;
    score->unknown_07 = 0;
    score->reverse = 0;
    score->unknown_08[0] = 0;
    score->reverse_bonus = 0;
    score->rotations[0] = 0;
    score->rotations[1] = 0;
    score->move_index[0] = -1;
    score->move_index[1] = -1;
    score->unknown_26 = 0;
}

// FUNCTION: SBC1.BIN:0x80069E7C
int func_80069E7C(BpScore *score)
{
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: SBC1.BIN:0x80069ED4
int func_80069ED4(BpMovePlayer *player)
{
    int allowed[4];
    int value;
    int result = 0;
    unsigned int input = player->input;
    int clear_other_moves = -(player->airborne == 0);
    unsigned int previous_input = player->previous_input;
    int i;

    {
        int empty = -1;

        for (i = 3; i >= 0; i--) {
            allowed[i] = empty;
        }
    }

    i = 0;
    if (!clear_other_moves) {
        unsigned int pressed = (input ^ previous_input) & input;

        do {
            BpMoveInput *move = player->moves + i;

        check_step:
            value = move->masks[move->step];
            if (move->step < move->step_count && (pressed & value)) {
                move->timer = 0;
                if (move->step == move->step_count - 1) {
                    int alias;

                    clear_other_moves = -1;
                    value = 1;
                    alias = 0;
                    result = move->id;
                    move->state = -1;
                    allowed[0] = result;
                    do {
                        if (result == D_8008C580[alias][0]) {
                            allowed[value++] = D_8008C580[alias][1];
                        }
                        alias++;
                    } while (alias < 5);

                    if (value < 4) {
                        int *fill = (int *)(value * sizeof(int) + (unsigned int)allowed);

                        do {
                            *fill++ = -1;
                            value++;
                        } while (value < 4);
                    }
                } else {
                    unsigned char step = move->step + 1;
                    unsigned int direction_mask;

                    move->step = step;
                    direction_mask = D_8008E606 | D_8008E608 | D_8008E602 | D_8008E604;
                    if (!(value & direction_mask) && (move->masks[step] & direction_mask)) {
                        goto check_step;
                    }
                }
            } else if (move->state == -1) {
                if ((value & input) == value) {
                    result = move->id;
                    move->timer = 0;
                } else {
                    move->timer = move->timeout + 1;
                }
            } else {
                move->timer++;
            }

            if (move->timer > move->timeout) {
                move->timer = 0;
                move->step = 0;
                move->state = 0;
            }
            i++;
        } while (i < 13);

        if (!clear_other_moves) {
            return result;
        }
        i = 0;
    }

    {
        int index = 0;

        do {
            BpMoveInput *move = player->moves + index;
            int count;
            int *next;

            value = move->id;
            count = 0;
            next = allowed;

            do {
                if (value == *next) {
                    goto check_match_count;
                }
                count++;
                next++;
            } while (count < 4);

        check_match_count:
            if (count >= 4) {
                move->timer = 0;
                move->step = 0;
                move->state = 0;
            }
            index++;
            i++;
        } while (i < 13);
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x8006A144
void func_8006A144(SbcInputPlayer *player, unsigned int side)
{
    BpResetEntry *first_y = &player->entries[0][0];
    BpResetEntry *second_y = &player->entries[0][1];
    BpResetEntry *first_x = &player->entries[1][0];
    BpResetEntry *second_x = &player->entries[1][1];
    SbcInputMotion *motion = &player->motion;
    unsigned int buttons = player->buttons;
    unsigned int held;
    int x, y;
    int first, second;
    int original_first, original_second;

    if (player->airborne == 0) {
        held = buttons & ((unsigned int)D_8008E5F6 << (side << 4));
    } else {
        held = 0;
    }
    {
        SbcInputResults result_y = {0, 0};
        SbcInputResults result_x = {0, 0};
        result_y.first = func_8006A38C(first_y, motion->y,
            buttons & ((unsigned int)D_8008E5F2 << (side << 4)),
            buttons & ((unsigned int)D_8008E5F0 << (side << 4)), held);
        result_x.first = func_8006A38C(first_x, motion->x,
            buttons & ((unsigned int)D_8008E5EC << (side << 4)),
            buttons & ((unsigned int)D_8008E5EE << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = func_8006A38C(second_y, y,
            buttons & ((unsigned int)D_8008E5F2 << (side << 4)),
            buttons & ((unsigned int)D_8008E5F0 << (side << 4)), held);
        result_x.second = func_8006A38C(second_x, x,
            buttons & ((unsigned int)D_8008E5EC << (side << 4)),
            buttons & ((unsigned int)D_8008E5EE << (side << 4)), held);
        first = result_y.first < 0 ? -result_y.first : result_y.first;
        second = result_y.second < 0 ? -result_y.second : result_y.second;
        if (first >= second) {
            motion->y = result_y.first;
        } else {
            motion->y = result_y.second;
        }
        original_first = result_x.first;
        first = original_first;
        if (first < 0) first = -first;
        original_second = result_x.second;
        second = original_second;
        if (second < 0) second = -second;
        if (first >= second) {
            motion->x = original_first;
        } else {
            motion->x = original_second;
        }
    }
}

// FUNCTION: SBC1.BIN:0x8006A38C
int func_8006A38C(BpResetEntry *entry, int amount, unsigned int positive_input,
                  unsigned int negative_input, unsigned int held)
{
    int result = amount;
    int saved_amount;
    int timer;

    if (held) {
        if (entry->value_08 == 0) {
            if (result != 0 && ((result > 0 && !positive_input) ||
                                (result < 0 && !negative_input))) {
                entry->word_00 = 30;
                entry->word_04 = amount;
            }

            saved_amount = entry->word_04;
            if (saved_amount != 0 && ((saved_amount > 0 && negative_input) ||
                                      (saved_amount < 0 && positive_input))) {
                entry->value_08 = -1;
            }
        }

        saved_amount = entry->word_04;
        if (entry->value_08 != 0) {
            entry->value_08 = ((saved_amount > 0 && positive_input) ||
                               (saved_amount < 0 && negative_input)) ? -2 : -1;
        }
    }

    if (!held) {
        if (entry->word_00 <= 0) {
            goto expired;
        }
        if (entry->value_08 == -2) {
            entry->value_0a = -1;
            saved_amount = entry->word_04;
            result = saved_amount + saved_amount / 2;
        }
    }

    if (entry->word_00 > 0) {
        timer = entry->word_00 - 1;
    } else {
    expired:
        timer = 0;
    }
    entry->word_00 = timer;
    if (!held || timer == 0) {
        entry->word_00 = 0;
        entry->value_08 = 0;
        entry->word_04 = 0;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x8006A4C0
void func_8006A4C0(BpMotionPlayer *player)
{
    int i = 0;
    BpMotionState *motion = player->motion;
    int *history_b = motion->history_b;
    int *history_a = motion->history_a;

    do {
        *history_a = 0;
        *history_b = 0;
        history_b++;
        i++;
        history_a++;
    } while (i < 16);
}

// FUNCTION: SBC1.BIN:0x8006A4F4
void func_8006A4F4(int mode)
{
    int texture_index = 4;
    int texture_stride;
    int u;

    if (mode != 0) {
        D_8008FA88 = -1;
    } else {
        D_8008FA88 = 0;
    }

    __builtin_memcpy(D_8008FA78, D_8008B0F0, sizeof(D_8008B0F0));
    D_80090C0C = 0;
    D_8008FA78[4] = '"';

    SetPolyFT4(&D_8008FA50);
    D_8008FA50.r0 = 128;
    D_8008FA50.g0 = 128;
    D_8008FA50.b0 = 128;
    D_8008FA50.clut = GetClut(816, 464);
    D_8008FA50.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    D_8008FA50.v0 = 0;
    D_8008FA50.v1 = 0;
    D_8008FA50.v2 = 47;
    D_8008FA50.v3 = 47;
    u = texture_index * texture_stride;
    D_8008FA50.u0 = u;
    D_8008FA50.u1 = u + 47;
    D_8008FA50.u2 = u;
    D_8008FA50.u3 = u + 47;
}

// FUNCTION: SBC1.BIN:0x8006A638
int func_8006A638(GsOT *ot, BpPlayer *resource, unsigned int draw, int x, int y)
{
    BpDistancePlayer *player = (BpDistancePlayer *)resource;
    GsOT_TAG *tag = &ot->org[4];
    int distance;
    int value;
    int number_x = x + 88;
    int number_y = y + 80;

    distance = func_80087B34((short)(player->x - player->previous_x),
                             (short)(player->z - player->previous_z));
    value = (distance * 108000) / 170500;
    value = (value * 100) / 110;
    value = (value * 100) / 160;
    if (draw != 0) {
        func_80076794(tag, value, number_x, number_y);
        func_800758F8(tag, x + 112, number_y);
    }
    return distance;
}

// FUNCTION: SBC1.BIN:0x8006A78C
void func_8006A78C(GsOT *ot, unsigned int value, int first, int second)
{
    GsOT_TAG *tag = ot->org + 3;

    value /= 1000;
    second -= 104;
    if (value > 99) {
        value = 99;
    }
    func_800765D8(tag, value, first, second, 2);
}

// FUNCTION: SBC1.BIN:0x8006A7E0
void func_8006A7E0(GsOT *ot, int different)
{
    if (D_8008C698 != 0) {
        func_80075DFC(ot);
    }
    if (different == 0 && --D_8008C69C == 0) {
        D_8008C69C = 10;
        D_8008C698 = -(D_8008C698 == 0);
    }
}

// FUNCTION: SBC1.BIN:0x8006A860
int func_8006A860(GsOT *ot, int move_left, int position, int x, int y)
{
    if (move_left != 0) {
        position -= 4;
    } else {
        position += 4;
    }
    if (position < 80) {
        position = 80;
    }

    if (position > 160) {
        position = 160;
    }
    func_80075DA4(ot, position + x, y - 52);
    return position;
}

// FUNCTION: SBC1.BIN:0x8006A8C8
void func_8006A8C8(GsOT *ot, BpPlayer *player, int shift)
{
    SVECTOR v0, v1, v2, v3;
    long p, flag;
    CombSurfaceState *surface = &((CombSurfaceMotionPlayer *)player)->surface;
    int *position = &surface->x;
    int selected = ((CombSurfaceMotionPlayer *)player)->alternate_surface.word_18;
    POLY_FT4 *quad;
    long depth;
    int height;

    memset_800449E8((unsigned char *)&v0, 0, sizeof(v0));
    v0.vx = 96;
    v0.vy = 0;
    v0.vz = 96;
    memset_800449E8((unsigned char *)&v1, 0, sizeof(v1));
    v1.vx = 96;
    v1.vy = 0;
    v1.vz = -96;
    memset_800449E8((unsigned char *)&v2, 0, sizeof(v2));
    v2.vx = -96;
    v2.vy = 0;
    v2.vz = 96;
    v3 = D_8008B0FC;
    PushMatrix();
    SetRotMatrix(&D_80058EE0);
    quad = (POLY_FT4 *)D_80058ACC;
    *quad = D_8008FA50;
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((CombSurfaceMotionPlayer *)player)->alternate_surface.height;
    } else {
        height = surface->height;
    }
    height -= position[1];
    v0.vy = height;
    v1.vy = height;
    v2.vy = height;
    v3.vy = height;
    depth = RotTransPers4(&v0, &v1, &v2, &v3,
                         (long *)&quad->x0, (long *)&quad->x1,
                         (long *)&quad->x2, (long *)&quad->x3, &p, &flag);
    if (flag >= 0) {
        depth >>= shift;
        quad->code |= 2;
        ((GsOT_TAG *)quad)->p = ot->org[depth].p;
        ot->org[depth].p = (unsigned long)quad;
        quad++;
    }
    D_80058ACC = (PACKET *)quad;
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x8006AB38
int func_8006AB38(GsOT *ot, int *timer, int paused, BpSurfacePlayer *player,
                  GsDOBJ2 *object, int previous_angle, int show, int shift)
{
    GsRVIEW2 view;
    MATRIX matrix;
    VECTOR scale;
    BpMotionPlayer *rider = (BpMotionPlayer *)player;
    BpViewState *camera = (BpViewState *)rider->motion;
    VECTOR *position = &player->position;
    int full_size = 0;
    int state = camera->state;
    int old_state = camera->unknown_02;
    int index;
    int i;
    BpRenderEntry *entry;
    int angle;
    GsCOORDINATE2 *coord;
    int size;

    view.vpx = 0;
    view.vpy = 0;
    view.vpz = 0x200;
    view.vrx = 0;
    view.vry = 0;
    view.vrz = 0;
    view.rz = 0;
    view.super = 0;
    view.super->flg = 0;
    GsSetProjection(400);
    GsSetRefView2(&view);

    index = player->start;
    for (i = 0; i < 3; i++) {
        index = index < player->location.related[i] ? player->location.related[i] : index;
    }
    entry = &D_800909E0[index];
    for (i = 0; i < 3; i++) {
        index = index < entry->related[i] ? entry->related[i] : index;
    }
    entry = &D_800909E0[index];
    for (i = 0; i < 3; i++) {
        index = index < entry->related[i] ? entry->related[i] : index;
    }
    entry = &D_800909E0[index];
    angle = ratan2(position->vx - ((int *)entry->unknown_00)[0],
                   position->vz - ((int *)entry->unknown_00)[2]);
    angle -= ((BpMotionTransform *)camera)->rotation.vy;
    if (state == 1 || state == 5) {
        if (rider->reverse == 0) {
            angle -= rider->heading;
        } else {
            int reversed = angle + 0x800;
            angle = reversed - rider->heading;
        }
    }
    angle = (-angle << 20) >> 20;
    if (state != old_state) previous_angle = angle;
    index = 91;
    i = ((angle - previous_angle) << 20) >> 20;
    if (i > index) {
        angle = previous_angle + index;
    } else if (i < -index) {
        angle = previous_angle - index;
    }
    angle = (angle << 20) >> 20;

    coord = object->coord2;
    coord->coord = D_80058E20;
    RotMatrixZ(angle, &coord->coord);
    RotMatrixX(0x288, &coord->coord);
    coord->flg = 0;
    GsGetLw(coord, &matrix);
    GsSetLightMatrix(&matrix);
    if (*timer > 0) {
        size = *timer * 0x160;
        if (size > 0x1000) {
            size = 0x1000;
            full_size = -1;
        }
    } else {
        *timer = 0;
        size = 0;
    }
    scale.vx = size;
    scale.vy = size;
    scale.vz = size;
    ScaleMatrix(&coord->coord, &scale);
    coord->coord.t[0] = 3;
    coord->coord.t[1] = -80;
    coord->flg = 0;
    GsGetLs(coord, &matrix);
    GsSetLsMatrix(&matrix);
    GsSortObject4(object, ot, shift, (u_long *)(D_8008BEEC * 4 + 0x1F800000));

    if (!paused) {
        if (show == -1) {
            if (full_size == -1) {
                *timer = 30;
            } else if (*timer < 30) {
                (*timer)++;
            }
        } else {
            (*timer)--;
        }
    }
    GsSetProjection(*(unsigned short *)camera->unknown_0a);
    return angle;
}

// FUNCTION: SBC1.BIN:0x8006AF1C
void func_8006AF1C(GsOT *ot, CombHudEntry *entry, int *state, int direction, int shift, int extra)
{
    GsOT_TAG *tag = ot->org + 3;
    int value = *(int *)(entry->unknown + 0x14);

    if (direction < 0) {
        value = -value;
    } else if (direction == 0) {
        value = 0;
    }
    if (*state >= 0) {
        D_80058ACC = func_8007ABF8(tag, D_80058ACC, value, state, shift);
    }
    if (D_80090C0C != 0) {
        func_8006AFBC(ot, entry);
    }
}

// FUNCTION: SBC1.BIN:0x8006AFBC
void func_8006AFBC(GsOT *ot, CombHudEntry *entry)
{
    CombScoreLabels labels;
    char lines[14][32];
    int values[14];
    BpScore *score = (BpScore *)entry;
    int i;
    int x;
    int y;

    labels = D_8008B1AC;
    values[0] = score->total;
    values[1] = score->height_bonus;
    values[2] = score->reverse;
    values[3] = score->reverse_bonus;
    values[4] = score->move_bonus[0];
    values[5] = score->move_bonus[1];
    values[6] = score->duration_bonus;
    values[7] = score->heading_bonus;
    values[8] = score->rotation_bonus[0];
    values[9] = score->rotation_bonus[1];
    values[10] = score->combined_bonus;
    values[11] = score->distance_bonus;
    values[12] = score->unknown_07;
    values[13] = score->unknown_08[0];
    x = -152;
    y = -16;
    for (i = 0; i < 14; i++) {
        sprintf(lines[i], D_8008B1E4, labels.text[i], values[i]);
    }
    for (i = 0; i < 12; i++) {
        func_8008843C(ot->org + 3, D_80090C10, lines[i], x, y, 0);
        y += 8;
    }
}

// FUNCTION: SBC1.BIN:0x8006B174
void func_8006B174(GsOT *ot, BpScore *score, void *work, int different, int duration)
{
    SbcScoreLines lines;
    TILE tile;
    DR_MODE mode;
    GsOT_TAG *tag = &ot->org[3];
    BpFont *font = &D_80090A20[D_80090C1C];
    int height = D_80090A20[D_80090C1C].advance_y;
    unsigned char red = font->sprite.r0;
    unsigned char green = font->sprite.g0;
    unsigned char blue = font->sprite.b0;
    short brightness;
    int count;
    int i;
    int x;
    int y;

    if (*(int *)work < 0) {
        return;
    }
    if (*(int *)work < duration / 2) {
        brightness = *(int *)work * 10;
    } else {
        brightness = (duration - *(int *)work) * 10;
    }
    if (brightness > 128) {
        brightness = 128;
    }
    if (brightness < 0) {
        brightness = 0;
    }

    func_800887F8(D_80090C1C, -1, 128, 128, 128);
    for (i = 0; i < 2; i++) {
        lines.widths[i] = func_8006B56C((BpRunScore *)score, lines.text[i], i);
    }
    if (lines.widths[0] + lines.widths[1] >= 34) {
        count = 2;
    } else {
        count = 1;
        if (lines.widths[1]) {
            if (lines.widths[0]) {
                strcat(lines.text[0], D_8008B1EC);
                lines.widths[0]++;
            }
            lines.widths[0] += lines.widths[1];
            strcat(lines.text[0], lines.text[1]);
        }
    }

    for (i = 0; i < count; i++) {
        lines.widths[i] *= 8;
        x = -lines.widths[i] / 2;
        y = 72;
        if (i) {
            y += height;
        }
        font->sprite.r0 = brightness;
        font->sprite.g0 = brightness;
        font->sprite.b0 = brightness;
        func_8008843C(&ot->org[3], D_80090C1C, lines.text[i], x, y, 0);
        SetTile(&tile);
        tile.code |= 2;
        SetDrawMode(&mode, 0, 0, GetTPage(0, 2, 0, 0), 0);
        tile.x0 = x;
        tile.y0 = y;
        tile.w = lines.widths[i];
        tile.h = height;
        tile.r0 = brightness;
        tile.g0 = brightness;
        tile.b0 = brightness;
        *(TILE *)D_80058ACC = tile;
        ((GsOT_TAG *)D_80058ACC)->p = tag->p;
        tag->p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80089324(tag, &mode);
    }

    func_800887F8(D_80090C1C, 0, red, green, blue);
    if (!different) {
        if (*(int *)work < duration) {
            (*(int *)work)++;
        } else {
            *(int *)work = -1;
        }
    }
}

// FUNCTION: SBC1.BIN:0x8006B56C
int func_8006B56C(BpRunScore *run, char *text, int mode)
{
    char degrees[16];
    int value;

    text[0] = '\0';
    if (mode == 0) {
        if (run->score.reverse &&
            (*(int *)run->score.rotations || run->score.move_index[0] >= 0)) {
            __builtin_memcpy(text, D_8008B2A4, sizeof(D_8008B2A4));
        }
        if (run->score.reverse_bonus) {
            strcat(text, D_8008B2B0);
        }
        if (run->score.rotations[1]) {
            value = run->score.rotations[1] < 0;
            if (run->score.rotations[0]) {
                value += 2;
                if (run->score.combined_flag) {
                    value += 2;
                }
            }
            strcat(text, D_8008C6D4[value]);
        }
        value = run->score.rotations[0];
        if (value) {
            if (value < 0) {
                value = -value;
            }
            sprintf(degrees, D_8008B2BC, value * 180);
            strcat(text, degrees);
        }
    } else {
        value = run->score.move_index[0];
        if (value >= 0) {
            strcpy(text, D_8008C6A0[value]);
        }
        value = run->score.move_index[1];
        if (value >= 0) {
            strcat(text, D_8008B2C0);
            strcat(text, D_8008C6A0[value]);
        }
    }

    value = strlen(text);
    while (value && text[value - 1] == ' ') {
        text[value - 1] = '\0';
        value--;
    }
    return value;
}

// FUNCTION: SBC1.BIN:0x8006B76C
void func_8006B76C(GsOT *ot, void *data, int different)
{
    D_80058ACC = func_8007A2A8(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: SBC1.BIN:0x8006B7A8
void func_8006B7A8(GsOT *ot, int value, int *state, int shift, int extra)
{
    D_80090D90 = extra - 1;
    D_80058ACC = func_8007C354(&ot->org[3], D_80058ACC, value, state, shift);
}

// FUNCTION: SBC1.BIN:0x8006B800
void func_8006B800(GsOT *ot, void *data, int different)
{
    D_80058ACC = func_8007A9E0(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: SBC1.BIN:0x8006BA60
void func_8006BA60(GsOT *ot, void *work, int split, BpRunScore *scores,
                   int count, int dx, int dy, int mode, int penalty)
{
    int last = split;
    int *times = work;
    int i;
    int x;
    int y;
    int total;
    int left;

    if (last > 3) {
        last = 3;
    }
    left = -152;
    y = -84;
    total = 0;
    x = left + 34;
    switch (mode) {
    case -1:
    case 1:
    case 5:
        break;
    case 2:
    case 3:
    case 4:
        switch (mode) {
        case 2:
            total = penalty;
            break;
        case 3:
            for (i = 0; i < count; i++) {
                total += scores[i].score.total;
            }
            break;
        case 4:
            for (i = 0; i < count; i++) {
                total += scores[i].score.total;
            }
            total = func_8005EFF8(D_80090C44->selection, total, times[last] - times[0], penalty);
            break;
        }
        func_8007768C(ot, left + dx - 8, dy - 31, total, -1);
        do {
            func_800759B4(ot, left + dx, dy - 44, mode);
        } while (0);
        break;
    default:
        func_80076D9C(ot, x + dx, y + dy, times[last] - times[0]);
        x = left + 28;
        y += 13;
        for (i = 0; i < 3; i++) {
            if (i < last - 1 || split > 3 || i < last) {
                func_8007751C(ot, x, y, times[i + 1] - times[i]);
            } else {
                func_8008843C(&ot->org[3], D_80090C10, D_8008FA78, x, y, 0);
            }
            y += 9;
        }
        for (i = 0; i < count; i++) {
            total += scores[i].score.total;
        }
        func_8007768C(ot, left, -31, total, 0);
        do {
            func_800759B4(ot, left, -31, mode);
        } while (0);
        break;
    }
    last--;
    if (mode != -1) {
        if (last < 0) {
            last = 0;
        }
        func_80077AA8(ot, 76, -83, D_800909F8->words[3], D_800909F8->words[last],
                      D_800909F8->words[12]);
        do {
            func_80075C4C(ot, split);
        } while (0);
    }
}

// FUNCTION: SBC1.BIN:0x8006BF84
void func_8006BF84(int course, int direction)
{
    int limit;
    int list;
    int point;

    switch (course) {
    case 0:
    case 9:
    case 15:
        limit = 0x7FFF;
        break;
    default:
        limit = 0x200;
        break;
    }
    D_8008FA90 = limit;

    switch (course) {
    case 3:
        D_8008FA98[0] = D_8008C6F0;
        D_8008FAA0[0] = 2;
        D_8008FAA0[1] = 0;
        D_8008FA94 = 1;
        break;
    case 5:
        D_8008FA98[0] = D_8008C718;
        D_8008FA98[1] = D_8008C77C;
        D_8008FAA0[1] = 6;
        D_8008FAA0[0] = course;
        D_8008FA94 = 2;
        break;
    case 9:
        D_8008FA98[0] = D_8008C7F4;
        D_8008FAA0[0] = 3;
        D_8008FAA0[1] = 0;
        D_8008FA94 = 1;
        break;
    case 15:
        D_8008FA98[0] = D_8008C830;
        D_8008FA98[1] = D_8008C880;
        D_8008FAA0[0] = 4;
        D_8008FAA0[1] = 2;
        D_8008FA94 = 2;
        break;
    default:
        D_8008FAA0[0] = 0;
        D_8008FAA0[1] = 0;
        D_8008FA94 = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < D_8008FA94; list++) {
            for (point = 0; point < D_8008FAA0[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)D_8008FA98[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: SBC1.BIN:0x8006C198
void func_8006C198(SbcCoursePlayer *player)
{
    BpSurfaceState *current, *previous, *query;
    VECTOR *start, *end;
    int state;
    int speed;
    int course_angle;
    int direction;
    unsigned int buttons, old_buttons;
    int value, delta, active, input;

    state = player->state;
    active = player->active;
    input = player->input;
    speed = player->speed;
    direction = ratan2(player->velocity.vx, player->velocity.vz);
    buttons = player->current.kind;
    old_buttons = player->previous.kind;
    start = 0;
    end = 0;
    func_800717D0();
    previous = &player->previous;
    current = &player->current;
    query = &player->query;
    player->event = 0;

    if (state == 0) {
        if (previous->word_50 == -2 && !previous->mode && !active && !input) {
            int segment;

            delta = previous->surface;
            for (value = 0; value < D_8008FA94; value++) {
                if (D_8008FA98[value][0].index <= delta &&
                    delta <= D_8008FA98[value][D_8008FAA0[value] - 1].index) {
                    segment = func_8006CA8C(player, D_8008FA98[value],
                                            (VECTOR *)&previous->x, value, delta);
                    if (segment >= 0) {
                        player->list = value;
                        player->segment = segment;
                        break;
                    }
                }
            }
            if (value < D_8008FA94) {
                start = &D_8008FA98[player->list][player->segment].position;
                end = &D_8008FA98[player->list][player->segment + 1].position;
                course_angle = ratan2(end->vx - start->vx, end->vz - start->vz);
                delta = (course_angle - direction) << 20 >> 20;
                value = delta > 0 ? -1 : 1;
                delta = delta < 0 ? -delta : delta;
                if (delta <= 0x155) {
                    delta = (course_angle - player->heading) << 20 >> 20;
                    delta = delta < 0 ? -delta : delta;
                    delta = delta > 0x400 ? 0x800 - delta : delta;
                    if (delta >= 0x155) {
                        state = func_8006FDEC(start, end, (VECTOR *)&previous->x,
                                              (VECTOR *)&current->x);
                    } else if (!player->action) {
                        unsigned int pressed = (buttons ^ old_buttons) & buttons;
                        if ((pressed & D_8008E606) || (pressed & D_8008E602)) {
                            state = func_8006FDEC(start, end, (VECTOR *)&previous->x,
                                                  (VECTOR *)&current->x);
                            if (state == 3) {
                                if (pressed & D_8008E606) {
                                    state = 1;
                                    player->action = 1;
                                } else {
                                    state = 2;
                                    player->action = 2;
                                }
                            }
                        }
                    }
                    if (state) {
                        player->timer = 0;
                        player->balance = value;
                    }
                }
            }
        }
    } else {
        start = &D_8008FA98[player->list][player->segment].position;
        end = &D_8008FA98[player->list][player->segment + 1].position;
        course_angle = ratan2(end->vx - start->vx, end->vz - start->vz);
    }

    if (state) {
        current->word_50 = 0;
        query->y = 0x800;
        query->surface = -1;
        query->mode = 2;
        query->kind = 0;
        query->x = 0;
        query->z = 0;
        query->height = 0;
        query->word_18 = 0;
        query->word_54 = 0;
        query->word_50 = 0;

        if (state == 3) {
            value = player->balance;
            delta = value / 32;
            if (value) {
                if (value < 0)
                    delta -= 2;
                else
                    delta += 2;
            }
            if (buttons & D_8008E5F0) {
                if (value < 0)
                    delta--;
                else
                    delta = -1;
            } else if (buttons & D_8008E5F2) {
                if (value > 0)
                    delta++;
                else
                    delta = 1;
            } else if (!delta) {
                if (old_buttons & D_8008E5F0)
                    delta = -1;
                else if (old_buttons & D_8008E5F2)
                    delta = 1;
            }
            value += delta;
            player->balance = value;
        }

        player->course_angle = course_angle;
        delta = func_80070048(start, end, (VECTOR *)&current->x, (VECTOR *)&current->x, speed);
        player->speed = speed;
        player->velocity.vx = (speed >> 6) * (rsin(delta) >> 6);
        player->velocity.vz = (speed >> 6) * (rcos(delta) >> 6);
        func_8006F224((VECTOR *)&current->x, current->surface, current, 0);
        if (current->surface >= 0) {
            delta = func_8006F224((VECTOR *)&current->x, current->surface, query, 1);
            if (query->surface >= 0) {
                if (current->mode) {
                    value = player->acceleration.vy;
                    player->velocity.vy += value / 30;
                    current->y += (player->velocity.vy >> 4) / 30;
                    if (current->y >= delta)
                        current->mode = 0;
                }
                if (!current->mode) {
                    current->y = delta;
                    player->velocity.vy = 0;
                }
                current->word_50 = -2;
                query->word_18 = -1;
            } else {
                int limit = 100;
                value = current->height - current->y;
                if ((unsigned int)(current->mode - 1) < 2) {
                    if (value <= 0)
                        current->mode = 0;
                } else if (value <= limit) {
                    current->mode = 0;
                    if (value > 0)
                        current->y = current->height - (value >> 1);
                } else {
                    current->mode = 2;
                }
                current->word_50 = 0;
                player->velocity.vy = 0;
            }
            query->y = current->y;
            query->mode = current->mode;
            func_8007049C(player, (VECTOR *)&previous->x, (VECTOR *)&current->x, current->height);
            func_800709D4(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
        } else {
            query->word_18 = 0;
            *current = *previous;
        }

        if (current->x == end->vx && current->z == end->vz) {
            if (!current->mode && player->segment < D_8008FAA0[player->list] - 2)
                player->segment++;
            else
                state = 0;
        } else if (!current->mode) {
            if (state == 3)
                state = 0;
            delta = (course_angle - player->heading) << 20 >> 20;
            if (delta < 0) {
                delta = -delta;
                player->reverse = 0;
            } else {
                player->reverse = -1;
            }
            delta = delta > 0x400 ? 0x800 - delta : delta;
            if (delta >= 0x155) {
                value = !player->reverse ? 0x400 : -0x400;
                state = 3;
                player->heading = (course_angle + value) << 20 >> 20;
            }
        }
        player->acceleration.vx = 0;
        player->acceleration.vy = 0;
        player->acceleration.vz = 0;
    } else {
        func_8006CB9C(player, player->status);
    }
    player->previous_event = player->event;
    player->current.surface = current->surface;
    player->location.entry = &D_800909E0[current->surface];
    player->location.related[0] = player->location.entry->related[0];
    player->location.related[1] = player->location.entry->related[1];
    player->location.related[2] = player->location.entry->related[2];
    player->location.x = ((int *)player->location.entry)[0];
    player->location.y = ((int *)player->location.entry)[1];
    player->location.z = ((int *)player->location.entry)[2];
    if (!current->word_50) {
        state = 0;
        player->course_angle = 0;
        player->balance = 0;
    }
    player->state = state;
    current->kind = buttons;
}

// FUNCTION: SBC1.BIN:0x8006CA8C
int func_8006CA8C(SbcCoursePlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index)
{
    int unused[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (D_8008FAA0[list] - 1 > 0) {
        do {
            if (points[segment].index <= index && index <= points[segment + 1].index) {
                matched = func_8006FDEC(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < D_8008FAA0[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: SBC1.BIN:0x8006DBC0
unsigned int func_8006DBC0(BpModelObject *object, SVECTOR *point, BpSurfaceState *surface)
{
    unsigned int *primitive = object->primitives;
    SVECTOR *vertices = object->vertices;
    unsigned int count = object->primitive_count;
    VECTOR *normal = (VECTOR *)surface->normal;
    /* The four vertices occupy offset and the following 24 bytes. */
    SVECTOR *triangle = &surface->offset;
    VECTOR cross, edge, delta;
    unsigned int i;
    int j, remaining;
    int x, y, z, min, max;
    int height, index;

    PushMatrix();
    for (i = 0; i < count; i++) {
        switch (*primitive >> 24) {
        case 0x20:
            triangle[0] = vertices[((unsigned short *)primitive)[5]];
            triangle[1] = vertices[((unsigned short *)primitive)[6]];
            triangle[2] = vertices[((unsigned short *)primitive)[7]];
            primitive += 4;
            break;
        case 0x24:
            triangle[0] = vertices[((unsigned short *)primitive)[9]];
            triangle[1] = vertices[((unsigned short *)primitive)[10]];
            triangle[2] = vertices[((unsigned short *)primitive)[11]];
            primitive += 6;
            break;
        case 0x30:
            triangle[0] = vertices[((unsigned short *)primitive)[5]];
            triangle[1] = vertices[((unsigned short *)primitive)[7]];
            triangle[2] = vertices[((unsigned short *)primitive)[9]];
            primitive += 5;
            break;
        case 0x34:
            triangle[0] = vertices[((unsigned short *)primitive)[9]];
            triangle[1] = vertices[((unsigned short *)primitive)[11]];
            triangle[2] = vertices[((unsigned short *)primitive)[13]];
            primitive += 7;
            break;
        case 0x28:
            triangle[0] = vertices[((unsigned short *)primitive)[5]];
            triangle[1] = vertices[((unsigned short *)primitive)[6]];
            triangle[2] = vertices[((unsigned short *)primitive)[7]];
            primitive += 5;
            break;
        case 0x2C:
            triangle[0] = vertices[((unsigned short *)primitive)[11]];
            triangle[1] = vertices[((unsigned short *)primitive)[12]];
            triangle[2] = vertices[((unsigned short *)primitive)[13]];
            primitive += 8;
            break;
        case 0x38:
            triangle[0] = vertices[((unsigned short *)primitive)[5]];
            triangle[1] = vertices[((unsigned short *)primitive)[7]];
            triangle[2] = vertices[((unsigned short *)primitive)[9]];
            primitive += 6;
            break;
        case 0x3C:
            triangle[0] = vertices[((unsigned short *)primitive)[9]];
            triangle[1] = vertices[((unsigned short *)primitive)[11]];
            triangle[2] = vertices[((unsigned short *)primitive)[13]];
            primitive += 9;
            break;
        case 0x21:
            triangle[0] = vertices[((unsigned short *)primitive)[4]];
            triangle[1] = vertices[((unsigned short *)primitive)[5]];
            triangle[2] = vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x25:
            triangle[0] = vertices[((unsigned short *)primitive)[10]];
            triangle[1] = vertices[((unsigned short *)primitive)[11]];
            triangle[2] = vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x31:
            triangle[0] = vertices[((unsigned short *)primitive)[8]];
            triangle[1] = vertices[((unsigned short *)primitive)[9]];
            triangle[2] = vertices[((unsigned short *)primitive)[10]];
            primitive += 6;
            break;
        case 0x35:
            triangle[0] = vertices[((unsigned short *)primitive)[14]];
            triangle[1] = vertices[((unsigned short *)primitive)[15]];
            triangle[2] = vertices[((unsigned short *)primitive)[16]];
            primitive += 9;
            break;
        case 0x29:
            triangle[0] = vertices[((unsigned short *)primitive)[4]];
            triangle[1] = vertices[((unsigned short *)primitive)[5]];
            triangle[2] = vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x2D:
            triangle[0] = vertices[((unsigned short *)primitive)[12]];
            triangle[1] = vertices[((unsigned short *)primitive)[13]];
            triangle[2] = vertices[((unsigned short *)primitive)[14]];
            primitive += 8;
            break;
        case 0x39:
            triangle[0] = vertices[((unsigned short *)primitive)[10]];
            triangle[1] = vertices[((unsigned short *)primitive)[11]];
            triangle[2] = vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x3D:
            triangle[0] = vertices[((unsigned short *)primitive)[18]];
            triangle[1] = vertices[((unsigned short *)primitive)[19]];
            triangle[2] = vertices[((unsigned short *)primitive)[20]];
            primitive += 11;
            break;
        }

        x = triangle[0].vx;
        y = triangle[1].vx;
        z = triangle[2].vx;
        min = y;
        if (x <= min)
            min = x;
        max = z;
        if (min <= max)
            max = min;
        min = max;
        max = x;
        if (max < y)
            max = y;
        if (max < z)
            max = z;
        x = point->vx;
        if (x < min || x > max)
            continue;

        x = triangle[0].vz;
        y = triangle[1].vz;
        z = triangle[2].vz;
        min = y;
        if (x <= min)
            min = x;
        max = z;
        if (min <= max)
            max = min;
        min = max;
        max = x;
        if (max < y)
            max = y;
        if (max < z)
            max = z;
        j = point->vz;
        if (j < min || j > max)
            continue;

        /* Close the triangle for the three XZ edge tests. */
        triangle[3] = triangle[0];
        edge.vy = 0;
        delta.vy = 0;
        j = 0;
        remaining = 3;
        for (; j < 3; j++) {
            edge.vx = triangle[j + 1].vx - triangle[j].vx;
            edge.vz = triangle[j + 1].vz - triangle[j].vz;
            delta.vx = point->vx - triangle[j].vx;
            delta.vz = point->vz - triangle[j].vz;
            SBC_OUTER_PRODUCT(&edge, &delta, &cross);
            if (cross.vy < 0)
                break;
            if (cross.vy == 0 && --remaining == 0)
                break;
        }
        if (j >= 3)
            break;
    }

    if (i < count) {
        edge.vx = triangle[1].vx - triangle[0].vx;
        edge.vy = triangle[1].vy - triangle[0].vy;
        edge.vz = triangle[1].vz - triangle[0].vz;
        delta.vx = triangle[2].vx - triangle[1].vx;
        delta.vy = triangle[2].vy - triangle[1].vy;
        delta.vz = triangle[2].vz - triangle[1].vz;
        SBC_OUTER_PRODUCT(&edge, &delta, &cross);

        x = cross.vx;
        x = x < 0 ? -x : x;
        y = cross.vy;
        y = y < 0 ? -y : y;
        z = cross.vz;
        z = z < 0 ? -z : z;
        max = x;
        if (max < y)
            max = y;
        max = z > max ? z : max;
        /* Scale the cross product before normalization. */
        if (max >= 0x4000) {
            max >>= 14;
            for (x = 0; x < 16; x++) {
                if (max == 0) {
                    cross.vx >>= x;
                    cross.vy >>= x;
                    cross.vz >>= x;
                    break;
                }
                max >>= 1;
            }
        }
        VectorNormal(&cross, &cross);
        x = cross.vx;
        y = cross.vy;
        z = cross.vz;
        normal->vx = x;
        normal->vy = y;
        normal->vz = z;
        y = y ? y : 1;
        height = (x * (triangle[0].vx - point->vx) + y * triangle[0].vy +
                  z * (triangle[0].vz - point->vz)) / y;
        index = i;
    } else {
        height = 0;
        index = -1;
        normal->vx = 0;
        normal->vy = 0;
        normal->vz = 0;
        normal->pad = 0;
    }
    if (height > 32767)
        height = 32767;
    else if (height < -32768)
        height = -32768;
    PopMatrix();
    return ((unsigned int)height << 16) | (index & 0xFFFF);
}

// FUNCTION: SBC1.BIN:0x8006E7C8
int func_8006E7C8(BpPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode)
{
    BpRenderEntry *entry = &D_800909E0[entry_index];
    BpCollisionEntries entries = {entry_index, entry->related[0], entry->related[1],
                                 entry->related[2]};
    SVECTOR local_start;
    SVECTOR local_end;
    SVECTOR hit_starts[4];
    SVECTOR hit_ends[4];
    SVECTOR movement;
    SVECTOR edge;
    int surface;
    int best;
    int selected;
    int i;
    int distance;
    BpCollisionModel *model;
    BpCollisionGeometry *geometry;

    best = -1;
    selected = -1;
    surface = 0;
    i = 0;
    do {
        int candidate_index = *(int *)((char *)&entries + i * sizeof(int));

        if (candidate_index >= 0) {
            entry = &D_800909E0[candidate_index];
            local_start.vx = start->vx - ((int *)entry->unknown_00)[0];
            local_start.vy = start->vy - ((int *)entry->unknown_00)[1];
            local_start.vz = start->vz - ((int *)entry->unknown_00)[2];
            local_end.vx = end->vx - ((int *)entry->unknown_00)[0];
            local_end.vy = end->vy - ((int *)entry->unknown_00)[1];
            local_end.vz = end->vz - ((int *)entry->unknown_00)[2];
            switch (mode) {
            case 0: {
                SVECTOR *segment_start = &local_start;

                geometry = (*(BpCollisionModel **)(entry->unknown_12 + 0xE))->geometry;
                distance = func_8006EB20(geometry, segment_start, &local_end,
                                         &hit_starts[i], &hit_ends[i], 1);
                if (distance >= 0 && best < distance) {
                    best = distance;
                    selected = i;
                }
                surface = *(short *)((char *)player + 0x730);
                break;
            }
            case 1:
                geometry = 0;
                model = *(BpCollisionModel **)(entry->unknown_12 + 0x1A);
                if (model != 0) {
                    geometry = model->geometry;
                }
                if (geometry != 0) {
                    distance = func_8006EB20(geometry, &local_start, &local_end,
                                             &hit_starts[i], &hit_ends[i], 0);
                    if (distance >= 0 && (best < 0 || distance < best)) {
                        best = distance;
                        selected = i;
                    }
                    surface = *(short *)((char *)player + 0x732);
                }
                break;
            }
        }
        i++;
    } while (i < 4);
    if (selected >= 0) {
        movement.vx = end->vx - start->vx;
        movement.vy = end->vy - start->vy;
        movement.vz = end->vz - start->vz;
        edge.vx = hit_ends[selected].vx - hit_starts[selected].vx;
        edge.vy = hit_ends[selected].vy - hit_starts[selected].vy;
        edge.vz = hit_ends[selected].vz - hit_starts[selected].vz;
        switch (surface) {
        case 6:
        case 30:
        case 76:
            func_800728C0(player, &movement, &edge, surface);
            break;
        default:
            func_80071F58(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: SBC1.BIN:0x8006EB20
int func_8006EB20(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode)
{
    BpModelObject *object = (BpModelObject *)geometry;
    unsigned int *primitive;
    unsigned int count, i;
    SVECTOR *vertices;
    SVECTOR hit;
    SVECTOR *triangle[4];
    int j, dx, dz, distance;
    int best = -1;

    primitive = object->primitives;
    count = object->primitive_count;
    vertices = object->vertices;
    for (i = 0; i < count; i++) {
        switch (*primitive >> 24) {
        case 0x20:
            triangle[0] = &vertices[((unsigned short *)primitive)[5]];
            triangle[1] = &vertices[((unsigned short *)primitive)[6]];
            triangle[2] = &vertices[((unsigned short *)primitive)[7]];
            primitive += 4;
            break;
        case 0x24:
            triangle[0] = &vertices[((unsigned short *)primitive)[9]];
            triangle[1] = &vertices[((unsigned short *)primitive)[10]];
            triangle[2] = &vertices[((unsigned short *)primitive)[11]];
            primitive += 6;
            break;
        case 0x30:
            triangle[0] = &vertices[((unsigned short *)primitive)[5]];
            triangle[1] = &vertices[((unsigned short *)primitive)[7]];
            triangle[2] = &vertices[((unsigned short *)primitive)[9]];
            primitive += 5;
            break;
        case 0x34:
            triangle[0] = &vertices[((unsigned short *)primitive)[9]];
            triangle[1] = &vertices[((unsigned short *)primitive)[11]];
            triangle[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 7;
            break;
        case 0x28:
            triangle[0] = &vertices[((unsigned short *)primitive)[5]];
            triangle[1] = &vertices[((unsigned short *)primitive)[6]];
            triangle[2] = &vertices[((unsigned short *)primitive)[7]];
            primitive += 5;
            break;
        case 0x2C:
            triangle[0] = &vertices[((unsigned short *)primitive)[11]];
            triangle[1] = &vertices[((unsigned short *)primitive)[12]];
            triangle[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 8;
            break;
        case 0x38:
            triangle[0] = &vertices[((unsigned short *)primitive)[5]];
            triangle[1] = &vertices[((unsigned short *)primitive)[7]];
            triangle[2] = &vertices[((unsigned short *)primitive)[9]];
            primitive += 6;
            break;
        case 0x3C:
            triangle[0] = &vertices[((unsigned short *)primitive)[9]];
            triangle[1] = &vertices[((unsigned short *)primitive)[11]];
            triangle[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 9;
            break;
        case 0x21:
            triangle[0] = &vertices[((unsigned short *)primitive)[4]];
            triangle[1] = &vertices[((unsigned short *)primitive)[5]];
            triangle[2] = &vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x25:
            triangle[0] = &vertices[((unsigned short *)primitive)[10]];
            triangle[1] = &vertices[((unsigned short *)primitive)[11]];
            triangle[2] = &vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x31:
            triangle[0] = &vertices[((unsigned short *)primitive)[8]];
            triangle[1] = &vertices[((unsigned short *)primitive)[9]];
            triangle[2] = &vertices[((unsigned short *)primitive)[10]];
            primitive += 6;
            break;
        case 0x35:
            triangle[0] = &vertices[((unsigned short *)primitive)[14]];
            triangle[1] = &vertices[((unsigned short *)primitive)[15]];
            triangle[2] = &vertices[((unsigned short *)primitive)[16]];
            primitive += 9;
            break;
        case 0x29:
            triangle[0] = &vertices[((unsigned short *)primitive)[4]];
            triangle[1] = &vertices[((unsigned short *)primitive)[5]];
            triangle[2] = &vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x2D:
            triangle[0] = &vertices[((unsigned short *)primitive)[12]];
            triangle[1] = &vertices[((unsigned short *)primitive)[13]];
            triangle[2] = &vertices[((unsigned short *)primitive)[14]];
            primitive += 8;
            break;
        case 0x39:
            triangle[0] = &vertices[((unsigned short *)primitive)[10]];
            triangle[1] = &vertices[((unsigned short *)primitive)[11]];
            triangle[2] = &vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x3D:
            triangle[0] = &vertices[((unsigned short *)primitive)[18]];
            triangle[1] = &vertices[((unsigned short *)primitive)[19]];
            triangle[2] = &vertices[((unsigned short *)primitive)[20]];
            primitive += 11;
            break;
        }

        triangle[3] = triangle[0];
        if (mode == 1) {
            for (j = 0; j < 3; j++) {
                if (func_80071C58(triangle[j], triangle[j + 1], start, end, &hit) == -1) {
                    dx = triangle[j]->vx - triangle[j + 1]->vx;
                    dz = triangle[j]->vz - triangle[j + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (distance > best || best < 0) {
                        *hit_start = *triangle[j];
                        *hit_end = *triangle[j + 1];
                        best = distance;
                    }
                }
            }
        } else {
            for (j = 0; j < 3; j++) {
                if (func_80071C58(triangle[j + 1], triangle[j], start, end, &hit) == -1) {
                    dx = triangle[j]->vx - triangle[j + 1]->vx;
                    dz = triangle[j]->vz - triangle[j + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (distance < best || best < 0) {
                        *hit_start = *triangle[j + 1];
                        *hit_end = *triangle[j];
                        best = distance;
                    }
                }
            }
        }
    }
    return best;
}

// FUNCTION: SBC1.BIN:0x8006F138
int func_8006F138(BpSurfacePlayer *player)
{
    BpSurfaceState query;
    int result;
    int surface;

    query.y = 0x800;
    query.surface = -1;
    query.kind = 0;
    query.x = 0;
    query.z = 0;
    query.mode = 2;
    query.height = 0;
    query.word_18 = 0;
    query.word_54 = 0;
    query.word_50 = 0;
    func_8006F224(&player->position, player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        player->surface = surface;
        player->location.entry = &D_800909E0[surface];
        player->location.related[0] = player->location.entry->related[0];
        player->location.related[1] = player->location.entry->related[1];
        player->location.related[2] = player->location.entry->related[2];
        player->location.x = ((int *)player->location.entry->unknown_00)[0];
        player->location.y = ((int *)player->location.entry->unknown_00)[1];
        result = -1;
        player->location.z = ((int *)player->location.entry->unknown_00)[2];
    } else {
        result = 0;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x8006F224
int func_8006F224(VECTOR *position, int start, BpSurfaceState *surface, int mode)
{
    VECTOR local_position;
    BpRenderEntry *entry;
    int result;
    int i;

    entry = &D_800909E0[start];
    local_position = *position;
    result = func_8006D8BC(&local_position, start, surface, mode);
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->related[2 - i] >= 0) {
                result = func_8006D8BC(&local_position, entry->related[2 - i], surface, mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x8006F318
void func_8006F318(BpSurfaceState *surface, VECTOR *position)
{
    BpRenderEntry *entry;
    int nx, ny, nz;
    VECTOR squared;
    unsigned int length;
    int magnitude, shift;
    int square_z;
    int dot;
    int dx, dy, dz;
    int denominator;

    entry = &D_800909E0[surface->surface];
    nx = surface->normal[0];
    ny = surface->normal[1];
    nz = surface->normal[2];
    memset_800449E8((unsigned char *)&squared, 0, sizeof(squared));
    squared.vx = nx;
    squared.vy = ny;
    squared.vz = nz;
    __asm__ volatile (
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "nop\n\t"
        "nop\n\t"
        "cop2 0xA00428\n\t"
        "swc2 $25, 0(%0)\n\t"
        "swc2 $26, 4(%0)\n\t"
        "swc2 $27, 8(%0)"
        : : "r" (&squared) : "memory");
    square_z = squared.vz;
    dot = nx * (surface->offset.vx - (surface->x - ((int *)entry->unknown_00)[0]))
        + ny * (surface->offset.vy - (surface->y - ((int *)entry->unknown_00)[1]))
        + nz * (surface->offset.vz - (surface->z - ((int *)entry->unknown_00)[2]));
    /* Preserve the arithmetic scheduling across this scope. */
    do {
        length = squared.vx + squared.vy + square_z;
        magnitude = dot;
        if (dot < 0)
            magnitude = -dot;
    } while (0);

    if (length >= 16) {
        shift = 4;
        if (magnitude > 4096 && length > 4096)
            shift = 8;
    } else {
        shift = 0;
    }
    dot >>= shift;
    denominator = length >> shift;
    dx = nx * dot / denominator;
    dy = ny * dot / denominator;
    dz = nz * dot / denominator;
    position->vx = surface->x + dx;
    position->vy = surface->y + dy;
    position->vz = surface->z + dz;
}

// FUNCTION: SBC1.BIN:0x8006F574
void func_8006F574(BpSurfaceState *surface, SVECTOR *delta, SVECTOR *result)
{
    BpSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    BpRenderEntry *entry = &D_800909E0[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    func_8006F318(&moved, &projected);

    displacement.vx = projected.vx - origin.vx;
    displacement.vy = projected.vy - origin.vy;
    displacement.vz = projected.vz - origin.vz;
    correction.vx = displacement.vx - delta->vx;
    correction.vy = displacement.vy - delta->vy;
    correction.vz = displacement.vz - delta->vz;
    result->vx = displacement.vx + correction.vx;
    result->vy = displacement.vy + correction.vy;
    result->vz = displacement.vz + correction.vz;
}

// FUNCTION: SBC1.BIN:0x8006F708
unsigned int func_8006F708(BpSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int nx, ny, nz;
    BpRenderEntry *entry = &D_800909E0[surface->surface];
    int height, height_x, height_z;
    int angle_x, angle_z;

    nx = surface->normal[0];
    ny = surface->normal[1];
    nz = surface->normal[2];
    memset_800449E8((unsigned char *)&origin, 0, sizeof(origin));
    origin.vx = surface->x - ((int *)entry->unknown_00)[0];
    origin.vy = 0;
    origin.vz = surface->z - ((int *)entry->unknown_00)[2];
    sample = origin;
    ny = ny ? ny : 1;

    height = (nx * (surface->offset.vx - sample.vx) +
              ny * surface->offset.vy +
              nz * (surface->offset.vz - sample.vz)) / ny;

    sample.vx += 64;
    height_x = (nx * (surface->offset.vx - sample.vx) +
                ny * surface->offset.vy +
                nz * (surface->offset.vz - sample.vz)) / ny;

    sample.vx -= 64;
    sample.vz += 64;
    height_z = (nx * (surface->offset.vx - sample.vx) +
                ny * surface->offset.vy +
                nz * (surface->offset.vz - sample.vz)) / ny;

    angle_x = (ratan2(height_x - height, 64) << 20) >> 20;
    angle_z = ratan2(height_z - height, 64) << 20;
    return ((unsigned int)angle_x << 16) | ((angle_z >> 20) & 0xFFFF);
}

// FUNCTION: SBC1.BIN:0x8006F980
int func_8006F980(BpSurfaceState *surface, int heading)
{
    SVECTOR sample;
    SVECTOR relative;
    int normal_y;
    int normal_x;
    int normal_z;
    BpRenderEntry *entry;
    int first_height;
    int second_height;
    int angle;

    normal_y = surface->normal[1];
    normal_x = surface->normal[0];
    normal_z = surface->normal[2];
    entry = &D_800909E0[surface->surface];
    memset_800449E8((unsigned char *)&relative, 0, sizeof(relative));
    relative.vx = surface->x - ((int *)entry->unknown_00)[0];
    relative.vy = 0;
    relative.vz = surface->z - ((int *)entry->unknown_00)[2];
    sample = relative;
    normal_y = normal_y ? normal_y : 1;
    first_height = (normal_x * (surface->offset.vx - sample.vx) +
                    normal_y * surface->offset.vy +
                    normal_z * (surface->offset.vz - sample.vz)) / normal_y;
    sample.vx -= (rsin((short)heading) << 8) >> 12;
    sample.vz -= (rcos((short)heading) << 8) >> 12;
    second_height = (normal_x * (surface->offset.vx - sample.vx) +
                     normal_y * surface->offset.vy +
                     normal_z * (surface->offset.vz - sample.vz)) / normal_y;
    angle = ratan2(second_height - first_height, 256);
    return (angle << 20) >> 20;
}

// FUNCTION: SBC1.BIN:0x8006FBA0
int func_8006FBA0(BpPlayer *player, BpSurfaceState *start, BpSurfaceState *end)
{
    BpRenderEntry *entry;
    BpSurfaceState *surface = (BpSurfaceState *)(player->unknown_0000 + 0x130);
    int result = 0;
    VECTOR *end_position = (VECTOR *)&end->x;
    VECTOR *start_position = (VECTOR *)&start->x;
    int entry_index = start->surface;
    int previous = start->word_50;
    int margin = *(int *)(player->unknown_0200 + 0x46F8);
    int tolerance = D_8008FA90;
    int height;
    int i;
    int limit;

    entry = &D_800909E0[entry_index];
    end->word_50 = 0;
    surface->y = 0x800;
    surface->surface = -1;
    surface->mode = 2;
    surface->kind = 0;
    surface->x = 0;
    surface->z = 0;
    surface->height = 0;
    surface->word_18 = 0;
    surface->word_54 = 0;
    surface->word_50 = 0;
    height = func_8006D8BC(end_position, entry_index, surface, 1);
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->related[i] >= 0) {
                height = func_8006D8BC(end_position, entry->related[i], surface, 1);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
        if (surface->surface < 0) {
            return result;
        }
    }
    if (surface->height < end->height) {
        limit = end_position->vy;
        if (end->height < limit) {
            limit = end->height;
        }
        if (previous == -2 || start_position->vy < height) {
            surface->word_18 = -1;
            end->word_50 = -2;
        } else if (limit - margin > height + tolerance) {
            end->word_50 = -1;
        } else if (start->word_50 == 0) {
            result = func_8006E7C8(player, start_position, end_position, entry_index, 1);
        } else {
            if (height + tolerance < start_position->vy - margin) {
                result = -1;
                *(int *)(player->unknown_0200 + 0x46E0) = 0;
                *(int *)(player->unknown_0200 + 0x46E4) = 0;
                *(int *)(player->unknown_0200 + 0x46E8) = 0;
            }
            end->word_50 = -1;
        }
    } else {
        end->word_50 = -2;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x8006FDEC
int func_8006FDEC(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection)
{
    VECTOR segment;
    VECTOR offset;
    VECTOR squares;
    long heading;
    long point_heading;
    long length;
    long distance;
    int result;
    int x;
    int z;

    memset_800449E8((unsigned char *)&offset, 0, sizeof(VECTOR));
    offset.vx = end->vx - start->vx;
    offset.vy = end->vy - start->vy;
    offset.vz = end->vz - start->vz;
    segment = offset;
    memset_800449E8((unsigned char *)&squares, 0, sizeof(VECTOR));
    squares.vx = position->vx - start->vx;
    squares.vy = position->vy - start->vy;
    squares.vz = position->vz - start->vz;
    offset = squares;
    result = 0;
    heading = ratan2(segment.vx, segment.vz);
    point_heading = ratan2(offset.vx, offset.vz);
    __asm__ volatile (
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "nop\n\tnop\n\t"
        "cop2 0xA00428\n\t"
        "swc2 $25, 0(%1)\n\t"
        "swc2 $26, 4(%1)\n\t"
        "swc2 $27, 8(%1)"
        : : "r" (&segment), "r" (&squares) : "memory");
    /* These scopes preserve the reference register allocation. */
    do {
        length = SquareRoot0(squares.vx + squares.vz);
    } while (0);
    __asm__ volatile (
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "nop\n\tnop\n\t"
        "cop2 0xA00428\n\t"
        "swc2 $25, 0(%1)\n\t"
        "swc2 $26, 4(%1)\n\t"
        "swc2 $27, 8(%1)"
        : : "r" (&offset), "r" (&squares) : "memory");
    distance = SquareRoot0(squares.vx + squares.vz);
    distance = distance * (rcos(point_heading - heading) >> 6) >> 6;
    if (distance > 0 && distance < length) {
        do {
            if (projection != 0) {
                x = distance * rsin(heading) >> 12;
                z = distance * rcos(heading) >> 12;
                projection->vx = start->vx + x;
                projection->vz = start->vz + z;
            }
        } while (0);
        result = 3;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80070048
int func_80070048(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed)
{
    VECTOR segment;
    VECTOR offset;
    VECTOR squares;
    VECTOR *offset_ptr = &offset;
    long heading;
    long point_heading;
    long length;
    long distance;
    int advance;
    int x;
    int z;

    memset_800449E8((unsigned char *)offset_ptr, 0, sizeof(VECTOR));
    offset.vx = end->vx - start->vx;
    offset.vy = end->vy - start->vy;
    offset.vz = end->vz - start->vz;
    segment = offset;
    memset_800449E8((unsigned char *)&squares, 0, sizeof(VECTOR));
    squares.vx = position->vx - start->vx;
    squares.vy = position->vy - start->vy;
    squares.vz = position->vz - start->vz;
    offset = squares;
    heading = ratan2(segment.vx, segment.vz);
    point_heading = ratan2(offset.vx, offset.vz);
    advance = (speed >> 4) / 30;
    __asm__ volatile (
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "nop\n\tnop\n\t"
        "cop2 0xA00428\n\t"
        "swc2 $25, 0(%1)\n\t"
        "swc2 $26, 4(%1)\n\t"
        "swc2 $27, 8(%1)"
        : : "r" (&segment), "r" (&squares) : "memory");
    length = SquareRoot0(squares.vx + squares.vz);
    __asm__ volatile (
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "nop\n\tnop\n\t"
        "cop2 0xA00428\n\t"
        "swc2 $25, 0(%1)\n\t"
        "swc2 $26, 4(%1)\n\t"
        "swc2 $27, 8(%1)"
        : : "r" (offset_ptr), "r" (&squares) : "memory");
    distance = SquareRoot0(squares.vx + squares.vz);
    distance = distance * (rcos(point_heading - heading) >> 6) >> 6;
    distance += advance;
    if (distance <= 0) {
        projection->vx = start->vx;
        projection->vz = start->vz;
    } else {
        if (distance < length) {
            x = advance * rsin(heading) >> 12;
            z = advance * rcos(heading) >> 12;
            projection->vx = position->vx + x;
            projection->vz = position->vz + z;
        } else {
            projection->vx = end->vx;
            projection->vz = end->vz;
        }
    }
    return heading;
}

// FUNCTION: SBC1.BIN:0x80070304
void func_80070304(unsigned char *scene, SbcGeometryHeader *geometry)
{
    D_800909E0 = (BpRenderEntry *)(scene + 8);
    D_8008FAA8 = (unsigned char *)geometry + geometry->offset_08;
    D_8008FAAC = (unsigned char *)geometry + geometry->offset_0c;
    D_8008FAB0 = geometry->count_04;
    D_8008FAB4 = geometry->count_06;
}

// FUNCTION: SBC1.BIN:0x80070350
void func_80070350(void)
{
    int i;
    SbcCourseRecord *record;

    i = 0;
    D_8008FAB8 = 0;
    D_8008FAC8 = D_8008C8A8[D_80090C44->selection];
    record = D_8008FAC8;
    do {
        i++;
        record->active = ~record->value >> 31;
        record++;
    } while (i < 2);
    D_8008FABC = 0;
    D_8008FAC0 = -1;
    D_8008FAC4 = 0;
    D_80090BF8 = 0;
    switch (D_80090C44->selection) {
    case 0:
        D_80090C08 = 1;
        D_80090C18 = 1;
        break;
    case 1:
        D_80090C08 = 1;
        D_80090C18 = 4;
        break;
    case 10:
        D_80090C08 = 3;
        D_80090C18 = 3;
        break;
    case 14:
        D_80090C08 = 76;
        D_80090C18 = 76;
        break;
    default:
        D_80090C08 = 1;
        D_80090C18 = 4;
        break;
    }
    func_800717D0();
}

// FUNCTION: SBC1.BIN:0x8007049C
unsigned short func_8007049C(SbcCoursePlayer *player, VECTOR *previous, VECTOR *current, int height)
{
    VECTOR a, b, hit;
    SVECTOR movement, edge;
    SbcContactState *contact = (SbcContactState *)((char *)player + 0x734);
    BpRenderEntry *entry = player->location.entry;
    unsigned short *indices = *(unsigned short **)(entry->unknown_12 + 6);
    unsigned short count = *(unsigned short *)(entry->unknown_12 + 2);
    short mode = *(signed char *)((char *)player + 0x4916);
    int result = 0;
    int flag = 0;
    int state = *(int *)((char *)player + 0x48B0);
    int i, speed;

    movement.vx = current->vx - previous->vx;
    movement.vy = 0;
    movement.vz = current->vz - previous->vz;
    if (((SbcBoardPlayer *)player)->reverse == 0)
        ratan2(-movement.vx, -movement.vz);
    else
        ratan2(movement.vx, movement.vz);

    speed = func_80087B34(movement.vx, movement.vz) * 108000 / 170500;
    if (speed < D_8008FABC && mode <= 0)
        D_8008FABC = speed;

    for (i = 0; i < count; i++) {
        SbcCourseEdge *segment = &D_8008FAAC[indices[i]];
        SbcCourseVertex *first, *second;
        int surface;
        int j, status, limit;

        if (D_8008C514 != -1) {
            first = &D_8008FAA8[segment->first];
            second = &D_8008FAA8[segment->second];
        } else {
            first = &D_8008FAA8[segment->second];
            second = &D_8008FAA8[segment->first];
        }
        surface = segment->surface;
        if (!result && segment->first == segment->second) {
            if (contact->timer && contact->edge == indices[i])
                continue;
            status = segment->first;
            for (j = 0; j < D_8008FACC; j++) {
                if (status == D_8008FAD0[j])
                    break;
            }
            if (j < D_8008FACC)
                continue;
            a.vx = first->x;
            a.vy = height;
            a.vz = first->z;
            status = func_800710A4(player, previous, current, &a, surface);
            D_8008FAD0[D_8008FACC++] = segment->first;
            if (status) {
                contact->timer = 300;
                contact->edge = indices[i];
                result = surface;
            }
            continue;
        }

        switch (surface) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        case 9: case 10: case 11: case 12: case 17: case 76:
            if (result)
                break;
            /* fall through */
        case 18: case 19:
            a.vx = first->x;
            a.vy = 0;
            a.vz = first->z;
            b.vx = second->x;
            b.vy = 0;
            b.vz = second->z;
            status = func_80071964(&a, &b, previous, current, &hit);
            if (status != -1 && (status != -2 || surface != 17))
                break;
            limit = 0;
            switch (surface) {
            case 9:
                limit = 256;
                /* fall through */
            case 10:
                limit = limit ? limit : 512;
                /* fall through */
            case 11:
                limit = limit ? limit : 512;
                /* fall through */
            case 12:
                limit = limit ? limit : 1024;
                j = player->previous.height - previous->vy;
                if (j > limit)
                    break;
                status = 0;
                /* fall through */
            case 17:
                if (status == -1) {
                    flag = -1;
                    break;
                }
                /* fall through */
            case 1: case 2: case 3: case 4: case 5: case 7:
                a.vx = b.vx - a.vx;
                a.vy = 0;
                a.vz = b.vz - a.vz;
                edge.vx = a.vx;
                edge.vy = a.vy;
                edge.vz = a.vz;
                func_80071F58((BpPlayer *)player, &movement, &edge, surface);
                result = surface;
                break;
            case 6: case 76:
                a.vx = b.vx - a.vx;
                a.vy = 0;
                a.vz = b.vz - a.vz;
                edge.vx = a.vx;
                edge.vy = a.vy;
                edge.vz = a.vz;
                func_800728C0((BpPlayer *)player, &movement, &edge, surface);
                result = surface;
                break;
            case 18:
                state = -1;
                break;
            case 19:
                state = 0;
                break;
            }
            break;
        }
    }
    if (!result) {
        int countdown = D_8008FAB8;
        *(short *)((char *)player + 0x48B8) = flag;
        *(int *)((char *)player + 0x48B0) = state;
        if (countdown && mode <= 0)
            D_8008FAB8 = countdown - 1;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x800709D4
void func_800709D4(SbcCoursePlayer *player, VECTOR *previous, VECTOR *current)
{
    SbcEventPlayer *events = (SbcEventPlayer *)player;
    BpRenderEntry *entry = events->location.entry;
    unsigned short *indices = *(unsigned short **)(entry->unknown_12 + 10);
    unsigned short count = *(unsigned short *)(entry->unknown_12 + 4);
    SbcEventMotion *motion = &events->motion;
    SbcEdgeHistory *history = &events->history;
    short mode = events->mode;
    short volume = events->volume;
    short samples[3];
    VECTOR a, b, hit;
    int i;

    __builtin_memcpy(samples, D_8008B63C, sizeof(samples));
    for (i = 0; i < count; i++) {
        SbcCourseEdge *segment = &D_8008FAAC[indices[i]];
        SbcCourseVertex *first, *second;
        int surface, index, j;

        if (D_8008C514 != -1) {
            first = &D_8008FAA8[segment->first];
            second = &D_8008FAA8[segment->second];
        } else {
            first = &D_8008FAA8[segment->second];
            second = &D_8008FAA8[segment->first];
        }
        surface = segment->surface;
        switch (surface) {
        case 25: case 26: case 27: case 28: case 29: case 30: case 31:
        case 33: case 34: case 35: case 36:
        case 41: case 42: case 43:
        case 49: case 50: case 51: case 52: case 53: case 54: case 55:
            a.vx = first->x;
            a.vy = 0;
            a.vz = first->z;
            b.vx = second->x;
            b.vy = 0;
            b.vz = second->z;
            index = func_80071964(&a, &b, previous, current, &hit);
            if (index == -1) {
                switch (surface) {
                case 52:
                    if (events->state == 3)
                        events->state++;
                    if (events->mode >= 0)
                        *(short *)(events->settings + 0x66) = 0;
                    break;
                case 51:
                    if (mode > 0)
                        break;
                    index = indices[i];
                    for (j = 0; j < history->scored_count; j++) {
                        if (history->scored[j] == index)
                            break;
                    }
                    if (j != history->scored_count)
                        break;
                    if (!events->blocked && events->count < events->limit) {
                        if (events->current.mode && !motion->active) {
                            events->blocked = -1;
                        } else {
                            int slot = events->count++;
                            func_800746D0(&events->scores[slot]);
                            events->scores[slot].score.origin_x = previous->vx;
                            events->scores[slot].score.origin_z = previous->vz;
                            events->scores[slot].score.unknown_26 = 0;
                            events->word_7d8 = 0;
                            events->word_7dc = 0;
                        }
                    }
                    j = history->scored_count;
                    history->scored[j] = index;
                    if (j < 11)
                        history->scored_count = ++j;
                    break;
                case 41:
                    events->surface_mode = 2;
                    break;
                case 42:
                    events->surface_mode = 1;
                    break;
                case 43:
                    events->surface_mode = 3;
                    break;
                case 55:
                    if (mode > 0)
                        break;
                    switch (D_80090C44->selection) {
                    case 2:
                        if (history->collected_count < 5) {
                            index = indices[i];
                            for (j = 0; j < history->collected_count; j++) {
                                if (history->collected[j] == index)
                                    break;
                            }
                            if (j == history->collected_count) {
                                history->collected[j] = index;
                                history->collected_count++;
                            }
                            if (!mode && volume && history->collected_count == 5)
                                func_80068E84(33);
                        }
                        j = 32;
                        break;
                    case 8:
                        j = samples[rand() % 3];
                        break;
                    case 6:
                    default:
                        j = 32;
                        break;
                    }
                    if (j >= 0)
                        func_80016860(j, events->volume);
                    break;
                case 53:
                    if (mode <= 0) {
                        D_8008FAC0 = -1;
                        D_8008FABC = 4096;
                    }
                    break;
                case 54:
                    if (!mode && volume) {
                        int offset = D_8008FAC4 * sizeof(SbcCourseRecord);
                        SbcCourseRecord *record = (SbcCourseRecord *)(offset + (int)D_8008FAC8);
                        if (record->value < D_8008FABC && D_8008FAC0 && record->active)
                            func_80068E84(record->unknown_02);
                        D_8008FAC8[D_8008FAC4].active = 0;
                        D_8008FAC4++;
                        if (D_8008FAC4 > 1)
                            D_8008FAC4 = 1;
                    }
                    break;
                case 25: case 26: case 27: case 28: case 29: case 30: case 31:
                    events->surface_a = surface;
                    break;
                case 33: case 34: case 35: case 36:
                    events->surface_b = surface;
                    break;
                }
            } else if (index == -2) {
                switch (surface) {
                case 41: case 42: case 43:
                    events->surface_mode = 0;
                    break;
                case 54:
                    if (mode <= 0 && --D_8008FAC4 < 0)
                        D_8008FAC4 = 0;
                    break;
                case 25: case 26: case 27: case 28: case 29: case 30: case 31:
                    events->surface_a = D_80090C08;
                    break;
                case 33: case 34: case 35: case 36:
                    events->surface_b = D_80090C18;
                    break;
                }
            }
            break;
        }
    }
    if (!events->current.mode)
        events->surface_value = func_80064EDC(&events->tuning, events->surface_mode);
    if (D_8008FAB8 && mode <= 0)
        D_8008FAB8--;
}

// FUNCTION: SBC1.BIN:0x800717D0
void func_800717D0(void)
{
    int *entry;
    int i;
    int empty;

    D_8008FACC = 0;
    empty = -1;
    i = 63;
    entry = &D_8008FAD0[63];
    do {
        *entry = empty;
        i--;
        entry--;
    } while (i >= 0);
}

// FUNCTION: SBC1.BIN:0x80071800
int func_80071800(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection)
{
    SVECTOR maximum, minimum;
    int dz, negative_dx, offset;
    int side_start, side_end;

    maximum.vx = edge_end->vx;
    maximum.vy = 0;
    maximum.vz = edge_end->vz;
    minimum.vx = edge_end->vx;
    minimum.vy = 0;
    minimum.vz = edge_end->vz;

    if (maximum.vx < edge_start->vx)
        maximum.vx = edge_start->vx;
    if (minimum.vx > edge_start->vx)
        minimum.vx = edge_start->vx;
    if (maximum.vz < edge_start->vz)
        maximum.vz = edge_start->vz;
    if (minimum.vz > edge_start->vz)
        minimum.vz = edge_start->vz;

    dz = edge_end->vz - edge_start->vz;
    negative_dx = edge_start->vx - edge_end->vx;
    offset = -(dz * edge_start->vx + negative_dx * edge_start->vz);
    side_start = dz * start->vx + negative_dx * start->vz + offset;
    side_end = dz * end->vx + negative_dx * end->vz + offset;
    return func_80087CA8(start, end, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: SBC1.BIN:0x80071964
int func_80071964(VECTOR *start, VECTOR *end, VECTOR *edge_start,
                  VECTOR *edge_end, VECTOR *intersection)
{
    long min_x, max_x, min_z, max_z;
    long edge_min_x, edge_max_x, edge_min_z, edge_max_z;
    long first, second;
    long dz, negative_dx, numerator, denominator, side_end;
    long x, z;
    long base_x, edge_dz, side_start;
    int result = 0;

    first = start->vx;
    second = end->vx;
    if (second < first) {
        min_x = second;
        max_x = first;
    } else {
        min_x = first;
        max_x = second;
    }
    first = start->vz;
    second = end->vz;
    if (second < first) {
        min_z = second;
        max_z = first;
    } else {
        min_z = first;
        max_z = second;
    }
    first = edge_start->vx;
    second = edge_end->vx;
    if (second < first) {
        edge_min_x = second;
        edge_max_x = first;
    } else {
        edge_min_x = first;
        edge_max_x = second;
    }
    first = edge_start->vz;
    second = edge_end->vz;
    if (second < first) {
        edge_min_z = second;
        edge_max_z = first;
    } else {
        edge_min_z = first;
        edge_max_z = second;
    }
    if (min_x <= edge_max_x && edge_min_x <= max_x &&
        min_z <= edge_max_z && edge_min_z <= max_z) {
        negative_dx = start->vx - end->vx;
        dz = end->vz - start->vz;
        base_x = edge_start->vx;
        numerator = dz * (start->vx - base_x) +
                    negative_dx * (start->vz - edge_start->vz);
        edge_dz = edge_end->vz - edge_start->vz;
        denominator = dz * (edge_end->vx - base_x) + negative_dx * edge_dz;
        if (denominator != 0) {
            x = (edge_end->vx - base_x) * numerator / denominator;
            z = edge_dz * numerator / denominator;
            side_start = -numerator;
            intersection->vy = 0;
            intersection->vx = base_x + x;
            intersection->vz = edge_start->vz + z;
            numerator = intersection->vx;
            z = intersection->vz;
            if (min_x <= numerator && numerator <= max_x && min_z <= z && z <= max_z &&
                edge_min_x <= numerator && numerator <= edge_max_x &&
                edge_min_z <= z && z <= edge_max_z) {
                side_end = dz * (edge_end->vx - start->vx) +
                           negative_dx * (edge_end->vz - start->vz);
                if ((side_start > 0 && side_end <= 0) ||
                    (side_start >= 0 && side_end < 0)) {
                    result = -1;
                } else {
                    result = -2;
                }
            }
        }
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80071C58
int func_80071C58(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection)
{
    int min_x, max_x, min_z, max_z;
    int edge_min_x, edge_max_x, edge_min_z, edge_max_z;
    int first, second;
    int dz, negative_dx, numerator, denominator, side_end;
    int x, z;
    short base_x;
    int edge_dz, side_start;
    int result = 0;

    first = start->vx;
    second = end->vx;
    if (second < first) {
        min_x = second;
        max_x = first;
    } else {
        min_x = first;
        max_x = second;
    }
    first = start->vz;
    second = end->vz;
    if (second < first) {
        min_z = second;
        max_z = first;
    } else {
        min_z = first;
        max_z = second;
    }
    first = edge_start->vx;
    second = edge_end->vx;
    if (second < first) {
        edge_min_x = second;
        edge_max_x = first;
    } else {
        edge_min_x = first;
        edge_max_x = second;
    }
    first = edge_start->vz;
    second = edge_end->vz;
    if (second < first) {
        edge_min_z = second;
        edge_max_z = first;
    } else {
        edge_min_z = first;
        edge_max_z = second;
    }
    if (min_x <= edge_max_x && edge_min_x <= max_x &&
        min_z <= edge_max_z && edge_min_z <= max_z) {
        negative_dx = start->vx - end->vx;
        dz = end->vz - start->vz;
        base_x = edge_start->vx;
        numerator = dz * (start->vx - base_x) +
                    negative_dx * (start->vz - edge_start->vz);
        edge_dz = edge_end->vz - edge_start->vz;
        denominator = dz * (edge_end->vx - base_x) + negative_dx * edge_dz;
        if (denominator != 0) {
            x = (edge_end->vx - base_x) * numerator / denominator;
            z = edge_dz * numerator / denominator;
            side_start = -numerator;
            intersection->vy = 0;
            intersection->vx = base_x + x;
            x = (unsigned short)edge_start->vz + z;
            intersection->vz = x;
            numerator = intersection->vx;
            denominator = (short)x;
            if (min_x <= numerator && numerator <= max_x && min_z <= denominator && denominator <= max_z &&
                edge_min_x <= numerator && numerator <= edge_max_x &&
                edge_min_z <= denominator && denominator <= edge_max_z) {
                side_end = dz * (edge_end->vx - start->vx) +
                           negative_dx * (edge_end->vz - start->vz);
                if ((side_start > 0 && side_end <= 0) ||
                    (side_start >= 0 && side_end < 0)) {
                    result = -1;
                } else {
                    result = -2;
                }
            }
        }
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80071F58
void func_80071F58(BpPlayer *base, SVECTOR *movement, SVECTOR *edge, int surface)
{
    SbcImpactPlayer *player = (SbcImpactPlayer *)base;
    SbcImpactMotion *motion = &player->motion;
    short state = *player->board_state;
    int volume = player->volume;
    int mode = player->mode;
    int setting = player->settings[3];
    SbcImpactTable losses, thresholds;
    int angle, distance, edge_angle, direction, speed, backwards, difference;
    int reflected, group, sample, rate, degrees, impact_angle, severity;
    int i, response, scale, turn;

    losses = D_8008B7BC;
    thresholds = D_8008B7DC;

    if (!player->reverse)
        angle = ratan2(-movement->vx, -movement->vz);
    else
        angle = ratan2(movement->vx, movement->vz);

    /* This scope keeps the distance accumulator in s3. */
    do {
        angle = ((angle - player->heading) << 20) >> 20;
        backwards = (angle < -1024 || angle > 1024) ? -1 : 0;

        angle = movement->vx;
        distance = angle * angle;
        angle = movement->vz;
        distance += angle * angle;
        distance = SquareRoot0(distance) * 480;
    } while (0);
    edge_angle = ratan2(edge->vx, edge->vz);
    direction = ratan2(movement->vx, movement->vz);

    angle = player->velocity.vx >> 6;
    speed = angle * angle;
    angle = player->velocity.vz >> 6;
    speed += angle * angle;
    speed = SquareRoot12(speed);

    angle = ((direction - edge_angle) << 20) >> 20;
    reflected = edge_angle - angle;
    difference = __builtin_abs(angle);
    if (difference > 1024)
        angle = 2048 - difference;
    else
        angle = difference;

    switch (surface) {
    case 5: case 7: case 29: case 34: case 35:
        if (D_80090C44->selection == 5) {
            group = 1;
            sample = 30;
            break;
        }
        /* fall through */
    case 3: case 9: case 10: case 27: case 30:
        group = 1;
        sample = 11;
        break;
    case 4:
        group = 2;
        sample = 30;
        break;
    case 11: case 12: case 28: case 31: case 33: case 57: case 58: case 59:
        group = 3;
        sample = 30;
        break;
    case 70:
        group = 4;
        sample = 12;
        break;
    case 1: case 2:
    default:
        group = 0;
        sample = 10;
        break;
    }

    if (sample >= 0 && !D_8008FAB8) {
        if (!mode && state != 3) {
            func_80016860(sample, player->volume);
            D_8008FAB8 = 15;
        }
        sample = -1;
    }

    rate = (distance * 36 / 10) * 17 / 45056;
    degrees = angle * 90 / 1024;
    impact_angle = D_80090BF8;
    if (!impact_angle)
        impact_angle = degrees;
    severity = (rate - 40) * 75 + (impact_angle - 15) * 100;
    for (i = 0; i < 3; i++) {
        if (severity < thresholds.values[group][i])
            break;
    }
    switch (i) {
    case 0:
        response = 0;
        break;
    case 1:
        response = 1;
        break;
    case 2:
        response = 3;
        sample = 8;
        break;
    default:
        if (surface == 70) {
            response = 3;
            sample = 8;
        } else {
            response = 4;
            sample = 7;
        }
        break;
    }
    if (rate > 40 && degrees > 75 && surface != 70) {
        sample = 9;
        response = 5;
    }
    if (impact_angle <= 15 || rate < 40)
        response = 0;

    i = rate / 40;
    if (i > 2)
        i = 2;
    angle = degrees / 5;
    scale = 9000 - angle * losses.values[group][i];
    if (scale < 100)
        scale = 100;

    if (i != 2) {
        if (degrees < 60)
            turn = i == 0 ? 1 : 2;
        else
            turn = 3;
    } else {
        turn = degrees < 45 ? 2 : 3;
    }
    switch (turn) {
    case 1:
        angle = player->heading;
        break;
    case 2: case 3:
        angle = reflected;
        if (turn == 3) {
            motion->timer = 90;
            angle -= 2048;
        }
        if (!player->reverse)
            angle -= 2048;
        if (backwards)
            angle -= 2048;
        break;
    }
    if (!motion->previous_event)
        player->heading = (angle << 20) >> 20;

    /* Reuse the angle scratch for the optional sound sample. */
    angle = -1;
    switch (response) {
    case 0:
        break;
    case 1:
        motion->initial_input = difference > 1024 ? -30 : 30;
        motion->input = motion->initial_input;
        angle = 43;
        break;
    case 2:
        motion->initial_input = difference > 1024 ? -15 : 15;
        motion->input = motion->initial_input;
        angle = 43;
        break;
    case 3:
        if (!player->motion.state.active) {
            player->motion.state.active = 1;
            player->motion.state.mode = difference <= 1024 ? 2 : 1;
            player->saved_speed = player->speed;
            if (player->count_impacts && *player->board_state != 3)
                player->impacts++;
        }
        if (player->volume)
            func_80016860(7, player->volume);
        angle = 43;
        break;
    case 4:
        if (!player->motion.state.active) {
            player->motion.state.active = 2;
            player->motion.state.mode = 3;
            player->saved_speed = player->speed;
            if (player->count_impacts && *player->board_state != 3)
                player->impacts++;
        }
        if (player->volume)
            func_80016860(8, player->volume);
        break;
    case 5:
        if (!player->motion.state.active) {
            player->motion.state.active = 2;
            player->motion.state.mode = 4;
            player->saved_speed = player->speed;
            if (player->count_impacts && *player->board_state != 3)
                player->impacts++;
        }
        if (player->volume)
            func_80016860(8, player->volume);
        break;
    }
    if (!mode && volume && state != 3 && angle >= 0)
        func_80068EC8(angle, setting);

    motion->x = motion->y = 0;
    if (!motion->previous_event)
        motion->word_20 = 0;
    speed = speed * scale / 10000;
    if (speed <= 0x3983)
        speed = 0x3983;
    player->velocity.vx = (speed >> 6) * (rsin(reflected) >> 6);
    player->velocity.vz = (speed >> 6) * (rcos(reflected) >> 6);
    angle = player->velocity.vx >> 6;
    distance = angle * angle;
    angle = player->velocity.vz >> 6;
    distance += angle * angle;
    player->speed = SquareRoot12(distance);

    if (sample >= 0 && !D_8008FAB8) {
        if (!mode && state != 3) {
            func_80016860(sample, player->volume);
            D_8008FAB8 = 15;
        }
    }
    if (mode <= 0)
        D_8008FAC0 = 0;
    motion->event = -1;
}

// FUNCTION: SBC1.BIN:0x800728C0
void func_800728C0(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short status;
    int edge_angle;
    int movement_angle;
    int difference;
    int speed;
    int component;
    int projected;
    int angle;

    status = ((SbcEdgeCollisionPlayer *)player)->status;
    edge_angle = ratan2(edge->vx, edge->vz);
    movement_angle = ratan2(movement->vx, movement->vz);
    difference = (movement_angle - edge_angle) << 20 >> 20;
    if ((unsigned int)(difference + 0x400) > 0x800) {
        angle = edge_angle - 0x800;
        if (edge_angle <= 0) {
            angle = edge_angle + 0x800;
        }
        edge_angle = angle;
        difference = (movement_angle - edge_angle) << 20 >> 20;
    }
    speed = ((SbcEdgeCollisionPlayer *)player)->speed;
    component = rcos(difference);
    speed = (speed >> 6) * (component >> 6);
    component = rsin(edge_angle);
    projected = speed >> 6;
    ((SbcEdgeCollisionPlayer *)player)->velocity.vx = projected * (component >> 6);
    component = rcos(edge_angle);
    projected = projected * (component >> 6);
    difference = ((SbcEdgeCollisionPlayer *)player)->velocity.vx >> 6;
    speed = difference * difference;
    difference = projected >> 6;
    ((SbcEdgeCollisionPlayer *)player)->velocity.vz = projected;
    ((SbcEdgeCollisionPlayer *)player)->speed = SquareRoot12(speed + difference * difference);
    if (((SbcEdgeCollisionPlayer *)player)->collision_state == 0) {
        ((SbcEdgeCollisionPlayer *)player)->collision_index = -1;
        ((SbcEdgeCollisionPlayer *)player)->collision_timer = 15;
    }
    if (((SbcEdgeCollisionPlayer *)player)->collision_state == -1) {
        ((SbcEdgeCollisionPlayer *)player)->speed = 0;
        ((SbcEdgeCollisionPlayer *)player)->velocity.vx = 0;
        ((SbcEdgeCollisionPlayer *)player)->velocity.vz = 0;
    }
    ((SbcEdgeCollisionPlayer *)player)->collision_state = -1;
    if ((status << 16) <= 0) {
        D_8008FAC0 = 0;
    }
}

// FUNCTION: SBC1.BIN:0x80072A3C
void func_80072A3C(BpPlayer *player, BpPlayer *second, int mode)
{
    int animation;
    unsigned int old_buttons;
    unsigned int old_secondary;
    unsigned int buttons = 0;
    int frame;
    unsigned int secondary = 0;
    int x, z;

    func_8007A200(player->effects);
    if (second != 0) {
        func_8007A200(second->effects);
    }
    if (mode == 4) {
        animation = 0x60;
        frame = 0;
        do {
            old_buttons = buttons;
            old_secondary = secondary;
            func_8005B77C();
            buttons = func_800751CC();
            secondary = func_80075280(buttons);
            ((BpTransitionPlayer *)player)->buttons = buttons;
            if (((buttons ^ old_buttons) & buttons & D_8008E60A) != 0 ||
                ((secondary ^ old_secondary) & secondary & D_8008E60A) != 0) {
                break;
            }
            if (((buttons ^ old_buttons) & buttons & ((unsigned int)D_8008E602 << 16)) != 0) {
                D_80090C24 = ~D_80090C24;
            }
            func_80072EFC(player, animation, 1, 0);
            if (second != 0) {
                func_80072EFC(second, animation, 1, 0);
            }
            func_8005D1C4(mode, mode, 0);
            frame++;
        } while (frame < 60);
        func_80016860(0x10, 0x80);
        frame = 0;
        do {
            old_buttons = buttons;
            func_8005B77C();
            buttons = func_800751CC();
            func_80075280(buttons);
            ((BpTransitionPlayer *)player)->buttons = buttons;
            if (((buttons ^ old_buttons) & buttons & ((unsigned int)D_8008E602 << 16)) != 0) {
                D_80090C24 = ~D_80090C24;
            }
            animation = 99;
            if (((BpTransitionPlayer *)player)->alternate == 0) animation = 97;
            if (D_80090C44->mode != 3) animation = 97;
            func_80072EFC(player, animation, 1, 0);
            if (second != 0) {
                animation = 99;
                if (((BpTransitionPlayer *)second)->alternate == 0) animation = 97;
                if (D_80090C44->mode != 3) animation = 97;
                func_80072EFC(second, animation, 1, 0);
            }
            func_8005D1C4(mode, mode, 0);
            frame++;
        } while (frame < 30);
        frame = 0;
        do {
            frame++;
            func_8005B77C();
            func_8005D1C4(mode, mode, 0);
        } while (frame < 8);
        func_80016860(0x19, 0x80);
    }
    func_8008002C(*(short *)&D_80090A04);
    func_80088C54(&((BpPlayerReset *)player)->rotation);
    func_8006216C((BpMotionPlayer *)player, 0);
    if (second != 0) func_8006216C((BpMotionPlayer *)second, 0);
    frame = 0;
    do {
        old_buttons = buttons;
        func_8005B77C();
        buttons = func_800751CC();
        func_80075280(buttons);
        ((BpTransitionPlayer *)player)->buttons = buttons;
        if (((buttons ^ old_buttons) & buttons & ((unsigned int)D_8008E602 << 16)) != 0) {
            D_80090C24 = ~D_80090C24;
        }
        if (frame < 20) {
            animation = 100;
            if (((BpTransitionPlayer *)player)->alternate == 0) animation = 98;
            if (D_80090C44->mode != 3) animation = 98;
            func_80072EFC(player, animation, 1, -1);
            if (second != 0) {
                animation = 100;
                if (((BpTransitionPlayer *)second)->alternate == 0) animation = 98;
                if (D_80090C44->mode != 3) animation = 98;
                func_80072EFC(second, animation, 1, -1);
            }
        } else {
            func_80072EFC(player, ((BpMotionPlayer *)player)->reverse + 36, 1, -1);
            if (second != 0) {
                func_80072EFC(second, ((BpMotionPlayer *)second)->reverse + 36, 1, -1);
            }
        }
        x = (((BpPlayerReset *)player)->vector_48e0.vx >> 4) / 30 >> 6;
        z = x * x;
        x = (((BpPlayerReset *)player)->vector_48e0.vz >> 4) / 30 >> 6;
        x = x * x;
        frame++;
        func_8005E638(player, SquareRoot12(z + x) >> 12);
        func_8005D1C4(mode, mode, 0);
    } while (frame < 30);
    func_800751AC();
}

// FUNCTION: SBC1.BIN:0x80072EFC
void func_80072EFC(BpPlayer *player, int animation, int step, int mode)
{
    BpMotionState *state;
    BpSurfaceState surface;
    int x;
    int saved_y;
    int *position;
    int *previous;

    state = ((OmtFramePlayer *)player)->motion;
    ((OmtFramePlayer *)player)->acceleration.vx = 0;
    ((OmtFramePlayer *)player)->acceleration.vy = 0;
    ((OmtFramePlayer *)player)->acceleration.vz = 0;
    surface.x = 0;
    surface.y = 0x800;
    surface.z = 0;
    surface.surface = -1;
    surface.mode = 2;
    surface.height = 0;
    surface.word_18 = 0;
    surface.word_54 = 0;
    surface.word_50 = 0;
    func_80088C54(&((OmtFramePlayer *)player)->rotation);
    func_8006F138((BpSurfacePlayer *)player);
    position = &((OmtFramePlayer *)player)->surfaces[0].x;
    previous = &((OmtFramePlayer *)player)->surfaces[1].x;
    if (mode == -1) {
        x = (((OmtFramePlayer *)player)->velocity.vx >> 4) / 30 >> 6;
        mode = x * x;
        x = (((OmtFramePlayer *)player)->velocity.vz >> 4) / 30 >> 6;
        ((OmtFramePlayer *)player)->speed = SquareRoot12(mode + x * x);
        func_800617C0(player);
        func_8006C198((SbcCoursePlayer *)player);
    } else {
        mode = func_8006D8BC((VECTOR *)position, ((OmtFramePlayer *)player)->surfaces[0].surface, &surface, 0);
        surface.x = 0;
        surface.y = 0x800;
        surface.z = 0;
        surface.surface = -1;
        surface.mode = 2;
        surface.height = 0;
        surface.word_18 = 0;
        surface.word_54 = 0;
        surface.word_50 = 0;
        x = func_8006D8BC((VECTOR *)position, ((OmtFramePlayer *)player)->surfaces[0].surface, &surface, 1);
        if (surface.surface >= 0 && x < mode && x >= ((OmtFramePlayer *)player)->surfaces[0].y) {
            mode = x;
        }
        position[1] = mode;
    }
    func_80060134(state, position);
    func_80064C9C((BpAnimationPlayback *)((unsigned char *)player + 0x1E4), animation, step, 0);
    saved_y = ((OmtFramePlayer *)player)->secondary_matrix.t[1];
    ((OmtFramePlayer *)player)->animation = animation;
    ((OmtFramePlayer *)player)->matrix = D_80058E20;
    ((OmtFramePlayer *)player)->secondary_matrix = D_80058E20;
    RotMatrixY(((OmtFramePlayer *)player)->rotation.vy, &((OmtFramePlayer *)player)->matrix);
    RotMatrixX(((OmtFramePlayer *)player)->pitch, &((OmtFramePlayer *)player)->secondary_matrix);
    ((OmtFramePlayer *)player)->secondary_matrix.t[1] = saved_y;
    ((OmtFramePlayer *)player)->coordinate_dirty = 0;
    ((OmtFramePlayer *)player)->secondary_dirty = 0;
    if (((OmtFramePlayer *)player)->surfaces[0].mode == 0) {
        mode = 1;
    } else {
        mode = 1;
        if (((OmtFramePlayer *)player)->surfaces[0].mode >= 0) {
            mode = ((OmtFramePlayer *)player)->surfaces[0].mode > 2;
        }
    }
    func_80079850(((OmtFramePlayer *)player)->effects, position[0] - previous[0],
                  position[1] - previous[1], position[2] - previous[2], mode);
    for (mode = 2; mode != 0; mode--) {
        ((OmtFramePlayer *)player)->surfaces[mode] = ((OmtFramePlayer *)player)->surfaces[mode - 1];
    }
}

// FUNCTION: SBC1.BIN:0x8007325C
int func_8007325C(BpPlayer *player, BpPlayer *second)
{
    SbcResultAnimation animations[1];
    int bonuses[6];
    int timer;
    int remaining;
    int sample;
    int volume;
    short *airborne = &((SbcInputPlayer *)player)->airborne;
    unsigned int previous;
    int delay = 0;
    int sound;
    unsigned int buttons;
    int frame;
    int i;
    BpScore *score;
    BpScore *result;
    int total, side;

    remaining = 30;
    sample = -1;
    volume = 128;
    sound = 13;
    timer = sample;
    score = &((BpRunPlayer *)player)->current_score->score;
    result = score;
    total = score->total;
    /* The two selection tests survive even though every path keeps -1.
       The inner score test is inferred and compiles away. */
    side = -1;
    if (D_80090C44->selection < 12) {
        if (D_80090C44->selection >= 10) {
            if (total) {
                side = -1;
            }
        } else {
            side = -1;
        }
    } else {
        side = -1;
    }

    ((SbcImpactPlayer *)player)->count_impacts = 0;
    *(int *)((unsigned char *)player + 0x7CC) = 0;
    *(int *)((unsigned char *)player + 0x7D0) = 0;
    if (result->unknown_26 == -1 && *(short *)((unsigned char *)player + 0x882)) {
        animations[0].animations[0] = 90;
        animations[0].animations[1] = 91;
        animations[0].end = 0;
        animations[0].index = 0;
        animations[0].step = 1;
        sample = rand() & 1 ? 33 : 34;
    } else {
        sound = 14;
        animations[0].animations[0] = 94;
        animations[0].animations[1] = 95;
        animations[0].end = 0;
        animations[0].index = 0;
        animations[0].step = 1;
        sample = rand() & 1 ? 35 : 36;
    }
    if (total) {
        bonuses[0] = score->height_bonus;
        bonuses[1] = score->rotation_bonus[0] + score->rotation_bonus[1] +
                     score->reverse_bonus + score->combined_bonus;
        bonuses[2] = score->reverse;
        bonuses[3] = score->move_bonus[0] + score->move_bonus[1] + score->duration_bonus;
        bonuses[4] = score->distance_bonus;
        bonuses[5] = score->heading_bonus;
    } else {
        bonuses[0] = 0;
        bonuses[1] = 0;
        bonuses[2] = 0;
        bonuses[3] = 0;
        bonuses[4] = 0;
        bonuses[5] = 0;
    }
    if (side == -1) {
        ((SbcSpeedPlayer *)player)->velocity.vx /= 2;
        ((SbcSpeedPlayer *)player)->velocity.vz /= 2;
    }
    func_80015C8C(0x5CE, 0x100000, sound, volume);
    ((BpPlayerReset *)player)->word_0754 = 0;
    ((BpPlayerReset *)player)->value_001a = 0;
    if (D_80090C44->selection == 12 && *(short *)((unsigned char *)player + 0x882)) {
        delay = 30;
    }
    frame = 0;
    buttons = 0;
    D_80090C78 = 0;
    for (;;) {
        func_8005B77C();
        previous = buttons;
        buttons = func_800751CC();
        func_80075280(buttons);
        func_8005B8D4(D_80090BF4, D_80090C78);
        if (remaining) {
            unsigned int second_buttons;
            if (delay) {
                delay--;
                buttons = 0;
                second_buttons = 0;
            } else {
                if (!*airborne) {
                    remaining--;
                    buttons = D_8008E5F0 | D_8008E5F8;
                } else {
                    buttons = D_8008E5F8;
                }
                second_buttons = buttons;
            }
            ((SbcInputPlayer *)player)->buttons = buttons;
            if (second) {
                ((SbcInputPlayer *)second)->buttons = second_buttons;
            }
            func_80065290(player, 0, 0);
            if (second) {
                func_80065290(second, 0, 0);
            }
            if (!remaining) {
                func_80068EC8(sample, *(short *)D_80090C44->unknown_00);
                timer = 0;
            }
        } else {
            for (i = 0; i < 1; i++) {
                SbcResultAnimation *anim = &animations[i];
                if (((OmtFramePlayer *)(&D_80090A00)[i])->animation == anim->animations[0] &&
                    ((BpAnimationPlayback *)((unsigned char *)(&D_80090A00)[i] + 0x1E4))->animation.word_4dc == -1) {
                    anim->index = 1;
                    anim->step = 2;
                }
                func_80072EFC((&D_80090A00)[i], anim->animations[anim->index], anim->step, 0);
            }
        }
        D_80058ACC = func_800808A8(D_80090BF4->org + 3, D_80058ACC, bonuses, &timer);
        func_8005EF2C(2, 0);
        func_8005E638(player, ((BpPlayerReset *)player)->distance);
        func_8005D1C4(5, 5, -1);
        if ((buttons ^ previous) & buttons & D_8008E60A) {
            frame = frame < 180 ? 180 : frame;
        }
        if (D_80090C78 == 255) {
            break;
        }
        if (frame >= 180) {
            int fade = D_80090C78 + 5;
            if (fade > 255) {
                fade = 255;
            }
            D_80090C78 = fade;
        }
        if (D_80090C78 && volume) {
            func_80015D84(0x100000, volume);
            volume -= 3;
            if (volume < 0) {
                volume = 0;
            }
        }
        frame++;
    }
    SpuSetKey(0, 0x100000);
    if (!total) {
        func_80069DEC(result);
        score->total = 0;
    }
    return -1;
}

// FUNCTION: SBC1.BIN:0x8007377C
void func_8007377C(BpPlayer *player, BpPlayer *second)
{
    SbcResultAnimation animations[1];
    int frame, i;
    unsigned int buttons, previous, secondary;

    ((BpPlayerReset *)player)->value_0ca8 = 0;
    *(short *)player->unknown_4910 = 0;
    if (second) {
        ((BpPlayerReset *)second)->value_0ca8 = 0;
        *(short *)second->unknown_4910 = 0;
    }
    for (frame = 0; frame < 1; frame++) {
        animations[frame].animations[0] = 94;
        animations[frame].animations[1] = 95;
        animations[frame].end = 0;
        animations[frame].index = 0;
        animations[frame].step = 1;
    }
    frame = 0;
    buttons = 0;
    *(int *)((unsigned char *)player + 0x7EC) = 0;
    D_80090C40 = 0;
    func_80068E84(-1);
    for (;;) {
        func_8005B77C();
        previous = buttons;
        buttons = func_800751CC();
        secondary = func_80075280(buttons);
        ((SbcInputPlayer *)player)->buttons = buttons;
        if (second) {
            ((SbcInputPlayer *)second)->buttons = secondary;
        }
        func_8005B9AC(D_80090BF4, D_80090C40);
        for (i = 0; i < 1; i++) {
            SbcResultAnimation *anim = &animations[i];
            if (((OmtFramePlayer *)(&D_80090A00)[i])->animation == anim->animations[0] + anim->end &&
                ((BpAnimationPlayback *)((unsigned char *)(&D_80090A00)[i] + 0x1E4))->animation.word_4dc == -1) {
                anim->index = 1;
                anim->step = 2;
            }
            func_80072EFC((&D_80090A00)[i], anim->animations[anim->index] + animations[0].end, anim->step, 0);
        }
        func_8005EF2C(2, 0);
        func_8005E638(player, ((BpPlayerReset *)player)->distance);
        func_8005D1C4(5, 5, -1);
        if ((buttons ^ previous) & buttons & D_8008E60A) {
            frame = frame < 180 ? 180 : frame;
        }
        if (D_80090C40 == 255) {
            break;
        }
        if (frame >= 180) {
            int fade = D_80090C40 + 5;
            if (fade > 255) {
                fade = 255;
            }
            D_80090C40 = fade;
        }
        frame++;
    }
}

// FUNCTION: SBC1.BIN:0x80073994
void func_80073994(void)
{
    D_8008FBD0 = 0;
}

// FUNCTION: SBC1.BIN:0x800739A4
void func_800739A4(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_8008C920) {
        D_8008C922 += 10;
        if (D_8008C922 > 255) {
            D_8008C922 = 255;
            D_8008C920 = 0;
        }
    } else {
        D_8008C922 -= 10;
        if (D_8008C922 < 0) {
            D_8008C922 = 0;
            D_8008C920 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_8008C922;
    tile.g0 = D_8008C922;
    tile.b0 = D_8008C922;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_80089324(ot->org, &mode);
}

// FUNCTION: SBC1.BIN:0x80073B54
int func_80073B54(GsOT *ot, char *prompt, int x, int y,
                  unsigned int buttons, unsigned int previous)
{
    char *choices;
    int width;
    int result;
    unsigned int pressed;

    func_800887F8(D_80090C1C, 0, 84, 84, 112);
    choices = D_8008B92C;
    if (!*prompt)
        D_8008C924 = 0;
    func_800884D0(&ot->org[3], D_80090C1C, prompt, x, y, 0);
    width = strlen(choices) * D_80090A20[D_80090C1C].sprite.w / 2;
    y++;
    result = 1;
    func_800884D0(&ot->org[3], D_80090C1C, choices, -1, y, 0);

    pressed = (buttons ^ previous) & buttons;
    if (pressed & 0x840)
        result = D_8008C924 ? -1 : 0;
    if (result == 1) {
        if (pressed & 0x8000)
            D_8008C924 = -width;
        if (pressed & 0x2000)
            D_8008C924 = 0;
    }

    {
        short left = D_8008C924;
        short top = y * D_80090A20[D_80090C1C].sprite.h - (D_80058E18 >> 1);
        short tileWidth = width;
        short height = D_80090A20[D_80090C1C].sprite.h;
        TILE tile;
        DR_MODE mode;
        int i;

        if (D_8008C920) {
            D_8008C922 += 10;
            if (D_8008C922 > 255) {
                D_8008C922 = 255;
                D_8008C920 = 0;
            }
        } else {
            D_8008C922 -= 10;
            if (D_8008C922 < 0) {
                D_8008C922 = 0;
                D_8008C920 = -1;
            }
        }

        ((GsOT_TAG *)&tile)->num = 3;
        tile.code = 0x60;
        tile.x0 = left;
        tile.y0 = top;
        tile.w = tileWidth;
        tile.h = height;
        tile.code |= 2;
        tile.r0 = D_8008C922;
        tile.g0 = D_8008C922;
        tile.b0 = D_8008C922;
        *(TILE *)D_80058ACC = tile;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
        ot->org->p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);

        SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
        /* Keep the two stack address calculations separate on PSX GCC. */
        i = 0;
        do {
            if (!i)
                break;
        } while (1);
        func_80089324(ot->org, &mode);
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80073EB4
int func_80073EB4(GsOT *ot, char **items, short count, short x, short y,
                  unsigned int buttons, unsigned int previous)
{
    int i;
    short width = D_80090A20[D_80090C1C].sprite.w * 32;
    short height = D_80090A20[D_80090C1C].sprite.h;
    int result;
    TILE tile;
    DR_MODE mode;
    int row;

    if (!items[D_8008FBD0]) {
        for (i = 0; i < count; i++) {
            if (items[i])
                break;
        }
        D_8008FBD0 = i;
    }

    if ((buttons ^ previous) & buttons & 0x40) {
        result = D_8008FBD0;
        if (ot)
            func_80016860(0x12, 0x80);
    } else if ((buttons ^ previous) & buttons & 0x8B0) {
        result = -2;
    } else {
        result = -1;
        if ((buttons ^ previous) & buttons & 0x1000) {
            if (ot)
                func_80016860(0x11, 0x80);
            do {
                if (--D_8008FBD0 < 0)
                    D_8008FBD0 = count - 1;
            } while (!items[D_8008FBD0]);
        }
        if ((buttons ^ previous) & buttons & 0x4000) {
            if (ot)
                func_80016860(0x11, 0x80);
            do {
                if (++D_8008FBD0 == count)
                    D_8008FBD0 = 0;
            } while (!items[D_8008FBD0]);
        }
    }

    if (!items[D_8008FBD0]) {
        for (i = 0; i < count; i++) {
            if (items[i])
                break;
        }
        D_8008FBD0 = i;
    }

    if (ot) {
        func_800887F8(D_80090C1C, 0, 128, 128, 128);
        for (i = 0, row = 0; i < count; i++) {
            if (items[i]) {
                if (i == D_8008FBD0) {
                    func_800887F8(D_80090C1C, 0, 0, 255, 0);
                    func_800884D0(&ot->org[3], D_80090C1C, items[i], x, y + row, 0);
                    if (x < 0) {
                        short left = -width / 2;
                        short top = (y + row) * height - (D_80058E18 >> 1);

                        if (D_8008C920) {
                            D_8008C922 += 10;
                            if (D_8008C922 > 255) {
                                D_8008C922 = 255;
                                D_8008C920 = 0;
                            }
                        } else {
                            D_8008C922 -= 10;
                            if (D_8008C922 < 0) {
                                D_8008C922 = 0;
                                D_8008C920 = -1;
                            }
                        }
                        ((GsOT_TAG *)&tile)->num = 3;
                        tile.code = 0x60;
                        tile.x0 = left;
                        tile.y0 = top;
                        tile.w = width;
                        tile.h = height;
                        tile.code |= 2;
                        tile.r0 = D_8008C922;
                        tile.g0 = D_8008C922;
                        tile.b0 = D_8008C922;
                        *(TILE *)D_80058ACC = tile;
                        ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
                        ot->org->p = (unsigned long)D_80058ACC;
                        D_80058ACC += sizeof(TILE);
                        SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
                        do {
                            break;
                        } while (0);
                        func_80089324(ot->org, &mode);
                    } else {
                        func_800884D0(&ot->org[3], D_80090C1C, D_8008B938, x - 2, y + row, 0);
                    }
                    func_800887F8(D_80090C1C, 0, 128, 128, 128);
                } else {
                    func_800884D0(&ot->org[3], D_80090C1C, items[i], x, y + row, 0);
                }
                row++;
            }
        }
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80074470
void func_80074470(int course)
{
    D_8008FBD8.entries = D_8008C928[course];
    D_800909D8 = D_8008E458[course];
}

// FUNCTION: SBC1.BIN:0x800744BC
void func_800744BC(void)
{
    int course = 0;
    short *base = D_8008C928[0];
    int offset = 0;
    short *entry;
    short *current;

    do {
        entry = base;
        while (1) {
            current = (short *)(offset + (int)entry);
            entry += 6;
            if (current[0] < 0) break;
            current[3] = -current[3];
            current[4] = -current[4];
        }
        course++;
        offset += 0x2B8;
    } while (course < 10);
}

// FUNCTION: SBC1.BIN:0x80074518
void func_80074518(BpPlayer *player, short *values, BpRunRecord *saved)
{
    BpRunRecord *record = &((BpRunPlayer *)player)->record;
    int course = D_80090C44->selection;
    int i, j;
    int offset;
    int *counts;

    ((BpRunPlayer *)player)->word_0cb8 = 0;
    ((BpRunPlayer *)player)->word_0cb4 = 0;
    bzero((unsigned char *)record, sizeof(*record));
    *(int *)record = 0;
    record->mode = D_8008C514;
    record->course = course;
    record->values[0] = values[0];
    record->values[1] = values[1];
    record->value_0e = 0;
    record->value_10 = 0;
    record->value_12 = 0;
    record->word_04 = 0;
    i = 0;
    offset = 0x14;
    do {
        func_800746D0((BpRunScore *)((char *)record + offset));
        i++;
        offset += sizeof(BpRunScore);
    } while (i < 6);
    func_800746D0(&((BpRunPlayer *)player)->score);
    counts = D_800909D8;
    i = 0;
    ((BpRunPlayer *)player)->current_score = &record->scores[0];
    do {
        record->offsets[i] = 0;
        for (j = 0; j < i; j++) {
            record->offsets[i] += counts[j];
        }
        i++;
    } while (i < 4);
    if (saved != 0 && saved->signature != 0 &&
        saved->course == D_80090C44->selection && saved->mode == D_8008C514) {
        *record = *saved;
    }
}

// FUNCTION: SBC1.BIN:0x800746D0
void func_800746D0(BpRunScore *run)
{
    BpScore *score = &run->score;

    score->move_bonus[0] = 0;
    score->move_bonus[1] = 0;
    score->duration_bonus = 0;
    score->heading_bonus = 0;
    score->reverse_bonus = 0;
    score->unknown_07 = 0;
    score->unknown_08[0] = 0;
    score->rotation_bonus[0] = 0;
    score->rotation_bonus[1] = 0;
    score->combined_bonus = 0;
    score->distance_bonus = 0;
    score->total = 0;
    score->height = 0;
    score->move_index[0] = -1;
    score->move_index[1] = -1;
    score->rotations[0] = 0;
    score->rotations[1] = 0;
    run->value_30 = 0;
    score->combined_flag = 0;
    score->unknown_26 = -1;
    score->origin_x = 0;
    score->origin_z = 0;
    score->reverse = 0;
}

// FUNCTION: SBC1.BIN:0x800747D4
void func_800747D4(OmtImpactPlayer *player, int value, VECTOR *vector)
{
    OmtImpactState *state;
    short *height;
    unsigned int sound_enabled;
    int status;
    unsigned int sound_mode;

    state = player->state;
    sound_enabled = player->sound_enabled;
    status = player->status;
    sound_mode = player->settings->sound_mode;
    height = &player->height;
    if (state->mode != 3) {
        if (state->kind == 1 || state->kind == 5) {
            state->mode = 3;
        } else {
            func_8005FE9C((BpPlayer *)player, 3);
            state->saved_height = player->height;
        }
        player->saved_height = *height;
        player->vector = *vector;
        player->velocity.vx >>= 1;
        player->secondary_pitch = 0;
        player->value = value;
        player->timer = 0;
        player->velocity.vz >>= 1;
        if (player->active != 0) {
            player->count++;
        }
        if (status == 0 && sound_enabled != 0) {
            func_80068EC8(-7, sound_mode);
        }
    }
}

// FUNCTION: SBC1.BIN:0x80074914
void func_80074914(OmtRespawnPlayer *player, unsigned int side)
{
    int x;
    int work;
    short status;
    int countdown;
    int heading;
    int start;
    unsigned int changed;
    BpMotionState *state;
    short *braking;
    int *position;
    int *previous;
    int index;
    int selected;
    int value;
    int angle;
    OmtRespawnStart *entry;
    BpSurfaceState *surface;

    x = player->velocity.vx >> 6;
    work = x * x;
    x = player->velocity.vz >> 6;
    status = (signed char)player->status;
    changed = player->surfaces[0].kind ^ player->surfaces[1].kind;
    state = player->motion;
    player->speed = SquareRoot12(work + x * x);
    func_800617C0((BpPlayer *)player);
    ((void (*)())func_80061B7C)((SbcSpeedPlayer *)player,
        *(short *)((unsigned char *)player + 0x96), -1,
        changed & ((unsigned int)D_8008E5F6 << (side << 4)), 0, 0);
    func_8006C198((SbcCoursePlayer *)player);
    work = player->reverse + 7;
    player->animation = work;
    func_80064C9C((BpAnimationPlayback *)((unsigned char *)player + 0x1e4), work, 2, 0);
    braking = (short *)((unsigned char *)player + 0x96);
    position = &player->surfaces[0].x;
    previous = &player->surfaces[1].x;
    switch (*(short *)(state->unknown_000 + 2)) {
    case 1:
        func_80060FB8((BpMotionPlayer *)player, (int *)&player->position.vx);
        break;
    case 5:
        func_80061004((BpMotionPlayer *)player, (int *)&player->position.vx);
        break;
    default:
        func_80060F6C((BpMotionPlayer *)player, (int *)&player->position.vx);
        break;
    }
    **(int **)(state->unknown_000 + 0x28) = 0;
    countdown = player->countdown - 1;
    player->countdown = countdown;
    if (countdown < 30 && (status << 16) <= 0 && (signed char)player->status <= 0) {
        work = ((40 - countdown) * 256) / 40;
        if (work < 256)
            player->fade = work;
        else
            player->fade = 255;
    }
    if (player->countdown == 0) {
        func_80063CE0((BpPlayer *)player, player->reverse);
        func_8005FE9C((BpPlayer *)player, 4);
        for (work = 0; D_8008FBD8.entries[work * 6] >= 0; work++) {
            if (player->start == D_8008FBD8.entries[work * 6])
                break;
        }
        entry = (OmtRespawnStart *)((work * 6 << 1) + (unsigned int)D_8008FBD8.entries);
        selected = work;
        if (entry->course >= 0) {
            start = entry->start;
            if (start < 0)
                start = player->start;
            func_80068C10((BpStartPlayer *)player, start, entry->x, 0, entry->z);
            heading = ((OmtRespawnStart *)D_8008FBD8.entries)[work].heading;
            if (player->reverse != 0)
                player->heading = heading + 0x800;
            else
                player->heading = heading;
            player->start_mode = (signed char)*(unsigned char *)&D_8008FBD8.entries[work * 6 + 2];
        } else {
            start = player->start;
            func_80068C10((BpStartPlayer *)player, start, 0, 0, 0);
        }
        player->animation_frame = -1;
        player->animation = player->reverse + 36;
        angle = catan(0x800) * 3600 >> 12;
        value = player->heading;
        if (player->reverse != 0)
            value += 0x800;
        ((void (*)())func_8005FD10)(state, angle, value, position[0], position[1], position[2]);
        for (work = 0; work < 4; work++)
            func_8006099C((BpMotionPlayer *)player, 0, 0);
        *braking = 0;
        if (player->record_pending != 0) {
            player->record_pending = 0;
            if (player->record_index < player->record_count && player->records != 0) {
                *(int *)(player->records + player->record_index * 52 + 0x28) = player->saved_28;
                *(int *)(player->records + player->record_index * 52 + 0x2c) = player->saved_2c;
                player->record_index++;
            }
        }
        func_80074E40(player, side, selected);
        func_8007A200(player->effects);
    } else {
        if (player->surfaces[0].mode == 0)
            work = 1;
        else {
            work = 1;
            if (player->surfaces[0].mode >= 0)
                work = player->surfaces[0].mode > 2;
        }
        func_80079850(player->effects, position[0] - previous[0],
            position[1] - previous[1], position[2] - previous[2], work);
        index = player->input_count;
        if (index < 7500) {
            player->input_count = index + 1;
            player->input_history[index] = player->surfaces[0].kind;
        }
        work = 2;
        surface = (BpSurfaceState *)((unsigned char *)&player->surfaces[1] + 0x30);
        do {
            *(BpSurfaceState *)((unsigned char *)surface + 0x28) =
                *(BpSurfaceState *)((unsigned char *)surface - 0x30);
            work--;
            surface--;
        } while (work != 0);
    }
}

// FUNCTION: SBC1.BIN:0x80074E40
void func_80074E40(OmtRespawnPlayer *player, unsigned int side, int index)
{
    short status;
    unsigned char sound_enabled;
    int count;
    int work;
    BpSurfaceState *surface;

    status = (signed char)player->status;
    sound_enabled = ((OmtImpactPlayer *)player)->sound_enabled;
    if (index >= 0 && ((OmtRespawnStart *)D_8008FBD8.entries)[index].course >= 0) {
        func_8005FE9C((BpPlayer *)player, 0);
        ((OmtFramePlayer *)player)->rotation.vx = 0;
        ((OmtFramePlayer *)player)->rotation.vz = 0;
        func_80088C54(&((OmtFramePlayer *)player)->rotation);
        if ((signed char)((OmtRespawnStart *)D_8008FBD8.entries)[index].unknown_05 != 0) {
            func_80062300((BpMotionPlayer *)player, 0);
            func_80062300((BpMotionPlayer *)player, 0);
            func_80062300((BpMotionPlayer *)player, 0);
            func_80062300((BpMotionPlayer *)player, 0);
        }
        if (status == 0 && sound_enabled != 0)
            func_80068E84(-1);
    } else {
        func_80074FF8(player, side);
    }
    *(int *)player->unknown_48b0 = 0;
    if ((status << 16) <= 0)
        player->fade = 0;
    func_80079850(player->effects, 0, 0, 0, 1);
    count = player->input_count;
    if (count < 7500) {
        player->input_count = count + 1;
        player->input_history[count] = player->surfaces[0].kind;
    }
    work = 2;
    surface = (BpSurfaceState *)((unsigned char *)&player->surfaces[1] + 0x30);
    do {
        *(BpSurfaceState *)((unsigned char *)surface + 0x28) =
            *(BpSurfaceState *)((unsigned char *)surface - 0x30);
        work--;
        surface--;
    } while (work != 0);
}

// FUNCTION: SBC1.BIN:0x80074FF8
void func_80074FF8(OmtRespawnPlayer *player, unsigned int side)
{
    BpMotionState *motion = ((BpMotionPlayer *)player)->motion;
    unsigned int buttons = ((BpMovePlayer *)player)->input;
    unsigned int previous_buttons = ((BpMovePlayer *)player)->previous_input;
    int shift;
    int animation;

    ((BpPlayerCoordinates *)player)->body_rotation.vx = 0;
    ((BpPlayerCoordinates *)player)->body_rotation.vz = 0;
    func_80088C54(&((BpPlayerCoordinates *)player)->body_rotation);
    shift = side << 4;
    if (buttons & (D_8008E5F2 << shift)) {
        ((BpPlayerCoordinates *)player)->body_rotation.vy += 40;
    }
    if (buttons & (D_8008E5F0 << shift)) {
        ((BpPlayerCoordinates *)player)->body_rotation.vy -= 40;
    }
    ((BpPlayerCoordinates *)player)->body_coordinate.coord = D_80058E20;
    RotMatrixY(((BpPlayerCoordinates *)player)->body_rotation.vy,
               &((BpPlayerCoordinates *)player)->body_coordinate.coord);
    animation = ((BpMotionPlayer *)player)->reverse + 7;
    ((BpPlayerCoordinates *)player)->body_coordinate.flg = 0;
    ((BpAnimationPlayback *)((unsigned char *)player + 0x1E4))->animation.word_4e0 = animation;
    func_80061FA0((BpMotionPlayer *)player);
    func_80064C9C((BpAnimationPlayback *)((unsigned char *)player + 0x1E4), animation, 2, 0);
    func_8006099C((BpMotionPlayer *)player, 0, 0);
    **(int **)((unsigned char *)motion + 0x28) = 0;
    if (((buttons ^ previous_buttons) & buttons) & (D_8008E5F6 << shift)) {
        func_8005FE9C((BpPlayer *)player, 0);
        func_80062300((BpMotionPlayer *)player, 0);
        func_80062300((BpMotionPlayer *)player, 0);
        func_80062300((BpMotionPlayer *)player, 0);
        func_80062300((BpMotionPlayer *)player, 0);
    }
}

// FUNCTION: SBC1.BIN:0x800751AC
void func_800751AC(void)
{
    D_8008FBE0 = 0;
    D_80090D94 = 0;
    D_80090D98 = 0;
}

// FUNCTION: SBC1.BIN:0x800751CC
unsigned int func_800751CC(void)
{
    BpControllerResult first;
    unsigned int second;

    first.value = func_8001B320(0, D_8008FBE4);
    second = func_8001B320(1, D_8008FBE4 + 0x24);
    if (first.value & 0xFFFF0000) {
        D_80090D94 = -1;
    } else {
        D_80090D94 = 0;
    }
    if (second & 0xFFFF0000) {
        D_80090D98 = -1;
    } else {
        D_80090D98 = 0;
    }
    second <<= 16;
    first.value = first.buttons;
    return D_8008FBE0 = first.buttons | second;
}

// FUNCTION: SBC1.BIN:0x80075280
unsigned int func_80075280(unsigned int buttons)
{
    return 0;
}

// FUNCTION: SBC1.BIN:0x80075288
void func_80075288(void)

{
  func_800756BC(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  D_8008FC30->r0 = 0x2c;
  D_8008FC30->g0 = 100;
  D_8008FC30->b0 = 0x3c;
  func_800756BC(1,0x174,400,0x370,0x1cc,0x10,0x10,-120,0x40,0);
  func_800756BC(2,0x1ac,400,0x3d0,0x1cc,0x10,0x10,-132,0x58,0);
  func_800756BC(3,0x1a4,0x100,0x3b0,0x1cc,0x30,0xc,0x4c,-96,0);
  func_800756BC(4,0x1aa,0x124,0x3c0,0x1cc,0x18,8,0x34,-83,0);
  func_800756BC(5,0x1aa,300,0x3c0,0x1cc,0x18,8,-152,-71,0);
  func_800756BC(6,0x1aa,0x134,0x3c0,0x1cc,0x18,8,-152,-62,0);
  func_800756BC(7,0x19c,0x134,0x3c0,0x1cc,0x18,8,-152,-53,0);
  func_800756BC(8,0x1a4,0x124,0x3c0,0x1cc,0x18,8,0x34,-65,0);
  func_800756BC(9,0x194,0x130,0x350,0x1cc,0x20,0xc,-152,-84,0);
  func_800756BC(10,400,0x184,0x390,0x1cc,0x40,0xc,-144,-44,0);
  func_800756BC(0xb,0x140,0xb0,0x350,0x1d3,0x40,0xc,-152,-84,0);
  func_800756BC(0xc,0x140,0xe4,0x390,0x1d3,0x40,0xc,-152,-84,0);
  func_800756BC(0xd,0x160,400,0x340,0x1d0,0x28,0xc,0,0,0);
  func_800756BC(0xe,0x140,0,0x300,0x1d2,0x28,0xc,-152,-71,0);
  func_800756BC(0xf,0x14a,0,0x310,0x1d2,0x40,0xc,-152,-58,0);
  func_800756BC(0x10,0x14a,0x70,0x3b0,0x1d2,0x58,0x18,0x38,-104,0);
  func_800756BC(0x11,0x150,0xe4,0x3a0,0x1d3,0x6c,0x14,-54,0x18,0);
  return;
}

// FUNCTION: SBC1.BIN:0x800756BC
void func_800756BC(int index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = D_8008FC30 + index;
    DR_MODE *mode = D_8008FC34 + index;
    int page_x;
    int page_y;

    SetSprt(sprite);
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = GetClut(clut_x, clut_y);
    page_x = texture_x & 0xFFC0;
    page_y = texture_y & 0xFF00;
    sprite->u0 = (texture_x - page_x) * 4;
    sprite->v0 = texture_y;
    sprite->w = width;
    sprite->h = height;
    SetDrawMode(mode, 0, 0, GetTPage(0, blend, page_x, page_y), 0);
    sprite->x0 = (short)x;
    sprite->y0 = (short)y;
}

// FUNCTION: SBC1.BIN:0x800757F0
int func_800757F0(void)
{
    D_8008FC30 = func_8001F1A0(18 * sizeof(SPRT));
    if (D_8008FC30 == 0) {
        return 0;
    }
    D_8008FC34 = func_8001F1A0(18 * sizeof(DR_MODE));
    return -(D_8008FC34 != 0);
}

// FUNCTION: SBC1.BIN:0x80075838
void func_80075838(void)
{
    func_8001F378(D_8008FC30);
    func_8001F378(D_8008FC34);
}

// FUNCTION: SBC1.BIN:0x80075870
void func_80075870(GsOT *ot, int first, int second)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_8008FC30;
    int x = sprites[1].x0;
    int y = sprites[1].y0;

    sprites[1].x0 = x + first;
    sprites[1].y0 = y + second;
    func_800892A0(tag, &sprites[1]);
    func_80089324(tag, &D_8008FC34[1]);
    sprites[1].x0 = x;
    sprites[1].y0 = y;
}

// FUNCTION: SBC1.BIN:0x800758F8
void func_800758F8(GsOT_TAG *tag, int x, int y)
{
    SPRT *sprite = D_8008FC30;

    sprite->x0 = x;
    sprite->y0 = y;
    func_800892A0(tag, sprite);
    func_80089324(tag, D_8008FC34);
}

// FUNCTION: SBC1.BIN:0x80075944
void func_80075944(GsOT *ot, int offset)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_8008FC30;

    sprites[2].x0 = offset - sprites[2].w / 2;
    func_800892A0(tag, &sprites[2]);
    func_80089324(tag, &D_8008FC34[2]);
}

// FUNCTION: SBC1.BIN:0x800759B4
void func_800759B4(GsOT *ot, int x, int y, int mode)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprite;

    if (mode == 0) {
        func_800892A0(tag, D_8008FC30 + 9);
        func_80089324(tag, D_8008FC34 + 9);
        func_800892A0(tag, D_8008FC30 + 5);
        func_80089324(tag, D_8008FC34 + 5);
        func_800892A0(tag, D_8008FC30 + 6);
        func_80089324(tag, D_8008FC34 + 6);
        func_800892A0(tag, D_8008FC30 + 7);
        func_80089324(tag, D_8008FC34 + 7);
    }
    switch (mode) {
    case 0:
        func_800892A0(tag, D_8008FC30 + 10);
        func_80089324(tag, D_8008FC34 + 10);
        break;
    case 5:
        sprite = D_8008FC30 + 9;
        sprite->x0 = x;
        sprite->y0 = y;
        func_800892A0(tag, sprite);
        func_80089324(tag, D_8008FC34 + 9);
        y += 16;
        sprite = D_8008FC30 + 14;
        sprite->x0 = x;
        sprite->y0 = y;
        func_800892A0(tag, sprite);
        func_80089324(tag, D_8008FC34 + 14);
        y += 16;
        sprite = D_8008FC30 + 15;
        sprite->x0 = x;
        sprite->y0 = y;
        func_800892A0(tag, sprite);
        func_80089324(tag, D_8008FC34 + 15);
        break;
    case 3:
        sprite = D_8008FC30 + 10;
        sprite->x0 = x;
        sprite->y0 = y;
        func_800892A0(tag, sprite);
        func_80089324(tag, D_8008FC34 + 10);
        break;
    case 4:
        sprite = D_8008FC30 + 12;
        sprite->x0 = x;
        sprite->y0 = y;
        func_800892A0(tag, sprite);
        func_80089324(tag, D_8008FC34 + 12);
        break;
    case 2:
        sprite = D_8008FC30 + 11;
        sprite->x0 = x;
        sprite->y0 = y;
        func_800892A0(tag, sprite);
        func_80089324(tag, D_8008FC34 + 11);
        break;
    default:
        sprite = D_8008FC30 + 9;
        sprite->x0 = x;
        sprite->y0 = y;
        func_800892A0(tag, sprite);
        func_80089324(tag, D_8008FC34 + 9);
        break;
    }
}

// FUNCTION: SBC1.BIN:0x80075C4C
void func_80075C4C(GsOT *ot, int mode)
{
    GsOT_TAG *tag = ot->org + 3;
    int index;
    SPRT *sprite;
    int x, y;

    func_800892A0(tag, D_8008FC30 + 3);
    func_80089324(tag, D_8008FC34 + 3);
    func_800892A0(tag, D_8008FC30 + 4);
    func_80089324(tag, D_8008FC34 + 4);
    switch (mode) {
    case 0:
    case 1:
        index = 5;
        break;
    case 2:
        index = 6;
        break;
    case 3:
    default:
        index = 7;
        break;
    }
    sprite = D_8008FC30 + index;
    x = sprite->x0;
    y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    func_800892A0(tag, sprite);
    func_80089324(tag, D_8008FC34 + index);
    sprite->x0 = x;
    sprite->y0 = y;
    func_800892A0(tag, D_8008FC30 + 8);
    func_80089324(tag, D_8008FC34 + 8);
}

// FUNCTION: SBC1.BIN:0x80075DA4
void func_80075DA4(GsOT *ot, int x, int y)
{
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprites = D_8008FC30;

    sprites[13].x0 = x;
    sprites[13].y0 = y;
    func_800892A0(tag, sprites + 13);
    func_80089324(tag, D_8008FC34 + 13);
}

// FUNCTION: SBC1.BIN:0x80075DFC
void func_80075DFC(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_800892A0(tag, D_8008FC30 + 16);
    func_80089324(tag, D_8008FC34 + 16);
}

// FUNCTION: SBC1.BIN:0x80075E4C
void func_80075E4C(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_800892A0(tag, D_8008FC30 + 17);
    func_80089324(tag, D_8008FC34 + 17);
}

// FUNCTION: SBC1.BIN:0x80075E9C
void func_80075E9C(void)
{
    func_8001EB94(0x140, 0x150, 0x300, 0x1CC);
    func_8001EC68(0x20);
    D_80090C10 = func_800763A0(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    D_80090C1C = func_800763A0(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    func_800887F8(D_80090C1C, 0, 128, 128, 128);
    func_80076124(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    func_80076124(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    func_80076124(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    func_80076264(&D_8008FC44, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    func_80076124(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    func_80076124(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_80076124(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_80076124(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    func_80076124(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: SBC1.BIN:0x80076124
void func_80076124(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = D_8008FC38 + index;
    DR_MODE *mode = D_8008FC3C + index;
    DVECTOR *size = D_8008FC40 + index;
    int page_x;
    int page_y;

    SetSprt(sprite);
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = GetClut(clut_x, clut_y);
    page_x = texture_x & 0xFFC0;
    page_y = texture_y & 0xFF00;
    sprite->u0 = (texture_x - page_x) * 4;
    sprite->v0 = texture_y;
    sprite->w = width;
    sprite->h = height;
    SetDrawMode(mode, 0, 0, GetTPage(0, blend, page_x, page_y), 0);
    size->vx = display_width;
    size->vy = display_height;
}

// FUNCTION: SBC1.BIN:0x80076264
void func_80076264(POLY_GT4 *polygon, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int display_width, int display_height)
{
    int page_x;

    SetPolyGT4(polygon);
    polygon->clut = GetClut(clut_x, clut_y);
    page_x = texture_x & 0xFFC0;
    polygon->tpage = GetTPage(0, 0, page_x, texture_y & 0xFF00);
    polygon->r0 = 0x80;
    polygon->g0 = 0x80;
    polygon->b0 = 0x80;
    polygon->r1 = 0x80;
    polygon->g1 = 0x80;
    polygon->b1 = 0x80;
    polygon->r2 = 0x80;
    polygon->g2 = 0x80;
    polygon->b2 = 0;
    polygon->r3 = 0x80;
    polygon->g3 = 0x80;
    polygon->b3 = 0;
    texture_x = (texture_x - page_x) * 4;
    polygon->sdk_unnamed_2 = texture_y;
    polygon->sdk_unnamed_3 = texture_y;
    polygon->u0 = texture_x;
    polygon->u1 = texture_x + width;
    polygon->u2 = texture_x;
    polygon->v2 = texture_y + (height - 1);
    polygon->u3 = texture_x + width;
    polygon->v3 = texture_y + (height - 1);
    polygon->x0 = 0;
    polygon->y0 = 0;
    polygon->x1 = display_width;
    polygon->y1 = 0;
    polygon->x2 = 0;
    polygon->y2 = display_height;
    polygon->x3 = display_width;
    polygon->y3 = display_height;
}

// FUNCTION: SBC1.BIN:0x800763A0
int func_800763A0(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    SbcFontInit *font = (SbcFontInit *)&D_80090A20[D_80090A1C];
    DR_MODE *mode = &font->mode;
    int page_x;
    int page_y;
    int index;

    if (D_80090A1C < 8) {
        SetSprt(&font->sprite);
        font->sprite.r0 = 0x80;
        font->sprite.g0 = 0x80;
        font->sprite.b0 = 0x80;
        font->sprite.clut = GetClut(clut_x, clut_y);
        page_x = texture_x & 0xFFC0;
        page_y = texture_y & 0xFF00;
        font->sprite.u0 = (texture_x - page_x) * 4;
        font->sprite.v0 = texture_y;
        font->sprite.w = width;
        font->sprite.h = height;
        SetDrawMode(mode, 0, 0, GetTPage(0, blend, page_x, page_y), 0);
        index = D_80090A1C++;
        font->clut_x = clut_x;
        font->clut_y = clut_y;
        font->texture_x = texture_x;
        font->texture_y = texture_y;
        font->width = display_width;
        font->height = display_height;
    } else {
        index = -1;
    }
    return index;
}

// FUNCTION: SBC1.BIN:0x80076530
int func_80076530(void)
{
    D_8008FC38 = func_8001F1A0(0xB4);
    if (D_8008FC38 == 0) {
        return 0;
    }
    D_8008FC3C = func_8001F1A0(0x6C);
    if (D_8008FC3C == 0) {
        return 0;
    }
    D_8008FC40 = func_8001F1A0(0x24);
    return -(D_8008FC40 != 0);
}

// FUNCTION: SBC1.BIN:0x80076590
void func_80076590(void)
{
    func_8001F378(D_8008FC38);
    func_8001F378(D_8008FC3C);
    func_8001F378(D_8008FC40);
}

// FUNCTION: SBC1.BIN:0x800765D8
int func_800765D8(GsOT_TAG *ot, int value, int x, int y, int digits)
{
    short buffer[16];
    SPRT *base;
    SPRT *sprite;
    int spacing;
    int padding;
    int fixed;
    int i;
    int count;
    unsigned char saved_u;

    padding = -1;
    base = D_8008FC38;
    spacing = D_8008FC40[1].vx;
    x -= 24;
    sprite = base + 1;
    if (value < 0) {
        value = -value;
    }
    if (digits < 0) {
        fixed = -1;
        digits = 16;
        padding = -1;
    } else {
        fixed = digits;
    }
    i = 0;
    while (value > 0) {
        if (i >= digits) {
            break;
        }
        buffer[i++] = value % 10;
        value /= 10;
    }
    if (i == 0) {
        i = 1;
        buffer[0] = 0;
    }
    while (i < digits) {
        buffer[i++] = padding;
    }
    count = 0;
    sprite->x0 = x;
    sprite->y0 = y;
    for (i = digits - 1; i >= 0; i--) {
        if (buffer[i] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 = saved_u + sprite->w * buffer[i];
            func_800892A0(ot, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            count++;
            sprite->x0 += spacing;
        }
    }
    func_80089324(ot, D_8008FC3C + 1);
    return count;
}

// FUNCTION: SBC1.BIN:0x80076794
int func_80076794(GsOT_TAG *tag, int value, int x, int y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int i;
    int width = D_8008FC40->vx;
    SPRT *sprite;
    int count;
    unsigned char saved_u;

    D_8008FC38->r0 = 0x80;
    D_8008FC38->g0 = 0x40;
    D_8008FC38->b0 = 0x40;
    sprite = D_8008FC38;
    if (value < 0) {
        value = -value;
    }
    i = 0;
    padding = 3;
    while (value > 0) {
        if (i >= places) {
            break;
        }
        digits[i++] = value % 10;
        value /= 10;
    }
    if (i == 0) {
        i = 1;
        digits[0] = 0;
    }
    while (i < places) {
        digits[i++] = empty;
    }
    count = 0;
    sprite->x0 = x;
    sprite->y0 = y;
    for (i = places - 1; i >= 0; i--) {
        if (digits[i] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 += sprite->w * digits[i];
            func_800892A0(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            count++;
            sprite->x0 += width;
        }
    }
    func_80089324(tag, D_8008FC3C);
    D_8008FC38->r0 = 0x80;
    D_8008FC38->g0 = 0x80;
    D_8008FC38->b0 = 0x80;
    return count;
}

// FUNCTION: SBC1.BIN:0x80076994
int func_80076994(GsOT_TAG *tag, int value, int x, int y, int requested_places, int requested_empty)
{
    short digits[16];
    BpFont *font = &D_80090A20[D_80090C10];
    unsigned char saved_v = font->sprite.v0;
    int width = D_80090A20[D_80090C10].advance_x;
    int places;
    int empty;
    int padding;
    int i;
    int count;
    unsigned char saved_u;

    font->sprite.v0 += font->sprite.h;
    places = requested_places;
    empty = requested_empty;
    if (value < 0) {
        value = -value;
    }
    if (places < 0) {
        padding = -1;
        places = 16;
        empty = -1;
    } else {
        padding = places;
    }
    i = 0;
    while (value > 0) {
        if (i >= places) {
            break;
        }
        digits[i++] = value % 10;
        value /= 10;
    }
    if (i == 0) {
        i = 1;
        digits[0] = 0;
    }
    while (i < places) {
        digits[i++] = empty;
    }
    count = 0;
    font->sprite.x0 = x;
    font->sprite.y0 = y;
    for (i = places - 1; i >= 0; i--) {
        if (digits[i] >= 0) {
            saved_u = font->sprite.u0;
            font->sprite.u0 += font->sprite.w * digits[i];
            func_800892A0(tag, &font->sprite);
            font->sprite.u0 = saved_u;
            count++;
            font->sprite.x0 += width;
        } else if (padding >= 0) {
            count++;
            font->sprite.x0 += width;
        }
    }
    func_80088230(tag, D_80090C10);
    font->sprite.v0 = saved_v;
    return count;
}

// FUNCTION: SBC1.BIN:0x80076D9C
void func_80076D9C(GsOT *ot, int x, int y, unsigned int time)
{
    int separator_zero = 0;
    int separator_one = 1;
    int width;
    DVECTOR *size;
    GsOT_TAG *tag;
    SPRT *sprite;
    unsigned char digit_u;
    unsigned char separator_u;
    int value;

    y -= 4;
    tag = ot->org + 3;
    size = D_8008FC40;
    sprite = D_8008FC38;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    D_8008FC38->r0 = 0x60;
    D_8008FC38->g0 = 0x80;
    D_8008FC38->b0 = 0x60;
    value = (time / 60000) % 10;
    SbcDrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
    x += width;
    sprite->u0 = separator_u;
    SbcDrawTimeDigits(tag, sprite, x, y, separator_zero, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = (time / 1000) % 60;
    SbcDrawTimeDigits(tag, sprite, x, y, value, width, 2, 2, 1, 0);
    x += width * 2;
    sprite->u0 = separator_u;
    SbcDrawTimeDigits(tag, sprite, x, y, separator_one, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = time % 1000;
    SbcDrawTimeDigits(tag, sprite, x, y, value, width, 3, 3, 1, 0);
    func_80089324(tag, D_8008FC3C);
    D_8008FC38->r0 = 0x80;
    D_8008FC38->g0 = 0x80;
    D_8008FC38->b0 = 0x80;
}

// FUNCTION: SBC1.BIN:0x8007751C
void func_8007751C(GsOT *ot, int x, int y, unsigned int time)
{
    char text[9];
    unsigned int minutes;
    unsigned int seconds;
    int remainder;

    minutes = time / 60000;
    seconds = time / 1000;
    remainder = seconds - minutes * 60;
    text[0] = minutes % 10 + '0';
    text[8] = 0;
    text[1] = '\'';
    text[2] = remainder / 10 + '0';
    text[3] = remainder - remainder / 10 * 10 + '0';
    text[4] = '"';
    remainder = time - seconds * 1000;
    text[5] = remainder / 100 + '0';
    text[6] = remainder / 10 - remainder / 100 * 10 + '0';
    text[7] = remainder - remainder / 10 * 10 + '0';
    func_8008843C(ot->org + 3, D_80090C10, text, x, y, 0);
}

// FUNCTION: SBC1.BIN:0x8007768C
void func_8007768C(GsOT *ot, int x, int y, int value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprite = D_8008FC38 + 5;
    int width = D_8008FC40[5].vx;
    SPRT *suffix = D_8008FC38 + 6;

    SbcDrawDigits(tag, sprite, x, y, value, width, 6, 6, 1);
    x += width * 6;
    SbcDrawDigits(tag, suffix, x, y, suffix_zero, width, 1, 1, 0);
    SbcDrawDigits(tag, suffix, x + width, y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        func_80089324(tag, D_8008FC3C + 5);
    }
}

// FUNCTION: SBC1.BIN:0x80077AA8
void func_80077AA8(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time, int score)
{
    char suffix[4];
    GsOT_TAG *tag = ot->org + 3;

    *(SbcPointsSuffix *)suffix = *(SbcPointsSuffix *)D_8008B954;
    func_8007751C(ot, x, y, first_time);
    y += 9;
    func_8007751C(ot, x, y, second_time);
    y += 9;
    func_80076994(tag, score, x, y, 5, -1);
    x += 40;
    func_8008843C(ot->org + 3, D_80090C10, suffix, x, y, 0);
}

// FUNCTION: SBC1.BIN:0x800783B8
void func_800783B8(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    D_8008FC78 = func_8001F1A0(0x500);
    ring = 0;
    D_8008FC7C = red;
    D_8008FC7D = green;
    D_8008FC7E = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            D_8008FC78[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            D_8008FC78[ring * 16 + column].vy = rsin(latitude);
            D_8008FC78[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        accumulated += step;
    } while (ring < 3);
    ring = 0;
    second_latitude = outer_latitude;
    do {
        column = 0;
        do {
            angle = heading + column * 0x100;
            D_8008FC78[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            D_8008FC78[ring * 16 + column + 48].vy = rsin(second_latitude);
            D_8008FC78[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: SBC1.BIN:0x800791C8
void func_800791C8(void)
{
    func_8001F378(D_8008FC78);
}

// FUNCTION: SBC1.BIN:0x800791F0
void func_800791F0(int count)
{
    int i;

    D_800909E8 = count;
    D_80090BF0 = func_8001F1A0(count * sizeof(BpRandomPoint));
    for (i = 0; i < count; i++) {
        D_80090BF0[i].position.vx = rand() << 1;
        D_80090BF0[i].position.vy = rand() << 1;
        D_80090BF0[i].position.vz = rand() << 1;
        D_80090BF0[i].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: SBC1.BIN:0x80079714
void func_80079714(void)
{
    func_8001F378(D_80090BF0);
}

// FUNCTION: SBC1.BIN:0x8007973C
OmtEffects *func_8007973C(int count, CVECTOR *color)
{
    OmtEffects *effects;
    int i;

    effects = func_8001F1A0(count * sizeof(OmtEffectEntry) + sizeof(OmtEffects));
    effects->entries = (OmtEffectEntry *)(effects + 1);
    effects->count = count;
    effects->value_08 = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    if (color == 0) {
        D_80090C3C.b = 0x7F;
        D_80090C3C.g = 0x7F;
        D_80090C3C.r = 0x7F;
    } else {
        D_80090C3C = *color;
    }
    for (i = 0; i < effects->count; i++) {
        effects->entries[i].position.vx = effects->entries[i].position.vy =
            effects->entries[i].position.vz = 0;
        effects->entries[i].value_08 = effects->entries[i].value_0c = 0;
        effects->entries[i].value_10 = 0;
    }
    return effects;
}

// FUNCTION: SBC1.BIN:0x80079850
void func_80079850(OmtEffects *state, int x, int y, int z, int active)
{
    OmtEffects *effects = state;
    int dx, dz;
    int previous;
    int i;
    int strength;
    long length;

    if (effects->value_12 == 0 && active != 0) {
        dx = x;
        dz = z;
    } else {
        dx = x - effects->value_0e;
        dz = z - effects->value_10;
    }
    previous = effects->value_08;
    effects->value_08 = (previous + 1) % effects->count;
    for (i = 0; i < effects->count; i++) {
        if ((effects->value_08 + i) % effects->count == 0) {
            effects->entries[effects->value_08].position.vx = dx;
            effects->entries[effects->value_08].position.vy = 0;
            effects->entries[effects->value_08].position.vz = dz;
            switch (active) {
            case 0:
                effects->entries[effects->value_08].value_08 = 0;
                effects->entries[effects->value_08].value_0c = 0;
                strength = effects->entries[previous].value_10 >> 1;
                break;
            case 1:
                effects->entries[effects->value_08].value_08 = dx;
                effects->entries[effects->value_08].value_0c = dz;
                strength = SquareRoot0(x * x + y * y + z * z);
                strength += SquareRoot0(dx * dx + dz * dz) * 8;
                break;
            case 2:
                effects->entries[effects->value_08].value_08 = dx;
                effects->entries[effects->value_08].value_0c = dz;
                length = SquareRoot0(x * x + y * y + z * z);
                strength = length * 2 + SquareRoot0(dx * dx + dz * dz) * 8;
                break;
            default:
                strength = 0;
                break;
            }
            if (strength < effects->unknown_0c) {
                strength = (strength + effects->unknown_0c * 3) / 4;
            }
            if (strength > 0x300) {
                strength = 0x300;
            }
            effects->unknown_0c = strength;
            effects->entries[effects->value_08].value_10 = (short)strength;
        } else {
            effects->entries[i].position.vx -= x + effects->entries[i].value_08 * 8;
            effects->entries[i].position.vy -= y;
            effects->entries[i].position.vz -= z + effects->entries[i].value_0c * 8;
        }
    }
    effects->value_0e = x;
    effects->value_10 = z;
    effects->value_12 = active;
}

// FUNCTION: SBC1.BIN:0x8007A200
void func_8007A200(CombEffects *effects)
{
    int i;

    effects->value_08 = 0;
    effects->unknown_0c = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    for (i = 0; i < effects->count; i++) {
        effects->entries[i].position.vx = effects->entries[i].position.vy =
            effects->entries[i].position.vz = 0;
        effects->entries[i].value_08 = effects->entries[i].value_0c = 0;
        effects->entries[i].value_10 = 0;
    }
}

// FUNCTION: SBC1.BIN:0x8007A288
void func_8007A288(void *effects)
{
    func_8001F378(effects);
}

// FUNCTION: SBC1.BIN:0x8007A2A8
PACKET *func_8007A2A8(GsOT_TAG *tag, PACKET *packets, int *data, int different)
{
    SpriteTexture texture = D_8008B958;
    int step = *data;

    if (step < 0) return packets;
    if (step < 5) {
        packets = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packets,
                                        6, (5 - step) * 223 / 5 - 63, -47, &texture);
    } else if ((step -= 5) < 11) {
        packets = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packets,
                                        D_8008E518[step], -63, -47, &texture);
    } else if ((step -= 11) < 20) {
        packets = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packets,
                                        0, -63, -47, &texture);
    } else if ((step -= 20) < 10) {
        packets = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packets,
                                        0, -63, -47, &texture);
        packets = func_8007A558(tag, packets, (step - 10) * 768, step * 1024);
    } else if ((step -= 10) < 4) {
        packets = func_8007A734(tag, packets, step);
        packets = func_8007A558(tag, packets, 0, (4 - step) * 1024 + 6144);
    } else if ((step -= 4) < 20) {
        packets = func_8007A734(tag, packets, step + 4);
        packets = func_8007A558(tag, packets, 0, 6144);
    } else if ((step -= 20) < 10) {
        packets = func_8007A734(tag, packets, step + 24);
        packets = func_8007A558(tag, packets, -step * 768, (10 - step) * 6144 / 10);
    } else if (step < 5) {
        packets = func_8007A734(tag, packets, step + 24);
    } else {
        *data = -1;
    }
    if (*data >= 0 && !different) {
        ++*data;
    }
    return packets;
}

// FUNCTION: SBC1.BIN:0x8007A558
PACKET *func_8007A558(GsOT_TAG *tag, PACKET *buffer, int angle, int scale)
{
    POLY_FT4 *packet = (POLY_FT4 *)buffer;
    int sine, cosine;
    int left, top, right, bottom;
    int left_cos, top_sin, left_sin, top_cos;
    int right_cos, right_sin, bottom_sin, bottom_cos;

    sine = rsin(angle);
    cosine = rcos(angle);
    left = scale * -39 >> 12;
    left_cos = cosine * left;
    top = scale * -15 >> 12;
    top_sin = sine * top;
    left_sin = sine * left;
    top_cos = cosine * top;
    right = scale * 40 >> 12;
    right_cos = cosine * right;
    ((PrimitiveTag *)&packet->tag)->length = 9;
    packet->code = 0x2c;
    packet->u1 = packet->u3 = 79;
    packet->v0 = packet->v1 = 48;
    right_sin = sine * right;
    bottom = scale * 16 >> 12;
    packet->v2 = packet->v3 = 79;
    packet->clut = 0x7370;
    packet->u0 = packet->u2 = 0;
    packet->tpage = 0x16;
    bottom_sin = sine * bottom;
    packet->r0 = packet->g0 = packet->b0 = 128;
    packet->x0 = (left_cos - top_sin) >> 12;
    packet->y0 = ((left_sin + top_cos) >> 12) - 32;
    bottom_cos = cosine * bottom;
    packet->x1 = (right_cos - top_sin) >> 12;
    packet->y1 = ((right_sin + top_cos) >> 12) - 32;
    packet->x2 = (left_cos - bottom_sin) >> 12;
    packet->y2 = ((left_sin + bottom_cos) >> 12) - 32;
    packet->x3 = (right_cos - bottom_sin) >> 12;
    packet->y3 = ((right_sin + bottom_cos) >> 12) - 32;
    ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)packet;
    return (PACKET *)(packet + 1);
}

// FUNCTION: SBC1.BIN:0x8007A9E0
PACKET *func_8007A9E0(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    BackgroundTextures textures = D_8008B964;
    BackgroundTextures other_textures = D_8008B978;
    int frame = *state;
    int x;
    int i;
    SpriteTexture *texture;

    if (frame >= 0) {
        x = -50;
        if (frame < 10) {
            x = (10 - frame) * (10 - frame) * 2 - 50;
        } else if (frame > 30) {
            if (frame < 40) {
                x -= (frame - 30) * (frame - 30) * 2;
            } else {
                *state = -1;
            }
        }
        if (frame < 40) {
            int draw_x;
            int offset;
            i = 0;
            offset = 0;
            draw_x = x;
            do {
                texture = (SpriteTexture *)((char *)&textures + offset);
                packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                           func_80012950)((unsigned long *)tag, (SPRT *)packet,
                           draw_x, -32 - texture->h / 2, texture, 128);
                packet = (PACKET *)func_80012B6C((unsigned long *)tag, (DR_TPAGE *)packet,
                           texture->tpage);
                offset += 10;
                draw_x += 52;
            } while (++i < 2);
        }
        if (*state >= 0 && paused == 0) {
            ++*state;
        }
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007CDB8
POLY_FT4 *func_8007CDB8(unsigned long *ot, POLY_FT4 *packet, unsigned int flags,
                        int *frame, int paused, int value)
{
    SpriteTexture texture = D_8008BA80;
    int step = *frame;

    if (step < 0) return packet;
    if (flags & 1) {
        if (step < 5) {
            packet = func_80013654(ot, packet, 6, (5 - step) * 223 / 5 - 63, -64, &texture);
        } else if ((step -= 5) < 11) {
            packet = func_80013654(ot, packet, D_8008E518[step], -63, -64, &texture);
        } else if ((step -= 11) < 20) {
            packet = func_80013654(ot, packet, 0, -63, -64, &texture);
        } else if ((step -= 20) < 5) {
            packet = func_80013654(ot, packet, 6, -step * 223 / 5 - 63, -64, &texture);
        } else {
            *frame = -1;
        }
    } else if (step >= 41) {
        *frame = -1;
    }
    if (flags & 2) {
        if (*frame < 0) return packet;
        packet = func_8007CFA4(ot, packet, 0, -76, value);
    }
    if (*frame >= 0 && !paused) {
        ++*frame;
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007CFA4
POLY_FT4 *func_8007CFA4(unsigned long *tag, POLY_FT4 *buffer,
                        int x, int y, int value)
{
    PACKET *packet = (PACKET *)buffer;
    unsigned char suffix[4];
    int state = 0;
    int sign;
    unsigned char red, blue;
    int i, glyph;
    SPRT *sprite;
    DR_TPAGE *page;

    __builtin_memcpy(suffix, D_8008BA8C, 4);
    if (value >= 0) {
        sign = 11;
        red = 128;
        blue = 64;
    } else {
        sign = 63;
        red = 64;
        blue = 128;
        value = -value;
    }
    x += 32;
    for (i = 0; state < 2; i++) {
        if (state == 1) {
            glyph = (unsigned char)sign;
            state = 2;
        } else if (i < 3) {
            glyph = suffix[i] - 32;
        } else if (i == 6) {
            glyph = 14;
        } else {
            glyph = value % 10 + 16;
            value /= 10;
            if (i > 6 && value == 0) state = 1;
        }
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 12;
        sprite->x0 = x;
        sprite->y0 = y;
        sprite->u0 = (glyph % 16) * 8;
        x -= 8;
        sprite->v0 = (glyph / 16) * 12;
        sprite->g0 = 64;
        sprite->r0 = red;
        sprite->b0 = blue;
        sprite->clut = 0x733e;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x15 : 0x15);
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)page;
    return (POLY_FT4 *)packet;
}

// FUNCTION: SBC1.BIN:0x8007D1F0
int func_8007D1F0(int kind, int value)
{
    int result;

    if (value < 0) {
        result = 0;
    } else if (value > D_8008E538[kind][0]) {
        result = 255;
    } else {
        switch (kind) {
        case 5:
            result = sbc1_scale_kind5(value, D_8008E564);
            break;
        case 6:
            result = func_8007D3A4(value, D_8008E56C);
            break;
        case 8:
            result = func_8007D43C(value, D_8008E57C);
            break;
        case 9:
            result = func_8007D4D0(value, D_8008E584);
            break;
        default:
            result = value * 255 / D_8008E538[kind][1];
            break;
        }
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x8007D318
int sbc1_scale_kind5(int value, int divisor)
{
    int result;

    if (value < 62) {
        result = value;
    } else if (value < 72) {
        result = (value - 61) * 12 / 10 + 61;
    } else {
        result = value - 10;
    }
    return result * 255 / divisor;
}

// FUNCTION: SBC1.BIN:0x8007D3A4
int func_8007D3A4(int value, int divisor)
{
    int result;

    if (value < 75) {
        result = value;
    } else if (value < 87) {
        result = (value - 74) * 12 / 10 + 74;
    } else if (value < 97) {
        result = value - 12;
    } else {
        result = value - 10;
    }
    return result * 255 / divisor;
}

// FUNCTION: SBC1.BIN:0x8007D43C
int func_8007D43C(int value, int divisor)
{
    int result;

    if (value < 83) {
        result = value;
    } else if (value < 129) {
        result = (value - 82) * 59 / 46 + 82;
    } else {
        result = value - 46;
    }
    return result * 255 / divisor;
}

// FUNCTION: SBC1.BIN:0x8007D4D0
int func_8007D4D0(int value, int divisor)
{
    int result;

    if (value < 4) {
        result = value;
    } else if (value < 24) {
        result = (value - 3) * 21 / 20 + 3;
    } else if (value < 45) {
        result = value - 20;
    } else if (value < 58) {
        result = value - 20;
    } else if (value < 64) {
        result = value - 20;
    } else if (value < 99) {
        result = value - 20;
    } else if (value < 105) {
        result = value - 61;
    } else if (value < 131) {
        result = (value - 104) * 31 / 26 + 43;
    } else if (value < 134) {
        result = (value - 130) * 4 / 3 + 74;
    } else if (value < 137) {
        result = value * 2 - 223;
    } else if (value < 142) {
        result = (value - 136) * 6 / 5 + 43;
    } else if (value < 165) {
        result = (value - 141) * 25 / 21 + 49;
    } else {
        result = value - 86;
    }
    return result * 255 / divisor;
}

// FUNCTION: SBC1.BIN:0x8007D7AC
void func_8007D7AC(int value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: SBC1.BIN:0x8007DF98
void func_8007DF98(unsigned int layout)
{
    if (layout >= 5)
        layout = 0;

    D_8008E5EC = 0x1000;
    D_8008E5EE = 0x4000;
    D_8008E5F0 = 0x8000;
    D_8008E5F2 = 0x2000;
    D_8008E5FC = 0x0200;
    D_8008E5FE = 0x0400;
    D_8008E600 = 0x0100;
    D_8008E606 = 4;
    D_8008E608 = 1;
    D_8008E60A = 0x0800;

    D_8008E5FA = D_8008E594[layout][0];
    D_8008E5F6 = D_8008E594[layout][1];
    D_8008E5F4 = D_8008E594[layout][2];
    D_8008E5F8 = D_8008E594[layout][3];
    D_8008E602 = D_8008E594[layout][4];
    D_8008E604 = D_8008E594[layout][5];
}

// FUNCTION: SBC1.BIN:0x8007E0A8
void func_8007E0A8(BpPathRow *rows)
{
    short i;

    for (i = 0; i < 8; i++) {
        D_8008FCAC[i] = 0;
        D_8008FCCC[i] = 0;
    }
    D_8008FCA8 = rows;
}

// FUNCTION: SBC1.BIN:0x8007E100
int func_8007E100(int side, short row, int x, int z, int unused_5, short heading,
                  int speed, int max_speed, short disabled, int unused_10,
                  int direction, short reverse)
{
    short angles[2];
    short movement;
    short error;
    BpTurnChances chances = D_8008BB08;
    int buttons = 0;
    int turn;
    int dx, dz, distance;
    short next;

    if (reverse) {
        movement = func_8007E8B8(D_8008FCAC[side], D_8008FCCC[side], x, z);
    } else {
        movement = func_8007E8B8(D_8008FCAC[side], D_8008FCCC[side], x, z);
    }
    D_8008FCAC[side] = x;
    D_8008FCCC[side] = z;
    if (disabled)
        return 0;

    if (D_8008FCEC[side] == direction) {
        if (D_8008FCFC[side]) {
            if (direction < 0)
                return 0x2000;
            if (direction > 0)
                return 0x8000;
        }
    } else {
        D_8008FCEC[side] = direction;
        if (rand() % 100 < chances.percent[side])
            D_8008FCFC[side] = 1;
        else
            D_8008FCFC[side] = 0;
    }

    if (SBC1_PATH_CONTROLS(row)->offset_x[side] || SBC1_PATH_CONTROLS(row)->offset_z[side]) {
        if (reverse)
            dx = x - (-D_8008FCA8[row].x[side] - SBC1_PATH_CONTROLS(row)->offset_x[side]);
        else
            dx = x - (D_8008FCA8[row].x[side] + SBC1_PATH_CONTROLS(row)->offset_x[side]);
        dz = z - (D_8008FCA8[row].z[side] + SBC1_PATH_CONTROLS(row)->offset_z[side]);
        dx *= dx;
        dz *= dz;
        distance = dx + dz;
        if (distance < 12000000) {
            buttons |= 0x40;
            if (distance < 800000)
                return 0;
            return buttons;
        }
    }

    if (SBC1_PATH_CONTROLS(row)->flags[side] & 1)
        buttons |= 0x1000;
    else if (SBC1_PATH_CONTROLS(row)->flags[side] & 2)
        buttons |= 0x4000;
    if (__builtin_abs(heading - movement) > 0x300)
        buttons |= 0x80;

    if (reverse) {
        angles[0] = func_8007E8B8(x, z, -D_8008FCA8[row].x[side], D_8008FCA8[row].z[side]);
        next = SBC1_PATH_CONTROLS(row)->next[side];
        angles[1] = func_8007E8B8(x, z, -D_8008FCA8[next].x[side], D_8008FCA8[next].z[side]);
    } else {
        angles[0] = func_8007E8B8(x, z, D_8008FCA8[row].x[side], D_8008FCA8[row].z[side]);
        next = SBC1_PATH_CONTROLS(row)->next[side];
        angles[1] = func_8007E8B8(x, z, D_8008FCA8[next].x[side], D_8008FCA8[next].z[side]);
    }
    error = __builtin_abs(angles[0] - heading);
    if (error > 0x600)
        error = __builtin_abs(angles[1] - heading);
    else
        error = (error + __builtin_abs(angles[1] - heading)) / 2;

    if (angles[1] > 0) {
        if (heading > 0)
            turn = heading < angles[1] ? 0x2000 : 0x8000;
        else
            turn = error > 0x800 ? 0x8000 : 0x2000;
    } else {
        if (heading < 0)
            turn = heading < angles[1] ? 0x2000 : 0x8000;
        else
            turn = error > 0x800 ? 0x2000 : 0x8000;
    }
    if (error > 0x30) {
        if (error > 0xC0)
            buttons &= 0xBFFF;
        if (error > 0x300)
            buttons |= 0x80;
        buttons |= turn;
    }
    if (SBC1_PATH_CONTROLS(row)->speed_percent[side] != 100 &&
        max_speed / 100 * SBC1_PATH_CONTROLS(row)->speed_percent[side] < speed)
        buttons |= 0x80;
    if (buttons & 0x80) {
        if (!(buttons & 0xA000))
            buttons &= 0xFF7F;
    }
    return buttons;
}

// FUNCTION: SBC1.BIN:0x8007E76C
int func_8007E76C(short side, short first, short second, VECTOR *position, short reverse)
{
    int result;

    if (reverse) {
        position->vx = -D_8008FCA8[first].x[side];
    } else {
        position->vx = D_8008FCA8[first].x[side];
    }
    position->vz = D_8008FCA8[first].z[side];
    if (reverse) {
        result = func_8007E8B8(-D_8008FCA8[first].x[side],
                                  D_8008FCA8[first].z[side],
                                  -D_8008FCA8[second].x[side],
                                  D_8008FCA8[second].z[side]);
    } else {
        result = func_8007E8B8(D_8008FCA8[first].x[side],
                                  D_8008FCA8[first].z[side],
                                  D_8008FCA8[second].x[side],
                                  D_8008FCA8[second].z[side]);
    }
    return (short)result;
}

// FUNCTION: SBC1.BIN:0x8007E8B8
int func_8007E8B8(int x1, int z1, int x2, int z2)
{
    short angle;

    x1 = x2 - x1;
    z1 = z1 - z2;
    if (x1 == 0) {
        if (z1 == 0) {
            angle = -1;
        } else {
            angle = (~z1 >> 31) & 0xF800;
        }
    } else {
        angle = -ratan2(x1, z1);
    }
    return angle;
}

// FUNCTION: SBC1.BIN:0x8007E90C
PACKET *func_8007E90C(GsOT *ot, int index, PACKET *packets, int shift)
{
    RECT window;
    CVECTOR colors[4];
    long p, flag;
    short i, j;
    int depth = 0;
    int buffer;
    DR_TWIN *twin;
    DR_TWIN *twin2;

    buffer = GsGetActiveBuff();
    for (i = 0; i < 4; i++) {
        D_8008FD18[i].texture_v -= D_8008FD18[i].scroll_step;
        if (D_8008FD18[i].texture_v == 0) {
            D_8008FD18[i].texture_v = 128;
        }
    }
    for (i = 0; i < 4; i++) {
        D_8008FD18[i].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)D_8008FD18[i].packet)->length = 12;
        D_8008FD18[i].packet->code = 0x3C;
        D_8008FD18[i].packet->code |= 2;
        D_8008FD18[i].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        D_8008FD18[i].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (i = 0; i < 4; i++) {
        D_8008FD18[i].packet->u0 = 0;
        D_8008FD18[i].packet->sdk_unnamed_2 = D_8008FD18[i].texture_v;
        D_8008FD18[i].packet->u1 = 95;
        D_8008FD18[i].packet->sdk_unnamed_3 = D_8008FD18[i].texture_v;
        D_8008FD18[i].packet->u2 = 0;
        D_8008FD18[i].packet->v2 = (unsigned char)D_8008FD18[i].texture_v + 127;
        D_8008FD18[i].packet->u3 = 95;
        D_8008FD18[i].packet->v3 = (unsigned char)D_8008FD18[i].texture_v + 127;
        depth += RotAverage4(&D_8008FD18[i].vertices[0], &D_8008FD18[i].vertices[1],
                             &D_8008FD18[i].vertices[2], &D_8008FD18[i].vertices[3],
                             (long *)&D_8008FD18[i].packet->x0,
                             (long *)&D_8008FD18[i].packet->x1,
                             (long *)&D_8008FD18[i].packet->x2,
                             (long *)&D_8008FD18[i].packet->x3, &p, &flag);
    }
    depth /= 4;
    if (depth > 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                NormalColor(&D_8008FD18[i].normals[j], &colors[j]);
            }
            D_8008FD18[i].packet->r0 = colors[0].r * 80 / 100;
            D_8008FD18[i].packet->g0 = colors[0].g * 80 / 100;
            D_8008FD18[i].packet->b0 = colors[0].b * 80 / 100;
            D_8008FD18[i].packet->r1 = colors[1].r * 80 / 100;
            D_8008FD18[i].packet->g1 = colors[1].g * 80 / 100;
            D_8008FD18[i].packet->b1 = colors[1].b * 80 / 100;
            D_8008FD18[i].packet->r2 = colors[2].r * 80 / 100;
            D_8008FD18[i].packet->g2 = colors[2].g * 80 / 100;
            D_8008FD18[i].packet->b2 = colors[2].b * 80 / 100;
            D_8008FD18[i].packet->r3 = colors[3].r * 80 / 100;
            D_8008FD18[i].packet->g3 = colors[3].g * 80 / 100;
            D_8008FD18[i].packet->b3 = colors[3].b * 80 / 100;
        }
        twin = &D_8008FE50[(short)buffer];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(twin, &window);
        ((PrimitiveTag *)twin)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
        ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)twin;
        for (i = 0; i < 4; i++) {
            ((PrimitiveTag *)D_8008FD18[i].packet)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
            ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)D_8008FD18[i].packet;
        }
        twin2 = &D_8008FE38[(short)buffer];
        window.w = 32;
        window.x = 0;
        window.h = 128;
        window.y = 128;
        SetTexWindow(twin2, &window);
        ((PrimitiveTag *)twin2)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
        ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)twin2;
    }
    return packets;
}

// FUNCTION: SBC1.BIN:0x8007F0F0
void func_8007F0F0(short reverse)
{
    SbcScrollingTable positions;
    SbcScrollingTable normals;
    SVECTOR temporary;
    short i, j, side;

    positions = D_8008BB18;
    normals = D_8008BB48;
    D_8008FD18[0].scroll_step = 4;
    D_8008FD18[1].scroll_step = 4;
    D_8008FD18[2].scroll_step = 2;
    D_8008FD18[3].scroll_step = 2;
    for (i = 0; i < 4; i++) {
        D_8008FD18[i].texture_v = 128;
        side = i % 2;
        for (j = 0; j < 4; j++) {
            D_8008FD18[i].vertices[j].vx = positions.vectors[side][j].vx;
            D_8008FD18[i].vertices[j].vy = positions.vectors[side][j].vy;
            D_8008FD18[i].vertices[j].vz = positions.vectors[side][j].vz;
            D_8008FD18[i].normals[j].vx = normals.vectors[side][j].vx;
            D_8008FD18[i].normals[j].vy = normals.vectors[side][j].vy;
            D_8008FD18[i].normals[j].vz = normals.vectors[side][j].vz;
        }
    }
    if (reverse) {
        for (i = 0; i < 4; i++) {
            temporary.vx = -D_8008FD18[i].vertices[0].vx;
            temporary.vy = D_8008FD18[i].vertices[0].vy;
            temporary.vz = D_8008FD18[i].vertices[0].vz;
            D_8008FD18[i].vertices[0].vx = -D_8008FD18[i].vertices[1].vx;
            D_8008FD18[i].vertices[0].vy = D_8008FD18[i].vertices[1].vy;
            D_8008FD18[i].vertices[0].vz = D_8008FD18[i].vertices[1].vz;
            D_8008FD18[i].vertices[1].vx = temporary.vx;
            D_8008FD18[i].vertices[1].vy = temporary.vy;
            D_8008FD18[i].vertices[1].vz = temporary.vz;
            temporary.vx = -D_8008FD18[i].vertices[2].vx;
            temporary.vy = D_8008FD18[i].vertices[2].vy;
            temporary.vz = D_8008FD18[i].vertices[2].vz;
            D_8008FD18[i].vertices[2].vx = -D_8008FD18[i].vertices[3].vx;
            D_8008FD18[i].vertices[2].vy = D_8008FD18[i].vertices[3].vy;
            D_8008FD18[i].vertices[2].vz = D_8008FD18[i].vertices[3].vz;
            D_8008FD18[i].vertices[3].vx = temporary.vx;
            D_8008FD18[i].vertices[3].vy = temporary.vy;
            D_8008FD18[i].vertices[3].vz = temporary.vz;
            temporary.vx = -D_8008FD18[i].normals[0].vx;
            temporary.vy = D_8008FD18[i].normals[0].vy;
            temporary.vz = D_8008FD18[i].normals[0].vz;
            D_8008FD18[i].normals[0].vx = -D_8008FD18[i].normals[1].vx;
            D_8008FD18[i].normals[0].vy = D_8008FD18[i].normals[1].vy;
            D_8008FD18[i].normals[0].vz = D_8008FD18[i].normals[1].vz;
            D_8008FD18[i].normals[1].vx = temporary.vx;
            D_8008FD18[i].normals[1].vy = temporary.vy;
            D_8008FD18[i].normals[1].vz = temporary.vz;
            temporary.vx = -D_8008FD18[i].normals[2].vx;
            temporary.vy = D_8008FD18[i].normals[2].vy;
            temporary.vz = D_8008FD18[i].normals[2].vz;
            D_8008FD18[i].normals[2].vx = -D_8008FD18[i].normals[3].vx;
            D_8008FD18[i].normals[2].vy = D_8008FD18[i].normals[3].vy;
            D_8008FD18[i].normals[2].vz = D_8008FD18[i].normals[3].vz;
            D_8008FD18[i].normals[3].vx = temporary.vx;
            D_8008FD18[i].normals[3].vy = temporary.vy;
            D_8008FD18[i].normals[3].vz = temporary.vz;
        }
    }
}

// FUNCTION: SBC1.BIN:0x8007F6A0
void func_8007F6A0(BpModelResources *resources)
{
    BpCoordinateHeader *coordinates = resources->coordinates;
    void *data = resources->data;

    func_8007F6F0(resources->model);
    func_8007FDA8(coordinates);
    func_8007FDEC(data);
}

// FUNCTION: SBC1.BIN:0x8007F6F0
void func_8007F6F0(BpModelHeader *model)
{
    BpModelObject *object;
    unsigned int object_count = model->object_count;
    short i, j;
    SVECTOR *vertices, *normals;
    unsigned int vertex_count, normal_count, primitive_count;
    unsigned int *primitive;
    short *data;
    int saved;
    int value;

    model++;
    for (i = 0; (unsigned int)(short)i < object_count; model = (BpModelHeader *)((BpModelObject *)model + 1), i++) {
        object = (BpModelObject *)model;
        vertices = object->vertices;
        normals = object->normals;
        vertex_count = object->vertex_count;
        primitive = object->primitives;
        normal_count = object->normal_count;
        primitive_count = object->primitive_count;
        for (j = 0; (unsigned int)(short)j < vertex_count; j++, vertices++) {
            value = vertices->vx;
            vertices->vx = -value;
        }
        for (j = 0; (unsigned int)(short)j < normal_count; j++, normals++) {
            value = normals->vx;
            normals->vx = -value;
        }
        j = 0;
        if ((unsigned int)j < primitive_count) {
            data = (short *)primitive;
            do {
                data += 2;
                value = *primitive++ & 0xFD050000;
                switch ((unsigned int)value) {
                case 0x20000000:
                    saved = data[4];
                    data[4] = data[5];
                    data[5] = saved;
                    primitive += 3;
                    data += 6;
                    break;
                case 0x30000000:
                    saved = *(unsigned int *)(data + 4);
                    *(unsigned int *)(data + 4) = *(unsigned int *)(data + 6);
                    *(unsigned int *)(data + 6) = saved;
                    primitive += 4;
                    data += 8;
                    break;
                case 0x20040000:
                    saved = data[8];
                    data[8] = data[9];
                    data[9] = saved;
                    saved = *(unsigned int *)(data + 2);
                    *(unsigned int *)(data + 2) = *(unsigned int *)(data + 4);
                    *(unsigned int *)(data + 4) = saved;
                    primitive += 5;
                    data += 10;
                    break;
                case 0x30040000:
                    saved = *(unsigned int *)(data + 2);
                    *(unsigned int *)(data + 2) = *(unsigned int *)(data + 4);
                    *(unsigned int *)(data + 4) = saved;
                    saved = *(unsigned int *)(data + 8);
                    *(unsigned int *)(data + 8) = *(unsigned int *)(data + 10);
                    *(unsigned int *)(data + 10) = saved;
                    primitive += 6;
                    data += 12;
                    break;
                case 0x24000000:
                    saved = data[2];
                    data[2] = data[4];
                    data[4] = saved;
                    saved = data[8];
                    data[8] = data[9];
                    data[9] = saved;
                    primitive += 5;
                    data += 10;
                    break;
                case 0x34000000:
                    saved = data[2];
                    data[2] = data[4];
                    data[4] = saved;
                    saved = *(unsigned int *)(data + 8);
                    *(unsigned int *)(data + 8) = *(unsigned int *)(data + 10);
                    *(unsigned int *)(data + 10) = saved;
                    primitive += 6;
                    data += 12;
                    break;
                case 0x21010000:
                    saved = data[3];
                    data[3] = data[4];
                    data[4] = saved;
                    primitive += 3;
                    data += 6;
                    break;
                case 0x31010000:
                    saved = *(unsigned int *)(data + 2);
                    *(unsigned int *)(data + 2) = *(unsigned int *)(data + 4);
                    *(unsigned int *)(data + 4) = saved;
                    saved = data[7];
                    data[7] = data[8];
                    data[8] = saved;
                    primitive += 5;
                    data += 10;
                    break;
                case 0x25010000:
                    saved = data[2];
                    data[2] = data[4];
                    data[4] = saved;
                    saved = data[9];
                    data[9] = data[10];
                    data[10] = saved;
                    primitive += 6;
                    data += 12;
                    break;
                case 0x35010000:
                    saved = data[2];
                    data[2] = data[4];
                    data[4] = saved;
                    saved = data[13];
                    data[13] = data[14];
                    data[14] = saved;
                    saved = *(unsigned int *)(data + 8);
                    *(unsigned int *)(data + 8) = *(unsigned int *)(data + 10);
                    *(unsigned int *)(data + 10) = saved;
                    primitive += 8;
                    data += 16;
                    break;
                case 0x28000000:
                    saved = data[3];
                    data[3] = data[4];
                    data[4] = saved;
                    saved = data[5];
                    data[5] = data[6];
                    data[6] = saved;
                    primitive += 4;
                    data += 8;
                    break;
                case 0x38000000:
                    saved = *(unsigned int *)(data + 2);
                    *(unsigned int *)(data + 2) = *(unsigned int *)(data + 4);
                    *(unsigned int *)(data + 4) = saved;
                    saved = *(unsigned int *)(data + 6);
                    *(unsigned int *)(data + 6) = *(unsigned int *)(data + 8);
                    *(unsigned int *)(data + 8) = saved;
                    primitive += 5;
                    data += 10;
                    break;
                case 0x28040000:
                    saved = *primitive;
                    *primitive = *(unsigned int *)(data + 2) | 0x28000000;
                    *(unsigned int *)(data + 2) = saved & 0xFFFFFF;
                    saved = *(unsigned int *)(data + 4);
                    *(unsigned int *)(data + 4) = *(unsigned int *)(data + 6);
                    *(unsigned int *)(data + 6) = saved;
                    saved = data[9];
                    data[9] = data[10];
                    data[10] = saved;
                    saved = data[11];
                    data[11] = data[12];
                    data[12] = saved;
                    primitive += 7;
                    data += 14;
                    break;
                case 0x38040000:
                    saved = *primitive;
                    *primitive = *(unsigned int *)(data + 2) | 0x38000000;
                    *(unsigned int *)(data + 2) = saved & 0xFFFFFF;
                    saved = *(unsigned int *)(data + 4);
                    *(unsigned int *)(data + 4) = *(unsigned int *)(data + 6);
                    *(unsigned int *)(data + 6) = saved;
                    saved = *(unsigned int *)(data + 8);
                    *(unsigned int *)(data + 8) = *(unsigned int *)(data + 10);
                    *(unsigned int *)(data + 10) = saved;
                    saved = *(unsigned int *)(data + 12);
                    *(unsigned int *)(data + 12) = *(unsigned int *)(data + 14);
                    *(unsigned int *)(data + 14) = saved;
                    primitive += 8;
                    data += 16;
                    break;
                case 0x2C000000:
                    saved = *(short *)primitive;
                    *(short *)primitive = data[2];
                    data[2] = saved;
                    saved = data[4];
                    data[4] = data[6];
                    data[6] = saved;
                    saved = data[9];
                    data[9] = data[10];
                    data[10] = saved;
                    saved = data[11];
                    data[11] = data[12];
                    data[12] = saved;
                    primitive += 7;
                    data += 14;
                    break;
                case 0x3C000000:
                    saved = *(short *)primitive;
                    *(short *)primitive = data[2];
                    data[2] = saved;
                    saved = data[4];
                    data[4] = data[6];
                    data[6] = saved;
                    saved = *(unsigned int *)(data + 8);
                    *(unsigned int *)(data + 8) = *(unsigned int *)(data + 10);
                    *(unsigned int *)(data + 10) = saved;
                    saved = *(unsigned int *)(data + 12);
                    *(unsigned int *)(data + 12) = *(unsigned int *)(data + 14);
                    *(unsigned int *)(data + 14) = saved;
                    primitive += 8;
                    data += 16;
                    break;
                case 0x29010000:
                    saved = data[2];
                    data[2] = data[3];
                    data[3] = saved;
                    saved = data[4];
                    data[4] = data[5];
                    data[5] = saved;
                    primitive += 3;
                    data += 6;
                    break;
                case 0x39010000:
                    saved = *primitive;
                    *primitive = *(unsigned int *)(data + 2) | 0x39000000;
                    *(unsigned int *)(data + 2) = saved & 0xFFFFFF;
                    saved = *(unsigned int *)(data + 4);
                    *(unsigned int *)(data + 4) = *(unsigned int *)(data + 6);
                    *(unsigned int *)(data + 6) = saved;
                    saved = data[8];
                    data[8] = data[9];
                    data[9] = saved;
                    saved = data[10];
                    data[10] = data[11];
                    data[11] = saved;
                    primitive += 6;
                    data += 12;
                    break;
                case 0x2D010000:
                    saved = *(short *)primitive;
                    *(short *)primitive = data[2];
                    data[2] = saved;
                    saved = data[4];
                    data[4] = data[6];
                    data[6] = saved;
                    saved = data[10];
                    data[10] = data[11];
                    data[11] = saved;
                    saved = data[12];
                    data[12] = data[13];
                    data[13] = saved;
                    primitive += 7;
                    data += 14;
                    break;
                case 0x3D010000:
                    saved = *(short *)primitive;
                    *(short *)primitive = data[2];
                    data[2] = saved;
                    saved = data[4];
                    data[4] = data[6];
                    data[6] = saved;
                    saved = *(unsigned int *)(data + 8);
                    *(unsigned int *)(data + 8) = *(unsigned int *)(data + 10);
                    *(unsigned int *)(data + 10) = saved;
                    saved = *(unsigned int *)(data + 12);
                    *(unsigned int *)(data + 12) = *(unsigned int *)(data + 14);
                    *(unsigned int *)(data + 14) = saved;
                    saved = data[16];
                    data[16] = data[17];
                    data[17] = saved;
                    saved = data[18];
                    data[18] = data[19];
                    data[19] = saved;
                    primitive += 10;
                    data += 20;
                    break;
                }
                j++;
            } while ((unsigned int)j < primitive_count);
        }
    }
}

// FUNCTION: SBC1.BIN:0x8007FDA8
void func_8007FDA8(BpCoordinateHeader *coordinates)
{
    unsigned short count = coordinates->coordinate_count;
    short i;

    coordinates++;
    for (i = 0; i < count; i++, coordinates = (BpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: SBC1.BIN:0x8007FDEC
void func_8007FDEC(SbcRelativeVectorHeader *data)
{
    short i = 0;
    unsigned int offset = data->offset >> 2;
    short count = data->count;
    int *cursor;
    int limit;

    if (count > 0) {
        limit = count;
        cursor = (int *)((offset << 2) + (unsigned int)data);
        do {
            i++;
            *cursor = -*cursor;
            cursor += 2;
        } while ((short)i < limit);
    }
}

// FUNCTION: SBC1.BIN:0x8007FE40
void func_8007FE40(void)
{
    RECT rect;

    D_8008E5D0++;
    if (D_8008E5D0 > 1) {
        rect.x = 0x3F2;
        rect.y = 0x10B;
        rect.w = 2;
        rect.h = 0x29;
        StoreImage(&rect, D_8008FE68);
        rect.x = 0x3F4;
        rect.w = 10;
        MoveImage(&rect, 0x3F2, 0x10B);
        rect.x = 0x3FC;
        rect.w = 2;
        LoadImage(&rect, D_8008FE68);
        D_8008E5D0 = 0;
    }
}

// FUNCTION: SBC1.BIN:0x8007FF00
void func_8007FF00(void)
{
    RECT rect;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    StoreImage(&rect, D_8008FFB0);
    rect.x = 0x310;
    StoreImage(&rect, D_8008FFB0 + 16);
    DrawSync(0);
}

// FUNCTION: SBC1.BIN:0x8007FF70
void func_8007FF70(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = (D_8008FFB0 + 16);
    } else if (mode == 2) {
        pixels = D_8008FFB0;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels + 16);
        return;
    } else {
        pixels = D_8008FFB0;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_8008FFB0);
}

// FUNCTION: SBC1.BIN:0x8008002C
void func_8008002C(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_8008FFB0;
    } else if (mode == 2) {
        pixels = D_8008FFB0 + 16;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels - 16);
        return;
    } else {
        pixels = D_8008FFB0 + 16;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_8008FFB0 + 16);
}

// FUNCTION: SBC1.BIN:0x800800E8
void func_800800E8(BpModelHeader *model, short course, short skip, short reverse)
{
    switch (course) {
    case 3:
        D_80090030[0] = -199;
        D_80090038[0] = 0;
        D_80090040[0] = -231;
        D_80090048[0] = 0x31413;
        D_80090050[0] = 0x303B5;
        D_80090058[0] = -0x3A152;
        D_800900C0[0] = 150;
        D_800900C4.vx = 0;
        D_800900C6 = 454;
        D_800900C4.vz = 0;
        D_80090030[1] = -19;
        D_80090038[1] = 14;
        D_80090040[1] = -56;
        D_80090048[1] = 0x381A8;
        D_80090050[1] = 0x48A31;
        D_80090058[1] = -0x60434;
        D_800900C0[1] = 360;
        D_800900CC = 139;
        D_800900CE = 212;
        D_800900D0 = -160;
        D_800900D4[0] = 0;
        D_800900D4[1] = 0;
        if (reverse) {
            D_80090030[0] = 199;
            D_80090030[1] = 19;
            D_80090048[0] = -0x31413;
            D_80090048[1] = -0x381A8;
            D_800900C4.vy = -454;
            D_800900CE = -212;
        }
        break;
    case 4:
        D_80090030[0] = 121;
        D_80090038[0] = 47;
        D_80090040[0] = -135;
        D_80090048[0] = -0x449D7;
        D_80090050[0] = 0x309E4;
        D_80090058[0] = -0x1E0AA;
        D_800900C0[0] = 120;
        D_800900C4.vx = 0;
        D_800900C6 = 0;
        D_800900C4.vz = 0;
        D_800900D4[0] = 0;
        if (reverse) {
            D_80090030[0] = -121;
            D_80090048[0] = 0x449D7;
            D_800900C6 = 0;
        }
        break;
    }
    if (!skip) {
        if (reverse) {
            func_8007F6F0(model);
        }
        model++;
        GsInitCoordinate2(0, &D_80090060);
        GsLinkObject4((u_long)model, &D_800900B0, 0);
        D_800900B0.coord2 = &D_80090060;
        D_800900B0.attribute = 0;
    }
}

// FUNCTION: SBC1.BIN:0x800803B0
void func_800803B0(GsOT *ot, short kind, short flags, int index,
                   int *position, int shift, u_long *scratch)
{
    MATRIX local_screen;
    MATRIX matrix = D_80058E20;
    long translation[3];

    if (flags) {
        D_800900D4[kind]++;
        if (D_800900D4[kind] > D_800900C0[kind]) {
            D_800900D4[kind] = D_800900C0[kind];
        }
    } else {
        D_800900D4[kind] = 0;
    }
    RotMatrix(&D_800900C4 + kind, &matrix);
    translation[0] = D_80090048[kind] + D_80090030[kind] * D_800900D4[kind] - position[0];
    translation[1] = D_80090050[kind] + D_80090038[kind] * D_800900D4[kind] - position[1];
    translation[2] = D_80090058[kind] + D_80090040[kind] * D_800900D4[kind] - position[2];
    TransMatrix(&matrix, (VECTOR *)translation);
    D_80090060.coord = matrix;
    D_80090060.flg = 0;
    GsGetLs(&D_80090060, &local_screen);
    GsSetLsMatrix(&local_screen);
    GsSortObject4(&D_800900B0, ot, shift, scratch);
}

// FUNCTION: SBC1.BIN:0x80080610
void func_80080610(void)
{
    RECT rect;
    short i;
    int row;
    int count;

    D_8008E5D2++;
    if (D_8008E5D2 > 1) {
        rect.x = 0x2E8;
        rect.y = 0x178;
        rect.w = 0x18;
        rect.h = 8;
        StoreImage(&rect, D_800900D8);
        i = 0;
        count = 15;
        do {
            row = count - i;
            rect.y = row * 8 + 0xF8;
            MoveImage(&rect, 0x2E8, (row *= 2) * 4 + 0x100);
            i++;
        } while (i < count);
        rect.y = 0x100;
        LoadImage(&rect, D_800900D8);
        D_8008E5D2 = 0;
    }
}

// FUNCTION: SBC1.BIN:0x800806FC
void func_800806FC(void)
{
    RECT rect;

    D_8008E5D4++;
    if (D_8008E5D4 > 1) {
        rect.x = 0x360;
        rect.y = 0x100;
        rect.w = 2;
        rect.h = 0x60;
        StoreImage(&rect, D_800903D8);
        rect.x = 0x362;
        rect.w = 0x1E;
        MoveImage(&rect, 0x360, 0x100);
        rect.x = 0x37E;
        rect.w = 2;
        LoadImage(&rect, D_800903D8);
        D_8008E5D4 = 0;
    }
}

// FUNCTION: SBC1.BIN:0x800807BC
void func_800807BC(void *data)
{
    RECT rect;
    u_long *frame;
    u_long *words = data;

    D_8008FD10++;
    if (D_8008FD10 > 3) {
        D_8008FD10 = 0;
        frame = words + words[D_8008FD14 + 1];
        rect.x = 800;
        rect.y = 0x1C3;
        rect.w = 0x10;
        rect.h = 1;
        LoadImage(&rect, frame + 5);
        rect.x = 0x2F0;
        rect.y = 0x100;
        rect.w = 0x10;
        rect.h = 0x40;
        LoadImage(&rect, frame + 16);
        D_8008FD14 = (D_8008FD14 + 1) % 2;
    }
}

// FUNCTION: SBC1.BIN:0x800808A8
PACKET *func_800808A8(GsOT_TAG *tag, PACKET *cursor, int *values, int *counter)
{
    int frame;
    int total;
    int i;
    int offset;
    int scale;

    if (*counter >= 0) {
        frame = (*counter)++;
        total = 0;
        for (i = 0; i < 6; i++) {
            total += values[i];
        }
        if (frame > 40) {
            if (frame < 56) {
                scale = (56 - frame) * 64 + 256;
                offset = -28 - (50 - frame) * (50 - frame);
            } else {
                offset = -64;
                scale = 256;
            }
            cursor = func_80080EB0(tag, cursor, 0, offset, total, scale);
        }
        if (frame < 16) {
            scale = 16;
            scale -= frame;
            scale *= scale * 320;
            offset = scale >> 8;
            if (scale < 0) {
                scale += 255;
                offset = scale >> 8;
            }
        } else {
            offset = 0;
        }
        cursor = func_800809D4(tag, cursor, values, offset, frame - 16);
    }
    return cursor;
}

// FUNCTION: SBC1.BIN:0x80080EB0
PACKET *func_80080EB0(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                     int value, int scale)
{
    SpriteTexture digit = D_8008BBDC;
    SpriteTexture suffix = D_8008BBE8;
    CVECTOR color = D_8008BBF4;
    int i;
    int quotient;

    x += (scale * 60) >> 9;
    cursor = (PACKET *)func_80013340((unsigned long *)tag, (POLY_FT4 *)cursor,
                                   &suffix, x, y, 0, scale, &color);
    x -= (suffix.w * scale) >> 8;
    for (i = 0; i < 5; i++) {
        quotient = value / 10;
        digit.u = (value % 10) * 12 + 128;
        cursor = (PACKET *)func_80013340((unsigned long *)tag, (POLY_FT4 *)cursor,
                                       &digit, x, y, 0, scale, &color);
        value = quotient;
        if (value == 0) {
            break;
        }
        x -= (digit.w * scale) >> 8;
    }
    return cursor;
}

// FUNCTION: SBC1.BIN:0x80081080
void func_80081080(int mode, int *ranks, SbcRankingRecord *records)
{
    int values[8];
    SbcRankingWork work;
    int j;
    int best;
    int subtotal;
    int candidate;
    int *scan;
    int selected;
    int *value;
    int *output;
    SbcRankingRecord *record;
    SbcRankingRecord *entry;
    int removed;
    int *points;

    switch (mode) {
    case 1:
        for (work.index = 0; work.index < 8; work.index++) {
            values[work.index] = records->score;
            records++;
        }
        break;
    case 2:
        for (work.index = 0; work.index < 8; work.index++) {
            values[work.index] = records[work.index].score + records[work.index].second_score;
        }
        break;
    case 3:
        record = records;
        points = D_80047DA0;
        value = values;
        do {
            *value = 0;
            j = 0;
            if (j < records->count) {
                work.sum = value;
                entry = record;
                do {
                    subtotal = *work.sum;
                    if (entry->entries[0] >= 0) {
                        subtotal += points[entry->entries[0]];
                    }
                    *work.sum = subtotal;
                    entry = (SbcRankingRecord *)((char *)entry + 2);
                    j++;
                } while (j < records->count);
            }
            value++;
            record++;
        } while ((int)value < (int)(values + 8));
        break;
    }
    work.index = 0;
    removed = -1000;
    output = ranks;
    do {
        best = -999;
        selected = -1;
        for (j = 0, scan = values; j < 8; j++, scan++) {
            candidate = *scan;
            if (best < candidate) {
                best = candidate;
                selected = j;
            }
        }
        *output++ = selected;
        ranks[selected + 8] = work.index;
        values[selected] = removed;
        work.index++;
    } while (work.index < 8);
}

// FUNCTION: SBC1.BIN:0x80082E00
unsigned char *func_80082E00(unsigned long *ot, unsigned char *packet, int x, int y,
    int rank, short *scores, int index, int shift)
{
    SbcResultTextures textures;
    SpriteTexture suffix;
    DisplayTextureSet3 badges;
    SbcResultLabels labels;
    SbcResultColors colors;
    SpriteTexture *texture;
    unsigned int offset;
    unsigned char *missing;

    textures = D_8008BD28;
    suffix = D_8008BD78;
    badges = D_8008BD84;
    labels = D_8008BDB4;
    colors = D_8008BDC8;
    packet = func_80012EA0(ot, packet, &D_8008E5E0, 0x733e,
        x + 28, y, rank + 1, &colors.entries[1]);
    texture = &textures.entries[index];
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))func_80012950)(
        ot, (SPRT *)packet, x - sbc_result_center_offset(texture->w, 72), y, texture, 128);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, texture->tpage);
    missing = D_8008BDC4;
    if ((short)(scores[0] % 4) == 3)
        offset = D_8008E5D8.w / 2;
    else
        offset = 0;
    packet = func_80012C30(ot, packet, &D_8008E5D8, 0x733e,
        offset + sbc_result_label_position(x), y, labels.entries[(short)(scores[0] % 4)], &D_8008E5E8, 0);
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))func_80012950)(
        ot, (SPRT *)packet, x + 100, y, &badges.entries[scores[0] / 4], 128);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, badges.entries[scores[0] / 4].tpage);
    if (shift == 0) {
        if (scores[1] >= 0)
            packet = func_800130F0(ot, packet, &D_8008E5E0, 0x733e, x + 153, y, scores[1], 4, 0);
        else
            packet = func_80012C30(ot, packet, &D_8008E5D8, 0x733e, x + 161, y, missing, &D_8008E5E8, 0);
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
            ot, (SPRT *)packet, x + 185, y, &suffix, &colors.entries[0], 0);
        packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
        if (scores[2] >= 0)
            packet = func_800130F0(ot, packet, &D_8008E5E0, 0x733e, x + 204, y, scores[2], 4, 0);
        else
            packet = func_80012C30(ot, packet, &D_8008E5D8, 0x733e, x + 212, y, missing, &D_8008E5E8, 0);
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
            ot, (SPRT *)packet, x + 236, y, &suffix, &colors.entries[0], 0);
        packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
    }
    if (scores[1] >= 0 && scores[2] >= 0)
        packet = func_800130F0(ot, packet, &D_8008E5E0, 0x733e,
            x - sbc_result_shift_offset(shift, 255), y, scores[1] + scores[2], 4, 0);
    else
        packet = func_80012C30(ot, packet, &D_8008E5D8, 0x733e,
            x - sbc_result_shift_offset(shift, 263), y, missing, &D_8008E5E8, 0);
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
        ot, (SPRT *)packet, x - sbc_result_shift_offset(shift, 287), y, &suffix, &colors.entries[0], 0);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
    if (shift > 0)
        packet = func_80083498(ot, packet, x - sbc_result_shift_offset(shift, 336), y, scores[71]);
    return packet;
}

// FUNCTION: SBC1.BIN:0x80083498
unsigned char *func_80083498(unsigned long *ot, unsigned char *packet, int x, int y, int value)
{
    SpriteTexture suffix;
    CVECTOR color;
    int tenths;
    unsigned char *result;

    suffix = D_8008BDD0;
    color = D_8008BDDC;
    if (value >= 0) {
        tenths = value / 10;
        x += D_8008E5D8.w * 4;
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
            ot, (SPRT *)packet, x, y, &suffix, &color, 0);
        packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
        x -= D_8008E5D8.w;
        packet = func_80012EA0(ot, packet, &D_8008E5E0, 0x733e, x, y, tenths % 10, 0);
        x -= D_8008E5D8.w;
        packet = func_80012C30(ot, packet, &D_8008E5D8, 0x733e, x, y, D_8008BDE0, &D_8008E5E8, 0);
        x -= D_8008E5D8.w * 2;
        result = func_800130F0(ot, packet, &D_8008E5E0, 0x733e, x, y, tenths / 10, 2, 0);
    } else {
        result = packet;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x8008368C
void func_8008368C(int radius, SVECTOR *rotation, SVECTOR *result)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result->vx = horizontal * rsin(rotation->vy) >> 12;
    result->vy = radius * rsin(rotation->vx) >> 12;
    result->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: SBC1.BIN:0x80083734
long func_80083734(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: SBC1.BIN:0x80083B5C
void func_80083B5C(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long depth_cue;
    long flag;
    long depth;
    long area;
    long gte_scratch;
    long long status;
    BpModelObject *model;
    BpPrimitiveHeader *primitive;
    unsigned int remaining;
    SVECTOR *vertices;
    SVECTOR *normals;
    short semitrans;
    SVECTOR *v0, *v1, *v2, *normal;
    int mode;
    int result;
    long count;
    int i;
    short out0, out1, out2;
    POLY_F3 *poly;
    unsigned short batch;

    PushMatrix();
    model = (BpModelObject *)object->tmd;
    primitive = (BpPrimitiveHeader *)model->primitives;
    remaining = model->primitive_count;
    vertices = model->vertices;
    normals = model->normals;
    D_8005803C = (object->attribute >> 3) & 3;
    D_80058040 = (object->attribute >> 5) & 1;
    D_80058038 = (object->attribute >> 6) & 1;
    D_80058024 = (object->attribute >> 8) & 1;
    D_8005AB58 = (object->attribute >> 9) & 7;
    D_8005A7A8 = (object->attribute >> 30) & 1;

    while (remaining) {
        mode = primitive->mode;
        semitrans = mode & 2;
        mode &= 0xfd;
        switch (mode) {
        case 0x20: {
            BpFlatTriangle *triangle = (BpFlatTriangle *)primitive;

            v0 = vertices + triangle->v0;
            v1 = vertices + triangle->v1;
            v2 = vertices + triangle->v2;
            normal = normals + triangle->normal;
            color.r = triangle->color.r;
            color.g = triangle->color.g;
            color.b = triangle->color.b;
            color.cd = mode;

            /* Project the triangle with RTPT and save IR0 and FLAG before AVSZ3. */
            __asm__ volatile (
                "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
                "nop\n\tnop\n\tcop2 0x280030"
                : : "r" (v0), "r" (v1), "r" (v2) : "memory");
            __asm__ volatile (
                "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
                : : "r" (scratch), "r" (scratch + 1), "r" (scratch + 2) : "memory");
            /* The conservative clobbers and shared scratch outputs keep GCC's
             * reload registers free and put FLAG in t4. Only the low word of
             * the pair receives FLAG. The extra outputs on the MAC0 and RGB2
             * stores reserve registers and their values are discarded. */
            __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&depth_cue)
                              : "$12", "$13", "$14", "$15", "$24", "$25", "memory");
            {
                volatile long *destination = &flag;

                __asm__ volatile ("cfc2 %L0, $31"
                                  : "=&r" (status), "=r" (destination), "=&r" (gte_scratch)
                                  : "1" (destination)
                                  : "$3", "$4", "$5", "$6", "$7", "$11", "memory");
                __asm__ volatile ("nop" : : "r" (gte_scratch) : "memory");
                *destination = (long)status;
            }
            __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D" : : : "memory");
            __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&depth) : "memory");
            if (depth < D_800909E4) goto triangle_done;
            if (semitrans) {
                result = rand() % 60;
                SetDrawMode(&D_800906D8, 0, 0, GetTPage(0, result == 0, 0, 0), 0);
            }

            if (flag < 0) goto clip_triangle;
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                result = func_800846A8(&screen[0], &screen[1], &screen[2]);
            }
            if (flag < 0) goto clip_triangle;
            if (result != -1) goto needs_clip;

            /* NCLIP rejects back faces. NCCS shades the triangle using its single normal. */
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (scratch[0]), "r" (scratch[1]), "r" (scratch[2]) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
            if (area <= 0) goto triangle_done;
            poly = (POLY_F3 *)D_80058ACC;
            SetPolyF3(poly);
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : : "r" (normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%1)" : "=r" (status) : "r" (&poly->r0) : "memory");
            /* Each projected XY pair occupies one aligned packet word. */
            *(u_long *)&poly->x0 = scratch[0];
            *(u_long *)&poly->x1 = scratch[1];
            *(u_long *)&poly->x2 = scratch[2];
            poly->code = 0x20;
            depth >>= shift;
            if (semitrans) poly->code |= 2;
            ((GsOT_TAG *)poly)->p = ot->org[depth].p;
            ot->org[depth].p = (u_long)poly;
            D_80058ACC += sizeof(POLY_F3);
            if (semitrans) func_80089324(ot->org + depth, &D_800906D8);
            goto triangle_done;

        clip_triangle:
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                out0 = func_80084630(screen[0].vx, screen[0].vy);
                out1 = func_80084630(screen[1].vx, screen[1].vy);
                out2 = func_80084630(screen[2].vx, screen[2].vy);
            }
            if (!out0 || !out1 || !out2 ||
                ((out0 & 3) != (out1 & 3) && (out0 & 12) != (out1 & 12)) ||
                ((out1 & 3) != (out2 & 3) && (out1 & 12) != (out2 & 12)) ||
                ((out2 & 3) != (out0 & 3) && (out2 & 12) != (out0 & 12))) {
            needs_clip:
                result = -1;
            } else {
                result = 0;
            }
            if (result != -1) goto triangle_done;

            count = Clip3FP(v0, v1, v2, clipped);
            if (count < 3) goto triangle_done;
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (*(u_long *)&clipped[0]->sxy), "r" (*(u_long *)&clipped[1]->sxy),
                    "r" (*(u_long *)&clipped[2]->sxy) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
            if (area <= 0) goto triangle_done;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : : "r" (normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%0)" : : "r" (&color) : "memory");
            depth >>= shift;

            /* Triangulate the clipped polygon around its first vertex. */
            for (i = 1; i < count - 1; i++) {
                poly = (POLY_F3 *)D_80058ACC;
                SetPolyF3(poly);
                *(u_long *)&poly->x0 = *(u_long *)&clipped[i]->sxy;
                *(u_long *)&poly->x1 = *(u_long *)&clipped[i + 1]->sxy;
                *(u_long *)&poly->x2 = *(u_long *)&clipped[0]->sxy;
                *(u_long *)&poly->r0 = *(u_long *)&color;
                poly->code = 0x20;
                D_80058ACC += sizeof(POLY_F3);
                if (semitrans) poly->code |= 2;
                ((GsOT_TAG *)poly)->p = ot->org[depth].p;
                ot->org[depth].p = (u_long)poly;
                if (semitrans) func_80089324(ot->org + depth, &D_800906D8);
            }
        triangle_done:
            remaining--;
            primitive += 4;
            break;
        }
        /* Strides are in words. Read the leading halfword through a scalar
         * view to keep the count reload after the packet cursor store. */
        case 0x24:
            D_80058ACC = func_80086FDC((BpTexturedTriangle *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x34:
            D_80058ACC = func_800864CC((BpGT3Primitive *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x30:
            D_80058ACC = (PACKET *)func_80085E40((BpG3Primitive *)primitive, vertices, normals,
                                                 (POLY_G3 *)D_80058ACC, primitive->count, shift,
                                                 ot, (BpG3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 5;
            break;
        case 0x28:
            D_80058ACC = GsTMDfastF4L((TMD_P_F4 *)primitive, (VERT *)vertices, (VERT *)normals,
                                      D_80058ACC, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 5;
            break;
        case 0x2c:
            D_80058ACC = GsTMDfastTF4L((TMD_P_TF4 *)primitive, (VERT *)vertices, (VERT *)normals,
                                       D_80058ACC, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 8;
            break;
        case 0x38:
            D_80058ACC = GsTMDfastG4L((TMD_P_G4 *)primitive, (VERT *)vertices, (VERT *)normals,
                                      D_80058ACC, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x3c:
            D_80058ACC = GsTMDfastTG4L((TMD_P_TG4 *)primitive, (VERT *)vertices, (VERT *)normals,
                                       D_80058ACC, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 9;
            break;
        case 0x21:
            D_80058ACC = GsTMDfastNF3((TMD_P_NF3 *)primitive, (VERT *)vertices,
                                      D_80058ACC, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 4;
            break;
        case 0x25:
            D_80058ACC = func_80084854((TMD_P_TNF3 *)primitive, vertices,
                                       D_80058ACC, primitive->count, shift, ot, scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x31:
            D_80058ACC = GsTMDfastNG3((TMD_P_NG3 *)primitive, (VERT *)vertices,
                                      D_80058ACC, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x35:
            D_80058ACC = func_80085378((TMD_P_TNG3 *)primitive, vertices,
                                       D_80058ACC, primitive->count, shift, ot, scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 9;
            break;
        case 0x29:
            D_80058ACC = GsTMDfastNF4((TMD_P_NF4 *)primitive, (VERT *)vertices,
                                      D_80058ACC, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 4;
            break;
        case 0x2d:
            D_80058ACC = GsTMDfastTNF4((TMD_P_TNF4 *)primitive, (VERT *)vertices,
                                       D_80058ACC, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 8;
            break;
        case 0x39:
            D_80058ACC = GsTMDfastNG4((TMD_P_NG4 *)primitive, (VERT *)vertices,
                                      D_80058ACC, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x3d:
            D_80058ACC = GsTMDfastTNG4((TMD_P_TNG4 *)primitive, (VERT *)vertices,
                                       D_80058ACC, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 11;
            break;
        default:
            remaining--;
            break;
        }
    }
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x80084630
short func_80084630(short x, short y)
{
    short result = x < D_80090A0C;

    if (D_80090A14 < x) {
        result |= 2;
    }
    if (y < D_80090A10) {
        result |= 4;
    }
    if (D_80090A18 < y) {
        result |= 8;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x800846A8
int func_800846A8(DVECTOR *first, DVECTOR *second, DVECTOR *third)
{
    short max_y, max_x, difference;

    max_y = first->vy > second->vy ? first->vy - second->vy : second->vy - first->vy;
    difference = second->vy > third->vy ? second->vy - third->vy : third->vy - second->vy;
    if (max_y < difference) max_y = difference;
    difference = third->vy > first->vy ? third->vy - first->vy : first->vy - third->vy;
    if (max_y < difference) max_y = difference;
    if (max_y < 512) {

        max_x = first->vx > second->vx ? first->vx - second->vx : second->vx - first->vx;
        difference = second->vx > third->vx ? second->vx - third->vx : third->vx - second->vx;
        if (max_x < difference) max_x = difference;
        difference = third->vx > first->vx ? third->vx - first->vx : first->vx - third->vx;
        if (max_x < difference) max_x = difference;
        if (max_x < 1024) return -1;
    }
    return 0;
}

// FUNCTION: SBC1.BIN:0x800879F4
void func_800879F4(int near_limit, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    D_800909E4 = near_limit;
    D_80090DC0 = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    D_80090A0C = offset_x - D_80058E10 / 2;
    D_80090A14 = offset_x + D_80058E10 / 2;
    D_80090A10 = offset_y - D_80058E18 / 2;
    D_80090A18 = offset_y + D_80058E18 / 2;
    projection = ReadGeomScreen();
    InitClip(D_800906E8, D_80058E10, D_80058E18, projection, 0, 0x7FFF);
}

// FUNCTION: SBC1.BIN:0x80087ABC
void func_80087ABC(int near_limit)
{
    D_800909E4 = near_limit;
}

// FUNCTION: SBC1.BIN:0x80087ACC
void func_80087ACC(int distance)
{
    D_80090DC0 = distance;
}

// FUNCTION: SBC1.BIN:0x80087ADC
long func_80087ADC(short x, short z)
{
    int absolute_x = x;
    int absolute_z;

    if (absolute_x < 0) {
        absolute_x = -absolute_x;
    }
    absolute_z = z;
    if (absolute_z < 0) {
        absolute_z = -absolute_z;
    }
    return SquareRoot0(absolute_x * absolute_x + absolute_z * absolute_z);
}

// FUNCTION: SBC1.BIN:0x80087B34
int func_80087B34(short x, short z)
{
    int absolute_x = x;
    int absolute_z;
    int x_squared;
    int z_squared;
    unsigned int root;

    if (absolute_x < 0) {
        absolute_x = -absolute_x;
    }
    absolute_z = z;
    if (absolute_z < 0) {
        absolute_z = -absolute_z;
    }
    x_squared = absolute_x * absolute_x;
    z_squared = absolute_z * absolute_z;
    absolute_z = z_squared + x_squared;
    root = SquareRoot12(absolute_z << 12);
    return ((root >> 11) & 1) + (root >> 12);
}

// FUNCTION: SBC1.BIN:0x80087B9C
void func_80087B9C(VECTOR *start, VECTOR *end, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start->vx + (end->vx - start->vx) * distance_start / total;
    out->vy = start->vy + (end->vy - start->vy) * distance_start / total;
    out->vz = start->vz + (end->vz - start->vz) * distance_start / total;
}

// FUNCTION: SBC1.BIN:0x80088230
void func_80088230(GsOT_TAG *tag, int font)
{
    *(DR_MODE *)D_80058ACC = D_80090A20[font].draw_mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: SBC1.BIN:0x800882CC
int func_800882CC(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                  int x, int y, int advance_x, int advance_y, int wrap)
{
    int count = 0;
    unsigned char saved_u;
    unsigned char saved_v;
    short column;
    short row;
    unsigned char *cursor;

    sprite->x0 = x;
    sprite->y0 = y;
    if (*text != 0) {
        cursor = text;
        do {
            column = *cursor & 15;
            row = ((unsigned int)*cursor >> 4) - 2;
            saved_u = sprite->u0;
            saved_v = sprite->v0;
            sprite->u0 = saved_u + sprite->w * column;
            sprite->v0 = sprite->v0 + sprite->h * row;
            func_800892A0(tag, sprite);
            sprite->x0 += advance_x;
            sprite->u0 = saved_u;
            sprite->v0 = saved_v;
            if (wrap && (D_80058E10 >> 1) <= sprite->x0) {
                sprite->x0 = x;
                sprite->y0 += advance_y;
                if (sprite->y0 >= (D_80058E18 >> 1)) {
                    sprite->y0 = -(D_80058E18 >> 1);
                }
            }
            cursor++;
            count++;
        } while (*cursor != 0);
    }
    return count;
}

// FUNCTION: SBC1.BIN:0x8008843C
void func_8008843C(GsOT_TAG *tag, int font, char *text, int x, int y, int mode)
{
    SPRT *sprite = &D_80090A20[font].sprite;
    int advance_x = D_80090A20[font].advance_x;
    int advance_y = D_80090A20[font].advance_y;
    DR_MODE *draw_mode = &D_80090A20[font].draw_mode;

    func_800882CC(tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, mode);
    func_80089324(tag, draw_mode);
}

// FUNCTION: SBC1.BIN:0x800887C8
void func_800887C8(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    BpFont *base = D_80090A20;
    BpFont *entry;

    entry = &base[font];
    entry->sprite.r0 = red;
    entry->sprite.g0 = green;
    entry->sprite.b0 = blue;
}

// FUNCTION: SBC1.BIN:0x800887F8
void func_800887F8(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    BpFont *fonts = D_80090A20;
    SPRT *sprite;
    unsigned char code;

    sprite = &fonts[font].sprite;
    sprite->r0 = red;
    sprite->g0 = green;
    sprite->b0 = blue;
    if (translucent) {
        code = sprite->code | 2;
    } else {
        code = sprite->code & 0xFD;
    }
    sprite->code = code;
}

// FUNCTION: SBC1.BIN:0x8008884C
void func_8008884C(int *input, int *output)
{
    if (D_800909F0.vx != D_80090C80.vx ||
        D_800909F0.vy != D_80090C80.vy ||
        D_800909F0.vz != D_80090C80.vz) {
        D_80090DA0 = D_80058E20;
        D_800909F0.vx = -D_80090C80.vx;
        D_800909F0.vy = -D_80090C80.vy;
        D_800909F0.vz = -D_80090C80.vz;
        RotMatrix(&D_800909F0, &D_80090DA0);
        D_800909F0 = D_80090C80;
    }
    PushMatrix();
    ApplyMatrixLV(&D_80090DA0, (VECTOR *)input, (VECTOR *)output);
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x800889BC
void func_800889BC(SVECTOR *input, SVECTOR *output)
{
    if (D_800909F0.vx != D_80090C80.vx ||
        D_800909F0.vy != D_80090C80.vy ||
        D_800909F0.vz != D_80090C80.vz) {
        D_80090DA0 = D_80058E20;
        D_800909F0.vx = -D_80090C80.vx;
        D_800909F0.vy = -D_80090C80.vy;
        D_800909F0.vz = -D_80090C80.vz;
        RotMatrix(&D_800909F0, &D_80090DA0);
        D_800909F0 = D_80090C80;
    }
    PushMatrix();
    ApplyMatrixSV(&D_80090DA0, input, output);
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x80088B2C
void func_80088B2C(SVECTOR *input, SVECTOR *output)
{
    if (D_800909F0.vx != D_80090C80.vx ||
        D_800909F0.vy != D_80090C80.vy ||
        D_800909F0.vz != D_80090C80.vz) {
        D_800909F0 = D_80090C80;
        D_80090C58 = D_80058E20;
        RotMatrix(&D_80090C80, &D_80090C58);
    }
    PushMatrix();
    ApplyMatrixSV(&D_80090C58, input, output);
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x80088C54
void func_80088C54(SVECTOR *rotation)
{
    D_80090C80.vx = 0;
    D_80090C80.vy = 0;
    D_80090C80.vz = 0;
    D_800909F0 = D_80090C80;
    D_80090C58 = D_80058E20;
    D_80090DA0 = D_80058E20;
    D_80090C80 = *rotation;
    D_80090C80.vx = (D_80090C80.vx << 20) >> 20;
    D_80090C80.vy = (D_80090C80.vy << 20) >> 20;
    D_80090C80.vz = (D_80090C80.vz << 20) >> 20;
}

// FUNCTION: SBC1.BIN:0x800892A0
void func_800892A0(GsOT_TAG *tag, SPRT *sprite)
{
    *(SPRT *)D_80058ACC = *sprite;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(SPRT);
}

// FUNCTION: SBC1.BIN:0x80089324
void func_80089324(GsOT_TAG *tag, DR_MODE *mode)
{
    *(DR_MODE *)D_80058ACC = *mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: SBC1.BIN:0x80089554
void func_80089554(BpAnimationState *state, GsDOBJ3 *objects,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                   int object_count, unsigned long *pmd)
{
    GsDOBJ3 *object;
    int i;

    i = 0;
    state->active_count = 0;
    state->objects = objects;
    state->object_count = object_count;
    object = objects;
    for (; i < object_count; i++) {
        object->attribute = 0x80000000;
        object->coord2 = coordinates;
        coordinates->param = parameters;
        object->pmd = 0;
        object->base = 0;
        object->sv = 0;
        object->id = -1;
        object++;
        coordinates++;
        parameters++;
    }
    GsLinkObject3((unsigned long)pmd, objects);
    for (i = 0; i < object_count; i++) {
        if (objects[i].pmd != 0) {
            func_80088E60(&objects[i]);
        }
    }
}

// FUNCTION: SBC1.BIN:0x80089620
void func_80089620(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third)
{
    if (first != 0) {
        D_800909A8[0] = *first;
    }
    if (second != 0) {
        D_800909A8[1] = *second;
    }
    if (third != 0) {
        D_800909A8[2] = *third;
    }
}

// FUNCTION: SBC1.BIN:0x800896C8
BpAnimationFrame *func_800896C8(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_8008976C(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: SBC1.BIN:0x8008976C
void *func_8008976C(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *cursor = command;
    unsigned int header = *cursor++;
    unsigned int id = header & 0xffff;
    unsigned int kind = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = func_80089D54(state, id);
    GsDOBJ3 *object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        object = &dummy_object;
        matrix = &dummy_matrix;
        parameters = &dummy_parameters;
    } else {
        GsCOORDINATE2 *coordinate = found->coord2;
        parameters = coordinate->param;
        matrix = &coordinate->coord;
        coordinate->flg = 0;
    }
    switch (kind) {
    case 0:
        object->attribute = (object->attribute & cursor[0]) | cursor[1];
        break;
    case 1:
        if (flags & 1) {
            if (flags & 2) {
                parameters->rotate.vx += (int)cursor[0] / 360;
                parameters->rotate.vy += (int)cursor[1] / 360;
                parameters->rotate.vz += (int)cursor[2] / 360;
                cursor += 3;
            }
            if (flags & 4) {
                parameters->scale.vx = parameters->scale.vx * ((short *)cursor)[0] >> 12;
                parameters->scale.vy = parameters->scale.vy * ((short *)cursor)[1] >> 12;
                parameters->scale.vz = parameters->scale.vz * ((short *)cursor)[2] >> 12;
                cursor += 2;
            }
            if (flags & 8) {
                parameters->trans.vx += cursor[0];
                parameters->trans.vy += cursor[1];
                parameters->trans.vz += cursor[2];
            }
            RotMatrix(&parameters->rotate, matrix);
            ScaleMatrix(matrix, &parameters->scale);
            TransMatrix(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = (int)cursor[0] / 360;
                parameters->rotate.vy = (int)cursor[1] / 360;
                parameters->rotate.vz = (int)cursor[2] / 360;
                cursor += 3;
                RotMatrix(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)cursor)[0];
                parameters->scale.vy = ((short *)cursor)[1];
                parameters->scale.vz = ((short *)cursor)[2];
                cursor += 2;
                if (!(flags & 2)) {
                    RotMatrix(&parameters->rotate, matrix);
                }
                ScaleMatrix(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = cursor[0];
                parameters->trans.vy = cursor[1];
                parameters->trans.vz = cursor[2];
                TransMatrix(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (mode != 2) {
            unsigned int parent_id = cursor[0];
            if (parent_id == 0 || parent_id == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = func_80089D54(state, parent_id)->coord2;
            }
        }
        break;
    case 2:
        func_80089FC4(state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) func_80089E5C(state, id);
            break;
        case 1:
            if (found != 0) func_80089F28(state, id);
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                D_800909A8[id].vx += cursor[0];
                D_800909A8[id].vy += cursor[1];
                D_800909A8[id].vz += cursor[2];
            } else {
                D_800909A8[id].vx = cursor[0];
                D_800909A8[id].vy = cursor[1];
                D_800909A8[id].vz = cursor[2];
            }
            cursor += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                D_800909A8[id].r += ((unsigned char *)cursor)[0];
                D_800909A8[id].g += ((unsigned char *)cursor)[1];
                D_800909A8[id].b += ((unsigned char *)cursor)[2];
            } else {
                D_800909A8[id].r = ((unsigned char *)cursor)[0];
                D_800909A8[id].g = ((unsigned char *)cursor)[1];
                D_800909A8[id].b = ((unsigned char *)cursor)[2];
            }
        }
        GsSetFlatLight(id, &D_800909A8[id]);
        break;
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: SBC1.BIN:0x80089D54
GsDOBJ3 *func_80089D54(BpAnimationState *state, unsigned long id)
{
    GsDOBJ3 *object = state->objects;
    int index;

    for (index = 0; index < state->active_count; index++, object++) {
        if (id == object->id) {
            break;
        }
    }
    if (index == state->active_count) {
        object = 0;
    }
    return object;
}

// FUNCTION: SBC1.BIN:0x80089DAC
GsDOBJ3 *func_80089DAC(BpAnimationState *state, unsigned long id, const unsigned long *ids)
{
    int count = (int)state->objects->pmd[3];
    int index;
    GsDOBJ3 *object;

    for (index = 0; index < count; index++, ids++) {
        if (id == *ids) {
            break;
        }
    }
    if (index < count) {
        object = &state->objects[index];
        if (object->id == -1) {
            object->id = id;
            object->attribute = 0;
            GsInitCoordinate2(0, object->coord2);
        }
    } else {
        object = 0;
    }
    return object;
}

// FUNCTION: SBC1.BIN:0x80089E5C
GsDOBJ3 *func_80089E5C(BpAnimationState *state, unsigned long id)
{
    GsDOBJ3 *object = state->objects;
    int index;
    int count;

    for (index = 0; index < state->active_count; index++, object++) {
        if (object->id == -1 || object->id == id) {
            break;
        }
    }
    if (index >= state->object_count) {
        object = 0;
        goto done;
    }
    if (object->id == -1) {
        count = state->active_count;
        if (index >= count) {
            state->active_count = count + 1;
            object = &state->objects[count];
        }
        object->id = id;
        object->attribute = 0;
        GsInitCoordinate2(0, object->coord2);
    }
done:
    return object;
}

// FUNCTION: SBC1.BIN:0x80089F28
GsDOBJ3 *func_80089F28(BpAnimationState *state, unsigned long id)
{
    GsDOBJ3 *object = state->objects;
    int index;

    for (index = 0; index < state->active_count; index++, object++) {
        if (object->id == id) {
            break;
        }
    }
    if (index < state->active_count) {
        object->id = -1;
        if (index == state->active_count - 1) {
            do {
                state->active_count--;
                object--;
            } while (object->id == -1);
        }
        return object;
    }
    return 0;
}

// FUNCTION: SBC1.BIN:0x80089FC4
void func_80089FC4(BpAnimationState *state, const int *indices,
                   unsigned long source_id, int target_index)
{
    int count = (int)state->objects->pmd[3];
    int index;
    int source_index;
    GsDOBJ3 *source;
    GsDOBJ3 *target;
    GsDOBJ3 saved;

    for (index = 0; index < count; index++, indices++) {
        if (target_index == *indices) {
            break;
        }
    }
    if (index < count) {
        target = &state->objects[index];
        source = state->objects;
        for (source_index = 0; source_index < state->active_count;
             source_index++, source++) {
            if (source_id == source->id) {
                break;
            }
        }
        if (source_index == state->active_count) {
            source = 0;
        }
        saved = *target;
        target->attribute = source->attribute;
        target->coord2 = source->coord2;
        target->id = source->id;
        source->attribute = saved.attribute;
        source->coord2 = saved.coord2;
        source->id = saved.id;
    }
}

// FUNCTION: SBC1.BIN:0x8008A0F0
int func_8008A0F0(unsigned int *entry)
{
    int result = 0;
    unsigned int base = (unsigned int)entry;
    BpRelocationHeader *header = (BpRelocationHeader *)entry;
    int count = header->count;

    if (header->type == 2) {
        entry += 2;
        for (; count != 0; count--, entry++) {
            *entry = base + *entry;
        }
        result = -1;
        header->type = -header->type;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x8008A144
BpAnimationFrame *func_8008A144(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_8008A1E8(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: SBC1.BIN:0x8008A1E8
void *func_8008A1E8(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *cursor = command;
    unsigned int header = *cursor++;
    unsigned int id = header & 0xffff;
    unsigned int kind = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = func_80089D54(state, id);
    GsDOBJ3 *object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        object = &dummy_object;
        matrix = &dummy_matrix;
        parameters = &dummy_parameters;
    } else {
        GsCOORDINATE2 *coordinate = found->coord2;
        parameters = coordinate->param;
        matrix = &coordinate->coord;
        coordinate->flg = 0;
    }
    switch (kind) {
    case 0:
        object->attribute = (object->attribute & cursor[0]) | cursor[1];
        break;
    case 1:
        if (flags & 1) {
            if (flags & 2) {
                parameters->rotate.vx -= (int)cursor[0] / 360;
                parameters->rotate.vy -= (int)cursor[1] / 360;
                parameters->rotate.vz -= (int)cursor[2] / 360;
                cursor += 3;
            }
            if (flags & 4) {
                parameters->scale.vx = parameters->scale.vx * ((short *)cursor)[0] >> 12;
                parameters->scale.vy = parameters->scale.vy * ((short *)cursor)[1] >> 12;
                parameters->scale.vz = parameters->scale.vz * ((short *)cursor)[2] >> 12;
                cursor += 2;
            }
            if (flags & 8) {
                parameters->trans.vx -= cursor[0];
                parameters->trans.vy -= cursor[1];
                parameters->trans.vz -= cursor[2];
            }
            RotMatrix(&parameters->rotate, matrix);
            ScaleMatrix(matrix, &parameters->scale);
            TransMatrix(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = (int)cursor[0] / 360;
                parameters->rotate.vy = (int)cursor[1] / 360;
                parameters->rotate.vz = (int)cursor[2] / 360;
                cursor += 3;
                RotMatrix(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)cursor)[0];
                parameters->scale.vy = ((short *)cursor)[1];
                parameters->scale.vz = ((short *)cursor)[2];
                cursor += 2;
                if (!(flags & 2)) {
                    RotMatrix(&parameters->rotate, matrix);
                }
                ScaleMatrix(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = cursor[0];
                parameters->trans.vy = cursor[1];
                parameters->trans.vz = cursor[2];
                TransMatrix(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (mode != 2) {
            unsigned int parent_id = cursor[0];
            if (parent_id == 0 || parent_id == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = func_80089D54(state, parent_id)->coord2;
            }
        }
        break;
    case 2:
        func_80089FC4(state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) func_80089E5C(state, id);
            break;
        case 1:
            if (found != 0) func_80089F28(state, id);
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: SBC1.BIN:0x800688EC
void func_800688EC(BpSamplePlayer *player, BpPlayerSample *sample)
{
    sample->dx = player->start.surface.x - player->start.initial_surface.x;
    sample->dy = player->start.surface.y - player->start.initial_surface.y;
    sample->dz = player->start.surface.z - player->start.initial_surface.z;
    sample->pitch = player->body_rotation.vx;
    sample->heading = player->body_rotation.vy;
    sample->secondary_pitch = player->secondary_pitch;
    sample->animation = player->playback.animation.word_4e0;
    sample->mode = player->start.surface.mode;
}

// FUNCTION: SBC1.BIN:0x80068964
int func_80068964(BpSamplePlayer *player, BpPlayerSample *sample)
{
    if ((unsigned short)sample->animation < 2) {
        return 0;
    }

    if (sample->mode != 0x80) {
        player->start.surface.x += sample->dx;
        player->start.surface.y += sample->dy;
        player->start.surface.z += sample->dz;
        player->body_rotation.vx = sample->pitch;
        player->body_rotation.vy = sample->heading;
        player->body_rotation.vz = 0;
        player->secondary_pitch = sample->secondary_pitch;
        player->playback.animation.word_4e0 = sample->animation;
        player->start.surface.mode = sample->mode;
    } else {
        func_80068C10(&player->start, sample->secondary_pitch, sample->dx, 0, sample->dz);
        player->body_rotation.vx = sample->pitch;
        player->body_rotation.vy = sample->heading;
        player->body_rotation.vz = 0;
        player->secondary_pitch = 0;
        player->playback.animation.word_4e0 = sample->animation;
        player->start.surface.mode = 0;
    }
    return -1;
}

// FUNCTION: SBC1.BIN:0x8006B83C
void func_8006B83C(GsOT *ot, int value, int mode, int first, int second)
{
    func_80076B80(&ot->org[3], value, mode, first - 0x84, second + 0x50);
    func_80075870(ot, first, second);
}

// FUNCTION: SBC1.BIN:0x8006B8A0
int func_8006B8A0(int unused, BpPlayerReset *player, int shift, int limit)
{
    SVECTOR point;
    SVECTOR screen;
    long p, flag;
    long depth;
    int visible;

    memset_800449E8((unsigned char *)&screen, 0, sizeof(screen));
    screen.vx = 0;
    screen.vy = -player->word_48f8;
    screen.vz = 0;
    point = screen;
    visible = 0;
    PushMatrix();
    SetRotMatrix(&D_80058EE0);
    depth = RotTransPers(&point, (long *)&screen, &p, &flag);
    depth >>= shift;
    if (flag >= 0) {
        if (depth > limit) {
            depth = limit;
        }
        p = screen.vx;
        flag = screen.vy;
        if (p > -180 && p < 180 && flag > -120 && flag < 150) {
            visible = -1;
        }
    }
    PopMatrix();
    return visible;
}

// FUNCTION: SBC1.BIN:0x8006B9A4
void func_8006B9A4(GsOT *ot, int *state, int frozen, int duration, int angle)
{
    int scale;

    if (*state >= 0) {
        if (*state < duration) {
            scale = -150;
            if (angle >= 0) {
                scale = 150;
            } else {
                angle = -angle;
            }
            if (angle > 1024) {
                angle = 1024;
            }
            scale = scale * angle;
            func_80075944(ot, scale / 1024);
        }
        if (frozen == 0) {
            ++*state;
            if (*state >= (duration << 1)) {
                *state = 0;
            }
        }
    }
}

// FUNCTION: SBC1.BIN:0x8006BDA0
void func_8006BDA0(GsOT *ot, int *state, int frozen, int value)
{
    int frame = *state;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    func_80077B98(ot, -152, 88, value, frame / 6);
    *state = frame;
}

// FUNCTION: SBC1.BIN:0x8006BE30
void func_8006BE30(GsOT *ot, int *counter, int different, int value, int direction)
{
    char text[16];
    int clamped = 0;
    int x;
    int y = -32;

    if (*counter > 0) {
        x = *counter * -8 + 176;
        if (x < 96) {
            x = 96;
            clamped = -1;
        }
        sprintf(text, D_8008B2E4, value);
        func_800887F8(D_80090C1C, 0, 96, 96, 0);
        func_8008843C(&ot->org[3], D_80090C1C, text, x, y, 0);
        func_800887F8(D_80090C1C, 0, 128, 128, 128);
    } else {
        *counter = 0;
    }

    if (different == 0) {
        if (direction == -1) {
            if (clamped == -1) {
                *counter = 60;
            } else if (*counter < 60) {
                ++*counter;
            }
        } else {
            --*counter;
        }
    }
}

// FUNCTION: SBC1.BIN:0x80076B80
void func_80076B80(GsOT_TAG *tag, int value, int mode, int x, int y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)D_80058ACC;
    int du = D_8008FC44.u1 - D_8008FC44.u0;
    int dv = D_8008FC44.v2 - D_8008FC44.sdk_unnamed_2;
    unsigned char u = D_8008FC44.u0;
    unsigned char v = D_8008FC44.sdk_unnamed_2;
    int width = D_8008FC40[3].vx;
    int height = D_8008FC40[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = D_8008FC44;
    x -= width / 2;
    y -= height;
    if (value < 1) value = 1;
    if (value > 8) value = 8;
    if (mode < 1 || mode >= value) {
        polygon->r0 = 0;
        polygon->g0 = 0x30;
        polygon->b0 = 0x80;
        polygon->r1 = 0;
        polygon->g1 = 0x30;
        polygon->b1 = 0x80;
        polygon->r2 = 0;
        polygon->g2 = 0x80;
        polygon->b2 = 0x20;
        polygon->r3 = 0;
        polygon->g3 = 0x80;
        polygon->b3 = 0x20;
    } else {
        polygon->r0 = 0x80;
        polygon->g0 = 0x80;
        polygon->b0 = 0;
        polygon->r1 = 0x80;
        polygon->g1 = 0x80;
        polygon->b1 = 0;
        polygon->r2 = 0x80;
        polygon->g2 = 0;
        polygon->b2 = 0;
        polygon->r3 = 0x80;
        polygon->g3 = 0;
        polygon->b3 = 0;
    }
    value--;
    right = x + width;
    bottom = y + height;
    polygon->v2 = v + dv;
    polygon->v3 = v + dv;
    polygon->sdk_unnamed_2 = v;
    polygon->sdk_unnamed_3 = v;
    polygon->x0 = x;
    polygon->y0 = y;
    polygon->x1 = right;
    polygon->y1 = y;
    polygon->x2 = x;
    polygon->y2 = bottom;
    polygon->x3 = right;
    polygon->y3 = bottom;
    left_u = u + value * du;
    right_u = left_u + du;
    polygon->u1 = right_u;
    polygon->u3 = right_u;
    polygon->u0 = left_u;
    polygon->u2 = left_u;
    address = (unsigned int)polygon & 0xFFFFFF;
    ((PrimitiveTag *)polygon)->address = tag->p;
    ot_word = *(unsigned long *)tag;
    polygon++;
    D_80058ACC = (PACKET *)polygon;
    *(unsigned long *)tag = (ot_word & 0xFF000000) | address;
}

// FUNCTION: SBC1.BIN:0x80077B98
void func_80077B98(GsOT *ot, int x, int y, int value, int frame)
{
    int first_length = value / 10;
    GsOT_TAG *tag = ot->org + 3;
    int first_width = D_8008FC40[7].vx;
    int first_height = D_8008FC40[7].vy;
    SPRT *first = D_8008FC38 + 7;
    int second_width = D_8008FC40[8].vx;
    SPRT *second = D_8008FC38 + 8;
    int second_height = D_8008FC40[8].vy;

    SbcDrawVariableDigits(tag, first, x, y, frame, first_width, first_length);
    x += first_length * first_width;
    y += first_height - second_height;
    first_length = value % 10;
    SbcDrawVariableDigits(tag, second, x, y, frame, second_width, first_length);
    func_80089324(tag, D_8008FC3C + 8);
}

// FUNCTION: SBC1.BIN:0x80077F54
void func_80077F54(void)
{
    return;
}

// FUNCTION: SBC1.BIN:0x80077F5C
void func_80077F5C(GsOT *ot, char *text, int column, int row, int wrap)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprite = &D_80090A20[D_80090C1C].sprite;
    int advance_x = D_80090A20[D_80090C1C].advance_x;
    int advance_y = D_80090A20[D_80090C1C].advance_y;
    DR_MODE *draw_mode = &D_80090A20[D_80090C1C].draw_mode;
    int x;
    int y;

    if (column < 0) {
        x = -strlen(text) * sprite->w;
    } else {
        x = column * sprite->w - (D_80058E10 >> 1);
    }
    y = 0;
    if (row >= 0) {
        y = row * sprite->h - (D_80058E18 >> 1);
    }
    func_800780B4(tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, wrap);
    func_80089324(tag, draw_mode);
}

// FUNCTION: SBC1.BIN:0x800780B4
int func_800780B4(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                  int x, int y, int advance_x, int advance_y, int wrap)
{
    int count = 0;

    sprite->x0 = x;
    sprite->y0 = y;
    advance_x *= 2;
    advance_y *= 2;
    while (text[count]) {
        short column = text[count] & 0xF;
        short row = (text[count] >> 4) - 2;
        unsigned char u = sprite->u0;
        unsigned char v = sprite->v0;

        sprite->u0 += sprite->w * column;
        sprite->v0 += sprite->h * row;
        func_80078234(tag, sprite);
        sprite->x0 += advance_x;
        sprite->u0 = u;
        sprite->v0 = v;

        if (wrap) {
            if (sprite->x0 >= (D_80058E10 >> 1)) {
                sprite->x0 = x;
                sprite->y0 += advance_y;
                if (sprite->y0 >= (D_80058E18 >> 1)) {
                    sprite->y0 = -(D_80058E18 >> 1);
                }
            }
        }
        count++;
    }
    return count;
}

// FUNCTION: SBC1.BIN:0x80078234
void func_80078234(GsOT_TAG *tag, SPRT *sprite)
{
    POLY_FT4 *primitive = (POLY_FT4 *)D_80058ACC;
    int x = sprite->x0;
    int y = sprite->y0;
    int u = sprite->u0;
    int v = sprite->v0;
    int w = sprite->w;
    int h = sprite->h;

    ((PrimitiveTag *)primitive)->length = 9;
    primitive->code = 0x2C;
    primitive->clut = GetClut(0x3E0, 0x1CC);
    primitive->tpage = GetTPage(0, 0, 0x140, 0x100);
    primitive->r0 = sprite->r0;
    primitive->g0 = sprite->g0;
    primitive->b0 = sprite->b0;

    primitive->u0 = u;
    primitive->v0 = v;
    primitive->u1 = u + (w - 1);
    primitive->v1 = v;
    primitive->u2 = u;
    primitive->v2 = v + (h - 1);
    primitive->u3 = u + (w - 1);
    primitive->v3 = v + (h - 1);

    primitive->x0 = x;
    primitive->y0 = y;
    primitive->x1 = x + w * 2;
    primitive->y1 = y;
    primitive->x2 = x;
    primitive->y2 = y + h * 2;
    primitive->x3 = x + w * 2;
    primitive->y3 = y + h * 2;

    ((PrimitiveTag *)primitive)->address = tag->p;
    tag->p = (unsigned long)primitive;
    D_80058ACC += sizeof(*primitive);
}

// FUNCTION: SBC1.BIN:0x8007ABF8
PACKET *func_8007ABF8(GsOT_TAG *tag, PACKET *packet, int value, int *state, int paused)
{
    SbcScoreTextures textures = D_8008B98C;
    SbcScoreTimings timings = D_8008B9D4;
    int frame = *state;
    int offset;

    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        D_8008E534 = value;
        if (value < 0) {
            D_8008E530 = 6;
        } else if (value == 0) {
            D_8008E530 = 0;
        } else if (value < 600) {
            D_8008E530 = 1;
        } else if (value < 700) {
            D_8008E530 = 2;
        } else if (value < 800) {
            D_8008E530 = 3;
        } else if (value < 900) {
            D_8008E530 = 4;
        } else {
            D_8008E530 = 5;
        }
    }

    if (frame < timings.entries[D_8008E530].enter) {
        switch (D_8008E530) {
        case 0:
            if (frame < 5) {
                packet = func_8007B55C(tag, packet, 0, -40, &textures.entries[D_8008E530],
                                       frame << 11, 0);
            } else {
                packet = func_8007B55C(tag, packet, 0, -40, &textures.entries[D_8008E530],
                                       4096 + ((8 - frame) << 13) / 3, 0);
            }
            break;
        case 1:
        case 2:
            offset = timings.entries[D_8008E530].enter - frame;
            packet = func_8007B934(tag, packet, offset * offset, -32, D_8008E534, -104);
            offset = timings.entries[D_8008E530].enter - frame - 4;
            packet = func_8007B55C(tag, packet, 0, -offset * offset - 24, &textures.entries[D_8008E530],
                                   (frame << 12) / timings.entries[D_8008E530].enter, 0);
            break;
        case 3:
        case 4:
            packet = func_8007BB88(tag, packet, D_8008E534, frame);
            packet = func_8007B55C(tag, packet, 0, -40, &textures.entries[D_8008E530],
                                   (frame << 12) / timings.entries[D_8008E530].enter,
                                   (timings.entries[D_8008E530].enter - frame) * 386);
            break;
        case 5:
            packet = (void *)func_8007BF20((void *)tag, (void *)packet, D_8008E534, frame);
            offset = timings.entries[D_8008E530].enter - frame - 2;
            packet = func_8007B55C(tag, packet, 0, -offset * offset - 36, &textures.entries[D_8008E530],
                                   4096 + (timings.entries[D_8008E530].enter - frame) * 368, 0);
            break;
        case 6:
            offset = timings.entries[D_8008E530].enter - frame;
            packet = func_8007B934(tag, packet, offset * offset, -32, -D_8008E534, -104);
            offset = frame * frame - (timings.entries[D_8008E530].enter - 1) *
                                     (timings.entries[D_8008E530].enter - 1);
            packet = func_8007B55C(tag, packet, 0, offset - 40, &textures.entries[D_8008E530], 4096, 0);
            break;
        }
    } else {
        frame -= timings.entries[D_8008E530].enter;
        switch (D_8008E530) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timings.entries[D_8008E530].hold) {
                packet = func_8007B55C(tag, packet, 0, -40, &textures.entries[D_8008E530], 4096, 0);
                packet = func_8007B934(tag, packet, 0, -32, D_8008E534, -104);
            } else {
                frame -= timings.entries[D_8008E530].hold;
                if (frame < timings.entries[D_8008E530].exit) {
                    offset = frame * frame;
                    packet = func_8007B55C(tag, packet, offset, -40, &textures.entries[D_8008E530], 4096, 0);
                    packet = func_8007B934(tag, packet, -offset, -32, D_8008E534, -104);
                } else {
                    *state = -1;
                }
            }
            break;
        case 0:
            if (frame < timings.entries[D_8008E530].hold) {
                packet = func_8007B55C(tag, packet, 0, -40, &textures.entries[D_8008E530], 4096, 0);
            } else {
                frame -= timings.entries[D_8008E530].hold;
                if (frame < timings.entries[D_8008E530].exit) {
                    packet = func_8007B55C(tag, packet, frame * frame, -40, &textures.entries[D_8008E530], 4096, 0);
                } else {
                    *state = -1;
                }
            }
            break;
        case 6:
            if (frame < timings.entries[D_8008E530].hold) {
                if (frame < 8) {
                    packet = func_8007B55C(tag, packet, 0, (frame - 3) * (frame - 3) - 56,
                                           &textures.entries[D_8008E530], 4096, 0);
                } else {
                    packet = func_8007B55C(tag, packet, 0, -40, &textures.entries[D_8008E530], 4096, 0);
                }
                packet = func_8007B934(tag, packet, 0, -32, -D_8008E534, -104);
            } else {
                frame -= timings.entries[D_8008E530].hold;
                if (frame < timings.entries[D_8008E530].exit) {
                    packet = func_8007B934(tag, packet, -frame * frame, -32, -D_8008E534, -104);
                }
                if (frame < 30) {
                    offset = frame * frame;
                    packet = func_8007B55C(tag, packet, 0, offset - 40, &textures.entries[D_8008E530], 4096, 0);
                } else {
                    *state = -1;
                }
            }
            break;
        }
    }
    if (*state >= 0 && !paused) {
        (*state)++;
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007B55C
PACKET *func_8007B55C(GsOT_TAG *ordering_table, PACKET *packet,
                       int x, int y, SpriteTexture *texture, int scale, int angle)
{
    POLY_FT4 *primitive = (POLY_FT4 *)packet;
    int sine, cosine;
    int left, top, right, bottom;
    int width, height;
    int x0, y0, x1, y1, x2, y2, x3, y3;
    unsigned char u, v;
    int cos_left, sin_top, sin_left, cos_top;
    int cos_right, sin_right, sin_bottom, cos_bottom;

    packet += sizeof(*primitive);
    ((PrimitiveTag *)primitive)->length = 9;
    primitive->code = 0x2C;
    if (angle) {
        sine = rsin(angle);
        cosine = rcos(angle);
        width = texture->w;
        height = texture->h;
        left = -width / 2;
        top = -height / 2;
        cos_left = cosine * left;
        sin_top = sine * top;
        sin_left = sine * left;
        cos_top = cosine * top;
        x0 = (((cos_left - sin_top) >> 12) * scale >> 12) + x;
        y0 = (((sin_left + cos_top) >> 12) * scale >> 12) + y;
        right = (width + 1) / 2;
        cos_right = cosine * right;
        sin_right = sine * right;
        x1 = (((cos_right - sin_top) >> 12) * scale >> 12) + x;
        y1 = (((sin_right + cos_top) >> 12) * scale >> 12) + y;
        bottom = (height + 1) / 2;
        sin_bottom = sine * bottom;
        cos_bottom = cosine * bottom;
        x2 = (((cos_left - sin_bottom) >> 12) * scale >> 12) + x;
        y2 = (((sin_left + cos_bottom) >> 12) * scale >> 12) + y;
        x3 = (((cos_right - sin_bottom) >> 12) * scale >> 12) + x;
        y3 = (((sin_right + cos_bottom) >> 12) * scale >> 12) + y;
        primitive->x0 = x0;
        primitive->y0 = y0;
        primitive->x1 = x1;
        primitive->y1 = y1;
        primitive->x2 = x2;
        primitive->y2 = y2;
        primitive->x3 = x3;
        primitive->y3 = y3;
    } else {
        primitive->x0 = primitive->x2 = ((-texture->w / 2) * scale >> 12) + x;
        primitive->x1 = primitive->x3 = (((texture->w + 1) / 2) * scale >> 12) + x;
        primitive->y0 = primitive->y1 = ((-texture->h / 2) * scale >> 12) + y;
        primitive->y2 = primitive->y3 = (((texture->h + 1) / 2) * scale >> 12) + y;
    }
    u = texture->u;
    primitive->u0 = primitive->u2 = u;
    primitive->u1 = primitive->u3 = u + (unsigned char)texture->w;
    v = texture->v;
    primitive->v0 = primitive->v1 = v;
    primitive->v2 = primitive->v3 = v + (unsigned char)texture->h;
    if (scale > 0x1000) {
        primitive->u1--;
        primitive->u3--;
        primitive->v2--;
        primitive->v3--;
    }
    primitive->r0 = primitive->g0 = primitive->b0 = 0x80;
    primitive->tpage = texture->tpage;
    primitive->clut = texture->clut;
    ((PrimitiveTag *)primitive)->address = ordering_table->p;
    ordering_table->p = (unsigned long)primitive;
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007B934
PACKET *func_8007B934(GsOT_TAG *tag, PACKET *packet,
                     int x, int y, int value, int left)
{
    int position;
    int quotient;
    SPRT *sprite;
    DR_TPAGE *page;

    if (x >= left) {
        for (position = 0; x - position >= left;) {
            sprite = (SPRT *)packet;
            packet += sizeof(SPRT);
            ((PrimitiveTag *)sprite)->length = 4;
            sprite->code = 0x64;
            quotient = value / 10;
            sprite->x0 = x - position;
            position += 12;
            sprite->w = 12;
            sprite->h = 16;
            sprite->v0 = 0xb0;
            sprite->clut = 0x7332;
            sprite->y0 = y;
            sprite->b0 = 128;
            sprite->g0 = 128;
            sprite->r0 = 128;
            sprite->u0 = (value - quotient * 10) * 12 + 128;
            value = quotient;
            ((PrimitiveTag *)sprite)->address = tag->p;
            tag->p = (unsigned long)sprite;
            if (value <= 0) break;
        }
    }
    x += 12;
    if (x >= left) {
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 24;
        sprite->h = 16;
        sprite->u0 = 0x90;
        sprite->v0 = 0x2c;
        sprite->clut = 0x7332;
        sprite->x0 = x;
        sprite->y0 = y;
        sprite->b0 = 128;
        sprite->g0 = 128;
        sprite->r0 = 128;
        ((PrimitiveTag *)sprite)->address = tag->p;
        tag->p = (unsigned long)sprite;
        page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = 0xe1000000 |
            ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x816 : 0x216);
        ((PrimitiveTag *)page)->address = tag->p;
        tag->p = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007BB88
PACKET *func_8007BB88(GsOT_TAG *tag, PACKET *packet, int value, int frame)
{
    int delay = 8;
    int scale;
    int width, height;
    int x;
    POLY_FT4 *polygon;

    scale = frame - delay;
    if (scale >= 0) {
        scale = scale < 4 ? scale * 0x780 : 0x1000;
        width = (scale * 24) >> 12;
        height = (scale * 16) >> 12;
        polygon = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)polygon)->length = 9;
        polygon->code = 0x2c;
        polygon->x0 = polygon->x2 = 24 - width / 2;
        polygon->x1 = polygon->x3 = 24 + (width + 1) / 2;
        polygon->y0 = polygon->y1 = -24 - height / 2;
        polygon->y2 = polygon->y3 = -24 + (height + 1) / 2;
        polygon->u0 = polygon->u2 = 0x90;
        polygon->u1 = polygon->u3 = 0xa8;
        polygon->v0 = polygon->v1 = 0x2c;
        polygon->v2 = polygon->v3 = 0x3c;
        if (scale > 0x1000) {
            polygon->u1--;
            polygon->u3--;
            polygon->v2--;
            polygon->v3--;
        }
        polygon->clut = 0x7332;
        polygon->tpage = 0x16;
        polygon->r0 = polygon->g0 = polygon->b0 = 128;
        ((PrimitiveTag *)polygon)->address = tag->p;
        tag->p = (unsigned long)polygon;
    }
    x = 6;
    do {
        delay -= 2;
        scale = frame - delay;
        if (scale >= 0) {
            scale = scale < 4 ? scale * 0x800 : 0x1000;
            width = (scale * 12) >> 12;
            height = (scale * 16) >> 12;
            polygon = (POLY_FT4 *)packet;
            packet += sizeof(POLY_FT4);
            ((PrimitiveTag *)polygon)->length = 9;
            polygon->code = 0x2c;
            polygon->x0 = polygon->x2 = x - width / 2;
            polygon->x1 = polygon->x3 = x + (width + 1) / 2;
            polygon->y0 = polygon->y1 = -24 - height / 2;
            polygon->y2 = polygon->y3 = -24 + (height + 1) / 2;
            polygon->u0 = polygon->u2 = (value % 10) * 12 + 128;
            polygon->u1 = polygon->u3 = (value % 10) * 12 + 140;
            polygon->v0 = polygon->v1 = 0xb0;
            polygon->v2 = polygon->v3 = 0xc0;
            if (scale > 0x1000) {
                polygon->u1--;
                polygon->u3--;
                polygon->v2--;
                polygon->v3--;
            }
            polygon->clut = 0x7332;
            polygon->tpage = 0x16;
            polygon->r0 = polygon->g0 = polygon->b0 = 128;
            ((PrimitiveTag *)polygon)->address = tag->p;
            tag->p = (unsigned long)polygon;
        }
        value /= 10;
        x -= 12;
    } while (value > 0);
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007C354
PACKET *func_8007C354(GsOT_TAG *tag, PACKET *packet, int value, int *state, int paused)
{
    BpMessageTextures textures = D_8008BA1C;
    DisplayTextureSet3 variants = D_8008BA58;
    BpBounceTiming timing = D_8008BA78;
    int frame = *state;
    int group;
    int mode;
    int alternate;
    int work;
    int height;

    if (frame < 0) return packet;
    if (frame == 0) {
        D_8008FC80 = 3;
        D_8008FC84 = timing.frames[3];
    }
    mode = value % 4;
    group = value / 4;
    alternate = group == 1;
    if (frame == 0 && group == 2) {
        frame = 36;
        *state = frame;
    }
    if (frame < 5) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                6, (5 - frame) * 223 / 5 - 63, -47, &textures.entries[alternate]);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                D_8008E518[frame], -63, -47, &textures.entries[alternate]);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                0, -63, -47, &textures.entries[alternate]);
    } else {
        frame -= 20;
        switch (mode) {
        case 0:
            if (frame < 5) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        6, -frame * 223 / 5 - 63, -47, &textures.entries[alternate]);
            } else *state = -1;
            break;
        case 1:
            if (frame < 17) {
                if (frame < 5 && group != 2) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                            6, -frame * 223 / 5 - 63, -47, &textures.entries[alternate]);
                }
                work = 12 - frame;
                height = -work * work * 3 / 4;
                if (value != 13) {
                    packet = func_8007B55C(tag, packet, 0, height - 5,
                            &textures.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = func_8007B55C(tag, packet, 0, height - 5,
                            &variants.entries[D_80090D90], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (value != 13) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                            0, -63, -44, &textures.entries[2]);
                } else {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                            0, -variants.entries[D_80090D90].w / 2, -44,
                            &variants.entries[D_80090D90]);
                }
            } else *state = -1;
            break;
        case 2:
            if (frame < 11) {
                work = frame * frame - 100;
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -63, frame * frame - 144, &textures.entries[3]);
                if (group != 2) {
                    packet = func_8007CC94(tag, packet, -32,
                            &textures.entries[alternate], work < -31 ? -31 : work);
                }
            } else if ((frame -= 11) < 34) {
                work = (frame - D_8008FC84 + 1) * (frame - D_8008FC84 + 1) -
                       timing.frames[D_8008FC80] * timing.frames[D_8008FC80];
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -63, work - 44, &textures.entries[3]);
                if (group < 2) {
                    packet = func_8007CC94(tag, packet, -32,
                            &textures.entries[alternate], work < -31 ? -31 : work);
                }
                if (work >= 0) {
                    D_8008FC80--;
                    D_8008FC84 = timing.frames[D_8008FC80] + frame;
                }
            } else if ((frame -= 34) < 165) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -63, -44, &textures.entries[3]);
            } else *state = -1;
            break;
        case 3:
            if (frame < 5) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        6, (5 - frame) * 223 / 5 - 63, -44, &textures.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                            6, -frame * 223 / 5 - 63, -47, &textures.entries[alternate]);
                }
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        D_8008E518[frame], -63, -44, &textures.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                            6, -(frame + 5) * 223 / 5 - 63, -47, &textures.entries[alternate]);
                }
            } else if ((frame -= 11) < 194) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -63, -44, &textures.entries[4]);
            } else *state = -1;
            break;
        default:
            *state = -1;
            break;
        }
    }
    if (*state >= 0 && paused == 0) ++*state;
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007CC94
PACKET *func_8007CC94(GsOT_TAG *tag, PACKET *packet, int y,
                      SpriteTexture *texture, int height)
{
    POLY_FT4 *polygon = (POLY_FT4 *)packet;
    unsigned char u, v;
    int bottom;

    ((PrimitiveTag *)polygon)->length = 9;
    polygon->code = 0x2C;
    polygon->x0 = polygon->x2 = -texture->w / 2;
    polygon->x1 = polygon->x3 = (texture->w + 1) / 2;
    bottom = (texture->h + 1) / 2 + y;
    polygon->y2 = polygon->y3 = bottom;
    polygon->y0 = polygon->y1 = bottom + height;
    u = texture->u;
    polygon->u0 = polygon->u2 = u;
    u += (unsigned char)texture->w;
    polygon->u1 = polygon->u3 = u;
    v = texture->v;
    polygon->v0 = polygon->v1 = v;
    v += (unsigned char)texture->h;
    polygon->v2 = polygon->v3 = v;
    polygon->clut = texture->clut;
    polygon->tpage = texture->tpage;
    polygon->r0 = polygon->g0 = polygon->b0 = 0x80;
    ((PrimitiveTag *)polygon)->address = tag->p;
    tag->p = (unsigned long)polygon;
    return (PACKET *)(polygon + 1);
}

// FUNCTION: SBC1.BIN:0x8007DD0C
void func_8007DD0C(int sample, int fadeInDuration, short volume)
{
    D_8008E588 = fadeInDuration;
    D_8008E58C = -1;
    D_8008E590 = volume;
    D_8008FCA0 = 0;
    func_80015C8C(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: SBC1.BIN:0x8007DD60
int func_8007DD60(int fadeOutDuration, int singleStep)
{
    int volume;

    if (fadeOutDuration > 0) {
        D_8008E58C = fadeOutDuration;
        D_8008E588 = -1;
        D_8008FCA0 = 0;
    }

    if ((D_8008E588 > 0 && D_8008FCA0 < D_8008E588) ||
        (D_8008E58C > 0 && D_8008FCA0 < D_8008E58C)) {
        D_8008FCA0++;
    } else {
        D_8008FCA0 = 0;
    }

    if (D_8008E588 > 0) {
        if (D_8008FCA0 < D_8008E588) {
            if (!singleStep) {
                D_8008FCA0++;
            }
            volume = D_8008E590 * D_8008FCA0 / D_8008E588;
        } else {
            volume = D_8008E590;
            D_8008E588 = -1;
        }
    } else if (fadeOutDuration > 0) {
        if (D_8008FCA0 < D_8008E58C) {
            if (!singleStep) {
                D_8008FCA0++;
            }
            volume = D_8008E590 * (D_8008E58C - D_8008FCA0) / D_8008E58C;
        } else {
            D_8008E58C = -1;
            volume = 0;
        }
    } else {
        volume = D_8008E590;
    }

    func_80015D84(0x100000, volume);
    return volume;
}

// FUNCTION: SBC1.BIN:0x8007DF50
void func_8007DF50(void)
{
    D_8008E588 = -1;
    D_8008E58C = -1;
    D_8008E590 = 0;
    D_8008FCA0 = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: SBC1.BIN:0x800837CC
void func_800837CC(unsigned char *source, BpKidHeader *dest, unsigned int sourceSize,
                   unsigned int capacity, unsigned char blockSize)
{
    unsigned char previous[256];
    unsigned char *input = source;
    unsigned char *output = (unsigned char *)(dest + 1);
    unsigned char *mask = output;
    unsigned char *end = (unsigned char *)dest + capacity;
    int maskSize = blockSize / 8 + (blockSize % 8 != 0);
    int i;
    int index;

    dest->magic[0] = 'K';
    dest->magic[1] = 'i';
    dest->magic[2] = 'd';
    dest->blockSize = blockSize;

    for (i = 0; i < maskSize; i++)
        mask[i] = 0;
    output += maskSize;
    for (i = 0; i < blockSize; i++) {
        output[i] = previous[i] = input[i];
        index = i / 8;
        mask[index] |= 1 << (i % 8);
    }
    input += blockSize;
    output += blockSize;

    while (input - source < sourceSize && output < end) {
        mask = output;
        for (i = 0; i < maskSize; i++)
            mask[i] = 0;
        output += maskSize;
        for (i = 0; i < blockSize && output < end; i++) {
            if (input - source + i < sourceSize && input[i] != previous[i]) {
                *output++ = previous[i] = input[i];
                index = i / 8;
                mask[index] |= 1 << (i % 8);
            }
        }
        input += blockSize;
    }
    dest->encodedSize = output - (unsigned char *)dest;
}

// FUNCTION: SBC1.BIN:0x800839D0
unsigned int func_800839D0(void *data)
{
    BpRelativeTableHeader *table = data;
    unsigned int *base = (unsigned int *)table;
    unsigned int count = table->count;
    unsigned int offset;
    unsigned int *source;
    unsigned int **destination;
    int i;

    if (table->relocation != 0 && table->relocation < 255) {
        i = 1;
        if (count != 0) {
            source = (unsigned int *)(table + 1);
            destination = (unsigned int **)table;
            do {
                offset = *source++;
                destination[i] = base + offset;
                i++;
            } while (i <= (int)count);
        }
        table->relocation = 0;
    }
    return count;
}

// FUNCTION: SBC1.BIN:0x80083A2C
int func_80083A2C(BpKidHeader *source, unsigned char *output)
{
    unsigned char previous[256];
    unsigned char *input = (unsigned char *)(source + 1);
    unsigned char *mask = input;
    unsigned char blockSize = source->blockSize;
    unsigned int encodedSize = source->encodedSize;
    int maskSize = blockSize / 8 + (blockSize % 8 != 0);
    int i;
    int index;

    /* The first block must provide every byte used by later blocks. */
    for (i = 0; i < blockSize; i++) {
        index = i / 8;
        if (!((mask[index] >> (i % 8)) & 1))
            break;
    }
    if (i < blockSize)
        return 0;

    while (input - (unsigned char *)source < encodedSize) {
        mask = input;
        input += maskSize;
        for (i = 0; i < blockSize; i++) {
            index = i / 8;
            if ((mask[index] >> (i % 8)) & 1)
                output[i] = previous[i] = *input++;
            else
                output[i] = previous[i];
        }
        output += blockSize;
    }
    return -1;
}

// FUNCTION: SBC1.BIN:0x80088098
int func_80088098(int value, char *buffer, int width, char pad)
{
    int i;
    int j;
    int nonnegative;
    char temp;

    if (value < 0) {
        nonnegative = 0;
        value = -value;
    } else {
        nonnegative = -1;
    }

    for (i = 0; value > 0 && (width <= 0 || i < width); i++) {
        buffer[i] = value % 10 + '0';
        value /= 10;
    }
    if (width <= 0)
        width = i;
    if (i == 0)
        buffer[i++] = '0';
    for (; i < width; i++)
        buffer[i] = pad;

    for (i = 0; i < width / 2; i++) {
        temp = buffer[i];
        buffer[i] = buffer[width - i - 1];
        buffer[width - i - 1] = temp;
    }
    buffer[width] = '\0';

    if (pad == '\0') {
        i = 0;
        while (buffer[i] == '\0')
            i++;
        j = 0;
        while (buffer[i] != '\0')
            buffer[j++] = buffer[i++];
        buffer[j] = buffer[i];
    }
    return nonnegative;
}

// FUNCTION: SBC1.BIN:0x8008861C
void func_8008861C(void)
{
    int i;
    int offset;
    int unset;

    D_80090A1C = 0;
    i = 0;
    unset = -1;
    for (offset = 0; i < 8; i++) {
        *(short *)((unsigned char *)&((SbcFontInit *)D_80090A20)->width + offset) = 0;
        *(short *)((unsigned char *)&((SbcFontInit *)D_80090A20)->height + offset) = 0;
        *(int *)((unsigned char *)&((SbcFontInit *)D_80090A20)->texture_x + offset) = unset;
        *(int *)((unsigned char *)&((SbcFontInit *)D_80090A20)->texture_y + offset) = unset;
        *(int *)((unsigned char *)&((SbcFontInit *)D_80090A20)->clut_x + offset) = unset;
        *(int *)((unsigned char *)&((SbcFontInit *)D_80090A20)->clut_y + offset) = unset;
        offset += sizeof(SbcFontInit);
    }
}

// FUNCTION: SBC1.BIN:0x80088690
int func_80088690(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int abr)
{
    BpFont *font;
    int index;
    int y;

    if (D_80090A1C < 8) {
        font = &D_80090A20[D_80090A1C];
        func_80089394(tim, &font->sprite, &font->draw_mode, abr);
        font->sprite.w = width;
        font->sprite.h = height;

        tim++;
        if ((*tim >> 3) & 1) {
            tim++;
            ((int *)font->unknown_24)[2] = ((unsigned short *)tim)[2];
            ((int *)font->unknown_24)[3] = ((unsigned short *)tim)[3];
            tim += *tim / 4;
        } else {
            tim++;
        }
        ((int *)font->unknown_24)[0] = ((unsigned short *)tim)[2];
        index = D_80090A1C++;
        y = ((unsigned short *)tim)[3];
        font->advance_x = advance_x;
        font->advance_y = advance_y;
        ((int *)font->unknown_24)[1] = y;
    } else {
        index = -1;
    }
    return index;
}

// FUNCTION: SBC1.BIN:0x80088D98
void func_80088D98(void)
{
    D_8008E5EC = 0x1000;
    D_8008E5EE = 0x4000;
    D_8008E5F0 = 0x8000;
    D_8008E5F2 = 0x2000;
    D_8008E5F4 = 0x10;
    D_8008E5F6 = 0x40;
    D_8008E5F8 = 0x80;
    D_8008E5FA = 0x20;
    D_8008E5FC = 0x200;
    D_8008E5FE = 0x400;
    D_8008E600 = 0x100;
    D_8008E602 = 8;
    D_8008E604 = 2;
    D_8008E606 = 4;
    D_8008E608 = 1;
    D_8008E60A = 0x800;
}

// FUNCTION: SBC1.BIN:0x80089394
void func_80089394(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr)
{
    RECT rect;
    int tp;
    int pixels_per_word;

    SetSprt(sprite);
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;

    tim++;
    tp = *tim & 3;
    if ((*tim >> 3) & 1) {
        tim++;
        rect.x = tim[1];
        rect.y = tim[1] >> 16;
        rect.w = tim[2];
        rect.h = tim[2] >> 16;
        sprite->clut = GetClut(rect.x, rect.y);
        LoadImage(&rect, tim + 3);
        tim += *tim / 4;
    } else {
        tim++;
    }

    switch (tp) {
    case 0:
        pixels_per_word = 4;
        break;
    case 1:
        pixels_per_word = 2;
        break;
    default:
        pixels_per_word = 1;
        break;
    }

    rect.x = tim[1];
    rect.y = tim[1] >> 16;
    rect.w = tim[2];
    rect.h = tim[2] >> 16;
    sprite->w = rect.w * pixels_per_word;
    sprite->h = rect.h;
    sprite->u0 = (rect.x - (rect.x & 0xFFC0)) * pixels_per_word;
    sprite->v0 = rect.y;
    SetDrawMode(mode, 0, 0, GetTPage(tp, abr, rect.x & 0xFFC0, rect.y & 0xFF00), 0);
    LoadImage(&rect, tim + 3);
}

// FUNCTION: SBC1.BIN:0x8005AF40
void func_8005AF40(int selection, int enabled, int option, int fourth, int load_mode)
{
    int i;
    int tag_offset;
    int selected_character;
    int first_ot;
    int second_ot;
    short *defaults;
    BpInputEntry *input;
    BpInputEntry *settings;
    int rider_option;
    SbcResetView *view;
    int player;
    int character;
    int tuning;
    SbcCourseRecord *entry;
    int player_enabled;

    D_8008E664 = 0;
    selected_character = ((BpInputEntry *)D_80090C44->unknown_00)->value;
    func_8005B814(0, 0);
    D_8008E668 = -1;
    func_8005B8B4(2);
    D_8008BEEC = 0;

    /* Each player has a pair of ordering tables. */
    i = 0;
    tag_offset = 0;
    first_ot = 0;
    second_ot = 1;
    do {
        func_800633E8(&D_8008F900[first_ot],
                      *(GsOT_TAG **)((char *)&D_8008F928 + tag_offset), 11);
        first_ot += 2;
        i++;
        func_800633E8(&D_8008F900[second_ot],
                      *(GsOT_TAG **)((char *)&D_8008F92C + tag_offset), 11);
        second_ot += 2;
        tag_offset += 2 * sizeof(GsOT_TAG *);
    } while (i < 1);
    func_8005BA84(0);

    i = 0;
    defaults = D_8008A680;
    settings = (BpInputEntry *)D_80090C44->unknown_00;
    do {
        view = (SbcResetView *)((char *)D_80090BFC + i * sizeof(SbcResetRecord));
        if (i == selected_character) {
            tuning = settings->mode;
            view->record.count = tuning;
        } else {
            tuning = *defaults;
            view->record.count = tuning;
        }
        i++;
        defaults++;
    } while (i < 8);

    i = 0;
    do {
        player = 0;
        if (i != 0) {
            player = i != 2;
        }
        input = (BpInputEntry *)D_80090C44->unknown_00 + player;
        character = input->value;
        tuning = input->mode;
        rider_option = -1;
        if (i != 0) {
            character = ~character;
        }
        func_800638F8(&D_8008E678[i], i, character, tuning, rider_option,
                      (char *)&D_8008E678[i] + 0x80,
                      (char *)&D_8008E678[i] + 0x380,
                      (char *)&D_8008E678[i] + 0xD80);
        if (i == 0) {
            D_8008E678[i].unknown_5b = 0x80;
        }
        i++;
    } while (i < 1);

    i = 0;
    player_enabled = enabled;
    D_8008E674 = D_8008E670;
    do {
        func_80063E1C((&D_80090A00)[i], (&D_8008E670)[i], player_enabled, 6, 0, load_mode);
        func_8005F060((&D_80090A00)[i], &D_8008E678[i], 0, 0);
        i++;
    } while (i < 1);

    D_8008F950 = D_8008BEF0[selection];
    i = 0;
    entry = D_8008F950;
    do {
        entry->active = ~entry->value >> 31;
        i++;
        entry++;
    } while (i < 10);
    D_8008F954 = -1;

    D_80090C78 = 0;
    ((unsigned char *)&D_8008F95C.tag)[3] = 3;
    D_8008F95C.code = 0x60;
    D_8008F95C.r0 = 0;
    D_8008F95C.g0 = 0;
    D_8008F95C.b0 = 0;
    D_8008F95C.code |= 2;
    D_8008F95C.x0 = -D_80058E10 / 2;
    D_8008F95C.y0 = -D_80058E18 / 2;
    D_8008F95C.w = D_80058E10;
    D_8008F95C.h = D_80058E18;
    SetDrawMode(&D_8008F97C, 0, 0, GetTPage(0, 1, 0, 0), 0);

    D_80090C40 = 0;
    ((unsigned char *)&D_8008F96C.tag)[3] = 3;
    D_8008F96C.code = 0x60;
    D_8008F96C.r0 = 0;
    D_8008F96C.g0 = 0;
    D_8008F96C.b0 = 0;
    D_8008F96C.code |= 2;
    D_8008F96C.x0 = -D_80058E10 / 2;
    D_8008F96C.y0 = -D_80058E18 / 2;
    D_8008F96C.w = D_80058E10;
    D_8008F96C.h = D_80058E18;
    i = 5;
    SetDrawMode(&D_8008F988, 0, 0, GetTPage(0, 2, 0, 0), 0);

    do {
        D_80090DC8[i] = 0;
        i--;
    } while (i >= 0);
    D_80090DC8[2] = D_8008A6A8;
    D_80090DC8[5] = D_8008A6B4;
    D_8008F94C = option;
    D_8008F994 = fourth;

    i = 6;
    switch (selection) {
    case 2:
        D_80090C4C = i;
        break;
    case 8:
        D_80090C4C = 10;
        break;
    default:
        D_80090C4C = 12;
        break;
    }

    i = 4;
    D_8008E610.vx = 0x1000;
    D_8008E610.vy = 0x1000;
    D_8008E610.vz = 0x1000;
    D_8008E618.vx = 0x1000 >> D_8008BEE8;
    D_8008E618.vy = D_8008E618.vx;
    D_8008E618.vz = D_8008E618.vx;
    do {
        D_8008F998[i] = 0;
        i--;
    } while (i >= 0);
}

// FUNCTION: SBC1.BIN:0x8005B480
int func_8005B480(void)
{
    CVECTOR color;
    int i;
    void *allocation;
    CVECTOR *selected_color;
    int alternate;
    int byte_offset;
    int allocation_size;

    color = D_8008A6BC;
    i = 0;
    do {
        (&D_80090A00)[i] = func_8001F1A0(sizeof(BpPlayer));
        allocation = func_8001F1A0(0x1B8);
        (&D_8008E670)[i] = allocation;
        if ((&D_80090A00)[i] == 0) {
            goto fail;
        }
        if (allocation == 0) {
            return 0;
        }
        selected_color = 0;
        if (D_80090C44->selection == 6) {
            selected_color = &color;
        }
        (&D_80090A00)[i]->effects = func_8007973C(8, selected_color);
        func_8007A200((&D_80090A00)[i]->effects);
        (&D_80090A00)[i]->buffer_1f4 = D_8008E678[0].unknown_0080 + i * sizeof(BpRider);
        (&D_80090A00)[i]->buffer_1f8 = D_8008E678[0].unknown_0080 + 0x300 + i * sizeof(BpRider);
        (&D_80090A00)[i]->buffer_1fc = D_8008E678[0].unknown_0080 + 0xD00 + i * sizeof(BpRider);
        alternate = i != 0;
        func_800645AC((BpSetupState *)((&D_80090A00)[i]->unknown_0000 + 0x1E4),
                      (int)((unsigned char *)(&D_80090A00)[i] + 0xC58), alternate, 0);
        i++;
    } while (i < 1);
    allocation_size = 0x20C0;
    i = 0;
    byte_offset = 0;
    do {
        GsOT_TAG *tags;

        tags = func_8001F1A0(allocation_size);
        *(GsOT_TAG **)((unsigned char *)&D_8008F928 + byte_offset) = tags;
        if (tags == 0) {
            return 0;
        }
        tags = func_8001F1A0(allocation_size);
        *(GsOT_TAG **)((unsigned char *)&D_8008F92C + byte_offset) = tags;
        i++;
        if (tags == 0) {
            goto fail;
        }
        byte_offset += 2 * sizeof(GsOT_TAG *);
    } while (i < 1);
    D_8008F948 = func_8001F1A0(20 * sizeof(*D_8008F948));
    if (D_8008F948 == 0) {
        goto fail;
    }
    D_8008F958 = card_extra_selected_record;
    func_800783B8((&D_8008C2F4)[D_8008F958 * 8],
                  (&D_8008C2F5)[D_8008F958 * 8],
                  D_8008C2F6[D_8008F958 * 8],
                  (&D_8008C370)[D_8008F958 * 2],
                  D_8008C372[D_8008F958 * 2]);
    return -1;
fail:
    return 0;
}

// FUNCTION: SBC1.BIN:0x8005BC78
int func_8005BC78(int mode, int end_frame)
{
    int limit;
    unsigned int previous_buttons2;
    unsigned short range;
    short result;
    unsigned int buttons;
    /* Reused for the OT index, input sample, saved flags and nearby player slot. */
    unsigned int input_work;
    unsigned int previous_buttons;
    unsigned int pressed;
    BpViewState *control;
    int phase;
    SbcCourseRecord *event;
    int index;
    SbcRacePlayer *player;
    SbcRacePlayer **players;
    GsOT *draw_ot;
    unsigned char shade;
    BpNearbyPlayer *nearby;
    int value;
    short lap_count;
    short lap;
    /* Menu X, race time and course ID have disjoint lifetimes. */
    int scratch;
    int frame_or_time;
    short section;
    int state;
    unsigned int buttons2;
    SbcRacePlayer *primary;
    int selection;
    int can_pause;
    int resume_state;
    int menu_result;
    int pause_controller;
    int previous_remaining;
    int idle_frames;
    unsigned short volume;
    short finish_fade;
    int fade_step;
    int fade_start;

    buttons = 0;
    menu_result = -1;
    buttons2 = 0;
    pause_controller = -1;
    previous_remaining = 0;
    idle_frames = 0x96;
    {
        SbcExpiryFrames expiry_frames = { 150, 150 };

        fade_step = 5;
        fade_start = end_frame - 255 / fade_step;
        phase = end_frame;
        primary = (SbcRacePlayer *)D_80090A00;
        volume = 0;
        finish_fade = 0;
        selection = *(short *)D_80090C44;
        if (fade_start == end_frame) {
            fade_start = end_frame - 1;
        }
        D_8008E660 = mode;
        func_80015C8C(0x5ce, 0x100000, 0x21, 0);
        func_8007D680(4, 0);
        D_8008C3B0 = primary->lap_times[0] + *D_800909D8;
        func_80017074(0xe, 2);
        func_8005F5C8(-1);
        func_80081374(1, D_80090BFC, &D_8008E620, selection);
        D_8008F93C[0] = (PACKET *)func_8001F1A0(120000);
        if (D_8008F93C[0] != 0) {
            D_8008F93C[1] = (PACKET *)func_8001F1A0(120000);
        }
        func_8001BCB4(-1, 2);
        if (end_frame == 0) {
            D_8008E660 = 2;
        }
        if (D_8008E660 == 2) {
            state = 0;
            func_80072A3C((BpPlayer *)primary, 0, 4);
            index = 0;
            do {
                player = (SbcRacePlayer *)(&D_80090A00)[index];
                range = player->lap + 1;
                player->lap = range;
                player->lap_times[(short)range] = 0;
                for (frame_or_time = 0; frame_or_time < 3; ++frame_or_time)
                    player->surfaces[frame_or_time].kind = 0;
                ++index;
            } while (index < 1);
        } else {
            state = 3;
            if (D_8008E660 != 8)
                func_8005FE9C((BpPlayer *)primary, 5);
            func_80072A3C((BpPlayer *)primary, 0, 3);
            index = 0;
            do {
                player = (SbcRacePlayer *)(&D_80090A00)[index];
                for (frame_or_time = 0; frame_or_time < 3; ++frame_or_time)
                    player->surfaces[frame_or_time].kind = 0;
                ++index;
            } while (index < 1);
            fade_step = 0xff / (phase - fade_start);
        }

        D_8008E674->unknown_02 = D_8008E674->state;
        can_pause = -(unsigned int)(state != 3);
        resume_state = state;

        /* Run frames until an exit request is posted. */
        while (!D_8008E664) {
            {
                GsOT *ot;
                int buffer;
                input_work = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(D_8008F93C[buffer]);
                ot = &D_8008F900[buffer];
                do {
                    (&D_80090BF4)[input_work] = &ot[input_work * 2];
                    ClearOTagR((u_long *)ot[input_work * 2].org, 0x800);
                    input_work++;
                } while ((int)input_work < 1);
            }
            {
                unsigned int sample = func_800751CC();
                previous_buttons = buttons;
                buttons = sample;
            }
            input_work = func_80075280(buttons);
            previous_buttons2 = buttons2;
            buttons2 = input_work;

            /* Modes 6 to 8 read the recorded input for the current frame. */
            if (D_8008E660 < 9) {
                index = 0;
                if (D_8008E660 <= 5)
                    goto use_controller;

                do {
                    player = (SbcRacePlayer *)(&D_80090A00)[index];
                    frame_or_time = player->frame;
                    ++index;
                    player->surfaces[0].kind = player->input_history[frame_or_time];
                } while (index < 1);
            } else {
                index = 0;
            use_controller:
                players = (SbcRacePlayer **)&D_80090A00;
                do {
                    player = *players;
                    if ((index == 0) || (player->playback == 0)) {
                        player->surfaces[0].kind = buttons;
                    } else {
                        frame_or_time = player->frame;
                        player->surfaces[0].kind = player->input_history[frame_or_time];
                    }
                    ++players;
                    ++index;
                } while (index < 1);
            }

            draw_ot = D_80090BF4;
            shade = D_80090C78;
            if (shade != 0) {
                D_8008F95C.r0 = shade;
                D_8008F95C.g0 = shade;
                D_8008F95C.b0 = shade;
                *(TILE *)D_80058ACC = D_8008F95C;
                ((GsOT_TAG *)D_80058ACC)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_80089324(&draw_ot->org[3], &D_8008F97C);
            }
            draw_ot = D_80090BF4;
            shade = primary->shade;
            if (shade != 0) {
                D_8008F95C.r0 = shade;
                D_8008F95C.g0 = shade;
                D_8008F95C.b0 = shade;
                *(TILE *)D_80058ACC = D_8008F95C;
                ((GsOT_TAG *)D_80058ACC)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_80089324(&draw_ot->org[3], &D_8008F97C);
            }
            if (D_8008E660 == 2) {
                if ((buttons & 0x20) != 0) {
                    if ((D_80090C38->values[1] != 0) && (((buttons ^ previous_buttons) & buttons & 1) != 0)) {
                        D_80090C0C = -(unsigned int)(D_80090C0C == 0);
                    }
                    if ((D_80090C38->values[0] != 0) && (((buttons ^ previous_buttons) & buttons & 2) != 0)) {
                        D_8008F94C = -(unsigned short)(D_8008F94C != -1);
                    }
                }
            } else {
                index = 0;
                if (D_80090C78 == 0) {
                    if (D_8008E660 == 8) {
                        index = -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x8f0) != 0);
                    } else if ((((buttons ^ previous_buttons) & buttons & 0x800) != 0) ||
                               (((buttons2 ^ previous_buttons2) & buttons2 & 0x800) != 0)) {
                        index = -1;
                    }
                }
                if (index == -1) {
                    fade_start = primary->frame;
                    phase = fade_start + 0xff / fade_step;
                    if (primary->finish_frame < phase) {
                        fade_step = 0xff / (primary->finish_frame - fade_start);
                    }
                }
                if (fade_start <= primary->frame) {
                    if (primary->frame == fade_start) {
                        func_8001742C(4);
                    }
                    limit = D_80090C78 + fade_step;
                    limit = limit > 0xff ? 0xff : limit;
                    D_80090C78 = (unsigned char)limit;
                    if (limit == 0xff) {
                        D_8008E664 = 3;
                    }
                }
            }
            if (((D_80090D94 != 0) && (state == 0)) && (D_8008E674->state != 3)) {
                state = 2;
                resume_state = 0;
                menu_result = -1;
                pause_controller = -1;
                func_8005FC64();
            }
            switch (state) {
            case 0:
            case 3:
                /* Advance each player while preserving temporary control flags. */
                if ((can_pause != 0) && (D_8008E674->state != 3)) {
                    if (((buttons ^ previous_buttons) & buttons & 0x800) != 0) {
                        resume_state = state;
                        state = 2;
                        menu_result = -1;
                        pause_controller =
                            -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x800) != 0);
                    }
                    if (state - 1U < 2) {
                        func_80016860(0x16, 0x80);
                        func_8005FC64();
                    }
                }
                for (index = 0; index < 1; ++index) {
                    player = (SbcRacePlayer *)(&D_80090A00)[index];
                    control = player->view;
                    if (index != 0) {
                        frame_or_time = D_80090C24;
                        D_80090C24 = 0;
                    }
                    input_work = player->active;
                    switch (control->state) {
                    case 3:
                        player->active = 0;
                        func_80074914((OmtRespawnPlayer *)player, 0);
                        control->unknown_06 = -1;
                        break;
                    case 4:
                        if (player->status > 0)
                            goto normal_motion;
                        player->active = 0;
                        func_80074E40((OmtRespawnPlayer *)player, 0, -1);
                        break;
                    default:
                    normal_motion:
                        if (control->unknown_06 != 0) {
                            func_8005FE9C((BpPlayer *)player, (int)control->unknown_02);
                            control->unknown_06 = 0;
                        }
                        control->unknown_02 = control->state;
                        func_80065290((BpPlayer *)player, 0, 0);
                        if (player->impact != 0) {
                            func_800747D4((OmtImpactPlayer *)player, 0x3c, (VECTOR *)&player->surfaces[0].x);
                        }
                    }
                    if (index != 0) {
                        D_80090C24 = frame_or_time;
                    }
                    player->active = input_work;
                    player->heading = (short)(((int)player->heading << 20) >> 20);
                    player->secondary_pitch = (short)(((int)player->secondary_pitch << 20) >> 20);
                }
                break;
            case 1:
                if ((((buttons ^ previous_buttons) & buttons & 0x800) != 0) ||
                    (((buttons2 ^ previous_buttons2) & buttons2 & 0x800) != 0)) {
                    state = resume_state;
                    func_8005FC9C();
                    pause_controller = -1;
                }
                pressed = (buttons ^ previous_buttons) & buttons & 0x100;
                if ((pressed != 0) || (((buttons2 ^ previous_buttons2) & buttons2 & 0x100) != 0)) {
                    state = 2;
                    pause_controller = -(unsigned int)(pressed != 0);
                }
                break;
            case 2:
                func_800887F8(D_80090C1C, 0, 0x80, 0x80, 0x80);
                func_800884D0(D_80090BF4->org + 3, D_80090C1C, D_8008A6C0, -1, 0xd, 0);
                if (pause_controller == -1) {
                    scratch = (unsigned short)D_8008A694;
                    menu_result = func_80073EB4(*(GsOT *const *)&D_80090BF4, D_80090DC8, 6,
                                                (short)scratch, D_8008A696, buttons, previous_buttons);
                } else if (pause_controller == 0) {
                    scratch = (unsigned short)D_8008A694;
                    menu_result = func_80073EB4(0, D_80090DC8, 6, (short)scratch, D_8008A696, buttons2,
                                                previous_buttons2);
                }
                switch (menu_result) {
                case 3:
                    D_8008E664 = 1;
                    break;
                case 5:
                    D_8008E664 = 3;
                    break;
                case 4:
                    D_8008E664 = 2;
                    break;
                case -2:
                case 0:
                case 1:
                case 2:
                default:
                    func_80073994();
                    state = resume_state;
                    menu_result = -1;
                    pause_controller = -1;
                    func_8005FC9C();
                    break;
                case -1:
                    break;
                }
                break;
            }

            func_8005EF2C(D_8008E660, 0);
            index = 0;
            func_8005E638((BpPlayer *)primary, primary->distance);
            func_8005E92C();

            /* The nearby table omits the current player. */
            do {
                player = (SbcRacePlayer *)(&D_80090A00)[index];
                frame_or_time = 0;
                do {
                    limit = 0x1e;
                    if (index != frame_or_time) {
                        SbcRacePlayer *other;
                        input_work = index < frame_or_time ? frame_or_time - 1 : frame_or_time;
                        nearby = (BpNearbyPlayer *)((unsigned char *)player +
                                                    (0x7fc + (short)input_work * 8));
                        other = (SbcRacePlayer *)(&D_80090A00)[frame_or_time];
                        value = player->surfaces[1].surface;
                        if (value == other->surfaces[1].surface) {
                            limit = 3;
                            nearby->player = (short)frame_or_time;
                        } else if (value == other->surfaces[1].surface + 1) {
                            limit = 7;
                            nearby->player = (short)frame_or_time;
                        }
                        nearby->range = limit;
                        if (limit < 30) {
                            if (nearby->time < 0)
                                nearby->time = 0;
                        } else {
                            nearby->time = -1;
                        }
                    }
                    ++frame_or_time;
                } while (frame_or_time < 1);
                ++index;
            } while (index < 1);

            switch (D_8008E660) {
            case 2:
                limit = (((primary->speed * 0x24) / 10) * 0x11) / 0xb;
                if (limit < (primary->speed_limit >> 1)) {
                    if (state == resume_state && primary->settings[0x32] < 1) {
                        --idle_frames;
                    }
                } else {
                    idle_frames = 0x96;
                }
                if (idle_frames == 0) {
                    func_80068E84(-1);
                    idle_frames = 0x96;
                }
                if (-1 < D_8008E668) {
                    D_8008C3B0 = func_8005F4C4(D_8008C3B0, D_8008E668 * 0x21);
                }
                limit = 1;
                for (index = 0; index < limit; ++index) {
                    player = (SbcRacePlayer *)(&D_80090A00)[index];
                    lap_count = player->lap;
                    if (lap_count > 0) {
                        lap = lap_count;
                        scratch = D_8008C3B0;
                        if (lap_count > 3)
                            lap = 3;
                        frame_or_time = scratch - player->lap_times[lap];
                        if (frame_or_time >= 0) {
                            player->remaining = frame_or_time;
                            if ((frame_or_time / 1000 == 10) && (previous_remaining / 1000 != 10)) {
                                func_80068E84(-1);
                            }
                            (&expiry_frames.primary)[index] = 0x1e;
                        } else {
                            if (state == resume_state) {
                                control = player->view;
                                if (1U < (unsigned int)((unsigned short)control->state - 3)) {
                                    if ((&expiry_frames.primary)[index] > 0) {
                                        player->velocity.vx /= 2;
                                        player->velocity.vz /= 2;
                                    } else {
                                        /* The original posts 4 before overriding it with 5. */
                                        D_8008E664 = 4;
                                    }
                                    D_8008E664 = 5;
                                }
                                --(&expiry_frames.primary)[index];
                            }
                            player->remaining = 0;
                        }
                        if (index == limit - 1) {
                            previous_remaining = frame_or_time;
                        }
                    }
                }
                index = 0;
                do {
                    event = (SbcCourseRecord *)(index * sizeof(*event) + (unsigned int)D_8008F950);
                    if (event->active) {
                        section = primary->surfaces[1].surface;
                        if (section == event->value &&
                            primary->surfaces[2].surface != section) {
                            /* After input handling, reuse the previous button word for the sound ID. */
                            previous_buttons = (unsigned short)event->unknown_02;
                            event->active = 0;
                            if ((short)previous_buttons == -1)
                                primary->field_07d4 = 0;
                            func_80068E84((short)previous_buttons);
                        }
                    }
                    index++;
                } while (index < 10);
                scratch = D_80090C44->selection;
                index = primary->surfaces[0].surface;
                if (scratch == 2 || scratch == 9) {
                    if (index >= *(short *)((int)&D_8008C2B0 + scratch * 4) &&
                        index <= *(short *)((int)&D_8008C2B2 + scratch * 4)) {
                        volume++;
                    } else {
                        volume -= 5;
                    }
                }
                if (0x80 < (short)volume) {
                    volume = 0x80;
                }
                if ((int)((unsigned int)volume << 0x10) < 0) {
                    volume = 0;
                }
                if (state == resume_state) {
                    func_80015D84(0x100000, (int)(short)volume);
                } else {
                    func_80015D84(0x100000, 0);
                }
                break;
            case 6:
            case 7:
            case 9:
                if (end_frame <= primary->frame) {
                    D_8008E664 = 3;
                    goto mode_done;
                }
                break;
            case 8:
                if (end_frame <= primary->frame) {
                    D_8008E664 = 3;
                }
                func_800887F8(D_80090C1C, 0, 0x40, 0x40, 0x80);
                func_800887F8(D_80090C1C, 0, 0x80, 0x80, 0x80);
                if ((primary->frame & 0x30) != 0) {
                    func_800887F8(D_80090C1C, 0, 0x40, 0x40, 0x80);
                    func_80075E4C(D_80090BF4);
                    func_800884D0(D_80090BF4->org + 3, D_80090C1C, D_8008A6C8, -1, 0xe, 0);
                    func_800887F8(D_80090C1C, 0, 0x80, 0x80, 0x80);
                }
            default:
            mode_done:
                break;
            }

            func_8005D1C4(state, resume_state, -1);
            if (!resume_state && primary->finish >= 0) {
                D_8008E664 = 5;
            }
            if (!finish_fade && !resume_state && primary->score_pending == -1) {
                func_8001742C(0x20);
                finish_fade = -1;
            }
            if (primary->settings[0x33] == 0) {
                D_8008E664 = 5;
            }
            if (D_8005AB5C == -1) {
                D_8008E664 = 3;
                func_8001E414();
            }
        }

        if (D_8008E660 == 6) {
            D_8008E664 = 8;
        }
        func_8001742C(4);
        SpuSetKey(0, 0x1880ff);
        switch (D_8008E664) {
        case 5:
            primary->finish_frame = (short)primary->frame;
            result = func_8007325C((BpPlayer *)primary, 0);
            break;
        case 4:
        case 6:
        case 7:
            func_8007D7AC(0);
            /* This caller clears a third argument that the result animation ignores. */
            ((void (*)())func_8007377C)((BpPlayer *)primary, (BpPlayer *)0, 0);
            do {
                GsOT *ot;
                int buffer;
                previous_buttons = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(D_8008F93C[buffer]);
                ot = &D_8008F900[buffer];
                do {
                    (&D_80090BF4)[previous_buttons] = &ot[previous_buttons * 2];
                    ClearOTagR((u_long *)ot[previous_buttons * 2].org, 0x800);
                    previous_buttons++;
                } while ((int)previous_buttons < 1);
            } while (0);
            result = -2;
            break;
        case 8:
            result = -1;
            break;
        case 1:
            result = 2;
            break;
        case 2:
            result = 1;
            break;
        default:
            result = 0;
            break;
        }
        if (D_8008E660 == 2) {
            func_800746D0(&primary->scores[primary->score_index]);
        }
        DrawSync(0);
        func_8001F378(D_8008F93C[0]);
        func_8001F378(D_8008F93C[1]);
        func_8001728C();
        SpuSetKey(0, 0x7f0000);
        if (D_8008E664 == 5) {
            index = 0;
            do {
                SbcRacePlayer *finished = (SbcRacePlayer *)(&D_80090A00)[index];
                index++;
                finished->result_frame = (short)finished->frame;
            } while (index < 1);
        }
        if (result != 0)
            result = func_8005F870((BpPlayer *)primary);
        else
            func_8005FBB0();
        func_8001728C();
        func_80015F98();
        SpuSetKey(0, 0x7f80ff);
        return (int)result;
    }
}

// FUNCTION: SBC1.BIN:0x8005E92C
void func_8005E92C(void)
{
    int values[3][1];
    int selection = D_80090C44->selection;
    int i = 0;
    int j;
    int k;
    int entry;
    int rank;
    BpSceneModelView *origin;
    BpSceneModelView *target;

    do {
        values[0][i] = ((BpSurfacePlayer *)(&D_80090A00)[i])->start;
        values[1][i] = i + 1;
        values[2][i] = func_8007D1F0(selection,
            ((BpSurfacePlayer *)(&D_80090A00)[i])->start);
        i++;
    } while (i < 1);

    i = 0;
    do {
        j = 0;
        do {
            if (i != j) {
                if (values[2][i] < values[2][j]) {
                    if (values[1][i] < values[1][j]) {
                        rank = values[1][i];
                        values[1][i] = values[1][j];
                        values[1][j] = rank;
                    }
                } else {
                    entry = values[0][i];
                    k = 0;
                    if (entry == values[0][j]) {
                        origin = (BpSceneModelView *)D_800909E0 + entry;
                        do {
                            if (entry < origin->linked_entries[k]) {
                                entry = origin->linked_entries[k];
                            }
                            k++;
                        } while (k < 3);
                        target = (BpSceneModelView *)D_800909E0 + entry;
                        entry = ratan2(
                            ((BpSurfacePlayer *)(&D_80090A00)[j])->position.vx -
                            ((BpSurfacePlayer *)(&D_80090A00)[i])->position.vx,
                            ((BpSurfacePlayer *)(&D_80090A00)[j])->position.vz -
                            ((BpSurfacePlayer *)(&D_80090A00)[i])->position.vz) - ratan2(
                            target->position[0] - origin->position[0],
                            target->position[2] - origin->position[2]);
                        entry <<= 20;
                        entry >>= 20;
                        if ((unsigned int)(entry + 0x400) >= 0x801) {
                            if (values[1][i] > values[1][j]) {
                                rank = values[1][i];
                                values[1][i] = values[1][j];
                                values[1][j] = rank;
                            }
                        } else if (values[1][i] < values[1][j]) {
                            rank = values[1][i];
                            values[1][i] = values[1][j];
                            values[1][j] = rank;
                        }
                    }
                }
            }
            j++;
        } while (j < 1);
        i++;
    } while (i < 1);

    i = 0;
    do {
        *(short *)((&D_80090A00)[i]->unknown_4910 + 4) = values[1][i];
        i++;
    } while (i < 1);
}

// FUNCTION: SBC1.BIN:0x8005F5C8
void func_8005F5C8(int mode)
{
    int selected, rank;
    int stage;
    int index;
    int entry;
    int result;
    int previous;
    char *lines[2];

    selected = *(short *)D_80090C44->unknown_00;
    stage = ((SbcScoreState *)D_80090BFC)->stage;
    if (mode == -1) {
        if (((SbcScoreState *)D_80090BFC)->count == 0 && stage == 0) {
            for (index = 0; index < 8; index++) {
                if (index != selected) {
                    previous = ((SbcScoreState *)D_80090BFC)->riders[index].player_indices[0];
                    lines[0] = (char *)&((SbcScoreState *)D_80090BFC)->riders[index].players[stage];
                    lines[1] = lines[0] + 0x22;
                    result = func_80068EF0(previous,
                                           index, lines, ((BpScorePlayer *)D_80090A00)->moves);
                    ((SbcScoreState *)D_80090BFC)->riders[index].player_indices[stage] = result;
                }
            }
            func_80081080(1, &D_8008E620, (SbcRankingRecord *)D_80090BFC);
        } else {
            entry = 1;
            if (((SbcScoreState *)D_80090BFC)->count > 0 && stage == 0) {
                entry = 3;
            }
            func_80081080(entry, &D_8008E620, (SbcRankingRecord *)D_80090BFC);
            rank = (&D_8008E620)[8 + selected];
            for (index = 0; index < rank; index++) {
                entry = (&D_8008E620)[index];
                previous = ((SbcScoreState *)D_80090BFC)->riders[entry].player_indices[0];
                lines[0] = (char *)&((SbcScoreState *)D_80090BFC)->riders[entry].players[stage];
                lines[1] = lines[0] + 0x22;
                result = func_80068EF0(previous,
                                      entry, lines, ((BpScorePlayer *)D_80090A00)->moves);
                ((SbcScoreState *)D_80090BFC)->riders[entry].player_indices[stage] = result;
            }
        }
    } else {
        for (index = 0; index < 8; index++) {
            previous = ((SbcScoreState *)D_80090BFC)->riders[index].player_indices[stage];
            if (previous < 0) {
                previous = ((SbcScoreState *)D_80090BFC)->riders[index].player_indices[0];
                lines[0] = (char *)&((SbcScoreState *)D_80090BFC)->riders[index].players[stage];
                lines[1] = lines[0] + 0x22;
                result = func_80068EF0(previous,
                                       index, lines, ((BpScorePlayer *)D_80090A00)->moves);
                ((SbcScoreState *)D_80090BFC)->riders[index].player_indices[stage] = result;
            }
        }
    }
}

// FUNCTION: SBC1.BIN:0x8005F870
int func_8005F870(BpPlayer *player)
{
    int lengths[4];
    char text[2][64];
    int display_mode;
    int selection;
    int stage;
    int total;
    int value; /* Ranking mode, then scaled points. */
    int i;
    int *order;
    int result;
    int offset;
    int selection_offset;
    int length;
    SbcTextWork buffer;
    SbcPlayerWork work;

    work.player = (BpRunPlayer *)player;
    selection = *(short *)D_80090C44->unknown_00;
    stage = ((SbcScoreState *)D_80090BFC)->stage;
    total = work.player->current_score->score.total;
    if (stage == 0) {
        display_mode = 4;
        value = 1;
    } else {
        display_mode = 6;
        value = 2;
    }

    i = 0;
    selection_offset = selection * sizeof(SbcResetRecord);
    offset = stage * sizeof(SbcResetPlayer);
format_line:
    buffer.text = text[0];
    /* Clear this line in the rider record before formatting it. */
    ((char *)D_80090BFC + (offset + selection_offset))[0x12] = 0;
    length = func_8006B56C(work.player->current_score, text[i], i);
    offset += sizeof(SbcResetPlayer) / 2;
    do {
        lengths[i++] = length;
    } while (0);
    if (i < 2) {
        goto format_line;
    }

    i = lengths[0] + lengths[1];
    if (i == 0 || total == 0) {
        int *out = (int *)text[0];
        int *miss = (int *)D_8008A748;
        /* Both buffers are word aligned, but the label is only seven bytes. */
        __builtin_memcpy(out, miss, sizeof(D_8008A748));
    } else if ((i += 2) < 35) {
        if (text[0][0] != 0) {
            do {
                strcat(buffer.text, D_8008A750);
            } while (0);
        }
        if (text[1][0] != 0) {
            strcat(buffer.text, text[1]);
            text[1][0] = D_8008A754[0];
        }
    }

    /* The rider table starts at +0xc and its two pairs of lines at +6. */
    i = 0;
    work.offset = selection * sizeof(SbcResetRecord) + 0xc;
    buffer.offset = stage * sizeof(SbcResetPlayer) + 6;
    offset = 0;
copy_line:
    strcpy((char *)D_80090BFC + work.offset + buffer.offset + offset, text[i]);
    i++;
    offset += sizeof(SbcResetPlayer) / 2;
    if (i < 2) {
        goto copy_line;
    }

    func_80017074(18, 2);
    ((SbcScoreState *)D_80090BFC)->riders[selection].player_indices[stage] = total;
    func_8005F5C8(0);
    order = &D_8008E620;
    func_80081080(value, order, (SbcRankingRecord *)D_80090BFC);
    func_80081208((SbcRankingRecord *)D_80090BFC, order);
    func_80081374(display_mode, D_80090BFC, order, selection);

    result = 1;
    if (stage == 0) {
        ((SbcScoreState *)D_80090BFC)->stage++;
        result = 2;
    } else {
        for (i = 0; i < 8; i++) {
            int index = order[i];

            value = ((SbcScoreState *)D_80090BFC)->riders[index].unknown_8e * 10;
            ((SbcScoreState *)D_80090BFC)->riders[index].unknown_90 = value;
        }
        ((SbcScoreState *)D_80090BFC)->unknown_08 = D_8008E640[selection];
    }

    return result;
}

// FUNCTION: SBC1.BIN:0x80061350
int func_80061350(BpPlayer *player, int different)
{
    BpCameraMotionState *camera = (BpCameraMotionState *)((BpMotionPlayer *)player)->motion;
    int current = ((BpPlayerReset *)player)->value_0742;
    int previous = ((BpPlayerReset *)player)->value_0740;
    int mode = camera->mode;
    int result = 0;
    BpCameraWork work;
    int animation;
    long speed;
    int steering;
    long roll;
    int pitch;
    int adjusted;

    if (((BpPosePlayer *)player)->pose->amount >= 0) {
        roll = 0;
        func_80061128((BpPosePlayer *)player);
        goto finish;
    }

    work.value = camera->transition_timer;
    if (work.value >= 0) {
        work.value++;
        if (work.value < 4) {
            roll = 100;
            if (mode == 0) {
                camera->height = (work.value * roll) / 4 + 250;
                camera->view.vpz = work.value * 128;
                camera->view.vrz = 0;
            } else {
                int remaining = 4 - work.value;

                camera->height = (remaining * roll) / 4 + 250;
                camera->view.vpz = remaining * 128;
                camera->view.vrz = 0;
            }
            camera->previous_height = camera->height;
            mode = 1;
        } else {
            func_8005FE9C(player, mode);
            work.value = -1;
        }
        camera->transition_timer = work.value;
    }

    animation = ((OmtFramePlayer *)player)->animation;
    if (animation >= 44) animation -= 42;
    result = -1;
    switch (mode) {
    case 2:
        /* Keep the transform setup in its own scope for register allocation. */
        do {
            work.pose = (BpCameraMotionState *)((BpMotionPlayer *)player)->motion;
            work.pose->coordinate.coord = D_80058E20;
            RotMatrixX(1024, &work.pose->coordinate.coord);
            work.pose->coordinate.coord.t[1] = -1000;
            work.pose->coordinate.super = 0;
            work.pose->coordinate.flg = 0;
            work.pose->saved_height = ((BpMotionPlayer *)player)->height;
        } while (0);
        camera->progress = 0;
        break;
    case 5:
        camera->progress = 0;
        break;
    case 1:
        if (animation == 7) {
            pitch = ((SbcBoardPlayer *)player)->unknown_caa;
            if (((SbcBoardPlayer *)player)->reverse == 0)
                adjusted = pitch + 170;
            else
                adjusted = pitch - 170;
            ((SbcBoardPlayer *)player)->unknown_caa = adjusted;
        } else if (animation == 8) {
            ((SbcBoardPlayer *)player)->unknown_caa =
                ((SbcBoardPlayer *)player)->secondary_pitch + ((SbcBoardPlayer *)player)->unknown_caa -
                ((((SbcBoardPlayer *)player)->secondary_pitch +
                  ((SbcBoardPlayer *)player)->unknown_caa) >> 2);
        } else {
            ((SbcBoardPlayer *)player)->unknown_caa = ((SbcBoardPlayer *)player)->secondary_pitch;
        }

        /* Apply the signed 12-bit pitch only while updating the board camera. */
        work.value = ((SbcBoardPlayer *)player)->secondary_pitch;
        ((SbcBoardPlayer *)player)->unknown_caa =
            (int)((unsigned int)((SbcBoardPlayer *)player)->unknown_caa << 20) >> 20;
        ((SbcBoardPlayer *)player)->secondary_pitch = ((SbcBoardPlayer *)player)->unknown_caa;
        camera->progress = func_80060370((SbcBoardPlayer *)player, camera->progress, different);
        ((SbcBoardPlayer *)player)->secondary_pitch = work.value;
        break;
    case 0:
        roll = ((OmtFramePlayer *)player)->velocity.vx >> 6;
        work.value = roll * roll;
        roll = ((OmtFramePlayer *)player)->velocity.vz >> 6;
        speed = SquareRoot12(work.value + roll * roll);
        func_8006099C((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, different);
        camera->progress = 0;
        break;
    case 6:
        roll = ((OmtFramePlayer *)player)->velocity.vx >> 6;
        work.value = roll * roll;
        roll = ((OmtFramePlayer *)player)->velocity.vz >> 6;
        speed = SquareRoot12(work.value + roll * roll);
        func_8006099C((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, different);
        camera->progress = 0;
        camera->coordinate.coord.t[1] += 50;
        break;
    }

    if (different == 0) {
        if (camera->mode == 1) {
            if (((SbcBoardPlayer *)player)->reverse != 0)
                steering = ((BpPlayerReset *)player)->word_0024;
            else
                steering = -((BpPlayerReset *)player)->word_0024;
            roll = steering * 360;
            if (previous != 0) {
                work.value = (current - previous) * (90 - roll / 4096) * 128;
                roll += work.value;
            }
            camera->view.rz = roll;
            goto finish;
        }
        roll = 0;
        if (camera->mode != 5) {
            camera->view.rz = 0;
            goto finish;
        }
    }
    roll = camera->view.rz;

finish:
    camera->view.super->flg = 0;
    GsSetRefView2L(&camera->view);
    camera->view.rz = roll;
    return result;
}

// FUNCTION: SBC1.BIN:0x80062494
int func_80062494(FileLoadState *state, int mode)
{
    short success;
    int duration;
    int first_flag, second_flag;
    short *settings;
    CardGameSettings *audio;
    short selection;
    short flag, saved_course;
    int initial_mode;
    int index;
    BpPlayer **players;
    BpPlayer **player_base;

    SetDispMask(1);
    duration = 440;
    if (mode < 0)
        D_8008FA3C = D_80047D58[-mode];
    settings = (short *)D_80090C44;
    first_flag = settings[18] != 0;
    second_flag = settings[19] != 0;
    audio = D_80090C38;
    audio->values[0] = 0;
    audio->values[1] = 0;
    D_8008C518 = first_flag;
    D_8008C514 = -second_flag;

    success = func_80062B68(state, settings);
    success &= func_8005B480();
    success &= func_800757F0();
    success &= func_80076530();
    func_8007FF00();
    func_80064B10();
    func_80075288();
    func_80075E9C();
    if (success) {
        func_80063468(D_8008F9BC, D_800909E0, D_8008F9C0->coordinate_count);
        if (mode == 0)
            mode = 4;
        else if (mode > 0) {
            if (mode == 2)
                mode = 9;
            else
                mode = 7;
        } else
            mode = 8;
    } else
        mode = 0;
    initial_mode = mode;

    if ((unsigned int)mode < 2 || (unsigned int)(mode - 10) < 2)
        goto cleanup;
    player_base = &D_80090A00;
    do {
        if ((unsigned int)(mode - 12) < 2)
            goto cleanup;

        selection = D_80090C44->selection;
        flag = -(selection == 1);
        if (selection == 6)
            flag = -1;
        if (selection == 15)
            flag = -1;
        func_800628B8((short *)D_80090C44, mode, 0, flag);
        func_800879F4(D_80090DE0, 400);
        func_800791F0(300);

        if (mode < 6) {
            if (mode >= 2)
                mode = func_8005BC78(2, 0);
        }
        if (mode >= 6 && (mode < 9 || (flag = -1, mode == 9))) {
            func_800628B8((short *)D_80090C44, mode, -1, flag);
            saved_course = D_80090C44->course;
            switch (mode) {
            case 6:
            case 7:
                duration = ((SbcRacePlayer *)D_80090A00)->result_frame;
                D_80090C44->course = 16;
                break;
            case 8:
                duration = 1800;
                index = rand();
                func_8005FE9C(D_80090A00, -((index & 1) == 0) & 5);
                break;
            case 9:
                duration = ((SbcRacePlayer *)D_80090A00)->result_frame;
                break;
            }

            index = 0;
            players = player_base;
            do {
                ((SbcRacePlayer *)players[index])->frame = 0;
                index++;
            } while (index < 1);
            ((SbcRacePlayer *)D_80090A00)->status = -1;
            mode = func_8005BC78(mode, duration);
            switch (initial_mode) {
            case 7:
                mode = 1;
                break;
            case 8:
            case 9:
                mode = -(((SbcRacePlayer *)D_80090A00)->frame < duration) & 13;
                break;
            }
            D_80090C44->course = saved_course;
        }
        func_80079714();
    } while ((unsigned int)mode >= 2 && (unsigned int)(mode - 10) >= 2);

cleanup:
    VSync(0);
    SpuSetKey(0, 0x7F80FF);
    func_8005B6B8();
    func_80063120();
    func_80076590();
    func_80075838();
    switch (mode) {
    case 1: duration = 2; break;
    case 10: duration = 3; break;
    case 11: duration = 4; break;
    case 12: duration = 5; break;
    case 13: duration = 0; break;
    default: duration = 1; break;
    }
    return duration;
}

// FUNCTION: SBC1.BIN:0x8007A734
PACKET *func_8007A734(GsOT_TAG *tag, PACKET *buffer, int step)
{
    int row, column;
    int x, y, u, v;
    int offset;
    DR_TPAGE *mode;
    int gravity;
    unsigned short clut;
    int length, code, color;
    SPRT_8 *sprite;

    if (step == 0) {
        for (row = 0; row < 4; row++) {
            for (column = 0; column < 16; column++) {
                D_80090C90[row][column].vx = rand() % 48 - 24;
                D_80090C90[row][column].vy = rand() % 48 - 32;
            }
        }
    }
    clut = 0x733f;
    gravity = step * step / 2;
    row = 0;
    length = 3;
    code = 0x74;
    color = 128;
    do {
        y = row * 8 - 47;
        v = y + 47;
        column = 0;
        u = -128;
        offset = row * 64;
        x = -63;
        do {
            sprite = (SPRT_8 *)buffer;
            buffer += sizeof(SPRT_8);
            ((PrimitiveTag *)sprite)->length = length;
            sprite->code = code;
            sprite->x0 = x;
            sprite->x0 = x + ((DVECTOR *)((char *)D_80090C90 + offset))->vx * step;
            sprite->y0 = y;
            sprite->y0 = y + (((DVECTOR *)((char *)D_80090C90 + offset))->vy * step + gravity);
            sprite->u0 = u;
            u += 8;
            sprite->sdk_unnamed_2 = v;
            sprite->clut = clut;
            sprite->b0 = color;
            sprite->g0 = color;
            sprite->r0 = color;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
            offset += 4;
            x += 8;
        } while (++column < 16);
    } while (++row < 4);
    mode = (DR_TPAGE *)buffer;
    buffer += sizeof(DR_TPAGE);
    ((PrimitiveTag *)mode)->length = 1;
    mode->code[0] = 0xe1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x815 : 0x215);
    ((PrimitiveTag *)mode)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)mode;
    return buffer;
}

// FUNCTION: SBC1.BIN:0x8007D680
void func_8007D680(int unused, int kind)
{
    SpuVoiceAttr voice;
    long pitch;
    long value;

    if (kind != 2) {
        pitch = D_8008BA90[kind];
        value = 0xFF9F;
        voice.mask = value;
        voice.voice = 0x200000;
        voice.a_mode = 1;
        voice.s_mode = 1;
        voice.r_mode = 3;
        voice.sl = 15;
        value = D_8008BAA4[kind];
        do {
            voice.volume.left = 0;
            voice.volume.right = 0;
            voice.volmode.left = 0;
            voice.volmode.right = 0;
            voice.ar = 0;
            voice.dr = 0;
            voice.sr = 0;
            voice.rr = 0;
            do { voice.pitch = pitch; } while (0);
        } while (0);
        voice.addr = sound_transfer_banks[0].transfer_start +
                     sound_transfer_banks[0].offsets[value];
        SpuSetKeyOnWithAttr(&voice);
    }
    voice.mask = 0xFF0F;
    voice.voice = 0x400000;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseVoice(1, 0x400000);
    D_8008FC94 = 50;
    SpuSetNoiseClock(50);
    D_8008FC98 = 0;
    SpuSetKey(1, 0x400000);
    D_8008FC88 = 1486;
    D_8008FC8C = 0;
    D_8008FC90 = kind;
}

// FUNCTION: SBC1.BIN:0x8007D7D0
int func_8007D7D0(int distance, short angle, int enabled, int mode, int boost)
{
    SpuVoiceAttr voice;
    SbcSoundTable noise_scale;
    SbcSoundTable noise_base;
    SbcSoundTable noise_volume;
    SbcSoundTable sample_volume;
    int result;
    int sine;
    int scaled;
    int amount;
    unsigned int master;
    short folded;
    int absolute;
    int signed_angle;

    noise_scale = D_8008BAB8;
    noise_base = D_8008BACC;
    noise_volume = D_8008BAE0;
    sample_volume = D_8008BAF4;

    if (distance > 224) {
        distance = 224;
    }
    signed_angle = angle;
    absolute = (short)signed_angle;
    if (signed_angle < 0) {
        absolute = -absolute;
    }
    folded = absolute;
    master = (unsigned char)card_audio_settings.music_volume;

    result = 0;
    if (enabled) {
        sine = (rsin((short)absolute) >> 5) + 32;
        if (mode == 1) {
            short reflected;

            if ((short)absolute < 1024) {
                reflected = folded;
            } else {
                reflected = 2048 - absolute;
            }
            folded = reflected;

            if (folded < 768) {
                int n = folded * 3;

                amount = n >> 2;
                if (n < 0) {
                    amount = (n + 3) >> 2;
                }
            } else if (folded < 819) {
                amount = (folded - 819) * 5 / 3 + 614;
            } else {
                amount = folded * 2 - 1024;
            }
            scaled = amount * distance >> 5;
            sine = distance * 2;
        } else {
            scaled = distance * 6;
            sine = sine * distance >> 4;
        }
        amount = scaled + sine;
        if (boost) {
            amount = amount * 7 / 4;
        }
        result = amount;
        D_8008FC8C = (D_8008FC8C + result) / 2;
    } else {
        D_8008FC8C -= D_8008FC8C / 4;
        if (D_8008FC8C < 0) {
            D_8008FC8C = 0;
        }
    }

    voice.pitch = D_8008BA90[mode];
    voice.voice = 0x200000;
    if (D_800478D0 == 0) {
        amount = (int)(master * (D_8008FC8C * sample_volume.values[mode])) >> 12;
    } else {
        amount = 0;
    }
    if (amount > 0x3fff) {
        amount = 0x3fff;
    }
    voice.volume.right = voice.volume.left = amount;

    if (mode == D_8008FC90) {
        voice.mask = 0x13;
        SpuSetVoiceAttr(&voice);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            voice.mask = 0x93;
            voice.addr = sound_transfer_banks[0].transfer_start +
                         sound_transfer_banks[0].offsets[D_8008BAA4[mode]];
            SpuSetKeyOnWithAttr(&voice);
        } else {
            SpuSetKey(0, 0x200000);
        }
        D_8008FC90 = mode;
    }

    if (enabled) {
        sine = (rsin(folded) >> 5) + 16;
        amount = distance * 4 + (sine * distance >> 4);
        if (boost) {
            amount = amount * 7 / 4;
        }
        D_8008FC98 = (D_8008FC98 * 3 + amount) / 4;
    } else {
        D_8008FC98 -= D_8008FC98 / 4;
    }

    {
        int noise_rate = distance * noise_scale.values[mode] / 224;

        amount = noise_base.values[mode];
        voice.mask = 3;
        voice.voice = 0x400000;
        amount += noise_rate;
        D_8008FC94 = (D_8008FC94 + amount) / 2;

        if (D_800478D0 != 0) {
            amount = 0;
        } else {
            amount = (int)(master * (D_8008FC98 * noise_volume.values[mode])) >> 13;
        }
        if (amount > 0x3fff) {
            amount = 0x3fff;
        }
        voice.volume.right = voice.volume.left = amount;
        SpuSetVoiceAttr(&voice);
        SpuSetNoiseClock(D_8008FC94);
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80081208
void func_80081208(SbcRankingRecord *records, int *ranks)
{
    int values[8];
    int i;
    int *value;
    short first;
    short second;
    int subtotal;
    int *rank;
    int previous;

    i = 0;
    value = values;
    do {
        first = records[i].score < 0 ? 0 : records[i].score;
        subtotal = first;
        second = records[i].second_score < 0 ? 0 : records[i].second_score;
        *value++ = subtotal + second;
        i++;
    } while (i < 8);
    rank = ranks + 1;
    ((SbcScoreState *)records)->riders[*ranks].unknown_8e = 0;
    previous = values[*ranks];
    do {
        previous = previous - values[*rank] + 200;
        if (previous < 400) {
            ((SbcScoreState *)records)->riders[*rank].unknown_8e =
                ((SbcScoreState *)records)->riders[rank[-1]].unknown_8e + previous;
            previous = values[*rank++];
        } else {
            ((SbcScoreState *)records)->riders[*rank].unknown_8e =
                ((SbcScoreState *)records)->riders[rank[-1]].unknown_8e + 400;
            previous = values[*rank++];
        }
    } while ((int)rank < (int)(ranks + 8));
}

// FUNCTION: SBC1.BIN:0x80081374
int func_80081374(int mode, volatile int *storage, int *ranks, int player)
{
    RenderBuffer buffers[2];
    u_long ordering_tables[2][3];
    SbcResultState state;
    /* Two unreferenced words in the original stack workspace. */
    int scratch[2];
    int buffer;
    int score;
    unsigned int buttons;
    RenderBuffer *current;

    func_80012868(buffers, 0x4000);
    *(u_long **)buffers[0].unknown_70 = ordering_tables[0];
    *(u_long **)buffers[1].unknown_70 = ordering_tables[1];
    func_80016804();
    func_800166A4();
    state.first_position = 0x1000;
    state.scores = (SbcScoreState *)storage;
    state.player = player;
    state.mode = mode;
    state.rank = ranks[player + 8];
    switch (mode) {
    case 0:
        state.first_step = 0;
        state.second_step = 0;
        state.second_position = 0;
        state.first_position = 0;
        state.second_timer = -1;
        state.first_timer = -1;
        state.first_limit = -1;
        state.second_limit = -1;
        break;
    case 4:
    case 6:
        state.first_step = 30;
        state.second_step = 30;
        state.second_position = 0x1000;
        state.second_timer = -1;
        state.first_timer = -1;
        state.first_limit = -1;
        state.second_limit = -1;
        score = ((SbcScoreState *)storage)->riders[player].player_indices[
            ((SbcScoreState *)storage)->stage];
        if (score < 300) {
            func_800166DC(16);
        } else if (score < 600) {
            func_800166DC(15);
        } else if (score < 800) {
            func_800166DC(13);
        } else {
            func_800166DC(14);
        }
        break;
    case 1:
        state.first_step = 90;
        state.second_step = 90;
        state.second_position = -200;
        state.first_position = -200;
        state.second_timer = -1;
        state.first_timer = -1;
        state.first_limit = 180;
        state.second_limit = 180;
        break;
    case 2:
    case 3:
    case 5:
    default:
        state.mode = 2;
        state.first_step = 30;
        state.second_step = 30;
        state.second_position = -200;
        state.second_timer = 60;
        state.first_timer = 60;
        state.first_limit = -1;
        state.second_limit = -1;
        break;
    }
    buffer = D_8004534C;
    while (state.mode >= 0) {
        buttons = func_8001B320(0, 0);
        current = &buffers[buffer];
        *(void **)current->unknown_78 = current->allocation;
        ClearOTag(*(u_long **)current->unknown_70, 3);
        *(void **)current->unknown_78 = func_80081668(
            *(u_long **)current->unknown_70, *(void **)current->unknown_78,
            buttons, &state, ranks, 0, 0);
        func_80016748();
        func_80016AEC();
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current->disp);
        PutDrawEnv(&current->draw);
        DrawOTag(*(u_long **)current->unknown_70);
        buffer = (buffer + 1) % 2;
        D_80047DC0++;
    }
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer;
    return 0;
}

// FUNCTION: SBC1.BIN:0x800884D0
void func_800884D0(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    SPRT *sprite = &D_80090A20[font].sprite;
    DR_MODE *draw_mode = &D_80090A20[font].draw_mode;
    int advance_x = D_80090A20[font].advance_x;
    int advance_y = D_80090A20[font].advance_y;
    int screen_y;

    if (x < 0) {
        x = -(strlen(text) >> 1) * sprite->w;
    } else {
        x = x * sprite->w - (D_80058E10 >> 1);
    }
    screen_y = 0;
    if (y >= 0) {
        screen_y = y * sprite->h - (D_80058E18 >> 1);
    }
    y = screen_y;
    func_800882CC(tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, wrap);
    func_80089324(tag, draw_mode);
}

// FUNCTION: SBC1.BIN:0x80088E60
void func_80088E60(GsDOBJ3 *object)
{
    SbcPmdWork work;
    unsigned long *offsets;
    unsigned char *base;
    int remaining;
    unsigned long header;
    unsigned char *packets;
    int code;

    work.object = object;
    offsets = work.object->base;
    base = (unsigned char *)work.object->pmd;
    remaining = *offsets++;

    while (--remaining != -1) {
        packets = base + *offsets++;
        header = *(unsigned long *)packets;
        work.flags = (header >> 16) & 0x10;
        code = (header >> 16) & 0xF;
        packets += sizeof(header);
        switch (code) {
        case 0: {
            int i;

            code = 0x25;

            if (work.flags) {
                code = 0x24;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdFT3 *)packets)->packets[0].code = code;
                ((SbcPmdFT3 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdFT3);
            }
            break;
        }
        case 1: {
            int i;

            code = 0x2D;

            if (work.flags) {
                code = 0x2C;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdFT4 *)packets)->packets[0].code = code;
                ((SbcPmdFT4 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdFT4);
            }
            break;
        }
        case 2: {
            int i;

            code = 0x35;

            if (work.flags) {
                code = 0x34;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdGT3 *)packets)->packets[0].code = code;
                ((SbcPmdGT3 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdGT3);
            }
            break;
        }
        case 3: {
            int i;

            code = 0x3D;

            if (work.flags) {
                code = 0x3C;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdGT4 *)packets)->packets[0].code = code;
                ((SbcPmdGT4 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdGT4);
            }
            break;
        }
        case 4: {
            int i;

            code = 0x21;

            if (work.flags) {
                code = 0x20;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdF3 *)packets)->packets[0].code = code;
                ((SbcPmdF3 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdF3);
            }
            break;
        }
        case 5: {
            int i;

            code = 0x29;

            if (work.flags) {
                code = 0x28;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdF4 *)packets)->packets[0].code = code;
                ((SbcPmdF4 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdF4);
            }
            break;
        }
        case 6: {
            int i;

            code = 0x31;

            if (work.flags) {
                code = 0x30;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdG3 *)packets)->packets[0].code = code;
                ((SbcPmdG3 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdG3);
            }
            break;
        }
        case 7: {
            int i;

            code = 0x39;

            if (work.flags) {
                code = 0x38;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdG4 *)packets)->packets[0].code = code;
                ((SbcPmdG4 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdG4);
            }
            break;
        }
        case 8: {
            int i;

            code = 0x25;

            if (work.flags) {
                code = 0x24;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdFT3Compact *)packets)->packets[0].code = code;
                ((SbcPmdFT3Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdFT3Compact);
            }
            break;
        }
        case 9: {
            int i;

            code = 0x2D;

            if (work.flags) {
                code = 0x2C;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdFT4Compact *)packets)->packets[0].code = code;
                ((SbcPmdFT4Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdFT4Compact);
            }
            break;
        }
        case 10: {
            int i;

            code = 0x35;

            if (work.flags) {
                code = 0x34;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdGT3Compact *)packets)->packets[0].code = code;
                ((SbcPmdGT3Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdGT3Compact);
            }
            break;
        }
        case 11: {
            int i;

            code = 0x3D;

            if (work.flags) {
                code = 0x3C;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdGT4Compact *)packets)->packets[0].code = code;
                ((SbcPmdGT4Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdGT4Compact);
            }
            break;
        }
        case 12: {
            int i;

            code = 0x21;

            if (work.flags) {
                code = 0x20;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdF3Compact *)packets)->packets[0].code = code;
                ((SbcPmdF3Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdF3Compact);
            }
            break;
        }
        case 13: {
            int i;

            code = 0x29;

            if (work.flags) {
                code = 0x28;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdF4Compact *)packets)->packets[0].code = code;
                ((SbcPmdF4Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdF4Compact);
            }
            break;
        }
        case 14: {
            int i;

            code = 0x31;

            if (work.flags) {
                code = 0x30;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdG3Compact *)packets)->packets[0].code = code;
                ((SbcPmdG3Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdG3Compact);
            }
            break;
        }
        case 15: {
            int i;

            code = 0x39;

            if (work.flags) {
                code = 0x38;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdG4Compact *)packets)->packets[0].code = code;
                ((SbcPmdG4Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdG4Compact);
            }
            break;
        }
        }
    }
}

// FUNCTION: SBC1.BIN:0x80081668
void *func_80081668(u_long *ot, void *packet, unsigned int buttons,
                    SbcResultState *menu, int *ranks, int x, int y)
{
    /* The overlay passes full words for screen coordinates and widths. */
    typedef SPRT *(*DrawSprite)(u_long *, SPRT *, int, int, SpriteTexture *, unsigned char);
    typedef unsigned char *(*DrawFrame)(u_long *, unsigned char *, int, int, int, int,
                                        int, CVECTOR *, unsigned int, unsigned int);
    int positions[8];
    CVECTOR colors[2];
    SbcMenuTextures textures;
    SbcMenuBanners banners;
    RECT font;
    CVECTOR background;
    SbcMenuColumns columns;
    int state;
    int next_timer = -1;
    int next_scroll_timer = -1;
    int next_scroll = 0;
    unsigned int shade = 128;
    int slide = 0;
    int line_height;
    int expand = 0;
    int pulse = 0;
    int i, line_y, last;
    SbcMenuTextures *sprites;
    int scroll, previous;
    int rank_value;
    int row_value;
    int brightness;
    int baseline;
    int intensity;
    POLY_FT4 *quad;

    textures = D_8008BC14;
    banners = D_8008BC8C;
    font = D_8008BCA0;
    background = D_8008BCA8;
    columns = D_8008BCAC;
    switch (menu->mode) {
    case 8:
        line_height = (D_8008E5D8.h * 2 + 6) * menu->first_step / menu->second_step;
        break;
    case 9:
    case 10:
    case 11:
        line_height = 0;
        break;
    default:
        line_height = D_8008E5D8.h * 2 + 6;
        break;
    }

    /* A result with trick text has two extra lines below its score. */
    line_y = 0;
    for (i = 0; i < 8; i++) {
        positions[i] = line_y;
        line_y += 16;
        if (menu->scores->riders[ranks[i]].players[menu->scores->stage].active)
            line_y += line_height;
    }
    line_y -= 144;
    last = -1;
    for (i = 7; i >= 0; i--) {
        if (line_y < positions[i])
            last = i;
    }
    if (menu->first_position > 1024) {
        if (positions[menu->rank] < 128) {
            menu->first_position = positions[0];
            menu->rank = 0;
        } else {
            i = 0;
            rank_value = positions[menu->rank];
            for (; i < 8; i++) {
                if (rank_value - positions[i] < 112)
                    break;
            }
            menu->first_position = positions[i];
            menu->rank = i;
        }
        if (menu->mode == 0)
            menu->second_position = menu->first_position;
    }

    /* Choose the next mode before drawing the current frame. */
    state = menu->mode;
    switch (menu->mode) {
    case 0:
    case 7:
        if (buttons & 0x840) {
            func_80015B70(5, 128);
            if (menu->mode == 0) {
                state = 5;
                next_timer = 30;
            } else {
                state = 8;
                next_timer = 15;
                next_scroll = positions[0];
                next_scroll_timer = 15;
            }
        } else if (menu->second_timer < 3) {
            if ((buttons & 0x1000) && menu->rank > 0) {
                func_80015B70(1, 128);
                next_scroll_timer = 12;
                menu->rank--;
                next_scroll = positions[menu->rank];
            } else if ((buttons & 0x4000) && last > menu->rank) {
                func_80015B70(1, 128);
                next_scroll_timer = 12;
                menu->rank++;
                next_scroll = positions[menu->rank];
            }
        }
        break;
    case 10:
        if (buttons & 0x840) {
            func_80015B70(5, 128);
            state = 11;
            next_timer = 30;
        }
        break;
    case 2:
    case 3:
        if (!menu->first_step) {
            state = 0;
            next_timer = 0;
        }
        break;
    case 4:
        if (!menu->first_step) {
            state = 0;
            next_timer = 0;
            ((int (*)(int))func_800166DC)(ranks[menu->player + 8] + 17);
        }
        break;
    case 6:
        if (!menu->first_step) {
            state = 7;
            next_timer = 0;
            ((int (*)(int))func_800166DC)(ranks[menu->player + 8] + 17);
        }
        break;
    case 5:
    case 11:
        if (!menu->first_step) {
            state = -1;
            next_timer = 0;
        }
        break;
    case 8:
        if (!menu->first_step) {
            state = 9;
            next_timer = 20;
        }
        break;
    case 9:
        if (!menu->first_step) {
            state = 10;
            next_timer = 0;
            if (ranks[menu->player + 8] == 0) func_800166DC(25);
            else if (ranks[menu->player + 8] == 7) func_800166DC(31);
            func_800166DC(32);
        }
        break;
    case 1:
        if (!menu->first_step || (menu->first_step < 60 && (buttons & 0x840))) {
            state = 3;
            next_timer = 30;
            next_scroll = 4096;
            next_scroll_timer = 60;
            menu->first_limit = 91;
        }
        break;
    default:
        goto draw_menu;
    }

    switch (menu->mode) {
    case 1:
        shade = 0;
        break;
    case 3:
        shade = (menu->second_step - menu->first_step) * 128 / menu->second_step;
        break;
    case 2:
        shade = (menu->second_step - menu->first_step) * 128 / menu->second_step;
        break;
    case 0:
    case 7:
        pulse = 128;
        break;
    case 9:
        expand = 100 - menu->first_step * menu->first_step * 100 / (menu->second_step * menu->second_step);
        break;
    case 10:
        expand = 100;
        pulse = 128;
        break;
    case 4:
        slide = menu->first_step * menu->first_step * 320 / (menu->second_step * menu->second_step);
        break;
    case 6:
        slide = menu->first_step * menu->first_step * 320 / (menu->second_step * menu->second_step);
        break;
    case 5:
        slide = (menu->second_step - menu->first_step + 1) *
            (menu->second_step - menu->first_step + 1) * 320 /
            (menu->second_step * menu->second_step);
        break;
    case 11:
        expand = 100;
        slide = (menu->second_step - menu->first_step + 1) *
            (menu->second_step - menu->first_step + 1) * 320 /
            (menu->second_step * menu->second_step);
        break;
    }

draw_menu:
    if (menu->first_limit > 0) {
        if (menu->second_limit - menu->first_limit < 30)
            intensity = (menu->second_limit - menu->first_limit) * 128 / 30;
        else if (menu->first_limit < 30)
            intensity = menu->first_limit * 128 / 30;
        else
            intensity = 128;
        quad = (POLY_FT4 *)packet;
        packet = (SPRT *)(quad + 1);
        ((PrimitiveTag *)quad)->length = 9;
        quad->code = 0x2c;
        quad->x0 = x - sbc_result_center_offset(banners.entries[menu->scores->stage].w, 160);
        quad->y0 = y + 80;
        quad->x1 = banners.entries[menu->scores->stage].w +
            (x - sbc_result_center_offset(banners.entries[menu->scores->stage].w, 160));
        quad->y1 = y + 80;
        quad->x2 = x - sbc_result_center_offset(banners.entries[menu->scores->stage].w, 160);
        quad->y2 = y + sbc_menu_position((unsigned short)banners.entries[menu->scores->stage].h, 80);
        quad->x3 = banners.entries[menu->scores->stage].w +
            (x - sbc_result_center_offset(banners.entries[menu->scores->stage].w, 160));
        quad->y3 = y + sbc_menu_position((unsigned short)banners.entries[menu->scores->stage].h, 80);
        quad->u0 = banners.entries[menu->scores->stage].u;
        quad->v0 = banners.entries[menu->scores->stage].v;
        quad->u1 = banners.entries[menu->scores->stage].u +
            sbc_menu_position((unsigned char)banners.entries[menu->scores->stage].w, -1);
        quad->v1 = banners.entries[menu->scores->stage].v;
        quad->u2 = banners.entries[menu->scores->stage].u;
        quad->v2 = banners.entries[menu->scores->stage].v +
            sbc_menu_position((unsigned char)banners.entries[menu->scores->stage].h, -1);
        quad->u3 = banners.entries[menu->scores->stage].u +
            sbc_menu_position((unsigned char)banners.entries[menu->scores->stage].w, -1);
        quad->v3 = banners.entries[menu->scores->stage].v +
            sbc_menu_position((unsigned char)banners.entries[menu->scores->stage].h, -1);
        quad->clut = banners.entries[menu->scores->stage].clut;
        quad->tpage = banners.entries[menu->scores->stage].tpage;
        quad->r0 = quad->g0 = quad->b0 = intensity;
        quad->code |= 2;
        ((PrimitiveTag *)quad)->address = ((PrimitiveTag *)ot)->address;
        ((PrimitiveTag *)ot)->address = (unsigned long)quad;
    }

    sprites = &textures;
    packet = ((DrawSprite)func_80012950)(ot, packet,
        slide + sbc_menu_position(x, 16), y + 16, &sprites->entries[0], shade);
    packet = (SPRT *)func_80012B6C(ot, (DR_TPAGE *)packet, sprites->entries[0].tpage);
    packet = (SPRT *)((DrawFrame)func_8001DFCC)(ot, (unsigned char *)packet,
        slide + sbc_menu_position(x, 16), y + 16, sprites->entries[0].w, sprites->entries[0].h, 2,
        &background, shade, 0);
    packet = ((DrawSprite)func_80012950)(ot, packet,
        sbc_menu_position(x, 16) - slide, y + 39, &sprites->entries[menu->scores->stage + 1],
        shade);
    packet = (SPRT *)func_80012B6C(ot, (DR_TPAGE *)packet,
        sprites->entries[menu->scores->stage + 1].tpage);
    packet = (SPRT *)((DrawFrame)func_8001DFCC)(ot, (unsigned char *)packet,
        sbc_menu_position(x, 16) - slide, y + 39, sprites->entries[1].w, sprites->entries[1].h, 2,
        &background, shade, 0);
    packet = ((DrawSprite)func_80012950)(ot, packet,
        slide + sbc_menu_position(x, 176), y + 16, &sprites->entries[10], shade);
    packet = (SPRT *)func_80012B6C(ot, (DR_TPAGE *)packet, sprites->entries[10].tpage);
    colors[0].r = colors[0].g = colors[0].b = shade;
    packet = (SPRT *)func_80012EA0(ot, (unsigned char *)packet,
        &font, 0x7472, slide + sbc_menu_position(x, 228), y + 16, menu->scores->count + 1, colors);
    i = 16;
    if (menu->scores->count < 9)
        i = 8;
    packet = (SPRT *)((DrawFrame)func_8001DFCC)(ot, (unsigned char *)packet,
        slide + sbc_menu_position(x, 176), y + 16, sprites->entries[10].w + i + 4,
        sprites->entries[10].h, 2, &background, shade, 0);

    if (pulse) {
        intensity = __builtin_abs((D_80047DC0 & 31) - 16);
        pulse = intensity * 9 + 48;
        packet = ((DrawSprite)func_80012950)(ot, packet,
            x + 208, y + 43, &sprites->entries[11], pulse);
        packet = (SPRT *)func_80012B6C(ot, (DR_TPAGE *)packet, sprites->entries[11].tpage);
    }

    for (i = 0; i < 5; i++) {
        if (i < 3 || !expand) {
            packet = ((DrawSprite)func_80012950)(ot, packet,
                columns.x[i] + sbc_menu_position(slide, 16) + x, y + 62, &textures.entries[i + 3],
                shade);
            packet = (SPRT *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[i + 3].tpage);
        }
    }
    packet = ((DrawSprite)func_80012950)(ot, packet,
        columns.x[5] + sbc_menu_position(slide, 16) + x - expand, y + 62, &textures.entries[8],
        shade);
    packet = (SPRT *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[8].tpage);
    packet = (SPRT *)((DrawFrame)func_8001DFCC)(ot, (unsigned char *)packet,
        slide + sbc_menu_position(x, 16), y + 62, 288 - expand, 12, 2, &background, shade, 0);
    if (expand) {
        packet = ((DrawSprite)func_80012950)(ot, packet,
            columns.x[6] + sbc_menu_position(slide, 16) + x - expand, y + 62, &textures.entries[9],
            128);
        packet = (SPRT *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[9].tpage);
        packet = (SPRT *)((DrawFrame)func_8001DFCC)(ot, (unsigned char *)packet,
            slide + sbc_menu_position(x, 328) - expand, y + 62, 64, 12, 2, &background, shade, 0);
    }

    if (menu->second_timer < 0)
        goto fixed_scroll;
    if (menu->mode == 8)
        scroll = menu->first_position -
            (menu->first_position - menu->second_position) *
            menu->second_timer / menu->first_timer;
    else if (menu->mode != 5 && menu->mode != 11)
        scroll = menu->first_position -
            (menu->first_position - menu->second_position) *
            (menu->second_timer * menu->second_timer) /
            (menu->first_timer * menu->first_timer);
    else {
fixed_scroll:
        scroll = menu->first_position;
    }

    baseline = y + 78;
    for (i = 0; i < 8; i++) {
        if (78 - scroll > 240)
            break;
        if (scroll < 16) {
            slide = -slide;
            packet = (SPRT *)func_80082E00(ot, (unsigned char *)packet, x + slide, baseline - scroll,
                i, &menu->scores->riders[ranks[i]].count, ranks[i], expand);
            rank_value = i * 64 / 7 + 64;
            colors[0].r = rank_value;
            row_value = (7 - i) * 128 / 7 + 32;
            colors[0].g = row_value;
            colors[0].b = 24;
            if (ranks[i] == menu->player) {
                intensity = ~D_80047DC0 & 31;
                colors[0].r += (192 - colors[0].r) * intensity / 32;
                colors[0].g += (192 - colors[0].g) * intensity / 32;
                colors[0].b += (192 - colors[0].b) * intensity / 32;
            }
            brightness = 128;
            row_value = x + 16;
            packet = (SPRT *)((DrawFrame)func_8001DFCC)(ot, (unsigned char *)packet,
                slide + row_value, baseline - scroll, 288 - expand, 12, 2, colors,
                brightness, 0);
            if (expand > 0)
                packet = (SPRT *)((DrawFrame)func_8001DFCC)(ot, (unsigned char *)packet,
                    slide + sbc_menu_position(x, 328) - expand, baseline - scroll, 64, 12, 2,
                    colors, brightness, 0);
        }

        scroll -= 16;
        line_y = scroll - line_height + D_8008E5D8.h * 2 + 6;
        if (menu->scores->riders[ranks[i]].players[menu->scores->stage].active) {
            if (line_y < 16 && D_8008E5D8.h < line_height)
                packet = (SPRT *)func_80012C30(ot, (unsigned char *)packet,
                    &D_8008E5D8, 0x733e, slide + sbc_menu_position(x, 16), baseline - line_y,
                    &menu->scores->riders[ranks[i]].players[menu->scores->stage].active,
                    &D_8008E5E8, 0);
            line_y -= D_8008E5D8.h;
            /* The original also tests the address of the second line. */
            if (line_y < 16 &&
                &menu->scores->riders[ranks[i]].players[menu->scores->stage].pending &&
                line_height > 0)
                packet = (SPRT *)func_80012C30(ot, (unsigned char *)packet,
                    &D_8008E5D8, 0x733e, slide + sbc_menu_position(x, 16), baseline - line_y,
                    &menu->scores->riders[ranks[i]].players[menu->scores->stage].pending,
                    &D_8008E5E8, 0);
            scroll -= line_height;
        }
    }

    if (menu->second_timer > 0) menu->second_timer--;
    if (menu->first_step > 0) menu->first_step--;
    if (menu->first_limit > 0) menu->first_limit--;
    if (next_timer >= 0)
        menu->second_step = menu->first_step = next_timer;
    if (next_scroll_timer >= 0) {
        menu->first_timer = menu->second_timer = next_scroll_timer;
        previous = menu->first_position;
        menu->first_position = next_scroll;
        menu->second_position = previous;
    }
    menu->mode = state;
    return packet;
}

// FUNCTION: SBC1.BIN:0x80065290
void func_80065290(BpPlayer *base, int mode, int speed_flags)
{
  OmtUpdatePlayer *player;
  BpMotionState *motion;
  BpAnimationPlayback *playback;
  BpRiderTuning *tuning;
  BpControlFlags *flags;
  BpControlEffects *control_effects;
  BpRiderProfile *profile;
  int *position;
  int *previous_position;
  short volume;
  short player_mode;
  short character;
  int previous_animation;
  int move_phase;
  int move_group;
  short pitch;
  short roll;
  int speed;
  int move_slot;
  int move_id;
  int crashed;
  int turn_frames;
  int brake_frames;
  short *airborne;
  short *previous_airborne;
  unsigned int previous_input;
  int playback_mode;
  int end_frame;
  BpPlayerControl *control;
  BpScore *score;
  unsigned int animation;
  int action_work;
  int roll_step;
  int alias_index;
  int record_index;
  int turn;
  int heading;
  int body_pitch;
  unsigned int input;
  short tuning_mode;
  unsigned int angles;
  int index_or_flag;
  short stance_state;
  int work;
  short state;
  int rider_limit;
  int turn_limit;
  int high_speed;
  BpRider *rider;
  int initial_stance;

  /* The rider layout shared with OMT keeps both the current surface and its history. */
  crashed = 0;
  playback_mode = 1;
  end_frame = 0;
  pitch = ((OmtUpdatePlayer *)base)->rotation.vx;
  roll = ((OmtUpdatePlayer *)base)->rotation.vz;
  move_slot = ((OmtUpdatePlayer *)base)->move_slot;
  turn_frames = ((OmtUpdatePlayer *)base)->tuning.word_44;
  brake_frames = ((OmtUpdatePlayer *)base)->tuning.word_48;
  initial_stance = ((OmtUpdatePlayer *)base)->stance;
  player_mode = (signed char)((OmtUpdatePlayer *)base)->status;
  motion = ((OmtUpdatePlayer *)base)->motion;
  playback = &((OmtUpdatePlayer *)base)->playback;
  tuning = &((OmtUpdatePlayer *)base)->tuning;
  control = &((OmtUpdatePlayer *)base)->control;
  flags = &((OmtUpdatePlayer *)base)->flags;
  control_effects = &((OmtUpdatePlayer *)base)->control_effects;
  score = &((OmtUpdatePlayer *)base)->run.score;
  profile = ((OmtUpdatePlayer *)base)->profile;
  position = &((OmtUpdatePlayer *)base)->surfaces[0].x;
  previous_position = &((OmtUpdatePlayer *)base)->surfaces[1].x;
  airborne = &((OmtUpdatePlayer *)base)->surfaces[0].mode;
  previous_airborne = &((OmtUpdatePlayer *)base)->surfaces[1].mode;
  volume = ((OmtUpdatePlayer *)base)->volume;
  rider = ((OmtUpdatePlayer *)base)->rider;
  character = rider->character;
  speed = ((OmtUpdatePlayer *)base)->speed;
  action_work = -(initial_stance == 0x1e);
  roll_step = 0;
  turn = 0;
  input = ((OmtUpdatePlayer *)base)->surfaces[0].kind;
  previous_input = ((OmtUpdatePlayer *)base)->surfaces[1].kind;
  if (((OmtUpdatePlayer *)base)->surfaces[0].mode == 0 && ((OmtUpdatePlayer *)base)->control.word_3e != 0 &&
      --((OmtUpdatePlayer *)base)->control.word_3e == 0) {
    ((OmtUpdatePlayer *)base)->record_pending = 0;
    ((OmtUpdatePlayer *)base)->value_48fc = 0;
  }
  ((OmtUpdatePlayer *)base)->surfaces[0].word_18 = 0;
  ((OmtUpdatePlayer *)base)->value_48b8 = 0;
  ((OmtUpdatePlayer *)base)->previous_checkpoint = ((OmtUpdatePlayer *)base)->checkpoint;
  ((OmtUpdatePlayer *)base)->previous_course_state = ((OmtUpdatePlayer *)base)->course_state;
  control->previous_action_time = control->action_time;
  ((OmtUpdatePlayer *)base)->rotation.vx = 0;
  ((OmtUpdatePlayer *)base)->rotation.vz = 0;
  func_80088C54(&((OmtUpdatePlayer *)base)->rotation);
  player = (OmtUpdatePlayer *)base;
  animation = 0x24;
  previous_animation = playback->animation.word_4e0;
  if (0x2b < previous_animation) {
    previous_animation -= 0x2a;
  }
  work = previous_animation - 0x26;
  move_phase = work / 2;
  {
    int group = move_phase;
    work -= group * 2;
    move_phase = work;
    move_group = group;
  }
  /* The move reader is also passed the currently selected move. */
  move_id = ((int (*)(BpMovePlayer *, int))func_80069ED4)
      ((BpMovePlayer *)player,
       player->selections[move_slot].fallback);
  flags->reverse = -(unsigned short)(player->reverse != player->initial_reverse);
  if (((input & D_8008E5F8) == 0) && (1U < (unsigned short)player->jump_state - 1U)) {
    if (*airborne == 0) {
      if (input & D_8008E5EC) {
        if (player->direction_frames >= 0) {
          player->direction_frames += 1;
        } else {
          player->direction_frames = 1;
        }
      } else if (input & D_8008E5EE) {
        if (player->direction_frames <= 0) {
          player->direction_frames -= 1;
        } else {
          player->direction_frames = -1;
        }
      } else {
        player->direction_frames = 0;
      }
    }
  } else {
    player->direction_frames = 0;
  }
  if (((player->jump_state == 2) && (control->jump_time != 0)) &&
     ((input & D_8008E5F6) == 0)) {
    player->jump_state = 3;
    player->jump_started = 0;
  }
  switch (player->jump_state) {
  case 2:
    if (control->jump_time != 0) {
      if (input & D_8008E5F6) {
        control->jump_time++;
      } else {
        player->jump_state = 3;
        player->jump_started = 0;
      }
    } else {
      player->jump_state = 0;
    }
    break;
  case 3:
    if (*previous_airborne == 0) {
      if (((short)action_work == 0) && (speed < 0x8fc9)) {
        func_80062300((BpMotionPlayer *)player, 0);
        func_80062300((BpMotionPlayer *)player, 0);
      }
      if (player->jump_started == 0) {
        func_80062108((BpMotionPlayer *)player, 0);
        player->jump_started = -1;
        if (player_mode <= 0) {
          func_80016860(3, volume);
        }
      }
      *airborne = 2;
      if ((control->spin_input != 0) ||
         (control->roll_input != 0)) {
        work = D_8008C604[rand() % 3];
        if ((player_mode == 0) && (volume != 0)) {
          func_80068EC8(work, (unsigned int)character);
        }
      }
    }
    break;
  case 4:
    if (((short)action_work == 0) && (speed < 0x8fc9)) {
      func_80062300((BpMotionPlayer *)player, 0);
      func_80062300((BpMotionPlayer *)player, 0);
    }
    func_80062108((BpMotionPlayer *)player, 1);
    *airborne = 1;
    player->jump_state = 0;
    if (player_mode <= 0) {
      func_80016860(3, volume);
    }
    break;
  }

  /* Update motion before accumulating held inputs for a jump. */
  func_800617C0((BpPlayer *)player);
  /* Start with reverse braking disabled. The unsigned comparison treats
     either sign of the rider adjustment as enabled. */
  work = 0;
  if ((unsigned int)((BpRiderTuningValues *)tuning)->word_40 > work) {
    work = -(unsigned int)(flags->reverse != 0);
  }
  /* The speed update also receives both forwarded stack arguments. */
  ((void (*)(SbcSpeedPlayer *, int, int, unsigned int, int, int))func_80061B7C)(
      (SbcSpeedPlayer *)player, *airborne, work, (input ^ previous_input) & D_8008E5F6, mode, speed_flags);
  if ((*airborne == 0) && ((action_work = player->course_state) == 3)) {
    int course_angle;
    work = player->course_offset;
    work = work * 4096 / 360;
    course_angle = work;
    if (work < 0) {
      course_angle = -work;
    }
    if (course_angle > 0x355) {
      func_8006216C((BpMotionPlayer *)player, 0);
      player->course_state = 0;
      if (player->control.action_time == 0) {
        player->control.action_time = 3;
        player->control.action = 0;
        player->friction = player->speed;
        if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
          ++player->crash_count;
        }
      }
      if (player->volume != 0) {
        func_80016860(7, player->volume);
      }
    }
  }
  func_8006C198((SbcCoursePlayer *)player);
  func_8006A144((SbcInputPlayer *)player, 0);
  if ((player->jump_state == 2) && ((input & D_8008E5F6) != 0)) {
    if ((input & D_8008E5F2) && (previous_input & D_8008E5F2)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input++;
      }
    } else if (0 < control->spin_input) {
      control->spin_input = 0;
    }
    if ((input & D_8008E5F0) && (previous_input & D_8008E5F0)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input--;
      }
    } else if (control->spin_input < 0) {
      control->spin_input = 0;
    }
    if ((input & D_8008E5EC) && (previous_input & D_8008E5EC)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input++;
      }
    } else if (0 < control->roll_input) {
      control->roll_input = 0;
    }
    if ((input & D_8008E5EE) && (previous_input & D_8008E5EE)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input--;
      }
    } else if (control->roll_input < 0) {
      control->roll_input = 0;
    }
  }

  /* Resolve ground steering and airborne rotation. */
  if (control->action_time != 0 || (player->landing == 0 && previous_animation == 2) ||
      player->jump_state == 2 || player->course_input != 0) {
    turn_frames = 0;
    brake_frames = 0;
    if (*airborne == 0) {
      if (input & D_8008E5F8) {
        work = func_80061DEC((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34,
                                ((BpRiderTuningValues *)tuning)->word_38);
        if (player->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      } else {
        work = func_80061DEC((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c,
                                ((BpRiderTuningValues *)tuning)->word_30);
        if (player->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      }
    }
  } else {
    if (input & D_8008E5F8) {
      if (turn_frames > 0) {
        if (input & D_8008E5F2) {
          end_frame = 6;
        }
      } else if (turn_frames < 0 && (input & D_8008E5F0)) {
        end_frame = 6;
      }
      turn_frames = 0;
      if (player->steering >= 0 && (input & D_8008E5F2) &&
          !(previous_input & D_8008E5F0)) {
        if (brake_frames > 0) {
          turn = brake_frames * D_8008AF08;
          turn = turn > 0x71 ? 0x71 : turn;
        }
        brake_frames++;
      } else if (brake_frames > 0) {
        brake_frames = 0;
      }
      if (player->steering <= 0 && (input & D_8008E5F0) &&
          !(previous_input & D_8008E5F2)) {
        if (brake_frames < 0) {
          turn = brake_frames * D_8008AF08;
          turn = turn < -0x71 ? -0x71 : turn;
        }
        brake_frames--;
      } else if (brake_frames < 0) {
        brake_frames = 0;
      }
    } else {
      if (brake_frames > 0) {
        if (input & D_8008E5F2) {
          end_frame = 6;
        }
      } else if (brake_frames < 0 && (input & D_8008E5F0)) {
        end_frame = 6;
      }
      brake_frames = 0;
      if (player->steering >= 0 && (input & D_8008E5F2) &&
          !(previous_input & D_8008E5F0)) {
        if (turn_frames > 0) {
          turn = turn_frames * D_8008AF04;
          rider_limit = ((BpRiderTuningValues *)tuning)->word_28;
          if (speed < rider_limit) {
            work = 0x71;
          } else {
            high_speed = ((BpRiderTuningValues *)tuning)->word_24;
            if (speed < high_speed) {
              turn_limit = ((BpRiderTuningValues *)tuning)->word_2c;
              action_work = 0x71 - turn_limit;
              if (action_work < 0) {
                action_work = 0;
              }
              action_work *= (high_speed - speed) >> 6;
              work = high_speed - rider_limit;
              work = action_work / (work >> 6) + turn_limit;
            } else {
              work = ((BpRiderTuningValues *)tuning)->word_2c;
            }
          }
          turn = turn > work ? work : turn;
        }
        turn_frames++;
      } else if (turn_frames > 0) {
        turn_frames = 0;
      }
      if (player->steering <= 0 && (input & D_8008E5F0) &&
          !(previous_input & D_8008E5F2)) {
        if (turn_frames < 0) {
          turn = turn_frames * D_8008AF04;
          rider_limit = ((BpRiderTuningValues *)tuning)->word_28;
          if (speed < rider_limit) {
            work = 0x71;
          } else {
            high_speed = ((BpRiderTuningValues *)tuning)->word_24;
            if (speed < high_speed) {
              turn_limit = ((BpRiderTuningValues *)tuning)->word_2c;
              action_work = 0x71 - turn_limit;
              if (action_work < 0) {
                action_work = 0;
              }
              action_work *= (high_speed - speed) >> 6;
              work = high_speed - rider_limit;
              work = action_work / (work >> 6) + turn_limit;
            } else {
              work = ((BpRiderTuningValues *)tuning)->word_2c;
            }
          }
          turn = turn < -work ? -work : turn;
        }
        turn_frames--;
      } else if (turn_frames < 0) {
        turn_frames = 0;
      }
    }
    if (*airborne == 0) {
      action_work = player->body_roll;
      if (player->reverse == 0) {
        action_work = -action_work;
      }
      if ((action_work < 0 && turn < 0) || (action_work > 0 && turn > 0)) {
        if (action_work < 0) {
          action_work = -action_work;
        }
        if (action_work > 0x200) {
          action_work = 0x200;
        }
        turn += (turn * action_work) >> 9;
      }
      if (player->direction_frames < 0) {
        turn = turn >> 2;
      }
    } else {
      if (control->spin_input != 0) {
        action_work = control->spin_input;
        if (action_work < -100 || action_work > 100) {
          if (action_work >= 0) {
            action_work = SquareRoot0(action_work);
          } else {
            action_work = -SquareRoot0(-action_work);
          }
        } else {
          action_work /= 10;
        }
        action_work = action_work * *(int *)(profile->bytes + 4) / 4096;
        if (player->secondary_pitch != 0) {
          turn += action_work * 12;
        } else {
          turn += action_work * 28;
        }
        if (control->spin_input > 0 ? turn < 0 : turn > 0) {
          turn = control->spin_input > 0 ? 1 : -1;
        }
        player->control.spin_total += turn;
        control->spin_count = (player->control.spin_total + 0x200) >> 11;
      }
    }
    if (player->course_state == 0) {
      player->rotation.vy =
           player->rotation.vy + (short)turn;
    }
    if (*airborne != 0) {
      if (control->roll_input != 0) {
        roll_step = control->roll_input;
        if (roll_step >= 0) {
          roll_step = SquareRoot0(roll_step);
        } else {
          roll_step = -SquareRoot0(-roll_step);
        }
        if (player->reverse != 0) {
          roll_step = -roll_step;
        }
        roll_step *= 12;
        rider_limit = *(int *)(profile->bytes + 4);
        roll_step = roll_step * rider_limit / 4096;
        player->control.roll_total +=
            player->reverse ? -roll_step : roll_step;
        if (player->control.roll_total >= 0) {
          control->roll_count = (player->control.roll_total + 0x400) >> 12;
        } else {
          work = player->control.roll_total - 0x400;
          control->roll_count = -((-work) >> 12);
        }
      }
      player->secondary_pitch = player->secondary_pitch + (short)roll_step;
    }
    player->secondary_pitch = (short)(((int)player->secondary_pitch << 0x14) >> 0x14);
    if ((*airborne == 0) && (player->course_state == 0)) {
      if (input & D_8008E5F8) {
        func_80061DEC((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34, ((BpRiderTuningValues *)tuning)->word_38);
      } else {
        func_80061DEC((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c, ((BpRiderTuningValues *)tuning)->word_30);
      }
    }

  }
  work = player->steering;
  if ((input & D_8008E5F0) && work <= 0) {
    work--;
  } else if ((input & D_8008E5F2) && work >= 0) {
    work++;
  } else if (work != 0) {
    work = work > 0 ? work - 1 : work + 1;
  }
  {
    rider_limit = *(short *)(profile->bytes + 0xc);
    if (work > rider_limit) work = rider_limit;
    else if (work < -rider_limit) work = -rider_limit;
  }
  player->steering = work;

  /* Compare the board heading to the horizontal velocity on landing. */
  work = player->velocity.vx;
  action_work = player->velocity.vz;
  if (player->reverse == 0) {
    heading = ratan2(-work, -action_work);
  } else {
    heading = ratan2(work, action_work);
  }
  roll_step = (heading - player->rotation.vy) * 0x100000 >> 0x14;
  if (*airborne == 0) {
    if ((player->course_input == 0) &&
       (((input ^ previous_input) & input & (unsigned int)D_8008E5F6) != 0)) {
      player->jump_state = 1;
    }
    if (roll_step < -0x400 || roll_step > 0x400) {
      if (*previous_airborne != 0) {
        if (control->action != 4) {
          player->reverse = player->reverse == 0 ? 42 : 0;
          heading -= 0x800;
          flags->reverse = ~flags->reverse;
        }
      } else {
        control->reverse_timer--;
      }
    } else {
      control->reverse_timer = 15;
    }
    if (((control->reverse_timer < 1) &&
        (((BpRiderTuningValues *)tuning)->word_28 / 2 < speed)) &&
       (playback->animation.word_4e8 != 3)) {
      player->reverse = -(unsigned short)(player->reverse == 0) & 0x2a;
      playback->animation.word_4e8 = 1;
    }
    if ((*previous_airborne != 0) && (*airborne == 0)) {
      if ((playback->animation.word_4e8 != 3) && (previous_animation - 0x17U < 0xd)) {
        player->rotation.vy = heading;
        control_effects->timer = 60;
        if (crashed == 0) {
          if (player->control.action_time == 0) {
            player->control.action_time = 3;
            player->control.action = 0;
            player->friction = player->speed;
            if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
              ++player->crash_count;
            }
          }
          if (player->volume != 0) {
            func_80016860(7, player->volume);
          }
          crashed = -1;
        }
      }
      work = player->speed;
      if (player->airborne_frames >= 31 &&
          work > ((BpRiderTuningValues *)tuning)->word_28) {
        work = __builtin_abs(roll_step);
        if (work > 0x400) {
          work = 0x800 - work;
        }
        rider_limit = *(short *)(profile->bytes + 8);
        work += rider_limit;
        if (work >= ((BpRiderTuningValues *)tuning)->word_3c) {
          control_effects->timer = 60;
          if (crashed == 0) {
            if (player->control.action_time == 0) {
              player->control.action_time = 3;
              player->control.action = 0;
              player->friction = player->speed;
              if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
            if (player->volume != 0) {
              func_80016860(7, player->volume);
            }
            crashed = -1;
          }
          player->rotation.vy = heading;
          player->velocity.vx = (player->velocity.vx * 0x23) / 100;
          player->velocity.vy = (player->velocity.vy * 0x23) / 100;
          player->velocity.vz = (player->velocity.vz * 0x23) / 100;
          player->speed = (player->speed * 0x23) / 100;
        }
        player->landing = 0;
      } else {
        player->landing = -1;
      }
      if ((control->turn_timer != 0) ||
         (0x800 < (unsigned short)(player->secondary_pitch + 0x400U))) {
        control_effects->timer = 60;
        if (crashed == 0) {
          if (control->turn_timer != 0) {
            if (player->control.action_time == 0) {
              player->control.action_time = 1;
              player->control.action = control->turn_timer > 0 ? 2 : 1;
              player->friction = player->speed;
              if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
          } else {
            if (player->control.action_time == 0) {
              player->control.action_time = 3;
              player->control.action = 0;
              player->friction = player->speed;
              if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
          }
          if (player->volume != 0) {
            func_80016860(7, player->volume);
          }
          crashed = -1;
        }
        player->rotation.vy = heading;
        player->velocity.vx = (player->velocity.vx * 0x23) / 100;
        player->velocity.vy = (player->velocity.vy * 0x23) / 100;
        player->velocity.vz = (player->velocity.vz * 0x23) / 100;
        player->speed = (player->speed * 0x23) / 100;
      }

      /* Record the completed jump before clearing its trick inputs. */
      score->total = func_80069A4C((BpScorePlayer *)player, score);
      if (player->record_pending != 0) {
        action_work = -1;
        if (control->action_time != 0) {
          control_effects->word_14 = -1;
        } else if (score->move_bonus[0] || score->rotation_bonus[0] ||
                   score->rotation_bonus[1]) {
          /* The shared scoring path reads the total here. SBC1 keeps the
             sound disabled for every tier. The cutoffs come from BP. */
          work = score->total;
          if (work < 600) {
            action_work = -1;
          } else if (work < 700) {
            action_work = -1;
          } else if (work < 800) {
            action_work = -1;
          } else if (work < 900) {
            action_work = -1;
          } else {
            action_work = -1;
          }
          control_effects->word_14 = 1;
        } else {
          action_work = -1;
          control_effects->word_14 = 0;
          score->total = 0;
          score->unknown_26 = 0;
        }
        flags->popup_timer = 90;
        flags->value_08 = -1024;
        if (((int)player->record_count <
             (int)player->record_capacity) &&
           (player->records != 0)) {
          if (player_mode >= 0) {
            player->records[player->record_count] = *(BpRunScore *)score;
            control->score_total = control->score_total +
                 (short)score->total;
          }
          player->record_count++;
          control_effects->word_10 = 0;
          control_effects->word_44 = 0;
        }
        player->record_pending = 0;
      }
      flags->move_finished = 0;
      control->jump_time = 0;
      control->spin_input = 0;
      control->roll_input = 0;
      player->secondary_pitch = 0;
      player->control.spin_total = 0;
      player->control.roll_total = 0;
      player->jump_state = 0;
      control->spin_timer = -1;
      control->roll_timer = -1;
      for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
        for (work = 0; work < 2; work++) {
          player->control.entries[index_or_flag][work].value_0a = 0;
        }
      }
      player->value_48fc = 0;
      if (*previous_airborne == 2) {
        motion->word_190 = 30;
      }
      tuning_mode = func_80064EDC(tuning, player->start_mode);
      player->tuning_mode = tuning_mode;
      rider_limit = player->airborne_frames * 4;
      work = rider_limit + 0x30;
      work = work > 255 ? 255 : work;
      if ((player_mode <= 0) && (volume != 0)) {
        /* The caller passes the full clamped value in a1. */
        ((int (*)(int, int))func_80016860)(((BpRiderTuningValues *)tuning)->mode_group, work);
      }
    }
    if ((player->word_48b0 != 0) &&
       (player->surfaces[3].word_18 == 0)) {
      player->value_48b8 = -1;
    }
    move_slot = 0;
    control_effects->word_40 = 0;
    player->airborne_frames = 0;
    player->move_exit = 0;
    for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
      player->selections[index_or_flag].fallback = 0;
      player->selections[index_or_flag].override = 0;
      player->move_phase[index_or_flag] = 0;
    }
    player->takeoff_heading = player->rotation.vy;
  } else {
    if (*previous_airborne == 0) {
      flags->value_0a = 60;
      flags->value_0c = 1024;
      flags->value_18 = 0;
      control->spin_count = 0;
      control->roll_count = 0;
      control->move_duration = 0;
      /* The entry flags are zero or -1. Compare the first one against
         the initially clear combined flag as an unsigned value. */
      index_or_flag = 0;
      if (((unsigned int)player->control.entries[0][0].value_0a > index_or_flag) ||
         (player->control.entries[0][1].value_0a != 0)) {
        work = control->spin_input;
        if (work > 0) {
          if (work < 30) {
            work = 30;
          }
        } else if (work > -30) {
          work = -30;
        }
        control->spin_input = work;
        work = __builtin_abs(work);
        control->spin_timer = work != 0 ? work / 10 + 1 : -1;
        index_or_flag = -1;
      }
      if ((player->control.entries[1][0].value_0a != 0) ||
         (player->control.entries[1][1].value_0a != 0)) {
        work = control->roll_input;
        if (work > 0) {
          if (work < 30) {
            work = 30;
          }
        } else if (work > -30) {
          work = -30;
        }
        control->roll_input = work;
        work = __builtin_abs(work);
        control->roll_timer = work != 0 ? work / 10 + 1 : -1;
        index_or_flag = -1;
      }
      playback->animation.word_4e8 = 1;
      if (player->course_input == 0) {
        player->jump_state = 3;
        player->jump_started = -1;
      }
      score->move_bonus[0] = 0;
      score->move_bonus[1] = 0;
      score->duration_bonus = '\0';
      score->heading_bonus = '\0';
      score->reverse_bonus = '\0';
      score->unknown_07 = 0;
      score->unknown_08[0] = 0;
      score->rotation_bonus[0] = 0;
      score->rotation_bonus[1] = 0;
      score->combined_bonus = 0;
      score->distance_bonus = 0;
      score->total = 0;
      score->height = speed;
      score->move_index[0] = -1;
      score->move_index[1] = -1;
      score->rotations[0] = 0;
      score->rotations[1] = 0;
      ((BpRunScore *)score)->value_30 = 0;
      score->combined_flag = index_or_flag;
      score->unknown_26 = -1;
      score->origin_x = position[0];
      score->origin_z = position[2];
      score->reverse =
           -((int)player->reverse !=
            player->initial_reverse) & 0x28;
    }
    if ((player_mode < 0) && (player->record_pending != 0)) {
      if ((player->record_count < player->record_capacity) &&
         (player->records != 0)) {
        player->record_count++;
        control_effects->word_10 = 0;
        control_effects->word_44 = 0;
      }
      player->record_pending = 0;
    }
    if (player->jump_state != 3) {
      player->jump_state = 0;
    }
    if (previous_animation == 6) {
      control->spin_timer = -1;
      control->roll_timer = -1;
    }
    control_effects->word_40 = -1;
    if (player->course_state == 0) {
      player->airborne_frames++;
    }
  }
  if ((control->action_time != 0) ||
     (control->turn_timer != 0)) {
    player->jump_state = 0;
    control->jump_time = 0;
    player->control.spin_total = 0;
    player->control.roll_total = 0;
  }

  /* Choose the animation for the updated jump and action states. */
  if (player->jump_state == 3 && *airborne != 0 &&
      move_id != 0 && control->action_time == 0 && control->turn_timer == 0) {
    player->jump_state = *airborne == 1 ? 4 : 5;
  }
  switch (player->jump_state) {
  case 1:
    animation = 4;
    break;
  case 2:
    animation = 0xffffffff;
    break;
  case 3:
    animation = 5;
    work = control->spin_input;
    if (work != 0 && control->spin_timer >= 0 && (animation = 0x10, work > 0)) {
      animation = 0x11;
    }
    work = control->roll_input;
    if (((work != 0) && (-1 < control->roll_timer)) &&
       (animation = 0x13, 0 < work)) {
      animation = 0x12;
    }
    playback_mode = playback->animation.word_4e8;
    break;
  case 0:
  case 4:
  case 5:
    if (control->action_time != 0) {
      switch (control->action) {
      case 1:
        animation = 10;
        if (player_mode == 0 && volume != 0 && previous_animation == 10 && playback->animation.word_4e4 == 20) {
          func_80068EC8(42, character);
        }
        break;
      case 2:
        animation = 11;
        if (player_mode == 0 && volume != 0 && previous_animation == 11 && playback->animation.word_4e4 == 20) {
          func_80068EC8(42, character);
        }
        break;
      case 3:
      case 4:
        if (*airborne == 0 && control->action_time == 1) {
          animation = 15;
          if (player_mode == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
            func_80068EC8(45, character);
          }
        } else {
          animation = control->action == 3 ? 9 : 14;
        }
        break;
      case 0:
      default:
        animation = 7;
        if (*airborne == 0 && control->action_time == 1) {
          animation = 8;
        } else {
          playback_mode = 2;
        }
        break;
      }
      control->jump_time = 0;
      control->spin_input = 0;
      control->roll_input = 0;
      control->turn_timer = 0;
      control->turn_direction = 0;
      break;
    }
    if (control->turn_timer != 0) {
      if (control->turn_timer > 0) {
        if (((input ^ previous_input) & input & D_8008E5F0) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && player->selections[move_slot].fallback != 0) {
            player->move_held = 0;
            player->move_exit = 1;
            animation = 6;
          }
        } else if (--control->turn_timer != 0) {
          animation = 13;
        } else {
          control_effects->timer = 60;
          animation = 11;
          if (crashed == 0) {
            if (player->control.action_time == 0) {
              player->control.action_time = 1;
              player->control.action = 2;
              player->friction = player->speed;
              if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
            if (player->volume != 0) {
              func_80016860(7, player->volume);
            }
          }
        }
      } else {
        if (((input ^ previous_input) & input & D_8008E5F2) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && player->selections[move_slot].fallback != 0) {
            player->move_held = 0;
            player->move_exit = 1;
            animation = 6;
          }
        } else if (++control->turn_timer != 0) {
          animation = 12;
        } else {
          control_effects->timer = 60;
          animation = 10;
          if (crashed == 0) {
            if (player->control.action_time == 0) {
              player->control.action_time = 1;
              player->control.action = 1;
              player->friction = player->speed;
              if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
            if (player->volume != 0) {
              func_80016860(7, player->volume);
            }
          }
        }
      }
      break;
    }
    if (*airborne != 0) {
      int current_move = player->selections[move_slot].fallback;
      if (current_move == 0) {
        if (move_id != 0) {
          player->selections[move_slot].fallback = (short)move_id;
          player->move_held = -1;
          animation = move_id;
          if ((player_mode == 0) && (volume != 0)) {
            work = rand() % 3 + 37;
            func_80068EC8(work, (unsigned int)character);
          }
        } else {
          animation = 6;
          work = control->spin_input;
          if (work != 0 && control->spin_timer >= 0) {
            animation = 0x10;
            if (work > 0) {
              animation = 0x11;
            }
            playback_mode = playback->animation.word_4e8;
            if ((playback_mode == 0) || (playback_mode == 2)) {
              playback_mode = 1;
            }
          }
          work = control->roll_input;
          if ((work != 0) && (-1 < control->roll_timer)) {
            animation = 0x13;
            if (0 < work) {
              animation = 0x12;
            }
            playback_mode = playback->animation.word_4e8;
            if ((playback_mode == 0) || (playback_mode == 2)) {
              playback_mode = 1;
            }
          }
        }
      } else if (player->move_held != 0) {
        if (move_id != current_move) {
          player->move_held = 0;
        }
        animation = playback->animation.word_4dc;
        if ((int)animation < 0) {
          control->move_duration++;
        }

      } else {
        if (move_id != 0 && player->move_exit == 0) {
          action_work = 0;
          if (player->selections[move_slot].override == 0) {
            work = current_move;
            /* A zero halfword following the five move pairs ends the scan. */
            for (alias_index = 0; D_8008C580[alias_index][0] != 0; alias_index++) {
              if (D_8008C580[alias_index][1] == move_id) {
                if (D_8008C580[alias_index][0] == work) {
                  player->selections[move_slot].override = move_id;
                  action_work = -1;
                  if (player_mode == 0 && volume != 0) {
                    func_80068EC8(rand() % 2 + 40, character);
                  }
                }
                break;
              }
            }
          }
          if (action_work == 0 && move_slot == 0 &&
              move_id != player->selections[0].fallback &&
              move_id != player->selections[0].override) {
            if (player->selections[1].fallback == 0) {
              player->selections[1].fallback = move_id;
              if (player_mode == 0 && volume != 0) {
                func_80068EC8(rand() % 3 + 37, character);
              }
            } else if (player->selections[1].override == 0) {
              work = player->selections[1].fallback;
              for (alias_index = 0; D_8008C580[alias_index][0] != 0; alias_index++) {
                if (D_8008C580[alias_index][1] == move_id) {
                  if (D_8008C580[alias_index][0] == work) {
                    player->selections[1].override = move_id;
                    if (player_mode == 0 && volume != 0) {
                      func_80068EC8(rand() % 2 + 40, character);
                    }
                  }
                  break;
                }
              }
            }
          }
        }
        /* Each selection contains a fallback followed by its override. */
        work = player->move_phase[move_slot];
        if (previous_animation == *(short *)(((BpPlayer *)player)->unknown_0200 + move_slot * 4 + 0xa3a + work * 2) &&
            playback->animation.word_4dc == -1) {
          if (player->move_exit == 0 && work == 0 &&
              player->selections[move_slot].override != 0) {
            player->move_phase[move_slot] = 1;
            control->move_duration = 0;
          } else if (player->move_exit == 0 && move_slot == 0 &&
                     player->selections[1].fallback != 0) {
            move_slot = 1;
            player->move_phase[0] = 0;
            control->move_duration = 0;
          } else if (player->move_exit == 0) {
            if (move_id != *(short *)(((BpPlayer *)player)->unknown_0200 + move_slot * 4 + 0xa3a + work * 2)) {
              ++player->move_exit;
            }
          } else if (work != 0) {
            player->move_phase[move_slot] = 0;
          } else {
            ++player->move_exit;
          }
        }
        if ((player->move_exit == 0) &&
           (playback->animation.word_4dc < 0)) {
          control->move_duration++;
        }
        if (((playback->animation.word_4e8 == 3) && (previous_animation == 0x18)) &&
           (playback->animation.word_4e4 == 4)) {
          player->move_exit = 2;
        }
        if (player->move_exit != 0) {
          if (player->move_exit != 1) {
            animation = 6;
            goto finish_move;
          }
          playback_mode = 3;
        }
        work = player->move_phase[move_slot];
        animation = *(short *)(((BpPlayer *)player)->unknown_0200 + move_slot * 4 + 0xa3a + work * 2);
        break;
finish_move:
        flags->move_finished = 0;
      }
    } else if (*previous_airborne != 0) {
      animation = 2;
    } else if (previous_animation == 2 && player->landing == 0) {
      int finished = playback->animation.word_4dc == -1;
      animation = finished + 2;
    } else if (turn_frames != 0) {
      animation = 40 + ((unsigned int)~turn_frames >> 31);
    } else if (brake_frames != 0) {
      animation = 38 + ((unsigned int)~brake_frames >> 31);
    } else if (previous_animation == 2) {
      int finished = playback->animation.word_4dc == -1;
      animation = finished + 2;
    } else if (previous_animation == 3 && playback->animation.word_4dc != -1) {
      animation = 3;
      break;
    } else if (player->direction_frames != 0) {
      animation = player->direction_frames > 0 ? 42 : 43;
      playback_mode = 1;
    } else if (move_phase >= 0 && move_group >= 0) {
      if (playback->animation.word_4dc != -1 || (playback->animation.word_4e8 != 3 && previous_animation != 3)) {
        playback_mode = 3;
        animation = previous_animation;
      }
    } else if ((unsigned short)player->course_state - 1U > 1U) {
      switch (player->course_input) {
      case 0:
      case 3:
      case 4:
        if (((input ^ previous_input) & input & D_8008E606) && player->course_input != 4) {
          player->course_input = 1;
        }
        if (((input ^ previous_input) & input & D_8008E602) && player->course_input != 3) {
          player->course_input = 2;
        }
        break;
      case 1:
        if ((input ^ previous_input) & input & D_8008E602) {
          player->course_input = 3;
        }
        break;
      case 2:
      default:
        if ((input ^ previous_input) & input & D_8008E606) {
          player->course_input = 4;
        }
        break;
      }
    }
    break;
  }
  if (control->previous_action_time == 0 && control->action_time != 0 &&
      player_mode == 0 && volume != 0) {
    switch(control->action) {
    case 0:
      work = 42;
      action_work = -1;
      break;
    case 1:
    case 2:
      work = 0;
      action_work = -1;
      break;
    case 3:
    case 4:
      work = 44;
      action_work = -1;
    }
    if (work != 0) {
      func_80068EC8(work, (unsigned int)character);
    }
    func_80068E84(action_work);
  }
  if ((unsigned int)animation < 2) animation = 2;

  /* The high and low halfwords carry the two body angles. */
  angles = func_80061FA0((BpMotionPlayer *)player);
  body_pitch = (int)angles >> 0x10;
  action_work = (int)(short)angles;
  if ((*airborne == 0) && (player->course_state == 3)) {
    work = 0;
    if (((input ^ previous_input) & input & (unsigned int)D_8008E606) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x58;
      if (player->turn_side == 0) {
        work = 0x56;
        animation = 0x14;
        end_frame = 8;
        playback_mode = 1;
        player->reverse = 0;
        stance_state = 1;
      } else {
        animation = 0x16;
        end_frame = 0;
        player->reverse = 42;
        func_80064C9C(playback, 0x16, 1, playback->animation.frame_counts[22]);
        playback_mode = 3;
        stance_state = 4;
        playback->animation.word_4e0 = 22;
      }
      player->course_input = stance_state;
      player->course_state = 1;
    }
    if (((input ^ previous_input) & input & (unsigned int)D_8008E602) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x59;
      if (player->turn_side == 0) {
        work = 0x57;
        animation = 0x3f;
        end_frame = 8;
        playback_mode = 1;
        player->reverse = 42;
        stance_state = 2;
      } else {
        animation = 0x40;
        end_frame = 0;
        player->reverse = 0;
        func_80064C9C(playback, 0x40, 1, playback->animation.frame_counts[64]);
        playback_mode = 3;
        stance_state = 3;
        playback->animation.word_4e0 = 64;
      }
      player->course_input = stance_state;
      player->course_state = 2;
    }
    if (work != 0) {
      if (player->turn_side == 0) {
        if (player->reverse == 0) {
          index_or_flag = player->course_heading + 0x800;
        } else {
          index_or_flag = player->course_heading;
        }
      } else if (player->reverse != 0) {
        index_or_flag = player->course_heading + 0x800;
      } else {
        index_or_flag = player->course_heading;
      }
      player->rotation.vy = (index_or_flag << 20) >> 20;
    }
  }
  state = player->course_input;
  if (state != 0) {
    switch (state) {
    case 1:
      if (player->course_state == 0 ||
          (animation = 64, player->reverse == 0)) {
        animation = 20;
      }
      playback_mode = 1;
      break;
    case 2:
      if (player->course_state == 0) {
        animation = 21;
      } else {
        animation = 21;
        if (player->reverse == 0) {
          animation = 22;
        }
      }
      playback_mode = 1;
      break;
    default:
      animation = playback->animation.word_4e0;
      playback_mode = 3;
      break;
    }
    body_pitch = 0;
    func_8006A4C0((BpMotionPlayer *)player);
  }
  /* Choose the animation variant for stance and course direction. */
  switch (animation) {
  case 0x24:
    work = ((BpRiderTuningValues *)tuning)->word_24 < speed;
    animation = 0x24 + work;
    playback_mode = 2;
    break;
  case 6:
    playback_mode = 2;
    break;
  }
  if ((3 < animation - 0x26U) && (1U < (unsigned short)player->course_state - 1U)) {
    end_frame = 0;
  }
  if (animation - 2U < 0x2a &&
      (playback_mode != 3 || (animation != 0x16 && animation != 0x40))) {
    animation = animation + player->reverse;
  }
  if (player->jump_state == 0 && *airborne == 0 && player->course_state == 3 &&
      control->action_time == 0 && control->turn_timer == 0) {
    if (player->turn_side == 0) {
      if (player->course_offset < 0) {
        player->reverse = 0;
        animation = 0x57;
      } else {
        player->reverse = 42;
        animation = 0x56;
      }
    } else {
      animation = 0x58;
      if (player->course_offset < 0) {
        player->reverse = 42;
        animation = 0x59;
      } else {
        player->reverse = 0;
      }
    }
    if ((input & (player->course_offset < 0 ? D_8008E5F2 : D_8008E5F0)) ||
        player->course_timer == 0) {
      if (((playback->animation.word_4e8 == 3) &&
          (0 < playback->animation.word_4dc)) ||
         ((playback->animation.word_4e8 == 1 &&
          (playback->animation.word_4dc < 0)))) {
        playback_mode = 3;
      } else {
        playback_mode = 1;
        player->course_timer = -1;
      }
      if (animation != playback->animation.word_4e0) {
        playback->animation.word_4dc = -1;
        playback_mode = 1;
      }
    } else {
      playback_mode = 0;
    }
    end_frame = 0;
  }
  func_80064C9C(playback, animation, playback_mode, end_frame);
  if ((animation != -1) && (playback_mode != 0)) {
    playback->animation.word_4e0 = animation;
  }
  if (*airborne == 0) {
    pitch = body_pitch;
    roll = action_work;
  } else {
    body_pitch = pitch;
    action_work = roll;
  }
  player->rotation.vx = pitch;
  player->rotation.vz = roll;
  func_80068A78((BpPlayerCoordinates *)player);
  work = player->course_input;
  player->rotation.vx = pitch;
  player->rotation.vz = roll;
  if (work != 0 && (animation - 0x14U < 2 || animation - 0x3eU < 2 ||
                      animation == 0x16 || animation == 0x40)) {
    if (playback->animation.word_4dc == -1) {
      if (((work - 1U < 2) || (animation == 0x16)) || (animation == 0x40)) {
        player->reverse = -(unsigned short)(player->reverse == 0) & 0x2a;
        if (work - 1U < 2) {
          player->rotation.vy =
               (short)((player->rotation.vy + 0x800) * 0x10) >> 4;
        }
        if (*airborne != 0) {
          player->takeoff_heading = player->rotation.vy;
        }
      }
      player->course_input = 0;
      player->course_state = 0;
      goto update_action;
    }
    if (((1U < (unsigned short)player->course_state - 1U) ||
        (playback->animation.word_4e8 != 1)) ||
       (playback->animation.word_4e4 != 7)) goto update_action;
    switch ((int)animation) {
    case 0x14:
    case 0x3f:
      work = 0x400;
      break;
    case 0x16:
    case 0x40:
      work = -0x400;
      break;
    }
    player->course_state = 3;
    player->course_input = 0;
    player->course_timer = 0;
    player->rotation.vy = (short)((player->course_heading + work) * 0x100000 >> 0x14);
  } else {
    player->course_input = 0;
  }
update_action:
  if (((*airborne == 0) && (playback->animation.word_4dc == -1)) &&
     control->action_time != 0) {
    if ((control->action == 3) && (1 < control->action_time)) {
      if (player->speed < 0x3983) {
        control->action_time--;
      }
    } else {
      control->action_time--;
    }
  }
  switch (player->jump_state) {
  case 1:
    if (playback->animation.word_4dc == -1) {
      player->jump_state = 2;
      control->jump_time = 1;
    } else if (((previous_input ^ input) & previous_input & (unsigned int)D_8008E5F6) != 0) {
      player->jump_state = 4;
    }
    break;
  case 3:
    if ((playback->animation.word_4dc == -1) &&
          (player->course_input == 0)) {
      if ((playback->animation.word_4e8 == 1) && (previous_animation != 5)) {
        if (0 < control->spin_timer) {
          control->spin_timer--;
        }
        if (0 < control->roll_timer) {
          control->roll_timer--;
        }
        if ((control->spin_timer < 1) &&
           (control->roll_timer < 1)) {
          playback->animation.word_4e8 = 3;
        }
      } else {
        player->jump_state = 5;
      }
    }
    break;
  }
  if (((input & D_8008E600) != 0) && ((input & D_8008E60A) != 0)) {
    D_800909DC = 0;
    D_80090C28 = 0;
    D_80090C88 = 0;
  }
  func_80060134(player->motion, position);
  player->body_pitch = body_pitch;
  player->body_roll = action_work;
  player->move_slot = move_slot;
  tuning->word_44 = turn_frames;
  tuning->word_48 = brake_frames;
  if (control->cooldown != 0) {
    control->cooldown--;
  }
  if (player->surfaces[0].mode == 0) {
    work = 1;
  } else {
    work = 1;
    if (player->surfaces[0].mode >= 0) {
      work = player->surfaces[0].mode > 2;
    }
  }
  func_80079850(player->effects, position[0] - previous_position[0],
                position[1] - previous_position[1], position[2] - previous_position[2], work);

  /* Append the input sample and shift the surface history. */
  record_index = player->input_count;
  player->frame++;
  if (record_index < 0x1d4c) {
    player->input_count = record_index + 1;
    player->input_history[record_index] = (short)input;
  }
  index_or_flag = 2;
  do {
    player->surfaces[index_or_flag] =
        player->surfaces[index_or_flag - 1];
    index_or_flag--;
  } while (index_or_flag != 0);
  return;
}

// FUNCTION: SBC1.BIN:0x80062B68
int func_80062B68(FileLoadState *state, short *settings)
{
    CourseLoadState *assets = (CourseLoadState *)state;
    SbcLoadWork work = {settings};
    SelectionSettings *riders = (SelectionSettings *)work.settings;
    int load_second_detail;
    int selection = ((SbcSelectionState *)work.settings)->selection;

    /* Each rider has five settings. Board slots start after detail slots 1 to 3. */
    int first_rider_or_status = riders[0].values[0];
    int first_board_or_flip = riders[0].values[4];
    int second_board_or_flip = riders[1].values[4];
    int first_slot = first_board_or_flip + 4;
    int second_slot = second_board_or_flip + 4;

    /* VRAM origins for the shared image and both riders. */
    DVECTOR image_pos = {0x240, 0};
    DVECTOR image_clut = {0x300, 0x1ed};
    DVECTOR first_pos = {0x200, 0};
    short second_y_or_board = 0x40;
    DVECTOR second_pos = {0x200, second_y_or_board};
    DVECTOR first_clut = {0x300, 0x1ef};
    DVECTOR second_clut = {0x300, 0x1f6};

    /* Three adjacent variants share a detail texture. GCC 2.7.2 reuses
     * this initializer for both signed divisions below. Keeping the
     * reciprocal in a union leaves a3 free for the first rider. */
    CourseSelectionScratch reciprocal = {0x55555556};
    int first_detail = (short)(riders[0].values[1] / 3) + 1;
    int second_detail = (short)(riders[1].values[1] / 3) + 1;
    DVECTOR first_detail_pos = {0x200, 0x80};
    DVECTOR second_detail_pos = {0x220, 0x80};
    DVECTOR first_detail_clut = {0x300, 0x1f0};
    DVECTOR second_detail_clut = {0x300, 0x1f7};
    RECT rect;
    int flip_first = 0;
    SbcTextureSource source;
    int flip_second;

    /* The flip routine expects -1 for a mirrored rider and 0 otherwise. */
    flip_first -= (D_80010CE4[first_rider_or_status] != 0);
    flip_second = -(D_80010CE4[riders[1].values[0]] != 0);

    /* Keep the single-pass scopes for register allocation during the uploads. */
    source.image = assets->variant_data;
    do {
        func_8001EFE4(source.image, image_clut.vx, image_clut.vy,
                      image_pos.vx, image_pos.vy);
    } while (0);
    DrawSync(0);
    func_8001F378(assets->variant_data);
    source.entries = (void **)assets->common_data;
    assets->variant_data = 0;
    func_800839D0(source.entries);
    func_8001ED74(source.entries[first_slot],
                  first_clut.vx, first_clut.vy,
                  first_pos.vx, first_pos.vy);
    DrawSync(0);
    func_8001ED74(source.entries[second_slot],
                  second_clut.vx, second_clut.vy,
                  second_pos.vx, second_pos.vy);
    do {
        DrawSync(0);
        do {
            if (first_detail < 4) {
                func_8001ED74(source.entries[first_detail],
                              first_detail_clut.vx, first_detail_clut.vy,
                              first_detail_pos.vx, first_detail_pos.vy);
                DrawSync(0);
            }
            do {
                load_second_detail = second_detail < 4;
            } while (0);
        } while (0);
    } while (0);
    if (load_second_detail) {
        second_slot = second_detail;
        func_8001ED74(source.entries[second_slot],
                      second_detail_clut.vx, second_detail_clut.vy,
                      second_detail_pos.vx, second_detail_pos.vy);
        DrawSync(0);
    }
    do {
        func_8001F378(assets->common_data);
        assets->common_data = 0;
    } while (0);

    /* Board 23 uses a custom palette and image kept in high RAM. */
    first_slot = riders[0].values[4];
    second_y_or_board = first_slot;
    if (second_y_or_board == 23) {
        rect.w = 0x100;
        rect.h = 1;
        rect.x = first_clut.vx;
        rect.y = first_clut.vy;
        LoadImage(&rect, (u_long *)0x801F1E00);
        rect.w = 0x40;
        rect.h = 0x40;
        rect.x = first_pos.vx;
        rect.y = first_pos.vy;
        LoadImage(&rect, (u_long *)0x801F2000);
    }

    /* The board indices are free to hold the two VRAM flip flags. */
    first_board_or_flip = flip_first;
    second_board_or_flip = flip_second;
    func_80064938(first_board_or_flip, second_board_or_flip);

    do {
        /* Relocate the geometry and the one-based animation table. */
        D_8008F9C8 = (u_long *)assets->geometry;
        func_800839D0(D_8008F9C8);
        D_8008F9CC = (BpAnimationHeader **)assets->workspace;
        func_800839D0(D_8008F9CC);
        D_8008F9B4 = 0;
        D_8008F9B0 = D_8008F9CC;
        if (D_8008F9CC != 0) {
            BpRelativeTableHeader *table = (BpRelativeTableHeader *)D_8008F9CC;
            int i;

            work.animation_count = table->count;
            for (i = 1; i <= work.animation_count; i++) {
                func_8008A0F0(&D_8008F9B0[i]->flags);
            }
        }

        do {
            D_8008F9B8 = (BpModelResources *)((CourseLoadState *)state)->course_data;
            func_800839D0(D_8008F9B8);
            D_8008F9BC = D_8008F9B8->model;
            D_8008F9C0 = D_8008F9B8->coordinates;
            D_8008F9C4 = D_8008F9B8->data;
            func_80070304((unsigned char *)D_8008F9C0, D_8008F9C4);
        } while (0);

        /* Map the models in directory slots 6 and 5. The object table
         * starts just past the three-word model header. */
        D_8008F9D4 = ((BpModelHeader **)D_8008F9B8)[6];
        GsMapModelingData((u_long *)&D_8008F9D4->unknown_04);
        GsLinkObject4((u_long)(D_8008F9D4 + 1), &D_8008F9D8, 0);
        D_8008F9D8.coord2 = &D_8008F9E8;
        D_8008F9D8.attribute = 0;
        D_80090D9C = ((BpModelHeader **)D_8008F9B8)[5];
        GsMapModelingData((u_long *)&D_80090D9C->unknown_04);

        /* Slot 4 holds a model on courses 3 and 4 and frame data on 9.
         * Course 13 stores its frame data in slot 27 instead. */
        do {
            switch (selection) {
            case 3:
            case 4:
                D_8008FA38 = ((BpModelHeader **)D_8008F9B8)[4];
                D_80090C14 = 0;
                break;
            case 9:
                D_80090C14 = ((u_long **)D_8008F9B8)[4];
                D_8008FA38 = 0;
                break;
            case 13:
                D_80090C14 = ((u_long **)D_8008F9B8)[27];
                D_8008FA38 = 0;
                break;
            default:
                D_8008FA38 = 0;
                D_80090C14 = 0;
                break;
            }
        } while (0);
        if (D_8008FA38 != 0) {
            GsMapModelingData((u_long *)&D_8008FA38->unknown_04);
        }

        /* The caller combines this allocation status with the other load results. */
        do {
            first_rider_or_status = func_800630A8();
            return first_rider_or_status;
        } while (0);
    } while (0);
}

// FUNCTION: SBC1.BIN:0x8006CB9C
int func_8006CB9C(SbcCoursePlayer *base, int high_clearance)
{
    BpCoursePlayer *player = (void *)base;
    VECTOR acceleration;
    VECTOR velocity;
    VECTOR adjusted;
    VECTOR scaled_step;
    VECTOR origin;
    VECTOR destination;
    SVECTOR step;
    SVECTOR actual_step;
    SVECTOR proposed_step;
    SVECTOR normal;
    VECTOR probe_origin;
    VECTOR probe_destination;
    BpSurfaceState *previous;
    BpSurfaceState *current;
    BpSurfaceState *alternate;
    int original_height;
    int original_kind;
    int original_mode;
    int result;
    int ground_height;
    int scratch;
    int sum;
    short contact;
    int clearance;
    int gap;
    long value;
    long adjusted_speed;
    long magnitude;

    acceleration = player->acceleration;
    velocity = player->velocity;
    previous = &player->previous;
    current = &player->surface;
    alternate = &player->probe;
    origin = *(VECTOR *)&player->previous.x;
    result = 0;
    contact = 0;
    original_height = previous->height;
    original_kind = current->kind;
    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    original_mode = player->surface.mode;
    if (player->previous.word_18 == 0) {
        original_height = func_8006D8BC(&origin, player->previous.surface, previous, 0);
    }

    velocity.vx += acceleration.vx / 30;
    velocity.vy += acceleration.vy / 30;
    velocity.vz += acceleration.vz / 30;
    step.vx = (velocity.vx >> 4) / 30;
    step.vy = (velocity.vy >> 4) / 30;
    step.vz = (velocity.vz >> 4) / 30;
    actual_step = step;
    proposed_step = step;
    /* The fixed-point copy is stored even though later checks use the short step. */
    scaled_step.vx = step.vx * 16;
    scaled_step.vy = step.vy * 16;
    scaled_step.vz = step.vz * 16;
    destination.vx = origin.vx + proposed_step.vx;
    destination.vy = origin.vy + proposed_step.vy;
    destination.vz = origin.vz + proposed_step.vz;
    ground_height = func_8006F224(&destination, player->previous.surface, current, 0);
    value = -1;
    if (player->surface.surface < 0) {
        func_8006E7C8((BpPlayer *)player, &origin, &destination, player->previous.surface, 0);
        *current = player->previous;
        value = 0;
    }
    if (value != -1) {
        goto done;
    }

    if (ground_height < destination.vy) {
        contact = -1;
        current->y += (ground_height - destination.vy) / 4;
        func_8006F318(current, &destination);
        ground_height = func_8006F224(&destination, current->surface, current, 0);
        if (current->surface < 0) {
            ground_height = original_height;
            if (destination.vy <= ground_height) {
                ground_height = destination.vy;
            }
            destination = origin;
            *current = *previous;
        }
        destination.vy = ground_height;
        current->y = ground_height;
        if (ground_height < origin.vy) {
            long distance;
            int angle;

            value = proposed_step.vx * (destination.vx - origin.vx);
            value += proposed_step.vy * (destination.vy - origin.vy);
            value += proposed_step.vz * (destination.vz - origin.vz);
            sum = proposed_step.vx * proposed_step.vx;
            sum += proposed_step.vy * proposed_step.vy;
            sum += proposed_step.vz * proposed_step.vz;
            magnitude = SquareRoot0(sum);
            scratch = destination.vx - origin.vx;
            sum = scratch * scratch;
            scratch = destination.vy - origin.vy;
            sum += scratch * scratch;
            scratch = destination.vz - origin.vz;
            sum += scratch * scratch;
            distance = SquareRoot0(sum);
            magnitude *= distance;
            angle = rcos(0x2AA);
            magnitude = (magnitude >> 6) * (angle >> 6);
            if (value < magnitude) {
                contact = -2;
                normal.vx = -previous->normal[2];
                normal.vy = 0;
                normal.vz = previous->normal[0];
                func_80071F58((BpPlayer *)player, &proposed_step, &normal, 2);
                if (((BpPlayerDefaults *)player)->word_48b0 == -1) {
                    ((BpPlayerDefaults *)player)->value_48b8 = -1;
                }
            }
        }
    }
    if (contact != -2) {
        value = func_8006FBA0((BpPlayer *)player, previous, current);
    } else {
        value = 0;
    }
    if (value != 0 || contact == -2) {
        *current = *previous;
        goto done;
    }

    if (alternate->word_18 == -1) {
        ground_height = alternate->height;
    }
    /* Probe both surface entries, restoring the player's entry after each test. */
    {
        VECTOR *from = (VECTOR *)&previous->x;
        VECTOR *to = (VECTOR *)&current->x;
        int surface = previous->surface;
        int probe_result = 0;

        if (from->vx != to->vx || from->vz != to->vz) {
            int index = 0;
            short *offset_z = &D_8008C6EC[1];
            short *offset_x = D_8008C6EC;
            BpRenderEntry *saved_entry = player->location.entry;

            player->location.entry = &D_800909E0[surface];
            do {
                probe_origin = *from;
                probe_origin.vx += *offset_x;
                probe_origin.vz += *offset_z;
                probe_destination = *to;
                probe_destination.vx += *offset_x;
                probe_destination.vz += *offset_z;
                probe_result = ((int (*)(void *, VECTOR *, VECTOR *, int))func_8007049C)(player, &probe_origin, &probe_destination, ground_height);
                if (probe_result != 0) {
                    break;
                }
                offset_z = (short *)((unsigned long)offset_z + 2 * sizeof(short));
                offset_x = (short *)((unsigned long)offset_x + 2 * sizeof(short));
                index++;
            } while (index < 1);
            player->location.entry = saved_entry;
        }
        scratch = probe_result;
    }
    if (scratch == 0) {
        VECTOR *from = (VECTOR *)&previous->x;
        VECTOR *to = (VECTOR *)&current->x;
        int surface = current->surface;
        int probe_result = 0;

        if (from->vx != to->vx || from->vz != to->vz) {
            int index = 0;
            short *offset_z = &D_8008C6EC[1];
            short *offset_x = D_8008C6EC;
            BpRenderEntry *saved_entry = player->location.entry;

            player->location.entry = &D_800909E0[surface];
            do {
                probe_origin = *from;
                probe_origin.vx += *offset_x;
                probe_origin.vz += *offset_z;
                probe_destination = *to;
                probe_destination.vx += *offset_x;
                probe_destination.vz += *offset_z;
                probe_result = ((int (*)(void *, VECTOR *, VECTOR *, int))func_8007049C)(player, &probe_origin, &probe_destination, ground_height);
                if (probe_result != 0) {
                    break;
                }
                offset_z = (short *)((unsigned long)offset_z + 2 * sizeof(short));
                offset_x = (short *)((unsigned long)offset_x + 2 * sizeof(short));
                index++;
            } while (index < 1);
            player->location.entry = saved_entry;
        }
        scratch = probe_result;
    }
    if (scratch != 0) {
        *current = *previous;
    }
    if (scratch != 0) {
        goto done;
    }

    clearance = 100;
    if (alternate->word_18 == -1) {
        gap = ground_height - destination.vy;
        if (high_clearance > 0) {
            clearance = 250;
        }
        if ((unsigned int)(original_mode - 1) < 2) {
            if (gap <= 0) {
                alternate->mode = 0;
            }
        } else if (gap <= clearance) {
            alternate->mode = 0;
            if (gap > 0) {
                alternate->y = alternate->height - (gap >> 1);
            }
        } else {
            alternate->mode = 2;
        }
        current->mode = alternate->mode;
        destination.vy = alternate->y;
        if (ground_height < destination.vy) {
            destination.vy = ground_height;
        }
    } else {
        gap = ground_height - destination.vy;
        if (high_clearance > 0) {
            clearance = 250;
        }
        if ((unsigned int)(original_mode - 1) < 2) {
            if (gap <= 0) {
                current->mode = 0;
            }
        } else if (gap <= clearance) {
            current->mode = 0;
            if (gap > 0) {
                current->y = current->height - (gap >> 1);
            }
        } else {
            current->mode = 2;
        }
        destination.vy = current->y;
    }

    actual_step.vx = destination.vx - origin.vx;
    scratch = origin.vy;
    actual_step.vy = destination.vy - scratch;
    actual_step.vz = destination.vz - origin.vz;
    adjusted.vx = actual_step.vx == step.vx ? velocity.vx : actual_step.vx * 480;
    adjusted.vy = actual_step.vy == step.vy ? velocity.vy : actual_step.vy * 480;
    adjusted.vz = actual_step.vz == step.vz ? velocity.vz : actual_step.vz * 480;

    /* Preserve horizontal speed when the resolved displacement changes. */
    scratch = velocity.vx >> 6;
    sum = scratch * scratch;
    scratch = velocity.vz >> 6;
    sum += scratch * scratch;
    value = SquareRoot12(sum);
    scratch = adjusted.vx >> 6;
    sum = scratch * scratch;
    scratch = adjusted.vz >> 6;
    sum += scratch * scratch;
    adjusted_speed = SquareRoot12(sum);
    magnitude = adjusted_speed;
    if (adjusted_speed >> 6) {
        value >>= 6;
        magnitude = adjusted_speed >> 6;
    }
    if (magnitude != 0) {
        adjusted.vx = adjusted.vx * value / magnitude;
        adjusted.vy = adjusted.vy * value / magnitude;
        adjusted.vz = adjusted.vz * value / magnitude;
    } else {
        adjusted_speed = 0;
        adjusted.vx = 0;
        adjusted.vz = 0;
    }

    result = -1;
    player->velocity.vx = adjusted.vx;
    player->velocity.vy = adjusted.vy;
    player->velocity.vz = adjusted.vz;
    player->speed = adjusted_speed;
    current->y = destination.vy;
    func_800709D4((void *)player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->surface.surface = current->surface;
        player->location.entry = &D_800909E0[current->surface];
        player->location.related[0] = player->location.entry->related[0];
        player->location.related[1] = player->location.entry->related[1];
        player->location.related[2] = player->location.entry->related[2];
        player->location.x = ((int *)player->location.entry->unknown_00)[0];
        player->location.y = ((int *)player->location.entry->unknown_00)[1];
        player->location.z = ((int *)player->location.entry->unknown_00)[2];
        func_800709D4((void *)player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = original_kind;
    current->word_18 = -1;
    return result;
}

// FUNCTION: SBC1.BIN:0x8006D8BC
int func_8006D8BC(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
{
    VECTOR edge;
    VECTOR to_position;
    VECTOR cross;
    VECTOR world;
    SVECTOR local;
    int *normal;
    SVECTOR *vertices;
    BpSceneModelView *entry;
    GsDOBJ2 *mesh;
    BpModelObject *geometry;
    int edge_index;
    int collinear;
    int height;
    int hit;

    world = *position;
    entry = (BpSceneModelView *)D_800909E0 + surface_index;
    normal = surface->normal;
    vertices = &surface->offset;
    if (alternate == 0) {
        mesh = entry->objects[0].object;
        geometry = (BpModelObject *)mesh->tmd;
    } else {
        mesh = entry->objects[3].object;
        geometry = 0;
        if (mesh != 0) {
            geometry = (BpModelObject *)mesh->tmd;
        }
    }
    local.vx = world.vx - entry->position[0];
    local.vy = world.vy - entry->position[1];
    local.vz = world.vz - entry->position[2];

    edge_index = 0;
    if (surface_index == surface->surface) {
        VECTOR *edge_ptr;
        VECTOR *offset_ptr;
        VECTOR *cross_ptr;
        SVECTOR *vertex;

        /* Duplicate the first vertex to close the triangle. */
        vertices[3] = vertices[0];
        collinear = 3;
        edge_ptr = &edge;
        offset_ptr = &to_position;
        cross_ptr = &cross;
        vertex = vertices;
        edge.vy = 0;
        to_position.vy = 0;

check_edge:
        edge.vx = vertex[1].vx - vertex->vx;
        edge.vz = vertex[1].vz - vertex->vz;
        to_position.vx = local.vx - vertex->vx;
        to_position.vz = local.vz - vertex->vz;
        SBC_OUTER_PRODUCT(edge_ptr, offset_ptr, cross_ptr);
        if (cross.vy < 0) {
            goto check_polygon;
        }
        if (cross.vy == 0 && --collinear == 0) {
            goto check_polygon;
        }
        edge_index++;
        vertex++;
        if (edge_index < 3) {
            goto check_edge;
        }
    }

check_polygon:
    if (edge_index < 3) {
        if (geometry != 0) {
            hit = func_8006DBC0(geometry, &local, surface);
            if ((short)hit < 0) {
                surface_index = -1;
            }
        } else {
            hit = 0xFFFF;
            surface_index = -1;
        }
        height = (hit >> 16) + entry->position[1];
        surface->word_54 = (short)hit;
    } else {
        int ny = normal[1];
        int nx = normal[0];
        int nz = normal[2];

        ny = ny ? ny : 1;
        height = (nx * (vertices->vx - local.vx) + ny * vertices->vy +
                  nz * (vertices->vz - local.vz)) / ny;
        height += entry->position[1];
    }
    surface->surface = surface_index;
    *(VECTOR *)&surface->x = world;
    return surface->height = height;
}

// FUNCTION: SBC1.BIN:0x800710A4
int func_800710A4(SbcCoursePlayer *player, VECTOR *start, VECTOR *end, VECTOR *position,
                  int surface)
{
    VECTOR from_start;
    VECTOR from_end;
    SVECTOR movement;
    SVECTOR edge;
    VECTOR squared;
    VECTOR normal;
    int distance;
    int limit;
    int radius;
    int side;
    int result;
    int height;
    int max_height;
    int start_distance;
    /* Reuse the two scalars for lengths, projections and the response. */
    int scalar;
    int other_scalar;
    int line_distance;
    int secondary;
    int sound;

    memset_800449E8((unsigned char *)&edge, 0, sizeof(edge));
    edge.vx = end->vx - start->vx;
    edge.vy = 0;
    edge.vz = end->vz - start->vz;
    movement = edge;
    memset_800449E8((unsigned char *)&normal, 0, sizeof(normal));
    side = -1;
    sound = -1;
    normal.vx = movement.vz;
    normal.vy = 0;
    normal.vz = -movement.vx;
    result = 0;
    squared = normal;
    height = position->vy;
    secondary = ((BpBarrierPlayer *)player)->secondary;

    switch ((unsigned int)surface) {
    case 0x39:
        limit = 0x300;
        if (D_80090C44->selection == 9) {
            limit = 0x200;
            radius = 0x200;
            surface = 1;
        } else {
            radius = 0x100;
        }
        height -= 0xD00;
        break;
    case 0x3A:
        limit = 0x100;
        radius = 0x100;
        height -= 0xD00;
        if (D_80090C44->selection == 9) {
            surface = 1;
        }
        break;
    case 0x3B:
        limit = 0x600;
        radius = 0x300;
        height -= 0x2800;
        if (D_80090C44->selection == 9) {
            surface = 1;
        }
        break;
    case 0x3C:
        limit = 0x80;
        radius = 0x80;
        height -= 0xD00;
        break;
    default:
        return result;
    }

    max_height = start->vy;
    if (max_height < end->vy) {
        max_height = end->vy;
    }
    scalar = 0;
    if (max_height < height) {
        distance = limit + 1;
    } else {
        distance = squared.vx * (position->vx - start->vx)
                 + squared.vz * (position->vz - start->vz);
        if (distance < 0) {
            side = 1;
            distance = -distance;
        }
        __asm__ volatile (
            "lwc2 $9, 0(%0)\n\t"
            "lwc2 $10, 4(%0)\n\t"
            "lwc2 $11, 8(%0)\n\t"
            "nop\n\tnop\n\t"
            "cop2 0xA00428\n\t"
            "swc2 $25, 0(%0)\n\t"
            "swc2 $26, 4(%0)\n\t"
            "swc2 $27, 8(%0)"
            : : "r" (&squared) : "memory");
        scalar = SquareRoot0(squared.vx + squared.vz);
        if (scalar != 0) {
            distance /= scalar;
        }
    }

    if (distance <= limit && scalar != 0) {
        from_start.vx = position->vx - start->vx;
        from_start.vy = 0;
        from_start.vz = position->vz - start->vz;
        from_end.vx = position->vx - end->vx;
        from_end.vy = 0;
        from_end.vz = position->vz - end->vz;

        /* Equal projection signs put the point outside the movement segment. */
        scalar = movement.vx * from_start.vx + movement.vz * from_start.vz;
        other_scalar = movement.vx * from_end.vx + movement.vz * from_end.vz;
        line_distance = distance;
        if ((scalar > 0 && other_scalar > 0) || (scalar < 0 && other_scalar < 0)) {
            squared.vx = position->vx - end->vx;
            squared.vz = position->vz - end->vz;
            distance = squared.vx * (position->vx - end->vx)
                     + squared.vz * (position->vz - end->vz);
            distance = distance < 0 ? -distance : distance;
            __asm__ volatile (
                "lwc2 $9, 0(%0)\n\t"
                "lwc2 $10, 4(%0)\n\t"
                "lwc2 $11, 8(%0)\n\t"
                "nop\n\tnop\n\t"
                "cop2 0xA00428\n\t"
                "swc2 $25, 0(%0)\n\t"
                "swc2 $26, 4(%0)\n\t"
                "swc2 $27, 8(%0)"
                : : "r" (&squared) : "memory");
            scalar = SquareRoot0(squared.vx + squared.vz);
            if (scalar != 0) {
                distance /= scalar;
            }
        }

        if (distance <= limit) {
            squared.vx = position->vx - start->vx;
            squared.vz = position->vz - start->vz;
            start_distance = squared.vx * (position->vx - start->vx)
                           + squared.vz * (position->vz - start->vz);
            start_distance = start_distance < 0 ? -start_distance : start_distance;
            __asm__ volatile (
                "lwc2 $9, 0(%0)\n\t"
                "lwc2 $10, 4(%0)\n\t"
                "lwc2 $11, 8(%0)\n\t"
                "nop\n\tnop\n\t"
                "cop2 0xA00428\n\t"
                "swc2 $25, 0(%0)\n\t"
                "swc2 $26, 4(%0)\n\t"
                "swc2 $27, 8(%0)"
                : : "r" (&squared) : "memory");
            scalar = SquareRoot0(squared.vx + squared.vz);
            if (scalar != 0) {
                start_distance /= scalar;
            }

            /* Only respond when crossing into the radius from outside. */
            if (start_distance > radius && distance <= radius) {
                if (line_distance < radius / 4) {
                    result = -2;
                    edge.vy = 0;
                    edge.vx = movement.vz;
                    edge.vz = -movement.vx;
                    scalar = 0;
                } else {
                    result = -1;
                    edge.vy = 0;
                    scalar = (short)(movement.vz / 3);
                    other_scalar = -movement.vx / 3;
                    edge.vx = movement.vx + scalar * side;
                    edge.vz = movement.vz + other_scalar * side;
                    if (side < 0) {
                        edge.vx = -edge.vx;
                        edge.vz = -edge.vz;
                    }

                    /* Fold the angle into a quarter turn and convert to degrees. */
                    scalar = ratan2(radius - line_distance, radius);
                    scalar = scalar < 0 ? -scalar : scalar;
                    if (scalar <= 0x400) {
                        scalar = scalar * 90 / 1024 + 15;
                    } else {
                        scalar = (0x800 - scalar) * 90 / 1024 + 15;
                    }
                }
                if (surface != 0x3C) {
                    D_80090BF8 = scalar;
                    func_80071F58((void *)player, &movement, &edge, surface);
                    D_80090BF8 = 0;
                }
            } else if (start_distance > limit && D_80090C44->selection != 8) {
                sound = 0x1F;
            }
            if (sound >= 0 && secondary == 0) {
                func_80016860(sound, ((BpBarrierPlayer *)player)->volume);
            }
        }
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80074734
int func_80074734(BpPlayer *player)
{
    *(BpPlayerDataBlock *)D_80090C34 = *(BpPlayerDataBlock *)&player->unknown_0200[0xABC];
    return sizeof(BpPlayerDataBlock);
}

// FUNCTION: SBC1.BIN:0x80074784
int func_80074784(BpPlayer *player)
{
    BpPlayerDataBlock *snapshot = (BpPlayerDataBlock *)((unsigned char *)player + 0xCBC);

    *snapshot = *(BpPlayerDataBlock *)D_80090C34;
    return sizeof(*snapshot);
}

// FUNCTION: SBC1.BIN:0x800785E4
void func_800785E4(GsOT *ot, int *buffer, int distance)
{
    enum { INVALID_SXY = 0x7FFF7FFF, COLUMNS = 16 };
    MATRIX matrix;
    volatile MATRIX *translation;
    SVECTOR center;
    SVECTOR *pole;
    long ty, tz;
    unsigned long matrix_address;
    long projection = 0;
    BpRingScratch *scratch;
    long *screen;
    short *texture_x;
    unsigned short *texture_u;
    BpRingRenderState *state;
    GsOT_TAG *tag;
    long control;
    volatile void *transfer;
    SVECTOR *vertex;
    long *screen_out;
    volatile long *flag_out;
    long *flag;
    long *pole_flag;

    PushMatrix();
    if (distance > 0) {
        projection = ReadGeomScreen();
        GsSetProjection(distance);
    }

    /* Keep the camera rotation and remove its translation for the dome. */
    do {
        matrix = D_80058EE0;
        matrix.t[0] = matrix.t[1] = matrix.t[2] = 0;
        matrix_address = (unsigned long)&matrix;
    } while (0);
    /* Rejoin the address halves so GCC keeps one base for the GTE loads. */
    translation = (volatile MATRIX *)((matrix_address & 0xFFFF0000UL) |
                                      (unsigned short)matrix_address);
    /* Reuse the TRX temporary for FLAG. The clobbers reserve scratch registers. */
    transfer = translation;
    control = translation->t[0];
    ty = translation->t[1];
    __asm__ volatile ("ctc2 %1, $5" : "=r" (transfer) : "r" (control), "0" (transfer), "r" (&matrix)
                      : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
    tz = ((volatile MATRIX *)transfer)->t[2];
    __asm__ volatile ("ctc2 %0, $6" : : "r" (ty)
                      : "$12", "$13", "memory");
    __asm__ volatile ("ctc2 %0, $7" : : "r" (tz)
                      : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9",
                        "$10", "$11", "$12", "$13", "$14", "memory");

    /* Project the pole. Each RTPS runs while we prepare its packet or UVs. */
    do {
        center.vy = -4096;
        center.vx = center.vz = 0;
        pole = &center;
    } while (0);
    __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                      : "=r" (transfer) : "0" (pole), "m" (center)
                      : "memory");
    texture_x = ((BpRingScratch *)buffer)->texture_x;
    /* Keep the load address live through RTPS. Reserve a scratch output
       while preparing the ordering table and the FLAG destination. */
    do {
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x180001"
                          : "=r" (flag_out) : "r" (transfer) : "$2", "$3", "memory");
        tag = ot->org + ((1 << ot->length) - 1);
        scratch = buffer;
        screen = scratch->screen;
        texture_u = scratch->texture_u;
        state = &scratch->state;
        state->center = INVALID_SXY;
        state->tag = tag;
        state->next = D_80058ACC;
        pole_flag = &state->flag;
    } while (0);
    __asm__ volatile ("cfc2 %0, $31\n\tnop"
                      : "=r" (control), "=r" (transfer) : "1" (pole_flag) : "memory");
    *(volatile long *)transfer = control;
    /* Keep the original screen address and the GTE transfer copy in
       separate operands for each SWC2. Both addresses pass through unchanged. */
    if (state->flag >= 0) {
        screen_out = &state->center;
        __asm__ volatile ("swc2 $14, 0(%0)"
                          : "=r" (transfer), "=r" (screen_out)
                          : "0" (screen_out), "1" (screen_out) : "memory");
    }

    /* The fan defines the first ring of screen positions for the quad strips.
       Keep the transfer address live through each projection. The tied
       FLAG address passes through CFC2 unchanged for the C store. */
    state->vertex = 0;
    state->column = 0;
    do {
        vertex = D_8008FC78 + state->vertex;
        __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                          : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                          : "$2", "$14", "$15", "memory");
        screen[state->column] = INVALID_SXY;
        __asm__ volatile ("cop2 0x180001" : : "r" (transfer) : "memory");
        texture_x[state->column] = state->column * 47;
        texture_u[state->column] = texture_x[state->column] & 127;
        __asm__ volatile ("cfc2 %0, $31\n\tnop"
                          : "=r" (control), "=r" (transfer) : "1" (&state->flag) : "memory");
        *(volatile long *)transfer = control;
        if (state->flag >= 0) {
            screen_out = &screen[state->column];
            __asm__ volatile ("swc2 $14, 0(%0)"
                              : "=r" (transfer), "=r" (screen_out)
                              : "0" (screen_out), "1" (screen_out) : "memory");
        }
        if (state->column > 0 && state->center != INVALID_SXY &&
            screen[state->column] != INVALID_SXY &&
            screen[state->column - 1] != INVALID_SXY) {
            POLY_F3 *packet = (POLY_F3 *)state->next;
            state->next += sizeof(POLY_F3);
            state->triangle = packet;
            /* Copy the packed RGB word, then replace its last byte with the opcode. */
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8008FC7C;
            ((GsOT_TAG *)state->triangle)->num = 4;
            state->triangle->code = 0x20;
            *(long *)&state->triangle->x0 = state->center;
            *(long *)&state->triangle->x1 = screen[state->column];
            *(long *)&state->triangle->x2 = screen[state->column - 1];
            ((GsOT_TAG *)state->triangle)->p = state->tag->p;
            state->tag->p = (unsigned long)state->triangle;
        }
        state->vertex++;
        state->column++;
    } while (state->column < COLUMNS);
    if (state->center != INVALID_SXY && screen[0] != INVALID_SXY &&
        screen[COLUMNS - 1] != INVALID_SXY) {
        POLY_F3 *packet = (POLY_F3 *)state->next;
        state->next += sizeof(POLY_F3);
        state->triangle = packet;
        *(long *)&state->triangle->x0 = state->center;
        *(long *)&state->triangle->x1 = screen[0];
        *(long *)&state->triangle->x2 = screen[COLUMNS - 1];
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8008FC7C;
        ((GsOT_TAG *)state->triangle)->num = 4;
        state->triangle->code = 0x20;
        ((GsOT_TAG *)state->triangle)->p = state->tag->p;
        state->tag->p = (unsigned long)state->triangle;
    }

    /* Draw two flat rings. Update the previous row in place, one column
       behind the projection, keeping its first point for the closing quad. */
    state->row = 1;
    do {
        state->column = 0;
        do {
            vertex = D_8008FC78 + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8008FC7C;
            ((GsOT_TAG *)state->quad)->num = 5;
            state->quad->code = 0x28;
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=r" (control), "=r" (transfer) : "1" (&state->flag) : "memory");
            *(volatile long *)transfer = control;
            if (state->flag >= 0) {
                screen_out = &state->current;
                __asm__ volatile ("swc2 $14, 0(%0)"
                                  : "=r" (transfer), "=r" (screen_out)
                                  : "0" (screen_out), "1" (screen_out) : "memory");
            }
            if (state->column == 0) {
                state->first = screen[0];
            } else {
                if (state->current != INVALID_SXY && state->previous != INVALID_SXY &&
                    screen[state->column] != INVALID_SXY &&
                    screen[state->column - 1] != INVALID_SXY) {
                    state->next += sizeof(POLY_F4);
                    *(long *)&state->quad->x0 = state->previous;
                    *(long *)&state->quad->x1 = state->current;
                    *(long *)&state->quad->x2 = screen[state->column - 1];
                    *(long *)&state->quad->x3 = screen[state->column];
                    ((GsOT_TAG *)state->quad)->p = state->tag->p;
                    state->tag->p = (unsigned long)state->quad;
                }
                screen[state->column - 1] = state->previous;
            }
            state->previous = state->current;
            state->vertex++;
            state->column++;
        } while (state->column < COLUMNS);
        if (screen[COLUMNS - 1] != INVALID_SXY && state->first != INVALID_SXY &&
            state->previous != INVALID_SXY && screen[0] != INVALID_SXY) {
            POLY_F4 *packet = (POLY_F4 *)state->next;
            state->next += sizeof(POLY_F4);
            state->quad = packet;
            *(long *)&state->quad->x0 = screen[COLUMNS - 1];
            *(long *)&state->quad->x1 = state->first;
            *(long *)&state->quad->x2 = state->previous;
            *(long *)&state->quad->x3 = screen[0];
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8008FC7C;
            ((GsOT_TAG *)state->quad)->num = 5;
            state->quad->code = 0x28;
            ((GsOT_TAG *)state->quad)->p = state->tag->p;
            state->tag->p = (unsigned long)state->quad;
        }
        screen[COLUMNS - 1] = state->previous;
        state->row++;
    } while (state->row < 3);

    /* Six textured rings use the same wraparound strip order. */
    state->v_start = 0;
    state->row = 1;
    do {
        state->column = 0;
        state->v_end = ((state->row + 1) * 255) / 7;
        do {
            vertex = D_8008FC78 + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->textured = (POLY_FT4 *)state->next;
            __asm__ volatile ("cop2 0x180001" : "=r" (flag) : "r" (transfer) : "memory");
            ((GsOT_TAG *)state->textured)->num = 9;
            state->textured->code = 0x2C;
            state->textured->clut = 0x7FF0;
            do {
                flag = &state->flag;
                state->current = INVALID_SXY;
            } while (0);
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=r" (control), "=r" (transfer) : "1" (flag) : "memory");
            *(volatile long *)transfer = control;
            if (state->flag >= 0) {
                screen_out = &state->current;
                __asm__ volatile ("swc2 $14, 0(%0)"
                                  : "=r" (transfer), "=r" (screen_out)
                                  : "0" (screen_out), "1" (screen_out) : "memory");
            }
            if (state->column == 0) {
                state->first = screen[0];
            } else {
                if (state->previous != INVALID_SXY && state->current != INVALID_SXY &&
                    screen[state->column - 1] != INVALID_SXY &&
                    screen[state->column] != INVALID_SXY) {
                    state->next += sizeof(POLY_FT4);
                    state->textured->r0 = state->textured->g0 = state->textured->b0 = 128;
                    state->textured->tpage =
                        ((((texture_x[state->column - 1] >> 1) + 640) & 0x3C0) >> 6) | 128;
                    state->textured->u0 = state->textured->u2 = texture_u[state->column - 1];
                    state->textured->v0 = state->textured->v1 = state->v_start;
                    state->textured->u1 = state->textured->u3 =
                        texture_u[state->column - 1]
                        + texture_x[state->column] - texture_x[state->column - 1];
                    state->textured->v2 = state->textured->v3 = state->v_end;
                    *(long *)&state->textured->x0 = screen[state->column - 1];
                    *(long *)&state->textured->x1 = screen[state->column];
                    *(long *)&state->textured->x2 = state->previous;
                    *(long *)&state->textured->x3 = state->current;
                    ((GsOT_TAG *)state->textured)->p = state->tag->p;
                    state->tag->p = (unsigned long)state->textured;
                }
                screen[state->column - 1] = state->previous;
            }
            state->previous = state->current;
            state->vertex++;
            state->column++;
        } while (state->column < COLUMNS);
        if (screen[COLUMNS - 1] != INVALID_SXY && state->first != INVALID_SXY &&
            state->previous != INVALID_SXY && screen[0] != INVALID_SXY) {
            POLY_FT4 *packet = (POLY_FT4 *)state->next;
            state->next += sizeof(POLY_FT4);
            state->textured = packet;
            ((GsOT_TAG *)state->textured)->num = 9;
            state->textured->code = 0x2C;
            state->textured->r0 = state->textured->g0 = state->textured->b0 = 128;
            state->textured->tpage =
                ((((texture_x[COLUMNS - 1] >> 1) + 640) & 0x3C0) >> 6) | 128;
            state->textured->clut = 0x7FF0;
            state->textured->u0 = state->textured->u2 = texture_u[COLUMNS - 1];
            state->textured->v0 = state->textured->v1 = state->v_start;
            state->textured->u1 = state->textured->u3 =
                texture_u[COLUMNS - 1] + (0xFF - (unsigned char)texture_x[COLUMNS - 1]);
            state->textured->v2 = state->textured->v3 = state->v_end;
            *(long *)&state->textured->x0 = screen[COLUMNS - 1];
            *(long *)&state->textured->x1 = state->first;
            *(long *)&state->textured->x2 = state->previous;
            *(long *)&state->textured->x3 = screen[0];
            ((GsOT_TAG *)state->textured)->p = state->tag->p;
            state->tag->p = (unsigned long)state->textured;
        }
        screen[COLUMNS - 1] = state->previous;
        state->v_start = state->v_end;
        state->row++;
    } while (state->row < 7);

    D_80058ACC = state->next;
    if (projection > 0) {
        GsSetProjection(projection);
    }
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x800792BC
void func_800792BC(GsOT *ot, int x, int y, int z, int one, int *scratch, int different)
{
    BpPointScratch *work;
    BpRandomPoint *point;
    MATRIX matrix;
    volatile MATRIX *source;
    unsigned long matrix_address;
    long gte_value;
    unsigned long gte_input;
    long component;
    volatile void *base;
    PACKET *cursor;
    unsigned long length;
    unsigned long shift;

    PushMatrix();
    matrix = D_80058EE0;
    do {
        matrix.t[0] = matrix.t[1] = matrix.t[2] = 0;
        matrix_address = (unsigned long)&matrix;
    } while (0);
    /* Rejoin the address halves to keep a common base for the three GTE loads.
     * The tied operands and clobbers reserve the transfer scratch registers. */
    source = (volatile MATRIX *)((matrix_address & 0xFFFF0000UL) |
                                (unsigned short)matrix_address);
    base = source;
    gte_value = source->t[0];
    component = source->t[1];
    __asm__ volatile ("ctc2 %1, $5"
                      : "=r"(base) : "r"(gte_value), "0"(base), "r"(&matrix)
                      : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
    gte_input = ((volatile MATRIX *)base)->t[2];
    __asm__ volatile ("ctc2 %0, $6\n\tctc2 %1, $7"
                      : : "r"(component), "r"(gte_input)
                      : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13",
                        "memory");

    work = scratch;
    do {
        length = ot->length;
        cursor = D_80058ACC;
    } while (0);
    shift = 12;
    work->delta.vx = x;
    work->delta.vy = y;
    work->delta.vz = z;
    do {
        work->depth_shift = shift - length;
        work->packets = cursor;
        ((PrimitiveTag *)&work->draw_mode)->length = 1;
    } while (0);
    work->draw_mode.code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
        0xE1000820 : 0xE1000220;

    point = D_80090BF0;
    for (work->index = 0; work->index < D_800909E8; work->index++, point++) {
        DR_TPAGE *page;

        point->position.vx -= work->delta.vx * 8;
        point->position.vy -= work->delta.vy * 8;
        if (!different)
            point->position.vy += 200;
        point->position.vz -= work->delta.vz * 8;

        /* Convert the point from four fractional bits and pack X and Y for RTPS. */
        do {
            unsigned long address = (unsigned long)&point->position;

            base = (SVECTOR *)((address & 0xFFFF0000UL) | (unsigned short)address);

            gte_value = 0xFFFF0000;
            component = ((const SVECTOR *)base)->vy;
            gte_input = ((const SVECTOR *)base)->vx;
            component = (unsigned long)component << 12;
            component &= gte_value;

            /* Packed Y has a zero low half. Its complement supplies the X mask. */
            gte_input = (signed short)gte_input;
            gte_value = (unsigned short)~component;
            gte_input = (long)gte_input >> 4;
            gte_input &= gte_value;
            gte_input |= component;

            component = ((const SVECTOR *)base)->vz;
            __asm__ volatile ("mtc2 %2, $0"
                              : "=r"(component), "=r"(base)
                              : "r"(gte_input), "0"(component), "1"(base));
            component >>= 4;
            __asm__ volatile ("mtc2 %0, $1"
                              : : "r"(component), "r"(base), "r"(gte_value) : "memory");
        } while (0);
        work->line = (LINE_G2 *)work->packets;
        __asm__ volatile ("cop2 0x180001" : : : "memory"); /* RTPS */
        ((PrimitiveTag *)work->line)->length = 4;
        work->line->code = 0x52;
        work->line->r0 = work->line->g0 = work->line->b0 = 0;

        /* Carry the destination through the transfer and its delay slot. */
        do {
            __asm__ volatile ("cfc2 %1, $31\n\tnop"
                              : "=r"(base), "=r"(gte_value) : "0"(&work->flags)
                              : "memory");
            *(volatile long *)base = gte_value;
        } while (0);
        if (work->flags >= 0) {
            BpEffectScreen *screen = &work->screen;
            /* The transfer uses a separate copy of the screen address. */
            __asm__ volatile ("swc2 $14, 0(%0)"
                              : "=r"(base), "=r"(screen) : "0"(&work->screen), "1"(&work->screen)
                              : "memory");
            if (point->previous_screen.packed != 0x7FFF7FFF &&
                abs(point->previous_screen.position.vx - work->screen.position.vx) < 128 &&
                abs(point->previous_screen.position.vy - work->screen.position.vy) < 128) {
                /* Commit SZ3 / 4 before advancing the packet cursor. */
                do {
                    __asm__ volatile ("mfc2 %1, $19\n\tnop"
                                      : "=r"(base), "=r"(gte_value) : "0"(&work->depth)
                                      : "memory");
                    gte_value >>= 2;
                    *(volatile long *)base = gte_value;
                } while (0);
                work->packets += sizeof(LINE_G2);
                *(unsigned int *)&work->line->x0 = point->previous_screen.packed;
                *(unsigned int *)&work->line->x1 = work->screen.packed;
                work->line->r1 = work->line->g1 = work->line->b1 = ~(work->depth >> 2);
                page = (DR_TPAGE *)work->packets;
                work->packets += sizeof(DR_TPAGE);
                work->page = page;
                *work->page = work->draw_mode;
                work->tag = &ot->org[work->depth >> work->depth_shift];
                ((PrimitiveTag *)work->line)->address = work->tag->p;
                work->tag->p = (unsigned long)work->line;
                ((PrimitiveTag *)work->page)->address = work->tag->p;
                work->tag->p = (unsigned long)work->page;
            }
            if (!different)
                point->previous_screen = work->screen;
        } else {
            point->previous_screen.packed = 0x7FFF7FFF;
        }
        if (different) {
            point->position.vx += work->delta.vx * 8;
            point->position.vy += work->delta.vy * 8;
            point->position.vz += work->delta.vz * 8;
        }
    }
    D_80058ACC = work->packets;
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x80079C80
void func_80079C80(GsOT *ot, void *effects, GsCOORDINATE2 *transform)
{
    BpEffects *trail = effects;
    GsCOORDINATE2 *coordinate = transform;
    MATRIX matrix;
    DVECTOR screen;
    SVECTOR position;
    long depth;
    void *transfer;
    long sz;
    int i;
    int cutoff;
    int cursor;
    int first, second;
    int step;
    long height, width;
    int scale;
    long bucket;
    long half_width;
    POLY_FT4 *polygon;

    PushMatrix();
    GsGetLs(coordinate, &matrix);
    SetRotMatrix(&D_80058EE0);
    SetTransMatrix(&matrix);
    cutoff = (trail->count * 2) / 3;
    polygon = (POLY_FT4 *)D_80058ACC;

    for (i = 0; i < trail->count - 1; i++) {
        cursor = trail->value_08;
        first = (cursor + i + 1) % trail->count;
        second = (cursor + i + 2) % trail->count;
        if (trail->entries[first].value_10 > 0) {
            long scratch0, scratch1;
            DVECTOR *screen_address, *dest;

            /* Odd cursor positions draw halfway between consecutive samples. */
            if (cursor & 1) {
                position.vx = (trail->entries[first].position.vx +
                               trail->entries[second].position.vx) / 2;
                position.vy = (trail->entries[first].position.vy +
                               trail->entries[second].position.vy) / 2;
                position.vz = (trail->entries[first].position.vz +
                               trail->entries[second].position.vz) / 2;
                step = i * 2 + 1;
            } else {
                position = trail->entries[first].position;
                step = i * 2;
            }

            /* The tied address and scratch outputs constrain register
             * allocation around RTPS. Packet setup fills the delay. */
            __asm__ volatile (
                "lwc2 $0, 0(%0)\n\t"
                "lwc2 $1, 4(%0)"
                : "=r" (transfer) : "0" (&position)
                : "memory");
            __asm__ volatile (
                "nop\n\t"
                "nop\n\t"
                "cop2 0x180001"
                : "=r" (sz), "=r" (transfer), "=r" (scratch0), "=r" (scratch1)
                : "1" (transfer), "m" (*(SVECTOR *)transfer)
                : "$2", "$3", "$4", "$5", "$6", "$8", "$9", "$11",
                  "$14", "$15", "$24", "$25", "memory");
            do {
                ((GsOT_TAG *)polygon)->num = 9;
                polygon->code = 0x2E;
                polygon->u0 = 0;
                polygon->v0 = 0xBC;
                polygon->u1 = 0x3F;
                polygon->v1 = 0xBC;
                polygon->u2 = 0;
                polygon->v2 = 0xFB;
                polygon->u3 = 0x3F;
                polygon->v3 = 0xFB;
                dest = &screen;
            } while (0);

            /* Keep both the screen address and its GTE transfer copy. */
            __asm__ volatile ("swc2 $14, 0(%0)"
                              : "=r" (transfer), "=r" (screen_address)
                              : "0" (dest), "1" (dest)
                              : "memory");
            __asm__ volatile ("mfc2 %1, $19\n\tnop"
                              : "=r" (transfer), "=r" (sz) : "0" (&depth)
                              : "memory");
            sz >>= 2;
            *(long *)transfer = sz;

            if (depth > 100) {
                if (i < cutoff) {
                    height = ReadGeomScreen();
                    height = ((step + 2) * 80 / (trail->count - cutoff)) * height / depth / 4;
                } else {
                    height = ReadGeomScreen();
                    height = (((trail->count * 2 - step) * 50 / cutoff) + 120) * height / depth / 4;
                }
                width = ReadGeomScreen();
                width = ((trail->count * 2 - step) * 35 + 120) * width / depth / 4;

                /* Scale follows the loop index, independent of the ring cursor. */
                scale = trail->entries[i].value_10;
                width = (width * scale) >> 8;
                height = (height * scale) >> 8;
                half_width = width / 2;

                polygon->x0 = screen.vx - half_width;
                polygon->y0 = screen.vy - height;
                polygon->x1 = screen.vx - half_width + width;
                polygon->y1 = screen.vy - height;
                polygon->x2 = screen.vx - half_width;
                polygon->y2 = screen.vy;
                polygon->x3 = screen.vx - half_width + width;
                polygon->y3 = screen.vy;
                polygon->r0 = polygon->g0 = polygon->b0 = 0x40;
                polygon->clut = 0x7435;
                polygon->tpage = 0x36;

                bucket = depth >> 4;
                ((GsOT_TAG *)polygon)->p = ot->org[bucket].p;
                ot->org[bucket].p = (unsigned long)polygon;
                polygon++;
            }
        }
    }

    D_80058ACC = (PACKET *)polygon;
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x8007BF20
POLY_FT4 *func_8007BF20(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
{
    int delay = 8;
    int scale;
    int x;
    int width, height;
    int offset_x, offset_y;
    int bounds[4]; /* Reserved local quad workspace; no surviving accesses. */
    POLY_FT4 *polygon;

    scale = frame - delay;
    if (scale >= 0) {
        if (scale < 6) {
            int remaining = 6 - scale;
            offset_y = remaining * remaining * 2;
            scale = remaining * 6 + 8;
            width = (scale * 24) >> 3;
            height = (scale * 16) >> 3;
            offset_x = remaining * remaining * 4;
        } else {
            scale = 8;
            offset_y = 0;
            width = 24;
            height = 16;
            offset_x = 0;
        }
        polygon = packet++;
        ((PrimitiveTag *)polygon)->length = 9;
        polygon->code = 0x2c;
        polygon->x0 = polygon->x2 = (offset_x += 24) - width / 2;
        polygon->x1 = polygon->x3 = (width + 1) / 2 + offset_x;
        polygon->y0 = polygon->y1 = (offset_y -= 24) - (height >> 1);
        offset_y = (short)((height + 1) / 2 + offset_y);
        polygon->y2 = polygon->y3 = offset_y;
        polygon->u0 = polygon->u2 = 0x90;
        polygon->u1 = polygon->u3 = 0xa8;
        polygon->v0 = polygon->v1 = 0x2c;
        polygon->v2 = polygon->v3 = 0x3c;
        if (scale > 8) {
            polygon->u1--;
            polygon->u3--;
            polygon->v2--;
            polygon->v3--;
        }
        polygon->clut = 0x7332;
        polygon->tpage = 0x36;
        polygon->r0 = polygon->g0 = polygon->b0 = 128;
        polygon->code |= 2;
        ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
    }
    x = 6;
    do {
        delay -= 2;
        scale = frame - delay;
        if (scale >= 0) {
            if (scale < 6) {
                int remaining = 6 - scale;
                offset_y = remaining * remaining * 2;
                scale = remaining * 6 + 8;
                width = (scale * 12) >> 3;
                height = (scale * 16) >> 3;
                offset_x = x * offset_y / 12;
            } else {
                scale = 8;
                offset_y = 0;
                width = 12;
                height = 16;
                offset_x = 0;
            }
            polygon = packet++;
            ((PrimitiveTag *)polygon)->length = 9;
            polygon->code = 0x2c;
            polygon->x0 = polygon->x2 = x - width / 2 + offset_x;
            polygon->x1 = polygon->x3 = x + (width + 1) / 2 + offset_x;
            polygon->y0 = polygon->y1 = (offset_y -= 24) - (height >> 1);
            height = (height + 1) / 2 + offset_y;
            polygon->y2 = polygon->y3 = height;
            offset_x = (value % 10) * 12;
            offset_y = offset_x + 128;
            polygon->u0 = polygon->u2 = offset_y;
            offset_y = offset_x + 140;
            polygon->u1 = polygon->u3 = offset_y;
            polygon->v0 = polygon->v1 = 0xb0;
            polygon->v2 = polygon->v3 = 0xc0;
            if (scale > 8) {
                polygon->u1--;
                polygon->u3--;
                polygon->v2--;
                polygon->v3--;
            }
            polygon->clut = 0x7332;
            polygon->tpage = 0x36;
            polygon->r0 = polygon->g0 = polygon->b0 = 128;
            ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
        }
        value /= 10;
        x -= 12;
    } while (value > 0);
    return packet;
}


// FUNCTION: SBC1.BIN:0x800809D4
PACKET *func_800809D4(GsOT_TAG *tag, PACKET *cursor, int *values, int offset, int frame)
{
    OmtScoreTextures textures = D_8008BB78;
    OmtResultColors colors = D_8008BBB4;
    int i;
    int phase;
    int x;
    int *value;

    i = 5;
    phase = frame - 15;
    value = values + 5;
    x = offset + 95;
    do {
        cursor = func_80080C10(tag, cursor, x, -24, *value, phase);
        phase += 3;
        value--;
        x -= 48;
        i--;
    } while (i >= 0);
    do {
        for (i = 0; i < 6; i++) {
            cursor = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
                (unsigned long *)tag, (SPRT *)cursor, i * 48 - 137 + offset, -46,
                &textures.entries[i], &colors.entries[1], 0);
            cursor = (PACKET *)func_80012B6C((unsigned long *)tag, (DR_TPAGE *)cursor,
                                              textures.entries[i].tpage);
        }
    } while (0);
    return ((PACKET *(*)(unsigned long *, PACKET *, int, int, int, int, int, CVECTOR *, unsigned int, unsigned int))func_8001DFCC)((unsigned long *)tag, cursor,
                    offset - 145, -48, 290, 34, 2, &colors.entries[0], 128, 128);
}

// FUNCTION: SBC1.BIN:0x80080C10
PACKET *func_80080C10(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                     int value, int frame)
{
    int digits[4];
    SpriteTexture digit_texture = D_8008BBBC;
    SpriteTexture suffix_texture = D_8008BBC8;
    OmtResultColors colors = D_8008BBD4;
    int i;
    int elapsed;
    int draw_x;
    int base_x;

    digits[3] = value % 10;
    i = 2;
    do {
        value /= 10;
        if (value > 0) {
            digits[i] = value % 10;
        } else {
            digits[i] = -1;
        }
        i--;
    } while (i >= 0);
    base_x = x + 4;
    for (i = 4; i >= 0; i--) {
        elapsed = frame - i;
        draw_x = base_x + i * 8;
        if (elapsed >= 0) {
            if (i < 4) {
                if (digits[i] < 0) {
                    continue;
                }
                digit_texture.u = digits[i] << 3;
                if (elapsed < 6) {
                    cursor = (PACKET *)func_80013340(
                        (unsigned long *)tag, (POLY_FT4 *)cursor, &digit_texture,
                        draw_x, y, 0, (6 - elapsed) * 368, &colors.entries[0]);
                } else {
                    cursor = (PACKET *)func_80013340(
                        (unsigned long *)tag, (POLY_FT4 *)cursor, &digit_texture,
                        draw_x, y, 0, 256, &colors.entries[0]);
                }
            } else {
                if (elapsed < 6) {
                    cursor = (PACKET *)func_80013340(
                        (unsigned long *)tag, (POLY_FT4 *)cursor, &suffix_texture,
                        draw_x + 5, y, 0, (6 - elapsed) * 256, &colors.entries[1]);
                } else {
                    cursor = (PACKET *)func_80013340(
                        (unsigned long *)tag, (POLY_FT4 *)cursor, &suffix_texture,
                        draw_x + 5, y, 0, 256, &colors.entries[1]);
                }
            }
        }
    }
    return cursor;
}

// FUNCTION: SBC1.BIN:0x80084854
PACKET *func_80084854(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
                      int count, int shift, GsOT *ot, u_long *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    DVECTOR p0, p1, p2;
    long dp;
    long flag;
    long depth, z0, z1, z2, area;
    TMD_P_TNF3 *face;
    SVECTOR *v0, *v1, *v2;
    GsOT_TAG *tag;
    int result;
    long n;
    int i;

    for (; count != 0; count--, faces++) {
        face = faces;
        v0 = &vertices[face->v0];
        v1 = &vertices[face->v1];
        v2 = &vertices[face->v2];
        color.r = face->color.r;
        color.g = face->color.g;
        color.b = face->color.g; /* The source green byte is read twice. */
        color.cd = 0x24;

        /* Project into the space later occupied by the subdivision parameters. */
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\t"
            "lwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\t"
            "lwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\t"
            "lwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r" (v0), "r" (v1), "r" (v2) : "memory");
        __asm__ volatile (
            "swc2 $12, 0(%0)\n\t"
            "swc2 $13, 0(%1)\n\t"
            "swc2 $14, 0(%2)"
            : : "r" (&((BpGT3Scratch *)scratch)->screen[0]),
                "r" (&((BpGT3Scratch *)scratch)->screen[1]),
                "r" (&((BpGT3Scratch *)scratch)->screen[2]) : "memory");
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&dp) : "memory");
        {
            volatile long *flag_out = &flag;
            long long status;

            /* Keep the pointer live through the transfer delay.
             * Only the low word of the register pair receives FLAG. */
            __asm__ volatile ("cfc2 %L0, $31\n\tnop"
                              : "=&r"(status), "=r"(flag_out) : "1"(flag_out)
                              : "$3", "$4", "$6", "$8", "$10", "memory");
            *flag_out = (long)status;
        }
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D");
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&depth) : "memory");
        __asm__ volatile (
            "swc2 $17, 0(%0)\n\t"
            "swc2 $18, 0(%1)\n\t"
            "swc2 $19, 0(%2)"
            : : "r" (&z0), "r" (&z1), "r" (&z2) : "memory");

        if (depth < D_800909E4)
            continue;

        if (flag >= 0)
            result = func_800846A8(&((BpGT3Scratch *)scratch)->screen[0],
                                    &((BpGT3Scratch *)scratch)->screen[1],
                                    &((BpGT3Scratch *)scratch)->screen[2]);
        if (flag >= 0 && result == -1) {
            __asm__ volatile (
                "mtc2 %0, $12\n\t"
                "mtc2 %2, $14\n\t"
                "mtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (*(long *)&((BpGT3Scratch *)scratch)->screen[0]),
                    "r" (*(long *)&((BpGT3Scratch *)scratch)->screen[1]),
                    "r" (*(long *)&((BpGT3Scratch *)scratch)->screen[2]));
            __asm__ volatile ("swc2 $24, 0(%0)" : : "r" (&area) : "memory");
            if (area <= 0)
                continue;

            depth >>= shift;
            tag = &ot->org[depth];
            if (D_8005AB58) {
                /* Save the projections before reusing the workspace. */
                p0 = ((BpGT3Scratch *)scratch)->screen[0];
                p1 = ((BpGT3Scratch *)scratch)->screen[1];
                p2 = ((BpGT3Scratch *)scratch)->screen[2];
                BpSetupTNF3Division(&((BpGT3Scratch *)scratch)->division, face, &color, tag);
                BP_TNF3_VERTEX(scratch, 0).v = *v0;
                BP_TNF3_VERTEX(scratch, 0).uv = *(long *)&face->uv0;
                BP_TNF3_VERTEX(scratch, 0).rgb = color;
                BP_TNF3_VERTEX(scratch, 0).sxy = p0;
                BP_TNF3_VERTEX(scratch, 0).z = z0;
                BP_TNF3_VERTEX(scratch, 1).v = *v1;
                BP_TNF3_VERTEX(scratch, 1).uv = *(long *)&face->uv1;
                BP_TNF3_VERTEX(scratch, 1).rgb = color;
                BP_TNF3_VERTEX(scratch, 1).sxy = p1;
                BP_TNF3_VERTEX(scratch, 1).z = z1;
                BP_TNF3_VERTEX(scratch, 2).v = *v2;
                BP_TNF3_VERTEX(scratch, 2).uv = *(long *)&face->uv2;
                BP_TNF3_VERTEX(scratch, 2).rgb = color;
                BP_TNF3_VERTEX(scratch, 2).sxy = p2;
                BP_TNF3_VERTEX(scratch, 2).z = z2;
                packet = (PACKET *)RCpolyFT3((POLY_FT3 *)packet,
                                              (DIVPOLYGON3 *)&((BpGT3Scratch *)scratch)->division);
            } else {
                POLY_FT3 *poly = (POLY_FT3 *)packet;

                SetPolyFT3(poly);
                *(CVECTOR *)&poly->r0 = color;
                poly->tpage = face->tpage;
                poly->clut = face->clut;
                *(long *)&poly->x0 = *(long *)&((BpGT3Scratch *)scratch)->screen[0];
                *(long *)&poly->x1 = *(long *)&((BpGT3Scratch *)scratch)->screen[1];
                *(long *)&poly->x2 = *(long *)&((BpGT3Scratch *)scratch)->screen[2];
                *(short *)&poly->u0 = face->uv0;
                *(short *)&poly->u1 = face->uv1;
                *(short *)&poly->u2 = face->uv2;
                poly->code = 0x24;
                ((GsOT_TAG *)packet)->p = tag->p;
                tag->p = (u_long)packet;
                packet += sizeof(*poly);
            }
            continue;
        }

        /* Oversized projections need clipping. For GTE errors, test the screen edges first. */
        if (flag >= 0)
            result = -1;
        else
            result = BpTriangleNeedsClip(((BpGT3Scratch *)scratch)->screen);
        if (result != -1)
            continue;

        n = Clip3FTP(v0, v1, v2, &face->uv0, &face->uv1, &face->uv2, clipped);
        if (n < 3)
            continue;
        __asm__ volatile (
            "mtc2 %0, $12\n\t"
            "mtc2 %2, $14\n\t"
            "mtc2 %1, $13\n\t"
            "nop\n\tnop\n\tcop2 0x1400006"
            : : "r" (*(long *)&clipped[0]->sxy), "r" (*(long *)&clipped[1]->sxy),
                "r" (*(long *)&clipped[2]->sxy));
        __asm__ volatile ("swc2 $24, 0(%0)" : : "r" (&area) : "memory");
        if (area <= 0)
            continue;

        depth >>= shift;
        tag = &ot->org[depth];
        if (D_8005AB58) {
            for (i = 1; i < n - 1; i++) {
                BpSetupTNF3Division(&((BpGT3Scratch *)scratch)->division, face, &color, tag);
                BP_TNF3_VERTEX(scratch, 0).v = clipped[i]->v;
                BP_TNF3_VERTEX(scratch, 0).uv = *(long *)&clipped[i]->txuv;
                BP_TNF3_VERTEX(scratch, 0).rgb = color;
                BP_TNF3_VERTEX(scratch, 0).sxy = clipped[i]->sxy;
                BP_TNF3_VERTEX(scratch, 0).z = clipped[i]->sxyz.vz;
                BP_TNF3_VERTEX(scratch, 1).v = clipped[i + 1]->v;
                BP_TNF3_VERTEX(scratch, 1).uv = *(long *)&clipped[i + 1]->txuv;
                BP_TNF3_VERTEX(scratch, 1).rgb = color;
                BP_TNF3_VERTEX(scratch, 1).sxy = clipped[i + 1]->sxy;
                BP_TNF3_VERTEX(scratch, 1).z = clipped[i + 1]->sxyz.vz;
                BP_TNF3_VERTEX(scratch, 2).v = clipped[0]->v;
                BP_TNF3_VERTEX(scratch, 2).uv = *(long *)&clipped[0]->txuv;
                BP_TNF3_VERTEX(scratch, 2).rgb = color;
                BP_TNF3_VERTEX(scratch, 2).sxy = clipped[0]->sxy;
                BP_TNF3_VERTEX(scratch, 2).z = clipped[0]->sxyz.vz;
                packet = (PACKET *)RCpolyFT3((POLY_FT3 *)packet,
                                              (DIVPOLYGON3 *)&((BpGT3Scratch *)scratch)->division);
            }
        } else {
            for (i = 1; i < n - 1; i++) {
                if (i < n - 2) {
                    POLY_FT4 *poly = (POLY_FT4 *)packet;

                    SetPolyFT4(poly);
                    poly->tpage = face->tpage;
                    poly->clut = face->clut;
                    *(long *)&poly->x0 = *(long *)&clipped[i]->sxy;
                    *(short *)&poly->u0 = clipped[i]->txuv;
                    *(long *)&poly->x1 = *(long *)&clipped[i + 1]->sxy;
                    *(short *)&poly->u1 = clipped[i + 1]->txuv;
                    *(long *)&poly->x2 = *(long *)&clipped[0]->sxy;
                    *(short *)&poly->u2 = clipped[0]->txuv;
                    *(long *)&poly->x3 = *(long *)&clipped[i + 2]->sxy;
                    *(short *)&poly->u3 = clipped[i + 2]->txuv;
                    *(long *)&poly->r0 = *(long *)&color;
                    poly->code = 0x2C;
                    packet += sizeof(*poly);
                    i++;
                } else {
                    POLY_FT3 *poly = (POLY_FT3 *)packet;

                    SetPolyFT3(poly);
                    poly->tpage = face->tpage;
                    poly->clut = face->clut;
                    *(long *)&poly->x0 = *(long *)&clipped[i]->sxy;
                    *(short *)&poly->u0 = clipped[i]->txuv;
                    *(long *)&poly->x1 = *(long *)&clipped[i + 1]->sxy;
                    *(short *)&poly->u1 = clipped[i + 1]->txuv;
                    *(long *)&poly->x2 = *(long *)&clipped[0]->sxy;
                    *(short *)&poly->u2 = clipped[0]->txuv;
                    *(long *)&poly->r0 = *(long *)&color;
                    poly->code = 0x24;
                    packet += sizeof(*poly);
                }
                /* The clipped path links the cursor after advancing it. */
                ((GsOT_TAG *)packet)->p = tag->p;
                tag->p = (u_long)packet;
            }
        }
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x80085378
PACKET *func_80085378(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
                      int count, int shift, GsOT *ot, u_long *workspace)
{
    POLY_GT3 *packet = (POLY_GT3 *)cursor;
    BpGT3Scratch *scratch = (BpGT3Scratch *)workspace;
    EVECTOR *clipped[20];
    CVECTOR color;
    DVECTOR sxy0, sxy1, sxy2;
    long dp, flags;
    long otz, sz0, sz1, sz2, area;
    SVECTOR *v0, *v1, *v2;
    GsOT_TAG *bucket;
    int result;
    BpUnlitGT3Primitive *triangle, *current;
    short first, second, third;
    int i;
    long n;

    for (; count != 0; count--, primitive = (TMD_P_TNG3 *)((BpUnlitGT3Primitive *)primitive + 1)) {
        triangle = (BpUnlitGT3Primitive *)primitive;
        current = triangle;
        v0 = &vertices[triangle->v0];
        v1 = &vertices[triangle->v1];
        v2 = &vertices[triangle->v2];
        color.r = 128;
        color.g = 128;
        color.b = 128;
        color.cd = 0x34;

        /* RTPT projects the three vertices into the shared scratch buffer. */
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\t"
            "lwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\t"
            "lwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\t"
            "lwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r" (v0), "r" (v1), "r" (v2) : "memory");
        __asm__ volatile (
            "swc2 $12, 0(%0)\n\t"
            "swc2 $13, 0(%1)\n\t"
            "swc2 $14, 0(%2)"
            : : "r" (&scratch->screen[0]), "r" (&scratch->screen[1]),
                "r" (&scratch->screen[2]) : "memory");
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&dp) : "memory");
        {
            volatile long *dest = &flags;
            long status;

            /* Keep the FLAG address live through the transfer delay.
             * Conservative clobbers preserve the original t4 scratch choice. */
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=&r"(status), "=r"(dest) : "1"(dest)
                              : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
            *dest = status;
        }
        /* AVSZ3 supplies the ordering depth. Save each vertex depth as well. */
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D" : : : "memory");
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&otz) : "memory");
        __asm__ volatile (
            "swc2 $17, 0(%0)\n\t"
            "swc2 $18, 0(%1)\n\t"
            "swc2 $19, 0(%2)"
            : : "r" (&sz0), "r" (&sz1), "r" (&sz2) : "memory");

        if (otz < D_800909E4) continue;
        if (flags >= 0) {
            result = func_800846A8(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
        }
        if (flags >= 0) {
            if (result == -1) {
                /* NCLIP rejects back-facing triangles. */
                __asm__ volatile (
                    "mtc2 %0, $12\n\t"
                    "mtc2 %2, $14\n\t"
                    "mtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r" (*(long *)&scratch->screen[0]),
                        "r" (*(long *)&scratch->screen[1]),
                        "r" (*(long *)&scratch->screen[2]));
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r" (&area) : "memory");
                if (area <= 0) continue;

                otz >>= shift;
                bucket = ot->org + otz;
                if (D_8005AB58) {
                    /* Division reuses the space holding the projected coordinates. */
                    sxy0 = scratch->screen[0];
                    sxy1 = scratch->screen[1];
                    sxy2 = scratch->screen[2];
                    scratch->division.level = D_8005AB58;
                    scratch->division.width = D_80058E10;
                    scratch->division.height = D_80058E18;
                    scratch->division.clut = triangle->clut;
                    scratch->division.tpage = triangle->tpage;
                    scratch->division.color = color;
                    scratch->division.tag = bucket;
                    scratch->division.corners[0] = &scratch->division.vertices[0];
                    scratch->division.corners[1] = &scratch->division.vertices[1];
                    scratch->division.corners[2] = &scratch->division.vertices[2];
                    scratch->division.vertices[0].v = *v0;
                    scratch->division.vertices[0].uv = *(long *)&triangle->uv0;
                    scratch->division.vertices[0].rgb = triangle->rgb0;
                    scratch->division.vertices[0].sxy = sxy0;
                    scratch->division.vertices[0].z = sz0;
                    scratch->division.vertices[1].v = *v1;
                    scratch->division.vertices[1].uv = *(long *)&triangle->uv1;
                    scratch->division.vertices[1].rgb = triangle->rgb1;
                    scratch->division.vertices[1].sxy = sxy1;
                    scratch->division.vertices[1].z = sz1;
                    scratch->division.vertices[2].v = *v2;
                    scratch->division.vertices[2].uv = *(long *)&triangle->uv2;
                    scratch->division.vertices[2].rgb = triangle->rgb2;
                    scratch->division.vertices[2].sxy = sxy2;
                    scratch->division.vertices[2].z = sz2;
                    packet = (POLY_GT3 *)RCpolyGT3(packet, (DIVPOLYGON3 *)&scratch->division);
                } else {
                    SetPolyGT3(packet);
                    *(CVECTOR *)&packet->r0 = triangle->rgb0;
                    *(CVECTOR *)&packet->r1 = triangle->rgb1;
                    *(CVECTOR *)&packet->r2 = triangle->rgb2;
                    packet->tpage = triangle->tpage;
                    packet->clut = triangle->clut;
                    *(long *)&packet->x0 = *(long *)&scratch->screen[0];
                    *(long *)&packet->x1 = *(long *)&scratch->screen[1];
                    *(long *)&packet->x2 = *(long *)&scratch->screen[2];
                    *(short *)&packet->u0 = triangle->uv0;
                    *(short *)&packet->u1 = triangle->uv1;
                    *(short *)&packet->u2 = triangle->uv2;
                    packet->code = 0x34;
                    ((GsOT_TAG *)packet)->p = bucket->p;
                    bucket->p = (u_long)packet;
                    packet++;
                }
                continue;
            }
            result = -1;
        } else {
            first = BpClipCode(scratch->screen[0].vx, scratch->screen[0].vy);
            second = BpClipCode(scratch->screen[1].vx, scratch->screen[1].vy);
            third = BpClipCode(scratch->screen[2].vx, scratch->screen[2].vy);
            if (!first || !second || !third ||
                ((first & 3) != (second & 3) && (first & 12) != (second & 12)) ||
                ((second & 3) != (third & 3) && (second & 12) != (third & 12)) ||
                ((third & 3) != (first & 3) && (third & 12) != (first & 12))) {
                result = -1;
            } else {
                result = 0;
            }
        }
        if (result != -1) continue;

        /* Clip oversized or partially visible triangles and emit a fan. */
        n = Clip3GTP(v0, v1, v2, &current->uv0, &current->uv1, &current->uv2,
                     &current->rgb0, &current->rgb1, &current->rgb2, clipped);
        if (n < 3) continue;
        __asm__ volatile (
            "mtc2 %0, $12\n\t"
            "mtc2 %2, $14\n\t"
            "mtc2 %1, $13\n\t"
            "nop\n\tnop\n\tcop2 0x1400006"
            : : "r" (*(long *)&clipped[0]->sxy),
                "r" (*(long *)&clipped[1]->sxy),
                "r" (*(long *)&clipped[2]->sxy));
        __asm__ volatile ("swc2 $24, 0(%0)" : : "r" (&area) : "memory");
        if (area <= 0) continue;

        otz >>= shift;
        bucket = ot->org + otz;
        if (D_8005AB58) {
            for (i = 1; i < n - 1; i++) {
                scratch->division.level = D_8005AB58;
                scratch->division.width = D_80058E10;
                scratch->division.height = D_80058E18;
                scratch->division.clut = triangle->clut;
                scratch->division.tpage = triangle->tpage;
                scratch->division.color = color;
                scratch->division.tag = bucket;
                scratch->division.corners[0] = &scratch->division.vertices[0];
                scratch->division.corners[1] = &scratch->division.vertices[1];
                scratch->division.corners[2] = &scratch->division.vertices[2];
                scratch->division.vertices[0].v = clipped[i]->v;
                scratch->division.vertices[0].uv = *(long *)&clipped[i]->txuv;
                scratch->division.vertices[0].rgb = clipped[i]->rgb;
                scratch->division.vertices[0].sxy = clipped[i]->sxy;
                scratch->division.vertices[0].z = clipped[i]->sxyz.vz;
                scratch->division.vertices[1].v = clipped[i + 1]->v;
                scratch->division.vertices[1].uv = *(long *)&clipped[i + 1]->txuv;
                scratch->division.vertices[1].rgb = clipped[i + 1]->rgb;
                scratch->division.vertices[1].sxy = clipped[i + 1]->sxy;
                scratch->division.vertices[1].z = clipped[i + 1]->sxyz.vz;
                scratch->division.vertices[2].v = clipped[0]->v;
                scratch->division.vertices[2].uv = *(long *)&clipped[0]->txuv;
                scratch->division.vertices[2].rgb = clipped[0]->rgb;
                scratch->division.vertices[2].sxy = clipped[0]->sxy;
                scratch->division.vertices[2].z = clipped[0]->sxyz.vz;
                packet = (POLY_GT3 *)RCpolyGT3(packet, (DIVPOLYGON3 *)&scratch->division);
            }
        } else {
            for (i = 1; i < n - 1; i++) {
                SetPolyGT3(packet);
                packet->tpage = triangle->tpage;
                packet->clut = triangle->clut;
                *(CVECTOR *)&packet->r0 = clipped[i]->rgb;
                *(long *)&packet->x0 = *(long *)&clipped[i]->sxy;
                *(short *)&packet->u0 = clipped[i]->txuv;
                *(CVECTOR *)&packet->r1 = clipped[i + 1]->rgb;
                *(long *)&packet->x1 = *(long *)&clipped[i + 1]->sxy;
                *(short *)&packet->u1 = clipped[i + 1]->txuv;
                *(CVECTOR *)&packet->r2 = clipped[0]->rgb;
                *(long *)&packet->x2 = *(long *)&clipped[0]->sxy;
                *(short *)&packet->u2 = clipped[0]->txuv;
                packet->code = 0x34;
                /* The clipped path links the tag at the advanced cursor. */
                packet++;
                ((GsOT_TAG *)packet)->p = bucket->p;
                bucket->p = (u_long)packet;
            }
        }
    }
    return (PACKET *)packet;
}

// FUNCTION: SBC1.BIN:0x80085E40
POLY_G3 *func_80085E40(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                       POLY_G3 *packet, int count, int shift, GsOT *ot, BpG3Scratch *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long p, flag, depth, z0, z1, z2, area;
    SVECTOR *v0, *v1, *v2, *n0, *n1, *n2;
    GsOT_TAG *tag;
    int visible;
    short code0, code1, code2;
    int i, points;

    while (count != 0) {
        color.r = primitive->color.r;
        color.g = primitive->color.g;
        color.b = primitive->color.b;
        color.cd = 0x30;

        v0 = &vertices[primitive->v0];
        v1 = &vertices[primitive->v1];
        v2 = &vertices[primitive->v2];
        n0 = &normals[primitive->n0];
        n1 = &normals[primitive->n1];
        n2 = &normals[primitive->n2];

        /* Transform and project all three vertices. */
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r"(v0), "r"(v1), "r"(v2) : "memory");
        __asm__ volatile (
            "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
            : : "r"(&scratch->screen[0]), "r"(&scratch->screen[1]),
                "r"(&scratch->screen[2]) : "memory");
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r"(&p) : "memory");
        {
            volatile long *dest = &flag;
            long status;

            /* Keep the FLAG destination live through the transfer delay.
             * The conservative clobbers reproduce the original t4 scratch choice. */
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=&r"(status), "=r"(dest) : "1"(dest)
                              : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
            *dest = status;
        }
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D");
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(&depth) : "memory");
        __asm__ volatile (
            "swc2 $17, 0(%0)\n\tswc2 $18, 0(%1)\n\tswc2 $19, 0(%2)"
            : : "r"(&z0), "r"(&z1), "r"(&z2) : "memory");

        if (depth >= D_800909E4) {
            if (flag >= 0) {
                visible = func_800846A8(&scratch->screen[0], &scratch->screen[1],
                                        &scratch->screen[2]);
            }
            if (flag >= 0 && visible == -1) {
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r"(*(long *)&scratch->screen[0]), "r"(*(long *)&scratch->screen[1]),
                        "r"(*(long *)&scratch->screen[2]));
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
                if (area > 0) {
                    depth >>= shift;
                    tag = &ot->org[depth];
                    SetPolyG3(packet);
                    __asm__ volatile (
                        "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                        "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                        "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)"
                        : : "r"(n0), "r"(n1), "r"(n2) : "memory");
                    __asm__ volatile (
                        "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x118043F"
                        : : "r"(&color) : "memory");
                    __asm__ volatile (
                        "swc2 $20, 0(%0)\n\tswc2 $21, 0(%1)\n\tswc2 $22, 0(%2)"
                        : : "r"(&scratch->colors[0]), "r"(&scratch->colors[1]),
                            "r"(&scratch->colors[2]) : "memory");

                    /* Copy packed screen coordinates and colors as aligned words. */
                    *(u_long *)&packet->x0 = *(u_long *)&scratch->screen[0];
                    *(u_long *)&packet->x1 = *(u_long *)&scratch->screen[1];
                    *(u_long *)&packet->x2 = *(u_long *)&scratch->screen[2];
                    *(u_long *)&packet->r0 = *(u_long *)&scratch->colors[0];
                    *(u_long *)&packet->r1 = *(u_long *)&scratch->colors[1];
                    *(u_long *)&packet->r2 = *(u_long *)&scratch->colors[2];
                    packet->code = 0x30;
                    ((GsOT_TAG *)packet)->p = tag->p;
                    tag->p = (u_long)packet;
                    packet++;
                }
            } else {
                if (flag >= 0) {
                    visible = -1;
                } else {
                    code0 = BpClipCode(scratch->screen[0].vx, scratch->screen[0].vy);
                    code1 = BpClipCode(scratch->screen[1].vx, scratch->screen[1].vy);
                    code2 = BpClipCode(scratch->screen[2].vx, scratch->screen[2].vy);
                    if (!code0 || !code1 || !code2 ||
                        ((code0 & 3) != (code1 & 3) && (code0 & 12) != (code1 & 12)) ||
                        ((code1 & 3) != (code2 & 3) && (code1 & 12) != (code2 & 12)) ||
                        ((code2 & 3) != (code0 & 3) && (code2 & 12) != (code0 & 12))) {
                        visible = -1;
                    } else {
                        visible = 0;
                    }
                }

                if (visible == -1) {
                    __asm__ volatile (
                        "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                        "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                        "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)"
                        : : "r"(n0), "r"(n1), "r"(n2) : "memory");
                    __asm__ volatile (
                        "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x118043F"
                        : : "r"(&color) : "memory");
                    __asm__ volatile (
                        "swc2 $20, 0(%0)\n\tswc2 $21, 0(%1)\n\tswc2 $22, 0(%2)"
                        : : "r"(&scratch->colors[0]), "r"(&scratch->colors[1]),
                            "r"(&scratch->colors[2]) : "memory");
                    points = Clip3GP(v0, v1, v2, &scratch->colors[0], &scratch->colors[1],
                                     &scratch->colors[2], clipped);
                    if (points >= 3) {
                        __asm__ volatile (
                            "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                            "nop\n\tnop\n\tcop2 0x1400006"
                            : : "r"(*(long *)&clipped[0]->sxy), "r"(*(long *)&clipped[1]->sxy),
                                "r"(*(long *)&clipped[2]->sxy));
                        __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
                        if (area > 0) {
                            depth >>= shift;
                            tag = &ot->org[depth];
                            /* Fan the clipped polygon around its first vertex. */
                            for (i = 1; i < points - 1; i++) {
                                SetPolyG3(packet);
                                *(u_long *)&packet->x0 = *(u_long *)&clipped[i]->sxy;
                                *(u_long *)&packet->x1 = *(u_long *)&clipped[i + 1]->sxy;
                                *(u_long *)&packet->x2 = *(u_long *)&clipped[0]->sxy;
                                *(u_long *)&packet->r0 = *(u_long *)&clipped[i]->rgb;
                                *(u_long *)&packet->r1 = *(u_long *)&clipped[i + 1]->rgb;
                                *(u_long *)&packet->r2 = *(u_long *)&clipped[0]->rgb;
                                packet->code = 0x30;
                                ((GsOT_TAG *)packet)->p = tag->p;
                                tag->p = (u_long)packet;
                                packet++;
                            }
                        }
                    }
                }
            }
        }
        primitive++;
        count--;
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x800864CC
PACKET *func_800864CC(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long p, flag, depth, area;
    SVECTOR *v0, *v1, *v2, *n0, *n1, *n2;
    BpGT3Division *div = &scratch->division;
    DVECTOR *screen = scratch->screen;
    GsOT_TAG *tag;
    POLY_GT3 *tri;
    POLY_GT4 *quad;
    int visible;
    short code0, code1, code2;
    int i, points;

    while (count != 0) {
        BpGT3Primitive *face = primitive;

        unsigned short v0Index = primitive->v0;
        unsigned short v1Index = primitive->v1;
        unsigned short v2Index = primitive->v2;
        unsigned short n0Index = primitive->n0;
        unsigned short n1Index = primitive->n1;
        unsigned short n2Index = primitive->n2;

        color.r = 128;
        color.g = 128;
        color.b = 128;
        color.cd = 0x34;

        v0 = &vertices[v0Index];
        v1 = &vertices[v1Index];
        v2 = &vertices[v2Index];
        n0 = &normals[n0Index];
        n1 = &normals[n1Index];
        n2 = &normals[n2Index];

        /* Transform and project all three vertices. */
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r"(v0), "r"(v1), "r"(v2) : "memory");
        __asm__ volatile (
            "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
            : : "r"(&screen[0]), "r"(&screen[1]),
                "r"(&screen[2]) : "memory");
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r"(&p) : "memory");
        {
            volatile long *dest = &flag;
            long long status;

            /* Keep the destination live through the FLAG transfer delay.
             * Request a register pair for alignment. Only its low word
             * receives FLAG and only that word is stored. */
            __asm__ volatile ("cfc2 %L0, $31\n\tnop"
                              : "=&r"(status), "=r"(dest) : "1"(dest)
                              : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "memory");
            *dest = (long)status;
        }
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D");
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(&depth) : "memory");

        if (depth >= D_800909E4) {
            if (flag >= 0) {
                visible = func_800846A8(&screen[0], &screen[1], &screen[2]);
            }
            if (flag >= 0 && visible == -1) {
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r"(*(long *)&screen[0]), "r"(*(long *)&screen[1]),
                        "r"(*(long *)&screen[2]));
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
                if (area > 0) {
                    if (D_8005AB58) {
                        div->level = D_8005AB58;
                        div->width = D_80058E10;
                        div->height = D_80058E18;
                        packet = GsTMDdivTG3L((TMD_P_TG3 *)primitive, (VERT *)vertices,
                                              (VERT *)normals, packet, 1, shift, ot,
                                              (DIVPOLYGON3 *)div);
                    } else {
                        tri = (POLY_GT3 *)packet;
                        SetPolyGT3(tri);
                        __asm__ volatile (
                            "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                            "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                            "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)"
                            : : "r"(n0), "r"(n1), "r"(n2) : "memory");
                        __asm__ volatile (
                            "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x118043F"
                            : : "r"(&color) : "memory");
                        __asm__ volatile (
                            "swc2 $20, 0(%0)\n\tswc2 $21, 0(%1)\n\tswc2 $22, 0(%2)"
                            : : "r"(&tri->r0), "r"(&tri->r1),
                                "r"(&tri->r2) : "memory");

                        tri->tpage = primitive->tpage;
                        tri->clut = primitive->clut;
                        *(u_long *)&tri->x0 = *(u_long *)&screen[0];
                        *(u_long *)&tri->x1 = *(u_long *)&screen[1];
                        *(u_long *)&tri->x2 = *(u_long *)&screen[2];
                        *(short *)&tri->u0 = primitive->uv0;
                        *(short *)&tri->u1 = primitive->uv1;
                        *(short *)&tri->u2 = primitive->uv2;
                        tri->code = 0x34;
                        depth >>= shift;
                        ((GsOT_TAG *)tri)->p = ot->org[depth].p;
                        ot->org[depth].p = (u_long)tri;
                        packet += sizeof(POLY_GT3);
                    }
                }
            } else {
                if (flag >= 0) {
                    visible = -1;
                } else {
                    code0 = BpClipCode(screen[0].vx, screen[0].vy);
                    code1 = BpClipCode(screen[1].vx, screen[1].vy);
                    code2 = BpClipCode(screen[2].vx, screen[2].vy);
                    if (!code0 || !code1 || !code2 ||
                        ((code0 & 3) != (code1 & 3) && (code0 & 12) != (code1 & 12)) ||
                        ((code1 & 3) != (code2 & 3) && (code1 & 12) != (code2 & 12)) ||
                        ((code2 & 3) != (code0 & 3) && (code2 & 12) != (code0 & 12))) {
                        visible = -1;
                    } else {
                        visible = 0;
                    }
                }

                if (visible == -1) {
                    __asm__ volatile (
                        "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                        "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                        "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)"
                        : : "r"(n0), "r"(n1), "r"(n2) : "memory");
                    __asm__ volatile (
                        "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x118043F"
                        : : "r"(&color) : "memory");
                    /* Reuse the projected coordinates for the three lit colors. */
                    __asm__ volatile (
                        "swc2 $20, 0(%0)\n\tswc2 $21, 0(%1)\n\tswc2 $22, 0(%2)"
                        : : "r"((CVECTOR *)&screen[0]), "r"((CVECTOR *)&screen[1]),
                            "r"((CVECTOR *)&screen[2]) : "memory");
                    points = Clip3GTP(v0, v1, v2, &face->uv0, &face->uv1,
                                      &face->uv2, (CVECTOR *)&screen[0], (CVECTOR *)&screen[1],
                                      (CVECTOR *)&screen[2], clipped);
                    if (points >= 3) {
                        __asm__ volatile (
                            "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                            "nop\n\tnop\n\tcop2 0x1400006"
                            : : "r"(*(long *)&clipped[0]->sxy), "r"(*(long *)&clipped[1]->sxy),
                                "r"(*(long *)&clipped[2]->sxy));
                        __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
                        if (area > 0) {
                            depth >>= shift;
                            tag = &ot->org[depth];
                            if (D_8005AB58) {
                                for (i = 1; i < points - 1; i++) {
                                    div->level = D_8005AB58;
                                    div->width = D_80058E10;
                                    div->height = D_80058E18;
                                    div->clut = primitive->clut;
                                    div->tpage = primitive->tpage;
                                    div->color = color;
                                    div->corners[0] = &div->vertices[0];
                                    div->corners[1] = &div->vertices[1];
                                    div->corners[2] = &div->vertices[2];
                                    div->tag = tag;

                                    div->vertices[0].v = clipped[i]->v;
                                    div->vertices[0].uv = *(long *)&clipped[i]->txuv;
                                    div->vertices[0].rgb = clipped[i]->rgb;
                                    div->vertices[0].sxy = clipped[i]->sxy;
                                    div->vertices[0].z = clipped[i]->sxyz.vz;

                                    div->vertices[1].v = clipped[i + 1]->v;
                                    div->vertices[1].uv = *(long *)&clipped[i + 1]->txuv;
                                    div->vertices[1].rgb = clipped[i + 1]->rgb;
                                    div->vertices[1].sxy = clipped[i + 1]->sxy;
                                    div->vertices[1].z = clipped[i + 1]->sxyz.vz;

                                    div->vertices[2].v = clipped[0]->v;
                                    div->vertices[2].uv = *(long *)&clipped[0]->txuv;
                                    div->vertices[2].rgb = clipped[0]->rgb;
                                    div->vertices[2].sxy = clipped[0]->sxy;
                                    div->vertices[2].z = clipped[0]->sxyz.vz;

                                    packet = (PACKET *)RCpolyGT3((POLY_GT3 *)packet,
                                                                  (DIVPOLYGON3 *)div);
                                }
                            } else {
                                /* Emit two fan triangles as a quad where possible. */
                                for (i = 1; i < points - 1; i++) {
                                    if (i < points - 2) {
                                        quad = (POLY_GT4 *)packet;
                                        SetPolyGT4(quad);
                                        quad->tpage = primitive->tpage;
                                        quad->clut = primitive->clut;
                                        *(u_long *)&quad->x0 = *(u_long *)&clipped[i]->sxy;
                                        *(u_long *)&quad->r0 = *(u_long *)&clipped[i]->rgb;
                                        *(short *)&quad->u0 = clipped[i]->txuv;
                                        *(u_long *)&quad->x1 = *(u_long *)&clipped[i + 1]->sxy;
                                        *(u_long *)&quad->r1 = *(u_long *)&clipped[i + 1]->rgb;
                                        *(short *)&quad->u1 = clipped[i + 1]->txuv;
                                        *(u_long *)&quad->x2 = *(u_long *)&clipped[0]->sxy;
                                        *(u_long *)&quad->r2 = *(u_long *)&clipped[0]->rgb;
                                        *(short *)&quad->u2 = clipped[0]->txuv;
                                        *(u_long *)&quad->x3 = *(u_long *)&clipped[i + 2]->sxy;
                                        *(u_long *)&quad->r3 = *(u_long *)&clipped[i + 2]->rgb;
                                        *(short *)&quad->u3 = clipped[i + 2]->txuv;
                                        quad->code = 0x3C;
                                        ((GsOT_TAG *)quad)->p = tag->p;
                                        tag->p = (u_long)quad;
                                        packet += sizeof(POLY_GT4);
                                        i++;
                                    } else {
                                        tri = (POLY_GT3 *)packet;
                                        SetPolyGT3(tri);
                                        tri->tpage = primitive->tpage;
                                        tri->clut = primitive->clut;
                                        *(u_long *)&tri->x0 = *(u_long *)&clipped[i]->sxy;
                                        *(u_long *)&tri->r0 = *(u_long *)&clipped[i]->rgb;
                                        *(short *)&tri->u0 = clipped[i]->txuv;
                                        *(u_long *)&tri->x1 = *(u_long *)&clipped[i + 1]->sxy;
                                        *(u_long *)&tri->r1 = *(u_long *)&clipped[i + 1]->rgb;
                                        *(short *)&tri->u1 = clipped[i + 1]->txuv;
                                        *(u_long *)&tri->x2 = *(u_long *)&clipped[0]->sxy;
                                        *(u_long *)&tri->r2 = *(u_long *)&clipped[0]->rgb;
                                        *(short *)&tri->u2 = clipped[0]->txuv;
                                        tri->code = 0x34;
                                        ((GsOT_TAG *)tri)->p = tag->p;
                                        tag->p = (u_long)tri;
                                        packet += sizeof(POLY_GT3);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        count--;
        primitive++;
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x80086FDC
PACKET *func_80086FDC(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long dp, flag, depth, facing;
    SVECTOR *v0, *v1, *v2, *normal;
    BpGT3Division *div = &scratch->division;
    DVECTOR *screen = scratch->screen;
    DVECTOR *third;
    GsOT_TAG *bucket;
    POLY_FT3 *tri;
    POLY_FT4 *quad;
    int result;
    short c0, c1, c2;
    int i, n;

    while (count != 0) {
        BpTexturedTriangle *face = primitive;
        unsigned short index0 = primitive->vertex0;
        unsigned short index1 = primitive->vertex1;
        unsigned short index2 = primitive->vertex2;
        unsigned short normal_index = primitive->normal;

        color.r = 128;
        color.g = 128;
        color.b = 128;
        color.cd = 0x24;
        v0 = vertices + index0;
        v1 = vertices + index1;
        v2 = vertices + index2;
        normal = normals + normal_index;

        /* Transform and project all three vertices. */
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r"(v0), "r"(v1), "r"(v2) : "memory");
        third = &screen[2];
        __asm__ volatile (
            "swc2 $12, 0(%1)\n\tswc2 $13, 0(%2)\n\tswc2 $14, 0(%0)"
            : "=r"(third) : "r"(screen), "r"(&screen[1]),
                "0"(third) : "memory");
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r"(&dp) : "memory");
        {
            volatile long *dest = &flag;
            long long status;

            /* Keep the FLAG destination live through the transfer delay.
             * The conservative clobbers reproduce the original t4 scratch choice. */
            __asm__ volatile ("cfc2 %L0, $31\n\tnop"
                              : "=&r"(status), "=r"(dest) : "1"(dest)
                              : "$3", "$4", "$5", "$7", "$8", "$9", "$10", "$11", "memory");
            *dest = (long)status;
        }
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D");
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(&depth) : "memory");

        if (depth >= D_800909E4) {
            if (flag >= 0) {
                result = func_800846A8(screen, &screen[1], third);
            }
            if (flag >= 0 && result == -1) {
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r"(*(long *)&screen[0]), "r"(*(long *)&screen[1]),
                        "r"(*(long *)&screen[2]));
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&facing) : "memory");
                if (facing > 0) {
                    if (D_8005AB58) {
                        div->level = D_8005AB58;
                        div->width = D_80058E10;
                        div->height = D_80058E18;
                        packet = GsTMDdivTF3L((TMD_P_TF3 *)primitive, (VERT *)vertices,
                                              (VERT *)normals, packet, 1, shift, ot,
                                              (DIVPOLYGON3 *)div);
                    } else {
                        tri = (POLY_FT3 *)packet;
                        SetPolyFT3(tri);
                        __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                                          : : "r"(normal) : "memory");
                        __asm__ volatile (
                            "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                            : : "r"(&color) : "memory");
                        __asm__ volatile ("swc2 $22, 0(%0)" : : "r"(&tri->r0) : "memory");
                        tri->tpage = primitive->tpage;
                        tri->clut = primitive->clut;
                        *(long *)&tri->x0 = *(long *)&screen[0];
                        *(long *)&tri->x1 = *(long *)&screen[1];
                        *(long *)&tri->x2 = *(long *)&screen[2];
                        *(short *)&tri->u0 = primitive->uv0;
                        *(short *)&tri->u1 = primitive->uv1;
                        *(short *)&tri->u2 = primitive->uv2;
                        tri->code = 0x24;
                        depth >>= shift;
                        ((GsOT_TAG *)tri)->p = ot->org[depth].p;
                        ot->org[depth].p = (u_long)tri;
                        packet += sizeof(POLY_FT3);
                    }
                }
            } else {
                if (flag >= 0) {
                    result = -1;
                } else {
                    c0 = BpClipCode(screen[0].vx, screen[0].vy);
                    c1 = BpClipCode(screen[1].vx, screen[1].vy);
                    c2 = BpClipCode(screen[2].vx, screen[2].vy);
                    if (!c0 || !c1 || !c2 ||
                        ((c0 & 3) != (c1 & 3) && (c0 & 12) != (c1 & 12)) ||
                        ((c1 & 3) != (c2 & 3) && (c1 & 12) != (c2 & 12)) ||
                        ((c2 & 3) != (c0 & 3) && (c2 & 12) != (c0 & 12))) {
                        result = -1;
                    } else {
                        result = 0;
                    }
                }

                if (result == -1) {
                    n = Clip3FTP(v0, v1, v2, &face->uv0, &face->uv1, &face->uv2, clipped);
                    if (n >= 3) {
                        __asm__ volatile (
                            "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                            "nop\n\tnop\n\tcop2 0x1400006"
                            : : "r"(*(long *)&clipped[0]->sxy), "r"(*(long *)&clipped[1]->sxy),
                                "r"(*(long *)&clipped[2]->sxy));
                        __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&facing) : "memory");
                        if (facing > 0) {
                            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                                              : : "r"(normal) : "memory");
                            __asm__ volatile (
                                "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                                : : "r"(&color) : "memory");
                            __asm__ volatile ("swc2 $22, 0(%0)" : : "r"(&color) : "memory");
                            depth >>= shift;
                            bucket = &ot->org[depth];
                            if (D_8005AB58) {
                                for (i = 1; i < n - 1; i++) {
                                    div->level = D_8005AB58;
                                    div->width = D_80058E10;
                                    div->height = D_80058E18;
                                    div->clut = primitive->clut;
                                    div->tpage = primitive->tpage;
                                    div->color = color;
                                    div->corners[0] = &div->vertices[0];
                                    div->corners[1] = &div->vertices[1];
                                    div->tag = bucket;
                                    div->corners[2] = &div->vertices[2];

                                    div->vertices[0].v = clipped[i]->v;
                                    div->vertices[0].uv = *(long *)&clipped[i]->txuv;
                                    div->vertices[0].rgb = color;
                                    div->vertices[0].sxy = clipped[i]->sxy;
                                    div->vertices[0].z = clipped[i]->sxyz.vz;

                                    div->vertices[1].v = clipped[i + 1]->v;
                                    div->vertices[1].uv = *(long *)&clipped[i + 1]->txuv;
                                    div->vertices[1].rgb = color;
                                    div->vertices[1].sxy = clipped[i + 1]->sxy;
                                    div->vertices[1].z = clipped[i + 1]->sxyz.vz;

                                    div->vertices[2].v = clipped[0]->v;
                                    div->vertices[2].uv = *(long *)&clipped[0]->txuv;
                                    div->vertices[2].rgb = color;
                                    div->vertices[2].sxy = clipped[0]->sxy;
                                    div->vertices[2].z = clipped[0]->sxyz.vz;

                                    packet = (PACKET *)RCpolyFT3((POLY_FT3 *)packet,
                                                                  (DIVPOLYGON3 *)div);
                                }
                            } else {
                                /* Emit two fan triangles as a quad where possible. */
                                for (i = 1; i < n - 1; i++) {
                                    if (i < n - 2) {
                                        quad = (POLY_FT4 *)packet;
                                        SetPolyFT4(quad);
                                        quad->tpage = primitive->tpage;
                                        quad->clut = primitive->clut;
                                        *(u_long *)&quad->x0 = *(u_long *)&clipped[i]->sxy;
                                        *(short *)&quad->u0 = clipped[i]->txuv;
                                        *(u_long *)&quad->x1 = *(u_long *)&clipped[i + 1]->sxy;
                                        *(short *)&quad->u1 = clipped[i + 1]->txuv;
                                        *(u_long *)&quad->x2 = *(u_long *)&clipped[0]->sxy;
                                        *(short *)&quad->u2 = clipped[0]->txuv;
                                        *(u_long *)&quad->x3 = *(u_long *)&clipped[i + 2]->sxy;
                                        *(short *)&quad->u3 = clipped[i + 2]->txuv;
                                        *(u_long *)&quad->r0 = *(u_long *)&color;
                                        quad->code = 0x2C;
                                        ((GsOT_TAG *)quad)->p = bucket->p;
                                        bucket->p = (u_long)quad;
                                        packet += sizeof(POLY_FT4);
                                        i++;
                                    } else {
                                        tri = (POLY_FT3 *)packet;
                                        SetPolyFT3(tri);
                                        tri->tpage = primitive->tpage;
                                        tri->clut = primitive->clut;
                                        *(u_long *)&tri->x0 = *(u_long *)&clipped[i]->sxy;
                                        *(short *)&tri->u0 = clipped[i]->txuv;
                                        *(u_long *)&tri->x1 = *(u_long *)&clipped[i + 1]->sxy;
                                        *(short *)&tri->u1 = clipped[i + 1]->txuv;
                                        *(u_long *)&tri->x2 = *(u_long *)&clipped[0]->sxy;
                                        *(short *)&tri->u2 = clipped[0]->txuv;
                                        *(u_long *)&tri->r0 = *(u_long *)&color;
                                        tri->code = 0x24;
                                        ((GsOT_TAG *)tri)->p = bucket->p;
                                        bucket->p = (u_long)tri;
                                        packet += sizeof(POLY_FT3);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        count--;
        primitive++;
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x80087CA8
int func_80087CA8(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                  SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection)
{
    SVECTOR default_max, default_min;
    SVECTOR *upper, *lower, *point;
    int result = 0;

    if ((side_start >= 0 && side_end <= 0) || (side_start <= 0 && side_end >= 0)) {
        if (maximum)
            upper = maximum;
        else {
            upper = &default_max;
            upper->vx = 32767;
            upper->vy = 32767;
            upper->vz = 32767;
        }
        if (minimum)
            lower = minimum;
        else {
            lower = &default_min;
            lower->vx = -32768;
            lower->vy = -32768;
            lower->vz = -32768;
        }

        point = intersection;
        if (side_start && side_end) {
            int total, largest;
            volatile SVECTOR *dest;
            SVECTOR *out, *lo, *hi;
            short x, y, z;

            side_start = side_start < 0 ? -side_start : side_start;
            side_end = side_end < 0 ? -side_end : side_end;
            largest = side_start > side_end ? side_start : side_end;
            while (largest > 65535 && side_start > 256 && side_end > 256) {
                side_start /= 256;
                side_end /= 256;
                largest = side_start > side_end ? side_start : side_end;
            }
            total = side_start + side_end;
            side_start = (side_start << 12) / total;
            side_end = (side_end << 12) / total;
            side_start = side_start < 1 ? 1 : side_start;
            side_end = side_end < 1 ? 1 : side_end;

            /* Weight each endpoint by the opposite distance. The tied
             * halfwords keep the same scratch registers for GPF and GPL. */
            __asm__ volatile ("mtc2 %0,$8"
                              : : "r"(side_end),
                                "r"(lower), "r"(upper), "r"(point));
            __asm__ volatile ("mtc2 %3,$9\n\tmtc2 %4,$10\n\tmtc2 %5,$11"
                              : "=r"(x), "=r"(y), "=r"(z)
                              : "0"(start->vx), "1"(start->vy), "2"(start->vz),
                                "r"(lower), "r"(upper), "r"(point)
                              : "$2", "$3", "$7", "$11");

            /* Carry the pointers across both GTE delay cycles and GPF.
             * The bounds operands and conservative clobbers constrain
             * register allocation. These instructions leave the pointers
             * and the bounds unchanged. */
            __asm__ volatile ("nop"
                              : "=r"(lo), "=r"(hi), "=r"(out), "=r"(end)
                              : "0"(lower), "1"(upper), "2"(point), "3"(end),
                                "m"(*lower), "m"(*upper));
            __asm__ volatile ("nop"
                              : "=r"(lower), "=r"(upper), "=r"(point), "=r"(end)
                              : "0"(lo), "1"(hi), "2"(out), "3"(end),
                                "m"(*lo), "m"(*hi));
            __asm__ volatile ("cop2 0x198003d"
                              : "=r"(lo), "=r"(hi), "=r"(point), "=r"(end)
                              : "0"(lower), "1"(upper), "2"(point), "3"(end),
                                "m"(*lower), "m"(*upper));

            __asm__ volatile ("mtc2 %0,$8"
                              : : "r"(side_start),
                                "r"(lo), "r"(hi), "r"(point));
            __asm__ volatile ("mtc2 %4,$9\n\tmtc2 %5,$10\n\tmtc2 %6,$11\n\t"
                              "nop\n\tnop\n\tcop2 0x1a8003e\n\t"
                              "mfc2 %0,$9\n\tmfc2 %1,$10\n\tmfc2 %2,$11"
                              : "=r"(x), "=r"(y), "=r"(z), "=r"(out)
                              : "0"(end->vx), "1"(end->vy), "2"(end->vz),
                                "r"(lo), "r"(hi), "3"(point)
                              : "$2", "$3", "$4", "$6", "$7", "$11");

            /* Store the entire intersection before checking its bounds. */
            dest = out;
            dest->vx = x;
            dest->vy = y;
            dest->vz = z;
            point = out;
            upper = hi;
            lower = lo;

            if (point->vx >= lower->vx && point->vx <= upper->vx &&
                point->vy >= lower->vy && point->vy <= upper->vy &&
                point->vz >= lower->vz && point->vz <= upper->vz) {
                result = -1;
            }
        } else if (!side_end) {
            if (end->vx >= lower->vx && end->vx <= upper->vx &&
                end->vy >= lower->vy && end->vy <= upper->vy &&
                end->vz >= lower->vz && end->vz <= upper->vz) {
                point->vx = end->vx;
                point->vy = end->vy;
                point->vz = end->vz;
                result = -1;
            }
        } else {
            if (start->vx >= lower->vx && start->vx <= upper->vx &&
                start->vy >= lower->vy && start->vy <= upper->vy &&
                start->vz >= lower->vz && start->vz <= upper->vz) {
                point->vx = start->vx;
                point->vy = start->vy;
                point->vz = start->vz;
                result = -1;
            }
        }
    }
    return result;
}
