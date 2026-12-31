#include "omt.h"
#include "comb.h"

extern void func_800887DC(CombRankingRecord *records, int *ranks);

extern int func_8001F378(void *allocation);
extern int D_800570E0;

extern void func_800794A4(void *allocation);
extern void func_800783E4(void);
extern OmtPlayerResources *D_8009BD38;
extern void *D_80099984;
extern GsOT_TAG *D_8009AC3C;
extern GsOT_TAG *D_8009AC40;
extern int *D_8009AC5C;

extern PACKET *D_8009AC50[2];
extern GsOT D_8009AC14[2];
extern GsOT *D_8009BF2C;

extern unsigned int D_80093D88;

extern int D_80099980;

extern PACKET *D_80058ACC;
extern TILE D_8009AC70;
extern DR_MODE D_8009AC90;
extern void func_800908F8(GsOT_TAG *tag, DR_MODE *mode);

extern TILE D_8009AC80;
extern DR_MODE D_8009AC9C;

extern int D_80058E10;
extern int D_80058E18;
extern DVECTOR D_8009AC44;
extern short D_8009AC48;
extern short D_8009AC4A;
extern short D_8009AC4C;
extern short D_8009AC4E;

extern void func_8005E9C8(GsOT *ot, OmtPlayerResources *player, int mode, int next_mode);
extern int func_8005D394(GsOT *ot, int player, int mode, int next_mode, int value);
extern void func_8007F05C(void);
extern void func_8005D7B8(GsOT *ot, int player, RECT *clip, unsigned char r, unsigned char g, unsigned char b);
extern void func_80016748(void);
extern void func_80016AEC(void);
extern short D_8009AC6C;
extern unsigned char D_80093CC8;
extern unsigned char D_80093CC9;
extern unsigned char D_80093CCA;

extern void func_8005E874();
extern void func_8005FAAC(OmtPlayerResources *player);
extern void func_8005FB18(OmtPlayerResources *player, int state);
extern int func_80060FCC(OmtPlayerResources *player, int changed);
extern void func_8005D91C(GsOT *ot, short *state, void *position, int mode, int value);
extern int func_8005D878(int camera, int player);
extern void func_80077800(GsOT *ot, void *scratch, int distance);
extern void func_800784D8(GsOT *ot, int x, int y, int z, int mode, void *scratch, int changed);
extern void func_80078E9C(GsOT *ot, void *allocation, void *matrix);
extern void func_8005E138(GsOT *ot, OmtPlayerResources *player, int index);
extern void func_8005E4AC(GsOT *ot, OmtPlayerResources *player);
extern unsigned short D_80099944;
extern SVECTOR D_80099960;
extern short *D_8009BF7C;
extern int D_800938C4;
extern int D_8009ACA8;

#include "bp.h"

extern int D_8009AC58;
extern int D_8009ACC0;
extern MATRIX D_80058E20;
extern BpRenderEntry *D_8009BD18;
extern int D_8009BF84;
extern void func_8005DA6C(GsOT *ot, short *state, void *position,
                          int index, int fifth, int sixth, int seventh,
                          int mode, int ninth);

extern int D_800938C0;
extern long D_80099970;
extern void func_8005E718(OmtPlayerResources *player);
extern void func_80069B5C(GsOT *ot, OmtPlayerResources *player, unsigned int shift);

extern short D_80091C5C;
extern short D_80091C5E;
extern int D_80093EEC;
extern void *D_8009BF4C;
extern PACKET *func_8007DB28(GsOT *ot, int value, PACKET *packet, int shift);
extern void func_8007F82C(void);
extern void func_8007F918(void);
extern void func_8007F9D8(void *data);

extern void func_8007F5CC(GsOT *ot, int kind, short flags, int index,
                          int *position, int shift, u_long *scratch);

extern int func_8007C9EC(int distance, short angle, int enabled, int mode, int value);

extern void func_8006AA00(GsOT *ot, void *data, int changed);
extern void func_80069A74(GsOT *ot, int changed);
extern int D_80099974;

extern int func_800698CC(GsOT *ot, OmtPlayerResources *resource, int draw, int x, int y);

extern int D_80093D8C[10];

extern int func_8006A800(BpRunScore *score, char *text, int mode);
extern int func_8008705C(int course, int first, int second, unsigned int value,
                          char *first_text, char *second_text);

extern int func_80015F68(void);
extern void func_800172B8(void);

extern int func_80015F98(void);
extern void func_800173C0();

extern long D_8009BF80;
extern long D_8009BF88;


extern void func_8008FE20(int *source, int *destination);
extern long func_8008F0B0(short x, short z);

extern VECTOR D_80091D58;

extern int D_80091D88;
extern int D_80091D8C;
extern int D_80091D90;
extern void func_8006E5AC(BpSurfaceState *surface, VECTOR *position);

extern int func_8006EC14(BpSurfaceState *surface, int heading);

extern int D_80091D94;
extern int D_80091D98;

extern void func_80090100(SVECTOR *input, SVECTOR *output);

extern short D_80010CE4[];
extern short *D_8009BF70;
extern int D_8009BEF8[12];
extern int D_8009BD3C;
extern BpModelHeader *D_8009AD50;
extern int D_80093E80;
extern void func_80062EAC(int mode);
extern void func_80062EF4(int mode);
extern void func_80090BF4(int *first, int *second, int *third);
extern void func_80073734(OmtPlayerResources *resource, short *values, BpRunRecord *saved);
extern void func_8006F5E4(void);
extern void func_8005AF44(int mode, int enabled, int flag, int fourth, int fifth);
extern void func_80064C3C(int mode);
extern void func_80069788(int flag);
extern void func_80072BB0(void);
extern void func_8007368C(int mode);
extern void func_800743C8(void);
extern void func_8007F18C(short mode);
extern void func_8007F304(BpModelHeader *model, short course, short skip, short reverse);
extern void func_8007E30C(short reverse);
extern void func_8007FAC4(int mode);

extern void func_800166A4(void);
extern void func_80016804(void);

extern void *func_8001F1A0(unsigned int size);
extern BpModelHeader *D_8009ACD4;
extern BpCoordinateHeader *D_8009ACD8;
extern GsDOBJ2 *D_8009BD34;
extern GsCOORDINATE2 *D_8009BF38;

extern unsigned int D_8009BD14;
extern unsigned int D_8009BF60;
extern unsigned int D_8009BF68;
extern unsigned int D_8009BFC0;
extern unsigned int D_8009BF58;
extern unsigned int D_8009BF5C;
extern char *D_8009BF3C;
extern char D_80091E0C[30];

extern BpLightingTable D_80091E2C;
extern int D_8009C120;

extern int D_8009C118;

extern BpStartOffsets D_80091F04;
extern BpStartOffsets D_80091FC4;
extern int func_800689AC(BpStartPlayer *player, int start, short x, short y, short z);

extern int func_80064C44(BpRiderTuning *tuning, int mode);
extern void func_80064324(BpSetupState *first, void *second, int player, int special);
extern BpRiderCourseValues D_80092084;
extern BpRiderBaseValues D_800920A4;
extern BpRiderCourseFlags D_80092324;
extern BpRiderCourseScales D_80092464;
extern BpRiderProfile D_80093E00[8];
extern int D_80093EF0;

extern OmtSetupRecord **D_8009ACC8;
extern OmtSetupRecord **D_8009ACCC;
extern unsigned int D_8009ACE0;
extern unsigned int D_8009ACE8;
extern int D_80093DB4[12];
extern int D_80093DE4[7];
extern unsigned char D_80093E84[];
extern void func_80090B28(BpSetupState *setup, GsDOBJ3 *objects,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                          int object_count, unsigned long pmd_base);
extern void func_800644D4(void *state, void *second, int index, int start, int end);

extern void func_800139C4(unsigned char *buffer);
extern void func_80013A20(unsigned char *data);
extern RECT D_80092478;
extern RECT D_80092480;
extern RECT D_80092488;
extern RECT D_80092490;

extern OmtSelectionSounds D_80092498;
extern OmtSoundTable D_800924A8;
extern void func_80064998(int sound, int value);

extern void func_80015FC8(void);
extern void func_80016010();
extern int func_80016220(void);

extern BpAnimationFrame *func_80090C9C(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern BpAnimationFrame *func_80091718(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);

extern unsigned char D_80093FE4;
extern unsigned char D_80093FE5;
extern unsigned char D_80093FE6;
extern unsigned char D_80093FE7;
extern unsigned char D_80093FE8;
extern unsigned char D_80093FE9;
extern unsigned char D_80093FEA;
extern unsigned char D_80093FEB;
extern unsigned char D_80093FEC;
extern unsigned char D_80093FED;

extern int func_8006E4B8(VECTOR *position, int start, BpSurfaceState *surface, int mode);

extern int func_80016A24(unsigned long voice_bit, int sample_index);

extern void func_80069080(BpScore *score);
extern int func_80069110(BpScore *score);
extern int D_80093EF4[13];
extern unsigned short D_80093F28[16];
extern unsigned short D_80093F48[8];

extern BpMoveAlias D_80093F58[5];
extern unsigned short D_80099952;
extern unsigned short D_80099954;
extern unsigned short D_80099956;
extern unsigned short D_80099958;

extern unsigned short D_8009993C;
extern unsigned short D_8009993E;
extern unsigned short D_80099940;
extern unsigned short D_80099942;
extern unsigned short D_80099946;
extern int func_80069620(BpResetEntry *entry, int amount,
                        unsigned int positive, unsigned int negative, unsigned int held);

extern POLY_FT4 D_8009AD58;
extern char D_8009252C[9];
extern char D_8009AD80[9];
extern int D_8009AD90;
extern int D_8009BF44;

extern int func_8008F108(short x, short z);
extern int func_800759B0(GsOT_TAG *tag, int value, int x, int y);
extern void func_80074B14(GsOT_TAG *tag, int x, int y);

extern int D_80094070;
extern int D_80094074;
extern void func_80075018(GsOT *ot);

extern void func_80074FC0(GsOT *ot, int x, int y);

extern SVECTOR D_80092538;
extern MATRIX D_80058EE0;

extern char D_800926E0[10];
extern char D_800926EC[10];
extern char D_800926F8[4];
extern char D_800926FC[5];
extern char *D_80094078[13];
extern char *D_800940AC[6];
extern void *memcpy(void *destination, const void *source, unsigned int size);

extern PACKET *func_800794C4(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern int D_8009AD98;
extern int D_8009AD9C;
extern BpCoursePoint *D_8009ADA0[2];
extern int D_8009ADA8[2];
extern BpCoursePoint D_800940C8[2];
extern BpCoursePoint D_800940F0[5];
extern BpCoursePoint D_80094154[6];
extern BpCoursePoint D_800941CC[3];
extern BpCoursePoint D_80094208[4];
extern BpCoursePoint D_80094258[2];

extern int func_8006F080(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection);

extern int func_8006DDB4(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void func_80071B54(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void func_800711EC(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern int func_8006CB50(VECTOR *position, int entry, BpSurfaceState *surface, int mode);

extern OmtEdgePoint *D_8009ADB0;
extern OmtCourseEdge *D_8009ADB4;
extern unsigned short D_8009ADB8;
extern unsigned short D_8009ADBC;

extern OmtCourseRecord D_80094280[][2];
extern int D_8009ADC0;
extern int D_8009ADC4;
extern int D_8009ADC8;
extern int D_8009ADCC;
extern OmtCourseRecord *D_8009ADD0;
extern int D_8009BF30;
extern int D_8009BF40;
extern int D_8009BF50;
extern void func_80070A64(void);

extern int D_8009ADD4;
extern unsigned int D_8009ADD8[64];
extern int func_80070338(BpPlayer *player, VECTOR *start, VECTOR *end, VECTOR *point, int surface);
extern int func_80070BF8(VECTOR *first, VECTOR *second, VECTOR *start, VECTOR *end, VECTOR *intersection);

extern void func_8007941C(OmtEffects *effects);
extern unsigned int func_800743E8(void);
extern unsigned int func_8007449C(unsigned int buttons);
extern void func_80072190(OmtPlayerResources *player, int animation, int step, int end);
extern void func_8007F248(short mode);
extern void func_80090228(void *coordinate);
extern unsigned short D_8009995A;

extern void func_8006B42C(BpPlayer *player);
extern void func_80078A6C(OmtEffects *effects, int x, int y, int z, int active);

extern int D_8009AED8;

extern short D_80094300[][348];
extern int D_80095E30[][3];
extern BpCourseStartSelection D_8009AEE0;
extern int *D_8009BD10;

extern void func_8007405C(OmtRespawnPlayer *player, unsigned int side, int index);

extern void func_80074214(OmtRespawnPlayer *player, int side);

extern unsigned int D_8009AEE8;
extern int D_8009C0CC;
extern int D_8009C0D0;

extern unsigned int func_8001B320(int port, unsigned char *state);
extern unsigned char D_8009AEEC[];

extern SPRT *D_8009AF38;
extern void func_800748D8(int index, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int x, int y, int blend);

extern DR_MODE *D_8009AF3C;

extern void func_80090874(GsOT_TAG *tag, SPRT *sprite);

extern void func_8001EB94(int texture_x, int texture_y, int clut_x, short clut_y);
extern void func_8001EC68(int value);
extern int func_800755BC(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void func_80075340(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void func_80075480(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern int D_8009BF48;
extern POLY_GT4 D_8009AF4C;

extern int D_8009BF54;
extern void func_8008FDCC(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);

extern SPRT *D_8009AF40;
extern DR_MODE *D_8009AF44;
extern DVECTOR *D_8009AF48;

extern int D_8009BD54;
extern OmtHudFontInit D_8009BD58[8];
extern void func_8008F804(GsOT_TAG *tag, int font);

#include "omt_time_digits.h"

extern void func_8008FA10(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);

#include "omt_digits.h"

extern char D_80092D90[4];

extern SVECTOR *D_8009AF80;
extern unsigned char D_8009AF84;
extern unsigned char D_8009AF85;
extern unsigned char D_8009AF86;

extern int D_8009BD20;
extern BpRandomPoint *D_8009BF28;

extern CVECTOR D_8009BF74;

extern POLY_FT4 *func_80013654(unsigned long *ordering_table, POLY_FT4 *packet,
                                    int spacing, int x, int y, SpriteTexture *texture);
extern PACKET *func_80079950(GsOT_TAG *tag, PACKET *packet, int frame);
extern PACKET *func_80079774(GsOT_TAG *tag, PACKET *packet, int x, int scale);
extern SpriteTexture D_80092D94;
extern short D_80095EF0[11];

extern int D_80095F10[];
extern int D_80095F14[];
extern int D_80095F3C;
extern int D_80095F44;
extern int D_80095F54;
extern int D_80095F5C;
extern int func_8007C534(int value, int scale);
extern int func_8007C5C0(int value, int scale);
extern int func_8007C658(int value, int scale);
extern int func_8007C6EC(int value, int scale);

extern BpPathRow *D_8009AFB0;
extern int func_8007DAD4(int x1, int z1, int x2, int z2);

extern BpScrollingQuad D_8009B020[4];
extern DR_TWIN D_8009B140[2];
extern DR_TWIN D_8009B158[2];

extern BpQuadTemplate D_80092F54;
extern BpQuadTemplate D_80092F84;

extern void func_8007E90C(BpModelHeader *model);
extern void func_8007EFC4(BpCoordinateHeader *coordinates);
extern void func_8007F008(OmtRelativeVectorHeader *data);

extern short D_80095FA8;
extern u_long D_8009B170[];

extern u_long D_8009B2B8[16];
extern u_long D_8009B2F8[];

extern long D_8009B338[2];
extern long D_8009B340[2];
extern long D_8009B348[2];
extern long D_8009B350[2];
extern long D_8009B358[2];
extern long D_8009B360[2];
extern short D_8009B3C8[2];
extern short D_8009B3DC[2];
extern GsCOORDINATE2 D_8009B368;
extern GsDOBJ2 D_8009B3B8;

extern SVECTOR D_8009B3CC;
/* Halfword alias of D_8009B3CC.vy, retained for matching store scheduling. */
extern short D_8009B3CE;
extern short D_8009B3D4;
extern short D_8009B3D6;
extern short D_8009B3D8;

extern short D_80095FAA;
extern u_long D_8009B3E0[];

extern short D_80095FAC;
extern u_long D_8009B6E0[];

extern unsigned int D_8009B018;
extern short D_8009B01C;

extern int D_8009BA00;
extern int D_8009BA04;
extern short D_8009BA08;
extern unsigned short D_80099924;
extern short *D_800998A8[];
extern int D_800998A4[];
extern BpCameraRecord *D_8009B9FC;
extern int D_8009B9F8;

extern PACKET *func_80085D54(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                               int value, int scale);
extern PACKET *func_80085878(GsOT_TAG *tag, PACKET *cursor, int *values,
                               int offset, int frame);

extern SpriteTexture D_80093418;
extern SpriteTexture D_80093424;
extern CVECTOR D_80093430;
extern POLY_FT4 *func_80013340(unsigned long *ordering_table, POLY_FT4 *packet,
                              SpriteTexture *texture, int x, int y, int angle,
                              int scale, CVECTOR *color);

extern SpriteTexture D_80093434;
extern RECT D_80093440;
extern CVECTOR D_80093448;
extern unsigned char *D_80047DEC[];
extern SPRT *func_80012950(unsigned long *ordering_table, SPRT *sprite,
                          short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *func_80012B6C(unsigned long *ordering_table, DR_TPAGE *packet,
                              unsigned int tpage);
extern unsigned char *func_80012C30(unsigned long *ordering_table, unsigned char *packet,
                                   RECT *texture, unsigned short clut, int x, int y,
                                   unsigned char *string, CVECTOR *color, unsigned short mode);
extern unsigned char *func_800862C4(unsigned long *ordering_table, unsigned char *packet,
                                   int course, int x, int y, int value, int mode);

extern OmtMenuTextures D_80093468;
extern OmtStatusIcons D_80093488;
extern OmtStatusPages D_800934A4;
extern OmtStatusTextures D_800934B4;
extern SPRT_16 *func_80012AE8(unsigned long *ordering_table, SPRT_16 *sprite,
                             short x, short y, Sprite16Texture *texture, unsigned char shade);

extern SpriteTexture D_8009352C;
extern unsigned short D_80047DC0;

extern CardGameRecord card_game_records[10];
extern int D_80047D14;
extern char D_80093538[18];
extern int func_8001DAD4(unsigned int *records, unsigned int value);
extern int func_8001E968(char *filename, SelectionRecord **destination, int allocator);
extern void func_80017074(int track, int mode);
extern void func_80015E18(unsigned long voices, int sample);
extern void func_8001728C(void);
extern int func_80087288(SelectionRecord *data, unsigned int *entry, int course, int rank);
extern int func_80085F24(int course, int rank);
extern int func_80087DAC(int course, int rank, unsigned int value, char *first, char *second);

extern RECT D_80093558;
extern SpriteTexture D_8009354C;
extern CVECTOR D_80093560;
extern OmtMenuResults D_80093564;
extern short D_8004534C;
extern unsigned char *D_80047DC4[];
extern void func_80012868(RenderBuffer *buffers, unsigned int size);
extern unsigned char *func_8001DE20(unsigned long *ordering_table, SPRT *sprite,
                                    int x, int y, int offset_x, int offset_y);
extern unsigned char *func_80088260(unsigned long *ordering_table, unsigned char *packet,
                                    int x, int y, int selected, int rank,
                                    unsigned int value, char *first, char *second);

extern OmtMenuTextures D_80093570;
extern OmtMenuTextures D_80093590;
extern OmtScoreLabelPositions D_800935B0;
extern PACKET *func_80088568(GsOT_TAG *tag, PACKET *packet, int x, int y, int width);

extern int D_8009BD44;
extern int D_8009BD48;
extern int D_8009BD4C;
extern int D_8009BD50;

extern int D_8009BD1C;
extern int D_8009C0F8;
extern EVECTOR D_8009BA20[];

extern SVECTOR D_8009BD28;
extern SVECTOR D_8009BFB8;
extern MATRIX D_8009BF90;

extern void *func_80090D40(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern GsDOBJ3 *func_80091328(BpAnimationState *state, unsigned long id);
extern void func_80091598(BpAnimationState *state, const int *indices,
                           unsigned long source_id, int target_index);
extern GsDOBJ3 *func_80091430(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *func_800914FC(BpAnimationState *state, unsigned long id);
extern GsF_LIGHT D_8009BCE0[3];

extern void *func_800917BC(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern int D_8009997C;

extern int func_80073950(OmtPlayerResources *player);

extern int func_800757F4(GsOT_TAG *ot, int value, int x, int y, int digits);

extern PACKET *func_80079E14(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);
extern void func_8006A250(GsOT *ot, BpRunScore *entry);

extern char D_80092540[9];
extern char D_8009254C[9];
extern char D_80092558[9];
extern char D_80092564[9];
extern char D_80092570[9];
extern char D_8009257C[9];
extern char D_80092588[9];
extern char D_80092594[9];
extern char D_800925A0[9];
extern char D_800925AC[9];
extern char D_800925B8[9];
extern char D_800925C4[9];
extern char D_800925D0[9];
extern char D_800925DC[9];
extern OmtScoreLabels D_800925E8;
extern char D_80092620[7];

extern int D_8009C0C8;
extern PACKET *func_8007B570(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);
extern PACKET *func_80079BFC(GsOT_TAG *tag, PACKET *packets, int *data, int different);
extern void func_80075D9C(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void func_80074A8C(GsOT *ot, int first, int second);
extern void func_80074B60(GsOT *ot, int offset);
extern void func_80076DB4(GsOT *ot, int x, int y, int value, int frame);
extern char D_80092720[6];
extern int func_8008F27C(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);

extern short D_800942F8;
extern short D_800942FA;
extern int D_800942FC;
extern char D_80092D68[9];
extern void func_8008FAA4(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap);

#include "omt_variable_digits.h"

extern int func_800772D0(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int advance_x, int advance_y, int wrap);

extern void func_80077450(GsOT_TAG *tag, SPRT *sprite);

extern BackgroundTextures D_80092DA0;
extern BackgroundTextures D_80092DB4;

extern OmtRatingTextures D_80092DC8;
extern OmtRatingTimings D_80092E10;
extern int D_80095F08;
extern int D_80095F0C;
extern PACKET *func_8007A778(GsOT_TAG *tag, PACKET *packet, int x, int y,
                             SpriteTexture *texture, int scale, int angle);
extern PACKET *func_8007AB50(GsOT_TAG *tag, PACKET *packet, int x, int y, int score, int min_x);
extern PACKET *func_8007ADA4(GsOT_TAG *tag, PACKET *packet, int score, int frame);
extern POLY_FT4 *func_8007B13C(unsigned long *tag, POLY_FT4 *packet, int score, int frame);

extern BpMessageTextures D_80092E58;
extern DisplayTextureSet3 D_80092E94;
extern BpBounceTiming D_80092EB4;
extern short D_8009AF88;
extern short D_8009AF8C;
extern POLY_FT4 *func_8007BEB0(unsigned long *tag, POLY_FT4 *packet, int y,
                              SpriteTexture *texture, int height);
extern SpriteTexture D_80092EBC;
extern POLY_FT4 *func_8007C1C0(unsigned long *tag, POLY_FT4 *packet, int x, int y, int value);
extern char D_80092EC8[4];
extern void func_80015C8C(int pitch, unsigned long voices, int sample, int volume);
extern int D_80095F60;
extern int D_80095F64;
extern short D_80095F68;
extern int D_8009AFA8;
extern void func_80015D84(unsigned long voices, int volume);
extern unsigned short D_80095F6C[5][6];
extern unsigned short D_80099948;
extern unsigned short D_8009994A;
extern unsigned short D_8009994C;
extern unsigned short D_8009994E;
extern unsigned short D_80099950;

extern int D_8009AFB4[8];
extern int D_8009AFD4[8];

extern BpTurnChances D_80092F44;
extern short D_8009AFF4[8];
extern short D_8009B004[8];

extern int D_80047DA0[];

extern int func_800166DC(unsigned char command);
extern unsigned char *func_80088C3C(unsigned long *ordering_table, unsigned char *packet,
                                    unsigned int buttons, OmtRankingState *state,
                                    int *values, int x, int y);

extern OmtStatusTextures D_800935EC;
extern BackgroundTextures D_80093664;
extern RECT D_80093678;
extern CVECTOR D_80093680;
extern OmtRankingColumns D_80093684;
extern RECT D_80099928;
extern CVECTOR D_80099938;
extern PACKET *func_8001DFCC(unsigned long *table, PACKET *packet, int x, int y,
                             int width, int height, int border, CVECTOR *color,
                             unsigned int shade, unsigned int flags);
extern PACKET *func_80012EA0(unsigned long *table, PACKET *packet, RECT *texture,
                             unsigned short clut, int x, int y, unsigned int number, CVECTOR *color);
extern PACKET *func_8008A3D4(unsigned long *table, PACKET *packet, int x, int y, int rank,
                             OmtRankingRow *row, int player, int shift);

extern OmtResultTextures D_80093700;
extern SpriteTexture D_80093750;
extern DisplayTextureSet3 D_8009375C;
extern unsigned char D_8009377C[4];
extern unsigned char D_80093780[4];
extern unsigned char D_80093784[4];
extern unsigned char D_80093788[3];
extern OmtResultLabels D_8009378C;
extern unsigned char D_8009379C[4];
extern OmtResultColors D_800937A0;
extern RECT D_80099930;
extern PACKET *func_8008AA6C(unsigned long *ot, PACKET *packet, int x, int y, int value);
extern SpriteTexture D_800937A8;
extern CVECTOR D_800937B4;
extern unsigned char D_800937B8[2];
extern void func_80090968(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

extern MATRIX D_8009C0D8;

#include "ending.h"

extern void func_8001BF08(void);
extern void func_80012770(int width, int height);
extern int func_80062124(FileLoadState *state, int mode);
extern int func_8001EC78(void *data);
extern int func_8001C67C(unsigned int *state, int mode);
extern int func_8001C208(ModeAssetLoadState *state, short selection);
extern int func_8001C130(FileLoadState *state, short mode);
extern void func_8001827C(void);
extern EndingSelectionView ending_selection_view;
extern short D_800570DC;
extern short D_80047CF8[10];
extern CardGameSettings *D_8009BD40;
extern int *D_8009BF34;
extern CardGameRecord *D_8009BD30;
extern int D_8009BF6C;

extern void func_80063B94(OmtPlayerResources *player, void *allocation, int enabled, int count, int zero, int extra);
extern void func_8005F180(OmtPlayerResources *player, BpRider *rider, int a, int b);
extern int D_80099978;
extern BpRider D_8009998C[1];
extern BpViewState *D_80099988;
extern BpMenuEntry D_800938C8[160];
extern BpMenuEntry *D_8009AC64;
extern int D_8009AC68;
extern unsigned char D_8009BFB0;
extern unsigned char D_8009BF78;
extern char *D_8009C100[6];
extern char D_80091C6C[9];
extern char D_80091C78[5];
extern char D_80091C80[8];
extern char D_80091C88[7];
extern SVECTOR D_80099968;
extern short D_8009AC60;
extern int D_8009ACAC[5];

extern CVECTOR D_80091C90;
extern unsigned char D_80099A0C[0x1208];
extern unsigned char D_80093CCC;
extern unsigned char D_80093CCD;
extern unsigned char D_80093CCE[0x7a];
extern short D_80093D48;
extern short D_80093D4A[31];

extern void func_8008B130(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch);

extern void func_8006A408(GsOT *ot, BpScore *score, void *work, int different, int value);
extern void func_8006ACF4(GsOT *ot, void *work, int split, BpRunScore *scores,
                          int count, int dx, int dy, int mode, int penalty);

extern int func_8007FB38(BpPosePlayer *player);

extern int D_80047D58[];
extern int D_8009AD54;
extern int func_80062828(FileLoadState *state, short *settings);
extern void func_800631BC(BpModelHeader *model, BpRenderEntry *entries, int count);
extern int func_8005BCB4(int mode, int frame_limit);
extern void func_80062E74(void);

extern int func_8001EFE4(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int func_8001ED74(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern OmtSetupRecord **D_8009ACE4;
extern BpModelResources *D_8009ACD0;
extern OmtGeometryHeader *D_8009ACDC;
extern BpModelHeader *D_8009ACEC;
extern GsDOBJ2 D_8009ACF0;
extern GsCOORDINATE2 D_8009AD00;
extern BpModelHeader *D_8009C0D4;

extern volatile short D_80091C58;
extern short D_80091C5A;
extern short D_80093C88;
extern short D_80093C8A;
extern int D_8005AB5C;
extern char D_80091C94[7];
extern char D_80091C9C[31];
extern void func_8007C89C(int mode, int index);
extern void func_8005F8E0(void);
extern int func_80016860(int sample_index, unsigned char volume);
extern void func_80064FF8(OmtImpactPlayer *player, int side, int flags);
extern void func_8005F918(void);
extern int func_800730D0(GsOT *ot, char **options, unsigned short count, short x, short y,
                         unsigned int buttons, unsigned int previous);
extern void func_8005EA4C(void);
extern int func_800724F0(OmtPlayerResources *player, int index);
extern void func_8007C9C8(int value);
extern void func_80072A10(OmtPlayerResources *player, int index, int mode);
extern int func_8005F6E8(BpRunPlayer *player);

extern void func_8005F598(BpSetupState *state, BpSetupSource *source, int *progress);

extern char D_80092628[2];

extern void func_8006FC68(BpPlayer *player, VECTOR *old_position, VECTOR *position);
extern int func_8006BE30(BpPlayer *base, int high_clearance);
extern short D_800940C4[2];

#include "sbc1.h"

extern unsigned int func_8006CE54(BpModelObject *object, SVECTOR *position, BpSurfaceState *surface);

extern OmtTriggerSounds D_80092A78;

extern BpImpactTable D_80092BF8;
extern BpImpactTable D_80092C18;

extern char D_80092D74[2];

extern int abs(int value);

extern DVECTOR D_8009BFC8[4][16];

extern int D_80092ECC[5];
extern int D_80092EE0[5];
extern SoundTransferBank sound_transfer_banks[2];
extern int D_8009AF90;
extern int D_8009AF94;
extern int D_8009AF98;
extern int D_8009AF9C;
extern int D_8009AFA0;

extern OmtAudioTable D_80092EF4;
extern OmtAudioTable D_80092F08;
extern OmtAudioTable D_80092F1C;
extern OmtAudioTable D_80092F30;
extern unsigned short D_800478D0;
extern CardAudioSettings card_audio_settings;

extern int D_8009B9E0;
extern int D_8009B9E4;
extern int D_8009B9E8;
extern short D_8009B9EC;
extern short D_8009B9F0;
extern short D_8009B9F4;

extern OmtScoreTextures D_800933B4;
extern OmtResultColors D_800933F0;
extern PACKET *func_80085AB4(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                               int value, int frame);

extern SpriteTexture D_800933F8;
extern SpriteTexture D_80093404;
extern OmtResultColors D_80093410;

extern OmtResultColors D_8009344C;
extern BackgroundTextures D_80093454;
extern CardGameResult card_game_results[3];

extern CardGameSettings card_game_settings;
extern unsigned char D_80047D6C[49];
extern unsigned char *func_8001DB10(unsigned long *ordering_table, unsigned char *packet,
                                   TriangleImage *image, int x, int y, int character,
                                   int scale, CVECTOR *color);
extern unsigned char *func_8001DD60(unsigned long *ordering_table, TILE_16 *packet,
                                   int row, int column, CVECTOR *color);

extern OmtMarkerTextures D_800935C8;

extern int D_8005803C;
extern int D_80058040;
extern int D_8005AB58;
extern int D_80058038;
extern int D_80058024;
extern int D_8005A7A8;
extern DR_MODE D_8009BA10;
extern PACKET *func_8008E5B0(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *func_8008DAA0(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_8008D414(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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
extern PACKET *func_8008BE28(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_8008C94C(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNF4(TMD_P_NF4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNF4(TMD_P_TNF4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastNG4(TMD_P_NG4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNG4(TMD_P_TNG4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);

extern u_long *RCpolyFT3(POLY_FT3 *packet, DIVPOLYGON3 *divp);
extern u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp);

#include "omt_clip.h"
#include "bp_tnf3.h"

extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern int func_80070EEC(SVECTOR *edge_start, SVECTOR *edge_end, SVECTOR *start,
                         SVECTOR *end, SVECTOR *intersection);

extern int D_800924C8;
extern int D_800924CC;
extern short D_80093FDC[3];
extern void func_8005FDB0(BpMotionState *state, int *position);

extern char text_800926B0[];
extern char text_800926A8[];
extern char text_8009269C[];
extern char text_80092690[];
extern char text_80092684[];
extern char text_80092678[];
extern char text_80092670[];
extern char text_80092668[];
extern char text_80092658[];
extern char text_80092650[];
extern char text_80092644[];
extern char text_80092638[];
extern char text_8009262C[];
extern char text_800926D8[];
extern char text_800926CC[];
extern char text_800926C4[];
extern char text_800926B8[];

// DATA: OMT.BIN:0x80091C54 size=0x4
// REUSE: BP.BIN:0x800958C8

// DATA: OMT.BIN:0x80091C58 size=0x4
// REUSE: BP.BIN:0x800958CC

// DATA: OMT.BIN:0x80091C5C size=0x10
// REUSE: BP.BIN:0x800958D0

// DATA: OMT.BIN:0x80091C6C size=0x9
char D_80091C6C[9] = "Continue";

// DATA: OMT.BIN:0x80091C78 size=0x5
char D_80091C78[5] = "Exit";

// DATA: OMT.BIN:0x80091C80 size=0x8
char D_80091C80[8] = "Restart";

// DATA: OMT.BIN:0x80091C88 size=0x7
char D_80091C88[7] = "Select";

// DATA: OMT.BIN:0x80091C90 size=0x4
CVECTOR D_80091C90 = { 112, 112, 116, 0 };

// DATA: OMT.BIN:0x80091C94 size=0x7
char D_80091C94[7] = "pause!";

// DATA: OMT.BIN:0x80091C9C size=0x1F
char D_80091C9C[31] = "Press X Button or Start Button";

// DATA: OMT.BIN:0x80091D58 size=0x10
VECTOR D_80091D58 = { 1024, 0, 0, 0 };

// DATA: OMT.BIN:0x80091D88 size=0x4
int D_80091D88 = 94208;

// DATA: OMT.BIN:0x80091D8C size=0x4
int D_80091D8C = 94208;

// DATA: OMT.BIN:0x80091D90 size=0x4
int D_80091D90 = 122880;

// DATA: OMT.BIN:0x80091D94 size=0x4
int D_80091D94 = 1474560;

// DATA: OMT.BIN:0x80091D98 size=0x4
int D_80091D98 = 614400;

// DATA: OMT.BIN:0x80091E0C size=0x1E
char D_80091E0C[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: OMT.BIN:0x80091E2C size=0xC0
BpLightingTable D_80091E2C = {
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

// DATA: OMT.BIN:0x80091F04 size=0xC0
BpStartOffsets D_80091F04 = {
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

// DATA: OMT.BIN:0x80091FC4 size=0xC0
BpStartOffsets D_80091FC4 = {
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

// DATA: OMT.BIN:0x80092084 size=0x20
BpRiderCourseValues D_80092084 = { { 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 } };

// DATA: OMT.BIN:0x800920A4 size=0x280
BpRiderBaseValues D_800920A4 = {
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

// DATA: OMT.BIN:0x80092324 size=0x140
BpRiderCourseFlags D_80092324 = {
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

// DATA: OMT.BIN:0x80092464 size=0x14
BpRiderCourseScales D_80092464 = { { 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 } };

// DATA: OMT.BIN:0x80092478 size=0x8
RECT D_80092478 = { 512, 0, 64, 64 };

// DATA: OMT.BIN:0x80092480 size=0x8
RECT D_80092480 = { 512, 64, 64, 64 };

// DATA: OMT.BIN:0x80092488 size=0x8
RECT D_80092488 = { 512, 128, 32, 32 };

// DATA: OMT.BIN:0x80092490 size=0x8
RECT D_80092490 = { 544, 128, 32, 32 };

// DATA: OMT.BIN:0x80092498 size=0xE
OmtSelectionSounds D_80092498 = { { 28, 29, 30, 31, 32, 33, 34 } };

// DATA: OMT.BIN:0x800924A8 size=0x20
OmtSoundTable D_800924A8 = { { 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 } };

// DATA: OMT.BIN:0x800924C8 size=0x4
int D_800924C8 = 1;

// DATA: OMT.BIN:0x800924CC size=0x4
int D_800924CC = 5;

// DATA: OMT.BIN:0x8009252C size=0x9
char D_8009252C[9] = "-'-- ---";

// DATA: OMT.BIN:0x80092538 size=0x8
SVECTOR D_80092538 = { -96, 0, -96, 0 };

// DATA: OMT.BIN:0x80092540 size=0x9
char D_80092540[9] = "TOTAL   ";

// DATA: OMT.BIN:0x8009254C size=0x9
char D_8009254C[9] = "SPEED   ";

// DATA: OMT.BIN:0x80092558 size=0x9
char D_80092558[9] = "FAKIE   ";

// DATA: OMT.BIN:0x80092564 size=0x9
char D_80092564[9] = "BACKSIDE";

// DATA: OMT.BIN:0x80092570 size=0x9
char D_80092570[9] = "TRICK1  ";

// DATA: OMT.BIN:0x8009257C size=0x9
char D_8009257C[9] = "TRICK2  ";

// DATA: OMT.BIN:0x80092588 size=0x9
char D_80092588[9] = "HOLD    ";

// DATA: OMT.BIN:0x80092594 size=0x9
char D_80092594[9] = "LANDING ";

// DATA: OMT.BIN:0x800925A0 size=0x9
char D_800925A0[9] = "SPIN    ";

// DATA: OMT.BIN:0x800925AC size=0x9
char D_800925AC[9] = "FLIP    ";

// DATA: OMT.BIN:0x800925B8 size=0x9
char D_800925B8[9] = "3D      ";

// DATA: OMT.BIN:0x800925C4 size=0x9
char D_800925C4[9] = "LENGTH  ";

// DATA: OMT.BIN:0x800925D0 size=0x9
char D_800925D0[9] = "ALLEYOOP";

// DATA: OMT.BIN:0x800925DC size=0x9
char D_800925DC[9] = "To Fakie";

// DATA: OMT.BIN:0x800925E8 size=0x38
OmtScoreLabels D_800925E8 = {
    {
        D_80092540, D_8009254C, D_80092558, D_80092564, D_80092570, D_8009257C, D_80092588,
        D_80092594, D_800925A0, D_800925AC, D_800925B8, D_800925C4, D_800925D0, D_800925DC
    }
};

// DATA: OMT.BIN:0x80092620 size=0x7
char D_80092620[7] = "%s=%4d";

// DATA: OMT.BIN:0x80092628 size=0x2
char D_80092628[2] = " ";

// DATA: OMT.BIN:0x8009262C size=0xA
char text_8009262C[] = "Tail Grab";

// DATA: OMT.BIN:0x80092638 size=0xA
char text_80092638[] = "Nose Grab";

// DATA: OMT.BIN:0x80092644 size=0xB
char text_80092644[] = "Melancholy";

// DATA: OMT.BIN:0x80092650 size=0x6
char text_80092650[] = "Tweak";

// DATA: OMT.BIN:0x80092658 size=0xE
char text_80092658[] = "Indy Nosebone";

// DATA: OMT.BIN:0x80092668 size=0x8
char text_80092668[] = "Stiffie";

// DATA: OMT.BIN:0x80092670 size=0x7
char text_80092670[] = "Method";

// DATA: OMT.BIN:0x80092678 size=0xA
char text_80092678[] = "Stalefish";

// DATA: OMT.BIN:0x80092684 size=0x9
char text_80092684[] = "Lien Air";

// DATA: OMT.BIN:0x80092690 size=0xA
char text_80092690[] = "Indy Grab";

// DATA: OMT.BIN:0x8009269C size=0xA
char text_8009269C[] = "Mute Grab";

// DATA: OMT.BIN:0x800926A8 size=0x8
char text_800926A8[] = "Shuffle";

// DATA: OMT.BIN:0x800926B0 size=0x7
char text_800926B0[] = "Shifty";

// DATA: OMT.BIN:0x800926B8 size=0xB
char text_800926B8[] = "Corkscrew ";

// DATA: OMT.BIN:0x800926C4 size=0x7
char text_800926C4[] = "Misty ";

// DATA: OMT.BIN:0x800926CC size=0xA
char text_800926CC[] = "BackFlip ";

// DATA: OMT.BIN:0x800926D8 size=0x6
char text_800926D8[] = "Flip ";

// DATA: OMT.BIN:0x800926E0 size=0xA
char D_800926E0[10] = "Fakie to ";

// DATA: OMT.BIN:0x800926EC size=0xA
char D_800926EC[10] = "BackSide ";

// DATA: OMT.BIN:0x800926F8 size=0x4
char D_800926F8[4] = "%d ";

// DATA: OMT.BIN:0x800926FC size=0x5
char D_800926FC[5] = " to ";

// DATA: OMT.BIN:0x80092720 size=0x6
char D_80092720[6] = { 37, 52, 100, 127, 32, 0 };

// DATA: OMT.BIN:0x80092A78 size=0x6
OmtTriggerSounds D_80092A78 = { { 31, 32, 33 } };

// DATA: OMT.BIN:0x80092BF8 size=0x1E
BpImpactTable D_80092BF8 = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: OMT.BIN:0x80092C18 size=0x1E
BpImpactTable D_80092C18 = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: OMT.BIN:0x80092D68 size=0x9
char D_80092D68[9] = "Yes  No ";

// DATA: OMT.BIN:0x80092D74 size=0x2
char D_80092D74[2] = ">";

// DATA: OMT.BIN:0x80092D90 size=0x4
char D_80092D90[4] = "pts";

// DATA: OMT.BIN:0x80092D94 size=0xA
SpriteTexture D_80092D94 = { 128, 0, 127, 31, 29503, 21 };

// DATA: OMT.BIN:0x80092DA0 size=0x14
BackgroundTextures D_80092DA0 = { { { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } } };

// DATA: OMT.BIN:0x80092DB4 size=0x14
BackgroundTextures D_80092DB4 = { { { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } } };

// DATA: OMT.BIN:0x80092DC8 size=0x46
OmtRatingTextures D_80092DC8 = {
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

// DATA: OMT.BIN:0x80092E10 size=0x2A
OmtRatingTimings D_80092E10 = {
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

// DATA: OMT.BIN:0x80092E58 size=0x3C
BpMessageTextures D_80092E58 = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: OMT.BIN:0x80092E94 size=0x1E
DisplayTextureSet3 D_80092E94 = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: OMT.BIN:0x80092EB4 size=0x8
BpBounceTiming D_80092EB4 = { { 0, 4, 6, 8 } };

// DATA: OMT.BIN:0x80092EBC size=0xA
SpriteTexture D_80092EBC = { 128, 128, 127, 16, 29554, 21 };

// DATA: OMT.BIN:0x80092EC8 size=0x4
char D_80092EC8[4] = "ces";

// DATA: OMT.BIN:0x80092ECC size=0x14
int D_80092ECC[5] = { 1486, 2000, 1486, 1486, 1486 };

// DATA: OMT.BIN:0x80092EE0 size=0x14
int D_80092EE0[5] = { 4, 5, 6, 37, 35 };

// DATA: OMT.BIN:0x80092EF4 size=0x14
OmtAudioTable D_80092EF4 = { { 7, 8, 8, 7, 7 } };

// DATA: OMT.BIN:0x80092F08 size=0x14
OmtAudioTable D_80092F08 = { { 50, 56, 56, 50, 50 } };

// DATA: OMT.BIN:0x80092F1C size=0x14
OmtAudioTable D_80092F1C = { { 18, 5, 32, 18, 18 } };

// DATA: OMT.BIN:0x80092F30 size=0x14
OmtAudioTable D_80092F30 = { { 32, 64, 32, 32, 32 } };

// DATA: OMT.BIN:0x80092F44 size=0x10
BpTurnChances D_80092F44 = { { 50, 60, 50, 30, 30, 40, 20, 70 } };

// DATA: OMT.BIN:0x80092F54 size=0x30
BpQuadTemplate D_80092F54 = {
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

// DATA: OMT.BIN:0x80092F84 size=0x30
BpQuadTemplate D_80092F84 = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: OMT.BIN:0x800933B4 size=0x3C
OmtScoreTextures D_800933B4 = {
    {
        { 180, 104, 40, 16, 29883, 5 },
        { 0, 120, 40, 16, 29883, 5 },
        { 40, 120, 40, 16, 29883, 5 },
        { 80, 120, 40, 16, 29883, 5 },
        { 120, 120, 40, 16, 29883, 5 },
        { 160, 120, 40, 16, 29883, 5 }
    }
};

// DATA: OMT.BIN:0x800933F0 size=0x8
OmtResultColors D_800933F0 = { { { 64, 255, 255, 0 }, { 128, 96, 96, 0 } } };

// DATA: OMT.BIN:0x800933F8 size=0xA
SpriteTexture D_800933F8 = { 0, 12, 7, 11, 29502, 21 };

// DATA: OMT.BIN:0x80093404 size=0xA
SpriteTexture D_80093404 = { 240, 144, 15, 11, 29821, 21 };

// DATA: OMT.BIN:0x80093410 size=0x8
OmtResultColors D_80093410 = { { { 128, 128, 128, 0 }, { 128, 128, 32, 0 } } };

// DATA: OMT.BIN:0x80093418 size=0xA
SpriteTexture D_80093418 = { 128, 176, 11, 15, 29490, 22 };

// DATA: OMT.BIN:0x80093424 size=0xA
SpriteTexture D_80093424 = { 232, 24, 23, 11, 29816, 5 };

// DATA: OMT.BIN:0x80093430 size=0x4
CVECTOR D_80093430 = { 128, 128, 128, 0 };

// DATA: OMT.BIN:0x80093434 size=0xA
SpriteTexture D_80093434 = { 176, 192, 80, 24, 29683, 23 };

// DATA: OMT.BIN:0x80093440 size=0x8
RECT D_80093440 = { 320, 256, 8, 12 };

// DATA: OMT.BIN:0x80093448 size=0x4
CVECTOR D_80093448 = { 128, 128, 128, 32 };

// DATA: OMT.BIN:0x8009344C size=0x8
OmtResultColors D_8009344C = { { { 64, 128, 0, 0 }, { 64, 64, 64, 0 } } };

// DATA: OMT.BIN:0x80093454 size=0x14
BackgroundTextures D_80093454 = { { { 96, 192, 80, 16, 29684, 23 }, { 128, 184, 80, 16, 29884, 5 } } };

// DATA: OMT.BIN:0x80093468 size=0x1E
OmtMenuTextures D_80093468 = {
    {
        { 208, 80, 24, 16, 29686, 55 },
        { 232, 80, 24, 16, 29686, 55 },
        { 192, 96, 24, 16, 29686, 55 }
    }
};

// DATA: OMT.BIN:0x80093488 size=0x1C
OmtStatusIcons D_80093488 = {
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

// DATA: OMT.BIN:0x800934A4 size=0xE
OmtStatusPages D_800934A4 = { { 23, 23, 23, 23, 23, 23, 23 } };

// DATA: OMT.BIN:0x800934B4 size=0x78
OmtStatusTextures D_800934B4 = {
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

// DATA: OMT.BIN:0x8009352C size=0xA
SpriteTexture D_8009352C = { 216, 96, 24, 16, 29750, 23 };

// DATA: OMT.BIN:0x80093538 size=0x12
char D_80093538[18] = "\\ETC\\NENTRY.NEP;1";

// DATA: OMT.BIN:0x8009354C size=0xA
SpriteTexture D_8009354C = { 176, 192, 80, 24, 29683, 23 };

// DATA: OMT.BIN:0x80093558 size=0x8
RECT D_80093558 = { 320, 256, 8, 12 };

// DATA: OMT.BIN:0x80093560 size=0x4
CVECTOR D_80093560 = { 128, 128, 128, 32 };

// DATA: OMT.BIN:0x80093564 size=0xC
OmtMenuResults D_80093564 = { { 0, 2, 3 } };

// DATA: OMT.BIN:0x80093570 size=0x1E
OmtMenuTextures D_80093570 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: OMT.BIN:0x80093590 size=0x1E
OmtMenuTextures D_80093590 = {
    {
        { 0, 224, 104, 24, 29566, 23 },
        { 192, 128, 64, 16, 29684, 23 },
        { 128, 200, 48, 12, 29885, 5 }
    }
};

// DATA: OMT.BIN:0x800935B0 size=0x18
int score_label_positions[3][2] = {
    { 60, 48 },
    { 40, 128 },
    { 88, 80 }
};

// DATA: OMT.BIN:0x800935C8 size=0x8
OmtMarkerTextures D_800935C8 = { { { 240, 64, 29629 }, { 192, 80, 29630 } } };

// DATA: OMT.BIN:0x800935EC size=0x78
OmtStatusTextures D_800935EC = {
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

// DATA: OMT.BIN:0x80093664 size=0x14
BackgroundTextures D_80093664 = { { { 168, 24, 64, 24, 29879, 37 }, { 160, 48, 72, 24, 29879, 37 } } };

// DATA: OMT.BIN:0x80093678 size=0x8
RECT D_80093678 = { 320, 448, 8, 16 };

// DATA: OMT.BIN:0x80093680 size=0x4
CVECTOR D_80093680 = { 64, 64, 64, 0 };

// DATA: OMT.BIN:0x80093684 size=0x1C
OmtRankingColumns D_80093684 = { { 0, 40, 90, 144, 194, 246, 324 } };

// DATA: OMT.BIN:0x80093700 size=0x50
OmtResultTextures D_80093700 = {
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

// DATA: OMT.BIN:0x80093750 size=0xA
SpriteTexture D_80093750 = { 240, 144, 16, 12, 29821, 21 };

// DATA: OMT.BIN:0x8009375C size=0x1E
DisplayTextureSet3 D_8009375C = {
    {
        { 192, 124, 48, 12, 29822, 22 },
        { 192, 136, 48, 12, 29822, 22 },
        { 192, 148, 48, 12, 29822, 22 }
    }
};

// DATA: OMT.BIN:0x8009377C size=0x4
unsigned char D_8009377C[4] = "T_1";

// DATA: OMT.BIN:0x80093780 size=0x4
unsigned char D_80093780[4] = "T_2";

// DATA: OMT.BIN:0x80093784 size=0x4
unsigned char D_80093784[4] = "T_3";

// DATA: OMT.BIN:0x80093788 size=0x3
unsigned char D_80093788[3] = "SP";

// DATA: OMT.BIN:0x8009378C size=0x10
OmtResultLabels D_8009378C = { { D_8009377C, D_80093780, D_80093784, D_80093788 } };

// DATA: OMT.BIN:0x8009379C size=0x4
unsigned char D_8009379C[4] = "___";

// DATA: OMT.BIN:0x800937A0 size=0x8
OmtResultColors D_800937A0 = { { { 128, 128, 0, 0 }, { 64, 128, 128, 0 } } };

// DATA: OMT.BIN:0x800937A8 size=0xA
SpriteTexture D_800937A8 = { 216, 100, 24, 12, 29816, 22 };

// DATA: OMT.BIN:0x800937B4 size=0x4
CVECTOR D_800937B4 = { 128, 128, 0, 0 };

// DATA: OMT.BIN:0x800937B8 size=0x2
unsigned char D_800937B8[2] = ".";

// DATA: OMT.BIN:0x800938C0 size=0x4
int D_800938C0 = 1;

// DATA: OMT.BIN:0x800938C4 size=0x4
int D_800938C4 = 0;

// DATA: OMT.BIN:0x800938C8 size=0x3C0
BpMenuEntry D_800938C8[160] = {
    { 2, -1, -1 },
    { 90, -1, -1 },
    { 134, -1, -1 },
    { 39, -1, -1 },
    { 64, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 4, -1, -1 },
    { 53, -1, -1 },
    { 116, -1, -1 },
    { 26, -1, -1 },
    { 61, -1, -1 },
    { 97, -1, -1 },
    { 122, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 4, -1, -1 },
    { 18, -1, -1 },
    { 124, -1, -1 },
    { 49, -1, -1 },
    { 95, -1, -1 },
    { 40, -1, -1 },
    { 129, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 9, -1, -1 },
    { 70, -1, -1 },
    { 140, -1, -1 },
    { 35, -1, -1 },
    { 103, -1, -1 },
    { 118, -1, -1 },
    { 147, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 4, -1, -1 },
    { 40, -1, -1 },
    { 76, -1, -1 },
    { 16, -1, -1 },
    { 62, -1, -1 },
    { 80, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 17, -1, -1 },
    { 84, -1, -1 },
    { 130, -1, -1 },
    { 44, -1, -1 },
    { 102, -1, -1 },
    { 80, -1, -1 },
    { 140, -1, -1 },
    { 168, -1, -1 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 20, -1, -1 },
    { 103, -1, -1 },
    { 166, -1, -1 },
    { 57, -1, -1 },
    { 147, -1, -1 },
    { 44, -1, -1 },
    { 178, -1, -1 },
    { 199, -1, -1 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 64, -1, -1 },
    { 122, -1, -1 },
    { 130, -1, -1 },
    { 53, -1, -1 },
    { 89, -1, -1 },
    { 151, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 22, -1, -1 },
    { 70, -1, -1 },
    { 200, -1, -1 },
    { 53, -1, -1 },
    { 192, -1, -1 },
    { 29, -1, -1 },
    { 63, -1, -1 },
    { 171, -1, -1 },
    { 208, -1, -1 },
    { 2, -1, -1 },
    { 16, -1, -1 },
    { 40, -1, -1 },
    { 90, -1, -1 },
    { 107, -1, -1 },
    { 142, -1, -1 },
    { 51, -1, -1 },
    { 170, -1, -1 },
    { 74, -1, -1 },
    { 124, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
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
};

// DATA: OMT.BIN:0x80093C88 size=0x40
// REUSE: BP.BIN:0x80097940

// DATA: OMT.BIN:0x80093CC8 size=0x80
// REUSE: BP.BIN:0x80097980

// DATA: OMT.BIN:0x80093D48 size=0x40
// REUSE: BP.BIN:0x80097A00

// DATA: OMT.BIN:0x80093D88 size=0x4
unsigned int D_80093D88 = 0;

// DATA: OMT.BIN:0x80093D8C size=0x28
int D_80093D8C[10] = {
    115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000
};

// DATA: OMT.BIN:0x80093DB4 size=0x30
int D_80093DB4[12] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12 };

// DATA: OMT.BIN:0x80093DE4 size=0x1C
int D_80093DE4[7] = { 1, 2, 3, 4, 5, 6, 7 };

// DATA: OMT.BIN:0x80093E00 size=0x80
BpRiderProfile D_80093E00[8] = {
    { { 0, 16, 0, 0, 0, 20, 0, 0, 200, 255, 23, 0, 6, 0, 105, 0 } },
    { { 0, 12, 0, 0, 0, 12, 0, 0, 0, 0, 11, 0, 12, 0, 113, 0 } },
    { { 0, 12, 0, 0, 0, 16, 0, 0, 234, 255, 23, 0, 6, 0, 109, 0 } },
    { { 0, 14, 0, 0, 0, 16, 0, 0, 120, 255, 29, 0, 0, 0, 105, 0 } },
    { { 0, 20, 0, 0, 0, 20, 0, 0, 165, 255, 11, 0, 0, 0, 111, 0 } },
    { { 0, 20, 0, 0, 0, 34, 0, 0, 120, 255, 29, 0, 0, 0, 104, 0 } },
    { { 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 5, 0, 0, 0, 118, 0 } },
    { { 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 5, 0, 0, 0, 118, 0 } }
};

// DATA: OMT.BIN:0x80093E80 size=0x4
int D_80093E80 = 0;

// DATA: OMT.BIN:0x80093E84 size=0x65
// REUSE: BP.BIN:0x80097B3C

// DATA: OMT.BIN:0x80093EEC size=0x4
int D_80093EEC = 0;

// DATA: OMT.BIN:0x80093EF0 size=0x4
int D_80093EF0 = 0;

// DATA: OMT.BIN:0x80093EF4 size=0x34
int D_80093EF4[13] = { 50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125 };

// DATA: OMT.BIN:0x80093F28 size=0x20
unsigned short D_80093F28[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25 };

// DATA: OMT.BIN:0x80093F48 size=0x10
unsigned short D_80093F48[8] = { 150, 100, 80, 40, 30, 20, 10, 0 };

// DATA: OMT.BIN:0x80093F58 size=0x14
BpMoveAlias D_80093F58[5] = { { 23, 24 }, { 25, 30 }, { 26, 31 }, { 28, 32 }, { 28, 33 } };

// DATA: OMT.BIN:0x80093F6C size=0x4
RaceMovePair move_alias_end = { 0, 0 };

// DATA: OMT.BIN:0x80093F70 size=0x6C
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

// DATA: OMT.BIN:0x80093FDC size=0x6
short D_80093FDC[3] = { 37, 38, 39 };

// DATA: OMT.BIN:0x80093FE4 size=0x8C
// REUSE: BP.BIN:0x80097C9C

// DATA: OMT.BIN:0x80094070 size=0x4
int D_80094070 = 0;

// DATA: OMT.BIN:0x80094074 size=0x4
int D_80094074 = 10;

// DATA: OMT.BIN:0x80094078 size=0x34
char *D_80094078[13] = {
    text_800926B0, text_800926A8, text_8009269C, text_80092690, text_80092684, text_80092678,
    text_80092670, text_80092668, text_80092658, text_80092650, text_80092644, text_80092638,
    text_8009262C
};

// DATA: OMT.BIN:0x800940AC size=0x18
char *D_800940AC[6] = {
    text_800926D8, text_800926CC, text_800926C4, text_800926C4, text_800926B8, text_800926B8
};

// DATA: OMT.BIN:0x800940C4 size=0x4
short D_800940C4[2] = { 0 };

// DATA: OMT.BIN:0x800940C8 size=0x28
BpCoursePoint D_800940C8[2] = { { 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } } };

// DATA: OMT.BIN:0x800940F0 size=0x64
BpCoursePoint D_800940F0[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: OMT.BIN:0x80094154 size=0x78
BpCoursePoint D_80094154[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: OMT.BIN:0x800941CC size=0x3C
BpCoursePoint D_800941CC[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: OMT.BIN:0x80094208 size=0x50
BpCoursePoint D_80094208[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: OMT.BIN:0x80094258 size=0x28
BpCoursePoint D_80094258[2] = { { 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } } };

// DATA: OMT.BIN:0x80094280 size=0x78
OmtCourseRecord D_80094280[10][2] = {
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

// DATA: OMT.BIN:0x800942F8 size=0x2
short D_800942F8 = -1;

// DATA: OMT.BIN:0x800942FC size=0x4
int D_800942FC = 0;

// DATA: OMT.BIN:0x80094300 size=0x1B30
// REUSE: BP.BIN:0x80097FC0

// DATA: OMT.BIN:0x80095E30 size=0xC0
int course_times[16][3] = {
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

// DATA: OMT.BIN:0x80095EF0 size=0x16
short D_80095EF0[11] = { 1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0 };

// DATA: OMT.BIN:0x80095F08 size=0x4
int D_80095F08 = 0;

// DATA: OMT.BIN:0x80095F0C size=0x4
int D_80095F0C = 0;

// DATA: OMT.BIN:0x80095F10 size=0x50
// REUSE: BP.BIN:0x80099BD0

// DATA: OMT.BIN:0x80095F60 size=0x4
int D_80095F60 = -1;

// DATA: OMT.BIN:0x80095F64 size=0x4
int D_80095F64 = -1;

// DATA: OMT.BIN:0x80095F68 size=0x2
short D_80095F68 = 0;

// DATA: OMT.BIN:0x80095F6C size=0x3C
// REUSE: BP.BIN:0x80099C2C

// DATA: OMT.BIN:0x80095FA8 size=0x2
short D_80095FA8 = 0;

// DATA: OMT.BIN:0x80095FAC size=0x2
short D_80095FAC = 0;

// DATA: OMT.BIN:0x80095FB0 size=0x38F4
// REUSE: BP.BIN:0x80099C70

// DATA: OMT.BIN:0x800998A4 size=0x80
// REUSE: BP.BIN:0x8009D564

// DATA: OMT.BIN:0x80099924 size=0x2
unsigned short D_80099924 = 0;

// DATA: OMT.BIN:0x80099928 size=0x8
RECT D_80099928 = { 320, 256, 8, 12 };

// DATA: OMT.BIN:0x80099930 size=0x8
RECT D_80099930 = { 320, 268, 8, 12 };

// DATA: OMT.BIN:0x80099938 size=0x4
CVECTOR D_80099938 = { 128, 128, 128, 32 };

// DATA: OMT.BIN:0x8009993C size=0x20
// REUSE: BP.BIN:0x8009D628

// DATA: OMT.BIN:0x80099960 size=0x8
SVECTOR D_80099960 = { 0 };

// DATA: OMT.BIN:0x80099968 size=0x8
SVECTOR D_80099968 = { 0 };

// DATA: OMT.BIN:0x80099970 size=0x4
long D_80099970 = 0;

// DATA: OMT.BIN:0x80099974 size=0x4
int D_80099974 = 0;

// DATA: OMT.BIN:0x80099978 size=0x4
int D_80099978 = 0;

// DATA: OMT.BIN:0x8009997C size=0x4
int D_8009997C = 0;

// DATA: OMT.BIN:0x80099980 size=0x4
int D_80099980 = 0;

// DATA: OMT.BIN:0x80099984 size=0x4
void *D_80099984 = 0;

// DATA: OMT.BIN:0x80099988 size=0x4
BpViewState *D_80099988 = 0;

// DATA: OMT.BIN:0x8009998C size=0x1288
BpRider D_8009998C[1] = { 0 };

// DATA: OMT.BIN:0x8009AC14 size=0x28
GsOT D_8009AC14[2] = { 0 };

// DATA: OMT.BIN:0x8009AC3C size=0x4
GsOT_TAG *D_8009AC3C = 0;

// DATA: OMT.BIN:0x8009AC40 size=0x4
GsOT_TAG *D_8009AC40 = 0;

// DATA: OMT.BIN:0x8009AC44 size=0x4
DVECTOR D_8009AC44 = { 0 };

// DATA: OMT.BIN:0x8009AC48 size=0x2
short D_8009AC48 = 0;

// DATA: OMT.BIN:0x8009AC4C size=0x2
short D_8009AC4C = 0;

// DATA: OMT.BIN:0x8009AC50 size=0x8
PACKET *D_8009AC50[2] = { 0 };

// DATA: OMT.BIN:0x8009AC58 size=0x4
int D_8009AC58 = 0;

// DATA: OMT.BIN:0x8009AC5C size=0x4
int *D_8009AC5C = 0;

// DATA: OMT.BIN:0x8009AC60 size=0x2
short D_8009AC60 = 0;

// DATA: OMT.BIN:0x8009AC64 size=0x4
BpMenuEntry *D_8009AC64 = 0;

// DATA: OMT.BIN:0x8009AC68 size=0x4
int D_8009AC68 = 0;

// DATA: OMT.BIN:0x8009AC6C size=0x2
short D_8009AC6C = 0;

// DATA: OMT.BIN:0x8009AC70 size=0x10
TILE D_8009AC70 = { 0 };

// DATA: OMT.BIN:0x8009AC80 size=0x10
TILE D_8009AC80 = { 0 };

// DATA: OMT.BIN:0x8009AC90 size=0xC
DR_MODE D_8009AC90 = { 0 };

// DATA: OMT.BIN:0x8009AC9C size=0xC
DR_MODE D_8009AC9C = { 0 };

// DATA: OMT.BIN:0x8009ACA8 size=0x4
int D_8009ACA8 = 0;

// DATA: OMT.BIN:0x8009ACAC size=0x14
int D_8009ACAC[5] = { 0 };

// DATA: OMT.BIN:0x8009ACC0 size=0x4
int D_8009ACC0 = 0;

// DATA: OMT.BIN:0x8009ACC8 size=0x4
OmtSetupRecord **D_8009ACC8 = 0;

// DATA: OMT.BIN:0x8009ACCC size=0x4
OmtSetupRecord **D_8009ACCC = 0;

// DATA: OMT.BIN:0x8009ACD0 size=0x4
BpModelResources *D_8009ACD0 = 0;

// DATA: OMT.BIN:0x8009ACD4 size=0x4
BpModelHeader *D_8009ACD4 = 0;

// DATA: OMT.BIN:0x8009ACD8 size=0x4
BpCoordinateHeader *D_8009ACD8 = 0;

// DATA: OMT.BIN:0x8009ACDC size=0x4
OmtGeometryHeader *D_8009ACDC = 0;

// DATA: OMT.BIN:0x8009ACE0 size=0x4
unsigned int D_8009ACE0 = 0;

// DATA: OMT.BIN:0x8009ACE4 size=0x4
OmtSetupRecord **D_8009ACE4 = 0;

// DATA: OMT.BIN:0x8009ACE8 size=0x4
unsigned int D_8009ACE8 = 0;

// DATA: OMT.BIN:0x8009ACEC size=0x4
BpModelHeader *D_8009ACEC = 0;

// DATA: OMT.BIN:0x8009ACF0 size=0x10
GsDOBJ2 D_8009ACF0 = { 0 };

// DATA: OMT.BIN:0x8009AD00 size=0x50
GsCOORDINATE2 D_8009AD00 = { 0 };

// DATA: OMT.BIN:0x8009AD50 size=0x4
BpModelHeader *D_8009AD50 = 0;

// DATA: OMT.BIN:0x8009AD54 size=0x4
int D_8009AD54 = 0;

// DATA: OMT.BIN:0x8009AD58 size=0x28
POLY_FT4 D_8009AD58 = { 0 };

// DATA: OMT.BIN:0x8009AD80 size=0x9
char D_8009AD80[9] = { 0 };

// DATA: OMT.BIN:0x8009AD90 size=0x4
int D_8009AD90 = 0;

// DATA: OMT.BIN:0x8009AD98 size=0x4
int D_8009AD98 = 0;

// DATA: OMT.BIN:0x8009AD9C size=0x4
int D_8009AD9C = 0;

// DATA: OMT.BIN:0x8009ADA0 size=0x8
BpCoursePoint *D_8009ADA0[2] = { 0 };

// DATA: OMT.BIN:0x8009ADA8 size=0x8
int D_8009ADA8[2] = { 0 };

// DATA: OMT.BIN:0x8009ADB0 size=0x4
OmtEdgePoint *D_8009ADB0 = 0;

// DATA: OMT.BIN:0x8009ADB4 size=0x4
OmtCourseEdge *D_8009ADB4 = 0;

// DATA: OMT.BIN:0x8009ADB8 size=0x2
unsigned short D_8009ADB8 = 0;

// DATA: OMT.BIN:0x8009ADBC size=0x2
unsigned short D_8009ADBC = 0;

// DATA: OMT.BIN:0x8009ADC0 size=0x4
int D_8009ADC0 = 0;

// DATA: OMT.BIN:0x8009ADC4 size=0x4
int D_8009ADC4 = 0;

// DATA: OMT.BIN:0x8009ADC8 size=0x4
int D_8009ADC8 = 0;

// DATA: OMT.BIN:0x8009ADCC size=0x4
int D_8009ADCC = 0;

// DATA: OMT.BIN:0x8009ADD0 size=0x4
OmtCourseRecord *D_8009ADD0 = 0;

// DATA: OMT.BIN:0x8009ADD4 size=0x4
int D_8009ADD4 = 0;

// DATA: OMT.BIN:0x8009ADD8 size=0x100
unsigned int D_8009ADD8[64] = { 0 };

// DATA: OMT.BIN:0x8009AED8 size=0x4
int D_8009AED8 = 0;

// DATA: OMT.BIN:0x8009AEE0 size=0x8
BpCourseStartSelection D_8009AEE0 = { 0 };

// DATA: OMT.BIN:0x8009AEE8 size=0x4
unsigned int D_8009AEE8 = 0;

// DATA: OMT.BIN:0x8009AEEC size=0x48
RacePadState race_pad_state[2] = { 0 };

// DATA: OMT.BIN:0x8009AF38 size=0x4
SPRT *D_8009AF38 = 0;

// DATA: OMT.BIN:0x8009AF3C size=0x4
DR_MODE *D_8009AF3C = 0;

// DATA: OMT.BIN:0x8009AF40 size=0x4
SPRT *D_8009AF40 = 0;

// DATA: OMT.BIN:0x8009AF44 size=0x4
DR_MODE *D_8009AF44 = 0;

// DATA: OMT.BIN:0x8009AF48 size=0x4
DVECTOR *D_8009AF48 = 0;

// DATA: OMT.BIN:0x8009AF4C size=0x34
POLY_GT4 D_8009AF4C = { 0 };

// DATA: OMT.BIN:0x8009AF80 size=0x4
SVECTOR *D_8009AF80 = 0;

// DATA: OMT.BIN:0x8009AF84 size=0x1
unsigned char D_8009AF84 = 0;

// DATA: OMT.BIN:0x8009AF88 size=0x2
short D_8009AF88 = 0;

// DATA: OMT.BIN:0x8009AF8C size=0x2
short D_8009AF8C = 0;

// DATA: OMT.BIN:0x8009AF90 size=0x4
int D_8009AF90 = 0;

// DATA: OMT.BIN:0x8009AF94 size=0x4
int D_8009AF94 = 0;

// DATA: OMT.BIN:0x8009AF98 size=0x4
int D_8009AF98 = 0;

// DATA: OMT.BIN:0x8009AF9C size=0x4
int D_8009AF9C = 0;

// DATA: OMT.BIN:0x8009AFA0 size=0x4
int D_8009AFA0 = 0;

// DATA: OMT.BIN:0x8009AFA8 size=0x4
int D_8009AFA8 = 0;

// DATA: OMT.BIN:0x8009AFB0 size=0x4
BpPathRow *D_8009AFB0 = 0;

// DATA: OMT.BIN:0x8009AFB4 size=0x20
int D_8009AFB4[8] = { 0 };

// DATA: OMT.BIN:0x8009AFD4 size=0x20
int D_8009AFD4[8] = { 0 };

// DATA: OMT.BIN:0x8009AFF4 size=0x10
short D_8009AFF4[8] = { 0 };

// DATA: OMT.BIN:0x8009B004 size=0x10
short D_8009B004[8] = { 0 };

// DATA: OMT.BIN:0x8009B018 size=0x4
unsigned int D_8009B018 = 0;

// DATA: OMT.BIN:0x8009B01C size=0x2
short D_8009B01C = 0;

// DATA: OMT.BIN:0x8009B020 size=0x120
BpScrollingQuad D_8009B020[4] = { 0 };

// DATA: OMT.BIN:0x8009B140 size=0x18
DR_TWIN D_8009B140[2] = { 0 };

// DATA: OMT.BIN:0x8009B158 size=0x18
DR_TWIN D_8009B158[2] = { 0 };

// DATA: OMT.BIN:0x8009B170 size=0x148
u_long D_8009B170[82] = { 0 };

// DATA: OMT.BIN:0x8009B2B8 size=0x40
u_long D_8009B2B8[16] = { 0 };

// DATA: OMT.BIN:0x8009B2F8 size=0x40
u_long pixel_buffer[16] = { 0 };

// DATA: OMT.BIN:0x8009B338 size=0x8
long D_8009B338[2] = { 0 };

// DATA: OMT.BIN:0x8009B340 size=0x8
long D_8009B340[2] = { 0 };

// DATA: OMT.BIN:0x8009B348 size=0x8
long D_8009B348[2] = { 0 };

// DATA: OMT.BIN:0x8009B350 size=0x8
long D_8009B350[2] = { 0 };

// DATA: OMT.BIN:0x8009B358 size=0x8
long D_8009B358[2] = { 0 };

// DATA: OMT.BIN:0x8009B360 size=0x8
long D_8009B360[2] = { 0 };

// DATA: OMT.BIN:0x8009B368 size=0x50
GsCOORDINATE2 D_8009B368 = { 0 };

// DATA: OMT.BIN:0x8009B3B8 size=0x10
GsDOBJ2 D_8009B3B8 = { 0 };

// DATA: OMT.BIN:0x8009B3C8 size=0x4
short D_8009B3C8[2] = { 0 };

// DATA: OMT.BIN:0x8009B3CC size=0x8
SVECTOR D_8009B3CC = { 0 };

// DATA: OMT.BIN:0x8009B3D4 size=0x2
short D_8009B3D4 = 0;

// DATA: OMT.BIN:0x8009B3D8 size=0x2
short D_8009B3D8 = 0;

// DATA: OMT.BIN:0x8009B3DC size=0x4
short D_8009B3DC[2] = { 0 };

// DATA: OMT.BIN:0x8009B3E0 size=0x300
u_long D_8009B3E0[192] = { 0 };

// DATA: OMT.BIN:0x8009B6E0 size=0x300
u_long D_8009B6E0[192] = { 0 };

// DATA: OMT.BIN:0x8009B9E0 size=0x4
int D_8009B9E0 = 0;

// DATA: OMT.BIN:0x8009B9E4 size=0x4
int D_8009B9E4 = 0;

// DATA: OMT.BIN:0x8009B9E8 size=0x4
int D_8009B9E8 = 0;

// DATA: OMT.BIN:0x8009B9EC size=0x2
short D_8009B9EC = 0;

// DATA: OMT.BIN:0x8009B9F0 size=0x2
short D_8009B9F0 = 0;

// DATA: OMT.BIN:0x8009B9F4 size=0x2
short D_8009B9F4 = 0;

// DATA: OMT.BIN:0x8009B9F8 size=0x4
int D_8009B9F8 = 0;

// DATA: OMT.BIN:0x8009B9FC size=0x4
BpCameraRecord *D_8009B9FC = 0;

// DATA: OMT.BIN:0x8009BA00 size=0x4
int D_8009BA00 = 0;

// DATA: OMT.BIN:0x8009BA04 size=0x4
int D_8009BA04 = 0;

// DATA: OMT.BIN:0x8009BA08 size=0x2
short D_8009BA08 = 0;

// DATA: OMT.BIN:0x8009BA10 size=0xC
DR_MODE D_8009BA10 = { 0 };

// DATA: OMT.BIN:0x8009BA20 size=0x2C0
EVECTOR D_8009BA20[16] = { 0 };

// DATA: OMT.BIN:0x8009BCE0 size=0x30
GsF_LIGHT D_8009BCE0[3] = { 0 };

// DATA: OMT.BIN:0x8009BD10 size=0x4
int *D_8009BD10 = 0;

// DATA: OMT.BIN:0x8009BD14 size=0x4
unsigned int D_8009BD14 = 0;

// DATA: OMT.BIN:0x8009BD18 size=0x4
BpRenderEntry *D_8009BD18 = 0;

// DATA: OMT.BIN:0x8009BD1C size=0x4
int D_8009BD1C = 0;

// DATA: OMT.BIN:0x8009BD20 size=0x4
int D_8009BD20 = 0;

// DATA: OMT.BIN:0x8009BD28 size=0x8
SVECTOR D_8009BD28 = { 0 };

// DATA: OMT.BIN:0x8009BD30 size=0x4
CardGameRecord *D_8009BD30 = 0;

// DATA: OMT.BIN:0x8009BD34 size=0x4
GsDOBJ2 *D_8009BD34 = 0;

// DATA: OMT.BIN:0x8009BD38 size=0x4
OmtPlayerResources *D_8009BD38 = 0;

// DATA: OMT.BIN:0x8009BD3C size=0x4
int D_8009BD3C = 0;

// DATA: OMT.BIN:0x8009BD40 size=0x4
CardGameSettings *D_8009BD40 = 0;

// DATA: OMT.BIN:0x8009BD44 size=0x4
int D_8009BD44 = 0;

// DATA: OMT.BIN:0x8009BD48 size=0x4
int D_8009BD48 = 0;

// DATA: OMT.BIN:0x8009BD4C size=0x4
int D_8009BD4C = 0;

// DATA: OMT.BIN:0x8009BD50 size=0x4
int D_8009BD50 = 0;

// DATA: OMT.BIN:0x8009BD54 size=0x4
int D_8009BD54 = 0;

// DATA: OMT.BIN:0x8009BD58 size=0x1A0
OmtHudFontInit D_8009BD58[8] = { 0 };

// DATA: OMT.BIN:0x8009BEF8 size=0x30
int D_8009BEF8[12] = { 0 };

// DATA: OMT.BIN:0x8009BF28 size=0x4
BpRandomPoint *D_8009BF28 = 0;

// DATA: OMT.BIN:0x8009BF2C size=0x4
GsOT *D_8009BF2C = 0;

// DATA: OMT.BIN:0x8009BF30 size=0x4
int D_8009BF30 = 0;

// DATA: OMT.BIN:0x8009BF34 size=0x4
int *D_8009BF34 = 0;

// DATA: OMT.BIN:0x8009BF38 size=0x4
GsCOORDINATE2 *D_8009BF38 = 0;

// DATA: OMT.BIN:0x8009BF3C size=0x4
char *D_8009BF3C = 0;

// DATA: OMT.BIN:0x8009BF40 size=0x4
int D_8009BF40 = 0;

// DATA: OMT.BIN:0x8009BF44 size=0x4
int D_8009BF44 = 0;

// DATA: OMT.BIN:0x8009BF48 size=0x4
int D_8009BF48 = 0;

// DATA: OMT.BIN:0x8009BF4C size=0x4
void *D_8009BF4C = 0;

// DATA: OMT.BIN:0x8009BF50 size=0x4
int D_8009BF50 = 0;

// DATA: OMT.BIN:0x8009BF54 size=0x4
int D_8009BF54 = 0;

// DATA: OMT.BIN:0x8009BF58 size=0x4
unsigned int D_8009BF58 = 0;

// DATA: OMT.BIN:0x8009BF5C size=0x4
unsigned int D_8009BF5C = 0;

// DATA: OMT.BIN:0x8009BF60 size=0x4
unsigned int D_8009BF60 = 0;

// DATA: OMT.BIN:0x8009BF68 size=0x4
unsigned int D_8009BF68 = 0;

// DATA: OMT.BIN:0x8009BF6C size=0x4
int D_8009BF6C = 0;

// DATA: OMT.BIN:0x8009BF70 size=0x4
short *D_8009BF70 = 0;

// DATA: OMT.BIN:0x8009BF74 size=0x4
CVECTOR D_8009BF74 = { 0 };

// DATA: OMT.BIN:0x8009BF78 size=0x1
unsigned char D_8009BF78 = 0;

// DATA: OMT.BIN:0x8009BF7C size=0x4
short *D_8009BF7C = 0;

// DATA: OMT.BIN:0x8009BF80 size=0x4
long D_8009BF80 = 0;

// DATA: OMT.BIN:0x8009BF84 size=0x4
int D_8009BF84 = 0;

// DATA: OMT.BIN:0x8009BF88 size=0x4
long D_8009BF88 = 0;

// DATA: OMT.BIN:0x8009BF90 size=0x20
MATRIX D_8009BF90 = { 0 };

// DATA: OMT.BIN:0x8009BFB0 size=0x1
unsigned char D_8009BFB0 = 0;

// DATA: OMT.BIN:0x8009BFB8 size=0x8
SVECTOR D_8009BFB8 = { 0 };

// DATA: OMT.BIN:0x8009BFC0 size=0x4
unsigned int D_8009BFC0 = 0;

// DATA: OMT.BIN:0x8009BFC8 size=0x100
DVECTOR D_8009BFC8[4][16] = { 0 };

// DATA: OMT.BIN:0x8009C0C8 size=0x4
int D_8009C0C8 = 0;

// DATA: OMT.BIN:0x8009C0CC size=0x4
int D_8009C0CC = 0;

// DATA: OMT.BIN:0x8009C0D0 size=0x4
int D_8009C0D0 = 0;

// DATA: OMT.BIN:0x8009C0D4 size=0x4
BpModelHeader *D_8009C0D4 = 0;

// DATA: OMT.BIN:0x8009C0D8 size=0x20
MATRIX D_8009C0D8 = { 0 };

// DATA: OMT.BIN:0x8009C0F8 size=0x4
int D_8009C0F8 = 0;

// DATA: OMT.BIN:0x8009C100 size=0x18
char *D_8009C100[6] = { 0 };

// DATA: OMT.BIN:0x8009C118 size=0x4
int D_8009C118 = 0;

// DATA: OMT.BIN:0x8009C120 size=0x4
int D_8009C120 = 0;

// FUNCTION: OMT.BIN:0x8005AEB8
void func_8005AEB8(FileLoadState *state)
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

// FUNCTION: OMT.BIN:0x8005B6F4
void func_8005B6F4(void)
{
    OmtPlayerResources **player;
    void **allocation;
    int index;
    int offset;

    index = 0;
    player = &D_8009BD38;
    allocation = &D_80099984;
    do {
        index++;
        func_800794A4((*player)->allocation_490c);
        func_8001F378(*allocation++);
        func_8001F378(*player++);
    } while (index < 1);

    offset = 0;
    do {
        func_8001F378(*(void **)((unsigned char *)&D_8009AC3C + offset));
        func_8001F378(*(void **)((unsigned char *)&D_8009AC40 + offset));
        offset += 8;
    } while (offset < 1);
    func_8001F378(D_8009AC5C);
    func_800783E4();
}

// FUNCTION: OMT.BIN:0x8005B7B8
void func_8005B7B8(void)
{
    int buffer;
    GsOT *table;
    GsOT **destination;
    int index;

    buffer = GsGetActiveBuff();
    GsSetWorkBase(D_8009AC50[buffer]);
    table = &D_8009AC14[buffer];
    destination = &D_8009BF2C;
    index = 0;
    do {
        destination[index] = &table[index * 2];
        ClearOTagR((u_long *)table[index * 2].org, 0x800);
        index++;
    } while (index < 1);
}

// FUNCTION: OMT.BIN:0x8005B850
unsigned int func_8005B850(unsigned int value, int mode)
{
    switch (mode) {
    case 0:
        D_80093D88 = value;
        break;
    case 1:
        if (D_80093D88 < ~value)
            D_80093D88 += value;
        break;
    }
    return D_80093D88;
}

// FUNCTION: OMT.BIN:0x8005B8A8
void func_8005B8A8(void)
{
    if (D_8009997C < 0) {
        D_8009997C = 0;
    }
}

// FUNCTION: OMT.BIN:0x8005B8CC
void func_8005B8CC(void)
{
    if (D_8009997C >= 0) {
        D_8009997C++;
    }
}

// FUNCTION: OMT.BIN:0x8005B8F0
void func_8005B8F0(int value)
{
    if (value >= 0 && value != 1) {
        D_80099980 = value;
    }
}

// FUNCTION: OMT.BIN:0x8005B910
void func_8005B910(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8009AC70.r0 = intensity;
        D_8009AC70.g0 = intensity;
        D_8009AC70.b0 = intensity;
        *(TILE *)D_80058ACC = D_8009AC70;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_800908F8(&ot->org[3], &D_8009AC90);
    }
}

// FUNCTION: OMT.BIN:0x8005B9E8
void func_8005B9E8(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8009AC80.r0 = intensity;
        D_8009AC80.g0 = intensity;
        D_8009AC80.b0 = intensity;
        *(TILE *)D_80058ACC = D_8009AC80;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_800908F8(&ot->org[3], &D_8009AC9C);
    }
}

// FUNCTION: OMT.BIN:0x8005BAC0
void func_8005BAC0(int mode)
{
    switch (mode) {
    case 1:
        D_8009AC44.vx = D_80058E10 / 4;
        D_8009AC44.vy = D_80058E18 / 2;
        D_8009AC48 = D_80058E10 * 3 / 4;
        D_8009AC4A = D_80058E18 / 2;
        D_8009AC48 = 0;
        D_8009AC4A = 0;
        D_8009AC4C = D_80058E10 / 2;
        D_8009AC4E = D_80058E18;
        (*(unsigned short *)&D_8009AC50) = D_80058E10 / 2;
        ((DVECTOR *)&D_8009AC50)[0].vy = 0;
        ((DVECTOR *)&D_8009AC50)[1].vx = D_80058E10 / 2;
        ((DVECTOR *)&D_8009AC50)[1].vy = D_80058E18;
        break;
    case 2:
        D_8009AC44.vx = D_80058E10 / 2;
        D_8009AC44.vy = D_80058E18 / 4;
        D_8009AC48 = D_80058E10 / 2;
        D_8009AC4A = D_80058E18 * 3 / 4;
        D_8009AC48 = 0;
        D_8009AC4A = 0;
        D_8009AC4C = D_80058E10;
        D_8009AC4E = D_80058E18 / 2;
        (*(unsigned short *)&D_8009AC50) = 0;
        ((DVECTOR *)&D_8009AC50)[0].vy = D_80058E18 / 2;
        ((DVECTOR *)&D_8009AC50)[1].vx = D_80058E10;
        ((DVECTOR *)&D_8009AC50)[1].vy = D_80058E18 / 2;
        break;
    default:
        D_8009AC48 = 0;
        D_8009AC4A = 0;
        D_8009AC44.vx = D_80058E10 / 2;
        D_8009AC44.vy = D_80058E18 / 2;
        D_8009AC4C = D_80058E10;
        D_8009AC4E = D_80058E18;
        break;
    }
}

// FUNCTION: OMT.BIN:0x8005D1CC
void func_8005D1CC(int mode, int next_mode, int value)
{
    int result[2];
    int index;
    int offset;
    int color_offset;
    RECT *clip;
    GsOT *ot;
    GsOT **tables;
    GsOT **initial_tables;

    initial_tables = &D_8009BF2C;
    func_8005E9C8(*initial_tables, D_8009BD38, mode, next_mode);
    result[0] = func_8005D394(*initial_tables, 0, mode, next_mode, value);
    if (mode == next_mode) {
        func_8007F05C();
    }
    if (next_mode == 3 && *(short *)(D_8009BD38->unknown_0000 + 0x96) == 0) {
        D_80099980 = 2;
    }
    VSync(D_80099980);
    index = 0;
    tables = &D_8009BF2C;
    offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(*(short *)((unsigned char *)&D_8009AC44.vx + offset),
                    *(short *)((unsigned char *)&D_8009AC44.vy + offset));
        clip = (RECT *)(&D_8009AC48 + index * 4);
        GsSetClip(clip);
        if (*(int *)((unsigned char *)result + offset) == -1) {
            color_offset = D_8009AC6C * 8;
            GsSortClear((&D_80093CC8)[color_offset], (&D_80093CC9)[color_offset],
                        (&D_80093CCA)[color_offset], D_8009BF2C);
        } else {
            func_8005D7B8(*tables, index, clip, 0, 0, 0);
        }
        ot = *tables;
        tables++;
        offset += 4;
        index++;
        DrawOTag((u_long *)(ot->org + 0x7ff));
    } while (index < 1);
    func_80016748();
    func_80016AEC();
}

// FUNCTION: OMT.BIN:0x8005D394
int func_8005D394(GsOT *ot, int player_index, int mode, int next_mode, int value)
{
    OmtPlayerResources *player;
    OmtPlayerResources *other;
    OmtPlayerResources **entry;
    unsigned char *view;
    short *state;
    int state_id;
    int active;
    int update;
    int changed;
    int reset;
    int result;

    player = (&D_8009BD38)[player_index];
    changed = -(mode != next_mode);
    state = *(short **)(player->unknown_0000 + 0x6d8);
    state_id = state[0];
    active = *(int *)(player->unknown_0000 + 0x738);
    view = player->unknown_0000 + 0x28;
    func_8005E874(ot, player);
    if (mode == next_mode && mode != 3) {
        update = 0;
        if (*(short *)(player->unknown_0000 + 0x48fe) == 0) {
            if (((*(unsigned int *)(player->unknown_0000 + 0x80) ^
                  *(unsigned int *)(player->unknown_0000 + 0xd8)) &
                 *(unsigned int *)(player->unknown_0000 + 0x80) & D_80099944) != 0) {
                if (mode == 0 && (unsigned int)(state_id - 3) >= 2) {
                    update = -(active == 0);
                }
            } else {
                if (mode == 5) goto check_state;
                if (*(short *)(player->unknown_0000 + 0x4900) != 0) {
                    if (state[2] != state_id && active == 0) update = -1;
                } else if (active != 0) {
                    reset = *(int *)(player->unknown_0000 + 0x73c);
                    goto check_reset;
                } else {
                    if (*(int *)(player->unknown_0000 + 0x73c) != 0 && state[2] != state_id)
                        update = -1;
                }
            }
        } else {
            reset = *(short *)(player->unknown_0000 + 0x4900);
check_reset:
            if (reset == 0) {
                state[2] = state_id;
check_state:
                if (state_id == 1) update = -1;
            }
        }
        if (update == -1 && *(short *)(*(unsigned char **)((unsigned char *)player + 0x4918) + 0x64) < 0) {
            func_8005FAAC(player);
            do {
                state_id = state[0];
            } while (0);
            func_8005FB18(player, state_id);
        }
    }
    func_80060FCC(player, changed);
    func_8005D91C(ot, state, view + 4, 1, *(int *)((unsigned char *)state + 0x1a4));
    GsScaleScreen(&D_80099960);
    result = func_8005D878(D_8009BF7C[10], *(short *)(view + 0x14));
    if (result == -1) {
        int distance = 150;
        if (next_mode != 3) distance = -1;
        func_80077800(ot, (void *)(D_800938C4 * 4 + 0x1f800000), distance);
    }
    if (D_8009ACA8 != 0) {
        if (state_id != 3 && state_id != 5) {
            func_800784D8(ot, *(int *)(view + 0x5c) - *(int *)(view + 0xb4),
                         *(int *)(view + 0x60) - *(int *)(view + 0xb8),
                         *(int *)(view + 0x64) - *(int *)(view + 0xbc),
                         1, (void *)(D_800938C4 * 4 + 0x1f800000), mode != next_mode);
        } else {
            func_800784D8(ot, 0, 0, 0, 1, (void *)(D_800938C4 * 4 + 0x1f800000), 0);
        }
    }
    update = 0;
    entry = &D_8009BD38;
    do {
        other = *entry;
        if (*(int *)(other->unknown_0000 + 0xcbc) != 0) {
            if (update == player_index) {
                if (state_id != 1 || state[4] >= 0 || active != 0 ||
                    *(short *)(player->unknown_0000 + 0x48fe) == 3) {
                    *(int *)(other->unknown_0000 + 0x1a0) = 0;
                    *(int *)(other->unknown_0000 + 0x1a4) = 0;
                    *(int *)(other->unknown_0000 + 0x1a8) = 0;
                    goto render_player;
                }
            } else if (value != 0) {
                *(int *)(other->unknown_0000 + 0x1a0) = *(int *)(other->unknown_0000 + 0x2c) - *(int *)(view + 4);
                *(int *)(other->unknown_0000 + 0x1a4) = *(int *)(other->unknown_0000 + 0x30) - *(int *)(view + 8);
                *(int *)(other->unknown_0000 + 0x1a8) = *(int *)(other->unknown_0000 + 0x34) - *(int *)(view + 12);
render_player:
                func_80078E9C(ot, other->allocation_490c, other->unknown_0000 + 0x188);
                func_8005E138(ot, other, update);
                *(int *)(other->unknown_0000 + 0x1a0) = 0;
                *(int *)(other->unknown_0000 + 0x1a4) = 0;
                *(int *)(other->unknown_0000 + 0x1a8) = 0;
            }
        }
        update++;
        entry++;
    } while (update < 1);
    func_8005E4AC(ot, player);
    return result;
}

// FUNCTION: OMT.BIN:0x8005D7B8
void func_8005D7B8(GsOT *ot, int player, RECT *clip,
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

// FUNCTION: OMT.BIN:0x8005D878
int func_8005D878(int mode, int player_mode)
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

// FUNCTION: OMT.BIN:0x8005D91C
void func_8005D91C(GsOT *ot, short *state, void *position, int mode, int data)
{
    int related;
    int index;
    int empty = -1;

    D_8009AC58 = 0;
    for (index = 19; index >= 0; index--) {
        D_8009AC5C[index] = empty;
    }
    index = 0;
    GsSetLightMatrix(&D_80058E20);
    D_8009ACC0 = -1;
    do {
        related = D_8009BD18[data].related[index];
        if (related >= 0) {
            func_8005DA6C(ot, state, position, related, -1, 0, 1, 0, 0);
        }
        index++;
    } while (index < 3);
    D_8009ACC0 = data;
    func_8005DA6C(ot, state, position, data, -1, 0, D_8009BF84, mode, 2);
}

// FUNCTION: OMT.BIN:0x8005DA6C
void func_8005DA6C(GsOT *ot, short *state, void *position,
                   int index, int previous, int depth, int limit,
                   int near_depth, int attribute_depth)
{
    BpSceneModelView *entry = (BpSceneModelView *)D_8009BD18 + index;
    int visit;
    int shift = 3;
    int found;
    MATRIX matrix;
    VECTOR direction;
    unsigned int secondary_mode;
    int near_object;
    int mode = D_8009BF7C[10];
    unsigned int attributes, special_attributes;
    GsDOBJ2 *object;
    u_long *scratch;
    int related;

    for (found = 0; found < D_8009AC58; found++) {
        if (D_8009AC5C[found] == index) break;
    }

    visit = found == D_8009AC58;
    if (visit && depth < limit) {
        entry->objects[0].object->coord2->coord.t[0] -= ((int *)position)[0];
        entry->objects[0].object->coord2->coord.t[1] -= ((int *)position)[1];
        entry->objects[0].object->coord2->coord.t[2] -= ((int *)position)[2];
        entry->objects[0].object->coord2->flg = 0;
        near_object = found;
        if (near_depth < depth) {
            OmtCameraState *camera = (OmtCameraState *)state;

            direction.vx = camera->view.vrx - camera->view.vpx;
            direction.vy = camera->view.vry - camera->view.vpy;
            direction.vz = camera->view.vrz - camera->view.vpz;
            if (camera->view.super) {
                PushMatrix();
                ApplyMatrixLV(&camera->coordinate.workm, &direction, &direction);
                PopMatrix();
            }
            near_object = func_8005E5EC(0, &entry->objects[0].object->coord2->coord, &direction);
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = D_8009AC58;
            D_8009AC58++;
            D_8009AC5C[visit] = index;
            if (depth < 2) {
                GsScaleScreen(&D_80099960);
                shift += D_800938C0;
            } else {
                GsScaleScreen(&D_80099968);
            }
            GsGetLs(entry->objects[0].object->coord2, &matrix);
            GsSetLsMatrix(&matrix);
            special_attributes = (D_8009C120 != 0) << 3;
            attributes = special_attributes;
            if (depth <= attribute_depth) {
                if (index == D_8009ACC0) special_attributes |= 0x400;
                else special_attributes |= 0x200;
                attributes |= 0x200;
            }

            near_object = depth < 2;
            secondary_mode = near_object;

            scratch = (u_long *)0x1F800000 + D_800938C4;
            do {
                object = entry->objects[1].object;
            } while (0);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                GsSortObject4(object, ot, shift, scratch);
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_800938C4;
            object = entry->objects[2].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 48;
                switch (near_object) {
                case 1: func_8008B130(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 48;
            }

            scratch = (u_long *)0x1F800000 + D_800938C4;
            object = entry->objects[3].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (near_object) {
                case 1: func_8008B130(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_800938C4;
            object = entry->objects[4].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 32;
                switch (near_object) {
                case 1: func_8008B130(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 32;
            }

            scratch = (u_long *)0x1F800000 + D_800938C4;
            object = entry->objects[5].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (secondary_mode) {
                case 1: func_8008B130(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_800938C4;
            object = entry->objects[0].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 24;
                switch (near_object) {
                case 1: func_8008B130(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 24;
            }

            func_8005E374(ot, shift, mode, index);
        }
        entry->objects[0].object->coord2->coord.t[0] += ((int *)position)[0];
        entry->objects[0].object->coord2->coord.t[1] += ((int *)position)[1];
        entry->objects[0].object->coord2->coord.t[2] += ((int *)position)[2];
    }

    if (depth < limit - 1) {
        for (found = 0; found < 3; found++) {
            related = entry->linked_entries[found];
            if (related != previous && related != -1 && D_8009AC58 < 20) {
                if (entry->linked_entries[2] == -1)
                    func_8005DA6C(ot, state, position, related, index, depth + 1,
                                  limit, near_depth, attribute_depth);
                else
                    func_8005DA6C(ot, state, position, related, index, depth + 1,
                                  limit - 1, near_depth, attribute_depth);
            }
        }
    }
}

// FUNCTION: OMT.BIN:0x8005E138
void func_8005E138(GsOT *ot, OmtPlayerResources *player, int index)
{
    MATRIX local_screen;
    MATRIX local_world;
    MATRIX saved;
    VECTOR scale;
    VECTOR temporary;
    int count = ((OmtRenderView *)player)->object_count;
    GsDOBJ3 *objects = ((OmtRenderView *)player)->objects;
    int forward = ((OmtRenderView *)player)->forward_order;
    int shift;
    int i;
    int offset;
    GsDOBJ3 *object;
    SVECTOR rotation;
    int value;
    int invalid;

    saved = ((OmtRenderView *)player)->coordinate.coord;
    shift = D_800938C0 + 3;
    memset_800449E8((unsigned char *)&temporary, 0, sizeof(temporary));
    temporary.vx = (&D_80099970)[index];
    temporary.vy = (&D_80099970)[index];
    temporary.vz = (&D_80099970)[index];
    i = 0;
    scale = temporary;
    ScaleMatrix(&((OmtRenderView *)player)->coordinate.coord, &scale);
    func_8005E718(player);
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
    GsGetLs(&((OmtRenderView *)player)->coordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    ot->org += 4;
    func_80069B5C(ot, player, shift);
    ot->org -= 4;
    ((OmtRenderView *)player)->coordinate.coord = saved;
}

// FUNCTION: OMT.BIN:0x8005E374
void func_8005E374(GsOT *ot, int shift, int mode, int value)
{
    int offset = 0;

    do {
        if (mode == *(short *)((unsigned char *)&D_80091C5C + offset) &&
            value == *(short *)((unsigned char *)&D_80091C5E + offset)) {
            switch (mode) {
            case 2:
                D_80058ACC = func_8007DB28(ot, *(short *)&D_80093EEC, D_80058ACC, shift);
                break;
            case 7:
                func_8007F82C();
                break;
            case 9:
                func_8007F918();
                break;
            }
        }
        offset += 4;
    } while (offset < 16);
    if (mode == 9 && ((unsigned int)(value - 0x8E) < 3 ||
                      (unsigned int)(value - 0xB4) < 5)) {
        func_8007F9D8(D_8009BF4C);
    }
}

// FUNCTION: OMT.BIN:0x8005E4AC
void func_8005E4AC(GsOT *ot, OmtPlayerResources *player)
{
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int shift = D_800938C0 + 3;
    BpMotion *motion = (BpMotion *)((unsigned char *)player + 0x28);
    int mode = motion->mode;
    int *position = &motion->x;

    switch (D_8009BF7C[10]) {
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
    if ((unsigned int)(*(int *)(D_8009BF7C + 12) - 1) < 2 && kind >= 0) {
        ot->org += offset;
        func_8007F5CC(ot, kind, (short)flags >> 15, (short)D_80093EEC,
                      position, shift, (void *)(D_800938C4 * 4 + 0x1F800000));
        ot->org -= offset;
    }
}

// FUNCTION: OMT.BIN:0x8005E5EC
int func_8005E5EC(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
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

// FUNCTION: OMT.BIN:0x8005E718
void func_8005E718(OmtPlayerResources *player)
{
    int scratch[2];
    GsDOBJ3 *object = ((OmtRenderView *)player)->objects;
    int count = ((OmtRenderView *)player)->object_count;
    int i = 0;
    GsCOORDINATE2 *coordinate;

    ((OmtRenderView *)player)->coordinate.flg = 0;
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

// FUNCTION: OMT.BIN:0x8005E758
void func_8005E758(OmtPlayerResources *player, int distance)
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
    switch (D_8009BF7C[10]) {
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
    func_8007C9EC(distance, (short)angle, enabled, mode, value);
}

// FUNCTION: OMT.BIN:0x8005E874
void func_8005E874(GsOT *ot, OmtPlayerResources *player, int mode, int next_mode)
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
        ((BpSelectionView *)D_8009BF7C)->mode == 6) {
        *(short *)((unsigned char *)player + 0x7BA) =
            func_80069AF4(ot, *(short *)((unsigned char *)player + 0x7C0),
                          *(short *)((unsigned char *)player + 0x7BA), 0, 0);
    } else {
        *(short *)((unsigned char *)player + 0x7BA) = 200;
    }
    draw_value = 120;
    if (D_8009AC60 != 0) {
        func_8006A408(ot, &((BpRunPlayer *)player)->current_score[index].score,
                      work + 0x44, different, draw_value);
    }
    draw_value = -1;
    if (next_mode != 3) {
        int value = *(short *)((unsigned char *)player + 0xCAE);
        int count = *(short *)((unsigned char *)player + 0x882);
        func_8006ACF4(ot, (unsigned char *)player + 0xE08,
                      value,
                      ((BpRunPlayer *)player)->current_score,
                      count,
                      0, 0, draw_value, saved_value);
    }
}

// FUNCTION: OMT.BIN:0x8005E9C8
void func_8005E9C8(GsOT *ot, OmtPlayerResources *player, int mode, int next_mode)
{
    int changed = -(mode != next_mode);

    func_8006AA00(ot, player->unknown_0000 + 0x7C8, changed);
    if (next_mode == 3 && D_80099974 < 8) {
        if (D_80099974 < 6) {
            return;
        }
        func_80069A74(ot, changed);
    }
}

// FUNCTION: OMT.BIN:0x8005EA4C
void func_8005EA4C(void)
{
    int values[3][1];
    int course = ((BpSelectionView *)D_8009BF7C)->course;
    int i = 0;
    int j;
    int k;
    int entry;
    int rank;
    BpRenderEntry *origin;
    BpRenderEntry *target;

    do {
        values[0][i] = ((BpSurfacePlayer *)(&D_8009BD38)[i])->start;
        values[1][i] = i + 1;
        values[2][i] = func_8007C40C(course,
            ((BpSurfacePlayer *)(&D_8009BD38)[i])->start);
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
                        origin = D_8009BD18 + entry;
                        do {
                            if (entry < origin->related[k]) {
                                entry = origin->related[k];
                            }
                            k++;
                        } while (k < 3);
                        target = D_8009BD18 + entry;
                        entry = ratan2(
                            ((BpSurfacePlayer *)(&D_8009BD38)[j])->position.vx -
                            ((BpSurfacePlayer *)(&D_8009BD38)[i])->position.vx,
                            ((BpSurfacePlayer *)(&D_8009BD38)[j])->position.vz -
                            ((BpSurfacePlayer *)(&D_8009BD38)[i])->position.vz) - ratan2(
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
        *(short *)((unsigned char *)(&D_8009BD38)[i] + 0x4914) = values[1][i];
        i++;
    } while (i < 1);
}

// FUNCTION: OMT.BIN:0x8005ECF8
void func_8005ECF8(void)
{
    int i, j;
    BpCollisionPlayer *player, *other;
    VECTOR *position, *previous;
    int distance, angle, degrees;
    SVECTOR movement, other_movement;
    int partner[1];
    int limit = ((BpPlayerReset *)D_8009BD38)->word_48f8;

    for (i = 0; i < 1; i++) {
        partner[i] = -1;
    }
    for (i = 0; i < 1; i++) {
        player = (BpCollisionPlayer *)(&D_8009BD38)[i];
        position = &player->position;
        previous = &player->previous;
        for (j = 0; j < 1; j++) {
            if (i == j || partner[j] >= 0) continue;
            other = (BpCollisionPlayer *)(&D_8009BD38)[j];
            distance = position->vy - other->position.vy;
            if (distance < 0) distance = -distance;
            if (distance < limit &&
                func_80070338((BpPlayer *)player, previous, position,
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
        if (((BpCollisionPlayer *)(&D_8009BD38)[i])->state[0x32] >= 0) continue;
        player = (BpCollisionPlayer *)(&D_8009BD38)[i];
        other = (BpCollisionPlayer *)(&D_8009BD38)[j];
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
        D_8009BF30 = angle;
        func_800711EC((BpPlayer *)player, &movement, &other_movement, 70);
        D_8009BF30 = 0;
        angle = ratan2(((BpPlayerReset *)player)->vector_48e0.vx,
                       ((BpPlayerReset *)player)->vector_48e0.vz);
        if (!((BpMotionPlayer *)player)->reverse) {
            angle = (angle - 0x800) << 20 >> 20;
        }
        ((BpMotionPlayer *)player)->heading = angle;
    }
}

// FUNCTION: OMT.BIN:0x8005F04C
void func_8005F04C(int mode, unsigned int flags)
{
    OmtPlayerResources *resource;
    OmtPlayerResources **current;
    int index;
    int zero;
    int result;
    unsigned int selected;
    GsOT **ot;

    index = 0;
    zero = 0;
    ot = &D_8009BF2C;
    current = &D_8009BD38;
    do {
        resource = *current;
        selected = 0;
        if (index == 0) {
            result = 2;
            if (mode == result) {
                selected = flags & -(**(short **)(resource->unknown_0000 + 0x6d8) != 3);
            }
        }
        current++;
        index++;
        result = func_800698CC(*ot, resource, selected, zero, zero);
        *(int *)(resource->unknown_0000 + 0x1e0) = result;
    } while (index < 1);
}

// FUNCTION: OMT.BIN:0x8005F118
int func_8005F118(int index, int value, int distance, int penalty)
{
    int result;

    value += 2500;
    value += (D_80093D8C[index] - distance) / 20;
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

// FUNCTION: OMT.BIN:0x8005F598
void func_8005F598(BpSetupState *state, BpSetupSource *source, int *progress)
{
    state->values = source->values;
    state->word_0c = source->word_0c;
    state->value = source->value;
    state->link = source->link;
    state->link->value = state->value;
    state->link->progress = progress;
}

// FUNCTION: OMT.BIN:0x8005F6E8
int func_8005F6E8(BpRunPlayer *player)
{
    int differences[4];
    char text[2][64];
    int total;
    unsigned int maximum;
    int selected;
    int distance;
    int course;
    int first;
    int second;
    int i;
    int value;
    int result;

    total = 0;
    maximum = 0;
    selected = 0;
    distance = player->record.offsets[3];
    course = D_8009BF7C[10];
    first = D_8009BF7C[0];
    second = D_8009BF7C[1];
    for (i = 0; i < 6; i++) {
        total += player->current_score[i].score.total;
        if (maximum < player->current_score[i].score.total) {
            selected = i;
            maximum = player->current_score[i].score.total;
        }
    }
    for (i = 0; i < 2; i++) {
        func_8006A800(&player->current_score[selected], text[i], i);
    }
    value = total + 2500;
    value += (D_80093D8C[D_8009BF7C[10]] - distance) / 20;
    if (player->record.value_12 != 0) {
        value -= player->record.value_12 * 10;
    } else {
        value += 500;
    }
    if (value < 0) {
        value = 0;
    }
    for (i = 0; i < 3; i++) {
        differences[i] = player->record.offsets[i + 1] - player->record.offsets[i];
    }
    result = func_8008705C(course, first, second, maximum, text[0], text[1]);
    if (result < 3) {
        if (result < 1) {
            if (result == 0) {
                result = 2;
            } else {
                result = 0;
            }
        } else {
            result = 1;
        }
    } else {
        result = 0;
    }
    return result;
}

// FUNCTION: OMT.BIN:0x8005F8E0
void func_8005F8E0(void)
{
    func_80015F68();
    func_800172B8();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: OMT.BIN:0x8005F918
void func_8005F918(void)
{
    func_80015F98();
    func_800173C0(14, 2);
}

// FUNCTION: OMT.BIN:0x8005F944
void func_8005F944(const unsigned char *source)
{
    int i;
    OmtPlayerResources *player;

    i = 0;
    player = D_8009BD38;
    do {
        player->unknown_0000[0xCBC + i] = source[i];
        i++;
    } while (i < 4);
    func_80073950(player);
}

// FUNCTION: OMT.BIN:0x8005F98C
void func_8005F98C(BpMotionState *state, short mode, int value, int x, int y, int z)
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
    ReadGeomOffset(&D_8009BF80, &D_8009BF88);
}

// FUNCTION: OMT.BIN:0x8005FAAC
void func_8005FAAC(OmtPlayerResources *player)
{
    short *state;
    int state_id;
    int heading;

    state = *(short **)(player->unknown_0000 + 0x6d8);
    state_id = state[0];
    switch (state_id) {
    case 0:
        state_id = 1;
        break;
    case 2:
        state_id = 6;
        break;
    case 1:
    case 5:
    case 6:
        state_id = 0;
        break;
    }
    state[0] = state_id;
    heading = *(short *)(player->unknown_0000 + 0x1da);
    if (*(short *)(player->unknown_0000 + 0xc4c) != 0) {
        heading += 0x800;
    }
    *(int *)((unsigned char *)state + 0x118) = heading;
    state[4] = 0;
}

// FUNCTION: OMT.BIN:0x8005FB18
void func_8005FB18(OmtPlayerResources *player, int mode)
{
    OmtCameraState *state;
    int update_projection;

    state = *(OmtCameraState **)(player->unknown_0000 + 0x6d8);
    update_projection = -(*(signed char *)((unsigned char *)player + 0x4916) < 1);
    switch (mode) {
    case 5:
        state = *(OmtCameraState **)(player->unknown_0000 + 0x6d8);
        state->mode = 5;
        state->projection = 600;
        state->height = 350;
        state->width = 200;
        state->view.vpx = *(int *)(player->unknown_0000 + 4);
        state->view.vpy = (*(int *)(player->unknown_0000 + 8) +
                           *(int *)(player->unknown_0000 + 0x30)) >> 1;
        state->view.vpz = *(int *)(player->unknown_0000 + 12);
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.vrz = 0;
        state->view.rz = 0;
        state->view.super = 0;
        if (update_projection == -1) {
            GsSetProjection(state->projection);
        }
        state->rotation.vx = 0;
        state->rotation.vy = 0;
        state->rotation.vz = 0;
        break;
    case 2:
        state->mode = 2;
        state->projection = 150;
        state->height = 350;
        state->width = 200;
        state->view.vpz = 512;
        state->view.super = &state->coordinate;
        state->view.vpx = 0;
        state->view.vpy = 0;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.vrz = 0;
        state->view.rz = 0;
        if (update_projection == -1) {
            GsSetProjection(state->projection);
        }
        state->rotation.vx = 0;
        state->rotation.vy = 0;
        state->rotation.vz = 0;
        break;
    case 1:
        state->mode = 1;
        state->projection = 150;
        state->height = 250;
        state->width = 250;
        state->view.vrz = -512;
        state->view.super = &state->coordinate;
        state->view.vpx = 0;
        state->view.vpy = 0;
        state->view.vpz = 0;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.rz = 0;
        if (update_projection == -1) {
            GsSetProjection(state->projection);
        }
        break;
    case 0:
        state->projection = 150;
        state->height = 350;
        state->width = 200;
        state->view.vpz = 512;
        state->view.super = &state->coordinate;
        state->mode = 0;
        state->view.vpx = 0;
        state->view.vpy = 0;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.vrz = 0;
        state->view.rz = 0;
        if (update_projection == -1) {
            GsSetProjection(state->projection);
        }
        break;
    case 6:
        state->mode = 6;
        state->projection = 250;
        state->height = 350;
        state->width = 200;
        state->view.vpz = 1024;
        state->view.super = &state->coordinate;
        state->view.vpx = 0;
        state->view.vpy = 0;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.vrz = 0;
        state->view.rz = 0;
        if (update_projection == -1) {
            GsSetProjection(state->projection);
        }
        break;
    case 3:
        state->mode = 3;
        state->projection = 150;
        state->height = 350;
        state->width = 200;
        state->view.vpz = 512;
        state->view.super = &state->coordinate;
        state->view.vpx = 0;
        state->view.vpy = 0;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.vrz = 0;
        state->view.rz = 0;
        if (update_projection == -1) {
            GsSetProjection(state->projection);
        }
        break;
    case 4:
        state->projection = 150;
        state->height = 350;
        state->width = 200;
        state->view.vpz = 512;
        state->view.super = &state->coordinate;
        state->mode = 0;
        state->view.vpx = 0;
        state->view.vpy = 0;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.vrz = 0;
        state->view.rz = 0;
        if (update_projection == -1) {
            GsSetProjection(state->projection);
        }
        state->mode = 4;
        break;
    }
}

// FUNCTION: OMT.BIN:0x8005FDB0
void func_8005FDB0(BpMotionState *state, int *position)
{
    unsigned int selected;

    selected = state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    state->selected = selected;
    state->samples[selected].x = position[0];
    state->samples[selected].y = position[1];
    state->samples[selected].z = position[2];
}

// FUNCTION: OMT.BIN:0x8005FDFC
int func_8005FDFC(BpMotionState *state, int sample, int target)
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

// FUNCTION: OMT.BIN:0x8005FFEC
int func_8005FFEC(OmtBoardPlayer *player, int active, int frozen)
{
    OmtBoardState *state = player->board;
    unsigned int pitch = (unsigned short)state->pitch;
    int heading = state->heading;
    short *history = state->angle_buffer;
    int position[3];
    int i, j, sample, next_direction;
    int *point;

    int selected, denominator, decay;
    OmtPitchWork angle;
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
        func_8008FE20(position, position);
        denominator = func_8008F0B0((short)position[0], (short)position[2]);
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

// FUNCTION: OMT.BIN:0x80060618
void func_80060618(BpMotionPlayer *player, int progress, int unchanged)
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
        pitch = func_8005FDFC(state, angle, (short)pitch);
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

// FUNCTION: OMT.BIN:0x80060950
void func_80060950(BpMotionPlayer *player, int input_pitch, int progress)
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
    pitch = func_8005FDFC(state, angle, (short)pitch);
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

// FUNCTION: OMT.BIN:0x80060BE8
void func_80060BE8(BpMotionPlayer *player, int *position)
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

// FUNCTION: OMT.BIN:0x80060C34
void func_80060C34(BpMotionPlayer *player, int *position)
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

// FUNCTION: OMT.BIN:0x80060C80
void func_80060C80(BpMotionPlayer *player, int *position)
{
    BpCameraState *camera = (BpCameraState *)player->motion;

    camera->view.vpx = camera->position[0] - player->position[0];
    camera->view.vpy = camera->position[1] - player->position[1];
    camera->view.vpz = camera->position[2] - player->position[2];
    camera->view.vrx = position[0] - player->position[0];
    camera->view.vry = position[1] - player->position[1] - 150;
    camera->view.vrz = position[2] - player->position[2];
}

// FUNCTION: OMT.BIN:0x80060D04
void func_80060D04(BpMotionPlayer *player)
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

// FUNCTION: OMT.BIN:0x80060DA4
void func_80060DA4(BpPosePlayer *player)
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
    rotation = D_80091D58;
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

// FUNCTION: OMT.BIN:0x80061450
void func_80061450(BpPlayer *player)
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
        delta.vy = D_80091D90;
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (((BpMotionPlayer *)player)->vertical_speed > 0xA000)
            delta.vy = D_80091D88;
        else
            delta.vy = D_80091D8C;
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
            func_8006E5AC(&moved, &projected);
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

// FUNCTION: OMT.BIN:0x8006180C
void func_8006180C(OmtVelocityPlayer *player, int braking, int slow, int strong)
{
    int limit = player->speed_limit;
    OmtSpeedTuning *tuning = player->tuning;
    int limit_state = player->limit_state;
    int active = player->mode_active;
    int mode = player->mode;
    int percent = tuning->percent;
    int drag = 98;
    int x, speed;
    int scaled_x, scaled_z;

    if (slow != 0) {
        limit >>= 1;
    } else if (limit_state < 0 && braking == 0) {
        limit = limit * percent / 100;
    }
    x = player->velocity.vx >> 6;
    speed = x * x;
    x = player->velocity.vz >> 6;
    speed = SquareRoot12(speed + x * x);
    if (active != 0) {
        do {
            switch (mode) {
            case 3:
            case 4:
                limit = 0;
                x = 1;
                if (strong != 0)
                    x = 4;
                drag = player->drag * x / 100;
                break;
            default:
            case 0:
                if (speed < 0x3983)
                    break;
            case 1:
            case 2:
                limit = 0;
                drag = player->drag / 100;
                break;
            }
        } while (0);
    }
    if (limit <= speed || braking != 0) {
        if (speed - limit >= 0x5C1) {
            player->acceleration.vx = 0;
            player->acceleration.vz = 0;
            if (slow != 0)
                do {
                    limit = speed - drag * 8;
                } while (0);
            else
                do {
                    limit = speed - drag;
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

// FUNCTION: OMT.BIN:0x80061A7C
int func_80061A7C(BpMotionPlayer *player, int limit, int divisor)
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

// FUNCTION: OMT.BIN:0x80061C30
unsigned int func_80061C30(BpMotionPlayer *player)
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
    first = (short)func_8006EC14(surface, heading);
    second = (short)func_8006EC14(surface,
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

// FUNCTION: OMT.BIN:0x80061D98
void func_80061D98(BpMotionPlayer *player, int alternate)
{
    int acceleration;

    if (alternate != 0)
        acceleration = -D_80091D98;
    else
        acceleration = -D_80091D94;
    acceleration *= **(int **)((unsigned char *)player + 0xC30) >> 6;
    *(int *)((unsigned char *)player + 0x48D4) += acceleration / 64;
}

// FUNCTION: OMT.BIN:0x80061DFC
void func_80061DFC(BpMotionPlayer *player, int direction)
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
    func_80090100(&velocity, &velocity);
    *(int *)((unsigned char *)player + 0x48D0) += velocity.vx * 0x3840;
    *(int *)((unsigned char *)player + 0x48D4) += velocity.vy * 0x3840;
    *(int *)((unsigned char *)player + 0x48D8) += velocity.vz * 0x3840;
}

// FUNCTION: OMT.BIN:0x80061F90
void func_80061F90(BpMotionPlayer *player, int direction)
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
    func_80090100(&velocity, &velocity);
    *(int *)((unsigned char *)player + 0x48D0) += velocity.vx * 0x3840;
    *(int *)((unsigned char *)player + 0x48D4) += velocity.vy * 0x3840;
    *(int *)((unsigned char *)player + 0x48D8) += velocity.vz * 0x3840;
}

// FUNCTION: OMT.BIN:0x80062548
void func_80062548(short *settings, int kind, int mode, int fourth)
{
    OmtPlayerResources **base;
    OmtPlayerResources **resource;
    int enabled;
    int course;
    short flag;
    short second_flag;
    int extra;
    int index;
    unsigned char initial;

    enabled = -(D_80010CE4[settings[0]] != 0);
    course = settings[10];
    extra = -1;
    if (mode == 0) {
        flag = -(D_8009BF70[0] != 0);
    } else {
        flag = -1;
    }
    second_flag = -(D_8009BF70[1] != 0);
    func_80062EAC(course);
    func_80062EF4(course);
    func_80090BF4(D_8009BEF8, D_8009BEF8 + 4, D_8009BEF8 + 8);
    switch (kind) {
    case 2: case 3: case 4: case 5: case 7: case 8: case 9:
        base = &D_8009BD38;
        index = 0;
        initial = 'U';
        resource = base;
        for (; index < 1; index++, resource++) {
            if (index == 0) {
                func_80073734(*base, settings, 0);
                (*base)->unknown_0000[0xcbc] = initial;
                (*base)->unknown_0000[0xcbd] = 'S';
                (*base)->unknown_0000[0xcbe] = 'E';
                (*base)->unknown_0000[0xcbf] = 'R';
            } else {
                func_80073734((*resource), settings + 5, 0);
                (*resource)->unknown_0000[0xcbc] = 'C';
                (*resource)->unknown_0000[0xcbd] = 'P';
                (*resource)->unknown_0000[0xcbe] = initial;
                (*resource)->unknown_0000[0xcbf] = ' ';
            }
        }
        break;
    case 6:
        extra = 0;
        break;
    }
    func_8006F5E4();
    func_8005AF44(course, enabled, flag, fourth, extra);
    func_80064C3C(mode);
    func_80069788(second_flag);
    func_80072BB0();
    func_8007368C(course);
    func_800743C8();
    *(short *)&D_8009BD3C = 0;
    func_8007F18C(0);
    if (course < 5) {
      if (course > 2 && D_8009AD50 != 0) {
        func_8007F304(D_8009AD50, course, (short)D_80093E80, (short)D_80093EEC);
        D_80093E80 = 1;
    }
    }
    func_8007E30C((short)D_80093EEC);
    if (mode != 0) {
        index = 1;
        if (D_80093EEC == -1) {
            index = -1;
        }
    } else {
        index = 0;
    }
    func_8007FAC4(index);
    func_800166A4();
    func_80016804();
}

// FUNCTION: OMT.BIN:0x80062DFC
int func_80062DFC(void)
{
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = D_8009ACD4->object_count;
    coordinate_count = D_8009ACD8->coordinate_count;
    D_8009BD34 = func_8001F1A0(object_count * sizeof(GsDOBJ2));
    if (D_8009BD34 == 0)
        return 0;
    D_8009BF38 = func_8001F1A0(coordinate_count * sizeof(GsCOORDINATE2));
    return -(D_8009BF38 != 0);
}

// FUNCTION: OMT.BIN:0x80062E74
void func_80062E74(void)
{
    func_8001F378(D_8009BD34);
    func_8001F378(D_8009BF38);
}

// FUNCTION: OMT.BIN:0x80062EAC
void func_80062EAC(int mode)
{
    char *record_path = D_80091E0C;

    D_8009BD14 = 0;
    D_8009BF60 = 0;
    D_8009BF68 = 0;
    D_8009BFC0 = 0;
    D_8009BF58 = 0;
    D_8009BF5C = 0;
    D_8009BF3C = record_path;
}

// FUNCTION: OMT.BIN:0x80062EF4
void func_80062EF4(int course)
{
    GsFOGPARAM fog;
    BpLightingTable table;
    BpLightColor *colors;
    int offset;

    table = D_80091E2C;

    ((GsF_LIGHT *)D_8009BEF8)[0].vx = 0;
    ((GsF_LIGHT *)D_8009BEF8)[0].vy = 1;
    ((GsF_LIGHT *)D_8009BEF8)[0].vz = -1;
    offset = course * sizeof(table.colors[0]);
    colors = (BpLightColor *)((unsigned char *)&table + offset);
    ((GsF_LIGHT *)D_8009BEF8)[0].r = colors[0].r;
    ((GsF_LIGHT *)D_8009BEF8)[0].g = colors[0].g;
    ((GsF_LIGHT *)D_8009BEF8)[0].b = colors[0].b;
    GsSetFlatLight(0, &((GsF_LIGHT *)D_8009BEF8)[0]);

    ((GsF_LIGHT *)D_8009BEF8)[1].vx = -2;
    ((GsF_LIGHT *)D_8009BEF8)[1].vy = 1;
    ((GsF_LIGHT *)D_8009BEF8)[1].vz = 1;
    ((GsF_LIGHT *)D_8009BEF8)[1].r = colors[1].r;
    ((GsF_LIGHT *)D_8009BEF8)[1].g = colors[1].g;
    ((GsF_LIGHT *)D_8009BEF8)[1].b = colors[1].b;
    GsSetFlatLight(1, &((GsF_LIGHT *)D_8009BEF8)[1]);

    ((GsF_LIGHT *)D_8009BEF8)[2].vx = 1;
    ((GsF_LIGHT *)D_8009BEF8)[2].vy = 1;
    ((GsF_LIGHT *)D_8009BEF8)[2].vz = 1;
    ((GsF_LIGHT *)D_8009BEF8)[2].r = colors[2].r;
    ((GsF_LIGHT *)D_8009BEF8)[2].g = colors[2].g;
    ((GsF_LIGHT *)D_8009BEF8)[2].b = colors[2].b;
    GsSetFlatLight(2, &((GsF_LIGHT *)D_8009BEF8)[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        D_8009C120 = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        D_8009C120 = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: OMT.BIN:0x8006313C
void func_8006313C(GsOT *ot, GsOT_TAG *tags, unsigned long length)
{
    ot->org = tags;
    ot->length = length;
    ot->tag = tags + (1UL << length) - 1;
    ot->offset = 0;
    ot->point = 0;
}

// FUNCTION: OMT.BIN:0x80063164
void func_80063164(OmtPlayerResources *player)
{
    OmtCameraState *camera = *(OmtCameraState **)((unsigned char *)player + 0x6D8);

    D_8009C118 = 0;
    GsInitCoordinate2(0, &camera->coordinate);
    func_8005FB18(player, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: OMT.BIN:0x800631BC
void func_800631BC(BpModelHeader *data, BpRenderEntry *entries, int count)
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
        GsInitCoordinate2(0, &D_8009BF38[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)D_8009BF38);
        coordinate->coord.t[0] = scratch.entry->position[0];
        coordinate->coord.t[1] = entry->position[1];
        coordinate->coord.t[2] = entry->position[2];
        coordinate->flg = 0;
        entry->data_18 += (unsigned int)entry;
        entry->data_1c += (unsigned int)entry;
    }
    do { mapping = (unsigned long *)&data->unknown_04; } while (0);
    GsMapModelingData(mapping);
    model = 0;
    model_count = data->object_count;
    tmd = (BpModelObject *)(data + 1);
    for (; model < model_count; model++) {
        GsLinkObject4((unsigned long)(tmd + model), &D_8009BD34[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &D_8009BD34[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &D_8009BD34[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &D_8009BD34[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &D_8009BD34[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &D_8009BD34[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &D_8009BD34[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &D_8009BF38[model];
                object->attribute = 0;
            }
        }
    }
    if (D_80093EEC == -1) {
        func_8006B218(D_8009BF7C[10], -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        func_800736D8();
        func_8007E8BC(D_8009ACD0);
        for (; i < count; entry++, i++) {
            coordinate = &D_8009BF38[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        func_8006B218(D_8009BF7C[10], 0);
    }
}

// FUNCTION: OMT.BIN:0x800634E8
void func_800634E8(BpStartPlayer *player, int course, int side)
{
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = D_80091F04;
    z_offsets = D_80091FC4;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_80093EEC == -1)
        x = -x;

    func_800689AC(player, 1, x, 0, z);
    player->initial_surface = player->surface;
}

// FUNCTION: OMT.BIN:0x8006364C
void func_8006364C(BpRider *rider, int player, int character, int tuning, int option,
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

    course_values = D_80092084;
    base_values = D_800920A4;
    course_flags = D_80092324;
    course_scales = D_80092464;

    course = ((BpSelectionView *)D_8009BF7C)->course;
    rider_tuning = &rider->tuning;
    setup = func_8001F1A0(sizeof(*setup));

    if (character >= 0) {
        alternate = 0;
    } else {
        alternate = -character;
        character = ~character;
    }

    course_flag = course_flags.values[D_80093EF0][course][character];
    base_value = base_values.values[D_80093EF0][course][character];

    rider->unknown_66 = -1;
    rider->active = 1;
    rider->flags = 0xFF;
    rider->profile = &D_80093E00[character];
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
    func_80064C44(rider_tuning, 0);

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
    func_80064324(setup, 0, alternate != 0, -(character == 6));

    rider->values = setup->values;
    rider->word_7c = setup->word_0c;
    rider->value = setup->value;
    rider->link = setup->link;
    func_8001F378(setup);
}

// FUNCTION: OMT.BIN:0x80063A58
void func_80063A58(BpPlayer *player, int reverse)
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

// FUNCTION: OMT.BIN:0x80063B94
void func_80063B94(OmtPlayerResources *player, void *motion_data, int reverse,
                   int record_count, int side, int player_value)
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

    course = ((BpSelectionView *)D_8009BF7C)->course;
    x_offsets = D_80091F04;
    z_offsets = D_80091FC4;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_80093EEC == -1)
        x = -x;
    func_800689AC((BpStartPlayer *)state, 1, x, 0, z);
    state->player.surfaces[1] = state->player.surfaces[0];

    state->coords.body_coordinate.coord.t[0] = 0;
    state->coords.body_coordinate.coord.t[1] = 0;
    state->coords.body_coordinate.coord.t[2] = 0;
    state->coords.body_coordinate.flg = 0;
    motion = motion_data;
    state->player.motion = &motion->start;
    D_8009C118 = 0;
    GsInitCoordinate2(0, &motion->camera.coordinate);
    func_8005FB18((OmtPlayerResources *)state, 0);
    GsSetRefView2(&motion->camera.view);
    func_8005F98C(&motion->start.state.motion, 0, 0, 0, 0, 0);
    motion->view.unknown_06 = 0;
    motion->view.timer = -1;
    motion->view.unknown_02 = motion->view.state;
    motion->view.previous_state = motion->view.state;

    surface_index = state->player.surfaces[0].surface;
    value_0732 = D_8009BF50;
    do {
        motion->start.x = 0;
        motion->start.y = 0;
        motion->start.z = 0;
        motion->start.state.saved_height = surface_index;
    } while (0);
    state->player.value_72c = 0;
    value_0730 = D_8009BF40;
    state->player.tuning_mode = 0;
    state->defaults.value_0732 = value_0732;
    state->player.tuning.index = 0;
    state->player.tuning.word_44 = 0;
    state->player.tuning.word_48 = 0;
    state->defaults.value_0730 = value_0730;
    state->player.tuning_mode = func_80064C44(&state->player.tuning, state->player.value_72c);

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
        state->defaults.model = &D_8009ACF0;
        GsInitCoordinate2(0, &D_8009AD00);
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
    state->defaults.value_0880 = record_count;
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
    state->defaults.moves[0].masks[0] = D_80099956;

    state->defaults.moves[1].timeout = 15;
    state->defaults.moves[1].step_count = 2;
    state->defaults.moves[1].id = 24;
    state->defaults.moves[1].masks[0] = D_80099956;
    state->defaults.moves[1].masks[1] = D_80099958;

    state->defaults.moves[2].timeout = 15;
    state->defaults.moves[2].step_count = 2;
    state->defaults.moves[2].id = 25;
    state->defaults.moves[2].masks[0] = D_8009993C;
    state->defaults.moves[2].masks[1] = D_80099952;

    state->defaults.moves[3].timeout = 15;
    state->defaults.moves[3].step_count = 2;
    state->defaults.moves[3].id = 26;
    state->defaults.moves[3].masks[0] = D_8009993C;
    state->defaults.moves[3].masks[1] = D_80099954;

    state->defaults.moves[4].timeout = 15;
    state->defaults.moves[4].step_count = 2;
    state->defaults.moves[4].id = 28;
    state->defaults.moves[4].masks[0] = D_8009993E;
    state->defaults.moves[4].masks[1] = D_80099952;

    state->defaults.moves[5].timeout = 15;
    state->defaults.moves[5].step_count = 2;
    state->defaults.moves[5].id = 29;
    state->defaults.moves[5].masks[0] = D_8009993E;
    state->defaults.moves[5].masks[1] = D_80099954;

    state->defaults.moves[6].timeout = 15;
    state->defaults.moves[6].step_count = 2;
    state->defaults.moves[6].id = 27;
    state->defaults.moves[6].masks[0] = D_8009993E;
    state->defaults.moves[6].masks[1] = D_80099958;

    state->defaults.moves[7].timeout = 15;
    state->defaults.moves[7].step_count = 3;
    state->defaults.moves[7].id = 30;
    state->defaults.moves[7].masks[0] = D_8009993C;
    state->defaults.moves[7].masks[1] = D_80099952;
    state->defaults.moves[7].masks[2] = D_80099958;

    state->defaults.moves[8].timeout = 15;
    state->defaults.moves[8].step_count = 3;
    state->defaults.moves[8].id = 31;
    state->defaults.moves[8].masks[0] = D_8009993C;
    state->defaults.moves[8].masks[1] = D_80099954;
    state->defaults.moves[8].masks[2] = D_80099958;

    state->defaults.moves[9].timeout = 15;
    state->defaults.moves[9].step_count = 3;
    state->defaults.moves[9].id = 32;
    state->defaults.moves[9].masks[0] = D_8009993E;
    state->defaults.moves[9].masks[1] = D_80099952;
    state->defaults.moves[9].masks[2] = D_80099956;

    state->defaults.moves[10].timeout = 15;
    state->defaults.moves[10].step_count = 3;
    state->defaults.moves[10].id = 33;
    state->defaults.moves[10].masks[0] = D_8009993E;
    state->defaults.moves[10].masks[1] = D_80099952;
    state->defaults.moves[10].masks[2] = D_80099958;

    state->defaults.moves[11].timeout = 15;
    state->defaults.moves[11].step_count = 3;
    state->defaults.moves[11].id = 34;
    state->defaults.moves[11].masks[0] = D_8009993C;
    state->defaults.moves[11].masks[1] = D_8009993C;
    state->defaults.moves[11].masks[2] = D_80099952;

    state->defaults.moves[12].timeout = 15;
    state->defaults.moves[12].step_count = 3;
    state->defaults.moves[12].id = 35;
    state->defaults.moves[12].masks[0] = D_8009993E;
    state->defaults.moves[12].masks[1] = D_8009993E;
    state->defaults.moves[12].masks[2] = D_80099954;

    state->player.profile = D_80093E00;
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
    func_80063A58((BpPlayer *)state, reverse);
}

// FUNCTION: OMT.BIN:0x80064324
void func_80064324(BpSetupState *first, void *second, int player, int special)
{
    unsigned int coordinate = 0;
    int start;
    int end;
    int *order;
    int i;
    OmtSetupRecord **source;

    switch (player) {
    case 0:
        coordinate = D_8009ACE0;
        break;
    case 1:
        coordinate = D_8009ACE8;
        break;
    }
    start = 0;
    if (special == 0) {
        order = D_80093DB4;
        start = -120;
        end = 120;
        source = D_8009ACC8;
        for (i = 1; i < 101; i++) {
            ((OmtSetupWork *)first)->records[i] = source[i];
        }
    } else {
        order = D_80093DE4;
        end = 100;
        for (i = 1; i < 101; i++) {
            ((OmtSetupWork *)first)->records[i] = D_8009ACCC[D_80093E84[i]];
        }
    }
    ((OmtSetupWork *)first)->selected = -1;
    ((OmtSetupWork *)first)->previous = -1;
    ((OmtSetupWork *)first)->active = 1;
    ((OmtSetupWork *)first)->word_0c = coordinate;
    ((OmtSetupWork *)first)->order = order;
    ((OmtSetupWork *)first)->progress = 0;
    func_80090B28(first, ((OmtSetupWork *)first)->inputs.first, ((OmtSetupWork *)first)->inputs.second,
                   ((OmtSetupWork *)first)->inputs.third, 32, ((OmtSetupWork *)first)->word_0c);
    for (i = 1; i < 101; i++) {
        ((OmtSetupWork *)first)->counts[i] = ((OmtSetupWork *)first)->records[i]->count;
        ((OmtSetupWork *)first)->data[i] = ((OmtSetupWork *)first)->records[i]->next->data;
        ((OmtSetupWork *)first)->records[i] = (OmtSetupRecord *)((unsigned char *)((OmtSetupWork *)first)->records[i] + 8);
    }
    func_800644D4(first, second, 1, start, end);
}

// FUNCTION: OMT.BIN:0x800644D4
void func_800644D4(void *state, void *parent, int animation, int offset, int extent)
{
    int i = 0;
    BpAnimationFrame *frame = *(animation + ((BpAnimationState *)state)->animations)->frames;
    int count = *(animation + ((BpAnimationState *)state)->frame_counts);
    unsigned int start = *(animation + ((BpAnimationState *)state)->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (i < count) {
        do {
            frame = func_80090C9C(i + start, frame, state, ((BpAnimationState *)state)->coordinate_indices,
                                  ((BpAnimationState *)state)->pmd, 0);
            i++;
        } while (i < count);
    }

    coordinate = func_8006459C(state, parent, offset, extent);
    ((BpAnimationPlayback *)state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: OMT.BIN:0x8006459C
GsCOORDINATE2 *func_8006459C(BpAnimationState *state, GsCOORDINATE2 *parent,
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
            previous_flags = D_8009BD14;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            D_8009BD14 = flags;
            goto done;
        }
    }

    flags = D_8009BD14;
    root = 0;
    flags |= 2;
    D_8009BD14 = flags;
done:
    return root;
}

// FUNCTION: OMT.BIN:0x800646B0
void func_800646B0(int flip_first, int flip_second)
{
    RECT first_image = D_80092478;
    RECT second_image = D_80092480;
    RECT first_detail = D_80092488;
    RECT second_detail = D_80092490;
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

// FUNCTION: OMT.BIN:0x80064888
void func_80064888(void)
{
    OmtSelectionSounds sounds;
    OmtSoundTable extra_sounds;

    sounds = D_80092498;
    extra_sounds = D_800924A8;
    func_80064998(0x3D, sounds.values[*D_8009BF7C]);
    func_80016804();
}

// FUNCTION: OMT.BIN:0x80064998
void func_80064998(int first_bank, int second_bank)
{
    func_80015FC8();
    VSync(3);
    func_80016010(first_bank, second_bank, -1);
    while (func_80016220() != 0) {
        VSync(0);
    }
}

// FUNCTION: OMT.BIN:0x80064A04
void func_80064A04(BpAnimationPlayback *playback, int animation, int mode, int end_frame)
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
                        frame = func_80090C9C(index + start, frame, &playback->animation,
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
                func_80091718(index + start, frame, &playback->animation,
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

// FUNCTION: OMT.BIN:0x80064C3C
void func_80064C3C(int mode)
{
    return;
}

// FUNCTION: OMT.BIN:0x80064C44
int func_80064C44(BpRiderTuning *tuning, int mode)
{
    register int index = tuning->index;
    register int fixed_a = 0xc94e;
    register int fixed_b = 0x7308;
    register int handling;
    register int speed;
    register int kind;

    switch (mode) {
    case 1:
        handling = (&D_80093FE9)[index * 10];
        ((int *)tuning)[15] = ((&D_80093FEC)[index * 10] * 0x1000) / 360;
        speed = (((&D_80093FE6)[index * 10] * 0xa000) / 36) * 11 / 17;
        kind = 1;
        break;
    case 2:
    case 3:
        handling = (&D_80093FE8)[index * 10];
        ((int *)tuning)[15] = ((&D_80093FEB)[index * 10] * 0x1000) / 360;
        speed = (((&D_80093FE5)[index * 10] * 0xa000) / 36) * 11 / 17;
        kind = 2;
        break;
    case 0:
    default:
        handling = (&D_80093FE7)[index * 10];
        ((int *)tuning)[15] = ((&D_80093FEA)[index * 10] * 0x1000) / 360;
        speed = (((&D_80093FE4)[index * 10] * 0xa000) / 36) * 11 / 17;
        kind = 0;
    }
    ((int *)tuning)[9] = fixed_a;
    ((int *)tuning)[10] = fixed_b;
    ((int *)tuning)[12] = 0x10000;
    ((int *)tuning)[14] = 4;
    ((int *)tuning)[11] = ((handling + 4) * 0xf000) / 0x4f1a0;
    ((int *)tuning)[8] = speed = speed * 110 / 100;
    ((int *)tuning)[13] = (handling * 0x19000) / 0x4f1a0;
    ((int *)tuning)[4] = speed / 2;
    ((int *)tuning)[1] = speed / 12;
    ((int *)tuning)[2] = speed / 6;
    ((int *)tuning)[3] = speed / 3;
    ((int *)tuning)[5] = speed * 2 / 3;
    ((int *)tuning)[6] = speed * 5 / 6;
    ((int *)tuning)[7] = speed * 11 / 12;
    ((int *)tuning)[16] = (signed char)(&D_80093FED)[index * 10];
    ((int *)tuning)[19] = kind;
    return mode;
}

// FUNCTION: OMT.BIN:0x80064FF8
void func_80064FF8(OmtImpactPlayer *base, int first, int second)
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

  /* Save the two frames of input and the angles carried over while airborne. */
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
  func_80090228(&((OmtUpdatePlayer *)base)->rotation);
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
  move_id = ((int (*)(BpMovePlayer *, int))func_80069168)
      ((BpMovePlayer *)player,
       player->selections[move_slot].fallback);
  flags->reverse = -(unsigned short)(player->reverse != player->initial_reverse);
  if (((input & D_80099948) == 0) && (1U < (unsigned short)player->jump_state - 1U)) {
    if (*airborne == 0) {
      if (input & D_8009993C) {
        if (player->direction_frames >= 0) {
          player->direction_frames += 1;
        } else {
          player->direction_frames = 1;
        }
      } else if (input & D_8009993E) {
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
     ((input & D_80099946) == 0)) {
    player->jump_state = 3;
    player->jump_started = 0;
  }
  switch (player->jump_state) {
  case 2:
    if (control->jump_time != 0) {
      if (input & D_80099946) {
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
        func_80061F90((BpMotionPlayer *)player, 0);
        func_80061F90((BpMotionPlayer *)player, 0);
      }
      if (player->jump_started == 0) {
        func_80061D98((BpMotionPlayer *)player, 0);
        player->jump_started = -1;
        if (player_mode <= 0) {
          func_80016860(3, volume);
        }
      }
      *airborne = 2;
      if ((control->spin_input != 0) ||
         (control->roll_input != 0)) {
        work = D_80093FDC[rand() % 3];
        if ((player_mode == 0) && (volume != 0)) {
          func_80068C64(work, (unsigned int)character);
        }
      }
    }
    break;
  case 4:
    if (((short)action_work == 0) && (speed < 0x8fc9)) {
      func_80061F90((BpMotionPlayer *)player, 0);
      func_80061F90((BpMotionPlayer *)player, 0);
    }
    func_80061D98((BpMotionPlayer *)player, 1);
    *airborne = 1;
    player->jump_state = 0;
    if (player_mode <= 0) {
      func_80016860(3, volume);
    }
    break;
  }

  /* Update motion before accumulating held inputs for a jump. */
  func_80061450((BpPlayer *)player);
  /* Start with reverse braking disabled. The unsigned comparison treats
     either sign of the rider adjustment as enabled. */
  work = 0;
  if ((unsigned int)((BpRiderTuningValues *)tuning)->word_40 > work) {
    work = -(unsigned int)(flags->reverse != 0);
  }
  /* The speed update also receives both forwarded stack arguments. */
  ((void (*)(OmtVelocityPlayer *, int, int, unsigned int, int, int))func_8006180C)(
      (OmtVelocityPlayer *)player, *airborne, work, (input ^ previous_input) & D_80099946, first, second);
  if ((*airborne == 0) && ((action_work = player->course_state) == 3)) {
    int course_angle;
    work = player->course_offset;
    work = work * 4096 / 360;
    course_angle = work;
    if (work < 0) {
      course_angle = -work;
    }
    if (course_angle > 0x355) {
      func_80061DFC((BpMotionPlayer *)player, 0);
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
  func_8006B42C((BpPlayer *)player);
  func_800693D8((OmtInputPlayer *)player, 0);
  if ((player->jump_state == 2) && ((input & D_80099946) != 0)) {
    if ((input & D_80099942) && (previous_input & D_80099942)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input++;
      }
    } else if (0 < control->spin_input) {
      control->spin_input = 0;
    }
    if ((input & D_80099940) && (previous_input & D_80099940)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input--;
      }
    } else if (control->spin_input < 0) {
      control->spin_input = 0;
    }
    if ((input & D_8009993C) && (previous_input & D_8009993C)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input++;
      }
    } else if (0 < control->roll_input) {
      control->roll_input = 0;
    }
    if ((input & D_8009993E) && (previous_input & D_8009993E)) {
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
      if (input & D_80099948) {
        work = func_80061A7C((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34,
                                ((BpRiderTuningValues *)tuning)->word_38);
        if (player->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      } else {
        work = func_80061A7C((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c,
                                ((BpRiderTuningValues *)tuning)->word_30);
        if (player->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      }
    }
  } else {
    if (input & D_80099948) {
      if (turn_frames > 0) {
        if (input & D_80099942) {
          end_frame = 6;
        }
      } else if (turn_frames < 0 && (input & D_80099940)) {
        end_frame = 6;
      }
      turn_frames = 0;
      if (player->steering >= 0 && (input & D_80099942) &&
          !(previous_input & D_80099940)) {
        if (brake_frames > 0) {
          turn = brake_frames * D_800924CC;
          turn = turn > 0x71 ? 0x71 : turn;
        }
        brake_frames++;
      } else if (brake_frames > 0) {
        brake_frames = 0;
      }
      if (player->steering <= 0 && (input & D_80099940) &&
          !(previous_input & D_80099942)) {
        if (brake_frames < 0) {
          turn = brake_frames * D_800924CC;
          turn = turn < -0x71 ? -0x71 : turn;
        }
        brake_frames--;
      } else if (brake_frames < 0) {
        brake_frames = 0;
      }
    } else {
      if (brake_frames > 0) {
        if (input & D_80099942) {
          end_frame = 6;
        }
      } else if (brake_frames < 0 && (input & D_80099940)) {
        end_frame = 6;
      }
      brake_frames = 0;
      if (player->steering >= 0 && (input & D_80099942) &&
          !(previous_input & D_80099940)) {
        if (turn_frames > 0) {
          turn = turn_frames * D_800924C8;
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
      if (player->steering <= 0 && (input & D_80099940) &&
          !(previous_input & D_80099942)) {
        if (turn_frames < 0) {
          turn = turn_frames * D_800924C8;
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
      if (input & D_80099948) {
        func_80061A7C((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34, ((BpRiderTuningValues *)tuning)->word_38);
      } else {
        func_80061A7C((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c, ((BpRiderTuningValues *)tuning)->word_30);
      }
    }

  }
  work = player->steering;
  if ((input & D_80099940) && work <= 0) {
    work--;
  } else if ((input & D_80099942) && work >= 0) {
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
       (((input ^ previous_input) & input & (unsigned int)D_80099946) != 0)) {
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
        work = abs(roll_step);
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
      score->total = func_80068CE0((BpScorePlayer *)player, score);
      if (player->record_pending != 0) {
        action_work = -1;
        if (control->action_time != 0) {
          control_effects->word_14 = -1;
        } else if (score->move_bonus[0] || score->rotation_bonus[0] ||
                   score->rotation_bonus[1]) {
          /* These tier boundaries follow the related BP scoring path.
             OMT disables the sound for all tiers, so the original cutoffs
             cannot be distinguished from this image alone. */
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
        if (action_work >= 0 && player_mode == 0 && volume != 0) {
          func_80068C20(action_work);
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
      tuning_mode = func_80064C44(tuning, player->start_mode);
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
        work = abs(work);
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
        work = abs(work);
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
          func_80068C64(42, character);
        }
        break;
      case 2:
        animation = 11;
        if (player_mode == 0 && volume != 0 && previous_animation == 11 && playback->animation.word_4e4 == 20) {
          func_80068C64(42, character);
        }
        break;
      case 3:
      case 4:
        if (*airborne == 0 && control->action_time == 1) {
          animation = 15;
          if (player_mode == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
            func_80068C64(45, character);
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
        if (((input ^ previous_input) & input & D_80099940) != 0) {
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
        if (((input ^ previous_input) & input & D_80099942) != 0) {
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
            func_80068C64(work, (unsigned int)character);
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
            for (alias_index = 0; D_80093F58[alias_index].id != 0; alias_index++) {
              if (D_80093F58[alias_index].alias == move_id) {
                if (D_80093F58[alias_index].id == work) {
                  player->selections[move_slot].override = move_id;
                  action_work = -1;
                  if (player_mode == 0 && volume != 0) {
                    func_80068C64(rand() % 2 + 40, character);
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
                func_80068C64(rand() % 3 + 37, character);
              }
            } else if (player->selections[1].override == 0) {
              work = player->selections[1].fallback;
              for (alias_index = 0; D_80093F58[alias_index].id != 0; alias_index++) {
                if (D_80093F58[alias_index].alias == move_id) {
                  if (D_80093F58[alias_index].id == work) {
                    player->selections[1].override = move_id;
                    if (player_mode == 0 && volume != 0) {
                      func_80068C64(rand() % 2 + 40, character);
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
        if (((input ^ previous_input) & input & D_80099956) && player->course_input != 4) {
          player->course_input = 1;
        }
        if (((input ^ previous_input) & input & D_80099952) && player->course_input != 3) {
          player->course_input = 2;
        }
        break;
      case 1:
        if ((input ^ previous_input) & input & D_80099952) {
          player->course_input = 3;
        }
        break;
      case 2:
      default:
        if ((input ^ previous_input) & input & D_80099956) {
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
      func_80068C64(work, (unsigned int)character);
    }
    func_80068C20(action_work);
  }
  if ((unsigned int)animation < 2) animation = 2;

  /* The high and low halfwords carry the two body angles. */
  angles = func_80061C30((BpMotionPlayer *)player);
  body_pitch = (int)angles >> 0x10;
  action_work = (int)(short)angles;
  if ((*airborne == 0) && (player->course_state == 3)) {
    work = 0;
    if (((input ^ previous_input) & input & (unsigned int)D_80099956) != 0) {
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
        func_80064A04(playback, 0x16, 1, playback->animation.frame_counts[22]);
        playback_mode = 3;
        stance_state = 4;
        playback->animation.word_4e0 = 22;
      }
      player->course_input = stance_state;
      player->course_state = 1;
    }
    if (((input ^ previous_input) & input & (unsigned int)D_80099952) != 0) {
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
        func_80064A04(playback, 0x40, 1, playback->animation.frame_counts[64]);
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
    func_80069754((BpMotionPlayer *)player);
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
    if ((input & (player->course_offset < 0 ? D_80099942 : D_80099940)) ||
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
  func_80064A04(playback, animation, playback_mode, end_frame);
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
  func_80068814((BpPlayerCoordinates *)player);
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
    } else if (((previous_input ^ input) & previous_input & (unsigned int)D_80099946) != 0) {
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
  if (((input & D_80099950) != 0) && ((input & D_8009995A) != 0)) {
    D_8009BD14 = 0;
    D_8009BF60 = 0;
    D_8009BFC0 = 0;
  }
  func_8005FDB0(player->motion, position);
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
  func_80078A6C(player->effects, position[0] - previous_position[0],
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

// FUNCTION: OMT.BIN:0x80068688
void func_80068688(BpSamplePlayer *player, BpPlayerSample *sample)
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

// FUNCTION: OMT.BIN:0x80068700
int func_80068700(BpSamplePlayer *player, BpPlayerSample *sample)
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
        func_800689AC(&player->start, sample->secondary_pitch, sample->dx, 0, sample->dz);
        player->body_rotation.vx = sample->pitch;
        player->body_rotation.vy = sample->heading;
        player->body_rotation.vz = 0;
        player->secondary_pitch = 0;
        player->playback.animation.word_4e0 = sample->animation;
        player->start.surface.mode = 0;
    }
    return -1;
}

// FUNCTION: OMT.BIN:0x80068814
void func_80068814(BpPlayerCoordinates *player)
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

// FUNCTION: OMT.BIN:0x800689AC
int func_800689AC(BpStartPlayer *player, int start, short x, short y, short z)
{
    BpSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    BpSurfaceState *surface;
    BpStartLocation *location;
    BpRenderEntry *entry;
    int result;
    int height;

    entry = &D_8009BD18[start];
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
    height = func_8006E4B8(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        player->surface.surface = surface->surface;
        location = (BpStartLocation *)player->unknown_00;
        location->entry = &D_8009BD18[surface->surface];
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

// FUNCTION: OMT.BIN:0x80068BC0
int func_80068BC0(unsigned long voice_bit)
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

// FUNCTION: OMT.BIN:0x80068C20
int func_80068C20(int sample_index)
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

// FUNCTION: OMT.BIN:0x80068C64
void func_80068C64(int sample_index, int mode)
{
    if (sample_index < 0) {
        return;
    }
    if (mode == 5) {
        if (sample_index < 0x2a) {
            if (sample_index < 0x25) {
                sample_index = 0x22;
            } else {
                sample_index = 0x21;
            }
            goto play;
        }
    } else {
        if (mode != 6) {
            goto play;
        }
        if (sample_index < 0x2a) {
            if (sample_index >= 0x25) {
                sample_index = 0x21;
            } else {
                sample_index = 0x22;
            }
            goto play;
        }
    }
    sample_index = 0x22;
play:
    func_80016A24(0x10000, sample_index);
}

// FUNCTION: OMT.BIN:0x80068CE0
int func_80068CE0(BpScorePlayer *player, BpScore *score)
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
        score->heading_bonus = *(unsigned short *)((unsigned long)D_80093F48 +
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
            value = *(int *)((unsigned long)D_80093EF4 + result * sizeof(int));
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
    score->height_bonus = D_80093F28[value];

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
        func_80069080(score);
    }
    return func_80069110(score);
}

// FUNCTION: OMT.BIN:0x80069080
void func_80069080(BpScore *score)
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

// FUNCTION: OMT.BIN:0x80069110
int func_80069110(BpScore *score)
{
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: OMT.BIN:0x80069168
int func_80069168(BpMovePlayer *player)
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
                        if (result == D_80093F58[alias].id) {
                            allowed[value++] = D_80093F58[alias].alias;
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
                    direction_mask = D_80099956 | D_80099958 | D_80099952 | D_80099954;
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

// FUNCTION: OMT.BIN:0x800693D8
void func_800693D8(OmtInputPlayer *player, unsigned int side)
{
    BpResetEntry *first_y = &player->entries[0][0];
    BpResetEntry *second_y = &player->entries[0][1];
    BpResetEntry *first_x = &player->entries[1][0];
    BpResetEntry *second_x = &player->entries[1][1];
    OmtInputMotion *motion = &player->motion;
    unsigned int buttons = player->buttons;
    unsigned int held;
    int x, y;
    int first, second;
    int original_first, original_second;

    if (player->airborne == 0) {
        held = buttons & ((unsigned int)D_80099946 << (side << 4));
    } else {
        held = 0;
    }
    {
        OmtInputResults result_y = {0, 0};
        OmtInputResults result_x = {0, 0};
        result_y.first = func_80069620(first_y, motion->y,
            buttons & ((unsigned int)D_80099942 << (side << 4)),
            buttons & ((unsigned int)D_80099940 << (side << 4)), held);
        result_x.first = func_80069620(first_x, motion->x,
            buttons & ((unsigned int)D_8009993C << (side << 4)),
            buttons & ((unsigned int)D_8009993E << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = func_80069620(second_y, y,
            buttons & ((unsigned int)D_80099942 << (side << 4)),
            buttons & ((unsigned int)D_80099940 << (side << 4)), held);
        result_x.second = func_80069620(second_x, x,
            buttons & ((unsigned int)D_8009993C << (side << 4)),
            buttons & ((unsigned int)D_8009993E << (side << 4)), held);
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

// FUNCTION: OMT.BIN:0x80069620
int func_80069620(BpResetEntry *entry, int amount, unsigned int positive_input,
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

// FUNCTION: OMT.BIN:0x80069754
void func_80069754(BpMotionPlayer *player)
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

// FUNCTION: OMT.BIN:0x80069788
void func_80069788(int mode)
{
    int texture_index = 4;
    int texture_stride;
    int u;

    if (mode != 0) {
        D_8009AD90 = -1;
    } else {
        D_8009AD90 = 0;
    }

    __builtin_memcpy(D_8009AD80, D_8009252C, sizeof(D_8009252C));
    D_8009BF44 = 0;
    D_8009AD80[4] = '"';

    SetPolyFT4(&D_8009AD58);
    D_8009AD58.r0 = 128;
    D_8009AD58.g0 = 128;
    D_8009AD58.b0 = 128;
    D_8009AD58.clut = GetClut(816, 464);
    D_8009AD58.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    D_8009AD58.v0 = 0;
    D_8009AD58.v1 = 0;
    D_8009AD58.v2 = 47;
    D_8009AD58.v3 = 47;
    u = texture_index * texture_stride;
    D_8009AD58.u0 = u;
    D_8009AD58.u1 = u + 47;
    D_8009AD58.u2 = u;
    D_8009AD58.u3 = u + 47;
}

// FUNCTION: OMT.BIN:0x800698CC
int func_800698CC(GsOT *ot, OmtPlayerResources *resource, int draw, int x, int y)
{
    BpDistancePlayer *player = (BpDistancePlayer *)resource;
    GsOT_TAG *tag = &ot->org[4];
    int distance;
    int value;
    int number_x = x + 88;
    int number_y = y + 80;

    distance = func_8008F108((short)(player->x - player->previous_x),
                             (short)(player->z - player->previous_z));
    value = (distance * 108000) / 170500;
    value = (value * 100) / 110;
    value = (value * 100) / 160;
    if (draw != 0) {
        func_800759B0(tag, value, number_x, number_y);
        func_80074B14(tag, x + 112, number_y);
    }
    return distance;
}

// FUNCTION: OMT.BIN:0x80069A20
void func_80069A20(GsOT *ot, unsigned int value, int first, int second)
{
    GsOT_TAG *tag = ot->org + 3;

    value /= 1000;
    second -= 104;
    if (value > 99) {
        value = 99;
    }
    func_800757F4(tag, value, first, second, 2);
}

// FUNCTION: OMT.BIN:0x80069A74
void func_80069A74(GsOT *ot, int different)
{
    if (D_80094070 != 0) {
        func_80075018(ot);
    }
    if (different == 0 && --D_80094074 == 0) {
        D_80094074 = 10;
        D_80094070 = -(D_80094070 == 0);
    }
}

// FUNCTION: OMT.BIN:0x80069AF4
int func_80069AF4(GsOT *ot, int move_left, int position, int x, int y)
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
    func_80074FC0(ot, position + x, y - 52);
    return position;
}

// FUNCTION: OMT.BIN:0x80069B5C
void func_80069B5C(GsOT *ot, OmtPlayerResources *player, unsigned int shift)
{
    SVECTOR v0, v1, v2, v3;
    long p, flag;
    BpSurfaceState *surface = &((OmtSurfaceMotionPlayer *)player)->surface;
    int *position = &surface->x;
    int selected = ((OmtSurfaceMotionPlayer *)player)->alternate_surface.word_18;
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
    v3 = D_80092538;
    PushMatrix();
    SetRotMatrix(&D_80058EE0);
    quad = (POLY_FT4 *)D_80058ACC;
    *quad = D_8009AD58;
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((OmtSurfaceMotionPlayer *)player)->alternate_surface.height;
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

// FUNCTION: OMT.BIN:0x8006A800
int func_8006A800(BpRunScore *score, char *text, int mode)
{
    int value;
    char number[16];

    text[0] = 0;
    if (mode == 0) {
        if (score->score.reverse &&
            (*(int *)score->score.rotations != 0 || score->score.move_index[0] >= 0)) {
            memcpy(text, D_800926E0, 10);
        }
        if (score->score.reverse_bonus) {
            strcat(text, D_800926EC);
        }
        if (score->score.rotations[1] != 0) {
            value = score->score.rotations[1] < 0;
            if (score->score.rotations[0] != 0) {
                value += 2;
                if (score->score.combined_flag != 0) {
                    value += 2;
                }
            }
            strcat(text, D_800940AC[value]);
        }
        value = score->score.rotations[0];
        if (value != 0) {
            if (value < 0) {
                value = -value;
            }
            sprintf(number, D_800926F8, value * 180);
            strcat(text, number);
        }
    } else {
        value = score->score.move_index[0];
        if (value >= 0) {
            strcpy(text, D_80094078[value]);
        }
        value = score->score.move_index[1];
        if (value >= 0) {
            strcat(text, D_800926FC);
            strcat(text, D_80094078[value]);
        }
    }
    value = strlen(text);
    while (value != 0) {
        if (text[value - 1] != ' ') {
            break;
        }
        text[value - 1] = 0;
        value--;
    }
    return value;
}

// FUNCTION: OMT.BIN:0x8006AA00
void func_8006AA00(GsOT *ot, void *data, int different)
{
    D_80058ACC = func_800794C4(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: OMT.BIN:0x8006AA3C
void func_8006AA3C(GsOT *ot, int value, int *state, int shift, int extra)
{
    D_8009C0C8 = extra - 1;
    D_80058ACC = func_8007B570(&ot->org[3], D_80058ACC, value, state, shift);
}

// FUNCTION: OMT.BIN:0x8006AA94
void func_8006AA94(GsOT *ot, void *data, int different)
{
    D_80058ACC = func_80079BFC(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: OMT.BIN:0x8006AAD0
void func_8006AAD0(GsOT *ot, int value, int mode, int first, int second)
{
    func_80075D9C(&ot->org[3], value, mode, first - 0x84, second + 0x50);
    func_80074A8C(ot, first, second);
}

// FUNCTION: OMT.BIN:0x8006AC38
void func_8006AC38(GsOT *ot, int *state, int frozen, int duration, int angle)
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
            func_80074B60(ot, scale / 1024);
        }
        if (frozen == 0) {
            ++*state;
            if (*state >= (duration << 1)) {
                *state = 0;
            }
        }
    }
}

// FUNCTION: OMT.BIN:0x8006B034
void func_8006B034(GsOT *ot, int *state, int frozen, int value)
{
    int frame = *state;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    func_80076DB4(ot, -152, 88, value, frame / 6);
    *state = frame;
}

// FUNCTION: OMT.BIN:0x8006B0C4
void func_8006B0C4(GsOT *ot, int *counter, int different, int value, int direction)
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
        sprintf(text, D_80092720, value);
        func_8008FDCC(D_8009BF54, 0, 96, 96, 0);
        func_8008FA10(&ot->org[3], D_8009BF54, text, x, y, 0);
        func_8008FDCC(D_8009BF54, 0, 128, 128, 128);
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

// FUNCTION: OMT.BIN:0x8006B218
void func_8006B218(int course, int direction)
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
    D_8009AD98 = limit;

    switch (course) {
    case 3:
        D_8009ADA0[0] = D_800940C8;
        D_8009ADA8[0] = 2;
        D_8009ADA8[1] = 0;
        D_8009AD9C = 1;
        break;
    case 5:
        D_8009ADA0[0] = D_800940F0;
        D_8009ADA0[1] = D_80094154;
        D_8009ADA8[1] = 6;
        D_8009ADA8[0] = course;
        D_8009AD9C = 2;
        break;
    case 9:
        D_8009ADA0[0] = D_800941CC;
        D_8009ADA8[0] = 3;
        D_8009ADA8[1] = 0;
        D_8009AD9C = 1;
        break;
    case 15:
        D_8009ADA0[0] = D_80094208;
        D_8009ADA0[1] = D_80094258;
        D_8009ADA8[0] = 4;
        D_8009ADA8[1] = 2;
        D_8009AD9C = 2;
        break;
    default:
        D_8009ADA8[0] = 0;
        D_8009ADA8[1] = 0;
        D_8009AD9C = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < D_8009AD9C; list++) {
            for (point = 0; point < D_8009ADA8[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)D_8009ADA0[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: OMT.BIN:0x8006BD20
int func_8006BD20(BpPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index)
{
    int unused[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (D_8009ADA8[list] - 1 > 0) {
        do {
            if (points[segment].index <= index && index <= points[segment + 1].index) {
                matched = func_8006F080(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < D_8009ADA8[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: OMT.BIN:0x8006DA5C
int func_8006DA5C(BpPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode)
{
    BpRenderEntry *entry = &D_8009BD18[entry_index];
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
            entry = &D_8009BD18[candidate_index];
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
                distance = func_8006DDB4(geometry, segment_start, &local_end,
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
                    distance = func_8006DDB4(geometry, &local_start, &local_end,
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
            func_80071B54(player, &movement, &edge, surface);
            break;
        default:
            func_800711EC(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: OMT.BIN:0x8006E3CC
int func_8006E3CC(BpSurfacePlayer *player)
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
    func_8006E4B8(&player->position, player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        player->surface = surface;
        player->location.entry = &D_8009BD18[surface];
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

// FUNCTION: OMT.BIN:0x8006E4B8
int func_8006E4B8(VECTOR *position, int start, BpSurfaceState *surface, int mode)
{
    VECTOR local_position;
    BpRenderEntry *entry;
    int result;
    int i;

    entry = &D_8009BD18[start];
    local_position = *position;
    result = func_8006CB50(&local_position, start, surface, mode);
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->related[2 - i] >= 0) {
                result = func_8006CB50(&local_position, entry->related[2 - i], surface, mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return result;
}

// FUNCTION: OMT.BIN:0x8006E5AC
void func_8006E5AC(BpSurfaceState *surface, VECTOR *position)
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

    entry = &D_8009BD18[surface->surface];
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

// FUNCTION: OMT.BIN:0x8006E808
void func_8006E808(BpSurfaceState *surface, SVECTOR *delta, SVECTOR *result)
{
    BpSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    BpRenderEntry *entry = &D_8009BD18[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    func_8006E5AC(&moved, &projected);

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

// FUNCTION: OMT.BIN:0x8006E99C
unsigned int func_8006E99C(BpSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int nx, ny, nz;
    BpRenderEntry *entry = &D_8009BD18[surface->surface];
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

// FUNCTION: OMT.BIN:0x8006EC14
int func_8006EC14(BpSurfaceState *surface, int heading)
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
    entry = &D_8009BD18[surface->surface];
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

// FUNCTION: OMT.BIN:0x8006EE34
int func_8006EE34(BpPlayer *player, BpSurfaceState *start, BpSurfaceState *end)
{
    BpRenderEntry *entry;
    BpSurfaceState *surface = (BpSurfaceState *)(player->unknown_0000 + 0x130);
    int result = 0;
    VECTOR *end_position = (VECTOR *)&end->x;
    VECTOR *start_position = (VECTOR *)&start->x;
    int entry_index = start->surface;
    int previous = start->word_50;
    int margin = *(int *)(player->unknown_0200 + 0x46F8);
    int tolerance = D_8009AD98;
    int height;
    int i;
    int limit;

    entry = &D_8009BD18[entry_index];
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
    height = func_8006CB50(end_position, entry_index, surface, 1);
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->related[i] >= 0) {
                height = func_8006CB50(end_position, entry->related[i], surface, 1);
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
            result = func_8006DA5C(player, start_position, end_position, entry_index, 1);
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

// FUNCTION: OMT.BIN:0x8006F080
int func_8006F080(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection)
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

// FUNCTION: OMT.BIN:0x8006F2DC
int func_8006F2DC(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed)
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

// FUNCTION: OMT.BIN:0x8006F598
void func_8006F598(unsigned char *scene, OmtGeometryHeader *geometry)
{
    D_8009BD18 = (BpRenderEntry *)(scene + 8);
    D_8009ADB0 = (unsigned char *)geometry + geometry->offset_08;
    D_8009ADB4 = (unsigned char *)geometry + geometry->offset_0c;
    D_8009ADB8 = geometry->count_04;
    D_8009ADBC = geometry->count_06;
}

// FUNCTION: OMT.BIN:0x8006F5E4
void func_8006F5E4(void)
{
    int i;
    OmtCourseRecord *record;

    i = 0;
    D_8009ADC0 = 0;
    D_8009ADD0 = D_80094280[D_8009BF7C[10]];
    record = D_8009ADD0;
    do {
        i++;
        record->active = ~record->value >> 31;
        record++;
    } while (i < 2);
    D_8009ADC4 = 0;
    D_8009ADC8 = -1;
    D_8009ADCC = 0;
    D_8009BF30 = 0;
    switch (D_8009BF7C[10]) {
    case 0:
        D_8009BF40 = 1;
        D_8009BF50 = 1;
        break;
    case 1:
        D_8009BF40 = 1;
        D_8009BF50 = 4;
        break;
    case 10:
        D_8009BF40 = 3;
        D_8009BF50 = 3;
        break;
    case 14:
        D_8009BF40 = 76;
        D_8009BF50 = 76;
        break;
    default:
        D_8009BF40 = 1;
        D_8009BF50 = 4;
        break;
    }
    func_80070A64();
}

// FUNCTION: OMT.BIN:0x8006F730
unsigned short func_8006F730(BpPlayer *player, VECTOR *start, VECTOR *end, int height)
{
    VECTOR first;
    VECTOR second;
    VECTOR intersection;
    SVECTOR movement;
    SVECTOR direction;
    unsigned short count;
    short mode;
    int flag;
    int state;
    unsigned short *indices;
    int surface;
    int result;
    OmtCourseEdge *edge;
    OmtEdgeState *edge_state;
    OmtEdgePoint *a;
    OmtEdgePoint *b;
    int i;
    int hit;
    int limit;
    int distance;
    int dz;

    flag = 0;
    state = *(int *)((char *)player + 0x48B0);
    indices = (*(OmtEdgeList **)player)->indices;
    count = (*(OmtEdgeList **)player)->count;
    hit = end->vx - start->vx;
    mode = *(signed char *)((char *)player + 0x4916);
    result = 0;
    movement.vy = 0;
    movement.vx = hit;
    dz = end->vz - start->vz;
    movement.vz = dz;
    edge_state = (OmtEdgeState *)((char *)player + 0x734);
    if (*(short *)((char *)player + 0xC4C) == 0) {
        ratan2(-(short)hit, -(short)dz);
    } else {
        ratan2((short)hit, (short)dz);
    }
    distance = func_8008F108(movement.vx, movement.vz) * 0x1A5E0 / 0x29A04;
    if (distance < D_8009ADC4 && mode <= 0) {
        D_8009ADC4 = distance;
    }
    for (i = 0; i < count; i++) {
        edge = &D_8009ADB4[indices[i]];
        if (D_80093EEC != -1) {
            a = &D_8009ADB0[edge->first];
            b = &D_8009ADB0[edge->second];
        } else {
            a = &D_8009ADB0[edge->second];
            b = &D_8009ADB0[edge->first];
        }
        surface = edge->surface;
        if (result == 0 && edge->first == edge->second) {
            if (edge_state->cooldown == 0 || edge_state->previous != indices[i]) {
                dz = edge->first;
                for (limit = result; limit < D_8009ADD4; limit++) {
                    if (dz == D_8009ADD8[limit]) break;
                }
                if (limit < D_8009ADD4) continue;
                first.vx = a->x;
                first.vy = height;
                first.vz = a->z;
                hit = func_80070338(player, start, end, &first, surface);
                D_8009ADD8[D_8009ADD4++] = edge->first;
                if (hit) {
                    edge_state->cooldown = 300;
                    edge_state->previous = indices[i];
                    result = surface;
                }
            }
            continue;
        }
        switch (surface) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        case 9: case 10: case 11: case 12: case 17: case 76:
            if (result != 0) break;
        case 18: case 19:
            first.vx = a->x;
            first.vy = 0;
            first.vz = a->z;
            second.vx = b->x;
            second.vy = 0;
            second.vz = b->z;
            dz = func_80070BF8(&first, &second, start, end, &intersection);
            if (dz != -1 && (dz != -2 || surface != 17)) break;
            limit = 0;
            switch (surface) {
            case 9:
                limit = 0x100;
            case 10:
                limit = limit ? limit : 0x200;
            case 11:
                limit = limit ? limit : 0x200;
            case 12:
                distance = limit ? limit : 0x400;
                limit = *(int *)((char *)player + 0xCC) - start->vy;
                if (limit <= distance) {
                    dz = 0;
                    goto check_hit;
                }
                break;
            case 17:
            check_hit:
                if (dz == -1) {
                    flag = -1;
                    break;
                }
            case 1: case 2: case 3: case 4: case 5: case 7:
                first.vx = second.vx - first.vx;
                first.vy = 0;
                first.vz = second.vz - first.vz;
                direction.vx = first.vx;
                direction.vy = 0;
                direction.vz = first.vz;
                func_800711EC(player, &movement, &direction, surface);
                result = surface;
                break;
            case 6: case 76:
                first.vx = second.vx - first.vx;
                first.vy = 0;
                first.vz = second.vz - first.vz;
                direction.vx = first.vx;
                direction.vy = 0;
                direction.vz = first.vz;
                func_80071B54(player, &movement, &direction, surface);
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
        int countdown = D_8009ADC0;
        *(short *)((char *)player + 0x48B8) = flag;
        *(int *)((char *)player + 0x48B0) = state;
        if (countdown != 0 && mode <= 0) {
            D_8009ADC0 = countdown - 1;
        }
    }
    return result;
}

// FUNCTION: OMT.BIN:0x80070A94
int func_80070A94(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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
    return func_8008F27C(start, end, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: OMT.BIN:0x80070BF8
int func_80070BF8(VECTOR *start, VECTOR *end, VECTOR *edge_start,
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

// FUNCTION: OMT.BIN:0x80070EEC
int func_80070EEC(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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

// FUNCTION: OMT.BIN:0x80071B54
void func_80071B54(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short status;
    int edge_angle;
    int movement_angle;
    int difference;
    int speed;
    int component;
    int projected;
    int angle;

    status = ((OmtEdgeCollisionPlayer *)player)->status;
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
    speed = ((OmtEdgeCollisionPlayer *)player)->speed;
    component = rcos(difference);
    speed = (speed >> 6) * (component >> 6);
    component = rsin(edge_angle);
    projected = speed >> 6;
    ((OmtEdgeCollisionPlayer *)player)->velocity.vx = projected * (component >> 6);
    component = rcos(edge_angle);
    projected = projected * (component >> 6);
    difference = ((OmtEdgeCollisionPlayer *)player)->velocity.vx >> 6;
    speed = difference * difference;
    difference = projected >> 6;
    ((OmtEdgeCollisionPlayer *)player)->velocity.vz = projected;
    ((OmtEdgeCollisionPlayer *)player)->speed = SquareRoot12(speed + difference * difference);
    if (((OmtEdgeCollisionPlayer *)player)->collision_state == 0) {
        ((OmtEdgeCollisionPlayer *)player)->collision_index = -1;
        ((OmtEdgeCollisionPlayer *)player)->collision_timer = 15;
    }
    if (((OmtEdgeCollisionPlayer *)player)->collision_state == -1) {
        ((OmtEdgeCollisionPlayer *)player)->speed = 0;
        ((OmtEdgeCollisionPlayer *)player)->velocity.vx = 0;
        ((OmtEdgeCollisionPlayer *)player)->velocity.vz = 0;
    }
    ((OmtEdgeCollisionPlayer *)player)->collision_state = -1;
    if ((status << 16) <= 0) {
        D_8009ADC8 = 0;
    }
}

// FUNCTION: OMT.BIN:0x80071CD0
void func_80071CD0(OmtPlayerResources *player, OmtPlayerResources *second, int mode)
{
    int animation;
    unsigned int old_buttons;
    unsigned int old_secondary;
    unsigned int buttons = 0;
    int frame;
    unsigned int secondary = 0;
    int x, z;

    func_8007941C(player->allocation_490c);
    if (second != 0) {
        func_8007941C(second->allocation_490c);
    }
    if (mode == 4) {
        animation = 0x60;
        frame = 0;
        do {
            old_buttons = buttons;
            old_secondary = secondary;
            func_8005B7B8();
            buttons = func_800743E8();
            secondary = func_8007449C(buttons);
            ((OmtTransitionPlayer *)player)->buttons = buttons;
            if (((buttons ^ old_buttons) & buttons & D_8009995A) != 0 ||
                ((secondary ^ old_secondary) & secondary & D_8009995A) != 0) {
                break;
            }
            if (((buttons ^ old_buttons) & buttons & ((unsigned int)D_80099952 << 16)) != 0) {
                D_8009BF5C = ~D_8009BF5C;
            }
            func_80072190(player, animation, 1, 0);
            if (second != 0) {
                func_80072190(second, animation, 1, 0);
            }
            func_8005D1CC(mode, mode, 0);
            frame++;
        } while (frame < 60);
        func_80016860(0x10, 0x80);
        frame = 0;
        do {
            old_buttons = buttons;
            func_8005B7B8();
            buttons = func_800743E8();
            func_8007449C(buttons);
            ((OmtTransitionPlayer *)player)->buttons = buttons;
            if (((buttons ^ old_buttons) & buttons & ((unsigned int)D_80099952 << 16)) != 0) {
                D_8009BF5C = ~D_8009BF5C;
            }
            animation = 99;
            if (((OmtTransitionPlayer *)player)->alternate == 0) animation = 97;
            if (((BpSelectionView *)D_8009BF7C)->mode != 3) animation = 97;
            func_80072190(player, animation, 1, 0);
            if (second != 0) {
                animation = 99;
                if (((OmtTransitionPlayer *)second)->alternate == 0) animation = 97;
                if (((BpSelectionView *)D_8009BF7C)->mode != 3) animation = 97;
                func_80072190(second, animation, 1, 0);
            }
            func_8005D1CC(mode, mode, 0);
            frame++;
        } while (frame < 30);
        frame = 0;
        do {
            frame++;
            func_8005B7B8();
            func_8005D1CC(mode, mode, 0);
        } while (frame < 8);
        func_80016860(0x19, 0x80);
    }
    func_8007F248(*(short *)&D_8009BD3C);
    func_80090228(player->unknown_0000 + 0x1D8);
    func_80061DFC((BpMotionPlayer *)player, 0);
    if (second != 0) func_80061DFC((BpMotionPlayer *)second, 0);
    frame = 0;
    do {
        old_buttons = buttons;
        func_8005B7B8();
        buttons = func_800743E8();
        func_8007449C(buttons);
        ((OmtTransitionPlayer *)player)->buttons = buttons;
        if (((buttons ^ old_buttons) & buttons & ((unsigned int)D_80099952 << 16)) != 0) {
            D_8009BF5C = ~D_8009BF5C;
        }
        if (frame < 20) {
            animation = 100;
            if (((OmtTransitionPlayer *)player)->alternate == 0) animation = 98;
            if (((BpSelectionView *)D_8009BF7C)->mode != 3) animation = 98;
            func_80072190(player, animation, 1, -1);
            if (second != 0) {
                animation = 100;
                if (((OmtTransitionPlayer *)second)->alternate == 0) animation = 98;
                if (((BpSelectionView *)D_8009BF7C)->mode != 3) animation = 98;
                func_80072190(second, animation, 1, -1);
            }
        } else {
            func_80072190(player, ((BpMotionPlayer *)player)->reverse + 36, 1, -1);
            if (second != 0) {
                func_80072190(second, ((BpMotionPlayer *)second)->reverse + 36, 1, -1);
            }
        }
        x = (((OmtTransitionPlayer *)player)->velocity.vx >> 4) / 30 >> 6;
        z = x * x;
        x = (((OmtTransitionPlayer *)player)->velocity.vz >> 4) / 30 >> 6;
        x = x * x;
        frame++;
        func_8005E758(player, SquareRoot12(z + x) >> 12);
        func_8005D1CC(mode, mode, 0);
    } while (frame < 30);
    func_800743C8();
}

// FUNCTION: OMT.BIN:0x80072190
void func_80072190(OmtPlayerResources *player, int animation, int step, int mode)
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
    func_80090228(&((OmtFramePlayer *)player)->rotation);
    func_8006E3CC((BpSurfacePlayer *)player);
    position = &((OmtFramePlayer *)player)->surfaces[0].x;
    previous = &((OmtFramePlayer *)player)->surfaces[1].x;
    if (mode == -1) {
        x = (((OmtFramePlayer *)player)->velocity.vx >> 4) / 30 >> 6;
        mode = x * x;
        x = (((OmtFramePlayer *)player)->velocity.vz >> 4) / 30 >> 6;
        ((OmtFramePlayer *)player)->speed = SquareRoot12(mode + x * x);
        func_80061450((BpPlayer *)player);
        func_8006B42C((BpPlayer *)player);
    } else {
        mode = func_8006CB50((VECTOR *)position, ((OmtFramePlayer *)player)->surfaces[0].surface, &surface, 0);
        surface.x = 0;
        surface.y = 0x800;
        surface.z = 0;
        surface.surface = -1;
        surface.mode = 2;
        surface.height = 0;
        surface.word_18 = 0;
        surface.word_54 = 0;
        surface.word_50 = 0;
        x = func_8006CB50((VECTOR *)position, ((OmtFramePlayer *)player)->surfaces[0].surface, &surface, 1);
        if (surface.surface >= 0 && x < mode && x >= ((OmtFramePlayer *)player)->surfaces[0].y) {
            mode = x;
        }
        position[1] = mode;
    }
    func_8005FDB0(state, position);
    func_80064A04((BpAnimationPlayback *)((unsigned char *)player + 0x1E4), animation, step, 0);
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
    func_80078A6C(((OmtFramePlayer *)player)->effects, position[0] - previous[0],
                  position[1] - previous[1], position[2] - previous[2], mode);
    for (mode = 2; mode != 0; mode--) {
        ((OmtFramePlayer *)player)->surfaces[mode] = ((OmtFramePlayer *)player)->surfaces[mode - 1];
    }
}

// FUNCTION: OMT.BIN:0x80072BB0
void func_80072BB0(void)
{
    D_8009AED8 = 0;
}

// FUNCTION: OMT.BIN:0x80072BC0
void func_80072BC0(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_800942F8) {
        D_800942FA += 10;
        if (D_800942FA > 255) {
            D_800942FA = 255;
            D_800942F8 = 0;
        }
    } else {
        D_800942FA -= 10;
        if (D_800942FA < 0) {
            D_800942FA = 0;
            D_800942F8 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_800942FA;
    tile.g0 = D_800942FA;
    tile.b0 = D_800942FA;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_800908F8(ot->org, &mode);
}

// FUNCTION: OMT.BIN:0x8007368C
void func_8007368C(int course)
{
    D_8009AEE0.entries = D_80094300[course];
    D_8009BD10 = D_80095E30[course];
}

// FUNCTION: OMT.BIN:0x800736D8
void func_800736D8(void)
{
    int course = 0;
    short *base = D_80094300[0];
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

// FUNCTION: OMT.BIN:0x80073734
void func_80073734(OmtPlayerResources *resource, short *values, BpRunRecord *saved)
{
    BpRunRecord *record = &((BpRunPlayer *)resource)->record;
    int course = D_8009BF7C[10];
    int i, j;
    int offset;
    int *counts;

    ((BpRunPlayer *)resource)->word_0cb8 = 0;
    ((BpRunPlayer *)resource)->word_0cb4 = 0;
    bzero((unsigned char *)record, sizeof(*record));
    *(int *)&((BpRunPlayer *)resource)->record = 0;
    ((BpRunPlayer *)resource)->record.mode = D_80093EEC;
    ((BpRunPlayer *)resource)->record.course = course;
    ((BpRunPlayer *)resource)->record.values[0] = values[0];
    ((BpRunPlayer *)resource)->record.values[1] = values[1];
    ((BpRunPlayer *)resource)->record.value_0e = 0;
    ((BpRunPlayer *)resource)->record.value_10 = 0;
    ((BpRunPlayer *)resource)->record.value_12 = 0;
    ((BpRunPlayer *)resource)->record.word_04 = 0;
    i = 0;
    offset = 0x14;
    do {
        func_800738EC((BpRunScore *)((char *)record + offset));
        i++;
        offset += sizeof(BpRunScore);
    } while (i < 6);
    func_800738EC(&((BpRunPlayer *)resource)->score);
    counts = D_8009BD10;
    i = 0;
    ((BpRunPlayer *)resource)->current_score = &record->scores[0];
    do {
        record->offsets[i] = 0;
        for (j = 0; j < i; j++) {
            record->offsets[i] += counts[j];
        }
        i++;
    } while (i < 4);
    if (saved != 0 && saved->signature != 0 &&
        saved->course == D_8009BF7C[10] && saved->mode == D_80093EEC) {
        *record = *saved;
    }
}

// FUNCTION: OMT.BIN:0x800738EC
void func_800738EC(BpRunScore *run)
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

// FUNCTION: OMT.BIN:0x800739F0
void func_800739F0(OmtImpactPlayer *player, int value, VECTOR *vector)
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
            func_8005FB18((OmtPlayerResources *)player, 3);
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
            func_80068C64(-7, sound_mode);
        }
    }
}

// FUNCTION: OMT.BIN:0x80073B30
void func_80073B30(OmtRespawnPlayer *player, unsigned int side)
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
    int i;
    OmtRespawnStart *entry;
    BpSurfaceState *surface;

    x = player->velocity.vx >> 6;
    work = x * x;
    x = player->velocity.vz >> 6;
    status = (signed char)player->status;
    changed = player->surfaces[0].kind ^ player->surfaces[1].kind;
    state = player->motion;
    player->speed = SquareRoot12(work + x * x);
    func_80061450((BpPlayer *)player);
    ((void (*)())func_8006180C)((OmtVelocityPlayer *)player,
        *(short *)((unsigned char *)player + 0x96), -1,
        changed & ((unsigned int)D_80099946 << (side << 4)), 0, 0);
    func_8006B42C((BpPlayer *)player);
    work = player->reverse + 7;
    player->animation = work;
    func_80064A04((BpAnimationPlayback *)((unsigned char *)player + 0x1e4), work, 2, 0);
    braking = (short *)((unsigned char *)player + 0x96);
    position = &player->surfaces[0].x;
    previous = &player->surfaces[1].x;
    switch (*(short *)(state->unknown_000 + 2)) {
    case 1:
        func_80060C34((BpMotionPlayer *)player, (int *)&player->position.vx);
        break;
    case 5:
        func_80060C80((BpMotionPlayer *)player, (int *)&player->position.vx);
        break;
    default:
        func_80060BE8((BpMotionPlayer *)player, (int *)&player->position.vx);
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
        func_80063A58((BpPlayer *)player, player->reverse);
        func_8005FB18((OmtPlayerResources *)player, 4);
        for (work = 0; D_8009AEE0.entries[work * 6] >= 0; work++) {
            if (player->start == D_8009AEE0.entries[work * 6])
                break;
        }
        entry = (OmtRespawnStart *)((work * 6 << 1) + (unsigned int)D_8009AEE0.entries);
        selected = work;
        if (entry->course >= 0) {
            start = entry->start;
            if (start < 0)
                start = player->start;
            func_800689AC((BpStartPlayer *)player, start, entry->x, 0, entry->z);
            heading = ((OmtRespawnStart *)D_8009AEE0.entries)[work].heading;
            if (player->reverse != 0)
                player->heading = heading + 0x800;
            else
                player->heading = heading;
            player->start_mode = (signed char)*(unsigned char *)&D_8009AEE0.entries[work * 6 + 2];
        } else {
            start = player->start;
            func_800689AC((BpStartPlayer *)player, start, 0, 0, 0);
        }
        player->animation_frame = -1;
        player->animation = player->reverse + 36;
        angle = catan(0x800) * 3600 >> 12;
        value = player->heading;
        if (player->reverse != 0)
            value += 0x800;
        func_8005F98C(state, angle, value, position[0], position[1], position[2]);
        for (work = 0; work < 4; work++)
            func_80060618((BpMotionPlayer *)player, 0, 0);
        *braking = 0;
        if (player->record_pending != 0) {
            player->record_pending = 0;
            if (player->record_index < player->record_count && player->records != 0) {
                *(int *)(player->records + player->record_index * 52 + 0x28) = player->saved_28;
                *(int *)(player->records + player->record_index * 52 + 0x2c) = player->saved_2c;
                player->record_index++;
            }
        }
        func_8007405C(player, side, selected);
        func_8007941C(player->effects);
    } else {
        if (player->surfaces[0].mode == 0)
            work = 1;
        else {
            work = 1;
            if (player->surfaces[0].mode >= 0)
                work = player->surfaces[0].mode > 2;
        }
        func_80078A6C(player->effects, position[0] - previous[0],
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

// FUNCTION: OMT.BIN:0x8007405C
void func_8007405C(OmtRespawnPlayer *player, unsigned int side, int index)
{
    short status;
    unsigned char sound_enabled;
    int count;
    int work;
    BpSurfaceState *surface;

    status = (signed char)player->status;
    sound_enabled = ((OmtImpactPlayer *)player)->sound_enabled;
    if (index >= 0 && ((OmtRespawnStart *)D_8009AEE0.entries)[index].course >= 0) {
        func_8005FB18((OmtPlayerResources *)player, 0);
        ((OmtFramePlayer *)player)->rotation.vx = 0;
        ((OmtFramePlayer *)player)->rotation.vz = 0;
        func_80090228(&((OmtFramePlayer *)player)->rotation);
        if ((signed char)((OmtRespawnStart *)D_8009AEE0.entries)[index].unknown_05 != 0) {
            func_80061F90((BpMotionPlayer *)player, 0);
            func_80061F90((BpMotionPlayer *)player, 0);
            func_80061F90((BpMotionPlayer *)player, 0);
            func_80061F90((BpMotionPlayer *)player, 0);
        }
        if (status == 0 && sound_enabled != 0)
            func_80068C20(-1);
    } else {
        func_80074214(player, side);
    }
    *(int *)player->unknown_48b0 = 0;
    if ((status << 16) <= 0)
        player->fade = 0;
    func_80078A6C(player->effects, 0, 0, 0, 1);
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

// FUNCTION: OMT.BIN:0x80074214
void func_80074214(OmtRespawnPlayer *player, int side)
{
    BpMotionState *motion = ((BpMotionPlayer *)player)->motion;
    unsigned int buttons = ((BpMovePlayer *)player)->input;
    unsigned int previous_buttons = ((BpMovePlayer *)player)->previous_input;
    int shift;
    int animation;

    ((BpPlayerCoordinates *)player)->body_rotation.vx = 0;
    ((BpPlayerCoordinates *)player)->body_rotation.vz = 0;
    func_80090228(&((BpPlayerCoordinates *)player)->body_rotation);
    shift = side << 4;
    if (buttons & (D_80099942 << shift)) {
        ((BpPlayerCoordinates *)player)->body_rotation.vy += 40;
    }
    if (buttons & (D_80099940 << shift)) {
        ((BpPlayerCoordinates *)player)->body_rotation.vy -= 40;
    }
    ((BpPlayerCoordinates *)player)->body_coordinate.coord = D_80058E20;
    RotMatrixY(((BpPlayerCoordinates *)player)->body_rotation.vy,
               &((BpPlayerCoordinates *)player)->body_coordinate.coord);
    animation = ((BpMotionPlayer *)player)->reverse + 7;
    ((BpPlayerCoordinates *)player)->body_coordinate.flg = 0;
    ((BpAnimationPlayback *)((unsigned char *)player + 0x1E4))->animation.word_4e0 = animation;
    func_80061C30((BpMotionPlayer *)player);
    func_80064A04((BpAnimationPlayback *)((unsigned char *)player + 0x1E4), animation, 2, 0);
    func_80060618((BpMotionPlayer *)player, 0, 0);
    **(int **)((unsigned char *)motion + 0x28) = 0;
    if (((buttons ^ previous_buttons) & buttons) & (D_80099946 << shift)) {
        func_8005FB18((OmtPlayerResources *)player, 0);
        func_80061F90((BpMotionPlayer *)player, 0);
        func_80061F90((BpMotionPlayer *)player, 0);
        func_80061F90((BpMotionPlayer *)player, 0);
        func_80061F90((BpMotionPlayer *)player, 0);
    }
}

// FUNCTION: OMT.BIN:0x800743C8
void func_800743C8(void)
{
    D_8009AEE8 = 0;
    D_8009C0CC = 0;
    D_8009C0D0 = 0;
}

// FUNCTION: OMT.BIN:0x800743E8
unsigned int func_800743E8(void)
{
    BpControllerResult first;
    unsigned int second;

    first.value = func_8001B320(0, D_8009AEEC);
    second = func_8001B320(1, D_8009AEEC + 0x24);
    if (first.value & 0xFFFF0000) {
        D_8009C0CC = -1;
    } else {
        D_8009C0CC = 0;
    }
    if (second & 0xFFFF0000) {
        D_8009C0D0 = -1;
    } else {
        D_8009C0D0 = 0;
    }
    second <<= 16;
    first.value = first.buttons;
    return D_8009AEE8 = first.buttons | second;
}

// FUNCTION: OMT.BIN:0x8007449C
unsigned int func_8007449C(unsigned int buttons)
{
    return 0;
}

// FUNCTION: OMT.BIN:0x800744A4
void func_800744A4(void)

{
  func_800748D8(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  D_8009AF38->r0 = 0x2c;
  D_8009AF38->g0 = 100;
  D_8009AF38->b0 = 0x3c;
  func_800748D8(1,0x174,400,0x370,0x1cc,0x10,0x10,-120,0x40,0);
  func_800748D8(2,0x1ac,400,0x3d0,0x1cc,0x10,0x10,-132,0x58,0);
  func_800748D8(3,0x1a4,0x100,0x3b0,0x1cc,0x30,0xc,0x4c,-96,0);
  func_800748D8(4,0x1aa,0x124,0x3c0,0x1cc,0x18,8,0x34,-83,0);
  func_800748D8(5,0x1aa,300,0x3c0,0x1cc,0x18,8,-152,-71,0);
  func_800748D8(6,0x1aa,0x134,0x3c0,0x1cc,0x18,8,-152,-62,0);
  func_800748D8(7,0x19c,0x134,0x3c0,0x1cc,0x18,8,-152,-53,0);
  func_800748D8(8,0x1a4,0x124,0x3c0,0x1cc,0x18,8,0x34,-65,0);
  func_800748D8(9,0x194,0x130,0x350,0x1cc,0x20,0xc,-152,-84,0);
  func_800748D8(10,400,0x184,0x390,0x1cc,0x40,0xc,-144,-44,0);
  func_800748D8(0xb,0x140,0xb0,0x350,0x1d3,0x40,0xc,-152,-84,0);
  func_800748D8(0xc,0x140,0xe4,0x390,0x1d3,0x40,0xc,-152,-84,0);
  func_800748D8(0xd,0x160,400,0x340,0x1d0,0x28,0xc,0,0,0);
  func_800748D8(0xe,0x140,0,0x300,0x1d2,0x28,0xc,-152,-71,0);
  func_800748D8(0xf,0x14a,0,0x310,0x1d2,0x40,0xc,-152,-58,0);
  func_800748D8(0x10,0x140,0xd8,0x3e0,0x1d2,0x58,0x18,0x38,-104,0);
  func_800748D8(0x11,0x150,0xe4,0x3a0,0x1d3,0x6c,0x14,-54,0x18,0);
  return;
}

// FUNCTION: OMT.BIN:0x800748D8
void func_800748D8(int index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = D_8009AF38 + index;
    DR_MODE *mode = D_8009AF3C + index;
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

// FUNCTION: OMT.BIN:0x80074A0C
int func_80074A0C(void)
{
    D_8009AF38 = func_8001F1A0(18 * sizeof(SPRT));
    if (D_8009AF38 == 0) {
        return 0;
    }
    D_8009AF3C = func_8001F1A0(18 * sizeof(DR_MODE));
    return -(D_8009AF3C != 0);
}

// FUNCTION: OMT.BIN:0x80074A54
void func_80074A54(void)
{
    func_8001F378(D_8009AF38);
    func_8001F378(D_8009AF3C);
}

// FUNCTION: OMT.BIN:0x80074A8C
void func_80074A8C(GsOT *ot, int first, int second)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_8009AF38;
    int x = sprites[1].x0;
    int y = sprites[1].y0;

    sprites[1].x0 = x + first;
    sprites[1].y0 = y + second;
    func_80090874(tag, &sprites[1]);
    func_800908F8(tag, &D_8009AF3C[1]);
    sprites[1].x0 = x;
    sprites[1].y0 = y;
}

// FUNCTION: OMT.BIN:0x80074B14
void func_80074B14(GsOT_TAG *tag, int x, int y)
{
    SPRT *sprite = D_8009AF38;

    sprite->x0 = x;
    sprite->y0 = y;
    func_80090874(tag, sprite);
    func_800908F8(tag, D_8009AF3C);
}

// FUNCTION: OMT.BIN:0x80074B60
void func_80074B60(GsOT *ot, int offset)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_8009AF38;

    sprites[2].x0 = offset - sprites[2].w / 2;
    func_80090874(tag, &sprites[2]);
    func_800908F8(tag, &D_8009AF3C[2]);
}

// FUNCTION: OMT.BIN:0x80074BD0
void func_80074BD0(GsOT *ot, int x, int y, int state)
{
    GsOT_TAG *tag = &ot->org[3];

    if (state == 0) {
        func_80090874(tag, &D_8009AF38[9]);
        func_800908F8(tag, &D_8009AF3C[9]);
        func_80090874(tag, &D_8009AF38[5]);
        func_800908F8(tag, &D_8009AF3C[5]);
        func_80090874(tag, &D_8009AF38[6]);
        func_800908F8(tag, &D_8009AF3C[6]);
        func_80090874(tag, &D_8009AF38[7]);
        func_800908F8(tag, &D_8009AF3C[7]);
    }
    switch (state) {
    case 0:
        func_80090874(tag, &D_8009AF38[10]);
        func_800908F8(tag, &D_8009AF3C[10]);
        break;
    case 5:
        D_8009AF38[9].x0 = x;
        D_8009AF38[9].y0 = y;
        func_80090874(tag, &D_8009AF38[9]);
        func_800908F8(tag, &D_8009AF3C[9]);
        y += 16;
        D_8009AF38[14].x0 = x;
        D_8009AF38[14].y0 = y;
        func_80090874(tag, &D_8009AF38[14]);
        func_800908F8(tag, &D_8009AF3C[14]);
        y += 16;
        D_8009AF38[15].x0 = x;
        D_8009AF38[15].y0 = y;
        func_80090874(tag, &D_8009AF38[15]);
        func_800908F8(tag, &D_8009AF3C[15]);
        break;
    case 3:
        D_8009AF38[10].x0 = x;
        D_8009AF38[10].y0 = y;
        func_80090874(tag, &D_8009AF38[10]);
        func_800908F8(tag, &D_8009AF3C[10]);
        break;
    case 4:
        D_8009AF38[12].x0 = x;
        D_8009AF38[12].y0 = y;
        func_80090874(tag, &D_8009AF38[12]);
        func_800908F8(tag, &D_8009AF3C[12]);
        break;
    case 2:
        D_8009AF38[11].x0 = x;
        D_8009AF38[11].y0 = y;
        func_80090874(tag, &D_8009AF38[11]);
        func_800908F8(tag, &D_8009AF3C[11]);
        break;
    default:
        D_8009AF38[9].x0 = x;
        D_8009AF38[9].y0 = y;
        func_80090874(tag, &D_8009AF38[9]);
        func_800908F8(tag, &D_8009AF3C[9]);
        break;
    }
}

// FUNCTION: OMT.BIN:0x80074E68
void func_80074E68(GsOT *ot, int mode)
{
    GsOT_TAG *tag = ot->org + 3;
    int index;
    SPRT *sprite;
    int x, y;

    func_80090874(tag, D_8009AF38 + 3);
    func_800908F8(tag, D_8009AF3C + 3);
    func_80090874(tag, D_8009AF38 + 4);
    func_800908F8(tag, D_8009AF3C + 4);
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
    sprite = D_8009AF38 + index;
    x = sprite->x0;
    y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    func_80090874(tag, sprite);
    func_800908F8(tag, D_8009AF3C + index);
    sprite->x0 = x;
    sprite->y0 = y;
    func_80090874(tag, D_8009AF38 + 8);
    func_800908F8(tag, D_8009AF3C + 8);
}

// FUNCTION: OMT.BIN:0x80074FC0
void func_80074FC0(GsOT *ot, int x, int y)
{
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprites = D_8009AF38;

    sprites[13].x0 = x;
    sprites[13].y0 = y;
    func_80090874(tag, sprites + 13);
    func_800908F8(tag, D_8009AF3C + 13);
}

// FUNCTION: OMT.BIN:0x80075018
void func_80075018(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_80090874(tag, D_8009AF38 + 16);
    func_800908F8(tag, D_8009AF3C + 16);
}

// FUNCTION: OMT.BIN:0x80075068
void func_80075068(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_80090874(tag, D_8009AF38 + 17);
    func_800908F8(tag, D_8009AF3C + 17);
}

// FUNCTION: OMT.BIN:0x800750B8
void func_800750B8(void)
{
    func_8001EB94(0x140, 0x150, 0x300, 0x1CC);
    func_8001EC68(0x20);
    D_8009BF48 = func_800755BC(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    D_8009BF54 = func_800755BC(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    func_8008FDCC(D_8009BF54, 0, 128, 128, 128);
    func_80075340(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    func_80075340(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    func_80075340(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    func_80075480(&D_8009AF4C, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    func_80075340(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    func_80075340(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_80075340(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_80075340(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    func_80075340(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: OMT.BIN:0x80075340
void func_80075340(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = D_8009AF40 + index;
    DR_MODE *mode = D_8009AF44 + index;
    DVECTOR *size = D_8009AF48 + index;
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

// FUNCTION: OMT.BIN:0x80075480
void func_80075480(POLY_GT4 *polygon, int texture_x, int texture_y,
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

// FUNCTION: OMT.BIN:0x800755BC
int func_800755BC(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    OmtHudFontInit *font = (OmtHudFontInit *)&D_8009BD58[D_8009BD54];
    DR_MODE *mode = &font->mode;
    int page_x;
    int page_y;
    int index;

    if (D_8009BD54 < 8) {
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
        index = D_8009BD54++;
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

// FUNCTION: OMT.BIN:0x8007574C
int func_8007574C(void)
{
    D_8009AF40 = func_8001F1A0(0xB4);
    if (D_8009AF40 == 0) {
        return 0;
    }
    D_8009AF44 = func_8001F1A0(0x6C);
    if (D_8009AF44 == 0) {
        return 0;
    }
    D_8009AF48 = func_8001F1A0(0x24);
    return -(D_8009AF48 != 0);
}

// FUNCTION: OMT.BIN:0x800757AC
void func_800757AC(void)
{
    func_8001F378(D_8009AF40);
    func_8001F378(D_8009AF44);
    func_8001F378(D_8009AF48);
}

// FUNCTION: OMT.BIN:0x800757F4
int func_800757F4(GsOT_TAG *ot, int value, int x, int y, int digits)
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
    base = D_8009AF40;
    spacing = D_8009AF48[1].vx;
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
            func_80090874(ot, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            count++;
            sprite->x0 += spacing;
        }
    }
    func_800908F8(ot, D_8009AF44 + 1);
    return count;
}

// FUNCTION: OMT.BIN:0x800759B0
int func_800759B0(GsOT_TAG *tag, int value, int x, int y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int i;
    int width = D_8009AF48->vx;
    SPRT *sprite;
    int count;
    unsigned char saved_u;

    D_8009AF40->r0 = 0x80;
    D_8009AF40->g0 = 0x40;
    D_8009AF40->b0 = 0x40;
    sprite = D_8009AF40;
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
            func_80090874(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            count++;
            sprite->x0 += width;
        }
    }
    func_800908F8(tag, D_8009AF44);
    D_8009AF40->r0 = 0x80;
    D_8009AF40->g0 = 0x80;
    D_8009AF40->b0 = 0x80;
    return count;
}

// FUNCTION: OMT.BIN:0x80075BB0
int func_80075BB0(GsOT_TAG *tag, int value, int x, int y, int requested_places, int requested_empty)
{
    short digits[16];
    OmtHudFontInit *font = &D_8009BD58[D_8009BF48];
    unsigned char saved_v = font->sprite.v0;
    int width = D_8009BD58[D_8009BF48].width;
    int places;
    int empty;
    GsOT_TAG *draw_tag;
    int padding;
    int i;
    int count;
    unsigned char saved_u;

    font->sprite.v0 += (unsigned char)font->sprite.h;
    places = requested_places;
    empty = requested_empty;
    draw_tag = tag;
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
            func_80090874(draw_tag, &font->sprite);
            font->sprite.u0 = saved_u;
            count++;
            font->sprite.x0 += width;
        } else if (padding >= 0) {
            count++;
            font->sprite.x0 += width;
        }
    }
    func_8008F804(draw_tag, D_8009BF48);
    font->sprite.v0 = saved_v;
    return count;
}

// FUNCTION: OMT.BIN:0x80075D9C
void func_80075D9C(GsOT_TAG *tag, int value, int mode, int x, int y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)D_80058ACC;
    int du = D_8009AF4C.u1 - D_8009AF4C.u0;
    int dv = D_8009AF4C.v2 - D_8009AF4C.sdk_unnamed_2;
    unsigned char u = D_8009AF4C.u0;
    unsigned char v = D_8009AF4C.sdk_unnamed_2;
    int width = D_8009AF48[3].vx;
    int height = D_8009AF48[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = D_8009AF4C;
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

// FUNCTION: OMT.BIN:0x80075FB8
void func_80075FB8(GsOT *ot, int x, int y, unsigned int time)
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
    size = D_8009AF48;
    sprite = D_8009AF40;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    D_8009AF40->r0 = 0x60;
    D_8009AF40->g0 = 0x80;
    D_8009AF40->b0 = 0x60;
    value = (time / 60000) % 10;
    OmtDrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
    x += width;
    sprite->u0 = separator_u;
    OmtDrawTimeDigits(tag, sprite, x, y, separator_zero, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = (time / 1000) % 60;
    OmtDrawTimeDigits(tag, sprite, x, y, value, width, 2, 2, 1, 0);
    x += width * 2;
    sprite->u0 = separator_u;
    OmtDrawTimeDigits(tag, sprite, x, y, separator_one, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = time % 1000;
    OmtDrawTimeDigits(tag, sprite, x, y, value, width, 3, 3, 1, 0);
    func_800908F8(tag, D_8009AF44);
    D_8009AF40->r0 = 0x80;
    D_8009AF40->g0 = 0x80;
    D_8009AF40->b0 = 0x80;
}

// FUNCTION: OMT.BIN:0x80076738
void func_80076738(GsOT *ot, int x, int y, unsigned int time)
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
    func_8008FA10(ot->org + 3, D_8009BF48, text, x, y, 0);
}

// FUNCTION: OMT.BIN:0x800768A8
void func_800768A8(GsOT *ot, int x, int y, int value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprite = D_8009AF40 + 5;
    int width = D_8009AF48[5].vx;
    SPRT *suffix = D_8009AF40 + 6;

    OmtDrawDigits(tag, sprite, x, y, value, width, 6, 6, 1);
    x += width * 6;
    OmtDrawDigits(tag, suffix, x, y, suffix_zero, width, 1, 1, 0);
    OmtDrawDigits(tag, suffix, x + width, y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        func_800908F8(tag, D_8009AF44 + 5);
    }
}

// FUNCTION: OMT.BIN:0x80076CC4
void func_80076CC4(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time, int score)
{
    char suffix[4];
    GsOT_TAG *tag = ot->org + 3;

    *(OmtPointsSuffix *)suffix = *(OmtPointsSuffix *)D_80092D90;
    func_80076738(ot, x, y, first_time);
    y += 9;
    func_80076738(ot, x, y, second_time);
    y += 9;
    func_80075BB0(tag, score, x, y, 5, -1);
    x += 40;
    func_8008FA10(ot->org + 3, D_8009BF48, suffix, x, y, 0);
}

// FUNCTION: OMT.BIN:0x80076DB4
void func_80076DB4(GsOT *ot, int x, int y, int value, int frame)
{
    int first_length = value / 10;
    GsOT_TAG *tag = ot->org + 3;
    int first_width = D_8009AF48[7].vx;
    int first_height = D_8009AF48[7].vy;
    SPRT *first = D_8009AF40 + 7;
    int second_width = D_8009AF48[8].vx;
    SPRT *second = D_8009AF40 + 8;
    int second_height = D_8009AF48[8].vy;

    OmtDrawVariableDigits(tag, first, x, y, frame, first_width, first_length);
    x += first_length * first_width;
    y += first_height - second_height;
    first_length = value % 10;
    OmtDrawVariableDigits(tag, second, x, y, frame, second_width, first_length);
    func_800908F8(tag, D_8009AF44 + 8);
}

// FUNCTION: OMT.BIN:0x800775D4
void func_800775D4(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    D_8009AF80 = func_8001F1A0(0x500);
    ring = 0;
    D_8009AF84 = red;
    D_8009AF85 = green;
    D_8009AF86 = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            D_8009AF80[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            D_8009AF80[ring * 16 + column].vy = rsin(latitude);
            D_8009AF80[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            D_8009AF80[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            D_8009AF80[ring * 16 + column + 48].vy = rsin(second_latitude);
            D_8009AF80[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: OMT.BIN:0x80077800
void func_80077800(GsOT *ot, void *buffer, int distance)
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
        vertex = D_8009AF80 + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8009AF84;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8009AF84;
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
            vertex = D_8009AF80 + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8009AF84;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8009AF84;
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
            vertex = D_8009AF80 + state->vertex;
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

// FUNCTION: OMT.BIN:0x800783E4
void func_800783E4(void)
{
    func_8001F378(D_8009AF80);
}

// FUNCTION: OMT.BIN:0x8007840C
void func_8007840C(int count)
{
    int i;

    D_8009BD20 = count;
    D_8009BF28 = func_8001F1A0(count * sizeof(BpRandomPoint));
    for (i = 0; i < count; i++) {
        D_8009BF28[i].position.vx = rand() << 1;
        D_8009BF28[i].position.vy = rand() << 1;
        D_8009BF28[i].position.vz = rand() << 1;
        D_8009BF28[i].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: OMT.BIN:0x800784D8
void func_800784D8(GsOT *ot, int x, int y, int z, int one, void *scratch, int different)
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

    point = D_8009BF28;
    for (work->index = 0; work->index < D_8009BD20; work->index++, point++) {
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

// FUNCTION: OMT.BIN:0x80078930
void func_80078930(void)
{
    func_8001F378(D_8009BF28);
}

// FUNCTION: OMT.BIN:0x80078958
OmtEffects *func_80078958(int count, CVECTOR *color)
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
        D_8009BF74.b = 0x7F;
        D_8009BF74.g = 0x7F;
        D_8009BF74.r = 0x7F;
    } else {
        D_8009BF74 = *color;
    }
    for (i = 0; i < effects->count; i++) {
        effects->entries[i].position.vx = effects->entries[i].position.vy =
            effects->entries[i].position.vz = 0;
        effects->entries[i].value_08 = effects->entries[i].value_0c = 0;
        effects->entries[i].value_10 = 0;
    }
    return effects;
}

// FUNCTION: OMT.BIN:0x80078A6C
void func_80078A6C(OmtEffects *state, int x, int y, int z, int active)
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

// FUNCTION: OMT.BIN:0x80078E9C
void func_80078E9C(GsOT *ot, void *effects, void *transform)
{
    OmtEffects *trail = effects;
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

// FUNCTION: OMT.BIN:0x8007941C
void func_8007941C(OmtEffects *effects)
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

// FUNCTION: OMT.BIN:0x800794A4
void func_800794A4(void *effects)
{
    func_8001F378(effects);
}

// FUNCTION: OMT.BIN:0x800794C4
PACKET *func_800794C4(GsOT_TAG *tag, PACKET *packet, int *frame, int paused)
{
    SpriteTexture texture = D_80092D94;
    int time = *frame;

    if (time < 0) {
        return packet;
    }
    if (time < 5) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    6, (5 - time) * 223 / 5 - 63, -47, &texture);
    } else if ((time -= 5) < 11) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    D_80095EF0[time], -63, -47, &texture);
    } else if ((time -= 11) < 20) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, -47, &texture);
    } else if ((time -= 20) < 10) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, -47, &texture);
        packet = func_80079774(tag, packet, (time - 10) * 768, time * 1024);
    } else if ((time -= 10) < 4) {
        packet = func_80079950(tag, packet, time);
        packet = func_80079774(tag, packet, 0, (4 - time) * 1024 + 6144);
    } else if ((time -= 4) < 20) {
        packet = func_80079950(tag, packet, time + 4);
        packet = func_80079774(tag, packet, 0, 6144);
    } else if ((time -= 20) < 10) {
        packet = func_80079950(tag, packet, time + 24);
        packet = func_80079774(tag, packet, -time * 768, (10 - time) * 6144 / 10);
    } else if (time < 5) {
        packet = func_80079950(tag, packet, time + 24);
    } else {
        *frame = -1;
    }
    if (*frame >= 0 && paused == 0) {
        ++*frame;
    }
    return packet;
}

// FUNCTION: OMT.BIN:0x80079774
PACKET *func_80079774(GsOT_TAG *tag, PACKET *cursor, int angle, int scale)
{
    POLY_FT4 *packet = (POLY_FT4 *)cursor;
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

// FUNCTION: OMT.BIN:0x8007C9C8
void func_8007C9C8(int value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: OMT.BIN:0x8007C40C
int func_8007C40C(int kind, int value)
{
    int result;
    if (value < 0) {
        result = 0;
    } else if (value > D_80095F10[kind * 2]) {
        result = 255;
    } else {
        switch (kind) {
        case 5:
            result = func_8007C534(value, D_80095F3C);
            break;
        case 6:
            result = func_8007C5C0(value, D_80095F44);
            break;
        case 8:
            result = func_8007C658(value, D_80095F54);
            break;
        case 9:
            result = func_8007C6EC(value, D_80095F5C);
            break;
        default:
            result = (value * 255) / D_80095F14[kind * 2];
            break;
        }
    }
    return result;
}

// FUNCTION: OMT.BIN:0x8007C534
int func_8007C534(int value, int divisor)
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

// FUNCTION: OMT.BIN:0x8007C5C0
int func_8007C5C0(int value, int divisor)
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

// FUNCTION: OMT.BIN:0x8007C658
int func_8007C658(int value, int divisor)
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

// FUNCTION: OMT.BIN:0x8007C6EC
int func_8007C6EC(int value, int divisor)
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

// FUNCTION: OMT.BIN:0x8007D988
int func_8007D988(short side, short first, short second, VECTOR *position, short reverse)
{
    int result;

    if (reverse) {
        position->vx = -D_8009AFB0[first].x[side];
    } else {
        position->vx = D_8009AFB0[first].x[side];
    }
    position->vz = D_8009AFB0[first].z[side];
    if (reverse) {
        result = func_8007DAD4(-D_8009AFB0[first].x[side],
                                  D_8009AFB0[first].z[side],
                                  -D_8009AFB0[second].x[side],
                                  D_8009AFB0[second].z[side]);
    } else {
        result = func_8007DAD4(D_8009AFB0[first].x[side],
                                  D_8009AFB0[first].z[side],
                                  D_8009AFB0[second].x[side],
                                  D_8009AFB0[second].z[side]);
    }
    return (short)result;
}

// FUNCTION: OMT.BIN:0x8007DAD4
int func_8007DAD4(int x1, int z1, int x2, int z2)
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

// FUNCTION: OMT.BIN:0x8007DB28
PACKET *func_8007DB28(GsOT *ot, int index, PACKET *packets, int shift)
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
        D_8009B020[i].texture_v -= D_8009B020[i].scroll_step;
        if (D_8009B020[i].texture_v == 0) {
            D_8009B020[i].texture_v = 128;
        }
    }
    for (i = 0; i < 4; i++) {
        D_8009B020[i].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)D_8009B020[i].packet)->length = 12;
        D_8009B020[i].packet->code = 0x3C;
        D_8009B020[i].packet->code |= 2;
        D_8009B020[i].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        D_8009B020[i].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (i = 0; i < 4; i++) {
        D_8009B020[i].packet->u0 = 0;
        D_8009B020[i].packet->sdk_unnamed_2 = D_8009B020[i].texture_v;
        D_8009B020[i].packet->u1 = 95;
        D_8009B020[i].packet->sdk_unnamed_3 = D_8009B020[i].texture_v;
        D_8009B020[i].packet->u2 = 0;
        D_8009B020[i].packet->v2 = (unsigned char)D_8009B020[i].texture_v + 127;
        D_8009B020[i].packet->u3 = 95;
        D_8009B020[i].packet->v3 = (unsigned char)D_8009B020[i].texture_v + 127;
        depth += RotAverage4(&D_8009B020[i].vertices[0], &D_8009B020[i].vertices[1],
                             &D_8009B020[i].vertices[2], &D_8009B020[i].vertices[3],
                             (long *)&D_8009B020[i].packet->x0,
                             (long *)&D_8009B020[i].packet->x1,
                             (long *)&D_8009B020[i].packet->x2,
                             (long *)&D_8009B020[i].packet->x3, &p, &flag);
    }
    depth /= 4;
    if (depth > 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                NormalColor(&D_8009B020[i].normals[j], &colors[j]);
            }
            D_8009B020[i].packet->r0 = colors[0].r * 80 / 100;
            D_8009B020[i].packet->g0 = colors[0].g * 80 / 100;
            D_8009B020[i].packet->b0 = colors[0].b * 80 / 100;
            D_8009B020[i].packet->r1 = colors[1].r * 80 / 100;
            D_8009B020[i].packet->g1 = colors[1].g * 80 / 100;
            D_8009B020[i].packet->b1 = colors[1].b * 80 / 100;
            D_8009B020[i].packet->r2 = colors[2].r * 80 / 100;
            D_8009B020[i].packet->g2 = colors[2].g * 80 / 100;
            D_8009B020[i].packet->b2 = colors[2].b * 80 / 100;
            D_8009B020[i].packet->r3 = colors[3].r * 80 / 100;
            D_8009B020[i].packet->g3 = colors[3].g * 80 / 100;
            D_8009B020[i].packet->b3 = colors[3].b * 80 / 100;
        }
        twin = &D_8009B158[(short)buffer];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(twin, &window);
        ((PrimitiveTag *)twin)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
        ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)twin;
        for (i = 0; i < 4; i++) {
            ((PrimitiveTag *)D_8009B020[i].packet)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
            ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)D_8009B020[i].packet;
        }
        twin2 = &D_8009B140[(short)buffer];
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

// FUNCTION: OMT.BIN:0x8007E30C
void func_8007E30C(short reverse)
{
    BpQuadTemplate vertices;
    BpQuadTemplate normals;
    SVECTOR saved;
    short i, j, side;

    vertices = D_80092F54;
    normals = D_80092F84;
    D_8009B020[0].scroll_step = 4;
    D_8009B020[1].scroll_step = 4;
    D_8009B020[2].scroll_step = 2;
    D_8009B020[3].scroll_step = 2;
    for (i = 0; i < 4; i++) {
        D_8009B020[i].texture_v = 128;
        side = i % 2;
        for (j = 0; j < 4; j++) {
            D_8009B020[i].vertices[j].vx = vertices.vectors[side][j].vx;
            D_8009B020[i].vertices[j].vy = vertices.vectors[side][j].vy;
            D_8009B020[i].vertices[j].vz = vertices.vectors[side][j].vz;
            D_8009B020[i].normals[j].vx = normals.vectors[side][j].vx;
            D_8009B020[i].normals[j].vy = normals.vectors[side][j].vy;
            D_8009B020[i].normals[j].vz = normals.vectors[side][j].vz;
        }
    }
    if (reverse) {
        for (i = 0; i < 4; i++) {
            saved.vx = -D_8009B020[i].vertices[0].vx;
            saved.vy = D_8009B020[i].vertices[0].vy;
            saved.vz = D_8009B020[i].vertices[0].vz;
            D_8009B020[i].vertices[0].vx = -D_8009B020[i].vertices[1].vx;
            D_8009B020[i].vertices[0].vy = D_8009B020[i].vertices[1].vy;
            D_8009B020[i].vertices[0].vz = D_8009B020[i].vertices[1].vz;
            D_8009B020[i].vertices[1].vx = saved.vx;
            D_8009B020[i].vertices[1].vy = saved.vy;
            D_8009B020[i].vertices[1].vz = saved.vz;
            saved.vx = -D_8009B020[i].vertices[2].vx;
            saved.vy = D_8009B020[i].vertices[2].vy;
            saved.vz = D_8009B020[i].vertices[2].vz;
            D_8009B020[i].vertices[2].vx = -D_8009B020[i].vertices[3].vx;
            D_8009B020[i].vertices[2].vy = D_8009B020[i].vertices[3].vy;
            D_8009B020[i].vertices[2].vz = D_8009B020[i].vertices[3].vz;
            D_8009B020[i].vertices[3].vx = saved.vx;
            D_8009B020[i].vertices[3].vy = saved.vy;
            D_8009B020[i].vertices[3].vz = saved.vz;
            saved.vx = -D_8009B020[i].normals[0].vx;
            saved.vy = D_8009B020[i].normals[0].vy;
            saved.vz = D_8009B020[i].normals[0].vz;
            D_8009B020[i].normals[0].vx = -D_8009B020[i].normals[1].vx;
            D_8009B020[i].normals[0].vy = D_8009B020[i].normals[1].vy;
            D_8009B020[i].normals[0].vz = D_8009B020[i].normals[1].vz;
            D_8009B020[i].normals[1].vx = saved.vx;
            D_8009B020[i].normals[1].vy = saved.vy;
            D_8009B020[i].normals[1].vz = saved.vz;
            saved.vx = -D_8009B020[i].normals[2].vx;
            saved.vy = D_8009B020[i].normals[2].vy;
            saved.vz = D_8009B020[i].normals[2].vz;
            D_8009B020[i].normals[2].vx = -D_8009B020[i].normals[3].vx;
            D_8009B020[i].normals[2].vy = D_8009B020[i].normals[3].vy;
            D_8009B020[i].normals[2].vz = D_8009B020[i].normals[3].vz;
            D_8009B020[i].normals[3].vx = saved.vx;
            D_8009B020[i].normals[3].vy = saved.vy;
            D_8009B020[i].normals[3].vz = saved.vz;
        }
    }
}

// FUNCTION: OMT.BIN:0x8007E8BC
void func_8007E8BC(BpModelResources *resources)
{
    BpCoordinateHeader *coordinates = resources->coordinates;
    void *data = resources->data;

    func_8007E90C(resources->model);
    func_8007EFC4(coordinates);
    func_8007F008(data);
}

// FUNCTION: OMT.BIN:0x8007E90C
void func_8007E90C(BpModelHeader *model)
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

// FUNCTION: OMT.BIN:0x8007EFC4
void func_8007EFC4(BpCoordinateHeader *coordinates)
{
    unsigned short count = coordinates->coordinate_count;
    short i;

    coordinates++;
    for (i = 0; i < count; i++, coordinates = (BpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: OMT.BIN:0x8007F008
void func_8007F008(OmtRelativeVectorHeader *data)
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

// FUNCTION: OMT.BIN:0x8007F05C
void func_8007F05C(void)
{
    RECT rect;

    D_80095FA8++;
    if (D_80095FA8 > 1) {
        rect.x = 0x3F2;
        rect.y = 0x10B;
        rect.w = 2;
        rect.h = 0x29;
        StoreImage(&rect, D_8009B170);
        rect.x = 0x3F4;
        rect.w = 10;
        MoveImage(&rect, 0x3F2, 0x10B);
        rect.x = 0x3FC;
        rect.w = 2;
        LoadImage(&rect, D_8009B170);
        D_80095FA8 = 0;
    }
}

// FUNCTION: OMT.BIN:0x8007F11C
void func_8007F11C(void)
{
    RECT rect;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    StoreImage(&rect, D_8009B2B8);
    rect.x = 0x310;
    StoreImage(&rect, D_8009B2B8 + 16);
    DrawSync(0);
}

// FUNCTION: OMT.BIN:0x8007F18C
void func_8007F18C(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_8009B2F8;
    } else if (mode == 2) {
        pixels = D_8009B2B8;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels + 16);
        return;
    } else {
        pixels = D_8009B2B8;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_8009B2B8);
}

// FUNCTION: OMT.BIN:0x8007F248
void func_8007F248(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_8009B2B8;
    } else if (mode == 2) {
        pixels = D_8009B2B8 + 16;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels - 16);
        return;
    } else {
        pixels = D_8009B2B8 + 16;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_8009B2B8 + 16);
}

// FUNCTION: OMT.BIN:0x8007F304
void func_8007F304(BpModelHeader *model, short course, short skip, short reverse)
{
    switch (course) {
    case 3:
        D_8009B338[0] = -199;
        D_8009B340[0] = 0;
        D_8009B348[0] = -231;
        D_8009B350[0] = 0x31413;
        D_8009B358[0] = 0x303B5;
        D_8009B360[0] = -0x3A152;
        D_8009B3C8[0] = 150;
        D_8009B3CC.vx = 0;
        D_8009B3CE = 454;
        D_8009B3CC.vz = 0;
        D_8009B338[1] = -19;
        D_8009B340[1] = 14;
        D_8009B348[1] = -56;
        D_8009B350[1] = 0x381A8;
        D_8009B358[1] = 0x48A31;
        D_8009B360[1] = -0x60434;
        D_8009B3C8[1] = 360;
        D_8009B3D4 = 139;
        D_8009B3D6 = 212;
        D_8009B3D8 = -160;
        D_8009B3DC[0] = 0;
        D_8009B3DC[1] = 0;
        if (reverse) {
            D_8009B338[0] = 199;
            D_8009B338[1] = 19;
            D_8009B350[0] = -0x31413;
            D_8009B350[1] = -0x381A8;
            D_8009B3CC.vy = -454;
            D_8009B3D6 = -212;
        }
        break;
    case 4:
        D_8009B338[0] = 121;
        D_8009B340[0] = 47;
        D_8009B348[0] = -135;
        D_8009B350[0] = -0x449D7;
        D_8009B358[0] = 0x309E4;
        D_8009B360[0] = -0x1E0AA;
        D_8009B3C8[0] = 120;
        D_8009B3CC.vx = 0;
        D_8009B3CE = 0;
        D_8009B3CC.vz = 0;
        D_8009B3DC[0] = 0;
        if (reverse) {
            D_8009B338[0] = -121;
            D_8009B350[0] = 0x449D7;
            D_8009B3CE = 0;
        }
        break;
    }
    if (!skip) {
        if (reverse) {
            func_8007E90C(model);
        }
        model++;
        GsInitCoordinate2(0, &D_8009B368);
        GsLinkObject4((u_long)model, &D_8009B3B8, 0);
        D_8009B3B8.coord2 = &D_8009B368;
        D_8009B3B8.attribute = 0;
    }
}

// FUNCTION: OMT.BIN:0x8007F82C
void func_8007F82C(void)
{
    RECT rect;
    short i;
    int row;
    int count;

    D_80095FAA++;
    if (D_80095FAA > 1) {
        rect.x = 0x2E8;
        rect.y = 0x178;
        rect.w = 0x18;
        rect.h = 8;
        StoreImage(&rect, D_8009B3E0);
        i = 0;
        count = 15;
        do {
            row = count - i;
            rect.y = row * 8 + 0xF8;
            MoveImage(&rect, 0x2E8, (row *= 2) * 4 + 0x100);
            i++;
        } while (i < count);
        rect.y = 0x100;
        LoadImage(&rect, D_8009B3E0);
        D_80095FAA = 0;
    }
}

// FUNCTION: OMT.BIN:0x8007F918
void func_8007F918(void)
{
    RECT rect;

    D_80095FAC++;
    if (D_80095FAC > 1) {
        rect.x = 0x360;
        rect.y = 0x100;
        rect.w = 2;
        rect.h = 0x60;
        StoreImage(&rect, D_8009B6E0);
        rect.x = 0x362;
        rect.w = 0x1E;
        MoveImage(&rect, 0x360, 0x100);
        rect.x = 0x37E;
        rect.w = 2;
        LoadImage(&rect, D_8009B6E0);
        D_80095FAC = 0;
    }
}

// FUNCTION: OMT.BIN:0x8007F9D8
void func_8007F9D8(void *data)
{
    RECT rect;
    u_long *frame;
    u_long *words = data;

    D_8009B018++;
    if (D_8009B018 > 3) {
        D_8009B018 = 0;
        frame = words + words[D_8009B01C + 1];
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
        D_8009B01C = (D_8009B01C + 1) % 2;
    }
}

// FUNCTION: OMT.BIN:0x8007FAC4
void func_8007FAC4(int mode)
{
    D_8009BA00 = 0;
    D_8009BA04 = 0;
    D_8009BA08 = mode;
    D_8009B9FC = D_800998A8[D_8009BF7C[10] * 2];
    D_8009B9F8 = D_800998A4[D_8009BF7C[10] * 2];
    D_80099924++;
}

// FUNCTION: OMT.BIN:0x8008574C
PACKET *func_8008574C(GsOT_TAG *tag, PACKET *cursor, int *values, int *counter)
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
            cursor = func_80085D54(tag, cursor, 0, offset, total, scale);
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
        cursor = func_80085878(tag, cursor, values, offset, frame - 16);
    }
    return cursor;
}

// FUNCTION: OMT.BIN:0x80085D54
PACKET *func_80085D54(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                     int value, int scale)
{
    SpriteTexture digit = D_80093418;
    SpriteTexture suffix = D_80093424;
    CVECTOR color = D_80093430;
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

// FUNCTION: OMT.BIN:0x800860A0
unsigned char *func_800860A0(unsigned long *ordering_table, unsigned char *packet,
                            unsigned int buttons, int *state, int x, int y)
{
    SpriteTexture texture = D_80093434;
    RECT text_texture = D_80093440;
    CVECTOR color = D_80093448;
    int next_mode;
    int transition;
    int blink;
    int selection;

    selection = -1;
    blink = -1;
    next_mode = state[2];
    transition = -1;
    if (buttons != -1U && (buttons & 0x870)) {
        func_80015B70(0x12, 0x80);
        next_mode = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                                           func_80012950)(ordering_table, (SPRT *)packet,
                                            x + 16, y + 16, &texture, 0x80);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    color.r = color.g = color.b = 0x80;
    packet = func_80012C30(ordering_table, packet, &text_texture, 0x733E,
                           x + 128, y + 24, D_80047DEC[state[0]], &color, 0x81);
    packet = func_800862C4(ordering_table, packet, state[0], x, y, state[3], 0);
    if (selection >= 0) {
        state[1] = state[0];
        state[0] = selection;
    }
    if (transition >= 0) state[4] = transition;
    if (blink >= 0) state[5] = blink;
    if (state[4] > 0) state[4]--;
    if (state[5] > 0) state[5]--;
    state[2] = next_mode;
    return packet;
}

// FUNCTION: OMT.BIN:0x800862C4
unsigned char *func_800862C4(unsigned long *ordering_table, unsigned char *packet,
                            int result, int x, int y, int selection, int fade)
{
    typedef SPRT *(*DrawSprite)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char);
    OmtResultColors colors = D_8009344C;
    CVECTOR highlight;
    BackgroundTextures textures = D_80093454;
    int draw_x;
    int draw_y;
    int i;
    int result_offset;
    int value_offset;

    draw_x = x + 24;
    draw_y = y + 60;
    packet = (unsigned char *)((DrawSprite)func_80012950)(
        ordering_table, (SPRT *)packet, draw_x, draw_y, &textures.entries[0], 128);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet,
                                          textures.entries[0].tpage);
    packet = (unsigned char *)((DrawSprite)func_80012950)(
        ordering_table, (SPRT *)packet, textures.entries[0].w + draw_x, draw_y,
        &textures.entries[1], 128);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet,
                                          textures.entries[1].tpage);
    packet = func_8001DFCC(ordering_table, packet, draw_x, draw_y,
                           textures.entries[0].w + textures.entries[1].w,
                           textures.entries[0].h, 3, &colors.entries[0], 128, 0);

    draw_y = y + 82;
    packet = func_80086864(ordering_table, packet, draw_x, draw_y, 0,
                           card_game_results[result].words, selection == 0);
    packet = (unsigned char *)func_80086D0C(ordering_table, (SPRT *)packet, x + 60, draw_y,
                                            card_game_results[result].words[0], selection == 0, 0);
    highlight = colors.entries[0];
    if (selection == 0) {
        highlight.r += ((255 - highlight.r) * fade / 255);
        highlight.g += ((255 - highlight.g) * fade / 255);
        highlight.b += ((255 - highlight.b) * fade / 255);
    }
    packet = func_8001DFCC(ordering_table, packet, draw_x, draw_y, 272, 16,
                           3, &highlight, 128, 0);

    draw_y = y + 104;
    i = 0;
    do {
        packet = func_80086C84(ordering_table, packet, x + 24, draw_y,
                               (unsigned char *)&card_game_results[result] + 36 + i * 34);
        packet = func_8001DFCC(ordering_table, packet, x + 24, draw_y, 272, 16,
                               3, &colors.entries[1], 128, 0);
        draw_y += 22;
        i++;
    } while (i < 2);

    /* Each result starts with three 12-byte records, followed by two text rows. */
    i = 1;
    result_offset = result * 104;
    do {
        packet = func_80086864(
            ordering_table, packet, x + 24, draw_y, i,
            (unsigned int *)((int)card_game_results + result_offset + i * 12), selection == 0);
        value_offset = result_offset + i * 12;
        packet = (unsigned char *)func_80086D0C(
            ordering_table, (SPRT *)packet, x + 60, draw_y,
            *(unsigned int *)((unsigned char *)card_game_results + value_offset), selection == i, 0);
        highlight = colors.entries[0];
        if (selection == i) {
            highlight.r += ((255 - highlight.r) * fade / 255);
            highlight.g += ((255 - highlight.g) * fade / 255);
            highlight.b += ((255 - highlight.b) * fade / 255);
        }
        packet = func_8001DFCC(ordering_table, packet, x + 24, draw_y, 272, 16,
                               3, &highlight, 128, 0);
        draw_y += 22;
        i++;
    } while (i < 3);
    return packet;
}

// FUNCTION: OMT.BIN:0x80086864
PACKET *func_80086864(unsigned long *ordering_table, PACKET *packet,
                     int x, int y, int index, unsigned int *record, int selected)
{
    OmtMenuTextures labels = D_80093468;
    OmtStatusIcons icons = D_80093488;
    OmtStatusPages pages = D_800934A4;
    OmtStatusTextures textures = D_800934B4;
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

// FUNCTION: OMT.BIN:0x80086C84
unsigned char *func_80086C84(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text)
{
    RECT texture = D_80093440;
    CVECTOR color = D_80093448;

    return func_80012C30(ordering_table, packet, &texture, 0x733e,
                         x, y + 2, text, &color, 0);
}

// FUNCTION: OMT.BIN:0x80086D0C
DR_TPAGE *func_80086D0C(unsigned long *ordering_table, SPRT *sprite, int start_x, int y,
                        unsigned int value, int highlighted, int mode)
{
    SpriteTexture texture = D_8009352C;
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

// FUNCTION: OMT.BIN:0x8008705C
int func_8008705C(int course, int first, int second, unsigned int value,
                  char *first_text, char *second_text)
{
    char *texts[2];
    SelectionRecord *loaded[2];
    unsigned int *records;
    unsigned int *entry;
    OmtRankingEntry *shift;
    int rank;
    int row;
    int column;
    int copying;
    int result;

    records = card_game_records[4].words + course * 26 + 28;
    texts[0] = first_text;
    texts[1] = second_text;
    rank = func_8001DAD4(records, value);
    if (rank == 0) {
        row = 0;
        do {
            copying = 1;
            column = 0;
            do {
                if (copying) {
                    if ((((OmtCourseRanking *)records)->texts[row][column] = texts[row][column]) == 0) {
                        copying = 0;
                    }
                } else {
                    ((OmtCourseRanking *)records)->texts[row][column] = 0;
                }
                column++;
            } while (column < 34);
            row++;
        } while (row < 2);
    }
    if (rank >= 0) {
        D_80047D14 = 1;
        row = 2;
        if (rank < 2) {
            shift = (OmtRankingEntry *)(records + 6);
            do {
                *shift = shift[-1];
                row--;
                shift--;
            } while (rank < row);
        }
        entry = &((OmtRankingEntry *)records)[rank].initials;
        entry[-1] = value;
        entry[0] = 0x40404040;
        ((unsigned char *)entry)[4] = first;
        ((unsigned char *)entry)[5] = second;
        func_8001E968(D_80093538, loaded, 0);
        func_80017074(18, 2);
        func_80015E18(0x20000, 46);
        func_80087288(loaded[0], entry, course, rank);
        func_8001F378(loaded[0]);
    } else {
        func_80017074(18, 2);
        func_80085F24(course, -1);
    }
    result = func_80087DAC(course, rank, value, first_text, second_text);
    func_8001728C();
    return result;
}

// FUNCTION: OMT.BIN:0x80087DAC
int func_80087DAC(int course, int rank, unsigned int value, char *first, char *second)
{
    RenderBuffer buffers[2];
    unsigned long ordering_tables[2][3];
    int x = 0;
    int y = 0;
    RECT texture = D_80093558;
    SpriteTexture sprite_texture = D_8009354C;
    CVECTOR color = D_80093560;
    OmtMenuResults results = D_80093564;
    int state;
    int timer;
    int progress;
    int selected;
    unsigned int previous;
    int buffer_index;
    int next_state;
    int next_timer;
    unsigned int buttons;
    unsigned int pressed;
    RenderBuffer *buffer;

    func_80012868(buffers, 0x2000);
    *(unsigned long **)buffers[0].unknown_70 = ordering_tables[0];
    *(unsigned long **)buffers[1].unknown_70 = ordering_tables[1];
    func_80015B70(15, 200);
    state = 0;
    timer = 28;
    selected = 0;
    previous = -1;
    buffer_index = D_8004534C;
    do {
        next_state = state;
        next_timer = -1;
        buttons = previous;
        previous = func_8001B320(0, 0);
        pressed = previous ^ (buttons & previous);
        switch (state) {
        case 0:
            if (timer < 3) {
                x = (timer - 2) * (timer - 2) - 4;
                y = -x;
            } else if ((progress = timer - 3) < 7) {
                x = (timer - 7) * (timer - 7) - 16;
                y = -x;
            } else {
                progress = timer - 10;
                x = progress * -256 / 19;
                y = progress * 240 / 19;
            }
            if (timer == 0) {
                next_state = 1;
                next_timer = -1;
            }
            break;
        case 1:
            y = 0;
            x = 0;
            if (pressed & 0x40) {
                func_80015B70(18, 128);
                next_state = -1;
            } else if ((pressed & 0x1000) && selected > 0) {
                func_80015B70(17, 128);
                selected--;
            } else if ((pressed & 0x4000) && selected < 2) {
                func_80015B70(17, 128);
                selected++;
            }
            break;
        }
        buffer = &buffers[buffer_index];
        *(unsigned char **)buffer->unknown_78 = buffer->allocation;
        ClearOTag(*(unsigned long **)buffer->unknown_70, 3);
        if (state == 0) {
            *(SPRT **)buffer->unknown_78 = func_80012950(
                *(unsigned long **)buffer->unknown_70, *(SPRT **)buffer->unknown_78,
                16, 16, &sprite_texture, 128);
            *(DR_TPAGE **)buffer->unknown_78 = func_80012B6C(
                *(unsigned long **)buffer->unknown_70, *(DR_TPAGE **)buffer->unknown_78,
                sprite_texture.tpage);
            *(unsigned char **)buffer->unknown_78 = func_80012C30(
                *(unsigned long **)buffer->unknown_70, *(unsigned char **)buffer->unknown_78,
                &texture, 0x733e, 128, 24, D_80047DC4[course], &color, 0);
            *(unsigned char **)buffer->unknown_78 = func_800862C4(
                *(unsigned long **)buffer->unknown_70, *(unsigned char **)buffer->unknown_78,
                course - 10, 0, 0, rank, 0);
        }
        *(unsigned char **)buffer->unknown_78 = func_8001DE20(
            *(unsigned long **)buffer->unknown_70 + 1, *(SPRT **)buffer->unknown_78,
            x, y, 0, 0);
        *(unsigned char **)buffer->unknown_78 = func_80088260(
            *(unsigned long **)buffer->unknown_70 + 2, *(unsigned char **)buffer->unknown_78,
            x, y, state == 0 ? -1 : selected, rank, value, first, second);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        DrawOTag(*(unsigned long **)buffer->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        if (timer >= 0) timer--;
        state = next_state;
        if (next_timer >= 0) timer = next_timer;
        D_80047DC0++;
    } while (state >= 0);
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer_index;
    return results.entries[selected];
}

// FUNCTION: OMT.BIN:0x80088260
PACKET *func_80088260(unsigned long *ordering_table, PACKET *packet,
                       int x, int y, int selected, int rank, unsigned int score,
                       char *first, char *second)
{
    OmtMenuTextures options = D_80093570;
    OmtMenuTextures labels = D_80093590;
    OmtScoreLabelPositions positions = D_800935B0;
    int label_index = 0;
    int i;
    SpriteTexture *label = labels.entries;
    SpriteTexture *texture;
    int *position = &positions.entries[0].x;
    int draw_y;
    int offset;

draw_label:
    {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))
                 func_80012950)(ordering_table, (SPRT *)packet,
                               position[0] + x, position[1], label, 128);
        packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, label->tpage);
        ++label;
        position += 2;
        ++label_index;
    }
    if (label_index < 3) goto draw_label;
    packet = (PACKET *)func_80086D0C(ordering_table, (SPRT *)packet, x + 144, 128, score, rank == 0, 0);
    draw_y = 48;
    i = 0;
    offset = 0;
    do {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))
                 func_80012950)(ordering_table, (SPRT *)packet,
                               240, y + draw_y,
                               (texture = (SpriteTexture *)((unsigned char *)&options + offset)), 128);
        packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, texture->tpage);
        if (i == selected) {
            int pulse;
            packet = func_80088568((GsOT_TAG *)ordering_table, packet,
                       texture->w / 2 + 240, draw_y + texture->h / 2 - 8,
                       texture->w - (pulse = ((D_80047DC0 & 15) >> 1) - 22));
        }
        ++i;
        do {
            int height = texture->h;
            int next_y = draw_y + 16;
            draw_y = next_y + height;
        } while (0);
        offset += 10;
    } while (i < 3);
    return packet;
}

// FUNCTION: OMT.BIN:0x80088568
PACKET *func_80088568(GsOT_TAG *tag, PACKET *packet, int x, int y, int spacing)
{
    OmtMarkerTextures textures;
    int i;
    int shade;

    textures = D_800935C8;
    i = 0;
    shade = 0x80;
    x = x - spacing / 2 - 8;
    do {
        /* This caller passes both coordinates in full registers. */
        packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int,
                                          Sprite16Texture *, unsigned char))func_80012AE8)(
            (unsigned long *)tag, (SPRT_16 *)packet, x, y, &textures.entries[i], shade);
        x += spacing;
        i++;
    } while (i < 2);
    return (PACKET *)func_80012B6C((unsigned long *)tag, (DR_TPAGE *)packet, 0x17);
}

// FUNCTION: OMT.BIN:0x8008A3D4
PACKET *func_8008A3D4(unsigned long *ot, PACKET *packet, int x, int y,
    int rank, OmtRankingRow *row, int index, int shift)
{
    OmtResultTextures textures;
    SpriteTexture suffix;
    DisplayTextureSet3 badges;
    OmtResultLabels labels;
    OmtResultColors colors;
    SpriteTexture *texture;
    unsigned int offset;
    unsigned char *missing;

    textures = D_80093700;
    suffix = D_80093750;
    badges = D_8009375C;
    labels = D_8009378C;
    colors = D_800937A0;
    packet = func_80012EA0(ot, packet, &D_80099930, 0x733e,
        x + 28, y, rank + 1, &colors.entries[1]);
    texture = &textures.entries[index];
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))func_80012950)(
        ot, (SPRT *)packet, x - omt_result_center_offset(texture->w, 72), y, texture, 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, texture->tpage);
    missing = D_8009379C;
    if ((short)(row->unknown_00 % 4) == 3)
        offset = D_80099928.w / 2;
    else
        offset = 0;
    packet = func_80012C30(ot, packet, &D_80099928, 0x733e,
        offset + omt_result_label_position(x), y, labels.entries[(short)(row->unknown_00 % 4)], &D_80099938, 0);
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))func_80012950)(
        ot, (SPRT *)packet, x + 100, y, &badges.entries[row->unknown_00 / 4], 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, badges.entries[row->unknown_00 / 4].tpage);
    if (shift == 0) {
        if (row->score >= 0)
            packet = func_800130F0(ot, packet, &D_80099930, 0x733e, x + 153, y, row->score, 4, 0);
        else
            packet = func_80012C30(ot, packet, &D_80099928, 0x733e, x + 161, y, missing, &D_80099938, 0);
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
            ot, (SPRT *)packet, x + 185, y, &suffix, &colors.entries[0], 0);
        packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
        if (row->second_score >= 0)
            packet = func_800130F0(ot, packet, &D_80099930, 0x733e, x + 204, y, row->second_score, 4, 0);
        else
            packet = func_80012C30(ot, packet, &D_80099928, 0x733e, x + 212, y, missing, &D_80099938, 0);
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
            ot, (SPRT *)packet, x + 236, y, &suffix, &colors.entries[0], 0);
        packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
    }
    if (row->score >= 0 && row->second_score >= 0)
        packet = func_800130F0(ot, packet, &D_80099930, 0x733e,
            x - omt_result_shift_offset(shift, 255), y, row->score + row->second_score, 4, 0);
    else
        packet = func_80012C30(ot, packet, &D_80099928, 0x733e,
            x - omt_result_shift_offset(shift, 263), y, missing, &D_80099938, 0);
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
        ot, (SPRT *)packet, x - omt_result_shift_offset(shift, 287), y, &suffix, &colors.entries[0], 0);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
    if (shift > 0)
        packet = func_8008AA6C(ot, packet, x - omt_result_shift_offset(shift, 336), y, *(short *)row->unknown_8e);
    return packet;
}

// FUNCTION: OMT.BIN:0x8008AA6C
PACKET *func_8008AA6C(unsigned long *ot, PACKET *packet, int x, int y, int value)
{
    SpriteTexture suffix;
    CVECTOR color;
    int tenths;
    PACKET *result;

    suffix = D_800937A8;
    color = D_800937B4;
    if (value >= 0) {
        tenths = value / 10;
        x += D_80099928.w * 4;
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
            ot, (SPRT *)packet, x, y, &suffix, &color, 0);
        packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
        x -= D_80099928.w;
        packet = func_80012EA0(ot, packet, &D_80099930, 0x733e, x, y, tenths % 10, 0);
        x -= D_80099928.w;
        packet = func_80012C30(ot, packet, &D_80099928, 0x733e, x, y, D_800937B8, &D_80099938, 0);
        x -= D_80099928.w * 2;
        result = func_800130F0(ot, packet, &D_80099930, 0x733e, x, y, tenths / 10, 2, 0);
    } else {
        result = packet;
    }
    return result;
}

// FUNCTION: OMT.BIN:0x8008AC60
void func_8008AC60(int radius, SVECTOR *rotation, SVECTOR *result)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result->vx = horizontal * rsin(rotation->vy) >> 12;
    result->vy = radius * rsin(rotation->vx) >> 12;
    result->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: OMT.BIN:0x8008AFA4
unsigned int func_8008AFA4(OmtRelativeTableHeader *table)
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

// FUNCTION: OMT.BIN:0x8008BC04
short func_8008BC04(short x, short y)
{
    short result = x < D_8009BD44;

    if (D_8009BD4C < x) {
        result |= 2;
    }
    if (y < D_8009BD48) {
        result |= 4;
    }
    if (D_8009BD50 < y) {
        result |= 8;
    }
    return result;
}

// FUNCTION: OMT.BIN:0x8008BC7C
int func_8008BC7C(DVECTOR *first, DVECTOR *second, DVECTOR *third)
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

// FUNCTION: OMT.BIN:0x8008EFC8
void func_8008EFC8(int near_limit, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    D_8009BD1C = near_limit;
    D_8009C0F8 = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    D_8009BD44 = offset_x - D_80058E10 / 2;
    D_8009BD4C = offset_x + D_80058E10 / 2;
    D_8009BD48 = offset_y - D_80058E18 / 2;
    D_8009BD50 = offset_y + D_80058E18 / 2;
    projection = ReadGeomScreen();
    InitClip(D_8009BA20, D_80058E10, D_80058E18, projection, 0, 0x7FFF);
}

// FUNCTION: OMT.BIN:0x8008F090
void func_8008F090(int near_limit)
{
    D_8009BD1C = near_limit;
}

// FUNCTION: OMT.BIN:0x8008F0A0
void func_8008F0A0(int distance)
{
    D_8009C0F8 = distance;
}

// FUNCTION: OMT.BIN:0x8008F0B0
long func_8008F0B0(short x, short z)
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

// FUNCTION: OMT.BIN:0x8008F108
int func_8008F108(short x, short z)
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

// FUNCTION: OMT.BIN:0x8008F170
void func_8008F170(VECTOR *start, VECTOR *end, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start->vx + (end->vx - start->vx) * distance_start / total;
    out->vy = start->vy + (end->vy - start->vy) * distance_start / total;
    out->vz = start->vz + (end->vz - start->vz) * distance_start / total;
}

// FUNCTION: OMT.BIN:0x8008F66C
int func_8008F66C(int value, char *buffer, int width, char pad)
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

// FUNCTION: OMT.BIN:0x8008F804
void func_8008F804(GsOT_TAG *tag, int font)
{
    *(DR_MODE *)D_80058ACC = D_8009BD58[font].mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: OMT.BIN:0x8008F8A0
int func_8008F8A0(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
            func_80090874(tag, sprite);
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

// FUNCTION: OMT.BIN:0x8008FA10
void func_8008FA10(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    SPRT *sprite = &D_8009BD58[font].sprite;
    DR_MODE *mode = &D_8009BD58[font].mode;
    int width = D_8009BD58[font].width;
    int height = D_8009BD58[font].height;

    func_8008F8A0(tag, sprite, (unsigned char *)text, x, y, width, height, wrap);
    func_800908F8(tag, mode);
}

// FUNCTION: OMT.BIN:0x8008FD9C
void func_8008FD9C(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    OmtHudFontInit *base = D_8009BD58;
    OmtHudFontInit *entry;

    entry = &base[font];
    entry->sprite.r0 = red;
    entry->sprite.g0 = green;
    entry->sprite.b0 = blue;
}

// FUNCTION: OMT.BIN:0x8008FDCC
void func_8008FDCC(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    OmtHudFontInit *fonts = D_8009BD58;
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

// FUNCTION: OMT.BIN:0x8008FE20
void func_8008FE20(int *source, int *destination)
{
    if (D_8009BD28.vx != D_8009BFB8.vx ||
        D_8009BD28.vy != D_8009BFB8.vy ||
        D_8009BD28.vz != D_8009BFB8.vz) {
        D_8009C0D8 = D_80058E20;
        D_8009BD28.vx = -D_8009BFB8.vx;
        D_8009BD28.vy = -D_8009BFB8.vy;
        D_8009BD28.vz = -D_8009BFB8.vz;
        RotMatrix(&D_8009BD28, &D_8009C0D8);
        D_8009BD28 = D_8009BFB8;
    }
    PushMatrix();
    ApplyMatrixLV(&D_8009C0D8, (VECTOR *)source, (VECTOR *)destination);
    PopMatrix();
}

// FUNCTION: OMT.BIN:0x8008FF90
void func_8008FF90(SVECTOR *input, SVECTOR *output)
{
    if (D_8009BD28.vx != D_8009BFB8.vx ||
        D_8009BD28.vy != D_8009BFB8.vy ||
        D_8009BD28.vz != D_8009BFB8.vz) {
        D_8009C0D8 = D_80058E20;
        D_8009BD28.vx = -D_8009BFB8.vx;
        D_8009BD28.vy = -D_8009BFB8.vy;
        D_8009BD28.vz = -D_8009BFB8.vz;
        RotMatrix(&D_8009BD28, &D_8009C0D8);
        D_8009BD28 = D_8009BFB8;
    }
    PushMatrix();
    ApplyMatrixSV(&D_8009C0D8, input, output);
    PopMatrix();
}

// FUNCTION: OMT.BIN:0x80090100
void func_80090100(SVECTOR *input, SVECTOR *output)
{
    if (D_8009BD28.vx != D_8009BFB8.vx ||
        D_8009BD28.vy != D_8009BFB8.vy ||
        D_8009BD28.vz != D_8009BFB8.vz) {
        D_8009BD28 = D_8009BFB8;
        D_8009BF90 = D_80058E20;
        RotMatrix(&D_8009BFB8, &D_8009BF90);
    }
    PushMatrix();
    ApplyMatrixSV(&D_8009BF90, input, output);
    PopMatrix();
}

// FUNCTION: OMT.BIN:0x80090228
void func_80090228(void *coordinate)
{
    SVECTOR *rotation = coordinate;

    D_8009BFB8.vx = 0;
    D_8009BFB8.vy = 0;
    D_8009BFB8.vz = 0;
    D_8009BD28 = D_8009BFB8;
    D_8009BF90 = D_80058E20;
    D_8009C0D8 = D_80058E20;
    D_8009BFB8 = *rotation;
    D_8009BFB8.vx = (D_8009BFB8.vx << 20) >> 20;
    D_8009BFB8.vy = (D_8009BFB8.vy << 20) >> 20;
    D_8009BFB8.vz = (D_8009BFB8.vz << 20) >> 20;
}

// FUNCTION: OMT.BIN:0x8009036C
void func_8009036C(void)
{
    D_8009993C = 0x1000;
    D_8009993E = 0x4000;
    D_80099940 = 0x8000;
    D_80099942 = 0x2000;
    D_80099944 = 0x10;
    D_80099946 = 0x40;
    D_80099948 = 0x80;
    D_8009994A = 0x20;
    D_8009994C = 0x200;
    D_8009994E = 0x400;
    D_80099950 = 0x100;
    D_80099952 = 8;
    D_80099954 = 2;
    D_80099956 = 4;
    D_80099958 = 1;
    D_8009995A = 0x800;
}

// FUNCTION: OMT.BIN:0x80090434
void func_80090434(GsDOBJ3 *object)
{
    OmtPrimitiveWork work;
    unsigned long *offsets;
    unsigned char *base;
    int remaining;
    unsigned long header;
    unsigned char *data;
    int code;

    work.object = object;
    offsets = work.object->base;
    base = (unsigned char *)work.object->pmd;
    remaining = *offsets++;

    while (--remaining != -1) {
        data = base + *offsets++;
        header = *(unsigned long *)data;
        work.flags = (header >> 16) & 0x10;
        code = (header >> 16) & 0xF;
        data += 4;
        switch (code) {
        case 0: {
            int i;
            unsigned char *cursor;
            code = 0x25;
            if (work.flags) {
                code = 0x24;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x27;
                cursor[-0x20] = code;
                *cursor = code;
                data += 0x58;
            }
            break;
        }
        case 1: {
            int i;
            unsigned char *cursor;
            code = 0x2D;
            if (work.flags) {
                code = 0x2C;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x2F;
                cursor[-0x28] = code;
                *cursor = code;
                data += 0x70;
            }
            break;
        }
        case 2: {
            int i;
            unsigned char *cursor;
            code = 0x35;
            if (work.flags) {
                code = 0x34;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x2F;
                cursor[-0x28] = code;
                *cursor = code;
                data += 0x68;
            }
            break;
        }
        case 3: {
            int i;
            unsigned char *cursor;
            code = 0x3D;
            if (work.flags) {
                code = 0x3C;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x3B;
                cursor[-0x34] = code;
                *cursor = code;
                data += 0x88;
            }
            break;
        }
        case 4: {
            int i;
            unsigned char *cursor;
            code = 0x21;
            if (work.flags) {
                code = 0x20;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x1B;
                cursor[-0x14] = code;
                *cursor = code;
                data += 0x40;
            }
            break;
        }
        case 5: {
            int i;
            unsigned char *cursor;
            code = 0x29;
            if (work.flags) {
                code = 0x28;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x1F;
                cursor[-0x18] = code;
                *cursor = code;
                data += 0x50;
            }
            break;
        }
        case 6: {
            int i;
            unsigned char *cursor;
            code = 0x31;
            if (work.flags) {
                code = 0x30;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x23;
                cursor[-0x1C] = code;
                *cursor = code;
                data += 0x50;
            }
            break;
        }
        case 7: {
            int i;
            unsigned char *cursor;
            code = 0x39;
            if (work.flags) {
                code = 0x38;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x2B;
                cursor[-0x24] = code;
                *cursor = code;
                data += 0x68;
            }
            break;
        }
        case 8: {
            int i;
            unsigned char *cursor;
            code = 0x25;
            if (work.flags) {
                code = 0x24;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x27;
                cursor[-0x20] = code;
                *cursor = code;
                data += 0x4C;
            }
            break;
        }
        case 9: {
            int i;
            unsigned char *cursor;
            code = 0x2D;
            if (work.flags) {
                code = 0x2C;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x2F;
                cursor[-0x28] = code;
                *cursor = code;
                data += 0x60;
            }
            break;
        }
        case 10: {
            int i;
            unsigned char *cursor;
            code = 0x35;
            if (work.flags) {
                code = 0x34;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x2F;
                cursor[-0x28] = code;
                *cursor = code;
                data += 0x5C;
            }
            break;
        }
        case 11: {
            int i;
            unsigned char *cursor;
            code = 0x3D;
            if (work.flags) {
                code = 0x3C;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x3B;
                cursor[-0x34] = code;
                *cursor = code;
                data += 0x78;
            }
            break;
        }
        case 12: {
            int i;
            unsigned char *cursor;
            code = 0x21;
            if (work.flags) {
                code = 0x20;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x1B;
                cursor[-0x14] = code;
                *cursor = code;
                data += 0x34;
            }
            break;
        }
        case 13: {
            int i;
            unsigned char *cursor;
            code = 0x29;
            if (work.flags) {
                code = 0x28;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x1F;
                cursor[-0x18] = code;
                *cursor = code;
                data += 0x40;
            }
            break;
        }
        case 14: {
            int i;
            unsigned char *cursor;
            code = 0x31;
            if (work.flags) {
                code = 0x30;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x23;
                cursor[-0x1C] = code;
                *cursor = code;
                data += 0x44;
            }
            break;
        }
        case 15: {
            int i;
            unsigned char *cursor;
            code = 0x39;
            if (work.flags) {
                code = 0x38;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                cursor = data + 0x2B;
                cursor[-0x24] = code;
                *cursor = code;
                data += 0x58;
            }
            break;
        }
        }
    }
}

// FUNCTION: OMT.BIN:0x80090874
void func_80090874(GsOT_TAG *tag, SPRT *sprite)
{
    *(SPRT *)D_80058ACC = *sprite;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(SPRT);
}

// FUNCTION: OMT.BIN:0x800908F8
void func_800908F8(GsOT_TAG *tag, DR_MODE *mode)
{
    *(DR_MODE *)D_80058ACC = *mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: OMT.BIN:0x80090B28
void func_80090B28(BpSetupState *setup, GsDOBJ3 *objects,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                   int object_count, unsigned long pmd_base)
{
    BpAnimationState *state = (BpAnimationState *)setup;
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
    GsLinkObject3(pmd_base, objects);
    for (i = 0; i < object_count; i++) {
        if (objects[i].pmd != 0) {
            func_80090434(&objects[i]);
        }
    }
}

// FUNCTION: OMT.BIN:0x80090BF4
void func_80090BF4(int *first_words, int *second_words, int *third_words)
{
    GsF_LIGHT *first = (GsF_LIGHT *)first_words;
    GsF_LIGHT *second = (GsF_LIGHT *)second_words;
    GsF_LIGHT *third = (GsF_LIGHT *)third_words;

    if (first != 0) {
        D_8009BCE0[0] = *first;
    }
    if (second != 0) {
        D_8009BCE0[1] = *second;
    }
    if (third != 0) {
        D_8009BCE0[2] = *third;
    }
}

// FUNCTION: OMT.BIN:0x80090C9C
BpAnimationFrame *func_80090C9C(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_80090D40(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: OMT.BIN:0x80090D40
void *func_80090D40(void *command, BpAnimationState *state,
                      const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *cursor = command;
    unsigned int word = *cursor++;
    unsigned int id = word & 0xffff;
    unsigned int operation = (word >> 16) & 15;
    unsigned int flags = (word >> 20) & 15;
    unsigned int length = word >> 24;
    GsDOBJ3 *found = func_80091328(state, id);
    GsDOBJ3 *object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        object = &dummy_object;
        matrix = &dummy_matrix;
        parameters = &dummy_parameters;
    } else {
        parameters = found->coord2->param;
        matrix = &found->coord2->coord;
        found->coord2->flg = 0;
    }
    switch (operation) {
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
                parameters->scale.vx = (parameters->scale.vx * ((short *)cursor)[0]) >> 12;
                parameters->scale.vy = (parameters->scale.vy * ((short *)cursor)[1]) >> 12;
                parameters->scale.vz = (parameters->scale.vz * ((short *)cursor)[2]) >> 12;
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
                if (!(flags & 2)) RotMatrix(&parameters->rotate, matrix);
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
            if (cursor[0] == 0 || cursor[0] == 0xffff)
                object->coord2->super = 0;
            else
                object->coord2->super = func_80091328(state, cursor[0])->coord2;
        }
        break;
    case 2:
        func_80091598(state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) func_80091430(state, id);
            break;
        case 1:
            if (found != 0) func_800914FC(state, id);
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                D_8009BCE0[id].vx += cursor[0];
                D_8009BCE0[id].vy += cursor[1];
                D_8009BCE0[id].vz += cursor[2];
            } else {
                D_8009BCE0[id].vx = cursor[0];
                D_8009BCE0[id].vy = cursor[1];
                D_8009BCE0[id].vz = cursor[2];
            }
            cursor += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                D_8009BCE0[id].r += ((unsigned char *)cursor)[0];
                D_8009BCE0[id].g += ((unsigned char *)cursor)[1];
                D_8009BCE0[id].b += ((unsigned char *)cursor)[2];
            } else {
                D_8009BCE0[id].r = ((unsigned char *)cursor)[0];
                D_8009BCE0[id].g = ((unsigned char *)cursor)[1];
                D_8009BCE0[id].b = ((unsigned char *)cursor)[2];
            }
        }
        GsSetFlatLight(id, &D_8009BCE0[id]);
        break;
    case 4:
    case 5:
    case 7:
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: OMT.BIN:0x80091328
GsDOBJ3 *func_80091328(BpAnimationState *state, unsigned long id)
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

// FUNCTION: OMT.BIN:0x80091380
GsDOBJ3 *func_80091380(BpAnimationState *state, unsigned long id, const unsigned long *ids)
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

// FUNCTION: OMT.BIN:0x80091430
GsDOBJ3 *func_80091430(BpAnimationState *state, unsigned long id)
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

// FUNCTION: OMT.BIN:0x800914FC
GsDOBJ3 *func_800914FC(BpAnimationState *state, unsigned long id)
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

// FUNCTION: OMT.BIN:0x80091598
void func_80091598(BpAnimationState *state, const int *indices,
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

// FUNCTION: OMT.BIN:0x800916C4
int func_800916C4(unsigned int *entry)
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

// FUNCTION: OMT.BIN:0x80091718
BpAnimationFrame *func_80091718(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_800917BC(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: OMT.BIN:0x800917BC
void *func_800917BC(void *command, BpAnimationState *state,
                      const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *cursor = command;
    unsigned int word = *cursor++;
    unsigned int id = word & 0xffff;
    unsigned int operation = (word >> 16) & 15;
    unsigned int flags = (word >> 20) & 15;
    unsigned int length = word >> 24;
    GsDOBJ3 *found = func_80091328(state, id);
    GsDOBJ3 *object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        object = &dummy_object;
        matrix = &dummy_matrix;
        parameters = &dummy_parameters;
    } else {
        parameters = found->coord2->param;
        matrix = &found->coord2->coord;
        found->coord2->flg = 0;
    }
    switch (operation) {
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
                parameters->scale.vx = (parameters->scale.vx * ((short *)cursor)[0]) >> 12;
                parameters->scale.vy = (parameters->scale.vy * ((short *)cursor)[1]) >> 12;
                parameters->scale.vz = (parameters->scale.vz * ((short *)cursor)[2]) >> 12;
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
                if (!(flags & 2)) RotMatrix(&parameters->rotate, matrix);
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
            if (cursor[0] == 0 || cursor[0] == 0xffff)
                object->coord2->super = 0;
            else
                object->coord2->super = func_80091328(state, cursor[0])->coord2;
        }
        break;
    case 2:
        func_80091598(state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) func_80091430(state, id);
            break;
        case 1:
            if (found != 0) func_800914FC(state, id);
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: OMT.BIN:0x80069DCC
int func_80069DCC(GsOT *ot, int *timer, int paused, BpSurfacePlayer *player,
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
    entry = &D_8009BD18[index];
    for (i = 0; i < 3; i++) {
        index = index < entry->related[i] ? entry->related[i] : index;
    }
    entry = &D_8009BD18[index];
    for (i = 0; i < 3; i++) {
        index = index < entry->related[i] ? entry->related[i] : index;
    }
    entry = &D_8009BD18[index];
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
    GsSortObject4(object, ot, shift, (u_long *)(D_800938C4 * 4 + 0x1F800000));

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

// FUNCTION: OMT.BIN:0x8006A1B0
void func_8006A1B0(GsOT *ot, BpRunScore *entry, int *state, int direction, int shift, int extra)
{
    GsOT_TAG *tag = ot->org + 3;
    int value = entry->score.total;

    if (direction < 0) {
        value = -value;
    } else if (direction == 0) {
        value = 0;
    }
    if (*state >= 0) {
        D_80058ACC = func_80079E14(tag, D_80058ACC, value, state, shift);
    }
    if (D_8009BF44 != 0) {
        func_8006A250(ot, entry);
    }
}

// FUNCTION: OMT.BIN:0x8006A250
void func_8006A250(GsOT *ot, BpRunScore *entry)
{
    OmtScoreLabels labels;
    char lines[14][32];
    int values[14];
    BpScore *score = &entry->score;
    int i;
    int x;
    int y;

    labels = D_800925E8;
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
        sprintf(lines[i], D_80092620, labels.text[i], values[i]);
    }
    for (i = 0; i < 12; i++) {
        func_8008FA10(ot->org + 3, D_8009BF48, lines[i], x, y, 0);
        y += 8;
    }
}

// FUNCTION: OMT.BIN:0x8006AB34
int func_8006AB34(int unused, BpPlayerReset *player, int shift, int limit)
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

// FUNCTION: OMT.BIN:0x80077170
void func_80077170(void)
{
    return;
}

// FUNCTION: OMT.BIN:0x80077178
void func_80077178(GsOT *ot, char *text, int column, int row, int wrap)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprite = &D_8009BD58[D_8009BF54].sprite;
    DR_MODE *mode = &D_8009BD58[D_8009BF54].mode;
    int width = D_8009BD58[D_8009BF54].width;
    int height = D_8009BD58[D_8009BF54].height;
    int x, y;

    if (column < 0) {
        x = -(int)strlen(text) * sprite->w;
    } else {
        x = column * sprite->w - (D_80058E10 >> 1);
    }
    y = 0;
    if (row >= 0) {
        y = row * sprite->h - (D_80058E18 >> 1);
    }

    func_800772D0(tag, sprite, (unsigned char *)text, x, y, width, height, wrap);
    func_800908F8(tag, mode);
}

// FUNCTION: OMT.BIN:0x800772D0
int func_800772D0(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
        func_80077450(tag, sprite);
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

// FUNCTION: OMT.BIN:0x80077450
void func_80077450(GsOT_TAG *tag, SPRT *sprite)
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

// FUNCTION: OMT.BIN:0x80079BFC
PACKET *func_80079BFC(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    BackgroundTextures textures = D_80092DA0;
    BackgroundTextures other_textures = D_80092DB4;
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

// FUNCTION: OMT.BIN:0x80079E14
PACKET *func_80079E14(GsOT_TAG *tag, PACKET *packet, int score, int *state, int paused)
{
    OmtRatingTextures textures = D_80092DC8;
    OmtRatingTimings timings = D_80092E10;
    int frame = *state;
    int offset;
    int last_frame;

    if (frame < 0) {
        return packet;
    }

    if (frame == 0) {
        D_80095F0C = score;
        if (score < 0) {
            D_80095F08 = 6;
        } else if (score == 0) {
            D_80095F08 = 0;
        } else if (score < 600) {
            D_80095F08 = 1;
        } else if (score < 700) {
            D_80095F08 = 2;
        } else if (score < 800) {
            D_80095F08 = 3;
        } else if (score < 900) {
            D_80095F08 = 4;
        } else {
            D_80095F08 = 5;
        }
    }

    if (frame < timings.entries[D_80095F08].enter) {
        switch (D_80095F08) {
        case 0:
            if (frame < 5) {
                packet = func_8007A778(tag, packet, 0, -40,
                                       &textures.entries[D_80095F08], frame * 2048, 0);
            } else {
                packet = func_8007A778(tag, packet, 0, -40,
                                       &textures.entries[D_80095F08], (8 - frame) * 8192 / 3 + 4096, 0);
            }
            break;
        case 1:
        case 2:
            offset = timings.entries[D_80095F08].enter - frame;
            packet = func_8007AB50(tag, packet, offset * offset, -32, D_80095F0C, -104);
            offset = timings.entries[D_80095F08].enter - frame - 4;
            packet = func_8007A778(tag, packet, 0, -offset * offset - 24,
                                   &textures.entries[D_80095F08],
                                   frame * 4096 / timings.entries[D_80095F08].enter, 0);
            break;
        case 3:
        case 4:
            packet = func_8007ADA4(tag, packet, D_80095F0C, frame);
            packet = func_8007A778(tag, packet, 0, -40, &textures.entries[D_80095F08],
                                   frame * 4096 / timings.entries[D_80095F08].enter,
                                   (timings.entries[D_80095F08].enter - frame) * 386);
            break;
        case 5:
            packet = (void *)func_8007B13C((void *)tag, (void *)packet, D_80095F0C, frame);
            offset = timings.entries[D_80095F08].enter - frame - 2;
            packet = func_8007A778(tag, packet, 0, -offset * offset - 36,
                                   &textures.entries[D_80095F08],
                                   (timings.entries[D_80095F08].enter - frame) * 368 + 4096, 0);
            break;
        case 6:
            offset = timings.entries[D_80095F08].enter - frame;
            packet = func_8007AB50(tag, packet, offset * offset, -32, -D_80095F0C, -104);
            last_frame = timings.entries[D_80095F08].enter - 1;
            offset = frame * frame - last_frame * last_frame;
            packet = func_8007A778(tag, packet, 0, offset - 40,
                                   &textures.entries[D_80095F08], 4096, 0);
            break;
        }
    } else {
        frame -= timings.entries[D_80095F08].enter;
        switch (D_80095F08) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timings.entries[D_80095F08].hold) {
                packet = func_8007A778(tag, packet, 0, -40,
                                       &textures.entries[D_80095F08], 4096, 0);
                packet = func_8007AB50(tag, packet, 0, -32, D_80095F0C, -104);
            } else {
                frame -= timings.entries[D_80095F08].hold;
                if (frame < timings.entries[D_80095F08].exit) {
                    offset = frame * frame;
                    packet = func_8007A778(tag, packet, offset, -40,
                                           &textures.entries[D_80095F08], 4096, 0);
                    packet = func_8007AB50(tag, packet, -offset, -32, D_80095F0C, -104);
                } else {
                    *state = -1;
                }
            }
            break;
        case 0:
            if (frame < timings.entries[D_80095F08].hold) {
                packet = func_8007A778(tag, packet, 0, -40,
                                       &textures.entries[D_80095F08], 4096, 0);
            } else {
                frame -= timings.entries[D_80095F08].hold;
                if (frame < timings.entries[D_80095F08].exit) {
                    packet = func_8007A778(tag, packet, frame * frame, -40,
                                           &textures.entries[D_80095F08], 4096, 0);
                } else {
                    *state = -1;
                }
            }
            break;
        case 6:
            if (frame < timings.entries[D_80095F08].hold) {
                if (frame < 8) {
                    packet = func_8007A778(tag, packet, 0, (frame - 3) * (frame - 3) - 56,
                                           &textures.entries[D_80095F08], 4096, 0);
                } else {
                    packet = func_8007A778(tag, packet, 0, -40,
                                           &textures.entries[D_80095F08], 4096, 0);
                }
                packet = func_8007AB50(tag, packet, 0, -32, -D_80095F0C, -104);
            } else {
                frame -= timings.entries[D_80095F08].hold;
                if (frame < timings.entries[D_80095F08].exit) {
                    packet = func_8007AB50(tag, packet, -frame * frame, -32, -D_80095F0C, -104);
                }
                if (frame < 30) {
                    offset = frame * frame;
                    packet = func_8007A778(tag, packet, 0, offset - 40,
                                           &textures.entries[D_80095F08], 4096, 0);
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

// FUNCTION: OMT.BIN:0x8007A778
PACKET *func_8007A778(GsOT_TAG *ordering_table, PACKET *packet, int x, int y,
                      SpriteTexture *texture, int scale, int angle)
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
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return packet;
}

// FUNCTION: OMT.BIN:0x8007AB50
PACKET *func_8007AB50(GsOT_TAG *tag, PACKET *packet,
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
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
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
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
        page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = 0xe1000000 |
            ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x816 : 0x216);
        ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: OMT.BIN:0x8007ADA4
PACKET *func_8007ADA4(GsOT_TAG *tag, PACKET *packet, int value, int frame)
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
            ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
        }
        value /= 10;
        x -= 12;
    } while (value > 0);
    return packet;
}

// FUNCTION: OMT.BIN:0x8007B570
PACKET *func_8007B570(GsOT_TAG *tag, PACKET *packet, int value, int *counter, int paused)
{
    BpMessageTextures textures = D_80092E58;
    DisplayTextureSet3 variants = D_80092E94;
    BpBounceTiming bounce = D_80092EB4;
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
        D_8009AF88 = 3;
        D_8009AF8C = bounce.frames[3];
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
                                       D_80095EF0[frame], -63, -47,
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
                    packet = func_8007A778(tag, packet, 0, y - 5,
                                            &textures.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = func_8007A778(tag, packet, 0, y - 5,
                                            &variants.entries[D_8009C0C8], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (value != 13) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   0, -63, -44, &textures.entries[2]);
                } else {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   0, -variants.entries[D_8009C0C8].w / 2,
                                                   -44, &variants.entries[D_8009C0C8]);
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

                    packet = (PACKET *)func_8007BEB0((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   -32, &textures.entries[index],
                                                   offset >= -31 ? visible : -31);
                }
            } else if ((frame -= 11) < 34) {
                time = frame - D_8009AF8C + 1;
                offset = time * time - bounce.frames[D_8009AF88] * bounce.frames[D_8009AF88];
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                               0, -63, offset - 44, &textures.entries[3]);
                if (group < 2) {
                    int visible = offset;

                    packet = (PACKET *)func_8007BEB0((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   -32, &textures.entries[index],
                                                   offset >= -31 ? visible : -31);
                }
                if (offset >= 0) {
                    D_8009AF88--;
                    D_8009AF8C = bounce.frames[D_8009AF88] + frame;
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
                                               D_80095EF0[frame], -63, -44,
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

// FUNCTION: OMT.BIN:0x8007BEB0
POLY_FT4 *func_8007BEB0(unsigned long *tag, POLY_FT4 *polygon, int y,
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

// FUNCTION: OMT.BIN:0x8007BFD4
POLY_FT4 *func_8007BFD4(unsigned long *tag, POLY_FT4 *packet, unsigned int flags,
                        int *frame, int paused, int value)
{
    SpriteTexture texture = D_80092EBC;
    int time = *frame;

    if (time < 0) {
        return packet;
    }
    if (flags & 1) {
        if (time < 5) {
            packet = func_80013654(tag, packet, 6, (5 - time) * 223 / 5 - 63, -64, &texture);
        } else if ((time -= 5) < 11) {
            packet = func_80013654(tag, packet, D_80095EF0[time], -63, -64, &texture);
        } else if ((time -= 11) < 20) {
            packet = func_80013654(tag, packet, 0, -63, -64, &texture);
        } else if ((time -= 20) < 5) {
            packet = func_80013654(tag, packet, 6, -time * 223 / 5 - 63, -64, &texture);
        } else {
            *frame = -1;
        }
    } else if (time >= 41) {
        *frame = -1;
    }
    if (flags & 2) {
        if (*frame < 0) {
            return packet;
        }
        packet = func_8007C1C0(tag, packet, 0, -76, value);
    }
    if (*frame >= 0 && !paused) {
        ++*frame;
    }
    return packet;
}

// FUNCTION: OMT.BIN:0x8007C1C0
POLY_FT4 *func_8007C1C0(unsigned long *tag, POLY_FT4 *buffer,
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

    __builtin_memcpy(suffix, D_80092EC8, 4);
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

// FUNCTION: OMT.BIN:0x8007CF28
void func_8007CF28(int sample, int fadeInDuration, short volume)
{
    D_80095F60 = fadeInDuration;
    D_80095F64 = -1;
    D_80095F68 = volume;
    D_8009AFA8 = 0;
    func_80015C8C(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: OMT.BIN:0x8007CF7C
int func_8007CF7C(int fadeOutDuration, int singleStep)
{
    int volume;

    if (fadeOutDuration > 0) {
        D_80095F64 = fadeOutDuration;
        D_80095F60 = -1;
        D_8009AFA8 = 0;
    }

    if ((D_80095F60 > 0 && D_8009AFA8 < D_80095F60) ||
        (D_80095F64 > 0 && D_8009AFA8 < D_80095F64)) {
        D_8009AFA8++;
    } else {
        D_8009AFA8 = 0;
    }

    if (D_80095F60 > 0) {
        if (D_8009AFA8 < D_80095F60) {
            if (!singleStep) {
                D_8009AFA8++;
            }
            volume = D_80095F68 * D_8009AFA8 / D_80095F60;
        } else {
            volume = D_80095F68;
            D_80095F60 = -1;
        }
    } else if (fadeOutDuration > 0) {
        if (D_8009AFA8 < D_80095F64) {
            if (!singleStep) {
                D_8009AFA8++;
            }
            volume = D_80095F68 * (D_80095F64 - D_8009AFA8) / D_80095F64;
        } else {
            D_80095F64 = -1;
            volume = 0;
        }
    } else {
        volume = D_80095F68;
    }

    func_80015D84(0x100000, volume);
    return volume;
}

// FUNCTION: OMT.BIN:0x8007D16C
void func_8007D16C(void)
{
    D_80095F60 = -1;
    D_80095F64 = -1;
    D_80095F68 = 0;
    D_8009AFA8 = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: OMT.BIN:0x8007D1B4
void func_8007D1B4(unsigned int layout)
{
    if (layout >= 5) {
        layout = 0;
    }

    D_8009993C = 0x1000;
    D_8009993E = 0x4000;
    D_80099940 = 0x8000;
    D_80099942 = 0x2000;
    D_8009994C = 0x200;
    D_8009994E = 0x400;
    D_80099950 = 0x100;
    D_80099956 = 4;
    D_80099958 = 1;
    D_8009995A = 0x800;

    D_8009994A = D_80095F6C[layout][0];
    D_80099946 = D_80095F6C[layout][1];
    D_80099944 = D_80095F6C[layout][2];
    D_80099948 = D_80095F6C[layout][3];
    D_80099952 = D_80095F6C[layout][4];
    D_80099954 = D_80095F6C[layout][5];
}

// FUNCTION: OMT.BIN:0x8007D2C4
void func_8007D2C4(BpPathRow *rows)
{
    short i;

    for (i = 0; i < 8; i++) {
        D_8009AFB4[i] = 0;
        D_8009AFD4[i] = 0;
    }
    D_8009AFB0 = rows;
}

// FUNCTION: OMT.BIN:0x8007D31C
int func_8007D31C(int side, short row, int x, int z, int unused_5, short heading,
                  int speed, int max_speed, short disabled, int unused_10,
                  int direction, short reverse)
{
    short angles[2];
    short movement;
    short error;
    BpTurnChances chances = D_80092F44;
    int buttons = 0;
    int turn;
    int dx, dz, distance;
    short next;

    if (reverse) {
        movement = func_8007DAD4(D_8009AFB4[side], D_8009AFD4[side], x, z);
    } else {
        movement = func_8007DAD4(D_8009AFB4[side], D_8009AFD4[side], x, z);
    }
    D_8009AFB4[side] = x;
    D_8009AFD4[side] = z;
    if (disabled)
        return 0;

    if (D_8009AFF4[side] == direction) {
        if (D_8009B004[side]) {
            if (direction < 0)
                return 0x2000;
            if (direction > 0)
                return 0x8000;
        }
    } else {
        D_8009AFF4[side] = direction;
        if (rand() % 100 < chances.percent[side])
            D_8009B004[side] = 1;
        else
            D_8009B004[side] = 0;
    }

    if (OMT_PATH_CONTROLS(row)->offset_x[side] || OMT_PATH_CONTROLS(row)->offset_z[side]) {
        if (reverse)
            dx = x - (-D_8009AFB0[row].x[side] - OMT_PATH_CONTROLS(row)->offset_x[side]);
        else
            dx = x - (D_8009AFB0[row].x[side] + OMT_PATH_CONTROLS(row)->offset_x[side]);
        dz = z - (D_8009AFB0[row].z[side] + OMT_PATH_CONTROLS(row)->offset_z[side]);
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

    if (OMT_PATH_CONTROLS(row)->flags[side] & 1)
        buttons |= 0x1000;
    else if (OMT_PATH_CONTROLS(row)->flags[side] & 2)
        buttons |= 0x4000;
    if (__builtin_abs(heading - movement) > 0x300)
        buttons |= 0x80;

    if (reverse) {
        angles[0] = func_8007DAD4(x, z, -D_8009AFB0[row].x[side], D_8009AFB0[row].z[side]);
        next = OMT_PATH_CONTROLS(row)->next[side];
        angles[1] = func_8007DAD4(x, z, -D_8009AFB0[next].x[side], D_8009AFB0[next].z[side]);
    } else {
        angles[0] = func_8007DAD4(x, z, D_8009AFB0[row].x[side], D_8009AFB0[row].z[side]);
        next = OMT_PATH_CONTROLS(row)->next[side];
        angles[1] = func_8007DAD4(x, z, D_8009AFB0[next].x[side], D_8009AFB0[next].z[side]);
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
    if (OMT_PATH_CONTROLS(row)->speed_percent[side] != 100 &&
        max_speed / 100 * OMT_PATH_CONTROLS(row)->speed_percent[side] < speed)
        buttons |= 0x80;
    if (buttons & 0x80) {
        if (!(buttons & 0xA000))
            buttons &= 0xFF7F;
    }
    return buttons;
}

// FUNCTION: OMT.BIN:0x80088654
void func_80088654(int mode, int *ranks, OmtRankingRecord *records)
{
    int values[8];
    OmtRankingWork work;
    int j;
    int best;
    int subtotal;
    int candidate;
    int *scan;
    int selected;
    int *value;
    int *output;
    OmtRankingRecord *record;
    OmtRankingRecord *entry;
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
                    entry = (OmtRankingRecord *)((char *)entry + 2);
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

// FUNCTION: OMT.BIN:0x80088948
int func_80088948(int mode, OmtRankingRecord *records, int *values, int player)
{
    RenderBuffer buffers[2];
    unsigned long ordering_tables[2][3];
    OmtRankingState state;
    int buffer_index;
    unsigned int buttons;
    RenderBuffer *buffer;
    int score;
    OmtRankingRecord *record;

    func_80012868(buffers, 0x4000);
    *(unsigned long **)buffers[0].unknown_70 = ordering_tables[0];
    *(unsigned long **)buffers[1].unknown_70 = ordering_tables[1];
    func_80016804();
    func_800166A4();

    state.position = 4096;
    state.records = records;
    state.player = player;
    state.mode = mode;
    state.value = values[player + 8];
    switch (mode) {
    case 0:
        state.duration = state.timer = 0;
        state.position = state.target = 0;
        state.delay = state.initial_delay = -1;
        state.initial_timeout = state.timeout = -1;
        break;
    case 4:
    case 6:
        state.duration = state.timer = 30;
        state.target = 4096;
        state.delay = state.initial_delay = -1;
        state.initial_timeout = state.timeout = -1;
        record = records + player;
        score = (&record->score)[*(int *)records->unknown_04];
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
        state.duration = state.timer = 90;
        state.position = state.target = -200;
        state.delay = state.initial_delay = -1;
        state.initial_timeout = state.timeout = 180;
        break;
    case 2:
    case 3:
    case 5:
    default:
        state.mode = 2;
        state.duration = state.timer = 30;
        state.target = -200;
        state.delay = state.initial_delay = 60;
        state.initial_timeout = state.timeout = -1;
        break;
    }

    buffer_index = D_8004534C;
    while (state.mode >= 0) {
        buttons = func_8001B320(0, 0);
        buffer = &buffers[buffer_index];
        *(unsigned char **)buffer->unknown_78 = buffer->allocation;
        ClearOTag(*(unsigned long **)buffer->unknown_70, 3);
        *(unsigned char **)buffer->unknown_78 = func_80088C3C(
            *(unsigned long **)buffer->unknown_70, *(unsigned char **)buffer->unknown_78,
            buttons, &state, values, 0, 0);
        func_80016748();
        func_80016AEC();
        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        DrawOTag(*(unsigned long **)buffer->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        D_80047DC0++;
    }
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer_index;
    return 0;
}

// FUNCTION: OMT.BIN:0x80088C3C
PACKET *func_80088C3C(unsigned long *table, PACKET *packet, unsigned int buttons,
                     OmtRankingState *screen, int *ranks, int x, int y)
{
    SPRT *(*draw_sprite)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char) =
        (SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))func_80012950;
    int i;
    int offset;
    int last;
    int scroll;
    int value;
    int next_mode;
    int timer = -1;
    int delay = -1;
    int destination = 0;
    int shade = 128;
    int slide = 0;
    int spacing;
    int shift = 0;
    int prompt = 0;
    int positions[8];
    CVECTOR color;
    POLY_FT4 *banner;
    OmtStatusTextures textures = D_800935EC;
    BackgroundTextures banners = D_80093664;
    RECT digits = D_80093678;
    CVECTOR border = D_80093680;
    OmtRankingColumns columns = D_80093684;

    switch (screen->mode) {
    case 8:
        spacing = (D_80099928.h * 2 + 6) * screen->timer / screen->duration;
        break;
    case 9:
    case 10:
    case 11:
        spacing = 0;
        break;
    default:
        spacing = D_80099928.h * 2 + 6;
        break;
    }

    offset = 0;
    for (i = 0; i < 8; i++) {
        positions[i] = offset;
        offset += 16;
        if (OMT_RANK_TEXT(screen, ranks[i]).first[0]) {
            offset += spacing;
        }
    }
    offset -= 144;
    last = -1;
    for (i = 7; i >= 0; i--) {
        if (positions[i] > offset) last = i;
    }
    if (screen->position > 1024) {
        if (positions[screen->value] < 128) {
            screen->position = positions[0];
            screen->value = 0;
        } else {
            for (i = 0; i < 8; i++) {
                if (positions[screen->value] - positions[i] < 112) break;
            }
            screen->position = positions[i];
            screen->value = i;
        }
        if (screen->mode == 0) screen->target = screen->position;
    }

    next_mode = screen->mode;
    switch (screen->mode) {
    case 0:
    case 7:
        if (buttons & 0x840) {
            func_80015B70(5, 128);
            if (screen->mode == 0) {
                next_mode = 5;
                timer = 30;
            } else {
                next_mode = 8;
                timer = 15;
                destination = positions[0];
                delay = 15;
            }
        } else if (screen->initial_delay < 3) {
            if ((buttons & 0x1000) && screen->value > 0) {
                func_80015B70(1, 128);
                screen->value--;
                delay = 12;
                destination = positions[screen->value];
            } else if ((buttons & 0x4000) && screen->value < last) {
                func_80015B70(1, 128);
                screen->value++;
                delay = 12;
                destination = positions[screen->value];
            }
        }
        break;
    case 10:
        if (buttons & 0x840) {
            func_80015B70(5, 128);
            next_mode = 11;
            timer = 30;
        }
        break;
    case 2:
    case 3:
        if (screen->timer == 0) {
            next_mode = 0;
            timer = 0;
        }
        break;
    case 4:
        if (screen->timer == 0) {
            next_mode = 0;
            timer = 0;
            ((int (*)(int))func_800166DC)(ranks[screen->player + 8] + 17);
        }
        break;
    case 6:
        if (screen->timer == 0) {
            next_mode = 7;
            timer = 0;
            ((int (*)(int))func_800166DC)(ranks[screen->player + 8] + 17);
        }
        break;
    case 5:
    case 11:
        if (screen->timer == 0) {
            next_mode = -1;
            timer = 0;
        }
        break;
    case 8:
        if (screen->timer == 0) {
            next_mode = 9;
            timer = 20;
        }
        break;
    case 9:
        if (screen->timer == 0) {
            next_mode = 10;
            timer = 0;
            if (ranks[screen->player + 8] == 0) func_800166DC(25);
            else if (ranks[screen->player + 8] == 7) func_800166DC(31);
            func_800166DC(32);
        }
        break;
    case 1:
        if (screen->timer == 0 || (screen->timer < 60 && (buttons & 0x840))) {
            next_mode = 3;
            timer = 30;
            destination = 4096;
            delay = 60;
            screen->timeout = 91;
        }
        break;
    }

    switch (screen->mode) {
    case 1:
        shade = 0;
        break;
    case 3:
        shade = (screen->duration - screen->timer) * 128 / screen->duration;
        break;
    case 2:
        shade = (screen->duration - screen->timer) * 128 / screen->duration;
        break;
    case 0:
    case 7:
        prompt = 128;
        break;
    case 9:
        shift = 100 - screen->timer * screen->timer * 100 / (screen->duration * screen->duration);
        break;
    case 10:
        shift = 100;
        prompt = 128;
        break;
    case 4:
        slide = screen->timer * screen->timer * 320 / (screen->duration * screen->duration);
        break;
    case 6:
        slide = screen->timer * screen->timer * 320 / (screen->duration * screen->duration);
        break;
    case 5:
        slide = (screen->duration - screen->timer + 1) * (screen->duration - screen->timer + 1) * 320 / (screen->duration * screen->duration);
        break;
    case 11:
        shift = 100;
        slide = (screen->duration - screen->timer + 1) * (screen->duration - screen->timer + 1) * 320 / (screen->duration * screen->duration);
        break;
    }

    if (screen->timeout > 0) {
        if (screen->initial_timeout - screen->timeout < 30) {
            value = (screen->initial_timeout - screen->timeout) * 128 / 30;
        } else if (screen->timeout < 30) {
            value = screen->timeout * 128 / 30;
        } else {
            value = 128;
        }
        banner = (POLY_FT4 *)packet;
        packet += sizeof(*banner);
        ((PrimitiveTag *)banner)->length = 9;
        banner->code = 0x2C;
        banner->x0 = x + (short)(160 - OMT_RANK_BANNER(screen).w / 2);
        banner->y0 = y + 80;
        banner->x1 = x + (short)(160 - OMT_RANK_BANNER(screen).w / 2) + OMT_RANK_BANNER(screen).w;
        banner->y1 = y + 80;
        banner->x2 = x + (short)(160 - OMT_RANK_BANNER(screen).w / 2);
        banner->y2 = y + (short)(80 + OMT_RANK_BANNER(screen).h);
        banner->x3 = x + (short)(160 - OMT_RANK_BANNER(screen).w / 2) + OMT_RANK_BANNER(screen).w;
        banner->y3 = y + (short)(80 + OMT_RANK_BANNER(screen).h);
        banner->u0 = OMT_RANK_BANNER(screen).u;
        banner->v0 = OMT_RANK_BANNER(screen).v;
        banner->u1 = OMT_RANK_BANNER(screen).u + (OMT_RANK_BANNER(screen).w - 1);
        banner->v1 = OMT_RANK_BANNER(screen).v;
        banner->u2 = OMT_RANK_BANNER(screen).u;
        banner->v2 = OMT_RANK_BANNER(screen).v + (OMT_RANK_BANNER(screen).h - 1);
        banner->u3 = OMT_RANK_BANNER(screen).u + (OMT_RANK_BANNER(screen).w - 1);
        banner->v3 = OMT_RANK_BANNER(screen).v + (OMT_RANK_BANNER(screen).h - 1);
        banner->clut = OMT_RANK_BANNER(screen).clut;
        banner->tpage = OMT_RANK_BANNER(screen).tpage;
        banner->r0 = banner->g0 = banner->b0 = value;
        banner->code |= 2;
        ((PrimitiveTag *)banner)->address = ((PrimitiveTag *)table)->address;
        ((PrimitiveTag *)table)->address = (unsigned long)banner;
    }

    packet = (PACKET *)draw_sprite(table, (SPRT *)packet, 16 + slide + x, y + 16,
                                    &textures.entries[0], shade);
    packet = (PACKET *)func_80012B6C(table, (DR_TPAGE *)packet, textures.entries[0].tpage);
    packet = func_8001DFCC(table, packet, 16 + slide + x, y + 16, textures.entries[0].w,
                           textures.entries[0].h, 2, &border, shade, 0);
    packet = (PACKET *)draw_sprite(table, (SPRT *)packet, 16 - slide + x, y + 39,
                                    &textures.entries[OMT_RANK_BOARD(screen)->group + 1], shade);
    packet = (PACKET *)func_80012B6C(table, (DR_TPAGE *)packet, textures.entries[OMT_RANK_BOARD(screen)->group + 1].tpage);
    packet = func_8001DFCC(table, packet, 16 - slide + x, y + 39, textures.entries[1].w,
                           textures.entries[1].h, 2, &border, shade, 0);
    packet = (PACKET *)draw_sprite(table, (SPRT *)packet, 176 + slide + x, y + 16,
                                    &textures.entries[10], shade);
    packet = (PACKET *)func_80012B6C(table, (DR_TPAGE *)packet, textures.entries[10].tpage);
    color.r = color.g = color.b = shade;
    packet = func_80012EA0(table, packet, &digits, 0x7472, 228 + slide + x, y + 16,
                           screen->records->count + 1, &color);
    i = 16;
    if (screen->records->count < 9) i = 8;
    packet = func_8001DFCC(table, packet, 176 + slide + x, y + 16,
                           textures.entries[10].w + i + 4, textures.entries[10].h, 2, &border, shade, 0);
    if (prompt) {
        value = __builtin_abs((D_80047DC0 & 31) - 16);
        prompt = value * 9 + 48;
        packet = (PACKET *)draw_sprite(table, (SPRT *)packet, x + 208, y + 43,
                                        &textures.entries[11], prompt);
        packet = (PACKET *)func_80012B6C(table, (DR_TPAGE *)packet, textures.entries[11].tpage);
    }
    for (i = 0; i < 5; i++) {
        if (i < 3 || !shift) {
            packet = (PACKET *)draw_sprite(table, (SPRT *)packet, 16 + columns.x[i] + slide + x, y + 62,
                                            &textures.entries[i + 3], shade);
            packet = (PACKET *)func_80012B6C(table, (DR_TPAGE *)packet, textures.entries[i + 3].tpage);
        }
    }
    packet = (PACKET *)draw_sprite(table, (SPRT *)packet, 16 + columns.x[5] + slide + x - shift, y + 62,
                                    &textures.entries[8], shade);
    packet = (PACKET *)func_80012B6C(table, (DR_TPAGE *)packet, textures.entries[8].tpage);
    packet = func_8001DFCC(table, packet, 16 + slide + x, y + 62,
                           288 - shift, 12, 2, &border, shade, 0);
    if (shift) {
        packet = (PACKET *)draw_sprite(table, (SPRT *)packet, 16 + columns.x[6] + slide + x - shift, y + 62,
                                        &textures.entries[9], 128);
        packet = (PACKET *)func_80012B6C(table, (DR_TPAGE *)packet, textures.entries[9].tpage);
        packet = func_8001DFCC(table, packet, 328 + slide + x - shift, y + 62,
                               64, 12, 2, &border, shade, 0);
    }

    if (screen->initial_delay >= 0) {
        if (screen->mode == 8) {
            scroll = screen->position - (screen->position - screen->target) * screen->initial_delay /
                     screen->delay;
        } else if (screen->mode != 5 && screen->mode != 11) {
            scroll = screen->position - (screen->position - screen->target) *
                     (screen->initial_delay * screen->initial_delay) / (screen->delay * screen->delay);
        } else {
            scroll = screen->position;
        }
    } else {
        scroll = screen->position;
    }

    for (i = 0; i < 8; i++) {
        if (78 - scroll > 240) break;
        if (scroll < 16) {
            slide = -slide;
            packet = func_8008A3D4(table, packet, x + slide, 78 - scroll + y, i,
                                   &OMT_RANK_BOARD(screen)->rows[ranks[i]], ranks[i], shift);
            color.r = i * 64 / 7 + 64;
            color.g = (7 - i) * 128 / 7 + 32;
            color.b = 24;
            if (ranks[i] == screen->player) {
                value = 31 - (D_80047DC0 & 31);
                color.r += (192 - color.r) * value / 32;
                color.g += (192 - color.g) * value / 32;
                color.b += (192 - color.b) * value / 32;
            }
            packet = func_8001DFCC(table, packet, 16 + slide + x, 78 - scroll + y,
                                   288 - shift, 12, 2, &color, 128, 0);
            if (shift > 0) {
                packet = func_8001DFCC(table, packet, 328 + slide + x - shift, 78 - scroll + y,
                                       64, 12, 2, &color, 128, 0);
            }
        }
        scroll -= 16;
        offset = scroll - spacing + D_80099928.h * 2 + 6;
        if (OMT_RANK_TEXT(screen, ranks[i]).first[0]) {
            if (offset < 16 && spacing > D_80099928.h) {
                packet = func_80012C30(table, packet, &D_80099928, 0x733E,
                                       16 + slide + x, 78 - offset + y,
                                       OMT_RANK_TEXT(screen, ranks[i]).first, &D_80099938, 0);
            }
            offset -= D_80099928.h;
            if (offset < 16 && OMT_RANK_TEXT(screen, ranks[i]).second && spacing > 0) {
                packet = func_80012C30(table, packet, &D_80099928, 0x733E,
                                       16 + slide + x, 78 - offset + y,
                                       OMT_RANK_TEXT(screen, ranks[i]).second, &D_80099938, 0);
            }
            scroll -= spacing;
        }
    }
    if (screen->initial_delay > 0) screen->initial_delay--;
    if (screen->timer > 0) screen->timer--;
    if (screen->timeout > 0) screen->timeout--;
    if (timer >= 0) {
        screen->duration = screen->timer = timer;
    }
    if (delay >= 0) {
        screen->delay = screen->initial_delay = delay;
        screen->target = screen->position;
        screen->position = destination;
    }
    screen->mode = next_mode;
    return packet;
}

// FUNCTION: OMT.BIN:0x8008AD08
long func_8008AD08(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: OMT.BIN:0x8008ADA0
void func_8008ADA0(unsigned char *source, OmtKidHeader *dest, unsigned int sourceSize,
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

// FUNCTION: OMT.BIN:0x8008B000
int func_8008B000(OmtKidHeader *source, unsigned char *output)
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

// FUNCTION: OMT.BIN:0x8008FBF0
void func_8008FBF0(void)
{
    int i;

    D_8009BD54 = 0;
    for (i = 0; i < 8; i++) {
        D_8009BD58[i].width = 0;
        D_8009BD58[i].height = 0;
        D_8009BD58[i].texture_x = -1;
        D_8009BD58[i].texture_y = -1;
        D_8009BD58[i].clut_x = -1;
        D_8009BD58[i].clut_y = -1;
    }
}

// FUNCTION: OMT.BIN:0x8008FC64
int func_8008FC64(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int abr)
{
    OmtHudFontInit *font;
    int index;
    int y;

    if (D_8009BD54 < 8) {
        font = &D_8009BD58[D_8009BD54];
        func_80090968(tim, &font->sprite, &font->mode, abr);
        font->sprite.w = width;
        font->sprite.h = height;

        tim++;
        if ((*tim >> 3) & 1) {
            tim++;
            font->clut_x = ((unsigned short *)tim)[2];
            font->clut_y = ((unsigned short *)tim)[3];
            tim += *tim / 4;
        } else {
            tim++;
        }
        *((int *)((unsigned char *)font + 0x24)) = ((unsigned short *)tim)[2];
        index = D_8009BD54++;
        y = ((unsigned short *)tim)[3];
        font->width = advance_x;
        font->height = advance_y;
        font->texture_y = y;
    } else {
        index = -1;
    }
    return index;
}

// FUNCTION: OMT.BIN:0x80090968
void func_80090968(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr)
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

// FUNCTION: OMT.BIN:0x80072D70
static __inline__ void draw_choice_highlight(GsOT *ot, short x, int y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_800942F8) {
        D_800942FA += 10;
        if (D_800942FA > 255) {
            D_800942FA = 255;
            D_800942F8 = 0;
        }
    } else {
        D_800942FA -= 10;
        if (D_800942FA < 0) {
            D_800942FA = 0;
            D_800942F8 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_800942FA;
    tile.g0 = D_800942FA;
    tile.b0 = D_800942FA;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_800908F8(ot->org, &mode);
}

int func_80072D70(GsOT *ot, char *prompt, int column, int row,
                  unsigned int buttons, unsigned int previous)
{
    char *choices;
    int width;
    int result;
    unsigned int pressed;
    short height;

    func_8008FDCC(D_8009BF54, 0, 84, 84, 112);
    choices = D_80092D68;
    if (!*prompt) {
        D_800942FC = 0;
    }
    func_8008FAA4(&ot->org[3], D_8009BF54, prompt, column, row, 0);
    width = strlen(choices) * D_8009BD58[D_8009BF54].sprite.w / 2;
    row++;
    result = 1;
    func_8008FAA4(&ot->org[3], D_8009BF54, choices, -1, row, 0);

    pressed = (buttons ^ previous) & buttons;
    if (pressed & 0x840) {
        result = D_800942FC ? -1 : 0;
    }
    if (result == 1) {
        if (pressed & 0x8000) {
            D_800942FC = -width;
        }
        if (pressed & 0x2000) {
            D_800942FC = 0;
        }
    }

    height = D_8009BD58[D_8009BF54].sprite.h;
    draw_choice_highlight(ot, D_800942FC, row * height - (D_80058E18 >> 1), width, height);
    return result;
}

// FUNCTION: OMT.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    int result;
    short saved_record;
    FileLoadState *assets;
    unsigned char *base;

    func_8001BF08();
    base = (unsigned char *)&ending_selection_view;
    D_8009BD40 = (CardGameSettings *)(base + 0x2C);
    D_8009BF70 = (short *)(base + 0x46);
    D_8009BF7C = (short *)base;
    D_8009BF34 = (int *)(base + 0x50);
    D_80047D14 = 0;
    D_8009BD30 = omt_record_base(base) + D_800570DC;
    SpuSetKey(0, 0x800000);
    /* The mode 0 path reads file pointers from addresses 0x0C and 0x10. */
    assets = 0;
    if (((BpSelectionView *)D_8009BF7C)->mode == 0) {
        state->file_5c = 0;
    }
    func_80012770(320, 240);
    D_8009BF6C = state->unknown_04;
    saved_record = ((BpSelectionView *)D_8009BF7C)->record;
    switch (((BpSelectionView *)D_8009BF7C)->mode) {
    case 0:
    case 5:
        ((BpSelectionView *)D_8009BF7C)->record = 14;
        break;
    case 1:
        ((BpSelectionView *)D_8009BF7C)->record =
            D_80047CF8[((BpSelectionView *)D_8009BF7C)->course];
        break;
    case 2:
    case 3:
    case 4:
        ((BpSelectionView *)D_8009BF7C)->record =
            saved_record == 10 ? 0 : D_80047CF8[saved_record];
        break;
    case 7:
        ((BpSelectionView *)D_8009BF7C)->record = 15;
        break;
    case 8:
        ((BpSelectionView *)D_8009BF7C)->record = 20;
        break;
    default:
        ((BpSelectionView *)D_8009BF7C)->record = 0;
        break;
    }
    result = func_80062124(state, 0);
    ((BpSelectionView *)D_8009BF7C)->record = saved_record;
    if (result < 5) {
        if (result >= 2) goto handle_mode;
        goto restart;
    } else {
        if (result == 5) goto finish;
        goto restart;
    }

handle_mode:
    switch (((BpSelectionView *)D_8009BF7C)->mode) {
    case 0:
        ((BpSelectionView *)D_8009BF7C)->mode = 1;
        func_80015C8C(0xDC9, 0x800000, 12, 192);
        func_8001EC78(assets->file_13);
        DrawSync(0);
        func_8001EC78(assets->file_14);
        DrawSync(0);
        func_8005AEB8(state);
        return func_8001C67C((unsigned int *)state, 2);
    case 1:
        func_80015C8C(0xDC9, 0x800000, 12, 192);
        ((BpSelectionView *)D_8009BF7C)->mode = 0;
        ++*D_8009BF34;
        if (result == 2) {
            func_8005AEB8(state);
            result = func_8001C67C((unsigned int *)state, 1);
            state->file_5c = 0;
            return result;
        }
        func_8001C208((ModeAssetLoadState *)state, result == 4);
        return 6;
    case 2: goto other_mode;
    case 3: goto other_mode;
    case 4: goto other_mode;
    case 5: goto other_mode;
    case 6: goto other_mode;
    case 7: goto other_mode;
    case 8: goto other_mode;
    }
other_mode:
    func_8001C208((ModeAssetLoadState *)state, 0);
    goto finish;

restart:
    func_8001BF08();
    func_8001C130(state, 1);
finish:
    func_8001827C();
    return 3;
}

// FUNCTION: OMT.BIN:0x8005AF44
void func_8005AF44(int course, int enabled, int flag, int option, int extra)
{
    int i;
    int offset;
    int which;
    int character;
    int tuning;
    int rider_option;
    int player_enabled;
    BpInputEntry *entry;
    GsOT *ot;
    GsOT *other_ot;
    BpMenuEntry *choice;
    short scale;

    D_80099978 = 0;
    func_8005B850(0, 0);
    D_8009997C = -1;
    func_8005B8F0(2);

    i = 0;
    D_800938C4 = 0;
    ot = D_8009AC14;
    other_ot = ot + 1;
    offset = 0;
    do {
        func_8006313C(ot + i * 2, *(GsOT_TAG **)((char *)&D_8009AC3C + offset), 11);
        func_8006313C(other_ot, *(GsOT_TAG **)((char *)&D_8009AC40 + offset), 11);
        other_ot += 2;
        offset += 8;
        i++;
    } while (i < 1);
    func_8005BAC0(0);

    i = 0;
    do {
        which = 0;
        if (i != 0) {
            which = i != 2;
        }
        entry = (BpInputEntry *)D_8009BF7C + which;
        character = entry->value;
        tuning = entry->mode;
        rider_option = -1;
        if (i != 0) {
            character = ~character;
        }
        func_8006364C(&D_8009998C[i], i, character, tuning, rider_option,
                      (char *)&D_8009998C[i] + 0x80,
                      (char *)&D_8009998C[i] + 0x380,
                      (char *)&D_8009998C[i] + 0xD80);
        if (i == 0) {
            D_8009998C[i].unknown_5b = 0x80;
        }
        i++;
    } while (i < 1);

    i = 0;
    player_enabled = enabled;
    D_80099988 = D_80099984;
    do {
        func_80063B94((&D_8009BD38)[i], (&D_80099984)[i], player_enabled, 6, 0, extra);
        func_8005F180((&D_8009BD38)[i], &D_8009998C[i], 0, 0);
        i++;
    } while (i < 1);

    D_8009AC64 = D_800938C8 + course * 10;
    i = 0;
    choice = D_8009AC64;
    do {
        choice->enabled = ~choice->value >> 31;
        i++;
        choice++;
    } while (i < 10);

    D_8009AC68 = -1;
    D_8009BFB0 = 0;
    ((unsigned char *)&D_8009AC70.tag)[3] = 3;
    D_8009AC70.code = 0x60;
    D_8009AC70.r0 = 0;
    D_8009AC70.g0 = 0;
    D_8009AC70.b0 = 0;
    D_8009AC70.code = 0x62;
    D_8009AC70.x0 = -D_80058E10 / 2;
    D_8009AC70.y0 = -D_80058E18 / 2;
    D_8009AC70.w = D_80058E10;
    D_8009AC70.h = D_80058E18;
    SetDrawMode(&D_8009AC90, 0, 0, GetTPage(0, 1, 0, 0), 0);

    D_8009BF78 = 0;
    ((unsigned char *)&D_8009AC80.tag)[3] = 3;
    D_8009AC80.code = 0x60;
    D_8009AC80.r0 = 0;
    D_8009AC80.g0 = 0;
    D_8009AC80.b0 = 0;
    D_8009AC80.code = 0x62;
    D_8009AC80.x0 = -D_80058E10 / 2;
    D_8009AC80.y0 = -D_80058E18 / 2;
    D_8009AC80.w = D_80058E10;
    D_8009AC80.h = D_80058E18;
    SetDrawMode(&D_8009AC9C, 0, 0, GetTPage(0, 2, 0, 0), 0);

    for (i = 5; i >= 0; i--) {
        D_8009C100[i] = 0;
    }
    i = 0;
    D_8009C100[2] = D_80091C6C;
    D_8009C100[5] = D_80091C78;
    D_8009C100[3] = D_80091C80;
    D_8009C100[4] = D_80091C88;
    D_8009BF84 = 18;

    D_80099960.vx = 0x1000;
    D_80099960.vy = 0x1000;
    D_80099960.vz = 0x1000;
    scale = 0x1000 >> D_800938C0;
    D_8009AC60 = flag;
    D_8009ACA8 = option;
    D_80099968.vx = scale;
    D_80099968.vy = scale;
    D_80099968.vz = scale;
    do {
        if (((BpPlayerInit *)(&D_8009BD38)[i])->rider->character == 5) {
            (&D_80099970)[i] = 0xC00;
        } else {
            (&D_80099970)[i] = 0x1000;
        }
        i++;
    } while (i < 1);
    for (i = 4; i >= 0; i--) {
        D_8009ACAC[i] = 0;
    }
}

// FUNCTION: OMT.BIN:0x8005B478
int func_8005B478(void)
{
    int table_offset = 0;
    int i = table_offset;
    OmtPlayerResources **work = &D_8009BD38;
    int allocation_offset = 0;
    unsigned char *base = D_80099A0C;
    unsigned char *extra = base + 0xd00;
    unsigned char *data = base;
    int data_offset = 0;
    int first = D_8009BF7C[0];
    int course = D_8009BF7C[10];
    CVECTOR color = D_80091C90;
    void *allocation;
    CVECTOR *selected_color;
    int special;
    int selector;
    int size;
    int color_offset;
    int j;
    int offset;
    int player;
    unsigned char *middle;

    do {
        *work = func_8001F1A0(sizeof(BpPlayer));
        allocation = func_8001F1A0(0x1b8);
        *(void **)((unsigned char *)&D_80099984 + allocation_offset) = allocation;
        if (*work == 0) goto fail;
        if (allocation == 0) return 0;
        selected_color = 0;
        if (D_8009BF7C[10] == 6) selected_color = &color;
        (*work)->allocation_490c = func_80078958(8, selected_color);
        func_8007941C((*work)->allocation_490c);
        ((BpPlayer *)*work)->buffer_1f4 = data;
        middle = base + 0x300;
        ((BpPlayer *)*work)->buffer_1f8 = (void *)(data_offset + (unsigned int)middle);
        ((BpPlayer *)*work)->buffer_1fc = extra;
        player = i != 0;
        if (i == 0) {
            special = first == 6;
        } else {
            selector = D_8009BF7C[5];
            special = selector == 6;
        }
        func_80064324((BpSetupState *)((*work)->unknown_0000 + 0x1e4),
                      (*work)->unknown_0000 + 0xc58, player, -special);
        work++;
        allocation_offset += 4;
        extra += 0x1288;
        data += 0x1288;
        data_offset += 0x1288;
        i++;
    } while (i < 1);
    j = 0;
    size = 0x20c0;
    offset = 0;
    do {
        GsOT_TAG *block;
        block = func_8001F1A0(size);
        *(GsOT_TAG **)((unsigned char *)&D_8009AC3C + offset) = block;
        if (block == 0) return 0;
        block = func_8001F1A0(size);
        *(GsOT_TAG **)((unsigned char *)&D_8009AC40 + offset) = block;
        j++;
        if (block == 0) goto fail;
        offset += 8;
    } while (j < 1);
    D_8009AC5C = func_8001F1A0(0x50);
    if (D_8009AC5C == 0) goto fail;
    table_offset = course;
    color_offset = table_offset * 8;
    table_offset *= 4;
    D_8009AC6C = course;
    selector = *(short *)((unsigned char *)&D_80093D48 + table_offset);
    func_800775D4((&D_80093CCC)[color_offset], (&D_80093CCD)[color_offset],
                  D_80093CCE[color_offset], selector,
                  *(short *)((unsigned char *)D_80093D4A + table_offset));
    return -1;
fail:
    return 0;
}

// FUNCTION: OMT.BIN:0x8005F5E4
unsigned int func_8005F5E4(unsigned int time_limit, int elapsed)
{
    int index = 0;
    BpCheckpointView *player;
    int checkpoint;
    int previous;

    for (; index < 1; index++) {
        player = (BpCheckpointView *)(&D_8009BD38)[index];
        checkpoint = player->checkpoint;
        previous = player->previous_checkpoint;
        if (checkpoint < 4) {
            player->checkpoint_times[previous] = elapsed;
            if (player->mode == 1) {
                D_8009ACAC[previous] = elapsed;
            }
        }
        if (checkpoint >= 2 && previous < checkpoint) {
            previous = checkpoint < 4;
            if (previous) {
                player->timer = 0;
                player->state = 0;
                player->difference = elapsed
                    - player->checkpoint_times[checkpoint - 2]
                    - D_8009BD30->words[checkpoint - 2];
            }
            if (index == 0) {
                if (previous) {
                    player->checkpoint_times[checkpoint] = elapsed;
                    time_limit += D_8009BD10[checkpoint - 1];
                } else {
                    D_80099978 = 5;
                }
            }
        } else {
            if (player->state == 0) {
                player->state = -1;
            }
        }
    }
    return time_limit;
}

// FUNCTION: OMT.BIN:0x80060FCC
int func_80060FCC(OmtPlayerResources *player, int changed)
{
    BpCameraMotionState *state = (BpCameraMotionState *)((OmtFramePlayer *)player)->motion;
    int upper = ((BpPlayerReset *)player)->value_0742;
    int lower = ((BpPlayerReset *)player)->value_0740;
    int mode = state->mode;
    int result = 0;
    BpCameraWork scratch;
    int steering;
    long speed;
    int pitch;
    long roll;
    int animation;

    if (((BpPosePlayer *)player)->pose->amount >= 0) {
        roll = 0;
        func_80060DA4((BpPosePlayer *)player);
        goto apply_view;
    }

    scratch.value = state->transition_timer;
    if (scratch.value >= 0) {
        scratch.value++;
        if (scratch.value < 4) {
            roll = 100;
            if (mode == 0) {
                state->height = scratch.value * roll / 4 + 250;
                state->view.vpz = scratch.value * 128;
                state->view.vrz = 0;
            } else {
                int remaining = 4 - scratch.value;

                state->height = remaining * roll / 4 + 250;
                state->view.vpz = remaining * 128;
                state->view.vrz = 0;
            }
            state->previous_height = state->height;
            mode = 1;
        } else {
            func_8005FB18(player, mode);
            scratch.value = -1;
        }
        state->transition_timer = scratch.value;
    }

    animation = ((OmtFramePlayer *)player)->animation;
    if (animation >= 44) animation -= 42;
    result = -1;
    switch (mode) {
    case 5:
        result = func_8007FB38((BpPosePlayer *)player);
        state->progress = 0;
        break;
    case 2:
        /* Scope the matrix setup so the compiler keeps scratch in s0. */
        do {
            scratch.pose = (BpCameraMotionState *)((OmtFramePlayer *)player)->motion;
            scratch.pose->coordinate.coord = D_80058E20;
            RotMatrixX(1024, &scratch.pose->coordinate.coord);
            scratch.pose->coordinate.coord.t[1] = -1000;
            scratch.pose->coordinate.super = 0;
            scratch.pose->coordinate.flg = 0;
            scratch.pose->saved_height = ((OmtBoardPlayer *)player)->height;
        } while (0);
        state->progress = 0;
        break;
    case 1:
        if (animation == 7) {
            pitch = ((OmtBoardPlayer *)player)->unknown_caa;
            if (((OmtBoardPlayer *)player)->reverse != 0)
                ((OmtBoardPlayer *)player)->unknown_caa = pitch - 170;
            else
                ((OmtBoardPlayer *)player)->unknown_caa = pitch + 170;
        } else if (animation == 8) {
            ((OmtBoardPlayer *)player)->unknown_caa =
                ((OmtBoardPlayer *)player)->secondary_pitch + ((OmtBoardPlayer *)player)->unknown_caa -
                ((((OmtBoardPlayer *)player)->secondary_pitch +
                  ((OmtBoardPlayer *)player)->unknown_caa) >> 2);
        } else {
            ((OmtBoardPlayer *)player)->unknown_caa = ((OmtBoardPlayer *)player)->secondary_pitch;
        }

        /* Use the signed 12-bit pitch for this camera update only. */
        scratch.value = ((OmtBoardPlayer *)player)->secondary_pitch;
        ((OmtBoardPlayer *)player)->unknown_caa =
            (int)((unsigned int)((OmtBoardPlayer *)player)->unknown_caa << 20) >> 20;
        ((OmtBoardPlayer *)player)->secondary_pitch = ((OmtBoardPlayer *)player)->unknown_caa;
        state->progress = func_8005FFEC((OmtBoardPlayer *)player, state->progress, changed);
        ((OmtBoardPlayer *)player)->secondary_pitch = scratch.value;
        break;
    case 0:
        roll = ((OmtFramePlayer *)player)->velocity.vx >> 6;
        scratch.value = roll * roll;
        roll = ((OmtFramePlayer *)player)->velocity.vz >> 6;
        speed = SquareRoot12(scratch.value + roll * roll);
        func_80060618((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, changed);
        state->progress = 0;
        break;
    case 6:
        roll = ((OmtFramePlayer *)player)->velocity.vx >> 6;
        scratch.value = roll * roll;
        roll = ((OmtFramePlayer *)player)->velocity.vz >> 6;
        speed = SquareRoot12(scratch.value + roll * roll);
        func_80060618((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, changed);
        state->progress = 0;
        state->coordinate.coord.t[1] += 50;
        break;
    }

    if (changed == 0) {
        if (state->mode == 1) {
            if (((OmtBoardPlayer *)player)->reverse != 0)
                steering = ((BpPlayerReset *)player)->word_0024;
            else
                steering = -((BpPlayerReset *)player)->word_0024;
            roll = steering * 360;
            if (lower != 0) {
                scratch.value = (upper - lower) * (90 - roll / 4096) * 128;
                roll += scratch.value;
            }
            state->view.rz = roll;
            goto apply_view;
        }
        roll = 0;
        if (state->mode != 5) {
            state->view.rz = 0;
            goto apply_view;
        }
    }
    roll = state->view.rz;

apply_view:
    state->view.super->flg = 0;
    GsSetRefView2L(&state->view);
    state->view.rz = roll;
    return result;
}

// FUNCTION: OMT.BIN:0x80062124
int func_80062124(FileLoadState *state, int mode)
{
    short ready;
    short special;
    short saved_record;
    short course;
    int first_enabled, second_enabled;
    CardAudioSettings *audio;
    short *settings;
    int frame_limit;
    int initial_mode;
    int index;
    OmtPlayerResources **players;
    OmtPlayerResources **player_base;

    SetDispMask(1);
    frame_limit = 440;
    if (mode < 0)
        D_8009AD54 = D_80047D58[-mode];
    settings = D_8009BF7C;
    first_enabled = settings[18] != 0;
    second_enabled = settings[19] != 0;
    audio = (CardAudioSettings *)D_8009BF70;
    audio->cd_volume = 0;
    audio->effect_volume = 0;
    D_80093EF0 = first_enabled;
    D_80093EEC = -second_enabled;

    ready = func_80062828(state, settings);
    ready &= func_8005B478();
    ready &= func_80074A0C();
    ready &= func_8007574C();
    func_8007F11C();
    func_80064888();
    func_800744A4();
    func_800750B8();
    if (ready) {
        func_800631BC(D_8009ACD4, D_8009BD18, D_8009ACD8->coordinate_count);
        if (mode == 0) mode = 4;
        else if (mode > 0) {
            if (mode == 2) mode = 9;
            else mode = 7;
        } else mode = 8;
    } else mode = 0;
    initial_mode = mode;

    if ((unsigned int)mode < 2 || (unsigned int)(mode - 10) < 2) goto cleanup;
    player_base = &D_8009BD38;
    do {
        if ((unsigned int)(mode - 12) < 2) goto cleanup;
        course = ((BpSelectionView *)D_8009BF7C)->course;
        special = -(course == 1);
        if (course == 6) special = -1;
        if (course == 15) special = -1;
        func_80062548(D_8009BF7C, mode, 0, special);
        func_8008EFC8(D_8009C118, 400);
        func_8007840C(300);

        if (mode < 6) {
            if (mode >= 2) mode = func_8005BCB4(2, 0);
        }
        if (mode >= 6 && (mode < 9 || (special = -1, mode == 9))) {
            func_80062548(D_8009BF7C, mode, -1, special);
            saved_record = ((BpSelectionView *)D_8009BF7C)->record;
            switch (mode) {
            case 6:
            case 7:
                frame_limit = ((BpRunPlayer *)D_8009BD38)->record.value_10;
                ((BpSelectionView *)D_8009BF7C)->record = 16;
                break;
            case 8:
                frame_limit = 1800;
                index = rand();
                func_8005FB18(D_8009BD38, -((index & 1) == 0) & 5);
                break;
            case 9:
                frame_limit = ((BpRunPlayer *)D_8009BD38)->record.value_10;
                break;
            }

            index = 0;
            players = player_base;
            do {
                ((BpRunPlayer *)players[index])->word_0cb4 = 0;
                index++;
            } while (index < 1);
            *(signed char *)&((BpPlayerInit *)D_8009BD38)->alternate = -1;
            mode = func_8005BCB4(mode, frame_limit);
            switch (initial_mode) {
            case 7:
                mode = 1;
                break;
            case 8:
            case 9:
                mode = -(((BpRunPlayer *)D_8009BD38)->word_0cb4 < frame_limit) & 13;
                break;
            }
            ((BpSelectionView *)D_8009BF7C)->record = saved_record;
        }
        func_80078930();
    } while ((unsigned int)mode >= 2 && (unsigned int)(mode - 10) >= 2);

cleanup:
    VSync(0);
    SpuSetKey(0, 0x7f80ff);
    func_8005B6F4();
    func_80062E74();
    func_800757AC();
    func_80074A54();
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

// FUNCTION: OMT.BIN:0x80062828
int func_80062828(FileLoadState *state, short *settings)
{
    SelectionSettings *riders = (SelectionSettings *)settings;
    int i, count;

    /* The two five-halfword rider records precede the course. */
    int course = ((BpSelectionView *)settings)->course;
    int first = riders[0].values[0];
    int first_texture = riders[0].values[4] + 4;
    int second = riders[1].values[0];
    int second_texture = riders[1].values[4] + 4;

    DVECTOR image_position = { 0x240, 0 };
    DVECTOR image_clut = { 0x300, 0x1ed };
    DVECTOR first_position = { 0x200, 0 };
    DVECTOR second_position = { 0x200, 0x40 };
    DVECTOR first_clut = { 0x300, 0x1ef };
    DVECTOR second_clut = { 0x300, 0x1f6 };
    int first_icon = (short)(riders[0].values[1] / 3) + 1;
    int second_icon = (short)(riders[1].values[1] / 3) + 1;
    DVECTOR first_icon_position = { 0x200, 0x80 };
    DVECTOR second_icon_position = { 0x220, 0x80 };
    DVECTOR first_icon_clut = { 0x300, 0x1f0 };
    DVECTOR second_icon_clut = { 0x300, 0x1f7 };
    RECT rect;
    int flip_first = -(D_80010CE4[first] != 0);
    int flip_second = -(D_80010CE4[riders[1].values[0]] != 0);
    void *textures;

    textures = ((AssetLoadState *)state)->assets[6];
    do {
        func_8001EFE4(textures, image_clut.vx, image_clut.vy,
                      image_position.vx, image_position.vy);
    } while (0);
    DrawSync(0);
    func_8001F378(((AssetLoadState *)state)->assets[6]);

    textures = ((AssetLoadState *)state)->assets[5];
    ((AssetLoadState *)state)->assets[6] = 0;
    func_8008AFA4(textures);
    if (first != 5) {
        func_8001ED74(((void **)textures)[first_texture],
                      first_clut.vx, first_clut.vy,
                      first_position.vx, first_position.vy);
        DrawSync(0);
        if (first_icon < 4) {
            func_8001ED74(((void **)textures)[first_icon],
                          first_icon_clut.vx, first_icon_clut.vy,
                          first_icon_position.vx, first_icon_position.vy);
            DrawSync(0);
        }
    }
    if (second != 5) {
        func_8001ED74(((void **)textures)[second_texture],
                      second_clut.vx, second_clut.vy,
                      second_position.vx, second_position.vy);
        DrawSync(0);
        if (second_icon < 4) {
            func_8001ED74(((void **)textures)[second_icon],
                          second_icon_clut.vx, second_icon_clut.vy,
                          second_icon_position.vx, second_icon_position.vy);
            DrawSync(0);
        }
    }
    func_8001F378(((AssetLoadState *)state)->assets[5]);
    ((AssetLoadState *)state)->assets[5] = 0;

    /* Texture 23 uses the palette and pixels kept in high RAM. */
    do {
        first = riders[0].values[4];
    } while (0);
    if ((short)first == 23) {
        rect.w = 256;
        rect.h = 1;
        rect.x = first_clut.vx;
        rect.y = first_clut.vy;
        LoadImage(&rect, (u_long *)0x801F1E00);
        rect.w = 64;
        rect.h = 64;
        rect.x = first_position.vx;
        rect.y = first_position.vy;
        LoadImage(&rect, (u_long *)0x801F2000);
    }
    func_800646B0(flip_first, flip_second);

    D_8009ACE0 = (unsigned int)((AssetLoadState *)state)->assets[2];
    func_8008AFA4((OmtRelativeTableHeader *)D_8009ACE0);
    D_8009ACE4 = (OmtSetupRecord **)((AssetLoadState *)state)->assets[3];
    if (D_8009ACE4) {
        func_8008AFA4((OmtRelativeTableHeader *)D_8009ACE4);
    }
    D_8009ACCC = (OmtSetupRecord **)((AssetLoadState *)state)->assets[4];
    if (D_8009ACCC) {
        func_8008AFA4((OmtRelativeTableHeader *)D_8009ACCC);
    }

    /* The relocation header occupies slot zero of each animation table. */
    D_8009ACC8 = D_8009ACE4;
    if (D_8009ACC8) {
        count = ((OmtRelativeTableHeader *)D_8009ACC8)->count;
        for (i = 1; i <= count; i++) {
            func_800916C4(&D_8009ACC8[i]->word_00);
        }
    }
    if (D_8009ACCC) {
        count = ((OmtRelativeTableHeader *)D_8009ACCC)->count;
        for (i = 1; i <= count; i++) {
            func_800916C4(&D_8009ACCC[i]->word_00);
        }
    }

    D_8009ACD0 = (BpModelResources *)((AssetLoadState *)state)->assets[1];
    func_8008AFA4((OmtRelativeTableHeader *)D_8009ACD0);
    D_8009ACD4 = D_8009ACD0->model;
    D_8009ACD8 = D_8009ACD0->coordinates;
    D_8009ACDC = D_8009ACD0->data;
    func_8006F598((unsigned char *)D_8009ACD8, D_8009ACDC);

    /* More model pointers follow the BpModelResources prefix. */
    D_8009ACEC = ((void **)D_8009ACD0)[6];
    GsMapModelingData((u_long *)&D_8009ACEC->unknown_04);
    GsLinkObject4((unsigned long)(D_8009ACEC + 1), &D_8009ACF0, 0);
    D_8009ACF0.coord2 = &D_8009AD00;
    D_8009ACF0.attribute = 0;
    D_8009C0D4 = ((void **)D_8009ACD0)[5];
    GsMapModelingData((u_long *)&D_8009C0D4->unknown_04);

    do {
        switch (course) {
        case 3: case 4:
            D_8009AD50 = ((void **)D_8009ACD0)[4];
            D_8009BF4C = 0;
            break;
        case 9:
            D_8009BF4C = ((void **)D_8009ACD0)[4];
            D_8009AD50 = 0;
            break;
        case 13:
            D_8009BF4C = ((void **)D_8009ACD0)[27];
            D_8009AD50 = 0;
            break;
        default:
            D_8009AD50 = 0;
            D_8009BF4C = 0;
            break;
        }
    } while (0);
    if (D_8009AD50) {
        GsMapModelingData((u_long *)&D_8009AD50->unknown_04);
    }
    return func_80062DFC();
}

// FUNCTION: OMT.BIN:0x8005BCB4
int func_8005BCB4(int mode, int end_frame)
{
    int limit;
    unsigned int previous_buttons2;
    unsigned short checkpoint;
    short result;
    unsigned int buttons;
    /* The OT index, input sample, saved active flag and nearby slot have disjoint lifetimes. */
    unsigned int input_work;
    unsigned int previous_buttons;
    unsigned int pressed;
    BpViewState *control;
    int phase;
    BpMenuEntry *event;
    int index;
    OmtRacePlayer *player;
    OmtPlayerResources **players;
    GsOT *draw_ot;
    unsigned char shade;
    BpNearbyPlayer *nearby;
    int value;
    short lap_count;
    short lap;
    /* Menu X, the lap timer base and the course ID have disjoint lifetimes. */
    int scratch;
    int frame_or_time;
    short section;
    int state;
    unsigned int buttons2;
    OmtRacePlayer *primary;
    int allow_pause;
    int running_state;
    int pause_choice;
    int pause_controller;
    int previous_time;
    int warning_delay;
    unsigned short engine_volume;
    short finished_fade;
    int fade_step;
    int fade_start;

    buttons = 0;
    pause_choice = -1;
    buttons2 = 0;
    pause_controller = -1;
    previous_time = 0;
    warning_delay = 150;
    {
        OmtFinishDelays delays = { 150, 150 };

        fade_step = 5;
        engine_volume = 0;
        finished_fade = 0;
        fade_start = end_frame - 255 / fade_step;
        phase = end_frame;
        primary = (OmtRacePlayer *)D_8009BD38;
        if (fade_start == end_frame) {
            fade_start = end_frame - 1;
        }
        D_80099974 = mode;
        func_80015C8C(0x5ce, 0x100000, 0x21, 0);
        func_8007C89C(4, 0);
        D_80093D88 = primary->lap_times[0] + *D_8009BD10;
        func_80017074(14, 2);
        D_8009AC50[0] = func_8001F1A0(120000);
        if (D_8009AC50[0] != 0) {
            D_8009AC50[1] = func_8001F1A0(120000);
        }
        func_8001BCB4(-1, 2);
        if (end_frame == 0) {
            D_80099974 = 2;
        }
        if (D_80099974 == 2) {
            state = 0;
            func_80071CD0((OmtPlayerResources *)primary, 0, 4);
            index = 0;
            do {
                player = (OmtRacePlayer *)(&D_8009BD38)[index];
                checkpoint = player->lap + 1;
                player->lap = checkpoint;
                player->lap_times[(short)checkpoint] = 0;
                for (frame_or_time = 0; frame_or_time < 3; ++frame_or_time) {
                    ((OmtFramePlayer *)player)->surfaces[frame_or_time].kind = 0;
                }
                ++index;
            } while (index < 1);
        } else {
            state = 3;
            if (D_80099974 != 8) {
                func_8005FB18((OmtPlayerResources *)primary, 5);
            }
            func_80071CD0((OmtPlayerResources *)primary, 0, 3);
            index = 0;
            do {
                player = (OmtRacePlayer *)(&D_8009BD38)[index];
                for (frame_or_time = 0; frame_or_time < 3; ++frame_or_time) {
                    ((OmtFramePlayer *)player)->surfaces[frame_or_time].kind = 0;
                }
                ++index;
            } while (index < 1);
            fade_step = 255 / (phase - fade_start);
        }
        D_80099988->unknown_02 = D_80099988->state;
        allow_pause = -(unsigned int)(state != 3);
        running_state = state;
        while (D_80099978 == 0) {
            {
                GsOT *ot;
                int buffer;
                input_work = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(D_8009AC50[buffer]);
                ot = &D_8009AC14[buffer];
                do {
                    (&D_8009BF2C)[input_work] = &ot[input_work * 2];
                    ClearOTagR((u_long *)ot[input_work * 2].org, 0x800);
                    ++input_work;
                } while ((int)input_work < 1);
            }
            {
                unsigned int sample = func_800743E8();
                previous_buttons = buttons;
                buttons = sample;
            }
            input_work = func_8007449C(buttons);
            previous_buttons2 = buttons2;
            buttons2 = input_work;

            /* Modes 6 through 8 use recorded input. */
            if (D_80099974 < 9) {
                index = 0;
                if (D_80099974 <= 5)
                    goto use_controller;
                do {
                    player = (OmtRacePlayer *)(&D_8009BD38)[index];
                    frame_or_time = player->frame;
                    ++index;
                    player->buttons = player->input_history[frame_or_time];
                } while (index < 1);
            } else {
                index = 0;
            use_controller:
                players = &D_8009BD38;
                do {
                    player = (OmtRacePlayer *)*players;
                    if (index == 0 || player->playback == 0) {
                        player->buttons = buttons;
                    } else {
                        frame_or_time = player->frame;
                        player->buttons = player->input_history[frame_or_time];
                    }
                    ++players;
                    ++index;
                } while (index < 1);
            }

            draw_ot = D_8009BF2C;
            if (D_8009BFB0 != 0) {
                D_8009AC70.r0 = D_8009BFB0;
                D_8009AC70.g0 = D_8009BFB0;
                D_8009AC70.b0 = D_8009BFB0;
                *(TILE *)D_80058ACC = D_8009AC70;
                ((GsOT_TAG *)D_80058ACC)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_800908F8(&draw_ot->org[3], &D_8009AC90);
            }
            draw_ot = D_8009BF2C;
            shade = primary->fade;
            if (shade != 0) {
                D_8009AC70.r0 = shade;
                D_8009AC70.g0 = shade;
                D_8009AC70.b0 = shade;
                *(TILE *)D_80058ACC = D_8009AC70;
                ((GsOT_TAG *)D_80058ACC)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_800908F8(&draw_ot->org[3], &D_8009AC90);
            }
            if (D_80099974 == 2) {
                if ((buttons & 0x20) != 0) {
                    if ((D_8009BF70[1] != 0) && (((buttons ^ previous_buttons) & buttons & 1) != 0)) {
                        D_8009BF44 = -(unsigned int)(D_8009BF44 == 0);
                    }
                    if ((*D_8009BF70 != 0) && (((buttons ^ previous_buttons) & buttons & 2) != 0)) {
                        D_8009AC60 = -(unsigned short)(D_8009AC60 != -1);
                    }
                }
            } else {
                index = 0;
                if (D_8009BFB0 == 0) {
                    if (D_80099974 == 8) {
                        index = -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x8f0) != 0);
                    } else if (((buttons ^ previous_buttons) & buttons & 0x800) ||
                               ((buttons2 ^ previous_buttons2) & buttons2 & 0x800)) {
                        index = -1;
                    }
                }
                if (index == -1) {
                    fade_start = primary->frame;
                    phase = fade_start + 255 / fade_step;
                    if (primary->finish_frame < phase) {
                        fade_step = 255 / (primary->finish_frame - fade_start);
                    }
                }
                if (fade_start <= primary->frame) {
                    if (primary->frame == fade_start) {
                        func_8001742C(4);
                    }
                    limit = D_8009BFB0 + fade_step;
                    limit = limit > 255 ? 255 : limit;
                    D_8009BFB0 = limit;
                    if (limit == 255) {
                        D_80099978 = 3;
                    }
                }
            }
            if (D_8009C0CC != 0 && state == 0 && D_80099988->state != 3) {
                state = 2;
                running_state = 0;
                pause_choice = -1;
                pause_controller = -1;
                func_8005F8E0();
            }
            switch (state) {
            case 0:
            case 3:
                if (allow_pause && D_80099988->state != 3) {
                    if ((buttons ^ previous_buttons) & buttons & 0x800) {
                        running_state = state;
                        state = 2;
                        pause_choice = -1;
                        pause_controller = -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x800) != 0);
                    }
                    if (state - 1U < 2) {
                        func_80016860(0x16, 0x80);
                        func_8005F8E0();
                    }
                }
                for (index = 0; index < 1; ++index) {
                    player = (OmtRacePlayer *)(&D_8009BD38)[index];
                    control = player->view;
                    if (index != 0) {
                        frame_or_time = D_8009BF5C;
                        D_8009BF5C = 0;
                    }
                    input_work = (unsigned short)player->active;
                    switch (control->state) {
                    case 3:
                        player->active = 0;
                        func_80073B30((OmtRespawnPlayer *)player, 0);
                        control->unknown_06 = -1;
                        break;
                    case 4:
                        if (player->status > 0)
                            goto normal_motion;
                        player->active = 0;
                        func_8007405C((OmtRespawnPlayer *)player, 0, -1);
                        break;
                    default:
                    normal_motion:
                        if (control->unknown_06) {
                            func_8005FB18((OmtPlayerResources *)player, control->unknown_02);
                            control->unknown_06 = 0;
                        }
                        control->unknown_02 = control->state;
                        func_80064FF8((OmtImpactPlayer *)player, 0, 0);
                        if (player->value_48b8) {
                            func_800739F0((OmtImpactPlayer *)player, 60, &player->position);
                        }
                    }
                    if (index != 0) {
                        D_8009BF5C = frame_or_time;
                    }
                    player->active = input_work;
                    /* Sign-extend the two 12-bit angles. */
                    player->heading = (player->heading << 20) >> 20;
                    player->secondary_pitch = (player->secondary_pitch << 20) >> 20;
                }
                break;
            case 1:
                if (((buttons ^ previous_buttons) & buttons & 0x800) ||
                    ((buttons2 ^ previous_buttons2) & buttons2 & 0x800)) {
                    state = running_state;
                    func_8005F918();
                    pause_controller = -1;
                }
                pressed = (buttons ^ previous_buttons) & buttons & 0x100;
                if (pressed || ((buttons2 ^ previous_buttons2) & buttons2 & 0x100)) {
                    state = 2;
                    pause_controller = -(unsigned int)(pressed != 0);
                }
                break;
            case 2:
                func_8008FDCC(D_8009BF54, 0, 0x80, 0x80, 0x80);
                func_8008FAA4(D_8009BF2C->org + 3, D_8009BF54, D_80091C94, -1, 13, 0);
                if (pause_controller == -1) {
                    scratch = (unsigned short)D_80091C58;
                    pause_choice = func_800730D0(*(GsOT *const *)&D_8009BF2C, D_8009C100,
                                                 6, (short)scratch, D_80091C5A, buttons, previous_buttons);
                } else if (pause_controller == 0) {
                    scratch = (unsigned short)D_80091C58;
                    pause_choice = func_800730D0(0, D_8009C100, 6, (short)scratch,
                                                 D_80091C5A, buttons2, previous_buttons2);
                }
                switch (pause_choice) {
                case 3:
                    D_80099978 = 1;
                    break;
                case 5:
                    D_80099978 = 3;
                    break;
                case 4:
                    D_80099978 = 2;
                    break;
                case -2:
                case 0:
                case 1:
                case 2:
                default:
                    func_80072BB0();
                    state = running_state;
                    pause_choice = -1;
                    pause_controller = -1;
                    func_8005F918();
                    break;
                case -1:
                    break;
                }
                break;
            }

            func_8005F04C(D_80099974, 0);
            index = 0;
            func_8005E758((OmtPlayerResources *)primary, primary->distance);
            func_8005EA4C();

            /* The per-player list leaves out the player's own slot. */
            do {
                player = (OmtRacePlayer *)(&D_8009BD38)[index];
                frame_or_time = 0;
                do {
                    limit = 30;
                    if (index != frame_or_time) {
                        input_work = index < frame_or_time ? frame_or_time - 1 : frame_or_time;
                        nearby = (BpNearbyPlayer *)((unsigned char *)player +
                                                    (0x7fc + (short)input_work * sizeof(*nearby)));
                        value = player->section;
                        if (value == ((OmtRacePlayer *)(&D_8009BD38)[frame_or_time])->section) {
                            limit = 3;
                            nearby->player = frame_or_time;
                        } else if (value == ((OmtRacePlayer *)(&D_8009BD38)[frame_or_time])->section + 1) {
                            limit = 7;
                            nearby->player = frame_or_time;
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

            switch (D_80099974) {
            case 2:
                limit = ((primary->speed * 36 / 10) * 17) / 11;
                if (limit < (primary->value_06fc >> 1)) {
                    if (state == running_state && primary->rider->option < 1) {
                        --warning_delay;
                    }
                } else {
                    warning_delay = 150;
                }
                if (warning_delay == 0) {
                    func_80068C20(-1);
                    warning_delay = 150;
                }
                if (D_8009997C >= 0) {
                    D_80093D88 = func_8005F5E4(D_80093D88, D_8009997C * 33);
                }
                limit = 1;
                for (index = 0; index < limit; ++index) {
                    player = (OmtRacePlayer *)(&D_8009BD38)[index];
                    lap_count = player->lap;
                    if (lap_count > 0) {
                        lap = lap_count;
                        scratch = D_80093D88;
                        if (lap_count > 3)
                            lap = 3;
                        frame_or_time = scratch - player->lap_times[lap];
                        if (frame_or_time >= 0) {
                            player->remaining = frame_or_time;
                            if (frame_or_time / 1000 == 10 && previous_time / 1000 != 10) {
                                func_80068C20(-1);
                            }
                            (&delays.primary)[index] = 30;
                        } else {
                            if (state == running_state) {
                                control = player->view;
                                if ((unsigned int)((unsigned short)control->state - 3) > 1U) {
                                    if ((&delays.primary)[index] > 0) {
                                        player->velocity.vx /= 2;
                                        player->velocity.vz /= 2;
                                    } else {
                                        /* The original writes 4 before overriding it below. */
                                        D_80099978 = 4;
                                    }
                                    D_80099978 = 5;
                                }
                                --(&delays.primary)[index];
                            }
                            player->remaining = 0;
                        }
                        if (index == limit - 1) {
                            previous_time = frame_or_time;
                        }
                    }
                }
                index = 0;
                do {
                    event = (BpMenuEntry *)(index * sizeof(*event) + (unsigned int)D_8009AC64);
                    if (event->enabled) {
                        section = primary->section;
                        if (section == event->value && primary->previous_section != section) {
                            previous_buttons = (unsigned short)event->unknown;
                            event->enabled = 0;
                            if ((short)previous_buttons == -1)
                                primary->value_07d4 = 0;
                            func_80068C20((short)previous_buttons);
                        }
                    }
                    ++index;
                } while (index < 10);
                scratch = D_8009BF7C[10];
                index = primary->surface;
                if (scratch == 2 || scratch == 9) {
                    if (index >= *(short *)((unsigned char *)&D_80093C88 + scratch * 4) &&
                        index <= *(short *)((unsigned char *)&D_80093C8A + scratch * 4)) {
                        engine_volume++;
                    } else {
                        engine_volume -= 5;
                    }
                }
                if ((short)engine_volume > 0x80)
                    engine_volume = 0x80;
                if ((short)engine_volume < 0)
                    engine_volume = 0;
                if (state == running_state) {
                    func_80015D84(0x100000, (short)engine_volume);
                } else {
                    func_80015D84(0x100000, 0);
                }
                break;
            case 6:
            case 7:
            case 9:
                if (end_frame <= primary->frame) {
                    D_80099978 = 3;
                    goto mode_done;
                }
                break;
            case 8:
                if (end_frame <= primary->frame) {
                    D_80099978 = 3;
                }
                func_8008FDCC(D_8009BF54, 0, 0x40, 0x40, 0x80);
                func_8008FDCC(D_8009BF54, 0, 0x80, 0x80, 0x80);
                if ((primary->frame & 0x30) != 0) {
                    func_8008FDCC(D_8009BF54, 0, 0x40, 0x40, 0x80);
                    func_80075068(D_8009BF2C);
                    func_8008FAA4(D_8009BF2C->org + 3, D_8009BF54, D_80091C9C, -1, 0xe, 0);
                    func_8008FDCC(D_8009BF54, 0, 0x80, 0x80, 0x80);
                }
            default:
            mode_done:
                break;
            }
            /* Group the frame submission so state stays live in a saved register. */
            do {
                func_8005D1CC(state, running_state, -1);
            } while (0);
            if (running_state == 0 && primary->value_07d8 >= 0) {
                D_80099978 = 5;
            }
            if (finished_fade == 0 && running_state == 0 && primary->record_pending == -1) {
                func_8001742C(0x20);
                finished_fade = -1;
            }
            if (primary->rider->unknown_66 == 0) {
                D_80099978 = 5;
            }
            if (D_8005AB5C == -1) {
                D_80099978 = 3;
                func_8001E414();
            }
        }

        if (D_80099974 == 6) {
            D_80099978 = 8;
        }
        func_8001742C(4);
        SpuSetKey(0, 0x1880ff);
        switch (D_80099978) {
        case 5:
            primary->finish_frame = primary->frame;
            result = func_800724F0((OmtPlayerResources *)primary, 0);
            break;
        case 4:
        case 6:
        case 7:
            func_8007C9C8(0);
            func_80072A10((OmtPlayerResources *)primary, 0, 0);
            do {
                GsOT *ot;
                int buffer;
                previous_buttons = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(D_8009AC50[buffer]);
                ot = &D_8009AC14[buffer];
                do {
                    (&D_8009BF2C)[previous_buttons] = &ot[previous_buttons * 2];
                    ClearOTagR((u_long *)ot[previous_buttons * 2].org, 0x800);
                    ++previous_buttons;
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
        if (D_80099974 == 2) {
            func_800738EC(primary->records + primary->record_index);
        }
        DrawSync(0);
        func_8001F378(D_8009AC50[0]);
        func_8001F378(D_8009AC50[1]);
        func_8001728C();
        SpuSetKey(0, 0x7f0000);
        if (D_80099978 == 5) {
            index = 0;
            do {
                OmtRacePlayer *finished = (OmtRacePlayer *)(&D_8009BD38)[index];
                ++index;
                finished->result_frame = finished->frame;
            } while (index < 1);
        }
        if (result == -1) {
            result = func_8005F6E8((BpRunPlayer *)primary);
        }
        func_8001728C();
        func_80015F98();
        SpuSetKey(0, 0x7f80ff);
        return result;
    }
}

// FUNCTION: OMT.BIN:0x8005F180
void func_8005F180(OmtPlayerResources *player, BpRider *rider, int reset, int placement)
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
        table = D_8009BD18;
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
        state->tuning_mode = func_80064C44(tuning, 0);
    }

    func_80063164(player);
    func_8005F98C(&motion->state.motion, 0, 0, 0, 0, 0);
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

        func_8005F598(&state->setup, (BpSetupSource *)rider, &state->progress);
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

        angle = (short)func_8007D988(rider->character, index,
                                     (short)maximum, &position, (short)D_80093EEC);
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

        func_8007941C(player->allocation_490c);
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

            func_800689AC(start, rider->active, (short)position.vx,
                          (short)position.vy, (short)position.vz);
            start->initial_surface = start->surface;
        } else {
            int direction = 1;
            int mode = ((BpPlayerInit *)player)->rider->variant;
            short remainder = mode % 2;

            if (remainder != 0)
                direction = -1;
            func_800634E8((BpStartPlayer *)player, D_8009BF7C[10], direction);
        }
    }

    {
        BpPlayerInit *state = (BpPlayerInit *)player;

        func_80063A58((BpPlayer *)player, state->reverse);
        state->heading = angle;
        state->speed = speed;
        state->velocity = velocity;
    }
}

// FUNCTION: OMT.BIN:0x8006A408
void func_8006A408(GsOT *ot, BpScore *score, void *work, int paused, int duration)
{
    char text[2][256];
    int widths[2];
    TILE tile;
    DR_MODE mode;
    GsOT_TAG *tag = &ot->org[3];
    OmtHudFontInit *font = &D_8009BD58[D_8009BF54];
    int height = D_8009BD58[D_8009BF54].height;
    unsigned char r = font->sprite.r0;
    unsigned char g = font->sprite.g0;
    unsigned char b = font->sprite.b0;
    short intensity;
    int i;
    int lines;
    int x, y;

    if (*(int *)work >= 0) {
        if (*(int *)work < duration / 2) {
            intensity = *(int *)work * 10;
        } else {
            intensity = (duration - *(int *)work) * 10;
        }
        if (intensity > 128) intensity = 128;
        if (intensity < 0) intensity = 0;
        func_8008FDCC(D_8009BF54, -1, 128, 128, 128);
        for (i = 0; i < 2; i++) {
            widths[i] = func_8006A800((BpRunScore *)score, text[i], i);
        }
        if (widths[0] + widths[1] >= 34) {
            lines = 2;
        } else {
            lines = 1;
            if (widths[1] != 0) {
                if (widths[0] != 0) {
                    strcat(text[0], D_80092628);
                    widths[0]++;
                }
                widths[0] += widths[1];
                strcat(text[0], text[1]);
            }
        }
        for (i = 0; i < lines; i++) {
            widths[i] *= 8;
            x = -widths[i] / 2;
            y = 72;
            if (i != 0) y += height;
            font->sprite.r0 = intensity;
            font->sprite.g0 = intensity;
            font->sprite.b0 = intensity;
            func_8008FA10(&ot->org[3], D_8009BF54, text[i], x, y, 0);
            SetTile(&tile);
            tile.code |= 2;
            SetDrawMode(&mode, 0, 0, GetTPage(0, 2, 0, 0), 0);
            tile.x0 = x;
            tile.y0 = y;
            tile.w = widths[i];
            tile.h = height;
            tile.r0 = intensity;
            tile.g0 = intensity;
            tile.b0 = intensity;
            *(TILE *)D_80058ACC = tile;
            ((GsOT_TAG *)D_80058ACC)->p = tag->p;
            tag->p = (unsigned long)D_80058ACC;
            D_80058ACC += sizeof(TILE);
            func_800908F8(tag, &mode);
        }
        func_8008FDCC(D_8009BF54, 0, r, g, b);
        if (paused == 0) {
            if (*(int *)work < duration) (*(int *)work)++;
            else *(int *)work = -1;
        }
    }
}

// FUNCTION: OMT.BIN:0x8006ACF4
void func_8006ACF4(GsOT *ot, void *work, int count, BpRunScore *scores,
                   int score_count, int x, int y, int mode, int penalty)
{
    int limit = count;
    GsOT *dest = ot;
    int kind = mode;
    int value = penalty;
    int *times = work;
    int left;
    int top;
    int total;
    int i;
    int base;
    int offset;

    if (limit > 3) {
        limit = 3;
    }
    top = -0x54;
    total = 0;
    left = -0x76;
    offset = -0x98;
    switch (kind) {
    case 2:
    case 3:
    case 4:
        switch (kind) {
        case 2:
            total = value;
            break;
        case 3:
            do {
                for (i = 0; i < score_count; i++) {
                    total += scores[i].score.total;
                }
            } while (0);
            break;
        case 4:
            for (i = 0; i < score_count; i++) {
                total += scores[i].score.total;
            }
            total = func_8005F118(D_8009BF7C[10], total, times[limit] - times[0], value);
            break;
        }
        base = offset + x;
        func_800768A8(dest, base - 8, y - 0x1f, total, -1);
        func_80074BD0(dest, base, y - 0x2c, kind);
        break;
    default:
        func_80075FB8(dest, left + x, top + y, times[limit] - times[0]);
        left = offset + 0x1c;
        top += 0xd;
        for (i = 0; i < 3; i++) {
            do {
                if (i < limit - 1 || count > 3 || i < limit) {
                    do {
                        func_80076738(dest, left, top, times[i + 1] - times[i]);
                    } while (0);
                } else {
                    func_8008FA10(&dest->org[3], D_8009BF48, D_8009AD80, left, top, 0);
                }
            } while (0);
            top += 9;
        }
        do {
            for (i = 0; i < score_count; i++) {
                total += scores[i].score.total;
            }
            func_800768A8(dest, -0x98, -0x1f, total, 0);
            func_80074BD0(dest, -0x98, -0x1f, kind);
        } while (0);
        break;
    case -1:
    case 1:
    case 5:
        break;
    }
    limit--;
    if (kind != -1) {
        if (limit < 0) {
            limit = 0;
        }
        func_80076CC4(dest, 0x4c, -0x53, D_8009BD30->words[3], D_8009BD30->words[limit],
                      D_8009BD30->words[12]);
        func_80074E68(dest, count);
    }
}

// FUNCTION: OMT.BIN:0x8006B42C
void func_8006B42C(BpPlayer *base)
{
    OmtCoursePlayer *player = (OmtCoursePlayer *)base;
    BpSurfaceState *old_surface;
    int speed;
    int course_heading;
    int state = player->course_state;
    int motion_active;
    unsigned int pressed;
    int index;
    int motion_angle;
    int heading;
    unsigned int buttons;
    VECTOR *first;
    unsigned int previous_buttons;
    VECTOR *second;
    BpSurfaceState *surface;
    BpSurfaceState *alternate;
    int delta;
    int value;

    motion_active = player->motion_active;
    motion_angle = player->motion_angle;
    speed = player->speed;
    heading = ratan2(player->velocity.vx, player->velocity.vz);
    /* These two surface records carry the current and previous buttons on entry. */
    buttons = player->surface.kind;
    first = 0;
    previous_buttons = player->previous_surface.kind;
    second = 0;

    func_80070A64();
    old_surface = &player->previous_surface;
    surface = &player->surface;
    alternate = &player->alternate_surface;
    player->turn = 0;
    if (state == 0) {
        if (old_surface->word_50 != -2 || old_surface->mode != 0 ||
            motion_active != 0 || motion_angle != 0) {
            goto update;
        }

        delta = old_surface->surface;
        for (index = 0; index < D_8009AD9C; index++) {
            if (D_8009ADA0[index]->index <= delta &&
                delta <= D_8009ADA0[index][D_8009ADA8[index] - 1].index) {
                int found = func_8006BD20((BpPlayer *)player, D_8009ADA0[index],
                                          (VECTOR *)&old_surface->x, index, delta);
                if (found >= 0) {
                    player->course = index;
                    player->point = found;
                    break;
                }
            }
        }
        if (index >= D_8009AD9C) goto update;

        first = &D_8009ADA0[player->course][player->point].position;
        second = &D_8009ADA0[player->course][player->point + 1].position;
        course_heading = ratan2(second->vx - first->vx, second->vz - first->vz);

        /* Wrap the difference to a signed 12-bit angle. */
        delta = (course_heading - heading) << 20 >> 20;
        index = 1;
        if (delta > 0) index = -1;
        delta = delta < 0 ? -delta : delta;
        if (delta > 0x155) goto update;

        delta = (course_heading - player->heading) << 20 >> 20;
        delta = delta < 0 ? -delta : delta;
        if (delta <= 0x400) value = delta;
        else value = 0x800 - delta;
        if (value >= 0x155) {
            state = func_8006F080(first, second, (VECTOR *)&old_surface->x, (VECTOR *)&surface->x);
        } else if (player->input_mode == 0) {
            pressed = (buttons ^ previous_buttons) & buttons;
            if ((pressed & D_80099956) || (pressed & D_80099952)) {
                state = func_8006F080(first, second, (VECTOR *)&old_surface->x, (VECTOR *)&surface->x);
                if (state == 3) {
                    state = 1;
                    if (pressed & D_80099956) {
                        player->input_mode = 1;
                    } else {
                        state = 2;
                        player->input_mode = 2;
                    }
                }
            }
        }
        if (state != 0) {
            player->course_timer = 0;
            player->steering = index;
        }
    } else {
        first = &D_8009ADA0[player->course][player->point].position;
        second = &D_8009ADA0[player->course][player->point + 1].position;
        course_heading = ratan2(second->vx - first->vx, second->vz - first->vz);
    }

update:
    if (state != 0) {
        surface->word_50 = 0;
        alternate->y = 0x800;
        alternate->surface = -1;
        alternate->mode = 2;
        alternate->kind = 0;
        alternate->x = 0;
        alternate->z = 0;
        alternate->height = 0;
        alternate->word_18 = 0;
        alternate->word_54 = 0;
        alternate->word_50 = 0;

        if (state == 3) {
            index = player->steering;
            delta = index / 32;
            if (index != 0) {
                if (index < 0) delta -= 2;
                else delta += 2;
            }
            if (buttons & D_80099940) {
                if (index < 0) delta--;
                else delta = -1;
            } else if (buttons & D_80099942) {
                if (index > 0) delta++;
                else delta = 1;
            } else {
                if (delta == 0) {
                    if (previous_buttons & D_80099940) delta = -1;
                    else if (previous_buttons & D_80099942) delta = 1;
                }
            }
            index += delta;
            player->steering = index;
        }

        player->course_heading = course_heading;
        delta = func_8006F2DC(first, second, (VECTOR *)&surface->x, (VECTOR *)&surface->x, speed);
        player->speed = speed;
        value = rsin(delta);
        player->velocity.vx = (speed >> 6) * (value >> 6);
        value = rcos(delta);
        player->velocity.vz = (speed >> 6) * (value >> 6);

        func_8006E4B8((VECTOR *)&surface->x, surface->surface, surface, 0);
        if (surface->surface >= 0) {
            delta = func_8006E4B8((VECTOR *)&surface->x, surface->surface, alternate, 1);
            if (alternate->surface >= 0) {
                if (surface->mode != 0) {
                    index = player->acceleration.vy;
                    player->velocity.vy += index / 30;
                    surface->y += (player->velocity.vy >> 4) / 30;
                    if (surface->y >= delta) surface->mode = 0;
                }
                if (surface->mode == 0) {
                    surface->y = delta;
                    player->velocity.vy = 0;
                }
                surface->word_50 = -2;
                alternate->word_18 = -1;
            } else {
                int limit;
                do {
                    limit = surface->height;
                    index = limit - surface->y;
                } while (0);
                limit = 100;
                if ((unsigned int)(surface->mode - 1) < 2) {
                    if (index <= 0) surface->mode = 0;
                } else if (limit >= index) {
                    surface->mode = 0;
                    if (index > 0) surface->y = surface->height - (index >> 1);
                } else surface->mode = 2;
                surface->word_50 = 0;
                player->velocity.vy = 0;
            }

            alternate->y = surface->y;
            alternate->mode = surface->mode;
            func_8006F730((BpPlayer *)player, (VECTOR *)&old_surface->x, (VECTOR *)&surface->x, surface->height);
            func_8006FC68((BpPlayer *)player, (VECTOR *)&old_surface->x, (VECTOR *)&surface->x);
        } else {
            alternate->word_18 = 0;
            *surface = *old_surface;
        }

        if (surface->x == second->vx && surface->z == second->vz) {
            if (surface->mode == 0 && player->point < D_8009ADA8[player->course] - 2)
                player->point++;
            else state = 0;
        } else if (surface->mode == 0) {
            if (state == 3) state = 0;
            delta = (course_heading - player->heading) << 20 >> 20;
            if (delta < 0) {
                delta = -delta;
                player->turn_side = 0;
            } else player->turn_side = -1;
            if (delta <= 0x400) value = delta;
            else value = 0x800 - delta;
            if (value >= 0x155) {
                index = -0x400;
                if (player->turn_side == 0) index = 0x400;
                state = 3;
                player->heading = (course_heading + index) << 20 >> 20;
            }
        }
        player->acceleration.vx = 0;
        player->acceleration.vy = 0;
        player->acceleration.vz = 0;
    } else {
        func_8006BE30((BpPlayer *)player, player->fallback_mode);
    }

    player->previous_turn = player->turn;
    player->surface.surface = surface->surface;
    player->location.entry = D_8009BD18 + surface->surface;
    player->location.related[0] = player->location.entry->related[0];
    player->location.related[1] = player->location.entry->related[1];
    player->location.related[2] = player->location.entry->related[2];
    player->location.x = ((BpSceneModelView *)player->location.entry)->position[0];
    player->location.y = ((BpSceneModelView *)player->location.entry)->position[1];
    player->location.z = ((BpSceneModelView *)player->location.entry)->position[2];

    if (surface->word_50 == 0) {
        state = 0;
        player->course_heading = 0;
        player->steering = 0;
    }
    player->course_state = state;
    surface->kind = buttons;
}

// FUNCTION: OMT.BIN:0x8006BE30
int func_8006BE30(BpPlayer *base, int high_clearance)
{
    OmtCoursePlayer *player = (OmtCoursePlayer *)base;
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
    previous = &player->previous_surface;
    current = &player->surface;
    alternate = &player->alternate_surface;
    origin = *(VECTOR *)&player->previous_surface.x;
    result = 0;
    contact = 0;
    original_height = previous->height;
    original_kind = current->kind;
    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    original_mode = player->surface.mode;
    if (player->previous_surface.word_18 == 0) {
        original_height = func_8006CB50(&origin, player->previous_surface.surface, previous, 0);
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
    ground_height = func_8006E4B8(&destination, player->previous_surface.surface, current, 0);
    value = -1;
    if (player->surface.surface < 0) {
        func_8006DA5C((BpPlayer *)player, &origin, &destination, player->previous_surface.surface, 0);
        *current = player->previous_surface;
        value = 0;
    }
    if (value != -1) {
        goto done;
    }

    if (ground_height < destination.vy) {
        contact = -1;
        current->y += (ground_height - destination.vy) / 4;
        func_8006E5AC(current, &destination);
        ground_height = func_8006E4B8(&destination, current->surface, current, 0);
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
                func_800711EC((BpPlayer *)player, &proposed_step, &normal, 2);
                if (((BpPlayerDefaults *)player)->word_48b0 == -1) {
                    ((BpPlayerDefaults *)player)->value_48b8 = -1;
                }
            }
        }
    }
    if (contact != -2) {
        value = func_8006EE34((BpPlayer *)player, previous, current);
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
    /* Probe both surface entries, restoring the player's entry after each test.
       The caller tests the full return word of func_8006F730, which returns
       zero or a zero-extended surface ID. */
    {
        VECTOR *from = (VECTOR *)&previous->x;
        VECTOR *to = (VECTOR *)&current->x;
        int surface = previous->surface;
        int probe_result = 0;

        if (from->vx != to->vx || from->vz != to->vz) {
            int index = 0;
            short *offset_z = &D_800940C4[1];
            short *offset_x = D_800940C4;
            BpRenderEntry *saved_entry = player->location.entry;

            player->location.entry = &D_8009BD18[surface];
            do {
                probe_origin = *from;
                probe_origin.vx += *offset_x;
                probe_origin.vz += *offset_z;
                probe_destination = *to;
                probe_destination.vx += *offset_x;
                probe_destination.vz += *offset_z;
                probe_result = ((int (*)(BpPlayer *, VECTOR *, VECTOR *, int))func_8006F730)(
                    (BpPlayer *)player, &probe_origin, &probe_destination, ground_height);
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
            short *offset_z = &D_800940C4[1];
            short *offset_x = D_800940C4;
            BpRenderEntry *saved_entry = player->location.entry;

            player->location.entry = &D_8009BD18[surface];
            do {
                probe_origin = *from;
                probe_origin.vx += *offset_x;
                probe_origin.vz += *offset_z;
                probe_destination = *to;
                probe_destination.vx += *offset_x;
                probe_destination.vz += *offset_z;
                probe_result = ((int (*)(BpPlayer *, VECTOR *, VECTOR *, int))func_8006F730)(
                    (BpPlayer *)player, &probe_origin, &probe_destination, ground_height);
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
    func_8006FC68((BpPlayer *)player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->surface.surface = current->surface;
        player->location.entry = &D_8009BD18[current->surface];
        player->location.related[0] = player->location.entry->related[0];
        player->location.related[1] = player->location.entry->related[1];
        player->location.related[2] = player->location.entry->related[2];
        player->location.x = ((BpSceneModelView *)player->location.entry)->position[0];
        player->location.y = ((BpSceneModelView *)player->location.entry)->position[1];
        player->location.z = ((BpSceneModelView *)player->location.entry)->position[2];
        func_8006FC68((BpPlayer *)player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = original_kind;
    current->word_18 = -1;
    return result;
}

// FUNCTION: OMT.BIN:0x8006CB50
int func_8006CB50(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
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
    entry = (BpSceneModelView *)D_8009BD18 + surface_index;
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
            hit = func_8006CE54(geometry, &local, surface);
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

// FUNCTION: OMT.BIN:0x8006CE54
unsigned int func_8006CE54(BpModelObject *object, SVECTOR *point, BpSurfaceState *surface)
{
    unsigned int *primitive = object->primitives;
    SVECTOR *vertices = object->vertices;
    unsigned int count = object->primitive_count;
    VECTOR *output = (VECTOR *)surface->normal;
    /* The triangle and closing vertex occupy surface offsets 0x1C to 0x3B. */
    SVECTOR *triangle = &surface->offset;
    VECTOR normal, edge, delta;
    unsigned int index;
    int i, nonzero;
    int a, b, c, minimum, maximum;
    int height, found;

    PushMatrix();
    for (index = 0; index < count; index++) {
        /* Each TMD mode has its own vertex index offsets and record size. */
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
        case 0x2c:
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
        case 0x3c:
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
        case 0x2d:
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
        case 0x3d:
            triangle[0] = vertices[((unsigned short *)primitive)[18]];
            triangle[1] = vertices[((unsigned short *)primitive)[19]];
            triangle[2] = vertices[((unsigned short *)primitive)[20]];
            primitive += 11;
            break;
        }

        a = triangle[0].vx;
        b = triangle[1].vx;
        c = triangle[2].vx;
        minimum = b;
        if (a <= minimum)
            minimum = a;
        maximum = c;
        if (minimum <= maximum)
            maximum = minimum;
        minimum = maximum;
        maximum = a;
        if (maximum < b)
            maximum = b;
        if (maximum < c)
            maximum = c;
        a = point->vx;
        if (a < minimum || a > maximum)
            continue;

        a = triangle[0].vz;
        b = triangle[1].vz;
        c = triangle[2].vz;
        minimum = b;
        if (a <= minimum)
            minimum = a;
        maximum = c;
        if (minimum <= maximum)
            maximum = minimum;
        minimum = maximum;
        maximum = a;
        if (maximum < b)
            maximum = b;
        if (maximum < c)
            maximum = c;
        i = point->vz;
        if (i < minimum || i > maximum)
            continue;

        /* Close the loop for the three projected edge tests. */
        triangle[3] = triangle[0];
        edge.vy = 0;
        delta.vy = 0;
        i = 0;
        nonzero = 3;
        for (; i < 3; i++) {
            edge.vx = triangle[i + 1].vx - triangle[i].vx;
            edge.vz = triangle[i + 1].vz - triangle[i].vz;
            delta.vx = point->vx - triangle[i].vx;
            delta.vz = point->vz - triangle[i].vz;
            SBC_OUTER_PRODUCT(&edge, &delta, &normal);
            if (normal.vy < 0)
                break;
            if (normal.vy == 0 && --nonzero == 0)
                break;
        }
        if (i >= 3)
            break;
    }

    if (index < count) {
        edge.vx = triangle[1].vx - triangle[0].vx;
        edge.vy = triangle[1].vy - triangle[0].vy;
        edge.vz = triangle[1].vz - triangle[0].vz;
        delta.vx = triangle[2].vx - triangle[1].vx;
        delta.vy = triangle[2].vy - triangle[1].vy;
        delta.vz = triangle[2].vz - triangle[1].vz;
        SBC_OUTER_PRODUCT(&edge, &delta, &normal);

        a = normal.vx;
        a = a < 0 ? -a : a;
        b = normal.vy;
        b = b < 0 ? -b : b;
        c = normal.vz;
        c = c < 0 ? -c : c;
        maximum = a;
        if (maximum < b)
            maximum = b;
        maximum = c > maximum ? c : maximum;

        /* Scale the cross product to fit before normalization. */
        if (maximum > 0x3fff) {
            maximum >>= 14;
            for (a = 0; a < 16; a++) {
                if (maximum == 0) {
                    normal.vx >>= a;
                    normal.vy >>= a;
                    normal.vz >>= a;
                    break;
                }
                maximum >>= 1;
            }
        }
        VectorNormal(&normal, &normal);
        a = normal.vx;
        b = normal.vy;
        c = normal.vz;
        output->vx = a;
        output->vy = b;
        output->vz = c;
        b = b ? b : 1;
        height = (a * (triangle[0].vx - point->vx) + b * triangle[0].vy +
                  c * (triangle[0].vz - point->vz)) / b;
        found = index;
    } else {
        height = 0;
        found = -1;
        output->vx = 0;
        output->vy = 0;
        output->vz = 0;
        output->pad = 0;
    }
    if (height > 0x7fff)
        height = 0x7fff;
    else if (height < -0x8000)
        height = -0x8000;
    PopMatrix();
    return ((unsigned int)height << 16) | (found & 0xffff);
}

// FUNCTION: OMT.BIN:0x8006FC68
void func_8006FC68(BpPlayer *base, VECTOR *start, VECTOR *end)
{
    OmtTriggerPlayer *player = (OmtTriggerPlayer *)base;
    OmtTriggerSounds sounds;
    VECTOR first;
    VECTOR second;
    VECTOR intersection;
    unsigned short count;
    BpImpactMotion *motion;
    short player_index;
    unsigned short volume;
    OmtTriggerHistory *history;
    unsigned short *indices;
    OmtCourseEdge *edge;
    OmtEdgePoint *a;
    OmtEdgePoint *b;
    OmtCourseRecord *record;
    int i;
    int result;
    int surface;
    short score_index;
    int index;

    player_index = player->player_index;
    indices = player->course->edges;
    count = player->course->edge_count;
    i = 0;
    volume = player->volume;
    sounds = D_80092A78;
    motion = &player->motion;
    history = &player->history;
    for (; i < count; i++) {
        edge = &D_8009ADB4[indices[i]];
        if (D_80093EEC != -1) {
            a = &D_8009ADB0[edge->first];
            b = &D_8009ADB0[edge->second];
        } else {
            a = &D_8009ADB0[edge->second];
            b = &D_8009ADB0[edge->first];
        }
        surface = edge->surface;
        switch (surface) {
        case 0x19: case 0x1A: case 0x1B: case 0x1C:
        case 0x1D: case 0x1E: case 0x1F:
        case 0x21: case 0x22: case 0x23: case 0x24:
        case 0x29: case 0x2A: case 0x2B:
        case 0x31: case 0x32: case 0x33: case 0x34:
        case 0x35: case 0x36: case 0x37:
            first.vx = a->x;
            first.vy = 0;
            first.vz = a->z;
            second.vx = b->x;
            second.vy = 0;
            second.vz = b->z;
            result = func_80070BF8(&first, &second, start, end, &intersection);
            if (result == -1) {
                switch (surface) {
                case 0x34:
                    if (player->state == 3) player->state++;
                    if (player->player_index >= 0) player->rider->unknown_66 = 0;
                    break;
                case 0x33:
                    if (player_index > 0) break;
                    result = indices[i];
                    for (index = 0; index < history->count; index++) {
                        if (history->edges[index] == result) break;
                    }
                    if (index != history->count) break;
                    if (player->score_blocked == 0 && player->score_count < player->score_capacity) {
                        if (player->airborne != 0 && motion->active == 0) {
                            player->score_blocked = -1;
                        } else {
                            score_index = player->score_count++;
                            func_800738EC(&player->scores[score_index]);
                            player->scores[score_index].score.origin_x = start->vx;
                            player->scores[score_index].score.origin_z = start->vz;
                            player->scores[score_index].score.unknown_26 = 0;
                            player->word_7d8 = 0;
                            player->word_7dc = 0;
                        }
                    }
                    index = history->count;
                    history->edges[index] = result;
                    if (index < 11) {
                        index++;
                        history->count = index;
                    }
                    break;
                case 0x29:
                    player->trigger_mode = 2;
                    break;
                case 0x2A:
                    player->trigger_mode = 1;
                    break;
                case 0x2B:
                    player->trigger_mode = 3;
                    break;
                case 0x37:
                    if (player_index > 0) break;
                    switch (((BpSelectionView *)D_8009BF7C)->course) {
                    case 2:
                        if (history->sound_count < 5) {
                            result = indices[i];
                            for (index = 0; index < history->sound_count; index++) {
                                if (history->sound_edges[index] == result) break;
                            }
                            if (index == history->sound_count) {
                                history->sound_edges[index] = result;
                                history->sound_count++;
                            }
                            if (player_index == 0 && volume != 0) {
                                if (history->sound_count == 5) {
                                    func_80068C20(0x21);
                                }
                                index = 0x20;
                                break;
                            }
                        }
                        index = 0x20;
                        break;
                    case 8:
                        index = sounds.samples[rand() % 3];
                        break;
                    case 6:
                        index = 0x20;
                        break;
                    default:
                        index = 0x20;
                        break;
                    }
                    if (index >= 0) func_80016860(index, player->volume);
                    break;
                case 0x35:
                    if (player_index > 0) break;
                    D_8009ADC8 = -1;
                    D_8009ADC4 = 0x1000;
                    break;
                case 0x36:
                    if (player_index != 0 || volume == 0) break;
                    record = (OmtCourseRecord *)(D_8009ADCC * sizeof(*record) +
                                                 (unsigned int)D_8009ADD0);
                    if (record->value < D_8009ADC4 && D_8009ADC8 != 0 && record->active != 0) {
                        func_80068C20(record->unknown_02);
                    }
                    D_8009ADD0[D_8009ADCC].active = 0;
                    D_8009ADCC++;
                    if (D_8009ADCC > 1) D_8009ADCC = 1;
                    break;
                case 0x19: case 0x1A: case 0x1B: case 0x1C:
                case 0x1D: case 0x1E: case 0x1F:
                    player->surface = surface;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    player->alternate_surface = surface;
                    break;
                }
            } else if (result == -2) {
                switch (surface) {
                case 0x29: case 0x2A: case 0x2B:
                    player->trigger_mode = 0;
                    break;
                case 0x36:
                    if (player_index > 0) break;
                    D_8009ADCC--;
                    if (D_8009ADCC < 0) D_8009ADCC = 0;
                    break;
                case 0x19: case 0x1A: case 0x1B: case 0x1C:
                case 0x1D: case 0x1E: case 0x1F:
                    player->surface = D_8009BF40;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    player->alternate_surface = D_8009BF50;
                    break;
                }
            }
            break;
        }
    }
    if (player->airborne == 0) {
        player->tuning_value = func_80064C44(&player->tuning, player->trigger_mode);
    }
    if (D_8009ADC0 != 0 && player_index <= 0) D_8009ADC0--;
}

// FUNCTION: OMT.BIN:0x80070338
int func_80070338(BpPlayer *player, VECTOR *start, VECTOR *end, VECTOR *position,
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
        if (D_8009BF7C[10] == 9) {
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
        if (D_8009BF7C[10] == 9) {
            surface = 1;
        }
        break;
    case 0x3B:
        limit = 0x600;
        radius = 0x300;
        height -= 0x2800;
        if (D_8009BF7C[10] == 9) {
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
                    D_8009BF30 = scalar;
                    func_800711EC(player, &movement, &edge, surface);
                    D_8009BF30 = 0;
                }
            } else if (start_distance > limit && D_8009BF7C[10] != 8) {
                sound = 0x1F;
            }
            if (sound >= 0 && secondary == 0) {
                func_80016860(sound, ((BpBarrierPlayer *)player)->volume);
            }
        }
    }
    return result;
}

// FUNCTION: OMT.BIN:0x80070A64
void func_80070A64(void)
{
    unsigned int *entry;
    int i;
    int empty;

    D_8009ADD4 = 0;
    empty = -1;
    i = 63;
    entry = &D_8009ADD8[63];
    do {
        *entry = empty;
        i--;
        entry--;
    } while (i >= 0);
}

// FUNCTION: OMT.BIN:0x800711EC
void func_800711EC(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    BpImpactPlayer *state = (BpImpactPlayer *)player;
    BpImpactMotion *impact;
    BpImpactTable damping;
    BpImpactTable thresholds;
    short mode = state->view->state;
    unsigned int volume = state->volume;
    int control = state->control;
    unsigned int character = state->rider->character;
    int reversed;
    long reflected;
    long edge_angle, movement_angle;
    long length, speed;
    int difference;
    int degrees;
    int profile, sample;
    int score, level;
    unsigned int reaction;
    int kmh, heading_mode;
    long work;
    int severity_angle;
    int x, z;

    damping = D_80092BF8;
    thresholds = D_80092C18;
    impact = &state->impact;

    if (state->reverse == 0) {
        work = ratan2(-movement->vx, -movement->vz);
    } else {
        work = ratan2(movement->vx, movement->vz);
    }

    /* Keep the angle and length calculations scoped for register reuse. */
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
        difference = (short)work;
        if (work < 0) difference = -difference;
        reflected = edge_angle;
    } while (0);
    if (difference > 0x400) work = 0x800 - difference;
    else work = difference;

    do {
        switch (surface) {
        case 5: case 7: case 0x1D: case 0x22: case 0x23:
            profile = 1;
            if (D_8009BF7C[10] != 5) goto normal_surface_sound;
            sample = 30;
            break;
        case 3: case 9: case 10: case 0x1B: case 0x1E:
            profile = 1;
normal_surface_sound:
            sample = 11;
            break;
        case 4: profile = 2; sample = 30; break;
        case 11: case 12: case 0x1C: case 0x1F: case 0x21:
        case 0x39: case 0x3A: case 0x3B:
            profile = 3; sample = 30; break;
        case 0x46: profile = 4; sample = 12; break;
        case 1: case 2: default: profile = 0; sample = 10; break;
        }
        if (sample >= 0 && D_8009ADC0 == 0) {
            if (control == 0 && mode != 3) {
                func_80016860(sample, state->volume);
                D_8009ADC0 = 15;
            }
            sample = -1;
        }
        kmh = ((length * 36 / 10) * 17) / 0xB000;
        degrees = work * 90 / 1024;
    } while (0);

    severity_angle = D_8009BF30;
    if (severity_angle == 0) severity_angle = degrees;
    score = (kmh - 40) * 75 + (severity_angle - 15) * 100;
    for (level = 0; level < 3; level++) {
        if (score < thresholds.values[profile][level]) break;
    }

    do {
        switch (level) {
        case 0: reaction = 0; break;
        case 1: reaction = 1; break;
        case 2: reaction = 3; sample = 8; break;
        default:
            reaction = 4;
            if (surface == 0x46) {
                reaction = 3;
                sample = 8;
            } else {
                sample = 7;
            }
            break;
        }
        if (kmh > 40 && degrees > 75 && surface != 0x46) {
            sample = 9;
            reaction = 5;
        }
        if (severity_angle < 16 || kmh < 40) reaction = 0;

        level = kmh / 40;
        if (level > 2) level = 2;
    } while (0);

    /* The profile index now holds retained speed in ten-thousandths. */
    work = degrees / 5;
    profile = 9000 - work * damping.values[profile][level];
    if (profile < 100) profile = 100;

    if (level != 2) {
        if (degrees < 60) {
            heading_mode = 2;
            if (level == 0) heading_mode = 1;
        } else heading_mode = 3;
    } else {
        heading_mode = 3;
        if (degrees < 45) heading_mode = 2;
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

    /* Reuse the heading scratch for the optional rider sound. */
    work = -1;
    switch (reaction) {
    case 0: default: break;
    case 1:
        impact->target_turn = difference > 0x400 ? -30 : 30;
        goto set_turn;
    case 2:
        impact->target_turn = difference > 0x400 ? -15 : 15;
set_turn:
        work = 43;
        impact->turn = impact->target_turn;
        break;
    case 3:
        if (state->impact.active == 0) {
            state->impact.active = 1;
            if (difference <= 0x400) state->impact.kind = 2;
            else state->impact.kind = 1;
            state->saved_speed = state->speed;
            if (state->active != 0 && state->view->state != 3) {
                state->collision_count++;
            }
        }
        if (state->volume) func_80016860(7, state->volume);
        work = 43;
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
        if (state->volume != 0)
            func_80016860(8, state->volume);
        break;
    }
    if (control == 0 && volume != 0 && mode != 3 && work >= 0) {
        func_80068C64(work, character);
    }

    do {
        do {
            impact->rotation_step = 0;
            impact->rotation = 0;
            if (impact->locked == 0) impact->word_20 = 0;
        } while (0);

        speed = speed * profile / 10000;
        if (speed < 0x3984) speed = 0x3983;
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

    if (sample >= 0 && D_8009ADC0 == 0 && control == 0 && mode != 3) {
        func_80016860(sample, state->volume);
        D_8009ADC0 = 15;
    }
    if (control < 1) D_8009ADC8 = 0;
    impact->contact = -1;
}

// FUNCTION: OMT.BIN:0x80072A10
void func_80072A10(OmtPlayerResources *player, int second_addr, int unused)
{
    OmtRacePlayer *second = (OmtRacePlayer *)second_addr;
    BpAnimationWait sequence[1];
    int i;
    int init;
    BpAnimationWait *current;
    unsigned int buttons;
    unsigned int secondary;

    ((OmtRacePlayer *)player)->secondary_pitch = 0;
    ((OmtRacePlayer *)player)->active = 0;
    if (second != 0) {
        second->secondary_pitch = 0;
        second->active = 0;
    }
    init = 0;
    do {
        sequence[init].animations[0] = 94;
        sequence[init].animations[1] = 95;
        sequence[init].offset = 0;
        sequence[init].selected = 0;
        sequence[init].mode = 1;
        init++;
    } while (init < 1);
    ((BpPlayerDefaults *)player)->word_07ec = 0;
    D_8009BF78 = 0;
    func_80068C20(-1);
    do {
        func_8005B7B8();
        buttons = func_800743E8();
        secondary = func_8007449C(buttons);
        ((OmtRacePlayer *)player)->buttons = buttons;
        if (second != 0) {
            second->buttons = secondary;
        }
        func_8005B9E8(D_8009BF2C, D_8009BF78);
        i = 0;
        do {
            current = &sequence[i];
            if (((BpSamplePlayer *)(&D_8009BD38)[i])->playback.animation.word_4e0 ==
                    current->animations[0] + current->offset &&
                ((BpSamplePlayer *)(&D_8009BD38)[i])->playback.animation.word_4dc == -1) {
                current->selected = 1;
                current->mode = 2;
            }
            func_80072190((&D_8009BD38)[i], current->animations[current->selected] + sequence[0].offset,
                          current->mode, 0);
            i++;
        } while (i < 1);
        func_8005F04C(2, 0);
        func_8005E758(player, ((OmtRacePlayer *)player)->distance);
        func_8005D1CC(5, 5, -1);
    } while (((BpPlayerDefaults *)player)->word_07ec != -2);
}

// FUNCTION: OMT.BIN:0x800730D0
static __inline__ void draw_menu_highlight(GsOT *ot, short x, int y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_800942F8 != 0) {
        D_800942FA += 10;
        if (D_800942FA > 255) {
            D_800942FA = 255;
            D_800942F8 = 0;
        }
    } else {
        D_800942FA -= 10;
        if (D_800942FA < 0) {
            D_800942FA = 0;
            D_800942F8 = -1;
        }
    }
    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_800942FA;
    tile.g0 = D_800942FA;
    tile.b0 = D_800942FA;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);
    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_800908F8(ot->org, &mode);
}

int func_800730D0(GsOT *ot, char **options, unsigned short count, short x, short y,
                  unsigned int buttons, unsigned int previous)
{
    short height;
    short row_y;
    short width;
    int result;
    int i;
    short draw_x;
    int draw_y;

    width = D_8009BD58[D_8009BF54].sprite.w * 32;
    row_y = y;
    height = D_8009BD58[D_8009BF54].sprite.h;
    if (options[D_8009AED8] == 0) {
        for (i = 0; i < (short)count; i++) {
            if (options[i] != 0) break;
        }
        D_8009AED8 = i;
    }
    if (((buttons ^ previous) & buttons) & 0x40) {
        result = D_8009AED8;
        if (ot != 0) func_80016860(0x12, 0x80);
    } else if (((buttons ^ previous) & buttons) & 0x8B0) {
        result = -2;
    } else {
        result = -1;
        if (((buttons ^ previous) & buttons) & 0x1000) {
            if (ot != 0) func_80016860(0x11, 0x80);
            do {
                D_8009AED8--;
                if (D_8009AED8 < 0) D_8009AED8 = (short)count - 1;
            } while (options[D_8009AED8] == 0);
        }
        if (((buttons ^ previous) & buttons) & 0x4000) {
            if (ot != 0) func_80016860(0x11, 0x80);
            do {
                D_8009AED8++;
                if (D_8009AED8 == (short)count) D_8009AED8 = 0;
            } while (options[D_8009AED8] == 0);
        }
    }
    if (options[D_8009AED8] == 0) {
        for (i = 0; i < (short)count; i++) {
            if (options[i] != 0) break;
        }
        D_8009AED8 = i;
    }
    if (ot != 0) {
        func_8008FDCC(D_8009BF54, 0, 0x80, 0x80, 0x80);
        i = 0;
        if (i < (short)count) {
            draw_x = x;
            draw_y = 0;
            do {
                if (options[i] != 0) {
                    if (i == D_8009AED8) {
                        func_8008FDCC(D_8009BF54, 0, 0, 0xFF, 0);
                        func_8008FAA4(&ot->org[3], D_8009BF54, options[i], draw_x, row_y + draw_y, 0);
                        if (draw_x < 0) {
                            draw_menu_highlight(ot, -width / 2,
                                                (row_y + draw_y) * height - (D_80058E18 >> 1), width, height);
                        } else {
                            func_8008FAA4(&ot->org[3], D_8009BF54, D_80092D74, draw_x - 2, row_y + draw_y, 0);
                        }
                        func_8008FDCC(D_8009BF54, 0, 0x80, 0x80, 0x80);
                    } else {
                        func_8008FAA4(&ot->org[3], D_8009BF54, options[i], draw_x, row_y + draw_y, 0);
                    }
                    draw_y++;
                }
                i++;
            } while (i < (short)count);
        }
    }
    return result;
}

// FUNCTION: OMT.BIN:0x80079950
PACKET *func_80079950(GsOT_TAG *tag, PACKET *cursor, int frame)
{
    int row, column;
    int x, y;
    int u, v;
    int velocity_offset;
    int gravity;
    unsigned char color, code, length;
    unsigned short clut;
    SPRT_8 *sprite;
    DR_TPAGE *page;

    if (frame == 0) {
        for (row = 0; row < 4; row++) {
            for (column = 0; column < 16; column++) {
                D_8009BFC8[row][column].vx = rand() % 48 - 24;
                D_8009BFC8[row][column].vy = rand() % 48 - 32;
            }
        }
    }
    clut = 0x733f;
    gravity = frame * frame / 2;
    row = 0;
    length = 3;
    code = 0x74;
    color = 128;
    do {
        y = row * 8 - 47;
        v = row * 8;
        column = 0;
        u = -128;
        velocity_offset = row * 64;
        x = -63;
        do {
            sprite = (SPRT_8 *)cursor;
            cursor += sizeof(SPRT_8);
            ((PrimitiveTag *)sprite)->length = length;
            sprite->code = code;
            sprite->x0 = x;
            sprite->x0 = x + ((DVECTOR *)((char *)D_8009BFC8 + velocity_offset))->vx * frame;
            sprite->y0 = y;
            sprite->y0 = y + (((DVECTOR *)((char *)D_8009BFC8 + velocity_offset))->vy * frame + gravity);
            sprite->u0 = u;
            u += 8;
            sprite->sdk_unnamed_2 = v;
            sprite->clut = clut;
            sprite->r0 = sprite->g0 = sprite->b0 = color;
            velocity_offset += sizeof(DVECTOR);
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
            x += 8;
            column++;
        } while (column < 16);
        row++;
    } while (row < 4);
    page = (DR_TPAGE *)cursor;
    cursor += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ? 0xe1000815 : 0xe1000215;
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)page;
    return cursor;
}

// FUNCTION: OMT.BIN:0x8007C89C
void func_8007C89C(int unused, int kind)
{
    SpuVoiceAttr voice;
    int pitch;
    int value;

    if (kind != 2) {
        pitch = D_80092ECC[kind];
        value = 0xFF9F;
        voice.mask = value;
        voice.voice = 0x200000;
        voice.a_mode = 1;
        voice.s_mode = 1;
        voice.r_mode = 3;
        voice.sl = 15;
        value = D_80092EE0[kind];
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
    D_8009AF9C = 50;
    SpuSetNoiseClock(50);
    D_8009AFA0 = 0;
    SpuSetKey(1, 0x400000);
    D_8009AF90 = 1486;
    D_8009AF94 = 0;
    D_8009AF98 = kind;
}

// FUNCTION: OMT.BIN:0x8007C9EC
int func_8007C9EC(int distance, short angle, int enabled, int mode, int boost)
{
    SpuVoiceAttr voice;
    OmtAudioTable clock_scale;
    OmtAudioTable clock_base;
    OmtAudioTable noise_volume;
    OmtAudioTable sample_volume;
    int volume;
    int result;
    int component;
    int modulation;
    int music_volume;
    int absolute_angle;

    clock_scale = D_80092EF4;
    clock_base = D_80092F08;
    noise_volume = D_80092F1C;
    sample_volume = D_80092F30;

    if (distance > 224) {
        distance = 224;
    }
    absolute_angle = abs(angle);
    angle = absolute_angle;
    music_volume = (unsigned char)card_audio_settings.music_volume;

    result = 0;
    if (enabled) {
        modulation = (rsin((short)absolute_angle) >> 5) + 32;
        if (mode == 1) {
            short folded;

            if ((short)absolute_angle < 1024) {
                folded = angle;
            } else {
                folded = 2048 - absolute_angle;
            }
            angle = folded;
            if (angle < 768) {
                volume = angle * 3 / 4;
            } else if (angle < 819) {
                volume = (angle - 819) * 5 / 3 + 614;
            } else {
                volume = angle * 2 - 1024;
            }
            component = (volume * distance) >> 5;
            modulation = distance * 2;
        } else {
            component = distance * 6;
            modulation = (modulation * distance) >> 4;
        }
        volume = component + modulation;
        if (boost) {
            volume = volume * 7 / 4;
        }
        result = volume;
        D_8009AF94 = (D_8009AF94 + result) / 2;
    } else {
        D_8009AF94 -= D_8009AF94 / 4;
        if (D_8009AF94 < 0) {
            D_8009AF94 = 0;
        }
    }

    voice.pitch = D_80092ECC[mode];
    voice.voice = 0x200000;
    if (D_800478D0 == 0) {
        volume = (music_volume * (D_8009AF94 * sample_volume.values[mode])) >> 12;
    } else {
        volume = 0;
    }
    if (volume > 0x3FFF) {
        volume = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = volume;
    if (mode == D_8009AF98) {
        voice.mask = 0x13;
        SpuSetVoiceAttr(&voice);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            voice.mask = 0x93;
            voice.addr = sound_transfer_banks[0].transfer_start +
                sound_transfer_banks[0].offsets[D_80092EE0[mode]];
            SpuSetKeyOnWithAttr(&voice);
        } else {
            SpuSetKey(0, 0x200000);
        }
        D_8009AF98 = mode;
    }

    if (enabled) {
        modulation = (rsin(angle) >> 5) + 16;
        volume = distance * 4 + ((modulation * distance) >> 4);
        if (boost) {
            volume = volume * 7 / 4;
        }
        D_8009AFA0 = (D_8009AFA0 * 3 + volume) / 4;
    } else {
        D_8009AFA0 -= D_8009AFA0 / 4;
    }

    volume = clock_base.values[mode] + distance * clock_scale.values[mode] / 224;
    voice.mask = 3;
    voice.voice = 0x400000;
    D_8009AF9C = (D_8009AF9C + volume) / 2;
    if (D_800478D0 == 0) {
        volume = (music_volume * (D_8009AFA0 * noise_volume.values[mode])) >> 13;
    } else {
        volume = 0;
    }
    if (volume > 0x3FFF) {
        volume = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = volume;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseClock(D_8009AF9C);
    return result;
}

// FUNCTION: OMT.BIN:0x8007F5CC
void func_8007F5CC(GsOT *ot, int kind, short flags, int index,
                   int *position, int shift, u_long *scratch)
{
    short slot = kind;
    MATRIX local_screen;
    MATRIX transform = D_80058E20;
    VECTOR translation;

    if (flags) {
        if (++D_8009B3DC[slot] > D_8009B3C8[slot]) {
            D_8009B3DC[slot] = D_8009B3C8[slot];
        }
    } else {
        D_8009B3DC[slot] = 0;
    }
    RotMatrix(&D_8009B3CC + slot, &transform);
    translation.vx = D_8009B350[slot] + D_8009B338[slot] * D_8009B3DC[slot] - position[0];
    translation.vy = D_8009B358[slot] + D_8009B340[slot] * D_8009B3DC[slot] - position[1];
    translation.vz = D_8009B360[slot] + D_8009B348[slot] * D_8009B3DC[slot] - position[2];
    TransMatrix(&transform, &translation);
    D_8009B368.coord = transform;
    D_8009B368.flg = 0;
    GsGetLs(&D_8009B368, &local_screen);
    GsSetLsMatrix(&local_screen);
    GsSortObject4(&D_8009B3B8, ot, shift, scratch);
}

// FUNCTION: OMT.BIN:0x8007FB38
int func_8007FB38(BpPosePlayer *pose)
{
    BpCameraPlayer *player = (BpCameraPlayer *)pose;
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

    for (index = 0; index < D_8009B9F8; index++) {
        if (D_8009B9FC[index].first <= section && section <= D_8009B9FC[index].last)
            break;
    }
    if (index >= D_8009B9F8)
        goto done;

    record = &D_8009B9FC[index];
    if (record->section == -1) {
        state->motion.motion.timer = section;
        state->motion.saved_height = section;
    } else {
        state->motion.motion.timer = record->section;
        state->motion.saved_height = record->section;
    }

    switch (record->mode) {
    case 0:
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        D_8009BA00 = 0;
        break;
    case 1:
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpy = record->y - 150;
        view->vpz = record->z;
        D_8009BA00 = 0;
        break;
    case 2:
        view->vpx = D_8009BA08 * record->x;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z;
        D_8009BA00 = 0;
        break;
    case 3:
        view->vpx = D_8009BA08 * record->x;
        view->vpy = record->y - 150;
        view->vpz = record->z - pos->vz;
        D_8009BA00 = 0;
        break;
    case 4:
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z;
        D_8009BA00 = 0;
        break;
    case 5:
        view->vpx = D_8009BA08 * record->x;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        D_8009BA00 = 0;
        break;
    case 6:
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpy = record->y - 150;
        view->vpz = record->z - pos->vz;
        D_8009BA00 = 0;
        break;
    case 7:
        view->vpx = D_8009BA08 * record->x;
        view->vpy = record->y - 150;
        view->vpz = record->z;
        D_8009BA00 = 0;
        break;
    case 8:
        if (section < 9) {
            view->vpx = (pos->vx - D_8009BA08 * record->target_x) * record->x;
            view->vpy = (pos->vy - record->target_y) * record->y;
            view->vpz = (pos->vz - record->target_z) * record->z;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
            D_8009BA00 = 0;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy - D_8009BA00 * 40;
            view->vpz = D_8009B9E8 - pos->vz;
            if (D_8009BA00 < 60)
                D_8009BA00++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009B9F0 = 0;
        break;
    case 9:
        view->vpx = (D_8009BA08 * record->target_x - pos->vx) / record->x;
        view->vpy = (record->target_y - pos->vy) / record->y;
        view->vpz = (record->target_z - pos->vz) / record->z;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 0;
        D_8009BA00 = 0;
        break;
    case 10:
        view->vpx = D_8009BA00 * (D_8009BA08 * record->x);
        view->vpy = D_8009BA00 * record->y - 550;
        view->vpz = D_8009BA00 * record->z;
        D_8009BA00++;
        break;
    case 18:
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpy = record->y - pos->vy - D_8009BA00 * 10;
        view->vpz = record->z - pos->vz;
        D_8009BA00++;
        break;
    case 25:
        view->vpx = D_8009BA08 * record->x - pos->vx + rcos(D_8009BA04 * 18) * 4000 / 4096;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz - rsin(D_8009BA04 * 32) * 4000 / 4096;
        D_8009BA00 = 0;
        break;
    case 26:
        view->vpx = D_8009BA08 * record->x * rcos(D_8009BA04 * 36) / 4096;
        view->vpy = record->y;
        view->vpz = record->z * rsin(D_8009BA04 * 12) / 4096;
        D_8009BA00 = 0;
        break;
    case 27:
        view->vpx = D_8009BA08 * record->x + rcos(D_8009BA04) * 3000 / 4096;
        view->vpy = record->y;
        view->vpz = record->z - rsin(D_8009BA04) * 3000 / 4096;
        D_8009BA00 = 0;
        break;
    case 30:
        view->vpx = D_8009BA08 * record->x - pos->vx + D_8009BA08 * record->target_x * D_8009BA00;
        view->vpy = record->y - pos->vy + record->target_y * D_8009BA00;
        view->vpz = record->z - pos->vz + record->target_z * D_8009BA00;
        if (D_8009BA00 < 121)
            D_8009BA00++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 41:
        if (section == 1) {
            D_8009B9F4 = score % 4;
            D_8009BA00 = 0;
        }
        if (previous->vx <= -3000 && pos->vx > -3000) {
            D_8009B9F0 = 1;
            D_8009B9F4 = D_8009BA04 % 5;
            D_8009BA00 = 0;
        }
        if (previous->vx >= 3000 && pos->vx < 3000) {
            D_8009B9F0 = -1;
            D_8009B9F4 = D_8009BA04 % 5;
            D_8009BA00 = 0;
        }
        if (D_8009B9F4 == 0) {
            view->vpx = D_8009B9F0 * record->x - pos->vx;
            D_8009B9E0 = view->vpx + pos->vx;
            if (ground - pos->vy <= 1000) {
                if (D_8009BA00 <= 0) {
                    view->vpy = ground - pos->vy + record->y;
                    view->vpz = record->z;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    D_8009B9EC = section;
                    D_8009BA00 = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    view->vpy = D_8009B9E4 - pos->vy + (pos->vy - ground) / 2;
                    view->vpz = D_8009B9E8 - pos->vz;
                    state->motion.motion.timer = D_8009B9EC + 1;
                    state->motion.saved_height = D_8009B9EC + 1;
                    if (section - D_8009B9EC > 5) {
                        D_8009BA00 = 0;
                        state->motion.motion.timer = section;
                        state->motion.saved_height = section;
                    }
                }
            } else {
                view->vpy = D_8009B9E4 - pos->vy + (pos->vy - ground) / 2;
                view->vpz = D_8009B9E8 - pos->vz;
                state->motion.motion.timer = D_8009B9EC + 1;
                state->motion.saved_height = D_8009B9EC + 1;
                D_8009BA00++;
            }
        }
        else if (D_8009B9F4 == 2) {
            view->vpx = D_8009B9F0 * 6000 - pos->vx;
            D_8009B9E0 = view->vpx + pos->vx;
            if (ground - pos->vy <= 1000) {
                if (D_8009BA00 <= 0) {
                    view->vpy = ground - pos->vy - 3000;
                    view->vpz = record->z;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    D_8009B9EC = section;
                    D_8009BA00 = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    view->vpy = D_8009B9E4 - pos->vy + (pos->vy - ground) / 3;
                    view->vpz = D_8009B9E8 - pos->vz;
                    state->motion.motion.timer = D_8009B9EC + 1;
                    state->motion.saved_height = D_8009B9EC + 1;
                    if (section - D_8009B9EC > 5) {
                        D_8009BA00 = 0;
                        state->motion.motion.timer = section;
                        state->motion.saved_height = section;
                    }
                }
            } else {
                view->vpy = D_8009B9E4 - pos->vy + (pos->vy - ground) / 3;
                view->vpz = D_8009B9E8 - pos->vz;
                state->motion.motion.timer = D_8009B9EC + 1;
                state->motion.saved_height = D_8009B9EC + 1;
                D_8009BA00++;
            }
        }
        else if (D_8009B9F4 == 1) {
            view->vpx = D_8009B9F0 * 3000 - pos->vx;
            D_8009B9E0 = view->vpx + pos->vx;
            if (ground - pos->vy <= 1000) {
                if (D_8009BA00 <= 0) {
                    view->vpy = ground - pos->vy + record->y;
                    view->vpz = record->z;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    D_8009B9EC = section;
                    D_8009BA00 = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    view->vpy = D_8009B9E4 - pos->vy + (pos->vy - ground) / 3;
                    view->vpz = D_8009B9E8 - pos->vz;
                    state->motion.motion.timer = D_8009B9EC + 1;
                    state->motion.saved_height = D_8009B9EC + 1;
                    if (section - D_8009B9EC > 5) {
                        D_8009BA00 = 0;
                        state->motion.motion.timer = section;
                        state->motion.saved_height = section;
                    }
                }
            } else {
                view->vpy = D_8009B9E4 - pos->vy + (pos->vy - ground) / 3;
                view->vpz = D_8009B9E8 - pos->vz;
                state->motion.motion.timer = D_8009B9EC + 1;
                state->motion.saved_height = D_8009B9EC + 1;
                D_8009BA00++;
            }
        }
        else if (D_8009B9F4 == 3) {
            if (ground - pos->vy <= 1000) {
                if (D_8009BA00 <= 0) {
                    view->vpx = -pos->vx;
                    view->vpy = ground - pos->vy - 3000;
                    view->vpz = -2000;
                    D_8009B9E0 = view->vpx + pos->vx;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    D_8009B9EC = section;
                    D_8009BA00 = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    int offset;
                    view->vpx = D_8009B9E0 - (D_8009B9E0 - pos->vx) / 80 * D_8009BA00 - pos->vx;
                    offset = D_8009B9E4 + (pos->vy - ground) / 2;
                    view->vpy = offset - (offset - pos->vy) / 100 * D_8009BA00 - pos->vy - D_8009BA00 * 20;
                    view->vpz = D_8009B9E8 - pos->vz;
                    state->motion.motion.timer = D_8009B9EC + 1;
                    state->motion.saved_height = D_8009B9EC + 1;
                    if (section - D_8009B9EC > 5) {
                        D_8009BA00 = 0;
                        state->motion.motion.timer = section + 1;
                        state->motion.saved_height = section + 1;
                    }
                }
            } else {
                int offset;
                view->vpx = D_8009B9E0 - (D_8009B9E0 - pos->vx) / 80 * D_8009BA00 - pos->vx;
                offset = D_8009B9E4 + (pos->vy - ground) / 2;
                view->vpy = offset - (offset - pos->vy) / 100 * D_8009BA00 - pos->vy - D_8009BA00 * 25;
                view->vpz = D_8009B9E8 - pos->vz;
                state->motion.motion.timer = D_8009B9EC + 1;
                state->motion.saved_height = D_8009B9EC + 1;
                if (D_8009BA00 < 70)
                    D_8009BA00++;
            }
        }
        else {
            if (ground - pos->vy <= 1000) {
                if (D_8009BA00 <= 0) {
                    view->vpx = -pos->vx;
                    view->vpy = 1000;
                    view->vpz = -6000;
                    state->motion.motion.timer = section + 3;
                    state->motion.saved_height = section + 3;
                    D_8009B9EC = section;
                    D_8009BA00 = 0;
                } else {
                    view->vpx = D_8009B9E0 - pos->vx;
                    view->vpy = D_8009B9E4 - pos->vy;
                    view->vpz = D_8009B9E8 - pos->vz;
                    state->motion.motion.timer = D_8009B9EC;
                    state->motion.saved_height = D_8009B9EC;
                    if (section - D_8009B9EC > 4) {
                        D_8009BA00 = 0;
                        state->motion.motion.timer = D_8009B9EC;
                        state->motion.saved_height = D_8009B9EC;
                    }
                }
            } else {
                if (pos->vy < previous->vy) {
                    int offset = D_8009BA00 * 100;
                    view->vpx = D_8009B9F0 * offset - pos->vx;
                    view->vpy = D_8009BA00 * 40 + 1000;
                    view->vpz = D_8009BA00 * 200 - 6000;
                    if (D_8009BA00 < 41)
                        D_8009BA00++;
                    D_8009B9E0 = view->vpx + pos->vx;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    D_8009B9EC = section;
                } else {
                    view->vpx = D_8009B9E0 - pos->vx;
                    view->vpy = D_8009B9E4 - pos->vy;
                    view->vpz = D_8009B9E8 - pos->vz;
                    state->motion.motion.timer = D_8009B9EC;
                    state->motion.saved_height = D_8009B9EC;
                }
            }
        }
        if (section < 5) {
            view->vpx = -1086 - pos->vx;
            view->vpy = 540 - pos->vy;
            view->vpz = -4639 - pos->vz;
            D_8009BA00 = 0;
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
            D_8009B9F0++;
            break;
        }
        if (ground - pos->vy < 1500) {
            if (D_8009B9F0 == 0)
                goto restore_camera;
            goto select_camera;
        } else {
            switch (D_8009B9F4) {
            case 0: {
                int x = -8398 - pos->vx;
                int y;
                view->vpx = x + D_8009BA00 * 90;
                y = 18068 - pos->vy;
                view->vpy = y - D_8009BA00 * 49;
                view->vpz = -31966 - pos->vz;
                if (D_8009BA00 < 70)
                    D_8009BA00++;
                break;
            }
            case 1: {
                int x = -1212 - pos->vx;
                int z;
                view->vpx = x - D_8009BA00 * 87;
                view->vpy = 15748 - pos->vy;
                z = -34081 - pos->vz;
                view->vpz = z + D_8009BA00 * 29;
                if (D_8009BA00 < 70)
                    D_8009BA00++;
                break;
            }
            }
            D_8009B9F0 = 0;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
        }
        goto camera_section;
restore_camera:
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;

camera_section:
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
            break;
select_camera: {
            switch ((short)((short)((short)D_80099924 / 2) % 2)) {
            case 0:
                D_8009B9F4 = 0;
                view->vpx = -8398 - pos->vx;
                view->vpy = 18068 - pos->vy;
                view->vpz = -31272 - pos->vz;
                state->motion.motion.timer = 10;
                state->motion.saved_height = 10;
                break;
            case 1:
                D_8009B9F4 = 1;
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
        switch ((short)((short)D_80099924 % 7)) {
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
                D_8009BA00 = 4;
                state->motion.motion.timer = 2;
                state->motion.saved_height = 2;
            }
            else if (section < 4) {
                if (D_8009BA00 < 60) {
                    view->vpx = 0 - (0 - pos->vx) / 60 * (60 - D_8009BA00) - pos->vx;
                    view->vpy = 7000 - pos->vy;
                    view->vpy -= view->vpy / 60 * (60 - D_8009BA00);
                    view->vpz = -48000 - pos->vz;
                    view->vpz -= view->vpz / 60 * (60 - D_8009BA00);
                    state->motion.motion.timer = D_8009BA00 / 5;
                    state->motion.saved_height = D_8009BA00 / 5;
                    D_8009BA00++;
                } else {
                    view->vpx = -pos->vx;
                    view->vpy = 7000 - pos->vy;
                    view->vpz = -48000 - pos->vz;
                    state->motion.motion.timer = 11;
                    state->motion.saved_height = 11;
                }
            } else {
                view->vpx = 0 - (0 - pos->vx) / 70 * (D_8009BA00 - 60) - pos->vx;
                view->vpy = 7000 - pos->vy;
                view->vpy -= view->vpy / 70 * (D_8009BA00 - 60);
                view->vpz = -48000 - pos->vz;
                view->vpz -= view->vpz / 70 * (D_8009BA00 - 60);
                state->motion.motion.timer = section;
                state->motion.saved_height = section;
                if (D_8009BA00 < 125)
                    D_8009BA00++;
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
                    view->vpx = 0 - (0 - pos->vx) / 80 * D_8009BA00 - pos->vx;
                    view->vpy = -5563 - pos->vy;
                    view->vpy -= view->vpy / 80 * D_8009BA00;
                    view->vpz = -1822 - pos->vz;
                    view->vpz -= view->vpz / 80 * D_8009BA00;
                    D_8009B9E0 = view->vpx + pos->vx;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                    if (D_8009BA00 < 75)
                        D_8009BA00++;
                }
            } else {
                view->vpx = D_8009B9E0 - (D_8009B9E0 - 2026) / 40 * (D_8009BA00 - 75) - pos->vx;
                view->vpy = D_8009B9E4 - (D_8009B9E4 - 10070) / 40 * (D_8009BA00 - 75) - pos->vy;
                view->vpz = D_8009B9E8 - (D_8009B9E8 + 30529) / 40 * (D_8009BA00 - 75) - pos->vz;
                if (D_8009BA00 < 115)
                    D_8009BA00++;
            }
            break;
        }
        break;
    case 51:
        switch ((short)((short)D_80099924 % 7)) {
        case 1:
            view->vpx = -2000 - pos->vx;
            view->vpy = 0;
            if (section >= 9) {
                int offset = -65050 - pos->vz;
                view->vpz = offset - offset / 100 * (80 + D_8009BA00 / 2);
                if (D_8009BA00 < 31)
                    D_8009BA00++;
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
                view->vpy = offset - offset / 50 * 30 + D_8009BA00 * 80;
                view->vpz = -39457 - pos->vz;
                view->vpz -= view->vpz / 50 * (D_8009BA00 + 30);
                if (D_8009BA00 < 41)
                    D_8009BA00++;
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
                    view->vpx = 0 - (0 - pos->vx) / 80 * D_8009BA00 - pos->vx;
                    view->vpy = -5499 - pos->vy;
                    view->vpy -= view->vpy / 80 * D_8009BA00;
                    view->vpz = -1174 - pos->vz;
                    view->vpz -= view->vpz / 80 * D_8009BA00;
                    D_8009B9E0 = view->vpx + pos->vx;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                    if (D_8009BA00 < 75)
                        D_8009BA00++;
                }
            } else {
                view->vpx = D_8009B9E0 - (D_8009B9E0 + 2000) / 30 * (D_8009BA00 - 75) - pos->vx;
                view->vpy = D_8009B9E4 - (D_8009B9E4 - 23379) / 30 * (D_8009BA00 - 75) - pos->vy;
                view->vpz = D_8009B9E8 - (D_8009B9E8 + 44527) / 30 * (D_8009BA00 - 75) - pos->vz;
                if (D_8009BA00 < 105)
                    D_8009BA00++;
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
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = D_8009BA08 * record->target_x;
        view->vry = record->target_y - pos->vy;
        view->vrz = record->target_z;
        if (D_8009BA00 < 101)
            D_8009BA00++;
        break;
    case 168:
        view->vpx = D_8009BA08 * record->x - (D_8009BA08 * record->x - pos->vx) / 50 * 20 - pos->vx;
        view->vpy = record->y;
        view->vpz = record->z - (record->z - pos->vz) / 50 * 20 - pos->vz;
        D_8009BA00 = 0;
        break;
    case 169:
        if (section < 170) {
            view->vpx = D_8009BA08 * record->x * rcos(D_8009BA04 * 36) / 4096;
            view->vpy = record->y;
            view->vpz = record->z * rsin(D_8009BA04 * 12) / 4096;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
            D_8009BA00 = 0;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy - D_8009BA00 * 30;
            view->vpz = D_8009B9E8 - pos->vz;
            if (D_8009BA00 < 51)
                D_8009BA00++;
            state->motion.motion.timer = 170;
            state->motion.saved_height = 170;
        }
        break;
    case 171:
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 4000 - rsin(D_8009BA04 * 48) * 4000 / 4096;
        D_8009BA00 = 0;
        break;
    case 172:
        if (section < 10) {
            view->vpx = D_8009BA08 * record->x;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
        }
        D_8009BA00 = 0;
        break;
    case 173:
        view->vpx = D_8009BA08 * record->x - (D_8009BA08 * record->x - pos->vx) / 50 * 30 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 50 * 30 - pos->vy - 1000;
        view->vpz = record->z - (record->z - pos->vz) / 50 * 30 - pos->vz;
        D_8009BA00 = 0;
        break;
    case 174:
        if (section < 37) {
            view->vpx = D_8009BA08 * record->x;
            view->vpy = record->y - 150;
            view->vpz = record->z - pos->vz;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
        }
        D_8009BA00 = 0;
        break;
    case 175:
        if (section <= 77) {
            view->vpx = D_8009BA00 * (D_8009BA08 * record->x) + 300;
            view->vpy = D_8009BA00 * record->y - 750;
            view->vpz = D_8009BA00 * record->z - 300;
            if (D_8009BA00 < 151)
                D_8009BA00++;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
        }
        break;
    case 176:
        if (section < 14) {
            view->vpx = D_8009BA08 * record->x;
            view->vpy = record->y - 150;
            view->vpz = record->z - pos->vz;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
            state->motion.motion.timer = 13;
            state->motion.saved_height = 13;
        }
        D_8009BA00 = 0;
        break;
    case 177:
        if (section < 19) {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = record->y - 150;
            view->vpz = record->z;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
            state->motion.motion.timer = 19;
            state->motion.saved_height = 19;
        }
        D_8009BA00 = 0;
        break;
    case 180:
        if (ground - pos->vy > 800) {
            view->vpx = record->target_x * rsin(record->target_z) / 4096;
            view->vpz = record->target_x * rcos(record->target_z) / 4096;
            view->vpy = record->target_y - 150;
        } else {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        }
        view->vrx = 5 * scale / 4096 * rcos(D_8009BA04 * 48) / 4096;
        view->vry = 5 * scale / 4096 * rsin(D_8009BA04 * 36) / 4096 - 150;
        view->vrz = 5 * scale / 4096 * rsin(D_8009BA04 * 32) / 4096;
        D_8009BA00 = 0;
        break;
    case 181:
        if (pos->vy <= record->y) {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = 0;
            view->vpz = record->z - pos->vz;
        } else {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        }
        view->vrx = 0;
        view->vry = D_8009BA00 * 120 - 7350;
        view->vrz = (720 - D_8009BA00 * 12) * scale / 4096 * rcos(D_8009BA04 * 30) / 4096;
        if (D_8009BA00 < 60)
            D_8009BA00++;
        break;
    case 182:
        if (section < record->section) {
            view->vpx = D_8009BA08 * record->x;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
        }
        D_8009BA00 = 0;
        break;
    case 183:
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = D_8009BA08 * record->target_x * D_8009BA00;
        view->vry = record->target_y * D_8009BA00 - 150;
        view->vrz = record->target_z * D_8009BA00;
        if (section < 20 && D_8009BA00 < 150)
            D_8009BA00++;
        if (section == 146 && D_8009BA00 < 50)
            D_8009BA00++;
        if (section > 170 && D_8009BA00 < 150)
            D_8009BA00++;
        break;
    case 185:
        view->vpx = D_8009BA08 * record->x - (D_8009BA08 * record->x - pos->vx) / 100 * 70 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 100 * 70 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 100 * 70 - pos->vz;
        D_8009BA00 = 0;
        break;
    case 186:
        view->vpx = D_8009BA08 * record->x - (D_8009BA08 * record->x - pos->vx) / 100 * D_8009BA00 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 100 * D_8009BA00 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 100 * D_8009BA00 - pos->vz;
        if (D_8009BA00 < 80)
            D_8009BA00++;
        break;
    case 187:
        if (pos->vz <= -76000) {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            state->motion.motion.timer = 58;
            state->motion.saved_height = 58;
        } else {
            view->vpx = D_8009BA08 * record->target_x - pos->vx;
            view->vpy = record->target_y - pos->vy;
            view->vpz = record->target_z - pos->vz;
            state->motion.motion.timer = 54;
            state->motion.saved_height = 54;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009BA00 = 0;
        break;
    case 188:
        if (pos->vy <= record->y) {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = 1000;
            view->vpz = record->z - pos->vz;
        } else {
            int offset;
            view->vpx = D_8009BA08 * record->x - pos->vx;
            offset = pos->vy - 1000;
            view->vpy = record->y - offset;
            view->vpz = record->z - pos->vz;
        }
        D_8009BA00 = 0;
        break;
    case 189:
        view->vpx = D_8009BA08 * 3000;
        view->vpy = 0;
        view->vpz = 0;
        switch (section) {
        case 35:
            if (pos->vx > D_8009BA08 * 15000) {
                view->vpx = D_8009BA08 * 13253 - pos->vx;
                view->vpy = 62651 - pos->vy;
                view->vpz = -161907 - pos->vz;
                state->motion.motion.timer = 36;
                state->motion.saved_height = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 36:
            if (pos->vx > D_8009BA08 * 18650) {
                view->vry = -450;
                view->vpx = D_8009BA08 * 13253 - pos->vx;
                view->vpy = 62651 - pos->vy;
                view->vpz = -161907 - pos->vz;
                state->motion.motion.timer = 36;
                state->motion.saved_height = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 37:
            if (pos->vx <= D_8009BA08 * 20690) {
                view->vry = -450;
            } else {
                view->vpx = D_8009BA08 * 13253 - pos->vx;
                view->vpy = 62651 - pos->vy;
                view->vpz = -161907 - pos->vz;
                state->motion.motion.timer = 36;
                state->motion.saved_height = 36;
            }
            break;
        }
        D_8009BA00 = 0;
        break;
    case 190:
        view->vpx = D_8009BA08 * record->x - (D_8009BA08 * record->x - pos->vx) / 70 * (70 - D_8009BA00) - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 70 * (70 - D_8009BA00) - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 70 * (70 - D_8009BA00) - pos->vz;
        view->vrx = D_8009BA08 * record->target_x;
        view->vry = record->target_y + D_8009BA00 * 20 - 150;
        view->vrz = record->target_z;
        if (D_8009BA00 < 70)
            D_8009BA00++;
        break;
    case 191:
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = D_8009BA08 * record->target_x;
        view->vry = D_8009BA00 * record->target_y - 150;
        view->vrz = record->target_z;
        if (D_8009BA00 < 80)
            D_8009BA00++;
        break;
    case 192:
        view->vpx = D_8009BA08 * record->x - (D_8009BA08 * record->x - pos->vx) / 50 * 30 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 50 * 30 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 50 * 30 - pos->vz;
        D_8009BA00 = 0;
        break;
    case 193:
        if (section < 154) {
            if (reverse == 0) {
                view->vpx = D_8009BA08 * 3000 + record->x * rsin(heading * rcos(D_8009BA04 * 12) / 4096) / 4096;
                view->vpz = record->x * rcos(heading * rcos(D_8009BA04 * 12) / 4096) / 4096 + 100;
                view->vpy = record->y - 150;
            } else {
                view->vpx = D_8009BA08 * 3000 + record->x * rsin(heading * rcos(D_8009BA04 * 12) / 4096 + 2047) / 4096;
                view->vpz = record->x * rcos(heading * rcos(D_8009BA04 * 12) / 4096 + 2047) / 4096 + 100;
                view->vpy = record->y - 150;
            }
            view->vrx = record->target_x * scale / 4096 * rcos(D_8009BA04 * 48) / 4096;
            view->vry = record->target_x * scale / 4096 * rsin(D_8009BA04 * 36) / 4096 - 150;
            view->vrz = record->target_z * scale / 4096 * rsin(D_8009BA04 * 32) / 4096;
            D_8009B9E0 = pos->vx + view->vpx;
            D_8009B9E4 = pos->vy + view->vpy;
            D_8009B9E8 = pos->vz + view->vpz;
            D_8009BA00 = 0;
        } else {
            view->vpx = D_8009B9E0 - (D_8009B9E0 + D_8009BA08 * 234724) / 50 * D_8009BA00 - pos->vx;
            view->vpy = D_8009B9E4 - (D_8009B9E4 - 267511) / 50 * D_8009BA00 - pos->vy;
            view->vpz = D_8009B9E8 - (D_8009B9E8 + 226176) / 50 * D_8009BA00 - pos->vz;
            if (D_8009BA00 < 50)
                D_8009BA00++;
            view->vrx = record->target_x * scale / 4096 * rcos(D_8009BA04 * 48) / 4096;
            view->vry = (record->target_x - D_8009BA00 / 2) * scale / 4096 * rsin(D_8009BA04 * 36) / 4096 - 150;
            view->vrz = record->target_z * scale / 4096 * rsin(D_8009BA04 * 32) / 4096;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        }
        break;
    case 194:
        if (pos->vy <= record->y) {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = 0;
            view->vpz = record->z - pos->vz;
        } else {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        }
        D_8009BA00 = 0;
        break;
    case 195:
        view->vpx = D_8009BA08 * record->x - (D_8009BA08 * record->x - pos->vx) / record->target_x * D_8009BA00 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / record->target_x * D_8009BA00 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / record->target_x * D_8009BA00 - pos->vz;
        if (D_8009BA00 < record->target_y) {
            D_8009BA00++;
        } else {
            view->vrx = 0;
        }
        view->vry = -150;
        view->vrz = 0;
        break;
    case 196:
        if (D_8009BA00 < 90 || D_8009BA00 > 135)
            D_8009BA00 = 90;
        view->vpx = D_8009BA08 * record->x - (D_8009BA08 * record->x - D_8009BA08 * record->target_x) / 45 * (D_8009BA00 % 45) - pos->vx;
        view->vpy = record->y - (record->y - record->target_y) / 45 * (D_8009BA00 % 45) - pos->vy;
        view->vpz = record->z - (record->z - record->target_z) / 45 * (D_8009BA00 % 45) - pos->vz;
        if (D_8009BA00 < 134)
            D_8009BA00++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 197:
        if (D_8009BA00 < 45 || D_8009BA00 > 90)
            D_8009BA00 = 45;
        view->vpx = D_8009BA08 * record->x - (D_8009BA08 * record->x - D_8009BA08 * record->target_x) / 45 * (D_8009BA00 % 45) - pos->vx;
        view->vpy = record->y - (record->y - record->target_y) / 45 * (D_8009BA00 % 45) - pos->vy;
        view->vpz = record->z - (record->z - record->target_z) / 45 * (D_8009BA00 % 45) - pos->vz;
        if (D_8009BA00 < 89)
            D_8009BA00++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 198:
        if (D_8009BA00 < 0 || D_8009BA00 > 45)
            D_8009BA00 = 0;
        view->vpx = D_8009BA08 * record->x - (D_8009BA08 * record->x - D_8009BA08 * record->target_x) / 45 * (D_8009BA00 % 45) - pos->vx;
        view->vpy = record->y - (record->y - record->target_y) / 45 * (D_8009BA00 % 45) - pos->vy;
        view->vpz = record->z - (record->z - record->target_z) / 45 * (D_8009BA00 % 45) - pos->vz;
        if (D_8009BA00 < 44)
            D_8009BA00++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 199:
        if (pos->vy <= record->y) {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = 2000;
            view->vpz = record->z - pos->vz;
            D_8009BA00 = 0;
        } else {
            view->vpx = D_8009BA08 * record->x - pos->vx + D_8009BA08 * record->target_x * D_8009BA00;
            view->vpy = record->y - pos->vy + record->target_y * D_8009BA00 + 2000;
            view->vpz = record->z - pos->vz + record->target_z * D_8009BA00;
            if (D_8009BA00 < 80)
                D_8009BA00++;
        }
        view->rz = rsin(D_8009BA04 * 30) * 30 / 4096 * 4096;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 201:
        if (section <= 80) {
            view->vpx = D_8009BA08 * record->x;
            view->vpy = record->y;
            view->vpz = record->z - pos->vz;
            D_8009BA00 = 0;
        } else {
            view->vpx = D_8009BA08 * record->x;
            view->vpy = record->y - D_8009BA00 * 100;
            view->vpz = record->z - pos->vz - D_8009BA00 * 80;
            if (D_8009BA00 < 120)
                D_8009BA00++;
        }
        break;
    case 202:
        view->vpx = record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->rz = rcos(D_8009BA00 * 48) * 30 / 4096 * 4096;
        D_8009BA00 = 1;
        break;
    case 203:
        if (pos->vy < record->y) {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = record->target_y;
            view->vpz = record->z;
            D_8009B9E8 = pos->vz;
        } else {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = record->y - pos->vy + record->target_y;
            view->vpz = D_8009B9E8 - pos->vz + record->z;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009BA00 = 0;
        break;
    case 204:
        if (pos->vx < -400) {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        } else {
            view->vpx = D_8009BA08 * record->target_x - pos->vx;
            view->vpy = record->target_y - pos->vy;
            view->vpz = record->target_z - pos->vz;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009BA00 = 0;
        break;
    case 205:
        view->vpx = (record->x - D_8009BA00 * 10) * D_8009BA08 - (D_8009BA08 * 3000 - D_8009BA00 * 6) * rcos(D_8009BA00 * 30) / 4096;
        view->vpy = record->y;
        view->vpz = record->z + 300;
        if (D_8009BA00 < 400)
            D_8009BA00++;
        break;
    case 206:
        if (pos->vy <= record->y) {
            view->vpy = -150;
        } else {
            view->vpy = record->y - pos->vy - 150;
        }
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpz = record->z - pos->vz;
        D_8009BA00 = 0;
        break;
    case 207:
        if (pos->vy - ground < -400) {
            view->vpx = D_8009BA08 * record->target_x;
            view->vpy = record->target_y;
            view->vpz = record->target_z;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            view->vpx = D_8009BA08 * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            state->motion.motion.timer = record->section;
            state->motion.saved_height = record->section;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009BA00 = 0;
        break;
    case 208:
        view->vpx = D_8009BA08 * record->x;
        view->vpy = record->y - pos->vy + D_8009BA00 * 60;
        view->vpz = record->z - pos->vz - D_8009BA00 * 100;
        if (D_8009BA00 < 100)
            D_8009BA00++;
        break;
    case 209:
        view->vpx = D_8009BA08 * record->x - (D_8009BA08 * record->x - pos->vx) / 100 * D_8009BA00 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 100 * D_8009BA00 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 100 * D_8009BA00 - pos->vz;
        if (D_8009BA00 < 80)
            D_8009BA00++;
        break;
    case 210:
        view->vpx = (D_8009BA08 * 300 + rsin(D_8009BA00 * 40) * 2000 / 4096 * rsin(record->z * D_8009BA00 + D_8009BA04)) / 4096;
        view->vpz = (rcos(D_8009BA00 * 40) * 2000 / 4096 * rcos(record->z * D_8009BA00 + D_8009BA04) + 300) / 4096 + 4000;
        view->vpy = record->y - 150;
        D_8009BA00++;
        break;
    case 211:
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpy = record->y - pos->vy + D_8009BA00 * 40;
        view->vpz = record->z - pos->vz;
        if (D_8009BA00 < 151)
            D_8009BA00++;
        break;
    case 213:
        if (section <= 22) {
            view->vpx = D_8009BA08 * record->x;
            view->vpy = record->y * D_8009BA00 - 300;
            view->vpz = record->z - pos->vz;
            D_8009B9E0 = pos->vx + view->vpx;
            D_8009B9E4 = pos->vy + view->vpy;
            D_8009B9E8 = pos->vz + view->vpz;
            if (D_8009BA00 < 100)
                D_8009BA00++;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            int offset = (D_8009BA00 - 100) * 40;
            view->vpx = D_8009B9E0 - pos->vx - D_8009BA08 * offset;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz - (D_8009BA00 - 100) * 60;
            if (D_8009BA00 < 200)
                D_8009BA00++;
            state->motion.motion.timer = 23;
            state->motion.saved_height = 23;
        }
        break;
    case 214: {
        int offset = rcos(D_8009BA04 * 20) * 3000;
        view->vpx = D_8009BA08 * record->x - D_8009BA08 * offset / 4096;
        view->vpy = record->y;
        view->vpz = record->z;
        D_8009BA00++;
        break;
    }
    case 215:
        view->vpx = D_8009BA08 * record->x - pos->vx + rcos(D_8009BA04 * 8) * 1500 / 4096;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz - rcos(D_8009BA04 * 12) * 1500 / 4096;
        D_8009BA00 = 0;
        break;
    case 216:
        view->vpx = D_8009BA08 * record->x - pos->vx + rsin(D_8009BA04 * 28) * 6000 / 4096;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz - rcos(D_8009BA04 * 18) * 2500 / 4096;
        D_8009BA00 = 0;
        break;
    case 217:
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpy = record->y - pos->vy + D_8009BA00;
        view->vpz = record->z * D_8009BA00;
        if (D_8009BA00 <= 200 && section != 20)
            D_8009BA00++;
        break;
    case 218:
        view->vpx = D_8009BA00 * (D_8009BA08 * record->x) + 300;
        view->vpy = D_8009BA00 * record->y - 750;
        view->vpz = D_8009BA00 * record->z - 300;
        if (D_8009BA00 < 151)
            D_8009BA00++;
        break;
    case 219:
        if (D_8009BA00 <= 120) {
            view->vpx = D_8009BA00 * D_8009BA00 * D_8009BA08 * record->x;
            view->vpy = D_8009BA00 * D_8009BA00 * record->y - 150;
            view->vpz = D_8009BA00 * D_8009BA00 * record->z - 300;
            D_8009BA00++;
            D_8009B9E0 = pos->vx + view->vpx;
            D_8009B9E4 = pos->vy + view->vpy;
            D_8009B9E8 = pos->vz + view->vpz;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
        }
        break;
    case 220:
        view->vpx = D_8009BA08 * record->x - pos->vx - D_8009BA00 * 50;
        view->vpy = record->y - pos->vy + D_8009BA00 * 100;
        view->vpz = record->z - (record->z - pos->vz) / 50 * D_8009BA00 - pos->vz;
        D_8009BA00++;
        break;
    case 221:
        view->vpx = D_8009BA08 * record->x - pos->vx;
        view->vpy = record->y - pos->vy + D_8009BA00 * 100;
        view->vpz = record->z - (record->z - pos->vz) / 50 * D_8009BA00 - pos->vz;
        if (D_8009BA00 < 101)
            D_8009BA00++;
        break;
    case 222:
        view->vpx = D_8009BA08 * -3000 + D_8009BA00 * 5;
        view->vpy = record->y - (record->y - pos->vy) / 200 * D_8009BA00 - pos->vy - 200;
        view->vpz = record->z - (record->z - pos->vz) / 60 * D_8009BA00 - pos->vz;
        D_8009BA00++;
        break;
    }

    switch (record->aim) {
    case 0:
        view->vrx = D_8009BA08 * record->target_x - pos->vx;
        view->vry = record->target_y - pos->vy;
        view->vrz = record->target_z - pos->vz;
        break;
    case 7:
        view->vrx = D_8009BA08 * record->target_x;
        view->vry = record->target_y - 150;
        view->vrz = record->target_z;
        break;
    case 12:
        view->vrx = record->target_x * scale / 4096 * rcos(D_8009BA04 * 48) / 4096;
        view->vry = record->target_y * scale / 4096 * rsin(D_8009BA04 * 36) / 4096 - 150;
        view->vrz = record->target_z * scale / 4096 * rsin(D_8009BA04 * 32) / 4096;
        break;
    case 13: {
        int offset;
        view->vrx = record->target_x * scale / 4096 * rcos(D_8009BA04 * 48) / 4096;
        offset = record->target_x * scale / 4096 * rsin(D_8009BA04 * 36) / 4096 - 150;
        view->vry = record->target_y + offset;
        view->vrz = record->target_z * scale / 4096 * rsin(D_8009BA04 * 32) / 4096;
        break;
    }
    case 14:
        view->vrx = record->target_x * scale / 4096 * rcos(D_8009BA04 * 48) / 4096;
        view->vry = record->target_y * scale / 4096 * rsin(D_8009BA04 * 36) / 4096 - 150;
        view->vrz = record->target_z + record->target_x * scale / 4096 * rsin(D_8009BA04 * 32) / 4096;
        break;
    case 15:
        view->vrx = record->target_x * scale / 4096 * rcos(D_8009BA04 * 48) / 4096;
        view->vry = record->target_y * scale / 4096 * rsin(D_8009BA04 * 36) / 4096 - 450;
        view->vrz = record->target_z * scale / 4096 * rsin(D_8009BA04 * 32) / 4096;
        break;
    }

    state->camera.position[0] = pos->vx + view->vpx;
    state->camera.position[1] = pos->vy + view->vpy;
    state->camera.position[2] = pos->vz + view->vpz;
    state->camera.view.super = 0;
    index++;
done:
    D_8009BA04++;
    return index;
}

// FUNCTION: OMT.BIN:0x80085878
PACKET *func_80085878(GsOT_TAG *tag, PACKET *cursor, int *values, int offset, int frame)
{
    OmtScoreTextures textures = D_800933B4;
    OmtResultColors colors = D_800933F0;
    int i;
    int phase;
    int x;
    int *value;

    i = 5;
    phase = frame - 15;
    value = values + 5;
    x = offset + 95;
    do {
        cursor = func_80085AB4(tag, cursor, x, -24, *value, phase);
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
    return func_8001DFCC((unsigned long *)tag, cursor,
                    offset - 145, -48, 290, 34, 2, &colors.entries[0], 128, 128);
}

// FUNCTION: OMT.BIN:0x80085AB4
PACKET *func_80085AB4(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                     int value, int frame)
{
    int digits[4];
    SpriteTexture digit_texture = D_800933F8;
    SpriteTexture suffix_texture = D_80093404;
    OmtResultColors colors = D_80093410;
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

// FUNCTION: OMT.BIN:0x80085F24
int func_80085F24(int course, int rank)
{
    RenderBuffer buffers[2];
    unsigned long ordering_tables[2][3];
    int state[6];
    unsigned int previous;
    unsigned int buttons;
    OmtButtonWork pressed;
    RenderBuffer *buffer;
    int buffer_index;

    func_80012868(buffers, 0x4000);
    previous = -1;
    *(unsigned long **)buffers[0].unknown_70 = ordering_tables[0];
    *(unsigned long **)buffers[1].unknown_70 = ordering_tables[1];
    buffer_index = D_8004534C;
    state[2] = 1;
    state[4] = 0;
    state[0] = course - 10;
    state[1] = state[0];
    state[3] = rank;
    state[5] = 0;
    do {
        buttons = func_8001B320(0, 0);
        pressed.value = previous;
        previous = buttons;
        buffer = &buffers[buffer_index];
        *(unsigned char **)buffer->unknown_78 = buffer->allocation;
        pressed.mask &= previous;
        pressed.value = previous ^ pressed.mask;
        ClearOTag(*(unsigned long **)buffer->unknown_70, 3);
        *(unsigned char **)buffer->unknown_78 = func_800860A0(
            *(unsigned long **)buffer->unknown_70, *(unsigned char **)buffer->unknown_78,
            pressed.value, state, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        DrawOTag(*(unsigned long **)buffer->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        D_80047DC0++;
    } while (state[2] >= 0);
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer_index;
    return state[0];
}

// FUNCTION: OMT.BIN:0x80087288
int func_80087288(SelectionRecord *data, unsigned int *entry, int course, int rank)
{
    RenderBuffer buffers[2];
    unsigned long ordering_tables[2][3];
    CVECTOR color;
    unsigned char characters[4];
    int timers[4];
    SpriteTexture texture;
    RECT text_texture;
    CVECTOR text_color;
    int finish;
    int column;
    int movement;
    int buffer_index;
    unsigned char selected;
    unsigned char previous;
    int flash;
    int repeat;
    unsigned int pressed;
    unsigned int buttons;
    RenderBuffer *env;
    int i;
    int x;
    int y;
    int scale;
    unsigned char *saved_name;

    repeat = 0;
    texture = D_8009354C;
    text_texture = D_80093558;
    text_color = D_80093560;
    func_80012868(buffers, 0x2000);
    /* Set up the ordering tables and the saved name together. */
    do {
        *(unsigned long **)buffers[0].unknown_70 = ordering_tables[0];
        *(unsigned long **)buffers[1].unknown_70 = ordering_tables[1];
        column = 0;
        saved_name = (unsigned char *)card_game_settings.values;
    } while (0);
    /* A saved name starts with the cursor on the finish option. */
    if (saved_name[0]) {
        selected = 47;
        *entry = *(unsigned int *)saved_name;
    } else {
        *entry = 0x40404040;
        selected = 0;
    }

    movement = 0;
    previous = 0;
    characters[0] = characters[1] = characters[2] = characters[3] = 0;
    timers[0] = timers[1] = timers[2] = timers[3] = -1;
    finish = -1;
    flash = 0;
    buttons = -1;
    buffer_index = D_8004534C;

    do {
        unsigned int old_buttons = buttons;

        buttons = func_8001B320(0, 0);
        pressed = buttons ^ (old_buttons & buttons);
        if (!(buttons & 0xA000)) repeat = 0;
        if (finish < 0) {
            if (((buttons & 0x2000) && repeat < 2) || (pressed & 0x2000)) {
                func_80015B70(19, 128);
                movement = 16;
                previous = selected;
                selected = (selected + 1) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (((buttons & 0x8000) && repeat < 2) || (pressed & 0x8000)) {
                func_80015B70(19, 128);
                movement = -16;
                previous = selected;
                selected = (selected + 47) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (pressed & 0x40) {
                characters[column] = selected;
                timers[column] = 16;
                if (column == 3 || selected == 47) {
                    finish = 90;
                } else {
                    for (i = column; i < 4; i++) {
                        ((unsigned char *)entry)[i] = 0x40;
                    }
                }
                if (selected == 47) {
                    func_80015B70(22, 128);
                    flash = 32;
                } else {
                    func_80015B70(20, 128);
                }
                column++;
            }
        } else if (pressed & 0x800) {
            finish = 1;
        }
        if ((pressed & 0x30) && column > 0 && finish < 0 && column < 4) {
            func_80015B70(21, 128);
            column--;
            timers[column] = -1;
            finish = -1;
            ((unsigned char *)entry)[column] = 0x40;
        }

        env = &buffers[buffer_index];
        *(unsigned char **)env->unknown_78 = env->allocation;
        ClearOTag(*(unsigned long **)env->unknown_70, 3);
        *(SPRT **)env->unknown_78 = func_80012950(
            *(unsigned long **)env->unknown_70 + 1, *(SPRT **)env->unknown_78,
            16, 16, &texture, 128);
        *(DR_TPAGE **)env->unknown_78 = func_80012B6C(
            *(unsigned long **)env->unknown_70 + 1, *(DR_TPAGE **)env->unknown_78,
            texture.tpage);
        *(unsigned char **)env->unknown_78 = func_80012C30(
            *(unsigned long **)env->unknown_70 + 1, *(unsigned char **)env->unknown_78,
            &text_texture, 0x733E, 128, 24,
            D_80047DC4[course], &text_color, 0);
        *(unsigned char **)env->unknown_78 = func_800862C4(
            *(unsigned long **)env->unknown_70 + 1, *(unsigned char **)env->unknown_78,
            course - 10, 0, 0, rank, flash * 255 / 32);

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
            *(unsigned char **)env->unknown_78 = func_8001DD60(
                *(unsigned long **)env->unknown_70 + 2, *(TILE_16 **)env->unknown_78,
                rank ? rank + 2 : 0, column, &color);
        }

        /* Fade the old glyph while its replacement slides into view. */
        i = 0;
        if (movement) {
            unsigned char old_tint;
            i = __builtin_abs(movement);
            if (i >= 8) color.b = (i - 8) * 12;
            else color.b = 0;
            old_tint = color.b;
            color.r = i * 6;
            color.g = color.b = old_tint;
            *(unsigned char **)env->unknown_78 = func_8001DB10(
                *(unsigned long **)env->unknown_70 + 2, *(unsigned char **)env->unknown_78,
                (TriangleImage *)data, 160, 120, previous, 4096, &color);
            if (movement > 0) {
                unsigned char tint;
                if (i < 9) color.g = (8 - i) * 12;
                else color.g = 0;
                movement--;
                tint = color.g;
                color.b = (16 - i) * 6;
                color.r = color.g = tint;
                i = movement * movement;
            } else {
                unsigned char tint;
                if (i < 9) color.b = (8 - i) * 12;
                else color.b = 0;
                movement++;
                tint = color.b;
                color.g = (16 - i) * 6;
                color.r = color.b = tint;
                i = -movement * movement;
            }
        } else {
            color.r = color.g = color.b = 96;
        }
        if (finish < 0) {
            *(unsigned char **)env->unknown_78 = func_8001DB10(
                *(unsigned long **)env->unknown_70 + 2, *(unsigned char **)env->unknown_78,
                (TriangleImage *)data, i + 160, 120, selected, 4096, &color);
        }

        /* Commit each character when it reaches its place in the ranking. */
        for (i = 0; i < 4; i++) {
            if (timers[i] >= 0) {
                if (characters[i] < 47) {
                    if (i < 3) {
                        color.r = color.g = color.b = (16 - timers[i]) * 255 / 16;
                    } else {
                        color.r = color.g = color.b = (16 - timers[i]) * 159 / 16 + 96;
                    }
                    x = (i * 16 - 32) * (16 - timers[i]) / 16 + 160;
                    if (rank) {
                        y = ((rank + 3) * 22 - 52) * (16 - timers[i]) / 16 + 120;
                    } else {
                        y = (16 - timers[i]) * -30 / 16 + 120;
                    }
                    scale = timers[i] * 224 + 512;
                    *(unsigned char **)env->unknown_78 = func_8001DB10(
                        *(unsigned long **)env->unknown_70 + 2, *(unsigned char **)env->unknown_78,
                        (TriangleImage *)data, x, y, characters[i], scale, &color);
                    if (--timers[i] == -1) {
                        if (characters[i] < 47) {
                            ((unsigned char *)entry)[i] = D_80047D6C[characters[i]];
                        }
                        if (i == 3) {
                            flash = 32;
                            func_80015B70(22, 128);
                        } else {
                            flash = 16;
                        }
                    }
                } else {
                    color.r = color.g = color.b = timers[i] * 6;
                    scale = (16 - timers[i]) * 320 + 4096;
                    *(unsigned char **)env->unknown_78 = func_8001DB10(
                        *(unsigned long **)env->unknown_70 + 2, *(unsigned char **)env->unknown_78,
                        (TriangleImage *)data, 160, 120, characters[i], scale, &color);
                    timers[i]--;
                }
            }
        }

        DrawSync(0);
        VSync(0);
        PutDispEnv(&env->disp);
        PutDrawEnv(&env->draw);
        DrawOTag(*(unsigned long **)env->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        D_80047DC0++;
        if (finish > 0) finish--;
        if (flash > 0) flash--;
        if (repeat > 0) repeat--;
    } while (finish);

    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer_index;
    return 0;
}

// FUNCTION: OMT.BIN:0x8008B130
void func_8008B130(GsDOBJ2 *model, GsOT *ot, int shift, u_long *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long projection;
    long flags;
    long depth;
    long facing;
    long gte_scratch;
    long long flag_word;
    BpModelObject *object;
    SVECTOR *vertices;
    SVECTOR *normals;
    BpPrimitiveHeader *primitive;
    unsigned short batch;
    unsigned int remaining;
    short semitrans;
    unsigned int command;
    SVECTOR *v0;
    SVECTOR *v1;
    SVECTOR *v2;
    SVECTOR *normal;
    int status;
    short c0, c1, c2;
    long count;
    int i;
    POLY_F3 *packet;

    PushMatrix();
    object = (BpModelObject *)model->tmd;
    D_8005803C = (model->attribute >> 3) & 3;
    primitive = (BpPrimitiveHeader *)object->primitives;
    remaining = object->primitive_count;
    D_80058040 = (model->attribute >> 5) & 1;
    vertices = object->vertices;
    D_80058038 = (model->attribute >> 6) & 1;
    D_80058024 = (model->attribute >> 8) & 1;
    D_8005AB58 = (model->attribute >> 9) & 7;
    normals = object->normals;
    D_8005A7A8 = (model->attribute >> 30) & 1;
    if (remaining != 0) {
        do {
            command = primitive->mode;
            semitrans = command & 2;
            command &= 0xfd;
            switch (command) {
            case 0x20: {
                BpFlatTriangle *triangle = (BpFlatTriangle *)primitive;

                v0 = vertices + triangle->v0;
                v1 = vertices + triangle->v1;
                v2 = vertices + triangle->v2;
                normal = normals + triangle->normal;
                color.r = triangle->color.r;
                color.g = triangle->color.g;
                color.b = triangle->color.b;
                color.cd = command;

                /* Project the vertices and capture FLAG before averaging their depth. */
                __asm__ volatile (
                    "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                    "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                    "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
                    "nop\n\tnop\n\tcop2 0x280030"
                    : : "r" (v0), "r" (v1), "r" (v2) : "memory");
                __asm__ volatile (
                    "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
                    : : "r" (scratch), "r" (scratch + 1), "r" (scratch + 2) : "memory");
                /* The extra outputs and clobbers reserve registers across
                 * the GTE transfers. Only the low word of the pair holds FLAG. */
                __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&projection)
                                  : "$12", "$13", "$14", "$15", "$24", "$25", "memory");
                {
                    volatile long *destination = &flags;

                    __asm__ volatile ("cfc2 %L0, $31"
                                      : "=&r" (flag_word), "=r" (destination), "=&r" (gte_scratch)
                                      : "1" (destination)
                                      : "$3", "$4", "$5", "$6", "$7", "$11", "memory");
                    __asm__ volatile ("nop" : : "r" (gte_scratch) : "memory");
                    *destination = (long)flag_word;
                }
                __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D" : : : "memory");
                __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&depth) : "memory");
                if (depth < D_8009BD1C) goto triangle_done;
                if (semitrans != 0) {
                    status = rand() % 60;
                    SetDrawMode(&D_8009BA10, 0, 0, GetTPage(0, status == 0, 0, 0), 0);
                }
                if (flags < 0) goto clip_triangle;
                {
                    DVECTOR *screen = (DVECTOR *)scratch;

                    status = func_8008BC7C(&screen[0], &screen[1], &screen[2]);
                }
                if (flags < 0) goto clip_triangle;
                if (status != -1) goto needs_clip;

                /* NCLIP tests facing, then NCCS shades the visible triangle. */
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r" (scratch[0]), "r" (scratch[1]), "r" (scratch[2]) : "memory");
                __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&facing) : "memory");
                if (facing <= 0) goto triangle_done;
                packet = (POLY_F3 *)D_80058ACC;
                SetPolyF3(packet);
                __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r" (normal) : "memory");
                __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B" : : "r" (&color) : "memory");
                __asm__ volatile ("swc2 $22, 0(%1)" : "=r" (flag_word) : "r" (&packet->r0) : "memory");
                /* Each projected XY pair occupies one aligned packet word. */
                *(u_long *)&packet->x0 = scratch[0];
                *(u_long *)&packet->x1 = scratch[1];
                *(u_long *)&packet->x2 = scratch[2];
                packet->code = 0x20;
                depth >>= shift;
                if (semitrans != 0) packet->code |= 2;
                ((GsOT_TAG *)packet)->p = ot->org[depth].p;
                D_80058ACC += sizeof(POLY_F3);
                ot->org[depth].p = (u_long)packet;
                if (semitrans != 0) func_800908F8(&ot->org[depth], &D_8009BA10);
                goto triangle_done;

            clip_triangle:
                {
                    DVECTOR *screen = (DVECTOR *)scratch;

                    c0 = func_8008BC04(screen[0].vx, screen[0].vy);
                    c1 = func_8008BC04(screen[1].vx, screen[1].vy);
                    c2 = func_8008BC04(screen[2].vx, screen[2].vy);
                }
                /* Check each edge for a change in both outcode axes. */
                if (!c0 || !c1 || !c2 ||
                    ((c0 & 3) != (c1 & 3) && (c0 & 12) != (c1 & 12)) ||
                    ((c1 & 3) != (c2 & 3) && (c1 & 12) != (c2 & 12)) ||
                    ((c2 & 3) != (c0 & 3) && (c2 & 12) != (c0 & 12))) {
                needs_clip:
                    status = -1;
                } else {
                    status = 0;
                }
                if (status != -1) goto triangle_done;
                count = Clip3FP(v0, v1, v2, clipped);
                if (count < 3) goto triangle_done;
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r" (*(u_long *)&clipped[0]->sxy), "r" (*(u_long *)&clipped[1]->sxy),
                        "r" (*(u_long *)&clipped[2]->sxy) : "memory");
                __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&facing) : "memory");
                if (facing <= 0) goto triangle_done;
                __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r" (normal) : "memory");
                __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B\n\tswc2 $22, 0(%0)" : : "r" (&color) : "memory");
                depth >>= shift;

                /* Triangulate the clipped polygon as a fan about vertex zero. */
                for (i = 1; i < count - 1; i++) {
                    packet = (POLY_F3 *)D_80058ACC;
                    SetPolyF3(packet);
                    *(u_long *)&packet->x0 = *(u_long *)&clipped[i]->sxy;
                    *(u_long *)&packet->x1 = *(u_long *)&clipped[i + 1]->sxy;
                    *(u_long *)&packet->x2 = *(u_long *)&clipped[0]->sxy;
                    *(u_long *)&packet->r0 = *(u_long *)&color;
                    packet->code = 0x20;
                    D_80058ACC += sizeof(POLY_F3);
                    if (semitrans != 0) packet->code |= 2;
                    ((GsOT_TAG *)packet)->p = ot->org[depth].p;
                    ot->org[depth].p = (u_long)packet;
                    if (semitrans != 0) func_800908F8(&ot->org[depth], &D_8009BA10);
                }
            triangle_done:
                remaining--;
                primitive += 4;
                break;
            }

            /* Strides count four-byte primitive headers. Reload the leading
             * halfword after each handler updates the packet cursor. */
            case 0x24:
                D_80058ACC = func_8008E5B0((BpTexturedTriangle *)primitive, vertices, normals,
                                           D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
                batch = *(unsigned short *)primitive;
                remaining -= batch;
                primitive += batch * 6;
                break;
            case 0x34:
                D_80058ACC = func_8008DAA0((BpGT3Primitive *)primitive, vertices, normals,
                                           D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
                batch = *(unsigned short *)primitive;
                remaining -= batch;
                primitive += batch * 7;
                break;
            case 0x30:
                D_80058ACC = (PACKET *)func_8008D414(
                    (BpG3Primitive *)primitive, vertices, normals, (POLY_G3 *)D_80058ACC,
                    primitive->count, shift, ot, (BpG3Scratch *)scratch);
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
                D_80058ACC = func_8008BE28((TMD_P_TNF3 *)primitive, vertices,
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
                D_80058ACC = func_8008C94C((TMD_P_TNG3 *)primitive, vertices,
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
        } while (remaining != 0);
    }
    PopMatrix();
}

// FUNCTION: OMT.BIN:0x8008BE28
PACKET *func_8008BE28(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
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

        if (depth < D_8009BD1C)
            continue;

        if (flag >= 0)
            result = func_8008BC7C(&((BpGT3Scratch *)scratch)->screen[0],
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

// FUNCTION: OMT.BIN:0x8008C94C
PACKET *func_8008C94C(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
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

        if (otz < D_8009BD1C) continue;
        if (flags >= 0) {
            result = func_8008BC7C(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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

// FUNCTION: OMT.BIN:0x8008D414
POLY_G3 *func_8008D414(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= D_8009BD1C) {
            if (flag >= 0) {
                visible = func_8008BC7C(&scratch->screen[0], &scratch->screen[1],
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

// FUNCTION: OMT.BIN:0x8008DAA0
PACKET *func_8008DAA0(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= D_8009BD1C) {
            if (flag >= 0) {
                visible = func_8008BC7C(&screen[0], &screen[1], &screen[2]);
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

// FUNCTION: OMT.BIN:0x8008E5B0
PACKET *func_8008E5B0(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= D_8009BD1C) {
            if (flag >= 0) {
                result = func_8008BC7C(screen, &screen[1], third);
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

// FUNCTION: OMT.BIN:0x8008FAA4
void func_8008FAA4(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    int width = D_8009BD58[font].width;
    int height = D_8009BD58[font].height;
    SPRT *sprite = &D_8009BD58[font].sprite;
    DR_MODE *mode = &D_8009BD58[font].mode;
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
    func_8008F8A0(tag, sprite, (unsigned char *)text, x, y, width, height, wrap);
    func_800908F8(tag, mode);
}

// FUNCTION: OMT.BIN:0x800724F0
int func_800724F0(OmtPlayerResources *player, int second)
{
    BpAnimationWait sequence[1];
    int bonuses[6];
    int progress;
    int countdown = 30;
    int sample = -1;
    int volume = 128;
    int sound = 13;
    int index;
    BpScore *score;
    short *airborne = &((BpMotionPlayer *)player)->airborne;
    unsigned int previous;
    int delay = 0;
    BpScore *saved_score;
    int total;
    int frame;
    unsigned int buttons;
    unsigned int second_buttons;
    BpAnimationWait *animation;
    OmtPlayerResources *current;
    int fade;

    progress = sample;
    score = &((OmtRacePlayer *)player)->records->score;
    saved_score = score;
    total = score->total;
    /* Both course branches leave the index unset in this single-player path. */
    index = -1;
    switch (D_8009BF7C[10]) {
    case 10:
    case 11:
        if (total == -1) {
            index = total;
        }
        break;
    default:
        index = -1;
        break;
    }
    ((OmtImpactPlayer *)player)->active = 0;
    ((BpPlayerDefaults *)player)->word_07cc = 0;
    ((BpPlayerDefaults *)player)->word_07d0 = 0;
    if (saved_score->unknown_26 == -1 && ((OmtRacePlayer *)player)->record_index != 0) {
        sequence[0].animations[0] = 90;
        sequence[0].animations[1] = 91;
        sequence[0].offset = 0;
        sequence[0].selected = 0;
        sequence[0].mode = 1;
        sample = (rand() & 1) ? 33 : 34;
    } else {
        sound = 14;
        sequence[0].animations[0] = 94;
        sequence[0].animations[1] = 95;
        sequence[0].offset = 0;
        sequence[0].selected = 0;
        sequence[0].mode = 1;
        sample = (rand() & 1) ? 35 : 36;
    }
    if (total != 0) {
        bonuses[0] = score->height_bonus;
        bonuses[1] = score->rotation_bonus[0] + score->rotation_bonus[1]
                   + score->reverse_bonus + score->combined_bonus;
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
    if (index == -1) {
        ((OmtFramePlayer *)player)->velocity.vx /= 2;
        ((OmtFramePlayer *)player)->velocity.vz /= 2;
    }
    func_80015C8C(0x5ce, 0x100000, sound, volume);
    ((BpPlayerReset *)player)->word_0754 = 0;
    ((BpPlayerReset *)player)->value_001a = 0;
    if (D_8009BF7C[10] == 12 && ((OmtRacePlayer *)player)->record_index != 0) {
        delay = 30;
    }
    frame = 0;
    buttons = 0;
    D_8009BFB0 = 0;
    for (;;) {
        func_8005B7B8();
        previous = buttons;
        buttons = func_800743E8();
        func_8007449C(buttons);
        func_8005B910(D_8009BF2C, D_8009BFB0);
        if (countdown != 0) {
            if (delay != 0) {
                delay--;
                second_buttons = buttons = 0;
            } else {
                if (*airborne == 0) {
                    countdown--;
                    buttons = D_80099940 | D_80099948;
                } else {
                    buttons = D_80099948;
                }
                second_buttons = buttons;
            }
            ((OmtRacePlayer *)player)->buttons = buttons;
            if (second != 0) {
                ((OmtRacePlayer *)second)->buttons = second_buttons;
            }
            func_80064FF8((OmtImpactPlayer *)player, 0, 0);
            if (second != 0) {
                func_80064FF8((OmtImpactPlayer *)second, 0, 0);
            }
            do {
                if (countdown == 0) {
                    func_80068C64(sample, *D_8009BF7C);
                    progress = 0;
                }
            } while (0);
        } else {
            for (index = 0; index < 1; index++) {
                animation = &sequence[index];
                current = (&D_8009BD38)[index];
                if (((OmtFramePlayer *)current)->animation == animation->animations[0] &&
                    ((BpSamplePlayer *)current)->playback.animation.word_4dc == -1) {
                    animation->selected = 1;
                    animation->mode = 2;
                }
                func_80072190((&D_8009BD38)[index], animation->animations[animation->selected],
                              animation->mode, 0);
            }
        }
        D_80058ACC = func_8008574C(D_8009BF2C->org + 3, D_80058ACC, bonuses, &progress);
        func_8005F04C(2, 0);
        func_8005E758(player, ((OmtRacePlayer *)player)->distance);
        func_8005D1CC(5, 5, -1);
        if (((buttons ^ previous) & buttons & D_8009995A) != 0) {
            frame = frame < 180 ? 180 : frame;
        }
        if (D_8009BFB0 == 255) {
            break;
        }
        if (frame >= 180) {
            fade = D_8009BFB0 + 5;
            if (fade > 255) {
                fade = 255;
            }
            D_8009BFB0 = fade;
        }
        if (D_8009BFB0 != 0 && volume != 0) {
            func_80015D84(0x100000, volume);
            volume -= 3;
            if (volume < 0) {
                volume = 0;
            }
        }
        frame++;
    }
    SpuSetKey(0, 0x100000);
    if (total == 0) {
        func_80069080(saved_score);
        score->total = 0;
    }
    return 6;
}

// FUNCTION: OMT.BIN:0x8006DDB4
int func_8006DDB4(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode)
{
    SVECTOR intersection;
    SVECTOR *edges[4];
    unsigned char *primitive;
    unsigned short *cursor;
    SVECTOR *base;
    unsigned int count;
    unsigned int polygon;
    int best = -1;
    int i;
    int distance;
    int dx;
    int dz;

    primitive = (unsigned char *)((BpModelObject *)geometry)->primitives;
    count = ((BpModelObject *)geometry)->primitive_count;
    base = ((BpModelObject *)geometry)->vertices;
    cursor = (unsigned short *)primitive + 2;
    for (polygon = 0; polygon < count; polygon++) {
        switch (primitive[3]) {
        case 0x20:
            edges[0] = &base[cursor[3]];
            edges[1] = &base[cursor[4]];
            edges[2] = &base[cursor[5]];
            primitive += 16;
            cursor += 8;
            break;
        case 0x24:
            edges[0] = &base[cursor[7]];
            edges[1] = &base[cursor[8]];
            edges[2] = &base[cursor[9]];
            primitive += 24;
            cursor += 12;
            break;
        case 0x30:
            edges[0] = &base[cursor[3]];
            edges[1] = &base[cursor[5]];
            edges[2] = &base[cursor[7]];
            primitive += 20;
            cursor += 10;
            break;
        case 0x34:
            edges[0] = &base[cursor[7]];
            edges[1] = &base[cursor[9]];
            edges[2] = &base[cursor[11]];
            primitive += 28;
            cursor += 14;
            break;
        case 0x28:
            edges[0] = &base[cursor[3]];
            edges[1] = &base[cursor[4]];
            edges[2] = &base[cursor[5]];
            primitive += 20;
            cursor += 10;
            break;
        case 0x2c:
            edges[0] = &base[cursor[9]];
            edges[1] = &base[cursor[10]];
            edges[2] = &base[cursor[11]];
            primitive += 32;
            cursor += 16;
            break;
        case 0x38:
            edges[0] = &base[cursor[3]];
            edges[1] = &base[cursor[5]];
            edges[2] = &base[cursor[7]];
            primitive += 24;
            cursor += 12;
            break;
        case 0x3c:
            edges[0] = &base[cursor[7]];
            edges[1] = &base[cursor[9]];
            edges[2] = &base[cursor[11]];
            primitive += 36;
            cursor += 18;
            break;
        case 0x21:
            edges[0] = &base[cursor[2]];
            edges[1] = &base[cursor[3]];
            edges[2] = &base[cursor[4]];
            primitive += 16;
            cursor += 8;
            break;
        case 0x25:
            edges[0] = &base[cursor[8]];
            edges[1] = &base[cursor[9]];
            edges[2] = &base[cursor[10]];
            primitive += 28;
            cursor += 14;
            break;
        case 0x31:
            edges[0] = &base[cursor[6]];
            edges[1] = &base[cursor[7]];
            edges[2] = &base[cursor[8]];
            primitive += 24;
            cursor += 12;
            break;
        case 0x35:
            edges[0] = &base[cursor[12]];
            edges[1] = &base[cursor[13]];
            edges[2] = &base[cursor[14]];
            primitive += 36;
            cursor += 18;
            break;
        case 0x29:
            edges[0] = &base[cursor[2]];
            edges[1] = &base[cursor[3]];
            edges[2] = &base[cursor[4]];
            primitive += 16;
            cursor += 8;
            break;
        case 0x2d:
            edges[0] = &base[cursor[10]];
            edges[1] = &base[cursor[11]];
            edges[2] = &base[cursor[12]];
            primitive += 32;
            cursor += 16;
            break;
        case 0x39:
            edges[0] = &base[cursor[8]];
            edges[1] = &base[cursor[9]];
            edges[2] = &base[cursor[10]];
            primitive += 28;
            cursor += 14;
            break;
        case 0x3d:
            edges[0] = &base[cursor[16]];
            edges[1] = &base[cursor[17]];
            edges[2] = &base[cursor[18]];
            primitive += 44;
            cursor += 22;
            break;
        }
        edges[3] = edges[0];
        if (mode == 1) {
            for (i = 0; i < 3; i++) {
                if (func_80070EEC(edges[i], edges[i + 1], start, end, &intersection) == -1) {
                    dx = edges[i]->vx - edges[i + 1]->vx;
                    dz = edges[i]->vz - edges[i + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (best < distance || best < 0) {
                        *hit_start = *edges[i];
                        *hit_end = *edges[i + 1];
                        best = distance;
                    }
                }
            }
        } else {
            for (i = 0; i < 3; i++) {
                if (func_80070EEC(edges[i + 1], edges[i], start, end, &intersection) == -1) {
                    dx = edges[i]->vx - edges[i + 1]->vx;
                    dz = edges[i]->vz - edges[i + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (distance < best || best < 0) {
                        *hit_start = *edges[i + 1];
                        *hit_end = *edges[i];
                        best = distance;
                    }
                }
            }
        }
    }
    return best;
}

// FUNCTION: OMT.BIN:0x80073950
int func_80073950(OmtPlayerResources *player)
{
    *(BpPlayerDataBlock *)D_8009BF6C = *(BpPlayerDataBlock *)&player->unknown_0000[0xCBC];
    return sizeof(BpPlayerDataBlock);
}


// FUNCTION: OMT.BIN:0x800739A0
int func_800739A0(OmtPlayerResources *player)
{
    BpPlayerDataBlock *snapshot = (BpPlayerDataBlock *)((unsigned char *)player + 0xCBC);

    *snapshot = *(BpPlayerDataBlock *)D_8009BF6C;
    return sizeof(*snapshot);
}


// FUNCTION: OMT.BIN:0x8007B13C
POLY_FT4 *func_8007B13C(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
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


// FUNCTION: OMT.BIN:0x800887DC
void func_800887DC(CombRankingRecord *records, int *ranks)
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


// FUNCTION: OMT.BIN:0x8008F27C
int func_8008F27C(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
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
