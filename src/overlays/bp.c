#include "bp.h"

extern int D_8005803C;
extern int D_80058040;
extern int D_80058038;
extern int D_80058024;
extern int D_8005A7A8;
extern DR_MODE D_8009F720;
extern short func_8008F878(short x, short y);
extern PACKET *func_80091714(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_80091088(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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
extern PACKET *func_8008FA9C(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_800905C0(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNF4(TMD_P_NF4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNF4(TMD_P_TNF4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastNG4(TMD_P_NG4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNG4(TMD_P_TNG4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);

extern unsigned int D_8009F70C;
extern unsigned int D_8009F710;
extern unsigned int D_8009F714;
extern unsigned int D_8009F718;
extern unsigned int D_8009F71C;
extern int D_8009FA58;
extern int D_8009FA5C;
extern int D_8009FA60;
extern int D_8009FA64;
extern int D_8009FA68;

extern void *func_8001F1A0(unsigned int size);
extern void *func_800782E8(int count, CVECTOR *color);
extern void func_80078DAC(void *effects);
extern void func_800641E8(void *first, void *second, int player, int special);
extern void func_80076F64(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch);
extern short *D_8009FC94;
extern CVECTOR D_80095904;
extern BpPlayer *D_8009FA4C[];
extern void *D_8009D670[];
extern unsigned char D_8009D6F8[];
extern void *D_8009E928[];
extern void *D_8009E92C[];
extern int *D_8009E948;
extern short D_8009E958;
extern unsigned char D_80097984[];
extern unsigned char D_80097985[];
extern unsigned char D_80097986[];
extern short D_80097A00[];
extern short D_80097A02[];
extern GsOT D_8009E900[2];
extern unsigned short D_8009E93C;
extern GsOT *D_8009FC44;

extern unsigned int D_80097A40;

extern int D_8009D66C;

extern PACKET *D_80058ACC;
extern TILE D_8009E95C;
extern DR_MODE D_8009E97C;
extern void func_800945DC(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);
extern void func_8009456C(GsOT_TAG *tag, DR_MODE *mode);

extern int func_8001F378(void *allocation);
extern int D_800570E0;
extern void func_80078E34(void *effects);
extern void func_80077D74(void);

extern TILE D_8009E96C;
extern DR_MODE D_8009E988;

extern int D_80058E10;
extern int D_80058E18;
extern DVECTOR D_8009E930;
extern short D_8009E934;
extern short D_8009E936;
extern short D_8009E938;
extern short D_8009E93A;
extern short D_8009E93E;
extern DVECTOR D_8009E940;

extern void func_8005E95C(GsOT *ot, BpPlayer *player, int first, int second);
extern int func_8005D33C(GsOT *ot, int player, int first, int second, int mode);
extern void func_8005D760(GsOT *ot, int player, RECT *clip,
                          unsigned char red, unsigned char green, unsigned char blue);
extern void func_80016748(void);
extern void func_80016AEC(void);
extern unsigned char D_80097980[];
extern unsigned char D_80097981[];
extern unsigned char D_80097982[];

extern void func_8005E81C(GsOT *ot, BpPlayer *player, int first, int second);
extern void func_8005F8F8(BpPlayer *player);
extern void func_8005F964(BpPlayer *player, int state);
extern int func_80060E6C(BpPlayer *player, int different);
extern void func_8005D8C4(GsOT *ot, BpViewState *state, int *position, int mode, void *data);
extern int func_8005D820(int mode, int player_mode);
extern void func_80077190(GsOT *ot, void *scratch, int distance);
extern void func_80077E68(GsOT *ot, int x, int y, int z, int one, void *scratch, int different);
extern void func_8007882C(GsOT *ot, void *effects, void *transform);
extern void func_8005E0E0(GsOT *ot, BpPlayer *player, int index);
extern void func_8005E454(GsOT *ot, BpPlayer *player);
extern unsigned short D_8009D630;
extern SVECTOR D_8009D648;
extern int D_8009757C;
extern int D_8009E994;

extern int D_8009E944;
extern int D_8009E9AC;
extern MATRIX D_80058E20;
extern BpRenderEntry *D_8009FA28;
extern int D_8009FC9C;
extern void func_8005DA14(GsOT *ot, BpViewState *state, int *position,
                          int index, int fifth, int sixth, int seventh,
                          int mode, int ninth);

extern int D_80097578;
extern long D_8009D658;
extern void func_8005E6C0(BpPlayer *player);
extern void func_80069A1C(GsOT *ot, BpPlayer *player, int shift);

extern short D_800958D0;
extern short D_800958D2;
extern int D_80097BA4;
extern void *D_8009FC64;
extern PACKET *func_8007D4B8(GsOT *ot, int index, PACKET *packets, int shift);
extern void func_8007F1BC(void);
extern void func_8007F2A8(void);
extern void func_8007F368(void *data);
extern short D_80099C6C;
extern u_long D_8009F3D0[];

extern void func_8007EF5C(GsOT *ot, int kind, int flags, int index,
                          int *position, int shift, void *scratch);

extern int func_8007C37C(int distance, short angle, int enabled, int mode, int value);

extern void func_8006A668(GsOT *ot, void *data, int different);
extern void func_8006AE14(GsOT *ot, int mode, int first, int second, int value);
extern void func_8006AF48(GsOT *ot, BpPlayer *player, int different);
extern void func_80069934(GsOT *ot, int different);
extern int D_8009D65C;
extern int D_8009D660;

extern int D_80097A44[10];

extern int func_8008C86C(int value);

extern DisplayTextureSet4 D_80097418;
extern SpriteTexture D_80097440;

extern int func_80015F68(void);
extern void func_800172B8(void);

extern int func_80015F98(void);
extern void func_800173C0();

extern long D_8009FC98;
extern long D_8009FCA0;

extern VECTOR D_800959CC;

extern void func_8001BF08(void);
extern void func_80012770(int width, int height);
extern int func_80061FB0(FileLoadState *state, int mode);
extern void func_80015C8C(int pitch, unsigned long voices, int sample, int volume);
extern int func_8001EC78(void *data);
extern int func_8001C67C(unsigned int *state, int mode);
extern int func_8001C208(FileLoadState *state, int mode);
extern int func_8001C130(FileLoadState *state, short mode);
extern unsigned int D_800570C8;
extern short D_800570DC;
extern short D_80047CF8[10];
extern CardGameSettings *D_8009FA54;
extern CardAudioSettings *D_8009FC88;
extern int *D_8009FC4C;
extern CardGameRecord *D_8009FA40;
extern BpPlayerDataBlock *D_8009FC84;
extern int D_800959FC;
extern int D_80095A00;
extern int D_80095A04;
extern void func_8006E41C(BpSurfaceState *surface, VECTOR *position);
extern int func_8006EA84(BpSurfaceState *surface, int heading);

extern int D_80095A08;
extern int D_80095A0C;

extern void func_80093D74(SVECTOR *input, SVECTOR *output);

extern BpModelHeader *D_8009E9BC;
extern BpCoordinateHeader *D_8009E9C0;
extern GsDOBJ2 *D_8009FA44;
extern GsCOORDINATE2 *D_8009FC50;

extern unsigned int D_8009FA24;
extern unsigned int D_8009FC78;
extern unsigned int D_8009FC80;
extern unsigned int D_8009FD58;
extern unsigned int D_8009FC70;
extern unsigned int D_8009FC74;
extern char *D_8009FC54;
extern char D_80095A80[30];

extern BpLightingTable D_80095AA0;
extern GsF_LIGHT D_8009FC10[3];
extern int D_8009FEC0;
extern int D_8009FEB8;

extern BpStartOffsets D_80095B78;
extern BpStartOffsets D_80095C38;
extern int func_8006889C(BpStartPlayer *player, int start, short x, short y, short z);
extern int func_8006E328(VECTOR *position, int start, BpSurfaceState *surface, int mode);

extern BpRiderCourseValues D_80095CF8;
extern BpRiderBaseValues D_80095D18;
extern BpRiderCourseFlags D_80095F98;
extern BpRiderCourseScales D_800960D8;
extern BpRiderProfile D_80097AB8[8];
extern int D_80097BA8;

extern void func_8009479C(BpAnimationState *state, GsDOBJ3 *objects,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                          int object_count, unsigned long *pmd);
extern void func_80064398(BpAnimationState *state, void *second, int animation,
                          int offset, int extent);
extern BpAnimationHeader **D_8009E9B0;
extern BpAnimationHeader **D_8009E9B4;
extern unsigned long *D_8009E9C8;
extern unsigned long *D_8009E9D0;
extern const int D_80097A6C[12];
extern const int D_80097A9C[7];
extern const unsigned char D_80097B3C[101];

extern void *func_800949B4(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);
extern BpAnimationFrame *func_80094910(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern BpAnimationFrame *func_8009538C(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern void *func_80095430(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);
extern GsCOORDINATE2 *func_80064460(BpAnimationState *state, GsCOORDINATE2 *parent,
                                 int offset, int extent);

extern void func_800139C4(unsigned char *buffer);
extern void func_80013A20(unsigned char *data);
extern RECT D_800960EC;
extern RECT D_800960F4;
extern RECT D_800960FC;
extern RECT D_80096104;

extern void func_800648D8(int first_bank, int second_bank);
extern void func_80016804(void);
extern const BpCourseSoundBanks D_8009610C;
extern const BpCourseSoundBanks D_8009611C;
extern const BpModeSoundBanks D_8009612C;

extern void func_80015FC8(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void func_80016010();
extern int func_80016220(void);

extern int func_80016A24(unsigned long voice_bit, int sample_index);

extern void func_80068F40(BpScore *score);
extern int func_80068FD0(BpScore *score);
extern int D_80097BAC[13];
extern unsigned short D_80097BE0[16];
extern unsigned short D_80097C00[8];

extern BpMoveAlias D_80097C10[6];
extern unsigned short D_8009D63E;
extern unsigned short D_8009D640;
extern unsigned short D_8009D642;
extern unsigned short D_8009D644;

extern POLY_FT4 D_8009EA48;
extern char D_800961B0[9];
extern char D_8009EA70[9];
extern int D_8009EA80;
extern int D_8009FC5C;

extern int func_80092D7C(short x, short z);
extern int func_800753D0(GsOT_TAG *tag, int value, int x, int y);
extern void func_800745E4(GsOT_TAG *tag, int x, int y);

extern int D_80097D28;
extern int D_80097D2C;
extern void func_80074A38(GsOT *ot);
extern void func_800749E0(GsOT *ot, int x, int y);

extern PACKET *func_80078E54(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern char D_800962BC[6];
extern int D_8009FC6C;
extern void func_80093A40(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);
extern void func_80093684(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);

extern const RECT D_800962C4;
extern u_long D_8009FCD8[16];
extern u_long D_8009FD18[16];
extern PACKET *func_8008510C(GsOT_TAG *tag, PACKET *packets, short x, short y,
                            short width, short height, short mode, short amount);

extern int D_80097D80;
extern int D_8009FE70;
extern PACKET *func_80085824(GsOT_TAG *tag, PACKET *packets, short different,
                             short score, short first_flag, short second_flag,
                             short x, short y);

extern int D_8009EA88;
extern int D_8009EA8C;
extern BpCoursePoint *D_8009EA90[2];
extern int D_8009EA98[2];
extern BpCoursePoint D_80097D88[2];
extern BpCoursePoint D_80097DB0[5];
extern BpCoursePoint D_80097E14[6];
extern BpCoursePoint D_80097E8C[3];
extern BpCoursePoint D_80097EC8[4];
extern BpCoursePoint D_80097F18[2];

extern int func_8006EEF0(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection);

extern int func_8006DC24(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void func_80071744(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void func_80070DE8(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern int func_8006C9C0(VECTOR *position, int entry, BpSurfaceState *surface, int mode);

extern BpCourseStatus D_80097F40[][2];
extern BpCourseStatus *D_8009EAC0;
extern int D_8009EAB0;
extern int D_8009EAB4;
extern int D_8009EAB8;
extern int D_8009EABC;
extern int D_8009FC48;
extern int D_8009FC58;
extern int D_8009FC68;
extern void func_80070660(void);

extern int D_8009EAC4;
extern int D_8009EAC8[64];

extern int func_80016860(int sample_index, unsigned char volume);
extern unsigned short D_8009D646;
extern short D_8009FA50;
extern unsigned int func_80073EB8(void);
extern unsigned int func_80073F6C(unsigned int buttons);
extern void func_80071D78(void *player, int animation, int mode, int end_frame);
extern void func_8007EBD8(int value);
extern void func_80093E9C(SVECTOR *rotation);
extern void func_80061C88(BpMotionPlayer *player, int direction);
extern void func_80073E98(void);

extern int D_8009FEA8;
extern unsigned short D_8009D62C;
extern unsigned short D_8009D634;
extern volatile short D_800958CC;
extern short D_800958CE;
extern unsigned char D_8009FC90;
extern unsigned char D_8009FCC8;
extern int D_8009FEA0[];
extern void func_80064F38(BpPlayer *player, int first, int second);
extern void func_8005F024(int mode, int value);
extern void func_8007C358(int value);
extern int func_80072BA0(GsOT *ot, int *options, int count, int x, int y,
                         unsigned int buttons, unsigned int previous);

extern int D_8009EBC8;

extern short D_80097FB8;
extern short D_80097FBA;
extern short D_80097FC0[10][348];
extern int D_80099AF0[16][3];
extern BpCourseStartSelection D_8009EBD0;
extern int *D_8009FA20;

extern void func_800733BC(BpRunScore *score);

extern void func_80073CE4(BpPlayer *player, int side);
extern void func_800783FC(void *effects, int first, int second, int third, int enabled);

extern unsigned short D_8009D62E;
extern unsigned short D_8009D632;

extern unsigned int D_8009EBD8;
extern int D_8009FE64;
extern int D_8009FE68;

extern unsigned int func_8001B320(int port, unsigned char *state);
extern unsigned char D_8009EBDC[];

extern SPRT *D_8009EC28;
extern void func_800743A8(int index, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int x, int y, int blend);

extern DR_MODE *D_8009EC2C;

extern void func_800944E8(GsOT_TAG *tag, SPRT *sprite);

extern void func_8001EB94(int texture_x, int texture_y, int clut_x, short clut_y);
extern void func_8001EC68(int value);
extern int func_80074FDC(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void func_80074D60(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void func_80074EA0(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern int D_8009FC60;
extern POLY_GT4 D_8009EC3C;

extern SPRT *D_8009EC30;
extern DR_MODE *D_8009EC34;
extern DVECTOR *D_8009EC38;

#include "bp_digits.h"

extern void func_80076158(GsOT *ot, int x, int y, unsigned int time);

extern SVECTOR *D_8009EC70;

extern int D_8009FA30;
extern BpRandomPoint *D_8009FC40;

extern POLY_FT4 *func_80013654(unsigned long *tag, POLY_FT4 *packet,
                                  int spacing, int x, int y, SpriteTexture *texture);
extern POLY_FT4 *func_80079104(unsigned long *tag, POLY_FT4 *packet,
                                  int angle, int scale);
extern POLY_FT4 *func_800792E0(unsigned long *tag, POLY_FT4 *packet, int frame);
extern BpTransitionTexture D_8009692C;
extern short D_80099BB0[12];

extern int func_8007BEC4(int value, int divisor);
extern int func_8007BF50(int value, int divisor);
extern int func_8007BFE8(int value, int divisor);
extern int func_8007C07C(int value, int divisor);
extern int D_80099BD0;
extern int D_80099BD4[10];
extern int D_80099BFC[2];
extern int D_80099C04[4];
extern int D_80099C14[2];
extern int D_80099C1C;

extern BpPathRow *D_8009ECA0;
extern int func_8007D464(int x1, int z1, int x2, int z2);

extern BpScrollingQuad D_8009ED10[4];
extern DR_TWIN D_8009EE30[2];
extern DR_TWIN D_8009EE48[2];

extern BpQuadTemplate D_80096AEC;
extern BpQuadTemplate D_80096B1C;

extern void func_8007E29C(BpModelHeader *model);
extern void func_8007E954(BpCoordinateHeader *coordinates);
extern void func_8007E998(void *data);

extern u_long D_8009EFA8[16];
extern u_long D_8009EFE8[16];

extern unsigned int D_8009ED08;
extern short D_8009ED0C;

extern short D_8009F708;

extern BpMoveTextTable D_80096F88;
extern SPRT *func_80086B3C(GsOT_TAG *ordering_table, SPRT *sprite,
                            char *text, short x, short y);

extern short D_8009D5E8[10][3];

extern int D_8009FA2C;
extern int D_8009FE98;
extern EVECTOR D_8009F730[];

extern BpMoveRanges D_80096F4C;
extern short D_8009F700;
extern short D_8009F704;

extern SPRT *func_800864A4(GsOT_TAG *ordering_table, SPRT *sprite, short x, short y, short index);
extern PACKET *func_80085D60(GsOT_TAG *ordering_table, PACKET *packets, short x, short y, short amount);
extern SPRT *func_80086634(unsigned long *ordering_table, SPRT *sprite, short x, short y, short index);
extern SPRT *func_80086008(unsigned long *ordering_table, SPRT *sprite, short x, short y);
extern SPRT *func_800861F4(unsigned long *ordering_table, SPRT *sprite, short x, short y, short index);
extern SPRT *func_80086108(unsigned long *ordering_table, SPRT *sprite, short x, short y);

extern BpFont D_8009FA70[];
extern int D_8009FA94[][13];

extern SVECTOR D_8009FA38;
extern SVECTOR D_8009FCD0;
extern MATRIX D_8009FE78;
extern MATRIX D_8009FCA8;

extern void func_800940A8(GsDOBJ3 *object);

extern GsF_LIGHT D_8009F9F0[3];

extern BpModelResources *D_8009E9B8;

extern void func_80063A58(void *, void *, int, int, int, int);
extern int D_8009D664;
extern int D_8009D668;
extern void *D_8009D674;
extern int D_8009E954;
extern unsigned char D_8009D6D3;
extern short D_8009D650;
extern short D_8009D652;
extern short D_8009D654;
extern short D_8009E94C;
extern BpRider D_8009D678[1];
extern BpMenuEntry D_80097580[];
extern BpMenuEntry * D_8009E950;
extern char * D_8009FEAC;
extern char * D_8009FEB0;
extern char * D_8009FEB4;
extern int D_8009E998[5];
extern char D_800958E0[9];
extern char D_800958EC[5];
extern char D_800958F4[8];
extern char D_800958FC[7];
extern int func_8006FF34(BpPlayer *player, VECTOR *start, VECTOR *end, VECTOR *point, int radius);
extern int func_80073420(BpPlayer *player);
extern int func_80075214(GsOT_TAG *ot, int value, int x, int y, int digits);

extern int func_8006A468(BpScore *score, char *text, int line);
extern char D_800961C4[2];
extern char D_8009627C[10];
extern char D_80096288[10];
extern char D_80096294[4];
extern char D_80096298[5];
extern char *D_80097D30[13];
extern char *D_80097D64[6];
extern int D_8009FE60;
extern PACKET *func_8007AF00(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);
extern PACKET *func_8007958C(GsOT_TAG *tag, PACKET *packets, int *data, int different);
extern void func_800757BC(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void func_8007455C(GsOT *ot, int first, int second);

extern MATRIX D_80058EE0;

extern void func_80074630(GsOT *ot, int offset);

extern void func_80076744(GsOT *ot, int x, int y, int value, int frame);

extern int func_80092EF0(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);

extern void func_80093478(GsOT_TAG *tag, int font);

#include "bp_variable_digits.h"

extern int func_80076C60(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int advance_x, int advance_y, int wrap);
extern void func_80076DE0(GsOT_TAG *tag, SPRT *sprite);

extern BackgroundTextures D_80096938;
extern BackgroundTextures D_8009694C;
extern SPRT *func_80012950(unsigned long *ordering_table, SPRT *sprite,
                         short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *func_80012B6C(unsigned long *ordering_table, DR_TPAGE *packet,
                            unsigned int tpage);

extern BpRatingTextures D_80096960;
extern BpRatingTimings D_800969A8;
extern int D_80099BC8;
extern int D_80099BCC;
extern POLY_FT4 *func_8007A4E0(unsigned long *ordering_table, POLY_FT4 *packet,
                               int x, int y, int score, int min_x);
extern POLY_FT4 *func_8007A734(unsigned long *ordering_table, POLY_FT4 *packet,
                               int score, int frame);
extern POLY_FT4 *func_8007AACC(unsigned long *ordering_table, POLY_FT4 *packet,
                               int score, int frame);
extern BpMessageTextures D_800969F0;
extern DisplayTextureSet3 D_80096A2C;
extern BpBounceTiming D_80096A4C;
extern short D_8009EC78;
extern short D_8009EC7C;
extern POLY_FT4 *func_8007B840(unsigned long *ordering_table, POLY_FT4 *packet,
                               int y, SpriteTexture *texture, int offset);

extern SpriteTexture D_80096A54;
extern POLY_FT4 *func_8007BB50(unsigned long *tag, POLY_FT4 *packet,
                               int x, int y, int value);

extern char D_80096A60[4];

extern int D_80099C20;
extern int D_80099C24;
extern short D_80099C28;
extern int D_8009EC98;
extern void func_80015D84(unsigned long voices, int volume);
extern unsigned short D_80099C2C[5][6];
extern unsigned short D_8009D628;
extern unsigned short D_8009D62A;
extern unsigned short D_8009D636;
extern unsigned short D_8009D638;
extern unsigned short D_8009D63A;
extern unsigned short D_8009D63C;

extern int D_8009ECA4[8];
extern int D_8009ECC4[8];
extern BpTurnChances D_80096ADC;
extern short D_8009ECE4[8];
extern short D_8009ECF4[8];
extern short D_80099C68;
extern u_long D_8009EE60[];
extern BpCourseRecordList D_8009D564[16];
extern short D_8009D5E4;
extern int D_8009F6E8;
extern int D_8009F6D0;
extern int D_8009F6D4;
extern int D_8009F6D8;
extern short D_8009F6DC;
extern short D_8009F6E0;
extern short D_8009F6E4;
extern BpCameraRecord *D_8009F6EC;
extern int D_8009F6F0;
extern int D_8009F6F4;
extern short D_8009F6F8;

extern void func_80012868(RenderBuffer *buffers, unsigned int size);
extern int func_80015B70(int sample, int volume);
extern void *func_80086EB4(u_long *ot, void *cursor, unsigned int pressed,
                           BpMenuState *state, int fifth, int sixth);
extern short D_8004534C;
extern unsigned short D_80047DC0;

extern unsigned char *func_80012C30(u_long *ot, unsigned char *packet, RECT *texture,
    unsigned short clut, int x, int y, unsigned char *text, CVECTOR *color, unsigned short mode);
extern unsigned char *func_80087434(u_long *ot, unsigned char *packet, int value, int selection,
    int delay, int mode, int x, int y);
extern unsigned char *func_800876A4(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *func_80087D00(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *func_8008838C(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern DR_TPAGE *func_800891D0(unsigned long *ordering_table, SPRT_16 *sprite,
                                 int x, int y, int spacing);
extern SpriteTexture D_800970C8;
extern RECT D_800970D4;
extern CVECTOR D_800970DC;
extern unsigned char *D_80047DC4[];
extern SpriteTexture D_800971F0;
extern BpResultTextures D_80097264;
extern BpResultPositions D_800972C0;
extern PACKET *func_8008B6C0(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y, int first, int last,
                            int *value, int active, int phase);
extern PACKET *func_8001DE20(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y);

extern BpMenuResults D_800972E8;
extern void func_80017074(int track, int mode);
extern short D_8005AB3C;
extern void func_8001728C(void);

extern SpriteTexture D_800973EC;
extern PACKET *func_8008C670(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y, int mode, int phase);

extern BpMenuTextures D_800973F8;

extern DR_OFFSET *func_8008D888(u_long *ordering_table, void *cursor,
                                int value, int mode, unsigned int frame);

extern short D_80097940[];
extern short D_80097942[];
extern int D_8005AB5C;
extern char D_80095908[7];
extern char D_80095910[31];

extern void func_8006A95C(GsOT *ot, int *data, int value, int fourth,
                          int fifth, int sixth, int seventh, int eighth, int ninth);

extern int func_8007BD9C(int mode, int entry);

extern int func_8005E594(VECTOR *origin, MATRIX *coordinate, VECTOR *direction);
extern void func_8008EDA4(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch);
extern void func_8005E31C(GsOT *ot, int shift, int mode, int index);

extern void func_80063028(BpPlayer *player);
extern void func_8005F7D8(BpMotionState *state, short mode, int value, int x, int y, int z);
extern void func_8005F570(BpSetupState *state, BpSetupSource *source, int *progress);

extern void func_80093A94(VECTOR *input, VECTOR *output);
extern long func_80092D24(short x, short z);

extern int D_80047D58[];
extern int D_8009EA3C;
extern int func_8006268C(FileLoadState *state, short *settings);
extern int func_800744DC(void);
extern int func_8007516C(void);
extern void func_8007EAAC(void);
extern void func_80074AD8(void);
extern void func_800623D4(short *settings, int mode, int phase, int special);
extern void func_80092C3C(int near_limit, int distance);
extern void func_800782C0(void);
extern void func_80062D38(void);
extern void func_800751CC(void);
extern void func_80074524(void);
extern int rand(void);

extern short D_80010CE4[];
extern BpModelHeader *D_8009EA38;
extern int D_80097B38;
extern void func_80062D70();
extern void func_80062DB8(int course);
extern void func_8006F454(void);
extern void func_80064B7C();
extern void func_8007EB1C(short mode);
extern void func_8007EC94(BpModelHeader *model, short course, short initialized, short reverse);
extern void func_800850DC(void);
extern void func_800166A4(void);

extern GsDOBJ2 D_8009E9D8;
extern GsCOORDINATE2 D_8009E9E8;

extern BpRiderTuningEntry D_80097C9C[14];

extern SVECTOR D_800961BC;

extern int func_8005F0F0(int index, int value, int elapsed, int penalty);
extern void func_800759D8(GsOT *ot, int x, int y, unsigned int elapsed);
extern void func_800746A0(GsOT *ot, int x, int y, int mode);

extern int func_8006F14C(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *output, int speed);
extern int func_8006F5A8(BpCoursePlayer *player, VECTOR *previous, VECTOR *position, int height);
extern void func_8006FB10(BpCoursePlayer *player, VECTOR *previous, VECTOR *position);
extern int func_8006BCA0(BpCoursePlayer *player, int slow);

#include "sbc1.h"

extern unsigned int func_8006CCC4(BpModelObject *object, SVECTOR *position, BpSurfaceState *surface);

extern BpCourseVertex *D_8009EAA0;
extern BpCourseEdge *D_8009EAA4;
extern unsigned short D_8009EAA8;
extern unsigned short D_8009EAAC;

extern BpImpactTable D_80096794;
extern BpImpactTable D_800967B4;

extern char D_80096910[2];

extern void func_80060464(BpMotionPlayer *player, int progress, int unchanged);
extern void func_80060A88(BpMotionPlayer *player, int *position);
extern void func_80060AD4(BpMotionPlayer *player, int *position);
extern void func_80060B20(BpMotionPlayer *player, int *position);
extern void func_800612DC(BpPlayer *player);
extern void func_80061698(BpSpeedPlayer *player, int braking, int slow, int strong);

#include "bp_time_digits.h"

extern unsigned char D_8009EC74;
extern unsigned char D_8009EC75;
extern unsigned char D_8009EC76;

extern CVECTOR D_8009FC8C;

extern DVECTOR D_8009FD60[4][16];

extern SoundTransferBank sound_transfer_banks[2];
extern unsigned long D_80096A64[5];
extern int D_80096A78[5];
extern int D_8009EC80;
extern int D_8009EC84;
extern int D_8009EC88;
extern long D_8009EC8C;
extern int D_8009EC90;

extern int abs(int value);
extern BpSoundTable D_80096A8C;
extern BpSoundTable D_80096AA0;
extern BpSoundTable D_80096AB4;
extern BpSoundTable D_80096AC8;
extern unsigned short D_800478D0;
extern CardAudioSettings card_audio_settings;

extern long D_8009F028[2];
extern long D_8009F030[2];
extern long D_8009F038[2];
extern long D_8009F040[2];
extern long D_8009F048[2];
extern long D_8009F050[2];
extern short D_8009F0B8[2];
extern short D_8009F0CC[2];
extern GsCOORDINATE2 D_8009F058;
extern GsDOBJ2 D_8009F0A8;

extern SVECTOR D_8009F0BC;
/* Halfword alias of D_8009F0BC.vy, retained for matching store scheduling. */
extern short D_8009F0BE;
extern short D_8009F0C4;
extern short D_8009F0C6;
extern short D_8009F0C8;

extern short D_80099C6A;
extern u_long D_8009F0D0[];

extern int D_8009D624;

extern SPRT_16 *func_80012AE8(unsigned long *ordering_table, SPRT_16 *sprite,
                             short x, short y, Sprite16Texture *texture, unsigned char shade);
extern DisplayTextureSet3 D_8009712C;
extern BpStatusIcons D_8009714C;
extern BpStatusPages D_80097168;
extern BpRankingTextures D_80097178;
extern BpMarkerTextures D_800971FC;

extern int func_8008F8F0(DVECTOR *first, DVECTOR *second, DVECTOR *third);
#include "bp_clip.h"

extern int D_8005AB58;
extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp);

extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern u_long *RCpolyFT3(POLY_FT3 *packet, DIVPOLYGON3 *divp);

extern short D_80097D84[2];

extern short D_80097C94[3];
extern int D_8009614C;
extern int D_80096150;
extern void func_8005FBFC(BpMotionState *state, int *position);

extern int func_8001EFE4(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int func_8001ED74(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern void func_80064574(int flip_first, int flip_second);
extern int func_80062CC0(void);
extern BpCourseGeometryHeader *D_8009E9C4;
extern BpAnimationHeader **D_8009E9CC;
extern BpModelHeader *D_8009E9D4;
extern BpModelHeader *D_8009FE6C;

extern void func_80093718(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern char D_80096904[9];
extern int D_80097FBC;

#include "bp_tnf3.h"

extern BpRecordColors D_800970E0;
extern BackgroundTextures D_800970E8;
extern unsigned char D_800970FC[3];
extern unsigned char D_800970FD;
extern CardGameRecord card_game_records[10];
extern unsigned int D_80057670[];
extern unsigned char *func_8001DFCC(u_long *ot, unsigned char *packet, short x, short y,
    short width, int height, int border, CVECTOR *color, unsigned int shade, unsigned int flags);
extern PACKET *func_800887EC(unsigned long *ordering_table, PACKET *packet,
    int x, int y, int index, unsigned int *record, int selected);
extern DR_TPAGE *func_80088C0C(unsigned long *ordering_table, SPRT *sprite, int x, int y,
    int time, int highlighted);
extern unsigned char *func_80088DF8(unsigned long *ordering_table, unsigned char *packet,
    int x, int y, unsigned char *text);

extern BpRecordColors D_80097100;
extern BackgroundTextures D_80097108;
extern unsigned int D_80057694[];
extern DR_TPAGE *func_80088E80(unsigned long *ordering_table, SPRT *sprite, int start_x, int y,
    unsigned int value, int highlighted, int mode);

extern CVECTOR D_8009711C;
extern SpriteTexture D_80097120;
extern unsigned int D_800576B8[];

extern int D_80047D14;
extern int func_8001DA98(unsigned int *records, unsigned int value);
extern int func_8001DAD4(unsigned int *records, unsigned int value);
extern int func_8001E968(char *filename, SelectionRecord **destination, int allocator);
extern unsigned short card_extra_setting_6;
extern short D_800570F0;
extern CardGameSettings card_game_settings;
extern unsigned int D_8009FA48;
extern char D_80097204[18];
extern char D_80097218[17];
extern void func_80015E18(unsigned long voices, int sample);
extern int func_80089A58(unsigned short bits);
extern int func_80086CF8(int event, int selection, int value, int mode);
extern unsigned int func_8008D664(int mode, int value);
extern int func_80089A90(SelectionRecord *data, unsigned int *name, int category,
                        int course, unsigned int *results);
extern int func_8008A6D0(int kind, SelectionRecord *model, unsigned int value, int course,
                        unsigned int *results);

extern SpriteTexture D_8009722C;
extern RECT D_80097238;
extern CVECTOR D_80097240;
extern unsigned char D_80047D6C[49];
/* Both resident routines leave the next packet from func_80012B6C in v0. */
extern unsigned char *func_8001DB10(u_long *ot, unsigned char *packet, TriangleImage *font,
    int x, int y, int letter, int scale, CVECTOR *color);
extern unsigned char *func_8001DD60(u_long *ot, TILE_16 *tile, int row,
    int column, CVECTOR *color);

extern BpResultMenuChoices D_80097244;
extern short D_800570E8;
extern void func_8005F790(const unsigned char *source);
extern SPRT *func_8008ADA4(unsigned long *ordering_table, SPRT *sprite, int x, int y,
                          int selection, int *values, int show_second);

extern DisplayTextureSet4 D_800972F8;
extern DisplayTextureSet4 D_80097320;
extern BpMessageTextures D_80097348;
extern BpScoreLabelPositions D_80097384;
extern DisplayTextureSet4 D_800973B4;
extern BpScoreHeadingPositions D_800973DC;
extern int D_80057FE0[2][4];
extern int D_80058004[2][4];
extern PACKET *func_8008C17C(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int scale, CVECTOR *color, int value);

extern BpResultBarLimits D_8009744C;
extern POLY_FT4 *func_8008E598(u_long *ordering_table, POLY_FT4 *cursor,
                              u_long *model, SVECTOR *rotation, short variant);
extern SPRT *func_8008DB48(u_long *ordering_table, SPRT *cursor);
extern SPRT *func_8008DC20(u_long *ordering_table, SPRT *cursor, int selection);
extern SPRT *func_8008DF44(u_long *ordering_table, SPRT *cursor);
extern void *func_8008E114(u_long *ordering_table, void *cursor, short x, short y,
                          short width, CVECTOR *colors);

extern BpBarHeights D_80097460;

extern BpCameraRecord course_camera_records[405];

extern char text_8009624C[];
extern char text_80096244[];
extern char text_80096238[];
extern char text_8009622C[];
extern char text_80096220[];
extern char text_80096214[];
extern char text_8009620C[];
extern char text_80096204[];
extern char text_800961F4[];
extern char text_800961EC[];
extern char text_800961E0[];
extern char text_800961D4[];
extern char text_800961C8[];
extern char text_80096274[];
extern char text_80096268[];
extern char text_80096260[];
extern char text_80096254[];

// DATA: BP.BIN:0x800958C8 size=0x4
int pause_option_count = 3;

// DATA: BP.BIN:0x800958CC size=0x4
DVECTOR pause_origin = { 16, 6 };

// DATA: BP.BIN:0x800958D0 size=0x10
RaceModeValue mode_values[4] = {
    { 2, 19 },
    { 7, 5 },
    { 9, 77 },
    { 9, 155 }
};

// DATA: BP.BIN:0x800958E0 size=0x9
char D_800958E0[9] = "Continue";

// DATA: BP.BIN:0x800958EC size=0x5
char D_800958EC[5] = "Exit";

// DATA: BP.BIN:0x800958F4 size=0x8
char D_800958F4[8] = "Restart";

// DATA: BP.BIN:0x800958FC size=0x7
char D_800958FC[7] = "Select";

// DATA: BP.BIN:0x80095904 size=0x4
CVECTOR D_80095904 = { 112, 112, 116, 0 };

// DATA: BP.BIN:0x80095908 size=0x7
char D_80095908[7] = "pause!";

// DATA: BP.BIN:0x80095910 size=0x1F
char D_80095910[31] = "Press X Button or Start Button";

// DATA: BP.BIN:0x800959CC size=0x10
VECTOR D_800959CC = { 1024, 0, 0, 0 };

// DATA: BP.BIN:0x800959FC size=0x4
int D_800959FC = 94208;

// DATA: BP.BIN:0x80095A00 size=0x4
int D_80095A00 = 94208;

// DATA: BP.BIN:0x80095A04 size=0x4
int D_80095A04 = 122880;

// DATA: BP.BIN:0x80095A08 size=0x4
int D_80095A08 = 1474560;

// DATA: BP.BIN:0x80095A0C size=0x4
int D_80095A0C = 614400;

// DATA: BP.BIN:0x80095A80 size=0x1E
char D_80095A80[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: BP.BIN:0x80095AA0 size=0xC0
BpLightingTable D_80095AA0 = {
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

// DATA: BP.BIN:0x80095B78 size=0xC0
BpStartOffsets D_80095B78 = {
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

// DATA: BP.BIN:0x80095C38 size=0xC0
BpStartOffsets D_80095C38 = {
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

// DATA: BP.BIN:0x80095CF8 size=0x20
BpRiderCourseValues D_80095CF8 = { { 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 } };

// DATA: BP.BIN:0x80095D18 size=0x280
BpRiderBaseValues D_80095D18 = {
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

// DATA: BP.BIN:0x80095F98 size=0x140
BpRiderCourseFlags D_80095F98 = {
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

// DATA: BP.BIN:0x800960D8 size=0x14
BpRiderCourseScales D_800960D8 = { { 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 } };

// DATA: BP.BIN:0x800960EC size=0x8
RECT D_800960EC = { 512, 0, 64, 64 };

// DATA: BP.BIN:0x800960F4 size=0x8
RECT D_800960F4 = { 512, 64, 64, 64 };

// DATA: BP.BIN:0x800960FC size=0x8
RECT D_800960FC = { 512, 128, 32, 32 };

// DATA: BP.BIN:0x80096104 size=0x8
RECT D_80096104 = { 544, 128, 32, 32 };

// DATA: BP.BIN:0x8009610C size=0xE
BpCourseSoundBanks odd_course_banks = { { 5, 7, 9, 11, 13, 15, 17 } };

// DATA: BP.BIN:0x8009611C size=0xE
BpCourseSoundBanks even_course_banks = { { 6, 8, 10, 12, 14, 16, 18 } };

// DATA: BP.BIN:0x8009612C size=0x20
BpModeSoundBanks mode_banks = { { 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 } };

// DATA: BP.BIN:0x8009614C size=0x4
int D_8009614C = 1;

// DATA: BP.BIN:0x80096150 size=0x4
int D_80096150 = 5;

// DATA: BP.BIN:0x800961B0 size=0x9
char D_800961B0[9] = "-'-- ---";

// DATA: BP.BIN:0x800961BC size=0x8
SVECTOR D_800961BC = { -96, 0, -96, 0 };

// DATA: BP.BIN:0x800961C4 size=0x2
char D_800961C4[2] = " ";

// DATA: BP.BIN:0x800961C8 size=0xA
char text_800961C8[] = "Tail Grab";

// DATA: BP.BIN:0x800961D4 size=0xA
char text_800961D4[] = "Nose Grab";

// DATA: BP.BIN:0x800961E0 size=0xB
char text_800961E0[] = "Melancholy";

// DATA: BP.BIN:0x800961EC size=0x6
char text_800961EC[] = "Tweak";

// DATA: BP.BIN:0x800961F4 size=0xE
char text_800961F4[] = "Indy Nosebone";

// DATA: BP.BIN:0x80096204 size=0x8
char text_80096204[] = "Stiffie";

// DATA: BP.BIN:0x8009620C size=0x7
char text_8009620C[] = "Method";

// DATA: BP.BIN:0x80096214 size=0xA
char text_80096214[] = "Stalefish";

// DATA: BP.BIN:0x80096220 size=0x9
char text_80096220[] = "Lien Air";

// DATA: BP.BIN:0x8009622C size=0xA
char text_8009622C[] = "Indy Grab";

// DATA: BP.BIN:0x80096238 size=0xA
char text_80096238[] = "Mute Grab";

// DATA: BP.BIN:0x80096244 size=0x8
char text_80096244[] = "Shuffle";

// DATA: BP.BIN:0x8009624C size=0x7
char text_8009624C[] = "Shifty";

// DATA: BP.BIN:0x80096254 size=0xB
char text_80096254[] = "Corkscrew ";

// DATA: BP.BIN:0x80096260 size=0x7
char text_80096260[] = "Misty ";

// DATA: BP.BIN:0x80096268 size=0xA
char text_80096268[] = "BackFlip ";

// DATA: BP.BIN:0x80096274 size=0x6
char text_80096274[] = "Flip ";

// DATA: BP.BIN:0x8009627C size=0xA
char D_8009627C[10] = "Fakie to ";

// DATA: BP.BIN:0x80096288 size=0xA
char D_80096288[10] = "BackSide ";

// DATA: BP.BIN:0x80096294 size=0x4
char D_80096294[4] = "%d ";

// DATA: BP.BIN:0x80096298 size=0x5
char D_80096298[5] = " to ";

// DATA: BP.BIN:0x800962BC size=0x6
char D_800962BC[6] = { 37, 52, 100, 127, 32, 0 };

// DATA: BP.BIN:0x800962C4 size=0x8
RECT image_rect = { 784, 451, 16, 1 };

// DATA: BP.BIN:0x80096794 size=0x1E
BpImpactTable D_80096794 = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: BP.BIN:0x800967B4 size=0x1E
BpImpactTable D_800967B4 = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: BP.BIN:0x80096904 size=0x9
char D_80096904[9] = "Yes  No ";

// DATA: BP.BIN:0x80096910 size=0x2
char D_80096910[2] = ">";

// DATA: BP.BIN:0x8009692C size=0xC
BpTransitionTexture D_8009692C = { { 128, 0, 127, 31, 29503, 21 }, 0 };

// DATA: BP.BIN:0x80096938 size=0x14
BackgroundTextures D_80096938 = { { { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } } };

// DATA: BP.BIN:0x8009694C size=0x14
BackgroundTextures D_8009694C = { { { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } } };

// DATA: BP.BIN:0x80096960 size=0x46
BpRatingTextures D_80096960 = {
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

// DATA: BP.BIN:0x800969A8 size=0x2A
BpRatingTimings D_800969A8 = {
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

// DATA: BP.BIN:0x800969F0 size=0x3C
BpMessageTextures D_800969F0 = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: BP.BIN:0x80096A2C size=0x1E
DisplayTextureSet3 D_80096A2C = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: BP.BIN:0x80096A4C size=0x8
BpBounceTiming D_80096A4C = { { 0, 4, 6, 8 } };

// DATA: BP.BIN:0x80096A54 size=0xA
SpriteTexture D_80096A54 = { 128, 128, 127, 16, 29554, 21 };

// DATA: BP.BIN:0x80096A60 size=0x4
char D_80096A60[4] = "ces";

// DATA: BP.BIN:0x80096A64 size=0x14
unsigned long D_80096A64[5] = { 1486, 2000, 1486, 1486, 1486 };

// DATA: BP.BIN:0x80096A78 size=0x14
int D_80096A78[5] = { 4, 5, 6, 37, 35 };

// DATA: BP.BIN:0x80096A8C size=0x14
BpSoundTable D_80096A8C = { { 7, 8, 8, 7, 7 } };

// DATA: BP.BIN:0x80096AA0 size=0x14
BpSoundTable D_80096AA0 = { { 50, 56, 56, 50, 50 } };

// DATA: BP.BIN:0x80096AB4 size=0x14
BpSoundTable D_80096AB4 = { { 18, 5, 32, 18, 18 } };

// DATA: BP.BIN:0x80096AC8 size=0x14
BpSoundTable D_80096AC8 = { { 32, 64, 32, 32, 32 } };

// DATA: BP.BIN:0x80096ADC size=0x10
BpTurnChances D_80096ADC = { { 50, 60, 50, 30, 30, 40, 20, 70 } };

// DATA: BP.BIN:0x80096AEC size=0x30
BpQuadTemplate D_80096AEC = {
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

// DATA: BP.BIN:0x80096B1C size=0x30
BpQuadTemplate D_80096B1C = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: BP.BIN:0x80096F4C size=0x3C
BpMoveRanges D_80096F4C = {
    {
        { 2, 10, 0 },
        { 15, 28, 1 },
        { 38, 41, 2 },
        { 42, 43, 3 },
        { 61, 66, 4 },
        { 67, 68, 5 },
        { 80, 108, 6 },
        { 128, 138, 7 },
        { 166, 201, 8 },
        { 204, 217, 9 }
    }
};

// DATA: BP.BIN:0x80096F88 size=0x140
BpMoveTextTable D_80096F88 = {
    {
        { " STANCE CHANGE ", { 0 } },
        { "  SHARP TURN   ", { 0 } },
        { "   SPIN AIR    ", { 0 } },
        { "    RELEASE    ", { 0 } },
        { " INVERTED AIR  ", { 0 } },
        { "    RELEASE    ", { 0 } },
        { " WEIGHT SHIFT  ", { 0 } },
        { "   RAIL SLIDE  ", { 0 } },
        { "     JUMP      ", { 0 } },
        { "CROUCHING      ", "      POSITION" }
    }
};

// DATA: BP.BIN:0x800970C8 size=0xA
SpriteTexture D_800970C8 = { 176, 192, 80, 24, 29683, 23 };

// DATA: BP.BIN:0x800970D4 size=0x8
RECT D_800970D4 = { 320, 256, 8, 12 };

// DATA: BP.BIN:0x800970DC size=0x4
CVECTOR D_800970DC = { 128, 128, 128, 32 };

// DATA: BP.BIN:0x800970E0 size=0x8
BpRecordColors D_800970E0 = { { { 0, 64, 128, 0 }, { 64, 64, 64, 0 } } };

// DATA: BP.BIN:0x800970E8 size=0x14
BackgroundTextures D_800970E8 = { { { 192, 112, 64, 16, 29684, 23 }, { 80, 208, 96, 16, 29685, 23 } } };

// DATA: BP.BIN:0x800970FC size=0x3
unsigned char D_800970FC[3] = "S1";

// DATA: BP.BIN:0x80097100 size=0x8
BpRecordColors D_80097100 = { { { 64, 128, 0, 0 }, { 64, 64, 64, 0 } } };

// DATA: BP.BIN:0x80097108 size=0x14
BackgroundTextures D_80097108 = { { { 192, 128, 64, 16, 29684, 23 }, { 0, 192, 96, 16, 29685, 23 } } };

// DATA: BP.BIN:0x8009711C size=0x4
CVECTOR D_8009711C = { 96, 48, 0, 0 };

// DATA: BP.BIN:0x80097120 size=0xA
SpriteTexture D_80097120 = { 192, 144, 64, 16, 29684, 23 };

// DATA: BP.BIN:0x8009712C size=0x1E
DisplayTextureSet3 D_8009712C = {
    {
        { 208, 80, 24, 16, 29686, 55 },
        { 232, 80, 24, 16, 29686, 55 },
        { 192, 96, 24, 16, 29686, 55 }
    }
};

// DATA: BP.BIN:0x8009714C size=0x1C
BpStatusIcons D_8009714C = {
    {
        { 208, 48, 29691 },
        { 192, 48, 29690 },
        { 240, 48, 29693 },
        { 224, 48, 29692 },
        { 192, 64, 29694 },
        { 208, 64, 29695 },
        { 224, 64, 29744 }
    }
};

// DATA: BP.BIN:0x80097168 size=0xE
BpStatusPages D_80097168 = { { 23, 23, 23, 23, 23, 23, 23 } };

// DATA: BP.BIN:0x80097178 size=0x78
BpRankingTextures D_80097178 = {
    {
        { 0, 48, 96, 24, 29682, 23 },
        { 96, 48, 96, 24, 29682, 23 },
        { 0, 72, 96, 24, 29682, 23 },
        { 96, 72, 96, 24, 29682, 23 },
        { 0, 96, 96, 24, 29745, 23 },
        { 96, 96, 96, 24, 29745, 23 },
        { 0, 120, 96, 24, 29745, 23 },
        { 96, 120, 96, 24, 29745, 23 },
        { 0, 144, 96, 24, 29746, 23 },
        { 96, 144, 96, 24, 29746, 23 },
        { 0, 168, 96, 24, 29746, 23 },
        { 96, 168, 96, 24, 29746, 23 }
    }
};

// DATA: BP.BIN:0x800971F0 size=0xA
SpriteTexture D_800971F0 = { 216, 96, 24, 16, 29750, 23 };

// DATA: BP.BIN:0x800971FC size=0x8
BpMarkerTextures D_800971FC = { { { 240, 64, 29629 }, { 192, 80, 29630 } } };

// DATA: BP.BIN:0x80097204 size=0x12
char D_80097204[18] = "\\ETC\\NENTRY.NEP;1";

// DATA: BP.BIN:0x80097218 size=0x11
char D_80097218[17] = "\\ETC\\SPBRD.TMD;1";

// DATA: BP.BIN:0x8009722C size=0xA
SpriteTexture D_8009722C = { 176, 192, 80, 24, 29683, 23 };

// DATA: BP.BIN:0x80097238 size=0x8
RECT D_80097238 = { 320, 256, 8, 12 };

// DATA: BP.BIN:0x80097240 size=0x4
CVECTOR D_80097240 = { 128, 128, 128, 32 };

// DATA: BP.BIN:0x80097244 size=0x20
BpResultMenuChoices D_80097244 = { { { 0 }, { 2, 1 }, { 3, 2 }, { 3, 3 } } };

// DATA: BP.BIN:0x80097264 size=0x5A
BpResultTextures D_80097264 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 64, 212, 56, 40, 29624, 22 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 },
        { 0, 224, 104, 24, 29566, 23 },
        { 192, 160, 64, 12, 29567, 23 },
        { 192, 112, 64, 16, 29684, 23 },
        { 192, 128, 64, 16, 29684, 23 },
        { 192, 144, 64, 16, 29684, 23 }
    }
};

// DATA: BP.BIN:0x800972C0 size=0x28
BpResultPositions D_800972C0 = { { { 60, 24 }, { 80, 52 }, { 40, 96 }, { 40, 128 }, { 40, 160 } } };

// DATA: BP.BIN:0x800972E8 size=0x10
BpMenuResults D_800972E8 = { { 0, -1, 1, 2 } };

// DATA: BP.BIN:0x800972F8 size=0x28
DisplayTextureSet4 D_800972F8 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 56, 204, 56, 24, 29944, 5 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: BP.BIN:0x80097320 size=0x28
DisplayTextureSet4 D_80097320 = {
    {
        { 0, 204, 56, 24, 29944, 5 },
        { 112, 204, 56, 24, 29944, 5 },
        { 168, 204, 56, 24, 29944, 5 },
        { 160, 164, 56, 24, 29944, 5 }
    }
};

// DATA: BP.BIN:0x80097348 size=0x3C
BpMessageTextures D_80097348 = {
    {
        { 224, 0, 32, 24, 29625, 22 },
        { 0, 224, 104, 24, 29566, 23 },
        { 0, 188, 72, 16, 29942, 5 },
        { 72, 188, 80, 16, 29943, 5 },
        { 192, 128, 64, 16, 29684, 23 },
        { 192, 144, 64, 16, 29684, 23 }
    }
};

// DATA: BP.BIN:0x80097384 size=0x30
BpScoreLabelPositions D_80097384 = {
    { { 36, 24 }, { 84, 24 }, { 24, 88 }, { 24, 114 }, { 32, 140 }, { 32, 168 } }
};

// DATA: BP.BIN:0x800973B4 size=0x28
DisplayTextureSet4 D_800973B4 = {
    {
        { 120, 240, 48, 12, 29627, 22 },
        { 168, 240, 48, 12, 29628, 22 },
        { 144, 24, 48, 12, 29756, 22 },
        { 144, 12, 48, 12, 29757, 22 }
    }
};

// DATA: BP.BIN:0x800973DC size=0x10
BpScoreHeadingPositions D_800973DC = { { { 102, 64 }, { 158, 64 } } };

// DATA: BP.BIN:0x800973EC size=0xA
SpriteTexture D_800973EC = { 128, 64, 127, 31, 29561, 21 };

// DATA: BP.BIN:0x800973F8 size=0x1E
BpMenuTextures D_800973F8 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: BP.BIN:0x80097418 size=0x28
DisplayTextureSet4 D_80097418 = {
    {
        { 128, 64, 127, 31, 29561, 85 },
        { 0, 144, 32, 32, 29751, 87 },
        { 32, 144, 32, 32, 29752, 87 },
        { 64, 144, 32, 32, 29753, 87 }
    }
};

// DATA: BP.BIN:0x80097440 size=0xA
SpriteTexture D_80097440 = { 0, 224, 104, 24, 29566, 23 };

// DATA: BP.BIN:0x8009744C size=0x12
BpResultBarLimits D_8009744C = { { { 4, 10, 10 }, { 7, 6, 5 }, { 9, 3, 2 } } };

// DATA: BP.BIN:0x80097460 size=0x14
BpBarHeights D_80097460 = { { 15, 16, 17, 18, 20, 22, 26, 30, 36, 42 } };

// DATA: BP.BIN:0x80097578 size=0x4
int D_80097578 = 1;

// DATA: BP.BIN:0x8009757C size=0x4
int D_8009757C = 0;

// DATA: BP.BIN:0x80097580 size=0x3C0
BpMenuEntry D_80097580[160] = {
    { 2, 3, -1 },
    { 90, 4, -1 },
    { 134, 4, -1 },
    { 39, 13, -1 },
    { 64, 13, -1 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { 2, 3, -1 },
    { 4, 4, -1 },
    { 53, 4, -1 },
    { 116, 4, -1 },
    { 26, 13, -1 },
    { 61, 13, -1 },
    { 97, 11, -1 },
    { 122, 18, -1 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { 2, 3, -1 },
    { 4, 4, -1 },
    { 18, 4, -1 },
    { 124, 4, -1 },
    { 49, 13, -1 },
    { 95, 13, -1 },
    { 40, 11, -1 },
    { 129, 18, -1 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { 2, 3, -1 },
    { 9, 4, -1 },
    { 70, 4, -1 },
    { 140, 4, -1 },
    { 35, 13, -1 },
    { 103, 13, -1 },
    { 118, 11, -1 },
    { 147, 18, -1 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { 2, 3, -1 },
    { 4, 4, -1 },
    { 40, 4, -1 },
    { 76, 4, -1 },
    { 16, 13, -1 },
    { 62, 13, -1 },
    { 80, 18, -1 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { 2, 3, -1 },
    { 17, 4, -1 },
    { 84, 4, -1 },
    { 130, 4, -1 },
    { 44, 13, -1 },
    { 102, 13, -1 },
    { 80, 11, -1 },
    { 140, 11, -1 },
    { 168, 18, -1 },
    { -1, 3, 0 },
    { 2, 3, -1 },
    { 20, 4, -1 },
    { 103, 4, -1 },
    { 166, 4, -1 },
    { 57, 13, -1 },
    { 147, 13, -1 },
    { 44, 11, -1 },
    { 178, 11, -1 },
    { 199, 18, -1 },
    { -1, 3, 0 },
    { 2, 3, -1 },
    { 64, 4, -1 },
    { 122, 4, -1 },
    { 130, 4, -1 },
    { 53, 13, -1 },
    { 89, 13, -1 },
    { 151, 18, -1 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { 2, 3, -1 },
    { 22, 4, -1 },
    { 70, 4, -1 },
    { 200, 4, -1 },
    { 53, 13, -1 },
    { 192, 13, -1 },
    { 29, 11, -1 },
    { 63, 11, -1 },
    { 171, 11, -1 },
    { 208, 18, -1 },
    { 2, 3, -1 },
    { 16, 4, -1 },
    { 40, 4, -1 },
    { 90, 4, -1 },
    { 107, 4, -1 },
    { 142, 4, -1 },
    { 51, 13, -1 },
    { 170, 13, -1 },
    { 74, 11, -1 },
    { 124, 11, -1 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { 2, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 },
    { -1, 3, 0 }
};

// DATA: BP.BIN:0x80097940 size=0x40
RaceVolumeRange course_volume_ranges[16] = {
    { -1, -1 },
    { -1, -1 },
    { 9, 20 },
    { -1, -1 },
    { -1, -1 },
    { -1, -1 },
    { -1, -1 },
    { -1, -1 },
    { -1, -1 },
    { 148, 158 },
    { -1, -1 },
    { -1, -1 },
    { -1, -1 },
    { -1, -1 },
    { -1, -1 },
    { -1, -1 }
};

// DATA: BP.BIN:0x80097980 size=0x80
RaceCourseColors race_course_colors[16] = {
    { { 255, 255, 255, 0 }, { 33, 85, 181, 0 } },
    { { 31, 20, 49, 0 }, { 41, 33, 49, 0 } },
    { { 255, 255, 255, 0 }, { 135, 170, 195, 0 } },
    { { 255, 255, 255, 0 }, { 42, 89, 176, 0 } },
    { { 255, 255, 255, 0 }, { 75, 110, 181, 0 } },
    { { 255, 255, 255, 0 }, { 185, 214, 214, 0 } },
    { { 0, 0, 0, 0 }, { 0, 0, 0, 0 } },
    { { 178, 184, 199, 0 }, { 35, 95, 161, 0 } },
    { { 157, 155, 159, 0 }, { 47, 55, 64, 0 } },
    { { 30, 30, 30, 0 }, { 255, 255, 255, 0 } },
    { { 255, 255, 255, 0 }, { 33, 85, 181, 0 } },
    { { 255, 255, 255, 0 }, { 135, 170, 195, 0 } },
    { { 255, 255, 255, 0 }, { 185, 214, 214, 0 } },
    { { 0, 0, 0, 0 }, { 0, 0, 0, 0 } },
    { { 255, 255, 255, 0 }, { 30, 90, 160, 0 } },
    { { 255, 255, 255, 0 }, { 30, 90, 160, 0 } }
};

// DATA: BP.BIN:0x80097A00 size=0x40
RaceSkyAngles race_sky_angles[16] = {
    { 0, 0 },
    { 1251, 341 },
    { 0, 56 },
    { 1251, 341 },
    { 0, 170 },
    { 0, 0 },
    { 0, 398 },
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

// DATA: BP.BIN:0x80097A40 size=0x4
unsigned int D_80097A40 = 0;

// DATA: BP.BIN:0x80097A44 size=0x28
int D_80097A44[10] = {
    115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000
};

// DATA: BP.BIN:0x80097A6C size=0x30
int coordinate_indices_12[12] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12 };

// DATA: BP.BIN:0x80097A9C size=0x1C
int coordinate_indices_7[7] = { 1, 2, 3, 4, 5, 6, 7 };

// DATA: BP.BIN:0x80097AB8 size=0x80
BpRiderProfile race_rider_profiles[8] = {
    { { 0, 16, 0, 0, 0, 20, 0, 0, 200, 255, 23, 0, 6, 0, 105, 0 } },
    { { 0, 12, 0, 0, 0, 12, 0, 0, 0, 0, 11, 0, 12, 0, 113, 0 } },
    { { 0, 12, 0, 0, 0, 16, 0, 0, 234, 255, 23, 0, 6, 0, 109, 0 } },
    { { 0, 14, 0, 0, 0, 16, 0, 0, 120, 255, 29, 0, 0, 0, 105, 0 } },
    { { 0, 20, 0, 0, 0, 20, 0, 0, 165, 255, 11, 0, 0, 0, 111, 0 } },
    { { 0, 20, 0, 0, 0, 34, 0, 0, 120, 255, 29, 0, 0, 0, 104, 0 } },
    { { 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 5, 0, 0, 0, 118, 0 } },
    { { 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 5, 0, 0, 0, 118, 0 } }
};

// DATA: BP.BIN:0x80097B38 size=0x4
int D_80097B38 = 0;

// DATA: BP.BIN:0x80097B3C size=0x65
unsigned char animation_sources[101] = {
    1, 1, 2, 3, 4, 5, 6, 7, 8, 7, 9, 10, 9, 10, 7, 8,
    9, 10, 4, 5, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22,
    23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 4, 4, 2, 3, 4, 5,
    6, 33, 34, 33, 9, 10, 9, 10, 33, 34, 9, 10, 4, 5, 44, 45,
    46, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28,
    30, 29, 32, 31, 4, 4, 40, 41, 42, 43, 38, 39, 38, 39, 38, 39,
    35, 36, 37, 36, 37
};

// DATA: BP.BIN:0x80097BA4 size=0x4
int D_80097BA4 = 0;

// DATA: BP.BIN:0x80097BA8 size=0x4
int D_80097BA8 = 0;

// DATA: BP.BIN:0x80097BAC size=0x34
int D_80097BAC[13] = { 50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125 };

// DATA: BP.BIN:0x80097BE0 size=0x20
unsigned short D_80097BE0[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25 };

// DATA: BP.BIN:0x80097C00 size=0x10
unsigned short D_80097C00[8] = { 150, 100, 80, 40, 30, 20, 10, 0 };

// DATA: BP.BIN:0x80097C10 size=0x18
BpMoveAlias race_move_aliases[6] = { { 23, 24 }, { 25, 30 }, { 26, 31 }, { 28, 32 }, { 28, 33 }, { 0 } };

// DATA: BP.BIN:0x80097C28 size=0x6C
RaceMovePair move_values[27] = {
    { 19, 13 },
    { 20, 13 },
    { 1, 12 },
    { 28, 11 },
    { 17, 10 },
    { 18, 9 },
    { 2, 8 },
    { 3, 8 },
    { 13, 7 },
    { 4, 6 },
    { 5, 5 },
    { 6, 5 },
    { 7, 5 },
    { 8, 5 },
    { 9, 5 },
    { 10, 5 },
    { 11, 3 },
    { 12, 2 },
    { 34, 2 },
    { 35, 2 },
    { 36, 2 },
    { 37, 2 },
    { 15, 1 },
    { 16, 0 },
    { 29, 0 },
    { 30, 0 },
    { 31, 0 }
};

// DATA: BP.BIN:0x80097C94 size=0x6
short D_80097C94[3] = { 29, 30, 31 };

// DATA: BP.BIN:0x80097C9C size=0x8C
BpRiderTuningEntry race_rider_tuning[14] = {
    { { 104, 101, 123 }, { 100, 105, 74 }, { 80, 88, 72 }, 0 },
    { { 108, 105, 127 }, { 97, 102, 71 }, { 74, 80, 66 }, 0 },
    { { 113, 110, 132 }, { 94, 99, 67 }, { 70, 74, 62 }, 0 },
    { { 126, 123, 145 }, { 100, 105, 74 }, { 80, 88, 72 }, 0 },
    { { 119, 113, 141 }, { 86, 91, 66 }, { 56, 64, 48 }, 0 },
    { { 124, 118, 146 }, { 83, 87, 63 }, { 52, 60, 44 }, 0 },
    { { 129, 123, 151 }, { 80, 84, 60 }, { 48, 56, 40 }, 0 },
    { { 141, 135, 163 }, { 86, 91, 66 }, { 56, 64, 48 }, 0 },
    { { 135, 126, 160 }, { 75, 77, 57 }, { 40, 44, 36 }, -1 },
    { { 140, 130, 165 }, { 72, 74, 54 }, { 36, 40, 32 }, -1 },
    { { 145, 135, 170 }, { 68, 71, 51 }, { 32, 36, 28 }, -1 },
    { { 157, 148, 182 }, { 75, 77, 57 }, { 40, 44, 36 }, -1 },
    { { 117, 110, 125 }, { 100, 110, 80 }, { 80, 80, 80 }, 0 },
    { { 165, 157, 196 }, { 95, 95, 70 }, { 48, 52, 40 }, -1 }
};

// DATA: BP.BIN:0x80097D28 size=0x4
int D_80097D28 = 0;

// DATA: BP.BIN:0x80097D2C size=0x4
int D_80097D2C = 10;

// DATA: BP.BIN:0x80097D30 size=0x34
char *D_80097D30[13] = {
    text_8009624C, text_80096244, text_80096238, text_8009622C, text_80096220, text_80096214,
    text_8009620C, text_80096204, text_800961F4, text_800961EC, text_800961E0, text_800961D4,
    text_800961C8
};

// DATA: BP.BIN:0x80097D64 size=0x18
char *D_80097D64[6] = {
    text_80096274, text_80096268, text_80096260, text_80096260, text_80096254, text_80096254
};

// DATA: BP.BIN:0x80097D80 size=0x4
int D_80097D80 = 0;

// DATA: BP.BIN:0x80097D84 size=0x4
short D_80097D84[2] = { 0 };

// DATA: BP.BIN:0x80097D88 size=0x28
BpCoursePoint D_80097D88[2] = { { 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } } };

// DATA: BP.BIN:0x80097DB0 size=0x64
BpCoursePoint D_80097DB0[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: BP.BIN:0x80097E14 size=0x78
BpCoursePoint D_80097E14[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: BP.BIN:0x80097E8C size=0x3C
BpCoursePoint D_80097E8C[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: BP.BIN:0x80097EC8 size=0x50
BpCoursePoint D_80097EC8[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: BP.BIN:0x80097F18 size=0x28
BpCoursePoint D_80097F18[2] = { { 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } } };

// DATA: BP.BIN:0x80097F40 size=0x78
BpCourseStatus D_80097F40[10][2] = {
    { { -1, 12, 0 }, { -1, 12, 0 } },
    { { 50, 12, -1 }, { -1, 12, 0 } },
    { { 50, 12, -1 }, { -1, 12, 0 } },
    { { 50, 12, -1 }, { -1, 12, 0 } },
    { { -1, 12, 0 }, { -1, 12, 0 } },
    { { 50, 12, -1 }, { 50, 12, -1 } },
    { { 50, 12, -1 }, { 50, 12, -1 } },
    { { -1, 12, 0 }, { -1, 12, 0 } },
    { { 50, 12, -1 }, { -1, 12, 0 } },
    { { 50, 12, -1 }, { 50, 12, -1 } }
};

// DATA: BP.BIN:0x80097FB8 size=0x2
short D_80097FB8 = -1;

// DATA: BP.BIN:0x80097FBC size=0x4
int D_80097FBC = 0;

// DATA: BP.BIN:0x80097FC0 size=0x1B30
RaceRespawnStart course_respawns[10][58] = {
    {
        { 21, 22, 2, 255, -615, -1105, -233 },
        { 22, 22, 2, 255, -615, -1105, -233 },
        { 23, 23, 2, 255, -690, -104, 1680 },
        { 24, 24, 2, 255, -866, 837, 914 },
        { 25, 25, 2, 255, -1168, 766, -1 },
        { 26, 26, 2, 255, -1304, 859, 260 },
        { 27, 27, 2, 255, -1523, -366, 507 },
        { 28, 28, 2, 255, -1567, -707, 622 },
        { 29, 29, 2, 255, -1797, 6, 238 },
        { 30, 30, 2, 255, -1943, -737, -22 },
        { 31, 31, 2, 255, -1777, -175, 297 },
        { 32, 32, 2, 255, -2022, 1125, -449 },
        { 33, 33, 2, 255, -2017, 946, -440 },
        { 34, 34, 2, 255, -1832, 578, 184 },
        { 35, 35, 2, 255, -1586, 1198, 243 },
        { 36, 36, 2, 255, -1575, 1275, -597 },
        { 37, 37, 2, 255, -1568, 1420, -711 },
        { 38, 38, 2, 255, -1517, 444, -896 },
        { 39, 39, 2, 255, -1551, 441, -686 },
        { 40, 40, 2, 255, -1594, 910, -219 },
        { 41, 41, 2, 255, -1704, -204, -958 },
        { 42, 42, 2, 255, -1868, 527, 109 },
        { 43, 42, 2, 255, -1868, 527, 109 },
        { 44, 45, 2, 255, -2022, 1380, -2654 },
        { 45, 45, 2, 255, -2022, 1380, -2654 },
        { 46, 46, 2, 255, -1669, 1851, 1588 },
        { 47, 47, 2, 255, -1585, -101, 1329 },
        { 48, 47, 2, 255, -1585, -101, 1329 },
        { 69, 70, 0, 255, -869, -203, -2317 },
        { 70, 70, 0, 255, -869, -203, -2317 },
        { 71, 71, 0, 255, -835, 119, 456 },
        { 72, 72, 0, 255, -870, 776, 8 },
        { 73, 73, 0, 255, -863, -510, 281 },
        { 74, 74, 0, 255, -1017, -227, 61 },
        { 75, 75, 0, 255, -1408, -421, 38 },
        { 76, 76, 0, 255, -1496, -1002, 1306 },
        { 77, 77, 0, 255, 1867, -1200, 1198 },
        { 78, 78, 0, 255, 1771, -82, 810 },
        { 79, 79, 0, 255, 1670, -737, -607 },
        { 80, 80, 0, 255, 1488, -391, 311 },
        { 81, 81, 0, 255, 1784, -751, 325 },
        { 82, 82, 0, 255, 2041, -1052, 898 },
        { 83, 83, 0, 255, 1973, -989, -1525 },
        { 84, 84, 0, 255, 1995, -838, 793 },
        { 85, 85, 0, 255, 2042, -532, -399 },
        { 86, 86, 0, 255, 1964, -442, -933 },
        { 87, 86, 0, 255, 1964, -442, -933 },
        { 104, 105, 0, 255, -317, -254, -1633 },
        { 105, 105, 0, 255, -317, -254, -1633 },
        { 106, 106, 0, 255, -330, -86, -688 },
        { 107, 107, 0, 255, -360, 444, -252 },
        { 108, 108, 0, 255, -658, 833, 357 },
        { 109, 109, 0, 255, -962, 595, 435 },
        { 110, 110, 0, 255, -1328, -1023, -32 },
        { 111, 111, 0, 255, -1561, -2106, -277 },
        { 112, 112, 0, 255, -1968, -1265, 2295 },
        { 113, 112, 0, 255, -1968, -1265, 2295 },
        { -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 71, 72, 0, 255, 400, 1700, -650 },
        { 72, 72, 0, 255, 400, 1700, -650 },
        { 73, 73, 0, 255, 400, 1000, -650 },
        { 74, 74, 0, 255, 400, 1700, -650 },
        { 75, 75, 0, 0, 400, 1700, -650 },
        { 76, 76, 0, 0, 400, 1700, -650 },
        { 77, 77, 0, 0, 400, 1700, -650 },
        { 78, 78, 0, 0, 400, 1700, -650 },
        { 79, 79, 0, 0, 400, 1700, -650 },
        { 80, 80, 0, 0, 400, 1700, -650 },
        { 81, 81, 0, 255, 400, 1700, -650 },
        { 82, 82, 0, 255, 400, 1700, -650 },
        { 83, 83, 0, 255, 400, 1700, -650 },
        { 84, 84, 0, 255, 400, 2500, -1500 },
        { 85, 85, 0, 0, 400, 1700, -650 },
        { 86, 86, 0, 0, 400, 1700, -650 },
        { 87, 87, 0, 0, 400, 1700, -650 },
        { 88, 88, 0, 0, 400, 1700, -650 },
        { 89, 89, 0, 0, 400, 1700, -650 },
        { 90, 90, 0, 0, 400, 1700, -650 },
        { 91, 91, 0, 0, 400, 1700, -650 },
        { 92, 92, 0, 0, 400, 1700, -650 },
        { 93, 93, 0, 255, 400, 2200, -1600 },
        { 94, 94, 0, 255, 450, 1700, -650 },
        { 95, 95, 0, 255, 400, 1700, -650 },
        { 96, 96, 0, 255, 400, 1700, -650 },
        { 97, 97, 0, 255, 400, 3000, -2100 },
        { 98, 98, 0, 255, 500, 2700, -2950 },
        { 99, 99, 0, 255, 0, 3200, 0 },
        { 100, 100, 0, 255, -450, 2500, 3000 },
        { 101, 101, 0, 255, -800, 2700, 2500 },
        { 102, 102, 0, 255, -1100, 1000, 1950 },
        { 103, 102, 0, 255, -1100, 1000, 1950 },
        { -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 8, 9, 2, 255, 50, -2000, 350 },
        { 9, 9, 2, 255, 50, -2000, 350 },
        { 10, 10, 2, 255, 150, -2000, 800 },
        { 11, 11, 2, 255, 300, -1500, 700 },
        { 12, 12, 2, 255, 250, -3000, 400 },
        { 13, 13, 2, 255, 200, -1300, -200 },
        { 14, 14, 2, 255, 200, -2200, 700 },
        { 15, 15, 2, 255, 200, -2700, 650 },
        { 16, 16, 2, 255, 300, -1800, 550 },
        { 17, 17, 2, 0, 200, -1650, 500 },
        { 18, 18, 2, 255, 100, -2800, -450 },
        { 19, 19, 2, 255, 0, -1900, -200 },
        { 20, 19, 2, 255, 0, -1900, -200 },
        { 30, 31, 2, 255, 150, -2200, 650 },
        { 31, 31, 2, 255, 150, -2200, 650 },
        { 32, 32, 2, 255, 150, -2400, 400 },
        { 33, 33, 2, 255, 270, -2000, 300 },
        { 34, 34, 2, 255, 250, -1500, -400 },
        { 35, 35, 2, 255, 200, -1700, -500 },
        { 36, 36, 2, 255, 200, -2600, 800 },
        { 37, 37, 2, 255, 100, -3000, 250 },
        { 38, 38, 2, 255, 0, -2800, 600 },
        { 39, 39, 0, 255, -200, -2600, -1100 },
        { 40, 40, 0, 255, -400, -1700, -400 },
        { 41, 41, 0, 255, -400, -550, -450 },
        { 42, 42, 0, 255, -600, -1350, -550 },
        { 43, 43, 0, 255, -650, -2350, -450 },
        { 44, 44, 0, 255, 200, -500, -850 },
        { 45, 45, 0, 255, 470, -1100, 600 },
        { 46, 46, 0, 255, 350, -1700, 500 },
        { 47, 47, 0, 255, 450, -800, 100 },
        { 48, 48, 0, 255, 450, -300, 650 },
        { 49, 49, 0, 255, 250, -850, -100 },
        { 50, 50, 0, 255, 250, -850, -100 },
        { 51, 50, 0, 255, 250, -850, -100 },
        { -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 28, 29, 1, 255, -1200, 0, 0 },
        { 29, 29, 1, 255, -1200, 0, 0 },
        { 30, 30, 1, 255, -650, 200, 3000 },
        { 31, 31, 1, 255, -500, 1000, 2500 },
        { 32, 32, 1, 255, -400, 1400, 2500 },
        { 33, 33, 1, 255, -800, 0, 0 },
        { 34, 33, 1, 255, -800, 0, 0 },
        { 62, 63, 0, 255, -1200, 400, -2500 },
        { 63, 63, 0, 255, -1200, 400, -2500 },
        { 64, 64, 0, 255, -1100, 1400, -1600 },
        { 65, 65, 0, 255, -850, 900, -700 },
        { 66, 66, 0, 255, -500, -750, -750 },
        { 67, 67, 0, 255, -250, -1000, -1700 },
        { 68, 68, 0, 255, 250, -250, -1200 },
        { 69, 68, 0, 255, 250, -250, -1200 },
        { 124, 128, 1, 255, -100, -5300, 700 },
        { 125, 128, 1, 255, -100, -5300, 700 },
        { 126, 128, 1, 255, -100, -5300, 700 },
        { 127, 128, 1, 255, -100, -5300, 700 },
        { 128, 128, 1, 255, -100, -5300, 700 },
        { 129, 129, 1, 255, -50, -4300, 1000 },
        { 130, 130, 1, 255, -50, -4000, -1300 },
        { 131, 131, 1, 255, -50, -4000, -1200 },
        { 132, 132, 1, 0, -50, -6000, -2000 },
        { 133, 133, 1, 0, 50, -4000, 0 },
        { 134, 134, 1, 255, -200, -5000, 100 },
        { 135, 137, 0, 255, 50, 2800, -800 },
        { 136, 137, 0, 255, 50, 2800, -800 },
        { 137, 137, 0, 255, 50, 2800, -800 },
        { 138, 137, 0, 255, 50, 2800, -800 },
        { 144, 146, 0, 255, 250, 1300, 400 },
        { 145, 146, 0, 255, 250, 1300, 400 },
        { 146, 146, 0, 255, 250, 1300, 400 },
        { -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 22, 23, 0, 255, 559, 1168, 706 },
        { 23, 23, 0, 255, 559, 1168, 706 },
        { 24, 24, 0, 255, 1013, 778, -2308 },
        { 25, 25, 0, 255, 1327, 98, -2814 },
        { 26, 26, 0, 255, 1678, -1925, 160 },
        { 27, 27, 0, 255, 1655, 197, -1921 },
        { 28, 28, 0, 255, 2000, -2550, -570 },
        { 29, 29, 0, 255, -1929, -2631, -107 },
        { 30, 30, 0, 255, -1866, -2431, -548 },
        { 31, 30, 0, 255, -1866, -2431, -548 },
        { 52, 53, 0, 255, 1551, -1511, 872 },
        { 53, 53, 0, 255, 1551, -1511, 872 },
        { 54, 53, 0, 255, 1551, -1511, 872 },
        { 55, 58, 0, 255, 1027, 173, -2108 },
        { 56, 58, 0, 255, 1027, 173, -2108 },
        { 57, 58, 0, 255, 1027, 173, -2108 },
        { 58, 58, 0, 255, 1027, 173, -2108 },
        { -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 31, 32, 1, 255, -61, -294, -2852 },
        { 32, 32, 1, 255, -61, -294, -2852 },
        { 33, 33, 0, 255, 98, -970, 490 },
        { 34, 34, 0, 255, 355, -255, -773 },
        { 35, 34, 0, 255, 355, -255, -773 },
        { 51, 52, 0, 255, 583, -116, -220 },
        { 52, 52, 0, 255, 583, -116, -220 },
        { 53, 53, 0, 255, 703, -2859, 143 },
        { 54, 54, 0, 255, 510, -745, 1035 },
        { 55, 55, 0, 255, 600, -667, 1025 },
        { 56, 56, 0, 255, 696, 466, 337 },
        { 57, 57, 0, 255, 795, 1752, 1234 },
        { 58, 57, 0, 255, 795, 1752, 1234 },
        { 63, 64, 1, 255, 519, 1804, 1503 },
        { 64, 64, 1, 255, 519, 1804, 1503 },
        { 65, 65, 1, 255, 685, -177, -169 },
        { 66, 66, 1, 255, 914, 231, -308 },
        { 67, 67, 1, 255, 702, -376, 1627 },
        { 68, 68, 1, 255, 511, 209, 611 },
        { 69, 68, 1, 255, 511, 209, 611 },
        { 116, 117, 1, 255, -332, -38, 1470 },
        { 117, 117, 1, 255, -332, -38, 1470 },
        { 118, 118, 0, 255, -674, 2373, 1059 },
        { 119, 119, 1, 255, -769, -61, 1547 },
        { 120, 120, 0, 255, -1232, 3305, 739 },
        { 121, 121, 0, 255, -1421, -434, 1718 },
        { 122, 121, 0, 255, -1421, -434, 1718 },
        { 134, 136, 0, 255, 117, -1252, 2847 },
        { 135, 136, 0, 255, 117, -1252, 2847 },
        { 136, 136, 0, 255, 117, -1252, 2847 },
        { 140, 141, 0, 255, 1080, -257, 939 },
        { 141, 141, 0, 255, 1080, -257, 939 },
        { 142, 142, 0, 255, 1419, 105, 662 },
        { 143, 143, 0, 0, 1523, 584, 2341 },
        { 144, 143, 0, 0, 1523, 584, 2341 },
        { 147, 147, 1, 255, 1456, 558, -918 },
        { 148, 148, 1, 255, 1196, -220, -1492 },
        { 149, 149, 0, 255, 1478, -697, -2078 },
        { 150, 150, 1, 255, 1579, -1336, -445 },
        { 151, 150, 1, 255, 1579, -1336, -445 },
        { -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 46, 47, 0, 255, 939, -621, 1934 },
        { 47, 47, 0, 255, 939, -621, 1934 },
        { 48, 48, 0, 0, 1175, -302, 1776 },
        { 49, 49, 0, 255, 1460, 2247, 1606 },
        { 50, 50, 0, 0, -1870, 434, 1195 },
        { 51, 51, 0, 255, 2036, 2261, -865 },
        { 52, 52, 0, 255, 1816, 3059, -459 },
        { 53, 52, 0, 255, 1816, 3059, -459 },
        { 75, 76, 0, 255, 1214, -2302, -1980 },
        { 76, 76, 0, 255, 1214, -2302, -1980 },
        { 77, 77, 0, 255, 1196, -1009, -3360 },
        { 78, 78, 0, 255, 966, -1303, -3097 },
        { 79, 79, 0, 255, 851, 112, -3219 },
        { 80, 80, 0, 255, 532, 1191, -2948 },
        { 81, 81, 0, 255, 231, 2267, -2970 },
        { 82, 82, 0, 255, 240, 3058, -1726 },
        { 83, 83, 0, 255, 185, 2786, -1446 },
        { 84, 84, 0, 255, -207, 2699, 497 },
        { 85, 85, 0, 255, -285, 2154, 816 },
        { 86, 86, 0, 255, -340, 1625, 722 },
        { 87, 86, 0, 255, -340, 1625, 722 },
        { 97, 97, 0, 0, -202, 1721, 1172 },
        { 98, 98, 1, 255, -144, 2966, 594 },
        { 99, 98, 1, 255, -144, 2966, 594 },
        { 123, 126, 0, 255, 201, 1190, -881 },
        { 124, 126, 0, 255, 201, 1190, -881 },
        { 125, 126, 0, 255, 201, 1190, -881 },
        { 126, 126, 0, 255, 201, 1190, -881 },
        { 152, 154, 0, 255, -1691, -1781, -1372 },
        { 153, 154, 0, 255, -1691, -1781, -1372 },
        { 154, 154, 0, 255, -1691, -1781, -1372 },
        { 179, 180, 1, 255, -675, 436, 552 },
        { 180, 180, 1, 255, -675, 436, 552 },
        { 181, 181, 0, 255, -431, 1620, 4472 },
        { 182, 182, 0, 255, -119, 2974, 3549 },
        { 183, 183, 0, 255, -711, 2997, 2036 },
        { 185, 185, 0, 0, -550, -2073, -2989 },
        { 186, 186, 0, 0, -703, -2709, -3976 },
        { 187, 187, 0, 0, -925, -1376, -4682 },
        { 188, 188, 1, 255, -501, -2497, -4602 },
        { 189, 189, 0, 255, -110, -4626, -4512 },
        { 190, 190, 0, 0, -156, 58, 134 },
        { 191, 190, 0, 0, -156, 58, 134 },
        { 199, 200, 1, 255, -358, 2568, -1246 },
        { 200, 200, 1, 255, -358, 2568, -1246 },
        { 201, 201, 0, 255, -352, 2793, 1376 },
        { 202, 202, 0, 255, -335, 2618, 1728 },
        { 203, 202, 0, 255, -335, 2618, 1728 },
        { -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 4, 6, 0, 255, -343, 1671, 1788 },
        { 5, 6, 0, 255, -343, 1671, 1788 },
        { 6, 6, 0, 255, -343, 1671, 1788 },
        { 27, 28, 0, 255, 512, -3664, 2836 },
        { 28, 28, 0, 255, 512, -3664, 2836 },
        { 29, 29, 0, 255, 636, -5659, 2613 },
        { 30, 30, 0, 255, 1027, -3338, 2437 },
        { 31, 31, 0, 255, 1043, -3049, 5204 },
        { 32, 32, 0, 255, 1257, -1257, 5270 },
        { 33, 33, 0, 255, 1537, 1673, 4680 },
        { 34, 34, 0, 255, 1622, 3281, 4761 },
        { 35, 35, 0, 255, 1743, 4164, 5013 },
        { 36, 36, 0, 255, 1793, 4661, 5546 },
        { 37, 37, 0, 255, 1760, 4757, 5257 },
        { 38, 38, 0, 255, 1574, 4758, 3147 },
        { 39, 39, 0, 255, 1325, 4205, 4510 },
        { 40, 40, 0, 255, 1155, 701, 5086 },
        { 41, 41, 0, 255, 1228, 2779, 4921 },
        { 42, 42, 0, 255, 1597, 3361, 4146 },
        { 43, 43, 0, 255, -2002, 3778, 5236 },
        { 44, 44, 0, 255, -1993, 5535, 2398 },
        { 45, 45, 0, 255, -1505, 2909, -1450 },
        { 46, 46, 0, 255, -1208, 2824, -2096 },
        { 47, 46, 0, 255, -1208, 2824, -2096 },
        { 62, 63, 0, 0, 719, 1924, -3168 },
        { 63, 63, 0, 0, 719, 1924, -3168 },
        { 64, 64, 0, 255, 407, 2921, -3035 },
        { 65, 65, 0, 255, 200, 3009, -3354 },
        { 66, 66, 0, 255, -47, 3318, -455 },
        { 67, 67, 0, 255, -299, 2504, 1281 },
        { 68, 68, 0, 255, -318, 2001, 2409 },
        { 69, 71, 0, 255, 9, 8627, 3715 },
        { 70, 71, 0, 255, 9, 8627, 3715 },
        { 71, 71, 0, 255, 9, 8627, 3715 },
        { 72, 72, 0, 255, -106, 8374, -117 },
        { 73, 73, 0, 255, 53, 9096, 281 },
        { 74, 74, 0, 255, 211, 9997, -443 },
        { 75, 75, 0, 255, 352, 10131, 505 },
        { 76, 76, 0, 255, -25, -1382, 744 },
        { 77, 76, 0, 255, -25, -1382, 744 },
        { 93, 95, 2, 255, 665, 3998, 1026 },
        { 94, 95, 2, 255, 665, 3998, 1026 },
        { 95, 95, 2, 255, 665, 3998, 1026 },
        { 109, 112, 0, 255, 570, 2702, 836 },
        { 110, 112, 0, 255, 570, 2702, 836 },
        { 111, 112, 0, 255, 570, 2702, 836 },
        { 113, 114, 0, 255, 560, 46, -1627 },
        { 114, 114, 0, 255, 560, 46, -1627 },
        { 115, 115, 0, 255, 617, -3040, 2091 },
        { 116, 116, 0, 255, 683, -1920, 3973 },
        { 117, 117, 0, 255, 558, -3739, 3635 },
        { 118, 118, 0, 255, 683, -2380, 4430 },
        { 119, 119, 0, 255, 768, -1674, 5330 },
        { 120, 120, 0, 255, 821, -2008, 4544 },
        { 121, 121, 0, 255, 789, -1524, 5587 },
        { 122, 122, 0, 255, 929, 296, 2713 },
        { 123, 122, 0, 255, 929, 296, 2713 },
        { -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 8, 9, 0, 0, 538, -517, -810 },
        { 9, 9, 0, 0, 538, -517, -810 },
        { 10, 10, 0, 0, 407, 1205, -924 },
        { 11, 11, 0, 255, 253, 327, -1310 },
        { 12, 12, 0, 255, 216, -262, -182 },
        { 13, 13, 0, 255, -47, -731, 867 },
        { 14, 14, 0, 255, -595, -668, -2460 },
        { 15, 15, 0, 255, -624, 575, 558 },
        { 16, 16, 0, 255, -808, 256, 1412 },
        { 17, 17, 0, 255, -791, 1552, 57 },
        { 18, 18, 0, 255, -867, 594, 966 },
        { 19, 18, 0, 255, -867, 594, 966 },
        { 26, 28, 0, 255, -235, 496, 2742 },
        { 27, 28, 0, 255, -235, 496, 2742 },
        { 28, 28, 0, 255, -235, 496, 2742 },
        { 58, 60, 0, 255, -545, -572, 2050 },
        { 59, 60, 0, 255, -545, -572, 2050 },
        { 60, 60, 0, 255, -545, -572, 2050 },
        { 109, 110, 0, 255, 865, -1465, 1734 },
        { 110, 110, 0, 255, 865, -1465, 1734 },
        { 111, 111, 0, 255, 1464, -405, 1150 },
        { 112, 112, 0, 255, 1834, 1690, 2762 },
        { 113, 113, 0, 0, -2022, 2822, 2823 },
        { 114, 114, 0, 0, 1964, 4477, 2765 },
        { 115, 115, 0, 0, 1656, 4852, 1056 },
        { 116, 116, 0, 255, 1402, 5672, 1531 },
        { 117, 117, 0, 255, 1087, 3822, 3781 },
        { 118, 118, 0, 0, 934, 1014, 5279 },
        { 119, 119, 0, 0, 925, 963, 4822 },
        { 120, 120, 0, 255, 1028, 311, 667 },
        { 121, 120, 0, 255, 1028, 311, 667 },
        { 143, 144, 0, 255, 1234, 339, -516 },
        { 144, 144, 0, 255, 1234, 339, -516 },
        { 145, 145, 0, 0, 1249, -2559, 3019 },
        { 146, 146, 0, 0, 1277, 1991, 3553 },
        { 147, 147, 0, 0, 931, 1173, 4733 },
        { 148, 148, 0, 0, 1020, 1666, 5002 },
        { 149, 149, 0, 0, 652, -185, 4284 },
        { 150, 150, 0, 0, 544, -688, 4739 },
        { 151, 151, 0, 0, 270, -2809, 4084 },
        { 152, 152, 0, 0, 20, -4148, 2498 },
        { 153, 153, 0, 0, -126, -4097, 1312 },
        { 154, 154, 0, 255, -82, -1165, -142 },
        { 155, 154, 0, 255, -82, -1165, -142 },
        { 161, 162, 0, 255, 1622, -532, 271 },
        { 162, 162, 0, 255, 1622, -532, 271 },
        { 163, 163, 0, 255, 1559, 602, 3102 },
        { 164, 164, 0, 255, 1171, 1409, 7575 },
        { 165, 165, 0, 255, 969, 1678, 7752 },
        { 166, 166, 0, 255, 842, 985, 8895 },
        { 167, 167, 0, 255, 705, -1090, 6443 },
        { 168, 168, 0, 255, 1229, 176, -1894 },
        { 169, 168, 0, 255, 1229, 176, -1894 },
        { 203, 206, 0, 255, 1478, 776, -3342 },
        { 204, 206, 0, 255, 1478, 776, -3342 },
        { 205, 206, 0, 255, 1478, 776, -3342 },
        { 206, 206, 0, 255, 1478, 776, -3342 },
        { -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 11, 12, 0, 255, 86, -245, 317 },
        { 12, 12, 0, 255, 86, -245, 317 },
        { 13, 13, 0, 255, 249, -425, -789 },
        { 14, 14, 0, 255, 323, -546, 783 },
        { 15, 15, 0, 0, 222, -1140, -901 },
        { 16, 16, 0, 0, -104, -1412, -1188 },
        { 17, 17, 0, 255, -150, 459, 1095 },
        { 18, 17, 0, 255, -150, 459, 1095 },
        { 32, 33, 0, 255, -366, -1099, 230 },
        { 33, 33, 0, 255, -366, -1099, 230 },
        { 34, 34, 0, 255, 127, -1043, -300 },
        { 35, 35, 0, 255, 342, -757, -414 },
        { 36, 36, 0, 255, 457, -776, -123 },
        { 37, 37, 0, 255, 518, -607, -155 },
        { 38, 37, 0, 255, 518, -607, -155 },
        { 43, 45, 1, 255, -472, -1869, -1630 },
        { 44, 45, 1, 255, -472, -1869, -1630 },
        { 45, 45, 1, 255, -472, -1869, -1630 },
        { 48, 47, 0, 0, -437, -807, 876 },
        { 49, 47, 0, 0, -437, -25, -136 },
        { 50, 47, 0, 0, -437, -25, -136 },
        { 53, 55, 0, 255, -74, 2362, 1883 },
        { 54, 55, 0, 255, -74, 2362, 1883 },
        { 55, 55, 0, 255, -74, 2362, 1883 },
        { 75, 76, 0, 255, -590, -1004, 45 },
        { 76, 76, 0, 255, -590, -1004, 45 },
        { 77, 77, 0, 255, 199, -1476, -1552 },
        { 78, 78, 0, 255, 565, -1715, -1138 },
        { 79, 79, 0, 255, 728, -723, 744 },
        { 80, 79, 0, 255, 728, -723, 744 },
        { 85, 86, 0, 255, -1275, -887, -336 },
        { 86, 86, 0, 255, -1275, -887, -336 },
        { 87, 87, 0, 255, -826, 1726, 1214 },
        { 88, 88, 0, 255, -369, 2491, 1982 },
        { 89, 89, 0, 255, -190, 1565, 2104 },
        { 90, 90, 0, 255, -184, 794, 2014 },
        { 91, 91, 0, 255, -290, -315, -585 },
        { 92, 91, 0, 255, -290, -315, -585 },
        { 166, 165, 1, 0, -510, -1508, 834 },
        { 167, 165, 1, 0, -510, -1508, 834 },
        { 168, 165, 1, 0, -510, -748, 34 },
        { 169, 165, 1, 0, -510, -140, -606 },
        { 170, 165, 1, 0, -510, 316, -1086 },
        { 171, 165, 1, 0, -510, 316, -1086 },
        { 146, 148, 0, 255, -343, -724, 2845 },
        { 147, 148, 0, 255, -343, -724, 2845 },
        { 148, 148, 0, 255, -343, -724, 2845 },
        { 150, 152, 0, 255, -469, 941, -776 },
        { 151, 152, 0, 255, -469, 941, -776 },
        { 152, 152, 0, 255, -469, 941, -776 },
        { 153, 153, 0, 255, -501, -1210, 1622 },
        { 154, 153, 0, 255, -501, -488, 824 },
        { 155, 153, 0, 255, -501, 500, -268 },
        { 156, 153, 0, 255, -501, 500, -268 },
        { -1, 0, 0, 0, 0, 0, 0 }
    }
};

// DATA: BP.BIN:0x80099AF0 size=0xC0
int D_80099AF0[16][3] = {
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

// DATA: BP.BIN:0x80099BB0 size=0x18
short D_80099BB0[12] = { 1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0, 0 };

// DATA: BP.BIN:0x80099BC8 size=0x4
int D_80099BC8 = 0;

// DATA: BP.BIN:0x80099BCC size=0x4
int D_80099BCC = 0;

// DATA: BP.BIN:0x80099BD0 size=0x50
BpCourseScale course_scales[10] = {
    { 145, 145 },
    { 129, 129 },
    { 134, 134 },
    { 154, 154 },
    { 83, 83 },
    { 176, 166 },
    { 207, 197 },
    { 156, 156 },
    { 217, 171 },
    { 185, 100 }
};

// DATA: BP.BIN:0x80099C20 size=0x4
int D_80099C20 = -1;

// DATA: BP.BIN:0x80099C24 size=0x4
int D_80099C24 = -1;

// DATA: BP.BIN:0x80099C28 size=0x2
short D_80099C28 = 0;

// DATA: BP.BIN:0x80099C2C size=0x3C
RaceButtonPreset race_button_presets[5] = {
    { 0x20, 0x40, 0x10, 0x80, 0x08, 0x02 },
    { 0x20, 0x80, 0x10, 0x40, 0x08, 0x02 },
    { 0x10, 0x40, 0x08, 0x80, 0x20, 0x20 },
    { 0x10, 0x08, 0x20, 0x40, 0x80, 0x80 },
    { 0x08, 0x40, 0x10, 0x80, 0x20, 0x20 }
};

// DATA: BP.BIN:0x80099C68 size=0x2
short D_80099C68 = 0;

// DATA: BP.BIN:0x80099C6C size=0x2
short D_80099C6C = 0;

// DATA: BP.BIN:0x80099C70 size=0x38F4
BpCameraRecord course_camera_records[405] = {
    { 0, 15, 51, 7, { 0, 0 }, 0, 0, 0, 0, 0, 0, -1, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 15, 50, 7, { 0, 0 }, 0, 0, 0, 0, 0, 0, -1, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 14, 49, 12, { 0, 0 }, 0, 0, 0, 10, 10, 10, -1, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 3, 0, 7, { 0, 0 }, 1539, 1757, -11063, 0, 0, 0, 2, 0 },
    { 4, 10, 8, 11, { 0, 0 }, 1, 1, 1, 2307, 18064, -32867, -1, 0 },
    { 11, 15, 192, 7, { 0, 0 }, -13817, 23918, -73375, 0, 0, 0, -1, 0 },
    { 16, 18, 0, 12, { 0, 0 }, -23005, 36216, -80215, 30, 30, 30, 17, 0 },
    { 19, 24, 0, 12, { 0, 0 }, -41127, 46232, -100586, 10, 10, 10, 22, 0 },
    { 25, 29, 206, 12, { 0, 0 }, -22901, 63414, -128225, 10, 10, 10, 28, 0 },
    { 30, 31, 0, 7, { 0, 0 }, -10216, 67262, -124491, 0, 0, 0, 30, 0 },
    { 32, 35, 198, 11, { 0, 0 }, -10216, 67262, -124491, 6831, 74302, -138726, -1, 0 },
    { 36, 42, 0, 12, { 0, 0 }, 31490, 84594, -148413, 0, 0, 0, 39, 0 },
    { 43, 47, 206, 7, { 0, 0 }, 59319, 98225, -168996, 5, 5, 5, 46, 0 },
    { 48, 53, 0, 12, { 0, 0 }, 78803, 105759, -184688, 5, 5, 5, 51, 0 },
    { 54, 56, 198, 11, { 0, 0 }, 89648, 113110, -169993, 89580, 108079, -169773, -1, 0 },
    { 57, 61, 0, 7, { 0, 0 }, 108095, 120040, -152136, 0, 0, 0, 59, 0 },
    { 62, 64, 198, 11, { 0, 0 }, 122224, 126226, -140754, 128822, 126398, -143958, -1, 0 },
    { 65, 66, 197, 11, { 0, 0 }, 128822, 126398, -143958, 133031, 130855, -138913, -1, 0 },
    { 67, 69, 6, 7, { 0, 0 }, 139565, -1600, -156609, 0, 0, 0, 69, 0 },
    { 70, 75, 180, 11, { 0, 0 }, 141021, 145858, -177170, 1400, 600, -1081, 74, 0 },
    { 76, 79, 198, 11, { 0, 0 }, 141525, 152892, -192807, 147490, 150838, -199202, -1, 0 },
    { 80, 84, 0, 7, { 0, 0 }, 133605, 161312, -220252, 0, 0, 0, 83, 0 },
    { 85, 92, 192, 12, { 0, 0 }, 136119, 171663, -243953, 5, 5, 5, -1, 0 },
    { 93, 98, 0, 12, { 0, 0 }, 157730, 184875, -228463, 10, 10, 10, 96, 0 },
    { 99, 102, 167, 11, { 0, 0 }, 168927, 189016, -225502, 3000, 197500, -5500, 98, 0 },
    { 103, 105, 0, 7, { 0, 0 }, 197651, 206227, -253790, 0, 0, 0, 108, 0 },
    { 106, 108, 198, 11, { 0, 0 }, 197651, 206227, -253790, 197651, 208511, -253790, 108, 0 },
    { 109, 114, 0, 7, { 0, 0 }, 222096, 216517, -273981, 0, -600, 0, 113, 0 },
    { 115, 118, 0, 12, { 0, 0 }, 232546, 226457, -260300, 15, 15, 15, 117, 0 },
    { 119, 122, 0, 12, { 0, 0 }, 239668, 235194, -242814, 15, 15, 15, 121, 0 },
    { 123, 128, 0, 7, { 0, 0 }, 254345, 244599, -263365, 0, 0, 0, 127, 0 },
    { 129, 133, 7, 12, { 0, 0 }, 5000, 2500, -5000, 20, 20, 20, -1, 0 },
    { 134, 137, 5, 7, { 0, 0 }, -500, 268893, -307996, 0, 0, 0, 136, 0 },
    { 138, 143, 0, 12, { 0, 0 }, 262980, 277629, -333034, 10, 10, 10, 141, 0 },
    { 144, 145, 0, 7, { 0, 0 }, 254788, 284226, -355409, 0, 0, 0, 145, 0 },
    { 146, 148, 198, 11, { 0, 0 }, 254788, 284226, -355409, 252056, 284251, -361580, -1, 0 },
    { 149, 149, 0, 7, { 0, 0 }, 228284, 290181, -390343, 0, 0, 0, 154, 0 },
    { 150, 152, 198, 11, { 0, 0 }, 228284, 290181, -390343, 243908, 293934, -385728, 153, 0 },
    { 153, 155, 197, 11, { 0, 0 }, 243908, 293934, -385728, 247688, 290108, -381261, 152, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 3, 219, 0, { 0, 0 }, 0, 0, -1, -316, 1080, -5887, -1, 0 },
    { 4, 13, 172, 7, { 0, 0 }, 0, 14644, -37706, 0, 0, 0, 9, 0 },
    { 14, 19, 177, 12, { 0, 0 }, 0, -1000, 1600, 5, 5, 5, -1, 0 },
    { 20, 20, 0, 7, { 0, 0 }, 2400, 35391, -90031, 0, 0, 0, 21, 0 },
    { 21, 23, 198, 11, { 0, 0 }, 2400, 35391, -90031, 7692, 38789, -100547, -1, 0 },
    { 24, 25, 197, 11, { 0, 0 }, 7692, 38789, -100547, 7760, 36255, -100486, 22, 0 },
    { 26, 34, 188, 7, { 0, 0 }, 4549, 54598, -136528, 0, 0, 0, 31, 0 },
    { 35, 37, 189, 7, { 0, 0 }, 0, 0, 0, 0, -300, 0, -1, 0 },
    { 38, 39, 0, 7, { 0, 0 }, 20914, 66020, -171549, 0, 0, 0, 38, 0 },
    { 40, 44, 1, 12, { 0, 0 }, 16839, -6000, 3000, 20, 20, 20, -1, 0 },
    { 45, 47, 0, 7, { 0, 0 }, 438, 76070, -216155, 0, 0, 0, 46, 0 },
    { 48, 49, 3, 7, { 0, 0 }, 2000, -600, -221895, 0, 0, 0, -1, 0 },
    { 50, 53, 0, 7, { 0, 0 }, 31304, 90052, -212970, 0, 0, 0, 53, 0 },
    { 54, 55, 30, 7, { 0, 0 }, 31304, 90052, -212970, 0, -30, 0, 53, 0 },
    { 56, 58, 198, 11, { 0, 0 }, 49947, 97546, -198973, 53777, 98730, -191000, -1, 0 },
    { 59, 61, 0, 7, { 0, 0 }, 53777, 98730, -191000, 0, 0, 0, 58, 0 },
    { 62, 64, 6, 7, { 0, 0 }, 83105, 0, -169255, 0, 0, 0, 65, 0 },
    { 65, 66, 2, 7, { 0, 0 }, 1000, 113976, 0, 0, 0, 0, -1, 0 },
    { 67, 71, 0, 7, { 0, 0 }, 101622, 124211, -178533, 0, -200, 0, 69, 0 },
    { 72, 74, 192, 12, { 0, 0 }, 87930, 130793, -200653, 10, 10, 10, -1, 0 },
    { 75, 80, 175, 7, { 0, 0 }, -100, -10, -30, -1500, 0, 0, -1, 0 },
    { 81, 85, 0, 7, { 0, 0 }, 49271, 205525, -243346, 0, 0, 0, 84, 0 },
    { 86, 91, 7, 12, { 0, 0 }, 200, -1800, 880, 5, 5, 5, -1, 0 },
    { 92, 96, 192, 12, { 0, 0 }, 9060, 269819, -287063, 15, 15, 15, -1, 0 },
    { 97, 100, 0, 12, { 0, 0 }, -515, 278563, -310921, 5, 5, 5, 99, 0 },
    { 101, 104, 0, 12, { 0, 0 }, 20882, 285351, -322067, 10, 10, 10, 103, 0 },
    { 105, 107, 0, 7, { 0, 0 }, 40344, 296766, -326074, 0, 0, 0, 107, 0 },
    { 108, 110, 198, 11, { 0, 0 }, 40344, 296766, -326074, 46839, 304012, -318718, -1, 0 },
    { 111, 114, 0, 12, { 0, 0 }, 56059, 314002, -307029, 10, 10, 10, 112, 0 },
    { 115, 117, 0, 7, { 0, 0 }, 65500, 317853, -317169, 0, 0, 0, 115, 0 },
    { 116, 121, 188, 12, { 0, 0 }, 72363, 337087, -341961, 0, 0, 0, 121, 0 },
    { 122, 123, 30, 11, { 0, 0 }, 72363, 338087, -341961, 40, -10, 0, 121, 0 },
    { 124, 128, 0, 7, { 0, 0 }, 82352, 347271, -359108, 0, 0, 0, 125, 0 },
    { 129, 132, 0, 7, { 0, 0 }, 84085, 354002, -384581, 0, 0, 0, 130, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 2, 0, 7, { 0, 0 }, -890, 1853, -6384, 0, 0, 0, 1, 0 },
    { 3, 5, 0, 7, { 0, 0 }, -4796, 13426, -21385, 0, 0, 0, 5, 0 },
    { 6, 9, 0, 7, { 0, 0 }, -7146, 22500, -39201, 0, 0, 0, 9, 0 },
    { 10, 11, 221, 7, { 0, 0 }, -7146, 22500, -39201, 0, 0, 0, -1, 0 },
    { 12, 15, 0, 12, { 0, 0 }, -23633, 29223, -57818, 20, 20, 20, 14, 0 },
    { 16, 19, 183, 11, { 0, 0 }, -6290, 40416, -70067, 50, 0, -30, 16, 0 },
    { 20, 24, 182, 7, { 0, 0 }, 500, 55460, -95567, 0, 0, 0, 22, 0 },
    { 25, 30, 1, 12, { 0, 0 }, -25785, -3500, 4000, 20, 20, 20, -1, 0 },
    { 31, 38, 214, 12, { 0, 0 }, -1000, -500, -8000, 20, 20, 20, -1, 0 },
    { 39, 41, 0, 7, { 0, 0 }, -37024, 98759, -177093, 0, 0, 0, 40, 0 },
    { 42, 44, 0, 12, { 0, 0 }, -26368, 106008, -190393, 10, 10, 10, 44, 0 },
    { 45, 49, 0, 7, { 0, 0 }, -34779, 111629, -201582, 0, 0, 0, 47, 0 },
    { 50, 56, 194, 7, { 0, 0 }, -51929, 124678, -228094, 0, 0, 0, 54, 0 },
    { 57, 63, 1, 12, { 0, 0 }, -59088, -2000, 2000, 10, 10, 10, -1, 0 },
    { 64, 68, 192, 12, { 0, 0 }, -52797, 148305, -280848, 10, 10, 10, -1, 0 },
    { 69, 72, 0, 12, { 0, 0 }, -29395, 163294, -292596, 10, 10, 10, 71, 0 },
    { 73, 78, 1, 12, { 0, 0 }, -23000, -3000, 2000, 10, 10, 10, -1, 0 },
    { 79, 83, 192, 12, { 0, 0 }, -7171, 185656, -340704, 10, 10, 10, -1, 0 },
    { 84, 86, 0, 12, { 0, 0 }, -8000, 193145, -359035, 10, 10, 10, 85, 0 },
    { 87, 90, 0, 7, { 0, 0 }, -13832, 199942, -371687, 0, 0, 0, 89, 0 },
    { 91, 97, 192, 12, { 0, 0 }, -15221, 204637, -392725, 10, 10, 10, -1, 0 },
    { 98, 102, 182, 7, { 0, 0 }, 500, 222235, -424784, 0, 0, 0, 100, 0 },
    { 103, 114, 210, 12, { 0, 0 }, 20, -4500, 10, 10, 10, 10, -1, 0 },
    { 115, 120, 192, 12, { 0, 0 }, 7290, 253434, -499623, 10, 10, 10, -1, 0 },
    { 121, 126, 192, 12, { 0, 0 }, 26419, 261737, -508289, 10, 10, 10, -1, 0 },
    { 127, 131, 0, 7, { 0, 0 }, 22536, 283557, -540333, 0, 0, 0, 130, 0 },
    { 132, 136, 0, 7, { 0, 0 }, 23961, 300516, -559610, 0, 0, 0, 133, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 4, 0, 7, { 0, 0 }, -4500, 1000, -8500, 0, -200, 0, 2, 0 },
    { 5, 8, 0, 7, { 0, 0 }, 17299, 15600, -37996, 0, 0, 0, 9, 0 },
    { 9, 9, 209, 7, { 0, 0 }, 17299, 15600, -37996, 0, 0, 0, 9, 0 },
    { 10, 10, 209, 7, { 0, 0 }, 17299, 15600, -37996, 0, 0, 0, 10, 0 },
    { 11, 11, 209, 7, { 0, 0 }, 17299, 15600, -37996, 0, 0, 0, 11, 0 },
    { 12, 15, 0, 7, { 0, 0 }, -5918, 33560, -54986, 0, 0, 0, 14, 0 },
    { 16, 18, 1, 7, { 0, 0 }, -9245, -1600, 1200, 0, 0, 0, -1, 0 },
    { 19, 21, 6, 7, { 0, 0 }, 7751, 2000, -82525, 0, 0, 0, 23, 0 },
    { 22, 24, 0, 7, { 0, 0 }, 7973, 53760, -82842, 0, 0, 0, 23, 0 },
    { 25, 29, 0, 7, { 0, 0 }, 21291, 61077, -95191, 20, 20, 20, 26, 0 },
    { 29, 33, 0, 12, { 0, 0 }, 55192, 70222, -94315, 20, 20, 20, 32, 0 },
    { 34, 38, 211, 7, { 0, 0 }, 39000, 80832, -123988, 0, 0, 0, 37, 0 },
    { 39, 42, 0, 12, { 0, 0 }, 40197, 92023, -140308, 20, 20, 20, 41, 0 },
    { 43, 44, 0, 7, { 0, 0 }, 30902, 101744, -162534, 0, 0, 0, 46, 0 },
    { 45, 46, 30, 11, { 0, 0 }, 30902, 101744, -162534, -40, 50, -60, 46, 0 },
    { 47, 49, 0, 7, { 0, 0 }, 27235, 113024, -172152, 0, 0, 0, 49, 0 },
    { 50, 52, 30, 11, { 0, 0 }, 27235, 113024, -172152, 0, -60, 0, 49, 0 },
    { 53, 55, 0, 7, { 0, 0 }, 14042, 124079, -194364, 0, 0, 0, 54, 0 },
    { 56, 63, 0, 7, { 0, 0 }, -8961, 134053, -210316, 0, 0, 0, 60, 0 },
    { 64, 65, 0, 7, { 0, 0 }, -20806, 143010, -222019, 0, 0, 0, 64, 0 },
    { 66, 69, 206, 7, { 0, 0 }, -30863, 148053, -229560, 0, 0, 0, 67, 0 },
    { 72, 73, 0, 7, { 0, 0 }, -5393, 146657, -222081, 0, 0, 0, 72, 0 },
    { 74, 76, 4, 7, { 0, 0 }, -6138, 149494, 1000, 0, 0, 0, -1, 0 },
    { 77, 79, 0, 12, { 0, 0 }, -16613, 156349, -246386, 10, 10, 10, 78, 0 },
    { 80, 82, 0, 12, { 0, 0 }, -32741, 160940, -258585, 10, 10, 10, 82, 0 },
    { 70, 71, 0, 7, { 0, 0 }, -48976, 165969, -253468, 0, 0, 0, 84, 0 },
    { 83, 85, 0, 7, { 0, 0 }, -48976, 165969, -253468, 0, 0, 0, 84, 0 },
    { 86, 88, 0, 7, { 0, 0 }, -56974, 171839, -262361, 0, 0, 0, 87, 0 },
    { 89, 92, 0, 12, { 0, 0 }, -73680, 180144, -278480, 20, 20, 20, 91, 0 },
    { 93, 95, 3, 7, { 0, 0 }, 3000, -1000, -287445, 0, 0, 0, -1, 0 },
    { 96, 99, 0, 7, { 0, 0 }, -42512, 193407, -294588, 0, 0, 0, 97, 0 },
    { 100, 103, 0, 7, { 0, 0 }, -29424, 201322, -314966, 0, 0, 0, 101, 0 },
    { 104, 106, 0, 7, { 0, 0 }, -30731, 213889, -342038, 0, 0, 0, 107, 0 },
    { 107, 109, 30, 11, { 0, 0 }, -30731, 215774, -340998, 0, 10, -100, -1, 0 },
    { 110, 113, 0, 12, { 0, 0 }, -35696, 225914, -365744, 10, 10, 10, 112, 0 },
    { 114, 116, 0, 7, { 0, 0 }, -50833, 232357, -371366, 0, -500, 0, 114, 0 },
    { 117, 118, 3, 12, { 0, 0 }, -1800, -1500, -396433, 1, 1, 1, 118, 0 },
    { 119, 121, 3, 12, { 0, 0 }, -1800, -1500, -396433, 1, 1, 1, -1, 0 },
    { 122, 124, 0, 12, { 0, 0 }, -19857, 248959, -393690, 5, 5, 5, 123, 0 },
    { 125, 128, 207, 11, { 0, 0 }, -1652, 258032, -385404, 2000, 0, -500, 127, 0 },
    { 129, 131, 0, 7, { 0, 0 }, 748, 264368, -400168, 0, 0, 0, 130, 0 },
    { 132, 136, 206, 7, { 0, 0 }, -7969, 279202, -422450, 0, 0, 0, 135, 0 },
    { 137, 140, 0, 7, { 0, 0 }, -14297, 283382, -440550, 0, 0, 0, 139, 0 },
    { 141, 143, 0, 7, { 0, 0 }, -29049, 293667, -452396, 0, 0, 0, 143, 0 },
    { 144, 145, 198, 11, { 0, 0 }, -29049, 293667, -452396, -34348, 300035, -441596, -1, 0 },
    { 146, 147, 183, 11, { 0, 0 }, -34348, 300035, -441596, 0, -5, 0, 145, 0 },
    { 148, 150, 0, 7, { 0, 0 }, -42216, 308563, -428749, 0, 0, 0, 148, 0 },
    { 151, 153, 0, 7, { 0, 0 }, -54039, 315458, -426640, 0, 0, 0, 151, 0 },
    { 154, 158, 0, 12, { 0, 0 }, -71880, 326135, -414875, 10, 10, 10, 156, 0 },
    { 159, 169, 205, 12, { 0, 0 }, 5000, -11000, 0, 40, 40, 40, -1, 0 },
    { 170, 177, 0, 7, { 0, 0 }, -107942, 381341, -351576, 0, -500, 0, 175, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 2, 0, 7, { 0, 0 }, -1432, 1433, -2936, 0, 0, 0, 1, 0 },
    { 3, 6, 6, 7, { 0, 0 }, -14803, 0, -32304, 0, 0, 0, 7, 0 },
    { 7, 8, 0, 7, { 0, 0 }, -16796, 14030, -35355, 0, 0, 0, 7, 0 },
    { 9, 11, 198, 11, { 0, 0 }, -22538, 17742, -42243, -32797, 22470, -39830, -1, 0 },
    { 12, 14, 197, 11, { 0, 0 }, -32797, 22470, -39830, -40616, 26613, -39398, -1, 0 },
    { 15, 17, 0, 12, { 0, 0 }, -50977, 32029, -60844, 20, 20, 20, 16, 0 },
    { 18, 21, 5, 7, { 0, 0 }, 0, 44385, -82301, 0, 0, 0, 20, 0 },
    { 22, 27, 5, 7, { 0, 0 }, 1000, 46500, -95212, 0, 0, 0, -1, 0 },
    { 28, 29, 5, 7, { 0, 0 }, 1000, 46500, -95212, 0, 0, 0, 27, 0 },
    { 30, 33, 0, 7, { 0, 0 }, -75802, 63654, -74548, 0, 0, 0, 30, 0 },
    { 34, 38, 0, 7, { 0, 0 }, -72086, 78914, -51505, 0, 0, 0, 36, 0 },
    { 39, 42, 30, 11, { 0, 0 }, -83718, 88771, -48586, -60, 40, -60, -1, 0 },
    { 43, 46, 0, 7, { 0, 0 }, -102770, 102958, -62914, 0, 0, 0, 45, 0 },
    { 47, 51, 0, 7, { 0, 0 }, -117850, 111519, -64163, 0, 0, 0, 48, 0 },
    { 52, 59, 187, 11, { 0, 0 }, -145237, 130508, -84250, -143114, 125853, -65486, -1, 0 },
    { 60, 63, 198, 11, { 0, 0 }, -145237, 130508, -84250, -155668, 133456, -81676, 60, 0 },
    { 64, 68, 0, 7, { 0, 0 }, -187481, 151463, -89086, 0, 0, 0, 68, 0 },
    { 69, 71, 198, 11, { 0, 0 }, -187481, 151463, -89086, -197307, 159657, -92832, -1, 0 },
    { 72, 76, 0, 12, { 0, 0 }, -212880, 169265, -99556, 10, 10, 10, 74, 0 },
    { 77, 80, 185, 7, { 0, 0 }, -239150, 182899, -108051, 0, 0, 0, -1, 0 },
    { 81, 85, 0, 7, { 0, 0 }, -255297, 196095, -123134, 0, -100, 0, 82, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 3, 198, 11, { 0, 0 }, -1751, 158, -4130, 1249, 9410, -14205, -1, 0 },
    { 4, 5, 0, 17, { 0, 0 }, 1249, 9410, -14205, 0, 0, 0, 4, 0 },
    { 6, 8, 198, 11, { 0, 0 }, 3553, 21930, -27427, 172, 27236, -30487, 8, 0 },
    { 9, 13, 0, 7, { 0, 0 }, 172, 27236, -30487, 0, 0, 0, 9, 0 },
    { 14, 18, 0, 7, { 0, 0 }, -11013, 42984, -57146, 0, 0, 0, 17, 0 },
    { 19, 23, 0, 7, { 0, 0 }, 5432, 64059, -65541, 0, 0, 0, 21, 0 },
    { 24, 28, 198, 11, { 0, 0 }, 17939, 75714, -85998, 17248, 78559, -85241, 27, 0 },
    { 29, 30, 197, 11, { 0, 0 }, 17248, 78559, -85241, 20495, 73662, -85600, 27, 0 },
    { 31, 37, 174, 7, { 0, 0 }, 500, -2000, -103800, 0, 0, 0, -1, 0 },
    { 38, 41, 173, 12, { 0, 0 }, 7051, 106874, -105844, 10, 10, 10, -1, 0 },
    { 42, 47, 0, 12, { 0, 0 }, -12866, 139828, -97285, 10, 10, 10, 45, 0 },
    { 48, 50, 0, 7, { 0, 0 }, -20803, 154647, -99446, 0, 0, 0, 50, 0 },
    { 51, 55, 198, 11, { 0, 0 }, -20803, 154647, -99446, -15955, 151835, -105464, 51, 0 },
    { 56, 61, 0, 7, { 0, 0 }, 3971, 177244, -117225, 0, 0, 0, 58, 0 },
    { 62, 66, 0, 7, { 0, 0 }, 28773, 192527, -120477, 0, 0, 0, 64, 0 },
    { 67, 73, 0, 12, { 0, 0 }, 38686, 218066, -131405, 10, 10, 10, 70, 0 },
    { 74, 80, 0, 7, { 0, 0 }, 26588, 235035, -151030, 10, 10, 10, 77, 0 },
    { 81, 82, 0, 7, { 0, 0 }, 17331, 245903, -160334, 10, 10, 1, 80, 0 },
    { 83, 87, 198, 11, { 0, 0 }, -323, 247840, -166219, -2866, 254071, -164013, 87, 0 },
    { 88, 90, 0, 7, { 0, 0 }, -2866, 254071, -163513, 0, 0, 0, 87, 0 },
    { 91, 92, 30, 11, { 0, 0 }, -2866, 254071, -163513, 0, -60, 0, 87, 0 },
    { 93, 98, 0, 7, { 0, 0 }, -7433, 262183, -177793, 0, 0, 0, 92, 0 },
    { 99, 105, 0, 7, { 0, 0 }, -38406, 293223, -187312, 0, 0, 0, 101, 0 },
    { 106, 110, 0, 7, { 0, 0 }, -53206, 332409, -211657, 0, 0, 0, 110, 0 },
    { 111, 112, 0, 7, { 0, 0 }, -72209, 338768, -211812, 0, 0, 0, 114, 0 },
    { 113, 117, 198, 11, { 0, 0 }, -72209, 338768, -211812, -56512, 343133, -203159, 114, 0 },
    { 118, 128, 0, 12, { 0, 0 }, -91719, 377178, -202722, 10, 10, 10, 125, 0 },
    { 129, 131, 0, 7, { 0, 0 }, -2941, 261039, -158935, 0, 0, 0, 133, 0 },
    { 132, 135, 198, 11, { 0, 0 }, -2941, 261039, -158935, -3678, 268261, -149529, -1, 0 },
    { 136, 137, 0, 7, { 0, 0 }, -3678, 268261, -149529, 0, 0, 0, -1, 0 },
    { 138, 145, 0, 7, { 0, 0 }, -11127, 279675, -153066, 0, 0, 0, 142, 0 },
    { 146, 150, 192, 12, { 0, 0 }, -19426, 286306, -167673, 40, 40, 40, -1, 0 },
    { 151, 153, 168, 12, { 0, 0 }, -34668, 0, -168943, 10, 10, 10, -1, 0 },
    { 154, 157, 0, 7, { 0, 0 }, -43250, 339755, -182187, 0, 0, 0, 156, 0 },
    { 158, 159, 0, 7, { 0, 0 }, -55458, 347146, -172583, 0, 0, 0, 161, 0 },
    { 160, 163, 198, 11, { 0, 0 }, -55458, 347146, -172583, -70071, 343086, -171350, 163, 0 },
    { 164, 169, 0, 7, { 0, 0 }, -70071, 343086, -171350, 0, 0, 0, 165, 0 },
    { 170, 171, 0, 7, { 0, 0 }, -85254, 359584, -173291, 0, 0, 0, 172, 0 },
    { 172, 174, 198, 11, { 0, 0 }, -85254, 359584, -173291, -79811, 361187, -176145, -1, 0 },
    { 175, 177, 197, 11, { 0, 0 }, -79811, 361187, -176145, -86733, 365904, -183568, -1, 0 },
    { 178, 181, 0, 7, { 0, 0 }, -86733, 365904, -183568, 0, 0, 0, 177, 0 },
    { 182, 186, 0, 7, { 0, 0 }, -92002, 385294, -195481, 0, 0, 0, 185, 0 },
    { 187, 188, 198, 11, { 0, 0 }, -92002, 385294, -195481, -99318, 390135, -197552, -1, 0 },
    { 189, 195, 171, 11, { 0, 0 }, -118093, 385995, -195499, 0, 0, 0, 193, 0 },
    { 196, 200, 0, 7, { 0, 0 }, -135854, 405465, -179570, 0, 0, 0, 198, 0 },
    { 200, 206, 0, 7, { 0, 0 }, -161535, 416794, -164932, 0, 0, 0, 204, 0 },
    { 207, 210, 181, 11, { 0, 0 }, -195018, 424841, -150535, 0, 0, 0, 212, 0 },
    { 211, 214, 0, 11, { 0, 0 }, -223187, 421341, -167679, 0, 0, 0, 218, 0 },
    { 215, 218, 0, 7, { 0, 0 }, -211344, 432337, -156879, 0, -500, 0, 215, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 2, 0, 7, { 0, 0 }, 781, 1634, -5787, 0, 0, 0, 2, 0 },
    { 3, 6, 0, 12, { 0, 0 }, -1682, 7415, -13589, 5, 5, 5, 4, 0 },
    { 7, 11, 1, 7, { 0, 0 }, -4849, -3000, 1800, 0, -50, 0, -1, 0 },
    { 12, 16, 0, 12, { 0, 0 }, -6670, 31831, -41420, 10, 10, 10, 14, 0 },
    { 17, 22, 0, 12, { 0, 0 }, 6421, 43060, -51649, 10, 10, 10, 20, 0 },
    { 23, 26, 0, 7, { 0, 0 }, -160, 60120, -71323, 0, 0, 0, 26, 0 },
    { 27, 29, 30, 11, { 0, 0 }, -160, 60120, -71323, -10, 40, -80, -1, 0 },
    { 30, 35, 0, 12, { 0, 0 }, -6786, 76717, -96384, 10, 10, 10, 33, 0 },
    { 36, 37, 0, 7, { 0, 0 }, -17219, 89441, -109400, 0, 0, 0, 38, 0 },
    { 38, 43, 30, 7, { 0, 0 }, -17219, 89441, -109400, 0, 50, -150, -1, 0 },
    { 44, 47, 0, 12, { 0, 0 }, -20336, 104889, -136765, 10, 10, 10, 45, 0 },
    { 48, 48, 1, 7, { 0, 0 }, -32649, -2000, -2500, 0, 0, 0, 49, 0 },
    { 49, 53, 203, 11, { 0, 0 }, -32649, 125349, -1500, 0, -3000, 0, -1, 0 },
    { 54, 54, 203, 11, { 0, 0 }, -32649, 125349, -1500, 0, -3000, 0, 53, 0 },
    { 55, 60, 0, 12, { 0, 0 }, -44610, 136290, -123194, 10, 10, 10, 58, 0 },
    { 61, 66, 206, 7, { 0, 0 }, -63616, 155071, -114058, 0, 0, 0, 64, 0 },
    { 67, 72, 0, 12, { 0, 0 }, -77955, 169081, -99532, 10, 10, 10, 69, 0 },
    { 73, 76, 0, 12, { 0, 0 }, -95215, 182843, -97703, 10, 10, 10, 74, 0 },
    { 77, 83, 201, 7, { 0, 0 }, -3000, -500, -92769, 0, 0, 0, -1, 0 },
    { 84, 86, 0, 7, { 0, 0 }, -127131, 206825, -121643, 0, 0, 0, 97, 0 },
    { 87, 88, 0, 12, { 0, 0 }, -95215, 181000, -97703, 10, 10, 10, 74, 0 },
    { 89, 92, 0, 12, { 0, 0 }, -110522, 186053, -107480, 10, 10, 10, 91, 0 },
    { 93, 94, 0, 12, { 0, 0 }, -115495, 191785, -113363, 10, 10, 10, 94, 0 },
    { 95, 97, 0, 7, { 0, 0 }, -127131, 206825, -121643, 0, 0, 0, 97, 0 },
    { 98, 101, 0, 12, { 0, 0 }, -120004, 212485, -126985, 10, 10, 10, 99, 0 },
    { 102, 105, 0, 12, { 0, 0 }, -114200, 224439, -140482, 10, 10, 10, 104, 0 },
    { 106, 108, 0, 7, { 0, 0 }, -132093, 240058, -148799, 0, 0, 0, 109, 0 },
    { 109, 112, 198, 11, { 0, 0 }, -132093, 240058, -148799, -134710, 245166, -150312, 110, 0 },
    { 113, 117, 0, 7, { 0, 0 }, -150476, 259631, -159257, 0, 0, 0, 115, 0 },
    { 118, 122, 0, 7, { 0, 0 }, -139681, 274065, -174734, 0, 0, 0, 121, 0 },
    { 123, 127, 216, 7, { 0, 0 }, -143105, 278830, -194466, 0, 0, 0, 125, 0 },
    { 128, 130, 0, 7, { 0, 0 }, -144353, 291938, -211897, 0, 0, 0, 129, 0 },
    { 131, 136, 0, 12, { 0, 0 }, -158592, 307088, -207000, 10, 10, 10, 135, 0 },
    { 137, 142, 0, 12, { 0, 0 }, -158258, 319848, -223511, 10, 10, 10, 141, 0 },
    { 143, 148, 0, 12, { 0, 0 }, -142612, 327208, -220993, 10, 10, 10, 145, 0 },
    { 149, 153, 0, 7, { 0, 0 }, -132825, 350791, -199052, 0, 0, 0, 153, 0 },
    { 154, 156, 198, 11, { 0, 0 }, -132825, 350791, -199052, -132825, 345791, -199052, 153, 0 },
    { 157, 161, 0, 12, { 0, 0 }, -122290, 368020, -174466, 10, 10, 10, 160, 0 },
    { 162, 166, 0, 12, { 0, 0 }, -110293, 380027, -164631, 10, 10, 10, 165, 0 },
    { 167, 170, 0, 12, { 0, 0 }, -104608, 386795, -154582, 10, 10, 10, 168, 0 },
    { 171, 175, 206, 7, { 0, 0 }, -96103, 396202, -168061, 0, 0, 0, 173, 0 },
    { 176, 179, 0, 7, { 0, 0 }, -84001, 410797, -186567, 0, 0, 0, 179, 0 },
    { 180, 183, 198, 11, { 0, 0 }, -84001, 410797, -186567, -84001, 406797, -186567, 179, 0 },
    { 184, 190, 0, 12, { 0, 0 }, -56566, 434129, -199102, 10, 10, 10, 188, 0 },
    { 191, 193, 0, 7, { 0, 0 }, -54208, 447739, -215934, 0, 0, 0, 192, 0 },
    { 194, 199, 30, 11, { 0, 0 }, -54208, 447739, -215934, 0, -40, 0, 192, 0 },
    { 200, 208, 0, 7, { 0, 0 }, -42910, 464003, -240541, 0, 0, 0, 204, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 3, 0, 12, { 0, 0 }, 1213, 2193, -9139, 10, 10, 10, 2, 0 },
    { 4, 7, 204, 11, { 0, 0 }, -2409, 6051, -25950, 1489, 7096, -23593, 5, 0 },
    { 8, 12, 0, 12, { 0, 0 }, 10494, 14216, -48149, 20, 10, 20, 10, 0 },
    { 13, 15, 0, 7, { 0, 0 }, 25738, 20936, -74153, 0, 0, 0, 15, 0 },
    { 16, 17, 198, 11, { 0, 0 }, 25738, 20936, -74153, 28591, 23210, -81623, -1, 0 },
    { 18, 21, 0, 7, { 0, 0 }, 28591, 23210, -81623, 0, 0, 0, 18, 0 },
    { 22, 26, 0, 12, { 0, 0 }, 39356, 31460, -109439, 20, 10, 20, 24, 0 },
    { 27, 30, 0, 12, { 0, 0 }, 54263, 37346, -113207, 20, 10, 20, 29, 0 },
    { 31, 34, 0, 7, { 0, 0 }, 60487, 44841, -88214, 0, 0, 0, 34, 0 },
    { 35, 37, 198, 11, { 0, 0 }, 60487, 44841, -88214, 71220, 48354, -78884, -1, 0 },
    { 38, 41, 197, 11, { 0, 0 }, 71220, 48354, -78884, 79146, 51564, -76071, -1, 0 },
    { 42, 46, 0, 7, { 0, 0 }, 94618, 58515, -58472, 0, 0, 0, 45, 0 },
    { 47, 50, 30, 7, { 0, 0 }, 94618, 58515, -58472, 30, -30, 0, 46, 0 },
    { 51, 55, 0, 7, { 0, 0 }, 130307, 72667, -43045, 0, -100, 0, 54, 0 },
    { 56, 60, 0, 15, { 0, 0 }, 147818, 78693, -49933, 10, 10, 10, 58, 0 },
    { 61, 63, 0, 15, { 0, 0 }, 163882, 86372, -65143, 10, 10, 10, 62, 0 },
    { 64, 67, 0, 15, { 0, 0 }, 175897, 91827, -62298, 10, 10, 10, 65, 0 },
    { 68, 70, 0, 7, { 0, 0 }, 185493, 97367, -73727, 0, 0, 0, 69, 0 },
    { 71, 77, 0, 12, { 0, 0 }, 198981, 102288, -86477, 10, 10, 10, 73, 0 },
    { 78, 85, 0, 12, { 0, 0 }, 207856, 113331, -55860, 10, 10, 10, 83, 0 },
    { 86, 93, 0, 12, { 0, 0 }, 204923, 122239, -20935, 10, 10, 10, 90, 0 },
    { 94, 98, 30, 7, { 0, 0 }, 221600, 129378, -30639, 0, 10, 0, 95, 0 },
    { 99, 103, 0, 12, { 0, 0 }, 247248, 137078, -37855, 10, 10, 10, 101, 0 },
    { 104, 107, 0, 12, { 0, 0 }, 247497, 141518, -53582, 10, 10, 10, 105, 0 },
    { 108, 113, 0, 7, { 0, 0 }, 259005, 147043, -71937, 0, -50, 0, 110, 0 },
    { 114, 120, 0, 12, { 0, 0 }, 264186, 155602, -46982, 5, 10, 5, 117, 0 },
    { 121, 125, 0, 12, { 0, 0 }, 265506, 162429, -32824, 5, 10, 5, 123, 0 },
    { 126, 133, 0, 7, { 0, 0 }, 290998, 171964, -38955, 0, -100, 0, 129, 0 },
    { 134, 137, 190, 11, { 0, 0 }, 305859, 187814, -75177, 0, -1400, 0, -1, 0 },
    { 138, 141, 0, 7, { 0, 0 }, 305859, 187814, -75177, 0, 0, 0, 138, 0 },
    { 142, 145, 0, 7, { 0, 0 }, 313101, 193478, -96388, 0, -1000, 0, 143, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 2, 0, 7, { 0, 0 }, 327, 4146, -8249, 0, 0, 0, 2, 0 },
    { 3, 8, 0, 7, { 0, 0 }, 2687, 8434, -22483, 0, 0, 0, 5, 0 },
    { 9, 11, 0, 7, { 0, 0 }, 30941, 18455, -32876, 0, 0, 0, 13, 0 },
    { 12, 16, 30, 7, { 0, 0 }, 31269, 18342, -32929, -40, 40, -100, -1, 0 },
    { 17, 26, 213, 12, { 0, 0 }, 1000, -40, -47535, 5, 5, 5, -1, 0 },
    { 27, 33, 0, 12, { 0, 0 }, -4644, 56670, -85430, 0, 0, 0, 32, 0 },
    { 34, 45, 0, 7, { 0, 0 }, -44628, 74722, -58386, 0, 0, 0, 44, 0 },
    { 46, 49, 198, 11, { 0, 0 }, -44628, 74722, -58386, -35236, 87009, -43944, -1, 0 },
    { 50, 51, 0, 7, { 0, 0 }, -35236, 87009, -43944, 0, 0, 0, 48, 0 },
    { 52, 59, 0, 7, { 0, 0 }, -38044, 104999, -33720, 0, 0, 0, 58, 0 },
    { 60, 64, 0, 7, { 0, 0 }, -59230, 114103, -29332, 0, 0, 0, 62, 0 },
    { 65, 75, 0, 7, { 0, 0 }, -67560, 122028, -55049, 0, 0, 0, 70, 0 },
    { 76, 88, 194, 7, { 0, 0 }, -61744, 143658, -94209, 0, 0, 0, 83, 0 },
    { 89, 92, 0, 12, { 0, 0 }, -42524, 155000, -108691, 10, 10, 10, 91, 0 },
    { 93, 98, 192, 7, { 0, 0 }, -56264, 161019, -121710, 0, 0, 0, -1, 0 },
    { 99, 105, 192, 12, { 0, 0 }, -83188, 175975, -146883, 10, 5, 10, -1, 0 },
    { 106, 111, 6, 12, { 0, 0 }, -108703, 500, -164240, 5, 5, 5, 110, 0 },
    { 112, 112, 0, 7, { 0, 0 }, -114743, 191260, -176354, 0, 0, 0, 113, 0 },
    { 113, 117, 30, 11, { 0, 0 }, -114743, 191260, -176354, 0, -100, 0, 113, 0 },
    { 118, 118, 0, 7, { 0, 0 }, -136614, 196660, -194879, 0, 0, 0, 119, 0 },
    { 119, 121, 198, 11, { 0, 0 }, -136614, 196660, -194879, -144337, 207076, -202434, -1, 0 },
    { 122, 125, 197, 11, { 0, 0 }, -144337, 207076, -202434, -165186, 212774, -204958, -1, 0 },
    { 126, 128, 196, 11, { 0, 0 }, -165186, 212774, -204958, -177987, 222553, -205920, -1, 0 },
    { 129, 131, 0, 7, { 0, 0 }, -177987, 222553, -205920, 0, 0, 0, 128, 0 },
    { 132, 135, 0, 7, { 0, 0 }, -198799, 230990, -205817, 0, 0, 0, 133, 0 },
    { 136, 142, 194, 7, { 0, 0 }, -222302, 239872, -216648, 0, 0, 0, 139, 0 },
    { 143, 155, 193, 11, { 0, 0 }, 0, -8000, 0, 30, 30, 30, -1, 0 },
    { 156, 158, 0, 12, { 0, 0 }, -234724, 267511, -226176, 30, 30, 30, 155, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 5, 198, 11, { 0, 0 }, -1437, 1624, -6947, -250, -6004, -3427, 1, 0 },
    { 6, 11, 0, 7, { 0, 0 }, 8340, 17405, -33376, 0, 0, 0, 9, 0 },
    { 12, 17, 0, 7, { 0, 0 }, 12378, 24303, -44786, 0, 0, 0, 13, 0 },
    { 18, 22, 0, 7, { 0, 0 }, 7474, 40740, -70969, 0, 0, 0, 21, 0 },
    { 23, 23, 0, 7, { 0, 0 }, 2069, 54277, -83447, 0, 0, 0, 45, 0 },
    { 24, 24, 198, 11, { 0, 0 }, -1437, 1624, -6947, -250, -6004, -3427, 1, 0 },
    { 25, 30, 0, 7, { 0, 0 }, -5107, 11365, -31792, 0, 0, 0, 27, 0 },
    { 31, 36, 0, 7, { 0, 0 }, -1516, 32352, -52586, 0, 0, 0, 35, 0 },
    { 37, 39, 198, 11, { 0, 0 }, -1516, 32352, -52586, -6433, 32610, -56679, 35, 0 },
    { 40, 46, 0, 7, { 0, 0 }, 2069, 54277, -83447, 0, 0, 0, 45, 0 },
    { 47, 51, 192, 12, { 0, 0 }, 15689, 61263, -103207, 5, 10, 5, -1, 0 },
    { 52, 59, 0, 7, { 0, 0 }, 23138, 66378, -117879, 0, 0, 0, 55, 0 },
    { 60, 65, 0, 7, { 0, 0 }, 52792, 91757, -134582, 0, 0, 0, 134, 0 },
    { 66, 66, 0, 7, { 0, 0 }, 67107, 102318, -134291, 0, 0, 0, 67, 0 },
    { 67, 68, 198, 11, { 0, 0 }, 67107, 102318, -134291, 71262, 103242, -136248, -1, 0 },
    { 69, 70, 0, 7, { 0, 0 }, 71262, 103242, -136248, 0, 0, 0, 68, 0 },
    { 71, 75, 0, 7, { 0, 0 }, 78677, 109002, -148255, 0, 0, 0, 73, 0 },
    { 76, 80, 0, 7, { 0, 0 }, 91134, 119890, -146043, 0, -200, 0, 78, 0 },
    { 81, 85, 0, 7, { 0, 0 }, 87251, 125779, -159256, 0, 0, 0, 84, 0 },
    { 86, 91, 0, 12, { 0, 0 }, 104489, 138031, -168019, 10, 20, 10, 88, 0 },
    { 92, 96, 0, 7, { 0, 0 }, 109751, 155810, -194149, 0, 0, 0, 95, 0 },
    { 97, 98, 0, 7, { 0, 0 }, 115605, 160776, -210307, 0, 0, 0, 165, 0 },
    { 99, 99, 0, 7, { 0, 0 }, 23138, 66378, -117879, 0, 0, 0, 55, 0 },
    { 100, 105, 0, 7, { 0, 0 }, 37047, 88002, -142861, 0, 0, 0, 104, 0 },
    { 106, 110, 0, 7, { 0, 0 }, 41952, 106872, -159092, 0, 0, 0, 109, 0 },
    { 111, 115, 192, 7, { 0, 0 }, 53346, 118376, -170954, 0, 0, 0, -1, 0 },
    { 116, 123, 0, 12, { 0, 0 }, 71713, 135600, -188747, 10, 30, 10, 121, 0 },
    { 124, 129, 0, 7, { 0, 0 }, 88670, 151404, -197950, 0, -50, 0, 126, 0 },
    { 130, 133, 0, 7, { 0, 0 }, 115605, 160776, -210307, 0, 0, 0, 165, 0 },
    { 134, 135, 0, 7, { 0, 0 }, 52792, 91757, -134582, 0, 0, 0, 134, 0 },
    { 136, 136, 198, 11, { 0, 0 }, 57247, 101083, -149549, 58453, 101988, -147769, 142, 0 },
    { 137, 138, 0, 7, { 0, 0 }, 37047, 88002, -142861, 0, 0, 0, 104, 0 },
    { 139, 144, 198, 11, { 0, 0 }, 57247, 101083, -149549, 58453, 101988, -147769, 142, 0 },
    { 145, 148, 0, 7, { 0, 0 }, 69853, 117645, -160961, 0, 0, 0, 147, 0 },
    { 149, 156, 192, 7, { 0, 0 }, 84001, 121336, -174391, 0, -300, 0, -1, 0 },
    { 157, 164, 0, 7, { 0, 0 }, 104692, 139145, -199910, 0, 0, 0, 162, 0 },
    { 165, 166, 0, 7, { 0, 0 }, 115605, 160776, -210307, 0, 0, 0, 165, 0 },
    { 167, 172, 169, 12, { 0, 0 }, 4000, -3500, 4000, 10, 10, 10, -1, 0 },
    { 173, 174, 0, 7, { 0, 0 }, 139151, 180620, -234990, 0, 0, 0, 174, 0 },
    { 175, 176, 30, 7, { 0, 0 }, 139151, 180620, -234990, 0, -25, 0, 176, 0 },
    { 177, 182, 192, 12, { 0, 0 }, 155759, 190608, -250081, 5, 5, 5, -1, 0 },
    { 183, 188, 0, 7, { 0, 0 }, 159621, 205618, -261557, 0, 0, 0, 184, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 77, 41, 12, { 0, 0 }, 4800, -2000, -2000, 10, 3, 10, -1, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 },
    { -1, -1, 0, 0, { 0, 0 }, 0, 0, 0, 0, 0, 0, 0, 0 }
};

// DATA: BP.BIN:0x8009D564 size=0x80
BpCourseRecordList D_8009D564[16] = {
    { 33, &course_camera_records[282] },
    { 35, &course_camera_records[45] },
    { 28, &course_camera_records[80] },
    { 37, &course_camera_records[8] },
    { 22, &course_camera_records[162] },
    { 54, &course_camera_records[108] },
    { 48, &course_camera_records[234] },
    { 29, &course_camera_records[315] },
    { 50, &course_camera_records[184] },
    { 57, &course_camera_records[344] },
    { 2, &course_camera_records[3] },
    { 3, &course_camera_records[0] },
    { 3, &course_camera_records[5] },
    { 1, &course_camera_records[403] },
    { 2, &course_camera_records[401] },
    { 1, &course_camera_records[404] }
};

// DATA: BP.BIN:0x8009D5E4 size=0x2
short D_8009D5E4 = 0;

// DATA: BP.BIN:0x8009D5E8 size=0x3C
short D_8009D5E8[10][3] = {
    { 4, 5, -1 },
    { 9, 2, 3 },
    { 2, 10, 8 },
    { 2, -1, -1 },
    { 0, 10, 8 },
    { 0, -1, -1 },
    { 0, -1, -1 },
    { 4, 5, -1 },
    { 8, -1, -1 },
    { 1, -1, -1 }
};

// DATA: BP.BIN:0x8009D624 size=0x4
int D_8009D624 = 0;

// DATA: BP.BIN:0x8009D628 size=0x20
RaceButtonMasks race_button_masks = {
    0x1000, 0x4000, 0x8000, 0x2000,
    0x0010, 0x0040, 0x0080, 0x0020,
    0x0200, 0x0400, 0x0100,
    0x0008, 0x0002, 0x0004, 0x0001, 0x0800
};

// DATA: BP.BIN:0x8009D648 size=0x8
SVECTOR D_8009D648 = { 0 };

// DATA: BP.BIN:0x8009D650 size=0x2
short D_8009D650 = 0;

// DATA: BP.BIN:0x8009D654 size=0x2
short D_8009D654 = 0;

// DATA: BP.BIN:0x8009D658 size=0x4
long D_8009D658 = 0;

// DATA: BP.BIN:0x8009D65C size=0x4
int D_8009D65C = 0;

// DATA: BP.BIN:0x8009D660 size=0x4
int D_8009D660 = 0;

// DATA: BP.BIN:0x8009D664 size=0x4
int D_8009D664 = 0;

// DATA: BP.BIN:0x8009D668 size=0x4
int D_8009D668 = 0;

// DATA: BP.BIN:0x8009D66C size=0x4
int D_8009D66C = 0;

// DATA: BP.BIN:0x8009D670 size=0x4
void *slots_9D670[1] = { 0 };

// DATA: BP.BIN:0x8009D674 size=0x4
void *D_8009D674 = 0;

// DATA: BP.BIN:0x8009D678 size=0x1288
BpRider D_8009D678[1] = { 0 };

// DATA: BP.BIN:0x8009E900 size=0x28
GsOT D_8009E900[2] = { 0 };

// DATA: BP.BIN:0x8009E928 size=0x4
void *slots_9E928[1] = { 0 };

// DATA: BP.BIN:0x8009E930 size=0x4
DVECTOR D_8009E930 = { 0 };

// DATA: BP.BIN:0x8009E934 size=0x2
short D_8009E934 = 0;

// DATA: BP.BIN:0x8009E938 size=0x2
short D_8009E938 = 0;

// DATA: BP.BIN:0x8009E93C size=0x2
unsigned short D_8009E93C = 0;

// DATA: BP.BIN:0x8009E940 size=0x4
DVECTOR D_8009E940 = { 0 };

// DATA: BP.BIN:0x8009E944 size=0x4
int D_8009E944 = 0;

// DATA: BP.BIN:0x8009E948 size=0x4
int *D_8009E948 = 0;

// DATA: BP.BIN:0x8009E94C size=0x2
short D_8009E94C = 0;

// DATA: BP.BIN:0x8009E950 size=0x4
BpMenuEntry * D_8009E950 = 0;

// DATA: BP.BIN:0x8009E954 size=0x4
int D_8009E954 = 0;

// DATA: BP.BIN:0x8009E958 size=0x2
short D_8009E958 = 0;

// DATA: BP.BIN:0x8009E95C size=0x10
TILE D_8009E95C = { 0 };

// DATA: BP.BIN:0x8009E96C size=0x10
TILE D_8009E96C = { 0 };

// DATA: BP.BIN:0x8009E97C size=0xC
DR_MODE D_8009E97C = { 0 };

// DATA: BP.BIN:0x8009E988 size=0xC
DR_MODE D_8009E988 = { 0 };

// DATA: BP.BIN:0x8009E994 size=0x4
int D_8009E994 = 0;

// DATA: BP.BIN:0x8009E998 size=0x14
int D_8009E998[5] = { 0 };

// DATA: BP.BIN:0x8009E9AC size=0x4
int D_8009E9AC = 0;

// DATA: BP.BIN:0x8009E9B0 size=0x4
BpAnimationHeader **D_8009E9B0 = 0;

// DATA: BP.BIN:0x8009E9B4 size=0x4
BpAnimationHeader **D_8009E9B4 = 0;

// DATA: BP.BIN:0x8009E9B8 size=0x4
BpModelResources *D_8009E9B8 = 0;

// DATA: BP.BIN:0x8009E9BC size=0x4
BpModelHeader *D_8009E9BC = 0;

// DATA: BP.BIN:0x8009E9C0 size=0x4
BpCoordinateHeader *D_8009E9C0 = 0;

// DATA: BP.BIN:0x8009E9C4 size=0x4
BpCourseGeometryHeader *D_8009E9C4 = 0;

// DATA: BP.BIN:0x8009E9C8 size=0x4
unsigned long *D_8009E9C8 = 0;

// DATA: BP.BIN:0x8009E9CC size=0x4
BpAnimationHeader **D_8009E9CC = 0;

// DATA: BP.BIN:0x8009E9D0 size=0x4
unsigned long *D_8009E9D0 = 0;

// DATA: BP.BIN:0x8009E9D4 size=0x4
BpModelHeader *D_8009E9D4 = 0;

// DATA: BP.BIN:0x8009E9D8 size=0x10
GsDOBJ2 D_8009E9D8 = { 0 };

// DATA: BP.BIN:0x8009E9E8 size=0x50
GsCOORDINATE2 D_8009E9E8 = { 0 };

// DATA: BP.BIN:0x8009EA38 size=0x4
BpModelHeader *D_8009EA38 = 0;

// DATA: BP.BIN:0x8009EA3C size=0x4
int D_8009EA3C = 0;

// DATA: BP.BIN:0x8009EA48 size=0x28
POLY_FT4 D_8009EA48 = { 0 };

// DATA: BP.BIN:0x8009EA70 size=0x9
char D_8009EA70[9] = { 0 };

// DATA: BP.BIN:0x8009EA88 size=0x4
int D_8009EA88 = 0;

// DATA: BP.BIN:0x8009EA8C size=0x4
int D_8009EA8C = 0;

// DATA: BP.BIN:0x8009EA90 size=0x8
BpCoursePoint *D_8009EA90[2] = { 0 };

// DATA: BP.BIN:0x8009EA98 size=0x8
int D_8009EA98[2] = { 0 };

// DATA: BP.BIN:0x8009EAA0 size=0x4
BpCourseVertex *D_8009EAA0 = 0;

// DATA: BP.BIN:0x8009EAA4 size=0x4
BpCourseEdge *D_8009EAA4 = 0;

// DATA: BP.BIN:0x8009EAA8 size=0x2
unsigned short D_8009EAA8 = 0;

// DATA: BP.BIN:0x8009EAAC size=0x2
unsigned short D_8009EAAC = 0;

// DATA: BP.BIN:0x8009EAB0 size=0x4
int D_8009EAB0 = 0;

// DATA: BP.BIN:0x8009EAB4 size=0x4
int D_8009EAB4 = 0;

// DATA: BP.BIN:0x8009EAB8 size=0x4
int D_8009EAB8 = 0;

// DATA: BP.BIN:0x8009EABC size=0x4
int D_8009EABC = 0;

// DATA: BP.BIN:0x8009EAC0 size=0x4
BpCourseStatus *D_8009EAC0 = 0;

// DATA: BP.BIN:0x8009EAC4 size=0x4
int D_8009EAC4 = 0;

// DATA: BP.BIN:0x8009EAC8 size=0x100
int D_8009EAC8[64] = { 0 };

// DATA: BP.BIN:0x8009EBC8 size=0x4
int D_8009EBC8 = 0;

// DATA: BP.BIN:0x8009EBD0 size=0x8
BpCourseStartSelection D_8009EBD0 = { 0, 939598352 };

// DATA: BP.BIN:0x8009EBD8 size=0x4
unsigned int D_8009EBD8 = 0;

// DATA: BP.BIN:0x8009EBDC size=0x48
RacePadState race_pad_state[2] = { 0 };

// DATA: BP.BIN:0x8009EC28 size=0x4
SPRT *D_8009EC28 = 0;

// DATA: BP.BIN:0x8009EC2C size=0x4
DR_MODE *D_8009EC2C = 0;

// DATA: BP.BIN:0x8009EC30 size=0x4
SPRT *D_8009EC30 = 0;

// DATA: BP.BIN:0x8009EC34 size=0x4
DR_MODE *D_8009EC34 = 0;

// DATA: BP.BIN:0x8009EC38 size=0x4
DVECTOR *D_8009EC38 = 0;

// DATA: BP.BIN:0x8009EC3C size=0x34
POLY_GT4 D_8009EC3C = { 0 };

// DATA: BP.BIN:0x8009EC70 size=0x4
SVECTOR *D_8009EC70 = 0;

// DATA: BP.BIN:0x8009EC74 size=0x1
unsigned char D_8009EC74 = 0;

// DATA: BP.BIN:0x8009EC78 size=0x2
short D_8009EC78 = 0;

// DATA: BP.BIN:0x8009EC7C size=0x2
short D_8009EC7C = 0;

// DATA: BP.BIN:0x8009EC80 size=0x4
int D_8009EC80 = 0;

// DATA: BP.BIN:0x8009EC84 size=0x4
int D_8009EC84 = 0;

// DATA: BP.BIN:0x8009EC88 size=0x4
int D_8009EC88 = 0;

// DATA: BP.BIN:0x8009EC8C size=0x4
long D_8009EC8C = 0;

// DATA: BP.BIN:0x8009EC90 size=0x4
int D_8009EC90 = 0;

// DATA: BP.BIN:0x8009EC98 size=0x4
int D_8009EC98 = 0;

// DATA: BP.BIN:0x8009ECA0 size=0x4
BpPathRow *D_8009ECA0 = 0;

// DATA: BP.BIN:0x8009ECA4 size=0x20
int D_8009ECA4[8] = { 0 };

// DATA: BP.BIN:0x8009ECC4 size=0x20
int D_8009ECC4[8] = { 0 };

// DATA: BP.BIN:0x8009ECE4 size=0x10
short D_8009ECE4[8] = { 0 };

// DATA: BP.BIN:0x8009ECF4 size=0x10
short D_8009ECF4[8] = { 0 };

// DATA: BP.BIN:0x8009ED08 size=0x4
unsigned int D_8009ED08 = 0;

// DATA: BP.BIN:0x8009ED0C size=0x2
short D_8009ED0C = 0;

// DATA: BP.BIN:0x8009ED10 size=0x120
BpScrollingQuad D_8009ED10[4] = { 0 };

// DATA: BP.BIN:0x8009EE30 size=0x18
DR_TWIN D_8009EE30[2] = { 0 };

// DATA: BP.BIN:0x8009EE48 size=0x18
DR_TWIN D_8009EE48[2] = { 0 };

// DATA: BP.BIN:0x8009EE60 size=0x148
u_long D_8009EE60[82] = { 0 };

// DATA: BP.BIN:0x8009EFA8 size=0x40
u_long D_8009EFA8[16] = { 0 };

// DATA: BP.BIN:0x8009EFE8 size=0x40
u_long D_8009EFE8[16] = { 0 };

// DATA: BP.BIN:0x8009F028 size=0x8
long D_8009F028[2] = { 0 };

// DATA: BP.BIN:0x8009F030 size=0x8
long D_8009F030[2] = { 0 };

// DATA: BP.BIN:0x8009F038 size=0x8
long D_8009F038[2] = { 0 };

// DATA: BP.BIN:0x8009F040 size=0x8
long D_8009F040[2] = { 0 };

// DATA: BP.BIN:0x8009F048 size=0x8
long D_8009F048[2] = { 0 };

// DATA: BP.BIN:0x8009F050 size=0x8
long D_8009F050[2] = { 0 };

// DATA: BP.BIN:0x8009F058 size=0x50
GsCOORDINATE2 D_8009F058 = { 0 };

// DATA: BP.BIN:0x8009F0A8 size=0x10
GsDOBJ2 D_8009F0A8 = { 0 };

// DATA: BP.BIN:0x8009F0B8 size=0x4
short D_8009F0B8[2] = { 0 };

// DATA: BP.BIN:0x8009F0BC size=0x8
SVECTOR D_8009F0BC = { 0 };

// DATA: BP.BIN:0x8009F0C4 size=0x2
short D_8009F0C4 = 0;

// DATA: BP.BIN:0x8009F0C8 size=0x2
short D_8009F0C8 = 0;

// DATA: BP.BIN:0x8009F0CC size=0x4
short D_8009F0CC[2] = { 0 };

// DATA: BP.BIN:0x8009F0D0 size=0x300
u_long D_8009F0D0[192] = { 0 };

// DATA: BP.BIN:0x8009F3D0 size=0x300
u_long D_8009F3D0[192] = { 0 };

// DATA: BP.BIN:0x8009F6D0 size=0x4
int D_8009F6D0 = 0;

// DATA: BP.BIN:0x8009F6D4 size=0x4
int D_8009F6D4 = 0;

// DATA: BP.BIN:0x8009F6D8 size=0x4
int D_8009F6D8 = 0;

// DATA: BP.BIN:0x8009F6DC size=0x2
short D_8009F6DC = 0;

// DATA: BP.BIN:0x8009F6E0 size=0x2
short D_8009F6E0 = 0;

// DATA: BP.BIN:0x8009F6E4 size=0x2
short D_8009F6E4 = 0;

// DATA: BP.BIN:0x8009F6E8 size=0x4
int D_8009F6E8 = 0;

// DATA: BP.BIN:0x8009F6EC size=0x4
BpCameraRecord *D_8009F6EC = 0;

// DATA: BP.BIN:0x8009F6F0 size=0x4
int D_8009F6F0 = 0;

// DATA: BP.BIN:0x8009F6F4 size=0x4
int D_8009F6F4 = 0;

// DATA: BP.BIN:0x8009F6F8 size=0x2
short D_8009F6F8 = 0;

// DATA: BP.BIN:0x8009F700 size=0x2
short D_8009F700 = 0;

// DATA: BP.BIN:0x8009F704 size=0x2
short D_8009F704 = 0;

// DATA: BP.BIN:0x8009F708 size=0x2
short D_8009F708 = 0;

// DATA: BP.BIN:0x8009F70C size=0x4
unsigned int D_8009F70C = 0;

// DATA: BP.BIN:0x8009F710 size=0x4
unsigned int D_8009F710 = 0;

// DATA: BP.BIN:0x8009F714 size=0x4
unsigned int D_8009F714 = 0;

// DATA: BP.BIN:0x8009F718 size=0x4
unsigned int D_8009F718 = 0;

// DATA: BP.BIN:0x8009F71C size=0x4
unsigned int D_8009F71C = 0;

// DATA: BP.BIN:0x8009F720 size=0xC
DR_MODE D_8009F720 = { 0 };

// DATA: BP.BIN:0x8009F730 size=0x2C0
EVECTOR D_8009F730[16] = { 0 };

// DATA: BP.BIN:0x8009F9F0 size=0x30
GsF_LIGHT D_8009F9F0[3] = { 0 };

// DATA: BP.BIN:0x8009FA20 size=0x4
int *D_8009FA20 = 0;

// DATA: BP.BIN:0x8009FA24 size=0x4
unsigned int D_8009FA24 = 0;

// DATA: BP.BIN:0x8009FA28 size=0x4
BpRenderEntry *D_8009FA28 = 0;

// DATA: BP.BIN:0x8009FA2C size=0x4
int D_8009FA2C = 0;

// DATA: BP.BIN:0x8009FA30 size=0x4
int D_8009FA30 = 0;

// DATA: BP.BIN:0x8009FA38 size=0x8
SVECTOR D_8009FA38 = { 0 };

// DATA: BP.BIN:0x8009FA40 size=0x4
CardGameRecord *D_8009FA40 = 0;

// DATA: BP.BIN:0x8009FA44 size=0x4
GsDOBJ2 *D_8009FA44 = 0;

// DATA: BP.BIN:0x8009FA48 size=0x4
unsigned int D_8009FA48 = 0;

// DATA: BP.BIN:0x8009FA4C size=0x4
BpPlayer *slots_9FA4C[1] = { 0 };

// DATA: BP.BIN:0x8009FA50 size=0x2
short D_8009FA50 = 0;

// DATA: BP.BIN:0x8009FA54 size=0x4
CardGameSettings *D_8009FA54 = 0;

// DATA: BP.BIN:0x8009FA58 size=0x4
int D_8009FA58 = 0;

// DATA: BP.BIN:0x8009FA5C size=0x4
int D_8009FA5C = 0;

// DATA: BP.BIN:0x8009FA60 size=0x4
int D_8009FA60 = 0;

// DATA: BP.BIN:0x8009FA64 size=0x4
int D_8009FA64 = 0;

// DATA: BP.BIN:0x8009FA68 size=0x4
int D_8009FA68 = 0;

// DATA: BP.BIN:0x8009FA70 size=0x1A0
RaceHudFont race_hud_fonts[8] = { 0 };

// DATA: BP.BIN:0x8009FC10 size=0x30
GsF_LIGHT D_8009FC10[3] = { 0 };

// DATA: BP.BIN:0x8009FC40 size=0x4
BpRandomPoint *D_8009FC40 = 0;

// DATA: BP.BIN:0x8009FC44 size=0x4
GsOT *D_8009FC44 = 0;

// DATA: BP.BIN:0x8009FC48 size=0x4
int D_8009FC48 = 0;

// DATA: BP.BIN:0x8009FC4C size=0x4
int *D_8009FC4C = 0;

// DATA: BP.BIN:0x8009FC50 size=0x4
GsCOORDINATE2 *D_8009FC50 = 0;

// DATA: BP.BIN:0x8009FC54 size=0x4
char *D_8009FC54 = 0;

// DATA: BP.BIN:0x8009FC58 size=0x4
int D_8009FC58 = 0;

// DATA: BP.BIN:0x8009FC5C size=0x4
int D_8009FC5C = 0;

// DATA: BP.BIN:0x8009FC60 size=0x4
int D_8009FC60 = 0;

// DATA: BP.BIN:0x8009FC64 size=0x4
void *D_8009FC64 = 0;

// DATA: BP.BIN:0x8009FC68 size=0x4
int D_8009FC68 = 0;

// DATA: BP.BIN:0x8009FC6C size=0x4
int D_8009FC6C = 0;

// DATA: BP.BIN:0x8009FC70 size=0x4
unsigned int D_8009FC70 = 0;

// DATA: BP.BIN:0x8009FC74 size=0x4
unsigned int D_8009FC74 = 0;

// DATA: BP.BIN:0x8009FC78 size=0x4
unsigned int D_8009FC78 = 0;

// DATA: BP.BIN:0x8009FC80 size=0x4
unsigned int D_8009FC80 = 0;

// DATA: BP.BIN:0x8009FC84 size=0x4
BpPlayerDataBlock *D_8009FC84 = 0;

// DATA: BP.BIN:0x8009FC88 size=0x4
CardAudioSettings *D_8009FC88 = 0;

// DATA: BP.BIN:0x8009FC8C size=0x4
CVECTOR D_8009FC8C = { 0 };

// DATA: BP.BIN:0x8009FC90 size=0x1
unsigned char D_8009FC90 = 0;

// DATA: BP.BIN:0x8009FC94 size=0x4
short *D_8009FC94 = 0;

// DATA: BP.BIN:0x8009FC98 size=0x4
long D_8009FC98 = 0;

// DATA: BP.BIN:0x8009FC9C size=0x4
int D_8009FC9C = 0;

// DATA: BP.BIN:0x8009FCA0 size=0x4
long D_8009FCA0 = 0;

// DATA: BP.BIN:0x8009FCA8 size=0x20
MATRIX D_8009FCA8 = { 0 };

// DATA: BP.BIN:0x8009FCC8 size=0x1
unsigned char D_8009FCC8 = 0;

// DATA: BP.BIN:0x8009FCD0 size=0x8
SVECTOR D_8009FCD0 = { 0 };

// DATA: BP.BIN:0x8009FCD8 size=0x40
u_long D_8009FCD8[16] = { 0 };

// DATA: BP.BIN:0x8009FD18 size=0x40
u_long D_8009FD18[16] = { 0 };

// DATA: BP.BIN:0x8009FD58 size=0x4
unsigned int D_8009FD58 = 0;

// DATA: BP.BIN:0x8009FD60 size=0x100
DVECTOR D_8009FD60[4][16] = { 0 };

// DATA: BP.BIN:0x8009FE60 size=0x4
int D_8009FE60 = 0;

// DATA: BP.BIN:0x8009FE64 size=0x4
int D_8009FE64 = 0;

// DATA: BP.BIN:0x8009FE68 size=0x4
int D_8009FE68 = 0;

// DATA: BP.BIN:0x8009FE6C size=0x4
BpModelHeader *D_8009FE6C = 0;

// DATA: BP.BIN:0x8009FE70 size=0x4
int D_8009FE70 = 0;

// DATA: BP.BIN:0x8009FE78 size=0x20
MATRIX D_8009FE78 = { 0 };

// DATA: BP.BIN:0x8009FE98 size=0x4
int D_8009FE98 = 0;

// DATA: BP.BIN:0x8009FEA8 size=0x4
int D_8009FEA8 = 0;

// DATA: BP.BIN:0x8009FEAC size=0x4
char * D_8009FEAC = 0;

// DATA: BP.BIN:0x8009FEB0 size=0x4
char * D_8009FEB0 = 0;

// DATA: BP.BIN:0x8009FEB4 size=0x4
char * D_8009FEB4 = 0;

// DATA: BP.BIN:0x8009FEB8 size=0x4
int D_8009FEB8 = 0;

// DATA: BP.BIN:0x8009FEC0 size=0x4
int D_8009FEC0 = 0;

// FUNCTION: BP.BIN:0x8005B4A4
int func_8005B4A4(void)
{
    int other_player = 0;
    int player = other_player;
    BpPlayer **current = D_8009FA4C;
    int allocation_offset = 0;
    unsigned char *base = D_8009D6F8;
    unsigned char *third = base + 0xD00;
    unsigned char *first = base;
    int buffer_offset = 0;
    int selected = D_8009FC94[0];
    int mode = D_8009FC94[10];
    CVECTOR color = D_80095904;
    int index;
    int offset;
    void *allocation;
    CVECTOR *effect_color;
    int special;
    int is_second;
    int chosen;
    int fifth;
    int work_size;
    int color_offset;
    int settings_offset;
    unsigned char *middle;
    BpPlayer *entry;

    do {
        *current = func_8001F1A0(0x491C);
        allocation = func_8001F1A0(0x1B8);
        *(void **)((unsigned char *)D_8009D670 + allocation_offset) = allocation;
        if (*current == 0) goto failure;
        if (allocation == 0) return 0;
        effect_color = 0;
        if (D_8009FC94[10] == 6) effect_color = &color;
        (*current)->effects = func_800782E8(8, effect_color);
        func_80078DAC((*current)->effects);
        (*current)->buffer_1f4 = first;
        middle = base + 0x300;
        (*current)->buffer_1f8 = (void *)(buffer_offset + (unsigned int)middle);
        (*current)->buffer_1fc = third;
        is_second = player != 0;
        if (player == 0) chosen = selected == 6;
        else { special = D_8009FC94[5]; chosen = special == 6; }
        func_800641E8((unsigned char *)*current + 0x1E4,
                     (unsigned char *)*current + 0xC58, is_second, -chosen);
        current++;
        allocation_offset += 4;
        third += 0x1288;
        first += 0x1288;
        buffer_offset += 0x1288;
        player++;
    } while (player < 1);

    index = 0;
    work_size = 0x20C0;
    offset = 0;
    do {
        *(void **)((unsigned char *)D_8009E928 + offset) = func_8001F1A0(work_size);
        if (*(void **)((unsigned char *)D_8009E928 + offset) == 0) return 0;
        *(void **)((unsigned char *)D_8009E92C + offset) = func_8001F1A0(work_size);
        index++;
        if (*(void **)((unsigned char *)D_8009E92C + offset) == 0) goto failure;
        offset += 8;
    } while (index < 1);
    D_8009E948 = func_8001F1A0(0x50);
    if (D_8009E948 == 0) goto failure;
    other_player = mode;
    color_offset = other_player * 8;
    other_player *= 4;
    D_8009E958 = mode;
    special = *(short *)((int)D_80097A00 + other_player);
    func_80076F64(D_80097984[color_offset], D_80097985[color_offset],
                 D_80097986[color_offset],
                 special,
                 *(short *)((int)D_80097A02 + other_player));
    return -1;
failure:
    return 0;
}

// FUNCTION: BP.BIN:0x8005B7E4
void func_8005B7E4(void)
{
    GsOT *ot;
    int buffer = GsGetActiveBuff();
    GsOT **current;
    int index;
    GsOT_TAG *tags;

    GsSetWorkBase(((PACKET **)&D_8009E93C)[buffer]);
    index = 0;
    current = &D_8009FC44;
    ot = &D_8009E900[buffer];
    do {
        *current = ot;
        current++;
        tags = ot->org;
        ot += 2;
        index++;
        ClearOTagR((u_long *)tags, 0x800);
    } while (index < 1);
}

// FUNCTION: BP.BIN:0x8005B87C
unsigned int func_8005B87C(unsigned int value, int mode)
{
    switch (mode) {
    case 0:
        D_80097A40 = value;
        break;
    case 1:
        if (D_80097A40 < ~value)
            D_80097A40 += value;
        break;
    }
    return D_80097A40;
}

// FUNCTION: BP.BIN:0x8005B91C
void func_8005B91C(int value)
{
    if (value >= 0 && value != 1) {
        D_8009D66C = value;
    }
}

// FUNCTION: BP.BIN:0x8005B93C
void func_8005B93C(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8009E95C.r0 = intensity;
        D_8009E95C.g0 = intensity;
        D_8009E95C.b0 = intensity;
        *(TILE *)D_80058ACC = D_8009E95C;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_8009456C(&ot->org[3], &D_8009E97C);
    }
}
// FUNCTION: BP.BIN:0x8005AEA8
void func_8005AEA8(FileLoadState *state)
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
// FUNCTION: BP.BIN:0x8005B720
void func_8005B720(void)
{
    int count = 0;
    BpPlayer **player = D_8009FA4C;
    void **allocation = D_8009D670;
    int offset;

    do {
        count++;
        func_80078E34((*player)->effects);
        func_8001F378(*allocation++);
        func_8001F378(*player++);
    } while (count < 1);

    offset = 0;
    do {
        func_8001F378(*(void **)((unsigned char *)D_8009E928 + offset));
        func_8001F378(*(void **)((unsigned char *)D_8009E92C + offset));
        offset += 8;
    } while (offset < 1);
    func_8001F378(D_8009E948);
    func_80077D74();
}

// FUNCTION: BP.BIN:0x8005BA14
void func_8005BA14(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8009E96C.r0 = intensity;
        D_8009E96C.g0 = intensity;
        D_8009E96C.b0 = intensity;
        *(TILE *)D_80058ACC = D_8009E96C;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_8009456C(&ot->org[3], &D_8009E988);
    }
}

// FUNCTION: BP.BIN:0x8005BAEC
void func_8005BAEC(int mode)
{
    switch (mode) {
    case 1:
        D_8009E930.vx = D_80058E10 / 4;
        D_8009E930.vy = D_80058E18 / 2;
        D_8009E934 = D_80058E10 * 3 / 4;
        D_8009E936 = D_80058E18 / 2;
        D_8009E934 = 0;
        D_8009E936 = 0;
        D_8009E938 = D_80058E10 / 2;
        D_8009E93A = D_80058E18;
        D_8009E93C = D_80058E10 / 2;
        D_8009E93E = 0;
        D_8009E940.vx = D_80058E10 / 2;
        D_8009E940.vy = D_80058E18;
        break;
    case 2:
        D_8009E930.vx = D_80058E10 / 2;
        D_8009E930.vy = D_80058E18 / 4;
        D_8009E934 = D_80058E10 / 2;
        D_8009E936 = D_80058E18 * 3 / 4;
        D_8009E934 = 0;
        D_8009E936 = 0;
        D_8009E938 = D_80058E10;
        D_8009E93A = D_80058E18 / 2;
        D_8009E93C = 0;
        D_8009E93E = D_80058E18 / 2;
        D_8009E940.vx = D_80058E10;
        D_8009E940.vy = D_80058E18 / 2;
        break;
    default:
        D_8009E934 = 0;
        D_8009E936 = 0;
        D_8009E930.vx = D_80058E10 / 2;
        D_8009E930.vy = D_80058E18 / 2;
        D_8009E938 = D_80058E10;
        D_8009E93A = D_80058E18;
        break;
    }
}

// FUNCTION: BP.BIN:0x8005D1AC
void func_8005D1AC(int first, int second, int mode)
{
    int player = 0;
    GsOT **base = &D_8009FC44;
    GsOT **current;
    int results[2];
    int offset;
    int color_offset;
    RECT *clip;
    GsOT *ot;
    GsOT *initial_ot;

    func_8005E95C(*base, D_8009FA4C[0], first, second);
    current = base;
    initial_ot = *current;
    results[0] = func_8005D33C(initial_ot, 0, first, second, mode);
    offset = 0;
    VSync(D_8009D66C);
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(*(short *)((unsigned char *)&D_8009E930.vx + offset),
                    *(short *)((unsigned char *)&D_8009E930.vy + offset));
        clip = (RECT *)(&D_8009E934 + player * 4);
        GsSetClip(clip);
        if (*(int *)((unsigned char *)results + offset) == -1) {
            color_offset = D_8009E958 * 8;
            GsSortClear(D_80097980[color_offset], D_80097981[color_offset],
                        D_80097982[color_offset], D_8009FC44);
        } else {
            func_8005D760(*current, player, clip, 0, 0, 0);
        }
        ot = *current;
        current++;
        offset += 4;
        player++;
        DrawOTag((u_long *)(ot->org + 0x7FF));
    } while (player < 1);
    func_80016748();
    func_80016AEC();
}

// FUNCTION: BP.BIN:0x8005D33C
int func_8005D33C(GsOT *ot, int player, int first, int second, int mode)
{
    BpPlayer *selected = D_8009FA4C[player];
    BpMotion *motion;
    BpViewState *view = *(BpViewState **)((unsigned char *)selected + 0x6D8);
    int state = view->state;
    int busy = *(int *)((unsigned char *)selected + 0x738);
    int different = -(first != second);
    int result;
    int distance;
    int index;
    BpPlayer **current;
    BpPlayer *entry;

    motion = (BpMotion *)((unsigned char *)selected + 0x28);
    func_8005E81C(ot, selected, first, second);
    if (first == second && first != 3) {
        index = 0;
        if (*(short *)((unsigned char *)selected + 0x48FE) == 0) {
            if ((motion->buttons ^ motion->previous_buttons) & motion->buttons & D_8009D630) {
                if (first == 0 && (unsigned int)(state - 3) >= 2)
                    index = -(busy == 0);
            } else if (first == 5) {
                if (state == 1) index = -1;
            } else if (*(short *)((unsigned char *)selected + 0x4900) != 0) {
                if (view->previous_state != state && busy == 0) index = -1;
            } else if (busy != 0) {
                if (*(int *)((unsigned char *)selected + 0x73C) == 0) {
                    view->previous_state = state;
                    if (state == 1) index = -1;
                }
            } else {
                if (*(int *)((unsigned char *)selected + 0x73C) != 0 && view->previous_state != state)
                    index = -1;
            }
        } else if (*(short *)((unsigned char *)selected + 0x4900) == 0) {
            view->previous_state = state;
            if (state == 1) index = -1;
        }
        if (index == -1 && *(short *)(*(unsigned char **)((unsigned char *)selected + 0x4918) + 0x64) < 0) {
            func_8005F8F8(selected);
            state = view->state;
            func_8005F964(selected, state);
        }
    }
    func_80060E6C(selected, different);
    func_8005D8C4(ot, view, &motion->x, 3, view->data);
    GsScaleScreen(&D_8009D648);
    result = func_8005D820(D_8009FC94[10], motion->mode);
    if (result == -1) {
        distance = 150;
        if (second != 3) distance = -1;
        func_80077190(ot, (void *)(D_8009757C * 4 + 0x1F800000), distance);
    }
    if (D_8009E994 != 0) {
        if (state != 3 && state != 5) {
            func_80077E68(ot, motion->camera_x - motion->previous_x,
                         motion->camera_y - motion->previous_y,
                         motion->camera_z - motion->previous_z,
                         1, (void *)(D_8009757C * 4 + 0x1F800000), first != second);
        } else {
            func_80077E68(ot, 0, 0, 0, 1, (void *)(D_8009757C * 4 + 0x1F800000), 0);
        }
    }
    index = 0;
    current = D_8009FA4C;
    do {
        entry = *current;
        if (*(int *)((unsigned char *)entry + 0xCBC) != 0) {
            if (index == player) {
                if (state == 1 && view->timer < 0 && busy == 0 &&
                    *(short *)((unsigned char *)selected + 0x48FE) != 3) goto next;
                *(int *)((unsigned char *)entry + 0x1A0) = 0;
                *(int *)((unsigned char *)entry + 0x1A4) = 0;
                *(int *)((unsigned char *)entry + 0x1A8) = 0;
            } else {
                if (mode == 0) goto next;
                *(int *)((unsigned char *)entry + 0x1A0) = *(int *)((unsigned char *)entry + 0x2C) - motion->x;
                *(int *)((unsigned char *)entry + 0x1A4) = *(int *)((unsigned char *)entry + 0x30) - motion->y;
                *(int *)((unsigned char *)entry + 0x1A8) = *(int *)((unsigned char *)entry + 0x34) - motion->z;
            }
            func_8007882C(ot, entry->effects, (unsigned char *)entry + 0x188);
            func_8005E0E0(ot, entry, index);
            *(int *)((unsigned char *)entry + 0x1A0) = 0;
            *(int *)((unsigned char *)entry + 0x1A4) = 0;
            *(int *)((unsigned char *)entry + 0x1A8) = 0;
        }
next:
        index++;
        current++;
    } while (index < 1);
    func_8005E454(ot, selected);
    return result;
}

// FUNCTION: BP.BIN:0x8005D760
void func_8005D760(GsOT *ot, int player, RECT *clip,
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

// FUNCTION: BP.BIN:0x8005D820
int func_8005D820(int mode, int player_mode)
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

// FUNCTION: BP.BIN:0x8005D8C4
void func_8005D8C4(GsOT *ot, BpViewState *state, int *position, int mode, void *data)
{
    int related;
    int index;
    int empty = -1;

    D_8009E944 = 0;
    for (index = 19; index >= 0; index--) {
        ((int *)D_8009E948)[index] = empty;
    }
    index = 0;
    GsSetLightMatrix(&D_80058E20);
    D_8009E9AC = -1;
    do {
        related = D_8009FA28[(int)data].related[index];
        if (related >= 0) {
            func_8005DA14(ot, state, position, related, -1, 0, 1, 0, 0);
        }
        index++;
    } while (index < 3);
    D_8009E9AC = (int)data;
    func_8005DA14(ot, state, position, (int)data, -1, 0, D_8009FC9C, mode, 2);
}

// FUNCTION: BP.BIN:0x8005E0E0
void func_8005E0E0(GsOT *ot, BpPlayer *player, int index)
{
    MATRIX local_screen;
    MATRIX local_world;
    MATRIX saved;
    VECTOR scale;
    VECTOR temporary;
    int count = ((BpRenderView *)player)->object_count;
    GsDOBJ3 *objects = ((BpRenderView *)player)->objects;
    int forward = ((BpRenderView *)player)->forward_order;
    int shift;
    int i;
    int offset;
    GsDOBJ3 *object;
    SVECTOR rotation;
    int value;
    int invalid;

    saved = ((BpRenderView *)player)->coordinate.coord;
    shift = D_80097578 + 3;
    memset_800449E8((unsigned char *)&temporary, 0, sizeof(temporary));
    temporary.vx = (&D_8009D658)[index];
    temporary.vy = (&D_8009D658)[index];
    temporary.vz = (&D_8009D658)[index];
    i = 0;
    scale = temporary;
    ScaleMatrix(&((BpRenderView *)player)->coordinate.coord, &scale);
    func_8005E6C0(player);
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
    func_80069A1C(ot, player, shift);
    ot->org -= 4;
    ((BpRenderView *)player)->coordinate.coord = saved;
}

// FUNCTION: BP.BIN:0x8005E31C
void func_8005E31C(GsOT *ot, int shift, int mode, int value)
{
    int offset = 0;

    do {
        if (mode == *(short *)((unsigned char *)&D_800958D0 + offset) &&
            value == *(short *)((unsigned char *)&D_800958D2 + offset)) {
            switch (mode) {
            case 2:
                D_80058ACC = func_8007D4B8(ot, (short)D_80097BA4, D_80058ACC, shift);
                break;
            case 7:
                func_8007F1BC();
                break;
            case 9:
                func_8007F2A8();
                break;
            }
        }
        offset += 4;
    } while (offset < 16);

    if (mode == 9 && ((unsigned int)(value - 0x8E) < 3 ||
                      (unsigned int)(value - 0xB4) < 5)) {
        func_8007F368(D_8009FC64);
    }
}

// FUNCTION: BP.BIN:0x8005E454
void func_8005E454(GsOT *ot, BpPlayer *player)
{
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int shift = D_80097578 + 3;
    BpMotion *motion = (BpMotion *)((unsigned char *)player + 0x28);
    int mode = motion->mode;
    int *position = &motion->x;

    switch (D_8009FC94[10]) {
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
    if ((unsigned int)(*(int *)(D_8009FC94 + 12) - 1) < 2 && kind >= 0) {
        ot->org += offset;
        func_8007EF5C(ot, kind, (short)flags >> 15, (short)D_80097BA4,
                      position, shift, (void *)(D_8009757C * 4 + 0x1F800000));
        ot->org -= offset;
    }
}

// FUNCTION: BP.BIN:0x8005E594
int func_8005E594(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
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

// FUNCTION: BP.BIN:0x8005E6C0
void func_8005E6C0(BpPlayer *player)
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

// FUNCTION: BP.BIN:0x8005E700
void func_8005E700(BpPlayer *player, int distance)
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
    switch (D_8009FC94[10]) {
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
    func_8007C37C(distance, (short)angle, enabled, mode, value);
}

// FUNCTION: BP.BIN:0x8005E95C
void func_8005E95C(GsOT *ot, BpPlayer *player, int first, int second)
{
    int different = -(first != second);

    func_8006A668(ot, (unsigned char *)player + 0x7C8, different);
    if (second != 3) {
        func_8006AE14(ot, ((BpMotion *)((unsigned char *)player + 0x28))->mode,
                     *(int *)((unsigned char *)player + 0x748),
                     *(int *)((unsigned char *)player + 0x744), D_8009D65C);
        func_8006AF48(ot, player, different);
    } else if (D_8009D660 < 8) {
        if (D_8009D660 > 5) {
            func_80069934(ot, different);
        }
    }
}

// FUNCTION: BP.BIN:0x8005F024
void func_8005F024(int mode, int flags)
{
    BpPlayer *player;
    BpPlayer **current;
    int index;
    int zero;
    int result;
    int draw;
    GsOT **ot;

    index = 0;
    zero = 0;
    ot = &D_8009FC44;
    current = D_8009FA4C;
    do {
        player = *current;
        draw = 0;
        if (index == 0) {
            result = 2;
            if (mode == result) {
                BpViewState *view = (BpViewState *)((BpMotionPlayer *)player)->motion;
                draw = flags & -(view->state != 3);
            }
        }
        current++;
        index++;
        result = func_8006978C(*ot, (BpDistancePlayer *)player, draw, zero, zero);
        ((BpPlayerReset *)player)->distance = result;
    } while (index < 1);
}

// FUNCTION: BP.BIN:0x8005F0F0
int func_8005F0F0(int index, int value, int elapsed, int penalty)
{
    int result;

    value += 2500;
    value += (D_80097A44[index] - elapsed) / 20;
    if (penalty != 0) {
        result = value - penalty * 10;
    } else {
        result = value + 500;
    }
    if (result < 0) {
        result = 0;
    }
    return result;
}

// FUNCTION: BP.BIN:0x8005F570
void func_8005F570(BpSetupState *state, BpSetupSource *source, int *progress)
{
    state->values = source->values;
    state->word_0c = source->word_0c;
    state->value = source->value;
    state->link = source->link;
    state->link->value = state->value;
    state->link->progress = progress;
}

// FUNCTION: BP.BIN:0x8005F6C0
int func_8005F6C0(BpPlayer *player)
{
    int result;

    result = func_8008C86C(*(short *)((unsigned char *)player + 0x4914));
    if (result != 1) {
        if (result < 2) {
            if (result == 0) {
                result = 2;
            } else {
                result = 0;
            }
        } else {
            result = 0;
        }
    }
    return result;
}

// FUNCTION: BP.BIN:0x8005F714
void func_8005F714(void)
{
    func_80015F68();
    func_800172B8();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: BP.BIN:0x8005F74C
void func_8005F74C(void)
{
    int selected;

    func_80015F98();
    selected = D_8009FC94[11];
    if (selected >= 0) {
        func_800173C0(selected, 2);
    }
}

// FUNCTION: BP.BIN:0x8005F790
void func_8005F790(const unsigned char *source)
{
    int i;
    BpPlayer *player;

    i = 0;
    player = D_8009FA4C[0];
    do {
        player->unknown_0200[0xABC + i] = source[i];
        i++;
    } while (i < 4);
    func_80073420(player);
}

// FUNCTION: BP.BIN:0x8005F7D8
void func_8005F7D8(BpMotionState *state, short mode, int value, int x, int y, int z)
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
    ReadGeomOffset(&D_8009FC98, &D_8009FCA0);
}

// FUNCTION: BP.BIN:0x8005FBFC
void func_8005FBFC(BpMotionState *state, int *position)
{
    unsigned int selected;

    selected = state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    state->selected = selected;
    state->samples[selected].x = position[0];
    state->samples[selected].y = position[1];
    state->samples[selected].z = position[2];
}

// FUNCTION: BP.BIN:0x8005FC48
int func_8005FC48(BpMotionState *state, int sample, int target)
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

// FUNCTION: BP.BIN:0x8005FE38
int func_8005FE38(BpMotionPlayer *player, int active, int frozen)
{
    BpMotionState *state = player->motion;
    unsigned int pitch = (unsigned short)state->mode;
    int heading = state->value;
    short *history = state->angle_buffer;
    VECTOR position;
    int i, j, sample, next_direction;
    BpMotionSample *point;
    int selected, decay;
    long denominator;
    BpPitchWork angle;
    MATRIX *matrix;

    if (frozen == 0) {
        selected = state->selected + 1;
        point = state->samples;
        if (selected < 4) {
            point += selected;
        }
        position.vx = player->position[0] - point->x;
        position.vy = player->position[1] - point->y;
        position.vz = player->position[2] - point->z;
        func_80093A94(&position, &position);
        denominator = func_80092D24((short)position.vx, (short)position.vz);
        if (position.vz > 0) {
            denominator = -denominator;
        }
        if (denominator != 0) {
            angle.value = position.vy;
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
        if (state->word_1a0 != 0 && active != 0 && state->word_19c <= 8) {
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
            if (state->word_1a0 == -2) {
                state->word_1a0 = 0;
            }
            if (angle.value - (short)pitch > i) {
                pitch += j;
            } else {
                pitch = angle.value;
            }
        } else {
            if (state->word_1a0 == -1) {
                state->word_1a0 = -2;
            }
            if ((short)pitch - angle.value > i) {
                pitch -= j;
            } else {
                pitch = angle.value;
            }
        }
        if (active > 0) {
            if (state->word_194 == 0) {
                state->word_198 = 100;
                state->word_19c = 10;
                state->word_1a0 = -1;
                state->word_194 = ~state->word_194;
            } else if (state->word_19c != 0) {
                state->word_19c--;
            } else {
                decay = state->word_198;
                if (decay > 10) {
                    decay = 10;
                }
                state->word_198 -= decay;
            }
            if ((unsigned int)(state->word_19c - 7) < 2) {
                pitch += 60;
            }
            if (state->word_19c == 0) {
                active--;
            }
        } else {
            active = 0;
            state->word_194 = 0;
            state->word_198 = 0;
            state->word_19c = 0;
            state->word_1a0 = 0;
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
        if ((player->airborne != 0 && ((BpPlayerReset *)player)->word_0748 != 0) ||
            (unsigned int)(i + 169) < 339) {
            heading = angle.value;
        } else if (i > 0) {
            heading += 170;
        } else {
            heading -= 170;
        }
        heading = (heading << 20) >> 20;
    }
    ((BpMotionTransform *)state)->coordinate.coord = D_80058E20;
    sample = ((short)pitch << 12) / 3600;
    if (player->reverse == 0) {
        i = ((BpPlayerCoordinates *)player)->secondary_pitch;
    } else {
        i = -((BpPlayerCoordinates *)player)->secondary_pitch;
    }
    matrix = &((BpMotionTransform *)state)->coordinate.coord;
    ((BpMotionTransform *)state)->rotation.vx = sample + i;
    ((BpMotionTransform *)state)->rotation.vy = 0;
    ((BpMotionTransform *)state)->rotation.vz = 0;
    RotMatrixX(sample, matrix);
    RotMatrixY(heading - ((BpPlayerCoordinates *)player)->secondary_heading, matrix);
    RotMatrixX(((BpPlayerCoordinates *)player)->secondary_pitch, matrix);
    RotMatrixY(((BpPlayerCoordinates *)player)->secondary_heading, matrix);
    ((BpMotionTransform *)state)->coordinate.super = 0;
    ((BpMotionTransform *)state)->coordinate.flg = 0;
    state->mode = pitch;
    state->value = heading;
    ((BpMotionTransform *)state)->coordinate.coord.t[1] =
        -state->height - ((BpCameraState *)state)->view.vpy;
    ((BpMotionExtended *)state)->saved_height = player->height;
    return active;
}

// FUNCTION: BP.BIN:0x80060464
void func_80060464(BpMotionPlayer *player, int progress, int unchanged)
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
        pitch = func_8005FC48(state, angle, (short)pitch);
        other = state->selected + 1;
        current = state->samples;
        if (other < 4) current += other;
        difference[0] = current->x - position[0];
        difference[1] = current->y - position[1];
        difference[2] = current->z - position[2];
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

// FUNCTION: BP.BIN:0x800607F0
void func_800607F0(BpMotionPlayer *player, int input_pitch, int progress)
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
    pitch = func_8005FC48(state, angle, (short)pitch);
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

// FUNCTION: BP.BIN:0x80060A88
void func_80060A88(BpMotionPlayer *player, int *position)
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

// FUNCTION: BP.BIN:0x80060AD4
void func_80060AD4(BpMotionPlayer *player, int *position)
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

// FUNCTION: BP.BIN:0x80060B20
void func_80060B20(BpMotionPlayer *player, int *position)
{
    BpCameraState *camera = (BpCameraState *)player->motion;

    camera->view.vpx = camera->position[0] - player->position[0];
    camera->view.vpy = camera->position[1] - player->position[1];
    camera->view.vpz = camera->position[2] - player->position[2];
    camera->view.vrx = position[0] - player->position[0];
    camera->view.vry = position[1] - player->position[1] - 150;
    camera->view.vrz = position[2] - player->position[2];
}

// FUNCTION: BP.BIN:0x80060BA4
void func_80060BA4(BpMotionPlayer *player)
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

// FUNCTION: BP.BIN:0x80060C44
void func_80060C44(BpPosePlayer *player)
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
    rotation = D_800959CC;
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

// FUNCTION: BP.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    short saved_record;
    int result;
    BpSelectionView *selection;
    FileLoadState *assets;

    func_8001BF08();
    D_8009FC94 = (short *)&D_800570C8;
    D_8009FA54 = (CardGameSettings *)((char *)&D_800570C8 + 0x2c);
    D_8009FC88 = (CardAudioSettings *)((char *)&D_800570C8 + 0x46);
    D_8009FC4C = (int *)((char *)&D_800570C8 + 0x50);
    D_8009FA40 = (CardGameRecord *)((char *)&D_800570C8 + 0x59c) + D_800570DC;
    SpuSetKey(0, 0x800000);
    assets = 0;
    if (((BpSelectionView *)D_8009FC94)->mode == 0) {
        state->file_5c = 0;
    }
    func_80012770(320, 240);
    D_8009FC84 = (void *)state->unknown_04;
    saved_record = ((BpSelectionView *)D_8009FC94)->record;
    switch (((BpSelectionView *)D_8009FC94)->mode) {
    case 0:
    case 5:
        ((BpSelectionView *)D_8009FC94)->record = 14;
        break;
    case 1:
        ((BpSelectionView *)D_8009FC94)->record = D_80047CF8[((BpSelectionView *)D_8009FC94)->course];
        break;
    case 2:
    case 3:
    case 4:
        selection = (BpSelectionView *)D_8009FC94;
        if (saved_record != 10) {
            selection->record = D_80047CF8[saved_record];
        } else {
            selection->record = 0;
        }
        break;
    case 7:
        ((BpSelectionView *)D_8009FC94)->record = 15;
        break;
    case 8:
        ((BpSelectionView *)D_8009FC94)->record = 20;
        break;
    default:
        ((BpSelectionView *)D_8009FC94)->record = 0;
        break;
    }
    result = func_80061FB0(state, 0);
    ((BpSelectionView *)D_8009FC94)->record = saved_record;
    if (result < 5) {
        if (result > 1) goto process;
    } else if (result == 5) {
        return 3;
    }
    goto fallback;
process:
    switch (((BpSelectionView *)D_8009FC94)->mode) {
    case 0:
        ((BpSelectionView *)D_8009FC94)->mode = 1;
        func_80015C8C(0xdc9, 0x800000, 12, 192);
        func_8001EC78(assets->file_13);
        DrawSync(0);
        func_8001EC78(assets->file_14);
        DrawSync(0);
        func_8005AEA8(state);
        return func_8001C67C((unsigned int *)state, 2);
    case 1:
        func_80015C8C(0xdc9, 0x800000, 12, 192);
        ((BpSelectionView *)D_8009FC94)->mode = 0;
        ++*D_8009FC4C;
        if (result == 2) {
            func_8005AEA8(state);
            result = func_8001C67C((unsigned int *)state, 1);
            state->file_5c = 0;
            return result;
        }
        func_8001C208(state, result == 4);
        return 6;
    case 2: goto load_next;
    case 3: goto load_next;
    case 4: goto load_next;
    case 5: goto load_next;
    case 6: goto load_next;
    case 7: goto load_next;
    case 8: goto load_next;
    }
load_next:
    func_8001C208(state, 0);
    return 3;
fallback:
    func_8001BF08();
    func_8001C130(state, 1);
    return 3;
}

// FUNCTION: BP.BIN:0x8005F8F8
void func_8005F8F8(BpPlayer *player)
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

// FUNCTION: BP.BIN:0x8005F964
void func_8005F964(BpPlayer *player, int state)
{
    BpCameraState *camera = *(BpCameraState **)((unsigned char *)player + 0x6D8);
    int active = -(*(signed char *)((unsigned char *)player + 0x4916) < 1);

    switch (state) {
    case 5:
        camera = *(BpCameraState **)((unsigned char *)player + 0x6D8);
        (*(short *)camera) = 5;
        (*(unsigned short *)((unsigned char *)camera + 0xA)) = 600;
        (*(short *)((unsigned char *)camera + 0x84)) = 350;
        (*(short *)((unsigned char *)camera + 0x86)) = 200;
        camera->view.vpx = *(int *)((unsigned char *)player + 4);
        camera->view.vpy = (*(int *)((unsigned char *)player + 8) +
                            *(int *)((unsigned char *)player + 0x30)) >> 1;
        camera->view.vpz = *(int *)((unsigned char *)player + 12);
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        camera->view.super = 0;
        if (active == -1) GsSetProjection((*(unsigned short *)((unsigned char *)camera + 0xA)));
        ((BpMotionTransform *)camera)->rotation.vx = 0;
        ((BpMotionTransform *)camera)->rotation.vy = 0;
        ((BpMotionTransform *)camera)->rotation.vz = 0;
        break;
    case 2:
        (*(short *)camera) = 2;
        (*(unsigned short *)((unsigned char *)camera + 0xA)) = 150;
        (*(short *)((unsigned char *)camera + 0x84)) = 350;
        (*(short *)((unsigned char *)camera + 0x86)) = 200;
        camera->view.vpz = 512;
        camera->view.super = &((BpMotionTransform *)camera)->coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) GsSetProjection((*(unsigned short *)((unsigned char *)camera + 0xA)));
        ((BpMotionTransform *)camera)->rotation.vx = 0;
        ((BpMotionTransform *)camera)->rotation.vy = 0;
        ((BpMotionTransform *)camera)->rotation.vz = 0;
        break;
    case 1:
        (*(short *)camera) = 1;
        (*(unsigned short *)((unsigned char *)camera + 0xA)) = 150;
        (*(short *)((unsigned char *)camera + 0x84)) = 250;
        (*(short *)((unsigned char *)camera + 0x86)) = 250;
        camera->view.vrz = -512;
        camera->view.super = &((BpMotionTransform *)camera)->coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vpz = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.rz = 0;
        if (active == -1) GsSetProjection((*(unsigned short *)((unsigned char *)camera + 0xA)));
        break;
    case 0:
        (*(unsigned short *)((unsigned char *)camera + 0xA)) = 150;
        (*(short *)((unsigned char *)camera + 0x84)) = 350;
        (*(short *)((unsigned char *)camera + 0x86)) = 200;
        camera->view.vpz = 512;
        camera->view.super = &((BpMotionTransform *)camera)->coordinate;
        (*(short *)camera) = 0;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) GsSetProjection((*(unsigned short *)((unsigned char *)camera + 0xA)));
        break;
    case 6:
        (*(short *)camera) = 6;
        (*(unsigned short *)((unsigned char *)camera + 0xA)) = 250;
        (*(short *)((unsigned char *)camera + 0x84)) = 350;
        (*(short *)((unsigned char *)camera + 0x86)) = 200;
        camera->view.vpz = 1024;
        camera->view.super = &((BpMotionTransform *)camera)->coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) GsSetProjection((*(unsigned short *)((unsigned char *)camera + 0xA)));
        break;
    case 3:
        (*(short *)camera) = 3;
        (*(unsigned short *)((unsigned char *)camera + 0xA)) = 150;
        (*(short *)((unsigned char *)camera + 0x84)) = 350;
        (*(short *)((unsigned char *)camera + 0x86)) = 200;
        camera->view.vpz = 512;
        camera->view.super = &((BpMotionTransform *)camera)->coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) GsSetProjection((*(unsigned short *)((unsigned char *)camera + 0xA)));
        break;
    case 4:
        (*(unsigned short *)((unsigned char *)camera + 0xA)) = 150;
        (*(short *)((unsigned char *)camera + 0x84)) = 350;
        (*(short *)((unsigned char *)camera + 0x86)) = 200;
        camera->view.vpz = 512;
        camera->view.super = &((BpMotionTransform *)camera)->coordinate;
        (*(short *)camera) = 0;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) GsSetProjection((*(unsigned short *)((unsigned char *)camera + 0xA)));
        (*(short *)camera) = 4;
        break;
    }
}

// FUNCTION: BP.BIN:0x800612DC
void func_800612DC(BpPlayer *player)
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
        delta.vy = D_80095A04;
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (((BpMotionPlayer *)player)->vertical_speed > 0xA000)
            delta.vy = D_800959FC;
        else
            delta.vy = D_80095A00;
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
            func_8006E41C(&moved, &projected);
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

// FUNCTION: BP.BIN:0x80061908
int func_80061908(BpMotionPlayer *player, int limit, int divisor)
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

// FUNCTION: BP.BIN:0x80061ABC
unsigned int func_80061ABC(BpMotionPlayer *player)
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
    first = (short)func_8006EA84(surface, heading);
    second = (short)func_8006EA84(surface,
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

// FUNCTION: BP.BIN:0x80061C24
void func_80061C24(BpMotionPlayer *player, int alternate)
{
    int acceleration;

    if (alternate != 0)
        acceleration = -D_80095A0C;
    else
        acceleration = -D_80095A08;
    acceleration *= **(int **)((unsigned char *)player + 0xC30) >> 6;
    *(int *)((unsigned char *)player + 0x48D4) += acceleration / 64;
}

// FUNCTION: BP.BIN:0x80061C88
void func_80061C88(BpMotionPlayer *player, int direction)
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
    func_80093D74(&velocity, &velocity);
    *(int *)((unsigned char *)player + 0x48D0) += velocity.vx * 0x3840;
    *(int *)((unsigned char *)player + 0x48D4) += velocity.vy * 0x3840;
    *(int *)((unsigned char *)player + 0x48D8) += velocity.vz * 0x3840;
}

// FUNCTION: BP.BIN:0x80061E1C
void func_80061E1C(BpMotionPlayer *player, int direction)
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
    func_80093D74(&velocity, &velocity);
    *(int *)((unsigned char *)player + 0x48D0) += velocity.vx * 0x3840;
    *(int *)((unsigned char *)player + 0x48D4) += velocity.vy * 0x3840;
    *(int *)((unsigned char *)player + 0x48D8) += velocity.vz * 0x3840;
}

// FUNCTION: BP.BIN:0x80062CC0
int func_80062CC0(void)
{
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = D_8009E9BC->object_count;
    coordinate_count = D_8009E9C0->coordinate_count;
    D_8009FA44 = func_8001F1A0(object_count * sizeof(GsDOBJ2));
    if (D_8009FA44 == 0)
        return 0;
    D_8009FC50 = func_8001F1A0(coordinate_count * sizeof(GsCOORDINATE2));
    return -(D_8009FC50 != 0);
}

// FUNCTION: BP.BIN:0x80062D38
void func_80062D38(void)
{
    func_8001F378(D_8009FA44);
    func_8001F378(D_8009FC50);
}

// FUNCTION: BP.BIN:0x80062D70
void func_80062D70(void)
{
    char *record_path = D_80095A80;

    D_8009FA24 = 0;
    D_8009FC78 = 0;
    D_8009FC80 = 0;
    D_8009FD58 = 0;
    D_8009FC70 = 0;
    D_8009FC74 = 0;
    D_8009FC54 = record_path;
}

// FUNCTION: BP.BIN:0x80062DB8
void func_80062DB8(int course)
{
    GsFOGPARAM fog;
    BpLightingTable table;
    BpLightColor *colors;
    int offset;

    table = D_80095AA0;

    D_8009FC10[0].vx = 0;
    D_8009FC10[0].vy = 1;
    D_8009FC10[0].vz = -1;
    offset = course * sizeof(table.colors[0]);
    colors = (BpLightColor *)((unsigned char *)&table + offset);
    D_8009FC10[0].r = colors[0].r;
    D_8009FC10[0].g = colors[0].g;
    D_8009FC10[0].b = colors[0].b;
    GsSetFlatLight(0, &D_8009FC10[0]);

    D_8009FC10[1].vx = -2;
    D_8009FC10[1].vy = 1;
    D_8009FC10[1].vz = 1;
    D_8009FC10[1].r = colors[1].r;
    D_8009FC10[1].g = colors[1].g;
    D_8009FC10[1].b = colors[1].b;
    GsSetFlatLight(1, &D_8009FC10[1]);

    D_8009FC10[2].vx = 1;
    D_8009FC10[2].vy = 1;
    D_8009FC10[2].vz = 1;
    D_8009FC10[2].r = colors[2].r;
    D_8009FC10[2].g = colors[2].g;
    D_8009FC10[2].b = colors[2].b;
    GsSetFlatLight(2, &D_8009FC10[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        D_8009FEC0 = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        D_8009FEC0 = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: BP.BIN:0x80063000
void func_80063000(GsOT *ot, GsOT_TAG *tags, unsigned long length)
{
    ot->org = tags;
    ot->length = length;
    ot->tag = tags + (1UL << length) - 1;
    ot->offset = 0;
    ot->point = 0;
}

// FUNCTION: BP.BIN:0x80063028
void func_80063028(BpPlayer *player)
{
    BpCameraState *camera = *(BpCameraState **)((unsigned char *)player + 0x6D8);

    D_8009FEB8 = 0;
    GsInitCoordinate2(0, &((BpMotionTransform *)camera)->coordinate);
    func_8005F964(player, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: BP.BIN:0x800633AC
void func_800633AC(BpStartPlayer *player, int course, int side)
{
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = D_80095B78;
    z_offsets = D_80095C38;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_80097BA4 == -1)
        x = -x;

    func_8006889C(player, 1, x, 0, z);
    player->initial_surface = player->surface;
}

// FUNCTION: BP.BIN:0x80063510
void func_80063510(BpRider *rider, int player, int character, int tuning, int option,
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

    course_values = D_80095CF8;
    base_values = D_80095D18;
    course_flags = D_80095F98;
    course_scales = D_800960D8;

    course = ((BpSelectionView *)D_8009FC94)->course;
    rider_tuning = &rider->tuning;
    setup = func_8001F1A0(sizeof(*setup));

    if (character >= 0) {
        alternate = 0;
    } else {
        alternate = -character;
        character = ~character;
    }

    course_flag = course_flags.values[D_80097BA8][course][character];
    base_value = base_values.values[D_80097BA8][course][character];

    rider->unknown_66 = -1;
    rider->active = 1;
    rider->flags = 0xFF;
    rider->profile = &D_80097AB8[character];
    rider->variant = alternate + 1;
    rider->character = character;
    rider->alternate = alternate;
    rider->unknown_5b = 0;

    if (character == 5)
        tuning = 12;
    if (character == 6)
        tuning = 13;

    rider_tuning->index = tuning;
    rider_tuning->word_44 = 0;
    rider_tuning->word_48 = 0;
    func_80064B84(rider_tuning, 0);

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
    func_800641E8(setup, 0, alternate != 0, -(character == 6));

    rider->values = setup->values;
    rider->word_7c = setup->word_0c;
    rider->value = setup->value;
    rider->link = setup->link;
    func_8001F378(setup);
}

// FUNCTION: BP.BIN:0x8006391C
void func_8006391C(BpPlayer *player, int reverse)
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

// FUNCTION: BP.BIN:0x800641E8
void func_800641E8(void *setup, void *second, int player, int special)
{
    unsigned long *pmd = 0;
    const int *coordinate_indices;
    int extent;
    int offset;
    int i;
    BpAnimationHeader **source;
    BpAnimationHeader **sequential;

    switch (player) {
    case 0:
        pmd = D_8009E9C8;
        break;
    case 1:
        pmd = D_8009E9D0;
        break;
    }

    offset = 0;
    if (special == 0) {
        coordinate_indices = D_80097A6C;
        offset = -120;
        extent = 120;
        i = 1;
        sequential = D_8009E9B0 + 1;
        do {
            ((BpAnimationState *)setup)->animations[i].header = *sequential;
            sequential++;
            i++;
        } while (i < 101);
    } else {
        coordinate_indices = D_80097A9C;
        extent = 100;
        i = 1;
        source = D_8009E9B4;
        do {
            ((BpAnimationState *)setup)->animations[i].header = source[D_80097B3C[i]];
            i++;
        } while (i < 101);
    }

    ((BpAnimationState *)setup)->word_4dc = -1;
    ((BpAnimationState *)setup)->word_4e0 = -1;
    ((BpAnimationState *)setup)->word_4e8 = 1;
    ((BpAnimationState *)setup)->pmd = pmd;
    ((BpAnimationState *)setup)->coordinate_indices = coordinate_indices;
    ((BpAnimationState *)setup)->word_4e4 = 0;
    func_8009479C(setup, ((BpAnimationState *)setup)->object_buffer,
                  ((BpAnimationState *)setup)->coordinates,
                  ((BpAnimationState *)setup)->parameters, 32, ((BpAnimationState *)setup)->pmd);

    /* Cache the header values before repointing each slot to its frame list. */
    i = 1;
    do {
        ((BpAnimationState *)setup)->frame_counts[i] =
            ((BpAnimationState *)setup)->animations[i].header->frame_count;
        ((BpAnimationState *)setup)->first_frame_starts[i] =
            ((BpAnimationState *)setup)->animations[i].header->first_frame->start;
        ((BpAnimationState *)setup)->animations[i].frames =
            &((BpAnimationState *)setup)->animations[i].header->first_frame;
        i++;
    } while (i < 101);

    func_80064398(setup, second, 1, offset, extent);
}

// FUNCTION: BP.BIN:0x80064398
void func_80064398(BpAnimationState *state, void *parent, int animation,
                   int offset, int extent)
{
    int i = 0;
    BpAnimationFrame *frame = *(animation + state->animations)->frames;
    int count = *(animation + state->frame_counts);
    unsigned int start = *(animation + state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (i < count) {
        do {
            frame = func_80094910(i + start, frame, state, state->coordinate_indices,
                                  state->pmd, 0);
            i++;
        } while (i < count);
    }

    coordinate = func_80064460(state, parent, offset, extent);
    ((BpAnimationPlayback *)state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: BP.BIN:0x80064460
GsCOORDINATE2 *func_80064460(BpAnimationState *state, GsCOORDINATE2 *parent,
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
            root->super = parent;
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
            previous_flags = D_8009FA24;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            D_8009FA24 = flags;
            goto done;
        }
    }

    flags = D_8009FA24;
    root = 0;
    flags |= 2;
    D_8009FA24 = flags;
done:
    return root;
}

// FUNCTION: BP.BIN:0x80064574
void func_80064574(int flip_first, int flip_second)
{
    RECT first_image = D_800960EC;
    RECT second_image = D_800960F4;
    RECT first_detail = D_800960FC;
    RECT second_detail = D_80096104;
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

// FUNCTION: BP.BIN:0x8006474C
void func_8006474C(void)
{
    BpCourseSoundBanks odd_banks = D_8009610C;
    BpCourseSoundBanks even_banks = D_8009611C;
    BpModeSoundBanks mode_banks;
    const short *course_banks;
    int mode;
    int course;

    course_banks = (rand() & 1) ? odd_banks.banks : even_banks.banks;
    mode_banks = D_8009612C;
    mode = D_8009FC94[10];
    course = D_8009FC94[0];
    func_800648D8(mode_banks.banks[mode], course_banks[course]);
    func_80016804();
}

// FUNCTION: BP.BIN:0x800648D8
void func_800648D8(int first_bank, int second_bank)
{
    func_80015FC8();
    VSync(3);
    func_80016010(first_bank, second_bank, -1);
    while (func_80016220() != 0) {
        VSync(0);
    }
}

// FUNCTION: BP.BIN:0x80064944
void func_80064944(BpAnimationPlayback *playback, int animation, int mode, int end_frame)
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
                        frame = func_80094910(index + start, frame, &playback->animation,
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
                func_8009538C(index + start, frame, &playback->animation,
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

// FUNCTION: BP.BIN:0x80064B7C
void func_80064B7C(void)
{
    return;
}

// FUNCTION: BP.BIN:0x800685E4
void func_800685E4(BpSamplePlayer *player, BpPlayerSample *sample)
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

// FUNCTION: BP.BIN:0x8006865C
int func_8006865C(BpSamplePlayer *player, BpPlayerSample *sample)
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
        func_8006889C(&player->start, sample->secondary_pitch, sample->dx, 0, sample->dz);
        player->body_rotation.vx = sample->pitch;
        player->body_rotation.vy = sample->heading;
        player->body_rotation.vz = 0;
        player->secondary_pitch = 0;
        player->playback.animation.word_4e0 = sample->animation;
        player->start.surface.mode = 0;
    }
    return -1;
}

// FUNCTION: BP.BIN:0x80068770
void func_80068770(BpPlayerCoordinates *player)
{
    long saved_y = player->secondary_coordinate.coord.t[1];
    MATRIX *matrix;

    player->secondary_coordinate.coord = D_80058E20;
    player->body_coordinate.coord = D_80058E20;

    matrix = &player->body_coordinate.coord;
    RotMatrixX(player->body_rotation.vx, matrix);
    RotMatrixZ(player->body_rotation.vz, matrix);
    RotMatrixY(player->body_rotation.vy, matrix);

    matrix = &player->secondary_coordinate.coord;
    RotMatrixY(player->body_rotation.vy - player->secondary_heading, matrix);
    RotMatrixX(player->secondary_pitch, matrix);
    RotMatrixY(player->secondary_heading - player->body_rotation.vy, matrix);

    player->secondary_coordinate.coord.t[1] = saved_y;
    player->secondary_coordinate.flg = 0;
    player->body_coordinate.flg = 0;
}

// FUNCTION: BP.BIN:0x8006889C
int func_8006889C(BpStartPlayer *player, int start, short x, short y, short z)
{
    BpSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    BpSurfaceState *surface;
    BpStartLocation *location;
    BpRenderEntry *entry;
    int result;
    int height;

    entry = &D_8009FA28[start];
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
    height = func_8006E328(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        player->surface.surface = surface->surface;
        location = (BpStartLocation *)player->unknown_00;
        location->entry = &D_8009FA28[surface->surface];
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

// FUNCTION: BP.BIN:0x80068AB0
int func_80068AB0(unsigned long voice_bit)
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

// FUNCTION: BP.BIN:0x80068B10
int func_80068B10(int id)
{
    /* Preserve the original unused stack frame. */
    volatile unsigned char unused[16];

    return 0;
}

// FUNCTION: BP.BIN:0x80068B24
void func_80068B24(int sample_index, int mode)
{
    if (sample_index < 0) {
        return;
    }
    if (mode == 5) {
        if (sample_index < 34) {
            if (sample_index < 29) {
                sample_index = 27;
            } else {
                sample_index = 26;
            }
        } else {
            sample_index = 27;
        }
    } else if (mode == 6) {
        if (sample_index < 34) {
            if (sample_index >= 29) {
                sample_index = 26;
            } else {
                sample_index = 27;
            }
        } else {
            sample_index = 27;
        }
    }
    func_80016A24(0x10000UL, sample_index);
}

// FUNCTION: BP.BIN:0x80068BA0
int func_80068BA0(BpScorePlayer *player, BpScore *score)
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
        score->heading_bonus = *(unsigned short *)((unsigned long)D_80097C00 +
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
            value = *(int *)((unsigned long)D_80097BAC + result * sizeof(int));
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
    score->height_bonus = D_80097BE0[value];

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
        func_80068F40(score);
    }
    return func_80068FD0(score);
}

// FUNCTION: BP.BIN:0x80068F40
void func_80068F40(BpScore *score)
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

// FUNCTION: BP.BIN:0x80068FD0
int func_80068FD0(BpScore *score)
{
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: BP.BIN:0x80069028
int func_80069028(BpMovePlayer *player)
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
                        if (result == D_80097C10[alias].id) {
                            allowed[value++] = D_80097C10[alias].alias;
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
                    direction_mask = D_8009D642 | D_8009D644 | D_8009D63E | D_8009D640;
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

// FUNCTION: BP.BIN:0x80069298
void func_80069298(BpInputPlayer *player, unsigned int side)
{
    BpResetEntry *first_y = &player->entries[0][0];
    BpResetEntry *second_y = &player->entries[0][1];
    BpResetEntry *first_x = &player->entries[1][0];
    BpResetEntry *second_x = &player->entries[1][1];
    BpInputMotion *motion = &player->motion;
    unsigned int buttons = player->buttons;
    unsigned int held;
    int x, y;
    int first, second;
    int original_first, original_second;

    if (player->airborne == 0) {
        held = buttons & ((unsigned int)D_8009D632 << (side << 4));
    } else {
        held = 0;
    }
    {
        BpInputResults result_y = {0, 0};
        BpInputResults result_x = {0, 0};
        result_y.first = func_800694E0(first_y, motion->y,
            buttons & ((unsigned int)D_8009D62E << (side << 4)),
            buttons & ((unsigned int)D_8009D62C << (side << 4)), held);
        result_x.first = func_800694E0(first_x, motion->x,
            buttons & ((unsigned int)D_8009D628 << (side << 4)),
            buttons & ((unsigned int)D_8009D62A << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = func_800694E0(second_y, y,
            buttons & ((unsigned int)D_8009D62E << (side << 4)),
            buttons & ((unsigned int)D_8009D62C << (side << 4)), held);
        result_x.second = func_800694E0(second_x, x,
            buttons & ((unsigned int)D_8009D628 << (side << 4)),
            buttons & ((unsigned int)D_8009D62A << (side << 4)), held);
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

// FUNCTION: BP.BIN:0x800694E0
int func_800694E0(BpResetEntry *entry, int amount, unsigned int positive_input,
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

// FUNCTION: BP.BIN:0x80069614
void func_80069614(BpMotionPlayer *player)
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

// FUNCTION: BP.BIN:0x80069648
void func_80069648(int mode)
{
    int texture_index = 4;
    int texture_stride;
    int u;

    if (mode != 0) {
        D_8009EA80 = -1;
    } else {
        D_8009EA80 = 0;
    }

    __builtin_memcpy(D_8009EA70, D_800961B0, sizeof(D_800961B0));
    D_8009FC5C = 0;
    D_8009EA70[4] = '"';

    SetPolyFT4(&D_8009EA48);
    D_8009EA48.r0 = 128;
    D_8009EA48.g0 = 128;
    D_8009EA48.b0 = 128;
    D_8009EA48.clut = GetClut(816, 464);
    D_8009EA48.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    D_8009EA48.v0 = 0;
    D_8009EA48.v1 = 0;
    D_8009EA48.v2 = 47;
    D_8009EA48.v3 = 47;
    u = texture_index * texture_stride;
    D_8009EA48.u0 = u;
    D_8009EA48.u1 = u + 47;
    D_8009EA48.u2 = u;
    D_8009EA48.u3 = u + 47;
}

// FUNCTION: BP.BIN:0x8006978C
int func_8006978C(GsOT *ot, BpDistancePlayer *player, int draw, int x, int y)
{
    GsOT_TAG *tag = &ot->org[4];
    int distance;
    int value;
    int number_x = x + 88;
    int number_y = y + 80;

    distance = func_80092D7C((short)(player->x - player->previous_x),
                             (short)(player->z - player->previous_z));
    value = (distance * 108000) / 170500;
    value = (value * 100) / 110;
    value = (value * 100) / 160;
    if (draw != 0) {
        func_800753D0(tag, value, number_x, number_y);
        func_800745E4(tag, x + 112, number_y);
    }
    return distance;
}

// FUNCTION: BP.BIN:0x800698E0
void func_800698E0(GsOT *ot, unsigned int value, int first, int second)
{
    GsOT_TAG *tag = ot->org + 3;

    value /= 1000;
    second -= 104;
    if (value > 99) {
        value = 99;
    }
    func_80075214(tag, value, first, second, 2);
}

// FUNCTION: BP.BIN:0x80069934
void func_80069934(GsOT *ot, int different)
{
    if (D_80097D28 != 0) {
        func_80074A38(ot);
    }
    if (different == 0 && --D_80097D2C == 0) {
        D_80097D2C = 10;
        D_80097D28 = -(D_80097D28 == 0);
    }
}

// FUNCTION: BP.BIN:0x800699B4
int func_800699B4(GsOT *ot, int move_left, int position, int x, int y)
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
    func_800749E0(ot, position + x, y - 52);
    return position;
}

// FUNCTION: BP.BIN:0x8006A070
void func_8006A070(GsOT *ot, void *data, int *counter, int paused, int duration)
{
    char text[2][256];
    int width[2];
    TILE tile;
    DR_MODE mode;
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprite = &D_8009FA70[D_8009FC6C].sprite;
    int height = D_8009FA70[D_8009FC6C].advance_y;
    unsigned char red = sprite->r0;
    unsigned char green = sprite->g0;
    unsigned char blue = sprite->b0;
    short intensity;
    int lines;
    int i;
    int x;
    int y;

    if (*counter < 0) {
        return;
    }
    if (*counter < duration / 2) {
        intensity = *counter * 10;
    } else {
        intensity = (duration - *counter) * 10;
    }
    if (intensity > 128) {
        intensity = 128;
    }
    if (intensity < 0) {
        intensity = 0;
    }

    func_80093A40(D_8009FC6C, -1, 128, 128, 128);
    for (i = 0; i < 2; i++) {
        width[i] = func_8006A468(data, text[i], i);
    }
    if (width[0] + width[1] >= 34) {
        lines = 2;
    } else {
        lines = 1;
        if (width[1]) {
            if (width[0]) {
                strcat(text[0], D_800961C4);
                width[0]++;
            }
            width[0] += width[1];
            strcat(text[0], text[1]);
        }
    }

    for (i = 0; i < lines; i++) {
        width[i] *= 8;
        x = -width[i] / 2;
        y = 72;
        if (i) {
            y += height;
        }
        sprite->r0 = intensity;
        sprite->g0 = intensity;
        sprite->b0 = intensity;
        func_80093684(&ot->org[3], D_8009FC6C, text[i], x, y, 0);

        SetTile(&tile);
        tile.code |= 2;
        SetDrawMode(&mode, 0, 0, GetTPage(0, 2, 0, 0), 0);
        tile.x0 = x;
        tile.y0 = y;
        tile.w = width[i];
        tile.h = height;
        tile.r0 = intensity;
        tile.g0 = intensity;
        tile.b0 = intensity;
        *(TILE *)D_80058ACC = tile;
        ((GsOT_TAG *)D_80058ACC)->p = tag->p;
        tag->p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_8009456C(tag, &mode);
    }
    func_80093A40(D_8009FC6C, 0, red, green, blue);
    if (!paused) {
        if (*counter < duration) {
            (*counter)++;
        } else {
            *counter = -1;
        }
    }
}

// FUNCTION: BP.BIN:0x8006A668
void func_8006A668(GsOT *ot, void *data, int different)
{
    D_80058ACC = func_80078E54(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: BP.BIN:0x8006A6A4
void func_8006A6A4(GsOT *ot, int value, int *state, int shift, int extra)
{
    D_8009FE60 = extra - 1;
    D_80058ACC = func_8007AF00(&ot->org[3], D_80058ACC, value, state, shift);
}

// FUNCTION: BP.BIN:0x8006A6FC
void func_8006A6FC(GsOT *ot, int *data, int different)
{
    D_80058ACC = func_8007958C(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: BP.BIN:0x8006A738
void func_8006A738(GsOT *ot, int value, int mode, int first, int second)
{
    func_800757BC(&ot->org[3], value, mode, first - 0x84, second + 0x50);
    func_8007455C(ot, first, second);
}

// FUNCTION: BP.BIN:0x8006A79C
int func_8006A79C(int unused, BpPlayerReset *player, int shift, int limit)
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

// FUNCTION: BP.BIN:0x8006A8A0
void func_8006A8A0(GsOT *ot, int *state, int frozen, int duration, int angle)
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
            func_80074630(ot, scale / 1024);
        }
        if (frozen == 0) {
            ++*state;
            if (*state >= (duration << 1)) {
                *state = 0;
            }
        }
    }
}

// FUNCTION: BP.BIN:0x8006AC30
void func_8006AC30(GsOT *ot, int *state, int frozen, int value)
{
    int frame = *state;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    func_80076744(ot, -152, 88, value, frame / 6);
    *state = frame;
}

// FUNCTION: BP.BIN:0x8006ACC0
void func_8006ACC0(GsOT *ot, int *counter, int different, int value, int direction)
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
        sprintf(text, D_800962BC, value);
        func_80093A40(D_8009FC6C, 0, 96, 96, 0);
        func_80093684(&ot->org[3], D_8009FC6C, text, x, y, 0);
        func_80093A40(D_8009FC6C, 0, 128, 128, 128);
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

// FUNCTION: BP.BIN:0x8006AE14
void func_8006AE14(GsOT *ot, int mode, int first, int second, int value)
{
    GsOT_TAG *tag = &ot->org[3];
    int width = 8;
    int height = 112;
    RECT rect = D_800962C4;
    int magnitude;
    int amount;

    if (value != 0) {
        magnitude = first;
        if (magnitude < 0) {
            magnitude = -magnitude;
        }
        if (second >= 0) {
            magnitude += second;
        } else {
            magnitude -= second;
        }
        amount = 255;
        if (magnitude < 256) {
            amount = magnitude;
        }
        magnitude = amount;
        magnitude = magnitude * 100 / 255;
        D_80058ACC = func_8008510C(tag, D_80058ACC, 8, 16, width, height,
                                  (short)mode, (short)magnitude);
        LoadImage(&rect, D_8009FD18);
    } else {
        LoadImage(&rect, D_8009FCD8);
    }
}

// FUNCTION: BP.BIN:0x8006AF48
void func_8006AF48(GsOT *ot, BpPlayer *player, int different)
{
    BpHudPlayer *hud = (BpHudPlayer *)player;
    GsOT_TAG *tag = &ot->org[3];
    short first_flag = 0;
    short second_flag = 0;
    BpHudMotion *motion = &hud->motion;
    BpScore *score = &hud->score;
    short x = 250;
    short y = 200;
    int state_0096 = hud->state_0096;
    int state_00ee = hud->state_00ee;
    int delta;
    int mode;

    if (hud->state_00d0 == 0) {
        D_80097D80 = 0;
    }
    mode = D_8009FE70;
    delta = score->total;
    if (mode == -1 && state_0096 == 0 && state_00ee != 0 &&
        hud->state_0148 == -1 && hud->word_48f0 >= D_80097D80) {
        delta += 500U;
        D_80097D80 = 0xE610;
    }
    score->total = 0;
    if (hud->word_48f0 > 0xE610 && hud->state_48fe == 3) {
        first_flag = -1;
    }
    if (motion->word_08 == 0 && motion->reduced_score != 0) {
        second_flag = -1;
    }
    D_80058ACC = func_80085824(tag, D_80058ACC, (short)different, (short)delta,
                              first_flag, second_flag, x, y);
}

// FUNCTION: BP.BIN:0x8006B088
void func_8006B088(int course, int direction)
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
    D_8009EA88 = limit;

    switch (course) {
    case 3:
        D_8009EA90[0] = D_80097D88;
        D_8009EA98[0] = 2;
        D_8009EA98[1] = 0;
        D_8009EA8C = 1;
        break;
    case 5:
        D_8009EA90[0] = D_80097DB0;
        D_8009EA90[1] = D_80097E14;
        D_8009EA98[1] = 6;
        D_8009EA98[0] = course;
        D_8009EA8C = 2;
        break;
    case 9:
        D_8009EA90[0] = D_80097E8C;
        D_8009EA98[0] = 3;
        D_8009EA98[1] = 0;
        D_8009EA8C = 1;
        break;
    case 15:
        D_8009EA90[0] = D_80097EC8;
        D_8009EA90[1] = D_80097F18;
        D_8009EA98[0] = 4;
        D_8009EA98[1] = 2;
        D_8009EA8C = 2;
        break;
    default:
        D_8009EA98[0] = 0;
        D_8009EA98[1] = 0;
        D_8009EA8C = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < D_8009EA8C; list++) {
            for (point = 0; point < D_8009EA98[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)D_8009EA90[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: BP.BIN:0x8006BB90
int func_8006BB90(BpPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index)
{
    int unused[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (D_8009EA98[list] - 1 > 0) {
        do {
            if (points[segment].index <= index && index <= points[segment + 1].index) {
                matched = func_8006EEF0(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < D_8009EA98[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: BP.BIN:0x8006D8CC
int func_8006D8CC(BpPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode)
{
    BpRenderEntry *entry = &D_8009FA28[entry_index];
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
            entry = &D_8009FA28[candidate_index];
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
                distance = func_8006DC24(geometry, segment_start, &local_end,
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
                    distance = func_8006DC24(geometry, &local_start, &local_end,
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
            func_80071744(player, &movement, &edge, surface);
            break;
        default:
            func_80070DE8(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: BP.BIN:0x8006E23C
int func_8006E23C(BpSurfacePlayer *player)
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
    func_8006E328(&player->position, player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        player->surface = surface;
        player->location.entry = &D_8009FA28[surface];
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

// FUNCTION: BP.BIN:0x8006E328
int func_8006E328(VECTOR *position, int start, BpSurfaceState *surface, int mode)
{
    VECTOR local_position;
    BpRenderEntry *entry;
    int result;
    int i;

    entry = &D_8009FA28[start];
    local_position = *position;
    result = func_8006C9C0(&local_position, start, surface, mode);
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->related[2 - i] >= 0) {
                result = func_8006C9C0(&local_position, entry->related[2 - i], surface, mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return result;
}

// FUNCTION: BP.BIN:0x8006E41C
void func_8006E41C(BpSurfaceState *surface, VECTOR *position)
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

    entry = &D_8009FA28[surface->surface];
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

// FUNCTION: BP.BIN:0x8006E678
void func_8006E678(BpSurfaceState *surface, SVECTOR *delta, SVECTOR *result)
{
    BpSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    BpRenderEntry *entry = &D_8009FA28[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    func_8006E41C(&moved, &projected);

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

// FUNCTION: BP.BIN:0x8006E80C
unsigned int func_8006E80C(BpSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int nx, ny, nz;
    BpRenderEntry *entry = &D_8009FA28[surface->surface];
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

// FUNCTION: BP.BIN:0x8006EA84
int func_8006EA84(BpSurfaceState *surface, int heading)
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
    entry = &D_8009FA28[surface->surface];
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

// FUNCTION: BP.BIN:0x8006ECA4
int func_8006ECA4(BpPlayer *player, BpSurfaceState *start, BpSurfaceState *end)
{
    BpRenderEntry *entry;
    BpSurfaceState *surface = (BpSurfaceState *)(player->unknown_0000 + 0x130);
    int result = 0;
    VECTOR *end_position = (VECTOR *)&end->x;
    VECTOR *start_position = (VECTOR *)&start->x;
    int entry_index = start->surface;
    int previous = start->word_50;
    int margin = *(int *)(player->unknown_0200 + 0x46F8);
    int tolerance = D_8009EA88;
    int height;
    int i;
    int limit;

    entry = &D_8009FA28[entry_index];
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
    height = func_8006C9C0(end_position, entry_index, surface, 1);
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->related[i] >= 0) {
                height = func_8006C9C0(end_position, entry->related[i], surface, 1);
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
            result = func_8006D8CC(player, start_position, end_position, entry_index, 1);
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

// FUNCTION: BP.BIN:0x8006F454
void func_8006F454(void)
{
    int i = 0;
    BpCourseStatus *entry;
    int course;

    D_8009EAB0 = 0;
    entry = D_8009EAC0 = D_80097F40[((BpSelectionView *)D_8009FC94)->course];
    do {
        i++;
        entry->active = ~entry->id >> 31;
        entry++;
    } while (i < 2);
    course = ((BpSelectionView *)D_8009FC94)->course;
    D_8009EAB4 = 0;
    D_8009EAB8 = -1;
    D_8009EABC = 0;
    D_8009FC48 = 0;
    switch (course) {
    case 0:
        D_8009FC58 = 1;
        D_8009FC68 = 1;
        break;
    case 1:
        D_8009FC58 = 1;
        D_8009FC68 = 4;
        break;
    case 10:
        D_8009FC58 = 3;
        D_8009FC68 = 3;
        break;
    case 14:
        D_8009FC58 = 0x4C;
        D_8009FC68 = 0x4C;
        break;
    default:
        D_8009FC58 = 1;
        D_8009FC68 = 4;
        break;
    }
    D_8009FE70 = 0;
    func_80070660();
}

// FUNCTION: BP.BIN:0x80070660
void func_80070660(void)
{
    int *entry;
    int i;
    int empty;

    D_8009EAC4 = 0;
    empty = -1;
    i = 63;
    entry = &D_8009EAC8[63];
    do {
        *entry = empty;
        i--;
        entry--;
    } while (i >= 0);
}

// FUNCTION: BP.BIN:0x800707F4
int func_800707F4(VECTOR *start, VECTOR *end, VECTOR *edge_start,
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

// FUNCTION: BP.BIN:0x80070AE8
int func_80070AE8(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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

// FUNCTION: BP.BIN:0x80071744
void func_80071744(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short flag;
    int edge_angle;
    int movement_angle;
    int angle;
    int component;
    int projected;
    int difference;
    int speed;
    int z_squared;

    flag = (signed char)player->unknown_4910[6];
    edge_angle = ratan2(edge->vx, edge->vz);
    movement_angle = ratan2(movement->vx, movement->vz);
    difference = (movement_angle - edge_angle) << 20 >> 20;
    angle = edge_angle;
    if ((unsigned int)(difference + 0x400) > 0x800) {
        component = edge_angle - 0x800;
        if (edge_angle <= 0) {
            component = edge_angle + 0x800;
        }
        angle = component;
        difference = (movement_angle - angle) << 20 >> 20;
    }
    speed = ((BpPlayerReset *)player)->word_48f0;
    projected = rcos(difference);
    speed = (speed >> 6) * (projected >> 6);
    component = rsin(angle);
    projected = speed >> 6;
    ((BpPlayerReset *)player)->vector_48e0.vx = projected * (component >> 6);
    component = rcos(angle);
    projected = projected * (component >> 6);
    difference = ((BpPlayerReset *)player)->vector_48e0.vx >> 6;
    speed = difference * difference;
    difference = projected >> 6;
    z_squared = difference * difference;
    ((BpPlayerReset *)player)->vector_48e0.vz = projected;
    ((BpPlayerReset *)player)->word_48f0 = SquareRoot12(speed + z_squared);
    if (((BpPlayerReset *)player)->value_48fc == -1) {
        ((BpPlayerReset *)player)->word_48f0 = 0;
        ((BpPlayerReset *)player)->vector_48e0.vx = 0;
        ((BpPlayerReset *)player)->vector_48e0.vz = 0;
    }
    ((BpPlayerReset *)player)->value_48fc = -1;
    if (flag << 16 <= 0) {
        D_8009EAB8 = 0;
    }
}

// FUNCTION: BP.BIN:0x800718A4
void func_800718A4(BpPlayer *player, BpMotionPlayer *second, int mode)
{
    int animation;
    unsigned int previous;
    unsigned int previous_other;
    unsigned int buttons = 0;
    int frame;
    unsigned int other = 0;
    long x;
    long z;
    long squared;

    func_80078DAC(player->effects);
    if (second != 0) {
        func_80078DAC(((BpPlayer *)second)->effects);
    }
    if (mode == 4) {
        animation = 0x60;
        frame = 0;
        do {
            previous = buttons;
            previous_other = other;
            func_8005B7E4();
            buttons = func_80073EB8();
            other = func_80073F6C(buttons);
            ((BpTransitionPlayer *)player)->buttons = buttons;
            if (((buttons ^ previous) & buttons & D_8009D646) != 0 ||
                ((other ^ previous_other) & other & D_8009D646) != 0) break;
            if (((buttons ^ previous) & buttons & ((unsigned int)D_8009D63E << 16)) != 0) {
                D_8009FC74 = ~D_8009FC74;
            }
            func_80071D78(player, animation, 1, 0);
            if (second != 0) func_80071D78(second, animation, 1, 0);
            func_8005D1AC(mode, mode, 0);
            frame++;
        } while (frame < 60);
        func_80016860(0x10, 0x80);
        func_80068B10(1);
        ((BpTransitionPlayer *)player)->transition = 0;
        frame = 0;
        do {
            previous = buttons;
            func_8005B7E4();
            buttons = func_80073EB8();
            func_80073F6C(buttons);
            ((BpTransitionPlayer *)player)->buttons = buttons;
            if (((buttons ^ previous) & buttons & ((unsigned int)D_8009D63E << 16)) != 0) {
                D_8009FC74 = ~D_8009FC74;
            }
            animation = 99;
            if (((BpTransitionPlayer *)player)->alternate == 0) animation = 97;
            if (((BpSelectionView *)D_8009FC94)->mode != 3) animation = 97;
            func_80071D78(player, animation, 1, 0);
            if (second != 0) {
                animation = 99;
                if (((BpTransitionPlayer *)second)->alternate == 0) animation = 97;
                if (((BpSelectionView *)D_8009FC94)->mode != 3) animation = 97;
                func_80071D78(second, animation, 1, 0);
            }
            func_8005D1AC(mode, mode, 0);
            frame++;
        } while (frame < 30);
        frame = 0;
        do {
            frame++;
            func_8005B7E4();
            func_8005D1AC(mode, mode, 0);
        } while (frame < 8);
        func_80016860(0x19, 0x80);
        func_80068B10(2);
    }
    func_8007EBD8(D_8009FA50);
    func_80093E9C(&((BpPlayerReset *)player)->rotation);
    func_80061C88((BpMotionPlayer *)player, 0);
    if (second != 0) func_80061C88(second, 0);
    frame = 0;
    do {
        previous = buttons;
        func_8005B7E4();
        buttons = func_80073EB8();
        func_80073F6C(buttons);
        ((BpTransitionPlayer *)player)->buttons = buttons;
        if (((buttons ^ previous) & buttons & ((unsigned int)D_8009D63E << 16)) != 0) {
            D_8009FC74 = ~D_8009FC74;
        }
        if (frame < 20) {
            animation = 100;
            if (((BpTransitionPlayer *)player)->alternate == 0) animation = 98;
            if (((BpSelectionView *)D_8009FC94)->mode != 3) animation = 98;
            func_80071D78(player, animation, 1, -1);
            if (second != 0) {
                animation = 100;
                if (((BpTransitionPlayer *)second)->alternate == 0) animation = 98;
                if (((BpSelectionView *)D_8009FC94)->mode != 3) animation = 98;
                func_80071D78(second, animation, 1, -1);
            }
        } else {
            func_80071D78(player, ((BpTransitionPlayer *)player)->reverse + 36, 1, -1);
            if (second != 0) func_80071D78(second, second->reverse + 36, 1, -1);
        }
        x = (((BpPlayerReset *)player)->vector_48e0.vx >> 4) / 30 >> 6;
        z = (((BpPlayerReset *)player)->vector_48e0.vz >> 4) / 30;
        squared = x * x;
        x = z >> 6;
        x = x * x;
        frame++;
        func_8005E700(player, SquareRoot12(squared + x) >> 12);
        func_8005D1AC(mode, mode, 0);
    } while (frame < 30);
    func_80073E98();
}

// FUNCTION: BP.BIN:0x80071D78
void func_80071D78(void *player, int animation, int step, int mode)
{
    BpMotionState *state;
    BpSurfaceState surface;
    int x;
    long saved_y;
    int *position;
    int *previous;

    state = ((BpMotionPlayer *)player)->motion;
    ((BpCoursePlayer *)player)->acceleration.vx = 0;
    ((BpCoursePlayer *)player)->acceleration.vy = 0;
    ((BpCoursePlayer *)player)->acceleration.vz = 0;
    surface.x = 0;
    surface.y = 0x800;
    surface.z = 0;
    surface.surface = -1;
    surface.mode = 2;
    surface.height = 0;
    surface.word_18 = 0;
    surface.word_54 = 0;
    surface.word_50 = 0;
    func_80093E9C(&((BpSamplePlayer *)player)->body_rotation);
    func_8006E23C((BpSurfacePlayer *)player);
    position = &((BpPlayerInit *)player)->surfaces[0].x;
    previous = &((BpPlayerInit *)player)->surfaces[1].x;
    if (mode == -1) {
        x = (((BpCoursePlayer *)player)->velocity.vx >> 4) / 30 >> 6;
        mode = x * x;
        x = (((BpCoursePlayer *)player)->velocity.vz >> 4) / 30 >> 6;
        ((BpCoursePlayer *)player)->speed = SquareRoot12(mode + x * x);
        func_800612DC((BpPlayer *)player);
        func_8006B29C((BpCoursePlayer *)player);
    } else {
        mode = func_8006C9C0((VECTOR *)position, ((BpPlayerInit *)player)->surfaces[0].surface, &surface, 0);
        surface.x = 0;
        surface.y = 0x800;
        surface.z = 0;
        surface.surface = -1;
        surface.mode = 2;
        surface.height = 0;
        surface.word_18 = 0;
        surface.word_54 = 0;
        surface.word_50 = 0;
        x = func_8006C9C0((VECTOR *)position, ((BpPlayerInit *)player)->surfaces[0].surface, &surface, 1);
        if (surface.surface >= 0 && x < mode && x >= ((BpPlayerInit *)player)->surfaces[0].y) {
            mode = x;
        }
        position[1] = mode;
    }
    func_8005FBFC(state, position);
    func_80064944(&((BpSamplePlayer *)player)->playback, animation, step, 0);
    saved_y = ((BpSamplePlayer *)player)->secondary_coordinate.coord.t[1];
    ((BpSamplePlayer *)player)->playback.animation.word_4e0 = animation;
    ((BpSamplePlayer *)player)->body_coordinate.coord = D_80058E20;
    ((BpSamplePlayer *)player)->secondary_coordinate.coord = D_80058E20;
    RotMatrixY(((BpSamplePlayer *)player)->body_rotation.vy, &((BpSamplePlayer *)player)->body_coordinate.coord);
    RotMatrixX(((BpSamplePlayer *)player)->secondary_pitch, &((BpSamplePlayer *)player)->secondary_coordinate.coord);
    ((BpSamplePlayer *)player)->secondary_coordinate.coord.t[1] = saved_y;
    ((BpSamplePlayer *)player)->body_coordinate.flg = 0;
    ((BpSamplePlayer *)player)->secondary_coordinate.flg = 0;
    if (((BpPlayerInit *)player)->surfaces[0].mode == 0) {
        mode = 1;
    } else {
        mode = 1;
        if (((BpPlayerInit *)player)->surfaces[0].mode >= 0) {
            mode = ((BpPlayerInit *)player)->surfaces[0].mode > 2;
        }
    }
    func_800783FC(((BpPlayerInit *)player)->effects, position[0] - previous[0],
                  position[1] - previous[1], position[2] - previous[2], mode);
    for (mode = 2; mode != 0; mode--) {
        ((BpPlayerInit *)player)->surfaces[mode] = ((BpPlayerInit *)player)->surfaces[mode - 1];
    }
}

// FUNCTION: BP.BIN:0x800720D8
int func_800720D8(BpPlayer *player, BpPlayer *second)
{
    short *airborne = &((BpMotionPlayer *)player)->airborne;
    int delay = 0;
    int count = 30;
    int i;
    unsigned int input;
    unsigned int buttons;
    unsigned int previous;
    int choice;
    int limit;
    int result;
    int x;
    GsOT **ot;

    D_8009FEA8 = 0;
    *(short *)player->unknown_4910 = 0;
    *(int *)(player->unknown_0200 + 0x5cc) = 0;
    *(int *)(player->unknown_0200 + 0x5d0) = 0;
    ((BpPlayerReset *)player)->word_0754 = 0;
    ((BpPlayerReset *)player)->value_001a = 0;
    /* Scalar views preserve the original word-access scheduling. */
    *(int *)&((BpPlayerReset *)player)->vector_48e0.vx /= 2;
    *(int *)&((BpPlayerReset *)player)->vector_48e0.vz /= 2;
    do {
        func_8005B7E4();
        buttons = func_80073EB8();
        input = func_80073F6C(buttons);
        if (delay) {
            buttons = 0;
            delay--;
            input = 0;
        } else {
            buttons = 0;
            if (*airborne == 0) {
                input = D_8009D62C | D_8009D634;
                count--;
            } else {
                input = D_8009D634;
            }
            buttons = input;
        }
        ((BpTransitionPlayer *)player)->buttons = buttons;
        if (second) ((BpTransitionPlayer *)second)->buttons = input;
        func_80064F38(player, 0, 0);
        if (second) func_80064F38(second, 0, 0);
        func_8005F024(2, 0);
        func_8005E700(player, ((BpPlayerReset *)player)->distance);
        func_8005D1AC(5, 5, -1);
    } while (count != 0);
    func_8007C358(0);
    choice = 2;
    limit = 96;
    /* Keep the signed menu coordinate in the upper half until it is used. */
    x = (unsigned int)(unsigned short)D_800958CC << 16;
    D_8009FC90 = 0;
    do {
        previous = buttons;
        func_8005B7E4();
        buttons = func_80073EB8();
        func_80073F6C(buttons);
        if (D_8009FC90 == limit) {
            choice = func_80072BA0(D_8009FC44, D_8009FEA0, 6, x >> 16, D_800958CE, buttons, previous);
        }
        i = 0;
        func_8005BA14(D_8009FC44, D_8009FC90);
        do {
            func_80071D78(D_8009FA4C[i], 36, 2, 0);
            i++;
        } while (i < 1);
        func_8005F024(2, 0);
        func_8005D1AC(5, 5, -1);
        i = D_8009FC90 + 5;
        if (i < 96) D_8009FC90 = i;
        else D_8009FC90 = limit;
        switch (choice) {
        case 3: result = 2; break;
        case 5: result = 0; break;
        case 4: result = 1; break;
        default: choice = 2; break;
        }
    } while (choice == 2);
    D_8009FCC8 = 0;
    ot = &D_8009FC44;
    do {
        i = 0;
        func_8005B7E4();
        buttons = func_80073EB8();
        func_80073F6C(buttons);
        func_8005BA14(*ot, D_8009FC90);
        func_8005B93C(*ot, D_8009FCC8);
        do {
            func_80071D78(D_8009FA4C[i], 36, 2, 0);
            i++;
        } while (i < 1);
        func_8005F024(2, 0);
        func_8005D1AC(5, 5, -1);
        i = D_8009FC90 - 5;
        if (D_8009FC90) {
            if (i > 0) D_8009FC90 = i;
            else D_8009FC90 = 0;
        } else {
            i = D_8009FCC8 + 5;
            if (i < 256) D_8009FCC8 = i;
            else D_8009FCC8 = 255;
        }
        if (D_8009FCC8 == 255) break;
    } while (1);
    SpuSetKey(0, 0x100000);
    return result;
}

// FUNCTION: BP.BIN:0x80072680
void func_80072680(void)
{
    D_8009EBC8 = 0;
}

// FUNCTION: BP.BIN:0x80072690
void func_80072690(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_80097FB8) {
        D_80097FBA += 10;
        if (D_80097FBA > 255) {
            D_80097FBA = 255;
            D_80097FB8 = 0;
        }
    } else {
        D_80097FBA -= 10;
        if (D_80097FBA < 0) {
            D_80097FBA = 0;
            D_80097FB8 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_80097FBA;
    tile.g0 = D_80097FBA;
    tile.b0 = D_80097FBA;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_8009456C(ot->org, &mode);
}

// FUNCTION: BP.BIN:0x8007315C
void func_8007315C(int course)
{
    D_8009EBD0.entries = D_80097FC0[course];
    D_8009FA20 = D_80099AF0[course];
}

// FUNCTION: BP.BIN:0x800731A8
void func_800731A8(void)
{
    int course = 0;
    short *base = D_80097FC0[0];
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

// FUNCTION: BP.BIN:0x80073204
void func_80073204(BpRunPlayer *player, short *values, BpRunRecord *saved)
{
    BpRunRecord *record = &player->record;
    int course = D_8009FC94[10];
    int i, j;
    int offset;
    int *counts;

    player->word_0cb8 = 0;
    player->word_0cb4 = 0;
    bzero((unsigned char *)record, sizeof(*record));
    *(int *)&player->record = 0;
    player->record.mode = D_80097BA4;
    player->record.course = course;
    player->record.values[0] = values[0];
    player->record.values[1] = values[1];
    player->record.value_0e = 0;
    player->record.value_10 = 0;
    player->record.value_12 = 0;
    player->record.word_04 = 0;
    i = 0;
    offset = 0x14;
    do {
        func_800733BC((BpRunScore *)((char *)record + offset));
        i++;
        offset += sizeof(BpRunScore);
    } while (i < 6);
    func_800733BC(&player->score);
    counts = D_8009FA20;
    i = 0;
    player->current_score = &record->scores[0];
    do {
        record->offsets[i] = 0;
        for (j = 0; j < i; j++) {
            record->offsets[i] += counts[j];
        }
        i++;
    } while (i < 4);
    if (saved != 0 && saved->signature != 0 &&
        saved->course == D_8009FC94[10] && saved->mode == D_80097BA4) {
        *record = *saved;
    }
}

// FUNCTION: BP.BIN:0x800733BC
void func_800733BC(BpRunScore *run)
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

// FUNCTION: BP.BIN:0x800734C0
void func_800734C0(BpPlayer *player, int timer, VECTOR *position)
{
    BpViewState *view = *(BpViewState **)((unsigned char *)player + 0x6D8);
    unsigned char sound_enabled = player->unknown_4910[7];
    int mode = *(signed char *)((unsigned char *)player + 0x4916);
    unsigned char sound_mode = (*(unsigned char **)((unsigned char *)player + 0x4918))[3];
    short *height = (short *)((unsigned char *)player + 0x3C);

    if (view->state != 3) {
        if (view->unknown_02 == 1 || view->unknown_02 == 5) {
            view->state = 3;
        } else {
            func_8005F964(player, 3);
            ((BpPoseState *)view)->saved_height = *(short *)((unsigned char *)player + 0x3C);
        }
        *(int *)((unsigned char *)player + 0x48CC) = *height;
        *(VECTOR *)((unsigned char *)player + 0x48BC) = *position;
        *(int *)((unsigned char *)player + 0x48E0) >>= 1;
        *(short *)((unsigned char *)player + 0xCA8) = 0;
        *(int *)((unsigned char *)player + 0x48B4) = timer;
        *(short *)((unsigned char *)player + 0x7C2) = 0;
        *(int *)((unsigned char *)player + 0x48E8) >>= 1;
        if (*(short *)player->unknown_4910 != 0) {
            (*(short *)((unsigned char *)player + 0xCCE))++;
        }
        if (mode == 0 && sound_enabled != 0) {
            func_80068B24(28, sound_mode);
        }
    }
}

// FUNCTION: BP.BIN:0x80073600
void func_80073600(BpPlayer *base, int side)
{
    BpRespawnPlayer *player = (BpRespawnPlayer *)base;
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
    BpRespawnStart *entry;
    BpSurfaceState *surface;

    x = player->velocity.vx >> 6;
    work = x * x;
    x = player->velocity.vz >> 6;
    status = (signed char)player->status;
    changed = player->surfaces[0].kind ^ player->surfaces[1].kind;
    state = player->motion;
    player->speed = SquareRoot12(work + x * x);
    func_800612DC((BpPlayer *)player);
    /* The caller also passes two zero words on the stack. */
    ((void (*)())func_80061698)((BpSpeedPlayer *)player,
        player->surfaces[1].mode, -1,
        changed & ((unsigned int)D_8009D632 << (side << 4)), 0, 0);
    func_8006B29C((BpCoursePlayer *)player);
    work = player->reverse + 7;
    player->playback.animation.word_4e0 = work;
    func_80064944(&player->playback, work, 2, 0);
    braking = &player->surfaces[1].mode;
    position = &player->surfaces[0].x;
    previous = &player->surfaces[1].x;
    switch (((BpViewState *)state)->unknown_02) {
    case 1:
        func_80060AD4((BpMotionPlayer *)player, (int *)&player->position.vx);
        break;
    case 5:
        func_80060B20((BpMotionPlayer *)player, (int *)&player->position.vx);
        break;
    default:
        func_80060A88((BpMotionPlayer *)player, (int *)&player->position.vx);
        break;
    }
    ((BpCameraState *)state)->view.super->flg = 0;
    countdown = player->countdown - 1;
    player->countdown = countdown;
    if (countdown < 30 && (int)((unsigned int)status << 16) <= 0 &&
        (signed char)player->status <= 0) {
        work = ((40 - countdown) * 256) / 40;
        if (work < 256)
            player->fade = work;
        else
            player->fade = 255;
    }
    if (player->countdown == 0) {
        func_8006391C((BpPlayer *)player, player->reverse);
        func_8005F964((BpPlayer *)player, 4);
        for (work = 0; D_8009EBD0.entries[work * 6] >= 0; work++) {
            if (player->start == D_8009EBD0.entries[work * 6])
                break;
        }
        entry = (BpRespawnStart *)(work * sizeof(*entry) + (unsigned int)D_8009EBD0.entries);
        selected = work;
        if (entry->course >= 0) {
            start = entry->start;
            if (start < 0)
                start = player->start;
            func_8006889C((BpStartPlayer *)player, start, entry->x, 0, entry->z);
            heading = ((BpRespawnStart *)D_8009EBD0.entries)[work].heading;
            if (player->reverse != 0)
                player->heading = heading + 0x800;
            else
                player->heading = heading;
            player->start_mode = (signed char)((BpRespawnStart *)D_8009EBD0.entries)[work].mode;
        } else {
            start = player->start;
            func_8006889C((BpStartPlayer *)player, start, 0, 0, 0);
        }
        player->playback.animation.word_4e4 = -1;
        player->playback.animation.word_4e0 = player->reverse + 36;
        angle = catan(0x800) * 3600 >> 12;
        value = player->heading;
        if (player->reverse != 0)
            value += 0x800;
        /* The callee stores a short, but this caller passes the full angle. */
        ((void (*)())func_8005F7D8)(state, angle, value, position[0], position[1], position[2]);
        for (work = 0; work < 4; work++)
            func_80060464((BpMotionPlayer *)player, 0, 0);
        *braking = 0;
        if (player->record_pending != 0) {
            player->record_pending = 0;
            if (player->record_index < player->record_count && player->records != 0) {
                player->records[player->record_index].score.origin_x =
                    player->saved_score.score.origin_x;
                player->records[player->record_index].score.origin_z =
                    player->saved_score.score.origin_z;
                player->record_index++;
            }
        }
        func_80073B2C((BpPlayer *)player, side, selected);
        func_80078DAC(player->effects);
    } else {
        if (player->surfaces[0].mode == 0)
            work = 1;
        else {
            work = 1;
            if (player->surfaces[0].mode >= 0)
                work = player->surfaces[0].mode > 2;
        }
        func_800783FC(player->effects, position[0] - previous[0],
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

// FUNCTION: BP.BIN:0x80073B2C
void func_80073B2C(BpPlayer *player, int side, int entry)
{
    short mode = (signed char)player->unknown_4910[6];
    unsigned char sound_enabled = player->unknown_4910[7];
    int count;
    int i;
    BpStartPlayer *history;

    if (entry >= 0 && D_8009EBD0.entries[entry * 6] >= 0) {
        func_8005F964(player, 0);
        ((BpPlayerReset *)player)->rotation.vx = 0;
        ((BpPlayerReset *)player)->rotation.vz = 0;
        func_80093E9C(&((BpPlayerReset *)player)->rotation);
        if (*((signed char *)D_8009EBD0.entries + entry * 12 + 5) != 0) {
            func_80061E1C((BpMotionPlayer *)player, 0);
            func_80061E1C((BpMotionPlayer *)player, 0);
            func_80061E1C((BpMotionPlayer *)player, 0);
            func_80061E1C((BpMotionPlayer *)player, 0);
        }
        if (mode == 0 && sound_enabled != 0) {
            func_80068B10(15);
        }
    } else {
        func_80073CE4(player, side);
    }
    *(int *)((unsigned char *)player + 0x48B0) = 0;
    if (mode <= 0) {
        player->unknown_0200[0x5AC] = 0;
    }
    func_800783FC(player->effects, 0, 0, 0, 1);
    count = ((BpRunPlayer *)player)->word_0cb4;
    if (count < 7500) {
        ((BpRunPlayer *)player)->word_0cb4 = count + 1;
        *(short *)((unsigned char *)player + 0xE18 + count * 2) =
            *(int *)((unsigned char *)player + 0x28);
    }
    for (i = 2; i != 0; i--) {
        history = (BpStartPlayer *)((unsigned char *)player + i * sizeof(BpSurfaceState));
        history->surface = *(BpSurfaceState *)((unsigned char *)history - 0x30);
    }
}

// FUNCTION: BP.BIN:0x80073CE4
void func_80073CE4(BpPlayer *player, int side)
{
    BpMotionState *motion = ((BpMotionPlayer *)player)->motion;
    unsigned int buttons = ((BpMovePlayer *)player)->input;
    unsigned int previous_buttons = ((BpMovePlayer *)player)->previous_input;
    int shift;
    int animation;

    ((BpPlayerCoordinates *)player)->body_rotation.vx = 0;
    ((BpPlayerCoordinates *)player)->body_rotation.vz = 0;
    func_80093E9C(&((BpPlayerCoordinates *)player)->body_rotation);
    shift = side << 4;
    if (buttons & (D_8009D62E << shift)) {
        ((BpPlayerCoordinates *)player)->body_rotation.vy += 40;
    }
    if (buttons & (D_8009D62C << shift)) {
        ((BpPlayerCoordinates *)player)->body_rotation.vy -= 40;
    }
    ((BpPlayerCoordinates *)player)->body_coordinate.coord = D_80058E20;
    RotMatrixY(((BpPlayerCoordinates *)player)->body_rotation.vy,
               &((BpPlayerCoordinates *)player)->body_coordinate.coord);
    animation = ((BpMotionPlayer *)player)->reverse + 7;
    ((BpPlayerCoordinates *)player)->body_coordinate.flg = 0;
    ((BpAnimationPlayback *)((unsigned char *)player + 0x1E4))->animation.word_4e0 = animation;
    func_80061ABC((BpMotionPlayer *)player);
    func_80064944((BpAnimationPlayback *)((unsigned char *)player + 0x1E4), animation, 2, 0);
    func_80060464((BpMotionPlayer *)player, 0, 0);
    **(int **)((unsigned char *)motion + 0x28) = 0;
    if (((buttons ^ previous_buttons) & buttons) & (D_8009D632 << shift)) {
        func_8005F964(player, 0);
        func_80061E1C((BpMotionPlayer *)player, 0);
        func_80061E1C((BpMotionPlayer *)player, 0);
        func_80061E1C((BpMotionPlayer *)player, 0);
        func_80061E1C((BpMotionPlayer *)player, 0);
    }
}

// FUNCTION: BP.BIN:0x80073E98
void func_80073E98(void)
{
    D_8009EBD8 = 0;
    D_8009FE64 = 0;
    D_8009FE68 = 0;
}

// FUNCTION: BP.BIN:0x80073EB8
unsigned int func_80073EB8(void)
{
    BpControllerResult first;
    unsigned int second;

    first.value = func_8001B320(0, D_8009EBDC);
    second = func_8001B320(1, D_8009EBDC + 0x24);
    if (first.value & 0xFFFF0000) {
        D_8009FE64 = -1;
    } else {
        D_8009FE64 = 0;
    }
    if (second & 0xFFFF0000) {
        D_8009FE68 = -1;
    } else {
        D_8009FE68 = 0;
    }
    second <<= 16;
    first.value = first.buttons;
    return D_8009EBD8 = first.buttons | second;
}

// FUNCTION: BP.BIN:0x80073F6C
unsigned int func_80073F6C(unsigned int buttons)
{
    return 0;
}

// FUNCTION: BP.BIN:0x80073F74
void func_80073F74(void)

{
  func_800743A8(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  D_8009EC28->r0 = 0x2c;
  D_8009EC28->g0 = 100;
  D_8009EC28->b0 = 0x3c;
  func_800743A8(1,0x174,400,0x370,0x1cc,0x10,0x10,-120,0x40,0);
  func_800743A8(2,0x1ac,400,0x3d0,0x1cc,0x10,0x10,-132,0x58,0);
  func_800743A8(3,0x1a4,0x100,0x3b0,0x1cc,0x30,0xc,0x4c,-96,0);
  func_800743A8(4,0x1aa,0x124,0x3c0,0x1cc,0x18,8,0x34,-83,0);
  func_800743A8(5,0x1aa,300,0x3c0,0x1cc,0x18,8,-152,-71,0);
  func_800743A8(6,0x1aa,0x134,0x3c0,0x1cc,0x18,8,-152,-62,0);
  func_800743A8(7,0x19c,0x134,0x3c0,0x1cc,0x18,8,-152,-53,0);
  func_800743A8(8,0x1a4,0x124,0x3c0,0x1cc,0x18,8,0x34,-65,0);
  func_800743A8(9,0x194,0x130,0x350,0x1cc,0x20,0xc,-152,-84,0);
  func_800743A8(10,400,0x184,0x390,0x1cc,0x40,0xc,-144,-44,0);
  func_800743A8(0xb,0x140,0xb0,0x350,0x1d3,0x40,0xc,-152,-84,0);
  func_800743A8(0xc,0x140,0xe4,0x390,0x1d3,0x40,0xc,-152,-84,0);
  func_800743A8(0xd,0x160,400,0x340,0x1d0,0x28,0xc,0,0,0);
  func_800743A8(0xe,0x140,0,0x300,0x1d2,0x28,0xc,-152,-71,0);
  func_800743A8(0xf,0x14a,0,0x310,0x1d2,0x40,0xc,-152,-58,0);
  func_800743A8(0x10,0x14a,0x70,0x3b0,0x1d2,0x58,0x18,0x38,-104,0);
  func_800743A8(0x11,0x150,0xe4,0x3a0,0x1d3,0x6c,0x14,-54,0x18,0);
  return;
}

// FUNCTION: BP.BIN:0x800743A8
void func_800743A8(int index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = D_8009EC28 + index;
    DR_MODE *mode = D_8009EC2C + index;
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

// FUNCTION: BP.BIN:0x800744DC
int func_800744DC(void)
{
    D_8009EC28 = func_8001F1A0(18 * sizeof(SPRT));
    if (D_8009EC28 == 0) {
        return 0;
    }
    D_8009EC2C = func_8001F1A0(18 * sizeof(DR_MODE));
    return -(D_8009EC2C != 0);
}

// FUNCTION: BP.BIN:0x80074524
void func_80074524(void)
{
    func_8001F378(D_8009EC28);
    func_8001F378(D_8009EC2C);
}

// FUNCTION: BP.BIN:0x8007455C
void func_8007455C(GsOT *ot, int first, int second)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_8009EC28;
    int x = sprites[1].x0;
    int y = sprites[1].y0;

    sprites[1].x0 = x + first;
    sprites[1].y0 = y + second;
    func_800944E8(tag, &sprites[1]);
    func_8009456C(tag, &D_8009EC2C[1]);
    sprites[1].x0 = x;
    sprites[1].y0 = y;
}

// FUNCTION: BP.BIN:0x800745E4
void func_800745E4(GsOT_TAG *tag, int x, int y)
{
    SPRT *sprite = D_8009EC28;

    sprite->x0 = x;
    sprite->y0 = y;
    func_800944E8(tag, sprite);
    func_8009456C(tag, D_8009EC2C);
}

// FUNCTION: BP.BIN:0x80074630
void func_80074630(GsOT *ot, int offset)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_8009EC28;

    sprites[2].x0 = offset - sprites[2].w / 2;
    func_800944E8(tag, &sprites[2]);
    func_8009456C(tag, &D_8009EC2C[2]);
}

// FUNCTION: BP.BIN:0x800748B0
void func_800748B0(GsOT *ot, int selection)
{
    int saved_x;
    int saved_y;
    SPRT *sprite;
    int index;
    GsOT_TAG *tag = ot->org + 3;

    func_800944E8(tag, D_8009EC28 + 3);
    func_8009456C(tag, D_8009EC2C + 3);
    func_800944E8(tag, D_8009EC28 + 4);
    func_8009456C(tag, D_8009EC2C + 4);
    switch (selection) {
    case 0:
    case 1:
        index = 5;
        break;
    case 2:
        index = 6;
        break;
    case 3:
        index = 7;
        break;
    default:
        index = 7;
        break;
    }
    sprite = D_8009EC28 + index;
    saved_x = sprite->x0;
    saved_y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    func_800944E8(tag, sprite);
    func_8009456C(tag, D_8009EC2C + index);
    sprite->x0 = saved_x;
    sprite->y0 = saved_y;
}

// FUNCTION: BP.BIN:0x800749E0
void func_800749E0(GsOT *ot, int x, int y)
{
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprites = D_8009EC28;

    sprites[13].x0 = x;
    sprites[13].y0 = y;
    func_800944E8(tag, sprites + 13);
    func_8009456C(tag, D_8009EC2C + 13);
}

// FUNCTION: BP.BIN:0x80074A38
void func_80074A38(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_800944E8(tag, D_8009EC28 + 16);
    func_8009456C(tag, D_8009EC2C + 16);
}

// FUNCTION: BP.BIN:0x80074A88
void func_80074A88(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_800944E8(tag, D_8009EC28 + 17);
    func_8009456C(tag, D_8009EC2C + 17);
}

// FUNCTION: BP.BIN:0x80074AD8
void func_80074AD8(void)
{
    func_8001EB94(0x140, 0x150, 0x300, 0x1CC);
    func_8001EC68(0x20);
    D_8009FC60 = func_80074FDC(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    D_8009FC6C = func_80074FDC(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    func_80093A40(D_8009FC6C, 0, 128, 128, 128);
    func_80074D60(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    func_80074D60(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    func_80074D60(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    func_80074EA0(&D_8009EC3C, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    func_80074D60(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    func_80074D60(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_80074D60(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_80074D60(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    func_80074D60(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: BP.BIN:0x80074D60
void func_80074D60(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = D_8009EC30 + index;
    DR_MODE *mode = D_8009EC34 + index;
    DVECTOR *size = D_8009EC38 + index;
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

// FUNCTION: BP.BIN:0x80074EA0
void func_80074EA0(POLY_GT4 *polygon, int texture_x, int texture_y,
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

// FUNCTION: BP.BIN:0x80074FDC
int func_80074FDC(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    SbcFontInit *font = (SbcFontInit *)&D_8009FA70[D_8009FA68];
    DR_MODE *mode = &font->mode;
    int page_x;
    int page_y;
    int index;

    if (D_8009FA68 < 8) {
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
        index = D_8009FA68++;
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

// FUNCTION: BP.BIN:0x8007516C
int func_8007516C(void)
{
    D_8009EC30 = func_8001F1A0(0xB4);
    if (D_8009EC30 == 0) {
        return 0;
    }
    D_8009EC34 = func_8001F1A0(0x6C);
    if (D_8009EC34 == 0) {
        return 0;
    }
    D_8009EC38 = func_8001F1A0(0x24);
    return -(D_8009EC38 != 0);
}

// FUNCTION: BP.BIN:0x800751CC
void func_800751CC(void)
{
    func_8001F378(D_8009EC30);
    func_8001F378(D_8009EC34);
    func_8001F378(D_8009EC38);
}

// FUNCTION: BP.BIN:0x80075214
int func_80075214(GsOT_TAG *ot, int value, int x, int y, int digits)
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
    base = D_8009EC30;
    spacing = D_8009EC38[1].vx;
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
            func_800944E8(ot, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            count++;
            sprite->x0 += spacing;
        }
    }
    func_8009456C(ot, D_8009EC34 + 1);
    return count;
}

// FUNCTION: BP.BIN:0x800753D0
int func_800753D0(GsOT_TAG *tag, int value, int x, int y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int i;
    int width = D_8009EC38->vx;
    SPRT *sprite;
    int count;
    unsigned char saved_u;

    D_8009EC30->r0 = 0x80;
    D_8009EC30->g0 = 0x40;
    D_8009EC30->b0 = 0x40;
    sprite = D_8009EC30;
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
            func_800944E8(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            count++;
            sprite->x0 += width;
        }
    }
    func_8009456C(tag, D_8009EC34);
    D_8009EC30->r0 = 0x80;
    D_8009EC30->g0 = 0x80;
    D_8009EC30->b0 = 0x80;
    return count;
}

// FUNCTION: BP.BIN:0x800755D0
int func_800755D0(GsOT_TAG *tag, int value, int x, int y, int width, int fill)
{
    short digits[16];
    int places;
    int padding;
    SPRT *sprite = &D_8009FA70[D_8009FC60].sprite;
    unsigned char saved_v = sprite->v0;
    int spacing = D_8009FA70[D_8009FC60].advance_x;
    int fixed;
    int i;
    int count;
    unsigned char saved_u;

    sprite->v0 += sprite->h;
    places = width;
    padding = fill;
    if (value < 0) {
        value = -value;
    }
    if (places < 0) {
        fixed = -1;
        places = 16;
        padding = -1;
    } else {
        fixed = places;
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
        digits[i++] = padding;
    }
    count = 0;
    sprite->x0 = x;
    sprite->y0 = y;
    for (i = places - 1; i >= 0; i--) {
        if (digits[i] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 += sprite->w * digits[i];
            func_800944E8(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            count++;
            sprite->x0 += spacing;
        }
    }
    func_80093478(tag, D_8009FC60);
    sprite->v0 = saved_v;
    return count;
}

// FUNCTION: BP.BIN:0x800757BC
void func_800757BC(GsOT_TAG *tag, int value, int mode, int x, int y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)D_80058ACC;
    int du = D_8009EC3C.u1 - D_8009EC3C.u0;
    int dv = D_8009EC3C.v2 - D_8009EC3C.sdk_unnamed_2;
    unsigned char u = D_8009EC3C.u0;
    unsigned char v = D_8009EC3C.sdk_unnamed_2;
    int width = D_8009EC38[3].vx;
    int height = D_8009EC38[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = D_8009EC3C;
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

// FUNCTION: BP.BIN:0x80076158
void func_80076158(GsOT *ot, int x, int y, unsigned int time)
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
    func_80093684(ot->org + 3, D_8009FC60, text, x, y, 0);
}

// FUNCTION: BP.BIN:0x800762C8
void func_800762C8(GsOT *ot, int x, int y, int value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprite = D_8009EC30 + 5;
    int width = D_8009EC38[5].vx;
    SPRT *suffix = D_8009EC30 + 6;

    BpDrawDigits(tag, sprite, x, y, value, width, 6, 6, 1);
    x += width * 6;
    BpDrawDigits(tag, suffix, x, y, suffix_zero, width, 1, 1, 0);
    BpDrawDigits(tag, suffix, x + width, y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        func_8009456C(tag, D_8009EC34 + 5);
    }
}

// FUNCTION: BP.BIN:0x800766E4
void func_800766E4(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time)
{
    func_80076158(ot, x, y, first_time);
    y += 9;
    func_80076158(ot, x, y, second_time);
}

// FUNCTION: BP.BIN:0x80076744
void func_80076744(GsOT *ot, int x, int y, int value, int frame)
{
    int first_length = value / 10;
    GsOT_TAG *tag = ot->org + 3;
    int first_width = D_8009EC38[7].vx;
    int first_height = D_8009EC38[7].vy;
    SPRT *first = D_8009EC30 + 7;
    int second_width = D_8009EC38[8].vx;
    SPRT *second = D_8009EC30 + 8;
    int second_height = D_8009EC38[8].vy;

    BpDrawVariableDigits(tag, first, x, y, frame, first_width, first_length);
    x += first_length * first_width;
    y += first_height - second_height;
    first_length = value % 10;
    BpDrawVariableDigits(tag, second, x, y, frame, second_width, first_length);
    func_8009456C(tag, D_8009EC34 + 8);
}

// FUNCTION: BP.BIN:0x80076B00
void func_80076B00(void)
{
    return;
}

// FUNCTION: BP.BIN:0x80076B08
void func_80076B08(GsOT *ot, char *text, int column, int row, int wrap)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprite = &D_8009FA70[D_8009FC6C].sprite;
    DR_MODE *draw_mode = &D_8009FA70[D_8009FC6C].draw_mode;
    int advance_x = D_8009FA70[D_8009FC6C].advance_x;
    int advance_y = D_8009FA70[D_8009FC6C].advance_y;
    int x, y;

    if (column < 0) {
        x = -strlen(text) * sprite->w;
    } else {
        x = column * sprite->w - (D_80058E10 >> 1);
    }
    y = 0;
    if (row >= 0) {
        y = row * sprite->h - (D_80058E18 >> 1);
    }
    func_80076C60(tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, wrap);
    func_8009456C(tag, draw_mode);
}

// FUNCTION: BP.BIN:0x80076C60
int func_80076C60(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
        func_80076DE0(tag, sprite);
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

// FUNCTION: BP.BIN:0x80076DE0
void func_80076DE0(GsOT_TAG *tag, SPRT *sprite)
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

// FUNCTION: BP.BIN:0x80076F64
void func_80076F64(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    D_8009EC70 = func_8001F1A0(0x500);
    ring = 0;
    D_8009EC74 = red;
    D_8009EC75 = green;
    D_8009EC76 = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            D_8009EC70[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            D_8009EC70[ring * 16 + column].vy = rsin(latitude);
            D_8009EC70[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            D_8009EC70[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            D_8009EC70[ring * 16 + column + 48].vy = rsin(second_latitude);
            D_8009EC70[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: BP.BIN:0x80077D74
void func_80077D74(void)
{
    func_8001F378(D_8009EC70);
}

// FUNCTION: BP.BIN:0x80077D9C
void func_80077D9C(int count)
{
    int i;

    D_8009FA30 = count;
    D_8009FC40 = func_8001F1A0(count * sizeof(BpRandomPoint));
    for (i = 0; i < count; i++) {
        D_8009FC40[i].position.vx = rand() << 1;
        D_8009FC40[i].position.vy = rand() << 1;
        D_8009FC40[i].position.vz = rand() << 1;
        D_8009FC40[i].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: BP.BIN:0x800782C0
void func_800782C0(void)
{
    func_8001F378(D_8009FC40);
}

// FUNCTION: BP.BIN:0x800782E8
void *func_800782E8(int count, CVECTOR *color)
{
    BpEffects *effects;
    int i;

    effects = func_8001F1A0(count * sizeof(BpEffectEntry) + sizeof(BpEffects));
    effects->entries = (BpEffectEntry *)(effects + 1);
    effects->count = count;
    effects->value_08 = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    if (color == 0) {
        D_8009FC8C.b = 0x7F;
        D_8009FC8C.g = 0x7F;
        D_8009FC8C.r = 0x7F;
    } else {
        D_8009FC8C = *color;
    }
    for (i = 0; i < effects->count; i++) {
        effects->entries[i].position.vx = effects->entries[i].position.vy =
            effects->entries[i].position.vz = 0;
        effects->entries[i].value_08 = effects->entries[i].value_0c = 0;
        effects->entries[i].value_10 = 0;
    }
    return effects;
}

// FUNCTION: BP.BIN:0x800783FC
void func_800783FC(void *state, int x, int y, int z, int active)
{
    BpEffects *effects = state;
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

// FUNCTION: BP.BIN:0x80078DAC
void func_80078DAC(void *state)
{
    BpEffects *effects = state;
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

// FUNCTION: BP.BIN:0x80078E34
void func_80078E34(void *effects)
{
    func_8001F378(effects);
}

// FUNCTION: BP.BIN:0x80078E54
PACKET *func_80078E54(GsOT_TAG *tag, PACKET *packet, int *counter, int paused)
{
    SpriteTexture texture = D_8009692C.texture;
    int frame = *counter;

    if (frame >= 0) {
        if (frame < 5) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 6,
                                   (5 - frame) * 223 / 5 - 63, -47, &texture);
        } else if ((frame -= 5) < 11) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, D_80099BB0[frame], -63, -47, &texture);
        } else if ((frame -= 11) < 20) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 0, -63, -47, &texture);
        } else if ((frame -= 20) < 10) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 0, -63, -47, &texture);
            packet = (PACKET *)func_80079104((unsigned long *)tag, (POLY_FT4 *)packet, (frame - 10) * 768, frame * 1024);
        } else if ((frame -= 10) < 4) {
            packet = (PACKET *)func_800792E0((unsigned long *)tag, (POLY_FT4 *)packet, frame);
            packet = (PACKET *)func_80079104((unsigned long *)tag, (POLY_FT4 *)packet, 0, (4 - frame) * 1024 + 6144);
        } else if ((frame -= 4) < 20) {
            packet = (PACKET *)func_800792E0((unsigned long *)tag, (POLY_FT4 *)packet, frame + 4);
            packet = (PACKET *)func_80079104((unsigned long *)tag, (POLY_FT4 *)packet, 0, 6144);
        } else if ((frame -= 20) < 10) {
            packet = (PACKET *)func_800792E0((unsigned long *)tag, (POLY_FT4 *)packet, frame + 24);
            packet = (PACKET *)func_80079104((unsigned long *)tag, (POLY_FT4 *)packet, -frame * 768, (10 - frame) * 6144 / 10);
        } else if (frame < 5) {
            packet = (PACKET *)func_800792E0((unsigned long *)tag, (POLY_FT4 *)packet, frame + 24);
        } else {
            *counter = -1;
        }
        if (*counter >= 0 && paused == 0) {
            ++*counter;
        }
    }
    return (PACKET *)packet;
}

// FUNCTION: BP.BIN:0x80079104
POLY_FT4 *func_80079104(unsigned long *tag, POLY_FT4 *packet, int angle, int scale)
{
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
    return packet + 1;
}

// FUNCTION: BP.BIN:0x8007958C
PACKET *func_8007958C(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    BackgroundTextures textures = D_80096938;
    BackgroundTextures other_textures = D_8009694C;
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

// FUNCTION: BP.BIN:0x800797A4
POLY_FT4 *func_800797A4(unsigned long *ordering_table, POLY_FT4 *packet,
                       int score, int *state, int paused)
{
    BpRatingTextures textures = D_80096960;
    BpRatingTimings timings = D_800969A8;
    int frame = *state;
    int offset;
    int last_frame;

    if (frame < 0) {
        return packet;
    }

    if (frame == 0) {
        D_80099BCC = score;
        if (score < 0) {
            D_80099BC8 = 6;
        } else if (score == 0) {
            D_80099BC8 = 0;
        } else if (score < 600) {
            D_80099BC8 = 1;
        } else if (score < 700) {
            D_80099BC8 = 2;
        } else if (score < 800) {
            D_80099BC8 = 3;
        } else if (score < 900) {
            D_80099BC8 = 4;
        } else {
            D_80099BC8 = 5;
        }
    }

    if (frame < timings.entries[D_80099BC8].enter) {
        switch (D_80099BC8) {
        case 0:
            if (frame < 5) {
                packet = func_8007A108(ordering_table, packet, 0, -40,
                                       &textures.entries[D_80099BC8], frame * 2048, 0);
            } else {
                packet = func_8007A108(ordering_table, packet, 0, -40,
                                       &textures.entries[D_80099BC8], (8 - frame) * 8192 / 3 + 4096, 0);
            }
            break;
        case 1:
        case 2:
            offset = timings.entries[D_80099BC8].enter - frame;
            packet = func_8007A4E0(ordering_table, packet, offset * offset, -32, D_80099BCC, -104);
            offset = timings.entries[D_80099BC8].enter - frame - 4;
            packet = func_8007A108(ordering_table, packet, 0, -offset * offset - 24,
                                   &textures.entries[D_80099BC8],
                                   frame * 4096 / timings.entries[D_80099BC8].enter, 0);
            break;
        case 3:
        case 4:
            packet = func_8007A734(ordering_table, packet, D_80099BCC, frame);
            packet = func_8007A108(ordering_table, packet, 0, -40, &textures.entries[D_80099BC8],
                                   frame * 4096 / timings.entries[D_80099BC8].enter,
                                   (timings.entries[D_80099BC8].enter - frame) * 386);
            break;
        case 5:
            packet = func_8007AACC(ordering_table, packet, D_80099BCC, frame);
            offset = timings.entries[D_80099BC8].enter - frame - 2;
            packet = func_8007A108(ordering_table, packet, 0, -offset * offset - 36,
                                   &textures.entries[D_80099BC8],
                                   (timings.entries[D_80099BC8].enter - frame) * 368 + 4096, 0);
            break;
        case 6:
            offset = timings.entries[D_80099BC8].enter - frame;
            packet = func_8007A4E0(ordering_table, packet, offset * offset, -32, -D_80099BCC, -104);
            last_frame = timings.entries[D_80099BC8].enter - 1;
            offset = frame * frame - last_frame * last_frame;
            packet = func_8007A108(ordering_table, packet, 0, offset - 40,
                                   &textures.entries[D_80099BC8], 4096, 0);
            break;
        }
    } else {
        frame -= timings.entries[D_80099BC8].enter;
        switch (D_80099BC8) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timings.entries[D_80099BC8].hold) {
                packet = func_8007A108(ordering_table, packet, 0, -40,
                                       &textures.entries[D_80099BC8], 4096, 0);
                packet = func_8007A4E0(ordering_table, packet, 0, -32, D_80099BCC, -104);
            } else {
                frame -= timings.entries[D_80099BC8].hold;
                if (frame < timings.entries[D_80099BC8].exit) {
                    offset = frame * frame;
                    packet = func_8007A108(ordering_table, packet, offset, -40,
                                           &textures.entries[D_80099BC8], 4096, 0);
                    packet = func_8007A4E0(ordering_table, packet, -offset, -32, D_80099BCC, -104);
                } else {
                    *state = -1;
                }
            }
            break;
        case 0:
            if (frame < timings.entries[D_80099BC8].hold) {
                packet = func_8007A108(ordering_table, packet, 0, -40,
                                       &textures.entries[D_80099BC8], 4096, 0);
            } else {
                frame -= timings.entries[D_80099BC8].hold;
                if (frame < timings.entries[D_80099BC8].exit) {
                    packet = func_8007A108(ordering_table, packet, frame * frame, -40,
                                           &textures.entries[D_80099BC8], 4096, 0);
                } else {
                    *state = -1;
                }
            }
            break;
        case 6:
            if (frame < timings.entries[D_80099BC8].hold) {
                if (frame < 8) {
                    packet = func_8007A108(ordering_table, packet, 0, (frame - 3) * (frame - 3) - 56,
                                           &textures.entries[D_80099BC8], 4096, 0);
                } else {
                    packet = func_8007A108(ordering_table, packet, 0, -40,
                                           &textures.entries[D_80099BC8], 4096, 0);
                }
                packet = func_8007A4E0(ordering_table, packet, 0, -32, -D_80099BCC, -104);
            } else {
                frame -= timings.entries[D_80099BC8].hold;
                if (frame < timings.entries[D_80099BC8].exit) {
                    packet = func_8007A4E0(ordering_table, packet, -frame * frame, -32, -D_80099BCC, -104);
                }
                if (frame < 30) {
                    offset = frame * frame;
                    packet = func_8007A108(ordering_table, packet, 0, offset - 40,
                                           &textures.entries[D_80099BC8], 4096, 0);
                } else {
                    *state = -1;
                }
            }
            break;
        }
    }

    if (*state >= 0 && !paused) {
        ++*state;
    }
    return packet;
}

// FUNCTION: BP.BIN:0x8007A108
POLY_FT4 *func_8007A108(unsigned long *ordering_table, POLY_FT4 *packet,
                       int x, int y, SpriteTexture *texture, int scale, int angle)
{
    POLY_FT4 *primitive = packet++;
    int sine, cosine;
    int left, top, right, bottom;
    int width, height;
    int x0, y0, x1, y1, x2, y2, x3, y3;
    unsigned char u, v;
    int cos_left, sin_top, sin_left, cos_top;
    int cos_right, sin_right, sin_bottom, cos_bottom;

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
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return packet;
}

// FUNCTION: BP.BIN:0x8007BD9C
int func_8007BD9C(int course, int value)
{
    int result;

    if (value < 0) {
        result = 0;
    } else if (value > (&D_80099BD0)[course * 2]) {
        result = 255;
    } else {
        switch (course) {
        case 5:
            result = func_8007BEC4(value, D_80099BFC[0]);
            break;
        case 6:
            result = func_8007BF50(value, D_80099C04[0]);
            break;
        case 8:
            result = func_8007BFE8(value, D_80099C14[0]);
            break;
        case 9:
            result = func_8007C07C(value, D_80099C1C);
            break;
        default:
            result = value * 255 / D_80099BD4[course * 2];
            break;
        }
    }
    return result;
}

// FUNCTION: BP.BIN:0x8007BEC4
int func_8007BEC4(int value, int divisor)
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

// FUNCTION: BP.BIN:0x8007BF50
int func_8007BF50(int value, int divisor)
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

// FUNCTION: BP.BIN:0x8007BFE8
int func_8007BFE8(int value, int divisor)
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

// FUNCTION: BP.BIN:0x8007C07C
int func_8007C07C(int value, int divisor)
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

// FUNCTION: BP.BIN:0x8007C358
void func_8007C358(int value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: BP.BIN:0x8007D318
int func_8007D318(short side, short first, short second, VECTOR *position, short reverse)
{
    int result;

    if (reverse) {
        position->vx = -D_8009ECA0[first].x[side];
    } else {
        position->vx = D_8009ECA0[first].x[side];
    }
    position->vz = D_8009ECA0[first].z[side];
    if (reverse) {
        result = func_8007D464(-D_8009ECA0[first].x[side],
                                  D_8009ECA0[first].z[side],
                                  -D_8009ECA0[second].x[side],
                                  D_8009ECA0[second].z[side]);
    } else {
        result = func_8007D464(D_8009ECA0[first].x[side],
                                  D_8009ECA0[first].z[side],
                                  D_8009ECA0[second].x[side],
                                  D_8009ECA0[second].z[side]);
    }
    return (short)result;
}

// FUNCTION: BP.BIN:0x8007D464
int func_8007D464(int x1, int z1, int x2, int z2)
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

// FUNCTION: BP.BIN:0x8007D4B8
PACKET *func_8007D4B8(GsOT *ot, int index, PACKET *packets, int shift)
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
        D_8009ED10[i].texture_v -= D_8009ED10[i].scroll_step;
        if (D_8009ED10[i].texture_v == 0) {
            D_8009ED10[i].texture_v = 128;
        }
    }
    for (i = 0; i < 4; i++) {
        D_8009ED10[i].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)D_8009ED10[i].packet)->length = 12;
        D_8009ED10[i].packet->code = 0x3C;
        D_8009ED10[i].packet->code |= 2;
        D_8009ED10[i].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        D_8009ED10[i].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (i = 0; i < 4; i++) {
        D_8009ED10[i].packet->u0 = 0;
        D_8009ED10[i].packet->sdk_unnamed_2 = D_8009ED10[i].texture_v;
        D_8009ED10[i].packet->u1 = 95;
        D_8009ED10[i].packet->sdk_unnamed_3 = D_8009ED10[i].texture_v;
        D_8009ED10[i].packet->u2 = 0;
        D_8009ED10[i].packet->v2 = (unsigned char)D_8009ED10[i].texture_v + 127;
        D_8009ED10[i].packet->u3 = 95;
        D_8009ED10[i].packet->v3 = (unsigned char)D_8009ED10[i].texture_v + 127;
        depth += RotAverage4(&D_8009ED10[i].vertices[0], &D_8009ED10[i].vertices[1],
                             &D_8009ED10[i].vertices[2], &D_8009ED10[i].vertices[3],
                             (long *)&D_8009ED10[i].packet->x0,
                             (long *)&D_8009ED10[i].packet->x1,
                             (long *)&D_8009ED10[i].packet->x2,
                             (long *)&D_8009ED10[i].packet->x3, &p, &flag);
    }
    depth /= 4;
    if (depth > 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                NormalColor(&D_8009ED10[i].normals[j], &colors[j]);
            }
            D_8009ED10[i].packet->r0 = colors[0].r * 80 / 100;
            D_8009ED10[i].packet->g0 = colors[0].g * 80 / 100;
            D_8009ED10[i].packet->b0 = colors[0].b * 80 / 100;
            D_8009ED10[i].packet->r1 = colors[1].r * 80 / 100;
            D_8009ED10[i].packet->g1 = colors[1].g * 80 / 100;
            D_8009ED10[i].packet->b1 = colors[1].b * 80 / 100;
            D_8009ED10[i].packet->r2 = colors[2].r * 80 / 100;
            D_8009ED10[i].packet->g2 = colors[2].g * 80 / 100;
            D_8009ED10[i].packet->b2 = colors[2].b * 80 / 100;
            D_8009ED10[i].packet->r3 = colors[3].r * 80 / 100;
            D_8009ED10[i].packet->g3 = colors[3].g * 80 / 100;
            D_8009ED10[i].packet->b3 = colors[3].b * 80 / 100;
        }
        twin = &D_8009EE48[(short)buffer];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(twin, &window);
        ((PrimitiveTag *)twin)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
        ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)twin;
        for (i = 0; i < 4; i++) {
            ((PrimitiveTag *)D_8009ED10[i].packet)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
            ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)D_8009ED10[i].packet;
        }
        twin2 = &D_8009EE30[(short)buffer];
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

// FUNCTION: BP.BIN:0x8007DC9C
void func_8007DC9C(short reverse)
{
    BpQuadTemplate vertices;
    BpQuadTemplate normals;
    SVECTOR saved;
    short i, j, side;

    vertices = D_80096AEC;
    normals = D_80096B1C;
    D_8009ED10[0].scroll_step = 4;
    D_8009ED10[1].scroll_step = 4;
    D_8009ED10[2].scroll_step = 2;
    D_8009ED10[3].scroll_step = 2;
    for (i = 0; i < 4; i++) {
        D_8009ED10[i].texture_v = 128;
        side = i % 2;
        for (j = 0; j < 4; j++) {
            D_8009ED10[i].vertices[j].vx = vertices.vectors[side][j].vx;
            D_8009ED10[i].vertices[j].vy = vertices.vectors[side][j].vy;
            D_8009ED10[i].vertices[j].vz = vertices.vectors[side][j].vz;
            D_8009ED10[i].normals[j].vx = normals.vectors[side][j].vx;
            D_8009ED10[i].normals[j].vy = normals.vectors[side][j].vy;
            D_8009ED10[i].normals[j].vz = normals.vectors[side][j].vz;
        }
    }
    if (reverse) {
        for (i = 0; i < 4; i++) {
            saved.vx = -D_8009ED10[i].vertices[0].vx;
            saved.vy = D_8009ED10[i].vertices[0].vy;
            saved.vz = D_8009ED10[i].vertices[0].vz;
            D_8009ED10[i].vertices[0].vx = -D_8009ED10[i].vertices[1].vx;
            D_8009ED10[i].vertices[0].vy = D_8009ED10[i].vertices[1].vy;
            D_8009ED10[i].vertices[0].vz = D_8009ED10[i].vertices[1].vz;
            D_8009ED10[i].vertices[1].vx = saved.vx;
            D_8009ED10[i].vertices[1].vy = saved.vy;
            D_8009ED10[i].vertices[1].vz = saved.vz;
            saved.vx = -D_8009ED10[i].vertices[2].vx;
            saved.vy = D_8009ED10[i].vertices[2].vy;
            saved.vz = D_8009ED10[i].vertices[2].vz;
            D_8009ED10[i].vertices[2].vx = -D_8009ED10[i].vertices[3].vx;
            D_8009ED10[i].vertices[2].vy = D_8009ED10[i].vertices[3].vy;
            D_8009ED10[i].vertices[2].vz = D_8009ED10[i].vertices[3].vz;
            D_8009ED10[i].vertices[3].vx = saved.vx;
            D_8009ED10[i].vertices[3].vy = saved.vy;
            D_8009ED10[i].vertices[3].vz = saved.vz;
            saved.vx = -D_8009ED10[i].normals[0].vx;
            saved.vy = D_8009ED10[i].normals[0].vy;
            saved.vz = D_8009ED10[i].normals[0].vz;
            D_8009ED10[i].normals[0].vx = -D_8009ED10[i].normals[1].vx;
            D_8009ED10[i].normals[0].vy = D_8009ED10[i].normals[1].vy;
            D_8009ED10[i].normals[0].vz = D_8009ED10[i].normals[1].vz;
            D_8009ED10[i].normals[1].vx = saved.vx;
            D_8009ED10[i].normals[1].vy = saved.vy;
            D_8009ED10[i].normals[1].vz = saved.vz;
            saved.vx = -D_8009ED10[i].normals[2].vx;
            saved.vy = D_8009ED10[i].normals[2].vy;
            saved.vz = D_8009ED10[i].normals[2].vz;
            D_8009ED10[i].normals[2].vx = -D_8009ED10[i].normals[3].vx;
            D_8009ED10[i].normals[2].vy = D_8009ED10[i].normals[3].vy;
            D_8009ED10[i].normals[2].vz = D_8009ED10[i].normals[3].vz;
            D_8009ED10[i].normals[3].vx = saved.vx;
            D_8009ED10[i].normals[3].vy = saved.vy;
            D_8009ED10[i].normals[3].vz = saved.vz;
        }
    }
}

// FUNCTION: BP.BIN:0x8007E24C
void func_8007E24C(BpModelResources *resources)
{
    BpCoordinateHeader *coordinates = resources->coordinates;
    void *data = resources->data;

    func_8007E29C(resources->model);
    func_8007E954(coordinates);
    func_8007E998(data);
}

// FUNCTION: BP.BIN:0x8007E29C
void func_8007E29C(BpModelHeader *model)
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

// FUNCTION: BP.BIN:0x8007E954
void func_8007E954(BpCoordinateHeader *coordinates)
{
    unsigned short count = coordinates->coordinate_count;
    short i;

    coordinates++;
    for (i = 0; i < count; i++, coordinates = (BpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: BP.BIN:0x8007E998
void func_8007E998(void *data)
{
    BpRelativeVectorHeader *header = data;
    short i = 0;
    unsigned int offset = header->offset >> 2;
    short count = header->count;
    int *cursor;
    int limit;

    if (count > 0) {
        limit = count;
        cursor = (int *)((offset << 2) + (unsigned int)header);
        do {
            i++;
            *cursor = -*cursor;
            cursor += 2;
        } while ((short)i < limit);
    }
}

// FUNCTION: BP.BIN:0x8007E9EC
void func_8007E9EC(void)
{
    RECT rect;

    D_80099C68++;
    if (D_80099C68 > 1) {
        rect.x = 0x3F2;
        rect.y = 0x10B;
        rect.w = 2;
        rect.h = 0x29;
        StoreImage(&rect, D_8009EE60);
        rect.x = 0x3F4;
        rect.w = 10;
        MoveImage(&rect, 0x3F2, 0x10B);
        rect.x = 0x3FC;
        rect.w = 2;
        LoadImage(&rect, D_8009EE60);
        D_80099C68 = 0;
    }
}

// FUNCTION: BP.BIN:0x8007EAAC
void func_8007EAAC(void)
{
    RECT rect;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    StoreImage(&rect, D_8009EFA8);
    rect.x = 0x310;
    StoreImage(&rect, D_8009EFA8 + 16);
    DrawSync(0);
}

// FUNCTION: BP.BIN:0x8007EB1C
void func_8007EB1C(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_8009EFE8;
    } else if (mode == 2) {
        pixels = D_8009EFA8;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels + 16);
        return;
    } else {
        pixels = D_8009EFA8;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_8009EFA8);
}

// FUNCTION: BP.BIN:0x8007EBD8
void func_8007EBD8(int value)
{
    RECT rect;
    u_long *pixels;
    short mode = value;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_8009EFA8;
    } else if (mode == 2) {
        pixels = D_8009EFA8 + 16;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels - 16);
        return;
    } else {
        pixels = D_8009EFA8 + 16;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_8009EFA8 + 16);
}

// FUNCTION: BP.BIN:0x8007F1BC
void func_8007F1BC(void)
{
    RECT rect;
    short i;
    int row;
    int count;

    D_80099C6A++;
    if (D_80099C6A > 1) {
        rect.x = 0x2E8;
        rect.y = 0x178;
        rect.w = 0x18;
        rect.h = 8;
        StoreImage(&rect, D_8009F0D0);
        i = 0;
        count = 15;
        do {
            row = count - i;
            rect.y = row * 8 + 0xF8;
            MoveImage(&rect, 0x2E8, (row *= 2) * 4 + 0x100);
            i++;
        } while (i < count);
        rect.y = 0x100;
        LoadImage(&rect, D_8009F0D0);
        D_80099C6A = 0;
    }
}

// FUNCTION: BP.BIN:0x8007F2A8
void func_8007F2A8(void)
{
    RECT rect;

    D_80099C6C++;
    if (D_80099C6C > 1) {
        rect.x = 0x360;
        rect.y = 0x100;
        rect.w = 2;
        rect.h = 0x60;
        StoreImage(&rect, D_8009F3D0);
        rect.x = 0x362;
        rect.w = 0x1E;
        MoveImage(&rect, 0x360, 0x100);
        rect.x = 0x37E;
        rect.w = 2;
        LoadImage(&rect, D_8009F3D0);
        D_80099C6C = 0;
    }
}

// FUNCTION: BP.BIN:0x800850DC
void func_800850DC(void)
{
    D_8009F70C = 0;
    D_8009F710 = 0;
    D_8009F714 = 0;
    D_8009F718 = 0;
    D_8009F71C = 0;
}

// FUNCTION: BP.BIN:0x80086108
SPRT *func_80086108(unsigned long *ordering_table, SPRT *sprite, short x, short y)
{
    SPRT *primitive = sprite++;

    ((PrimitiveTag *)primitive)->length = 4;
    primitive->code = 100;
    primitive->r0 = 0x80;
    primitive->g0 = 0x80;
    primitive->b0 = 0x80;
    primitive->clut = GetClut(0x300, 0x1D2);
    primitive->u0 = 0;
    primitive->v0 = 0;
    primitive->x0 = x - 0xA0;
    primitive->y0 = y - 0x78;
    primitive->w = 0x80;
    primitive->h = 0x60;
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return sprite;
}

// FUNCTION: BP.BIN:0x80088C0C
DR_TPAGE *func_80088C0C(unsigned long *ordering_table, SPRT *sprite, int x, int y,
                   int time, int highlighted)
{
    int phase = (D_80047DC0 + 18) % 32;
    int i;
    int digit;
    SPRT *packet;

    for (i = 7; i >= 0; i--) {
        switch (i) {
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
        packet = sprite++;
        packet->code = 0x64;
        packet->w = 8;
        packet->h = 16;
        packet->u0 = digit * 8 + 80;
        packet->v0 = 60;
        ((PrimitiveTag *)packet)->length = 4;
        packet->x0 = x + i * 8;
        packet->y0 = y;
        packet->clut = 0x7376;
        if (highlighted) {
            packet->r0 = 192;
            packet->g0 = packet->b0 = 192 - phase * 144 / 32;
            phase = (phase + 2) % 32;
        } else {
            packet->r0 = packet->g0 = packet->b0 = 128;
        }
        ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)packet;
    }
    return func_80012B6C(ordering_table, (DR_TPAGE *)sprite, 0x16);
}

// FUNCTION: BP.BIN:0x8008F878
short func_8008F878(short x, short y)
{
    short result = x < D_8009FA58;

    if (D_8009FA60 < x) {
        result |= 2;
    }
    if (y < D_8009FA5C) {
        result |= 4;
    }
    if (D_8009FA64 < y) {
        result |= 8;
    }
    return result;
}

// FUNCTION: BP.BIN:0x8008F8F0
int func_8008F8F0(DVECTOR *first, DVECTOR *second, DVECTOR *third)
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

// FUNCTION: BP.BIN:0x8007F368
void func_8007F368(void *data)
{
    RECT rect;
    u_long *frame;
    u_long *words = data;

    D_8009ED08++;
    if (D_8009ED08 > 3) {
        D_8009ED08 = 0;
        frame = words + words[D_8009ED0C + 1];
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
        D_8009ED0C = (D_8009ED0C + 1) % 2;
    }
}

// FUNCTION: BP.BIN:0x80085D60
PACKET *func_80085D60(GsOT_TAG *ordering_table, PACKET *packets,
                      short x, short y, short amount)
{
    SPRT *sprite = (SPRT *)packets;
    POLY_G4 *bar;

    packets += sizeof(SPRT);

    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 100;
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = GetClut(0x390, 0x1D4);
    sprite->x0 = x - 0xA0;
    sprite->y0 = y - 0x18;
    sprite->w = 0x80;
    sprite->u0 = 0x80;
    sprite->v0 = 0x80;
    sprite->h = 0x10;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    if (amount != 0) {
        if (amount == 100) {
            D_8009F708++;
        } else {
            D_8009F708 = 0;
        }
        bar = (POLY_G4 *)packets;
        packets += sizeof(POLY_G4);
        ((PrimitiveTag *)bar)->length = 8;
        bar->code = 0x38;
        if (D_8009F708 != 0) {
            if (D_8009F708 & 1) {
                bar->r0 = 0x80; bar->g0 = 0x80; bar->b0 = 0xC0;
                bar->r1 = 0x80; bar->g1 = 0x80; bar->b1 = 0xC0;
                bar->r2 = 0x80; bar->g2 = 0x80; bar->b2 = 0xC0;
                bar->r3 = 0x80; bar->g3 = 0x80; bar->b3 = 0xC0;
            } else {
                bar->r0 = 0xC0; bar->g0 = 0xC0; bar->b0 = 0xC0;
                bar->r1 = 0xC0; bar->g1 = 0xC0; bar->b1 = 0xC0;
                bar->r2 = 0xC0; bar->g2 = 0xC0; bar->b2 = 0xC0;
                bar->r3 = 0xC0; bar->g3 = 0xC0; bar->b3 = 0xC0;
            }
        } else {
            bar->r0 = 0; bar->g0 = 0; bar->b0 = 0x80;
            bar->r2 = 0; bar->g2 = 0; bar->b2 = 0x80;
            bar->b3 = 0x80; bar->b1 = 0x80;
            bar->r1 = bar->g1 = bar->r3 = bar->g3 = amount * 128 / 100;
        }
        bar->x0 = x - 0x8A;
        bar->y0 = y - 0x13;
        bar->x1 = x + (short)(amount - 0x8A);
        bar->y1 = y - 0x13;
        bar->x2 = x - 0x8A;
        bar->y2 = y - 0xB;
        bar->x3 = x + (short)(amount - 0x8A);
        bar->y3 = y - 0xB;
        ((PrimitiveTag *)bar)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)bar;
    }
    return packets;
}

// FUNCTION: BP.BIN:0x80086008
SPRT *func_80086008(unsigned long *ordering_table, SPRT *sprite, short x, short y)
{
    SPRT *primitive = sprite++;

    ((PrimitiveTag *)primitive)->length = 4;
    primitive->code = 100;
    primitive->r0 = 0x80;
    primitive->g0 = 0x80;
    primitive->b0 = 0x80;
    primitive->code |= 2;
    primitive->clut = GetClut(800, 0x1D4);
    primitive->u0 = 0;
    primitive->v0 = 0x80;
    primitive->x0 = x - 0xA0;
    primitive->y0 = y - 0x3A;
    primitive->w = 0x80;
    primitive->h = 0x20;
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return sprite;
}

// FUNCTION: BP.BIN:0x800861F4
SPRT *func_800861F4(unsigned long *ordering_table, SPRT *sprite, short x, short y, short index)
{
    short u[10];
    short v[10];
    short clut_x[10];
    short clut_y[10];
    short offset_x[10];
    short offset_y[10];
    SPRT *primitive;
    u[0] = 0x0;
    v[0] = 0x60;
    clut_x[0] = 0x300;
    clut_y[0] = 0x1D3;
    offset_x[0] = 0x18;
    offset_y[0] = 0x1D;
    u[1] = 0x10;
    v[1] = 0x60;
    clut_x[1] = 0x310;
    clut_y[1] = 0x1D3;
    offset_x[1] = 0x18;
    offset_y[1] = 0x27;
    u[2] = 0x20;
    v[2] = 0x60;
    clut_x[2] = 0x320;
    clut_y[2] = 0x1D3;
    offset_x[2] = 0x13;
    offset_y[2] = 0x22;
    u[3] = 0x30;
    v[3] = 0x60;
    clut_x[3] = 0x330;
    clut_y[3] = 0x1D3;
    offset_x[3] = 0x1E;
    offset_y[3] = 0x22;
    u[4] = 0x0;
    v[4] = 0x70;
    clut_x[4] = 0x380;
    clut_y[4] = 0x1D3;
    offset_x[4] = 0x19;
    offset_y[4] = 0x6;
    u[5] = 0x10;
    v[5] = 0x70;
    clut_x[5] = 0x390;
    clut_y[5] = 0x1D3;
    offset_x[5] = 0x56;
    offset_y[5] = 0x6;
    u[6] = 0xA0;
    v[6] = 0x60;
    clut_x[6] = 0x330;
    clut_y[6] = 0x1D4;
    offset_x[6] = 0x19;
    offset_y[6] = 0x0;
    u[7] = 0xB0;
    v[7] = 0x60;
    clut_x[7] = 0x340;
    clut_y[7] = 0x1D4;
    offset_x[7] = 0x56;
    offset_y[7] = 0x0;
    u[8] = 0x40;
    v[8] = 0x60;
    clut_x[8] = 0x340;
    clut_y[8] = 0x1D3;
    offset_x[8] = 0x58;
    offset_y[8] = 0x2D;
    u[9] = 0x50;
    v[9] = 0x60;
    clut_x[9] = 0x350;
    clut_y[9] = 0x1D3;
    offset_x[9] = 0x4E;
    offset_y[9] = 0x23;

    if (index >= 0 && index != 10) {
        primitive = sprite++;
        ((PrimitiveTag *)primitive)->length = 4;
        primitive->code = 100;
        primitive->r0 = 0x80;
        primitive->g0 = 0x80;
        primitive->b0 = 0x80;
        primitive->code |= 2;
        primitive->clut = GetClut(clut_x[index], clut_y[index]);
        primitive->u0 = u[index];
        primitive->v0 = v[index];
        primitive->x0 = offset_x[index] + (short)(x - 0xA0);
        primitive->y0 = offset_y[index] + (short)(y - 0x78);
        primitive->w = 0x10;
        primitive->h = 0x10;
        ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    }
    return sprite;
}

// FUNCTION: BP.BIN:0x800864A4
SPRT *func_800864A4(GsOT_TAG *ordering_table, SPRT *sprite,
                     short x, short y, short index)
{
    BpMoveTextTable labels;
    char (*lines)[16];

    labels = D_80096F88;
    lines = labels.lines[index];
    if (lines[1][0] == 0) {
        sprite = func_80086B3C(ordering_table, sprite, lines[0],
                              (short)(x + 4), (short)(y + 0x40));
    } else {
        x += 4;
        sprite = func_80086B3C(ordering_table, sprite, lines[0],
                              x, (short)(y + 0x40));
        sprite = func_80086B3C(ordering_table, sprite, lines[1],
                              x, (short)(y + 0x4C));
    }
    return sprite;
}

// FUNCTION: BP.BIN:0x80086634
SPRT *func_80086634(unsigned long *ordering_table, SPRT *sprite,
                     short x, short y, short index)
{
    short u[12];
    short v[12];
    short clut_x[12];
    short clut_y[12];
    short width[12];
    short height[12];
    short i;
    short total = 0;
    short offset;
    SPRT *primitive;
    clut_x[0] = 0x3C0;
    clut_y[0] = 0x1D3;
    u[0] = 0x40;
    v[0] = 0x70;
    width[0] = 0x10;
    height[0] = 0x10;
    clut_x[1] = 0x3D0;
    clut_y[1] = 0x1D3;
    u[1] = 0x50;
    v[1] = 0x70;
    width[1] = 0x10;
    height[1] = 0x10;
    clut_x[2] = 0x3E0;
    clut_y[2] = 0x1D3;
    u[2] = 0x60;
    v[2] = 0x70;
    width[2] = 0x10;
    height[2] = 0x10;
    clut_x[3] = 0x3F0;
    clut_y[3] = 0x1D3;
    u[3] = 0x70;
    v[3] = 0x70;
    width[3] = 0x10;
    height[3] = 0x10;
    clut_x[4] = 0x350;
    clut_y[4] = 0x1D4;
    u[4] = 0xC0;
    v[4] = 0x60;
    width[4] = 0x20;
    height[4] = 0x10;
    clut_x[5] = 0x370;
    clut_y[5] = 0x1D4;
    u[5] = 0x80;
    v[5] = 0x70;
    width[5] = 0x20;
    height[5] = 0x10;
    clut_x[6] = 0x360;
    clut_y[6] = 0x1D4;
    u[6] = 0xE0;
    v[6] = 0x60;
    width[6] = 0x20;
    height[6] = 0x10;
    clut_x[7] = 0x380;
    clut_y[7] = 0x1D4;
    u[7] = 0xA0;
    v[7] = 0x70;
    width[7] = 0x20;
    height[7] = 0x10;
    clut_x[8] = 0x3B0;
    clut_y[8] = 0x1D3;
    u[8] = 0x30;
    v[8] = 0x70;
    width[8] = 0x10;
    height[8] = 0x10;
    clut_x[9] = 0x3A0;
    clut_y[9] = 0x1D3;
    u[9] = 0x20;
    v[9] = 0x70;
    width[9] = 0x10;
    height[9] = 0x10;
    clut_x[10] = 0x300;
    clut_y[10] = 0x1D4;
    u[10] = 0x80;
    v[10] = 0x60;
    width[10] = 0x10;
    height[10] = 0x10;

    for (i = 0; i < 3; i++) {
        if (D_8009D5E8[index][i] != -1) {
            total += width[D_8009D5E8[index][i]];
            if (i != 2) {
                total += 4;
            }
        }
    }
    offset = 0;
    if (index == 9) {
        primitive = sprite++;
        ((PrimitiveTag *)primitive)->length = 4;
        primitive->code = 100;
        primitive->r0 = 0x80;
        primitive->g0 = 0x80;
        primitive->b0 = 0x80;
        primitive->clut = GetClut(clut_x[1], clut_y[1]);
        primitive->u0 = u[1];
        primitive->v0 = v[1];
        primitive->x0 = x - 0x90;
        primitive->y0 = y - 0x78;
        primitive->w = width[1];
        primitive->h = height[1];
        ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;

    } else {
        for (i = 0; i < 3; i++) {
            if (D_8009D5E8[index][i] != -1) {
                primitive = sprite++;
                ((PrimitiveTag *)primitive)->length = 4;
                primitive->code = 100;
                primitive->r0 = 0x80;
                primitive->g0 = 0x80;
                primitive->b0 = 0x80;
                primitive->clut = GetClut(clut_x[D_8009D5E8[index][i]],
                                          clut_y[D_8009D5E8[index][i]]);
                primitive->u0 = u[D_8009D5E8[index][i]];
                primitive->v0 = v[D_8009D5E8[index][i]];
                primitive->x0 = offset + ((0x80 - total) / 2 + (short)(x - 0xA0));
                primitive->y0 = y - 0x78;
                primitive->w = width[D_8009D5E8[index][i]];
                primitive->h = height[D_8009D5E8[index][i]];
                ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
                ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;

                if (i != 2) {
                    offset += width[D_8009D5E8[index][i]] + 4;
                }
            }
        }
    }
    return sprite;
}

// FUNCTION: BP.BIN:0x80086B3C
SPRT *func_80086B3C(GsOT_TAG *ordering_table, SPRT *sprite,
                     char *text, short x, short y)
{
    short length;
    short i;
    short glyph;
    SPRT *primitive;

    length = strlen(text);
    for (i = 0; i < length; i++) {
        glyph = (unsigned char)text[i] - 0x20;
        primitive = sprite++;
        if (glyph != 0) {
            ((PrimitiveTag *)primitive)->length = 4;
            primitive->code = 100;
            primitive->r0 = 0x80;
            primitive->g0 = 0x80;
            primitive->b0 = 0x80;
            primitive->clut = GetClut(0x3E0, 0x1CC);
            primitive->u0 = (glyph % 16) * 8;
            primitive->v0 = (glyph / 16) * 12;
            primitive->x0 = i * 8 + (short)(x - 0xA0);
            primitive->y0 = y - 0x78;
            primitive->w = 8;
            primitive->h = 12;
            ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
        }
    }
    return sprite;
}

// FUNCTION: BP.BIN:0x80092C3C
void func_80092C3C(int near_limit, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    D_8009FA2C = near_limit;
    D_8009FE98 = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    D_8009FA58 = offset_x - D_80058E10 / 2;
    D_8009FA60 = offset_x + D_80058E10 / 2;
    D_8009FA5C = offset_y - D_80058E18 / 2;
    D_8009FA64 = offset_y + D_80058E18 / 2;
    projection = ReadGeomScreen();
    InitClip(D_8009F730, D_80058E10, D_80058E18, projection, 0, 0x7FFF);
}

// FUNCTION: BP.BIN:0x80092D04
void func_80092D04(int near_limit)
{
    D_8009FA2C = near_limit;
}

// FUNCTION: BP.BIN:0x80092D14
void func_80092D14(int distance)
{
    D_8009FE98 = distance;
}

// FUNCTION: BP.BIN:0x8008510C
PACKET *func_8008510C(GsOT_TAG *ordering_table, PACKET *packets,
                      short x, short y, short bar_x, short bar_y,
                      short mode, short amount)
{
    BpMoveRanges ranges;
    short i;
    short j;
    SPRT *tag_sprite;
    SPRT *tag_packet;
    DR_TPAGE *page;

    ranges = D_80096F4C;
    for (i = 0; i < 10; i++) {
        if (mode == ranges.entries[i][0] && D_8009F704 == mode - 1) {
            func_80015B70(20, 127);
            break;
        }
    }
    for (i = 0; i < 10; i++) {
        if (ranges.entries[i][0] <= mode && mode <= ranges.entries[i][1]) {
            tag_sprite = func_800864A4(ordering_table, (SPRT *)packets, x, y, ranges.entries[i][2]);
            packets = (PACKET *)tag_sprite;
            page = (DR_TPAGE *)packets;
            packets += sizeof(DR_TPAGE);
            /* Keep packet construction as one statement for GCC allocation. */
            do {
                BpTagScratch scratch;
                unsigned long page_code;
                unsigned short tpage;
                ((PrimitiveTag *)tag_sprite)->length = 1;
                if (GetGraphType() == 1 || GetGraphType() == 2) {
                    tpage = GetTPage(0, 0, 0x140, 0x100);
                    scratch.value = 0xe1001000;
                    page_code = scratch.value | (tpage & 0x27ff);
                } else {
                    tpage = GetTPage(0, 0, 0x140, 0x100);
                    scratch.value = 0xe1000400;
                    page_code = scratch.value | (tpage & 0x9ff);
                }
                page->code[0] = page_code;
                scratch.value = page->tag;
                scratch.tag.address = ordering_table->p;
                page->tag = scratch.value;
                ordering_table->p = (unsigned long)page;
            } while (0);
            break;
        }
    }
    packets = func_80085D60(ordering_table, (PACKET *)packets, bar_x, bar_y, amount);
    for (i = 0; i < 10; i++) {
        if (ranges.entries[i][0] <= mode && mode <= ranges.entries[i][1]) {
            packets = (PACKET *)func_80086634((unsigned long *)ordering_table,
                (SPRT *)packets, (short)(x + 4), (short)(y + 0x4e), ranges.entries[i][2]);
        }
    }
    packets = (PACKET *)func_80086008((unsigned long *)ordering_table, (SPRT *)packets, x, y);
    for (i = 0; i < 10; i++) {
        if (ranges.entries[i][0] <= mode && mode <= ranges.entries[i][1]) {
            for (j = 0; j < 3; j++) {
                if ((unsigned short)(i - 2) < 2 || (unsigned short)(i - 4) < 2 ||
                    i == 6 || i == 9 || D_8009F700 < 5) {
                    packets = (PACKET *)func_800861F4((unsigned long *)ordering_table,
                        (SPRT *)packets, x, y, D_8009D5E8[i][j]);
                }
            }
        }
    }
    page = (DR_TPAGE *)packets;
    packets += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
        (0xe1001000 | (GetTPage(0, 0, 0x140, 0) & 0x27ff)) :
        (0xe1000400 | (GetTPage(0, 0, 0x140, 0) & 0x9ff));
    ((PrimitiveTag *)page)->address = ordering_table->p;
    ordering_table->p = (unsigned long)page;
    packets = (PACKET *)func_80086108((unsigned long *)ordering_table, (SPRT *)packets, x, y);
    tag_packet = (SPRT *)packets;
    page = (DR_TPAGE *)packets;
    packets += sizeof(DR_TPAGE);
    ((PrimitiveTag *)tag_packet)->length = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
        (0xe1001000 | (GetTPage(1, 0, 0x140, 0) & 0x27ff)) :
        (0xe1000400 | (GetTPage(1, 0, 0x140, 0) & 0x9ff));
    ((PrimitiveTag *)page)->address = ordering_table->p;
    ordering_table->p = (unsigned long)page;
    D_8009F700++;
    if (D_8009F700 > 9) {
        D_8009F700 = 0;
    }
    D_8009F704 = mode;
    return (PACKET *)packets;
}

// FUNCTION: BP.BIN:0x80092D24
long func_80092D24(short x, short z)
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

// FUNCTION: BP.BIN:0x80092D7C
int func_80092D7C(short x, short z)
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

// FUNCTION: BP.BIN:0x800932E0
int func_800932E0(int value, char *buffer, int width, char pad)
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

// FUNCTION: BP.BIN:0x80093478
void func_80093478(GsOT_TAG *tag, int font)
{
    *(DR_MODE *)D_80058ACC = D_8009FA70[font].draw_mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: BP.BIN:0x80093514
int func_80093514(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
            func_800944E8(tag, sprite);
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

// FUNCTION: BP.BIN:0x80093684
void func_80093684(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    SPRT *sprite = &D_8009FA70[font].sprite;
    DR_MODE *draw_mode = &D_8009FA70[font].draw_mode;
    int advance_x = D_8009FA70[font].advance_x;
    int advance_y = D_8009FA70[font].advance_y;

    func_80093514(tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, wrap);
    func_8009456C(tag, draw_mode);
}

// FUNCTION: BP.BIN:0x80093864
void func_80093864(void)
{
    int i;

    D_8009FA68 = 0;
    for (i = 0; i < 8; i++) {
        D_8009FA70[i].advance_x = 0;
        D_8009FA70[i].advance_y = 0;
        D_8009FA94[i][0] = -1;
        D_8009FA94[i][1] = -1;
        D_8009FA94[i][2] = -1;
        D_8009FA94[i][3] = -1;
    }
}

// FUNCTION: BP.BIN:0x800938D8
int func_800938D8(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int abr)
{
    BpFont *font;
    int index;
    int y;

    if (D_8009FA68 < 8) {
        font = &D_8009FA70[D_8009FA68];
        func_800945DC(tim, &font->sprite, &font->draw_mode, abr);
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
        index = D_8009FA68++;
        y = ((unsigned short *)tim)[3];
        font->advance_x = advance_x;
        font->advance_y = advance_y;
        ((int *)font->unknown_24)[1] = y;
    } else {
        index = -1;
    }
    return index;
}

// FUNCTION: BP.BIN:0x80093A10
void func_80093A10(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    BpFont *base = D_8009FA70;
    BpFont *entry;

    entry = &base[font];
    entry->sprite.r0 = red;
    entry->sprite.g0 = green;
    entry->sprite.b0 = blue;
}

// FUNCTION: BP.BIN:0x80093A40
void func_80093A40(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    BpFont *fonts = D_8009FA70;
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

// FUNCTION: BP.BIN:0x80093A94
void func_80093A94(VECTOR *input, VECTOR *output)
{
    if (D_8009FA38.vx != D_8009FCD0.vx ||
        D_8009FA38.vy != D_8009FCD0.vy ||
        D_8009FA38.vz != D_8009FCD0.vz) {
        D_8009FE78 = D_80058E20;
        D_8009FA38.vx = -D_8009FCD0.vx;
        D_8009FA38.vy = -D_8009FCD0.vy;
        D_8009FA38.vz = -D_8009FCD0.vz;
        RotMatrix(&D_8009FA38, &D_8009FE78);
        D_8009FA38 = D_8009FCD0;
    }
    PushMatrix();
    ApplyMatrixLV(&D_8009FE78, input, output);
    PopMatrix();
}

// FUNCTION: BP.BIN:0x80093C04
void func_80093C04(SVECTOR *input, SVECTOR *output)
{
    if (D_8009FA38.vx != D_8009FCD0.vx ||
        D_8009FA38.vy != D_8009FCD0.vy ||
        D_8009FA38.vz != D_8009FCD0.vz) {
        D_8009FE78 = D_80058E20;
        D_8009FA38.vx = -D_8009FCD0.vx;
        D_8009FA38.vy = -D_8009FCD0.vy;
        D_8009FA38.vz = -D_8009FCD0.vz;
        RotMatrix(&D_8009FA38, &D_8009FE78);
        D_8009FA38 = D_8009FCD0;
    }
    PushMatrix();
    ApplyMatrixSV(&D_8009FE78, input, output);
    PopMatrix();
}

// FUNCTION: BP.BIN:0x80093D74
void func_80093D74(SVECTOR *input, SVECTOR *output)
{
    if (D_8009FA38.vx != D_8009FCD0.vx ||
        D_8009FA38.vy != D_8009FCD0.vy ||
        D_8009FA38.vz != D_8009FCD0.vz) {
        D_8009FA38 = D_8009FCD0;
        D_8009FCA8 = D_80058E20;
        RotMatrix(&D_8009FCD0, &D_8009FCA8);
    }
    PushMatrix();
    ApplyMatrixSV(&D_8009FCA8, input, output);
    PopMatrix();
}

// FUNCTION: BP.BIN:0x80093E9C
void func_80093E9C(SVECTOR *rotation)
{
    D_8009FCD0.vx = 0;
    D_8009FCD0.vy = 0;
    D_8009FCD0.vz = 0;
    D_8009FA38 = D_8009FCD0;
    D_8009FCA8 = D_80058E20;
    D_8009FE78 = D_80058E20;
    D_8009FCD0 = *rotation;
    D_8009FCD0.vx = (D_8009FCD0.vx << 20) >> 20;
    D_8009FCD0.vy = (D_8009FCD0.vy << 20) >> 20;
    D_8009FCD0.vz = (D_8009FCD0.vz << 20) >> 20;
}

// FUNCTION: BP.BIN:0x80093FE0
void func_80093FE0(void)
{
    D_8009D628 = 0x1000;
    D_8009D62A = 0x4000;
    D_8009D62C = 0x8000;
    D_8009D62E = 0x2000;
    D_8009D630 = 0x10;
    D_8009D632 = 0x40;
    D_8009D634 = 0x80;
    D_8009D636 = 0x20;
    D_8009D638 = 0x200;
    D_8009D63A = 0x400;
    D_8009D63C = 0x100;
    D_8009D63E = 8;
    D_8009D640 = 2;
    D_8009D642 = 4;
    D_8009D644 = 1;
    D_8009D646 = 0x800;
}

// FUNCTION: BP.BIN:0x800944E8
void func_800944E8(GsOT_TAG *tag, SPRT *sprite)
{
    *(SPRT *)D_80058ACC = *sprite;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(SPRT);
}

// FUNCTION: BP.BIN:0x8009456C
void func_8009456C(GsOT_TAG *tag, DR_MODE *mode)
{
    *(DR_MODE *)D_80058ACC = *mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: BP.BIN:0x800945DC
void func_800945DC(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr)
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

// FUNCTION: BP.BIN:0x8009479C
void func_8009479C(BpAnimationState *state, GsDOBJ3 *objects,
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
            func_800940A8(&objects[i]);
        }
    }
}

// FUNCTION: BP.BIN:0x80094868
void func_80094868(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third)
{
    if (first != 0) {
        D_8009F9F0[0] = *first;
    }
    if (second != 0) {
        D_8009F9F0[1] = *second;
    }
    if (third != 0) {
        D_8009F9F0[2] = *third;
    }
}

// FUNCTION: BP.BIN:0x80094910
BpAnimationFrame *func_80094910(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_800949B4(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: BP.BIN:0x80094F9C
GsDOBJ3 *func_80094F9C(BpAnimationState *state, unsigned long id)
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

// FUNCTION: BP.BIN:0x80094FF4
GsDOBJ3 *func_80094FF4(BpAnimationState *state, unsigned long id, const unsigned long *ids)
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

// FUNCTION: BP.BIN:0x800950A4
GsDOBJ3 *func_800950A4(BpAnimationState *state, unsigned long id)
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

// FUNCTION: BP.BIN:0x80095170
GsDOBJ3 *func_80095170(BpAnimationState *state, unsigned long id)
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

// FUNCTION: BP.BIN:0x8009520C
void func_8009520C(BpAnimationState *state, const int *indices,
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

// FUNCTION: BP.BIN:0x80095338
int func_80095338(unsigned int *entry)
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

// FUNCTION: BP.BIN:0x8009538C
BpAnimationFrame *func_8009538C(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_80095430(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: BP.BIN:0x80063080
void func_80063080(void *data, BpRenderEntry *entries, int count)
{
    GsDOBJ2 *object = 0;
    BpSceneModelScratch scratch = {0};
    BpSceneModelView *entry = (BpSceneModelView *)entries;
    unsigned int model_count;
    unsigned int model;
    unsigned long *tmd;
    unsigned long *mapping;
    GsCOORDINATE2 *coordinate;
    int i;

    for (i = 0; i < count; entry++, i++) {
        GsInitCoordinate2(0, &D_8009FC50[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)D_8009FC50);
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
    model_count = ((unsigned int *)data)[2];
    tmd = (unsigned long *)data + 3;
    for (; model < model_count; model++) {
        GsLinkObject4((unsigned long)(tmd + model * 7), &D_8009FA44[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &D_8009FA44[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &D_8009FA44[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &D_8009FA44[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &D_8009FA44[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &D_8009FA44[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &D_8009FA44[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &D_8009FC50[model];
                object->attribute = 0;
            }
        }
    }
    if (D_80097BA4 == -1) {
        func_8006B088(D_8009FC94[10], -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        func_800731A8();
        func_8007E24C(D_8009E9B8);
        for (; i < count; entry++, i++) {
            coordinate = &D_8009FC50[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        func_8006B088(D_8009FC94[10], 0);
    }
}

// FUNCTION: BP.BIN:0x8005AF34
void func_8005AF34(int selection, int value, int mode, int state, int flags)
{
    int i;
    int offset;
    int index;
    int option;
    int input;
    int input_mode;
    int value_copy;
    GsOT *first, *second, *tables;
    BpInputEntry *entry;
    BpMenuEntry *menu;
    char **text;
    int *clear;
    unsigned short tpage;
    int zero = 0;

    D_8009D664 = 0;
    func_8005B87C(0, 0);
    D_8009D668 = -1;
    func_8005B91C(2);
    i = 0;
    tables = D_8009E900;
    second = tables + 1;
    offset = 0;
    first = tables;
    D_8009757C = 0;
    do {
        func_80063000(first, *(GsOT_TAG **)((char *)&D_8009E928 + offset), 11);
        first += 2;
        i++;
        func_80063000(second, *(GsOT_TAG **)((char *)&D_8009E92C + offset), 11);
        second += 2;
        offset += 8;
    } while (i < 1);
    func_8005BAEC(0);
    i = 0;
    do {
        index = 0;
        if (i != 0) index = i != 2;
        entry = (BpInputEntry *)D_8009FC94 + index;
        input = entry->value;
        input_mode = entry->mode;
        option = -1;
        if (i != 0) input = ~input;
        func_80063510(&D_8009D678[i], i, input, input_mode, option,
                      (char *)&D_8009D678[i] + 0x80,
                      (char *)&D_8009D678[i] + 0x380,
                      (char *)&D_8009D678[i] + 0xd80);
        if (i == 0) D_8009D6D3 = 0x80;
        i++;
    } while (i < 1);
    i = 0;
    value_copy = value;
    D_8009D674 = D_8009D670[0];
    for (i = 0; i < 1; i++) {
        func_80063A58(D_8009FA4C[i], D_8009D670[i], value_copy, 6, zero, flags);
        func_8005F158(D_8009FA4C[i], &D_8009D678[i], 0, 0);
    }
    D_8009E950 = (BpMenuEntry *)((char *)D_80097580 + selection * 60);
    i = 0;
    menu = D_8009E950;
    do {
        menu->enabled = ~menu->value >> 31;
        i++;
        menu++;
    } while (i < 10);
    D_8009E954 = -1;
    D_8009FCC8 = 0;
    ((unsigned char *)&D_8009E95C.tag)[3] = 3;
    D_8009E95C.code = 0x60;
    D_8009E95C.r0 = 0;
    D_8009E95C.g0 = 0;
    D_8009E95C.b0 = 0;
    D_8009E95C.code = 0x62;
    D_8009E95C.x0 = -D_80058E10 / 2;
    D_8009E95C.y0 = -D_80058E18 / 2;
    D_8009E95C.w = D_80058E10;
    D_8009E95C.h = D_80058E18;
    tpage = GetTPage(0, 1, 0, 0);
    i = 5;
    SetDrawMode(&D_8009E97C, 0, 0, tpage, 0);
    D_8009FC90 = 0;
    ((unsigned char *)&D_8009E96C.tag)[3] = 3;
    D_8009E96C.code = 0x60;
    D_8009E96C.r0 = 0;
    D_8009E96C.g0 = 0;
    D_8009E96C.b0 = 0;
    D_8009E96C.code = 0x62;
    D_8009E96C.x0 = -D_80058E10 / 2;
    D_8009E96C.y0 = -D_80058E18 / 2;
    D_8009E96C.w = D_80058E10;
    D_8009E96C.h = D_80058E18;
    SetDrawMode(&D_8009E988, 0, 0, GetTPage(0, 2, 0, 0), 0);
    text = &D_8009FEB4;
    do {
        *text = 0;
        i--;
        text--;
    } while (i >= 0);
    D_8009FEA8 = (int)D_800958E0;
    D_8009FEB4 = D_800958EC;
    D_8009FEAC = D_800958F4;
    D_8009FEB0 = D_800958FC;
    D_8009E94C = mode;
    D_8009E994 = state;
    i = 6;
    switch (selection) {
    case 2: D_8009FC9C = i; break;
    case 8: D_8009FC9C = 10; break;
    default: D_8009FC9C = 12; break;
    }
    i = 0;
    D_8009D648.vx = 0x1000;
    D_8009D648.vy = 0x1000;
    D_8009D648.vz = 0x1000;
    D_8009D650 = 0x1000 >> D_80097578;
    D_8009D652 = D_8009D650;
    D_8009D654 = D_8009D650;
    do {
        if ((*(unsigned char **)((unsigned char *)D_8009FA4C[i] + 0x4918))[3] == 5) (&D_8009D658)[i] = 0xc00;
        else (&D_8009D658)[i] = 0x1000;

        i++;
    } while (i < 1);
    i = 4;
    clear = &D_8009E998[4];
    do {
        *clear = 0;
        i--;
        clear--;
    } while (i >= 0);
    D_8009D65C = 0;
}

// FUNCTION: BP.BIN:0x8005B8D4
void func_8005B8D4(void)
{
    if (D_8009D668 < 0) {
        D_8009D668 = 0;
    }
}

// FUNCTION: BP.BIN:0x8005B8F8
void func_8005B8F8(void)
{
    if (D_8009D668 >= 0) {
        D_8009D668++;
    }
}

// FUNCTION: BP.BIN:0x8005ECD0
void func_8005ECD0(void)
{
    int i, j;
    BpCollisionPlayer *player, *other;
    VECTOR *position, *previous;
    int distance, angle, degrees;
    SVECTOR movement, other_movement;
    int partner[1];
    int limit = ((BpPlayerReset *)D_8009FA4C[0])->word_48f8;

    for (i = 0; i < 1; i++) {
        partner[i] = -1;
    }
    for (i = 0; i < 1; i++) {
        player = (BpCollisionPlayer *)D_8009FA4C[i];
        position = &player->position;
        previous = &player->previous;
        for (j = 0; j < 1; j++) {
            if (i == j || partner[j] >= 0) continue;
            other = (BpCollisionPlayer *)D_8009FA4C[j];
            distance = position->vy - other->position.vy;
            if (distance < 0) distance = -distance;
            if (distance < limit &&
                func_8006FF34((BpPlayer *)player, previous, position,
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
        if (((BpCollisionPlayer *)D_8009FA4C[i])->state[0x32] >= 0) continue;
        player = (BpCollisionPlayer *)D_8009FA4C[i];
        other = (BpCollisionPlayer *)D_8009FA4C[j];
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
        D_8009FC48 = angle;
        func_80070DE8((BpPlayer *)player, &movement, &other_movement, 70);
        D_8009FC48 = 0;
        angle = ratan2(((BpPlayerReset *)player)->vector_48e0.vx,
                       ((BpPlayerReset *)player)->vector_48e0.vz);
        if (!((BpMotionPlayer *)player)->reverse) {
            angle = (angle - 0x800) << 20 >> 20;
        }
        ((BpMotionPlayer *)player)->heading = angle;
    }
}

// FUNCTION: BP.BIN:0x80069C8C
int func_80069C8C(GsOT *ot, int *timer, int paused, BpSurfacePlayer *player,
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
    entry = &D_8009FA28[index];
    for (i = 0; i < 3; i++) {
        index = index < entry->related[i] ? entry->related[i] : index;
    }
    entry = &D_8009FA28[index];
    for (i = 0; i < 3; i++) {
        index = index < entry->related[i] ? entry->related[i] : index;
    }
    entry = &D_8009FA28[index];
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
    GsSortObject4(object, ot, shift, (u_long *)(D_8009757C * 4 + 0x1F800000));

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

// FUNCTION: BP.BIN:0x8006A468
int func_8006A468(BpScore *score, char *text, int line)
{
    char degrees[16];
    int value;

    text[0] = '\0';
    if (line == 0) {
        if (score->reverse && (*(int *)score->rotations || score->move_index[0] >= 0)) {
            __builtin_memcpy(text, D_8009627C, sizeof(D_8009627C));
        }
        if (score->reverse_bonus) {
            strcat(text, D_80096288);
        }
        if (score->rotations[1]) {
            value = score->rotations[1] < 0;
            if (score->rotations[0]) {
                value += 2;
                if (score->combined_flag) {
                    value += 2;
                }
            }
            strcat(text, D_80097D64[value]);
        }
        value = score->rotations[0];
        if (value) {
            if (value < 0) {
                value = -value;
            }
            sprintf(degrees, D_80096294, value * 180);
            strcat(text, degrees);
        }
    } else {
        value = score->move_index[0];
        if (value >= 0) {
            strcpy(text, D_80097D30[value]);
        }
        value = score->move_index[1];
        if (value >= 0) {
            strcat(text, D_80096298);
            strcat(text, D_80097D30[value]);
        }
    }

    value = strlen(text);
    while (value && text[value - 1] == ' ') {
        text[value - 1] = '\0';
        value--;
    }
    return value;
}

// FUNCTION: BP.BIN:0x80070690
int func_80070690(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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
    return func_80092EF0(start, end, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: BP.BIN:0x8007A4E0
POLY_FT4 *func_8007A4E0(unsigned long *tag, POLY_FT4 *packet,
                       int x, int y, int value, int left)
{
    int position;
    int quotient;
    SPRT *sprite;
    DR_TPAGE *page;

    if (x >= left) {
        for (position = 0; x - position >= left;) {
            sprite = (SPRT *)packet;
            packet = (POLY_FT4 *)((PACKET *)packet + sizeof(SPRT));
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
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
            if (value <= 0) break;
        }
    }
    x += 12;
    if (x >= left) {
        sprite = (SPRT *)packet;
        packet = (POLY_FT4 *)((PACKET *)packet + sizeof(SPRT));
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
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
        page = (DR_TPAGE *)packet;
        packet = (POLY_FT4 *)((PACKET *)packet + sizeof(DR_TPAGE));
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = 0xe1000000 |
            ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x816 : 0x216);
        ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: BP.BIN:0x8007A734
POLY_FT4 *func_8007A734(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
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
        polygon = packet++;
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
        ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
    }
    x = 6;
    do {
        delay -= 2;
        scale = frame - delay;
        if (scale >= 0) {
            scale = scale < 4 ? scale * 0x800 : 0x1000;
            width = (scale * 12) >> 12;
            height = (scale * 16) >> 12;
            polygon = packet++;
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
            ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
        }
        value /= 10;
        x -= 12;
    } while (value > 0);
    return packet;
}

// FUNCTION: BP.BIN:0x8007AACC
POLY_FT4 *func_8007AACC(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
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

// FUNCTION: BP.BIN:0x8007AF00
PACKET *func_8007AF00(GsOT_TAG *tag, PACKET *packet, int value, int *counter, int paused)
{
    BpMessageTextures textures = D_800969F0;
    DisplayTextureSet3 variants = D_80096A2C;
    BpBounceTiming bounce = D_80096A4C;
    int frame = *counter;
    int offset;
    int index;
    int group;
    int mode;
    int time;
    int y;

    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        D_8009EC78 = 3;
        D_8009EC7C = bounce.frames[3];
    }

    mode = value % 4;
    group = value / 4;
    index = group == 1;
    if (frame == 0 && group == 2) {
        *counter = frame = 36;
    }

    if (frame < 5) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                       6, (5 - frame) * 223 / 5 - 63, -47,
                                       &textures.entries[index]);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                       D_80099BB0[frame], -63, -47,
                                       &textures.entries[index]);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                       0, -63, -47, &textures.entries[index]);
    } else {
        frame -= 20;
        switch (mode) {
        case 0:
            if (frame < 5) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                               6, -frame * 223 / 5 - 63, -47,
                                               &textures.entries[index]);
            } else {
                *counter = -1;
            }
            break;
        case 1:
            if (frame < 17) {
                if (frame < 5 && group != 2) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   6, -frame * 223 / 5 - 63, -47,
                                                   &textures.entries[index]);
                }
                offset = 12 - frame;
                y = -offset * offset * 3 / 4;
                if (value != 13) {
                    packet = (PACKET *)func_8007A108((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   0, y - 5,
                                                   &textures.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = (PACKET *)func_8007A108((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   0, y - 5,
                                                   &variants.entries[D_8009FE60], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (value != 13) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   0, -63, -44, &textures.entries[2]);
                } else {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   0, -variants.entries[D_8009FE60].w / 2,
                                                   -44, &variants.entries[D_8009FE60]);
                }
            } else {
                *counter = -1;
            }
            break;
        case 2:
            if (frame < 11) {
                offset = frame * frame - 100;
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                               0, -63, offset - 44, &textures.entries[3]);
                if (group != 2) {
                    int visible = offset;

                    packet = (PACKET *)func_8007B840((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   -32, &textures.entries[index],
                                                   offset >= -31 ? visible : -31);
                }
            } else if ((frame -= 11) < 34) {
                time = frame - D_8009EC7C + 1;
                offset = time * time - bounce.frames[D_8009EC78] * bounce.frames[D_8009EC78];
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                               0, -63, offset - 44, &textures.entries[3]);
                if (group < 2) {
                    int visible = offset;

                    packet = (PACKET *)func_8007B840((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   -32, &textures.entries[index],
                                                   offset >= -31 ? visible : -31);
                }
                if (offset >= 0) {
                    D_8009EC78--;
                    D_8009EC7C = bounce.frames[D_8009EC78] + frame;
                }
            } else if ((frame -= 34) < 165) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                               0, -63, -44, &textures.entries[3]);
            } else {
                *counter = -1;
            }
            break;
        case 3:
            if (frame < 5) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                               6, (5 - frame) * 223 / 5 - 63, -44,
                                               &textures.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   6, -frame * 223 / 5 - 63, -47,
                                                   &textures.entries[index]);
                }
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                               D_80099BB0[frame], -63, -44,
                                               &textures.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   6, -(frame + 5) * 223 / 5 - 63, -47,
                                                   &textures.entries[index]);
                }
            } else if ((frame -= 11) < 194) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                               0, -63, -44, &textures.entries[4]);
            } else {
                *counter = -1;
            }
            break;
        default:
            *counter = -1;
            break;
        }
    }
    if (*counter >= 0 && !paused) {
        (*counter)++;
    }
    return packet;
}

// FUNCTION: BP.BIN:0x8007B840
POLY_FT4 *func_8007B840(unsigned long *tag, POLY_FT4 *polygon, int y,
                        SpriteTexture *texture, int height)
{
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
    ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
    return polygon + 1;
}

// FUNCTION: BP.BIN:0x8007B964
POLY_FT4 *func_8007B964(unsigned long *tag, POLY_FT4 *packet, unsigned int flags,
                        int *counter, int paused, int value)
{
    SpriteTexture texture = D_80096A54;
    int frame = *counter;

    if (frame >= 0) {
        if (flags & 1) {
            if (frame < 5) {
                packet = func_80013654(tag, packet, 6, (5 - frame) * 223 / 5 - 63, -64, &texture);
            } else if ((frame -= 5) < 11) {
                packet = func_80013654(tag, packet, D_80099BB0[frame], -63, -64, &texture);
            } else if ((frame -= 11) < 20) {
                packet = func_80013654(tag, packet, 0, -63, -64, &texture);
            } else if ((frame -= 20) < 5) {
                packet = func_80013654(tag, packet, 6, -frame * 223 / 5 - 63, -64, &texture);
            } else {
                *counter = -1;
            }
        } else if (frame >= 41) {
            *counter = -1;
        }

        if ((flags & 2) && *counter >= 0) {
            packet = func_8007BB50(tag, packet, 0, -76, value);
        }
        if (*counter >= 0 && !paused) {
            ++*counter;
        }
    }
    return packet;
}

// FUNCTION: BP.BIN:0x8007BB50
POLY_FT4 *func_8007BB50(unsigned long *tag, POLY_FT4 *buffer,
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

    __builtin_memcpy(suffix, D_80096A60, 4);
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

// FUNCTION: BP.BIN:0x8007C8B8
void func_8007C8B8(int sample, int fadeInDuration, short volume)
{
    D_80099C20 = fadeInDuration;
    D_80099C24 = -1;
    D_80099C28 = volume;
    D_8009EC98 = 0;
    func_80015C8C(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: BP.BIN:0x8007C90C
int func_8007C90C(int fadeOutDuration, int singleStep)
{
    int volume;

    if (fadeOutDuration > 0) {
        D_80099C24 = fadeOutDuration;
        D_80099C20 = -1;
        D_8009EC98 = 0;
    }

    if ((D_80099C20 > 0 && D_8009EC98 < D_80099C20) ||
        (D_80099C24 > 0 && D_8009EC98 < D_80099C24)) {
        D_8009EC98++;
    } else {
        D_8009EC98 = 0;
    }

    if (D_80099C20 > 0) {
        if (D_8009EC98 < D_80099C20) {
            if (!singleStep) {
                D_8009EC98++;
            }
            volume = D_80099C28 * D_8009EC98 / D_80099C20;
        } else {
            volume = D_80099C28;
            D_80099C20 = -1;
        }
    } else if (fadeOutDuration > 0) {
        if (D_8009EC98 < D_80099C24) {
            if (!singleStep) {
                D_8009EC98++;
            }
            volume = D_80099C28 * (D_80099C24 - D_8009EC98) / D_80099C24;
        } else {
            D_80099C24 = -1;
            volume = 0;
        }
    } else {
        volume = D_80099C28;
    }

    func_80015D84(0x100000, volume);
    return volume;
}

// FUNCTION: BP.BIN:0x8007CAFC
void func_8007CAFC(void)
{
    D_80099C20 = -1;
    D_80099C24 = -1;
    D_80099C28 = 0;
    D_8009EC98 = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: BP.BIN:0x8007CB44
void func_8007CB44(unsigned int layout)
{
    if (layout >= 5) {
        layout = 0;
    }

    D_8009D628 = 0x1000;
    D_8009D62A = 0x4000;
    D_8009D62C = 0x8000;
    D_8009D62E = 0x2000;
    D_8009D638 = 0x200;
    D_8009D63A = 0x400;
    D_8009D63C = 0x100;
    D_8009D642 = 4;
    D_8009D644 = 1;
    D_8009D646 = 0x800;

    D_8009D636 = D_80099C2C[layout][0];
    D_8009D632 = D_80099C2C[layout][1];
    D_8009D630 = D_80099C2C[layout][2];
    D_8009D634 = D_80099C2C[layout][3];
    D_8009D63E = D_80099C2C[layout][4];
    D_8009D640 = D_80099C2C[layout][5];
}

// FUNCTION: BP.BIN:0x8007CC54
void func_8007CC54(BpPathRow *rows)
{
    short i;

    for (i = 0; i < 8; i++) {
        D_8009ECA4[i] = 0;
        D_8009ECC4[i] = 0;
    }
    D_8009ECA0 = rows;
}

// FUNCTION: BP.BIN:0x8007CCAC
int func_8007CCAC(int side, short row, int x, int z, int unused_5, short heading,
                  int speed, int max_speed, short disabled, int unused_10,
                  int direction, short reverse)
{
    short angles[2];
    short movement;
    short error;
    BpTurnChances chances = D_80096ADC;
    int buttons = 0;
    int turn;
    int dx, dz, distance;
    short next;

    if (reverse) {
        movement = func_8007D464(D_8009ECA4[side], D_8009ECC4[side], x, z);
    } else {
        movement = func_8007D464(D_8009ECA4[side], D_8009ECC4[side], x, z);
    }
    D_8009ECA4[side] = x;
    D_8009ECC4[side] = z;
    if (disabled)
        return 0;

    if (D_8009ECE4[side] == direction) {
        if (D_8009ECF4[side]) {
            if (direction < 0)
                return 0x2000;
            if (direction > 0)
                return 0x8000;
        }
    } else {
        D_8009ECE4[side] = direction;
        if (rand() % 100 < chances.percent[side])
            D_8009ECF4[side] = 1;
        else
            D_8009ECF4[side] = 0;
    }

    if (BP_PATH_CONTROLS(row)->offset_x[side] || BP_PATH_CONTROLS(row)->offset_z[side]) {
        if (reverse)
            dx = x - (-D_8009ECA0[row].x[side] - BP_PATH_CONTROLS(row)->offset_x[side]);
        else
            dx = x - (D_8009ECA0[row].x[side] + BP_PATH_CONTROLS(row)->offset_x[side]);
        dz = z - (D_8009ECA0[row].z[side] + BP_PATH_CONTROLS(row)->offset_z[side]);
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

    if (BP_PATH_CONTROLS(row)->flags[side] & 1)
        buttons |= 0x1000;
    else if (BP_PATH_CONTROLS(row)->flags[side] & 2)
        buttons |= 0x4000;
    if (__builtin_abs(heading - movement) > 0x300)
        buttons |= 0x80;

    if (reverse) {
        angles[0] = func_8007D464(x, z, -D_8009ECA0[row].x[side], D_8009ECA0[row].z[side]);
        next = BP_PATH_CONTROLS(row)->next[side];
        angles[1] = func_8007D464(x, z, -D_8009ECA0[next].x[side], D_8009ECA0[next].z[side]);
    } else {
        angles[0] = func_8007D464(x, z, D_8009ECA0[row].x[side], D_8009ECA0[row].z[side]);
        next = BP_PATH_CONTROLS(row)->next[side];
        angles[1] = func_8007D464(x, z, D_8009ECA0[next].x[side], D_8009ECA0[next].z[side]);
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
    if (BP_PATH_CONTROLS(row)->speed_percent[side] != 100 &&
        max_speed / 100 * BP_PATH_CONTROLS(row)->speed_percent[side] < speed)
        buttons |= 0x80;
    if (buttons & 0x80) {
        if (!(buttons & 0xA000))
            buttons &= 0xFF7F;
    }
    return buttons;
}

// FUNCTION: BP.BIN:0x8007F454
void func_8007F454(short value)
{
    D_8009F6F0 = 0;
    D_8009F6F4 = 0;
    D_8009F6F8 = value;
    D_8009F6EC = D_8009D564[((BpSelectionView *)D_8009FC94)->course].records;
    D_8009F6E8 = D_8009D564[((BpSelectionView *)D_8009FC94)->course].count;
    D_8009D5E4++;
}

// FUNCTION: BP.BIN:0x80086CF8
int func_80086CF8(int event, int selection, int value, int mode)
{
    RenderBuffer buffers[2];
    u_long ordering_tables[2][3];
    BpMenuState state;
    int index;
    unsigned int buttons;
    unsigned int pressed;
    unsigned int current;
    RenderBuffer *buffer;

    func_80012868(buffers, 0x4000);
    *(u_long **)buffers[0].unknown_70 = ordering_tables[0];
    *(u_long **)buffers[1].unknown_70 = ordering_tables[1];
    if (event == 1) {
        func_80015B70(0x12, 0x80);
        state.active = 1;
        state.delay = 20;
    } else {
        state.active = 0;
        state.delay = 0;
    }
    index = D_8004534C;
    state.value = value;
    state.selection = selection;
    state.initial_selection = selection;
    state.mode = mode;
    state.timer = 0;
    buttons = -1;
    while (state.active >= 0) {
        current = func_8001B320(0, 0);
        pressed = buttons;
        buttons = current;
        buffer = &buffers[index];
        pressed = bp_menu_prepare_buffer(buffer, pressed, buttons);
        ClearOTag(*(u_long **)buffer->unknown_70, 3);
        *(void **)buffer->unknown_78 = func_80086EB4(
            *(u_long **)buffer->unknown_70, *(void **)buffer->unknown_78,
            pressed, &state, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        DrawOTag(*(u_long **)buffer->unknown_70);
        index = (index + 1) % 2;
        D_80047DC0++;
    }
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = index;
    return state.selection;
}

// FUNCTION: BP.BIN:0x80086EB4
void *func_80086EB4(u_long *ot, void *cursor, unsigned int pressed,
                    BpMenuState *state, int x, int y)
{
    SpriteTexture texture = D_800970C8;
    RECT font = D_800970D4;
    CVECTOR color = D_800970DC;
    int next_timer = -1;
    int active = state->active;
    int next_delay = -1;
    int selection = -1;

    switch (active) {
    case 0:
        if (pressed != -1) {
            if (pressed & 0x830) {
                active = -1;
            } else if (pressed & 0x40) {
                func_80015B70(0x12, 0x80);
                active = 2;
                next_delay = 20;
            } else if ((pressed & 0x1000) && state->value > 0) {
                func_80015B70(0x11, 0x80);
                state->timer = 0;
                state->value--;
            } else if ((pressed & 0x4000) && state->value < 2) {
                func_80015B70(0x11, 0x80);
                state->timer = 0;
                state->value++;
            }
        }
        break;
    case 1:
        if (state->delay == 0) active = 0;
        break;
    case 2:
        if (state->delay == 0) active = 3;
        break;
    case 3:
        if (pressed & 0x70) {
            func_80015B70(0x12, 0x80);
            active = 1;
            next_delay = 20;
            next_timer = 0;
        }
        break;
    }
    cursor = ((SPRT *(*)(u_long *, SPRT *, int, int, SpriteTexture *, unsigned char))
              func_80012950)(ot, cursor, x + 16, y + 16, &texture, 0x80);
    cursor = func_80012B6C(ot, cursor, texture.tpage);
    color.r = color.g = color.b = 0x80;
    cursor = func_80012C30(ot, cursor, &font, 0x733e, x + 128, y + 24,
                          D_80047DC4[state->selection], &color, 0x81);
    switch (state->active) {
    case 0:
        cursor = func_800876A4(ot, cursor, state->selection, x, y, 0, state->mode, 0);
        cursor = func_80087D00(ot, cursor, state->selection, x, y + 48, 0, state->mode, 0);
        cursor = func_8008838C(ot, cursor, state->selection, x, y + 96, 0, state->mode, 0);
        if (pressed != -1 && state->timer == 0) {
            cursor = func_800891D0(ot, cursor, x + 56,
                                  bp_menu_cursor_y(state->value * 48, y + 60),
                                  100 - ((D_80047DC0 & 15) >> 1));
        }
        break;
    case 1:
        cursor = func_80087434(ot, cursor, state->value, state->selection,
                              state->delay, state->mode, x, y);
        break;
    case 2:
        cursor = func_80087434(ot, cursor, state->value, state->selection,
                              20 - state->delay, state->mode, x, y);
        break;
    case 3:
        switch (state->value) {
        case 0:
            cursor = func_800876A4(ot, cursor, state->selection, x, y, 256, state->mode, 0);
            break;
        case 1:
            cursor = func_80087D00(ot, cursor, state->selection, x, y, 256, state->mode, 0);
            break;
        case 2:
            cursor = func_8008838C(ot, cursor, state->selection, x, y, 256, state->mode, 0);
            break;
        }
        break;
    }
    if (selection >= 0) {
        state->initial_selection = state->selection;
        state->selection = selection;
    }
    if (next_delay >= 0) state->delay = next_delay;
    if (next_timer >= 0) state->timer = next_timer;
    if (state->delay > 0) state->delay--;
    if (state->timer > 0) state->timer--;
    state->active = active;
    return cursor;
}

// FUNCTION: BP.BIN:0x80087434
unsigned char *func_80087434(u_long *ot, unsigned char *packet, int value, int selection,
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
    packet = func_800876A4(ot + 1, packet, selection, offset_x + x,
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
    packet = func_80087D00(ot + 1, packet, selection, offset_x + x,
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
    return func_8008838C(ot + 1, packet, selection, offset_x + x,
                         offset_y + y, progress, mode, 0);
}

// FUNCTION: BP.BIN:0x800887EC
PACKET *func_800887EC(unsigned long *ordering_table, PACKET *packet,
                     int x, int y, int index, unsigned int *record, int selected)
{
    DisplayTextureSet3 labels = D_8009712C;
    BpStatusIcons icons = D_8009714C;
    BpStatusPages pages = D_80097168;
    BpRankingTextures textures = D_80097178;
    int i;
    unsigned char primitive_length;
    unsigned char primitive_code;
    unsigned short primitive_clut;
    unsigned char shade;
    unsigned char glyph;
    SPRT_16 *sprite;

    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              func_80012950)(ordering_table, (SPRT *)packet, x, y, &labels.entries[index], 128);
    packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, labels.entries[index].tpage);
    i = 0;
    primitive_length = 3;
    primitive_code = 0x7c;
    primitive_clut = 0x73f1;
    shade = 128;
    do {
        glyph = (((unsigned char *)record) + i)[4] - '0';
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        ((PrimitiveTag *)sprite)->length = primitive_length;
        sprite->code = primitive_code;
        sprite->x0 = (short)(x + 96) + i * 16;
        sprite->y0 = y;
        sprite->clut = primitive_clut;
        sprite->r0 = sprite->g0 = sprite->b0 = shade;
        sprite->u0 = (glyph % 16) * 16;
        sprite->v0 = (glyph / 16) * 16;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        ++i;
    } while (i < 4);
    packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 23);
    packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
              func_80012AE8)(ordering_table, (SPRT_16 *)packet, x + 162, y,
                             &icons.entries[((unsigned char *)record)[8]], 128);
    packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet,
                                   pages.entries[((unsigned char *)record)[8]]);
    if (((unsigned char *)record)[8] < 5) {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                  func_80012950)(ordering_table, (SPRT *)packet, x + 182, y - 3,
                                 &textures.entries[((unsigned char *)record)[9]], 128);
        packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet,
                                       textures.entries[((unsigned char *)record)[9]].tpage);
    }
    return packet;
}

// FUNCTION: BP.BIN:0x80088DF8
unsigned char *func_80088DF8(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text)
{
    RECT texture = D_800970D4;
    CVECTOR color = D_800970DC;

    return func_80012C30(ordering_table, packet, &texture, 0x733e,
                         x, y + 2, text, &color, 0);
}

// FUNCTION: BP.BIN:0x80088E80
DR_TPAGE *func_80088E80(unsigned long *ordering_table, SPRT *sprite, int start_x, int y,
                        unsigned int value, int highlighted, int mode)
{
    SpriteTexture texture = D_800971F0;
    int phase = (D_80047DC0 + 20) % 32;
    int x = start_x + 56;
    int i;
    unsigned char digit;
    SPRT *packet;

    for (i = 2; i >= 0; i--) {
        x -= 8;
        packet = sprite++;
        ((PrimitiveTag *)packet)->length = 4;
        packet->code = 0x64;
        packet->w = 8;
        packet->h = 16;
        packet->x0 = x;
        packet->y0 = y;
        packet->u0 = texture.u + i * 8;
        packet->v0 = texture.v;
        if (highlighted) {
            if (mode == 1) {
                packet->g0 = 192;
                packet->r0 = packet->b0 = 192 - phase * 5;
            } else {
                packet->b0 = 192;
                packet->r0 = packet->g0 = 192 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            packet->r0 = packet->g0 = packet->b0 = 128;
        }
        packet->clut = texture.clut;
        ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)packet;
    }
    sprite = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)sprite, 0x17);
    x -= 2;
    do {
        x -= 8;
        digit = value % 10;
        packet = sprite++;
        ((PrimitiveTag *)packet)->length = 4;
        packet->code = 0x64;
        packet->w = 8;
        packet->h = 16;
        packet->x0 = x;
        packet->y0 = y;
        packet->v0 = 60;
        packet->u0 = digit * 8 + 80;
        value /= 10;
        if (highlighted) {
            if (mode == 1) {
                packet->g0 = 192;
                packet->r0 = packet->b0 = 192 - phase * 5;
            } else {
                packet->b0 = 192;
                packet->r0 = packet->g0 = 192 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            packet->r0 = packet->g0 = packet->b0 = 128;
        }
        packet->clut = 0x733e;
        ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)packet;
    } while (value != 0);
    return func_80012B6C(ordering_table, (DR_TPAGE *)sprite, 0x16);
}

// FUNCTION: BP.BIN:0x800891D0
DR_TPAGE *func_800891D0(unsigned long *ordering_table, SPRT_16 *sprite,
                        int x, int y, int spacing)
{
    BpMarkerTextures textures;
    int i;
    int shade;

    textures = D_800971FC;
    i = 0;
    shade = 0x80;
    x = x - spacing / 2 - 8;
    do {
        /* This caller passes both coordinates in full registers. */
        sprite = ((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int,
                                Sprite16Texture *, unsigned char))func_80012AE8)(
            ordering_table, sprite, x, y, &textures.entries[i], shade);
        x += spacing;
        i++;
    } while (i < 2);
    return func_80012B6C(ordering_table, (DR_TPAGE *)sprite, 0x17);
}

// FUNCTION: BP.BIN:0x800892BC
int func_800892BC(int event, int first, int second, int time,
                  int total, int score, int *splits, unsigned int best,
                  char *text_a, char *text_b)
{
    BpRecordResults results;
    SelectionRecord *entry_data;
    SelectionRecord *model;
    BpGameRecord *record;
    int category;
    int unlock;
    unsigned int unlock_value;
    int i, j;
    int copying;
    int result;

    unlock = -1;
    unlock_value = 0;
    ((unsigned char *)&D_8009FA48)[0] =
    ((unsigned char *)&D_8009FA48)[1] =
    ((unsigned char *)&D_8009FA48)[2] =
    ((unsigned char *)&D_8009FA48)[3] = 0x20;
    record = (BpGameRecord *)&card_game_records[event];
    model = 0;
    results.values[0] = time;
    results.values[1] = total;
    results.values[2] = score;
    if (*(short *)&card_extra_setting_6 == 0 && D_800570F0 == 0) {
        results.tables[0] = record->tables[0];
        results.tables[1] = record->tables[1];
        results.tables[2] = record->tables[2];
        results.descriptions[0] = text_a;
        results.descriptions[1] = text_b;
        results.before[0] = func_80089A58(card_game_settings.values[10]);
        results.before[1] = func_80089A58(card_game_settings.values[11]);
        results.before[2] = func_80089A58(card_game_settings.values[12]);
        results.ranks[0] = func_8001DA98(&results.tables[0]->value, time);
        results.ranks[1] = func_8001DAD4(&results.tables[1]->value, total);
        results.ranks[2] = func_8001DAD4(&results.tables[2]->value, score);
        if (results.ranks[0] < 0) {
            if (results.ranks[1] < 0) {
                category = -1;
                if (results.ranks[2] >= 0) category = 2;
            } else category = 1;
        } else category = 0;
        if (results.ranks[0] == 0)
            card_game_settings.values[10] |= 1 << event;
        if (results.ranks[1] == 0)
            card_game_settings.values[11] |= 1 << event;
        if (results.ranks[2] == 0)
            card_game_settings.values[12] |= 1 << event;
        for (i = 0; i < 3; i++) {
            if ((unsigned int)splits[i] < record->splits[i]) {
                record->splits[i] = splits[i];
                results.improved[i] = 1;
                D_80047D14 = 1;
            } else {
                results.improved[i] = 0;
            }
        }
        if (record->best < best) {
            D_80047D14 = 1;
            record->best = best;
            for (i = 0; i < 2; i++) {
                copying = 1;
                for (j = 0; j < 34; j++) {
                    if (copying) {
                        record->descriptions[i][j] = results.descriptions[i][j];
                        if (record->descriptions[i][j] == 0) {
                            copying = 0;
                        }
                    } else {
                        record->descriptions[i][j] = 0;
                    }
                }
            }
            results.improved[3] = 1;
        } else {
            results.improved[3] = 0;
        }
    } else {
        results.ranks[0] = results.ranks[1] = results.ranks[2] = -1;
        category = -1;
        results.improved[0] = results.improved[1] = results.improved[2] = 0;
        results.improved[3] = 0;
    }
    if (category >= 0) {
        D_80047D14 = 1;
        for (i = 0; i < 3; i++) {
            if (results.ranks[i] >= 0) {
                for (j = 2; j > results.ranks[i]; j--) {
                    results.tables[i][j] = results.tables[i][j - 1];
                }
                results.tables[i][results.ranks[i]].value = results.values[i];
                results.tables[i][results.ranks[i]].name = 0x40404040;
                results.tables[i][results.ranks[i]].character = first;
                results.tables[i][results.ranks[i]].option = second;
            }
        }
        func_8001E968(D_80097204, &entry_data, 0);
        func_8001E968(D_80097218, &model, 0);
        func_80017074(18, 2);
        func_80015E18(0x20000, 23);
        func_80089A90(entry_data, &results.tables[category][results.ranks[category]].name,
                      category, event, results.values);
        D_8009FA48 = results.tables[category][results.ranks[category]].name;
        func_8001F378(entry_data);
        for (i = category + 1; i < 3; i++) {
            if (results.ranks[i] >= 0) {
                results.tables[i][results.ranks[i]].name = results.tables[category][results.ranks[category]].name;
            }
        }
        func_80086CF8(1, event, category, (int)results.values);
        results.after[0] = func_80089A58(card_game_settings.values[10]);
        results.after[1] = func_80089A58(card_game_settings.values[11]);
        results.after[2] = func_80089A58(card_game_settings.values[12]);
        if ((card_game_settings.values[7] & 1) == 0 && results.before[1] == 4 && results.after[1] == 5) {
            card_game_settings.values[7] |= 1;
            unlock_value = func_8008D664(0, (int)model);
            unlock = 0;
            D_80047D14 = 1;
        }
        if ((card_game_settings.values[7] & 2) == 0 && results.before[2] == 4 && results.after[2] == 5) {
            card_game_settings.values[7] |= 2;
            unlock_value = func_8008D664(1, (int)model);
            unlock = 1;
            D_80047D14 = 1;
        }
        if ((card_game_settings.values[7] & 4) == 0 && results.before[0] == 4 && results.after[0] == 5) {
            card_game_settings.values[7] |= 4;
            unlock_value = func_8008D664(2, (int)model);
            unlock = 2;
            D_80047D14 = 1;
        }
        if ((card_game_settings.values[6] & 64) == 0 && results.after[0] == 10 && results.after[1] == 10 && results.after[2] == 10) {
            card_game_settings.values[6] |= 64;
            D_80047D14 = 1;
        }
    } else {
        func_80017074(18, 2);
        func_80086CF8(0, event, 0, (int)results.values);
    }
    result = func_8008A6D0(unlock, model, unlock_value, event, results.values);
    if (model) func_8001F378(model);
    func_8001728C();
    return result;
}

// FUNCTION: BP.BIN:0x80089A58
int func_80089A58(unsigned short bits)
{
    int count = 0;
    int bit = 0;

    do {
        if ((bits >> bit) & 1) {
            count++;
        }
        bit++;
    } while (bit < 16);
    return count;
}

// FUNCTION: BP.BIN:0x8008ADA4
SPRT *func_8008ADA4(unsigned long *ordering_table, SPRT *sprite, int x, int y,
                    int selection, int *values, int show_second)
{
    BpResultTextures textures = D_80097264;
    BpResultPositions positions = D_800972C0;
    int i;
    int row_y;
    int phase;

    for (i = 0; i < 5; i++) {
        sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))
                  func_80012950)(ordering_table, sprite, positions.entries[i][0] + x,
                                  positions.entries[i][1], &textures.entries[i + 4], 0x80);
        sprite = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)sprite,
                                     textures.entries[5].tpage);
    }
    sprite = (SPRT *)func_80088C0C(ordering_table, sprite, x + 0x80, 0x60,
                                  values[0], values[3] == 0);
    sprite = (SPRT *)func_80088E80(ordering_table, sprite, x + 0x88, 0x80,
                                  values[1], values[4] == 0, 2);
    sprite = (SPRT *)func_80088E80(ordering_table, sprite, x + 0x88, 0xa0,
                                  values[2], values[5] == 0, 1);
    row_y = 0x30;
    i = 0;
    do {
        if (i != 1 || show_second != 0) {
            sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))
                      func_80012950)(ordering_table, sprite, 0xf0, y + row_y,
                                      &textures.entries[i], 0x80);
            sprite = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)sprite,
                                         textures.entries[i].tpage);
            if (i == selection) {
                phase = ((D_80047DC0 & 0xf) >> 1) - 0x16;
                sprite = (SPRT *)func_800891D0(ordering_table, (SPRT_16 *)sprite,
                    textures.entries[i].w / 2 + 0xf0,
                    row_y + textures.entries[i].h / 2 - 8,
                    textures.entries[i].w - phase);
            }
            row_y += 0x10 + textures.entries[i].h;
        }
        i++;
    } while (i < 4);
    return sprite;
}

// FUNCTION: BP.BIN:0x8008B110
PACKET *func_8008B110(GsOT_TAG *tag, PACKET *packet, int *value,
                      int *state, int paused, int active)
{
    int frame;
    int bounce;
    int x = 0;
    int y = 0;

    frame = *state;
    if (frame == 0) {
        func_80015B70(15, 200);
    }
    if (frame < 0) {
        return packet;
    }
    if (frame < 9) {
        x = ((9 - frame) * -256) / 10;
        y = ((9 - frame) * -240) / 10;
    } else {
        frame -= 9;
        if (frame < 3) {
            bounce = 1 - frame;
            bounce = bounce * bounce - 4;
            y = bounce << 1;
            x = y;
        } else {
            frame -= 3;
            if (frame <= 0) {
                bounce = -frame;
                bounce = bounce * bounce - 1;
                y = bounce << 1;
                x = y;
            } else {
                *state = -2;
                paused = 1;
            }
        }
    }
    if (*state >= 0) {
        packet = func_8008B6C0(tag, packet, x, y, -160, -120, 0, -1,
                               value, active, D_80047DC0);
        packet = func_8001DE20(tag, packet, x, y, -160, -120);
    }
    if (paused == 0) {
        *state += 1;
        D_80047DC0 += 2;
    }
    return packet;
}

// FUNCTION: BP.BIN:0x8008B2FC
int func_8008B2FC(int course, int *option, int active)
{
    RenderBuffer buffers[2];
    unsigned long tables[2][3];
    unsigned int pressed[2];
    unsigned int buttons[2];
    unsigned int previous[2];
    BpMenuResults results;
    int selection = 0;
    int submenu = 0;
    int result = -1;
    int value;
    int buffer;
    RenderBuffer *current;

    results = D_800972E8;
    func_80017074(18, 2);
    func_80012868(buffers, 0x2000);
    *(unsigned long **)buffers[0].unknown_70 = tables[0];
    *(unsigned long **)buffers[1].unknown_70 = tables[1];
    previous[0] = 0;
    pressed[0] = 0;
    buttons[0] = -1;
    previous[1] = 0;
    pressed[1] = 0;
    buttons[1] = -1;
    value = *option;
    buffer = (D_8005AB3C + 1) % 2;
    do {
        previous[0] = buttons[0];
        previous[1] = buttons[1];
        buttons[0] = func_80073EB8();
        buttons[1] = func_80073F6C(buttons[0]);
        pressed[0] = buttons[0] ^ (previous[0] & buttons[0]);
        pressed[1] = buttons[1] ^ (previous[1] & buttons[1]);
        if (submenu == 0) {
            if ((pressed[0] & 0x40) || (pressed[1] & 0x40)) {
                func_80015B70(18, 128);
                if (selection != 1) {
                    result = selection;
                } else {
                    submenu = 1;
                }
            } else if (((pressed[0] & 0x1000) || (pressed[1] & 0x1000)) && selection > 0) {
                func_80015B70(17, 128);
                selection--;
            } else if (((pressed[0] & 0x4000) || (pressed[1] & 0x4000)) && selection < 3) {
                func_80015B70(17, 128);
                selection++;
            }
        } else {
            if ((pressed[0] & 0x40) || (pressed[1] & 0x40)) {
                func_80015B70(18, 128);
                submenu = 0;
            } else if (((pressed[0] & 0x1000) || (pressed[1] & 0x1000)) && value > 0) {
                func_80015B70(17, 128);
                value--;
            } else if (((pressed[0] & 0x4000) || (pressed[1] & 0x4000)) && value < 3) {
                func_80015B70(17, 128);
                value++;
            }
        }
        current = &buffers[buffer];
        *(PACKET **)current->unknown_78 = current->allocation;
        ClearOTag(*(unsigned long **)current->unknown_70, 3);
        *(PACKET **)current->unknown_78 = func_8008B6C0(
            (GsOT_TAG *)(*(unsigned long **)current->unknown_70 + 2),
            *(PACKET **)current->unknown_78, 0, 0, 0, 0, submenu,
            submenu ? value : selection, option, active, D_80047DC0);
        *(PACKET **)current->unknown_78 = func_8001DE20(
            (GsOT_TAG *)(*(unsigned long **)current->unknown_70 + 1),
            *(PACKET **)current->unknown_78, 0, 0, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current->disp);
        PutDrawEnv(&current->draw);
        DrawOTag(*(unsigned long **)current->unknown_70);
        D_80047DC0++;
        buffer = (buffer + 1) % 2;
    } while (result < 0);
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer;
    func_8001728C();
    if (*option != value) {
        *option = value;
    }
    return results.values[result];
}

// FUNCTION: BP.BIN:0x8008C3A4
PACKET *func_8008C3A4(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    int x = 0;
    int y = 0;
    SpriteTexture texture = D_800973EC;
    int frame = *state;
    int finished = 0;

    if (frame == 0) {
        func_80017074(17, 1);
    }
    if (frame < 0) {
        return packet;
    }
    frame -= 210;
    if (frame == 0) {
        func_80015B70(15, 200);
    }
    if (frame >= 0) {
        if (frame < 9) {
            x = (9 - frame) * -256 / 10;
            y = (9 - frame) * -240 / 10;
        } else {
            frame -= 9;
            if (frame < 3) {
                y = ((1 - frame) * (1 - frame) - 4) * 2;
                x = y;
            } else {
                frame -= 3;
                if (frame <= 0) {
                    y = ((-frame) * (-frame) - 1) * 2;
                    x = y;
                } else {
                    finished = 1;
                    paused = 1;
                }
            }
        }
        if (frame >= 0 && *state >= 0) {
            packet = func_8008C670(tag, packet, x, y, -160, -120, -1, D_80047DC0);
            packet = func_8001DE20(tag, packet, x, y, -160, -120);
        }
    }
    if (*state < 15) {
        int bounce;
        packet = (PACKET *)func_8007A108((unsigned long *)tag, (POLY_FT4 *)packet, 0,
                                          (bounce = 13 - *state, -bounce * bounce - 28),
                                          &texture, (15 - *state) * 368 + 4096, 0);
    } else {
        packet = (PACKET *)func_8007A108((unsigned long *)tag, (POLY_FT4 *)packet, 0, -32,
                                          &texture, 4096, 0);
    }
    if (finished) {
        *state = -2;
    } else if (paused == 0) {
        ++*state;
        D_80047DC0 += 2;
    }
    return packet;
}

// FUNCTION: BP.BIN:0x8008C670
PACKET *func_8008C670(GsOT_TAG *tag, PACKET *packet, int x, int y,
                     int offset_x, int offset_y, int mode, int phase)
{
    int vertical_offset = offset_y;
    int selection = mode;
    int animation_phase = phase;
    BpMenuTextures textures = D_800973F8;
    int draw_y = 48;
    SpriteTexture *texture = textures.entries;

    SpriteTexture *start = texture;
    int draw_x = offset_x + 240;

draw_texture:
    {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                   func_80012950)((unsigned long *)tag, (SPRT *)packet,
                   draw_x, y + draw_y + vertical_offset, texture, 128);
        packet = (PACKET *)func_80012B6C((unsigned long *)tag, (DR_TPAGE *)packet,
                                       texture->tpage);
        if ((int)texture == selection * 10 + (int)start) {
            int pulse;
            int y_offset;
            packet = (PACKET *)func_800891D0((unsigned long *)tag, (SPRT_16 *)packet,
                                             texture->w / 2 + draw_x,
                                             draw_y + texture->h / 2 + (y_offset = vertical_offset - 8),
                                             texture->w - (pulse = (animation_phase % 16) / 2 - 22));
        }
        {
            int next_y = draw_y + 16;
            int height = texture->h;
            ++texture;
            draw_y = next_y + height;
        }
    }
    if ((int)texture < (int)(start + 3)) {
        goto draw_texture;
    }
    return packet;
}

// FUNCTION: BP.BIN:0x8008D664
unsigned int func_8008D664(int mode, int value)
{
    RenderBuffer buffers[2];
    u_long ordering_tables[2][3];
    unsigned short offset[2];
    int saved_value = value;
    int finished = 0;
    unsigned int frame;
    unsigned int buttons;
    unsigned int previous;
    unsigned int pressed;
    unsigned int address_mask;
    unsigned int length_mask;
    int index;
    RenderBuffer *buffer;
    DR_OFFSET *packet;
    void *cursor;

    func_80015B70(0x12, 0x80);
    func_80012868(buffers, 0x2000);
    *(u_long **)buffers[0].unknown_70 = ordering_tables[0];
    *(u_long **)buffers[1].unknown_70 = ordering_tables[1];
    GsSetProjection(0x200);
    frame = 0;
    index = D_8004534C;
    buttons = -1;
    address_mask = 0xffffff;
    length_mask = 0xff000000;
    do {
        previous = buttons;
        buttons = func_8001B320(0, 0);
        pressed = buttons ^ (previous & buttons);
        if ((pressed & 0x70) != 0 || frame > 300) {
            finished = -1;
        }
        buffer = &buffers[index];
        *(void **)buffer->unknown_78 = buffer->allocation;
        ClearOTag(*(u_long **)buffer->unknown_70, 3);
        cursor = func_8008D888(*(u_long **)buffer->unknown_70 + 2,
                               *(void **)buffer->unknown_78, saved_value, mode, frame);
        *(void **)buffer->unknown_78 = (unsigned char *)cursor + sizeof(DR_OFFSET);
        packet = cursor;
        offset[0] = 160;
        if (index != 0) {
            offset[1] = 120;
        } else {
            offset[1] = 376;
        }
        SetDrawOffset(packet, offset);
        packet->tag = (packet->tag & length_mask) |
            (**(u_long **)buffer->unknown_70 & address_mask);
        **(u_long **)buffer->unknown_70 =
            (**(u_long **)buffer->unknown_70 & length_mask) |
            ((unsigned int)packet & address_mask);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        frame++;
        DrawOTag(*(u_long **)buffer->unknown_70);
        D_80047DC0++;
        index = (index + 1) % 2;
    } while (finished >= 0);
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = index;
    return frame;
}

// FUNCTION: BP.BIN:0x8008D888
DR_OFFSET *func_8008D888(u_long *ordering_table, void *cursor,
                        int value, int mode, unsigned int frame)
{
    BpResultBarLimits limits = D_8009744C;
    CVECTOR colors[6];
    SVECTOR rotation;
    SPRT *sprite;
    DR_TPAGE *page;
    unsigned short index;
    unsigned short width;
    u_long command;
    u_long tag;

    rotation.vx = 0;
    rotation.vz = 0;

    colors[0].r = 0x40;
    colors[1].r = 0;
    colors[0].g = 0x7f;
    colors[1].g = 0;
    colors[0].b = 0x7f;
    colors[1].b = 0x7f;

    colors[2].r = 0x60;
    colors[3].r = 0;
    colors[2].g = 0x7f;
    colors[3].g = 0x7f;
    colors[2].b = 0x60;
    colors[3].b = 0;

    colors[4].r = 0xc0;
    colors[5].r = 0x7f;
    colors[4].g = 0x40;
    colors[5].g = 0;
    colors[4].b = 0x40;
    colors[5].b = 0;

    rotation.vy = frame * 48;
    sprite = (SPRT *)func_8008E598(ordering_table, cursor, (u_long *)value,
                                  &rotation, (short)mode);
    sprite = func_8008DB48(ordering_table, sprite);
    sprite = func_8008DC20(ordering_table, sprite, mode);
    cursor = func_8008DF44(ordering_table, sprite);

    for (index = 0; index < 3; index++) {
        width = (unsigned short)frame * 3 / 2;
        if (width > limits.entries[mode][index] * 9) {
            width = limits.entries[mode][index] * 9;
        }
        cursor = func_8008E114(ordering_table, cursor, 220,
                              (short)(index * 46 + 112), (short)width, &colors[index * 2]);
    }

    page = cursor;
    cursor = page + 1;
    ((PrimitiveTag *)page)->length = 1;
    if (GetGraphType() == 1 || GetGraphType() == 2) {
        command = 0xe1001000 | (GetTPage(0, 1, 320, 0) & 0x27ff);
    } else {
        command = 0xe1000400 | (GetTPage(0, 1, 320, 0) & 0x9ff);
    }
    tag = page->tag;
    page->code[0] = command;
    page->tag = (tag & 0xff000000) | (*ordering_table & 0xffffff);
    *ordering_table = (*ordering_table & 0xff000000) | ((unsigned int)page & 0xffffff);
    return cursor;
}

// FUNCTION: BP.BIN:0x8008DB48
SPRT *func_8008DB48(u_long *ordering_table, SPRT *cursor)
{
    SPRT *sprite = cursor++;

    ((u_char *)&sprite->tag)[3] = 4;
    sprite->code = 0x64;
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = GetClut(0x3A0, 0x1D2);
    sprite->v0 = 0x48;
    sprite->x0 = -0x60;
    sprite->y0 = -0x68;
    sprite->w = 0xC0;
    sprite->u0 = 0;
    sprite->h = 0x18;
    sprite->tag = (sprite->tag & 0xFF000000) | (*ordering_table & 0xFFFFFF);
    *ordering_table = (*ordering_table & 0xFF000000) |
                      ((u_long)sprite & 0xFFFFFF);
    return cursor;
}

// FUNCTION: BP.BIN:0x8008DC20
SPRT *func_8008DC20(u_long *ordering_table, SPRT *cursor, int selection)
{
    short clut_x[8];
    short clut_y[8];
    short texture_u[8];
    short texture_v[8];
    short x[8];
    short y[8];
    short width[8];
    short height[8];
    short i;
    SPRT *sprite;

    texture_u[0] = 0;
    texture_v[0] = 136;
    clut_x[0] = 960;
    clut_y[0] = 466;
    x[0] = -128;
    y[0] = -72;
    width[0] = 72;
    height[0] = 16;
    texture_u[1] = 72;
    texture_v[1] = 136;
    clut_x[1] = 960;
    clut_y[1] = 466;
    x[1] = 72;
    y[1] = -72;
    width[1] = 56;
    height[1] = 16;
    texture_u[2] = 128;
    texture_v[2] = 96;
    clut_x[2] = 976;
    clut_y[2] = 466;
    x[2] = -56;
    y[2] = -72;
    width[2] = 128;
    height[2] = 16;
    texture_u[3] = 128;
    texture_v[3] = 112;
    clut_x[3] = 992;
    clut_y[3] = 466;
    x[3] = -52;
    y[3] = -72;
    width[3] = 120;
    height[3] = 16;
    texture_u[4] = 128;
    texture_v[4] = 128;
    clut_x[4] = 1008;
    clut_y[4] = 466;
    x[4] = -44;
    y[4] = -72;
    width[4] = 104;
    height[4] = 16;

    for (i = 0; i < 2;) {
        sprite = cursor++;
        ((u_char *)&sprite->tag)[3] = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x80;
        sprite->g0 = 0x80;
        sprite->b0 = 0x80;
        sprite->clut = GetClut(clut_x[i], clut_y[i]);
        sprite->u0 = texture_u[i];
        sprite->v0 = texture_v[i];
        sprite->x0 = x[i];
        sprite->y0 = y[i];
        sprite->w = width[i];
        sprite->h = height[i];
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (u_long)sprite;
        i++;
    }
    sprite = cursor++;
    ((u_char *)&sprite->tag)[3] = 4;
    sprite->code = 0x64;
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = GetClut(clut_x[selection + 2], clut_y[selection + 2]);
    sprite->u0 = texture_u[selection + 2];
    sprite->v0 = texture_v[selection + 2];
    sprite->x0 = x[selection + 2];
    sprite->y0 = y[selection + 2];
    sprite->w = width[selection + 2];
    sprite->h = height[selection + 2];
    sprite->tag = (sprite->tag & 0xFF000000) | (*ordering_table & 0xFFFFFF);
    *ordering_table = (*ordering_table & 0xFF000000) |
                      ((u_long)sprite & 0xFFFFFF);
    return cursor;
}

// FUNCTION: BP.BIN:0x8008DF44
SPRT *func_8008DF44(u_long *ordering_table, SPRT *cursor)
{
    short clut_x[4];
    short clut_y[4];
    short texture_u[4];
    short texture_v[4];
    short x[4];
    short y[4];
    short width[4];
    short height[4];
    short i;
    SPRT *sprite;

    texture_u[0] = 0;
    texture_v[0] = 164;
    clut_x[0] = 800;
    clut_y[0] = 467;
    x[0] = 60;
    y[0] = -8;
    width[0] = 80;
    height[0] = 12;
    texture_u[1] = 40;
    texture_v[1] = 152;
    clut_x[1] = 800;
    clut_y[1] = 467;
    x[1] = 60;
    y[1] = 38;
    width[1] = 80;
    height[1] = 12;
    texture_u[2] = 80;
    texture_v[2] = 164;
    clut_x[2] = 800;
    clut_y[2] = 467;
    x[2] = 60;
    y[2] = 84;
    width[2] = 80;
    height[2] = 12;

    for (i = 0; i < 3;) {
        sprite = cursor++;
        ((u_char *)&sprite->tag)[3] = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x80;
        sprite->g0 = 0x80;
        sprite->b0 = 0x80;
        sprite->clut = GetClut(clut_x[i], clut_y[i]);
        sprite->u0 = texture_u[i];
        sprite->v0 = texture_v[i];
        sprite->x0 = x[i];
        sprite->y0 = y[i];
        sprite->w = width[i];
        sprite->h = height[i];
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (u_long)sprite;
        i++;
    }
    return cursor;
}

// FUNCTION: BP.BIN:0x8008E114
void *func_8008E114(u_long *ordering_table, void *cursor, short x, short y,
                    short width, CVECTOR *colors)
{
    BpBarHeights heights = D_80097460;
    short remaining;
    short red_step, green_step, blue_step;
    short i;
    short stride = 1, right = 1, left = 0;
    POLY_F4 *quad;

    red_step = (colors[1].r - colors[0].r) / 10;
    green_step = (colors[1].g - colors[0].g) / 10;
    blue_step = (colors[1].b - colors[0].b) / 10;
    for (i = 0; i < (short)(width / 9); i++) {
        quad = cursor;
        cursor = quad + 1;
        ((u_char *)&quad->tag)[3] = 5;
        quad->code = 0x2a;
        quad->r0 = colors[0].r + i * red_step;
        quad->g0 = colors[0].g + i * green_step;
        quad->b0 = colors[0].b + i * blue_step;
        quad->x0 = x + (left * 8 - 160) + i * stride * 9;
        quad->y0 = y - (heights.values[i] + 120);
        quad->x1 = x + (short)(right * 8 - 160) + i * stride * 9;
        quad->y1 = y - (heights.values[i] + 120);
        quad->x2 = x + (left * 8 - 160) + i * stride * 9;
        quad->y2 = y - 120;
        quad->x3 = x + (short)(right * 8 - 160) + i * stride * 9;
        quad->y3 = y - 120;
        ((PrimitiveTag *)quad)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (u_long)quad;
    }
    remaining = width % 9;
    i = width / 9;
    if (remaining != 0) {
        quad = cursor;
        cursor = quad + 1;
        ((u_char *)&quad->tag)[3] = 5;
        quad->code = 0x2a;
        quad->r0 = colors[0].r + i * red_step;
        quad->g0 = colors[0].g + i * green_step;
        quad->b0 = colors[0].b + i * blue_step;
        quad->x0 = x + (short)(left * remaining - 160) + i * stride * 9;
        quad->y0 = y - (heights.values[i] + 120);
        quad->x1 = x + (short)(right * remaining - 160) + i * stride * 9;
        quad->y1 = y - (heights.values[i] + 120);
        quad->x2 = x + (short)(left * remaining - 160) + i * stride * 9;
        quad->y2 = y - 120;
        quad->x3 = x + (short)(right * remaining - 160) + i * stride * 9;
        quad->y3 = y - 120;
        ((PrimitiveTag *)quad)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (u_long)quad;
    }
    return cursor;
}

// FUNCTION: BP.BIN:0x8008E598
POLY_FT4 *func_8008E598(u_long *ordering_table, POLY_FT4 *cursor,
                       u_long *model, SVECTOR *rotation, short variant)
{
    TMD_PRIM primitive;
    MATRIX matrix;
    VECTOR translation;
    SVECTOR view_rotation;
    SVECTOR v0, v1, v2, v3;
    long flag;
    long p;
    long depth;
    short i;
    short count;
    POLY_FT4 *packet;

    view_rotation.vx = 0;
    view_rotation.vy = 0;
    view_rotation.vz = 0x100;
    count = OpenTMD(model, 0);
    if (count > 20) count = 20;
    for (i = 0; i < count; i++) {
        if (ReadTMD(&primitive) == 0) break;
        packet = cursor++;
        ((u_char *)&packet->tag)[3] = 9;
        packet->code = 0x2c;
        packet->r0 = 0x80;
        packet->g0 = 0x80;
        packet->b0 = 0x80;
        packet->tpage = GetTPage(1, 0, 0x180, 0);
        packet->clut = GetClut(0x300, variant + 0x1d6);
        packet->u0 = primitive.u0;
        packet->v0 = primitive.sdk_unnamed_2 + variant * 64;
        packet->u1 = primitive.u1;
        packet->v1 = primitive.sdk_unnamed_3 + variant * 64;
        packet->u2 = primitive.u2;
        packet->v2 = primitive.v2 + variant * 64;
        packet->u3 = primitive.u3;
        packet->v3 = primitive.v3 + variant * 64;
        translation.vx = 0;
        translation.vy = 0;
        translation.vz = 0;
        RotMatrix(rotation, &matrix);
        TransMatrix(&matrix, &translation);
        GsSetLsMatrix(&matrix);
        GsSetLightMatrix(&matrix);
        RotTransSV(&primitive.x0, &v0, &flag);
        RotTransSV(&primitive.x1, &v1, &flag);
        RotTransSV(&primitive.x2, &v2, &flag);
        RotTransSV(&primitive.x3, &v3, &flag);
        translation.vx = -0x280;
        translation.vy = 0x1e0;
        translation.vz = 0x1e00;
        RotMatrix(&view_rotation, &matrix);
        TransMatrix(&matrix, &translation);
        SetRotMatrix(&matrix);
        SetTransMatrix(&matrix);
        if (RotAverageNclip4(&v0, &v1, &v2, &v3,
                            (long *)&packet->x0, (long *)&packet->x1,
                            (long *)&packet->x2, (long *)&packet->x3,
                            &p, &depth, &flag) > 0 && depth > 0) {
            packet->tag = (packet->tag & 0xff000000) | (*ordering_table & 0xffffff);
            *ordering_table = (*ordering_table & 0xff000000) | ((u_long)packet & 0xffffff);
        }
    }
    return cursor;
}

// FUNCTION: BP.BIN:0x8008E8D4
void func_8008E8D4(int radius, SVECTOR *rotation, SVECTOR *result)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result->vx = horizontal * rsin(rotation->vy) >> 12;
    result->vy = radius * rsin(rotation->vx) >> 12;
    result->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: BP.BIN:0x8008E97C
long func_8008E97C(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: BP.BIN:0x8008EA14
void func_8008EA14(unsigned char *source, BpKidHeader *dest, unsigned int sourceSize,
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

// FUNCTION: BP.BIN:0x8008EC18
unsigned int func_8008EC18(BpRelativeTableHeader *table)
{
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

// FUNCTION: BP.BIN:0x8008EC74
int func_8008EC74(BpKidHeader *source, unsigned char *output)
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

// FUNCTION: BP.BIN:0x80092DE4
void func_80092DE4(VECTOR *start, VECTOR *end, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start->vx + (end->vx - start->vx) * distance_start / total;
    out->vy = start->vy + (end->vy - start->vy) * distance_start / total;
    out->vz = start->vz + (end->vz - start->vz) * distance_start / total;
}

// FUNCTION: BP.BIN:0x8005BCE0
int func_8005BCE0(int mode, int end_frame)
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
    BpMenuEntry *event;
    int index;
    BpPlayer *player;
    BpPlayer **players;
    GsOT *draw_ot;
    unsigned char shade;
    BpNearbyPlayer *nearby;
    int value;
    short lap_count;
    short lap;
    /* Button edges, menu X, race time and course ID have disjoint lifetimes. */
    int scratch;
    int frame_or_time;
    short section;
    int state;
    unsigned int buttons2;
    BpPlayer *primary;
    void *table;
    int can_pause;
    int resume_state;
    int menu_result;
    int pause_controller;
    int previous_remaining;
    int idle_frames;
    unsigned short volume;
    int fade_step;
    int fade_start;

    buttons = 0;
    menu_result = -1;
    buttons2 = 0;
    pause_controller = -1;
    previous_remaining = 0;
    idle_frames = 0x96;
    {
        short expiry_frames[2] = { 0x96, 0x96 };

        fade_step = 5;
        volume = 0;
        fade_start = end_frame - 255 / fade_step;
        phase = end_frame;
        table = D_8009FA4C;
        primary = *(BpPlayer **)table;
        if (fade_start == end_frame) {
            fade_start = end_frame - 1;
        }
        D_8009D660 = mode;
        func_80015C8C(0x5ce, 0x100000, 0x21, 0);
        func_8007C22C(4, 0);
        table = D_8009FA20;
        D_80097A40 = *(int *)((unsigned char *)primary + 0xe08) + *(int *)table;
        /* These words also have a viewport-coordinate view during setup. */
        *(void **)&D_8009E93C = func_8001F1A0(120000);
        if (*(void **)&D_8009E93C != 0) {
            *(void **)&D_8009E940 = func_8001F1A0(120000);
        }
        func_8001BCB4(-1, 2);
        if (end_frame == 0) {
            D_8009D660 = 2;
        }
        if (D_8009D660 == 2) {
            state = 0;
            index = 0;

            do {
                player = D_8009FA4C[index];
                range = *(short *)((unsigned char *)player + 0xcae) + 1;
                *(unsigned short *)((unsigned char *)player + 0xcae) = range;
                ((unsigned int *)((unsigned char *)player + 0xe08))[(short)range] = 0;
                for (frame_or_time = 0; frame_or_time < 3; ++frame_or_time) {
                    *(unsigned int *)((unsigned char *)player + frame_or_time * 0x58 + 0x28) = 0;
                }
                ++index;
            } while (index < 1);
        } else {
            state = 3;
            if (D_8009D660 != 8) {
                func_8005F964(primary, 5);
            }
            func_800718A4(primary, 0, 3);
            index = 0;

            do {
                player = D_8009FA4C[index];
                for (frame_or_time = 0; frame_or_time < 3; ++frame_or_time) {
                    *(unsigned int *)((unsigned char *)player + frame_or_time * 0x58 + 0x28) = 0;
                }
                ++index;
            } while (index < 1);
            fade_step = 0xff / (phase - fade_start);
        }
        ((short *)D_8009D674)[1] = *(short *)D_8009D674;
        can_pause = -(unsigned int)(state != 3);

        resume_state = state;
        if (-1 < D_8009FC94[0xb]) {
            func_80017074((int)D_8009FC94[0xb], 2);
        }
        /* Run frames until an exit request is posted. */
        while (!D_8009D664) {
            {
                GsOT *ot;
                int buffer;
                input_work = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(((PACKET **)&D_8009E93C)[buffer]);
                ot = &D_8009E900[buffer];
                do {
                    (&D_8009FC44)[input_work] = &ot[input_work * 2];
                    ClearOTagR((u_long *)ot[input_work * 2].org, 0x800);
                    input_work++;
                } while ((int)input_work < 1);
            }
            previous_buttons = buttons;
            buttons = func_80073EB8();
            input_work = func_80073F6C(buttons);
            previous_buttons2 = buttons2;
            buttons2 = input_work;

            /* Modes 6 to 8 read the recorded input for the current frame. */
            if (D_8009D660 < 9) {
                index = 0;
                if (D_8009D660 <= 5)
                    goto use_controller;

                do {
                    player = D_8009FA4C[index];
                    frame_or_time = *(int *)((unsigned char *)player + 0xcb4);

                    ++index;
                    *(unsigned int *)((unsigned char *)player + 0x28) = (unsigned int)*(
                        unsigned short *)(frame_or_time * 2 + (unsigned char *)player + 0xe18);
                } while (index < 1);
            } else {
                index = 0;
            use_controller:
                players = D_8009FA4C;
                do {
                    player = *players;
                    if ((index == 0) || (*(int *)((unsigned char *)player + 0xcbc) == 0)) {
                        *(unsigned int *)((unsigned char *)player + 0x28) = buttons;
                    } else {
                        frame_or_time = *(int *)((unsigned char *)player + 0xcb4);
                        *(unsigned int *)((unsigned char *)player + 0x28) = (unsigned int)*(
                            unsigned short *)(frame_or_time * 2 + (unsigned char *)player + 0xe18);
                    }
                    ++players;
                    ++index;
                } while (index < 1);
            }

            draw_ot = D_8009FC44;
            if (D_8009FCC8 != 0) {
                D_8009E95C.r0 = D_8009FCC8;
                D_8009E95C.g0 = D_8009FCC8;
                D_8009E95C.b0 = D_8009FCC8;
                *(TILE *)D_80058ACC = D_8009E95C;
                ((GsOT_TAG *)D_80058ACC)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_8009456C(&draw_ot->org[3], &D_8009E97C);
            }
            draw_ot = D_8009FC44;
            shade = *(unsigned char *)((unsigned char *)primary + 0x7ac);
            if (shade != 0) {
                D_8009E95C.r0 = shade;
                D_8009E95C.g0 = shade;
                D_8009E95C.b0 = shade;
                *(TILE *)D_80058ACC = D_8009E95C;
                ((GsOT_TAG *)D_80058ACC)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_8009456C(&draw_ot->org[3], &D_8009E97C);
            }
            if (D_8009D660 == 2) {
                if ((buttons & 0x20) != 0) {
                    if ((D_8009FC88->effect_volume != 0) &&
                        (((buttons ^ previous_buttons) & buttons & 1) != 0)) {
                        D_8009FC5C = -(unsigned int)(D_8009FC5C == 0);
                    }
                    if ((D_8009FC88->cd_volume != 0) &&
                        (((buttons ^ previous_buttons) & buttons & 2) != 0)) {
                        D_8009E94C = -(unsigned short)(D_8009E94C != -1);
                    }
                }
            } else {
                index = 0;
                if (D_8009FCC8 == 0) {
                    if (D_8009D660 == 8) {
                        index = -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x8f0) != 0);
                    } else if ((((buttons ^ previous_buttons) & buttons & 0x800) != 0) ||
                               (((buttons2 ^ previous_buttons2) & buttons2 & 0x800) != 0)) {
                        index = -1;
                    }
                }
                if (index == -1) {
                    fade_start = *(int *)((unsigned char *)primary + 0xcb4);
                    phase = fade_start + 0xff / fade_step;
                    if (*(short *)((unsigned char *)primary + 0xcca) < phase) {
                        fade_step = 0xff / (*(short *)((unsigned char *)primary + 0xcca) - fade_start);
                    }
                }
                if (fade_start <= *(int *)((unsigned char *)primary + 0xcb4)) {
                    if (*(int *)((unsigned char *)primary + 0xcb4) == fade_start) {
                        func_8001742C(4);
                    }
                    limit = D_8009FCC8 + fade_step;
                    limit = limit > 0xff ? 0xff : limit;
                    D_8009FCC8 = (unsigned char)limit;
                    if (limit == 0xff) {
                        D_8009D664 = 3;
                    }
                }
            }
            if (((D_8009FE64 != 0) && (state == 0)) && (*(short *)D_8009D674 != 3)) {
                state = 2;
                resume_state = 0;
                menu_result = -1;
                pause_controller = -1;
                func_8005F714();
            }
            scratch = (buttons ^ previous_buttons) & buttons;
            if ((scratch & D_8009D63C) != 0) {
                D_8009D65C = -(unsigned int)(D_8009D65C == 0);
            }
            switch (state) {
            case 0:
            case 3:
                /* Advance each player while preserving temporary control flags. */
                if ((can_pause != 0) && (*(short *)D_8009D674 != 3)) {
                    if (((buttons ^ previous_buttons) & buttons & 0x800) != 0) {
                        resume_state = state;
                        state = 2;
                        menu_result = -1;
                        pause_controller =
                            -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x800) != 0);
                    }
                    if (state - 1U < 2) {
                        func_80016860(0x16, 0x80);
                        func_8005F714();
                    }
                }
                for (index = 0; index < 1; ++index) {
                    player = D_8009FA4C[index];
                    control = *(BpViewState **)((unsigned char *)player + 0x6d8);
                    if (index != 0) {
                        frame_or_time = D_8009FC74;
                        D_8009FC74 = 0;
                    }
                    input_work = *(unsigned short *)((unsigned char *)player + 0x4910);
                    switch (control->state) {
                    case 3:
                        *(unsigned short *)((unsigned char *)player + 0x4910) = 0;
                        func_80073600(player, 0);
                        control->unknown_06 = -1;
                        break;
                    case 4:
                        if (*(signed char *)((unsigned char *)player + 0x4916) > 0)
                            goto normal_motion;
                        *(unsigned short *)((unsigned char *)player + 0x4910) = 0;
                        func_80073B2C(player, 0, 0xffffffff);
                        break;
                    default:
                    normal_motion:
                        if (control->unknown_06 != 0) {
                            func_8005F964(player, (int)control->unknown_02);
                            control->unknown_06 = 0;
                        }
                        control->unknown_02 = control->state;
                        func_80064F38(player, 0, 0);
                        if (*(short *)((unsigned char *)player + 0x48b8) != 0) {
                            func_800734C0(player, 0x3c, (VECTOR *)((unsigned char *)player + 0x2c));
                        }
                    }
                    if (index != 0) {
                        D_8009FC74 = frame_or_time;
                    }
                    *(unsigned short *)((unsigned char *)player + 0x4910) = input_work;
                    *(short *)((unsigned char *)player + 0x1da) =
                        (short)(((int)*(short *)((unsigned char *)player + 0x1da) << 0x14) >> 0x14);
                    *(short *)((unsigned char *)player + 0xca8) =
                        (short)(((int)*(short *)((unsigned char *)player + 0xca8) << 0x14) >> 0x14);
                }
                break;
            case 1:
                if (((scratch & 0x800) != 0) ||
                    (((buttons2 ^ previous_buttons2) & buttons2 & 0x800) != 0)) {
                    state = resume_state;
                    func_8005F74C();
                    pause_controller = -1;
                }
                pressed = (buttons ^ previous_buttons) & buttons & 0x100;
                if ((pressed != 0) || (((buttons2 ^ previous_buttons2) & buttons2 & 0x100) != 0)) {
                    state = 2;
                    pause_controller = -(unsigned int)(pressed != 0);
                }
                break;
            case 2:
                func_80093A40(D_8009FC6C, 0, 0x80, 0x80, 0x80);
                func_80093718(D_8009FC44->org + 3, D_8009FC6C, D_80095908, 0xffffffff, 0xd, 0);
                if (pause_controller == -1) {
                    scratch = (unsigned short)D_800958CC;
                    menu_result = func_80072BA0(D_8009FC44, D_8009FEA0, 6, (short)scratch, D_800958CE,
                                                buttons, previous_buttons);
                } else if (pause_controller == 0) {
                    scratch = (unsigned short)D_800958CC;
                    menu_result = func_80072BA0(0, D_8009FEA0, 6, (short)scratch, D_800958CE, buttons2,
                                                previous_buttons2);
                }
                switch (menu_result) {
                case 3:
                    D_8009D664 = 1;
                    break;
                case 5:
                    D_8009D664 = 3;
                    break;
                case 4:
                    D_8009D664 = 2;
                    break;
                case -2:
                case 0:
                case 1:
                case 2:
                default:
                    func_80072680();
                    state = resume_state;
                    menu_result = -1;
                    pause_controller = -1;
                    func_8005F74C();
                    break;
                case -1:
                    break;
                }
                break;
            }

            func_8005F024(D_8009D660, 0);
            index = 0;
            func_8005E700(primary, *(unsigned int *)((unsigned char *)primary + 0x1e0));
            func_8005EA24();

            /* The nearby table omits the current player. */

            do {
                player = D_8009FA4C[index];
                frame_or_time = 0;
                do {
                    limit = 0x1e;
                    if (index != frame_or_time) {
                        input_work = index < frame_or_time ? frame_or_time - 1 : frame_or_time;
                        nearby = (BpNearbyPlayer *)((unsigned char *)player +
                                                    (0x7fc + (short)input_work * 8));
                        value = *(short *)((unsigned char *)player + 0x94);
                        if (value == *(short *)((unsigned char *)D_8009FA4C[frame_or_time] + 0x94)) {
                            limit = 3;
                            nearby->player = (short)frame_or_time;
                        } else if (value ==
                                   *(short *)((unsigned char *)D_8009FA4C[frame_or_time] + 0x94) + 1) {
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

            switch (D_8009D660) {
            case 2:
                limit = (((*(int *)((unsigned char *)primary + 0x48f0) * 0x24) / 10) * 0x11) / 0xb;
                if (limit < *(int *)((unsigned char *)primary + 0x6fc) >> 1) {
                    if ((state == resume_state) &&
                        (*(short *)(*(int *)((unsigned char *)primary + 0x4918) + 100) < 1)) {
                        --idle_frames;
                    }
                } else {
                    idle_frames = 0x96;
                }
                if (idle_frames == 0) {
                    func_80068B10(0x10);
                    idle_frames = 0x96;
                }
                if (-1 < D_8009D668) {
                    D_80097A40 = func_8005F5BC(D_80097A40, D_8009D668 * 0x21);
                }
                limit = 1;
                for (index = 0; index < limit; ++index) {
                    player = D_8009FA4C[index];
                    lap_count = *(short *)((unsigned char *)player + 0xcae);
                    if (lap_count > 0) {
                        lap = lap_count;
                        scratch = D_80097A40;
                        if (lap_count > 3)
                            lap = 3;
                        frame_or_time =
                            scratch - *(int *)((int)lap * 4 + (unsigned char *)player + 0xe08);
                        if (frame_or_time >= 0) {
                            *(int *)((unsigned char *)player + 0x800) = frame_or_time;
                            if ((frame_or_time / 1000 == 10) && (previous_remaining / 1000 != 10)) {
                                func_80068B10(0x11);
                            }
                            expiry_frames[index] = 0x1e;
                        } else {
                            if (state == resume_state) {
                                control = *(BpViewState **)((unsigned char *)player + 0x6d8);
                                if (1U < (unsigned int)((unsigned short)control->state - 3)) {
                                    if (expiry_frames[index] > 0) {
                                        *(int *)((unsigned char *)player + 0x48e0) =
                                            *(int *)((unsigned char *)player + 0x48e0) / 2;
                                        *(int *)((unsigned char *)player + 0x48e8) =
                                            *(int *)((unsigned char *)player + 0x48e8) / 2;
                                    } else {
                                        D_8009D664 = 4;
                                    }
                                }
                                --expiry_frames[index];
                            }
                            *(unsigned int *)((unsigned char *)player + 0x800) = 0;
                        }
                        if (index == limit - 1) {
                            previous_remaining = frame_or_time;
                        }
                    }
                }
                index = 0;
                do {
                    event = (BpMenuEntry *)(index * sizeof(*event) + (unsigned int)D_8009E950);
                    if (event->enabled) {
                        section = *(short *)((unsigned char *)primary + 0x94);
                        if (section == event->value &&
                            *(short *)((unsigned char *)primary + 0xec) != section) {
                            /* After input handling, reuse the previous button word for the sound ID. */
                            previous_buttons = (unsigned short)event->unknown;
                            event->enabled = 0;
                            if ((short)previous_buttons != 4)
                                func_80068B10((short)previous_buttons);
                        }
                    }
                    index++;
                } while (index < 10);
                scratch = D_8009FC94[10];
                index = *(short *)((unsigned char *)primary + 0x3c);
                if (scratch == 2 || scratch == 9) {
                    if (index >= *(short *)((int)D_80097940 + scratch * 4) &&
                        index <= *(short *)((int)D_80097942 + scratch * 4)) {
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
                if (end_frame <= *(int *)((unsigned char *)primary + 0xcb4)) {
                    D_8009D664 = 3;
                    goto mode_done;
                }
                break;
            case 8:
                if (end_frame <= *(int *)((unsigned char *)primary + 0xcb4)) {
                    D_8009D664 = 3;
                }
                func_80093A40(D_8009FC6C, 0, 0x40, 0x40, 0x80);
                func_80093A40(D_8009FC6C, 0, 0x80, 0x80, 0x80);
                if ((*(unsigned int *)((unsigned char *)primary + 0xcb4) & 0x30) != 0) {
                    func_80093A40(D_8009FC6C, 0, 0x40, 0x40, 0x80);
                    func_80074A88(D_8009FC44);
                    func_80093718(D_8009FC44->org + 3, D_8009FC6C, D_80095910, 0xffffffff, 0xe, 0);
                    func_80093A40(D_8009FC6C, 0, 0x80, 0x80, 0x80);
                }
            default:
            mode_done:
                break;
            }

            func_8005D1AC(state, resume_state, -1);
            index = -1;
            if (*(short *)(*(int *)((unsigned char *)primary + 0x4918) + 0x66) == 0) {
                D_8009D664 = 5;
            }
            if (D_8005AB5C == index) {
                D_8009D664 = 3;
                func_8001E414();
            }
        }

        if (D_8009D660 == 6) {
            D_8009D664 = 8;
        }
        func_8001742C(4);
        SpuSetKey(0, 0x1880ff);
        switch (D_8009D664) {
        case 5:
            *(short *)((unsigned char *)primary + 0xcca) =
                (short)*(unsigned int *)((unsigned char *)primary + 0xcb4);
            result = func_800720D8(primary, 0);
            break;
        case 4:
        case 6:
        case 7:
            func_8007C358(0);
            func_800724E0(primary, 0, 0);
            do {
                GsOT *ot;
                int buffer;
                previous_buttons = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(((PACKET **)&D_8009E93C)[buffer]);
                ot = &D_8009E900[buffer];
                do {
                    (&D_8009FC44)[previous_buttons] = &ot[previous_buttons * 2];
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
        if (D_8009D660 == 2) {
            func_800733BC((BpRunScore *)((unsigned char *)*(void **)((unsigned char *)primary + 0x848) +
                                         *(short *)((unsigned char *)primary + 0x882) * 0x34));
        }
        DrawSync(0);
        func_8001F378(*(void **)&D_8009E93C);
        func_8001F378(*(void **)&D_8009E940);
        func_8001728C();
        SpuSetKey(0, 0x7f0000);
        if (D_8009D664 == 5) {
            index = 0;

            do {
                BpPlayer *finished = D_8009FA4C[index];
                index++;
                *(short *)((unsigned char *)finished + 0xccc) =
                    (short)*(unsigned int *)((unsigned char *)finished + 0xcb4);
            } while (index < 1);
        }
        if (result == -1) {
            result = func_8005F6C0(primary);
        }
        func_8001728C();
        func_80015F98();
        SpuSetKey(0, 0x7f80ff);
        return (int)result;
    }
}

// FUNCTION: BP.BIN:0x8005E81C
void func_8005E81C(GsOT *ot, BpPlayer *player, int first, int second)
{
    int different = -(first != second);
    int *render = (int *)((unsigned char *)player + 0x7C8);
    int *motion = (int *)((unsigned char *)player + 0x734);
    unsigned short flags = *(unsigned short *)((unsigned char *)player + 0x76C);
    BpViewState *view = *(BpViewState **)((unsigned char *)player + 0x6D8);
    int value;
    int display_value;

    /* The two single-pass blocks preserve the saved-register allocation. */
    if (view->state == 1 || *(int *)(D_8009FC94 + 12) == 6) {
        do {
            *(short *)((unsigned char *)player + 0x7BA) =
                func_800699B4(ot, *(short *)((unsigned char *)player + 0x7C0),
                              *(short *)((unsigned char *)player + 0x7BA), 0, 0);
        } while (0);
    } else {
        *(short *)((unsigned char *)player + 0x7BA) = 200;
    }

    do {
        if (second != 3) {
            value = motion[7];
            if (value != 0) {
                display_value = value * 180;
                if (display_value < 0) display_value = -display_value;
                func_8006ACC0(ot, render + 15, different, display_value, render[16]);
            }

            display_value = -1;
            func_8006A95C(ot, (int *)((unsigned char *)player + 0xE08),
                          *(short *)((unsigned char *)player + 0xCAE),
                          *(int *)((unsigned char *)player + 0x848),
                          *(short *)((unsigned char *)player + 0x882),
                          0, 0, display_value, flags);
        }
    } while (0);
}

// FUNCTION: BP.BIN:0x8005EA24
void func_8005EA24(void)
{
    int values[3][1];
    int course = ((BpSelectionView *)D_8009FC94)->course;
    int i = 0;
    int j;
    int k;
    int entry;
    int rank;
    BpRenderEntry *origin;
    BpRenderEntry *target;

    do {
        values[0][i] = ((BpSurfacePlayer *)D_8009FA4C[i])->start;
        values[1][i] = i + 1;
        values[2][i] = func_8007BD9C(course,
            ((BpSurfacePlayer *)D_8009FA4C[i])->start);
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
                        origin = D_8009FA28 + entry;
                        do {
                            if (entry < origin->related[k]) {
                                entry = origin->related[k];
                            }
                            k++;
                        } while (k < 3);
                        target = D_8009FA28 + entry;
                        entry = ratan2(
                            ((BpSurfacePlayer *)D_8009FA4C[j])->position.vx -
                            ((BpSurfacePlayer *)D_8009FA4C[i])->position.vx,
                            ((BpSurfacePlayer *)D_8009FA4C[j])->position.vz -
                            ((BpSurfacePlayer *)D_8009FA4C[i])->position.vz) - ratan2(
                            *(int *)target->unknown_00 - *(int *)origin->unknown_00,
                            *(int *)(target->unknown_00 + 8) - *(int *)(origin->unknown_00 + 8));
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
        *(short *)((unsigned char *)D_8009FA4C[i] + 0x4914) = values[1][i];
        i++;
    } while (i < 1);
}

// FUNCTION: BP.BIN:0x8005DA14
void func_8005DA14(GsOT *ot, BpViewState *state, int *position,
                   int index, int previous, int depth, int limit,
                   int near_depth, int attribute_depth)
{
    BpSceneModelView *entry = (BpSceneModelView *)D_8009FA28 + index;
    int visit;
    int shift = 3;
    int found;
    MATRIX matrix;
    VECTOR direction;
    unsigned int secondary_mode;
    int near_object;
    int mode = D_8009FC94[10];
    unsigned int attributes, special_attributes;
    GsDOBJ2 *object;
    u_long *scratch;
    int related;

    for (found = 0; found < D_8009E944; found++) {
        if (D_8009E948[found] == index) break;
    }

    visit = found == D_8009E944;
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
            near_object = func_8005E594(0, &entry->objects[0].object->coord2->coord, &direction);
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = D_8009E944;
            D_8009E944++;
            D_8009E948[visit] = index;
            if (depth < 2) {
                GsScaleScreen(&D_8009D648);
                shift += D_80097578;
            } else {
                GsScaleScreen((SVECTOR *)&D_8009D650);
            }
            GsGetLs(entry->objects[0].object->coord2, &matrix);
            GsSetLsMatrix(&matrix);
            special_attributes = (D_8009FEC0 != 0) << 3;
            attributes = special_attributes;
            if (depth <= attribute_depth) {
                if (index == D_8009E9AC) special_attributes |= 0x400;
                else special_attributes |= 0x200;
                attributes |= 0x200;
            }

            near_object = depth < 2;
            secondary_mode = near_object;

            scratch = (u_long *)0x1F800000 + D_8009757C;
            do {
                object = entry->objects[1].object;
            } while (0);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                GsSortObject4(object, ot, shift, scratch);
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_8009757C;
            object = entry->objects[2].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 48;
                switch (near_object) {
                case 1: func_8008EDA4(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 48;
            }

            scratch = (u_long *)0x1F800000 + D_8009757C;
            object = entry->objects[3].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (near_object) {
                case 1: func_8008EDA4(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_8009757C;
            object = entry->objects[4].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 32;
                switch (near_object) {
                case 1: func_8008EDA4(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 32;
            }

            scratch = (u_long *)0x1F800000 + D_8009757C;
            object = entry->objects[5].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (secondary_mode) {
                case 1: func_8008EDA4(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_8009757C;
            object = entry->objects[0].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 24;
                switch (near_object) {
                case 1: func_8008EDA4(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 24;
            }

            func_8005E31C(ot, shift, mode, index);
        }
        entry->objects[0].object->coord2->coord.t[0] += position[0];
        entry->objects[0].object->coord2->coord.t[1] += position[1];
        entry->objects[0].object->coord2->coord.t[2] += position[2];
    }

    if (depth < limit - 1) {
        for (found = 0; found < 3; found++) {
            related = entry->linked_entries[found];
            if (related != previous && related != -1 && D_8009E944 < 20) {
                if (entry->linked_entries[2] == -1)
                    func_8005DA14(ot, state, position, related, index, depth + 1,
                                  limit, near_depth, attribute_depth);
                else
                    func_8005DA14(ot, state, position, related, index, depth + 1,
                                  limit - 1, near_depth, attribute_depth);
            }
        }
    }
}

// FUNCTION: BP.BIN:0x8005F158
void func_8005F158(void *player, void *rider, int reset, int placement)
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
        BpPlayerInit *state = player;
        BpRider *source = rider;
        int tuning_index;

        index = source->active;
        state->rider = source;
        table = D_8009FA28;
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
        /* The setup call here also supplies a mode in the low half of v0. */
        state->tuning_mode =
            ((int (*)(BpRiderTuning *, int))func_80064B84)(tuning, 0);
    }

    func_80063028(player);
    func_8005F7D8(&motion->state.motion, 0, 0, 0, 0, 0);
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
        BpPlayerInit *state = player;

        func_8005F570(&state->setup, rider, &state->progress);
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

        angle = (short)func_8007D318(((BpRider *)rider)->character, index,
                                      (short)maximum, &position, (short)D_80097BA4);
        position.vx -= *(int *)(entry->unknown_00);
        position.vy = 0;
        position.vz -= *(int *)(entry->unknown_00 + 8);

        speed = *(int *)(tuning->unknown_04 + 0x1C);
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

        func_80078DAC(((BpPlayer *)player)->effects);
        state = player;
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

        if (((BpRider *)rider)->option < 0) {
            BpStartPlayer *start = player;

            func_8006889C(start, ((BpRider *)rider)->active, (short)position.vx,
                          (short)position.vy, (short)position.vz);
            start->initial_surface = start->surface;
        } else {
            int direction = 1;
            int mode = ((BpPlayerInit *)player)->rider->variant;
            short remainder = mode % 2;

            if (remainder != 0)
                direction = -1;
            func_800633AC(player, D_8009FC94[10], direction);
        }
    }

    {
        BpPlayerInit *state = player;

        func_8006391C(player, state->reverse);
        state->heading = angle;
        state->speed = speed;
        state->velocity = velocity;
    }
}

// FUNCTION: BP.BIN:0x8005F5BC
unsigned int func_8005F5BC(unsigned int time, int elapsed)
{
    int i = 0;
    BpCheckpointView *player;
    int checkpoint;
    int previous;

    for (; i < 1; i++) {
        player = (BpCheckpointView *)D_8009FA4C[i];
        checkpoint = player->checkpoint;
        previous = player->previous_checkpoint;
        if (checkpoint < 4) {
            player->checkpoint_times[previous] = elapsed;
            if (player->mode == 1) {
                D_8009E998[previous] = elapsed;
            }
        }
        if (checkpoint >= 2 && previous < checkpoint) {
            previous = checkpoint < 4;
            if (previous) {
                player->timer = 0;
                player->state = 0;
                player->difference = elapsed
                    - player->checkpoint_times[checkpoint - 2]
                    - D_8009FA40->words[checkpoint - 2];
            }
            if (i == 0) {
                if (previous) {
                    player->checkpoint_times[checkpoint] = elapsed;
                    time += D_8009FA20[checkpoint - 1];
                } else {
                    D_8009D664 = 5;
                }
            }
        } else {
            if (player->state == 0) {
                player->state = -1;
            }
        }
    }
    return time;
}

// FUNCTION: BP.BIN:0x80060E6C
int func_80060E6C(BpPlayer *player, int different)
{
    BpCameraMotionState *state = (BpCameraMotionState *)((BpMotionPlayer *)player)->motion;
    int current = ((BpPlayerReset *)player)->value_0742;
    int previous = ((BpPlayerReset *)player)->value_0740;
    int mode = state->mode;
    int result = 0;
    BpCameraWork work;
    int animation;
    long speed;
    int steering;
    long angle;
    int pitch;
    int adjusted;

    if (((BpPosePlayer *)player)->pose->amount >= 0) {
        angle = 0;
        func_80060C44((BpPosePlayer *)player);
        goto set_view;
    }

    work.value = state->transition_timer;
    if (work.value >= 0) {
        work.value++;
        if (work.value < 4) {
            angle = 100;
            if (mode == 0) {
                state->height = work.value * angle / 4 + 250;
                state->view.vpz = work.value * 128;
                state->view.vrz = 0;
            } else {
                int remaining = 4 - work.value;

                state->height = remaining * angle / 4 + 250;
                state->view.vpz = remaining * 128;
                state->view.vrz = 0;
            }
            state->previous_height = state->height;
            mode = 1;
        } else {
            func_8005F964(player, mode);
            work.value = -1;
        }
        state->transition_timer = work.value;
    }

    animation = ((BpSamplePlayer *)player)->playback.animation.word_4e0;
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
        state->progress = 0;
        break;
    case 5:
        state->progress = 0;
        break;
    case 1:
        if (animation == 7) {
            pitch = ((BpPlayerReset *)player)->value_0caa;
            if (((BpMotionPlayer *)player)->reverse == 0) adjusted = pitch + 170;
            else adjusted = pitch - 170;
            ((BpPlayerReset *)player)->value_0caa = adjusted;
        } else if (animation == 8) {
            ((BpPlayerReset *)player)->value_0caa =
                ((BpPlayerCoordinates *)player)->secondary_pitch +
                ((BpPlayerReset *)player)->value_0caa -
                ((((BpPlayerCoordinates *)player)->secondary_pitch +
                  ((BpPlayerReset *)player)->value_0caa) >> 2);
        } else {
            ((BpPlayerReset *)player)->value_0caa =
                ((BpPlayerCoordinates *)player)->secondary_pitch;
        }
        /* Use the signed 12-bit camera pitch only for the motion update. */
        work.value = ((BpPlayerCoordinates *)player)->secondary_pitch;
        ((BpPlayerReset *)player)->value_0caa =
            (int)((unsigned int)((BpPlayerReset *)player)->value_0caa << 20) >> 20;
        ((BpPlayerCoordinates *)player)->secondary_pitch =
            ((BpPlayerReset *)player)->value_0caa;
        state->progress = func_8005FE38((BpMotionPlayer *)player, state->progress, different);
        ((BpPlayerCoordinates *)player)->secondary_pitch = work.value;
        break;
    case 0:
        angle = ((BpPlayerInit *)player)->velocity.vx >> 6;
        work.value = angle * angle;
        angle = ((BpPlayerInit *)player)->velocity.vz >> 6;
        speed = SquareRoot12(work.value + angle * angle);
        func_80060464((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, different);
        state->progress = 0;
        break;
    case 6:
        angle = ((BpPlayerInit *)player)->velocity.vx >> 6;
        work.value = angle * angle;
        angle = ((BpPlayerInit *)player)->velocity.vz >> 6;
        speed = SquareRoot12(work.value + angle * angle);
        func_80060464((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, different);
        state->progress = 0;
        state->coordinate.coord.t[1] += 50;
        break;
    }

    if (!different) {
        if (state->mode == 1) {
            if (((BpMotionPlayer *)player)->reverse != 0)
                steering = ((BpPlayerReset *)player)->word_0024;
            else
                steering = -((BpPlayerReset *)player)->word_0024;
            angle = steering * 360;
            if (previous != 0) {
                work.value = (current - previous) * (90 - angle / 4096) * 128;
                angle += work.value;
            }
            state->view.rz = angle;
            goto set_view;
        }
        angle = 0;
        if (state->mode != 5) {
            state->view.rz = 0;
            goto set_view;
        }
    }
    angle = state->view.rz;

set_view:
    state->view.super->flg = 0;
    GsSetRefView2L(&state->view);
    state->view.rz = angle;
    return result;
}

// FUNCTION: BP.BIN:0x80061698
void func_80061698(BpSpeedPlayer *player, int braking, int slow, int strong)
{
    long speed;
    int limit;
    int decrement;
    int mode;
    int active;
    int slope;
    int percent;
    long scaled_x;
    int multiplier;
    long scaled_z;
    BpSpeedSettings *settings;

    limit = player->speed_limit;
    settings = player->settings;
    slope = player->slope;
    active = player->surface_active;
    mode = player->surface_mode;
    percent = settings->speed_percent;
    decrement = 98;

    if (slow != 0) {
        limit >>= 1;
    } else if (slope < 0) {
        if (braking == 0)
            limit = limit * percent / 100;
    }

    multiplier = player->velocity.vx >> 6;
    speed = multiplier * multiplier;
    multiplier = player->velocity.vz >> 6;
    speed += multiplier * multiplier;
    speed = SquareRoot12(speed);
    if (active != 0) {
        do {
            switch (mode) {
            case 3:
            case 4:
                limit = 0;
                multiplier = 1;
                if (strong != 0)
                    multiplier = 4;
                decrement = player->friction * multiplier / 100;
                break;
            case 0:
            default:
                if (speed < 0x3983)
                    break;
            case 1:
            case 2:
                limit = 0;
                decrement = player->friction / 100;
                break;
            }
        } while (0);
    }
    if (limit <= speed || braking != 0) {
        if (speed - limit >= 0x5C1) {
            player->acceleration.vx = 0;
            player->acceleration.vz = 0;
            if (slow != 0)
                limit = speed - decrement * 8;
            else
                do {
                    limit = speed - decrement;
                } while (0);
        } else if (braking != 0) {
            limit = speed - 0x170;
        }
        speed >>= 6;
        limit >>= 6;
        if (speed > 0 && limit > 0) {
            scaled_x = player->velocity.vx * limit / speed;
            scaled_z = player->velocity.vz * limit / speed;
            player->velocity.vx = scaled_x;
            player->velocity.vz = scaled_z;
        }
    }
}

// FUNCTION: BP.BIN:0x80061FB0
int func_80061FB0(FileLoadState *state, int mode)
{
    short ready;
    int flag_a, flag_b;
    short course;
    short special;
    unsigned short saved_record;
    int frame_limit;
    int initial_mode;
    short *settings;
    CardAudioSettings *audio;
    int i;
    BpPlayer **players;
    BpPlayer **player_base;

    SetDispMask(1);
    frame_limit = 440;
    if (mode < 0)
        D_8009EA3C = D_80047D58[-mode];
    settings = D_8009FC94;
    audio = D_8009FC88;
    flag_a = settings[18];
    flag_b = settings[19];
    audio->cd_volume = 0;
    audio->effect_volume = 0;
    flag_a = flag_a != 0;
    flag_b = -(flag_b != 0);
    D_80097BA8 = flag_a;
    D_80097BA4 = flag_b;

    ready = func_8006268C(state, settings);
    ready &= func_8005B4A4();
    ready &= func_800744DC();
    ready &= func_8007516C();
    func_8007EAAC();
    func_8006474C();
    func_80073F74();
    func_80074AD8();

    if (ready) {
        func_80063080(D_8009E9BC, D_8009FA28, D_8009E9C0->coordinate_count);
        if (mode == 0) mode = 4;
        else if (mode > 0) {
            if (mode == 2) mode = 9;
            else mode = 7;
        } else mode = 8;
    } else mode = 0;
    initial_mode = mode;

    if ((unsigned int)mode < 2) goto cleanup;
    if ((unsigned int)(mode - 10) < 2) goto cleanup;
    player_base = D_8009FA4C;
    for (;;) {
        if ((unsigned int)(mode - 12) < 2) goto cleanup;
        course = ((BpSelectionView *)D_8009FC94)->course;
        special = -(course == 1);
        if (course == 6) special = -1;
        if (course == 15) special = -1;
        func_800623D4(D_8009FC94, mode, 0, special);
        func_80092C3C(D_8009FEB8, 400);
        func_80077D9C(300);

        if (mode < 6) {
            if (mode >= 2) mode = func_8005BCE0(2, 0);
        }
        if (mode >= 6 && (mode < 9 || (special = -1, mode == 9))) {
            func_800623D4(D_8009FC94, mode, -1, special);
            saved_record = ((BpSelectionView *)D_8009FC94)->record;
            switch (mode) {
            case 6:
            case 7:
                frame_limit = ((BpRunPlayer *)D_8009FA4C[0])->record.value_10;
                ((BpSelectionView *)D_8009FC94)->record = 16;
                break;
            case 8:
                frame_limit = 1800;
                i = rand();
                func_8005F964(D_8009FA4C[0], -((i & 1) == 0) & 5);
                break;
            case 9:
                frame_limit = ((BpRunPlayer *)D_8009FA4C[0])->record.value_10;
                break;
            }

            i = 0;
            players = player_base;
            do {
                ((BpRunPlayer *)players[i])->word_0cb4 = 0;
                i++;
            } while (i < 1);
            *(signed char *)&((BpPlayerInit *)D_8009FA4C[0])->alternate = -1;
            mode = func_8005BCE0(mode, frame_limit);
            switch (initial_mode) {
            case 7: mode = 1; break;
            case 8:
            case 9:
                mode = -(((BpRunPlayer *)D_8009FA4C[0])->word_0cb4 < frame_limit) & 13;
                break;
            }
            ((BpSelectionView *)D_8009FC94)->record = saved_record;
        }

        func_800782C0();
        if ((unsigned int)mode < 2) goto cleanup;
        if ((unsigned int)(mode - 10) < 2) break;
    }

cleanup:
    VSync(0);
    SpuSetKey(0, 0x7F80FF);
    func_8005B720();
    func_80062D38();
    func_800751CC();
    func_80074524();

    switch (mode) {
    case 1: frame_limit = 2; break;
    case 10: frame_limit = 3; break;
    case 11: frame_limit = 4; break;
    case 12: frame_limit = 5; break;
    case 13: frame_limit = 0; break;
    default: frame_limit = 1; break;
    }
    return frame_limit;
}

// FUNCTION: BP.BIN:0x800623D4
void func_800623D4(short *settings, int mode, int phase, int special)
{
    int enabled = -(D_80010CE4[settings[0]] != 0);
    int course = ((BpSelectionView *)settings)->course;
    int flags = -1;
    short music;
    short effects;
    int index;
    int initial;
    BpRunPlayer **players;
    BpRunPlayer **player;

    if (phase == 0)
        music = -(D_8009FC88->cd_volume != 0);
    else
        music = -1;
    effects = -(D_8009FC88->effect_volume != 0);

    func_80062D70(course);
    func_80062DB8(course);
    func_80094868(&D_8009FC10[0], &D_8009FC10[1], &D_8009FC10[2]);

    switch (mode) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
        players = (BpRunPlayer **)D_8009FA4C;
        index = 0;
        initial = 'U';
        player = players;
        do {
            if (index == 0) {
                func_80073204(players[0], settings, 0);
                ((char *)&players[0]->record.signature)[0] = initial;
                ((char *)&players[0]->record.signature)[1] = 'S';
                ((char *)&players[0]->record.signature)[2] = 'E';
                ((char *)&players[0]->record.signature)[3] = 'R';
            } else {
                func_80073204(*player, settings + 5, 0);
                ((char *)&(*player)->record.signature)[0] = 'C';
                ((char *)&(*player)->record.signature)[1] = 'P';
                ((char *)&(*player)->record.signature)[2] = initial;
                ((char *)&(*player)->record.signature)[3] = ' ';
            }
            index++;
            player++;
        } while (index < 1);
        break;
    case 6:
        flags = 0;
        break;
    }

    func_8006F454();
    func_8005AF34(course, enabled, music, special, flags);
    func_80064B7C(phase);
    func_80069648(effects);
    func_80072680();
    func_8007315C(course);
    func_80073E98();
    D_8009FA50 = 0;
    func_8007EB1C(0);

    if (course < 5) {
        if (course > 2 && D_8009EA38 != 0) {
            func_8007EC94(D_8009EA38, course, (short)D_80097B38, (short)D_80097BA4);
            D_80097B38 = 1;
        }
    }
    func_8007DC9C((short)D_80097BA4);
    func_800850DC();
    func_800166A4();
    func_80016804();
}

// FUNCTION: BP.BIN:0x80063A58
void func_80063A58(void *player, void *motion_data, int reverse, int setup_value,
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
    state = player;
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

    course = ((BpSelectionView *)D_8009FC94)->course;
    x_offsets = D_80095B78;
    z_offsets = D_80095C38;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_80097BA4 == -1)
        x = -x;
    func_8006889C((BpStartPlayer *)state, 1, x, 0, z);
    state->player.surfaces[1] = state->player.surfaces[0];

    state->coords.body_coordinate.coord.t[0] = 0;
    state->coords.body_coordinate.coord.t[1] = 0;
    state->coords.body_coordinate.coord.t[2] = 0;
    state->coords.body_coordinate.flg = 0;
    motion = motion_data;
    state->player.motion = &motion->start;
    D_8009FEB8 = 0;
    GsInitCoordinate2(0, &motion->camera.coordinate);
    func_8005F964((BpPlayer *)state, 0);
    GsSetRefView2(&motion->camera.view);
    func_8005F7D8(&motion->start.state.motion, 0, 0, 0, 0, 0);
    motion->view.unknown_06 = 0;
    motion->view.timer = -1;
    motion->view.unknown_02 = motion->view.state;
    motion->view.previous_state = motion->view.state;

    surface_index = state->player.surfaces[0].surface;
    value_0732 = D_8009FC68;
    do {
        motion->start.x = 0;
        motion->start.y = 0;
        motion->start.z = 0;
        motion->start.state.saved_height = surface_index;
    } while (0);
    state->player.value_72c = 0;
    value_0730 = D_8009FC58;
    state->player.tuning_mode = 0;
    state->defaults.value_0732 = value_0732;
    state->player.tuning.index = 0;
    state->player.tuning.word_44 = 0;
    state->player.tuning.word_48 = 0;
    state->defaults.value_0730 = value_0730;
    /* This caller uses the mode returned in v0. */
    state->player.tuning_mode = ((int (*)(BpRiderTuning *, int))func_80064B84)(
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
        state->defaults.model = &D_8009E9D8;
        GsInitCoordinate2(0, &D_8009E9E8);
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
    state->defaults.moves[0].masks[0] = D_8009D642;

    state->defaults.moves[1].timeout = 15;
    state->defaults.moves[1].step_count = 2;
    state->defaults.moves[1].id = 24;
    state->defaults.moves[1].masks[0] = D_8009D642;
    state->defaults.moves[1].masks[1] = D_8009D644;

    state->defaults.moves[2].timeout = 15;
    state->defaults.moves[2].step_count = 2;
    state->defaults.moves[2].id = 25;
    state->defaults.moves[2].masks[0] = D_8009D628;
    state->defaults.moves[2].masks[1] = D_8009D63E;

    state->defaults.moves[3].timeout = 15;
    state->defaults.moves[3].step_count = 2;
    state->defaults.moves[3].id = 26;
    state->defaults.moves[3].masks[0] = D_8009D628;
    state->defaults.moves[3].masks[1] = D_8009D640;

    state->defaults.moves[4].timeout = 15;
    state->defaults.moves[4].step_count = 2;
    state->defaults.moves[4].id = 28;
    state->defaults.moves[4].masks[0] = D_8009D62A;
    state->defaults.moves[4].masks[1] = D_8009D63E;

    state->defaults.moves[5].timeout = 15;
    state->defaults.moves[5].step_count = 2;
    state->defaults.moves[5].id = 29;
    state->defaults.moves[5].masks[0] = D_8009D62A;
    state->defaults.moves[5].masks[1] = D_8009D640;

    state->defaults.moves[6].timeout = 15;
    state->defaults.moves[6].step_count = 2;
    state->defaults.moves[6].id = 27;
    state->defaults.moves[6].masks[0] = D_8009D62A;
    state->defaults.moves[6].masks[1] = D_8009D644;

    state->defaults.moves[7].timeout = 15;
    state->defaults.moves[7].step_count = 3;
    state->defaults.moves[7].id = 30;
    state->defaults.moves[7].masks[0] = D_8009D628;
    state->defaults.moves[7].masks[1] = D_8009D63E;
    state->defaults.moves[7].masks[2] = D_8009D644;

    state->defaults.moves[8].timeout = 15;
    state->defaults.moves[8].step_count = 3;
    state->defaults.moves[8].id = 31;
    state->defaults.moves[8].masks[0] = D_8009D628;
    state->defaults.moves[8].masks[1] = D_8009D640;
    state->defaults.moves[8].masks[2] = D_8009D644;

    state->defaults.moves[9].timeout = 15;
    state->defaults.moves[9].step_count = 3;
    state->defaults.moves[9].id = 32;
    state->defaults.moves[9].masks[0] = D_8009D62A;
    state->defaults.moves[9].masks[1] = D_8009D63E;
    state->defaults.moves[9].masks[2] = D_8009D642;

    state->defaults.moves[10].timeout = 15;
    state->defaults.moves[10].step_count = 3;
    state->defaults.moves[10].id = 33;
    state->defaults.moves[10].masks[0] = D_8009D62A;
    state->defaults.moves[10].masks[1] = D_8009D63E;
    state->defaults.moves[10].masks[2] = D_8009D644;

    state->defaults.moves[11].timeout = 15;
    state->defaults.moves[11].step_count = 3;
    state->defaults.moves[11].id = 34;
    state->defaults.moves[11].masks[0] = D_8009D628;
    state->defaults.moves[11].masks[1] = D_8009D628;
    state->defaults.moves[11].masks[2] = D_8009D63E;

    state->defaults.moves[12].timeout = 15;
    state->defaults.moves[12].step_count = 3;
    state->defaults.moves[12].id = 35;
    state->defaults.moves[12].masks[0] = D_8009D62A;
    state->defaults.moves[12].masks[1] = D_8009D62A;
    state->defaults.moves[12].masks[2] = D_8009D640;

    state->player.profile = D_80097AB8;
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
    func_8006391C((BpPlayer *)state, reverse);
}

// FUNCTION: BP.BIN:0x80064B84
int func_80064B84(BpRiderTuning *tuning, int mode)
{
    int index = tuning->index;
    int word_24 = 0xC94E;
    int word_28 = 0x7308;
    int scale;
    int speed;
    int group;
    int adjustment;
    BpRiderTuningValues *values;

    if (mode == 1) {
        scale = D_80097C9C[index].scale[2];
        ((BpRiderTuningValues *)tuning)->word_3c = (D_80097C9C[index].angle[2] * 4096) / 360;
        speed = ((D_80097C9C[index].speed[2] * 40960) / 36 * 11) / 17;
        group = 1;
        goto apply_tuning;
    }

    if (mode < 2)
        goto default_group;
    if (mode >= 4)
        goto default_group;
    scale = D_80097C9C[index].scale[1];
    ((BpRiderTuningValues *)tuning)->word_3c = (D_80097C9C[index].angle[1] * 4096) / 360;
    speed = ((D_80097C9C[index].speed[1] * 40960) / 36 * 11) / 17;
    group = 2;
    goto apply_tuning;

default_group:
    scale = D_80097C9C[index].scale[0];
    ((BpRiderTuningValues *)tuning)->word_3c = (D_80097C9C[index].angle[0] * 4096) / 360;
    speed = ((D_80097C9C[index].speed[0] * 40960) / 36 * 11) / 17;
    group = 0;

apply_tuning:
    values = (BpRiderTuningValues *)tuning;

    values->word_24 = word_24;
    values->word_28 = word_28;
    values->word_30 = 0x10000;
    values->word_38 = 4;
    values->word_2c = (scale + 4) * 61440 / 324000;
    speed = speed * 110 / 100;
    values->speed = speed;
    values->word_34 = scale * 102400 / 324000;
    values->speed_steps[3] = speed / 2;
    values->speed_steps[0] = speed / 12;
    values->speed_steps[1] = speed / 6;
    values->speed_steps[2] = speed / 3;
    values->speed_steps[4] = speed * 2 / 3;
    values->speed_steps[5] = speed * 5 / 6;
    values->speed_steps[6] = speed * 11 / 12;
    adjustment = D_80097C9C[index].adjustment;
    values->mode_group = group;
    values->word_40 = adjustment;
    return mode;
}

// FUNCTION: BP.BIN:0x80069A1C
void func_80069A1C(GsOT *ot, BpPlayer *player, int shift)
{
    SVECTOR v0, v1, v2, v3;
    long p, flag;
    BpSurfaceState *surface = &((BpPlayerInit *)player)->surfaces[1];
    int *position = &surface->x;
    int selected = ((BpPlayerInit *)player)->surfaces[3].word_18;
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
    v3 = D_800961BC;
    PushMatrix();
    SetRotMatrix(&D_80058EE0);
    quad = (POLY_FT4 *)D_80058ACC;
    *quad = D_8009EA48;
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((BpPlayerInit *)player)->surfaces[3].height;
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

// FUNCTION: BP.BIN:0x8006A95C
void func_8006A95C(GsOT *ot, int *times, int split_count, int entry_address,
                   int entry_count, int x_offset, int y_offset, int mode, int penalty)
{
    BpRunScore *entries = (BpRunScore *)entry_address;
    int count = split_count;
    int x, y, label_x;
    int score;
    int i;

    if (count > 3) {
        count = 3;
    }
    y = -84;
    score = 0;
    label_x = -152;
    do {
        x = label_x + 34;
    } while (0);
    switch (mode) {
    case -1:
    case 1:
    case 5:
        goto records;
    case 2:
    case 3:
    case 4:
        switch (mode) {
        case 2:
            score = penalty;
            break;
        case 3:
            for (i = 0; i < entry_count; i++) {
                score += (entries++)->score.total;
            }
            break;
        case 4:
            for (i = 0; i < entry_count; i++) {
                score += (entries++)->score.total;
            }
            score = func_8005F0F0(D_8009FC94[10], score, times[count] - times[0], penalty);
            break;
        }
        {
            int score_x = label_x + x_offset;
            func_800762C8(ot, score_x - 8, y_offset - 31, score, -1);
            func_800746A0(ot, score_x, y_offset - 44, mode);
        }
        break;
    default:
        func_800759D8(ot, x + x_offset, y + y_offset, times[count] - times[0]);
        x = label_x + 28;
        y += 13;
        i = 0;
        do {
            if (i < count - 1 || split_count > 3 || i < count) {
                func_80076158(ot, x, y, times[i + 1] - times[i]);
            } else {
                func_80093684(&ot->org[3], D_8009FC60, D_8009EA70, x, y, 0);
            }
            y += 9;
            i++;
        } while (i < 3);
        func_800746A0(ot, label_x, y, mode);
        break;
    }

records:
    count--;
    if (mode != -1) {
        if (count < 0) {
            count = 0;
        }
        /* This call also passes the record's word at 0x30, unused by the callee. */
        ((void (*)(GsOT *, int, int, unsigned int, unsigned int, unsigned int))func_800766E4)(
            ot, 76, -83, D_8009FA40->words[3], D_8009FA40->words[count], D_8009FA40->words[12]);
        func_800748B0(ot, split_count);
    }
}

// FUNCTION: BP.BIN:0x8006B29C
void func_8006B29C(BpCoursePlayer *player)
{
    BpSurfaceState *previous;
    int speed;
    long heading;
    long velocity_heading;
    unsigned int input;
    unsigned int previous_input;
    VECTOR *start;
    VECTOR *end;
    int state;
    BpSurfaceState *surface;
    BpSurfaceState *probe;
    int offset;
    int index;
    unsigned int pressed;
    int reduced_score;
    int blocked;
    int found_segment;
    int magnitude;

    state = player->course_state;
    reduced_score = player->motion.reduced_score;
    blocked = player->value_0740;
    speed = player->speed;
    velocity_heading = ratan2(player->velocity.vx, player->velocity.vz);
    input = player->surface.kind;
    start = 0;
    previous_input = player->previous.kind;
    end = 0;
    func_80070660();

    previous = &player->previous;
    surface = &player->surface;
    probe = &player->probe;
    player->contacts = 0;

    if (state == 0) {
        if (previous->word_50 != -2 || previous->mode != 0 || reduced_score != 0 || blocked != 0) {
            goto update_course;
        }

        /* Search only lists whose endpoints bracket the previous surface. */
        index = previous->surface;
        for (offset = 0; offset < D_8009EA8C; offset++) {
            if (index >= D_8009EA90[offset]->index &&
                index <= D_8009EA90[offset][D_8009EA98[offset] - 1].index) {
                found_segment = func_8006BB90((BpPlayer *)player, D_8009EA90[offset],
                                              (VECTOR *)&previous->x, offset, index);
                if (found_segment >= 0) {
                    player->course_list = offset;
                    player->course_segment = found_segment;
                    break;
                }
            }
        }
        if (offset >= D_8009EA8C) {
            goto update_course;
        }

        start = &D_8009EA90[player->course_list][player->course_segment].position;
        end = &D_8009EA90[player->course_list][player->course_segment + 1].position;
        heading = ratan2(end->vx - start->vx, end->vz - start->vz);

        /* Wrap the heading difference to a signed 12-bit angle. */
        index = (int)((unsigned int)(heading - velocity_heading) << 20) >> 20;
        offset = 1;
        if (index > 0) {
            offset = -1;
        }
        index = index < 0 ? -index : index;
        if (index > 0x155) {
            goto update_course;
        }
        index = (int)((unsigned int)(heading - player->rotation.vy) << 20) >> 20;
        index = index < 0 ? -index : index;
        magnitude = index > 0x400 ? 0x800 - index : index;
        if (magnitude >= 0x155) {
            state = func_8006EEF0(start, end, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
        } else if (player->course_input == 0) {
            pressed = (input ^ previous_input) & input;
            if ((pressed & D_8009D642) || (pressed & D_8009D63E)) {
                state = func_8006EEF0(start, end, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
                if (state == 3) {
                    if (pressed & D_8009D642) {
                        state = 1;
                        player->course_input = 1;
                    } else {
                        state = 2;
                        player->course_input = 2;
                    }
                }
            }
        }
        if (state == 0) {
            goto free_motion;
        }
        player->course_timer = 0;
        player->course_offset = offset;
    } else {
        start = &D_8009EA90[player->course_list][player->course_segment].position;
        end = &D_8009EA90[player->course_list][player->course_segment + 1].position;
        heading = ratan2(end->vx - start->vx, end->vz - start->vz);
    }

update_course:
    if (state != 0) {
        surface->word_50 = 0;
        probe->y = 0x800;
        probe->surface = -1;
        probe->mode = 2;
        probe->kind = 0;
        probe->x = 0;
        probe->z = 0;
        probe->height = 0;
        probe->word_18 = 0;
        probe->word_54 = 0;
        probe->word_50 = 0;

        if (state == 3) {
            /* Directional input changes the step applied to the course offset. */
            offset = player->course_offset;
            index = offset / 32;
            if (offset != 0) {
                if (offset < 0) {
                    index -= 2;
                } else {
                    index += 2;
                }
            }
            if (input & D_8009D62C) {
                index--;
                if (offset >= 0) {
                    goto step_negative;
                }
                offset += index;
                goto save_offset;
            } else if (input & D_8009D62E) {
                index++;
                if (offset <= 0) {
                    goto step_positive;
                }
                offset += index;
                goto save_offset;
            } else if (index == 0) {
                if (previous_input & D_8009D62C) {
step_negative:
                    index = -1;
                } else if (previous_input & D_8009D62E) {
step_positive:
                    index = 1;
                }
            }
            offset += index;
save_offset:
            player->course_offset = offset;
        }

        player->course_heading = heading;
        index = func_8006F14C(start, end, (VECTOR *)&surface->x, (VECTOR *)&surface->x, speed);
        player->speed = speed;
        player->velocity.vx = (speed >> 6) * (rsin(index) >> 6);
        player->velocity.vz = (speed >> 6) * (rcos(index) >> 6);

        func_8006E328((VECTOR *)&surface->x, surface->surface, surface, 0);
        if (surface->surface >= 0) {
            index = func_8006E328((VECTOR *)&surface->x, surface->surface, probe, 1);
            if (probe->surface >= 0) {
                if (surface->mode == 0) {
                    goto set_height;
                }
                offset = player->acceleration.vy;
                player->velocity.vy += offset / 30;
                surface->y += (player->velocity.vy >> 4) / 30;
                if (surface->y >= index) {
                    surface->mode = 0;
                }
                if (surface->mode == 0) {
set_height:
                    surface->y = index;
                    player->velocity.vy = 0;
                }
                surface->word_50 = -2;
                probe->word_18 = -1;
            } else {
                int max_step = 100;
                offset = surface->height - surface->y;
                if ((unsigned int)(surface->mode - 1) < 2) {
                    if (offset <= 0) {
                        surface->mode = 0;
                    }
                    goto reset_height_velocity;
                }
                if (offset <= max_step) {
                    surface->mode = 0;
                    if (offset > 0) {
                        surface->y = surface->height - (offset >> 1);
                    }
                } else {
                    surface->mode = 2;
                }
reset_height_velocity:
                surface->word_50 = 0;
                player->velocity.vy = 0;
            }
            probe->y = surface->y;
            probe->mode = surface->mode;
            func_8006F5A8(player, (VECTOR *)&previous->x, (VECTOR *)&surface->x, surface->height);
            func_8006FB10(player, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
        } else {
            probe->word_18 = 0;
            *surface = *previous;
        }

        /* Advance at the endpoint or align the rider across the segment. */
        if (surface->x == end->vx && surface->z == end->vz) {
            if (surface->mode == 0 && player->course_segment < D_8009EA98[player->course_list] - 2) {
                player->course_segment++;
            } else {
                state = 0;
            }
        } else if (surface->mode == 0) {
            if (state == 3) {
                state = 0;
            }
            index = (int)((unsigned int)(heading - player->rotation.vy) << 20) >> 20;
            if (index < 0) {
                index = -index;
                player->turn_side = 0;
            } else {
                player->turn_side = -1;
            }
            magnitude = index > 0x400 ? 0x800 - index : index;
            if (magnitude >= 0x155) {
                offset = -0x400;
                if (player->turn_side == 0) {
                    offset = 0x400;
                }
                state = 3;
                player->rotation.vy = (int)((unsigned int)(heading + offset) << 20) >> 20;
            }
        }
        player->acceleration.vx = 0;
        player->acceleration.vy = 0;
        player->acceleration.vz = 0;
    } else {
free_motion:
        func_8006BCA0(player, player->slow);
    }

    player->previous_contacts = player->contacts;
    player->surface.surface = surface->surface;
    player->location.entry = &D_8009FA28[surface->surface];
    player->location.related[0] = player->location.entry->related[0];
    player->location.related[1] = player->location.entry->related[1];
    player->location.related[2] = player->location.entry->related[2];
    player->location.x = ((int *)player->location.entry->unknown_00)[0];
    player->location.y = ((int *)player->location.entry->unknown_00)[1];
    player->location.z = ((int *)player->location.entry->unknown_00)[2];
    if (surface->word_50 == 0) {
        state = 0;
        player->course_heading = 0;
        player->course_offset = 0;
    }
    player->course_state = state;
    surface->kind = input;
}

// FUNCTION: BP.BIN:0x8006C9C0
int func_8006C9C0(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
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
    entry = (BpSceneModelView *)D_8009FA28 + surface_index;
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
            hit = func_8006CCC4(geometry, &local, surface);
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

// FUNCTION: BP.BIN:0x8006CCC4
unsigned int func_8006CCC4(BpModelObject *object, SVECTOR *point, BpSurfaceState *surface)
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
        /* Each primitive mode stores the vertex indices at different offsets. */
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

// FUNCTION: BP.BIN:0x8006EEF0
int func_8006EEF0(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection)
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

// FUNCTION: BP.BIN:0x8006F14C
int func_8006F14C(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed)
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

// FUNCTION: BP.BIN:0x8006F408
void func_8006F408(BpCoordinateHeader *coordinates, BpCourseGeometryHeader *geometry)
{
    D_8009FA28 = (BpRenderEntry *)(coordinates + 1);
    D_8009EAA0 = (BpCourseVertex *)((unsigned char *)geometry + geometry->vertices_offset);
    D_8009EAA4 = (BpCourseEdge *)((unsigned char *)geometry + geometry->edges_offset);
    D_8009EAA8 = geometry->vertex_count;
    D_8009EAAC = geometry->edge_count;
}

// FUNCTION: BP.BIN:0x8006F5A8
int func_8006F5A8(BpCoursePlayer *course_player, VECTOR *start, VECTOR *end, int height)
{
    BpBarrierPlayer *player = (BpBarrierPlayer *)course_player;
    VECTOR first, second, hit;
    SVECTOR movement, edge;
    unsigned short count;
    short secondary;
    unsigned short volume;
    int flag, state;
    unsigned short *indices;
    int result;
    BpBarrierState *barrier_state;
    int contact, index, value, distance, limit;
    BpCourseEdge *barrier;
    BpCourseVertex *a, *b;
    int surface;

    flag = 0;
    state = player->state;
    indices = player->barriers->indices;
    count = player->barriers->count;
    result = 0;
    secondary = player->secondary;
    volume = player->volume;
    movement.vx = end->vx - start->vx;
    movement.vy = 0;
    movement.vz = end->vz - start->vz;
    barrier_state = &player->barrier;
    if (player->reverse == 0) {
        ratan2(-movement.vx, -movement.vz);
    } else {
        ratan2(movement.vx, movement.vz);
    }
    distance = func_80092D7C(movement.vx, movement.vz) * 0x1A5E0 / 0x29A04;
    if (distance < D_8009EAB4 && secondary <= 0) {
        D_8009EAB4 = distance;
    }

    for (index = 0; index < count; index++) {
        barrier = &D_8009EAA4[indices[index]];
        if (D_80097BA4 != -1) {
            a = &D_8009EAA0[barrier->first];
            b = &D_8009EAA0[barrier->second];
        } else {
            a = &D_8009EAA0[barrier->second];
            b = &D_8009EAA0[barrier->first];
        }
        surface = barrier->value;

        /* A single vertex is tested only once per pass. */
        if (result == 0 && barrier->first == barrier->second) {
            if (barrier_state->timer == 0 || barrier_state->last_index != indices[index]) {
                contact = barrier->first;
                for (value = 0; value < D_8009EAC4; value++) {
                    if (contact == D_8009EAC8[value])
                        break;
                }
                if (value < D_8009EAC4)
                    continue;

                first.vx = a->x;
                first.vy = height;
                first.vz = a->z;
                value = func_8006FF34((BpPlayer *)player, start, end, &first, surface);
                D_8009EAC8[D_8009EAC4++] = barrier->first;
                if (value != 0) {
                    barrier_state->timer = 300;
                    barrier_state->last_index = indices[index];
                    result = surface;
                }
            }
            continue;
        }

        switch (surface) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        case 9: case 10: case 11: case 12: case 17: case 76:
            if (result != 0)
                break;
            /* fall through */
        case 18:
        case 19:
            first.vx = a->x;
            first.vy = 0;
            first.vz = a->z;
            second.vx = b->x;
            second.vy = 0;
            second.vz = b->z;
            contact = func_800707F4(&first, &second, start, end, &hit);
            if (contact != -1 && (contact != -2 || surface != 17))
                break;

            limit = 0;
            switch (surface) {
            case 9:
                limit = 0x100;
                /* fall through */
            case 10:
                /* The sound path leaves the height limit unused. */
                limit = limit ? limit : 0x200;
                if (secondary == 0) {
                    int sound_volume = volume & 0xFF;
                    if (sound_volume != 0)
                        func_80016860(11, sound_volume);
                }
                break;
            case 11:
                limit = limit ? limit : 0x200;
                /* fall through */
            case 12:
                limit = limit ? limit : 0x400;
                value = player->height - start->vy;
                if (value > limit)
                    break;
                contact = 0;
                /* fall through */
            case 17:
                if (contact == -1) {
                    flag = -1;
                    break;
                }
                /* fall through */
            case 1: case 2: case 3: case 4: case 5: case 7:
                first.vy = 0;
                edge.vy = 0;
                first.vx = second.vx - first.vx;
                first.vz = second.vz - first.vz;
                edge.vx = first.vx;
                edge.vz = first.vz;
                func_80070DE8((BpPlayer *)player, &movement, &edge, surface);
                result = surface;
                break;
            case 6:
            case 76:
                first.vy = 0;
                edge.vy = 0;
                first.vx = second.vx - first.vx;
                first.vz = second.vz - first.vz;
                edge.vx = first.vx;
                edge.vz = first.vz;
                func_80071744((BpPlayer *)player, &movement, &edge, surface);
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

    if (result == 0) {
        player->flag = flag;
        player->state = state;
        if (D_8009EAB0 != 0 && secondary <= 0) {
            D_8009EAB0--;
        }
    }
    return result;
}

// FUNCTION: BP.BIN:0x8006FB10
void func_8006FB10(BpCoursePlayer *course_player, VECTOR *previous, VECTOR *position)
{
    BpTriggerPlayer *player;
    VECTOR first, second, intersection;
    VECTOR *current;
    unsigned short edge_count;
    unsigned short player_index;
    BpTriggerHistory *history;
    BpCourseEdge *edge;
    BpCourseVertex *start, *end;
    unsigned short kind;
    unsigned short *ids;
    int i, j, result;
    short score_index;

    current = position;
    player = (BpTriggerPlayer *)course_player;
    player_index = player->player_index;
    edge_count = player->course->edge_count;
    ids = player->course->edges;
    history = &player->history;
    for (i = 0; i < edge_count; i++) {
        edge = &D_8009EAA4[ids[i]];
        if (D_80097BA4 != -1) {
            start = &D_8009EAA0[edge->first];
            end = &D_8009EAA0[edge->second];
        } else {
            start = &D_8009EAA0[edge->second];
            end = &D_8009EAA0[edge->first];
        }
        kind = edge->value;
        switch (kind) {
        case 0x19: case 0x1A: case 0x1B: case 0x1C: case 0x1D: case 0x1E: case 0x1F:
        case 0x21: case 0x22: case 0x23: case 0x24:
        case 0x29: case 0x2A: case 0x2B:
        case 0x34: case 0x35: case 0x36: case 0x37:
            first.vx = start->x;
            first.vy = 0;
            first.vz = start->z;
            second.vx = end->x;
            second.vy = 0;
            second.vz = end->z;
            result = func_800707F4(&first, &second, previous, current, &intersection);
            if (result == -1) {
                switch (kind) {
                case 0x37:
                    break;
                case 0x35:
                    D_8009FE70 = -1;
                    break;
                case 0x36:
                    D_8009FE70 = 0;
                    break;
                case 0x34:
                    if (player->state == 3)
                        player->state++;
                    if (player->player_index >= 0)
                        player->rider->unknown_66 = 0;
                    break;
                /* The outer switch skips 0x33, but the crossing table retains it. */
                case 0x33:
                    if ((short)player_index > 0)
                        break;
                    result = ids[i];
                    for (j = 0; j < history->count; j++) {
                        if (history->edges[j] == result)
                            break;
                    }
                    if (j == history->count) {
                        if (player->score_blocked == 0 &&
                            player->score_count < player->score_capacity) {
                            score_index = player->score_count;
                            if (player->airborne != 0) {
                                player->score_blocked = -1;
                            } else {
                                player->score_count = score_index + 1;
                                func_800733BC(&player->scores[score_index]);
                                player->scores[score_index].score.origin_x = previous->vx;
                                player->scores[score_index].score.origin_z = previous->vz;
                                player->scores[score_index].score.unknown_26 = 0;
                            }
                        }
                        j = history->count;
                        history->edges[j] = result;
                        if (j < 11) {
                            history->count = ++j;
                        }
                    }
                    break;
                case 0x29:
                    player->mode = 2;
                    break;
                case 0x19: case 0x1A: case 0x1B: case 0x1C: case 0x1D: case 0x1E: case 0x1F:
                    player->first_trigger = kind;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    player->second_trigger = kind;
                    break;
                }
            } else if (result == -2) {
                switch (kind) {
                case 0x36:
                    if ((short)player_index <= 0) {
                        D_8009EABC--;
                        if (D_8009EABC < 0)
                            D_8009EABC = 0;
                    }
                    break;
                case 0x29:
                    player->mode = 0;
                    break;
                case 0x19: case 0x1A: case 0x1B: case 0x1C: case 0x1D: case 0x1E: case 0x1F:
                    player->first_trigger = D_8009FC58;
                    break;
                case 0x21: case 0x24:
                    player->second_trigger = D_8009FC68;
                    break;
                }
            }
            break;
        }
    }

    if (player->airborne == 0) {
        player->tuning_result = func_80064B84(&player->tuning, player->mode);
    }
    if (D_8009EAB0 != 0 && (short)player_index <= 0)
        D_8009EAB0--;
}

// FUNCTION: BP.BIN:0x8006FF34
int func_8006FF34(BpPlayer *player, VECTOR *start, VECTOR *end, VECTOR *position,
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
        if (D_8009FC94[10] == 9) {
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
        if (D_8009FC94[10] == 9) {
            surface = 1;
        }
        break;
    case 0x3B:
        limit = 0x600;
        radius = 0x300;
        height -= 0x2800;
        if (D_8009FC94[10] == 9) {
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
                    D_8009FC48 = scalar;
                    func_80070DE8(player, &movement, &edge, surface);
                    D_8009FC48 = 0;
                }
            } else if (start_distance > limit && D_8009FC94[10] != 8) {
                sound = 0x1F;
            }
            if (sound >= 0 && secondary == 0) {
                func_80016860(sound, ((BpBarrierPlayer *)player)->volume);
            }
        }
    }
    return result;
}

// FUNCTION: BP.BIN:0x80070DE8
void func_80070DE8(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    BpImpactPlayer *state = (BpImpactPlayer *)player;
    BpImpactMotion *impact;
    BpImpactTable losses;
    BpImpactTable thresholds;
    short mode = state->view->state;
    unsigned int volume = state->volume;
    int control = state->control;
    unsigned int character = state->rider->character;
    int reversed;
    long reflected;
    long edge_angle, movement_angle;
    long length, speed;
    int angle_abs;
    int incidence;
    int category, sample;
    int strength, level;
    unsigned int response;
    int amount, heading_mode;
    long work;
    int effective_incidence;
    int x, z;

    losses = D_80096794;
    thresholds = D_800967B4;
    impact = &state->impact;

    if (state->reverse == 0) {
        work = ratan2(-movement->vx, -movement->vz);
    } else {
        work = ratan2(movement->vx, movement->vz);
    }

    /* The single-pass blocks preserve the compiler's scheduling and register reuse. */
    do {
        do {
            x = work - state->heading;
            work = (x << 20) >> 20;
            reversed = -(((unsigned int)(work + 0x400) < 0x801) ^ 1);

            work = movement->vx;
            length = work * work;
            work = movement->vz;
            length = SquareRoot0(length + work * work) * 480;
        } while (0);
    } while (0);

    do {
        edge_angle = ratan2(edge->vx, edge->vz);
        movement_angle = ratan2(movement->vx, movement->vz);
        work = state->velocity.vx >> 6;
        speed = work * work;
        work = state->velocity.vz >> 6;
        speed = SquareRoot12(speed + work * work);

        /* Reflect the movement direction about the edge in 12-bit angle units. */
        do {
            do {
                movement_angle -= edge_angle;
                work = (movement_angle << 20) >> 20;
                edge_angle -= work;
            } while (0);
        } while (0);
        angle_abs = (short)work;
        if (work < 0) angle_abs = -angle_abs;
        reflected = edge_angle;
    } while (0);
    if (angle_abs > 0x400) work = 0x800 - angle_abs;
    else work = angle_abs;

    do {
        switch (surface) {
        case 5: case 7: case 29: case 34: case 35:
            category = 1;
            sample = 29;
            break;
        case 3: case 9: case 10: case 27:
            category = 1;
            sample = 12;
            break;
        case 30:
            category = 1;
            sample = 11;
            break;
        case 4:
            category = 2;
            sample = 30;
            break;
        case 11: case 12: case 28: case 31: case 33: case 57: case 58: case 59:
            category = 3;
            sample = 30;
            break;
        case 70:
            category = 4;
            sample = 12;
            break;
        case 1: case 2: default:
            category = 0;
            sample = 10;
            break;
        }
        if (sample >= 0 && D_8009EAB0 == 0) {
            if (control == 0 && mode != 3) {
                func_80016860(sample, state->volume);
                D_8009EAB0 = 15;
            }
            sample = -1;
        }
        amount = (((length * 36) / 10) * 17) / 0xB000;
        incidence = work * 90 / 1024;
    } while (0);

    effective_incidence = D_8009FC48;
    if (effective_incidence == 0) effective_incidence = incidence;
    strength = (amount - 40) * 75 + (effective_incidence - 15) * 100;
    for (level = 0; level < 3; level++) {
        if (strength < thresholds.values[category][level]) break;
    }

    do {
        switch (level) {
        case 0: response = 0; break;
        case 1: response = 1; break;
        case 2: response = 3; sample = 8; break;
        default:
            response = 4;
            if (surface == 70) {
                response = 3;
                sample = 8;
            } else {
                sample = 7;
            }
            break;
        }
        if (amount > 40 && incidence > 75 && surface != 70) {
            sample = 9;
            response = 5;
        }
        if (effective_incidence < 16 || amount < 40) response = 0;

        /* Reuse the threshold index for the speed band. */
        level = amount / 40;
        if (level > 2) level = 2;
    } while (0);

    /* Replace the row index with the fraction of speed retained, in ten-thousandths. */
    work = incidence / 5;
    category = 9000 - work * losses.values[category][level];
    if (category < 100) category = 100;

    if (level != 2) {
        if (incidence < 60) {
            heading_mode = 2;
            if (level == 0) heading_mode = 1;
        } else heading_mode = 3;
    } else {
        heading_mode = 3;
        if (incidence < 45) heading_mode = 2;
    }

    switch (heading_mode) {
    case 1:
        work = state->heading;
        break;
    case 2: case 3:
        work = reflected;
        if (heading_mode == 3) {
            impact->timer = 90;
            work -= 0x800;
        }
        if (state->reverse == 0) work -= 0x800;
        if (reversed) work -= 0x800;
        break;
    }
    if (impact->locked == 0) state->heading = (work << 20) >> 20;

    /* The angle scratch now holds the optional rider sound index. */
    work = -1;
    switch (response) {
    case 0: default: break;
    case 1:
        impact->target_turn = angle_abs > 0x400 ? -30 : 30;
        goto set_turn;
    case 2:
        impact->target_turn = angle_abs > 0x400 ? -15 : 15;
set_turn:
        work = 35;
        impact->turn = impact->target_turn;
        break;
    case 3:
        if (state->impact.active == 0) {
            state->impact.active = 1;
            if (angle_abs <= 0x400) state->impact.kind = 2;
            else state->impact.kind = 1;
            state->saved_speed = state->speed;
            if (state->active != 0 && state->view->state != 3) {
                state->collision_count++;
            }
        }
        if (state->volume) func_80016860(7, state->volume);
        work = 35;
        break;
    case 4:
        if (state->impact.active == 0) {
            state->impact.active = 2;
            state->impact.kind = 3;
            state->saved_speed = state->speed;
            if (state->active != 0 && state->view->state != 3) {
                state->collision_count++;
            }
        }
        goto heavy_sound;
    case 5:
        if (state->impact.active == 0) {
            state->impact.active = 2;
            state->impact.kind = 4;
            state->saved_speed = state->speed;
            if (state->active != 0 && state->view->state != 3) {
                state->collision_count++;
            }
        }
heavy_sound:
        if (state->volume) func_80016860(8, state->volume);
        break;
    }
    if (control == 0 && volume != 0 && mode != 3 && work >= 0) {
        func_80068B24(work, character);
    }

    do {
        do {
            impact->rotation_step = 0;
            impact->rotation = 0;
            if (impact->locked == 0) impact->word_20 = 0;
        } while (0);

        speed = speed * category / 10000;
        if (speed < 14724) speed = 14723;
        x = rsin(reflected);
        state->velocity.vx = (speed >> 6) * (x >> 6);
        z = rcos(reflected);
        z = (speed >> 6) * (z >> 6);
        work = state->velocity.vx >> 6;
        length = work * work;
        work = z >> 6;
        state->velocity.vz = z;
        state->speed = SquareRoot12(length + work * work);
    } while (0);

    if (sample >= 0 && D_8009EAB0 == 0 && control == 0 && mode != 3) {
        func_80016860(sample, state->volume);
        D_8009EAB0 = 15;
    }
    if (control < 1) D_8009EAB8 = 0;
    impact->contact = -1;
}

// FUNCTION: BP.BIN:0x800724E0
void func_800724E0(BpPlayer *player, int second_addr, int unused)
{
    BpPlayer *second = (BpPlayer *)second_addr;
    BpAnimationWait states[1];
    int i;
    int init;
    BpAnimationWait *state;
    unsigned int buttons;
    unsigned int other;

    ((BpPlayerReset *)player)->value_0ca8 = 0;
    ((BpPlayerDefaults *)player)->value_4910 = 0;
    if (second) {
        ((BpPlayerReset *)second)->value_0ca8 = 0;
        ((BpPlayerDefaults *)second)->value_4910 = 0;
    }
    init = 0;
    do {
        states[init].animations[0] = 94;
        states[init].animations[1] = 95;
        states[init].offset = 0;
        states[init].selected = 0;
        states[init].mode = 1;
        init++;
    } while (init < 1);
    ((BpPlayerDefaults *)player)->word_07ec = 0;
    D_8009FC90 = 0;
    func_80068B10(20);
    do {
        func_8005B7E4();
        buttons = func_80073EB8();
        other = func_80073F6C(buttons);
        ((BpTransitionPlayer *)player)->buttons = buttons;
        if (second) ((BpTransitionPlayer *)second)->buttons = other;
        func_8005BA14(D_8009FC44, D_8009FC90);
        i = 0;
        do {
            state = &states[i];
            if (((BpSamplePlayer *)D_8009FA4C[i])->playback.animation.word_4e0 == state->animations[0] + state->offset
                && ((BpSamplePlayer *)D_8009FA4C[i])->playback.animation.word_4dc == -1) {
                state->selected = 1;
                state->mode = 2;
            }
            func_80071D78(D_8009FA4C[i], state->animations[state->selected] + states[0].offset, state->mode, 0);
            i++;
        } while (i < 1);
        func_8005F024(2, -1);
        func_8005E700(player, ((BpPlayerReset *)player)->distance);
        func_8005D1AC(5, 5, -1);
    } while (((BpPlayerDefaults *)player)->word_07ec != -2);
}

// FUNCTION: BP.BIN:0x80072BA0
int func_80072BA0(GsOT *ot, int *options, int option_count, int start_x, int start_y,
                  unsigned int buttons, unsigned int previous)
{
    short count = option_count;
    short x = start_x;
    short initial_y;
    short width;
    short height;
    int result;
    int i;
    int line;
    unsigned int pressed;

    initial_y = start_y;
    width = D_8009FA70[D_8009FC6C].sprite.w * 32;
    height = D_8009FA70[D_8009FC6C].sprite.h;

    if (options[D_8009EBC8] == 0) {
        for (i = 0; i < count; i++) {
            if (options[i] != 0) break;
        }
        D_8009EBC8 = i;
    }

    pressed = (buttons ^ previous) & buttons;
    if (pressed & 0x40) {
        result = D_8009EBC8;
        if (ot != 0) func_80016860(0x12, 0x80);
    } else if (pressed & 0x8B0) {
        result = -2;
    } else {
        result = -1;
        if (pressed & 0x1000) {
            if (ot != 0) func_80016860(0x11, 0x80);
            do {
                D_8009EBC8--;
                if (D_8009EBC8 < 0) D_8009EBC8 = count - 1;
            } while (options[D_8009EBC8] == 0);
        }
        if (((buttons ^ previous) & buttons) & 0x4000) {
            if (ot != 0) func_80016860(0x11, 0x80);
            do {
                D_8009EBC8++;
                if (D_8009EBC8 == count) D_8009EBC8 = 0;
            } while (options[D_8009EBC8] == 0);
        }
    }

    if (options[D_8009EBC8] == 0) {
        for (i = 0; i < count; i++) {
            if (options[i] != 0) break;
        }
        D_8009EBC8 = i;
    }

    if (ot != 0) {
        func_80093A40(D_8009FC6C, 0, 128, 128, 128);
        line = 0;
        for (i = 0; i < count; i++) {
            if (options[i] != 0) {
                if (i == D_8009EBC8) {
                    func_80093A40(D_8009FC6C, 0, 0, 255, 0);
                    func_80093718(&ot->org[3], D_8009FC6C, (char *)options[i],
                                  x, initial_y + line, 0);
                    if (x < 0) {
                        short left = -width / 2;
                        short top = (initial_y + line) * height - (D_80058E18 >> 1);
                        TILE highlight;
                        DR_MODE mode;
                        GsOT_TAG *tag;

                        if (D_80097FB8) {
                            D_80097FBA += 10;
                            if (D_80097FBA > 255) {
                                D_80097FBA = 255;
                                D_80097FB8 = 0;
                            }
                        } else {
                            D_80097FBA -= 10;
                            if (D_80097FBA < 0) {
                                D_80097FBA = 0;
                                D_80097FB8 = -1;
                            }
                        }

                        ((GsOT_TAG *)&highlight)->num = 3;
                        highlight.code = 0x60;
                        highlight.x0 = left;
                        highlight.y0 = top;
                        highlight.w = width;
                        highlight.h = height;
                        highlight.code |= 2;
                        highlight.r0 = D_80097FBA;
                        highlight.g0 = D_80097FBA;
                        highlight.b0 = D_80097FBA;
                        *(TILE *)D_80058ACC = highlight;
                        ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
                        ot->org->p = (unsigned long)D_80058ACC;
                        D_80058ACC += sizeof(TILE);

                        SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
                        /* Keep the mode address local to each call. */
                        do {
                            tag = ot->org;
                        } while (0);
                        func_8009456C(tag, &mode);
                    } else {
                        func_80093718(&ot->org[3], D_8009FC6C, D_80096910,
                                      x - 2, initial_y + line, 0);
                    }
                    func_80093A40(D_8009FC6C, 0, 128, 128, 128);
                } else {
                    func_80093718(&ot->org[3], D_8009FC6C, (char *)options[i],
                                  x, initial_y + line, 0);
                }
                line++;
            }
        }
    }
    return result;
}

// FUNCTION: BP.BIN:0x800746A0
void func_800746A0(GsOT *ot, int x, int y, int selection)
{
    GsOT_TAG *tag = ot->org + 3;

    if (selection == 0) {
        func_800944E8(tag, D_8009EC28 + 9);
        func_8009456C(tag, D_8009EC2C + 9);
        func_800944E8(tag, D_8009EC28 + 5);
        func_8009456C(tag, D_8009EC2C + 5);
        func_800944E8(tag, D_8009EC28 + 6);
        func_8009456C(tag, D_8009EC2C + 6);
        func_800944E8(tag, D_8009EC28 + 7);
        func_8009456C(tag, D_8009EC2C + 7);
    }
    switch (selection) {
    case 5:
        D_8009EC28[9].x0 = x;
        D_8009EC28[9].y0 = y;
        func_800944E8(tag, D_8009EC28 + 9);
        func_8009456C(tag, D_8009EC2C + 9);
        y += 16;
        D_8009EC28[14].x0 = x;
        D_8009EC28[14].y0 = y;
        func_800944E8(tag, D_8009EC28 + 14);
        func_8009456C(tag, D_8009EC2C + 14);
        y += 16;
        D_8009EC28[15].x0 = x;
        D_8009EC28[15].y0 = y;
        func_800944E8(tag, D_8009EC28 + 15);
        func_8009456C(tag, D_8009EC2C + 15);
        break;
    case 2:
        D_8009EC28[11].x0 = x;
        D_8009EC28[11].y0 = y;
        func_800944E8(tag, D_8009EC28 + 11);
        func_8009456C(tag, D_8009EC2C + 11);
        break;
    default:
        D_8009EC28[9].x0 = x;
        D_8009EC28[9].y0 = y;
        func_800944E8(tag, D_8009EC28 + 9);
        func_8009456C(tag, D_8009EC2C + 9);
        break;
    case 0:
    case 3:
    case 4:
        break;
    }
}

// FUNCTION: BP.BIN:0x800759D8
void func_800759D8(GsOT *ot, int x, int y, unsigned int time)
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
    size = D_8009EC38;
    sprite = D_8009EC30;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    D_8009EC30->r0 = 0x60;
    D_8009EC30->g0 = 0x80;
    D_8009EC30->b0 = 0x60;
    value = (time / 60000) % 10;
    BpDrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
    x += width;
    sprite->u0 = separator_u;
    BpDrawTimeDigits(tag, sprite, x, y, separator_zero, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = (time / 1000) % 60;
    BpDrawTimeDigits(tag, sprite, x, y, value, width, 2, 2, 1, 0);
    x += width * 2;
    sprite->u0 = separator_u;
    BpDrawTimeDigits(tag, sprite, x, y, separator_one, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = time % 1000;
    BpDrawTimeDigits(tag, sprite, x, y, value, width, 3, 3, 1, 0);
    func_8009456C(tag, D_8009EC34);
    D_8009EC30->r0 = 0x80;
    D_8009EC30->g0 = 0x80;
    D_8009EC30->b0 = 0x80;
}

// FUNCTION: BP.BIN:0x800792E0
POLY_FT4 *func_800792E0(unsigned long *tag, POLY_FT4 *packet, int frame)
{
    int column, row;
    short x;
    int y;
    int u, v;
    int offset;
    int gravity;
    int clut, length, code;
    unsigned char color;
    SPRT_8 *sprite;
    DR_TPAGE *page;
    unsigned char *next = (unsigned char *)packet;

    if (frame == 0) {
        for (row = 0; row < 4; row++) {
            for (column = 0; column < 16; column++) {
                D_8009FD60[row][column].vx = rand() % 48 - 24;
                D_8009FD60[row][column].vy = rand() % 48 - 32;
            }
        }
    }
    clut = 0x733F;
    row = 0;
    length = 3;
    code = 0x74;
    color = 128;
    gravity = frame * frame / 2;
    do {
        y = row * 8 - 47;
        v = row * 8;
        column = 0;
        u = -128;
        offset = row * 64;
        x = -63;
        do {
            sprite = (SPRT_8 *)next;
            next += sizeof(SPRT_8);
            ((GsOT_TAG *)sprite)->num = length;
            sprite->code = code;
            sprite->x0 = x;
            {
                int dx = ((DVECTOR *)((unsigned char *)D_8009FD60 + offset))->vx * frame;
                sprite->y0 = y;
                sprite->x0 = x + dx;
            }
            sprite->y0 = y + (((DVECTOR *)((unsigned char *)D_8009FD60 + offset))->vy * frame + gravity);
            sprite->u0 = u;
            sprite->sdk_unnamed_2 = v;
            sprite->clut = clut;
            sprite->r0 = sprite->g0 = sprite->b0 = color;
            ((GsOT_TAG *)sprite)->p = ((GsOT_TAG *)tag)->p;
            ((GsOT_TAG *)tag)->p = (unsigned long)sprite;
            u += 8;
            offset += 4;
            x += 8;
            column++;
        } while (column < 16);
        row++;
    } while (row < 4);
    page = (DR_TPAGE *)next;
    next += sizeof(DR_TPAGE);
    ((unsigned char *)page)[3] = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ? 0xE1000815 : 0xE1000215;
    page->tag = (page->tag & 0xFF000000) | (*tag & 0xFFFFFF);
    *tag = (*tag & 0xFF000000) | ((unsigned long)page & 0xFFFFFF);
    return (POLY_FT4 *)next;
}

// FUNCTION: BP.BIN:0x8007C22C
void func_8007C22C(int unused, int mode)
{
    SpuVoiceAttr voice;
    int offset;

    if (mode != 2) {
        unsigned long pitch;

        offset = mode * sizeof(int);
        pitch = *(unsigned long *)((unsigned char *)D_80096A64 + offset);

        voice.mask = 0xFF9F;
        voice.voice = 0x200000;
        voice.a_mode = 1;
        voice.s_mode = 1;
        voice.r_mode = 3;
        voice.sl = 15;
        voice.volume.left = 0;
        voice.volume.right = 0;
        voice.volmode.left = 0;
        voice.volmode.right = 0;
        voice.ar = 0;
        voice.dr = 0;
        voice.sr = 0;
        voice.rr = 0;
        voice.pitch = pitch;
        voice.addr = sound_transfer_banks[0].transfer_start +
            sound_transfer_banks[0].offsets[*(const int *)((unsigned char *)D_80096A78 + offset)];
        SpuSetKeyOnWithAttr(&voice);
    }
    voice.mask = 0xFF0F;
    voice.voice = 0x400000;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseVoice(1, 0x400000);
    D_8009EC8C = 50;
    SpuSetNoiseClock(50);
    D_8009EC90 = 0;
    SpuSetKey(1, 0x400000);
    D_8009EC80 = 0x5CE;
    D_8009EC84 = 0;
    offset = mode;
    D_8009EC88 = offset;
}

// FUNCTION: BP.BIN:0x8007C37C
int func_8007C37C(int distance, short angle, int enabled, int mode, int boosted)
{
    SpuVoiceAttr voice;
    BpSoundTable clock_scale;
    BpSoundTable clock_base;
    BpSoundTable noise_scale;
    BpSoundTable sample_scale;
    short next_angle;
    int sine;
    int component;
    int volume;
    int settings_volume;
    int result;
    int absolute_angle;
    int clock_product;

    clock_scale = D_80096A8C;
    clock_base = D_80096AA0;
    noise_scale = D_80096AB4;
    sample_scale = D_80096AC8;
    if (distance > 224) {
        distance = 224;
    }
    absolute_angle = abs((short)angle);
    angle = absolute_angle;
    settings_volume = (unsigned char)card_audio_settings.music_volume;
    result = 0;
    if (enabled) {
        sine = (rsin((short)absolute_angle) >> 5) + 32;
        if (mode == 1) {
            if ((short)absolute_angle < 1024) {
                next_angle = angle;
            } else {
                next_angle = 2048 - absolute_angle;
            }
            angle = next_angle;
            if ((short)angle < 768) {
                volume = (short)angle * 3 / 4;
            } else if ((short)angle < 819) {
                volume = ((short)angle - 819) * 5 / 3 + 614;
            } else {
                volume = (short)angle * 2 - 1024;
            }
            component = volume * distance >> 5;
            sine = distance * 2;
        } else {
            component = distance * 6;
            sine = sine * distance >> 4;
        }
        volume = component + sine;
        if (boosted) {
            volume = volume * 7 / 4;
        }
        result = volume;
        D_8009EC84 = (D_8009EC84 + result) / 2;
    } else {
        D_8009EC84 -= D_8009EC84 / 4;
        if (D_8009EC84 < 0) {
            D_8009EC84 = 0;
        }
    }
    voice.pitch = D_80096A64[mode];
    voice.voice = 0x200000;
    if (D_800478D0 == 0) {
        volume = settings_volume * (D_8009EC84 * sample_scale.values[mode]) >> 12;
    } else {
        volume = 0;
    }
    if (volume > 0x3FFF) {
        volume = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = volume;
    if (mode == D_8009EC88) {
        voice.mask = 0x13;
        SpuSetVoiceAttr(&voice);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            voice.mask = 0x93;
            voice.addr = sound_transfer_banks[0].transfer_start +
                sound_transfer_banks[0].offsets[D_80096A78[mode]];
            SpuSetKeyOnWithAttr(&voice);
        } else {
            SpuSetKey(0, 0x200000);
        }
        D_8009EC88 = mode;
    }
    if (enabled) {
        sine = (rsin((short)angle) >> 5) + 16;
        volume = distance * 4 + ((sine * distance) >> 4);
        if (boosted) {
            volume = volume * 7 / 4;
        }
        D_8009EC90 = (D_8009EC90 * 3 + volume) / 4;
    } else {
        D_8009EC90 -= D_8009EC90 / 4;
    }
    clock_product = distance * clock_scale.values[mode];
    volume = clock_base.values[mode];
    voice.mask = 3;
    voice.voice = 0x400000;
    volume += clock_product / 224;
    D_8009EC8C = (D_8009EC8C + volume) / 2;
    if (D_800478D0 == 0) {
        volume = settings_volume * (D_8009EC90 * noise_scale.values[mode]) >> 13;
    } else {
        volume = 0;
    }
    if (volume > 0x3FFF) {
        volume = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = volume;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseClock(D_8009EC8C);
    return result;
}

// FUNCTION: BP.BIN:0x8007EC94
void func_8007EC94(BpModelHeader *model, short course, short initialized, short reverse)
{
    switch (course) {
    case 3:
        D_8009F028[0] = -199;
        D_8009F030[0] = 0;
        D_8009F038[0] = -231;
        D_8009F040[0] = 0x31413;
        D_8009F048[0] = 0x303B5;
        D_8009F050[0] = -0x3A152;
        D_8009F0B8[0] = 150;
        D_8009F0BC.vx = 0;
        D_8009F0BE = 454;
        D_8009F0BC.vz = 0;
        D_8009F028[1] = -19;
        D_8009F030[1] = 14;
        D_8009F038[1] = -56;
        D_8009F040[1] = 0x381A8;
        D_8009F048[1] = 0x48A31;
        D_8009F050[1] = -0x60434;
        D_8009F0B8[1] = 360;
        D_8009F0C4 = 139;
        D_8009F0C6 = 212;
        D_8009F0C8 = -160;
        D_8009F0CC[0] = 0;
        D_8009F0CC[1] = 0;
        if (reverse) {
            D_8009F028[0] = 199;
            D_8009F028[1] = 19;
            D_8009F040[0] = -0x31413;
            D_8009F040[1] = -0x381A8;
            D_8009F0BC.vy = -454;
            D_8009F0C6 = -212;
        }
        break;
    case 4:
        D_8009F028[0] = 121;
        D_8009F030[0] = 47;
        D_8009F038[0] = -135;
        D_8009F040[0] = -0x449D7;
        D_8009F048[0] = 0x309E4;
        D_8009F050[0] = -0x1E0AA;
        D_8009F0B8[0] = 120;
        D_8009F0BC.vx = 0;
        D_8009F0BE = 0;
        D_8009F0BC.vz = 0;
        D_8009F0CC[0] = 0;
        if (reverse) {
            D_8009F028[0] = -121;
            D_8009F040[0] = 0x449D7;
            D_8009F0BE = 0;
        }
        break;
    }
    if (!initialized) {
        if (reverse) {
            func_8007E29C(model);
        }
        model++;
        GsInitCoordinate2(0, &D_8009F058);
        GsLinkObject4((u_long)model, &D_8009F0A8, 0);
        D_8009F0A8.coord2 = &D_8009F058;
        D_8009F0A8.attribute = 0;
    }
}

// FUNCTION: BP.BIN:0x8007EF5C
void func_8007EF5C(GsOT *ot, int kind, int flags, int index,
                  int *position, int shift, void *scratch)
{
    MATRIX local_screen;
    MATRIX transform = D_80058E20;
    VECTOR translation;
    short slot = kind;

    if ((short)flags != 0) {
        D_8009F0CC[slot]++;
        if (D_8009F0CC[slot] > D_8009F0B8[slot]) {
            D_8009F0CC[slot] = D_8009F0B8[slot];
        }
    } else {
        D_8009F0CC[slot] = 0;
    }

    /* The second rotation starts at D_8009F0C4, one SVECTOR after the first. */
    RotMatrix(&D_8009F0BC + slot, &transform);
    translation.vx = D_8009F040[slot] + D_8009F028[slot] * D_8009F0CC[slot] - position[0];
    translation.vy = D_8009F048[slot] + D_8009F030[slot] * D_8009F0CC[slot] - position[1];
    translation.vz = D_8009F050[slot] + D_8009F038[slot] * D_8009F0CC[slot] - position[2];
    TransMatrix(&transform, &translation);

    D_8009F058.coord = transform;
    D_8009F058.flg = 0;
    GsGetLs(&D_8009F058, &local_screen);
    GsSetLsMatrix(&local_screen);
    GsSortObject4(&D_8009F0A8, ot, shift, scratch);
}

// FUNCTION: BP.BIN:0x8007F4C8
int func_8007F4C8(BpCameraPlayer *player)
{
    BpCourseCamera *state = player->camera;
    GsRVIEW2 *view = &state->camera.view;
    VECTOR *pos = &player->position;
    VECTOR *previous = &player->previous;
    short heading = player->heading;
    short section = player->section;
    int ground = player->ground_y;
    int reverse = player->reverse;
    int scale = player->scale;
    int score = player->current_score->score.total;
    BpCameraRecord *record;
    int index;

    for (index = 0; index < D_8009F6E8; index++) {
        if (D_8009F6EC[index].first <= section && section <= D_8009F6EC[index].last)
            break;
    }
    if (index >= D_8009F6E8)
        goto done;

    record = &D_8009F6EC[index];
    if (record->section == -1) {
        state->motion.motion.timer = section;
        state->motion.saved_height = section;
    } else {
        state->motion.motion.timer = record->section;
        state->motion.saved_height = record->section;
    }

    switch (record->mode) {
    case 0:
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        D_8009F6F0 = 0;
        break;
    case 1:
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpy = record->y - 150;
        view->vpz = record->z;
        D_8009F6F0 = 0;
        break;
    case 2:
        view->vpx = D_8009F6F8 * record->x;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z;
        D_8009F6F0 = 0;
        break;
    case 3:
        view->vpx = D_8009F6F8 * record->x;
        view->vpy = record->y - 150;
        view->vpz = record->z - pos->vz;
        D_8009F6F0 = 0;
        break;
    case 4:
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z;
        D_8009F6F0 = 0;
        break;
    case 5:
        view->vpx = D_8009F6F8 * record->x;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        D_8009F6F0 = 0;
        break;
    case 6:
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpy = record->y - 150;
        view->vpz = record->z - pos->vz;
        D_8009F6F0 = 0;
        break;
    case 7:
        view->vpx = D_8009F6F8 * record->x;
        view->vpy = record->y - 150;
        view->vpz = record->z;
        D_8009F6F0 = 0;
        break;
    case 8:
        if (section < 9) {
            view->vpx = (pos->vx - D_8009F6F8 * record->target_x) * record->x;
            view->vpy = (pos->vy - record->target_y) * record->y;
            view->vpz = (pos->vz - record->target_z) * record->z;
            D_8009F6D0 = view->vpx + pos->vx;
            D_8009F6D4 = view->vpy + pos->vy;
            D_8009F6D8 = view->vpz + pos->vz;
            D_8009F6F0 = 0;
        } else {
            view->vpx = D_8009F6D0 - pos->vx;
            view->vpy = D_8009F6D4 - pos->vy - D_8009F6F0 * 40;
            view->vpz = D_8009F6D8 - pos->vz;
            if (D_8009F6F0 < 60)
                D_8009F6F0++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009F6E0 = 0;
        break;
    case 9:
        view->vpx = (D_8009F6F8 * record->target_x - pos->vx) / record->x;
        view->vpy = (record->target_y - pos->vy) / record->y;
        view->vpz = (record->target_z - pos->vz) / record->z;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 0;
        D_8009F6F0 = 0;
        break;
    case 10:
        view->vpx = D_8009F6F0 * (D_8009F6F8 * record->x);
        view->vpy = D_8009F6F0 * record->y - 550;
        view->vpz = D_8009F6F0 * record->z;
        D_8009F6F0++;
        break;
    case 18:
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpy = record->y - pos->vy - D_8009F6F0 * 10;
        view->vpz = record->z - pos->vz;
        D_8009F6F0++;
        break;
    case 25:
        view->vpx = D_8009F6F8 * record->x - pos->vx + rcos(D_8009F6F4 * 18) * 4000 / 4096;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz - rsin(D_8009F6F4 * 32) * 4000 / 4096;
        D_8009F6F0 = 0;
        break;
    case 26:
        view->vpx = D_8009F6F8 * record->x * rcos(D_8009F6F4 * 36) / 4096;
        view->vpy = record->y;
        view->vpz = record->z * rsin(D_8009F6F4 * 12) / 4096;
        D_8009F6F0 = 0;
        break;
    case 27:
        view->vpx = D_8009F6F8 * record->x + rcos(D_8009F6F4) * 3000 / 4096;
        view->vpy = record->y;
        view->vpz = record->z - rsin(D_8009F6F4) * 3000 / 4096;
        D_8009F6F0 = 0;
        break;
    case 30:
        view->vpx = D_8009F6F8 * record->x - pos->vx + D_8009F6F8 * record->target_x * D_8009F6F0;
        view->vpy = record->y - pos->vy + record->target_y * D_8009F6F0;
        view->vpz = record->z - pos->vz + record->target_z * D_8009F6F0;
        if (D_8009F6F0 < 121)
            D_8009F6F0++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 41:
        if (section == 1) {
            D_8009F6E4 = score % 4;
            D_8009F6F0 = 0;
        }
        if (previous->vx <= -3000 && pos->vx > -3000) {
            D_8009F6E0 = 1;
            D_8009F6E4 = D_8009F6F4 % 5;
            D_8009F6F0 = 0;
        }
        if (previous->vx >= 3000 && pos->vx < 3000) {
            D_8009F6E0 = -1;
            D_8009F6E4 = D_8009F6F4 % 5;
            D_8009F6F0 = 0;
        }
        if (D_8009F6E4 == 0) {
            view->vpx = D_8009F6E0 * record->x - pos->vx;
            D_8009F6D0 = view->vpx + pos->vx;
            if (ground - pos->vy <= 1000) {
                if (D_8009F6F0 <= 0) {
                    view->vpy = ground - pos->vy + record->y;
                    view->vpz = record->z;
                    D_8009F6D4 = view->vpy + pos->vy;
                    D_8009F6D8 = view->vpz + pos->vz;
                    D_8009F6DC = section;
                    D_8009F6F0 = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    view->vpy = D_8009F6D4 - pos->vy + (pos->vy - ground) / 2;
                    view->vpz = D_8009F6D8 - pos->vz;
                    state->motion.motion.timer = D_8009F6DC + 1;
                    state->motion.saved_height = D_8009F6DC + 1;
                    if (section - D_8009F6DC > 5) {
                        D_8009F6F0 = 0;
                        state->motion.motion.timer = section;
                        state->motion.saved_height = section;
                    }
                }
            } else {
                view->vpy = D_8009F6D4 - pos->vy + (pos->vy - ground) / 2;
                view->vpz = D_8009F6D8 - pos->vz;
                state->motion.motion.timer = D_8009F6DC + 1;
                state->motion.saved_height = D_8009F6DC + 1;
                D_8009F6F0++;
            }
        }
        else if (D_8009F6E4 == 2) {
            view->vpx = D_8009F6E0 * 6000 - pos->vx;
            D_8009F6D0 = view->vpx + pos->vx;
            if (ground - pos->vy <= 1000) {
                if (D_8009F6F0 <= 0) {
                    view->vpy = ground - pos->vy - 3000;
                    view->vpz = record->z;
                    D_8009F6D4 = view->vpy + pos->vy;
                    D_8009F6D8 = view->vpz + pos->vz;
                    D_8009F6DC = section;
                    D_8009F6F0 = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    view->vpy = D_8009F6D4 - pos->vy + (pos->vy - ground) / 3;
                    view->vpz = D_8009F6D8 - pos->vz;
                    state->motion.motion.timer = D_8009F6DC + 1;
                    state->motion.saved_height = D_8009F6DC + 1;
                    if (section - D_8009F6DC > 5) {
                        D_8009F6F0 = 0;
                        state->motion.motion.timer = section;
                        state->motion.saved_height = section;
                    }
                }
            } else {
                view->vpy = D_8009F6D4 - pos->vy + (pos->vy - ground) / 3;
                view->vpz = D_8009F6D8 - pos->vz;
                state->motion.motion.timer = D_8009F6DC + 1;
                state->motion.saved_height = D_8009F6DC + 1;
                D_8009F6F0++;
            }
        }
        else if (D_8009F6E4 == 1) {
            view->vpx = D_8009F6E0 * 3000 - pos->vx;
            D_8009F6D0 = view->vpx + pos->vx;
            if (ground - pos->vy <= 1000) {
                if (D_8009F6F0 <= 0) {
                    view->vpy = ground - pos->vy + record->y;
                    view->vpz = record->z;
                    D_8009F6D4 = view->vpy + pos->vy;
                    D_8009F6D8 = view->vpz + pos->vz;
                    D_8009F6DC = section;
                    D_8009F6F0 = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    view->vpy = D_8009F6D4 - pos->vy + (pos->vy - ground) / 3;
                    view->vpz = D_8009F6D8 - pos->vz;
                    state->motion.motion.timer = D_8009F6DC + 1;
                    state->motion.saved_height = D_8009F6DC + 1;
                    if (section - D_8009F6DC > 5) {
                        D_8009F6F0 = 0;
                        state->motion.motion.timer = section;
                        state->motion.saved_height = section;
                    }
                }
            } else {
                view->vpy = D_8009F6D4 - pos->vy + (pos->vy - ground) / 3;
                view->vpz = D_8009F6D8 - pos->vz;
                state->motion.motion.timer = D_8009F6DC + 1;
                state->motion.saved_height = D_8009F6DC + 1;
                D_8009F6F0++;
            }
        }
        else if (D_8009F6E4 == 3) {
            if (ground - pos->vy <= 1000) {
                if (D_8009F6F0 <= 0) {
                    view->vpx = -pos->vx;
                    view->vpy = ground - pos->vy - 3000;
                    view->vpz = -2000;
                    D_8009F6D0 = view->vpx + pos->vx;
                    D_8009F6D4 = view->vpy + pos->vy;
                    D_8009F6D8 = view->vpz + pos->vz;
                    D_8009F6DC = section;
                    D_8009F6F0 = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    int offset;
                    view->vpx = D_8009F6D0 - (D_8009F6D0 - pos->vx) / 80 * D_8009F6F0 - pos->vx;
                    offset = D_8009F6D4 + (pos->vy - ground) / 2;
                    view->vpy = offset - (offset - pos->vy) / 100 * D_8009F6F0 - pos->vy - D_8009F6F0 * 20;
                    view->vpz = D_8009F6D8 - pos->vz;
                    state->motion.motion.timer = D_8009F6DC + 1;
                    state->motion.saved_height = D_8009F6DC + 1;
                    if (section - D_8009F6DC > 5) {
                        D_8009F6F0 = 0;
                        state->motion.motion.timer = section + 1;
                        state->motion.saved_height = section + 1;
                    }
                }
            } else {
                int offset;
                view->vpx = D_8009F6D0 - (D_8009F6D0 - pos->vx) / 80 * D_8009F6F0 - pos->vx;
                offset = D_8009F6D4 + (pos->vy - ground) / 2;
                view->vpy = offset - (offset - pos->vy) / 100 * D_8009F6F0 - pos->vy - D_8009F6F0 * 25;
                view->vpz = D_8009F6D8 - pos->vz;
                state->motion.motion.timer = D_8009F6DC + 1;
                state->motion.saved_height = D_8009F6DC + 1;
                if (D_8009F6F0 < 70)
                    D_8009F6F0++;
            }
        }
        else {
            if (ground - pos->vy <= 1000) {
                if (D_8009F6F0 <= 0) {
                    view->vpx = -pos->vx;
                    view->vpy = 1000;
                    view->vpz = -6000;
                    state->motion.motion.timer = section + 3;
                    state->motion.saved_height = section + 3;
                    D_8009F6DC = section;
                    D_8009F6F0 = 0;
                } else {
                    view->vpx = D_8009F6D0 - pos->vx;
                    view->vpy = D_8009F6D4 - pos->vy;
                    view->vpz = D_8009F6D8 - pos->vz;
                    state->motion.motion.timer = D_8009F6DC;
                    state->motion.saved_height = D_8009F6DC;
                    if (section - D_8009F6DC > 4) {
                        D_8009F6F0 = 0;
                        state->motion.motion.timer = D_8009F6DC;
                        state->motion.saved_height = D_8009F6DC;
                    }
                }
            } else {
                if (pos->vy < previous->vy) {
                    int offset = D_8009F6F0 * 100;
                    view->vpx = D_8009F6E0 * offset - pos->vx;
                    view->vpy = D_8009F6F0 * 40 + 1000;
                    view->vpz = D_8009F6F0 * 200 - 6000;
                    if (D_8009F6F0 < 41)
                        D_8009F6F0++;
                    D_8009F6D0 = view->vpx + pos->vx;
                    D_8009F6D4 = view->vpy + pos->vy;
                    D_8009F6D8 = view->vpz + pos->vz;
                    D_8009F6DC = section;
                } else {
                    view->vpx = D_8009F6D0 - pos->vx;
                    view->vpy = D_8009F6D4 - pos->vy;
                    view->vpz = D_8009F6D8 - pos->vz;
                    state->motion.motion.timer = D_8009F6DC;
                    state->motion.saved_height = D_8009F6DC;
                }
            }
        }
        if (section < 5) {
            view->vpx = -1086 - pos->vx;
            view->vpy = 540 - pos->vy;
            view->vpz = -4639 - pos->vz;
            D_8009F6F0 = 0;
            state->motion.motion.timer = 2;
            state->motion.saved_height = 2;
        }
        break;
    case 49:
        if (section < 7) {
            if ((score & 1) == 0) {
                view->vpx = -6719 - pos->vx;
                view->vpy = -5782 - pos->vy;
                view->vpz = -11911 - pos->vz;
            } else {
                view->vpx = 1822 - pos->vx;
                view->vpy = 2928 - pos->vy;
                view->vpz = -11011 - pos->vz;
            }
            state->motion.motion.timer = 3;
            state->motion.saved_height = 3;
            D_8009F6E0++;
            break;
        }
        if (ground - pos->vy < 1500) {
            if (D_8009F6E0 == 0)
                goto restore_camera;
            goto select_camera;
        } else {
            switch (D_8009F6E4) {
            case 0: {
                int x = -8398 - pos->vx;
                int y;
                view->vpx = x + D_8009F6F0 * 90;
                y = 18068 - pos->vy;
                view->vpy = y - D_8009F6F0 * 49;
                view->vpz = -31966 - pos->vz;
                if (D_8009F6F0 < 70)
                    D_8009F6F0++;
                break;
            }
            case 1: {
                int x = -1212 - pos->vx;
                int z;
                view->vpx = x - D_8009F6F0 * 87;
                view->vpy = 15748 - pos->vy;
                z = -34081 - pos->vz;
                view->vpz = z + D_8009F6F0 * 29;
                if (D_8009F6F0 < 70)
                    D_8009F6F0++;
                break;
            }
            }
            D_8009F6E0 = 0;
            D_8009F6D0 = view->vpx + pos->vx;
            D_8009F6D4 = view->vpy + pos->vy;
            D_8009F6D8 = view->vpz + pos->vz;
        }
        goto camera_section;
restore_camera:
            view->vpx = D_8009F6D0 - pos->vx;
            view->vpy = D_8009F6D4 - pos->vy;
            view->vpz = D_8009F6D8 - pos->vz;

camera_section:
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
            break;
select_camera: {
            switch ((short)((short)(D_8009D5E4 / 2) % 2)) {
            case 0:
                D_8009F6E4 = 0;
                view->vpx = -8398 - pos->vx;
                view->vpy = 18068 - pos->vy;
                view->vpz = -31272 - pos->vz;
                state->motion.motion.timer = 10;
                state->motion.saved_height = 10;
                break;
            case 1:
                D_8009F6E4 = 1;
                view->vpx = -1212 - pos->vx;
                view->vpy = 15748 - pos->vy;
                view->vpz = -34081 - pos->vz;
                state->motion.motion.timer = 9;
                state->motion.saved_height = 9;
                break;
            }
        }
        break;
    case 50:
        switch ((short)(D_8009D5E4 % 7)) {
        case 0:
            if (section < 4) {
                view->vpx = -1022 - pos->vx;
                view->vpy = -2012 - pos->vy;
                view->vpz = -3725 - pos->vz;
                state->motion.motion.timer = 1;
                state->motion.saved_height = 1;
            } else {
                view->vpx = -912 - pos->vx;
                view->vpy = 7139 - pos->vy;
                view->vpz = -24509 - pos->vz;
                state->motion.motion.timer = 7;
                state->motion.saved_height = 7;
            }
            break;
        case 1:
            if (section < 5) {
                view->vpx = -1554 - pos->vx;
                view->vpx -= view->vpx / 50 * 25;
                view->vpy = -399 - pos->vy;
                view->vpy -= view->vpy / 50 * 25;
                view->vpz = -10371 - pos->vz;
                view->vpz -= view->vpz / 50 * 25;
                state->motion.motion.timer = section;
                state->motion.saved_height = section;
            } else {
                view->vpx = 654 - pos->vx;
                view->vpy = 9649 - pos->vy;
                view->vpz = -25615 - pos->vz;
                state->motion.motion.timer = 7;
                state->motion.saved_height = 7;
            }
            break;
        case 2:
            if (section < 6) {
                view->vpx = 1301 - pos->vx;
                view->vpy = 2041 - pos->vy;
                view->vpz = -13478 - pos->vz;
                state->motion.motion.timer = 3;
                state->motion.saved_height = 3;
            } else {
                view->vpx = -702 - pos->vx;
                view->vpx -= view->vpx / 50 * 20;
                view->vpy = 9467 - pos->vy;
                view->vpy -= view->vpy / 50 * 20;
                view->vpz = -24960 - pos->vz;
                view->vpz -= view->vpz / 50 * 20;
                state->motion.motion.timer = section;
                state->motion.saved_height = section;
            }
            break;
        case 3:
            if (section < 4) {
                view->vpx = 1779 - pos->vx;
                view->vpy = 69 - pos->vy;
                view->vpz = -7458 - pos->vz;
                state->motion.motion.timer = 2;
                state->motion.saved_height = 2;
            } else {
                view->vpx = 1734 - pos->vx;
                view->vpx -= view->vpx / 50 * 35;
                view->vpy = 7216 - pos->vy;
                view->vpy -= view->vpy / 50 * 35;
                view->vpz = -30119 - pos->vz;
                view->vpz -= view->vpz / 50 * 35;
                state->motion.motion.timer = section;
                state->motion.saved_height = section;
            }
            break;
        case 4:
            if (pos->vy <= 6010) {
                view->vpx = 170 - pos->vx;
                view->vpy = 1500;
                view->vpz = -25011 - pos->vz;
                state->motion.motion.timer = 7;
                state->motion.saved_height = 7;
            } else {
                view->vpx = 170 - pos->vx;
                view->vpy = 7510 - pos->vy;
                view->vpz = -25011 - pos->vz;
                state->motion.motion.timer = 7;
                state->motion.saved_height = 7;
            }
            break;
        case 5:
            if (section == 1) {

                view->vpx = 0 - (0 - pos->vx) / 60 * 56 - pos->vx;
                view->vpy = 7000 - pos->vy;
                view->vpy -= view->vpy / 60 * 56;
                view->vpz = -48000 - pos->vz;
                view->vpz -= view->vpz / 60 * 56;
                D_8009F6F0 = 4;
                state->motion.motion.timer = 2;
                state->motion.saved_height = 2;
            }
            else if (section < 4) {
                if (D_8009F6F0 < 60) {
                    view->vpx = 0 - (0 - pos->vx) / 60 * (60 - D_8009F6F0) - pos->vx;
                    view->vpy = 7000 - pos->vy;
                    view->vpy -= view->vpy / 60 * (60 - D_8009F6F0);
                    view->vpz = -48000 - pos->vz;
                    view->vpz -= view->vpz / 60 * (60 - D_8009F6F0);
                    state->motion.motion.timer = D_8009F6F0 / 5;
                    state->motion.saved_height = D_8009F6F0 / 5;
                    D_8009F6F0++;
                } else {
                    view->vpx = -pos->vx;
                    view->vpy = 7000 - pos->vy;
                    view->vpz = -48000 - pos->vz;
                    state->motion.motion.timer = 11;
                    state->motion.saved_height = 11;
                }
            } else {
                view->vpx = 0 - (0 - pos->vx) / 70 * (D_8009F6F0 - 60) - pos->vx;
                view->vpy = 7000 - pos->vy;
                view->vpy -= view->vpy / 70 * (D_8009F6F0 - 60);
                view->vpz = -48000 - pos->vz;
                view->vpz -= view->vpz / 70 * (D_8009F6F0 - 60);
                state->motion.motion.timer = section;
                state->motion.saved_height = section;
                if (D_8009F6F0 < 125)
                    D_8009F6F0++;
            }
            break;
        case 6:
            if (section < 6) {
                if (section < 3) {
                    view->vpx = -pos->vx;
                    view->vpy = -5563 - pos->vy;
                    view->vpz = -1822 - pos->vz;
                    state->motion.motion.timer = 0;
                    state->motion.saved_height = 0;
                } else {
                    view->vpx = 0 - (0 - pos->vx) / 80 * D_8009F6F0 - pos->vx;
                    view->vpy = -5563 - pos->vy;
                    view->vpy -= view->vpy / 80 * D_8009F6F0;
                    view->vpz = -1822 - pos->vz;
                    view->vpz -= view->vpz / 80 * D_8009F6F0;
                    D_8009F6D0 = view->vpx + pos->vx;
                    D_8009F6D4 = view->vpy + pos->vy;
                    D_8009F6D8 = view->vpz + pos->vz;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                    if (D_8009F6F0 < 75)
                        D_8009F6F0++;
                }
            } else {
                view->vpx = D_8009F6D0 - (D_8009F6D0 - 2026) / 40 * (D_8009F6F0 - 75) - pos->vx;
                view->vpy = D_8009F6D4 - (D_8009F6D4 - 10070) / 40 * (D_8009F6F0 - 75) - pos->vy;
                view->vpz = D_8009F6D8 - (D_8009F6D8 + 30529) / 40 * (D_8009F6F0 - 75) - pos->vz;
                if (D_8009F6F0 < 115)
                    D_8009F6F0++;
            }
            break;
        }
        break;
    case 51:
        switch ((short)(D_8009D5E4 % 7)) {
        case 1:
            view->vpx = -2000 - pos->vx;
            view->vpy = 0;
            if (section >= 9) {
                int offset = -65050 - pos->vz;
                view->vpz = offset - offset / 100 * (80 + D_8009F6F0 / 2);
                if (D_8009F6F0 < 31)
                    D_8009F6F0++;
            } else {
                int offset = -65050 - pos->vz;
                view->vpz = offset - offset / 100 * 80;
            }
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
            break;
        case 0:
            if (section < 6) {
                view->vpx = -931 - pos->vx;
                view->vpy = 4071 - pos->vy;
                view->vpz = -12023 - pos->vz;
                state->motion.motion.timer = 3;
                state->motion.saved_height = 3;
            } else {
                view->vpx = 1407 - pos->vx;
                view->vpy = 20895 - pos->vy;
                view->vpz = -40584 - pos->vz;
                state->motion.motion.timer = 11;
                state->motion.saved_height = 11;
            }
            break;
        case 2:
            if (section < 9) {
                view->vpx = 2732 - pos->vx;
                view->vpx -= view->vpx / 50 * 35;
                view->vpy = 3433 - pos->vy;
                view->vpy -= view->vpy / 50 * 35;
                view->vpz = -15918 - pos->vz;
                view->vpz -= view->vpz / 50 * 35;
                state->motion.motion.timer = section;
                state->motion.saved_height = section;
            } else {
                view->vpx = -2415 - pos->vx;
                view->vpy = 23185 - pos->vy;
                view->vpz = -41941 - pos->vz;
                state->motion.motion.timer = 11;
                state->motion.saved_height = 11;
            }
            break;
        case 3:
            if (pos->vy >= 22010) {
                view->vpx = -pos->vx;
                view->vpy = 23510 - pos->vy;
                view->vpz = -39500 - pos->vz;
            } else {
                view->vpx = -pos->vx;
                view->vpy = 1500;
                view->vpz = -39500 - pos->vz;
            }
            state->motion.motion.timer = 11;
            state->motion.saved_height = 11;
            break;
        case 4:
            if (section < 10) {
                view->vpx = 2135 - pos->vx;
                view->vpx -= view->vpx / 50 * 30;
                view->vpy = 13375 - pos->vy;
                view->vpy -= view->vpy / 50 * 30;
                view->vpz = -39457 - pos->vz;
                view->vpz -= view->vpz / 50 * 30;
            } else {
                int offset;
                view->vpx = 2135 - pos->vx;
                view->vpx -= view->vpx / 50 * 30;
                offset = 13375 - pos->vy;
                view->vpy = offset - offset / 50 * 30 + D_8009F6F0 * 80;
                view->vpz = -39457 - pos->vz;
                view->vpz -= view->vpz / 50 * (D_8009F6F0 + 30);
                if (D_8009F6F0 < 41)
                    D_8009F6F0++;
            }
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
            break;
        case 5:
            if (section < 10) {
                if (section < 5) {
                    view->vpx = -pos->vx;
                    view->vpy = -5499 - pos->vy;
                    view->vpz = -1174 - pos->vz;
                    state->motion.motion.timer = 0;
                    state->motion.saved_height = 0;
                } else {
                    view->vpx = 0 - (0 - pos->vx) / 80 * D_8009F6F0 - pos->vx;
                    view->vpy = -5499 - pos->vy;
                    view->vpy -= view->vpy / 80 * D_8009F6F0;
                    view->vpz = -1174 - pos->vz;
                    view->vpz -= view->vpz / 80 * D_8009F6F0;
                    D_8009F6D0 = view->vpx + pos->vx;
                    D_8009F6D4 = view->vpy + pos->vy;
                    D_8009F6D8 = view->vpz + pos->vz;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                    if (D_8009F6F0 < 75)
                        D_8009F6F0++;
                }
            } else {
                view->vpx = D_8009F6D0 - (D_8009F6D0 + 2000) / 30 * (D_8009F6F0 - 75) - pos->vx;
                view->vpy = D_8009F6D4 - (D_8009F6D4 - 23379) / 30 * (D_8009F6F0 - 75) - pos->vy;
                view->vpz = D_8009F6D8 - (D_8009F6D8 + 44527) / 30 * (D_8009F6F0 - 75) - pos->vz;
                if (D_8009F6F0 < 105)
                    D_8009F6F0++;
            }
            break;
        case 6:
            if (section < 9) {
                view->vpx = -3420 - pos->vx;
                view->vpy = 3338 - pos->vy;
                view->vpz = -16114 - pos->vz;
                state->motion.motion.timer = 4;
                state->motion.saved_height = 4;
            } else {
                view->vpx = -630 - pos->vx;
                view->vpx -= view->vpx / 50 * 10;
                view->vpy = 23613 - pos->vy;
                view->vpy -= view->vpy / 50 * 10;
                view->vpz = -39998 - pos->vz;
                view->vpz -= view->vpz / 50 * 10;
                state->motion.motion.timer = 11;
                state->motion.saved_height = 11;
            }
            break;
        }
        break;
    case 167:
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = D_8009F6F8 * record->target_x;
        view->vry = record->target_y - pos->vy;
        view->vrz = record->target_z;
        if (D_8009F6F0 < 101)
            D_8009F6F0++;
        break;
    case 168:
        view->vpx = D_8009F6F8 * record->x - (D_8009F6F8 * record->x - pos->vx) / 50 * 20 - pos->vx;
        view->vpy = record->y;
        view->vpz = record->z - (record->z - pos->vz) / 50 * 20 - pos->vz;
        D_8009F6F0 = 0;
        break;
    case 169:
        if (section < 170) {
            view->vpx = D_8009F6F8 * record->x * rcos(D_8009F6F4 * 36) / 4096;
            view->vpy = record->y;
            view->vpz = record->z * rsin(D_8009F6F4 * 12) / 4096;
            D_8009F6D0 = view->vpx + pos->vx;
            D_8009F6D4 = view->vpy + pos->vy;
            D_8009F6D8 = view->vpz + pos->vz;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
            D_8009F6F0 = 0;
        } else {
            view->vpx = D_8009F6D0 - pos->vx;
            view->vpy = D_8009F6D4 - pos->vy - D_8009F6F0 * 30;
            view->vpz = D_8009F6D8 - pos->vz;
            if (D_8009F6F0 < 51)
                D_8009F6F0++;
            state->motion.motion.timer = 170;
            state->motion.saved_height = 170;
        }
        break;
    case 171:
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 4000 - rsin(D_8009F6F4 * 48) * 4000 / 4096;
        D_8009F6F0 = 0;
        break;
    case 172:
        if (section < 10) {
            view->vpx = D_8009F6F8 * record->x;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            D_8009F6D0 = view->vpx + pos->vx;
            D_8009F6D4 = view->vpy + pos->vy;
            D_8009F6D8 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009F6D0 - pos->vx;
            view->vpy = D_8009F6D4 - pos->vy;
            view->vpz = D_8009F6D8 - pos->vz;
        }
        D_8009F6F0 = 0;
        break;
    case 173:
        view->vpx = D_8009F6F8 * record->x - (D_8009F6F8 * record->x - pos->vx) / 50 * 30 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 50 * 30 - pos->vy - 1000;
        view->vpz = record->z - (record->z - pos->vz) / 50 * 30 - pos->vz;
        D_8009F6F0 = 0;
        break;
    case 174:
        if (section < 37) {
            view->vpx = D_8009F6F8 * record->x;
            view->vpy = record->y - 150;
            view->vpz = record->z - pos->vz;
            D_8009F6D0 = view->vpx + pos->vx;
            D_8009F6D4 = view->vpy + pos->vy;
            D_8009F6D8 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009F6D0 - pos->vx;
            view->vpy = D_8009F6D4 - pos->vy;
            view->vpz = D_8009F6D8 - pos->vz;
        }
        D_8009F6F0 = 0;
        break;
    case 175:
        if (section <= 77) {
            view->vpx = D_8009F6F0 * (D_8009F6F8 * record->x) + 300;
            view->vpy = D_8009F6F0 * record->y - 750;
            view->vpz = D_8009F6F0 * record->z - 300;
            if (D_8009F6F0 < 151)
                D_8009F6F0++;
            D_8009F6D0 = view->vpx + pos->vx;
            D_8009F6D4 = view->vpy + pos->vy;
            D_8009F6D8 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009F6D0 - pos->vx;
            view->vpy = D_8009F6D4 - pos->vy;
            view->vpz = D_8009F6D8 - pos->vz;
        }
        break;
    case 176:
        if (section < 14) {
            view->vpx = D_8009F6F8 * record->x;
            view->vpy = record->y - 150;
            view->vpz = record->z - pos->vz;
            D_8009F6D0 = view->vpx + pos->vx;
            D_8009F6D4 = view->vpy + pos->vy;
            D_8009F6D8 = view->vpz + pos->vz;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            view->vpx = D_8009F6D0 - pos->vx;
            view->vpy = D_8009F6D4 - pos->vy;
            view->vpz = D_8009F6D8 - pos->vz;
            state->motion.motion.timer = 13;
            state->motion.saved_height = 13;
        }
        D_8009F6F0 = 0;
        break;
    case 177:
        if (section < 19) {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = record->y - 150;
            view->vpz = record->z;
            D_8009F6D0 = view->vpx + pos->vx;
            D_8009F6D4 = view->vpy + pos->vy;
            D_8009F6D8 = view->vpz + pos->vz;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            view->vpx = D_8009F6D0 - pos->vx;
            view->vpy = D_8009F6D4 - pos->vy;
            view->vpz = D_8009F6D8 - pos->vz;
            state->motion.motion.timer = 19;
            state->motion.saved_height = 19;
        }
        D_8009F6F0 = 0;
        break;
    case 180:
        if (ground - pos->vy > 800) {
            view->vpx = record->target_x * rsin(record->target_z) / 4096;
            view->vpz = record->target_x * rcos(record->target_z) / 4096;
            view->vpy = record->target_y - 150;
        } else {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        }
        view->vrx = 5 * scale / 4096 * rcos(D_8009F6F4 * 48) / 4096;
        view->vry = 5 * scale / 4096 * rsin(D_8009F6F4 * 36) / 4096 - 150;
        view->vrz = 5 * scale / 4096 * rsin(D_8009F6F4 * 32) / 4096;
        D_8009F6F0 = 0;
        break;
    case 181:
        if (pos->vy <= record->y) {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = 0;
            view->vpz = record->z - pos->vz;
        } else {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        }
        view->vrx = 0;
        view->vry = D_8009F6F0 * 120 - 7350;
        view->vrz = (720 - D_8009F6F0 * 12) * scale / 4096 * rcos(D_8009F6F4 * 30) / 4096;
        if (D_8009F6F0 < 60)
            D_8009F6F0++;
        break;
    case 182:
        if (section < record->section) {
            view->vpx = D_8009F6F8 * record->x;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            D_8009F6D0 = view->vpx + pos->vx;
            D_8009F6D4 = view->vpy + pos->vy;
            D_8009F6D8 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009F6D0 - pos->vx;
            view->vpy = D_8009F6D4 - pos->vy;
            view->vpz = D_8009F6D8 - pos->vz;
        }
        D_8009F6F0 = 0;
        break;
    case 183:
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = D_8009F6F8 * record->target_x * D_8009F6F0;
        view->vry = record->target_y * D_8009F6F0 - 150;
        view->vrz = record->target_z * D_8009F6F0;
        if (section < 20 && D_8009F6F0 < 150)
            D_8009F6F0++;
        if (section == 146 && D_8009F6F0 < 50)
            D_8009F6F0++;
        if (section > 170 && D_8009F6F0 < 150)
            D_8009F6F0++;
        break;
    case 185:
        view->vpx = D_8009F6F8 * record->x - (D_8009F6F8 * record->x - pos->vx) / 100 * 70 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 100 * 70 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 100 * 70 - pos->vz;
        D_8009F6F0 = 0;
        break;
    case 186:
        view->vpx = D_8009F6F8 * record->x - (D_8009F6F8 * record->x - pos->vx) / 100 * D_8009F6F0 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 100 * D_8009F6F0 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 100 * D_8009F6F0 - pos->vz;
        if (D_8009F6F0 < 80)
            D_8009F6F0++;
        break;
    case 187:
        if (pos->vz <= -76000) {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            state->motion.motion.timer = 58;
            state->motion.saved_height = 58;
        } else {
            view->vpx = D_8009F6F8 * record->target_x - pos->vx;
            view->vpy = record->target_y - pos->vy;
            view->vpz = record->target_z - pos->vz;
            state->motion.motion.timer = 54;
            state->motion.saved_height = 54;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009F6F0 = 0;
        break;
    case 188:
        if (pos->vy <= record->y) {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = 1000;
            view->vpz = record->z - pos->vz;
        } else {
            int offset;
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            offset = pos->vy - 1000;
            view->vpy = record->y - offset;
            view->vpz = record->z - pos->vz;
        }
        D_8009F6F0 = 0;
        break;
    case 189:
        view->vpx = D_8009F6F8 * 3000;
        view->vpy = 0;
        view->vpz = 0;
        switch (section) {
        case 35:
            if (pos->vx > D_8009F6F8 * 15000) {
                view->vpx = D_8009F6F8 * 13253 - pos->vx;
                view->vpy = 62651 - pos->vy;
                view->vpz = -161907 - pos->vz;
                state->motion.motion.timer = 36;
                state->motion.saved_height = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 36:
            if (pos->vx > D_8009F6F8 * 18650) {
                view->vry = -450;
                view->vpx = D_8009F6F8 * 13253 - pos->vx;
                view->vpy = 62651 - pos->vy;
                view->vpz = -161907 - pos->vz;
                state->motion.motion.timer = 36;
                state->motion.saved_height = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 37:
            if (pos->vx <= D_8009F6F8 * 20690) {
                view->vry = -450;
            } else {
                view->vpx = D_8009F6F8 * 13253 - pos->vx;
                view->vpy = 62651 - pos->vy;
                view->vpz = -161907 - pos->vz;
                state->motion.motion.timer = 36;
                state->motion.saved_height = 36;
            }
            break;
        }
        D_8009F6F0 = 0;
        break;
    case 190:
        view->vpx = D_8009F6F8 * record->x - (D_8009F6F8 * record->x - pos->vx) / 70 * (70 - D_8009F6F0) - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 70 * (70 - D_8009F6F0) - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 70 * (70 - D_8009F6F0) - pos->vz;
        view->vrx = D_8009F6F8 * record->target_x;
        view->vry = record->target_y + D_8009F6F0 * 20 - 150;
        view->vrz = record->target_z;
        if (D_8009F6F0 < 70)
            D_8009F6F0++;
        break;
    case 191:
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = D_8009F6F8 * record->target_x;
        view->vry = D_8009F6F0 * record->target_y - 150;
        view->vrz = record->target_z;
        if (D_8009F6F0 < 80)
            D_8009F6F0++;
        break;
    case 192:
        view->vpx = D_8009F6F8 * record->x - (D_8009F6F8 * record->x - pos->vx) / 50 * 30 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 50 * 30 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 50 * 30 - pos->vz;
        D_8009F6F0 = 0;
        break;
    case 193:
        if (section < 154) {
            if (reverse == 0) {
                view->vpx = D_8009F6F8 * 3000 + record->x * rsin(heading * rcos(D_8009F6F4 * 12) / 4096) / 4096;
                view->vpz = record->x * rcos(heading * rcos(D_8009F6F4 * 12) / 4096) / 4096 + 100;
                view->vpy = record->y - 150;
            } else {
                view->vpx = D_8009F6F8 * 3000 + record->x * rsin(heading * rcos(D_8009F6F4 * 12) / 4096 + 2047) / 4096;
                view->vpz = record->x * rcos(heading * rcos(D_8009F6F4 * 12) / 4096 + 2047) / 4096 + 100;
                view->vpy = record->y - 150;
            }
            view->vrx = record->target_x * scale / 4096 * rcos(D_8009F6F4 * 48) / 4096;
            view->vry = record->target_x * scale / 4096 * rsin(D_8009F6F4 * 36) / 4096 - 150;
            view->vrz = record->target_z * scale / 4096 * rsin(D_8009F6F4 * 32) / 4096;
            D_8009F6D0 = pos->vx + view->vpx;
            D_8009F6D4 = pos->vy + view->vpy;
            D_8009F6D8 = pos->vz + view->vpz;
            D_8009F6F0 = 0;
        } else {
            view->vpx = D_8009F6D0 - (D_8009F6D0 + D_8009F6F8 * 234724) / 50 * D_8009F6F0 - pos->vx;
            view->vpy = D_8009F6D4 - (D_8009F6D4 - 267511) / 50 * D_8009F6F0 - pos->vy;
            view->vpz = D_8009F6D8 - (D_8009F6D8 + 226176) / 50 * D_8009F6F0 - pos->vz;
            if (D_8009F6F0 < 50)
                D_8009F6F0++;
            view->vrx = record->target_x * scale / 4096 * rcos(D_8009F6F4 * 48) / 4096;
            view->vry = (record->target_x - D_8009F6F0 / 2) * scale / 4096 * rsin(D_8009F6F4 * 36) / 4096 - 150;
            view->vrz = record->target_z * scale / 4096 * rsin(D_8009F6F4 * 32) / 4096;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        }
        break;
    case 194:
        if (pos->vy <= record->y) {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = 0;
            view->vpz = record->z - pos->vz;
        } else {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        }
        D_8009F6F0 = 0;
        break;
    case 195:
        view->vpx = D_8009F6F8 * record->x - (D_8009F6F8 * record->x - pos->vx) / record->target_x * D_8009F6F0 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / record->target_x * D_8009F6F0 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / record->target_x * D_8009F6F0 - pos->vz;
        if (D_8009F6F0 < record->target_y) {
            D_8009F6F0++;
        } else {
            view->vrx = 0;
        }
        view->vry = -150;
        view->vrz = 0;
        break;
    case 196:
        if (D_8009F6F0 < 90 || D_8009F6F0 > 135)
            D_8009F6F0 = 90;
        view->vpx = D_8009F6F8 * record->x - (D_8009F6F8 * record->x - D_8009F6F8 * record->target_x) / 45 * (D_8009F6F0 % 45) - pos->vx;
        view->vpy = record->y - (record->y - record->target_y) / 45 * (D_8009F6F0 % 45) - pos->vy;
        view->vpz = record->z - (record->z - record->target_z) / 45 * (D_8009F6F0 % 45) - pos->vz;
        if (D_8009F6F0 < 134)
            D_8009F6F0++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 197:
        if (D_8009F6F0 < 45 || D_8009F6F0 > 90)
            D_8009F6F0 = 45;
        view->vpx = D_8009F6F8 * record->x - (D_8009F6F8 * record->x - D_8009F6F8 * record->target_x) / 45 * (D_8009F6F0 % 45) - pos->vx;
        view->vpy = record->y - (record->y - record->target_y) / 45 * (D_8009F6F0 % 45) - pos->vy;
        view->vpz = record->z - (record->z - record->target_z) / 45 * (D_8009F6F0 % 45) - pos->vz;
        if (D_8009F6F0 < 89)
            D_8009F6F0++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 198:
        if (D_8009F6F0 < 0 || D_8009F6F0 > 45)
            D_8009F6F0 = 0;
        view->vpx = D_8009F6F8 * record->x - (D_8009F6F8 * record->x - D_8009F6F8 * record->target_x) / 45 * (D_8009F6F0 % 45) - pos->vx;
        view->vpy = record->y - (record->y - record->target_y) / 45 * (D_8009F6F0 % 45) - pos->vy;
        view->vpz = record->z - (record->z - record->target_z) / 45 * (D_8009F6F0 % 45) - pos->vz;
        if (D_8009F6F0 < 44)
            D_8009F6F0++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 199:
        if (pos->vy <= record->y) {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = 2000;
            view->vpz = record->z - pos->vz;
            D_8009F6F0 = 0;
        } else {
            view->vpx = D_8009F6F8 * record->x - pos->vx + D_8009F6F8 * record->target_x * D_8009F6F0;
            view->vpy = record->y - pos->vy + record->target_y * D_8009F6F0 + 2000;
            view->vpz = record->z - pos->vz + record->target_z * D_8009F6F0;
            if (D_8009F6F0 < 80)
                D_8009F6F0++;
        }
        view->rz = rsin(D_8009F6F4 * 30) * 30 / 4096 * 4096;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 201:
        if (section <= 80) {
            view->vpx = D_8009F6F8 * record->x;
            view->vpy = record->y;
            view->vpz = record->z - pos->vz;
            D_8009F6F0 = 0;
        } else {
            view->vpx = D_8009F6F8 * record->x;
            view->vpy = record->y - D_8009F6F0 * 100;
            view->vpz = record->z - pos->vz - D_8009F6F0 * 80;
            if (D_8009F6F0 < 120)
                D_8009F6F0++;
        }
        break;
    case 202:
        view->vpx = record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->rz = rcos(D_8009F6F0 * 48) * 30 / 4096 * 4096;
        D_8009F6F0 = 1;
        break;
    case 203:
        if (pos->vy < record->y) {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = record->target_y;
            view->vpz = record->z;
            D_8009F6D8 = pos->vz;
        } else {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = record->y - pos->vy + record->target_y;
            view->vpz = D_8009F6D8 - pos->vz + record->z;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009F6F0 = 0;
        break;
    case 204:
        if (pos->vx < -400) {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        } else {
            view->vpx = D_8009F6F8 * record->target_x - pos->vx;
            view->vpy = record->target_y - pos->vy;
            view->vpz = record->target_z - pos->vz;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009F6F0 = 0;
        break;
    case 205:
        view->vpx = (record->x - D_8009F6F0 * 10) * D_8009F6F8 - (D_8009F6F8 * 3000 - D_8009F6F0 * 6) * rcos(D_8009F6F0 * 30) / 4096;
        view->vpy = record->y;
        view->vpz = record->z + 300;
        if (D_8009F6F0 < 400)
            D_8009F6F0++;
        break;
    case 206:
        if (pos->vy <= record->y) {
            view->vpy = -150;
        } else {
            view->vpy = record->y - pos->vy - 150;
        }
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpz = record->z - pos->vz;
        D_8009F6F0 = 0;
        break;
    case 207:
        if (pos->vy - ground < -400) {
            view->vpx = D_8009F6F8 * record->target_x;
            view->vpy = record->target_y;
            view->vpz = record->target_z;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            view->vpx = D_8009F6F8 * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            state->motion.motion.timer = record->section;
            state->motion.saved_height = record->section;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009F6F0 = 0;
        break;
    case 208:
        view->vpx = D_8009F6F8 * record->x;
        view->vpy = record->y - pos->vy + D_8009F6F0 * 60;
        view->vpz = record->z - pos->vz - D_8009F6F0 * 100;
        if (D_8009F6F0 < 100)
            D_8009F6F0++;
        break;
    case 209:
        view->vpx = D_8009F6F8 * record->x - (D_8009F6F8 * record->x - pos->vx) / 100 * D_8009F6F0 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 100 * D_8009F6F0 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 100 * D_8009F6F0 - pos->vz;
        if (D_8009F6F0 < 80)
            D_8009F6F0++;
        break;
    case 210:
        view->vpx = (D_8009F6F8 * 300 + rsin(D_8009F6F0 * 40) * 2000 / 4096 * rsin(record->z * D_8009F6F0 + D_8009F6F4)) / 4096;
        view->vpz = (rcos(D_8009F6F0 * 40) * 2000 / 4096 * rcos(record->z * D_8009F6F0 + D_8009F6F4) + 300) / 4096 + 4000;
        view->vpy = record->y - 150;
        D_8009F6F0++;
        break;
    case 211:
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpy = record->y - pos->vy + D_8009F6F0 * 40;
        view->vpz = record->z - pos->vz;
        if (D_8009F6F0 < 151)
            D_8009F6F0++;
        break;
    case 213:
        if (section <= 22) {
            view->vpx = D_8009F6F8 * record->x;
            view->vpy = record->y * D_8009F6F0 - 300;
            view->vpz = record->z - pos->vz;
            D_8009F6D0 = pos->vx + view->vpx;
            D_8009F6D4 = pos->vy + view->vpy;
            D_8009F6D8 = pos->vz + view->vpz;
            if (D_8009F6F0 < 100)
                D_8009F6F0++;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            int offset = (D_8009F6F0 - 100) * 40;
            view->vpx = D_8009F6D0 - pos->vx - D_8009F6F8 * offset;
            view->vpy = D_8009F6D4 - pos->vy;
            view->vpz = D_8009F6D8 - pos->vz - (D_8009F6F0 - 100) * 60;
            if (D_8009F6F0 < 200)
                D_8009F6F0++;
            state->motion.motion.timer = 23;
            state->motion.saved_height = 23;
        }
        break;
    case 214: {
        int offset = rcos(D_8009F6F4 * 20) * 3000;
        view->vpx = D_8009F6F8 * record->x - D_8009F6F8 * offset / 4096;
        view->vpy = record->y;
        view->vpz = record->z;
        D_8009F6F0++;
        break;
    }
    case 215:
        view->vpx = D_8009F6F8 * record->x - pos->vx + rcos(D_8009F6F4 * 8) * 1500 / 4096;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz - rcos(D_8009F6F4 * 12) * 1500 / 4096;
        D_8009F6F0 = 0;
        break;
    case 216:
        view->vpx = D_8009F6F8 * record->x - pos->vx + rsin(D_8009F6F4 * 28) * 6000 / 4096;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz - rcos(D_8009F6F4 * 18) * 2500 / 4096;
        D_8009F6F0 = 0;
        break;
    case 217:
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpy = record->y - pos->vy + D_8009F6F0;
        view->vpz = record->z * D_8009F6F0;
        if (D_8009F6F0 <= 200 && section != 20)
            D_8009F6F0++;
        break;
    case 218:
        view->vpx = D_8009F6F0 * (D_8009F6F8 * record->x) + 300;
        view->vpy = D_8009F6F0 * record->y - 750;
        view->vpz = D_8009F6F0 * record->z - 300;
        if (D_8009F6F0 < 151)
            D_8009F6F0++;
        break;
    case 219:
        if (D_8009F6F0 <= 120) {
            view->vpx = D_8009F6F0 * D_8009F6F0 * D_8009F6F8 * record->x;
            view->vpy = D_8009F6F0 * D_8009F6F0 * record->y - 150;
            view->vpz = D_8009F6F0 * D_8009F6F0 * record->z - 300;
            D_8009F6F0++;
            D_8009F6D0 = pos->vx + view->vpx;
            D_8009F6D4 = pos->vy + view->vpy;
            D_8009F6D8 = pos->vz + view->vpz;
        } else {
            view->vpx = D_8009F6D0 - pos->vx;
            view->vpy = D_8009F6D4 - pos->vy;
            view->vpz = D_8009F6D8 - pos->vz;
        }
        break;
    case 220:
        view->vpx = D_8009F6F8 * record->x - pos->vx - D_8009F6F0 * 50;
        view->vpy = record->y - pos->vy + D_8009F6F0 * 100;
        view->vpz = record->z - (record->z - pos->vz) / 50 * D_8009F6F0 - pos->vz;
        D_8009F6F0++;
        break;
    case 221:
        view->vpx = D_8009F6F8 * record->x - pos->vx;
        view->vpy = record->y - pos->vy + D_8009F6F0 * 100;
        view->vpz = record->z - (record->z - pos->vz) / 50 * D_8009F6F0 - pos->vz;
        if (D_8009F6F0 < 101)
            D_8009F6F0++;
        break;
    case 222:
        view->vpx = D_8009F6F8 * -3000 + D_8009F6F0 * 5;
        view->vpy = record->y - (record->y - pos->vy) / 200 * D_8009F6F0 - pos->vy - 200;
        view->vpz = record->z - (record->z - pos->vz) / 60 * D_8009F6F0 - pos->vz;
        D_8009F6F0++;
        break;
    }

    switch (record->aim) {
    case 0:
        view->vrx = D_8009F6F8 * record->target_x - pos->vx;
        view->vry = record->target_y - pos->vy;
        view->vrz = record->target_z - pos->vz;
        break;
    case 7:
        view->vrx = D_8009F6F8 * record->target_x;
        view->vry = record->target_y - 150;
        view->vrz = record->target_z;
        break;
    case 12:
        view->vrx = record->target_x * scale / 4096 * rcos(D_8009F6F4 * 48) / 4096;
        view->vry = record->target_y * scale / 4096 * rsin(D_8009F6F4 * 36) / 4096 - 150;
        view->vrz = record->target_z * scale / 4096 * rsin(D_8009F6F4 * 32) / 4096;
        break;
    case 13: {
        int offset;
        view->vrx = record->target_x * scale / 4096 * rcos(D_8009F6F4 * 48) / 4096;
        offset = record->target_x * scale / 4096 * rsin(D_8009F6F4 * 36) / 4096 - 150;
        view->vry = record->target_y + offset;
        view->vrz = record->target_z * scale / 4096 * rsin(D_8009F6F4 * 32) / 4096;
        break;
    }
    case 14:
        view->vrx = record->target_x * scale / 4096 * rcos(D_8009F6F4 * 48) / 4096;
        view->vry = record->target_y * scale / 4096 * rsin(D_8009F6F4 * 36) / 4096 - 150;
        view->vrz = record->target_z + record->target_x * scale / 4096 * rsin(D_8009F6F4 * 32) / 4096;
        break;
    case 15:
        view->vrx = record->target_x * scale / 4096 * rcos(D_8009F6F4 * 48) / 4096;
        view->vry = record->target_y * scale / 4096 * rsin(D_8009F6F4 * 36) / 4096 - 450;
        view->vrz = record->target_z * scale / 4096 * rsin(D_8009F6F4 * 32) / 4096;
        break;
    }

    state->camera.position[0] = pos->vx + view->vpx;
    state->camera.position[1] = pos->vy + view->vpy;
    state->camera.position[2] = pos->vz + view->vpz;
    state->camera.view.super = 0;
    index++;
done:
    D_8009F6F4++;
    return index;
}

// FUNCTION: BP.BIN:0x80085824
PACKET *func_80085824(GsOT_TAG *tag, PACKET *packets, short different,
                      short score, short first_flag, short second_flag,
                      short x, short y)
{
    int width, height;
    int pulse_x, pulse_y;
    int scale;
    int base_width, base_height;
    POLY_GT4 *quad;

    if (different == 0) {
        if (score >= 300) {
            if (D_8009F70C != 0) {
                D_8009F718++;
                if ((int)D_8009F718 > 14) D_8009F718 = 14;
                D_8009F70C += score - 300;
                D_8009F70C += (D_8009F718 * 10 + 10) * 5;
            } else {
                D_8009F718 = 0;
                D_8009F70C = score - 300;
            }
        }
        if (first_flag != 0) D_8009F70C += 5;
        if (second_flag != 0) {
            D_8009F718 = 0;
            D_8009F70C = 0;
        }
        if (D_8009F70C != 0) {
            D_8009F70C = D_8009F70C - 5;
            if ((int)D_8009F70C < 0) D_8009F70C = 0;
            D_8009F710++;
            if (D_8009F710 == 100) {
                D_8009F710 = 0;
                D_8009F714++;
            }
            if ((int)D_8009F71C > 5) {
                func_80015B70(19, 127);
                D_8009F71C = 0;
            }
            D_8009F71C++;
        }
    }
    D_8009D624 = (D_8009D624 + 1) % 768;
    pulse_x = D_8009D624 % 32;
    scale = D_8009F710 * 3 + 80;
    base_width = scale * 64 / 250;
    base_height = scale * 24 / 250;
    width = base_width * (__builtin_abs(pulse_x - 16) + 48) / 48;
    pulse_y = D_8009D624 % 24;
    height = base_height * (__builtin_abs(pulse_y - 12) + 48) / 48;

    quad = (POLY_GT4 *)packets;
    packets += sizeof(POLY_GT4);
    ((PrimitiveTag *)quad)->length = 12;
    quad->code = 0x3C;
    quad->tpage = GetTPage(0, 0, 320, 144);
    quad->u0 = 128;
    quad->sdk_unnamed_2 = 144;
    quad->u1 = 191;
    quad->sdk_unnamed_3 = 144;
    quad->u2 = 128;
    quad->v2 = 167;
    quad->u3 = 191;
    quad->v3 = 167;
    quad->clut = 0x753A;
    pulse_x = (int)D_8009F714 % 6 + 1;
    if ((pulse_x & 1) > 0) quad->r0 = 192; else quad->r0 = 0;
    if ((pulse_x & 2) > 0) quad->g0 = 192; else quad->g0 = 0;
    if ((pulse_x & 4) > 0) quad->b0 = 192; else quad->b0 = 0;
    quad->r0 = quad->r1 = 192;
    quad->g0 = quad->g1 = 192;
    quad->b0 = quad->b1 = 192;
    if ((pulse_x & 1) > 0) quad->r3 = 192; else quad->r3 = 0;
    quad->r2 = quad->r3 = quad->r3;
    if ((pulse_x & 2) > 0) quad->g3 = 192; else quad->g3 = 0;
    quad->g2 = quad->g3 = quad->g3;
    if ((pulse_x & 4) > 0) quad->b3 = 192; else quad->b3 = 0;
    quad->b2 = quad->b3 = quad->b3;
    quad->x0 = x - (short)(width / 2 + 160);
    quad->y0 = y - (short)(height / 2 + 120);
    quad->x1 = x - (short)(width / 2 + 160) + width;
    quad->y1 = y - (short)(height / 2 + 120);
    quad->x2 = x - (short)(width / 2 + 160);
    quad->y2 = y - (short)(height / 2 + 120) + height;
    quad->x3 = x - (short)(width / 2 + 160) + width;
    quad->y3 = y - (short)(height / 2 + 120) + height;
    ((PrimitiveTag *)quad)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)quad;
    return packets;
}

// FUNCTION: BP.BIN:0x8008C86C
int func_8008C86C(int mode)
{
    RenderBuffer buffers[2];
    unsigned long tables[2][3];
    BpMenuParticle positions[160];
    BpMenuParticle speeds[160];
    CVECTOR particles[160];
    int current_buffer;
    int i;
    int dx;
    int state = 0;
    int next_state;
    int frame;
    int selection = 0;
    int highlight = 0;
    int result = -1;
    int y = 0;
    int logo_y;
    int scale = 0;
    int shake = 0;
    int shadow = 0;
    int age = 0;
    unsigned int input;
    unsigned int previous_input;
    unsigned int pressed;
    DisplayTextureSet4 logos = D_80097418;
    SpriteTexture border = D_80097440;
    int offsets[2];
    int offset;
    RenderBuffer *current;

    offsets[0] = -32;
    offsets[1] = 0;
    offset = *(mode ? &offsets[1] : &offsets[0]);
    func_80012868(buffers, 0x8000);
    *(unsigned long **)buffers[0].unknown_70 = tables[0];
    *(unsigned long **)buffers[1].unknown_70 = tables[1];

    for (i = 0; i < 160; i++) {
        int x = rand() % logos.entries[mode].w + 112;
        int top;
        int r;

        positions[i].x = (x - logos.entries[mode].w / 2) * 256;
        r = rand();
        top = logos.entries[mode].h / 2 - 120;
        positions[i].y = (offset - top + r % logos.entries[mode].h) * 256;
        positions[i].size = 0x300;
        speeds[i].x = rand() % 0x1400 - 0xA00;
        speeds[i].y = rand() % 0x1000 - 0xC00;
        speeds[i].size = rand() % 16 + 4;
        particles[i].r = rand() % 0x60 - 0x80;
        particles[i].g = rand() % 0x60 + 0x20;
        particles[i].b = rand() % 0x60 + 0x20;
        particles[i].cd = 1;
    }

    frame = 0;
    input = -1;
    current_buffer = (D_8005AB3C + 1) % 2;
    while (result < 0) {
        next_state = state;
        previous_input = input;
        input = func_80073EB8();
        input |= func_80073F6C(input);
        pressed = input ^ (previous_input & input);
        switch (state) {
        case 0: {
            int elapsed = frame - 15;
            if (elapsed >= 0) {
                shadow = 1;
                if (elapsed == 0) {
                    func_80015B70(0x17, 0x80);
                    shake = 10;
                }
                if (elapsed < 0x1E) {
                    scale = 4096 - ((frame - 30) * (frame - 30) - 225) * 48;
                }
                if (frame > 0x2C) {
                    func_80015B70(0x18, 0x80);
                    next_state = 1;
                    shake = 0xE;
                    func_80017074(0x12, 2);
                }
            } else {
                scale = -1;
                age = -1;
            }
            y = 0;
            highlight = -1;
            break;
        }
        case 1:
            if ((pressed & 0x40) != 0) {
                func_80015B70(0x12, 0x80);
                result = selection;
            } else if ((pressed & 0x1000) != 0 && selection > 0) {
                func_80015B70(0x11, 0x80);
                selection--;
            } else if ((pressed & 0x4000) != 0 && selection < 2) {
                func_80015B70(0x11, 0x80);
                selection++;
            }
            y = 0;
            scale = 0x1000;
            highlight = selection;
            break;
        }
        if (shake > 0) {
            if ((frame & 1) == 0) {
                y -= shake;
            } else {
                y += shake;
            }
            shake--;
        }
        logo_y = state == 0 ? 0 : y;
        current = &buffers[current_buffer];
        *(PACKET **)current->unknown_78 = current->allocation;
        ClearOTag(*(unsigned long **)current->unknown_70, 3);

        if (age >= 0) {
            int fall = age * age / 12;

            for (i = 0; i < 160; i++) {
                if (particles[i].cd) {
                    BpMenuParticle *p = &positions[i];
                    int radius, dy, size;
                    int angle = p->x + p->y + p->size;
                    int sine = rsin(angle);
                    int cosine = rcos(angle);
                    POLY_F3 *triangle = *(POLY_F3 **)current->unknown_78;

                    *(POLY_F3 **)current->unknown_78 = triangle + 1;
                    ((PrimitiveTag *)triangle)->length = 4;
                    triangle->code = 0x20;
                    dx = -sine;
                    size = p->size;
                    radius = -3 * size;
                    triangle->x0 = (p->x >> 8) + (dx * radius >> 21);
                    dy = cosine;
                    size = p->size;
                    radius = -3 * size;
                    triangle->y0 = (p->y >> 8) + (dy * radius >> 21) + fall;
                    dy = cosine - sine;
                    radius = 2 * p->size;
                    triangle->x1 = (p->x >> 8) + (dy * radius >> 21);
                    dy = sine + cosine;
                    radius = 2 * p->size;
                    triangle->y1 = (p->y >> 8) + (dy * radius >> 21) + fall;
                    cosine *= 2;
                    sine *= 2;
                    triangle->x2 = (p->x >> 8) + ((-cosine - sine) * p->size >> 21);
                    triangle->y2 = (p->y >> 8) + ((cosine - sine) * p->size >> 21) + fall;
                    triangle->r0 = particles[i].r;
                    triangle->g0 = particles[i].g;
                    triangle->b0 = particles[i].b;
                    ((PrimitiveTag *)triangle)->address = (*(PrimitiveTag **)current->unknown_70)[2].address;
                    (*(PrimitiveTag **)current->unknown_70)[2].address = (unsigned long)triangle;
                    p->x += speeds[i].x;
                    if ((unsigned int)p->x > 0x14000 ||
                        (((p->y += speeds[i].y) >> 8) + fall > 240)) {
                        particles[i].cd = 0;
                    } else {
                        p->size += speeds[i].size;
                    }
                }
            }
        }
        if (scale > 0) {
            int draw_y;
            *(POLY_FT4 **)current->unknown_78 = func_8007A108(
                *(unsigned long **)current->unknown_70 + 2, *(POLY_FT4 **)current->unknown_78,
                112, offset + (draw_y = logo_y + 120), &logos.entries[mode], scale, 0);
        }
        if (shadow) {
            SPRT *sprite = *(SPRT **)current->unknown_78;
            DR_TPAGE *page;
            int top;

            *(SPRT **)current->unknown_78 = sprite + 1;
            ((PrimitiveTag *)sprite)->length = 4;
            sprite->code = 0x64;
            sprite->w = logos.entries[mode].w;
            sprite->h = logos.entries[mode].h;
            sprite->x0 = 112 - logos.entries[mode].w / 2;
            top = logos.entries[mode].h / 2 - 120;
            sprite->y0 = offset - top + y;
            sprite->u0 = logos.entries[mode].u;
            sprite->v0 = logos.entries[mode].v;
            sprite->clut = logos.entries[mode].clut;
            sprite->r0 = sprite->g0 = sprite->b0 = 0;
            ((PrimitiveTag *)sprite)->address = (*(PrimitiveTag **)current->unknown_70)[1].address;
            (*(PrimitiveTag **)current->unknown_70)[1].address = (unsigned long)sprite;

            page = (*(DR_TPAGE **)current->unknown_78)++;
            ((PrimitiveTag *)page)->length = 1;
            page->code[0] = 0xE1000000 | ((GetGraphType() == 1 || GetGraphType() == 2) ?
                (logos.entries[mode].tpage & 0x27FF) : (logos.entries[mode].tpage & 0x9FF));
            ((PrimitiveTag *)page)->address = (*(PrimitiveTag **)current->unknown_70)[1].address;
            (*(PrimitiveTag **)current->unknown_70)[1].address = (unsigned long)page;
        }
        if (mode) {
            *(SPRT **)current->unknown_78 =
                ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))func_80012950)(
                *(unsigned long **)current->unknown_70 + 2, *(SPRT **)current->unknown_78,
                60, y + 48, &border, 128);
            *(DR_TPAGE **)current->unknown_78 = func_80012B6C(
                *(unsigned long **)current->unknown_70 + 2, *(DR_TPAGE **)current->unknown_78,
                border.tpage);
        }
        {
            SPRT *sprite = *(SPRT **)current->unknown_78;
            unsigned long *ot = *(unsigned long **)current->unknown_70 + 2;
            int phase = D_80047DC0;
            BpMenuTextures panels;
            SpriteTexture *start = panels.entries;
            SpriteTexture *texture;
            int row_y;

            panels = D_800973F8;
            row_y = 48;
            texture = start;

draw_panel:
            {
                sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          func_80012950)(ot, sprite, 240, row_y + y, texture, 128);
                sprite = (SPRT *)func_80012B6C(ot, (DR_TPAGE *)sprite, texture->tpage);
                if ((int)texture == highlight * 10 + (int)start) {
                    int pulse;
                    int y_offset;
                    sprite = (SPRT *)func_800891D0(ot, (SPRT_16 *)sprite,
                        (dx = texture->w / 2 + 240),
                        row_y + texture->h / 2 + (y_offset = y - 8),
                        texture->w - (pulse = (phase % 16) / 2 - 22));
                }
                {
                    int next_y = row_y + 16;
                    int height = texture->h;
                    ++texture;
                    row_y = next_y + height;
                }
            }
            if ((int)texture < (int)(start + 3)) {
                goto draw_panel;
            }
            *(SPRT **)current->unknown_78 = sprite;
        }
        *(PACKET **)current->unknown_78 = func_8001DE20(
            (GsOT_TAG *)(*(unsigned long **)current->unknown_70 + 1),
            *(PACKET **)current->unknown_78, 0, 0, 0, y);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current->disp);
        PutDrawEnv(&current->draw);
        DrawOTag(*(unsigned long **)current->unknown_70);
        current_buffer = (current_buffer + 1) % 2;
        D_80047DC0++;
        state = next_state;
        frame++;
        age++;
    }
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = current_buffer;
    func_8001728C();
    return result;
}

// FUNCTION: BP.BIN:0x80091088
POLY_G3 *func_80091088(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= D_8009FA2C) {
            if (flag >= 0) {
                visible = func_8008F8F0(&scratch->screen[0], &scratch->screen[1],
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

// FUNCTION: BP.BIN:0x80091714
PACKET *func_80091714(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= D_8009FA2C) {
            if (flag >= 0) {
                visible = func_8008F8F0(&screen[0], &screen[1], &screen[2]);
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

// FUNCTION: BP.BIN:0x80092224
PACKET *func_80092224(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= D_8009FA2C) {
            if (flag >= 0) {
                result = func_8008F8F0(screen, &screen[1], third);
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

// FUNCTION: BP.BIN:0x80093718
void func_80093718(GsOT_TAG *tag, int font, char *text,
                   int column, int row, int wrap)
{
    SPRT *sprite = &D_8009FA70[font].sprite;
    DR_MODE *draw_mode = &D_8009FA70[font].draw_mode;
    int advance_x = D_8009FA70[font].advance_x;
    int advance_y = D_8009FA70[font].advance_y;
    int x, y;

    if (column < 0) {
        x = -(strlen(text) >> 1) * sprite->w;
    } else {
        x = column * sprite->w - (D_80058E10 >> 1);
    }
    y = 0;
    if (row >= 0) {
        do {
            y = row * sprite->h - (D_80058E18 >> 1);
        } while (0);
    }
    func_80093514(tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, wrap);
    func_8009456C(tag, draw_mode);
}

// FUNCTION: BP.BIN:0x800940A8
void func_800940A8(GsDOBJ3 *object)
{
    unsigned long *groups = object->base;
    unsigned char *pmd = (unsigned char *)object->pmd;
    int remaining = *groups++;
    unsigned long *group;

    while (--remaining != -1) {
        int header;
        int flags;
        int type;

        group = (unsigned long *)(pmd + *groups++);
        header = *group++;
        flags = ((unsigned int)header >> 16) & 0x10;
        type = ((unsigned int)header >> 16) & 0xF;
        switch (type) {
        case 0: {
            /* Reuse the selector as the FT3 command and the flag as the loop index. */
            type = 0x25;
            if (flags)
                type = 0x24;
            for (flags = 0; flags < (header & 0xFFFF); flags++) {
                ((BpPmdFt3 *)group)->packets[0].code = type;
                ((BpPmdFt3 *)group)->packets[1].code = type;
                group += sizeof(BpPmdFt3) / sizeof(*group);
            }
            break;
        }
        case 1: {
            int i;
            int command = 0x2D;
            if (flags)
                command = 0x2C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdFt4 *)group)->packets[0].code = command;
                ((BpPmdFt4 *)group)->packets[1].code = command;
                group += sizeof(BpPmdFt4) / sizeof(*group);
            }
            break;
        }
        case 2: {
            int i;
            int command = 0x35;
            if (flags)
                command = 0x34;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdGt3 *)group)->packets[0].code = command;
                ((BpPmdGt3 *)group)->packets[1].code = command;
                group += sizeof(BpPmdGt3) / sizeof(*group);
            }
            break;
        }
        case 3: {
            int i;
            int command = 0x3D;
            if (flags)
                command = 0x3C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdGt4 *)group)->packets[0].code = command;
                ((BpPmdGt4 *)group)->packets[1].code = command;
                group += sizeof(BpPmdGt4) / sizeof(*group);
            }
            break;
        }
        case 4: {
            int i;
            int command = 0x21;
            if (flags)
                command = 0x20;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdF3 *)group)->packets[0].code = command;
                ((BpPmdF3 *)group)->packets[1].code = command;
                group += sizeof(BpPmdF3) / sizeof(*group);
            }
            break;
        }
        case 5: {
            int i;
            int command = 0x29;
            if (flags)
                command = 0x28;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdF4 *)group)->packets[0].code = command;
                ((BpPmdF4 *)group)->packets[1].code = command;
                group += sizeof(BpPmdF4) / sizeof(*group);
            }
            break;
        }
        case 6: {
            int i;
            int command = 0x31;
            if (flags)
                command = 0x30;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdG3 *)group)->packets[0].code = command;
                ((BpPmdG3 *)group)->packets[1].code = command;
                group += sizeof(BpPmdG3) / sizeof(*group);
            }
            break;
        }
        case 7: {
            int i;
            int command = 0x39;
            if (flags)
                command = 0x38;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdG4 *)group)->packets[0].code = command;
                ((BpPmdG4 *)group)->packets[1].code = command;
                group += sizeof(BpPmdG4) / sizeof(*group);
            }
            break;
        }
        case 8: {
            int i;
            int command = 0x25;
            if (flags)
                command = 0x24;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdSvFt3 *)group)->packets[0].code = command;
                ((BpPmdSvFt3 *)group)->packets[1].code = command;
                group += sizeof(BpPmdSvFt3) / sizeof(*group);
            }
            break;
        }
        case 9: {
            int i;
            int command = 0x2D;
            if (flags)
                command = 0x2C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdSvFt4 *)group)->packets[0].code = command;
                ((BpPmdSvFt4 *)group)->packets[1].code = command;
                group += sizeof(BpPmdSvFt4) / sizeof(*group);
            }
            break;
        }
        case 10: {
            int i;
            int command = 0x35;
            if (flags)
                command = 0x34;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdSvGt3 *)group)->packets[0].code = command;
                ((BpPmdSvGt3 *)group)->packets[1].code = command;
                group += sizeof(BpPmdSvGt3) / sizeof(*group);
            }
            break;
        }
        case 11: {
            int i;
            int command = 0x3D;
            if (flags)
                command = 0x3C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdSvGt4 *)group)->packets[0].code = command;
                ((BpPmdSvGt4 *)group)->packets[1].code = command;
                group += sizeof(BpPmdSvGt4) / sizeof(*group);
            }
            break;
        }
        case 12: {
            int i;
            int command = 0x21;
            if (flags)
                command = 0x20;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdSvF3 *)group)->packets[0].code = command;
                ((BpPmdSvF3 *)group)->packets[1].code = command;
                group += sizeof(BpPmdSvF3) / sizeof(*group);
            }
            break;
        }
        case 13: {
            int i;
            int command = 0x29;
            if (flags)
                command = 0x28;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdSvF4 *)group)->packets[0].code = command;
                ((BpPmdSvF4 *)group)->packets[1].code = command;
                group += sizeof(BpPmdSvF4) / sizeof(*group);
            }
            break;
        }
        case 14: {
            int i;
            int command = 0x31;
            if (flags)
                command = 0x30;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdSvG3 *)group)->packets[0].code = command;
                ((BpPmdSvG3 *)group)->packets[1].code = command;
                group += sizeof(BpPmdSvG3) / sizeof(*group);
            }
            break;
        }
        case 15: {
            int i;
            int command = 0x39;
            if (flags)
                command = 0x38;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((BpPmdSvG4 *)group)->packets[0].code = command;
                ((BpPmdSvG4 *)group)->packets[1].code = command;
                group += sizeof(BpPmdSvG4) / sizeof(*group);
            }
            break;
        }
        }
    }
}

// FUNCTION: BP.BIN:0x800949B4
void *func_800949B4(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 scratch_object;
    MATRIX scratch_matrix;
    GsCOORD2PARAM scratch_parameters;
    unsigned int *data = command;
    unsigned int header = *data++;
    unsigned long id = header & 0xffff;
    unsigned int type = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = func_80094F9C(state, id);
    GsDOBJ3 *object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        object = &scratch_object;
        matrix = &scratch_matrix;
        parameters = &scratch_parameters;
    } else {
        GsCOORDINATE2 *coordinate = found->coord2;
        parameters = coordinate->param;
        matrix = &coordinate->coord;
        coordinate->flg = 0;
    }

    switch (type) {
    case 0:
        object->attribute = (object->attribute & data[0]) | data[1];
        break;
    case 1:
        /* Relative updates rebuild the matrix from all three stored components. */
        if (flags & 1) {
            if (flags & 2) {
                parameters->rotate.vx += (int)data[0] / 360;
                parameters->rotate.vy += (int)data[1] / 360;
                parameters->rotate.vz += (int)data[2] / 360;
                data += 3;
            }
            if (flags & 4) {
                parameters->scale.vx = (parameters->scale.vx * ((short *)data)[0]) >> 12;
                parameters->scale.vy = (parameters->scale.vy * ((short *)data)[1]) >> 12;
                parameters->scale.vz = (parameters->scale.vz * ((short *)data)[2]) >> 12;
                data += 2;
            }
            if (flags & 8) {
                parameters->trans.vx += data[0];
                parameters->trans.vy += data[1];
                parameters->trans.vz += data[2];
            }
            RotMatrix(&parameters->rotate, matrix);
            ScaleMatrix(matrix, &parameters->scale);
            TransMatrix(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = (int)data[0] / 360;
                parameters->rotate.vy = (int)data[1] / 360;
                parameters->rotate.vz = (int)data[2] / 360;
                data += 3;
                RotMatrix(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)data)[0];
                parameters->scale.vy = ((short *)data)[1];
                parameters->scale.vz = ((short *)data)[2];
                data += 2;
                if (!(flags & 2)) {
                    RotMatrix(&parameters->rotate, matrix);
                }
                ScaleMatrix(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = data[0];
                parameters->trans.vy = data[1];
                parameters->trans.vz = data[2];
                TransMatrix(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (mode != 2) {
            if (data[0] == 0 || data[0] == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = func_80094F9C(state, data[0])->coord2;
            }
        }
        break;
    case 2:
        func_8009520C(state, coordinate_indices, id, *(unsigned short *)data);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                func_800950A4(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                func_80095170(state, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                D_8009F9F0[id].vx += data[0];
                D_8009F9F0[id].vy += data[1];
                D_8009F9F0[id].vz += data[2];
            } else {
                D_8009F9F0[id].vx = data[0];
                D_8009F9F0[id].vy = data[1];
                D_8009F9F0[id].vz = data[2];
            }
            data += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                D_8009F9F0[id].r += ((unsigned char *)data)[0];
                D_8009F9F0[id].g += ((unsigned char *)data)[1];
                D_8009F9F0[id].b += ((unsigned char *)data)[2];
            } else {
                D_8009F9F0[id].r = ((unsigned char *)data)[0];
                D_8009F9F0[id].g = ((unsigned char *)data)[1];
                D_8009F9F0[id].b = ((unsigned char *)data)[2];
            }
        }
        GsSetFlatLight(id, &D_8009F9F0[id]);
        break;
    case 4:
    case 5:
    case 7:
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: BP.BIN:0x80095430
void *func_80095430(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *data = command;
    unsigned int header = *data++;
    unsigned long id = header & 0xffff;
    unsigned int operation = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = func_80094F9C(state, id);
    GsDOBJ3 *object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;
    unsigned long parent_id;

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

    switch (operation) {
    case 0:
        object->attribute = (object->attribute & data[0]) | data[1];
        break;
    case 1:
        if (flags & 1) {
            if (flags & 2) {
                parameters->rotate.vx -= (int)data[0] / 360;
                parameters->rotate.vy -= (int)data[1] / 360;
                parameters->rotate.vz -= (int)data[2] / 360;
                data += 3;
            }
            if (flags & 4) {
                parameters->scale.vx = (parameters->scale.vx * ((short *)data)[0]) >> 12;
                parameters->scale.vy = (parameters->scale.vy * ((short *)data)[1]) >> 12;
                parameters->scale.vz = (parameters->scale.vz * ((short *)data)[2]) >> 12;
                data += 2;
            }
            if (flags & 8) {
                parameters->trans.vx -= data[0];
                parameters->trans.vy -= data[1];
                parameters->trans.vz -= data[2];
            }
            RotMatrix(&parameters->rotate, matrix);
            ScaleMatrix(matrix, &parameters->scale);
            TransMatrix(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = (int)data[0] / 360;
                parameters->rotate.vy = (int)data[1] / 360;
                parameters->rotate.vz = (int)data[2] / 360;
                data += 3;
                RotMatrix(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)data)[0];
                parameters->scale.vy = ((short *)data)[1];
                parameters->scale.vz = ((short *)data)[2];
                data += 2;
                if (!(flags & 2)) {
                    RotMatrix(&parameters->rotate, matrix);
                }
                ScaleMatrix(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = data[0];
                parameters->trans.vy = data[1];
                parameters->trans.vz = data[2];
                TransMatrix(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (mode != 2) {
            parent_id = data[0];
            if (parent_id == 0 || parent_id == 0xffff) {
                object->coord2->super = 0;
            } else {
                found = func_80094F9C(state, parent_id);
                object->coord2->super = found->coord2;
            }
        }
        break;
    case 2:
        func_8009520C(state, coordinate_indices, id, *(unsigned short *)data);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                func_800950A4(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                func_80095170(state, id);
            }
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: BP.BIN:0x8006BCA0
int func_8006BCA0(BpCoursePlayer *player, int high_clearance)
{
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
        original_height = func_8006C9C0(&origin, player->previous.surface, previous, 0);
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
    ground_height = func_8006E328(&destination, player->previous.surface, current, 0);
    value = -1;
    if (player->surface.surface < 0) {
        func_8006D8CC((BpPlayer *)player, &origin, &destination, player->previous.surface, 0);
        *current = player->previous;
        value = 0;
    }
    if (value != -1) {
        goto done;
    }

    if (ground_height < destination.vy) {
        contact = -1;
        current->y += (ground_height - destination.vy) / 4;
        func_8006E41C(current, &destination);
        ground_height = func_8006E328(&destination, current->surface, current, 0);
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
                func_80070DE8((BpPlayer *)player, &proposed_step, &normal, 2);
                if (((BpPlayerDefaults *)player)->word_48b0 == -1) {
                    ((BpPlayerDefaults *)player)->value_48b8 = -1;
                }
            }
        }
    }
    if (contact != -2) {
        value = func_8006ECA4((BpPlayer *)player, previous, current);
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
            short *offset_z = &D_80097D84[1];
            short *offset_x = D_80097D84;
            BpRenderEntry *saved_entry = player->location.entry;

            player->location.entry = &D_8009FA28[surface];
            do {
                probe_origin = *from;
                probe_origin.vx += *offset_x;
                probe_origin.vz += *offset_z;
                probe_destination = *to;
                probe_destination.vx += *offset_x;
                probe_destination.vz += *offset_z;
                probe_result = func_8006F5A8(player, &probe_origin, &probe_destination, ground_height);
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
            short *offset_z = &D_80097D84[1];
            short *offset_x = D_80097D84;
            BpRenderEntry *saved_entry = player->location.entry;

            player->location.entry = &D_8009FA28[surface];
            do {
                probe_origin = *from;
                probe_origin.vx += *offset_x;
                probe_origin.vz += *offset_z;
                probe_destination = *to;
                probe_destination.vx += *offset_x;
                probe_destination.vz += *offset_z;
                probe_result = func_8006F5A8(player, &probe_origin, &probe_destination, ground_height);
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
    func_8006FB10(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->surface.surface = current->surface;
        player->location.entry = &D_8009FA28[current->surface];
        player->location.related[0] = player->location.entry->related[0];
        player->location.related[1] = player->location.entry->related[1];
        player->location.related[2] = player->location.entry->related[2];
        player->location.x = ((int *)player->location.entry->unknown_00)[0];
        player->location.y = ((int *)player->location.entry->unknown_00)[1];
        player->location.z = ((int *)player->location.entry->unknown_00)[2];
        func_8006FB10(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = original_kind;
    current->word_18 = -1;
    return result;
}

// FUNCTION: BP.BIN:0x8006DC24
int func_8006DC24(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode)
{
    SVECTOR intersection;
    SVECTOR *edge[4];
    int best = -1;
    unsigned char *primitive;
    SVECTOR *vertices;
    unsigned int i;
    unsigned short *indices;
    int side;
    int dx, dz, distance;
    unsigned int count;
    BpModelObject *object = (BpModelObject *)geometry;

    primitive = (unsigned char *)object->primitives;
    count = object->primitive_count;
    vertices = object->vertices;

    /* Each primitive has a four-byte header followed by a mode-specific payload. */
    indices = (unsigned short *)(primitive + 4);
    for (i = 0; i < count; i++) {
        switch (primitive[3]) {
        case 0x20:
            edge[0] = vertices + indices[3];
            edge[1] = vertices + indices[4];
            edge[2] = vertices + indices[5];
            primitive += 0x10;
            indices += 8;
            break;
        case 0x24:
            edge[0] = vertices + indices[7];
            edge[1] = vertices + indices[8];
            edge[2] = vertices + indices[9];
            primitive += 0x18;
            indices += 12;
            break;
        case 0x30:
            edge[0] = vertices + indices[3];
            edge[1] = vertices + indices[5];
            edge[2] = vertices + indices[7];
            primitive += 0x14;
            indices += 10;
            break;
        case 0x34:
            edge[0] = vertices + indices[7];
            edge[1] = vertices + indices[9];
            edge[2] = vertices + indices[11];
            primitive += 0x1C;
            indices += 14;
            break;
        case 0x28:
            edge[0] = vertices + indices[3];
            edge[1] = vertices + indices[4];
            edge[2] = vertices + indices[5];
            primitive += 0x14;
            indices += 10;
            break;
        case 0x2C:
            edge[0] = vertices + indices[9];
            edge[1] = vertices + indices[10];
            edge[2] = vertices + indices[11];
            primitive += 0x20;
            indices += 16;
            break;
        case 0x38:
            edge[0] = vertices + indices[3];
            edge[1] = vertices + indices[5];
            edge[2] = vertices + indices[7];
            primitive += 0x18;
            indices += 12;
            break;
        case 0x3C:
            edge[0] = vertices + indices[7];
            edge[1] = vertices + indices[9];
            edge[2] = vertices + indices[11];
            primitive += 0x24;
            indices += 18;
            break;
        case 0x21:
            edge[0] = vertices + indices[2];
            edge[1] = vertices + indices[3];
            edge[2] = vertices + indices[4];
            primitive += 0x10;
            indices += 8;
            break;
        case 0x25:
            edge[0] = vertices + indices[8];
            edge[1] = vertices + indices[9];
            edge[2] = vertices + indices[10];
            primitive += 0x1C;
            indices += 14;
            break;
        case 0x31:
            edge[0] = vertices + indices[6];
            edge[1] = vertices + indices[7];
            edge[2] = vertices + indices[8];
            primitive += 0x18;
            indices += 12;
            break;
        case 0x35:
            edge[0] = vertices + indices[12];
            edge[1] = vertices + indices[13];
            edge[2] = vertices + indices[14];
            primitive += 0x24;
            indices += 18;
            break;
        case 0x29:
            edge[0] = vertices + indices[2];
            edge[1] = vertices + indices[3];
            edge[2] = vertices + indices[4];
            primitive += 0x10;
            indices += 8;
            break;
        case 0x2D:
            edge[0] = vertices + indices[10];
            edge[1] = vertices + indices[11];
            edge[2] = vertices + indices[12];
            primitive += 0x20;
            indices += 16;
            break;
        case 0x39:
            edge[0] = vertices + indices[8];
            edge[1] = vertices + indices[9];
            edge[2] = vertices + indices[10];
            primitive += 0x1C;
            indices += 14;
            break;
        case 0x3D:
            edge[0] = vertices + indices[16];
            edge[1] = vertices + indices[17];
            edge[2] = vertices + indices[18];
            primitive += 0x2C;
            indices += 22;
            break;
        }
        /* Close the triangle formed by the first three vertices, even for quads. */
        edge[3] = edge[0];
        if (mode == 1) {
            for (side = 0; side < 3; side++) {
                if (func_80070AE8(edge[side], edge[side + 1], start, end, &intersection) == -1) {
                    dx = edge[side]->vx - edge[side + 1]->vx;
                    dz = edge[side]->vz - edge[side + 1]->vz;
                    distance = dx * dx + dz * dz;

                    if (best < distance || best < 0) {
                        *hit_start = *edge[side];
                        *hit_end = *edge[side + 1];
                        best = distance;
                    }
                }
            }
        } else {
            for (side = 0; side < 3; side++) {
                if (func_80070AE8(edge[side + 1], edge[side], start, end, &intersection) == -1) {
                    dx = edge[side]->vx - edge[side + 1]->vx;
                    dz = edge[side]->vz - edge[side + 1]->vz;
                    distance = dx * dx + dz * dz;

                    if (distance < best || best < 0) {
                        *hit_start = *edge[side + 1];
                        *hit_end = *edge[side];
                        best = distance;
                    }
                }
            }
        }
    }
    return best;
}

// FUNCTION: BP.BIN:0x80064F38
void func_80064F38(BpPlayer *player, int first, int second)
{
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
  unsigned short pitch;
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
  int body_pitch;
  unsigned int animation;
  int action_work;
  int roll_step;
  int alias_index;
  int record_index;
  int turn;
  int camera_roll;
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

  crashed = 0;
  playback_mode = 1;
  end_frame = 0;
  pitch = ((BpPlayerReset *)player)->rotation.vx;
  move_slot = ((BpPlayerDefaults *)player)->value_0c46;
  turn_frames = ((BpPlayerInit *)player)->tuning.word_44;
  brake_frames = ((BpPlayerInit *)player)->tuning.word_48;
  initial_stance = ((BpPlayerDefaults *)player)->value_0730;
  player_mode = (unsigned short)(signed char)player->unknown_4910[6];
  rider = ((BpPlayerInit *)player)->rider;
  character = rider->character;
  roll_step = 0;
  turn = 0;
  *(int *)(player->unknown_0000 + 0x40) = 0;
  ((BpPlayerDefaults *)player)->value_48b8 = 0;
  motion = ((BpMotionPlayer *)player)->motion;
  ((BpPlayerReset *)player)->rotation.vx = 0;
  ((BpPlayerReset *)player)->rotation.vz = 0;
  ((BpPlayerDefaults *)player)->previous_checkpoint = ((BpPlayerDefaults *)player)->checkpoint;
  ((BpPlayerReset *)player)->value_4900 = ((BpPlayerReset *)player)->value_48fe;
  ((BpPlayerReset *)player)->word_073c = ((BpPlayerReset *)player)->word_0738;
  profile = ((BpPlayerInit *)player)->profile;
  volume = player->unknown_4910[7];
  speed = ((BpSpeedPlayer *)player)->speed;
  action_work = -(initial_stance == 0x1e);
  input = ((BpMovePlayer *)player)->input;
  previous_input = ((BpMovePlayer *)player)->previous_input;
  func_80093E9C(&((BpPlayerReset *)player)->rotation);
  animation = 0x24;
  playback = (BpAnimationPlayback *)(player->unknown_0000 + 0x1e4);
  previous_animation = playback->animation.word_4e0;
  control = (BpPlayerControl *)(player->unknown_0200 + 0x534);
  tuning = &((BpPlayerInit *)player)->tuning;
  flags = (BpControlFlags *)(player->unknown_0200 + 0x5ac);
  control_effects = (BpControlEffects *)(player->unknown_0200 + 0x5c8);
  score = &((BpPlayerDefaults *)player)->score;
  position = ((BpMotionPlayer *)player)->position;
  previous_position = (int *)(player->unknown_0000 + 0x84);
  airborne = &((BpMotionPlayer *)player)->airborne;
  previous_airborne = (short *)(player->unknown_0000 + 0x96);
  if (0x2b < previous_animation) {
    previous_animation -= 0x2a;
  }
  work = previous_animation - 0x26;
  move_phase = work % 2;
  move_group = work / 2;
  /* The move reader is also passed the currently selected move. */
  move_id = ((int (*)(BpMovePlayer *, int))func_80069028)
      ((BpMovePlayer *)player,
       ((BpScorePlayer *)player)->selections[move_slot].fallback);
  flags->reverse =
       -(unsigned short)((int)((BpMotionPlayer *)player)->reverse !=
                ((BpPlayerDefaults *)player)->initial_reverse);
  if (((input & D_8009D634) == 0) && (1U < (unsigned short)((BpPlayerReset *)player)->value_001a - 1U)) {
    if (((BpMotionPlayer *)player)->airborne == 0) {
      if (input & D_8009D628) {
        if (((BpPlayerDefaults *)player)->word_0c54 >= 0) {
          ((BpPlayerDefaults *)player)->word_0c54 += 1;
        } else {
          ((BpPlayerDefaults *)player)->word_0c54 = 1;
        }
      } else if (input & D_8009D62A) {
        if (((BpPlayerDefaults *)player)->word_0c54 <= 0) {
          ((BpPlayerDefaults *)player)->word_0c54 -= 1;
        } else {
          ((BpPlayerDefaults *)player)->word_0c54 = -1;
        }
      } else {
        ((BpPlayerDefaults *)player)->word_0c54 = 0;
      }
    }
  } else {
    ((BpPlayerDefaults *)player)->word_0c54 = 0;
  }
  if (((((BpPlayerReset *)player)->value_001a == 2) && (control->jump_time != 0)) &&
     ((input & D_8009D632) == 0)) {
    ((BpPlayerReset *)player)->value_001a = 3;
    ((BpPlayerReset *)player)->value_001c = 0;
  }
  switch (((BpPlayerReset *)player)->value_001a) {
  case 2:
    if (control->jump_time != 0) {
      if (input & D_8009D632) {
        control->jump_time++;
      } else {
        ((BpPlayerReset *)player)->value_001a = 3;
        ((BpPlayerReset *)player)->value_001c = 0;
      }
    } else {
      ((BpPlayerReset *)player)->value_001a = 0;
    }
    break;
  case 3:
    if (*previous_airborne == 0) {
      if (((short)action_work == 0) && (speed < 0x8fc9)) {
        func_80061E1C((BpMotionPlayer *)player, 0);
        func_80061E1C((BpMotionPlayer *)player, 0);
      }
      if (((BpPlayerReset *)player)->value_001c == 0) {
        func_80061C24((BpMotionPlayer *)player, 0);
        ((BpPlayerReset *)player)->value_001c = -1;
        if (player_mode <= 0) {
          func_80016860(3, volume);
        }
      }
      *airborne = 2;
      if ((control->spin_input != 0) ||
         (control->roll_input != 0)) {
        work = D_80097C94[rand() % 3];
        if ((player_mode == 0) && (volume != 0)) {
          func_80068B24(work, (unsigned int)character);
        }
      }
    }
    break;
  case 4:
    if (((short)action_work == 0) && (speed < 0x8fc9)) {
      func_80061E1C((BpMotionPlayer *)player, 0);
      func_80061E1C((BpMotionPlayer *)player, 0);
    }
    func_80061C24((BpMotionPlayer *)player, 1);
    *airborne = 1;
    ((BpPlayerReset *)player)->value_001a = 0;
    if (player_mode <= 0) {
      func_80016860(3, volume);
    }
    break;
  }

  /* Update motion before accumulating held inputs for a jump. */
  func_800612DC(player);
  /* Start with reverse braking disabled. The unsigned comparison treats
     either sign of the rider adjustment as enabled. */
  work = 0;
  if ((unsigned int)((BpRiderTuningValues *)tuning)->word_40 > work) {
    work = -(unsigned int)(flags->reverse != 0);
  }
  /* The speed update also receives both forwarded stack arguments. */
  ((void (*)(BpSpeedPlayer *, int, int, unsigned int, int, int))func_80061698)(
      (BpSpeedPlayer *)player, *airborne, work, (input ^ previous_input) & D_8009D632, first, second);
  if ((*airborne == 0) && ((action_work = ((BpCoursePlayer *)player)->course_state) == 3)) {
    int course_angle;
    work = ((BpCoursePlayer *)player)->course_offset;
    work = work * 4096 / 360;
    course_angle = work;
    if (work < 0) {
      course_angle = -work;
    }
    if (course_angle > 0x355) {
      func_80061C88((BpMotionPlayer *)player, 0);
      ((BpCoursePlayer *)player)->course_state = 0;
      if (((BpPlayerReset *)player)->word_0738 == 0) {
        ((BpPlayerReset *)player)->word_0738 = 3;
        ((BpPlayerReset *)player)->word_0734 = 0;
        ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
        if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
          ++*(short *)(player->unknown_0200 + 0xace);
        }
      }
      if (player->unknown_4910[7] != '\0') {
        func_80016860(7, player->unknown_4910[7]);
      }
    }
  }
  func_8006B29C((BpCoursePlayer *)player);
  func_80069298((BpInputPlayer *)player, 0);
  if ((((BpPlayerReset *)player)->value_001a == 2) && ((input & D_8009D632) != 0)) {
    if ((input & D_8009D62E) && (previous_input & D_8009D62E)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input++;
      }
    } else if (0 < control->spin_input) {
      control->spin_input = 0;
    }
    if ((input & D_8009D62C) && (previous_input & D_8009D62C)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input--;
      }
    } else if (control->spin_input < 0) {
      control->spin_input = 0;
    }
    if ((input & D_8009D628) && (previous_input & D_8009D628)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input++;
      }
    } else if (0 < control->roll_input) {
      control->roll_input = 0;
    }
    if ((input & D_8009D62A) && (previous_input & D_8009D62A)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input--;
      }
    } else if (control->roll_input < 0) {
      control->roll_input = 0;
    }
  }

  /* Resolve ground steering and airborne rotation. */
  if (!((control->action_time == 0) &&
     ((((((BpPlayerDefaults *)player)->value_0c38 != 0 || (previous_animation != 2)) &&
       (((BpPlayerReset *)player)->value_001a != 2)) &&
      (((BpCoursePlayer *)player)->course_input == 0))))) {
    turn_frames = 0;
    brake_frames = 0;
    if (*airborne == 0) {
      if (input & D_8009D634) {
        work = func_80061908((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34,
                                ((BpRiderTuningValues *)tuning)->word_38);
        if (((BpMotionPlayer *)player)->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      } else {
        work = func_80061908((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c,
                                ((BpRiderTuningValues *)tuning)->word_30);
        if (((BpMotionPlayer *)player)->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      }
    }
  } else {
    if (input & D_8009D634) {
      if (turn_frames > 0) {
        if (input & D_8009D62E) {
          end_frame = 6;
        }
      } else if (turn_frames < 0 && (input & D_8009D62C)) {
        end_frame = 6;
      }
      turn_frames = 0;
      if (((BpPlayerDefaults *)player)->value_0c34 >= 0 && (input & D_8009D62E) &&
          !(previous_input & D_8009D62C)) {
        if (brake_frames > 0) {
          turn = brake_frames * D_80096150;
          turn = turn > 0x71 ? 0x71 : turn;
        }
        brake_frames++;
      } else if (brake_frames > 0) {
        brake_frames = 0;
      }
      if (((BpPlayerDefaults *)player)->value_0c34 <= 0 && (input & D_8009D62C) &&
          !(previous_input & D_8009D62E)) {
        if (brake_frames < 0) {
          turn = brake_frames * D_80096150;
          turn = turn < -0x71 ? -0x71 : turn;
        }
        brake_frames--;
      } else if (brake_frames < 0) {
        brake_frames = 0;
      }
    } else {
      if (brake_frames > 0) {
        if (input & D_8009D62E) {
          end_frame = 6;
        }
      } else if (brake_frames < 0 && (input & D_8009D62C)) {
        end_frame = 6;
      }
      brake_frames = 0;
      if (((BpPlayerDefaults *)player)->value_0c34 >= 0 && (input & D_8009D62E) &&
          !(previous_input & D_8009D62C)) {
        if (turn_frames > 0) {
          turn = turn_frames * D_8009614C;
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
      if (((BpPlayerDefaults *)player)->value_0c34 <= 0 && (input & D_8009D62C) &&
          !(previous_input & D_8009D62E)) {
        if (turn_frames < 0) {
          turn = turn_frames * D_8009614C;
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
      action_work = ((BpPlayerReset *)player)->word_0024;
      if (((BpMotionPlayer *)player)->reverse == 0) {
        action_work = -action_work;
      }
      if (((action_work < 0) && (turn < 0)) || ((0 < action_work && (0 < turn)))) {
        if (action_work < 0) {
          action_work = -action_work;
        }
        if (action_work > 0x200) {
          action_work = 0x200;
        }
        turn += (turn * action_work) >> 9;
      }
      if (((BpPlayerDefaults *)player)->word_0c54 < 0) {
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
        if (((BpPlayerReset *)player)->value_0ca8 != 0) {
          turn += action_work * 12;
        } else {
          turn += action_work * 28;
        }
        if (control->spin_input > 0 ? turn < 0 : turn > 0) {
          turn = control->spin_input > 0 ? 1 : -1;
        }
        ((BpPlayerReset *)player)->word_07a4 += turn;
        control->spin_count = (((BpPlayerReset *)player)->word_07a4 + 0x200) >> 11;
      }
    }
    if (((BpCoursePlayer *)player)->course_state == 0) {
      ((BpMotionPlayer *)player)->heading =
           ((BpMotionPlayer *)player)->heading + (short)turn;
    }
    if (*airborne != 0) {
      if (control->roll_input != 0) {
        roll_step = control->roll_input;
        if (roll_step >= 0) {
          roll_step = SquareRoot0(roll_step);
        } else {
          roll_step = -SquareRoot0(-roll_step);
        }
        if (((BpMotionPlayer *)player)->reverse != 0) {
          roll_step = -roll_step;
        }
        roll_step *= 12;
        rider_limit = *(int *)(profile->bytes + 4);
        roll_step = roll_step * rider_limit / 4096;
        ((BpPlayerReset *)player)->word_07a8 +=
            ((BpMotionPlayer *)player)->reverse ? -roll_step : roll_step;
        if (((BpPlayerReset *)player)->word_07a8 >= 0) {
          control->roll_count = (((BpPlayerReset *)player)->word_07a8 + 0x400) >> 12;
        } else {
          work = ((BpPlayerReset *)player)->word_07a8 - 0x400;
          control->roll_count = -((-work) >> 12);
        }
      }
      ((BpPlayerReset *)player)->value_0ca8 =
           ((BpPlayerReset *)player)->value_0ca8 + (short)roll_step;
    }
    ((BpPlayerReset *)player)->value_0ca8 =
         (short)(((int)((BpPlayerReset *)player)->value_0ca8 << 0x14) >> 0x14);
    if ((*airborne == 0) && (((BpCoursePlayer *)player)->course_state == 0)) {
      if (input & D_8009D634) {
        func_80061908((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34, ((BpRiderTuningValues *)tuning)->word_38);
      } else {
        func_80061908((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c, ((BpRiderTuningValues *)tuning)->word_30);
      }
    }

  }
  work = ((BpPlayerDefaults *)player)->value_0c34;
  if ((input & D_8009D62C) && work <= 0) {
    work--;
  } else if ((input & D_8009D62E) && work >= 0) {
    work++;
  } else if (work != 0) {
    work = work > 0 ? work - 1 : work + 1;
  }
  {
    rider_limit = *(short *)(profile->bytes + 0xc);
    if (work > rider_limit) work = rider_limit;
    else if (work < -rider_limit) work = -rider_limit;
  }
  ((BpPlayerDefaults *)player)->value_0c34 = work;

  /* Compare the board heading to the horizontal velocity on landing. */
  work = ((BpSpeedPlayer *)player)->velocity.vx;
  action_work = ((BpSpeedPlayer *)player)->velocity.vz;
  if (((BpMotionPlayer *)player)->reverse == 0) {
    turn = ratan2(-work, -action_work);
  } else {
    turn = ratan2(work, action_work);
  }
  roll_step = (turn - ((BpMotionPlayer *)player)->heading) * 0x100000 >> 0x14;
  if (*airborne == 0) {
    if ((((BpCoursePlayer *)player)->course_input == 0) &&
       (((input ^ previous_input) & input & (unsigned int)D_8009D632) != 0)) {
      ((BpPlayerReset *)player)->value_001a = 1;
    }
    if (roll_step < -0x400 || roll_step > 0x400) {
      if (*previous_airborne != 0) {
        if (control->action != 4) {
          ((BpMotionPlayer *)player)->reverse =
              ((BpMotionPlayer *)player)->reverse == 0 ? 42 : 0;
          turn -= 0x800;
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
      ((BpMotionPlayer *)player)->reverse =
           -(unsigned short)(((BpMotionPlayer *)player)->reverse == 0) & 0x2a;
      playback->animation.word_4e8 = 1;
    }
    if ((*previous_airborne != 0) && (*airborne == 0)) {
      if ((playback->animation.word_4e8 != 3) && (previous_animation - 0x17U < 0xd)) {
        ((BpMotionPlayer *)player)->heading = turn;
        control_effects->timer = 60;
        if (crashed == 0) {
          if (((BpPlayerReset *)player)->word_0738 == 0) {
            ((BpPlayerReset *)player)->word_0738 = 3;
            ((BpPlayerReset *)player)->word_0734 = 0;
            ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
            if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
              ++*(short *)(player->unknown_0200 + 0xace);
            }
          }
          if (player->unknown_4910[7] != 0) {
            func_80016860(7, player->unknown_4910[7]);
          }
          crashed = -1;
        }
      }
      work = ((BpSpeedPlayer *)player)->speed;
      if (((BpPlayerDefaults *)player)->value_0c36 >= 31 &&
          work > ((BpRiderTuningValues *)tuning)->word_28) {
        work = abs(roll_step);
        if (work > 0x400) {
          work = 0x800 - work;
        }
        rider_limit = *(short *)(profile->bytes + 8);
        work += rider_limit;
        if (work >= ((BpRiderTuningValues *)tuning)->word_3c) {
          control_effects->timer = 60;
          if (crashed == 0) {
            if (((BpPlayerReset *)player)->word_0738 == 0) {
              ((BpPlayerReset *)player)->word_0738 = 3;
              ((BpPlayerReset *)player)->word_0734 = 0;
              ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
              if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
                ++*(short *)(player->unknown_0200 + 0xace);
              }
            }
            if (player->unknown_4910[7] != '\0') {
              func_80016860(7, player->unknown_4910[7]);
            }
            crashed = -1;
          }
          ((BpMotionPlayer *)player)->heading = turn;
          ((BpSpeedPlayer *)player)->velocity.vx = (((BpSpeedPlayer *)player)->velocity.vx * 0x23) / 100;
          ((BpSpeedPlayer *)player)->velocity.vy = (((BpSpeedPlayer *)player)->velocity.vy * 0x23) / 100;
          ((BpSpeedPlayer *)player)->velocity.vz = (((BpSpeedPlayer *)player)->velocity.vz * 0x23) / 100;
          ((BpSpeedPlayer *)player)->speed =
               (((BpSpeedPlayer *)player)->speed * 0x23) / 100;
        }
        ((BpPlayerDefaults *)player)->value_0c38 = 0;
      } else {
        ((BpPlayerDefaults *)player)->value_0c38 = -1;
      }
      if ((control->turn_timer != 0) ||
         (0x800 < (unsigned short)(((BpPlayerReset *)player)->value_0ca8 + 0x400U))) {
        control_effects->timer = 60;
        if (crashed == 0) {
          if (control->turn_timer != 0) {
            if (((BpPlayerReset *)player)->word_0738 == 0) {
              ((BpPlayerReset *)player)->word_0738 = 1;
              ((BpPlayerReset *)player)->word_0734 = control->turn_timer > 0 ? 2 : 1;
              ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
              if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
                ++*(short *)(player->unknown_0200 + 0xace);
              }
            }
          } else {
            if (((BpPlayerReset *)player)->word_0738 == 0) {
              ((BpPlayerReset *)player)->word_0738 = 3;
              ((BpPlayerReset *)player)->word_0734 = 0;
              ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
              if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
                ++*(short *)(player->unknown_0200 + 0xace);
              }
            }
          }
          if (player->unknown_4910[7] != 0) {
            func_80016860(7, player->unknown_4910[7]);
          }
          crashed = -1;
        }
        ((BpMotionPlayer *)player)->heading = turn;
        ((BpSpeedPlayer *)player)->velocity.vx = (((BpSpeedPlayer *)player)->velocity.vx * 0x23) / 100;
        ((BpSpeedPlayer *)player)->velocity.vy = (((BpSpeedPlayer *)player)->velocity.vy * 0x23) / 100;
        ((BpSpeedPlayer *)player)->velocity.vz = (((BpSpeedPlayer *)player)->velocity.vz * 0x23) / 100;
        ((BpSpeedPlayer *)player)->speed =
             (((BpSpeedPlayer *)player)->speed * 0x23) / 100;
      }

      /* Record the completed jump before clearing its trick inputs. */
      score->total = func_80068BA0((BpScorePlayer *)player, score);
      if (((BpPlayerDefaults *)player)->word_0884 != 0) {
        if (control->action_time != 0) {
          action_work = -1;
          control_effects->word_14 = -1;
        } else if (score->move_bonus[0] || score->rotation_bonus[0] ||
                   score->rotation_bonus[1]) {
          work = score->total;
          if (work < 600) {
            action_work = 5;
          } else if (work < 700) {
            action_work = 6;
          } else if (work < 800) {
            action_work = 7;
          } else {
            action_work = work < 900 ? 8 : 9;
          }
          control_effects->word_14 = 1;
        } else {
          action_work = 10;
          control_effects->word_14 = 0;
          score->total = 0;
          score->unknown_26 = 0;
        }
        flags->popup_timer = 90;
        flags->value_08 = 64512;
        if (((int)((BpPlayerDefaults *)player)->value_0882 <
             (int)((BpPlayerDefaults *)player)->value_0880) &&
           (*(int *)(player->unknown_0200 + 0x648) != 0)) {
          if (player_mode >= 0) {
            *(BpRunScore *)(*(int *)(player->unknown_0200 + 0x648) +
                ((BpPlayerDefaults *)player)->value_0882 * sizeof(BpRunScore)) =
                    *(BpRunScore *)score;
            control->score_total =
                 control->score_total +
                 (short)score->total;
          }
          ((BpPlayerDefaults *)player)->value_0882 = ((BpPlayerDefaults *)player)->value_0882 + 1;
          control_effects->word_10 = 0;
          control_effects->word_44 = 0;
        }
        ((BpPlayerDefaults *)player)->word_0884 = 0;
      }
      flags->move_finished = 0;
      control->jump_time = 0;
      control->spin_input = 0;
      control->roll_input = 0;
      ((BpPlayerReset *)player)->value_0ca8 = 0;
      ((BpPlayerReset *)player)->word_07a4 = 0;
      ((BpPlayerReset *)player)->word_07a8 = 0;
      ((BpPlayerReset *)player)->value_001a = 0;
      control->spin_timer = -1;
      control->roll_timer = -1;
      for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
        for (work = 0; work < 2; work++) {
          ((BpPlayerReset *)player)->entries[index_or_flag][work].value_0a = 0;
        }
      }
      ((BpPlayerReset *)player)->value_48fc = 0;
      if (*previous_airborne == 2) {
        motion->word_190 = 30;
      }
      tuning_mode = func_80064B84(tuning, ((BpPlayerInit *)player)->value_72c);
      ((BpPlayerInit *)player)->tuning_mode = tuning_mode;
      rider_limit = ((BpPlayerDefaults *)player)->value_0c36 * 4;
      work = rider_limit + 0x30;
      work = work > 255 ? 255 : work;
      if ((player_mode <= 0) && (volume != 0)) {
        /* The caller passes the full clamped value in a1. */
        ((int (*)(int, int))func_80016860)(((BpRiderTuningValues *)tuning)->mode_group, work);
      }
    }
    if ((((BpPlayerDefaults *)player)->word_48b0 != 0) &&
       (*(int *)(player->unknown_0000 + 0x148) == 0)) {
      ((BpPlayerDefaults *)player)->value_48b8 = -1;
    }
    move_slot = 0;
    control_effects->word_40 = 0;
    ((BpPlayerDefaults *)player)->value_0c36 = 0;
    ((BpPlayerDefaults *)player)->value_0c48 = 0;
    for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
      ((BpScorePlayer *)player)->selections[index_or_flag].fallback = 0;
      ((BpScorePlayer *)player)->selections[index_or_flag].override = 0;
      *(short *)(player->unknown_0200 + index_or_flag * 2 + 0xa42) = 0;
    }
    ((BpPlayerReset *)player)->value_0cac = ((BpMotionPlayer *)player)->heading;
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
      if (((unsigned int)((BpPlayerReset *)player)->entries[0][0].value_0a > index_or_flag) ||
         (((BpPlayerReset *)player)->entries[0][1].value_0a != 0)) {
        work = control->spin_input;
        if (work > 0) {
          if (work < 30) {
            work = 30;
          }
        } else if (work > -30) {
          work = -30;
        }
        control->spin_input = work;
        work = abs(work);
        control->spin_timer = work != 0 ? work / 10 + 1 : -1;
        index_or_flag = -1;
      }
      if ((((BpPlayerReset *)player)->entries[1][0].value_0a != 0) ||
         (((BpPlayerReset *)player)->entries[1][1].value_0a != 0)) {
        work = control->roll_input;
        if (work > 0) {
          if (work < 30) {
            work = 30;
          }
        } else if (work > -30) {
          work = -30;
        }
        control->roll_input = work;
        work = abs(work);
        control->roll_timer = work != 0 ? work / 10 + 1 : -1;
        index_or_flag = -1;
      }
      playback->animation.word_4e8 = 1;
      if (((BpCoursePlayer *)player)->course_input == 0) {
        ((BpPlayerReset *)player)->value_001a = 3;
        ((BpPlayerReset *)player)->value_001c = -1;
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
           -((int)((BpMotionPlayer *)player)->reverse !=
            ((BpPlayerDefaults *)player)->initial_reverse) & 0x28;
    }
    if ((player_mode < 0) && (((BpPlayerDefaults *)player)->word_0884 != 0)) {
      if ((((BpPlayerDefaults *)player)->value_0882 < ((BpPlayerDefaults *)player)->value_0880) &&
         (*(int *)(player->unknown_0200 + 0x648) != 0)) {
        ((BpPlayerDefaults *)player)->value_0882 = ((BpPlayerDefaults *)player)->value_0882 + 1;
        control_effects->word_10 = 0;
        control_effects->word_44 = 0;
      }
      ((BpPlayerDefaults *)player)->word_0884 = 0;
    }
    if (((BpPlayerReset *)player)->value_001a != 3) {
      ((BpPlayerReset *)player)->value_001a = 0;
    }
    if (previous_animation == 6) {
      control->spin_timer = -1;
      control->roll_timer = -1;
    }
    control_effects->word_40 = -1;
    if (((BpCoursePlayer *)player)->course_state == 0) {
      ((BpPlayerDefaults *)player)->value_0c36 = ((BpPlayerDefaults *)player)->value_0c36 + 1;
    }
  }
  if ((control->action_time != 0) ||
     (control->turn_timer != 0)) {
    ((BpPlayerReset *)player)->value_001a = 0;
    control->jump_time = 0;
    ((BpPlayerReset *)player)->word_07a4 = 0;
    ((BpPlayerReset *)player)->word_07a8 = 0;
  }

  /* Choose the animation for the updated jump and action states. */
  if (((BpPlayerReset *)player)->value_001a == 3 && *airborne != 0 &&
      move_id != 0 && control->action_time == 0 && control->turn_timer == 0) {
    ((BpPlayerReset *)player)->value_001a = *airborne == 1 ? 4 : 5;
  }
  switch (((BpPlayerReset *)player)->value_001a) {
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
          func_80068B24(34, character);
        }
        break;
      case 2:
        animation = 11;
        if (player_mode == 0 && volume != 0 && previous_animation == 11 && playback->animation.word_4e4 == 20) {
          func_80068B24(34, character);
        }
        break;
      case 3:
      case 4:
        if (*airborne == 0 && control->action_time == 1) {
          animation = 15;
          if (player_mode == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
            func_80068B24(37, character);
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
        if (((input ^ previous_input) & input & D_8009D62C) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && ((BpScorePlayer *)player)->selections[move_slot].fallback != 0) {
            ((BpPlayerDefaults *)player)->value_0c4a = 0;
            ((BpPlayerDefaults *)player)->value_0c48 = 1;
            animation = 6;
          }
        } else if (--control->turn_timer != 0) {
          animation = 13;
        } else {
          control_effects->timer = 60;
          animation = 11;
          if (crashed == 0) {
            if (((BpPlayerReset *)player)->word_0738 == 0) {
              ((BpPlayerReset *)player)->word_0738 = 1;
              ((BpPlayerReset *)player)->word_0734 = 2;
              ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
              if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
                ++*(short *)(player->unknown_0200 + 0xace);
              }
            }
            if (player->unknown_4910[7] != 0) {
              func_80016860(7, player->unknown_4910[7]);
            }
          }
        }
      } else {
        if (((input ^ previous_input) & input & D_8009D62E) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && ((BpScorePlayer *)player)->selections[move_slot].fallback != 0) {
            ((BpPlayerDefaults *)player)->value_0c4a = 0;
            ((BpPlayerDefaults *)player)->value_0c48 = 1;
            animation = 6;
          }
        } else if (++control->turn_timer != 0) {
          animation = 12;
        } else {
          control_effects->timer = 60;
          animation = 10;
          if (crashed == 0) {
            if (((BpPlayerReset *)player)->word_0738 == 0) {
              ((BpPlayerReset *)player)->word_0738 = 1;
              ((BpPlayerReset *)player)->word_0734 = 1;
              ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
              if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
                ++*(short *)(player->unknown_0200 + 0xace);
              }
            }
            if (player->unknown_4910[7] != 0) {
              func_80016860(7, player->unknown_4910[7]);
            }
          }
        }
      }
      break;
    }
    if (*airborne != 0) {
      int current_move = ((BpScorePlayer *)player)->selections[move_slot].fallback;
      if (current_move == 0) {
        if (move_id != 0) {
          ((BpScorePlayer *)player)->selections[move_slot].fallback = (short)move_id;
          ((BpPlayerDefaults *)player)->value_0c4a = -1;
          animation = move_id;
          if ((player_mode == 0) && (volume != 0)) {
            work = rand() % 3 + 0x1d;
            func_80068B24(work, (unsigned int)character);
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
      } else if (((BpPlayerDefaults *)player)->value_0c4a != 0) {
        if (move_id != current_move) {
          ((BpPlayerDefaults *)player)->value_0c4a = 0;
        }
        animation = playback->animation.word_4dc;
        if ((int)animation < 0) {
          control->move_duration++;
        }

      } else {
        if (move_id != 0 && ((BpPlayerDefaults *)player)->value_0c48 == 0) {
          action_work = 0;
          if (((BpScorePlayer *)player)->selections[move_slot].override == 0) {
            work = current_move;
            for (alias_index = 0; D_80097C10[alias_index].id != 0; alias_index++) {
              if (D_80097C10[alias_index].alias == move_id) {
                if (D_80097C10[alias_index].id == work) {
                  ((BpScorePlayer *)player)->selections[move_slot].override = move_id;
                  action_work = -1;
                  if (player_mode == 0 && volume != 0) {
                    func_80068B24(rand() % 2 + 32, character);
                  }
                }
                break;
              }
            }
          }
          if (action_work == 0 && move_slot == 0 &&
              move_id != ((BpPlayerDefaults *)player)->value_0c3a &&
              move_id != ((BpPlayerDefaults *)player)->value_0c3c) {
            if (((BpPlayerDefaults *)player)->value_0c3e == 0) {
              ((BpPlayerDefaults *)player)->value_0c3e = move_id;
              if (player_mode == 0 && volume != 0) {
                func_80068B24(rand() % 3 + 29, character);
              }
            } else if (((BpPlayerDefaults *)player)->value_0c40 == 0) {
              work = ((BpPlayerDefaults *)player)->value_0c3e;
              for (alias_index = 0; D_80097C10[alias_index].id != 0; alias_index++) {
                if (D_80097C10[alias_index].alias == move_id) {
                  if (D_80097C10[alias_index].id == work) {
                    ((BpPlayerDefaults *)player)->value_0c40 = move_id;
                    if (player_mode == 0 && volume != 0) {
                      func_80068B24(rand() % 2 + 32, character);
                    }
                  }
                  break;
                }
              }
            }
          }
        }
        work = *(short *)(player->unknown_0200 + move_slot * 2 + 0xa42);
        if (previous_animation == *(short *)(player->unknown_0200 + move_slot * 4 + 0xa3a + work * 2) &&
            playback->animation.word_4dc == -1) {
          if (((BpPlayerDefaults *)player)->value_0c48 == 0 && work == 0 &&
              ((BpScorePlayer *)player)->selections[move_slot].override != 0) {
            *(short *)(player->unknown_0200 + move_slot * 2 + 0xa42) = 1;
            control->move_duration = 0;
          } else if (((BpPlayerDefaults *)player)->value_0c48 == 0 && move_slot == 0 &&
                     ((BpPlayerDefaults *)player)->value_0c3e != 0) {
            move_slot = 1;
            ((BpPlayerDefaults *)player)->value_0c42 = 0;
            control->move_duration = 0;
          } else if (((BpPlayerDefaults *)player)->value_0c48 == 0) {
            if (move_id != *(short *)(player->unknown_0200 + move_slot * 4 + 0xa3a + work * 2)) {
              ++((BpPlayerDefaults *)player)->value_0c48;
            }
          } else if (work != 0) {
            *(short *)(player->unknown_0200 + move_slot * 2 + 0xa42) = 0;
          } else {
            ++((BpPlayerDefaults *)player)->value_0c48;
          }
        }
        if ((((BpPlayerDefaults *)player)->value_0c48 == 0) &&
           (playback->animation.word_4dc < 0)) {
          control->move_duration++;
        }
        if (((playback->animation.word_4e8 == 3) && (previous_animation == 0x18)) &&
           (playback->animation.word_4e4 == 4)) {
          ((BpPlayerDefaults *)player)->value_0c48 = 2;
        }
        if (((BpPlayerDefaults *)player)->value_0c48 != 0) {
          if (((BpPlayerDefaults *)player)->value_0c48 != 1) {
            animation = 6;
            goto finish_move;
          }
          playback_mode = 3;
        }
        work = *(short *)(player->unknown_0200 + move_slot * 2 + 0xa42);
        animation = *(short *)(player->unknown_0200 + move_slot * 4 + 0xa3a + work * 2);
        break;
finish_move:
        flags->move_finished = 0;
      }
    } else if (*previous_airborne != 0) {
      animation = 2;
    } else if (previous_animation == 2 && ((BpPlayerDefaults *)player)->value_0c38 == 0) {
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
    } else if (((BpPlayerDefaults *)player)->word_0c54 != 0) {
      animation = ((BpPlayerDefaults *)player)->word_0c54 > 0 ? 42 : 43;
      playback_mode = 1;
    } else if (move_phase >= 0 && move_group >= 0) {
      if (playback->animation.word_4dc != -1 || (playback->animation.word_4e8 != 3 && previous_animation != 3)) {
        playback_mode = 3;
        animation = previous_animation;
      }
    } else if ((unsigned short)((BpCoursePlayer *)player)->course_state - 1U > 1U) {
      switch (((BpCoursePlayer *)player)->course_input) {
      case 0:
      case 3:
      case 4:
        if (((input ^ previous_input) & input & D_8009D642) && ((BpCoursePlayer *)player)->course_input != 4) {
          ((BpCoursePlayer *)player)->course_input = 1;
        }
        if (((input ^ previous_input) & input & D_8009D63E) && ((BpCoursePlayer *)player)->course_input != 3) {
          ((BpCoursePlayer *)player)->course_input = 2;
        }
        break;
      case 1:
        if ((input ^ previous_input) & input & D_8009D63E) {
          ((BpCoursePlayer *)player)->course_input = 3;
        }
        break;
      case 2:
      default:
        if ((input ^ previous_input) & input & D_8009D642) {
          ((BpCoursePlayer *)player)->course_input = 4;
        }
        break;
      }
    }
    break;
  }
  if ((((control->previous_action_time == 0) &&
       (control->action_time != 0)) && (player_mode == 0)) && (volume != 0)) {
    switch(control->action) {
    case 0:
      work = 0x22;
      action_work = 0x18;
      break;
    case 1:
    case 2:
      work = 0;
      action_work = 0x19;
      break;
    case 3:
    case 4:
      work = 0x24;
      action_work = 0xe;
    }
    if (work != 0) {
      func_80068B24(work, (unsigned int)character);
    }
    func_80068B10(action_work);
  }
  if ((unsigned int)animation < 2) animation = 2;

  /* The high and low halfwords carry the two body angles. */
  angles = func_80061ABC((BpMotionPlayer *)player);
  body_pitch = (int)angles >> 0x10;
  action_work = (int)(short)angles;
  if ((*airborne == 0) && (((BpCoursePlayer *)player)->course_state == 3)) {
    work = 0;
    if (((input ^ previous_input) & input & (unsigned int)D_8009D642) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x58;
      if (((BpCoursePlayer *)player)->turn_side == 0) {
        work = 0x56;
        animation = 0x14;
        end_frame = 8;
        playback_mode = 1;
        ((BpMotionPlayer *)player)->reverse = 0;
        stance_state = 1;
      } else {
        animation = 0x16;
        end_frame = 0;
        ((BpMotionPlayer *)player)->reverse = 42;
        func_80064944(playback, 0x16, 1, playback->animation.frame_counts[22]);
        playback_mode = 3;
        stance_state = 4;
        playback->animation.word_4e0 = 22;
      }
      ((BpCoursePlayer *)player)->course_input = stance_state;
      ((BpCoursePlayer *)player)->course_state = 1;
    }
    if (((input ^ previous_input) & input & (unsigned int)D_8009D63E) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x59;
      if (((BpCoursePlayer *)player)->turn_side == 0) {
        work = 0x57;
        animation = 0x3f;
        end_frame = 8;
        playback_mode = 1;
        ((BpMotionPlayer *)player)->reverse = 42;
        stance_state = 2;
      } else {
        animation = 0x40;
        end_frame = 0;
        ((BpMotionPlayer *)player)->reverse = 0;
        func_80064944(playback, 0x40, 1, playback->animation.frame_counts[64]);
        playback_mode = 3;
        stance_state = 3;
        playback->animation.word_4e0 = 64;
      }
      ((BpCoursePlayer *)player)->course_input = stance_state;
      ((BpCoursePlayer *)player)->course_state = 2;
    }
    if (work != 0) {
      if (((BpCoursePlayer *)player)->turn_side == 0) {
        if (((BpMotionPlayer *)player)->reverse == 0) {
          index_or_flag = ((BpCoursePlayer *)player)->course_heading + 0x800;
        } else {
          index_or_flag = ((BpCoursePlayer *)player)->course_heading;
        }
      } else if (((BpMotionPlayer *)player)->reverse != 0) {
        index_or_flag = ((BpCoursePlayer *)player)->course_heading + 0x800;
      } else {
        index_or_flag = ((BpCoursePlayer *)player)->course_heading;
      }
      ((BpMotionPlayer *)player)->heading = (index_or_flag << 20) >> 20;
    }
  }
  state = ((BpCoursePlayer *)player)->course_input;
  if (state != 0) {
    switch (state) {
    case 1:
      if (((BpCoursePlayer *)player)->course_state == 0 ||
          (animation = 64, ((BpMotionPlayer *)player)->reverse == 0)) {
        animation = 20;
      }
      playback_mode = 1;
      break;
    case 2:
      if (((BpCoursePlayer *)player)->course_state == 0) {
        animation = 21;
      } else {
        animation = 21;
        if (((BpMotionPlayer *)player)->reverse == 0) {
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
    func_80069614((BpMotionPlayer *)player);
  }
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
  if ((3 < animation - 0x26U) && (1U < (unsigned short)((BpCoursePlayer *)player)->course_state - 1U)) {
    end_frame = 0;
  }
  if ((animation - 2U < 0x2a) && ((playback_mode != 3 || ((animation != 0x16 && (animation != 0x40)))))) {
    animation = animation + ((BpMotionPlayer *)player)->reverse;
  }
  if ((((((BpPlayerReset *)player)->value_001a == 0) && (*airborne == 0)) &&
      (((BpCoursePlayer *)player)->course_state == 3)) &&
     ((control->action_time == 0 &&
      (control->turn_timer == 0)))) {
    if (((BpCoursePlayer *)player)->turn_side == 0) {
      if (((BpCoursePlayer *)player)->course_offset < 0) {
        ((BpMotionPlayer *)player)->reverse = 0;
        animation = 0x57;
      } else {
        ((BpMotionPlayer *)player)->reverse = 42;
        animation = 0x56;
      }
    } else {
      animation = 0x58;
      if (((BpCoursePlayer *)player)->course_offset < 0) {
        ((BpMotionPlayer *)player)->reverse = 42;
        animation = 0x59;
      } else {
        ((BpMotionPlayer *)player)->reverse = 0;
      }
    }
    if ((input & (((BpCoursePlayer *)player)->course_offset < 0 ? D_8009D62E : D_8009D62C)) ||
        ((BpCoursePlayer *)player)->course_timer == 0) {
      if (((playback->animation.word_4e8 == 3) &&
          (0 < playback->animation.word_4dc)) ||
         ((playback->animation.word_4e8 == 1 &&
          (playback->animation.word_4dc < 0)))) {
        playback_mode = 3;
      } else {
        playback_mode = 1;
        ((BpCoursePlayer *)player)->course_timer = -1;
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
  func_80064944(playback, animation, playback_mode, end_frame);
  if ((animation != -1) && (playback_mode != 0)) {
    playback->animation.word_4e0 = animation;
  }
  camera_roll = 0;
  if (*airborne == 0) {
    if (((BpCoursePlayer *)player)->course_state != 0 &&
        ((BpCoursePlayer *)player)->course_state == 3) {
      work = ((BpCoursePlayer *)player)->course_offset;
      work = work * 4096 / 360;
      pitch = work;
      if (((BpCoursePlayer *)player)->turn_side == 0) {
        work = -work;
        pitch = work;
      }
    } else {
      pitch = body_pitch;
    }
    camera_roll = action_work;
  }
  ((BpPlayerReset *)player)->rotation.vx = (short)pitch / 2;
  ((BpPlayerReset *)player)->rotation.vz = (short)camera_roll / 2;
  func_80068770((BpPlayerCoordinates *)player);
  work = (int)((BpCoursePlayer *)player)->course_input;
  ((BpPlayerReset *)player)->rotation.vx = pitch;
  ((BpPlayerReset *)player)->rotation.vz = (short)camera_roll;
  if (work != 0 && (animation - 0x14U < 2 || animation - 0x3eU < 2 ||
                      animation == 0x16 || animation == 0x40)) {
    if (playback->animation.word_4dc == -1) {
      if (((work - 1U < 2) || (animation == 0x16)) || (animation == 0x40)) {
        ((BpMotionPlayer *)player)->reverse =
             -(unsigned short)(((BpMotionPlayer *)player)->reverse == 0) & 0x2a;
        if (work - 1U < 2) {
          ((BpMotionPlayer *)player)->heading =
               (short)((((BpMotionPlayer *)player)->heading + 0x800) * 0x10) >> 4;
        }
        if (*airborne != 0) {
          ((BpPlayerReset *)player)->value_0cac =
               ((BpMotionPlayer *)player)->heading;
        }
      }
      ((BpCoursePlayer *)player)->course_input = 0;
      ((BpCoursePlayer *)player)->course_state = 0;
      goto update_action;
    }
    if (((1U < (unsigned short)((BpCoursePlayer *)player)->course_state - 1U) ||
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
    ((BpCoursePlayer *)player)->course_state = 3;
    ((BpCoursePlayer *)player)->course_input = 0;
    ((BpCoursePlayer *)player)->course_timer = 0;
    ((BpMotionPlayer *)player)->heading = (short)((((BpCoursePlayer *)player)->course_heading + work) * 0x100000 >> 0x14);
  } else {
    ((BpCoursePlayer *)player)->course_input = 0;
  }
update_action:
  if (((*airborne == 0) && (playback->animation.word_4dc == -1)) &&
     control->action_time != 0) {
    if ((control->action == 3) && (1 < control->action_time)) {
      if (((BpSpeedPlayer *)player)->speed < 0x3983) {
        control->action_time--;
      }
    } else {
      control->action_time--;
    }
  }
  switch (((BpPlayerReset *)player)->value_001a) {
  case 1:
    if (playback->animation.word_4dc == -1) {
      ((BpPlayerReset *)player)->value_001a = 2;
      control->jump_time = 1;
    } else if (((previous_input ^ input) & previous_input & (unsigned int)D_8009D632) != 0) {
      ((BpPlayerReset *)player)->value_001a = 4;
    }
    break;
  case 3:
    if ((playback->animation.word_4dc == -1) &&
          (((BpCoursePlayer *)player)->course_input == 0)) {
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
        ((BpPlayerReset *)player)->value_001a = 5;
      }
    }
    break;
  }
  if (((input & D_8009D63C) != 0) && ((input & D_8009D646) != 0)) {
    D_8009FA24 = 0;
    D_8009FC78 = 0;
    D_8009FD58 = 0;
  }
  func_8005FBFC(((BpMotionPlayer *)player)->motion, position);
  ((BpPlayerReset *)player)->word_0020 = body_pitch;
  ((BpPlayerReset *)player)->word_0024 = action_work;
  ((BpPlayerDefaults *)player)->value_0c46 = move_slot;
  tuning->word_44 = turn_frames;
  tuning->word_48 = brake_frames;
  if (control->cooldown != 0) {
    control->cooldown--;
  }
  if (((BpMovePlayer *)player)->airborne == 0) {
    work = 1;
  } else {
    work = 1;
    if (((BpMovePlayer *)player)->airborne >= 0) {
      work = ((BpMovePlayer *)player)->airborne > 2;
    }
  }
  func_800783FC(player->effects, position[0] - previous_position[0],
                position[1] - previous_position[1], position[2] - previous_position[2], work);

  /* Append the input sample and shift the surface history. */
  record_index = ((BpRunPlayer *)player)->word_0cb4;
  ((BpRunPlayer *)player)->word_0cb8 = ((BpRunPlayer *)player)->word_0cb8 + 1;
  if (record_index < 0x1d4c) {
    ((BpRunPlayer *)player)->word_0cb4 = record_index + 1;
    *(short *)(player->unknown_0200 + record_index * 2 + 0xc18) = (short)input;
  }
  index_or_flag = 2;
  do {
    ((BpPlayerInit *)player)->surfaces[index_or_flag] =
        ((BpPlayerInit *)player)->surfaces[index_or_flag - 1];
    index_or_flag--;
  } while (index_or_flag != 0);
  return;
}

// FUNCTION: BP.BIN:0x8008EDA4
void func_8008EDA4(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
{
    BpModelObject *model;
    BpPrimitiveHeader *primitive;
    unsigned int remaining;
    SVECTOR *vertices, *normals;
    short semi;
    SVECTOR *v0, *v1, *v2, *normal;
    EVECTOR *clipped[20];
    CVECTOR color;
    long cue, flags, depth, area;
    long gte_scratch;
    long long status;
    int mode;
    POLY_F3 *poly;
    int result;
    short a, b, c;
    int i;
    long count;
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
        semi = mode & 2;
        mode &= 0xFD;
        switch (mode) {
        case 0x20: {
            BpFlatTriangle *triangle = (BpFlatTriangle *)primitive;

            v0 = &vertices[triangle->v0];
            v1 = &vertices[triangle->v1];
            v2 = &vertices[triangle->v2];
            normal = &normals[triangle->normal];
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
            __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&cue)
                              : "$12", "$13", "$14", "$15", "$24", "$25", "memory");
            {
                volatile long *destination = &flags;

                __asm__ volatile ("cfc2 %L0, $31"
                                  : "=&r" (status), "=r" (destination), "=&r" (gte_scratch)
                                  : "1" (destination)
                                  : "$3", "$4", "$5", "$6", "$7", "$11", "memory");
                __asm__ volatile ("nop" : : "r" (gte_scratch) : "memory");
                *destination = (long)status;
            }
            __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D" : : : "memory");
            __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&depth) : "memory");
            if (depth < D_8009FA2C) {
                goto next_triangle;
            }
            if (semi) {
                result = rand() % 60;
                SetDrawMode(&D_8009F720, 0, 0, GetTPage(0, result == 0, 0, 0), 0);
            }

            if (flags < 0) {
                goto check_bounds;
            }
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                result = func_8008F8F0(&screen[0], &screen[1], &screen[2]);
            }
            if (flags < 0) {
                goto check_bounds;
            }
            if (result != -1) {
                goto needs_clip;
            }

            /* NCLIP rejects back faces. NCCS shades the triangle using its single normal. */
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (scratch[0]), "r" (scratch[1]), "r" (scratch[2]) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
            if (area <= 0) {
                goto next_triangle;
            }
            poly = (POLY_F3 *)D_80058ACC;
            SetPolyF3(poly);
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : : "r" (normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%1)" : "=r" (status) : "r" (&poly->r0) : "memory");
            /* Copy each aligned XY pair as one packet word. */
            *(u_long *)&poly->x0 = scratch[0];
            *(u_long *)&poly->x1 = scratch[1];
            *(u_long *)&poly->x2 = scratch[2];
            poly->code = 0x20;
            depth >>= shift;
            if (semi) {
                poly->code |= 2;
            }
            ((GsOT_TAG *)poly)->p = ot->org[depth].p;
            ot->org[depth].p = (u_long)poly;
            D_80058ACC += sizeof(POLY_F3);
            if (semi) {
                func_8009456C(&ot->org[depth], &D_8009F720);
            }
            goto next_triangle;

        check_bounds:
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                a = func_8008F878(screen[0].vx, screen[0].vy);
                b = func_8008F878(screen[1].vx, screen[1].vy);
                c = func_8008F878(screen[2].vx, screen[2].vy);
            }

            /* Test each edge using the horizontal and vertical outcode bits. */
            if (!a || !b || !c ||
                ((a & 3) != (b & 3) && (a & 12) != (b & 12)) ||
                ((b & 3) != (c & 3) && (b & 12) != (c & 12)) ||
                ((c & 3) != (a & 3) && (c & 12) != (a & 12))) {
            needs_clip:
                result = -1;
            } else {
                result = 0;
            }
            if (result != -1) {
                goto next_triangle;
            }

            count = Clip3FP(v0, v1, v2, clipped);
            if (count < 3) {
                goto next_triangle;
            }
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (*(u_long *)&clipped[0]->sxy), "r" (*(u_long *)&clipped[1]->sxy),
                    "r" (*(u_long *)&clipped[2]->sxy) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
            if (area <= 0) {
                goto next_triangle;
            }
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : : "r" (normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%0)" : : "r" (&color) : "memory");
            depth >>= shift;

            /* The clipped polygon is a fan anchored at vertex zero. */
            for (i = 1; i < count - 1; i++) {
                poly = (POLY_F3 *)D_80058ACC;
                SetPolyF3(poly);
                *(u_long *)&poly->x0 = *(u_long *)&clipped[i]->sxy;
                *(u_long *)&poly->x1 = *(u_long *)&clipped[i + 1]->sxy;
                *(u_long *)&poly->x2 = *(u_long *)&clipped[0]->sxy;
                *(u_long *)&poly->r0 = *(u_long *)&color;
                poly->code = 0x20;
                D_80058ACC += sizeof(POLY_F3);
                if (semi) {
                    poly->code |= 2;
                }
                ((GsOT_TAG *)poly)->p = ot->org[depth].p;
                ot->org[depth].p = (u_long)poly;
                if (semi) {
                    func_8009456C(&ot->org[depth], &D_8009F720);
                }
            }
        next_triangle:
            remaining--;
            primitive += 4;
            break;
        }
        /* Reload the leading halfword after each handler advances the packet cursor.
         * Record strides are in 32-bit words. */
        case 0x24:
            D_80058ACC = func_80092224((BpTexturedTriangle *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x34:
            D_80058ACC = func_80091714((BpGT3Primitive *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x30:
            D_80058ACC = (PACKET *)func_80091088((BpG3Primitive *)primitive, vertices, normals,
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
        case 0x2C:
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
        case 0x3C:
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
            D_80058ACC = func_8008FA9C((TMD_P_TNF3 *)primitive, vertices,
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
            D_80058ACC = func_800905C0((TMD_P_TNG3 *)primitive, vertices,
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
        case 0x2D:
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
        case 0x3D:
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

// FUNCTION: BP.BIN:0x800905C0
PACKET *func_800905C0(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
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

        if (otz < D_8009FA2C) continue;
        if (flags >= 0) {
            result = func_8008F8F0(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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

// FUNCTION: BP.BIN:0x8007882C
void func_8007882C(GsOT *ot, void *effects, void *transform)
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

// FUNCTION: BP.BIN:0x80092EF0
int func_80092EF0(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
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

// FUNCTION: BP.BIN:0x8006268C
int func_8006268C(FileLoadState *state, short *selection)
{
    SelectionSettings *riders = (SelectionSettings *)selection;
    int i, count;
    u_long *palette, *next_palette;

    /* Two five-short rider settings precede the course field. */
    int course = ((BpSelectionView *)selection)->course;
    int first_choice = riders[0].values[0];
    int first_texture = riders[0].values[4] + 4;
    int second_choice = riders[1].values[0];
    int second_texture = riders[1].values[4] + 4;

    /* Image and CLUT origins in VRAM. */
    DVECTOR shared_image = {0x240, 0};
    DVECTOR shared_clut = {0x300, 0x1ed};
    DVECTOR first_rider_image = {0x200, 0};
    DVECTOR second_rider_image = {0x200, 0x40};
    DVECTOR first_rider_clut = {0x300, 0x1ef};
    DVECTOR second_rider_clut = {0x300, 0x1f6};

    /* Every three variants share one detail texture. */
    int first_detail_index = (short)(riders[0].values[1] / 3) + 1;
    int second_detail_index = (short)(riders[1].values[1] / 3) + 1;
    DVECTOR first_detail_image = {0x200, 0x80};
    DVECTOR second_detail_image = {0x220, 0x80};
    DVECTOR first_detail_clut = {0x300, 0x1f0};
    DVECTOR second_detail_clut = {0x300, 0x1f7};

    RECT rect;
    int flip_first = -(D_80010CE4[first_choice] != 0);
    int flip_second = -(D_80010CE4[riders[1].values[0]] != 0);
    void *textures;

    textures = ((AssetLoadState *)state)->assets[6];

    do {
        func_8001EFE4(textures, shared_clut.vx, shared_clut.vy,
                      shared_image.vx, shared_image.vy);
    } while (0);
    DrawSync(0);
    func_8001F378(((AssetLoadState *)state)->assets[6]);

    textures = ((AssetLoadState *)state)->assets[5];
    ((AssetLoadState *)state)->assets[6] = 0;
    func_8008EC18(textures);
    if (first_choice != 5) {
        func_8001ED74(((void **)textures)[first_texture],
                      first_rider_clut.vx, first_rider_clut.vy,
                      first_rider_image.vx, first_rider_image.vy);
        DrawSync(0);
        if (first_detail_index < 4) {
            func_8001ED74(((void **)textures)[first_detail_index],
                          first_detail_clut.vx, first_detail_clut.vy,
                          first_detail_image.vx, first_detail_image.vy);
            DrawSync(0);
        }
    }
    if (second_choice != 5) {
        func_8001ED74(((void **)textures)[second_texture],
                      second_rider_clut.vx, second_rider_clut.vy,
                      second_rider_image.vx, second_rider_image.vy);
        DrawSync(0);
        if (second_detail_index < 4) {
            func_8001ED74(((void **)textures)[second_detail_index],
                          second_detail_clut.vx, second_detail_clut.vy,
                          second_detail_image.vx, second_detail_image.vy);
            DrawSync(0);
        }
    }
    func_8001F378(((AssetLoadState *)state)->assets[5]);
    ((AssetLoadState *)state)->assets[5] = 0;

    /* Texture 0x17 uses the image and palette in high RAM. */
    do {
        first_choice = riders[0].values[4];
    } while (0);
    if ((short)first_choice == 0x17) {
        rect.w = 0x100; rect.h = 1;
        rect.x = first_rider_clut.vx; rect.y = first_rider_clut.vy;
        LoadImage(&rect, (u_long *)0x801F1E00);
        rect.w = 0x40; rect.h = 0x40;
        rect.x = first_rider_image.vx; rect.y = first_rider_image.vy;
        LoadImage(&rect, (u_long *)0x801F2000);
    }
    func_80064574(flip_first, flip_second);

    D_8009E9C8 = (unsigned long *)((AssetLoadState *)state)->assets[2];
    func_8008EC18((BpRelativeTableHeader *)D_8009E9C8);
    D_8009E9CC = (BpAnimationHeader **)((AssetLoadState *)state)->assets[3];
    if (D_8009E9CC) {
        func_8008EC18((BpRelativeTableHeader *)D_8009E9CC);
    }
    D_8009E9B4 = (BpAnimationHeader **)((AssetLoadState *)state)->assets[4];
    if (D_8009E9B4) {
        func_8008EC18((BpRelativeTableHeader *)D_8009E9B4);
    }

    /* The first word is the relocation header, followed by one-based entries. */
    D_8009E9B0 = D_8009E9CC;
    if (D_8009E9B0) {
        count = ((BpRelativeTableHeader *)D_8009E9B0)->count;
        for (i = 1; i <= count; i++) {
            func_80095338(&D_8009E9B0[i]->flags);
        }
    }
    if (D_8009E9B4) {
        count = ((BpRelativeTableHeader *)D_8009E9B4)->count;
        for (i = 1; i <= count; i++) {
            func_80095338(&D_8009E9B4[i]->flags);
        }
    }

    D_8009E9B8 = (BpModelResources *)((AssetLoadState *)state)->assets[1];
    func_8008EC18((BpRelativeTableHeader *)D_8009E9B8);
    D_8009E9BC = D_8009E9B8->model;
    D_8009E9C0 = D_8009E9B8->coordinates;
    D_8009E9C4 = D_8009E9B8->data;
    func_8006F408(D_8009E9C0, D_8009E9C4);

    /* Additional models follow the known BpModelResources prefix. */
    D_8009E9D4 = ((void **)D_8009E9B8)[6];
    GsMapModelingData((u_long *)&D_8009E9D4->unknown_04);
    GsLinkObject4((unsigned long)(D_8009E9D4 + 1), &D_8009E9D8, 0);
    D_8009E9D8.coord2 = &D_8009E9E8;
    D_8009E9D8.attribute = 0;
    D_8009FE6C = ((void **)D_8009E9B8)[5];
    GsMapModelingData((u_long *)&D_8009FE6C->unknown_04);

    do {
        switch (course) {
        case 3:
        case 4:
            D_8009EA38 = ((void **)D_8009E9B8)[4];
            D_8009FC64 = 0;
            break;
        case 9:
            D_8009FC64 = ((void **)D_8009E9B8)[4];
            D_8009EA38 = 0;
            break;
        case 13:
            D_8009FC64 = ((void **)D_8009E9B8)[27];
            D_8009EA38 = 0;
            break;
        default:
            D_8009EA38 = 0;
            D_8009FC64 = 0;
        }
    } while (0);
    if (D_8009EA38) {
        GsMapModelingData((u_long *)&D_8009EA38->unknown_04);
    }

    /* D_8009FD18 starts immediately after the first palette. */
    i = 0;
    palette = D_8009FCD8;
    next_palette = (u_long *)((unsigned int)palette + sizeof(D_8009FCD8));
    do {
        palette[i] = 0;
        next_palette[i] = 0;
    } while (++i < 16);

    rect.x = 0x310;
    rect.y = 0x1c3;
    rect.w = 0x10;
    rect.h = 1;
    StoreImage(&rect, D_8009FD18);
    return func_80062CC0();
}

// FUNCTION: BP.BIN:0x80077190
void func_80077190(GsOT *ot, void *buffer, int distance)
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
        vertex = D_8009EC70 + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8009EC74;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8009EC74;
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
            vertex = D_8009EC70 + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8009EC74;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8009EC74;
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
            vertex = D_8009EC70 + state->vertex;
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

// FUNCTION: BP.BIN:0x80077E68
void func_80077E68(GsOT *ot, int x, int y, int z, int one, void *scratch, int different)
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

    point = D_8009FC40;
    for (work->index = 0; work->index < D_8009FA30; work->index++, point++) {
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

// FUNCTION: BP.BIN:0x80072840
static inline void drawChoiceHighlight(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_80097FB8) {
        D_80097FBA += 10;
        if (D_80097FBA > 255) {
            D_80097FBA = 255;
            D_80097FB8 = 0;
        }
    } else {
        D_80097FBA -= 10;
        if (D_80097FBA < 0) {
            D_80097FBA = 0;
            D_80097FB8 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_80097FBA;
    tile.g0 = D_80097FBA;
    tile.b0 = D_80097FBA;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_8009456C(ot->org, &mode);
}

int func_80072840(GsOT *ot, char *prompt, int column, int row,
                  unsigned int buttons, unsigned int previous)
{
    int result;
    char *choices = D_80096904;
    int half_width;
    unsigned int pressed;
    short x, y, width, height;

    func_80093A40(D_8009FC6C, 0, 84, 84, 112);
    if (!*prompt) {
        D_80097FBC = 0;
    }
    func_80093718(&ot->org[3], D_8009FC6C, prompt, column, row, 0);
    half_width = strlen(choices) * D_8009FA70[D_8009FC6C].sprite.w / 2;
    row++;
    result = 1;
    func_80093718(&ot->org[3], D_8009FC6C, choices, -1, row, 0);

    pressed = (buttons ^ previous) & buttons;
    if (pressed & 0x840) {
        result = D_80097FBC ? -1 : 0;
    }
    if (result == 1) {
        if (pressed & 0x8000) {
            D_80097FBC = -half_width;
        }
        if (pressed & 0x2000) {
            D_80097FBC = 0;
        }
    }

    x = D_80097FBC;
    y = row * D_8009FA70[D_8009FC6C].sprite.h - (D_80058E18 >> 1);
    width = half_width;
    height = D_8009FA70[D_8009FC6C].sprite.h;
    drawChoiceHighlight(ot, x, y, width, height);
    return result;
}

// FUNCTION: BP.BIN:0x8008FA9C
PACKET *func_8008FA9C(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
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

        if (depth < D_8009FA2C)
            continue;

        if (flag >= 0)
            result = func_8008F8F0(&((BpGT3Scratch *)scratch)->screen[0],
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

// FUNCTION: BP.BIN:0x80073420
int func_80073420(BpPlayer *player)
{
    *D_8009FC84 = *(BpPlayerDataBlock *)&player->unknown_0200[0xABC];
    return sizeof(BpPlayerDataBlock);
}

// FUNCTION: BP.BIN:0x80073470
int func_80073470(BpPlayer *player)
{
    BpPlayerDataBlock *snapshot = (BpPlayerDataBlock *)((unsigned char *)player + 0xCBC);

    *snapshot = *D_8009FC84;
    return sizeof(*snapshot);
}

// FUNCTION: BP.BIN:0x800876A4
unsigned char *func_800876A4(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    BpRecordColors colors = D_800970E0;
    CVECTOR color;
    BackgroundTextures textures = D_800970E8;
    int pulse;
    int draw_y;
    int remaining;
    int row;
    int column_x;
    unsigned char *label = D_800970FC;

    pulse = 32 - (D_80047DC0 & 31);
    remaining = scale * 92 / 256;
    draw_y = y + 60;

    packet = (unsigned char *)((BpRecordDrawSprite)func_80012950)(
        ot, (SPRT *)packet, x + 24, draw_y, &textures.entries[0], 128);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[0].tpage);
    color = colors.entries[0];
    if (mode) {
        BpRecordHighlight *highlight = (BpRecordHighlight *)mode;
        if (highlight->selected >= 0 || highlight->flags[0] ||
            highlight->flags[1] || highlight->flags[2]) {
            color.r += (200 - color.r) * pulse / 32;
            color.g += (200 - color.g) * pulse / 32;
            color.b += (200 - color.b) * pulse / 32;
        }
    }
    packet = ((BpRecordDrawPanel)func_8001DFCC)(
        ot, packet, x + 24, draw_y, textures.entries[0].w, textures.entries[0].h,
        3, &color, 128, 0);

    draw_y += 22;
    row = 0;
    do {
        /* D_80057670 addresses the first 12-byte row after the three split times. */
        packet = func_800887EC(ot, packet, x + 24, draw_y, row,
                    (unsigned int *)((unsigned char *)&card_game_records[selection].words[3] + row * 12),
                    mode && row == ((BpRecordHighlight *)mode)->selected);
        packet = (unsigned char *)func_80088C0C(ot, (SPRT *)packet, x + 52, draw_y,
                    *(unsigned int *)((unsigned char *)D_80057670 + row * 12 +
                                      selection * sizeof(CardGameRecord)),
                    mode && row == ((BpRecordHighlight *)mode)->selected);
        color = colors.entries[0];
        if (mode && row == ((BpRecordHighlight *)mode)->selected) {
            color.r += (255 - color.r) * fade / 255;
            color.g += (255 - color.g) * fade / 255;
            color.b += (255 - color.b) * fade / 255;
        }
        packet = ((BpRecordDrawPanel)func_8001DFCC)(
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
    packet = (unsigned char *)((BpRecordDrawSprite)func_80012950)(
        ot, (SPRT *)packet, x + 24, draw_y, &textures.entries[1], 128);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[1].tpage);
    packet = ((BpRecordDrawPanel)func_8001DFCC)(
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
        D_800970FD = row + '1';
        packet = func_80088DF8(ot, packet, column_x, draw_y, label);
        column_x += 20;
        packet = (unsigned char *)func_80088C0C(ot, (SPRT *)packet, column_x, draw_y,
                    card_game_records[selection].words[row],
                    mode && ((BpRecordHighlight *)mode)->flags[row] != 0);
        column_x += 74;
        row++;
    } while (row < 3);

    return ((BpRecordDrawPanel)func_8001DFCC)(
        ot, packet, x + 24, draw_y, 272, 16, 3, &colors.entries[1], 128, 0);
}

// FUNCTION: BP.BIN:0x80087D00
unsigned char *func_80087D00(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    BpRecordColors colors = D_80097100;
    CVECTOR color;
    BackgroundTextures textures = D_80097108;
    int extra;
    int pulse;
    int row;
    int remaining;
    int current_y;

    extra = ((unsigned char *)card_game_records[selection].words)[0x9e] != 0;
    pulse = 32 - (D_80047DC0 & 31);
    remaining = ((extra + 4) * 22 + 4) * scale / 256;
    current_y = y + 60;
    packet = (unsigned char *)((BpRecordDrawSprite)func_80012950)(
        ot, (SPRT *)packet, x + 24, current_y, &textures.entries[0], 128);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[0].tpage);
    color = colors.entries[0];
    if (mode) {
        BpScoreHighlight *highlight = (BpScoreHighlight *)mode;
        if (highlight->row >= 0 || highlight->total) {
            color.r += (200 - color.r) * pulse / 32;
            color.g += (200 - color.g) * pulse / 32;
            color.b += (200 - color.b) * pulse / 32;
        }
    }
    packet = ((BpRecordDrawPanel)func_8001DFCC)(
        ot, packet, x + 24, current_y, textures.entries[0].w, textures.entries[0].h,
        3, &color, 128, 0);

    current_y += 22;
    row = 0;
    do {
        /* D_80057694 points at the first 12-byte score row. */
        packet = func_800887EC(ot, packet, x + 24, current_y, row,
                    (unsigned int *)((unsigned char *)&card_game_records[selection].words[12] + row * 12),
                    mode && row == ((BpScoreHighlight *)mode)->row);
        packet = (unsigned char *)func_80088E80(ot, (SPRT *)packet, x + 60, current_y,
                    *(unsigned int *)((unsigned char *)D_80057694 + row * 12 +
                                      selection * sizeof(CardGameRecord)),
                    mode && row == ((BpScoreHighlight *)mode)->row, 2);
        color = colors.entries[0];
        if (mode && row == ((BpScoreHighlight *)mode)->row) {
            color.r += ((255 - color.r) * fade) / 255;
            color.g += ((255 - color.g) * fade) / 255;
            color.b += ((255 - color.b) * fade) / 255;
        }
        packet = ((BpRecordDrawPanel)func_8001DFCC)(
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
    packet = (unsigned char *)((BpRecordDrawSprite)func_80012950)(
        ot, (SPRT *)packet, x + 24, current_y, &textures.entries[1], 128);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[1].tpage);
    packet = (unsigned char *)func_80088E80(ot, (SPRT *)packet, x + 120, current_y,
                card_game_records[selection].words[30],
                mode && ((BpScoreHighlight *)mode)->total != 0, 2);
    packet = ((BpRecordDrawPanel)func_8001DFCC)(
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
        packet = func_80088DF8(ot, packet, x + 24, current_y,
                    (unsigned char *)&card_game_records[selection].words[31] + row * 34);
        packet = ((BpRecordDrawPanel)func_8001DFCC)(
            ot, packet, x + 24, current_y, 272, 16, 3, &colors.entries[1], 128, 0);
    }
    return packet;
}

// FUNCTION: BP.BIN:0x8008838C
unsigned char *func_8008838C(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int shade)
{
    CVECTOR base = D_8009711C;
    CVECTOR color;
    SpriteTexture texture = D_80097120;
    int remaining;
    int row_y;
    int pulse;
    int row;

    pulse = 32 - (D_80047DC0 & 31);
    remaining = 44 * scale / 256;
    row_y = y + 60;
    packet = (unsigned char *)((BpRecordDrawSprite)func_80012950)(
        ot, (SPRT *)packet, x + 24, row_y, &texture, 128);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, texture.tpage);
    color = base;
    if (mode && ((BpRecordSelection *)mode)->row >= 0) {
        color.r += (200 - color.r) * pulse / 32;
        color.g += (200 - color.g) * pulse / 32;
        color.b += (200 - color.b) * pulse / 32;
    }
    packet = ((BpRecordDrawPanel)func_8001DFCC)(
        ot, packet, x + 24, row_y, texture.w, texture.h, 3, &color, 128, 0);

    row_y += 22;
    row = 0;
    do {
        /* D_800576B8 points at the first 12-byte row at record offset 0x54. */
        packet = func_800887EC(ot, packet, x + 24, row_y, row,
                    (unsigned int *)((unsigned char *)&card_game_records[selection].words[21] + row * 12),
                    mode && row == ((BpRecordSelection *)mode)->row);
        packet = (unsigned char *)func_80088E80(ot, (SPRT *)packet, x + 60, row_y,
                    *(unsigned int *)((unsigned char *)D_800576B8 + row * 12 +
                                      selection * sizeof(CardGameRecord)),
                    mode && row == ((BpRecordSelection *)mode)->row, 1);
        color = base;
        if (mode && row == ((BpRecordSelection *)mode)->row) {
            color.r += (255 - color.r) * shade / 255;
            color.g += (255 - color.g) * shade / 255;
            color.b += (255 - color.b) * shade / 255;
        }
        packet = ((BpRecordDrawPanel)func_8001DFCC)(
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

// FUNCTION: BP.BIN:0x80089A90
int func_80089A90(SelectionRecord *data, unsigned int *name, int category,
                  int course, unsigned int *results)
{
    RenderBuffer buffers[2];
    u_long ordering_tables[2][3];
    CVECTOR color;
    unsigned char letters[4];
    int animation[4];
    SpriteTexture texture;
    RECT text_texture;
    CVECTOR text_color;
    int scroll;
    int flash;
    int index;
    int count;
    unsigned char selected;
    unsigned char previous_letter;
    int finish;
    int repeat = 0;
    unsigned int buttons;
    RenderBuffer *buffer;
    unsigned int pressed;
    int i;
    int x, y, scale;
    unsigned char *saved_name;

    texture = D_8009722C;
    text_texture = D_80097238;
    text_color = D_80097240;
    func_80012868(buffers, 0x2000);
    /* Group the two ordering-table stores with the initial name setup. */
    do {
        *(u_long **)buffers[0].unknown_70 = ordering_tables[0];
        *(u_long **)buffers[1].unknown_70 = ordering_tables[1];
        count = 0;
        saved_name = (unsigned char *)card_game_settings.values;
    } while (0);
    /* The saved name occupies the first four bytes of the settings. */
    if (saved_name[0]) {
        selected = 47;
        *name = *(unsigned int *)saved_name;
    } else {
        *name = 0x40404040;
        selected = 0;
    }

    scroll = 0;
    previous_letter = 0;
    letters[0] = letters[1] = letters[2] = letters[3] = 0;
    animation[0] = animation[1] = animation[2] = animation[3] = -1;
    finish = -1;
    flash = 0;
    buttons = -1;
    index = D_8004534C;

    do {
        unsigned int previous = buttons;
        buttons = func_8001B320(0, 0);
        pressed = buttons ^ (previous & buttons);
        if (!(buttons & 0xa000)) {
            repeat = 0;
        }
        if (finish < 0) {
            if (((buttons & 0x2000) && repeat < 2) || (pressed & 0x2000)) {
                func_80015B70(19, 128);
                scroll = 16;
                previous_letter = selected;
                selected = (selected + 1) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (((buttons & 0x8000) && repeat < 2) || (pressed & 0x8000)) {
                func_80015B70(19, 128);
                scroll = -16;
                previous_letter = selected;
                selected = (selected + 47) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (pressed & 0x40) {
                letters[count] = selected;
                animation[count] = 16;
                if (count == 3 || selected == 47) {
                    finish = 17;
                } else {
                    for (i = count; i < 4; i++) {
                        ((unsigned char *)name)[i] = 0x40;
                    }
                }
                if (selected == 47) {
                    func_80015B70(22, 128);
                    flash = 32;
                } else {
                    func_80015B70(20, 128);
                }
                count++;
            }
        } else if (pressed & 0x800) {
            finish = 1;
        }
        if ((pressed & 0x30) && count > 0 && finish < 0 && count < 4) {
            func_80015B70(21, 128);
            count--;
            animation[count] = -1;
            finish = -1;
            ((unsigned char *)name)[count] = 0x40;
        }

        buffer = &buffers[index];
        *(void **)buffer->unknown_78 = buffer->allocation;
        ClearOTag(*(u_long **)buffer->unknown_70, 3);
        *(void **)buffer->unknown_78 = func_80012950(*(u_long **)buffer->unknown_70 + 1,
            *(SPRT **)buffer->unknown_78, 16, 16, &texture, 128);
        *(void **)buffer->unknown_78 = func_80012B6C(*(u_long **)buffer->unknown_70 + 1,
            *(DR_TPAGE **)buffer->unknown_78, texture.tpage);
        *(void **)buffer->unknown_78 = func_80012C30(*(u_long **)buffer->unknown_70 + 1,
            *(unsigned char **)buffer->unknown_78, &text_texture, 0x733e,
            128, 24, D_80047DC4[course], &text_color, 0);

        /* results points to BpRecordResults.values, followed by the three ranks. */
        switch (category) {
        case 0:
            *(void **)buffer->unknown_78 = func_800876A4(*(u_long **)buffer->unknown_70 + 1,
                *(unsigned char **)buffer->unknown_78, course, 0, 0, 256, (int)results, flash * 255 / 32);
            break;
        case 1:
            *(void **)buffer->unknown_78 = func_80087D00(*(u_long **)buffer->unknown_70 + 1,
                *(unsigned char **)buffer->unknown_78, course, 0, 0, 256, (int)results, flash * 255 / 32);
            break;
        case 2:
            *(void **)buffer->unknown_78 = func_8008838C(*(u_long **)buffer->unknown_70 + 1,
                *(unsigned char **)buffer->unknown_78, course, 0, 0, 256, (int)results, flash * 255 / 32);
            break;
        }
        if (finish < 0) {
            i = __builtin_abs((D_80047DC0 + 16) % 32 - 16);
            switch ((unsigned short)((D_80047DC0 >> 5) % 3)) {
            case 0:
                color.r = i * 12;
                color.g = i * 4;
                color.b = i * 4;
                break;
            case 1:
                color.r = i * 4;
                color.g = i * 12;
                color.b = i * 4;
                break;
            case 2:
                color.r = i * 4;
                color.g = i * 4;
                color.b = i * 12;
                break;
            }
            *(void **)buffer->unknown_78 = func_8001DD60(*(u_long **)buffer->unknown_70 + 2,
                *(TILE_16 **)buffer->unknown_78, ((int *)results)[category + 3], count, &color);
        }

        i = 0;
        if (scroll) {
            unsigned char old_tint;
            i = __builtin_abs(scroll);
            if (i >= 8) color.b = (i - 8) * 12;
            else color.b = 0;
            old_tint = color.b;
            color.r = i * 6;
            color.g = color.b = old_tint;
            *(void **)buffer->unknown_78 = func_8001DB10(*(u_long **)buffer->unknown_70 + 2,
                *(unsigned char **)buffer->unknown_78, (TriangleImage *)data, 160, 120, previous_letter, 4096, &color);
            if (scroll > 0) {
                unsigned char tint;
                if (i <= 8) color.g = (8 - i) * 12;
                else color.g = 0;
                scroll--;
                tint = color.g;
                color.b = (16 - i) * 6;
                color.r = color.g = tint;
                i = scroll * scroll;
            } else {
                unsigned char tint;
                if (i <= 8) color.b = (8 - i) * 12;
                else color.b = 0;
                scroll++;
                tint = color.b;
                color.g = (16 - i) * 6;
                color.r = color.b = tint;
                i = -scroll * scroll;
            }
        } else {
            color.r = color.g = color.b = 96;
        }
        if (finish < 0) {
            *(void **)buffer->unknown_78 = func_8001DB10(*(u_long **)buffer->unknown_70 + 2,
                *(unsigned char **)buffer->unknown_78, (TriangleImage *)data, i + 160, 120, selected, 4096, &color);
        }

        /* Move each confirmed glyph from the center to its position in the record. */
        for (i = 0; i < 4; i++) {
            if (animation[i] >= 0) {
                if (letters[i] < 47) {
                    if (i < 3) {
                        color.r = color.g = color.b =
                            (16 - animation[i]) * 255 / 16;
                    } else {
                        color.r = color.g = color.b =
                            96 + (16 - animation[i]) * 159 / 16;
                    }
                    x = (i * 16 - 32) * (16 - animation[i]) / 16 + 160;
                    y = ((((int *)results)[category + 3] + 1) * 22 - 52) * (16 - animation[i]) / 16 + 120;
                    scale = animation[i] * 224 + 512;
                    *(void **)buffer->unknown_78 = func_8001DB10(*(u_long **)buffer->unknown_70 + 2,
                        *(unsigned char **)buffer->unknown_78, (TriangleImage *)data,
                        x, y, letters[i], scale, &color);
                    if (--animation[i] == -1) {
                        if (letters[i] < 47) {
                            ((unsigned char *)name)[i] = D_80047D6C[letters[i]];
                        }
                        flash = 16;
                        if (i == 3) {
                            flash = 32;
                            func_80015B70(22, 128);
                        }
                    }
                } else {
                    color.r = color.g = color.b = animation[i] * 6;
                    scale = (16 - animation[i]) * 320 + 4096;
                    *(void **)buffer->unknown_78 = func_8001DB10(*(u_long **)buffer->unknown_70 + 2,
                        *(unsigned char **)buffer->unknown_78, (TriangleImage *)data, 160, 120, letters[i],
                        scale, &color);
                    --animation[i];
                }
            }
        }

        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        DrawOTag(*(u_long **)buffer->unknown_70);
        index = (index + 1) % 2;
        D_80047DC0++;
        if (finish > 0) finish--;
        if (flash > 0) flash--;
        if (repeat > 0) repeat--;
    } while (finish != 0);

    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = index;
    return 0;
}

// FUNCTION: BP.BIN:0x8008A6D0
int func_8008A6D0(int kind, SelectionRecord *model, unsigned int frame, int course,
                  unsigned int *results)
{
    int x = 0, y = 0;
    RenderBuffer buffers[2];
    u_long ordering_tables[2][3];
    RECT font;
    SpriteTexture texture;
    CVECTOR color;
    BpResultMenuChoices choices;
    unsigned short offset[2];
    int next_state;
    int next_delay;
    int alternate;
    unsigned int previous;
    int delay, selection, state, index;
    unsigned int buttons, pressed;
    int phase;
    RenderBuffer *buffer;
    DR_OFFSET *packet;

    font = D_80097238;
    texture = D_8009722C;
    color = D_80097240;
    choices = D_80097244;
    func_80012868(buffers, 0x2000);
    *(u_long **)buffers[0].unknown_70 = ordering_tables[0];
    *(u_long **)buffers[1].unknown_70 = ordering_tables[1];
    func_80015B70(15, 200);
    state = 0;
    delay = 28;
    selection = 0;
    index = D_8004534C;
    buttons = -1;
    alternate = D_800570F0 == 0;
    do {
        next_state = state;
        next_delay = -1;
        previous = buttons;
        buttons = func_8001B320(0, 0);
        pressed = buttons ^ (previous & buttons);
        switch (state) {
        case 0:
            if (delay < 3) {
                x = (delay - 2) * (delay - 2) - 4;
                y = -x;
            } else if ((phase = delay - 3) < 7) {
                x = (delay - 7) * (delay - 7) - 16;
                y = -x;
            } else {
                phase = delay - 10;
                x = phase * -256 / 19;
                y = phase * 240 / 19;
            }
            if (delay == 0) {
                next_state = 1;
                next_delay = -1;
            }
            break;
        case 1:
            y = 0;
            x = 0;
            if (pressed & 0x40) {
                func_80015B70(18, 128);
                if (choices.entries[selection][alternate] == state) {
                    selection = 0;
                    func_8005F790((const unsigned char *)&D_8009FA48);
                    alternate = 0;
                    D_800570E8 = 1;
                } else {
                    next_state = -1;
                }
            } else if ((pressed & 0x1000) && selection > 0) {
                func_80015B70(17, 128);
                selection--;
            } else if ((pressed & 0x4000) && selection < alternate + 2) {
                func_80015B70(17, 128);
                selection++;
            }
            break;
        }
        buffer = &buffers[index];
        *(void **)buffer->unknown_78 = buffer->allocation;
        ClearOTag(*(u_long **)buffer->unknown_70, 3);
        if (state == 0) {
            if (kind >= 0) {
                packet = (*(DR_OFFSET **)buffer->unknown_78)++;
                offset[0] = 0;
                if (index == 0) offset[1] = 256;
                else offset[1] = 0;
                SetDrawOffset(packet, offset);
                ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)*(u_long **)buffer->unknown_70)->address;
                ((PrimitiveTag *)*(u_long **)buffer->unknown_70)->address = (u_long)packet;
                packet = func_8008D888(*(u_long **)buffer->unknown_70,
                    *(void **)buffer->unknown_78, (int)model, kind, frame);
                *(DR_OFFSET **)buffer->unknown_78 = packet + 1;
                offset[0] = 160;
                if (index != 0) offset[1] = 120;
                else offset[1] = 376;
                SetDrawOffset(packet, offset);
                ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)*(u_long **)buffer->unknown_70)->address;
                ((PrimitiveTag *)*(u_long **)buffer->unknown_70)->address = (u_long)packet;
            } else {
                *(SPRT **)buffer->unknown_78 = func_80012950(*(u_long **)buffer->unknown_70,
                    *(SPRT **)buffer->unknown_78, 16, 16, &texture, 128);
                *(DR_TPAGE **)buffer->unknown_78 = func_80012B6C(*(u_long **)buffer->unknown_70,
                    *(DR_TPAGE **)buffer->unknown_78, texture.tpage);
                *(unsigned char **)buffer->unknown_78 = func_80012C30(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, &font, 0x733e, 128, 24,
                    D_80047DC4[course], &color, 0);
                *(unsigned char **)buffer->unknown_78 = func_800876A4(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 0, 0, (int)results, 0);
                *(unsigned char **)buffer->unknown_78 = func_80087D00(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 48, 0, (int)results, 0);
                *(unsigned char **)buffer->unknown_78 = func_8008838C(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 96, 0, (int)results, 0);
            }
        }
        *(PACKET **)buffer->unknown_78 = func_8001DE20(
            (GsOT_TAG *)(*(u_long **)buffer->unknown_70 + 1),
            *(PACKET **)buffer->unknown_78, x, y, 0, 0);
        *(SPRT **)buffer->unknown_78 = func_8008ADA4(*(u_long **)buffer->unknown_70 + 2,
            *(SPRT **)buffer->unknown_78, x, y,
            state == 0 ? -1 : choices.entries[selection][alternate], (int *)results, alternate);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        DrawOTag(*(u_long **)buffer->unknown_70);
        index = (index + 1) % 2;
        if (delay >= 0) delay--;
        state = next_state;
        if (next_delay >= 0) delay = next_delay;
        frame++;
        D_80047DC0++;
    } while (state >= 0);
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = index;
    return choices.entries[selection][alternate];
}

// FUNCTION: BP.BIN:0x8008B6C0
PACKET *func_8008B6C0(GsOT_TAG *tag, PACKET *packet, int x, int y,
                      int offset_x, int offset_y, int submenu, int selection,
                      int *value, int active, int phase)
{
    /* This caller passes both coordinates as full words. */
    BpRecordDrawSprite draw_sprite = (BpRecordDrawSprite)func_80012950;
    CVECTOR color;
    int scores[2][4];
    DisplayTextureSet4 main_textures;
    DisplayTextureSet4 sub_textures;
    BpMessageTextures labels;
    BpScoreLabelPositions positions;
    DisplayTextureSet4 headings;
    BpScoreHeadingPositions heading_positions;
    int i, j;
    int pulse, scale;
    int (*source)[4];
    int row_y;
    CVECTOR *highlight;
    int draw_scale;
    TILE *tile;

    main_textures = D_800972F8;
    sub_textures = D_80097320;
    labels = D_80097348;
    positions = D_80097384;
    headings = D_800973B4;
    heading_positions = D_800973DC;

    pulse = __builtin_abs(phase % 32 - 16);
    scale = (pulse - 4) * 192 + 4096;
    color.r = 128;
    color.g = color.b = 128 - pulse * 4;

    for (i = 0; i < 6; i++) {
        packet = (PACKET *)draw_sprite(
            (unsigned long *)tag, (SPRT *)packet,
            positions.entries[i][0] + x + offset_x,
            positions.entries[i][1] + offset_y, &labels.entries[i], 128);
        packet = (PACKET *)func_80012B6C((unsigned long *)tag, (DR_TPAGE *)packet,
            labels.entries[i].tpage);
    }
    for (i = 0; i < 2; i++) {
        packet = (PACKET *)draw_sprite(
            (unsigned long *)tag, (SPRT *)packet,
            heading_positions.entries[i][0] + x + offset_x,
            heading_positions.entries[i][1] + offset_y,
            &headings.entries[active > 0 ? i + 2 : i], 128);
        packet = (PACKET *)func_80012B6C((unsigned long *)tag, (DR_TPAGE *)packet,
            headings.entries[active > 0 ? i + 2 : i].tpage);
    }

    row_y = 48;
    if (submenu == 0) {
        for (i = 0; i < 4; i++) {
            packet = (PACKET *)draw_sprite(
                (unsigned long *)tag, (SPRT *)packet, offset_x + 240,
                y + row_y + offset_y, &main_textures.entries[i], 128);
            packet = (PACKET *)func_80012B6C((unsigned long *)tag, (DR_TPAGE *)packet,
                main_textures.entries[i].tpage);
            if (i == selection) {
                int marker_x = main_textures.entries[i].w / 2 + 240;
                int marker_y = row_y + main_textures.entries[i].h / 2 - 8;
                int spacing = phase % 16 / 2 - 22;

                packet = (PACKET *)func_800891D0((unsigned long *)tag, (SPRT_16 *)packet,
                    marker_x, marker_y, main_textures.entries[i].w - spacing);
            }
            row_y += 16 + main_textures.entries[i].h;
        }
    } else {
        for (i = 0; i < 4; i++) {
            packet = (PACKET *)draw_sprite(
                (unsigned long *)tag, (SPRT *)packet, offset_x + 240,
                y + row_y + offset_y, &sub_textures.entries[i], 128);
            packet = (PACKET *)func_80012B6C((unsigned long *)tag, (DR_TPAGE *)packet,
                sub_textures.entries[i].tpage);
            if (i == selection) {
                int marker_x = sub_textures.entries[i].w / 2 + 240;
                int marker_y = row_y + sub_textures.entries[i].h / 2 - 8;
                int spacing = phase % 16 / 2 - 22;

                packet = (PACKET *)func_800891D0((unsigned long *)tag, (SPRT_16 *)packet,
                    marker_x, marker_y, sub_textures.entries[i].w - spacing);
            }
            row_y += 16 + sub_textures.entries[i].h;
        }
    }

    source = D_80058004;
    if (active == 0) {
        /* One four-byte counter separates D_80057FE0 from D_80058004. */
        source = (int (*)[4])((unsigned long)source - sizeof(D_80057FE0) - sizeof(int));
    }
    for (i = 0; i < 2; i++) {
        scores[i][0] = source[i][0];
        scores[i][1] = source[i][1];
        scores[i][2] = source[i][2];
        scores[i][3] = source[i][3];
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            if (value[0] == j && value[1] == i) {
                draw_scale = scale;
                highlight = &color;
            } else {
                draw_scale = 4096;
                highlight = 0;
            }
            packet = func_8008C17C(tag, packet, x + (116 + i * 56) + offset_x,
                96 + j * 26 + offset_y, draw_scale, highlight, scores[i][j]);
        }
    }

    /* Highlight only the higher of the two column totals. */
    i = scores[0][0] + scores[0][1] + scores[0][2] + scores[0][3];
    j = scores[1][0] + scores[1][1] + scores[1][2] + scores[1][3];
    packet = func_8008C17C(tag, packet, x + 116 + offset_x, offset_y + 200,
        i > j ? scale : 4096, i > j ? &color : 0, i);
    packet = func_8008C17C(tag, packet, x + 172 + offset_x, offset_y + 200,
        j > i ? scale : 4096, j > i ? &color : 0, j);

    for (i = 0; i < 4; i++) {
        tile = (TILE *)packet;
        packet += sizeof(TILE);
        ((PrimitiveTag *)tile)->length = 3;
        tile->code = 0x60;
        tile->w = 12;
        tile->h = 3;
        tile->x0 = x + 148 + offset_x;
        tile->y0 = i * 26 + 95 + offset_y;
        tile->r0 = tile->g0 = tile->b0 = 240;
        ((PrimitiveTag *)tile)->address = tag->p;
        tag->p = (unsigned long)tile;
    }

    tile = (TILE *)packet;
    packet += sizeof(TILE);
    ((PrimitiveTag *)tile)->length = 3;
    tile->code = 0x60;
    tile->w = 180;
    tile->h = 2;
    tile->x0 = x + 20 + offset_x;
    tile->y0 = offset_y + 187;
    tile->r0 = tile->g0 = tile->b0 = 240;
    ((PrimitiveTag *)tile)->address = tag->p;
    tag->p = (unsigned long)tile;
    return packet;
}

// FUNCTION: BP.BIN:0x8008C17C
PACKET *func_8008C17C(GsOT_TAG *tag, PACKET *packet, int x, int y,
                      int scale, CVECTOR *color, int value)
{
    short offset;
    int width, height;
    POLY_FT4 *polygon;
    PACKET *current;
    int digit;

    if (value < 10) {
        offset = 8;
    } else if (value < 100) {
        offset = 12;
    } else {
        offset = 16;
        if (value > 999) {
            value = 999;
        }
    }
    offset += x;
    width = (scale * 8) >> 12;
    height = (scale * 16) >> 12;

    do {
        digit = value % 10;
        value /= 10;
        polygon = (POLY_FT4 *)packet;
        current = packet;
        packet += sizeof(POLY_FT4);

        ((PrimitiveTag *)polygon)->length = 9;
        polygon->code = 0x2C;
        polygon->x0 = polygon->x2 = offset - width / 2;
        polygon->x1 = polygon->x3 = polygon->x0 + width;
        polygon->y0 = polygon->y1 = y - height / 2;
        polygon->y2 = polygon->y3 = polygon->y0 + height;

        polygon->u0 = polygon->u2 = digit * 8 + 80;
        polygon->u1 = polygon->u3 = polygon->u0 + 8 - (scale > 4096 ? 1 : 0);
        polygon->v0 = polygon->v1 = 60;
        polygon->v2 = polygon->v3 = polygon->v0 + 16 - (scale > 4096 ? 1 : 0);
        polygon->clut = 0x7376;
        polygon->tpage = 0x16;

        if (color == 0) {
            polygon->r0 = polygon->g0 = polygon->b0 = 128;
        } else {
            polygon->r0 = color->r;
            polygon->g0 = color->g;
            polygon->b0 = color->b;
        }

        offset -= 8;
        ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)current;
    } while (value > 0);
    return packet;
}
