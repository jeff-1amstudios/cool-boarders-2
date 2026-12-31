#include "hp.h"
#include "bp.h"

extern int func_8001F378(void *allocation);
extern int D_800570E0;

extern void func_8007A41C(void *allocation);
extern void func_8007935C(void);
extern HpCleanupResource *D_8009B878;
extern void *D_80099494;
extern GsOT_TAG *D_8009A74C;
extern GsOT_TAG *D_8009A750;
extern int *D_8009A76C;

extern PACKET *D_8009A760[2];
extern GsOT D_8009A724[2];
extern GsOT *D_8009BA6C;

extern unsigned int D_80093830;

extern int D_80099490;

extern PACKET *D_80058ACC;
extern TILE D_8009A780;
extern DR_MODE D_8009A7A0;
extern void func_800904FC(GsOT_TAG *tag, DR_MODE *mode);

extern TILE D_8009A790;
extern DR_MODE D_8009A7AC;

extern int D_80058E10;
extern int D_80058E18;
extern DVECTOR D_8009A754;
extern short D_8009A758;
extern short D_8009A75A;
extern short D_8009A75C;
extern short D_8009A75E;

extern void func_8005E9F0(GsOT *ot, HpCleanupResource *resource, int from, int to);
extern int func_8005D338(GsOT *ot, int index, int from, int to, int mode);
extern void func_8007FFD4(void);
extern void func_8005D74C(GsOT *ot, int index, RECT *clip, unsigned char r, unsigned char g, unsigned char b);
extern void func_80016748(void);
extern void func_80016AEC(void);
extern short D_8009A77C;
extern unsigned char D_80093770;
extern unsigned char D_80093771;
extern unsigned char D_80093772;

extern void func_8005E808();
extern void func_8005FB98(HpCleanupResource *resource);
extern void func_8005FC04(HpCleanupResource *resource, int state);
extern int func_80061080(HpCleanupResource *resource, int different);
extern void func_8005D8B0(GsOT *ot, short *state, void *position, int mode, int value);
extern int func_8005D80C(int mode, int value);
extern void func_80078778(GsOT *ot, void *scratch, int distance);
extern void func_80079450(GsOT *ot, int x, int y, int z, int mode, void *scratch, int different);
extern void func_8005E0CC(GsOT *ot, HpCleanupResource *resource, int index);
extern void func_8005E440(GsOT *ot, HpCleanupResource *resource);
extern unsigned short D_80099454;
extern SVECTOR D_80099470;
extern short *D_8009BABC;
extern int D_8009336C;
extern int D_8009A7B8;

extern int D_8009A768;
extern int D_8009A7D0;
extern MATRIX D_80058E20;
extern HpRenderEntry *D_8009B858;
extern int D_8009BAC4;
extern void func_8005DA00(GsOT *ot, short *state, void *position,
                          int index, int fifth, int sixth, int seventh,
                          int mode, int ninth);

extern void *memset(unsigned char *destination, unsigned char value, int size);
extern int D_80093368;
extern long D_80099480[];
extern void func_8005E6AC(HpCleanupResource *resource);
extern void func_8006A9B4(GsOT *ot, HpCleanupResource *resource, unsigned int shift);

extern PACKET *func_8007EAA0(GsOT *ot, int mode, PACKET *packet, void *position);
extern void func_800807A4(void);
extern void func_80080890(void);
extern void func_80080950(void *resource);
extern short D_80091860[];
extern short D_80091862[];
extern int D_80093994;
extern void *D_8009BA8C;

extern void func_80080544(GsOT *ot, short kind, short flags, int index,
                          int *position, int shift, u_long *scratch);

extern int func_8007D964(int speed, short angle, int active, int mode, int boost);

extern void func_8006B950(GsOT *ot, void *position, int different);
extern void func_8006B9E4(GsOT *ot, int kind, void *position, int different, int mode);
extern void func_8006BA34(GsOT *ot, void *position, int different);
extern void func_8006A874(GsOT *ot, unsigned int value, int mode, int flags);
extern void func_8006A8CC(GsOT *ot, int different);
extern int D_80099484;

extern int func_8007D384(int mode, int index);

extern int func_8006A720(GsOT *ot, HpCleanupResource *resource, unsigned int flags, int fourth, int fifth);

extern int D_80093834[];

extern int func_80064D50();
extern void func_80063218(void *resource);
extern void func_8005FA78(void *data, short mode, int value, int x, int y, int z);
extern void func_8005F618(void *destination, void *record, void *extra);
extern int func_8007E900(short side, short first, short second, VECTOR *position, short reverse);
extern void func_8007A394(HpEffects *effects);
extern int func_80068BEC(void *resource, int index, short x, short y, short z);
extern void func_8006359C(void *resource, int mode, int direction);
extern void func_80063B0C(void *resource, int reverse);

extern int func_800876F0(void);

extern int func_80015F68(void);
extern void func_800172B8(void);

extern int func_80015F98(void);
extern void func_800173C0();


extern void func_8008FA24(int *destination, int *source);
extern long func_8008ECB4(short x, short z);
extern MATRIX *RotMatrixX(long angle, MATRIX *matrix);
extern MATRIX *RotMatrixY(long angle, MATRIX *matrix);

extern MATRIX *RotMatrixZ(long angle, MATRIX *matrix);
extern VECTOR D_8009195C;

extern int D_8009198C;
extern int D_80091990;
extern int D_80091994;
extern void func_8006F538(HpPoseState *pose, VECTOR *position);

extern long SquareRoot12(long value);
extern int abs(int value);

extern int func_8006FBA0(HpPoseState *pose, int angle);

extern int D_80091998;
extern int D_8009199C;

extern void func_8008FD04(SVECTOR *destination, SVECTOR *source);

extern short D_80010CE4[];
extern short *D_8009BAB0;
extern int D_8009BA38[12];
extern int D_8009B87C;
extern HpModelHeader *D_8009A860;
extern int D_80093928;
extern void func_80062F60(int mode);
extern void func_80062FA8(int mode);
extern void func_800907F8(int *first, int *second, int *third);
extern void func_80074748(HpCleanupResource *resource, short *settings, HpReplayState *saved);
extern void func_80070570(void);
extern void func_8005AF44(int mode, int enabled, int flag, int fourth, int fifth);
extern void func_80064D00(int mode);
extern void func_8006A5DC(int flag);
extern void func_80073BC4(void);
extern void func_800746A0(int mode);
extern void func_80075340(void);
extern void func_80080104(short mode);
extern void func_8008027C(HpModelHeader *model, short course, short initialized, short reverse);
extern void func_8007F284(short reverse);
extern void func_80080A3C(int mode);

extern void *func_8001F1A0(unsigned int size);
extern HpModelHeader *D_8009A7E4;
extern HpCoordinateHeader *D_8009A7E8;
extern GsDOBJ2 *D_8009B874;
extern GsCOORDINATE2 *D_8009BA78;

extern unsigned int D_8009B854;
extern unsigned int D_8009BAA0;
extern unsigned int D_8009BAA8;
extern unsigned int D_8009BB00;
extern unsigned int D_8009BA98;
extern unsigned int D_8009BA9C;
extern char *D_8009BA7C;
extern char D_80091A10[30];

extern HpLightingTable D_80091A30;
extern int D_8009BC68;

extern int D_8009BC60;

extern BpStartOffsets D_80091B08;
extern BpStartOffsets D_80091BC8;

extern void func_800643D8(void *first, void *second, int player, int special);
extern HpRiderCourseValues D_80091C88;
extern HpRiderBaseValues D_80091CA8;
extern HpRiderCourseFlags D_80091F28;
extern HpRiderCourseScales D_80092068;
extern HpRiderProfile D_800938A8[8];
extern int D_80093998;

extern unsigned long *D_8009A7F0;
extern unsigned long *D_8009A7F8;
extern BpAnimationHeader **D_8009A7D8;
extern BpAnimationHeader **D_8009A7DC;
extern const int D_8009385C[12];
extern const int D_8009388C[7];
extern const unsigned char D_8009392C[101];
extern void func_8009072C(BpAnimationState *state, GsDOBJ3 *objects,
                         GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                         int object_count, unsigned long *pmd);
extern void func_80064588(BpAnimationState *state, void *parent, int animation,
                         int offset, int extent);

extern BpAnimationFrame *func_800908A0(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern GsCOORDINATE2 *func_80064650(BpAnimationState *state, GsCOORDINATE2 *parent,
                                 int offset, int extent);

extern void func_800139C4(unsigned char *buffer);
extern void func_80013A20(unsigned char *data);
extern RECT D_8009207C;
extern RECT D_80092084;
extern RECT D_8009208C;
extern RECT D_80092094;

extern HpCharacterBanks D_8009209C;
extern HpCourseBanks D_800920AC;
extern void func_80064A5C(int course_bank, int character_bank);

extern void func_80015FC8(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void func_80016010();
extern int func_80016220(void);

extern BpAnimationFrame *func_8009131C(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);

extern void func_8006A194(HpClearRecord *record);
extern short D_8009BC0C;
extern short D_8009A868;
extern HpClearRecord D_8009A86C;
extern HpClearRecord D_8009A87C;

extern int func_8006F444(VECTOR *position, int start, BpSurfaceState *surface, int mode);

extern int func_80016A24(unsigned long voice_bit, int sample_index);

extern BpMoveAlias D_80093A00[5];
extern unsigned short D_80099466;
extern unsigned short D_80099468;
extern unsigned short D_80099462;
extern unsigned short D_80099464;

extern unsigned short D_8009944C;
extern unsigned short D_8009944E;
extern unsigned short D_80099450;
extern unsigned short D_80099452;
extern unsigned short D_80099456;
extern int func_800698E4(BpResetEntry *entry, int amount,
                        unsigned int positive, unsigned int negative, unsigned int held);

/* The resident queue routine consumes a byte, but these calls pass signed
   table entries in the full argument register. */
extern int func_800166DC();
extern int rand(void);
extern short D_80093B18[];
extern short D_80093B24[];
extern short D_80093B34[];
extern short D_80093B50[];

extern HpAngleRatingTable D_80092130;
extern HpBonusRatingTable D_80092180;

extern POLY_FT4 D_8009A890;
extern char D_800921A0[9];
extern char D_8009A8B8[9];
extern int D_8009A8C8;
extern int D_8009BA84;

extern int func_8008ED0C(short x, short z);
extern int func_80076928(GsOT_TAG *tag, int value, int x, int y);
extern void func_80075A8C(GsOT_TAG *tag, int x, int y);
extern int func_8007676C(GsOT_TAG *tag, int value, int x, int y, int digits);

extern int D_80093B54;
extern int D_80093B58;
extern void func_80075F90(GsOT *ot);

extern void func_80075F38(GsOT *ot, int x, int y);

extern SVECTOR D_800921AC;
extern MATRIX D_80058EE0;

extern char D_800923A4[10];
extern char D_800923B0[11];
extern char D_800923BC[4];
extern char D_800923C0[5];
extern char D_800923C8[10];
extern char *D_80093B5C[2];
extern char *D_80093B64[2][13];
extern char *D_80093BCC[6];

extern PACKET *func_8007A43C(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern PACKET *func_80087228(GsOT_TAG *tag, PACKET *packet, int *state, int shift);

extern PACKET *func_8007AB74(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern void func_80077820(GsOT *ot, int x, int y, int value, int mode);
extern void func_80076F30(GsOT *ot, int x, int y, unsigned int time);
extern void func_800776B0(GsOT *ot, int x, int y, unsigned int time);
extern void func_8008F614(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern void func_80075B48(GsOT *ot, int x, int y, int mode);
extern int D_8009BA88;

extern void func_80077D2C(GsOT *ot, int x, int y, int value, int frame);

extern char D_800923F4[6];
extern int D_8009BA94;
extern void func_8008F9D0(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);

extern int D_8009A8D0;
extern int D_8009A8D4;
extern BpCoursePoint *D_8009A8D8[2];
extern int D_8009A8E0[2];
extern BpCoursePoint D_80093BE8[2];
extern BpCoursePoint D_80093C10[5];
extern BpCoursePoint D_80093C74[6];
extern BpCoursePoint D_80093CEC[3];
extern BpCoursePoint D_80093D28[4];
extern BpCoursePoint D_80093D78[2];

extern int func_8007000C(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection);

extern int func_8006ED40(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void func_80072B00(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void func_80072198(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern int func_8006DADC(VECTOR *position, int entry, BpSurfaceState *surface, int mode);

extern HpBoundaryPoint *D_8009A8E8;
extern HpBoundarySegment *D_8009A8EC;
extern unsigned short D_8009A8F0;
extern unsigned short D_8009A8F4;

extern HpCourseRecord D_80093DA0[][2];
extern int D_8009A8F8;
extern int D_8009A8FC;
extern int D_8009A900;
extern int D_8009A904;
extern HpCourseRecord *D_8009A908;
extern int D_8009BA70;
extern int D_8009BA80;
extern int D_8009BA90;
extern void func_80071A10(void);

extern int D_8009A90C;
extern int D_8009A910[64];

extern HpCollisionSounds D_80092A3C;

extern unsigned short D_8009946A;
extern unsigned int func_80075360(void);
extern unsigned int func_80075414(unsigned int buttons);
extern void func_800731F4(HpTransitionPlayer *player, int animation, int mode, int value);
extern void func_800801C0(short mode);
extern void func_8008FE2C(SVECTOR *rotation);
extern void func_8006C3B4(HpForceOwner *owner);

extern unsigned char D_8009BAB8;

extern int D_8009AA10;

extern short D_80093E20[][348];
extern int D_80095950[][3];
extern HpCourseStartSelection D_8009AA18;
extern int *D_8009B850;

extern void func_8007518C(HpFramePlayer *player, int mode, int index);

extern void func_80060704(HpControlPlayer *player, int mode, int direction);

extern unsigned int D_8009AA20;
extern int D_8009BC10;
extern int D_8009BC14;

extern unsigned int func_8001B320(int port, unsigned char *state);
extern unsigned char D_8009AA24[];

extern SPRT *D_8009AA70;
extern DR_MODE *D_8009AA74;
extern void func_80075850(int index, int u, int v, int clut_x, int clut_y,
                          int width, int height, int x, int y, int blend);

extern void func_8008F408(GsOT_TAG *tag, int font);
extern void func_80090478(GsOT_TAG *tag, SPRT *sprite);

extern void func_8001EB94(int texture_x, int texture_y, int clut_x, short clut_y);
extern void func_8001EC68(int value);
extern int func_80076534(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void func_800762B8(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void func_800763F8(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern POLY_GT4 D_8009AA84;

extern SPRT *D_8009AA78;
extern DR_MODE *D_8009AA7C;
extern DVECTOR *D_8009AA80;

extern int D_8009B894;
extern HpHudFontInit D_8009B898[8];

#include "hp_digits.h"
#include "hp_variable_digits.h"

extern SVECTOR *D_8009AAB8;

extern int D_8009B860;
extern BpRandomPoint *D_8009BA68;

extern CVECTOR D_8009BAB4;

extern SpriteTexture D_80092A70;
extern short D_80095A10[];
extern POLY_FT4 *func_80013654(unsigned long *ordering_table, POLY_FT4 *packet,
                              int spacing, int x, int y, SpriteTexture *texture);
extern PACKET *func_8007A6EC(GsOT_TAG *tag, PACKET *packet, int x, int scale);
extern PACKET *func_8007A8C8(GsOT_TAG *tag, PACKET *packet, int frame);

extern BackgroundTextures D_80092A7C;
extern BackgroundTextures D_80092A90;
extern SPRT *func_80012950(unsigned long *ordering_table, SPRT *sprite,
                         short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *func_80012B6C(unsigned long *ordering_table, DR_TPAGE *packet,
                            unsigned int tpage);

extern SpriteTexture D_80092B98;
extern POLY_FT4 *func_8007D138(unsigned long *ordering_table, POLY_FT4 *packet,
                             int x, int y, int value);

extern char D_80092BA4[4];

extern int D_80095A30[][2];
extern int D_80095A5C;
extern int D_80095A64;
extern int D_80095A74;
extern int D_80095A7C;
extern int func_8007D4AC(int value, int scale);
extern int func_8007D538(int value, int scale);
extern int func_8007D5D0(int value, int scale);
extern int func_8007D664(int value, int scale);

extern BpPathRow *D_8009AAE8;
extern BpTurnChances D_80092C20;
extern short D_8009AB2C[8];
extern short D_8009AB3C[8];
extern int func_8007EA4C(int x1, int z1, int x2, int z2);

extern BpScrollingQuad D_8009AB58[4];
extern DR_TWIN D_8009AC78[2];
extern DR_TWIN D_8009AC90[2];

extern BpQuadTemplate D_80092C30;
extern BpQuadTemplate D_80092C60;

extern void func_8007F884(HpModelHeader *model);
extern void func_8007FF3C(HpCoordinateHeader *coordinates);
extern void func_8007FF80(HpRelativeVectorHeader *data);

extern short D_80095AC8;
extern u_long D_8009ACA8[];

extern u_long D_8009ADF0[];

extern short D_8009AF14[2];
extern short D_8009AF00[2];
extern SVECTOR D_8009AF04[2];
extern int D_8009AE70[2];
extern int D_8009AE78[2];
extern int D_8009AE80[2];
extern int D_8009AE88[2];
extern int D_8009AE90[2];
extern int D_8009AE98[2];
extern GsCOORDINATE2 D_8009AEA0;
extern GsDOBJ2 D_8009AEF0;

extern short D_80095ACA;
extern u_long D_8009AF18[];

extern short D_80095ACC;
extern u_long D_8009B218[];

extern unsigned int D_8009AB50;
extern short D_8009AB54;

extern int D_8009B538;
extern int D_8009B53C;
extern short D_8009B540;
extern unsigned short D_80099444;
extern HpCameraScript *D_8009B534;
extern int D_8009B530;
extern void *D_800993C8[];
extern int D_800993C4[];

extern unsigned short D_8009B548;
extern short D_80099448;
extern PACKET *func_80086A78(unsigned long *tag, PACKET *packet, short index,
                              short value, short x, short y);
extern PACKET *func_80086DD4(unsigned long *tag, PACKET *packet, short value, short x, short y);

extern PACKET *func_800870C0(unsigned long *tag, PACKET *packet, int glyph, int x, int y, int mode);

extern void func_80017074(int track, int mode);
extern int func_80015B70(int sample, int volume);
extern unsigned short D_80047DC0;
extern SpriteTexture D_80093090;
extern PACKET *func_800874F4(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y, int mode, int phase);
extern PACKET *func_8001DE20(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y);

extern HpMenuTextures D_8009309C;
extern PACKET *func_8008A778(GsOT_TAG *tag, PACKET *packet, int x, int y, int width);

extern SpriteTexture D_800930C8;
extern PACKET *func_800885D8(unsigned long *ordering_table, PACKET *packet,
                              int x, int y, int selection, int mode);

extern HpMenuColors D_800930D4;
extern HpProgressTextures D_800930DC;
extern CardGameProgress card_game_progress;
extern PACKET *func_80088A34(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, int index, unsigned int *record, int selected);
extern PACKET *func_80088F20(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, unsigned int value, int selected, int mode);
extern PACKET *func_80088E54(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, unsigned char *record);
extern unsigned char *func_8001DFCC(unsigned long *ordering_table, unsigned char *packet,
                            short x, short y, short width, int height, int border,
                            CVECTOR *color, unsigned int shade, unsigned int flags);

extern HpMenuTextures D_800930F0;
extern HpStatusIcons D_80093110;
extern HpStatusPages D_8009312C;
extern HpStatusTextures D_8009313C;
extern SPRT_16 *func_80012AE8(unsigned long *ordering_table, SPRT_16 *sprite,
                            short x, short y, Sprite16Texture *texture, unsigned char shade);

extern RECT D_800931B4;
extern CVECTOR D_800931BC;
extern unsigned char *func_80012C30(unsigned long *ordering_table, unsigned char *packet,
                                   RECT *texture, unsigned short clut, int x, int y,
                                   unsigned char *string, CVECTOR *color, unsigned short mode);

extern SpriteTexture D_800931C0;
extern SpriteTexture D_800931CC;

extern int func_8001DAD4(unsigned int *records, unsigned int value);
extern int func_8001E968(char *filename, SelectionRecord **destination, int allocator);
extern void func_80015E18(unsigned long voices, int sample);
extern void func_8001728C(void);
extern int func_800895BC(SelectionRecord *resource, unsigned int *name, int rank);
extern void func_8008836C(int selection, int mode);
extern int func_8008A054(int rank, unsigned int score, char *first, char *second);
extern int D_80047D14;
extern unsigned short D_80057100;
extern char D_800931D8[18];
extern unsigned int D_80057F40;

extern void func_80012868(RenderBuffer *buffers, unsigned int size);
extern short D_8004534C;
extern SpriteTexture D_800931EC;
extern HpMenuResults D_800931F8;
extern PACKET *func_8008A470(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, int selected, int rank, unsigned int score,
                            char *first, char *second);

extern HpMenuTextures D_80093204;
extern HpMenuTextures D_80093224;
extern HpScoreLabelPositions D_80093244;

extern HpMarkerTextures D_8009325C;

extern int D_8009B884;
extern int D_8009B888;
extern int D_8009B88C;
extern int D_8009B890;

extern int D_8009B85C;
extern int D_8009BC40;
extern EVECTOR D_8009B560[];

extern SVECTOR D_8009B868;
extern SVECTOR D_8009BAF8;
extern MATRIX D_8009BAD0;
extern MATRIX D_8009BC20;

extern void func_80090038(GsDOBJ3 *object);

extern void *func_80090944(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern void *func_800913C0(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern unsigned int func_8005B84C(unsigned int value, int mode);
extern void func_8005B8EC(int value);
extern void func_800631F0(GsOT *ot, GsOT_TAG *tags, unsigned long length);
extern void func_8005BABC(int mode);
extern void func_80063700(HpRider *rider, int player, int character, int tuning, int option,
                          void *first, void *second, void *third);
extern void func_80063C48(HpRideResource *data, void *companion, int enabled, int mode,
                          int option, int flags);
extern void func_8005F200(HpRideResource *data, HpStartRecord *record, int keep_pose, int keep_motion);
extern int D_80099488;
extern int D_8009948C;
extern HpRider D_8009949C[1];
extern unsigned char D_800994F7;
extern HpImpactCamera *D_80099498;
extern BpMenuEntry D_80093370[160];
extern BpMenuEntry *D_8009A774;
extern int D_8009A778;
extern unsigned char D_8009BAF0;
extern char *D_8009BC48[6];
extern SVECTOR D_80099478;
extern short D_8009A770;
extern int D_8009A7BC[5];
extern char D_80091870[9];
extern char D_8009187C[5];
extern char D_80091884[8];
extern char D_8009188C[7];

extern int func_800712E4(BpPlayer *player, VECTOR *start, VECTOR *end, VECTOR *position, unsigned int surface);

extern int func_8006B6B4(HpTrickNameState *state, char *name, int mode);
extern int func_8006A41C(void);
extern int func_80089368(int character, int board, unsigned int score, unsigned int best,
                          char *first, char *second);

extern int func_80074958(HpCleanupResource *resource);

extern PACKET *func_8007AD8C(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);
extern void func_8006B0A8(GsOT *ot, HpScoreRecord *entry);

extern HpTrickLabels D_8009225C;
extern char D_80092294[7];
extern char D_8009229C[7];
extern char D_800922A4[5];
extern char D_800922AC[6];

extern int D_8009BC08;
extern PACKET *func_8007C4E8(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);
extern void func_80076D14(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void func_80075A04(GsOT *ot, int first, int second);
extern void func_80075AD8(GsOT *ot, int offset);

extern int func_8008EE80(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);

extern short D_80093E18;
extern short D_80093E1A;

extern void func_8008F6A8(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern char D_80092A44[9];
extern int D_80093E1C;

extern HpResourceSnapshot *D_8009BAAC;

extern char D_80092A6C[4];

extern int func_80078248(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int advance_x, int advance_y, int wrap);
extern void func_800783C8(GsOT_TAG *tag, SPRT *sprite);

extern CVECTOR D_8009AABC;

extern HpRatingTextures D_80092AA4;
extern HpRatingTimings D_80092AEC;
extern int D_80095A28;
extern int D_80095A2C;
extern POLY_FT4 *func_8007B6F0(unsigned long *ordering_table, POLY_FT4 *packet,
                              int x, int y, SpriteTexture *texture, int scale, int angle);
extern POLY_FT4 *func_8007BAC8(unsigned long *ordering_table, POLY_FT4 *packet,
                              int x, int y, int value, int offset);
extern POLY_FT4 *func_8007BD1C(unsigned long *ordering_table, POLY_FT4 *packet, int value, int frame);
extern POLY_FT4 *func_8007C0B4(unsigned long *ordering_table, POLY_FT4 *packet, int value, int frame);

extern HpBannerTextures D_80092B34;
extern HpMenuTextures D_80092B70;
extern HpBounceTimes D_80092B90;
extern short D_8009AAC0;
extern short D_8009AAC4;
extern POLY_FT4 *func_8007CE28(unsigned long *ordering_table, POLY_FT4 *packet,
                              int y, SpriteTexture *texture, int offset);

extern void func_80015C8C(int pitch, unsigned long voices, int sample, int volume);
extern int D_80095A80;
extern int D_80095A84;
extern short D_80095A88;
extern int D_8009AAE0;
extern void func_80015D84(unsigned long voices, int volume);

extern unsigned short D_80095A8C[5][6];
extern unsigned short D_80099458;
extern unsigned short D_8009945A;
extern unsigned short D_8009945C;
extern unsigned short D_8009945E;
extern unsigned short D_80099460;
extern int D_8009AAEC[8];
extern int D_8009AB0C[8];
extern void func_8009056C(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

#include "ending.h"

extern void func_8001BF08(void);
extern void func_80012770(int width, int height);
extern int func_800621D8(FileLoadState *state, int mode);
extern int func_8001EC78(void *data);
extern void func_8005AEB8(FileLoadState *state);
extern int func_8001C67C(unsigned int *state, int mode);
extern int func_8001C208(ModeAssetLoadState *state, short selection);
extern int func_8001C130(FileLoadState *state, short mode);
extern void func_8001827C(void);
extern EndingSelectionView ending_selection_view;
extern short D_800570DC;
extern short D_80047CF8[10];
extern CardGameSettings *D_8009B880;
extern int *D_8009BA74;
extern CardGameRecord *D_8009B870;

extern void func_8007854C(unsigned char red, unsigned char green, unsigned char blue,
                          int heading, int pitch);
extern CVECTOR D_80091894;
extern CVECTOR D_80093774[];
extern DVECTOR D_800937F0[16];

extern volatile short D_8009185C;
extern short D_8009185E;
extern short D_80093730[];
extern short D_80093732[];
extern int D_8005AB5C;
extern char D_80091898[7];
extern char D_800918A0[31];
extern int func_80016860(int sample_index, unsigned char volume);
extern void func_8005D170(int from, int to, int mode);
extern void func_8005E6EC(HpCleanupResource *resource, int index);
extern void func_8005EACC(void);
extern void func_8005F0CC(int mode, unsigned int flags);
extern unsigned int func_8005F664(unsigned int time, int elapsed);
extern int func_8005F768(HpResultState *state);
extern int func_8005F960(HpRideResource *data);
extern void func_8005F9B4(void);
extern void func_8005F9EC(void);
extern void func_80065104(HpRunPlayer *player, int mode, int flags);
extern int func_80068E60(int sample_index);
extern void func_80072D20(HpTransitionPlayer *player, HpTransitionPlayer *second, int mode);
extern int func_80073500(HpRunPlayer *player, HpRunPlayer *second);
extern void func_80073A24(HpFinishPlayer *player, HpFinishPlayer *second);
extern int func_800740E4(GsOT *ot, char **entries, unsigned short count, short x, short y,
                         unsigned int buttons, unsigned int previous);
extern void func_800748F4(BpRunScore *run);
extern void func_800749E0(HpImpactPlayer *player, int impact, VECTOR *position);
extern void func_80074B20(HpRunPlayer *player, int index);
extern void func_80074FF0(HpFramePlayer *player, int mode, int index);
extern void func_80075FE0(GsOT *ot);
extern void func_8007D814(int mode, int flags);
extern void func_8007D940(int value);

extern int func_8005E580(VECTOR *origin, MATRIX *matrix, VECTOR *normal);
extern void func_8008AD34(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch);
extern void func_8005E308(GsOT *ot, void *position, int kind, int value);

extern int func_8006A94C(GsOT *ot, int move_left, int position, int x, int y);
extern void func_8006BFBC(GsOT *ot, int *state, int frozen, int value);
extern void func_8006BA70(GsOT *ot, void *data, int different);
extern void func_8006B2BC(GsOT *ot, HpScoreRecord *record, void *position, int different, int value);
extern void func_8006C04C(GsOT *ot, int *counter, int different, int value, int direction);
extern void func_8006BCD0(GsOT *ot, int *times, int count, HpScoreRecord *records,
                          int record_count, int x, int y, int mode, int penalty);

extern long D_8009BAC0;
extern long D_8009BAC8;

extern void func_80060E58(HpRampOwner *player);
extern int func_80080AB0(HpViewOwner *player);
extern int func_800600D8(HpSlopeOwner *player, int active, int frozen);

extern int D_80047D58[];
extern int D_8009A864;
extern int func_800628DC(FileLoadState *state, short *settings);
extern int func_8005B474(void);
extern int func_80075984(void);
extern int func_800766C4(void);
extern void func_80080094(void);
extern void func_8006493C(void);
extern void func_8007541C(void);
extern void func_80076030(void);
extern void func_80063270(HpModelHeader *model, HpRenderEntry *entries, int count);
extern void func_800625FC(short *settings, int kind, int mode, int fourth);
extern void func_8008EBCC(int near_limit, int distance);
extern void func_80079384(int count);
extern int func_8005BCB0(int mode, int end_frame);
extern void func_800798A8(void);
extern void func_8005B6F0(void);
extern void func_80062F28(void);
extern void func_80076724(void);
extern void func_800759CC(void);

extern int func_8001EFE4(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int func_8001ED74(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern void func_80064764(int flip_first, int flip_second);
extern int func_80062EB0(void);
extern BpAnimationHeader **D_8009A7F4;
extern HpModelResources *D_8009A7E0;
extern HpGeometryHeader *D_8009A7EC;
extern HpModelHeader *D_8009A7FC;
extern GsDOBJ2 D_8009A800;
extern GsCOORDINATE2 D_8009A810;
extern HpModelHeader *D_8009BC18;

extern unsigned char D_80093A8C[];
extern unsigned char D_80093A8D[];
extern unsigned char D_80093A8E[];
extern unsigned char D_80093A8F[];
extern unsigned char D_80093A90[];
extern unsigned char D_80093A91[];
extern unsigned char D_80093A92[];
extern unsigned char D_80093A93[];
extern unsigned char D_80093A94[];
extern signed char D_80093A95[];

extern int D_8009399C[13];
extern unsigned short D_800939D0[16];
extern unsigned short D_800939F0[8];
extern void func_80069C30(HpScoreInput *score, HpClearRecord *record, HpScoreInput *entry);
extern void func_80069E90(BpScore *score, HpClearRecord *record, int mode);
extern void func_80069338(BpScore *score);
extern int func_800693C8(BpScore *score);

extern PACKET *func_800866C4(unsigned long *tag, PACKET *packet,
                            short first, short second, short third, short fourth,
                            short fifth, short extra, short x, short y, short active);

/* Scalar views of the existing 16-byte clear record. */
extern short D_8009A87E;
extern short D_8009A880;
extern short D_8009A882;
extern short D_8009A884;
extern unsigned char D_8009A888;
extern unsigned char D_8009A889;
extern unsigned char D_8009A88A;
extern unsigned char D_8009A88B;

extern char D_800922B4[2];
extern char *strcat(char *destination, char *source);

extern POLY_FT4 *func_8007CF4C(unsigned long *ordering_table, POLY_FT4 *packet,
                              unsigned int flags, int *state, int paused, int value);

extern int func_8006CCA8(BpPlayer *player, BpCoursePoint *points, VECTOR *position, int list, int index);
extern int func_80070268(VECTOR *first, VECTOR *second, VECTOR *position, VECTOR *destination, int speed);
extern unsigned int func_800706BC(HpCoursePlayer *player, VECTOR *previous, VECTOR *position, int height);
extern void func_80070BF4(HpCoursePlayer *player, VECTOR *previous, VECTOR *position);
extern int func_8006CDB8(HpCoursePlayer *player, int damping);

#include "sbc1.h"

extern unsigned int func_8006DDE0(BpModelObject *object, SVECTOR *position, BpSurfaceState *surface);

extern int func_80071BA4(VECTOR *first, VECTOR *second, VECTOR *start, VECTOR *end, VECTOR *intersection);

extern HpTriggerSounds D_8009274C;

extern HpCollisionTable D_800928CC;
extern HpCollisionTable D_800928EC;

extern char D_80092A50[2];

extern void func_800618C0(HpSpeedOwner *owner, int adjust, int half_limit, int strong_brake);

#include "hp_time_digits.h"

extern DVECTOR D_8009BB08[4][16];

extern const int D_80092BA8[5];
extern const int D_80092BBC[5];
extern SoundTransferBank sound_transfer_banks[2];
extern int D_8009AAC8;
extern int D_8009AACC;
extern int D_8009AAD0;
extern int D_8009AAD4;
extern int D_8009AAD8;

extern int func_80071E98(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                         SVECTOR *edge_end, SVECTOR *intersection);

extern int func_8006E9E8(BpPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode);
extern int func_8006FDC0(BpPlayer *player, BpSurfaceState *start, BpSurfaceState *end);
extern short D_80093BE4;
extern short D_80093BE6;

extern const int D_80092BD0[5];
extern const int D_80092BE4[5];
extern const int D_80092BF8[5];
extern const int D_80092C0C[5];
extern unsigned short D_800478D0;
extern CardAudioSettings card_audio_settings;

extern SpriteTexture D_800930BC;
extern short D_8005AB3C;

extern PACKET *func_800884D0(unsigned long *ordering_table, SPRT *sprite,
                             unsigned int buttons, int *state, int x, int y);

extern PACKET *func_8001DB10(unsigned long *ot, PACKET *packet, TriangleImage *image,
                           int x, int y, int glyph, int scale, CVECTOR *color);
extern PACKET *func_8001DD60(unsigned long *ot, TILE_16 *tile, int row, int column, CVECTOR *color);
extern CardGameSettings card_game_settings;
extern unsigned char D_80047D6C[49];

extern int D_8005803C;
extern int D_80058040;
extern int D_8005AB58;
extern int D_80058038;
extern int D_80058024;
extern int D_8005A7A8;
extern DR_MODE D_8009B550;
extern short func_8008B808(short x, short y);
extern int func_8008B880(DVECTOR *first, DVECTOR *second, DVECTOR *third);
extern PACKET *func_8008E1B4(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *func_8008D6A4(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_8008D018(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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
extern PACKET *func_8008BA2C(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_8008C550(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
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
#include "hp_clip.h"
#include "bp_tnf3.h"
extern u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp);
extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern GsF_LIGHT D_8009B820[3];

extern GsDOBJ3 *func_80090F2C(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *func_80091034(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *func_80091100(BpAnimationState *state, unsigned long id);
extern void func_8009119C(BpAnimationState *state, const int *indices,
                          unsigned long source_id, int target_index);


extern int D_8009B518;
extern int D_8009B51C;
extern int D_8009B520;
extern short D_8009B524;
extern short D_8009B528;
extern short D_8009B52C;

extern void func_800746EC(void);

extern int D_800920CC;
extern int D_800920D0;
extern short D_80093A84[3];

extern void func_8005FE9C(HpMotionState *state, int *position);
extern void func_80061504(HpForceOwner *owner);
extern unsigned int func_80061CE4(HpSlopeHistoryOwner *owner);
extern void func_80061E4C(HpVerticalForceOwner *owner, int alternate);
extern void func_80061EB0(HpDirectionalForceOwner *owner, int direction);
extern void func_80062044(HpDirectionalForceOwner *owner, int direction);
extern void func_80064AC8(BpAnimationPlayback *playback, int animation, int mode, int end_frame);
extern void func_80068A54(HpRotationOwner *owner);
extern void func_80068EA4(int sample_index, int mode);
extern int func_8006942C(HpMovePlayer *player);
extern void func_8006969C(HpInputPlayer *player, unsigned int side);
extern void func_80069A18(HpMotionPlayer *player);
extern void func_80069A4C(HpSoundState *state);
extern void func_8006A0B4(HpClearRecord *source, HpClearRecord *destination);
extern int func_80061B30(HpRideResource *owner, int turn_limit, int damping);
extern void func_80068F20(HpScorePlayer *player, HpScore *output);

extern char text_800922C4[];
extern char text_800922B8[];
extern char text_80092360[];
extern char text_80092358[];
extern char text_8009234C[];
extern char text_80092340[];
extern char text_80092334[];
extern char text_80092328[];
extern char text_80092320[];
extern char text_80092318[];
extern char text_80092308[];
extern char text_80092300[];
extern char text_800922F4[];
extern char text_800922E8[];
extern char text_800922DC[];
extern char text_800922D0[];
extern char text_80092398[];
extern char text_8009238C[];
extern char text_80092380[];
extern char text_80092374[];
extern char text_80092368[];
extern char text_800921B4[];
extern char text_800921C0[];
extern char text_800921CC[];
extern char text_800921D8[];
extern char text_800921E4[];
extern char text_800921F0[];
extern char text_800921FC[];
extern char text_80092208[];
extern char text_80092214[];
extern char text_80092220[];
extern char text_8009222C[];
extern char text_80092238[];
extern char text_80092244[];
extern char text_80092250[];

// DATA: HP.BIN:0x80091858 size=0x4
// REUSE: BP.BIN:0x800958C8

// DATA: HP.BIN:0x8009185C size=0x4
// REUSE: BP.BIN:0x800958CC

// DATA: HP.BIN:0x80091860 size=0x10
// REUSE: BP.BIN:0x800958D0

// DATA: HP.BIN:0x80091870 size=0x9
char D_80091870[9] = "Continue";

// DATA: HP.BIN:0x8009187C size=0x5
char D_8009187C[5] = "Exit";

// DATA: HP.BIN:0x80091884 size=0x8
char D_80091884[8] = "Restart";

// DATA: HP.BIN:0x8009188C size=0x7
char D_8009188C[7] = "Select";

// DATA: HP.BIN:0x80091894 size=0x4
CVECTOR D_80091894 = { 112, 112, 116, 0 };

// DATA: HP.BIN:0x80091898 size=0x7
char D_80091898[7] = "pause!";

// DATA: HP.BIN:0x800918A0 size=0x1F
char D_800918A0[31] = "Press X Button or Start Button";

// DATA: HP.BIN:0x8009195C size=0x10
VECTOR D_8009195C = { 1024, 0, 0, 0 };

// DATA: HP.BIN:0x8009198C size=0x4
int D_8009198C = 94208;

// DATA: HP.BIN:0x80091990 size=0x4
int D_80091990 = 94208;

// DATA: HP.BIN:0x80091994 size=0x4
int D_80091994 = 122880;

// DATA: HP.BIN:0x80091998 size=0x4
int D_80091998 = 1474560;

// DATA: HP.BIN:0x8009199C size=0x4
int D_8009199C = 614400;

// DATA: HP.BIN:0x80091A10 size=0x1E
char D_80091A10[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: HP.BIN:0x80091A30 size=0xC0
HpLightingTable D_80091A30 = {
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

// DATA: HP.BIN:0x80091B08 size=0xC0
BpStartOffsets D_80091B08 = {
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

// DATA: HP.BIN:0x80091BC8 size=0xC0
BpStartOffsets D_80091BC8 = {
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

// DATA: HP.BIN:0x80091C88 size=0x20
HpRiderCourseValues D_80091C88 = { { 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 } };

// DATA: HP.BIN:0x80091CA8 size=0x280
HpRiderBaseValues D_80091CA8 = {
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

// DATA: HP.BIN:0x80091F28 size=0x140
HpRiderCourseFlags D_80091F28 = {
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

// DATA: HP.BIN:0x80092068 size=0x14
HpRiderCourseScales D_80092068 = { { 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 } };

// DATA: HP.BIN:0x8009207C size=0x8
RECT D_8009207C = { 512, 0, 64, 64 };

// DATA: HP.BIN:0x80092084 size=0x8
RECT D_80092084 = { 512, 64, 64, 64 };

// DATA: HP.BIN:0x8009208C size=0x8
RECT D_8009208C = { 512, 128, 32, 32 };

// DATA: HP.BIN:0x80092094 size=0x8
RECT D_80092094 = { 544, 128, 32, 32 };

// DATA: HP.BIN:0x8009209C size=0xE
HpCharacterBanks D_8009209C = { { 44, 45, 46, 47, 48, 49, 50 } };

// DATA: HP.BIN:0x800920AC size=0x20
HpCourseBanks D_800920AC = { { 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 } };

// DATA: HP.BIN:0x800920CC size=0x4
int D_800920CC = 1;

// DATA: HP.BIN:0x800920D0 size=0x4
int D_800920D0 = 5;

// DATA: HP.BIN:0x80092130 size=0x50
HpAngleRatingTable D_80092130 = {
    {
        { 128, 0, 0, 0 },
        { 384, 0, 0, 0 },
        { 640, 2, 0, 0 },
        { 896, 4, 0, 0 },
        { 1024, 6, 0, 0 }
    }
};

// DATA: HP.BIN:0x80092180 size=0x20
HpBonusRatingTable D_80092180 = {
    { { 300, 10, 0, 0 }, { 500, 9, 0, 0 }, { 750, 8, 0, 0 }, { 1000, 7, 0, 0 } }
};

// DATA: HP.BIN:0x800921A0 size=0x9
char D_800921A0[9] = "-'-- ---";

// DATA: HP.BIN:0x800921AC size=0x8
SVECTOR D_800921AC = { -96, 0, -96, 0 };

// DATA: HP.BIN:0x800921B4 size=0x9
char text_800921B4[] = "TOTAL   ";

// DATA: HP.BIN:0x800921C0 size=0x9
char text_800921C0[] = "SPEED   ";

// DATA: HP.BIN:0x800921CC size=0x9
char text_800921CC[] = "FAKIE   ";

// DATA: HP.BIN:0x800921D8 size=0x9
char text_800921D8[] = "BACKSIDE";

// DATA: HP.BIN:0x800921E4 size=0x9
char text_800921E4[] = "TRICK1  ";

// DATA: HP.BIN:0x800921F0 size=0x9
char text_800921F0[] = "TRICK2  ";

// DATA: HP.BIN:0x800921FC size=0x9
char text_800921FC[] = "HOLD    ";

// DATA: HP.BIN:0x80092208 size=0x9
char text_80092208[] = "LANDING ";

// DATA: HP.BIN:0x80092214 size=0x9
char text_80092214[] = "SPIN    ";

// DATA: HP.BIN:0x80092220 size=0x9
char text_80092220[] = "FLIP    ";

// DATA: HP.BIN:0x8009222C size=0x9
char text_8009222C[] = "3D      ";

// DATA: HP.BIN:0x80092238 size=0x9
char text_80092238[] = "LENGTH  ";

// DATA: HP.BIN:0x80092244 size=0x9
char text_80092244[] = "ALLEYOOP";

// DATA: HP.BIN:0x80092250 size=0x9
char text_80092250[] = "To Fakie";

// DATA: HP.BIN:0x8009225C size=0x38
HpTrickLabels D_8009225C = {
    {
        text_800921B4, text_800921C0, text_800921CC, text_800921D8, text_800921E4, text_800921F0,
        text_800921FC, text_80092208, text_80092214, text_80092220, text_8009222C, text_80092238,
        text_80092244, text_80092250
    }
};

// DATA: HP.BIN:0x80092294 size=0x7
char D_80092294[7] = "%s=%4d";

// DATA: HP.BIN:0x8009229C size=0x7
char D_8009229C[7] = "Lip=%s";

// DATA: HP.BIN:0x800922A4 size=0x5
char D_800922A4[5] = "LEFT";

// DATA: HP.BIN:0x800922AC size=0x6
char D_800922AC[6] = "RIGHT";

// DATA: HP.BIN:0x800922B4 size=0x2
char D_800922B4[2] = " ";

// DATA: HP.BIN:0x800922B8 size=0xA
char text_800922B8[] = "BackSide ";

// DATA: HP.BIN:0x800922C4 size=0xB
char text_800922C4[] = "FrontSide ";

// DATA: HP.BIN:0x800922D0 size=0xA
char text_800922D0[] = "Freshfish";

// DATA: HP.BIN:0x800922DC size=0xA
char text_800922DC[] = "Tail Grab";

// DATA: HP.BIN:0x800922E8 size=0xA
char text_800922E8[] = "Nose Grab";

// DATA: HP.BIN:0x800922F4 size=0xB
char text_800922F4[] = "Melancholy";

// DATA: HP.BIN:0x80092300 size=0x6
char text_80092300[] = "Tweak";

// DATA: HP.BIN:0x80092308 size=0xE
char text_80092308[] = "Indy Nosebone";

// DATA: HP.BIN:0x80092318 size=0x8
char text_80092318[] = "Stiffie";

// DATA: HP.BIN:0x80092320 size=0x7
char text_80092320[] = "Method";

// DATA: HP.BIN:0x80092328 size=0xA
char text_80092328[] = "Stalefish";

// DATA: HP.BIN:0x80092334 size=0x9
char text_80092334[] = "Lien Air";

// DATA: HP.BIN:0x80092340 size=0xA
char text_80092340[] = "Indy Grab";

// DATA: HP.BIN:0x8009234C size=0xA
char text_8009234C[] = "Mute Grab";

// DATA: HP.BIN:0x80092358 size=0x8
char text_80092358[] = "Shuffle";

// DATA: HP.BIN:0x80092360 size=0x7
char text_80092360[] = "Shifty";

// DATA: HP.BIN:0x80092368 size=0xA
char text_80092368[] = "Crippler ";

// DATA: HP.BIN:0x80092374 size=0x9
char text_80092374[] = "McTwist ";

// DATA: HP.BIN:0x80092380 size=0xC
char text_80092380[] = "JohanTwist ";

// DATA: HP.BIN:0x8009238C size=0xA
char text_8009238C[] = "BackFlip ";

// DATA: HP.BIN:0x80092398 size=0xB
char text_80092398[] = "JohanFlip ";

// DATA: HP.BIN:0x800923A4 size=0xA
char D_800923A4[10] = "Fakie to ";

// DATA: HP.BIN:0x800923B0 size=0xB
char D_800923B0[11] = "Alley_Oop ";

// DATA: HP.BIN:0x800923BC size=0x4
char D_800923BC[4] = "%d ";

// DATA: HP.BIN:0x800923C0 size=0x5
char D_800923C0[5] = " to ";

// DATA: HP.BIN:0x800923C8 size=0xA
char D_800923C8[10] = " to Fakie";

// DATA: HP.BIN:0x800923F4 size=0x6
char D_800923F4[6] = { 37, 52, 100, 127, 32, 0 };

// DATA: HP.BIN:0x8009274C size=0x6
HpTriggerSounds D_8009274C = { { 31, 32, 33 } };

// DATA: HP.BIN:0x800928CC size=0x1E
HpCollisionTable D_800928CC = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: HP.BIN:0x800928EC size=0x1E
HpCollisionTable D_800928EC = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: HP.BIN:0x80092A3C size=0x6
HpCollisionSounds D_80092A3C = { { 1, 5, 6 } };

// DATA: HP.BIN:0x80092A44 size=0x9
char D_80092A44[9] = "Yes  No ";

// DATA: HP.BIN:0x80092A50 size=0x2
char D_80092A50[2] = ">";

// DATA: HP.BIN:0x80092A6C size=0x4
char D_80092A6C[4] = "pts";

// DATA: HP.BIN:0x80092A70 size=0xA
SpriteTexture D_80092A70 = { 128, 0, 127, 31, 29503, 21 };

// DATA: HP.BIN:0x80092A7C size=0x14
BackgroundTextures D_80092A7C = { { { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } } };

// DATA: HP.BIN:0x80092A90 size=0x14
BackgroundTextures D_80092A90 = { { { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } } };

// DATA: HP.BIN:0x80092AA4 size=0x46
HpRatingTextures D_80092AA4 = {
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

// DATA: HP.BIN:0x80092AEC size=0x2A
HpRatingTimings D_80092AEC = {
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

// DATA: HP.BIN:0x80092B34 size=0x3C
HpBannerTextures D_80092B34 = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: HP.BIN:0x80092B70 size=0x1E
HpMenuTextures D_80092B70 = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: HP.BIN:0x80092B90 size=0x8
HpBounceTimes D_80092B90 = { { 0, 4, 6, 8 } };

// DATA: HP.BIN:0x80092B98 size=0xA
SpriteTexture D_80092B98 = { 128, 128, 127, 16, 29554, 21 };

// DATA: HP.BIN:0x80092BA4 size=0x4
char D_80092BA4[4] = "ces";

// DATA: HP.BIN:0x80092BA8 size=0x14
int sound_pitch[5] = { 1486, 2000, 1486, 1486, 1486 };

// DATA: HP.BIN:0x80092BBC size=0x14
int sound_sample[5] = { 4, 5, 6, 37, 35 };

// DATA: HP.BIN:0x80092BD0 size=0x14
int noise_scale[5] = { 7, 8, 8, 7, 7 };

// DATA: HP.BIN:0x80092BE4 size=0x14
int noise_base[5] = { 50, 56, 56, 50, 50 };

// DATA: HP.BIN:0x80092BF8 size=0x14
int noise_volume[5] = { 18, 5, 32, 18, 18 };

// DATA: HP.BIN:0x80092C0C size=0x14
int voice_volume[5] = { 32, 64, 32, 32, 32 };

// DATA: HP.BIN:0x80092C20 size=0x10
BpTurnChances D_80092C20 = { { 50, 60, 50, 30, 30, 40, 20, 70 } };

// DATA: HP.BIN:0x80092C30 size=0x30
BpQuadTemplate D_80092C30 = {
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

// DATA: HP.BIN:0x80092C60 size=0x30
BpQuadTemplate D_80092C60 = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: HP.BIN:0x80093090 size=0xA
SpriteTexture D_80093090 = { 128, 64, 127, 31, 29561, 21 };

// DATA: HP.BIN:0x8009309C size=0x1E
HpMenuTextures D_8009309C = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: HP.BIN:0x800930BC size=0xA
SpriteTexture D_800930BC = { 128, 64, 127, 31, 29561, 85 };

// DATA: HP.BIN:0x800930C8 size=0xA
SpriteTexture D_800930C8 = { 176, 192, 80, 24, 29683, 23 };

// DATA: HP.BIN:0x800930D4 size=0x8
HpMenuColors D_800930D4 = { { { 64, 128, 0, 0 }, { 64, 64, 64, 0 } } };

// DATA: HP.BIN:0x800930DC size=0x14
HpProgressTextures D_800930DC = { { { 0, 208, 80, 16, 29684, 23 }, { 0, 192, 88, 16, 29685, 23 } } };

// DATA: HP.BIN:0x800930F0 size=0x1E
HpMenuTextures D_800930F0 = {
    {
        { 208, 80, 24, 16, 29686, 55 },
        { 232, 80, 24, 16, 29686, 55 },
        { 192, 96, 24, 16, 29686, 55 }
    }
};

// DATA: HP.BIN:0x80093110 size=0x1C
HpStatusIcons D_80093110 = {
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

// DATA: HP.BIN:0x8009312C size=0xE
HpStatusPages D_8009312C = { { 23, 23, 23, 23, 23, 23, 23 } };

// DATA: HP.BIN:0x8009313C size=0x78
HpStatusTextures D_8009313C = {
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

// DATA: HP.BIN:0x800931B4 size=0x8
RECT D_800931B4 = { 320, 256, 8, 12 };

// DATA: HP.BIN:0x800931BC size=0x4
CVECTOR D_800931BC = { 128, 128, 128, 32 };

// DATA: HP.BIN:0x800931C0 size=0xA
SpriteTexture D_800931C0 = { 216, 96, 24, 16, 29750, 23 };

// DATA: HP.BIN:0x800931CC size=0xA
SpriteTexture D_800931CC = { 112, 0, 8, 12, 29502, 21 };

// DATA: HP.BIN:0x800931D8 size=0x12
char D_800931D8[18] = "\\ETC\\NENTRY.NEP;1";

// DATA: HP.BIN:0x800931EC size=0xA
SpriteTexture D_800931EC = { 176, 192, 80, 24, 29683, 23 };

// DATA: HP.BIN:0x800931F8 size=0xC
HpMenuResults D_800931F8 = { { 0, 2, 3 } };

// DATA: HP.BIN:0x80093204 size=0x1E
HpMenuTextures D_80093204 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: HP.BIN:0x80093224 size=0x1E
HpMenuTextures D_80093224 = {
    {
        { 0, 224, 104, 24, 29566, 23 },
        { 192, 144, 64, 16, 29684, 23 },
        { 128, 132, 64, 12, 29616, 22 }
    }
};

// DATA: HP.BIN:0x80093244 size=0x18
int score_label_positions[3][2] = {
    { 60, 48 },
    { 40, 128 },
    { 80, 80 }
};

// DATA: HP.BIN:0x8009325C size=0x8
HpMarkerTextures D_8009325C = { { { 240, 64, 29629 }, { 192, 80, 29630 } } };

// DATA: HP.BIN:0x80093368 size=0x4
int D_80093368 = 1;

// DATA: HP.BIN:0x8009336C size=0x4
int D_8009336C = 0;

// DATA: HP.BIN:0x80093370 size=0x3C0
BpMenuEntry D_80093370[160] = {
    { 2, 4, -1 },
    { 90, -1, -1 },
    { 134, -1, -1 },
    { 39, -1, -1 },
    { 64, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 4, -1, -1 },
    { 53, -1, -1 },
    { 116, -1, -1 },
    { 26, -1, -1 },
    { 61, -1, -1 },
    { 97, -1, -1 },
    { 122, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 4, -1, -1 },
    { 18, -1, -1 },
    { 124, -1, -1 },
    { 49, -1, -1 },
    { 95, -1, -1 },
    { 40, -1, -1 },
    { 129, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 9, -1, -1 },
    { 70, -1, -1 },
    { 140, -1, -1 },
    { 35, -1, -1 },
    { 103, -1, -1 },
    { 118, -1, -1 },
    { 147, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 4, -1, -1 },
    { 40, -1, -1 },
    { 76, -1, -1 },
    { 16, -1, -1 },
    { 62, -1, -1 },
    { 80, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 17, -1, -1 },
    { 84, -1, -1 },
    { 130, -1, -1 },
    { 44, -1, -1 },
    { 102, -1, -1 },
    { 80, -1, -1 },
    { 140, -1, -1 },
    { 168, -1, -1 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 20, -1, -1 },
    { 103, -1, -1 },
    { 166, -1, -1 },
    { 57, -1, -1 },
    { 147, -1, -1 },
    { 44, -1, -1 },
    { 178, -1, -1 },
    { 199, -1, -1 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 64, -1, -1 },
    { 122, -1, -1 },
    { 130, -1, -1 },
    { 53, -1, -1 },
    { 89, -1, -1 },
    { 151, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 22, -1, -1 },
    { 70, -1, -1 },
    { 200, -1, -1 },
    { 53, -1, -1 },
    { 192, -1, -1 },
    { 29, -1, -1 },
    { 63, -1, -1 },
    { 171, -1, -1 },
    { 208, -1, -1 },
    { 2, 4, -1 },
    { 16, -1, -1 },
    { 40, -1, -1 },
    { 90, -1, -1 },
    { 107, -1, -1 },
    { 142, -1, -1 },
    { 51, -1, -1 },
    { 170, -1, -1 },
    { 74, -1, -1 },
    { 124, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 }
};

// DATA: HP.BIN:0x80093730 size=0x40
// REUSE: BP.BIN:0x80097940

// DATA: HP.BIN:0x80093770 size=0x80
// REUSE: BP.BIN:0x80097980

// DATA: HP.BIN:0x800937F0 size=0x40
// REUSE: BP.BIN:0x80097A00

// DATA: HP.BIN:0x80093830 size=0x4
unsigned int D_80093830 = 0;

// DATA: HP.BIN:0x80093834 size=0x28
int course_target_times[10] = { 115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000 };

// DATA: HP.BIN:0x8009385C size=0x30
// REUSE: BP.BIN:0x80097A6C

// DATA: HP.BIN:0x8009388C size=0x1C
// REUSE: BP.BIN:0x80097A9C

// DATA: HP.BIN:0x800938A8 size=0x80
HpRiderProfile D_800938A8[8] = {
    { { 0, 16, 0, 0, 0, 20, 0, 0, 200, 255, 23, 0, 6, 0, 105, 0 } },
    { { 0, 12, 0, 0, 0, 12, 0, 0, 0, 0, 11, 0, 12, 0, 113, 0 } },
    { { 0, 12, 0, 0, 0, 16, 0, 0, 234, 255, 23, 0, 6, 0, 109, 0 } },
    { { 0, 14, 0, 0, 0, 16, 0, 0, 120, 255, 29, 0, 0, 0, 105, 0 } },
    { { 0, 20, 0, 0, 0, 20, 0, 0, 165, 255, 11, 0, 0, 0, 111, 0 } },
    { { 0, 20, 0, 0, 0, 34, 0, 0, 120, 255, 29, 0, 0, 0, 104, 0 } },
    { { 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 5, 0, 0, 0, 118, 0 } },
    { { 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 5, 0, 0, 0, 118, 0 } }
};

// DATA: HP.BIN:0x80093928 size=0x4
int D_80093928 = 0;

// DATA: HP.BIN:0x8009392C size=0x65
// REUSE: BP.BIN:0x80097B3C

// DATA: HP.BIN:0x80093994 size=0x4
int D_80093994 = 0;

// DATA: HP.BIN:0x80093998 size=0x4
int D_80093998 = 0;

// DATA: HP.BIN:0x8009399C size=0x34
int D_8009399C[13] = { 50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125 };

// DATA: HP.BIN:0x800939D0 size=0x20
unsigned short D_800939D0[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25 };

// DATA: HP.BIN:0x800939F0 size=0x10
unsigned short D_800939F0[8] = { 150, 100, 80, 40, 30, 20, 10, 0 };

// DATA: HP.BIN:0x80093A00 size=0x14
BpMoveAlias D_80093A00[5] = { { 23, 24 }, { 25, 30 }, { 26, 31 }, { 28, 32 }, { 28, 33 } };

// DATA: HP.BIN:0x80093A14 size=0x4
RaceMovePair move_alias_end = { 0, 0 };

// DATA: HP.BIN:0x80093A18 size=0x6C
RaceMovePair move_values[27] = {
    { 42, 13 },
    { -1, 13 },
    { 2, 12 },
    { -9, 11 },
    { 56, 10 },
    { -1, 9 },
    { 3, 8 },
    { 4, 8 },
    { -1, 7 },
    { -1, 6 },
    { 35, 5 },
    { 36, 5 },
    { -1, 5 },
    { 37, 5 },
    { 40, 5 },
    { -1, 5 },
    { -1, 3 },
    { -1, 2 },
    { 54, 2 },
    { -10, 2 },
    { -11, 2 },
    { -12, 2 },
    { -1, 1 },
    { -1, 0 },
    { 49, 0 },
    { 50, 0 },
    { 51, 0 }
};

// DATA: HP.BIN:0x80093A84 size=0x6
short D_80093A84[3] = { 49, 50, 51 };

// DATA: HP.BIN:0x80093A8C size=0x8C
// REUSE: BP.BIN:0x80097C9C

// DATA: HP.BIN:0x80093B18 size=0xC
short hp_values_93B18[6] = { 33, 33, 34, 34, 32, 32 };

// DATA: HP.BIN:0x80093B24 size=0x10
short hp_values_93B24[8] = { 20, 21, 22, 23, 24, 25, 26, 27 };

// DATA: HP.BIN:0x80093B34 size=0x1C
short hp_values_93B34[14] = { 14, 15, 11, 8, 13, 16, 10, 17, 8, 19, 9, 12, 18, 0 };

// DATA: HP.BIN:0x80093B50 size=0x4
short hp_values_93B50[2] = { 28, 29 };

// DATA: HP.BIN:0x80093B54 size=0x4
int D_80093B54 = 0;

// DATA: HP.BIN:0x80093B58 size=0x4
int D_80093B58 = 10;

// DATA: HP.BIN:0x80093B5C size=0x8
char *D_80093B5C[2] = { text_800922C4, text_800922B8 };

// DATA: HP.BIN:0x80093B64 size=0x68
char *D_80093B64[2][13] = {
    {
        text_80092360, text_80092358, text_8009234C, text_80092340, text_80092334, text_80092328,
        text_80092320, text_80092318, text_80092308, text_80092300, text_800922F4, text_800922E8,
        text_800922DC
    },
    {
        text_80092360, text_80092358, text_8009234C, text_80092340, text_80092334, text_800922D0,
        text_80092320, text_80092318, text_80092308, text_80092300, text_800922F4, text_800922E8,
        text_800922DC
    }
};

// DATA: HP.BIN:0x80093BCC size=0x18
char *D_80093BCC[6] = {
    text_80092398, text_8009238C, text_80092380, text_80092374, text_80092380, text_80092368
};

// DATA: HP.BIN:0x80093BE4 size=0x2
short D_80093BE4 = 0;

// DATA: HP.BIN:0x80093BE8 size=0x28
BpCoursePoint D_80093BE8[2] = { { 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } } };

// DATA: HP.BIN:0x80093C10 size=0x64
BpCoursePoint D_80093C10[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: HP.BIN:0x80093C74 size=0x78
BpCoursePoint D_80093C74[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: HP.BIN:0x80093CEC size=0x3C
BpCoursePoint D_80093CEC[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: HP.BIN:0x80093D28 size=0x50
BpCoursePoint D_80093D28[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: HP.BIN:0x80093D78 size=0x28
BpCoursePoint D_80093D78[2] = { { 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } } };

// DATA: HP.BIN:0x80093DA0 size=0x78
HpCourseRecord D_80093DA0[10][2] = {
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

// DATA: HP.BIN:0x80093E18 size=0x2
short D_80093E18 = -1;

// DATA: HP.BIN:0x80093E1C size=0x4
int D_80093E1C = 0;

// DATA: HP.BIN:0x80093E20 size=0x1B30
// REUSE: BP.BIN:0x80097FC0

// DATA: HP.BIN:0x80095950 size=0xC0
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

// DATA: HP.BIN:0x80095A10 size=0x18
short banner_offsets[12] = { 1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0, 0 };

// DATA: HP.BIN:0x80095A28 size=0x4
int D_80095A28 = 0;

// DATA: HP.BIN:0x80095A2C size=0x4
int D_80095A2C = 0;

// DATA: HP.BIN:0x80095A30 size=0x50
// REUSE: BP.BIN:0x80099BD0

// DATA: HP.BIN:0x80095A80 size=0x4
int D_80095A80 = -1;

// DATA: HP.BIN:0x80095A84 size=0x4
int D_80095A84 = -1;

// DATA: HP.BIN:0x80095A88 size=0x2
short D_80095A88 = 0;

// DATA: HP.BIN:0x80095A8C size=0x3C
// REUSE: BP.BIN:0x80099C2C

// DATA: HP.BIN:0x80095AC8 size=0x2
short D_80095AC8 = 0;

// DATA: HP.BIN:0x80095ACC size=0x2
short D_80095ACC = 0;

// DATA: HP.BIN:0x80095AD0 size=0x38F4
// REUSE: BP.BIN:0x80099C70

// DATA: HP.BIN:0x800993C4 size=0x80
// REUSE: BP.BIN:0x8009D564

// DATA: HP.BIN:0x80099444 size=0x2
unsigned short D_80099444 = 0;

// DATA: HP.BIN:0x80099448 size=0x2
short D_80099448 = 1;

// DATA: HP.BIN:0x8009944C size=0x20
// REUSE: BP.BIN:0x8009D628

// DATA: HP.BIN:0x80099470 size=0x8
SVECTOR D_80099470 = { 0 };

// DATA: HP.BIN:0x80099478 size=0x8
SVECTOR D_80099478 = { 0 };

// DATA: HP.BIN:0x80099484 size=0x4
int D_80099484 = 0;

// DATA: HP.BIN:0x80099488 size=0x4
int D_80099488 = 0;

// DATA: HP.BIN:0x8009948C size=0x4
int D_8009948C = 0;

// DATA: HP.BIN:0x80099490 size=0x4
int D_80099490 = 0;

// DATA: HP.BIN:0x80099494 size=0x4
void *D_80099494 = 0;

// DATA: HP.BIN:0x80099498 size=0x4
HpImpactCamera *D_80099498 = 0;

// DATA: HP.BIN:0x8009949C size=0x1288
HpRider D_8009949C[1] = { 0 };

// DATA: HP.BIN:0x8009A724 size=0x28
GsOT D_8009A724[2] = { 0 };

// DATA: HP.BIN:0x8009A74C size=0x4
GsOT_TAG *D_8009A74C = 0;

// DATA: HP.BIN:0x8009A750 size=0x4
GsOT_TAG *D_8009A750 = 0;

// DATA: HP.BIN:0x8009A754 size=0x4
DVECTOR D_8009A754 = { 0 };

// DATA: HP.BIN:0x8009A758 size=0x2
short D_8009A758 = 0;

// DATA: HP.BIN:0x8009A75C size=0x2
short D_8009A75C = 0;

// DATA: HP.BIN:0x8009A760 size=0x8
PACKET *D_8009A760[2] = { 0 };

// DATA: HP.BIN:0x8009A768 size=0x4
int D_8009A768 = 0;

// DATA: HP.BIN:0x8009A76C size=0x4
int *D_8009A76C = 0;

// DATA: HP.BIN:0x8009A770 size=0x2
short D_8009A770 = 0;

// DATA: HP.BIN:0x8009A774 size=0x4
BpMenuEntry *D_8009A774 = 0;

// DATA: HP.BIN:0x8009A778 size=0x4
int D_8009A778 = 0;

// DATA: HP.BIN:0x8009A77C size=0x2
short D_8009A77C = 0;

// DATA: HP.BIN:0x8009A780 size=0x10
TILE D_8009A780 = { 0 };

// DATA: HP.BIN:0x8009A790 size=0x10
TILE D_8009A790 = { 0 };

// DATA: HP.BIN:0x8009A7A0 size=0xC
DR_MODE D_8009A7A0 = { 0 };

// DATA: HP.BIN:0x8009A7AC size=0xC
DR_MODE D_8009A7AC = { 0 };

// DATA: HP.BIN:0x8009A7B8 size=0x4
int D_8009A7B8 = 0;

// DATA: HP.BIN:0x8009A7BC size=0x14
int D_8009A7BC[5] = { 0 };

// DATA: HP.BIN:0x8009A7D0 size=0x4
int D_8009A7D0 = 0;

// DATA: HP.BIN:0x8009A7D8 size=0x4
BpAnimationHeader **D_8009A7D8 = 0;

// DATA: HP.BIN:0x8009A7DC size=0x4
BpAnimationHeader **D_8009A7DC = 0;

// DATA: HP.BIN:0x8009A7E0 size=0x4
HpModelResources *D_8009A7E0 = 0;

// DATA: HP.BIN:0x8009A7E4 size=0x4
HpModelHeader *D_8009A7E4 = 0;

// DATA: HP.BIN:0x8009A7E8 size=0x4
HpCoordinateHeader *D_8009A7E8 = 0;

// DATA: HP.BIN:0x8009A7EC size=0x4
HpGeometryHeader *D_8009A7EC = 0;

// DATA: HP.BIN:0x8009A7F0 size=0x4
unsigned long *D_8009A7F0 = 0;

// DATA: HP.BIN:0x8009A7F4 size=0x4
BpAnimationHeader **D_8009A7F4 = 0;

// DATA: HP.BIN:0x8009A7F8 size=0x4
unsigned long *D_8009A7F8 = 0;

// DATA: HP.BIN:0x8009A7FC size=0x4
HpModelHeader *D_8009A7FC = 0;

// DATA: HP.BIN:0x8009A800 size=0x10
GsDOBJ2 D_8009A800 = { 0 };

// DATA: HP.BIN:0x8009A810 size=0x50
GsCOORDINATE2 D_8009A810 = { 0 };

// DATA: HP.BIN:0x8009A860 size=0x4
HpModelHeader *D_8009A860 = 0;

// DATA: HP.BIN:0x8009A864 size=0x4
int D_8009A864 = 0;

// DATA: HP.BIN:0x8009A868 size=0x2
short D_8009A868 = 0;

// DATA: HP.BIN:0x8009A86C size=0x10
HpClearRecord D_8009A86C = { 0 };

// DATA: HP.BIN:0x8009A87C size=0x10
HpClearRecord D_8009A87C = { 0 };

// DATA: HP.BIN:0x8009A890 size=0x28
POLY_FT4 D_8009A890 = { 0 };

// DATA: HP.BIN:0x8009A8B8 size=0x9
char D_8009A8B8[9] = { 0 };

// DATA: HP.BIN:0x8009A8C8 size=0x4
int D_8009A8C8 = 0;

// DATA: HP.BIN:0x8009A8D0 size=0x4
int D_8009A8D0 = 0;

// DATA: HP.BIN:0x8009A8D4 size=0x4
int D_8009A8D4 = 0;

// DATA: HP.BIN:0x8009A8D8 size=0x8
BpCoursePoint *D_8009A8D8[2] = { 0 };

// DATA: HP.BIN:0x8009A8E0 size=0x8
int D_8009A8E0[2] = { 0 };

// DATA: HP.BIN:0x8009A8E8 size=0x4
HpBoundaryPoint *D_8009A8E8 = 0;

// DATA: HP.BIN:0x8009A8EC size=0x4
HpBoundarySegment *D_8009A8EC = 0;

// DATA: HP.BIN:0x8009A8F0 size=0x2
unsigned short D_8009A8F0 = 0;

// DATA: HP.BIN:0x8009A8F4 size=0x2
unsigned short D_8009A8F4 = 0;

// DATA: HP.BIN:0x8009A8F8 size=0x4
int D_8009A8F8 = 0;

// DATA: HP.BIN:0x8009A8FC size=0x4
int D_8009A8FC = 0;

// DATA: HP.BIN:0x8009A900 size=0x4
int D_8009A900 = 0;

// DATA: HP.BIN:0x8009A904 size=0x4
int D_8009A904 = 0;

// DATA: HP.BIN:0x8009A908 size=0x4
HpCourseRecord *D_8009A908 = 0;

// DATA: HP.BIN:0x8009A90C size=0x4
int D_8009A90C = 0;

// DATA: HP.BIN:0x8009A910 size=0x100
int D_8009A910[64] = { 0 };

// DATA: HP.BIN:0x8009AA10 size=0x4
int D_8009AA10 = 0;

// DATA: HP.BIN:0x8009AA18 size=0x4
HpCourseStartSelection D_8009AA18 = { 0 };

// DATA: HP.BIN:0x8009AA20 size=0x4
unsigned int D_8009AA20 = 0;

// DATA: HP.BIN:0x8009AA24 size=0x48
RacePadState race_pad_state[2] = { 0 };

// DATA: HP.BIN:0x8009AA70 size=0x4
SPRT *D_8009AA70 = 0;

// DATA: HP.BIN:0x8009AA74 size=0x4
DR_MODE *D_8009AA74 = 0;

// DATA: HP.BIN:0x8009AA78 size=0x4
SPRT *D_8009AA78 = 0;

// DATA: HP.BIN:0x8009AA7C size=0x4
DR_MODE *D_8009AA7C = 0;

// DATA: HP.BIN:0x8009AA80 size=0x4
DVECTOR *D_8009AA80 = 0;

// DATA: HP.BIN:0x8009AA84 size=0x34
POLY_GT4 D_8009AA84 = { 0 };

// DATA: HP.BIN:0x8009AAB8 size=0x4
SVECTOR *D_8009AAB8 = 0;

// DATA: HP.BIN:0x8009AABC size=0x4
CVECTOR D_8009AABC = { 0 };

// DATA: HP.BIN:0x8009AAC0 size=0x2
short D_8009AAC0 = 0;

// DATA: HP.BIN:0x8009AAC4 size=0x2
short D_8009AAC4 = 0;

// DATA: HP.BIN:0x8009AAC8 size=0x4
int D_8009AAC8 = 0;

// DATA: HP.BIN:0x8009AACC size=0x4
int D_8009AACC = 0;

// DATA: HP.BIN:0x8009AAD0 size=0x4
int D_8009AAD0 = 0;

// DATA: HP.BIN:0x8009AAD4 size=0x4
int D_8009AAD4 = 0;

// DATA: HP.BIN:0x8009AAD8 size=0x4
int D_8009AAD8 = 0;

// DATA: HP.BIN:0x8009AAE0 size=0x4
int D_8009AAE0 = 0;

// DATA: HP.BIN:0x8009AAE8 size=0x4
BpPathRow *D_8009AAE8 = 0;

// DATA: HP.BIN:0x8009AAEC size=0x20
int D_8009AAEC[8] = { 0 };

// DATA: HP.BIN:0x8009AB0C size=0x20
int D_8009AB0C[8] = { 0 };

// DATA: HP.BIN:0x8009AB2C size=0x10
short D_8009AB2C[8] = { 0 };

// DATA: HP.BIN:0x8009AB3C size=0x10
short D_8009AB3C[8] = { 0 };

// DATA: HP.BIN:0x8009AB50 size=0x4
unsigned int D_8009AB50 = 0;

// DATA: HP.BIN:0x8009AB54 size=0x2
short D_8009AB54 = 0;

// DATA: HP.BIN:0x8009AB58 size=0x120
BpScrollingQuad D_8009AB58[4] = { 0 };

// DATA: HP.BIN:0x8009AC78 size=0x18
DR_TWIN D_8009AC78[2] = { 0 };

// DATA: HP.BIN:0x8009AC90 size=0x18
DR_TWIN D_8009AC90[2] = { 0 };

// DATA: HP.BIN:0x8009ACA8 size=0x148
u_long D_8009ACA8[82] = { 0 };

// DATA: HP.BIN:0x8009ADF0 size=0x80
u_long D_8009ADF0[32] = { 0 };

// DATA: HP.BIN:0x8009AE70 size=0x8
int D_8009AE70[2] = { 0 };

// DATA: HP.BIN:0x8009AE78 size=0x8
int D_8009AE78[2] = { 0 };

// DATA: HP.BIN:0x8009AE80 size=0x8
int D_8009AE80[2] = { 0 };

// DATA: HP.BIN:0x8009AE88 size=0x8
int D_8009AE88[2] = { 0 };

// DATA: HP.BIN:0x8009AE90 size=0x8
int D_8009AE90[2] = { 0 };

// DATA: HP.BIN:0x8009AE98 size=0x8
int D_8009AE98[2] = { 0 };

// DATA: HP.BIN:0x8009AEA0 size=0x50
GsCOORDINATE2 D_8009AEA0 = { 0 };

// DATA: HP.BIN:0x8009AEF0 size=0x10
GsDOBJ2 D_8009AEF0 = { 0 };

// DATA: HP.BIN:0x8009AF00 size=0x4
short D_8009AF00[2] = { 0 };

// DATA: HP.BIN:0x8009AF04 size=0x10
SVECTOR D_8009AF04[2] = { 0 };

// DATA: HP.BIN:0x8009AF14 size=0x4
short D_8009AF14[2] = { 0 };

// DATA: HP.BIN:0x8009AF18 size=0x300
u_long D_8009AF18[192] = { 0 };

// DATA: HP.BIN:0x8009B218 size=0x300
u_long D_8009B218[192] = { 0 };

// DATA: HP.BIN:0x8009B518 size=0x4
int D_8009B518 = 0;

// DATA: HP.BIN:0x8009B51C size=0x4
int D_8009B51C = 0;

// DATA: HP.BIN:0x8009B520 size=0x4
int D_8009B520 = 0;

// DATA: HP.BIN:0x8009B524 size=0x2
short D_8009B524 = 0;

// DATA: HP.BIN:0x8009B528 size=0x2
short D_8009B528 = 0;

// DATA: HP.BIN:0x8009B52C size=0x2
short D_8009B52C = 0;

// DATA: HP.BIN:0x8009B530 size=0x4
int D_8009B530 = 0;

// DATA: HP.BIN:0x8009B534 size=0x4
HpCameraScript *D_8009B534 = 0;

// DATA: HP.BIN:0x8009B538 size=0x4
int D_8009B538 = 0;

// DATA: HP.BIN:0x8009B53C size=0x4
int D_8009B53C = 0;

// DATA: HP.BIN:0x8009B540 size=0x2
short D_8009B540 = 0;

// DATA: HP.BIN:0x8009B548 size=0x2
unsigned short D_8009B548 = 0;

// DATA: HP.BIN:0x8009B550 size=0xC
DR_MODE D_8009B550 = { 0 };

// DATA: HP.BIN:0x8009B560 size=0x2C0
EVECTOR D_8009B560[16] = { 0 };

// DATA: HP.BIN:0x8009B820 size=0x30
GsF_LIGHT D_8009B820[3] = { 0 };

// DATA: HP.BIN:0x8009B850 size=0x4
int *D_8009B850 = 0;

// DATA: HP.BIN:0x8009B854 size=0x4
unsigned int D_8009B854 = 0;

// DATA: HP.BIN:0x8009B858 size=0x4
HpRenderEntry *D_8009B858 = 0;

// DATA: HP.BIN:0x8009B85C size=0x4
int D_8009B85C = 0;

// DATA: HP.BIN:0x8009B860 size=0x4
int D_8009B860 = 0;

// DATA: HP.BIN:0x8009B868 size=0x8
SVECTOR D_8009B868 = { 0 };

// DATA: HP.BIN:0x8009B870 size=0x4
CardGameRecord *D_8009B870 = 0;

// DATA: HP.BIN:0x8009B874 size=0x4
GsDOBJ2 *D_8009B874 = 0;

// DATA: HP.BIN:0x8009B878 size=0x4
HpCleanupResource *D_8009B878 = 0;

// DATA: HP.BIN:0x8009B87C size=0x4
int D_8009B87C = 0;

// DATA: HP.BIN:0x8009B880 size=0x4
CardGameSettings *D_8009B880 = 0;

// DATA: HP.BIN:0x8009B884 size=0x4
int D_8009B884 = 0;

// DATA: HP.BIN:0x8009B888 size=0x4
int D_8009B888 = 0;

// DATA: HP.BIN:0x8009B88C size=0x4
int D_8009B88C = 0;

// DATA: HP.BIN:0x8009B890 size=0x4
int D_8009B890 = 0;

// DATA: HP.BIN:0x8009B894 size=0x4
int D_8009B894 = 0;

// DATA: HP.BIN:0x8009B898 size=0x1A0
HpHudFontInit D_8009B898[8] = { 0 };

// DATA: HP.BIN:0x8009BA38 size=0x30
int D_8009BA38[12] = { 0 };

// DATA: HP.BIN:0x8009BA68 size=0x4
BpRandomPoint *D_8009BA68 = 0;

// DATA: HP.BIN:0x8009BA6C size=0x4
GsOT *D_8009BA6C = 0;

// DATA: HP.BIN:0x8009BA70 size=0x4
int D_8009BA70 = 0;

// DATA: HP.BIN:0x8009BA74 size=0x4
int *D_8009BA74 = 0;

// DATA: HP.BIN:0x8009BA78 size=0x4
GsCOORDINATE2 *D_8009BA78 = 0;

// DATA: HP.BIN:0x8009BA7C size=0x4
char *D_8009BA7C = 0;

// DATA: HP.BIN:0x8009BA80 size=0x4
int D_8009BA80 = 0;

// DATA: HP.BIN:0x8009BA84 size=0x4
int D_8009BA84 = 0;

// DATA: HP.BIN:0x8009BA88 size=0x4
int D_8009BA88 = 0;

// DATA: HP.BIN:0x8009BA8C size=0x4
void *D_8009BA8C = 0;

// DATA: HP.BIN:0x8009BA90 size=0x4
int D_8009BA90 = 0;

// DATA: HP.BIN:0x8009BA94 size=0x4
int D_8009BA94 = 0;

// DATA: HP.BIN:0x8009BA98 size=0x4
unsigned int D_8009BA98 = 0;

// DATA: HP.BIN:0x8009BA9C size=0x4
unsigned int D_8009BA9C = 0;

// DATA: HP.BIN:0x8009BAA0 size=0x4
unsigned int D_8009BAA0 = 0;

// DATA: HP.BIN:0x8009BAA8 size=0x4
unsigned int D_8009BAA8 = 0;

// DATA: HP.BIN:0x8009BAAC size=0x4
HpResourceSnapshot *D_8009BAAC = 0;

// DATA: HP.BIN:0x8009BAB0 size=0x4
short *D_8009BAB0 = 0;

// DATA: HP.BIN:0x8009BAB4 size=0x4
CVECTOR D_8009BAB4 = { 0 };

// DATA: HP.BIN:0x8009BAB8 size=0x1
unsigned char D_8009BAB8 = 0;

// DATA: HP.BIN:0x8009BABC size=0x4
short *D_8009BABC = 0;

// DATA: HP.BIN:0x8009BAC0 size=0x4
long D_8009BAC0 = 0;

// DATA: HP.BIN:0x8009BAC4 size=0x4
int D_8009BAC4 = 0;

// DATA: HP.BIN:0x8009BAC8 size=0x4
long D_8009BAC8 = 0;

// DATA: HP.BIN:0x8009BAD0 size=0x20
MATRIX D_8009BAD0 = { 0 };

// DATA: HP.BIN:0x8009BAF0 size=0x1
unsigned char D_8009BAF0 = 0;

// DATA: HP.BIN:0x8009BAF8 size=0x8
SVECTOR D_8009BAF8 = { 0 };

// DATA: HP.BIN:0x8009BB00 size=0x4
unsigned int D_8009BB00 = 0;

// DATA: HP.BIN:0x8009BB08 size=0x100
DVECTOR D_8009BB08[4][16] = { 0 };

// DATA: HP.BIN:0x8009BC08 size=0x4
int D_8009BC08 = 0;

// DATA: HP.BIN:0x8009BC0C size=0x2
short D_8009BC0C = 0;

// DATA: HP.BIN:0x8009BC10 size=0x4
int D_8009BC10 = 0;

// DATA: HP.BIN:0x8009BC14 size=0x4
int D_8009BC14 = 0;

// DATA: HP.BIN:0x8009BC18 size=0x4
HpModelHeader *D_8009BC18 = 0;

// DATA: HP.BIN:0x8009BC20 size=0x20
MATRIX D_8009BC20 = { 0 };

// DATA: HP.BIN:0x8009BC40 size=0x4
int D_8009BC40 = 0;

// DATA: HP.BIN:0x8009BC48 size=0x18
char *D_8009BC48[6] = { 0 };

// DATA: HP.BIN:0x8009BC60 size=0x4
int D_8009BC60 = 0;

// DATA: HP.BIN:0x8009BC68 size=0x4
int D_8009BC68 = 0;

// FUNCTION: HP.BIN:0x8005AEB8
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

// FUNCTION: HP.BIN:0x8005B6F0
void func_8005B6F0(void)
{
    HpCleanupResource **resource;
    void **companion;
    int index;
    int offset;

    index = 0;
    resource = &D_8009B878;
    companion = &D_80099494;
    do {
        index++;
        func_8007A41C((*resource)->allocation);
        func_8001F378(*companion++);
        func_8001F378(*resource++);
    } while (index < 1);

    offset = 0;
    do {
        func_8001F378(*(void **)((unsigned char *)&D_8009A74C + offset));
        func_8001F378(*(void **)((unsigned char *)&D_8009A750 + offset));
        offset += 8;
    } while (offset < 1);

    func_8001F378(D_8009A76C);
    func_8007935C();
}

// FUNCTION: HP.BIN:0x8005B7B4
void func_8005B7B4(void)
{
    GsOT *ot;
    int buffer;
    GsOT **current;
    int index;

    buffer = GsGetActiveBuff();
    GsSetWorkBase(D_8009A760[buffer]);
    index = 0;
    current = &D_8009BA6C;
    ot = &D_8009A724[buffer];
    do {
        *current++ = ot;
        ClearOTagR((u_long *)ot->org, 0x800);
        ot += 2;
        index++;
    } while (index < 1);
}

// FUNCTION: HP.BIN:0x8005B84C
unsigned int func_8005B84C(unsigned int value, int mode)
{
    switch (mode) {
    case 0:
        D_80093830 = value;
        break;
    case 1:
        if (D_80093830 < ~value)
            D_80093830 += value;
        break;
    }
    return D_80093830;
}

// FUNCTION: HP.BIN:0x8005B8A4
void func_8005B8A4(void)
{
    if (D_8009948C < 0) {
        D_8009948C = 0;
    }
}

// FUNCTION: HP.BIN:0x8005B8C8
void func_8005B8C8(void)
{
    if (D_8009948C >= 0) {
        D_8009948C++;
    }
}

// FUNCTION: HP.BIN:0x8005B8EC
void func_8005B8EC(int value)
{
    if (value >= 0 && value != 1) {
        D_80099490 = value;
    }
}

// FUNCTION: HP.BIN:0x8005B90C
void func_8005B90C(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8009A780.r0 = intensity;
        D_8009A780.g0 = intensity;
        D_8009A780.b0 = intensity;
        *(TILE *)D_80058ACC = D_8009A780;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_800904FC(&ot->org[3], &D_8009A7A0);
    }
}

// FUNCTION: HP.BIN:0x8005B9E4
void func_8005B9E4(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8009A790.r0 = intensity;
        D_8009A790.g0 = intensity;
        D_8009A790.b0 = intensity;
        *(TILE *)D_80058ACC = D_8009A790;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_800904FC(&ot->org[3], &D_8009A7AC);
    }
}

// FUNCTION: HP.BIN:0x8005BABC
void func_8005BABC(int mode)
{
    switch (mode) {
    case 1:
        D_8009A754.vx = D_80058E10 / 4;
        D_8009A754.vy = D_80058E18 / 2;
        D_8009A758 = D_80058E10 * 3 / 4;
        D_8009A75A = D_80058E18 / 2;
        D_8009A758 = 0;
        D_8009A75A = 0;
        D_8009A75C = D_80058E10 / 2;
        D_8009A75E = D_80058E18;
        (*(unsigned short *)&D_8009A760[0]) = D_80058E10 / 2;
        ((short *)&D_8009A760[0])[1] = 0;
        (*(DVECTOR *)&D_8009A760[1]).vx = D_80058E10 / 2;
        (*(DVECTOR *)&D_8009A760[1]).vy = D_80058E18;
        break;
    case 2:
        D_8009A754.vx = D_80058E10 / 2;
        D_8009A754.vy = D_80058E18 / 4;
        D_8009A758 = D_80058E10 / 2;
        D_8009A75A = D_80058E18 * 3 / 4;
        D_8009A758 = 0;
        D_8009A75A = 0;
        D_8009A75C = D_80058E10;
        D_8009A75E = D_80058E18 / 2;
        (*(unsigned short *)&D_8009A760[0]) = 0;
        ((short *)&D_8009A760[0])[1] = D_80058E18 / 2;
        (*(DVECTOR *)&D_8009A760[1]).vx = D_80058E10;
        (*(DVECTOR *)&D_8009A760[1]).vy = D_80058E18 / 2;
        break;
    default:
        D_8009A758 = 0;
        D_8009A75A = 0;
        D_8009A754.vx = D_80058E10 / 2;
        D_8009A754.vy = D_80058E18 / 2;
        D_8009A75C = D_80058E10;
        D_8009A75E = D_80058E18;
        break;
    }
}

// FUNCTION: HP.BIN:0x8005D170
void func_8005D170(int from, int to, int mode)
{
    int results[2];
    int index;
    int offset;
    GsOT **current;
    GsOT **initial;
    RECT *clip;
    int color_offset;

    initial = &D_8009BA6C;
    func_8005E9F0(*initial, D_8009B878, from, to);
    results[0] = func_8005D338(*initial, 0, from, to, mode);
    if (from == to) {
        func_8007FFD4();
    }
    if (to == 3 && *(short *)(D_8009B878->unknown_0000 + 0x96) == 0) {
        D_80099490 = 2;
    }
    VSync(D_80099490);
    index = 0;
    current = &D_8009BA6C;
    offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(*(short *)((unsigned char *)&D_8009A754.vx + offset),
                    *(short *)((unsigned char *)&D_8009A754.vy + offset));
        clip = (RECT *)&D_8009A758 + index;
        GsSetClip(clip);
        if (*(int *)((unsigned char *)results + offset) == -1) {
            color_offset = D_8009A77C * 8;
            GsSortClear((&D_80093770)[color_offset],
                        (&D_80093771)[color_offset],
                        (&D_80093772)[color_offset], D_8009BA6C);
        } else {
            func_8005D74C(*current, index, clip, 0, 0, 0);
        }
        DrawOTag((u_long *)(*current++)->org + 0x7ff);
        offset += 4;
        index++;
    } while (index < 1);
    func_80016748();
    func_80016AEC();
}

// FUNCTION: HP.BIN:0x8005D338
int func_8005D338(GsOT *ot, int index, int from, int to, int mode)
{
    HpCleanupResource *resource;
    short *state;
    unsigned char *view;
    int current;
    int active;
    int different;
    int result;
    int distance;
    int i;
    HpCleanupResource **entry;
    HpCleanupResource *other;

    resource = (&D_8009B878)[index];
    state = *(short **)(resource->unknown_0000 + 0x6d8);
    current = state[0];
    active = *(int *)(resource->unknown_0000 + 0x738);
    different = -(from != to);
    view = resource->unknown_0000 + 0x28;
    func_8005E808(ot, resource);
    if (from == to && from != 3) {
        i = 0;
        if (*(short *)(resource->unknown_0000 + 0x5266) == 0) {
            if (((*(unsigned int *)(resource->unknown_0000 + 0x80) ^
                  *(unsigned int *)(resource->unknown_0000 + 0xd8)) &
                 *(unsigned int *)(resource->unknown_0000 + 0x80) & D_80099454) != 0) {
                if (from == 0 && (unsigned int)(current - 3) >= 2) {
                    i = -(active == 0);
                }
            } else if (from == 5) {
                if (current == 1) i = -1;
            } else if (*(short *)(resource->unknown_0000 + 0x5268) != 0) {
                if (state[2] != current && active == 0) i = -1;
            } else if (active != 0) {
                if (*(int *)(resource->unknown_0000 + 0x73c) == 0) {
                    state[2] = current;
                    if (current == 1) i = -1;
                }
            } else if (*(int *)(resource->unknown_0000 + 0x73c) != 0 && state[2] != current) {
                i = -1;
            }
        } else if (*(short *)(resource->unknown_0000 + 0x5268) == 0) {
            state[2] = current;
            if (current == 1) i = -1;
        }
        if (i == -1 && *(short *)(*(unsigned char **)((unsigned char *)resource + 0x5280) + 0x64) < 0) {
            func_8005FB98(resource);
            current = state[0];
            func_8005FC04(resource, current);
        }
    }
    func_80061080(resource, different);
    func_8005D8B0(ot, state, view + 4, 3, *(int *)(state + 0xd2));
    GsScaleScreen(&D_80099470);
    result = func_8005D80C(*(short *)((unsigned char *)D_8009BABC + 0x14), *(short *)(view + 0x14));
    if (result == -1) {
        distance = 150;
        if (to != 3) distance = -1;
        func_80078778(ot, (void *)(D_8009336C * 4 + 0x1f800000), distance);
    }
    if (D_8009A7B8 != 0) {
        if (current != 3 && current != 5) {
            func_80079450(ot,
                *(int *)(view + 0x5c) - *(int *)(view + 0xb4),
                *(int *)(view + 0x60) - *(int *)(view + 0xb8),
                *(int *)(view + 0x64) - *(int *)(view + 0xbc),
                1, (void *)(D_8009336C * 4 + 0x1f800000), from != to);
        } else {
            func_80079450(ot, 0, 0, 0, 1, (void *)(D_8009336C * 4 + 0x1f800000), 0);
        }
    }
    i = 0;
    entry = &D_8009B878;
    do {
        other = *entry;
        if (*(int *)(other->unknown_0000 + 0xd68) != 0) {
            if (i == index) {
                if (current != 1 || state[4] >= 0 || active != 0 ||
                    *(short *)(resource->unknown_0000 + 0x5266) == 3) {
                    *(int *)(other->unknown_0000 + 0x1a0) = 0;
                    *(int *)(other->unknown_0000 + 0x1a4) = 0;
                    *(int *)(other->unknown_0000 + 0x1a8) = 0;
                } else goto next;
            } else if (mode != 0) {
                *(int *)(other->unknown_0000 + 0x1a0) = *(int *)(other->unknown_0000 + 0x2c) - *(int *)(view + 4);
                *(int *)(other->unknown_0000 + 0x1a4) = *(int *)(other->unknown_0000 + 0x30) - *(int *)(view + 8);
                *(int *)(other->unknown_0000 + 0x1a8) = *(int *)(other->unknown_0000 + 0x34) - *(int *)(view + 12);
            } else goto next;
            func_8005E0CC(ot, other, i);
            *(int *)(other->unknown_0000 + 0x1a0) = 0;
            *(int *)(other->unknown_0000 + 0x1a4) = 0;
            *(int *)(other->unknown_0000 + 0x1a8) = 0;
        }
next:
        i++;
        entry++;
    } while (i < 1);
    func_8005E440(ot, resource);
    return result;
}

// FUNCTION: HP.BIN:0x8005D74C
void func_8005D74C(GsOT *ot, int player, RECT *clip,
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

// FUNCTION: HP.BIN:0x8005D80C
int func_8005D80C(int mode, int player_mode)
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

// FUNCTION: HP.BIN:0x8005D8B0
void func_8005D8B0(GsOT *ot, short *state, void *position, int mode, int data)
{
    int related;
    int index;
    int empty = -1;

    D_8009A768 = 0;
    for (index = 19; index >= 0; index--) {
        ((int *)D_8009A76C)[index] = empty;
    }
    index = 0;
    GsSetLightMatrix(&D_80058E20);
    D_8009A7D0 = -1;
    do {
        related = D_8009B858[(int)data].related[index];
        if (related >= 0) {
            func_8005DA00(ot, state, position, related, -1, 0, 1, 0, 0);
        }
        index++;
    } while (index < 3);
    D_8009A7D0 = (int)data;
    func_8005DA00(ot, state, position, (int)data, -1, 0, D_8009BAC4, mode, 2);
}

// FUNCTION: HP.BIN:0x8005DA00
void func_8005DA00(GsOT *ot, short *state, void *position,
                   int index, int previous, int depth, int limit,
                   int near_depth, int attribute_depth)
{
    BpSceneModelView *entry = (BpSceneModelView *)D_8009B858 + index;
    int visit;
    int shift = 3;
    int found;
    MATRIX matrix;
    VECTOR direction;
    unsigned int secondary_mode;
    int near_object;
    int mode = D_8009BABC[10];
    unsigned int attributes, special_attributes;
    GsDOBJ2 *object;
    u_long *scratch;
    int related;

    for (found = 0; found < D_8009A768; found++) {
        if (D_8009A76C[found] == index) break;
    }

    visit = found == D_8009A768;
    if (visit && depth < limit) {
        entry->objects[0].object->coord2->coord.t[0] -= ((int *)position)[0];
        entry->objects[0].object->coord2->coord.t[1] -= ((int *)position)[1];
        entry->objects[0].object->coord2->coord.t[2] -= ((int *)position)[2];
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
            near_object = func_8005E580(0, &entry->objects[0].object->coord2->coord, &direction);
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = D_8009A768;
            D_8009A768++;
            D_8009A76C[visit] = index;
            if (depth < 2) {
                GsScaleScreen(&D_80099470);
                shift += D_80093368;
            } else {
                GsScaleScreen(&D_80099478);
            }
            GsGetLs(entry->objects[0].object->coord2, &matrix);
            GsSetLsMatrix(&matrix);
            special_attributes = (D_8009BC68 != 0) << 3;
            attributes = special_attributes;
            if (depth <= attribute_depth) {
                if (index == D_8009A7D0) special_attributes |= 0x400;
                else special_attributes |= 0x200;
                attributes |= 0x200;
            }

            near_object = depth < 2;
            secondary_mode = near_object;

            scratch = (u_long *)0x1F800000 + D_8009336C;
            do {
                object = entry->objects[1].object;
            } while (0);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                GsSortObject4(object, ot, shift, scratch);
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_8009336C;
            object = entry->objects[2].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 48;
                switch (near_object) {
                case 1: func_8008AD34(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 48;
            }

            scratch = (u_long *)0x1F800000 + D_8009336C;
            object = entry->objects[3].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (near_object) {
                case 1: func_8008AD34(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_8009336C;
            object = entry->objects[4].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 32;
                switch (near_object) {
                case 1: func_8008AD34(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 32;
            }

            scratch = (u_long *)0x1F800000 + D_8009336C;
            object = entry->objects[5].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (secondary_mode) {
                case 1: func_8008AD34(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_8009336C;
            object = entry->objects[0].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 24;
                switch (near_object) {
                case 1: func_8008AD34(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 24;
            }

            func_8005E308(ot, (void *)shift, mode, index);
        }
        entry->objects[0].object->coord2->coord.t[0] += ((int *)position)[0];
        entry->objects[0].object->coord2->coord.t[1] += ((int *)position)[1];
        entry->objects[0].object->coord2->coord.t[2] += ((int *)position)[2];
    }

    if (depth < limit - 1) {
        for (found = 0; found < 3; found++) {
            related = entry->linked_entries[found];
            if (related != previous && related != -1 && D_8009A768 < 20) {
                if (entry->linked_entries[2] == -1)
                    func_8005DA00(ot, state, position, related, index, depth + 1,
                                  limit, near_depth, attribute_depth);
                else
                    func_8005DA00(ot, state, position, related, index, depth + 1,
                                  limit - 1, near_depth, attribute_depth);
            }
        }
    }
}

// FUNCTION: HP.BIN:0x8005E0CC
void func_8005E0CC(GsOT *ot, HpCleanupResource *resource, int index)
{
    MATRIX local_screen;
    MATRIX local_world;
    MATRIX saved_matrix;
    VECTOR scale;
    VECTOR scale_temp;
    SVECTOR unused_rotation;
    int count;
    GsDOBJ3 *objects;
    int forward;
    int shift;
    int i;
    int offset;
    GsDOBJ3 *object;
    int reverse_index;
    int value;

    count = *(int *)(resource->unknown_0000 + 0x1e8);
    objects = *(GsDOBJ3 **)(resource->unknown_0000 + 0x1e4);
    forward = *(short *)(resource->unknown_0000 + 0xcf8);
    saved_matrix = *(MATRIX *)(resource->unknown_0000 + 0x18c);
    shift = D_80093368 + 3;
    memset((unsigned char *)&scale_temp, 0, sizeof(scale_temp));
    scale_temp.vx = D_80099480[index];
    i = 0;
    scale_temp.vy = D_80099480[index];
    scale_temp.vz = D_80099480[index];
    scale = scale_temp;
    ScaleMatrix((MATRIX *)(resource->unknown_0000 + 0x18c), &scale);
    func_8005E6AC(resource);
    if (count > 0) {
        offset = 0;
        do {
            object = (GsDOBJ3 *)((unsigned char *)objects + offset);
            if (forward == 0) {
                reverse_index = count - 1;
                reverse_index -= i;
                value = reverse_index * 24;
                object = (GsDOBJ3 *)((unsigned char *)objects + value);
            }
            reverse_index = object->id;
            value = -1;
            if (reverse_index != value && object->pmd != 0) {
                object->attribute = 0;
                GsGetLws(object->coord2, &local_world, &local_screen);
                GsSetLsMatrix(&local_screen);
                GsSortObject3(object, ot, shift);
            }
            i++;
            offset += sizeof(GsDOBJ3);
        } while (i < count);
    }
    GsGetLs((GsCOORDINATE2 *)(resource->unknown_0000 + 0x188), &local_screen);
    GsSetLsMatrix(&local_screen);
    ot->org += 4;
    func_8006A9B4(ot, resource, shift);
    ot->org -= 4;
    *(MATRIX *)(resource->unknown_0000 + 0x18c) = saved_matrix;
}

// FUNCTION: HP.BIN:0x8005E308
void func_8005E308(GsOT *ot, void *position, int kind, int value)
{
    int offset = 0;

    do {
        if (kind == *(short *)((char *)D_80091860 + offset) &&
            value == *(short *)((char *)D_80091862 + offset)) {
            switch (kind) {
            case 2:
                D_80058ACC = func_8007EAA0(ot, (short)D_80093994,
                                          D_80058ACC, position);
                break;
            case 7:
                func_800807A4();
                break;
            case 9:
                func_80080890();
                break;
            }
        }
        offset += 4;
    } while (offset < 16);

    if (kind == 9 && ((unsigned int)(value - 142) < 3 ||
                      (unsigned int)(value - 180) < 5)) {
        func_80080950(D_8009BA8C);
    }
}

// FUNCTION: HP.BIN:0x8005E440
void func_8005E440(GsOT *ot, HpCleanupResource *player)
{
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int shift = D_80093368 + 3;
    HpMotion *motion = (HpMotion *)((unsigned char *)player + 0x28);
    int mode = motion->mode;
    int *position = &motion->x;

    switch (D_8009BABC[10]) {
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
    if ((unsigned int)(*(int *)(D_8009BABC + 12) - 1) < 2 && kind >= 0) {
        ot->org += offset;
        func_80080544(ot, kind, (short)flags >> 15, (short)D_80093994,
                      position, shift, (void *)(D_8009336C * 4 + 0x1F800000));
        ot->org -= offset;
    }
}

// FUNCTION: HP.BIN:0x8005E580
int func_8005E580(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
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

// FUNCTION: HP.BIN:0x8005E6AC
void func_8005E6AC(HpCleanupResource *resource)
{
    GsDOBJ3 *object;
    int count;
    int i;
    int unused[2];
    GsCOORDINATE2 *coordinate;

    object = *(GsDOBJ3 **)(resource->unknown_0000 + 0x1e4);
    count = *(int *)(resource->unknown_0000 + 0x1e8);
    i = 0;
    *(int *)(resource->unknown_0000 + 0x188) = 0;
    *(int *)(resource->unknown_0000 + 0xd04) = 0;
    if (count > 0) {
        do {
            coordinate = object->coord2;
            coordinate->flg = 0;
            object++;
            i++;
        } while (i < count);
    }
}

// FUNCTION: HP.BIN:0x8005E6EC
void func_8005E6EC(HpCleanupResource *resource, int index)
{
    int flags;
    int mode;
    int value;
    int direction;
    short angle;

    mode = *(short *)(resource->unknown_0000 + 0x72e);
    value = *(int *)(resource->unknown_0000 + 0x724);
    flags = -(unsigned int)(*(short *)(resource->unknown_0000 + 0x96) == 0);
    direction = ratan2(-*(int *)(resource->unknown_0000 + 0x5248),
                       -*(int *)(resource->unknown_0000 + 0x5250));
    direction -= *(short *)(resource->unknown_0000 + 0x1da);
    direction = direction << 20 >> 20;
    switch (D_8009BABC[10]) {
    case 3:
    case 5:
    case 9:
        if (*(int *)(resource->unknown_0000 + 0x148) == -1 && flags == -1) {
            mode = 4;
        }
        break;
    }
    if ((unsigned int)(**(unsigned short **)(resource->unknown_0000 + 0x6d8) - 3) < 2) {
        flags = 0;
    }
    angle = direction;
    func_8007D964(index, angle, flags, mode, value);
}

// FUNCTION: HP.BIN:0x8005E9F0
void func_8005E9F0(GsOT *ot, HpCleanupResource *resource, int from, int to)
{
    int different = -(from != to);

    func_8006B950(ot, resource->unknown_0000 + 0x7c8, different);
    func_8006B9E4(ot, 1, resource->unknown_0000 + 0x7e0, different, 0);
    func_8006BA34(ot, resource->unknown_0000 + 0x7ec, different);
    if (to != 3) {
        if (*(int *)(resource->unknown_0000 + 0x800) >= 0) {
            func_8006A874(ot, *(int *)(resource->unknown_0000 + 0x800), 0, 0);
        }
    } else if (D_80099484 < 8) {
        if (D_80099484 >= 6) {
            func_8006A8CC(ot, different);
        }
    }
}

// FUNCTION: HP.BIN:0x8005EACC
void func_8005EACC(void)
{
    int order[3][1];
    int i, j, k;
    int mode;
    HpOrderScratch scratch;
    int node;
    int direction;
    HpRenderEntry *start;

    mode = D_8009BABC[10];
    for (i = 0; i < 1; i++) {
        order[0][i] = *(short *)((&D_8009B878)[i]->unknown_0000 + 0x94);
        order[1][i] = i + 1;
        order[2][i] = func_8007D384(mode, *(short *)((&D_8009B878)[i]->unknown_0000 + 0x94));
    }

    for (i = 0; i < 1; i++) {
        for (j = 0; j < 1; j++) {
            if (i != j) {
                if (order[2][i] < order[2][j]) {
                    int temporary = order[1][i];
                    if (temporary < order[1][j]) {
                        order[1][i] = order[1][j];
                        order[1][j] = temporary;
                    }
                } else {
                    node = order[0][i];
                    if (node == order[0][j]) {
                        start = D_8009B858 + node;
                        for (k = 0; k < 3; k++) {
                            if (node < start->related[k]) {
                                node = start->related[k];
                            }
                        }
                        scratch.entry = D_8009B858 + node;
                        direction = ratan2(*(int *)(((&D_8009B878)[j])->unknown_0000 + 0x84) -
                                      *(int *)(((&D_8009B878)[i])->unknown_0000 + 0x84),
                                      *(int *)(((&D_8009B878)[j])->unknown_0000 + 0x8c) -
                                      *(int *)(((&D_8009B878)[i])->unknown_0000 + 0x8c));
                        {
                            int y = *(int *)(scratch.entry->unknown_00) - *(int *)(start->unknown_00);
                            int z = *(int *)(scratch.entry->unknown_00 + 8) - *(int *)(start->unknown_00 + 8);
                            scratch.value = direction;
                            node = scratch.value - ratan2(y, z);
                        }
                        node <<= 20;
                        node >>= 20;
                        if ((unsigned int)(node + 0x400) >= 0x801) {
                            if (order[1][i] > order[1][j]) {
                                int temp = order[1][i];
                                order[1][i] = order[1][j];
                                order[1][j] = temp;
                            }
                        } else {
                            if (order[1][i] < order[1][j]) {
                                int temp = order[1][i];
                                order[1][i] = order[1][j];
                                order[1][j] = temp;
                            }
                        }
                    }
                }
            }
        }
    }
    for (i = 0; i < 1; i++) {
        *(short *)((unsigned char *)(&D_8009B878)[i] + 0x527c) = order[1][i];
    }
}

// FUNCTION: HP.BIN:0x8005F0CC
void func_8005F0CC(int mode, unsigned int flags)
{
    HpCleanupResource *resource;
    HpCleanupResource **current;
    int index;
    int zero;
    int result;
    unsigned int selected;
    GsOT **ot;

    index = 0;
    zero = 0;
    ot = &D_8009BA6C;
    current = &D_8009B878;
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
        result = func_8006A720(*ot, resource, selected, zero, zero);
        *(int *)(resource->unknown_0000 + 0x1e0) = result;
    } while (index < 1);
}

// FUNCTION: HP.BIN:0x8005F198
int func_8005F198(int index, int value, int distance, int penalty)
{
    int result;

    value += 2500;
    value += (D_80093834[index] - distance) / 20;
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

// FUNCTION: HP.BIN:0x8005F200
void func_8005F200(HpRideResource *data, HpStartRecord *record, int keep_pose, int keep_motion)
{
    VECTOR position;
    VECTOR velocity;
    unsigned char *state;
    int speed;
    int initial_motion;
    int index;
    HpRenderEntry *entry;
    HpRenderEntry *entries;
    int angle;
    HpRuntimeMotion *motion;
    int i;
    register int j;
    int related;
    int next;
    HpRenderEntry *cursor;
    unsigned char *pose;

    index = record->index;
    data->record = record;
    entries = D_8009B858;
    state = data->state;
    motion = &data->motion;
    data->value_0cdc = record->value_54;
    data->order = record->order;
    data->value_527e = record->value_5a;
    angle = (unsigned short)(data->reverse != 0) << 11;
    data->value_527f = record->value_5b;
    initial_motion = record->motion;
    entry = entries + index;
    data->motion.value_44 = 0;
    data->motion.value_48 = 0;
    data->motion.value_50 = 0;
    data->motion.value = initial_motion;
    data->motion.angle = func_80064D50(motion, 0);
    func_80063218(data);
    func_8005FA78(state, 0, 0, 0, 0, 0);
    *(short *)(state + 6) = 0;
    *(short *)(state + 8) = -1;
    *(short *)(state + 2) = 0;
    *(short *)(state + 4) = 0;
    *(int *)(state + 0x1a4) = index;
    *(int *)(state + 0x1a8) = 0;
    *(int *)(state + 0x1ac) = 0;
    *(int *)(state + 0x1b0) = 0;
    func_8005F618((unsigned char *)data + 0x1e4, record, (unsigned char *)data + 0xd04);
    data->active = 1;
    if (keep_motion == -1) {
        speed = 0;
        related = -1;
        j = 0;
        do {
            cursor = (HpRenderEntry *)((unsigned char *)entry + j * 2);
            next = cursor->related[0];
            if (next < related) {
                next = related;
            }
            related = next;
            j++;
        } while (j < 3);
        j = record->kind;
        angle = (short)func_8007E900(j, index, (short)related,
                             &position, (short)D_80093994);
        position.vx -= *(int *)entry->unknown_00;
        position.vy = 0;
        position.vz -= *(int *)(entry->unknown_00 + 8);
        speed = motion->speed;
        velocity.vx = -(speed >> 6) * (rsin(angle) >> 6);
        velocity.vy = 0;
        velocity.vz = -(speed >> 6) * (rcos(angle) >> 6);
        if (*(short *)((unsigned char *)data + 0x3e) == 0) {
            velocity.vy = *(int *)((unsigned char *)data + 0x524c);
        }
        if (data->reverse != 0) {
            angle = ((angle + 0x800) << 20) >> 20;
        }
    } else {
        speed = 0;
        position.vx = 0;
        position.vy = 0;
        position.vz = 0;
        velocity = position;
    }
    if (keep_pose == -1) {
        func_8007A394(data->allocation);
        i = 0;
        *(int *)((unsigned char *)data + 0x138) = 0x800;
        *(short *)((unsigned char *)data + 0x144) = -1;
        *(int *)((unsigned char *)data + 0x130) = 0;
        *(int *)((unsigned char *)data + 0x134) = 0;
        *(int *)((unsigned char *)data + 0x13c) = 0;
        *(short *)((unsigned char *)data + 0x146) = 2;
        *(int *)((unsigned char *)data + 0x17c) = 0;
        *(int *)((unsigned char *)data + 0x148) = 0;
        *(int *)((unsigned char *)data + 0x184) = 0;
        *(int *)((unsigned char *)data + 0x180) = 0;
        do {
            pose = (unsigned char *)data + i * 0x58;
            *(int *)(pose + 0x28) = 0;
            *(int *)(pose + 0x2c) = 0;
            *(int *)(pose + 0x30) = 0x800;
            *(int *)(pose + 0x34) = 0;
            *(short *)(pose + 0x3c) = -1;
            *(short *)(pose + 0x3e) = 2;
            *(int *)(pose + 0x74) = 0;
            *(int *)(pose + 0x40) = 0;
            *(int *)(pose + 0x7c) = 0;
            *(int *)(pose + 0x78) = 0;
            i++;
        } while (i < 3);
        if (record->pose < 0) {
            func_80068BEC(data, record->index, (short)position.vx, (short)position.vy, (short)position.vz);
            *(HpPoseState *)((unsigned char *)data + 0x80) = *(HpPoseState *)((unsigned char *)data + 0x28);
        } else {
            int direction = 1;
            short parity;
            parity = (*(unsigned short **)((unsigned char *)data + 0x5280))[0x2c];
            parity = (short)parity % 2;
            if (parity != 0) {
                direction = -1;
            }
            func_8006359C(data, D_8009BABC[10], direction);
        }
    }
    func_80063B0C(data, data->reverse);
    data->angle = angle;
    data->speed = speed;
    data->velocity = velocity;
}

// FUNCTION: HP.BIN:0x8005F618
void func_8005F618(void *destination, void *record, void *extra)
{
    HpSetupState *state = destination;
    HpRider *source = record;
    int *progress = extra;

    state->values = source->values;
    state->word_0c = source->word_7c;
    state->value = source->value;
    state->link = source->link;
    state->link->value = state->value;
    state->link->progress = progress;
}

// FUNCTION: HP.BIN:0x8005F960
int func_8005F960(HpRideResource *data)
{
    int result;

    *(short *)((unsigned char *)data + 0xd76) =
        *(int *)((unsigned char *)data + 0xd60);
    result = func_800876F0();
    switch (result) {
    case 0:
        result = 2;
        break;
    case 1:
        result = 1;
        break;
    case 2:
        result = 0;
        break;
    default:
        result = 0;
        break;
    }
    return result;
}

// FUNCTION: HP.BIN:0x8005F9B4
void func_8005F9B4(void)
{
    func_80015F68();
    func_800172B8();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: HP.BIN:0x8005F9EC
void func_8005F9EC(void)
{
    int selected;

    func_80015F98();
    selected = D_8009BABC[11];
    if (selected >= 0) {
        func_800173C0(selected, 2);
    }
}

// FUNCTION: HP.BIN:0x8005FA78
void func_8005FA78(void *data, short mode, int value, int x, int y, int z)
{
    int i;

    for (i = 0; i < 16; i++) {
        HP_MOTION(data)->history_a[i] = 0;
        HP_MOTION(data)->history_b[i] = 0;
    }
    HP_MOTION(data)->angle_buffer = HP_MOTION(data)->angles;
    for (i = 3; i >= 0; i--) {
        HP_MOTION(data)->angles[i] = 0;
    }
    HP_MOTION(data)->mode = mode;
    HP_MOTION(data)->value = value;
    HP_MOTION(data)->samples[0].x = x;
    HP_MOTION(data)->samples[0].y = y;
    HP_MOTION(data)->samples[0].z = z;
    HP_MOTION(data)->samples[0].rotation.vx = 0;
    HP_MOTION(data)->samples[0].rotation.vy = 0;
    HP_MOTION(data)->samples[0].rotation.vz = 0;
    HP_MOTION(data)->samples[0].active = 1;
    HP_MOTION(data)->negative_height = -HP_MOTION(data)->height;
    for (i = 1; i < 4; i++) {
        HP_MOTION(data)->samples[i] = HP_MOTION(data)->samples[0];
    }
    HP_MOTION(data)->selected = -1;
    HP_MOTION(data)->timer = -10;
    HP_MOTION(data)->word_124 = 0;
    HP_MOTION(data)->word_128 = 0;
    HP_MOTION(data)->word_190 = 0;
    HP_MOTION(data)->word_194 = 0;
    HP_MOTION(data)->word_198 = 0;
    HP_MOTION(data)->word_19c = 0;
    HP_MOTION(data)->word_1a0 = 0;
    ReadGeomOffset(&D_8009BAC0, &D_8009BAC8);
}

// FUNCTION: HP.BIN:0x8005FB98
void func_8005FB98(HpCleanupResource *resource)
{
    HpRideResource *data = (HpRideResource *)resource;
    HpTransitionState *state = (HpTransitionState *)data->state;
    int mode = state->mode;
    int angle;

    switch (mode) {
    case 0:
        mode = 1;
        break;
    case 2:
        mode = 6;
        break;
    case 1:
    case 5:
    case 6:
        mode = 0;
        break;
    }
    state->mode = mode;
    angle = data->angle;
    if (data->reverse != 0) {
        angle += 0x800;
    }
    state->angle = angle;
    state->timer = 0;
}

// FUNCTION: HP.BIN:0x8005FC04
void func_8005FC04(HpCleanupResource *resource, int mode)
{
    HpCameraOwner *owner = (HpCameraOwner *)resource;
    HpCameraState *camera = owner->camera;
    int update_projection = -(owner->view < 1);

    switch (mode) {
    case 5:
        camera = owner->camera;
        camera->mode = 5;
        camera->projection = 600;
        camera->width = 350;
        camera->height = 200;
        camera->x = owner->x;
        camera->y = (owner->y + owner->value_30) >> 1;
        camera->z = owner->z;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->rotation_z = 0;
        camera->value_24 = 0;
        camera->target = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        camera->rotation.vx = 0;
        camera->rotation.vy = 0;
        camera->rotation.vz = 0;
        break;
    case 2:
        camera->mode = 2;
        camera->projection = 150;
        camera->width = 350;
        camera->height = 200;
        camera->z = 512;
        camera->target = camera->unknown_34;
        camera->x = 0;
        camera->y = 0;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->rotation_z = 0;
        camera->value_24 = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        camera->rotation.vx = 0;
        camera->rotation.vy = 0;
        camera->rotation.vz = 0;
        break;
    case 1:
        camera->mode = 1;
        camera->projection = 150;
        camera->width = 250;
        camera->height = 250;
        camera->rotation_z = -512;
        camera->target = camera->unknown_34;
        camera->x = 0;
        camera->y = 0;
        camera->z = 0;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->value_24 = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        break;
    case 0:
        camera->projection = 150;
        camera->width = 350;
        camera->height = 200;
        camera->z = 512;
        camera->target = camera->unknown_34;
        camera->mode = 0;
        camera->x = 0;
        camera->y = 0;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->rotation_z = 0;
        camera->value_24 = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        break;
    case 6:
        camera->mode = 6;
        camera->projection = 250;
        camera->width = 350;
        camera->height = 200;
        camera->z = 1024;
        camera->target = camera->unknown_34;
        camera->x = 0;
        camera->y = 0;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->rotation_z = 0;
        camera->value_24 = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        break;
    case 3:
        camera->mode = 3;
        camera->projection = 150;
        camera->width = 350;
        camera->height = 200;
        camera->z = 512;
        camera->target = camera->unknown_34;
        camera->x = 0;
        camera->y = 0;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->rotation_z = 0;
        camera->value_24 = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        break;
    case 4:
        camera->projection = 150;
        camera->width = 350;
        camera->height = 200;
        camera->z = 512;
        camera->target = camera->unknown_34;
        camera->mode = 0;
        camera->x = 0;
        camera->y = 0;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->rotation_z = 0;
        camera->value_24 = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        camera->mode = 4;
        break;
    }
}

// FUNCTION: HP.BIN:0x8005FE9C
void func_8005FE9C(HpMotionState *state, int *position)
{
    unsigned int selected;

    selected = state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    state->selected = selected;
    state->samples[selected].x = position[0];
    state->samples[selected].y = position[1];
    state->samples[selected].z = position[2];
}

// FUNCTION: HP.BIN:0x8005FEE8
int func_8005FEE8(HpMotionState *state, int sample, int target)
{
    short *angles = state->angles;
    int i;
    int j;
    int difference;
    int distance;
    int adjusted;

    difference = angles[0] - target;
    for (i = 1; i < 4; i++) {
        if (angles[i] != target) {
            j = angles[i] - target;
            if (difference == 0) {
                difference = j;
            } else if (difference * j < 0) {
                difference = 0;
                break;
            }
        }
    }
    if (difference != 0) {
        if (i != 4) {
            for (j = 3; j >= 0; j--) angles[j] = target;
        } else if (difference > 0) {
            for (i = 0; i < 4; i++) {
                if (sample < angles[i]) {
                    for (j = i; j < 4; j++) angles[j] = sample;
                    break;
                }
            }
        } else {
            for (i = 0; i < 4; i++) {
                if (angles[i] < sample) {
                    for (j = i; j < 4; j++) angles[j] = sample;
                    break;
                }
            }
        }
    }
    difference = sample;
    j = angles[0];
    for (i = 0; i < 3; i++) angles[i] = angles[i + 1];
    angles[i] = difference;
    difference = j;
    distance = target - difference;
    if (difference >= target) {
        distance = difference - target;
        if (distance > 5) {
            difference = distance;
            difference /= 32;
            adjusted = target + 5;
            target = adjusted + difference;
        } else target = difference;
    } else {
        if (distance > 5) {
            difference = distance;
            difference /= 16;
            adjusted = target - 5;
            target = adjusted - difference;
        } else target = difference;
    }
    return target;
}

// FUNCTION: HP.BIN:0x800600D8
int func_800600D8(HpSlopeOwner *player, int active, int frozen)
{
    HpSlopeState *state = &player->state->state;
    unsigned int pitch = (unsigned short)state->motion.mode;
    int heading = state->motion.value;
    short *history = state->motion.angle_buffer;
    int position[3];
    int i, j, sample, next_direction;
    int *point;

    int selected, denominator, decay;
    HpPitchWork angle;
    MATRIX *matrix;

    if (frozen == 0) {
        selected = state->motion.selected + 1;
        point = &state->motion.samples[0].x;
        if (selected < 4) {
            point += selected * 6;
        }
        position[0] = player->x - point[0];
        position[1] = player->y - point[1];
        position[2] = player->z - point[2];
        func_8008FA24(position, position);
        denominator = func_8008ECB4((short)position[0], (short)position[2]);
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
        if (state->motion.word_1a0 != 0 && active != 0 && state->motion.word_19c <= 8) {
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
            if (state->motion.word_1a0 == -2) {
                state->motion.word_1a0 = 0;
            }
            if (angle.value - (short)pitch > i) {
                pitch += j;
            } else {
                pitch = angle.value;
            }
        } else {
            if (state->motion.word_1a0 == -1) {
                state->motion.word_1a0 = -2;
            }
            if ((short)pitch - angle.value > i) {
                pitch -= j;
            } else {
                pitch = angle.value;
            }
        }
        if (active > 0) {
            if (state->motion.word_194 == 0) {
                state->motion.word_198 = 100;
                state->motion.word_19c = 10;
                state->motion.word_1a0 = -1;
                state->motion.word_194 = ~state->motion.word_194;
            } else if (state->motion.word_19c != 0) {
                state->motion.word_19c--;
            } else {
                decay = state->motion.word_198;
                if (decay > 10) {
                    decay = 10;
                }
                state->motion.word_198 -= decay;
            }
            if ((unsigned int)(state->motion.word_19c - 7) < 2) {
                pitch += 60;
            }
            if (state->motion.word_19c == 0) {
                active--;
            }
        } else {
            active = 0;
            state->motion.word_194 = 0;
            state->motion.word_198 = 0;
            state->motion.word_19c = 0;
            state->motion.word_1a0 = 0;
        }
        if ((short)pitch > 800) {
            pitch = 800;
        }
        if ((short)pitch < -800) {
            pitch = -800;
        }
        if (player->reverse == 0) {
            angle.value = player->angle;
            i = angle.value - heading;
        } else {
            angle.value = player->angle - 2048;
            i = angle.value - heading;
        }
        i = (i << 20) >> 20;
        if ((player->moving != 0 && player->airborne != 0) ||
            (unsigned int)(i + 169) < 339) {
            heading = angle.value;
        } else if (i > 0) {
            heading += 170;
        } else {
            heading -= 170;
        }
        heading = (heading << 20) >> 20;
    }
    state->transform.matrix = D_80058E20;
    sample = ((short)pitch << 12) / 3600;
    if (player->reverse == 0) {
        i = player->pitch;
    } else {
        i = -player->pitch;
    }
    matrix = &state->transform.matrix;
    state->transform.rotation.vx = sample + i;
    state->transform.rotation.vy = 0;
    state->transform.rotation.vz = 0;
    RotMatrixX(sample, matrix);
    RotMatrixY(heading - player->yaw, matrix);
    RotMatrixX(player->pitch, matrix);
    RotMatrixY(player->yaw, matrix);
    state->transform.value_7c = 0;
    state->transform.value_34 = 0;
    state->motion.mode = pitch;
    state->motion.value = heading;
    state->transform.matrix.t[1] = -state->motion.height - state->transform.height_offset;
    ((HpSlopeExtended *)state)->saved_height = player->pose;
    return active;
}

// FUNCTION: HP.BIN:0x80060C9C
void func_80060C9C(HpMotionPlayer *player, int *position)
{
    HpMotionTransform *transform = (HpMotionTransform *)player->motion;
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

// FUNCTION: HP.BIN:0x80060CE8
void func_80060CE8(HpMotionPlayer *player, int *position)
{
    HpMotionTransform *transform = (HpMotionTransform *)player->motion;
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

// FUNCTION: HP.BIN:0x80060D34
void func_80060D34(HpMotionPlayer *player, int *position)
{
    HpMotionCamera *camera = (HpMotionCamera *)player->motion;

    camera->view.vpx = camera->position[0] - player->position[0];
    camera->view.vpy = camera->position[1] - player->position[1];
    camera->view.vpz = camera->position[2] - player->position[2];
    camera->view.vrx = position[0] - player->position[0];
    camera->view.vry = position[1] - player->position[1] - 150;
    camera->view.vrz = position[2] - player->position[2];
}

// FUNCTION: HP.BIN:0x80060DB8
void func_80060DB8(HpRampOwner *player)
{
    HpRampState *state = player->state;
    GsCOORDINATE2 *coordinate = &state->coordinate;

    coordinate->coord = D_80058E20;
    RotMatrixX(0x400, &coordinate->coord);
    coordinate->coord.t[1] = -1000;
    coordinate->super = 0;
    coordinate->flg = 0;
    state->saved_height = player->pose;
}

// FUNCTION: HP.BIN:0x80060E58
void func_80060E58(HpRampOwner *player)
{
    VECTOR translation;
    VECTOR rotation;
    int pitch = player->record->pose;
    HpRampState *state = player->state;
    short *pose = &player->pose;
    HpPitchWork limit;
    HpPitchWork factor;
    HpPitchWork amount;
    int capped;
    long z;
    GsCOORDINATE2 *coordinate;

    limit.value = 70;
    memset((unsigned char *)&rotation, 0, sizeof(rotation));
    rotation.vx = 0;
    rotation.vy = -state->height;
    rotation.vz = 0;
    translation = rotation;
    rotation = D_8009195C;
    state->coordinate.coord = D_80058E20;
    coordinate = &state->coordinate;
    if (pitch > limit.value) {
        factor.value = 100;
        amount.value = pitch - 70;
        factor.value = amount.value * factor.value;
        translation.vy -= factor.value;
        factor.value = 17;
        rotation.vz = amount.value * factor.value;
    } else {
        factor.value = 3072;
        factor.value = ((limit.value - pitch) * factor.value) / limit.value;
        capped = 1024;
        if (factor.value < 1025)
            capped = factor.value;
        rotation.vx -= capped;
    }
    factor.value = rotation.vz;
    RotMatrixZ(factor.value, &coordinate->coord);
    factor.value = rotation.vx;
    RotMatrixX(factor.value, &coordinate->coord);
    coordinate->coord.t[0] = translation.vx;
    coordinate->coord.t[1] = translation.vy;
    z = translation.vz;
    coordinate->super = 0;
    coordinate->flg = 0;
    coordinate->coord.t[2] = z;
    state->rotation.vx = rotation.vx;
    state->rotation.vy = rotation.vy;
    z = rotation.vz;
    state->value_24 = 0;
    state->rotation.vz = z;
    state->saved_height = *pose;
}

// FUNCTION: HP.BIN:0x80061504
void func_80061504(HpForceOwner *owner)
{
    VECTOR position;
    HpPoseState original;
    HpPoseState projected;
    VECTOR force;
    int damping = owner->damping;
    int mode = owner->pose.mode;
    int alternate = owner->alternate_pose.unknown_18;

    switch (mode) {
    case 1:
    case 2:
        force.vx = 0;
        force.vy = D_80091994;
        force.vz = 0;
        break;
    case 0:
    default:
        force.vx = 0;
        if (owner->vertical_speed > 0xa000) {
            force.vy = D_8009198C;
        } else {
            force.vy = D_80091990;
        }
        force.vz = 0;
        break;
    }
    force.vx = ((force.vx << 4) >> 4) / 900;
    force.vy = ((force.vy << 4) >> 4) / 900;
    force.vz = ((force.vz << 4) >> 4) / 900;
    if (mode == 0) {
        original.position.vx = 0;
        original.position.vy = 0;
        original.position.vz = 0x800;
        original.position.pad = 0;
        original.index = -1;
        original.mode = 2;
        original.unknown_4c = 0;
        original.unknown_18 = 0;
        original.unknown_54 = 0;
        original.unknown_50 = 0;
        projected.position.vx = 0;
        projected.position.vy = 0;
        projected.position.vz = 0x800;
        projected.position.pad = 0;
        projected.index = -1;
        projected.mode = 2;
        projected.unknown_4c = 0;
        projected.unknown_18 = 0;
        projected.unknown_54 = 0;
        projected.unknown_50 = 0;
        if (alternate == 0) {
            original = owner->pose;
        } else {
            original = owner->alternate_pose;
        }
        projected = original;
        projected.position.vy += force.vx;
        projected.position.vz += force.vy;
        projected.position.pad += force.vz;
        if (original.unknown_4c - projected.position.vz < 0) {
            func_8006F538(&projected, &position);
            force.vx = position.vx - original.position.vy;
            force.vy = position.vy - original.position.vz;
            force.vz = position.vz - original.position.pad;
        }
    }
    force.vx = (force.vx * 0x3840) >> 4;
    force.vy = (force.vy * 0x3840) >> 4;
    force.vz = (force.vz * 0x3840) >> 4;
    if (damping > 0) {
        force.vx = (force.vx * 3) / 10;
        force.vz = (force.vz * 3) / 10;
    }
    owner->velocity.vx += force.vx;
    owner->velocity.vy += force.vy;
    owner->velocity.vz += force.vz;
}

// FUNCTION: HP.BIN:0x800618C0
void func_800618C0(HpSpeedOwner *owner, int adjust, int half_limit, int strong_brake)
{
    int limit = owner->speed_limit;
    HpSpeedTuning *tuning = owner->tuning;
    int percent = tuning->limit_percent;
    int damping = owner->damping;
    int braking = owner->braking;
    int mode = owner->braking_mode;
    int deceleration = 98;
    int speed;
    int new_x, new_z;
    int multiplier;

    if (half_limit != 0) {
        limit >>= 1;
    } else if (damping < 0 && adjust == 0) {
        limit = (limit * percent) / 100;
    }
    damping = owner->velocity.vx >> 6;
    speed = damping * damping;
    damping = owner->velocity.vz >> 6;
    speed = SquareRoot12(speed + damping * damping);
    if (braking != 0) {
        do {
            switch (mode) {
            case 3:
            case 4:
                limit = 0;
                multiplier = 1;
                if (strong_brake != 0) {
                    multiplier = 4;
                }
                deceleration = (owner->deceleration * multiplier) / 100;
                break;
            case 0:
            default:
                if (speed < 0x3983) {
                    break;
                }
            case 1:
            case 2:
                deceleration = owner->deceleration / 100;
                limit = 0;
                break;
            }
        } while (0);
    }
    if (speed >= limit || adjust != 0) {
        if (speed - limit >= 0x5c1) {
            owner->force.vx = 0;
            owner->force.vz = 0;
            if (half_limit != 0) {
                do {
                    limit = speed - (deceleration << 3);
                } while (0);
            } else {
                do {
                    limit = speed - deceleration;
                } while (0);
            }
        } else if (adjust != 0) {
            limit = speed - 0x170;
        }
        speed >>= 6;
        limit >>= 6;
        if (speed > 0 && limit > 0) {
            new_x = (owner->velocity.vx * limit) / speed;
            new_z = (owner->velocity.vz * limit) / speed;
            owner->velocity.vx = new_x;
            owner->velocity.vz = new_z;
        }
    }
}

// FUNCTION: HP.BIN:0x80061CE4
unsigned int func_80061CE4(HpSlopeHistoryOwner *owner)
{
    int angle;
    int along;
    HpPoseState *pose;
    int index;
    int *history_b;
    int *history_a;
    int across;
    int i;
    int sample_b;
    int sample_a;
    int adjusted;
    int *cursor_b;
    int *cursor_a;

    index = owner->sample_index % 16;
    if (owner->alternate_pose.unknown_18 == 0) {
        pose = &owner->pose;
    } else {
        pose = &owner->alternate_pose;
    }
    angle = (owner->angle << 20) >> 20;
    history_a = owner->motion->history_a;
    history_b = owner->motion->history_b;
    along = (short)func_8006FBA0(pose, angle);
    across = (short)func_8006FBA0(pose, ((angle - 0x400) << 20) >> 20);
    if (pose->mode == 0) {
        history_a[index] = along;
        history_b[index] = across;
    } else {
        history_b[index] = 0;
    }
    along = 0;
    across = 0;
    i = 0;
    cursor_b = history_b;
    cursor_a = history_a;
    do {
        sample_b = *cursor_b++;
        sample_a = *cursor_a++;
        i++;
        along += sample_a;
        do {
            across += sample_b;
        } while (0);
    } while (i < 16);
    along /= 16;
    adjusted = across;
    if (across < 0) {
        adjusted = across + 15;
    }
    across = (adjusted << 16) >> 20;
    return ((along << 20) >> 4) | (across & 0xffffU);
}

// FUNCTION: HP.BIN:0x80061E4C
void func_80061E4C(HpVerticalForceOwner *owner, int alternate)
{
    int force;

    if (alternate != 0) {
        force = -D_8009199C;
    } else {
        force = -D_80091998;
    }
    force *= *owner->tuning >> 6;
    owner->force.vy += force / 64;
}

// FUNCTION: HP.BIN:0x80061EB0
void func_80061EB0(HpDirectionalForceOwner *owner, int direction)
{
    int magnitude = 0x64000;
    int x;
    int z;
    SVECTOR force;

    if (owner->reverse == 0) {
        magnitude = -0x64000;
    }
    x = 0;
    z = 0;
    switch (direction) {
    case 0:
        z = (magnitude >> 4) / 900;
        break;
    case 1:
        z = (-magnitude >> 4) / 900;
        break;
    case 2:
        x = (-magnitude >> 4) / 900;
        break;
    case 3:
        x = (magnitude >> 4) / 900;
        break;
    }
    force.vx = x;
    force.vy = 0;
    force.vz = z;
    func_8008FD04(&force, &force);
    owner->force.vx += force.vx * 0x3840;
    owner->force.vy += force.vy * 0x3840;
    owner->force.vz += force.vz * 0x3840;
}

// FUNCTION: HP.BIN:0x80062044
void func_80062044(HpDirectionalForceOwner *owner, int direction)
{
    int magnitude = 0x64000;
    int x;
    int z;
    SVECTOR force;

    if (owner->reverse == 0) {
        magnitude = -0x64000;
    }
    x = 0;
    z = 0;
    switch (direction) {
    case 0:
        z = (magnitude >> 4) / 900;
        break;
    case 1:
        z = (-magnitude >> 4) / 900;
        break;
    case 2:
        x = (-magnitude >> 4) / 900;
        break;
    case 3:
        x = (magnitude >> 4) / 900;
        break;
    }
    force.vx = x;
    force.vy = 0;
    force.vz = z;
    func_8008FD04(&force, &force);
    owner->force.vx += force.vx * 0x3840;
    owner->force.vy += force.vy * 0x3840;
    owner->force.vz += force.vz * 0x3840;
}

// FUNCTION: HP.BIN:0x800625FC
void func_800625FC(short *settings, int kind, int mode, int fourth)
{
    HpCleanupResource **base;
    HpCleanupResource **resource;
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
        flag = -(D_8009BAB0[0] != 0);
    } else {
        flag = -1;
    }
    second_flag = -(D_8009BAB0[1] != 0);
    func_80062F60(course);
    func_80062FA8(course);
    func_800907F8(D_8009BA38, D_8009BA38 + 4, D_8009BA38 + 8);
    switch (kind) {
    case 2: case 3: case 4: case 5: case 7: case 8: case 9:
        base = &D_8009B878;
        index = 0;
        initial = 'U';
        resource = base;
        for (; index < 1; index++, resource++) {
            if (index == 0) {
                func_80074748(*base, settings, 0);
                (*base)->unknown_0000[0xd68] = initial;
                (*base)->unknown_0000[0xd69] = 'S';
                (*base)->unknown_0000[0xd6a] = 'E';
                (*base)->unknown_0000[0xd6b] = 'R';
            } else {
                func_80074748((*resource), settings + 5, 0);
                (*resource)->unknown_0000[0xd68] = 'C';
                (*resource)->unknown_0000[0xd69] = 'P';
                (*resource)->unknown_0000[0xd6a] = initial;
                (*resource)->unknown_0000[0xd6b] = ' ';
            }
        }
        break;
    case 6:
        extra = 0;
        break;
    }
    func_80070570();
    func_8005AF44(course, enabled, flag, fourth, extra);
    func_80064D00(mode);
    func_8006A5DC(second_flag);
    func_80073BC4();
    func_800746A0(course);
    func_80075340();
    *(short *)&D_8009B87C = 0;
    func_80080104(0);
    if (course < 5) {
      if (course > 2 && D_8009A860 != 0) {
        func_8008027C(D_8009A860, course, (short)D_80093928, (short)D_80093994);
        D_80093928 = 1;
    }
    }
    func_8007F284((short)D_80093994);
    if (mode != 0) {
        index = 1;
        if (D_80093994 == -1) {
            index = -1;
        }
    } else {
        index = 0;
    }
    func_80080A3C(index);
    func_800166A4();
    func_80016804();
}

// FUNCTION: HP.BIN:0x80062EB0
int func_80062EB0(void)
{
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = D_8009A7E4->object_count;
    coordinate_count = D_8009A7E8->coordinate_count;
    D_8009B874 = func_8001F1A0(object_count * sizeof(GsDOBJ2));
    if (D_8009B874 == 0)
        return 0;
    D_8009BA78 = func_8001F1A0(coordinate_count * sizeof(GsCOORDINATE2));
    return -(D_8009BA78 != 0);
}

// FUNCTION: HP.BIN:0x80062F28
void func_80062F28(void)
{
    func_8001F378(D_8009B874);
    func_8001F378(D_8009BA78);
}

// FUNCTION: HP.BIN:0x80062F60
void func_80062F60(int mode)
{
    char *record_path = D_80091A10;

    D_8009B854 = 0;
    D_8009BAA0 = 0;
    D_8009BAA8 = 0;
    D_8009BB00 = 0;
    D_8009BA98 = 0;
    D_8009BA9C = 0;
    D_8009BA7C = record_path;
}

// FUNCTION: HP.BIN:0x80062FA8
void func_80062FA8(int course)
{
    GsFOGPARAM fog;
    HpLightingTable table;
    HpLightColor *colors;
    int offset;

    table = D_80091A30;

    ((GsF_LIGHT *)D_8009BA38)[0].vx = 0;
    ((GsF_LIGHT *)D_8009BA38)[0].vy = 1;
    ((GsF_LIGHT *)D_8009BA38)[0].vz = -1;
    offset = course * sizeof(table.colors[0]);
    colors = (HpLightColor *)((unsigned char *)&table + offset);
    ((GsF_LIGHT *)D_8009BA38)[0].r = colors[0].r;
    ((GsF_LIGHT *)D_8009BA38)[0].g = colors[0].g;
    ((GsF_LIGHT *)D_8009BA38)[0].b = colors[0].b;
    GsSetFlatLight(0, &((GsF_LIGHT *)D_8009BA38)[0]);

    ((GsF_LIGHT *)D_8009BA38)[1].vx = -2;
    ((GsF_LIGHT *)D_8009BA38)[1].vy = 1;
    ((GsF_LIGHT *)D_8009BA38)[1].vz = 1;
    ((GsF_LIGHT *)D_8009BA38)[1].r = colors[1].r;
    ((GsF_LIGHT *)D_8009BA38)[1].g = colors[1].g;
    ((GsF_LIGHT *)D_8009BA38)[1].b = colors[1].b;
    GsSetFlatLight(1, &((GsF_LIGHT *)D_8009BA38)[1]);

    ((GsF_LIGHT *)D_8009BA38)[2].vx = 1;
    ((GsF_LIGHT *)D_8009BA38)[2].vy = 1;
    ((GsF_LIGHT *)D_8009BA38)[2].vz = 1;
    ((GsF_LIGHT *)D_8009BA38)[2].r = colors[2].r;
    ((GsF_LIGHT *)D_8009BA38)[2].g = colors[2].g;
    ((GsF_LIGHT *)D_8009BA38)[2].b = colors[2].b;
    GsSetFlatLight(2, &((GsF_LIGHT *)D_8009BA38)[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        D_8009BC68 = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        D_8009BC68 = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: HP.BIN:0x800631F0
void func_800631F0(GsOT *ot, GsOT_TAG *tags, unsigned long length)
{
    ot->org = tags;
    ot->length = length;
    ot->tag = tags + (1UL << length) - 1;
    ot->offset = 0;
    ot->point = 0;
}

// FUNCTION: HP.BIN:0x80063218
void func_80063218(void *player)
{
    HpMotionCamera *camera = *(HpMotionCamera **)((unsigned char *)player + 0x6D8);

    D_8009BC60 = 0;
    GsInitCoordinate2(0, &((HpMotionTransform *)camera)->coordinate);
    func_8005FC04(player, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: HP.BIN:0x8006359C
void func_8006359C(void *player, int course, int side)
{
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = D_80091B08;
    z_offsets = D_80091BC8;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_80093994 == -1)
        x = -x;

    func_80068BEC(player, 1, x, 0, z);
    ((BpStartPlayer *)player)->initial_surface = ((BpStartPlayer *)player)->surface;
}

// FUNCTION: HP.BIN:0x80063700
void func_80063700(HpRider *rider, int player, int character, int tuning, int option,
                   void *first, void *second, void *third)
{
    HpRiderCourseValues course_values;
    HpRiderBaseValues base_values;
    HpRiderCourseFlags course_flags;
    HpRiderCourseScales course_scales;
    HpRiderTuning *rider_tuning;
    HpSetupState *setup;
    HpSetupInputs *inputs;
    int course;
    int alternate;
    int course_flag;
    short course_value;
    int scaled_value;
    int base_value;

    course_values = D_80091C88;
    base_values = D_80091CA8;
    course_flags = D_80091F28;
    course_scales = D_80092068;

    course = ((HpSelectionView *)D_8009BABC)->course;
    rider_tuning = &rider->tuning;
    setup = func_8001F1A0(sizeof(*setup));

    if (character >= 0) {
        alternate = 0;
    } else {
        alternate = -character;
        character = ~character;
    }

    course_flag = course_flags.values[D_80093998][course][character];
    base_value = base_values.values[D_80093998][course][character];

    rider->unknown_66 = -1;
    rider->active = 1;
    rider->flags = 0xFF;
    rider->profile = &D_800938A8[character];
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
    func_80064D50(rider_tuning, 0);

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

    inputs = (HpSetupInputs *)setup->unknown_0010;
    inputs->first = first;
    inputs->second = second;
    inputs->third = third;
    func_800643D8(setup, 0, alternate != 0, -(character == 6));

    rider->values = setup->values;
    rider->word_7c = setup->word_0c;
    rider->value = setup->value;
    rider->link = setup->link;
    func_8001F378(setup);
}

// FUNCTION: HP.BIN:0x80063B0C
void func_80063B0C(void *resource, int reverse)
{
    HpResetState *state = resource;
    int row, offset, column, record_offset;
    HpResetRecord *record;
    int unset, initial;

    state->rotation.vx = 0;
    if (reverse != 0) {
        state->rotation.vy = 0x800;
        row = 0;
        offset = 0;
        initial = 0x1cc;
        unset = -1;
    } else {
        state->rotation.vy = 0;
        row = 0;
        offset = 0;
        initial = 0x1cc;
        unset = -1;
    }
    state->value_5260 = initial;
    state->value_0760 = 15;
    state->rotation.vz = 0;
    state->slope_rotation.vx = 0;
    state->slope_rotation.vy = 0;
    state->slope_rotation.vz = 0;
    state->force.vx = 0;
    state->force.vy = 0;
    state->force.vz = 0;
    state->velocity.vx = 0;
    state->velocity.vy = 0;
    state->velocity.vz = 0;
    state->speed = 0;
    state->deceleration = 0;
    state->value_01e0 = 0;
    state->value_07a4 = 0;
    state->value_07a8 = 0;
    state->braking_mode = 0;
    state->braking = 0;
    state->value_073c = 0;
    state->value_0744 = 0;
    state->airborne = 0;
    state->value_074c = 0;
    state->value_0750 = 0;
    state->value_0754 = 0;
    state->value_0758 = 0;
    state->value_0740 = 0;
    state->value_0742 = 0;
    state->value_075e = unset;
    state->value_075c = unset;
    state->value_0762 = 0;
    state->value_0768 = 1;
    state->value_076a = unset;
    state->value_076c = 0;
    state->value_076e = 0;
    state->value_0770 = 0;
    state->value_0772 = 0;
    do {
        column = 0;
        record_offset = offset;
        do {
            record = (HpResetRecord *)((unsigned char *)state + record_offset + 0x774);
            record->value_00 = 0;
            record->value_04 = 0;
            record->value_08 = 0;
            record->value_0a = 0;
            record_offset += 12;
        } while (++column < 2);
        row++;
        offset += 24;
    } while (row < 2);
    state->value_001a = 0;
    state->value_001c = -1;
    state->value_0020 = 0;
    state->value_0024 = 0;
    state->value_5266 = 0;
    state->value_5268 = 0;
    state->value_526a = 0;
    state->value_526c = 0;
    state->value_526e = 0;
    state->value_5270 = 0;
    state->value_5272 = 0;
    state->value_5273 = 0;
    state->value_5264 = 0;
}

// FUNCTION: HP.BIN:0x800643D8
void func_800643D8(void *setup, void *second, int player, int special)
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
        pmd = D_8009A7F0;
        break;
    case 1:
        pmd = D_8009A7F8;
        break;
    }

    offset = 0;
    if (special == 0) {
        coordinate_indices = D_8009385C;
        offset = -120;
        extent = 120;
        i = 1;
        sequential = D_8009A7D8 + 1;
        do {
            ((BpAnimationState *)setup)->animations[i].header = *sequential;
            sequential++;
            i++;
        } while (i < 101);
    } else {
        coordinate_indices = D_8009388C;
        extent = 100;
        i = 1;
        source = D_8009A7DC;
        do {
            ((BpAnimationState *)setup)->animations[i].header = source[D_8009392C[i]];
            i++;
        } while (i < 101);
    }

    ((BpAnimationState *)setup)->word_4dc = -1;
    ((BpAnimationState *)setup)->word_4e0 = -1;
    ((BpAnimationState *)setup)->word_4e8 = 1;
    ((BpAnimationState *)setup)->pmd = pmd;
    ((BpAnimationState *)setup)->coordinate_indices = coordinate_indices;
    ((BpAnimationState *)setup)->word_4e4 = 0;
    func_8009072C(setup, ((BpAnimationState *)setup)->object_buffer,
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

    func_80064588(setup, second, 1, offset, extent);
}

// FUNCTION: HP.BIN:0x80064588
void func_80064588(BpAnimationState *state, void *parent, int animation,
                   int offset, int extent)
{
    int i = 0;
    BpAnimationFrame *frame = *(animation + state->animations)->frames;
    int count = *(animation + state->frame_counts);
    unsigned int start = *(animation + state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (i < count) {
        do {
            frame = func_800908A0(i + start, frame, state, state->coordinate_indices,
                                  state->pmd, 0);
            i++;
        } while (i < count);
    }

    coordinate = func_80064650(state, parent, offset, extent);
    ((BpAnimationPlayback *)state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: HP.BIN:0x80064650
GsCOORDINATE2 *func_80064650(BpAnimationState *state, GsCOORDINATE2 *parent,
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
            previous_flags = D_8009B854;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            D_8009B854 = flags;
            goto done;
        }
    }

    flags = D_8009B854;
    root = 0;
    flags |= 2;
    D_8009B854 = flags;
done:
    return root;
}

// FUNCTION: HP.BIN:0x80064764
void func_80064764(int flip_first, int flip_second)
{
    RECT first_image = D_8009207C;
    RECT second_image = D_80092084;
    RECT first_detail = D_8009208C;
    RECT second_detail = D_80092094;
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

// FUNCTION: HP.BIN:0x8006493C
void func_8006493C(void)
{
    HpCharacterBanks characters = D_8009209C;
    HpCourseBanks courses = D_800920AC;

    func_80064A5C(courses.values[D_8009BABC[10]],
                  characters.values[D_8009BABC[0]]);
    func_80016804();
}

// FUNCTION: HP.BIN:0x80064A5C
void func_80064A5C(int first_bank, int second_bank)
{
    func_80015FC8();
    VSync(3);
    func_80016010(first_bank, second_bank, -1);
    while (func_80016220() != 0) {
        VSync(0);
    }
}

// FUNCTION: HP.BIN:0x80064AC8
void func_80064AC8(BpAnimationPlayback *playback, int animation, int mode, int end_frame)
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
                        frame = func_800908A0(index + start, frame, &playback->animation,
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
                func_8009131C(index + start, frame, &playback->animation,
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

// FUNCTION: HP.BIN:0x80064D00
void func_80064D00(int mode)
{
    D_8009BC0C = 0;
    if (mode == 0) {
        D_8009A868 = 0;
        func_8006A194(&D_8009A86C);
        func_8006A194(&D_8009A87C);
    }
}

// FUNCTION: HP.BIN:0x80068A54
void func_80068A54(HpRotationOwner *owner)
{
    int moving = owner->moving;
    long saved_y = owner->slope_coordinate.coord.t[1];
    MATRIX *body;
    MATRIX *slope;
    int angle;

    owner->slope_coordinate.coord = D_80058E20;
    owner->body_coordinate.coord = D_80058E20;
    body = &owner->body_coordinate.coord;
    slope = &owner->slope_coordinate.coord;
    if (moving == 0) {
        RotMatrixX(owner->rotation.vx, body);
        RotMatrixZ(owner->rotation.vz, body);
        RotMatrixY(owner->rotation.vy, body);
    } else {
        RotMatrixY(owner->rotation.vy, body);
        if (owner->skip_pitch == 0) {
            angle = owner->rotation.vx;
            if (owner->reverse != 0) {
                angle = -angle;
            }
            RotMatrixX(angle, body);
        }
        angle = owner->rotation.vz;
        if (owner->reverse != 0) {
            angle = -angle;
        }
        RotMatrixZ(angle, body);
    }
    RotMatrixY(owner->rotation.vy - owner->slope_rotation.vz, slope);
    RotMatrixX(owner->slope_rotation.vx, slope);
    RotMatrixY(owner->slope_rotation.vz - owner->rotation.vy, slope);
    slope->t[1] = saved_y;
    owner->slope_coordinate.flg = 0;
    owner->body_coordinate.flg = 0;
}

// FUNCTION: HP.BIN:0x80068BEC
int func_80068BEC(void *player, int start, short x, short y, short z)
{
    BpSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    BpSurfaceState *surface;
    HpStartLocation *location;
    HpRenderEntry *entry;
    int result;
    int height;

    entry = &D_8009B858[start];
    memset((unsigned char *)&offset_position, 0, sizeof(offset_position));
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
    surface = &((BpStartPlayer *)player)->surface;
    height = func_8006F444(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        ((BpStartPlayer *)player)->surface.surface = surface->surface;
        location = (HpStartLocation *)((BpStartPlayer *)player)->unknown_00;
        location->entry = &D_8009B858[surface->surface];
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

// FUNCTION: HP.BIN:0x80068E00
int func_80068E00(unsigned long voice_bit)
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

// FUNCTION: HP.BIN:0x80068E60
int func_80068E60(int sample_index)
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

// FUNCTION: HP.BIN:0x80068EA4
void func_80068EA4(int sample_index, int mode)
{
    if (sample_index < 0) {
        return;
    }
    if (mode == 5) {
        if (sample_index < 54) {
            if (sample_index < 49) {
                sample_index = 48;
            } else {
                sample_index = 47;
            }
        } else {
            sample_index = 48;
        }
    } else if (mode == 6) {
        if (sample_index < 54) {
            if (sample_index > 48) {
                sample_index = 47;
            } else {
                sample_index = 48;
            }
        } else {
            sample_index = 48;
        }
    }
    func_80016A24(0x10000, sample_index);
}

// FUNCTION: HP.BIN:0x80069338
void func_80069338(BpScore *score)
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

// FUNCTION: HP.BIN:0x800693C8
int func_800693C8(BpScore *score)
{
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus + score->unknown_07
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: HP.BIN:0x8006942C
int func_8006942C(HpMovePlayer *player)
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
                        if (result == D_80093A00[alias].id) {
                            allowed[value++] = D_80093A00[alias].alias;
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
                    direction_mask = D_80099466 | D_80099468 | D_80099462 | D_80099464;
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

// FUNCTION: HP.BIN:0x8006969C
void func_8006969C(HpInputPlayer *player, unsigned int side)
{
    BpResetEntry *first_y = &player->entries[0][0];
    BpResetEntry *second_y = &player->entries[0][1];
    BpResetEntry *first_x = &player->entries[1][0];
    BpResetEntry *second_x = &player->entries[1][1];
    HpInputMotion *motion = &player->motion;
    unsigned int buttons = player->buttons;
    unsigned int held;
    int x, y;
    int first, second;
    int original_first, original_second;

    if (player->airborne == 0) {
        held = buttons & ((unsigned int)D_80099456 << (side << 4));
    } else {
        held = 0;
    }
    {
        HpInputResults result_y = {0, 0};
        HpInputResults result_x = {0, 0};
        result_y.first = func_800698E4(first_y, motion->y,
            buttons & ((unsigned int)D_80099452 << (side << 4)),
            buttons & ((unsigned int)D_80099450 << (side << 4)), held);
        result_x.first = func_800698E4(first_x, motion->x,
            buttons & ((unsigned int)D_8009944C << (side << 4)),
            buttons & ((unsigned int)D_8009944E << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = func_800698E4(second_y, y,
            buttons & ((unsigned int)D_80099452 << (side << 4)),
            buttons & ((unsigned int)D_80099450 << (side << 4)), held);
        result_x.second = func_800698E4(second_x, x,
            buttons & ((unsigned int)D_8009944C << (side << 4)),
            buttons & ((unsigned int)D_8009944E << (side << 4)), held);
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

// FUNCTION: HP.BIN:0x800698E4
int func_800698E4(BpResetEntry *entry, int amount, unsigned int positive_input,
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

// FUNCTION: HP.BIN:0x80069A18
void func_80069A18(HpMotionPlayer *player)
{
    int i = 0;
    HpMotionState *motion = player->motion;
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

// FUNCTION: HP.BIN:0x80069A4C
void func_80069A4C(HpSoundState *state)
{
    int index;
    int flag;
    int magnitude;

    flag = -(state->direction > 0);
    index = state->rotation;
    magnitude = index;
    if (index < 0) magnitude = -index;
    index = magnitude - 1;
    if (index >= 8) {
        flag = -1;
    }
    if (flag == -1) {
        index = rand() % 2;
        func_800166DC(D_80093B50[index]);
    } else {
        if (state->prefix) {
            func_800166DC(0x1f);
        }
        if (state->direction != 0) {
            index = state->direction < 0;
            if (state->rotation != 0) {
                index += 2;
                if (state->rotation < 0) {
                    index += 2;
                }
            }
            func_800166DC(D_80093B18[index]);
        }
        index = state->rotation;
        if (index != 0) {
            magnitude = index;
            if (index < 0) magnitude = -index;
            index = magnitude - 1;
            flag = 7;
            if (index < 8) flag = index;
            index = flag;
            if (index > 0) {
                func_800166DC(D_80093B24[index]);
            }
        }
        index = state->first;
        if (index >= 0) {
            if (index == 5 && state->alternate) {
                index = 7;
            } else {
                index = D_80093B34[index];
            }
            func_800166DC(index);
        }
        index = state->second;
        if (index >= 0) {
            func_800166DC(0x37);
            if (index == 5 && state->alternate) {
                index = 7;
            } else {
                index = D_80093B34[index];
            }
            func_800166DC(index);
        }
    }
}

// FUNCTION: HP.BIN:0x80069C30
void func_80069C30(HpScoreInput *input, HpClearRecord *result, HpScoreInput *previous)
{
    HpScoreInput *score;
    int total;

    score = input;
    func_8006A194(result);
    if (input->first == 0 && input->second == 0) {
        total = input->bytes[4];
        total += input->bytes[5];
        total += input->bytes[3];
        total += input->bytes[1];
        total += input->bytes[8];
        result->bytes[0] = 1;
        result->values[0] = total;
        if (previous->first == 0 && previous->second == 0) {
            result->bytes[2] = 1;
        }
    } else {
        total = score->first;
        total += score->bytes[7];
        total += score->bytes[1];
        total += score->bytes[2];
        total += score->bytes[4];
        total += score->bytes[5];
        total += score->bytes[3];
        result->bytes[1] = 1;
        result->values[1] = total;
        total = score->second;
        total += score->third;
        result->bytes[1] = 1;
        result->values[2] = total;
        if (input->first != 0) {
            if (input->second == 0) {
                if (previous->first != 0 && previous->second == 0) {
                    result->bytes[3] = 1;
                }
                goto scale;
            }
        } else if (input->second != 0) {
            if (previous->first == 0 && previous->second != 0) {
                result->bytes[4] = 1;
            }
            goto scale;
        }
        if (previous->first != 0 && previous->second != 0) {
            result->bytes[5] = 1;
        }
    }
scale:
    if (*(short *)&input->identity >= 0 && input->identity == previous->identity) {
        result->values[0] = result->values[0] * 80 / 100;
        result->values[1] = result->values[1] * 80 / 100;
        result->values[2] = result->values[2] * 80 / 100;
    }
}

// FUNCTION: HP.BIN:0x80069E90
void func_80069E90(BpScore *input, HpClearRecord *result, int mode)
{
    HpAngleRatingTable angles;
    HpBonusRatingTable bonuses;
    BpScore *score;
    int angle;
    int rating;
    int multiplier;
    int total;
    int i;
    int *angle_row;
    short *bonus_row;

    angles = D_80092130;
    bonuses = D_80092180;
    score = input;
    if (mode == -1) {
        rating = score->distance_bonus;
        rating += score->height_bonus;
        result->values[3] = rating;
    }
    angle = score->origin_z;
    angle = angle < 0 ? -(unsigned int)angle : angle;
    angle = angle > 0x400 ? 0x800 - angle : angle;
    rating = 10;
    for (i = 0, angle_row = angles.rows[0]; i < 5; i++, angle_row += 4) {
        if (angle <= angle_row[0]) {
            rating = angle_row[1];
            break;
        }
    }
    if (mode == 0) {
        rating = 10;
    }
    multiplier = 6;
    i = 0;
    total = score->move_bonus[0];
    total += score->move_bonus[1];
    total += score->duration_bonus;
    total += score->rotation_bonus[0];
    total += score->rotation_bonus[1];
    total += score->combined_bonus;
    bonus_row = bonuses.rows[0];
    for (; i < 4; i++, bonus_row += 4) {
        if (total <= bonus_row[0]) {
            multiplier = bonus_row[1];
            break;
        }
    }
    rating = rating * multiplier / 10;
    rating = rating < 0 ? 0 : rating;
    if (rating < 101) {
        result->values[4] = rating;
    } else {
        result->values[4] = 100;
    }
}

// FUNCTION: HP.BIN:0x8006A0B4
void func_8006A0B4(HpClearRecord *source, HpClearRecord *destination)
{
    destination->values[0] += source->values[0];
    destination->values[1] += source->values[1];
    destination->values[2] += source->values[2];
    destination->values[3] += source->values[3];
    destination->values[4] += source->values[4];
    destination->bytes[0] += source->bytes[0];
    destination->bytes[1] += source->bytes[1];
    destination->bytes[2] += source->bytes[2];
    destination->bytes[3] += source->bytes[3];
    destination->bytes[4] += source->bytes[4];
    destination->bytes[5] += source->bytes[5];
}

// FUNCTION: HP.BIN:0x8006A194
void func_8006A194(HpClearRecord *record)
{
    record->values[0] = 0;
    record->values[1] = 0;
    record->values[2] = 0;
    record->values[3] = 0;
    record->values[4] = 0;
    record->bytes[0] = 0;
    record->bytes[1] = 0;
    record->bytes[2] = 0;
    record->bytes[3] = 0;
    record->bytes[4] = 0;
    record->bytes[5] = 0;
}

// FUNCTION: HP.BIN:0x8006A5DC
void func_8006A5DC(int mode)
{
    int texture_index = 4;
    int texture_stride;
    int u;

    if (mode != 0) {
        D_8009A8C8 = -1;
    } else {
        D_8009A8C8 = 0;
    }

    __builtin_memcpy(D_8009A8B8, D_800921A0, sizeof(D_800921A0));
    D_8009BA84 = 0;
    D_8009A8B8[4] = '"';

    SetPolyFT4(&D_8009A890);
    D_8009A890.r0 = 128;
    D_8009A890.g0 = 128;
    D_8009A890.b0 = 128;
    D_8009A890.clut = GetClut(816, 464);
    D_8009A890.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    D_8009A890.v0 = 0;
    D_8009A890.v1 = 0;
    D_8009A890.v2 = 47;
    D_8009A890.v3 = 47;
    u = texture_index * texture_stride;
    D_8009A890.u0 = u;
    D_8009A890.u1 = u + 47;
    D_8009A890.u2 = u;
    D_8009A890.u3 = u + 47;
}

// FUNCTION: HP.BIN:0x8006A720
int func_8006A720(GsOT *ot, HpCleanupResource *resource, unsigned int draw, int x, int y)
{
    BpDistancePlayer *player = (BpDistancePlayer *)resource;
    GsOT_TAG *tag = &ot->org[4];
    int distance;
    int value;
    int number_x = x + 88;
    int number_y = y + 80;

    distance = func_8008ED0C((short)(player->x - player->previous_x),
                             (short)(player->z - player->previous_z));
    value = (distance * 108000) / 170500;
    value = (value * 100) / 110;
    value = (value * 100) / 160;
    if (draw != 0) {
        func_80076928(tag, value, number_x, number_y);
        func_80075A8C(tag, x + 112, number_y);
    }
    return distance;
}

// FUNCTION: HP.BIN:0x8006A874
void func_8006A874(GsOT *ot, unsigned int value, int x, int y)
{
    GsOT_TAG *tag = &ot->org[3];

    value /= 1000;
    y -= 104;
    if (value > 999) {
        value = 999;
    }
    func_8007676C(tag, value, x - 10, y, 3);
}

// FUNCTION: HP.BIN:0x8006A8CC
void func_8006A8CC(GsOT *ot, int different)
{
    if (D_80093B54 != 0) {
        func_80075F90(ot);
    }
    if (different == 0 && --D_80093B58 == 0) {
        D_80093B58 = 10;
        D_80093B54 = -(D_80093B54 == 0);
    }
}

// FUNCTION: HP.BIN:0x8006A94C
int func_8006A94C(GsOT *ot, int move_left, int position, int x, int y)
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
    func_80075F38(ot, position + x, y - 52);
    return position;
}

// FUNCTION: HP.BIN:0x8006A9B4
void func_8006A9B4(GsOT *ot, HpCleanupResource *player, unsigned int shift)
{
    SVECTOR v0, v1, v2, v3;
    long p, flag;
    HpSurfaceState *surface = &((HpSurfaceMotionPlayer *)player)->surface;
    int *position = &surface->x;
    int selected = ((HpSurfaceMotionPlayer *)player)->alternate_surface.word_18;
    POLY_FT4 *quad;
    long depth;
    int height;

    memset((unsigned char *)&v0, 0, sizeof(v0));
    v0.vx = 96;
    v0.vy = 0;
    v0.vz = 96;
    memset((unsigned char *)&v1, 0, sizeof(v1));
    v1.vx = 96;
    v1.vy = 0;
    v1.vz = -96;
    memset((unsigned char *)&v2, 0, sizeof(v2));
    v2.vx = -96;
    v2.vy = 0;
    v2.vz = 96;
    v3 = D_800921AC;
    PushMatrix();
    SetRotMatrix(&D_80058EE0);
    quad = (POLY_FT4 *)D_80058ACC;
    *quad = D_8009A890;
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((HpSurfaceMotionPlayer *)player)->alternate_surface.height;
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

// FUNCTION: HP.BIN:0x8006B6B4
int func_8006B6B4(HpTrickNameState *state, char *name, int mode)
{
    int index;
    int alternate;
    int magnitude;
    char number[16];

    name[0] = 0;
    if (mode == 0) {
        if (state->active != 0) {
            if (state->fakie_start != 0) {
                __builtin_memcpy(name, D_800923A4, 10);
            }
            if (state->value_0e == 0) {
                index = state->alternate != 0;
                strcat(name, D_80093B5C[index]);
            }
        }
        if (state->alley_oop != 0) {
            strcat(name, D_800923B0);
        }
        if (state->direction != 0) {
            index = state->direction < 0;
            if (state->rotation != 0) {
                index += 2;
                if (state->rotation < 0) index += 2;
            }
            strcat(name, D_80093BCC[index]);
        }
        index = state->rotation;
        if (index != 0) {
            magnitude = index;
            if (index < 0) magnitude = -index;
            index = magnitude;
            if (index >= 2) {
                sprintf(number, D_800923BC, index * 180);
                strcat(name, number);
            }
        }
    } else {
        alternate = state->alternate != 0;
        index = state->first;
        if (index >= 0) {
            strcpy(name, D_80093B64[alternate][index]);
        }
        index = state->second;
        if (index >= 0) {
            strcat(name, D_800923C0);
            strcat(name, D_80093B64[alternate][index]);
        }
        if (state->active != 0 && state->fakie_end != 0) {
            strcat(name, D_800923C8);
        }
    }
    index = strlen(name);
    while (index != 0) {
        if (name[index - 1] != ' ') break;
        name[index - 1] = 0;
        index--;
    }
    return index;
}

// FUNCTION: HP.BIN:0x8006B950
void func_8006B950(GsOT *ot, void *data, int different)
{
    D_80058ACC = func_8007A43C(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: HP.BIN:0x8006B98C
void func_8006B98C(GsOT *ot, int value, int *state, int shift, int extra)
{
    D_8009BC08 = extra - 1;
    D_80058ACC = func_8007C4E8(&ot->org[3], D_80058ACC, value, state, shift);
}

// FUNCTION: HP.BIN:0x8006B9E4
void func_8006B9E4(GsOT *ot, int flags, void *state, int paused, int value)
{
    D_80058ACC = (PACKET *)func_8007CF4C((unsigned long *)&ot->org[3],
                                        (POLY_FT4 *)D_80058ACC, flags,
                                        state, paused, value);
}

// FUNCTION: HP.BIN:0x8006BA34
void func_8006BA34(GsOT *ot, void *state, int shift)
{
    D_80058ACC = func_80087228(ot->org, D_80058ACC, state, shift);
}

// FUNCTION: HP.BIN:0x8006BA70
void func_8006BA70(GsOT *ot, void *data, int different)
{
    D_80058ACC = func_8007AB74(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: HP.BIN:0x8006BAAC
void func_8006BAAC(GsOT *ot, int value, int mode, int first, int second)
{
    func_80076D14(&ot->org[3], value, mode, first - 0x84, second + 0x50);
    func_80075A04(ot, first, second);
}

// FUNCTION: HP.BIN:0x8006BCD0
void func_8006BCD0(GsOT *ot, int *times, int count, HpScoreRecord *records,
                   int record_count, int x, int y, int mode, int penalty)
{
    int limit = count;
    int draw_y;
    int value;
    int draw_x;
    int i;
    int base_x = -152;
    int result_x;

    if (limit > 3) limit = 3;
    draw_y = -84;
    value = 0;
    draw_x = -118;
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
            value = penalty;
            break;
        case 3:
            for (i = 0; i < record_count; i++) {
                value += records[i].score;
            }
            break;
        case 4:
            for (i = 0; i < record_count; i++) {
                value += records[i].score;
            }
            value = func_8005F198(D_8009BABC[10], value, times[limit] - times[0], penalty);
            break;
        }
        result_x = base_x + x;
        func_80077820(ot, result_x - 8, y - 31, value, -1);
        func_80075B48(ot, result_x, y - 44, mode);
        break;
    default:
        func_80076F30(ot, draw_x + x, draw_y + y, times[limit] - times[0]);
        i = 0;
        draw_x = base_x + 28;
        draw_y += 13;
        do {
            if (i < limit - 1 || count > 3 || i < limit) {
                do {
                func_800776B0(ot, draw_x, draw_y, times[i + 1] - times[i]);
                } while (0);
            } else {
                func_8008F614(ot->org + 3, D_8009BA88, D_8009A8B8, draw_x, draw_y, 0);
            }
            draw_y += 9;
            i++;
        } while (i < 3);
        for (i = 0; i < record_count; i++) {
            value += records[i].score;
        }
        func_80077820(ot, base_x, -31, value, 0);
        func_80075B48(ot, base_x, -31, mode);
        break;
    }
}

// FUNCTION: HP.BIN:0x8006BFBC
void func_8006BFBC(GsOT *ot, int *state, int frozen, int value)
{
    int frame = *state;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    func_80077D2C(ot, -152, 88, value, frame / 6);
    *state = frame;
}

// FUNCTION: HP.BIN:0x8006C04C
void func_8006C04C(GsOT *ot, int *counter, int different, int value, int direction)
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
        sprintf(text, D_800923F4, value);
        func_8008F9D0(D_8009BA94, 0, 96, 96, 0);
        func_8008F614(&ot->org[3], D_8009BA94, text, x, y, 0);
        func_8008F9D0(D_8009BA94, 0, 128, 128, 128);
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

// FUNCTION: HP.BIN:0x8006C1A0
void func_8006C1A0(int course, int direction)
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
    D_8009A8D0 = limit;

    switch (course) {
    case 3:
        D_8009A8D8[0] = D_80093BE8;
        D_8009A8E0[0] = 2;
        D_8009A8E0[1] = 0;
        D_8009A8D4 = 1;
        break;
    case 5:
        D_8009A8D8[0] = D_80093C10;
        D_8009A8D8[1] = D_80093C74;
        D_8009A8E0[1] = 6;
        D_8009A8E0[0] = course;
        D_8009A8D4 = 2;
        break;
    case 9:
        D_8009A8D8[0] = D_80093CEC;
        D_8009A8E0[0] = 3;
        D_8009A8E0[1] = 0;
        D_8009A8D4 = 1;
        break;
    case 15:
        D_8009A8D8[0] = D_80093D28;
        D_8009A8D8[1] = D_80093D78;
        D_8009A8E0[0] = 4;
        D_8009A8E0[1] = 2;
        D_8009A8D4 = 2;
        break;
    default:
        D_8009A8E0[0] = 0;
        D_8009A8E0[1] = 0;
        D_8009A8D4 = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < D_8009A8D4; list++) {
            for (point = 0; point < D_8009A8E0[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)D_8009A8D8[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: HP.BIN:0x8006CCA8
int func_8006CCA8(BpPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index)
{
    int unused[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (D_8009A8E0[list] - 1 > 0) {
        do {
            if (points[segment].index <= index && index <= points[segment + 1].index) {
                matched = func_8007000C(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < D_8009A8E0[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: HP.BIN:0x8006E9E8
int func_8006E9E8(BpPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode)
{
    HpRenderEntry *entry = &D_8009B858[entry_index];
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
            entry = &D_8009B858[candidate_index];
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
                distance = func_8006ED40(geometry, segment_start, &local_end,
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
                    distance = func_8006ED40(geometry, &local_start, &local_end,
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
            func_80072B00(player, &movement, &edge, surface);
            break;
        default:
            func_80072198(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: HP.BIN:0x8006F358
int func_8006F358(HpSurfacePlayer *player)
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
    func_8006F444(&player->position, player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        player->surface = surface;
        player->location.entry = &D_8009B858[surface];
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

// FUNCTION: HP.BIN:0x8006F444
int func_8006F444(VECTOR *position, int start, BpSurfaceState *surface, int mode)
{
    VECTOR local_position;
    HpRenderEntry *entry;
    int result;
    int i;

    entry = &D_8009B858[start];
    local_position = *position;
    result = func_8006DADC(&local_position, start, surface, mode);
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->related[2 - i] >= 0) {
                result = func_8006DADC(&local_position, entry->related[2 - i], surface, mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return result;
}

// FUNCTION: HP.BIN:0x8006F538
void func_8006F538(HpPoseState *pose, VECTOR *out)
{
    HpSurfaceState *surface = (HpSurfaceState *)pose;
    VECTOR *position = out;
    HpRenderEntry *entry;
    int nx, ny, nz;
    VECTOR squared;
    unsigned int length;
    int magnitude, shift;
    int square_z;
    int dot;
    int dx, dy, dz;
    int denominator;

    entry = &D_8009B858[surface->surface];
    nx = surface->normal[0];
    ny = surface->normal[1];
    nz = surface->normal[2];
    memset((unsigned char *)&squared, 0, sizeof(squared));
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

// FUNCTION: HP.BIN:0x8006F794
void func_8006F794(HpSurfaceState *surface, SVECTOR *delta, SVECTOR *result)
{
    HpSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    HpRenderEntry *entry = &D_8009B858[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    func_8006F538((HpPoseState *)&moved, &projected);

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

// FUNCTION: HP.BIN:0x8006F928
unsigned int func_8006F928(HpSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int nx, ny, nz;
    HpRenderEntry *entry = &D_8009B858[surface->surface];
    int height, height_x, height_z;
    int angle_x, angle_z;

    nx = surface->normal[0];
    ny = surface->normal[1];
    nz = surface->normal[2];
    memset((unsigned char *)&origin, 0, sizeof(origin));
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

// FUNCTION: HP.BIN:0x8006FBA0
int func_8006FBA0(HpPoseState *pose, int heading)
{
    HpSurfaceState *surface = (HpSurfaceState *)pose;
    SVECTOR sample;
    SVECTOR relative;
    int normal_y;
    int normal_x;
    int normal_z;
    HpRenderEntry *entry;
    int first_height;
    int second_height;
    int angle;

    normal_y = surface->normal[1];
    normal_x = surface->normal[0];
    normal_z = surface->normal[2];
    entry = &D_8009B858[surface->surface];
    memset((unsigned char *)&relative, 0, sizeof(relative));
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

// FUNCTION: HP.BIN:0x8006FDC0
int func_8006FDC0(BpPlayer *player, BpSurfaceState *start, BpSurfaceState *end)
{
    int result = 0;
    VECTOR *end_position = (VECTOR *)&end->x;
    VECTOR *start_position = (VECTOR *)&start->x;
    BpSurfaceState *surface = (BpSurfaceState *)((char *)player + 0x130);
    int entry_index = start->surface;
    int previous = start->word_50;
    HpRenderEntry *entry = &D_8009B858[entry_index];
    int clearance = ((HpResetState *)player)->value_5260;
    int tolerance = D_8009A8D0;
    int height;
    int i;
    int limit;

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
    height = func_8006DADC(end_position, entry_index, surface, 1);
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->related[i] >= 0) {
                height = func_8006DADC(end_position, entry->related[i], surface, 1);
                if (surface->surface >= 0) {
                    goto found;
                }
            }
        }
        if (surface->surface < 0) {
            return result;
        }
    }
found:
    if (surface->height < end->height) {
        limit = end_position->vy;
        if (end->height < limit) {
            limit = end->height;
        }
        if (previous == -2 || start_position->vy < height) {
            surface->word_18 = -1;
            end->word_50 = -2;
        } else if (limit - clearance <= height + tolerance) {
            if (start->word_50 == 0) {
                result = func_8006E9E8(player, start_position, end_position, entry_index, 1);
            } else {
                if (height + tolerance < start_position->vy - clearance) {
                    result = -1;
                    ((HpResetState *)player)->velocity.vx = 0;
                    ((HpResetState *)player)->velocity.vy = 0;
                    ((HpResetState *)player)->velocity.vz = 0;
                }
                end->word_50 = -1;
            }
        } else {
            end->word_50 = -1;
        }
    } else {
        end->word_50 = -2;
    }
    return result;
}

// FUNCTION: HP.BIN:0x8007000C
int func_8007000C(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection)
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

    memset((unsigned char *)&offset, 0, sizeof(VECTOR));
    offset.vx = end->vx - start->vx;
    offset.vy = end->vy - start->vy;
    offset.vz = end->vz - start->vz;
    segment = offset;
    memset((unsigned char *)&squares, 0, sizeof(VECTOR));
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

// FUNCTION: HP.BIN:0x80070268
int func_80070268(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed)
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

    memset((unsigned char *)offset_ptr, 0, sizeof(VECTOR));
    offset.vx = end->vx - start->vx;
    offset.vy = end->vy - start->vy;
    offset.vz = end->vz - start->vz;
    segment = offset;
    memset((unsigned char *)&squares, 0, sizeof(VECTOR));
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

// FUNCTION: HP.BIN:0x80070524
void func_80070524(unsigned char *scene, HpGeometryHeader *geometry)
{
    D_8009B858 = (HpRenderEntry *)(scene + 8);
    D_8009A8E8 = (unsigned char *)geometry + geometry->offset_08;
    D_8009A8EC = (unsigned char *)geometry + geometry->offset_0c;
    D_8009A8F0 = geometry->count_04;
    D_8009A8F4 = geometry->count_06;
}

// FUNCTION: HP.BIN:0x80070570
void func_80070570(void)
{
    int i;
    HpCourseRecord *record;

    i = 0;
    D_8009A8F8 = 0;
    D_8009A908 = D_80093DA0[D_8009BABC[10]];
    record = D_8009A908;
    do {
        i++;
        record->active = ~record->value >> 31;
        record++;
    } while (i < 2);
    D_8009A8FC = 0;
    D_8009A900 = -1;
    D_8009A904 = 0;
    D_8009BA70 = 0;
    switch (D_8009BABC[10]) {
    case 0:
        D_8009BA80 = 1;
        D_8009BA90 = 1;
        break;
    case 1:
        D_8009BA80 = 1;
        D_8009BA90 = 4;
        break;
    case 10:
        D_8009BA80 = 3;
        D_8009BA90 = 3;
        break;
    case 14:
        D_8009BA80 = 76;
        D_8009BA90 = 76;
        break;
    default:
        D_8009BA80 = 1;
        D_8009BA90 = 4;
        break;
    }
    func_80071A10();
}

// FUNCTION: HP.BIN:0x800712E4
int func_800712E4(BpPlayer *player, VECTOR *start, VECTOR *end, VECTOR *position, unsigned int surface)
{
    VECTOR from_start;
    VECTOR from_end;
    SVECTOR segment;
    SVECTOR response;
    VECTOR squares;
    VECTOR normal;
    int distance;
    int original_distance;
    int radius;
    int inner_radius;
    int side;
    int result;
    int height;
    int max_height;
    /* Shared arithmetic scratch: length, endpoint dot product, then response angle. */
    int length;
    int second_dot;
    int start_distance;
    int silent;
    int sample;

    memset((unsigned char *)&response, 0, sizeof(SVECTOR));
    response.vx = end->vx - start->vx;
    response.vy = 0;
    response.vz = end->vz - start->vz;
    segment = response;
    memset((unsigned char *)&normal, 0, sizeof(VECTOR));
    side = -1;
    sample = -1;
    normal.vx = segment.vz;
    normal.vy = 0;
    normal.vz = -segment.vx;
    squares = normal;
    result = 0;
    height = position->vy;
    silent = (signed char)((HpRideResource *)player)->value_527e;
    switch (surface) {
    case 0x39:
        radius = 0x300;
        if (D_8009BABC[10] == 9) {
            radius = 0x200;
            inner_radius = 0x200;
            surface = 1;
        } else {
            inner_radius = 0x100;
        }
        height -= 0xd00;
        break;
    case 0x3a:
        radius = 0x100;
        inner_radius = 0x100;
        height -= 0xd00;
        if (D_8009BABC[10] == 9) surface = 1;
        break;
    case 0x3b:
        radius = 0x600;
        inner_radius = 0x300;
        height -= 0x2800;
        if (D_8009BABC[10] == 9) surface = 1;
        break;
    case 0x3c:
        radius = 0x80;
        inner_radius = 0x80;
        height -= 0xd00;
        break;
    default:
        return result;
    }
    max_height = start->vy;
    if (start->vy < end->vy) max_height = end->vy;
    length = 0;
    if (max_height < height) {
        distance = radius + 1;
    } else {
        distance = squares.vx * (position->vx - start->vx) + squares.vz * (position->vz - start->vz);
        if (distance < 0) {
            side = 1;
            distance = -distance;
        }
        __asm__ volatile (
            "lwc2 $9, 0(%0)\n\tlwc2 $10, 4(%0)\n\tlwc2 $11, 8(%0)\n\t"
            "nop\n\tnop\n\tcop2 0xA00428\n\t"
            "swc2 $25, 0(%0)\n\tswc2 $26, 4(%0)\n\tswc2 $27, 8(%0)"
            : : "r" (&squares) : "memory");
        length = SquareRoot0(squares.vx + squares.vz);
        if (length != 0) distance /= length;
    }
    if (distance <= radius && length != 0) {
        from_start.vx = position->vx - start->vx;
        from_start.vy = 0;
        from_start.vz = position->vz - start->vz;
        from_end.vx = position->vx - end->vx;
        from_end.vy = 0;
        from_end.vz = position->vz - end->vz;
        length = segment.vx * from_start.vx + segment.vz * from_start.vz;
        second_dot = segment.vx * from_end.vx + segment.vz * from_end.vz;
        original_distance = distance;
        if ((length > 0 && second_dot > 0) || (length < 0 && second_dot < 0)) {
            squares.vx = position->vx - end->vx;
            squares.vz = position->vz - end->vz;
            distance = squares.vx * (position->vx - end->vx) + squares.vz * (position->vz - end->vz);
            distance = distance < 0 ? -distance : distance;
            __asm__ volatile (
                "lwc2 $9, 0(%0)\n\tlwc2 $10, 4(%0)\n\tlwc2 $11, 8(%0)\n\t"
                "nop\n\tnop\n\tcop2 0xA00428\n\t"
                "swc2 $25, 0(%0)\n\tswc2 $26, 4(%0)\n\tswc2 $27, 8(%0)"
                : : "r" (&squares) : "memory");
            length = SquareRoot0(squares.vx + squares.vz);
            if (length != 0) distance /= length;
        }
        if (distance <= radius) {
            squares.vx = position->vx - start->vx;
            squares.vz = position->vz - start->vz;
            start_distance = squares.vx * (position->vx - start->vx) + squares.vz * (position->vz - start->vz);
            start_distance = start_distance < 0 ? -start_distance : start_distance;
            __asm__ volatile (
                "lwc2 $9, 0(%0)\n\tlwc2 $10, 4(%0)\n\tlwc2 $11, 8(%0)\n\t"
                "nop\n\tnop\n\tcop2 0xA00428\n\t"
                "swc2 $25, 0(%0)\n\tswc2 $26, 4(%0)\n\tswc2 $27, 8(%0)"
                : : "r" (&squares) : "memory");
            length = SquareRoot0(squares.vx + squares.vz);
            if (length != 0) start_distance /= length;
            if (start_distance > inner_radius && distance <= inner_radius) {
                if (original_distance < inner_radius / 4) {
                    result = -2;
                    response.vx = segment.vz;
                    response.vy = 0;
                    response.vz = -segment.vx;
                    length = 0;
                } else {
                    result = -1;
                    length = (short)(segment.vz / 3);
                    second_dot = -segment.vx / 3;
                    response.vx = segment.vx + length * side;
                    response.vy = 0;
                    response.vz = segment.vz + second_dot * side;
                    if (side < 0) {
                        response.vx = -response.vx;
                        response.vz = -response.vz;
                    }
                    length = ratan2(inner_radius - original_distance, inner_radius);
                    length = length < 0 ? -length : length;
                    if (length <= 0x400) length = length * 90 / 1024 + 15;
                    else length = (0x800 - length) * 90 / 1024 + 15;
                }
                if (surface != 0x3c) {
                    D_8009BA70 = length;
                    func_80072198(player, &segment, &response, surface);
                    D_8009BA70 = 0;
                }
            } else if (start_distance > radius && D_8009BABC[10] != 8) {
                sample = 31;
            }
            if (sample >= 0 && silent == 0) {
                func_80016860(sample, ((HpRideResource *)player)->value_527f);
            }
        }
    }
    return result;
}

// FUNCTION: HP.BIN:0x80071A10
void func_80071A10(void)
{
    int *entry;
    int i;
    int empty;

    D_8009A90C = 0;
    empty = -1;
    i = 63;
    entry = &D_8009A910[63];
    do {
        *entry = empty;
        i--;
        entry--;
    } while (i >= 0);
}

// FUNCTION: HP.BIN:0x80071A40
int func_80071A40(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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
    return func_8008EE80(start, end, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: HP.BIN:0x80071BA4
int func_80071BA4(VECTOR *start, VECTOR *end, VECTOR *edge_start,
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

// FUNCTION: HP.BIN:0x80071E98
int func_80071E98(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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

// FUNCTION: HP.BIN:0x80072B00
void func_80072B00(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short alternate = (signed char)((HpEdgeCollisionPlayer *)player)->alternate;
    HpCollisionSounds sounds = D_80092A3C;
    int edge_angle;
    int movement_angle;
    int difference;
    int speed;
    int scale;
    int x;
    int command;

    edge_angle = ratan2(edge->vx, edge->vz);
    movement_angle = ratan2(movement->vx, movement->vz);
    difference = (movement_angle - edge_angle) << 20 >> 20;
    if ((unsigned int)(difference + 0x400) > 0x800) {
        edge_angle = edge_angle > 0 ? edge_angle - 0x800 : edge_angle + 0x800;
        difference = (movement_angle - edge_angle) << 20 >> 20;
    }
    speed = ((HpEdgeCollisionPlayer *)player)->speed;
    x = rcos(difference);
    speed = (speed >> 6) * (x >> 6);
    x = rsin(edge_angle);
    scale = speed >> 6;
    ((HpEdgeCollisionPlayer *)player)->velocity.vx = scale * (x >> 6);
    x = rcos(edge_angle);
    scale = scale * (x >> 6);
    difference = ((HpEdgeCollisionPlayer *)player)->velocity.vx >> 6;
    speed = difference * difference;
    difference = scale >> 6;
    ((HpEdgeCollisionPlayer *)player)->velocity.vz = scale;
    difference = speed + difference * difference;
    ((HpEdgeCollisionPlayer *)player)->speed = SquareRoot12(difference);
    if (((HpEdgeCollisionPlayer *)player)->collision == 0) {
        ((HpEdgeCollisionPlayer *)player)->collision_state = -1;
        ((HpEdgeCollisionPlayer *)player)->collision_timer = 15;
        if (((HpEdgeCollisionPlayer *)player)->collision == 0) {
            func_800166A4();
            SpuSetKey(0, 0x20000);
            command = sounds.commands[rand() % 3];
            if (alternate == 0) {
                func_800166DC(command);
            }
        }
    }
    if (((HpEdgeCollisionPlayer *)player)->collision == -1) {
        ((HpEdgeCollisionPlayer *)player)->speed = 0;
        ((HpEdgeCollisionPlayer *)player)->velocity.vx = 0;
        ((HpEdgeCollisionPlayer *)player)->velocity.vz = 0;
    }
    ((HpEdgeCollisionPlayer *)player)->collision = -1;
    D_8009BC0C = surface != 76;
    if (alternate <= 0) {
        D_8009A900 = 0;
    }
}

// FUNCTION: HP.BIN:0x80072D20
void func_80072D20(HpTransitionPlayer *player, HpTransitionPlayer *second, int mode)
{
    unsigned int buttons = 0;
    unsigned int other_buttons = 0;
    unsigned int previous;
    unsigned int other_previous;
    int frame;
    int animation;
    int x, z;
    int length;

    func_8007A394(player->allocation);
    if (second != 0) {
        func_8007A394(second->allocation);
    }
    if (mode == 4) {
        animation = 0x60;
        frame = 0;
        do {
            previous = buttons;
            other_previous = other_buttons;
            func_8005B7B4();
            buttons = func_80075360();
            other_buttons = func_80075414(buttons);
            player->buttons = buttons;
            if (((buttons ^ previous) & buttons & D_8009946A) != 0 ||
                ((other_buttons ^ other_previous) & other_buttons & D_8009946A) != 0) {
                break;
            }
            if (((buttons ^ previous) & buttons & ((unsigned int)D_80099462 << 16)) != 0) {
                D_8009BA9C = ~D_8009BA9C;
            }
            func_800731F4(player, animation, 1, 0);
            if (second != 0) {
                func_800731F4(second, animation, 1, 0);
            }
            func_8005D170(mode, mode, 0);
            frame++;
        } while (frame < 60);
        func_80016860(16, 128);
        func_80068E60(2);
        player->transition = 0;
        frame = 0;
        do {
            previous = buttons;
            func_8005B7B4();
            buttons = func_80075360();
            func_80075414(buttons);
            player->buttons = buttons;
            if (((buttons ^ previous) & buttons & ((unsigned int)D_80099462 << 16)) != 0) {
                D_8009BA9C = ~D_8009BA9C;
            }
            animation = 99;
            if (player->alternate_animation == 0) animation = 97;
            if (((HpSelectionView *)D_8009BABC)->mode != 3) animation = 97;
            func_800731F4(player, animation, 1, 0);
            if (second != 0) {
                animation = 99;
                if (second->alternate_animation == 0) animation = 97;
                if (((HpSelectionView *)D_8009BABC)->mode != 3) animation = 97;
                func_800731F4(second, animation, 1, 0);
            }
            func_8005D170(mode, mode, 0);
            frame++;
        } while (frame < 30);
        frame = 0;
        do {
            func_8005B7B4();
            func_8005D170(mode, mode, 0);
            frame++;
        } while (frame < 8);
        func_80016860(25, 128);
        func_80068E60(3);
    }
    func_800801C0(*(short *)&D_8009B87C);
    func_8008FE2C(&player->rotation);
    func_80061EB0((HpDirectionalForceOwner *)player, 0);
    if (second != 0) {
        func_80061EB0((HpDirectionalForceOwner *)second, 0);
    }
    frame = 0;
    do {
        previous = buttons;
        func_8005B7B4();
        buttons = func_80075360();
        func_80075414(buttons);
        player->buttons = buttons;
        if (((buttons ^ previous) & buttons & ((unsigned int)D_80099462 << 16)) != 0) {
            D_8009BA9C = ~D_8009BA9C;
        }
        if (frame < 20) {
            animation = 100;
            if (player->alternate_animation == 0) animation = 98;
            if (((HpSelectionView *)D_8009BABC)->mode != 3) animation = 98;
            func_800731F4(player, animation, 1, -1);
            if (second != 0) {
                animation = 100;
                if (second->alternate_animation == 0) animation = 98;
                if (((HpSelectionView *)D_8009BABC)->mode != 3) animation = 98;
                func_800731F4(second, animation, 1, -1);
            }
        } else {
            func_800731F4(player, player->reverse + 36, 1, -1);
            if (second != 0) {
                func_800731F4(second, second->reverse + 36, 1, -1);
            }
        }
        x = ((player->velocity.vx >> 4) / 30) >> 6;
        z = (player->velocity.vz >> 4) / 30;
        length = x * x;
        x = z >> 6;
        x = x * x;
        func_8005E6EC((HpCleanupResource *)player, SquareRoot12(length + x) >> 12);
        func_8005D170(mode, mode, 0);
        frame++;
    } while (frame < 30);
    func_80075340();
}

// FUNCTION: HP.BIN:0x800731F4
void func_800731F4(HpTransitionPlayer *player, int animation, int mode, int value)
{
    BpSurfaceState query;
    HpMotionState *state = ((HpMotionPlayer *)player)->motion;
    VECTOR *position;
    int height, alternate;
    int x;

    ((HpForceOwner *)player)->velocity.vx = 0;
    ((HpForceOwner *)player)->velocity.vy = 0;
    ((HpForceOwner *)player)->velocity.vz = 0;
    query.x = 0;
    query.y = 0x800;
    query.z = 0;
    query.surface = -1;
    query.mode = 2;
    query.height = 0;
    query.word_18 = 0;
    query.word_54 = 0;
    query.word_50 = 0;
    func_8008FE2C(&player->rotation);
    func_8006F358((HpSurfacePlayer *)player);
    position = (VECTOR *)((unsigned char *)player + 0x2c);
    if (value == -1) {
        x = (((HpResetState *)player)->velocity.vx >> 4) / 30 >> 6;
        height = x * x;
        x = (((HpResetState *)player)->velocity.vz >> 4) / 30 >> 6;
        alternate = x * x;
        ((HpResetState *)player)->speed = SquareRoot12(height + alternate);
        func_80061504((HpForceOwner *)player);
        func_8006C3B4((HpForceOwner *)player);
    } else {
        height = func_8006DADC(position, ((HpSurfacePlayer *)player)->surface, &query, 0);
        query.x = 0;
        query.y = 0x800;
        query.z = 0;
        query.surface = -1;
        query.mode = 2;
        query.height = 0;
        query.word_18 = 0;
        query.word_54 = 0;
        query.word_50 = 0;
        x = func_8006DADC(position, ((HpSurfacePlayer *)player)->surface, &query, 1);
        if (query.surface >= 0 && x < height && position->vy <= x)
            height = x;
        position->vy = height;
    }
    func_8005FE9C(state, (int *)position);
    func_80064AC8((BpAnimationPlayback *)((unsigned char *)player + 0x1e4), animation, mode, 0);
    height = ((HpRotationOwner *)player)->slope_coordinate.coord.t[1];
    *(int *)((unsigned char *)player + 0x6c4) = animation;
    ((HpRotationOwner *)player)->body_coordinate.coord = D_80058E20;
    ((HpRotationOwner *)player)->slope_coordinate.coord = D_80058E20;
    RotMatrixY(player->rotation.vy, &((HpRotationOwner *)player)->body_coordinate.coord);
    RotMatrixX(((HpRotationOwner *)player)->slope_rotation.vx, &((HpRotationOwner *)player)->slope_coordinate.coord);
    ((HpRotationOwner *)player)->slope_coordinate.coord.t[1] = height;
    ((HpRotationOwner *)player)->body_coordinate.flg = 0;
    ((HpRotationOwner *)player)->slope_coordinate.flg = 0;
    height = 2;
    do {
        ((HpPoseState *)((unsigned char *)player + 0x28))[height] =
            ((HpPoseState *)((unsigned char *)player + 0x28))[height - 1];
        height--;
    } while (height != 0);
}

// FUNCTION: HP.BIN:0x80073A24
void func_80073A24(HpFinishPlayer *player, HpFinishPlayer *second)
{
    HpFinishAnimation work[1];
    int i;
    int j;
    HpFinishAnimation *row;
    unsigned int buttons, other_buttons;
    HpCleanupResource **players;
    HpCleanupResource **base;

    player->pitch = 0;
    player->finish_flag = 0;
    if (second) {
        second->pitch = 0;
        second->finish_flag = 0;
    }
    for (j = 0; j < 1; j++) {
        work[j].animations[0] = 94;
        work[j].animations[1] = 95;
        work[j].offset = 0;
        work[j].selected = 0;
        work[j].mode = 1;
    }
    player->finish_state = 0;
    D_8009BAB8 = 0;
    func_80068E60(-1);
    base = &D_8009B878;
    do {
        func_8005B7B4();
        buttons = func_80075360();
        other_buttons = func_80075414(buttons);
        player->buttons = buttons;
        if (second)
            second->buttons = other_buttons;
        players = base;
        func_8005B9E4(D_8009BA6C, D_8009BAB8);
        for (i = 0; i < 1; i++) {
            row = &work[i];
            if (((HpFinishPlayer *)players[i])->animation == row->animations[0] + row->offset &&
                ((HpFinishPlayer *)players[i])->animation_state == -1) {
                row->selected = 1;
                row->mode = 2;
            }
            func_800731F4((HpTransitionPlayer *)players[i],
                         row->animations[row->selected] + work[0].offset, row->mode, 0);
        }
        func_8005F0CC(2, -1);
        func_8005E6EC((HpCleanupResource *)player, player->render_index);
        func_8005D170(5, 5, -1);
    } while (player->finish_state != -2);
}

// FUNCTION: HP.BIN:0x80073BC4
void func_80073BC4(void)
{
    D_8009AA10 = 0;
}

// FUNCTION: HP.BIN:0x80073BD4
void func_80073BD4(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_80093E18) {
        D_80093E1A += 10;
        if (D_80093E1A > 255) {
            D_80093E1A = 255;
            D_80093E18 = 0;
        }
    } else {
        D_80093E1A -= 10;
        if (D_80093E1A < 0) {
            D_80093E1A = 0;
            D_80093E18 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_80093E1A;
    tile.g0 = D_80093E1A;
    tile.b0 = D_80093E1A;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_800904FC(ot->org, &mode);
}

// FUNCTION: HP.BIN:0x800746A0
void func_800746A0(int course)
{
    D_8009AA18.entries = D_80093E20[course];
    D_8009B850 = D_80095950[course];
}

// FUNCTION: HP.BIN:0x800746EC
void func_800746EC(void)
{
    int course = 0;
    short *base = D_80093E20[0];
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

// FUNCTION: HP.BIN:0x800748F4
void func_800748F4(BpRunScore *run)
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

// FUNCTION: HP.BIN:0x800749E0
void func_800749E0(HpImpactPlayer *player, int impact, VECTOR *position)
{
    HpImpactCamera *camera = player->camera;
    unsigned char sound = player->sound;
    int view = player->view;
    unsigned char kind = player->record->kind;
    short *pose = &player->pose;

    if (camera->mode != 3) {
        if (camera->previous_mode == 1 || camera->previous_mode == 5) {
            camera->mode = 3;
        } else {
            func_8005FC04((HpCleanupResource *)player, 3);
            camera->saved_pose = player->pose;
        }
        player->saved_pose = *pose;
        player->position = *position;
        player->velocity.vx >>= 1;
        player->pitch = 0;
        player->impact = impact;
        player->timer = 0;
        player->velocity.vz >>= 1;
        if (player->active != 0) {
            player->count++;
        }
        if (view == 0 && sound != 0) {
            func_80068EA4(-9, kind);
        }
    }
}

// FUNCTION: HP.BIN:0x80074FF0
void func_80074FF0(HpFramePlayer *player, int mode, int index)
{
    short view = (signed char)player->view;
    unsigned char sound = player->sound;
    int count;
    int i;
    unsigned char *pose_cursor;

    if (index >= 0 && D_8009AA18.entries[index * 6] >= 0) {
        func_8005FC04((HpCleanupResource *)player, 0);
        player->rotation.vx = 0;
        player->rotation.vz = 0;
        func_8008FE2C(&player->rotation);
        if (*((signed char *)D_8009AA18.entries + index * 12 + 5) != 0) {
            func_80062044((HpDirectionalForceOwner *)player, 0);
            func_80062044((HpDirectionalForceOwner *)player, 0);
            func_80062044((HpDirectionalForceOwner *)player, 0);
            func_80062044((HpDirectionalForceOwner *)player, 0);
        }
        if (view == 0 && sound != 0) {
            func_80068E60(-1);
        }
    } else {
        func_8007518C(player, mode, index);
    }
    player->impact = 0;
    if (view <= 0) {
        player->active = 0;
    }
    count = player->history_count;
    if (count < 7500) {
        player->history_count = count + 1;
        player->input_history[count] = player->poses[0].position.vx;
    }
    i = 2;
    /* Keep the cursor inside the source pose while shifting the history. */
    pose_cursor = (unsigned char *)&player->poses[1] + 0x30;
    do {
        *(HpPoseState *)(pose_cursor + 0x28) =
            *(HpPoseState *)(pose_cursor - 0x30);
        i--;
        pose_cursor -= sizeof(HpPoseState);
    } while (i != 0);
}

// FUNCTION: HP.BIN:0x8007518C
void func_8007518C(HpFramePlayer *player, int mode, int index)
{
    HpControlPlayer *control = (HpControlPlayer *)player;
    HpControlState *state = control->state;
    unsigned int buttons = control->buttons;
    unsigned int previous = control->previous_buttons;
    int shift;
    int animation;

    control->rotation.vx = 0;
    control->rotation.vz = 0;
    func_8008FE2C(&control->rotation);
    shift = mode << 4;
    if (buttons & ((unsigned int)D_80099452 << shift)) {
        control->rotation.vy += 40;
    }
    if (buttons & ((unsigned int)D_80099450 << shift)) {
        control->rotation.vy -= 40;
    }
    control->coordinate.coord = D_80058E20;
    RotMatrixY(control->rotation.vy, &control->coordinate.coord);
    control->coordinate.flg = 0;
    animation = control->reverse + 7;
    control->playback.animation.word_4e0 = animation;
    func_80061CE4((HpSlopeHistoryOwner *)control);
    func_80064AC8(&control->playback, animation, 2, 0);
    func_80060704(control, 0, 0);
    *state->value = 0;
    if ((buttons ^ previous) & buttons & ((unsigned int)D_80099456 << shift)) {
        func_8005FC04((HpCleanupResource *)control, 0);
        func_80062044((HpDirectionalForceOwner *)control, 0);
        func_80062044((HpDirectionalForceOwner *)control, 0);
        func_80062044((HpDirectionalForceOwner *)control, 0);
        func_80062044((HpDirectionalForceOwner *)control, 0);
    }
}

// FUNCTION: HP.BIN:0x80075340
void func_80075340(void)
{
    D_8009AA20 = 0;
    D_8009BC10 = 0;
    D_8009BC14 = 0;
}

// FUNCTION: HP.BIN:0x80075360
unsigned int func_80075360(void)
{
    BpControllerResult first;
    unsigned int second;

    first.value = func_8001B320(0, D_8009AA24);
    second = func_8001B320(1, D_8009AA24 + 0x24);
    if (first.value & 0xFFFF0000) {
        D_8009BC10 = -1;
    } else {
        D_8009BC10 = 0;
    }
    if (second & 0xFFFF0000) {
        D_8009BC14 = -1;
    } else {
        D_8009BC14 = 0;
    }
    second <<= 16;
    first.value = first.buttons;
    return D_8009AA20 = first.buttons | second;
}

// FUNCTION: HP.BIN:0x80075414
unsigned int func_80075414(unsigned int buttons)
{
    return 0;
}

// FUNCTION: HP.BIN:0x8007541C
void func_8007541C(void)

{
  func_80075850(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  D_8009AA70->r0 = 0x2c;
  D_8009AA70->g0 = 100;
  D_8009AA70->b0 = 0x3c;
  func_80075850(1,0x174,400,0x370,0x1cc,0x10,0x10,-120,0x40,0);
  func_80075850(2,0x1ac,400,0x3d0,0x1cc,0x10,0x10,-132,0x58,0);
  func_80075850(3,0x1a4,0x100,0x3b0,0x1cc,0x30,0xc,0x4c,-96,0);
  func_80075850(4,0x1aa,0x124,0x3c0,0x1cc,0x18,8,0x34,-83,0);
  func_80075850(5,0x1aa,300,0x3c0,0x1cc,0x18,8,-152,-71,0);
  func_80075850(6,0x1aa,0x134,0x3c0,0x1cc,0x18,8,-152,-62,0);
  func_80075850(7,0x19c,0x134,0x3c0,0x1cc,0x18,8,-152,-53,0);
  func_80075850(8,0x1a4,0x124,0x3c0,0x1cc,0x18,8,0x34,-65,0);
  func_80075850(9,0x194,0x130,0x350,0x1cc,0x20,0xc,-152,-84,0);
  func_80075850(10,400,0x184,0x390,0x1cc,0x40,0xc,-144,-44,0);
  func_80075850(0xb,0x140,0xb0,0x350,0x1d3,0x40,0xc,-152,-84,0);
  func_80075850(0xc,0x140,0xe4,0x390,0x1d3,0x40,0xc,-152,-84,0);
  func_80075850(0xd,0x160,400,0x340,0x1d0,0x28,0xc,0,0,0);
  func_80075850(0xe,0x140,0,0x300,0x1d2,0x28,0xc,-152,-71,0);
  func_80075850(0xf,0x14a,0,0x310,0x1d2,0x40,0xc,-152,-58,0);
  func_80075850(0x10,0x140,0x30,0x310,0x1d2,0x58,0x18,0x38,-104,0);
  func_80075850(0x11,0x150,0xe4,0x3a0,0x1d3,0x6c,0x14,-54,0x18,0);
  return;
}

// FUNCTION: HP.BIN:0x80075850
void func_80075850(int index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = D_8009AA70 + index;
    DR_MODE *mode = D_8009AA74 + index;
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

// FUNCTION: HP.BIN:0x80075984
int func_80075984(void)
{
    D_8009AA70 = func_8001F1A0(18 * sizeof(SPRT));
    if (D_8009AA70 == 0) {
        return 0;
    }
    D_8009AA74 = func_8001F1A0(18 * sizeof(DR_MODE));
    return -(D_8009AA74 != 0);
}

// FUNCTION: HP.BIN:0x800759CC
void func_800759CC(void)
{
    func_8001F378(D_8009AA70);
    func_8001F378(D_8009AA74);
}

// FUNCTION: HP.BIN:0x80075A04
void func_80075A04(GsOT *ot, int first, int second)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_8009AA70;
    int x = sprites[1].x0;
    int y = sprites[1].y0;

    sprites[1].x0 = x + first;
    sprites[1].y0 = y + second;
    func_80090478(tag, &sprites[1]);
    func_800904FC(tag, &D_8009AA74[1]);
    sprites[1].x0 = x;
    sprites[1].y0 = y;
}

// FUNCTION: HP.BIN:0x80075A8C
void func_80075A8C(GsOT_TAG *tag, int x, int y)
{
    SPRT *sprite = D_8009AA70;

    sprite->x0 = x;
    sprite->y0 = y;
    func_80090478(tag, sprite);
    func_800904FC(tag, D_8009AA74);
}

// FUNCTION: HP.BIN:0x80075AD8
void func_80075AD8(GsOT *ot, int offset)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_8009AA70;

    sprites[2].x0 = offset - sprites[2].w / 2;
    func_80090478(tag, &sprites[2]);
    func_800904FC(tag, &D_8009AA74[2]);
}

// FUNCTION: HP.BIN:0x80075B48
void func_80075B48(GsOT *ot, int x, int y, int mode)
{
    GsOT_TAG *tag = &ot->org[3];

    if (mode == 0) {
        func_80090478(tag, D_8009AA70 + 9);
        func_800904FC(tag, D_8009AA74 + 9);
        func_80090478(tag, D_8009AA70 + 5);
        func_800904FC(tag, D_8009AA74 + 5);
        func_80090478(tag, D_8009AA70 + 6);
        func_800904FC(tag, D_8009AA74 + 6);
        func_80090478(tag, D_8009AA70 + 7);
        func_800904FC(tag, D_8009AA74 + 7);
    }
    switch (mode) {
    case 0:
        func_80090478(tag, D_8009AA70 + 10);
        func_800904FC(tag, D_8009AA74 + 10);
        break;
    case 5:
        D_8009AA70[9].x0 = x;
        D_8009AA70[9].y0 = y;
        func_80090478(tag, D_8009AA70 + 9);
        func_800904FC(tag, D_8009AA74 + 9);
        y += 16;
        D_8009AA70[14].x0 = x;
        D_8009AA70[14].y0 = y;
        func_80090478(tag, D_8009AA70 + 14);
        func_800904FC(tag, D_8009AA74 + 14);
        y += 16;
        D_8009AA70[15].x0 = x;
        D_8009AA70[15].y0 = y;
        func_80090478(tag, D_8009AA70 + 15);
        func_800904FC(tag, D_8009AA74 + 15);
        break;
    case 3:
        D_8009AA70[10].x0 = x;
        D_8009AA70[10].y0 = y;
        func_80090478(tag, D_8009AA70 + 10);
        func_800904FC(tag, D_8009AA74 + 10);
        break;
    case 4:
        D_8009AA70[12].x0 = x;
        D_8009AA70[12].y0 = y;
        func_80090478(tag, D_8009AA70 + 12);
        func_800904FC(tag, D_8009AA74 + 12);
        break;
    case 2:
        D_8009AA70[11].x0 = x;
        D_8009AA70[11].y0 = y;
        func_80090478(tag, D_8009AA70 + 11);
        func_800904FC(tag, D_8009AA74 + 11);
        break;
    default:
        D_8009AA70[9].x0 = x;
        D_8009AA70[9].y0 = y;
        func_80090478(tag, D_8009AA70 + 9);
        func_800904FC(tag, D_8009AA74 + 9);
        break;
    }
}

// FUNCTION: HP.BIN:0x80075DE0
void func_80075DE0(GsOT *ot, int mode)
{
    GsOT_TAG *tag = ot->org + 3;
    int index;
    SPRT *sprite;
    int x, y;

    func_80090478(tag, D_8009AA70 + 3);
    func_800904FC(tag, D_8009AA74 + 3);
    func_80090478(tag, D_8009AA70 + 4);
    func_800904FC(tag, D_8009AA74 + 4);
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
    sprite = D_8009AA70 + index;
    x = sprite->x0;
    y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    func_80090478(tag, sprite);
    func_800904FC(tag, D_8009AA74 + index);
    sprite->x0 = x;
    sprite->y0 = y;
    func_80090478(tag, D_8009AA70 + 8);
    func_800904FC(tag, D_8009AA74 + 8);
}

// FUNCTION: HP.BIN:0x80075F38
void func_80075F38(GsOT *ot, int x, int y)
{
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprites = D_8009AA70;

    sprites[13].x0 = x;
    sprites[13].y0 = y;
    func_80090478(tag, sprites + 13);
    func_800904FC(tag, D_8009AA74 + 13);
}

// FUNCTION: HP.BIN:0x80075F90
void func_80075F90(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_80090478(tag, D_8009AA70 + 16);
    func_800904FC(tag, D_8009AA74 + 16);
}

// FUNCTION: HP.BIN:0x80075FE0
void func_80075FE0(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_80090478(tag, D_8009AA70 + 17);
    func_800904FC(tag, D_8009AA74 + 17);
}

// FUNCTION: HP.BIN:0x80076030
void func_80076030(void)
{
    func_8001EB94(0x140, 0x150, 0x300, 0x1CC);
    func_8001EC68(0x20);
    D_8009BA88 = func_80076534(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    D_8009BA94 = func_80076534(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    func_8008F9D0(D_8009BA94, 0, 128, 128, 128);
    func_800762B8(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    func_800762B8(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    func_800762B8(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    func_800763F8(&D_8009AA84, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    func_800762B8(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    func_800762B8(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_800762B8(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_800762B8(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    func_800762B8(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: HP.BIN:0x800762B8
void func_800762B8(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = D_8009AA78 + index;
    DR_MODE *mode = D_8009AA7C + index;
    DVECTOR *size = D_8009AA80 + index;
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

// FUNCTION: HP.BIN:0x800763F8
void func_800763F8(POLY_GT4 *polygon, int texture_x, int texture_y,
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

// FUNCTION: HP.BIN:0x80076534
int func_80076534(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    HpHudFontInit *font = (HpHudFontInit *)&D_8009B898[D_8009B894];
    DR_MODE *mode = &font->mode;
    int page_x;
    int page_y;
    int index;

    if (D_8009B894 < 8) {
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
        index = D_8009B894++;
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

// FUNCTION: HP.BIN:0x800766C4
int func_800766C4(void)
{
    D_8009AA78 = func_8001F1A0(0xB4);
    if (D_8009AA78 == 0) {
        return 0;
    }
    D_8009AA7C = func_8001F1A0(0x6C);
    if (D_8009AA7C == 0) {
        return 0;
    }
    D_8009AA80 = func_8001F1A0(0x24);
    return -(D_8009AA80 != 0);
}

// FUNCTION: HP.BIN:0x80076724
void func_80076724(void)
{
    func_8001F378(D_8009AA78);
    func_8001F378(D_8009AA7C);
    func_8001F378(D_8009AA80);
}

// FUNCTION: HP.BIN:0x8007676C
int func_8007676C(GsOT_TAG *ot, int value, int x, int y, int digits)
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
    base = D_8009AA78;
    spacing = D_8009AA80[1].vx;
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
            func_80090478(ot, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            count++;
            sprite->x0 += spacing;
        }
    }
    func_800904FC(ot, D_8009AA7C + 1);
    return count;
}

// FUNCTION: HP.BIN:0x80076928
int func_80076928(GsOT_TAG *tag, int value, int x, int y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int i;
    int width = D_8009AA80->vx;
    SPRT *sprite;
    int count;
    unsigned char saved_u;

    D_8009AA78->r0 = 0x80;
    D_8009AA78->g0 = 0x40;
    D_8009AA78->b0 = 0x40;
    sprite = D_8009AA78;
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
            func_80090478(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            count++;
            sprite->x0 += width;
        }
    }
    func_800904FC(tag, D_8009AA7C);
    D_8009AA78->r0 = 0x80;
    D_8009AA78->g0 = 0x80;
    D_8009AA78->b0 = 0x80;
    return count;
}

// FUNCTION: HP.BIN:0x800776B0
void func_800776B0(GsOT *ot, int x, int y, unsigned int time)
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
    func_8008F614(ot->org + 3, D_8009BA88, text, x, y, 0);
}

// FUNCTION: HP.BIN:0x80077820
void func_80077820(GsOT *ot, int x, int y, int value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprite = D_8009AA78 + 5;
    int width = D_8009AA80[5].vx;
    SPRT *suffix = D_8009AA78 + 6;

    HpDrawDigits(tag, sprite, x, y, value, width, 6, 6, 1);
    x += width * 6;
    HpDrawDigits(tag, suffix, x, y, suffix_zero, width, 1, 1, 0);
    HpDrawDigits(tag, suffix, x + width, y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        func_800904FC(tag, D_8009AA7C + 5);
    }
}

// FUNCTION: HP.BIN:0x80077D2C
void func_80077D2C(GsOT *ot, int x, int y, int value, int frame)
{
    int first_length = value / 10;
    GsOT_TAG *tag = ot->org + 3;
    int first_width = D_8009AA80[7].vx;
    int first_height = D_8009AA80[7].vy;
    SPRT *first = D_8009AA78 + 7;
    int second_width = D_8009AA80[8].vx;
    SPRT *second = D_8009AA78 + 8;
    int second_height = D_8009AA80[8].vy;

    HpDrawVariableDigits(tag, first, x, y, frame, first_width, first_length);
    x += first_length * first_width;
    y += first_height - second_height;
    first_length = value % 10;
    HpDrawVariableDigits(tag, second, x, y, frame, second_width, first_length);
    func_800904FC(tag, D_8009AA7C + 8);
}

// FUNCTION: HP.BIN:0x800780E8
void func_800780E8(void)
{
    return;
}

// FUNCTION: HP.BIN:0x8007935C
void func_8007935C(void)
{
    func_8001F378(D_8009AAB8);
}

// FUNCTION: HP.BIN:0x80079384
void func_80079384(int count)
{
    int i;

    D_8009B860 = count;
    D_8009BA68 = func_8001F1A0(count * sizeof(BpRandomPoint));
    for (i = 0; i < count; i++) {
        D_8009BA68[i].position.vx = rand() << 1;
        D_8009BA68[i].position.vy = rand() << 1;
        D_8009BA68[i].position.vz = rand() << 1;
        D_8009BA68[i].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: HP.BIN:0x80079450
void func_80079450(GsOT *ot, int x, int y, int z, int mode, void *scratch, int different)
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

    point = D_8009BA68;
    for (work->index = 0; work->index < D_8009B860; work->index++, point++) {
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

// FUNCTION: HP.BIN:0x800798A8
void func_800798A8(void)
{
    func_8001F378(D_8009BA68);
}

// FUNCTION: HP.BIN:0x800798D0
HpEffects *func_800798D0(int count, CVECTOR *color)
{
    HpEffects *effects;
    int i;

    effects = func_8001F1A0(count * sizeof(HpEffectEntry) + sizeof(HpEffects));
    effects->entries = (HpEffectEntry *)(effects + 1);
    effects->count = count;
    effects->value_08 = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    if (color == 0) {
        D_8009BAB4.b = 0x7F;
        D_8009BAB4.g = 0x7F;
        D_8009BAB4.r = 0x7F;
    } else {
        D_8009BAB4 = *color;
    }
    for (i = 0; i < effects->count; i++) {
        effects->entries[i].position.vx = effects->entries[i].position.vy =
            effects->entries[i].position.vz = 0;
        effects->entries[i].value_08 = effects->entries[i].value_0c = 0;
        effects->entries[i].value_10 = 0;
    }
    return effects;
}

// FUNCTION: HP.BIN:0x800799E4
void func_800799E4(HpEffects *state, int x, int y, int z, int active)
{
    HpEffects *effects = state;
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

// FUNCTION: HP.BIN:0x80079E14
void func_80079E14(GsOT *ot, HpEffects *effects, GsCOORDINATE2 *transform)
{
    HpEffects *trail = effects;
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


// FUNCTION: HP.BIN:0x8007A394
void func_8007A394(HpEffects *effects)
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

// FUNCTION: HP.BIN:0x8007A41C
void func_8007A41C(void *effects)
{
    func_8001F378(effects);
}

// FUNCTION: HP.BIN:0x8007A43C
PACKET *func_8007A43C(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    SpriteTexture texture = D_80092A70;
    int frame = *state;

    if (frame < 0) {
        return packet;
    }
    if (frame < 5) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    6, (5 - frame) * 223 / 5 - 63, -47, &texture);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    D_80095A10[frame], -63, -47, &texture);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, -47, &texture);
    } else if ((frame -= 20) < 10) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, -47, &texture);
        packet = func_8007A6EC(tag, packet, (frame - 10) * 768, frame * 1024);
    } else if ((frame -= 10) < 4) {
        packet = func_8007A8C8(tag, packet, frame);
        packet = func_8007A6EC(tag, packet, 0, (4 - frame) * 1024 + 6144);
    } else if ((frame -= 4) < 20) {
        packet = func_8007A8C8(tag, packet, frame + 4);
        packet = func_8007A6EC(tag, packet, 0, 6144);
    } else if ((frame -= 20) < 10) {
        packet = func_8007A8C8(tag, packet, frame + 24);
        packet = func_8007A6EC(tag, packet, -frame * 768, (10 - frame) * 6144 / 10);
    } else if (frame < 5) {
        packet = func_8007A8C8(tag, packet, frame + 24);
    } else {
        *state = -1;
    }
    if (*state >= 0 && paused == 0) {
        ++*state;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x8007A6EC
PACKET *func_8007A6EC(GsOT_TAG *tag, PACKET *buffer, int angle, int scale)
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

// FUNCTION: HP.BIN:0x8007AB74
PACKET *func_8007AB74(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    BackgroundTextures textures = D_80092A7C;
    BackgroundTextures other_textures = D_80092A90;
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

// FUNCTION: HP.BIN:0x8007B6F0
POLY_FT4 *func_8007B6F0(unsigned long *ordering_table, POLY_FT4 *packet,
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

// FUNCTION: HP.BIN:0x8007CF4C
POLY_FT4 *func_8007CF4C(unsigned long *ordering_table, POLY_FT4 *packet,
                       unsigned int flags, int *state, int paused, int value)
{
    SpriteTexture texture = D_80092B98;
    int frame = *state;

    if (frame < 0) {
        return packet;
    }
    if (flags & 1) {
        if (frame < 5) {
            packet = func_80013654(ordering_table, packet, 6,
                                  (5 - frame) * 223 / 5 - 63, -64, &texture);
        } else if ((frame -= 5) < 11) {
            packet = func_80013654(ordering_table, packet, D_80095A10[frame],
                                  -63, -64, &texture);
        } else if ((frame -= 11) < 20) {
            packet = func_80013654(ordering_table, packet, 0, -63, -64, &texture);
        } else if ((frame -= 20) < 5) {
            packet = func_80013654(ordering_table, packet, 6,
                                  -frame * 223 / 5 - 63, -64, &texture);
        } else {
            *state = -1;
        }
    } else if (frame >= 41) {
        *state = -1;
    }
    if (flags & 2) {
        if (*state < 0) {
            return packet;
        }
        packet = func_8007D138(ordering_table, packet, 0, -76, value);
    }
    if (*state >= 0 && paused == 0) {
        ++*state;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x8007D138
POLY_FT4 *func_8007D138(unsigned long *tag, POLY_FT4 *packets, int x, int y, int value)
{
    PACKET *packet = (PACKET *)packets;
    unsigned char suffix[4];
    int state = 0;
    int sign;
    unsigned char red, blue;
    int i, glyph;
    SPRT *sprite;
    DR_TPAGE *page;

    __builtin_memcpy(suffix, D_80092BA4, 4);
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

// FUNCTION: HP.BIN:0x8007D384
int func_8007D384(int mode, int value)
{
    int result;

    if (value < 0) {
        result = 0;
    } else if (value > D_80095A30[mode][0]) {
        result = 255;
    } else {
        switch (mode) {
        case 5:
            result = func_8007D4AC(value, D_80095A5C);
            break;
        case 6:
            result = func_8007D538(value, D_80095A64);
            break;
        case 8:
            result = func_8007D5D0(value, D_80095A74);
            break;
        case 9:
            result = func_8007D664(value, D_80095A7C);
            break;
        default:
            result = value * 255 / D_80095A30[mode][1];
            break;
        }
    }
    return result;
}

// FUNCTION: HP.BIN:0x8007D4AC
int func_8007D4AC(int value, int divisor)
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

// FUNCTION: HP.BIN:0x8007D538
int func_8007D538(int value, int divisor)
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

// FUNCTION: HP.BIN:0x8007D5D0
int func_8007D5D0(int value, int divisor)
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

// FUNCTION: HP.BIN:0x8007D664
int func_8007D664(int value, int divisor)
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

// FUNCTION: HP.BIN:0x8007D940
void func_8007D940(int value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: HP.BIN:0x8007DEA0
void func_8007DEA0(int sample, int fadeInDuration, short volume)
{
    D_80095A80 = fadeInDuration;
    D_80095A84 = -1;
    D_80095A88 = volume;
    D_8009AAE0 = 0;
    func_80015C8C(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: HP.BIN:0x8007DEF4
int func_8007DEF4(int fadeOutDuration, int singleStep)
{
    int volume;

    if (fadeOutDuration > 0) {
        D_80095A84 = fadeOutDuration;
        D_80095A80 = -1;
        D_8009AAE0 = 0;
    }

    if ((D_80095A80 > 0 && D_8009AAE0 < D_80095A80) ||
        (D_80095A84 > 0 && D_8009AAE0 < D_80095A84)) {
        D_8009AAE0++;
    } else {
        D_8009AAE0 = 0;
    }

    if (D_80095A80 > 0) {
        if (D_8009AAE0 < D_80095A80) {
            if (!singleStep) {
                D_8009AAE0++;
            }
            volume = D_80095A88 * D_8009AAE0 / D_80095A80;
        } else {
            volume = D_80095A88;
            D_80095A80 = -1;
        }
    } else if (fadeOutDuration > 0) {
        if (D_8009AAE0 < D_80095A84) {
            if (!singleStep) {
                D_8009AAE0++;
            }
            volume = D_80095A88 * (D_80095A84 - D_8009AAE0) / D_80095A84;
        } else {
            D_80095A84 = -1;
            volume = 0;
        }
    } else {
        volume = D_80095A88;
    }

    func_80015D84(0x100000, volume);
    return volume;
}

// FUNCTION: HP.BIN:0x8007E0E4
void func_8007E0E4(void)
{
    D_80095A80 = -1;
    D_80095A84 = -1;
    D_80095A88 = 0;
    D_8009AAE0 = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: HP.BIN:0x8007E900
int func_8007E900(short side, short first, short second, VECTOR *position, short reverse)
{
    int result;

    if (reverse) {
        position->vx = -D_8009AAE8[first].x[side];
    } else {
        position->vx = D_8009AAE8[first].x[side];
    }
    position->vz = D_8009AAE8[first].z[side];
    if (reverse) {
        result = func_8007EA4C(-D_8009AAE8[first].x[side],
                                  D_8009AAE8[first].z[side],
                                  -D_8009AAE8[second].x[side],
                                  D_8009AAE8[second].z[side]);
    } else {
        result = func_8007EA4C(D_8009AAE8[first].x[side],
                                  D_8009AAE8[first].z[side],
                                  D_8009AAE8[second].x[side],
                                  D_8009AAE8[second].z[side]);
    }
    return (short)result;
}

// FUNCTION: HP.BIN:0x8007EA4C
int func_8007EA4C(int x1, int z1, int x2, int z2)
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

// FUNCTION: HP.BIN:0x8007EAA0
PACKET *func_8007EAA0(GsOT *ot, int index, PACKET *packets, void *position)
{
    int shift = (int)position;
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
        D_8009AB58[i].texture_v -= D_8009AB58[i].scroll_step;
        if (D_8009AB58[i].texture_v == 0) {
            D_8009AB58[i].texture_v = 128;
        }
    }
    for (i = 0; i < 4; i++) {
        D_8009AB58[i].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)D_8009AB58[i].packet)->length = 12;
        D_8009AB58[i].packet->code = 0x3C;
        D_8009AB58[i].packet->code |= 2;
        D_8009AB58[i].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        D_8009AB58[i].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (i = 0; i < 4; i++) {
        D_8009AB58[i].packet->u0 = 0;
        D_8009AB58[i].packet->sdk_unnamed_2 = D_8009AB58[i].texture_v;
        D_8009AB58[i].packet->u1 = 95;
        D_8009AB58[i].packet->sdk_unnamed_3 = D_8009AB58[i].texture_v;
        D_8009AB58[i].packet->u2 = 0;
        D_8009AB58[i].packet->v2 = (unsigned char)D_8009AB58[i].texture_v + 127;
        D_8009AB58[i].packet->u3 = 95;
        D_8009AB58[i].packet->v3 = (unsigned char)D_8009AB58[i].texture_v + 127;
        depth += RotAverage4(&D_8009AB58[i].vertices[0], &D_8009AB58[i].vertices[1],
                             &D_8009AB58[i].vertices[2], &D_8009AB58[i].vertices[3],
                             (long *)&D_8009AB58[i].packet->x0,
                             (long *)&D_8009AB58[i].packet->x1,
                             (long *)&D_8009AB58[i].packet->x2,
                             (long *)&D_8009AB58[i].packet->x3, &p, &flag);
    }
    depth /= 4;
    if (depth > 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                NormalColor(&D_8009AB58[i].normals[j], &colors[j]);
            }
            D_8009AB58[i].packet->r0 = colors[0].r * 80 / 100;
            D_8009AB58[i].packet->g0 = colors[0].g * 80 / 100;
            D_8009AB58[i].packet->b0 = colors[0].b * 80 / 100;
            D_8009AB58[i].packet->r1 = colors[1].r * 80 / 100;
            D_8009AB58[i].packet->g1 = colors[1].g * 80 / 100;
            D_8009AB58[i].packet->b1 = colors[1].b * 80 / 100;
            D_8009AB58[i].packet->r2 = colors[2].r * 80 / 100;
            D_8009AB58[i].packet->g2 = colors[2].g * 80 / 100;
            D_8009AB58[i].packet->b2 = colors[2].b * 80 / 100;
            D_8009AB58[i].packet->r3 = colors[3].r * 80 / 100;
            D_8009AB58[i].packet->g3 = colors[3].g * 80 / 100;
            D_8009AB58[i].packet->b3 = colors[3].b * 80 / 100;
        }
        twin = &D_8009AC90[(short)buffer];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(twin, &window);
        ((PrimitiveTag *)twin)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
        ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)twin;
        for (i = 0; i < 4; i++) {
            ((PrimitiveTag *)D_8009AB58[i].packet)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
            ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)D_8009AB58[i].packet;
        }
        twin2 = &D_8009AC78[(short)buffer];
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

// FUNCTION: HP.BIN:0x8007F284
void func_8007F284(short reverse)
{
    BpQuadTemplate vertices;
    BpQuadTemplate normals;
    short temp[3];
    short i, j;

    vertices = D_80092C30;
    normals = D_80092C60;
    D_8009AB58[0].scroll_step = 4;
    D_8009AB58[1].scroll_step = 4;
    D_8009AB58[2].scroll_step = 2;
    D_8009AB58[3].scroll_step = 2;
    for (i = 0; i < 4; i++) {
        D_8009AB58[i].texture_v = 128;
        for (j = 0; j < 4; j++) {
            D_8009AB58[i].vertices[j].vx = vertices.vectors[(short)(i % 2)][j].vx;
            D_8009AB58[i].vertices[j].vy = vertices.vectors[(short)(i % 2)][j].vy;
            D_8009AB58[i].vertices[j].vz = vertices.vectors[(short)(i % 2)][j].vz;
            D_8009AB58[i].normals[j].vx = normals.vectors[(short)(i % 2)][j].vx;
            D_8009AB58[i].normals[j].vy = normals.vectors[(short)(i % 2)][j].vy;
            D_8009AB58[i].normals[j].vz = normals.vectors[(short)(i % 2)][j].vz;
        }
    }
    if (reverse) {
        for (i = 0; i < 4; i++) {
            temp[0] = -D_8009AB58[i].vertices[0].vx;
            temp[1] = D_8009AB58[i].vertices[0].vy;
            temp[2] = D_8009AB58[i].vertices[0].vz;
            D_8009AB58[i].vertices[0].vx = -D_8009AB58[i].vertices[1].vx;
            D_8009AB58[i].vertices[0].vy = D_8009AB58[i].vertices[1].vy;
            D_8009AB58[i].vertices[0].vz = D_8009AB58[i].vertices[1].vz;
            D_8009AB58[i].vertices[1].vx = temp[0];
            D_8009AB58[i].vertices[1].vy = temp[1];
            D_8009AB58[i].vertices[1].vz = temp[2];
            temp[0] = -D_8009AB58[i].vertices[2].vx;
            temp[1] = D_8009AB58[i].vertices[2].vy;
            temp[2] = D_8009AB58[i].vertices[2].vz;
            D_8009AB58[i].vertices[2].vx = -D_8009AB58[i].vertices[3].vx;
            D_8009AB58[i].vertices[2].vy = D_8009AB58[i].vertices[3].vy;
            D_8009AB58[i].vertices[2].vz = D_8009AB58[i].vertices[3].vz;
            D_8009AB58[i].vertices[3].vx = temp[0];
            D_8009AB58[i].vertices[3].vy = temp[1];
            D_8009AB58[i].vertices[3].vz = temp[2];
            temp[0] = -D_8009AB58[i].normals[0].vx;
            temp[1] = D_8009AB58[i].normals[0].vy;
            temp[2] = D_8009AB58[i].normals[0].vz;
            D_8009AB58[i].normals[0].vx = -D_8009AB58[i].normals[1].vx;
            D_8009AB58[i].normals[0].vy = D_8009AB58[i].normals[1].vy;
            D_8009AB58[i].normals[0].vz = D_8009AB58[i].normals[1].vz;
            D_8009AB58[i].normals[1].vx = temp[0];
            D_8009AB58[i].normals[1].vy = temp[1];
            D_8009AB58[i].normals[1].vz = temp[2];
            temp[0] = -D_8009AB58[i].normals[2].vx;
            temp[1] = D_8009AB58[i].normals[2].vy;
            temp[2] = D_8009AB58[i].normals[2].vz;
            D_8009AB58[i].normals[2].vx = -D_8009AB58[i].normals[3].vx;
            D_8009AB58[i].normals[2].vy = D_8009AB58[i].normals[3].vy;
            D_8009AB58[i].normals[2].vz = D_8009AB58[i].normals[3].vz;
            D_8009AB58[i].normals[3].vx = temp[0];
            D_8009AB58[i].normals[3].vy = temp[1];
            D_8009AB58[i].normals[3].vz = temp[2];
        }
    }
}

// FUNCTION: HP.BIN:0x8007F834
void func_8007F834(HpModelResources *resources)
{
    HpCoordinateHeader *coordinates = resources->coordinates;
    void *data = resources->data;

    func_8007F884(resources->model);
    func_8007FF3C(coordinates);
    func_8007FF80(data);
}

// FUNCTION: HP.BIN:0x8007F884
void func_8007F884(HpModelHeader *model)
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
    for (i = 0; (unsigned int)(short)i < object_count; model = (HpModelHeader *)((BpModelObject *)model + 1), i++) {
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

// FUNCTION: HP.BIN:0x8007FF3C
void func_8007FF3C(HpCoordinateHeader *coordinates)
{
    unsigned short count = coordinates->coordinate_count;
    short i;

    coordinates++;
    for (i = 0; i < count; i++, coordinates = (HpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: HP.BIN:0x8007FF80
void func_8007FF80(HpRelativeVectorHeader *data)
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

// FUNCTION: HP.BIN:0x8007FFD4
void func_8007FFD4(void)
{
    RECT rect;

    D_80095AC8++;
    if (D_80095AC8 > 1) {
        rect.x = 0x3F2;
        rect.y = 0x10B;
        rect.w = 2;
        rect.h = 0x29;
        StoreImage(&rect, D_8009ACA8);
        rect.x = 0x3F4;
        rect.w = 10;
        MoveImage(&rect, 0x3F2, 0x10B);
        rect.x = 0x3FC;
        rect.w = 2;
        LoadImage(&rect, D_8009ACA8);
        D_80095AC8 = 0;
    }
}

// FUNCTION: HP.BIN:0x80080094
void func_80080094(void)
{
    RECT rect;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    StoreImage(&rect, D_8009ADF0);
    rect.x = 0x310;
    StoreImage(&rect, D_8009ADF0 + 16);
    DrawSync(0);
}

// FUNCTION: HP.BIN:0x80080104
void func_80080104(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = (D_8009ADF0 + 16);
    } else if (mode == 2) {
        pixels = D_8009ADF0;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels + 16);
        return;
    } else {
        pixels = D_8009ADF0;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_8009ADF0);
}

// FUNCTION: HP.BIN:0x800801C0
void func_800801C0(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_8009ADF0;
    } else if (mode == 2) {
        pixels = D_8009ADF0 + 16;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels - 16);
        return;
    } else {
        pixels = D_8009ADF0 + 16;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_8009ADF0 + 16);
}

// FUNCTION: HP.BIN:0x8008027C
void func_8008027C(HpModelHeader *model, short course, short initialized, short reverse)
{
    switch (course) {
    case 3:
        D_8009AE70[0] = -199;
        D_8009AE78[0] = 0;
        D_8009AE80[0] = -231;
        D_8009AE88[0] = 0x31413;
        D_8009AE90[0] = 0x303B5;
        D_8009AE98[0] = -0x3A152;
        D_8009AF00[0] = 150;
        D_8009AF04[0].vx = 0;
        D_8009AF04[0].vy = 454;
        D_8009AF04[0].vz = 0;
        D_8009AE70[1] = -19;
        D_8009AE78[1] = 14;
        D_8009AE80[1] = -56;
        D_8009AE88[1] = 0x381A8;
        D_8009AE90[1] = 0x48A31;
        D_8009AE98[1] = -0x60434;
        D_8009AF00[1] = 360;
        D_8009AF04[1].vx = 139;
        D_8009AF04[1].vy = 212;
        D_8009AF04[1].vz = -160;
        D_8009AF14[0] = 0;
        D_8009AF14[1] = 0;
        if (reverse) {
            D_8009AE70[0] = 199;
            D_8009AE70[1] = 19;
            D_8009AE88[0] = -0x31413;
            D_8009AE88[1] = -0x381A8;
            D_8009AF04[0].vy = -454;
            D_8009AF04[1].vy = -212;
        }
        break;
    case 4:
        D_8009AE70[0] = 121;
        D_8009AE78[0] = 47;
        D_8009AE80[0] = -135;
        D_8009AE88[0] = -0x449D7;
        D_8009AE90[0] = 0x309E4;
        D_8009AE98[0] = -0x1E0AA;
        D_8009AF00[0] = 120;
        D_8009AF04[0].vx = 0;
        D_8009AF04[0].vy = 0;
        D_8009AF04[0].vz = 0;
        D_8009AF14[0] = 0;
        if (reverse) {
            D_8009AE70[0] = -121;
            D_8009AE88[0] = 0x449D7;
            D_8009AF04[0].vy = 0;
        }
        break;
    }
    if (!initialized) {
        if (reverse) {
            func_8007F884(model);
        }
        model++;
        GsInitCoordinate2(0, &D_8009AEA0);
        GsLinkObject4((u_long)model, &D_8009AEF0, 0);
        D_8009AEF0.coord2 = &D_8009AEA0;
        D_8009AEF0.attribute = 0;
    }
}

// FUNCTION: HP.BIN:0x80080544
void func_80080544(GsOT *ot, short kind, short flags, int index,
                   int *position, int shift, u_long *scratch)
{
    MATRIX ls;
    MATRIX matrix;
    VECTOR translation;

    matrix = D_80058E20;
    if (flags != 0) {
        D_8009AF14[kind]++;
        if (D_8009AF14[kind] > D_8009AF00[kind]) {
            D_8009AF14[kind] = D_8009AF00[kind];
        }
    } else {
        D_8009AF14[kind] = 0;
    }
    RotMatrix(&D_8009AF04[kind], &matrix);
    translation.vx = D_8009AE88[kind] + D_8009AE70[kind] * D_8009AF14[kind] - position[0];
    translation.vy = D_8009AE90[kind] + D_8009AE78[kind] * D_8009AF14[kind] - position[1];
    translation.vz = D_8009AE98[kind] + D_8009AE80[kind] * D_8009AF14[kind] - position[2];
    TransMatrix(&matrix, &translation);
    D_8009AEA0.coord = matrix;
    D_8009AEA0.flg = 0;
    GsGetLs(&D_8009AEA0, &ls);
    GsSetLsMatrix(&ls);
    GsSortObject4(&D_8009AEF0, ot, shift, scratch);
}

// FUNCTION: HP.BIN:0x800807A4
void func_800807A4(void)
{
    RECT rect;
    short i;
    int row;
    int count;

    D_80095ACA++;
    if (D_80095ACA > 1) {
        rect.x = 0x2E8;
        rect.y = 0x178;
        rect.w = 0x18;
        rect.h = 8;
        StoreImage(&rect, D_8009AF18);
        i = 0;
        count = 15;
        do {
            row = count - i;
            rect.y = row * 8 + 0xF8;
            MoveImage(&rect, 0x2E8, (row *= 2) * 4 + 0x100);
            i++;
        } while (i < count);
        rect.y = 0x100;
        LoadImage(&rect, D_8009AF18);
        D_80095ACA = 0;
    }
}

// FUNCTION: HP.BIN:0x80080890
void func_80080890(void)
{
    RECT rect;

    D_80095ACC++;
    if (D_80095ACC > 1) {
        rect.x = 0x360;
        rect.y = 0x100;
        rect.w = 2;
        rect.h = 0x60;
        StoreImage(&rect, D_8009B218);
        rect.x = 0x362;
        rect.w = 0x1E;
        MoveImage(&rect, 0x360, 0x100);
        rect.x = 0x37E;
        rect.w = 2;
        LoadImage(&rect, D_8009B218);
        D_80095ACC = 0;
    }
}

// FUNCTION: HP.BIN:0x80080950
void func_80080950(void *data)
{
    RECT rect;
    u_long *frame;
    u_long *words = data;

    D_8009AB50++;
    if (D_8009AB50 > 3) {
        D_8009AB50 = 0;
        frame = words + words[D_8009AB54 + 1];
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
        D_8009AB54 = (D_8009AB54 + 1) % 2;
    }
}

// FUNCTION: HP.BIN:0x80080A3C
void func_80080A3C(int mode)
{
    D_8009B538 = 0;
    D_8009B53C = 0;
    D_8009B540 = mode;
    D_8009B534 = D_800993C8[D_8009BABC[10] * 2];
    D_8009B530 = D_800993C4[D_8009BABC[10] * 2];
    D_80099444++;
}

// FUNCTION: HP.BIN:0x800866C4
PACKET *func_800866C4(unsigned long *tag, PACKET *packet,
                     short first, short second, short third, short fourth,
                     short fifth, short extra, short x, short y, short active)
{
    short values[15];
    short i;
    DR_TPAGE *page;

    unsigned int command;

    if (active == 0) {
        D_8009B548 = 0;
    }
    values[0] = first;
    values[1] = second;
    values[2] = third;
    values[3] = fourth;
    values[4] = fifth;
    for (i = 0; i < ((int)(D_8009B548 << 16) >> 16) / 18; i++) {
        if (i >= 5) break;
        packet = func_80086A78(tag, packet, i, values[i], (short)x, (short)(y + i * 16));
    }
    if ((short)D_8009B548 > 120) {
        packet = func_80086DD4(tag, packet, extra, (short)(x + 16), (short)(y + 92));
    }
    if (i != 0 && D_80099448 != i) {
        func_80015B70(27, 128);
        D_80099448 = i;
    }
    if ((short)D_8009B548 == 120) {
        func_80015B70(27, 128);
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    if (GetGraphType() == 1 || GetGraphType() == 2) {
        command = 0xe1001000 | (GetTPage(0, 0, 320, 0) & 0x27ff);
    } else {
        command = 0xe1000400 | (GetTPage(0, 0, 320, 0) & 0x9ff);
    }
    page->code[0] = command;
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)page;
    D_8009B548++;
    return packet;
}

// FUNCTION: HP.BIN:0x80086A78
PACKET *func_80086A78(unsigned long *tag, PACKET *packet, short index,
                     short value, short x, short y)
{
    short u[5], v[5], width[5], height[5];
    SPRT *sprite;
    short hundreds;

    u[0] = 0; v[0] = 0; width[0] = 128; height[0] = 12;
    u[1] = 128; v[1] = 0; width[1] = 64; height[1] = 12;
    u[2] = 192; v[2] = 0; width[2] = 56; height[2] = 12;
    u[3] = 0; v[3] = 12; width[3] = 64; height[3] = 12;
    u[4] = 64; v[4] = 12; width[4] = 104; height[4] = 12;
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 128;
    sprite->g0 = sprite->r0;
    sprite->b0 = sprite->g0;
    sprite->clut = GetClut(768, 466);
    sprite->u0 = u[(short)index];
    sprite->v0 = v[(short)index];
    sprite->x0 = (short)x - 160;
    sprite->y0 = (short)y - 120;
    sprite->w = width[(short)index];
    sprite->h = height[(short)index];
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    hundreds = (short)value / 100;
    if (hundreds != 0) {
        packet = func_800870C0(tag, packet, hundreds, (short)(x + 136), (short)y, 0);
    }
    packet = func_800870C0(tag, packet, (short)((short)((short)value / 10) % 10), (short)(x + 144), (short)y, 0);
    packet = func_800870C0(tag, packet, 10, (short)(x + 152), (short)y, 0);
    packet = func_800870C0(tag, packet, (short)((short)value % 10), (short)(x + 160), (short)y, 0);
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 128;
    sprite->g0 = sprite->r0;
    sprite->b0 = sprite->g0;
    sprite->clut = GetClut(768, 466);
    sprite->u0 = 176;
    sprite->v0 = 40;
    sprite->x0 = (short)x + 8;
    sprite->y0 = (short)y - 116;
    sprite->w = 24;
    sprite->h = 8;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    return packet;
}

// FUNCTION: HP.BIN:0x80086DD4
PACKET *func_80086DD4(unsigned long *tag, PACKET *packet, short value, short x, short y)
{
    SPRT *sprite;
    short hundreds;

    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 128;
    sprite->g0 = sprite->r0;
    sprite->b0 = sprite->g0;
    sprite->clut = GetClut(768, 466);
    sprite->u0 = 208;
    sprite->v0 = 24;
    sprite->x0 = (short)x - 160;
    sprite->y0 = (short)y - 120;
    sprite->w = 40;
    sprite->h = 12;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    hundreds = (short)value / 100;
    if (hundreds != 0) {
        packet = func_800870C0(tag, packet, hundreds, (short)(x + 64), (short)(y - 12), 1);
    }
    packet = func_800870C0(tag, packet, (short)((short)((short)value / 10) % 10), (short)(x + 80), (short)(y - 12), 1);
    packet = func_800870C0(tag, packet, 10, (short)(x + 96), (short)(y - 12), 1);
    packet = func_800870C0(tag, packet, (short)((short)value % 10), (short)(x + 112), (short)(y - 12), 1);
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 128;
    sprite->g0 = sprite->r0;
    sprite->b0 = sprite->g0;
    sprite->clut = GetClut(768, 466);
    sprite->u0 = 176;
    sprite->v0 = 24;
    sprite->x0 = (short)x - 16;
    sprite->y0 = (short)y - 124;
    sprite->w = 32;
    sprite->h = 16;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    return packet;
}

// FUNCTION: HP.BIN:0x800870C0
PACKET *func_800870C0(unsigned long *tag, PACKET *packet, int glyph, int x, int y, int mode)
{
    short u[2], v[2], width[2], height[2];
    SPRT *sprite;

    u[0] = 168; v[0] = 12; width[0] = 8; height[0] = 12;
    u[1] = 0; v[1] = 24; width[1] = 16; height[1] = 24;
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 128;
    sprite->g0 = sprite->r0;
    sprite->b0 = sprite->g0;
    sprite->clut = GetClut(768, 466);
    sprite->u0 = u[(short)mode] + (short)glyph * width[(short)mode];
    sprite->v0 = v[(short)mode];
    sprite->x0 = x - 160;
    sprite->y0 = y - 120;
    sprite->w = width[(short)mode];
    sprite->h = height[(short)mode];
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    return packet;
}

// FUNCTION: HP.BIN:0x80087228
PACKET *func_80087228(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    int x = 0;
    int y = 0;
    SpriteTexture texture = D_80093090;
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
            packet = func_800874F4(tag, packet, x, y, -160, -120, -1, D_80047DC0);
            packet = func_8001DE20(tag, packet, x, y, -160, -120);
        }
    }
    if (*state < 15) {
        int bounce;
        packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet, 0,
                              (bounce = 13 - *state, -bounce * bounce - 28),
                              &texture, (15 - *state) * 368 + 4096, 0);
    } else {
        packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet, 0, -32, &texture, 4096, 0);
    }
    if (finished) {
        *state = -2;
    } else if (paused == 0) {
        ++*state;
        D_80047DC0 += 2;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x800874F4
PACKET *func_800874F4(GsOT_TAG *tag, PACKET *packet, int x, int y,
                     int offset_x, int offset_y, int mode, int phase)
{
    int vertical_offset = offset_y;
    int selection = mode;
    int animation_phase = phase;
    HpMenuTextures textures = D_8009309C;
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
            packet = func_8008A778(tag, packet,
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

// FUNCTION: HP.BIN:0x800884D0
PACKET *func_800884D0(unsigned long *ordering_table, SPRT *sprite,
                       unsigned int buttons, int *state, int x, int y)
{
    SpriteTexture texture = D_800930C8;
    int selection = state[0];
    PACKET *packet;

    if (buttons != -1 && (buttons & 0x870)) {
        func_80015B70(18, 128);
        selection = -1;
    }
    sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              func_80012950)(ordering_table, sprite, x + 16, y + 16, &texture, 128);
    packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)sprite, texture.tpage);
    packet = func_800885D8(ordering_table, packet, x, y, state[1], 0);
    state[0] = selection;
    return packet;
}

// FUNCTION: HP.BIN:0x800885D8
PACKET *func_800885D8(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase)
{
    HpMenuColors colors = D_800930D4;
    CVECTOR highlight;
    HpProgressTextures textures = D_800930DC;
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
        packet = func_80088A34(ordering_table, packet, draw_x, row_y, row,
                               (unsigned int *)((int)&card_game_progress + record_offset), selection == row);
        packet = func_80088F20(ordering_table, packet, x + 60, row_y,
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
        packet = func_80088E54(ordering_table, packet, x + 24, row_y,
                               (unsigned char *)&card_game_progress + 40 + row * 34);
        packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))func_8001DFCC)
                  (ordering_table, packet, x + 24, row_y, 272, 16, 3, &colors.entries[1], 128, 0);
        ++row;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x80088A34
PACKET *func_80088A34(unsigned long *ordering_table, PACKET *packet,
                     int x, int y, int index, unsigned int *record, int selected)
{
    HpMenuTextures labels = D_800930F0;
    HpStatusIcons icons = D_80093110;
    HpStatusPages pages = D_8009312C;
    HpStatusTextures textures = D_8009313C;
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

// FUNCTION: HP.BIN:0x80088E54
PACKET *func_80088E54(unsigned long *ordering_table, PACKET *packet,
                     int x, int y, unsigned char *record)
{
    HpTextWork work;
    RECT texture;
    CVECTOR color;
    unsigned char text[40];
    int i;

    work.value = (unsigned int)record;
    texture = D_800931B4;
    color = D_800931BC;
    for (i = 0; i < 34; ++i) {
        text[i] = work.pointer[i];
    }
    text[34] = 0;
    packet = func_80012C30(ordering_table, packet, &texture, 0x733e,
                           x, y + 2, text, &color, 0);
    return packet;
}

// FUNCTION: HP.BIN:0x80088F20
PACKET *func_80088F20(unsigned long *ordering_table, PACKET *packet,
                     int x, int y, unsigned int value, int selected, int mode)
{
    SpriteTexture suffix = D_800931C0;
    SpriteTexture separator = D_800931CC;
    int phase = (D_80047DC0 + 20) % 32;
    int draw_x = x + 56;
    int i;
    SPRT *sprite;
    HpScoreTagWork tag;

    for (i = 2; i >= 0; --i) {
        draw_x -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = draw_x;
        sprite->y0 = y;
        sprite->u0 = suffix.u + i * 8;
        sprite->v0 = suffix.v;
        if (selected) {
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
        sprite->clut = suffix.clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    }
    packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 23);
    i = 0;
    draw_x -= 2;
    do {
        draw_x -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        if (selected) {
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
            sprite->w = 8;
            sprite->h = 16;
            sprite->v0 = 60;
            sprite->x0 = draw_x;
            sprite->y0 = y;
            sprite->clut = 0x733e;
            sprite->u0 = (unsigned char)(value % 10) * 8 + 80;
            tag.value = sprite->tag;
            tag.tag.address = ((PrimitiveTag *)ordering_table)->address;
            sprite->tag = tag.value;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
            value /= 10;
            packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 22);

        } else {
            sprite->x0 = draw_x;
            sprite->y0 = y + 3;
            sprite->w = separator.w;
            sprite->h = separator.h;
            sprite->u0 = separator.u;
            sprite->v0 = separator.v;
            sprite->clut = separator.clut;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
            packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, separator.tpage);
        }
        ++i;
    } while (value != 0 || i < 3);
    return packet;
}

// FUNCTION: HP.BIN:0x80089368
int func_80089368(int character, int board,
                  unsigned int score, unsigned int best, char *first, char *second)
{
    CardGameProgress *progress = &card_game_progress;
    char *strings[2];
    SelectionRecord *resource[2];
    int rank;
    int row;
    int index;
    int copying;
    unsigned int *name;
    unsigned short *flags;
    HpRankingRecord *record;
    int result;

    strings[0] = first;
    strings[1] = second;
    rank = func_8001DAD4(progress->words, score);
    if (D_80057F40 < best) {
        row = 0;
        do {
            copying = 1;
            index = 0;
            do {
                if (copying) {
                    ((HpRankingProgress *)progress)->strings[row][index] = strings[row][index];
                    if (((HpRankingProgress *)progress)->strings[row][index] == 0) copying = 0;
                } else {
                    ((HpRankingProgress *)progress)->strings[row][index] = 0;
                }
                ++index;
            } while (index < 34);
            ++row;
        } while (row < 2);
        D_80047D14 = 1;
    }
    if (rank >= 0) {
        D_80047D14 = 1;
        row = 2;
        if (rank < 2) {
            HpRankingRecord *shift = (HpRankingRecord *)progress + 2;
            do {
                *shift = shift[-1];
                --row;
                --shift;
            } while (rank < row);
        }
        record = (HpRankingRecord *)progress + rank;
        record->score = score;
        record->name = 0x40404040;
        record->character = character;
        record->board = board;
        name = &record->name;
        func_8001E968(D_800931D8, resource, 0);
        func_80017074(18, 2);
        func_80015E18(0x20000, 59);
        func_800895BC(resource[0], name, rank);
        func_8001F378(resource[0]);
    } else {
        func_80017074(18, 2);
        func_8008836C(-1, 0);
    }
    if (score >= 376) {
        flags = &D_80057100;
        if (!(*flags & 0x20)) {
            *flags |= 0x20;
            D_80047D14 = 1;
        }
    }
    result = func_8008A054(rank, score, first, second);
    func_8001728C();
    return result;
}

// FUNCTION: HP.BIN:0x8008A054
int func_8008A054(int rank, unsigned int score, char *first, char *second)
{
    int x = 0;
    int y = 0;
    RenderBuffer buffers[2];
    unsigned long ordering_tables[2][3];
    SpriteTexture texture = D_800931EC;
    HpMenuResults results = D_800931F8;
    int state;
    int next_state;
    int timer;
    int next_timer;
    int selection;
    int delta;
    int buffer;
    unsigned int buttons;
    unsigned int previous;
    unsigned int pressed;
    unsigned int newly_pressed;
    RenderBuffer *current;

    func_80012868(buffers, 0x2000);
    *(unsigned long **)buffers[0].unknown_70 = ordering_tables[0];
    *(unsigned long **)buffers[1].unknown_70 = ordering_tables[1];
    func_80015B70(15, 200);
    state = 0;
    timer = 28;
    selection = 0;
    previous = -1;
    buffer = D_8004534C;
    do {
        next_state = state;
        next_timer = -1;
        buttons = func_8001B320(0, 0);
        pressed = previous;
        previous = buttons;
        pressed &= previous;
        newly_pressed = previous ^ pressed;
        switch (state) {
        case 0:
            if (timer < 3) {
                x = (timer - 2) * (timer - 2) - 4;
                y = -x;
            } else if ((delta = timer - 3) < 7) {
                x = (timer - 7) * (timer - 7) - 16;
                y = -x;
            } else {
                delta = timer - 10;
                x = delta * -256 / 19;
                y = delta * 240 / 19;
            }
            if (timer == 0) {
                next_state = 1;
                next_timer = -1;
            }
            break;
        case 1:
            y = 0;
            x = 0;
            if (newly_pressed & 0x40) {
                func_80015B70(18, 128);
                next_state = -1;
            } else if ((newly_pressed & 0x1000) && selection > 0) {
                func_80015B70(17, 128);
                --selection;
            } else if ((newly_pressed & 0x4000) && selection < 2) {
                func_80015B70(17, 128);
                ++selection;
            }
            break;
        }
        current = &buffers[buffer];
        *(PACKET **)current->unknown_78 = current->allocation;
        ClearOTag(*(unsigned long **)current->unknown_70, 3);
        if (state == 0) {
            *(PACKET **)current->unknown_78 = (PACKET *)func_80012950(
                *(unsigned long **)current->unknown_70, *(SPRT **)current->unknown_78,
                16, 16, &texture, 128);
            *(PACKET **)current->unknown_78 = (PACKET *)func_80012B6C(
                *(unsigned long **)current->unknown_70, *(DR_TPAGE **)current->unknown_78, texture.tpage);
            *(PACKET **)current->unknown_78 = func_800885D8(
                *(unsigned long **)current->unknown_70, *(PACKET **)current->unknown_78, 0, 0, rank, 0);
        }
        *(PACKET **)current->unknown_78 = func_8001DE20(
            (GsOT_TAG *)(*(unsigned long **)current->unknown_70 + 1),
            *(PACKET **)current->unknown_78, x, y, 0, 0);
        *(PACKET **)current->unknown_78 = func_8008A470(
            *(unsigned long **)current->unknown_70 + 2, *(PACKET **)current->unknown_78,
            x, y, state ? selection : -1, rank, score, first, second);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current->disp);
        PutDrawEnv(&current->draw);
        DrawOTag(*(unsigned long **)current->unknown_70);
        buffer = (buffer + 1) % 2;
        if (timer >= 0) --timer;
        state = next_state;
        if (next_timer >= 0) timer = next_timer;
        ++D_80047DC0;
    } while (state >= 0);
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer;
    return results.entries[selection];
}

// FUNCTION: HP.BIN:0x8008A470
PACKET *func_8008A470(unsigned long *ordering_table, PACKET *packet,
                       int x, int y, int selected, int rank, unsigned int score,
                       char *first, char *second)
{
    HpMenuTextures options = D_80093204;
    HpMenuTextures labels = D_80093224;
    HpScoreLabelPositions positions = D_80093244;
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
    packet = func_80088F20(ordering_table, packet, x + 144, 128, score, rank == 0, 0);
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
            packet = func_8008A778((GsOT_TAG *)ordering_table, packet,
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

// FUNCTION: HP.BIN:0x8008A778
PACKET *func_8008A778(GsOT_TAG *ordering_table, PACKET *sprite,
                        int x, int y, int spacing)
{
    HpMarkerTextures textures;
    int i;
    int shade;

    textures = D_8009325C;
    i = 0;
    shade = 0x80;
    x = x - spacing / 2 - 8;
    do {
        sprite = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, unsigned char))
                  func_80012AE8)((unsigned long *)ordering_table, (SPRT_16 *)sprite, x, y, &textures.entries[i], shade);
        x += spacing;
        i++;
    } while (i < 2);
    return (PACKET *)func_80012B6C((unsigned long *)ordering_table, (DR_TPAGE *)sprite, 0x17);
}

// FUNCTION: HP.BIN:0x8008A864
void func_8008A864(int radius, SVECTOR *rotation, SVECTOR *result)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result->vx = horizontal * rsin(rotation->vy) >> 12;
    result->vy = radius * rsin(rotation->vx) >> 12;
    result->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: HP.BIN:0x8008A90C
long func_8008A90C(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: HP.BIN:0x8008A9A4
void func_8008A9A4(unsigned char *source, BpKidHeader *dest, unsigned int sourceSize,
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

// FUNCTION: HP.BIN:0x8008ABA8
unsigned int func_8008ABA8(HpRelativeTableHeader *table)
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

// FUNCTION: HP.BIN:0x8008AC04
int func_8008AC04(BpKidHeader *source, unsigned char *output)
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

// FUNCTION: HP.BIN:0x8008AD34
void func_8008AD34(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long depth_cue, flags, depth, area;
    long gte_scratch;
    long long status;
    BpModelObject *geometry;
    SVECTOR *vertices, *normals;
    BpPrimitiveHeader *primitive;
    unsigned short batch;
    short semi;
    SVECTOR *v0, *v1, *v2, *normal;
    unsigned int remaining;
    int result, i;
    long count;
    int horizontal0;
    unsigned int code;
    short c0, c1, c2;
    POLY_F3 *polygon;

    PushMatrix();
    geometry = (BpModelObject *)object->tmd;
    D_8005803C = object->attribute >> 3 & 3;
    primitive = (BpPrimitiveHeader *)geometry->primitives;
    remaining = geometry->primitive_count;
    D_80058040 = object->attribute >> 5 & 1;
    vertices = geometry->vertices;
    D_80058038 = object->attribute >> 6 & 1;
    D_80058024 = object->attribute >> 8 & 1;
    D_8005AB58 = object->attribute >> 9 & 7;
    normals = geometry->normals;
    D_8005A7A8 = object->attribute >> 30 & 1;
    if (remaining != 0) {
        do {
            code = primitive->mode;
            semi = code & 2;
            code &= 0xfd;
            switch (code) {
            case 0x20: {
                BpFlatTriangle *triangle = (BpFlatTriangle *)primitive;

                v0 = &vertices[triangle->v0];
                v1 = &vertices[triangle->v1];
                v2 = &vertices[triangle->v2];
                normal = &normals[triangle->normal];
                color.r = triangle->color.r;
                color.g = triangle->color.g;
                color.b = triangle->color.b;
                color.cd = code;

                /* Project all three vertices, then save IR0 and FLAG before AVSZ3. */
                __asm__ volatile (
                    "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                    "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                    "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
                    "nop\n\tnop\n\tcop2 0x280030"
                    : : "r" (v0), "r" (v1), "r" (v2) : "memory");
                __asm__ volatile (
                    "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
                    : : "r" (scratch), "r" (scratch + 1), "r" (scratch + 2) : "memory");
                /* The pair aligns the FLAG output. Only its low word is used.
                 * The scratch outputs and clobbers constrain register allocation. */
                __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&depth_cue)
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
                if (depth < D_8009B85C) goto triangle_done;
                if (semi != 0) {
                    result = rand() % 60;
                    SetDrawMode(&D_8009B550, 0, 0, GetTPage(0, result == 0, 0, 0), 0);
                }

                if (flags < 0) goto check_bounds;
                {
                    DVECTOR *screen = (DVECTOR *)scratch;

                    result = func_8008B880(&screen[0], &screen[1], &screen[2]);
                }
                if (flags < 0) goto check_bounds;
                if (result != -1) goto needs_clip;

                /* Cull back faces with NCLIP and shade visible triangles with NCCS. */
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\tnop\n\tnop\n\tcop2 0x1400006"
                    : : "r" (scratch[0]), "r" (scratch[1]), "r" (scratch[2]) : "memory");
                __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
                if (area > 0) {
                    polygon = (POLY_F3 *)D_80058ACC;
                    SetPolyF3(polygon);
                    __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r" (normal) : "memory");
                    __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B" : : "r" (&color) : "memory");
                    __asm__ volatile ("swc2 $22, 0(%1)" : "=r" (status) : "r" (&polygon->r0) : "memory");
                    *(u_long *)&polygon->x0 = scratch[0];
                    *(u_long *)&polygon->x1 = scratch[1];
                    *(u_long *)&polygon->x2 = scratch[2];
                    polygon->code = 0x20;
                    depth >>= shift;
                    if (semi) polygon->code |= 2;
                    ((GsOT_TAG *)polygon)->p = ot->org[depth].p;
                    D_80058ACC += sizeof(POLY_F3);
                    ot->org[depth].p = (u_long)polygon;
                    if (semi) func_800904FC(&ot->org[depth], &D_8009B550);
                }
                goto triangle_done;

            check_bounds:
                /* Compare horizontal and vertical outcodes for each edge. */
                {
                    DVECTOR *screen = (DVECTOR *)scratch;

                    c0 = func_8008B808(screen[0].vx, screen[0].vy);
                    c1 = func_8008B808(screen[1].vx, screen[1].vy);
                    c2 = func_8008B808(screen[2].vx, screen[2].vy);
                }
                if (c0 == 0 || c1 == 0) goto needs_clip;
                horizontal0 = c0 & 3;
                if (c2 == 0) goto needs_clip;
                if (horizontal0 != (result = c1 & 3) && (c0 & 12) != (c1 & 12)) goto needs_clip;
                if (result == (c2 & 3) || (result = -1, (c1 & 12) == (c2 & 12))) {
                    if ((c2 & 3) == horizontal0) goto outside;
                    result = 0;
                    if ((c2 & 12) != (c0 & 12)) goto needs_clip;
                }
                goto clip_decided;
            needs_clip:
                result = -1;
                goto clip_decided;
            outside:
                result = 0;
            clip_decided:
                if (result == -1) {
                    count = Clip3FP(v0, v1, v2, clipped);
                    if (count > 2) {
                        __asm__ volatile (
                            "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\tnop\n\tnop\n\tcop2 0x1400006"
                            : : "r" (*(u_long *)&clipped[0]->sxy), "r" (*(u_long *)&clipped[1]->sxy), "r" (*(u_long *)&clipped[2]->sxy) : "memory");
                        __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
                        if (area > 0) {
                            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r" (normal) : "memory");
                            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B\n\tswc2 $22, 0(%0)" : : "r" (&color) : "memory");
                            depth >>= shift;
                            /* Emit a fan anchored at the first clipped vertex. */
                            for (i = 1; i < count - 1; i++) {
                                polygon = (POLY_F3 *)D_80058ACC;
                                SetPolyF3(polygon);
                                *(u_long *)&polygon->x0 = *(u_long *)&clipped[i]->sxy;
                                *(u_long *)&polygon->x1 = *(u_long *)&clipped[i+1]->sxy;
                                *(u_long *)&polygon->x2 = *(u_long *)&clipped[0]->sxy;
                                *(u_long *)&polygon->r0 = *(u_long *)&color;
                                polygon->code = 0x20;
                                D_80058ACC += sizeof(POLY_F3);
                                if (semi) polygon->code |= 2;
                                ((GsOT_TAG *)polygon)->p = ot->org[depth].p;
                                ot->org[depth].p = (u_long)polygon;
                                if (semi) func_800904FC(&ot->org[depth], &D_8009B550);
                            }
                        }
                    }
                }
            triangle_done:
                remaining--;
                primitive += 4;
                break;
            }

            /* Each handler consumes a batch. Strides are in four-byte headers. */
            case 0x24:
                D_80058ACC = func_8008E1B4((BpTexturedTriangle *)primitive, vertices, normals,
                                           D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
                batch = *(unsigned short *)primitive;
                remaining -= batch;
                primitive += batch * 6;
                break;
            case 0x34:
                D_80058ACC = func_8008D6A4((BpGT3Primitive *)primitive, vertices, normals,
                                           D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
                batch = *(unsigned short *)primitive;
                remaining -= batch;
                primitive += batch * 7;
                break;
            case 0x30:
                D_80058ACC = (PACKET *)func_8008D018((BpG3Primitive *)primitive, vertices, normals,
                                           (POLY_G3 *)D_80058ACC, primitive->count, shift, ot, (BpG3Scratch *)scratch);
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
                D_80058ACC = func_8008BA2C((TMD_P_TNF3 *)primitive, vertices,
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
                D_80058ACC = func_8008C550((TMD_P_TNG3 *)primitive, vertices,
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

// FUNCTION: HP.BIN:0x8008B808
short func_8008B808(short x, short y)
{
    short result = x < D_8009B884;

    if (D_8009B88C < x) {
        result |= 2;
    }
    if (y < D_8009B888) {
        result |= 4;
    }
    if (D_8009B890 < y) {
        result |= 8;
    }
    return result;
}

// FUNCTION: HP.BIN:0x8008B880
int func_8008B880(DVECTOR *first, DVECTOR *second, DVECTOR *third)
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

// FUNCTION: HP.BIN:0x8008BA2C
PACKET *func_8008BA2C(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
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

        if (depth < D_8009B85C)
            continue;

        if (flag >= 0)
            result = func_8008B880(&((BpGT3Scratch *)scratch)->screen[0],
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

// FUNCTION: HP.BIN:0x8008C550
PACKET *func_8008C550(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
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

        if (otz < D_8009B85C) continue;
        if (flags >= 0) {
            result = func_8008B880(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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

// FUNCTION: HP.BIN:0x8008D018
POLY_G3 *func_8008D018(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= D_8009B85C) {
            if (flag >= 0) {
                visible = func_8008B880(&scratch->screen[0], &scratch->screen[1],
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

// FUNCTION: HP.BIN:0x8008D6A4
PACKET *func_8008D6A4(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= D_8009B85C) {
            if (flag >= 0) {
                visible = func_8008B880(&screen[0], &screen[1], &screen[2]);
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

// FUNCTION: HP.BIN:0x8008E1B4
PACKET *func_8008E1B4(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= D_8009B85C) {
            if (flag >= 0) {
                result = func_8008B880(screen, &screen[1], third);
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

// FUNCTION: HP.BIN:0x8008EBCC
void func_8008EBCC(int near_limit, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    D_8009B85C = near_limit;
    D_8009BC40 = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    D_8009B884 = offset_x - D_80058E10 / 2;
    D_8009B88C = offset_x + D_80058E10 / 2;
    D_8009B888 = offset_y - D_80058E18 / 2;
    D_8009B890 = offset_y + D_80058E18 / 2;
    projection = ReadGeomScreen();
    InitClip(D_8009B560, D_80058E10, D_80058E18, projection, 0, 0x7FFF);
}

// FUNCTION: HP.BIN:0x8008EC94
void func_8008EC94(int near_limit)
{
    D_8009B85C = near_limit;
}

// FUNCTION: HP.BIN:0x8008ECA4
void func_8008ECA4(int distance)
{
    D_8009BC40 = distance;
}

// FUNCTION: HP.BIN:0x8008ECB4
long func_8008ECB4(short x, short z)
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

// FUNCTION: HP.BIN:0x8008ED0C
int func_8008ED0C(short x, short z)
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

// FUNCTION: HP.BIN:0x8008F4A4
int func_8008F4A4(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
            func_80090478(tag, sprite);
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

// FUNCTION: HP.BIN:0x8008F614
void func_8008F614(GsOT_TAG *tag, int font, char *text, int x, int y, int mode)
{
    SPRT *sprite = &((HpHudFontInit *)D_8009B898)[font].sprite;
    DR_MODE *draw_mode = &((HpHudFontInit *)D_8009B898)[font].mode;
    int width = D_8009B898[font].width;
    int height = D_8009B898[font].height;

    func_8008F4A4(tag, sprite, (unsigned char *)text, x, y,
                  width, height, mode);
    func_800904FC(tag, draw_mode);
}

// FUNCTION: HP.BIN:0x8008F9A0
void func_8008F9A0(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    HpHudFontInit *base = D_8009B898;
    HpHudFontInit *entry;

    entry = &base[font];
    entry->sprite.r0 = red;
    entry->sprite.g0 = green;
    entry->sprite.b0 = blue;
}

// FUNCTION: HP.BIN:0x8008F9D0
void func_8008F9D0(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    HpHudFontInit *fonts = (HpHudFontInit *)D_8009B898;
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

// FUNCTION: HP.BIN:0x8008FA24
void func_8008FA24(int *input, int *output)
{
    if (D_8009B868.vx != D_8009BAF8.vx ||
        D_8009B868.vy != D_8009BAF8.vy ||
        D_8009B868.vz != D_8009BAF8.vz) {
        D_8009BC20 = D_80058E20;
        D_8009B868.vx = -D_8009BAF8.vx;
        D_8009B868.vy = -D_8009BAF8.vy;
        D_8009B868.vz = -D_8009BAF8.vz;
        RotMatrix(&D_8009B868, &D_8009BC20);
        D_8009B868 = D_8009BAF8;
    }
    PushMatrix();
    ApplyMatrixLV(&D_8009BC20, (VECTOR *)input, (VECTOR *)output);
    PopMatrix();
}

// FUNCTION: HP.BIN:0x8008FB94
void func_8008FB94(SVECTOR *input, SVECTOR *output)
{
    if (D_8009B868.vx != D_8009BAF8.vx ||
        D_8009B868.vy != D_8009BAF8.vy ||
        D_8009B868.vz != D_8009BAF8.vz) {
        D_8009BC20 = D_80058E20;
        D_8009B868.vx = -D_8009BAF8.vx;
        D_8009B868.vy = -D_8009BAF8.vy;
        D_8009B868.vz = -D_8009BAF8.vz;
        RotMatrix(&D_8009B868, &D_8009BC20);
        D_8009B868 = D_8009BAF8;
    }
    PushMatrix();
    ApplyMatrixSV(&D_8009BC20, input, output);
    PopMatrix();
}

// FUNCTION: HP.BIN:0x8008FD04
void func_8008FD04(SVECTOR *input, SVECTOR *output)
{
    if (D_8009B868.vx != D_8009BAF8.vx ||
        D_8009B868.vy != D_8009BAF8.vy ||
        D_8009B868.vz != D_8009BAF8.vz) {
        D_8009B868 = D_8009BAF8;
        D_8009BAD0 = D_80058E20;
        RotMatrix(&D_8009BAF8, &D_8009BAD0);
    }
    PushMatrix();
    ApplyMatrixSV(&D_8009BAD0, input, output);
    PopMatrix();
}

// FUNCTION: HP.BIN:0x8008FE2C
void func_8008FE2C(SVECTOR *rotation)
{
    D_8009BAF8.vx = 0;
    D_8009BAF8.vy = 0;
    D_8009BAF8.vz = 0;
    D_8009B868 = D_8009BAF8;
    D_8009BAD0 = D_80058E20;
    D_8009BC20 = D_80058E20;
    D_8009BAF8 = *rotation;
    D_8009BAF8.vx = (D_8009BAF8.vx << 20) >> 20;
    D_8009BAF8.vy = (D_8009BAF8.vy << 20) >> 20;
    D_8009BAF8.vz = (D_8009BAF8.vz << 20) >> 20;
}

// FUNCTION: HP.BIN:0x80090478
void func_80090478(GsOT_TAG *tag, SPRT *sprite)
{
    *(SPRT *)D_80058ACC = *sprite;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(SPRT);
}

// FUNCTION: HP.BIN:0x800904FC
void func_800904FC(GsOT_TAG *tag, DR_MODE *mode)
{
    *(DR_MODE *)D_80058ACC = *mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: HP.BIN:0x8009056C
void func_8009056C(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr)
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

// FUNCTION: HP.BIN:0x8009072C
void func_8009072C(BpAnimationState *state, GsDOBJ3 *objects,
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
            func_80090038(&objects[i]);
        }
    }
}

// FUNCTION: HP.BIN:0x800907F8
void func_800907F8(int *first_words, int *second_words, int *third_words)
{
    GsF_LIGHT *first = (GsF_LIGHT *)first_words;
    GsF_LIGHT *second = (GsF_LIGHT *)second_words;
    GsF_LIGHT *third = (GsF_LIGHT *)third_words;

    if (first != 0) {
        D_8009B820[0] = *first;
    }
    if (second != 0) {
        D_8009B820[1] = *second;
    }
    if (third != 0) {
        D_8009B820[2] = *third;
    }
}

// FUNCTION: HP.BIN:0x800908A0
BpAnimationFrame *func_800908A0(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_80090944(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: HP.BIN:0x80090F2C
GsDOBJ3 *func_80090F2C(BpAnimationState *state, unsigned long id)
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

// FUNCTION: HP.BIN:0x80090F84
GsDOBJ3 *func_80090F84(BpAnimationState *state, unsigned long id, const unsigned long *ids)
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

// FUNCTION: HP.BIN:0x80091034
GsDOBJ3 *func_80091034(BpAnimationState *state, unsigned long id)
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

// FUNCTION: HP.BIN:0x80091100
GsDOBJ3 *func_80091100(BpAnimationState *state, unsigned long id)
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

// FUNCTION: HP.BIN:0x8009119C
void func_8009119C(BpAnimationState *state, const int *indices,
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

// FUNCTION: HP.BIN:0x800912C8
int func_800912C8(unsigned int *entry)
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

// FUNCTION: HP.BIN:0x8009131C
BpAnimationFrame *func_8009131C(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_800913C0(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: HP.BIN:0x8005AF44
void func_8005AF44(int course, int enabled, int flag, int state, int flags)
{
    int i;
    GsOT *ot;
    int offset;
    BpInputEntry *config;
    int selector;
    int option;
    int scale_value;
    int character;
    int loop_enabled;
    int tuning;
    BpMenuEntry *entry;

    D_80099488 = 0;
    func_8005B84C(0, 0);
    D_8009948C = 0;
    func_8005B8EC(2);
    i = 0;
    D_8009336C = 0;
    do {
        ot = &D_8009A724[i * 2];
        offset = i * 8;
        func_800631F0(ot, *(GsOT_TAG **)((unsigned char *)&D_8009A74C + offset), 11);
        func_800631F0(&D_8009A724[i * 2 + 1], *(GsOT_TAG **)((unsigned char *)&D_8009A750 + offset), 11);
        i++;
    } while (i < 1);
    func_8005BABC(0);
    for (i = 0; i < 1; i++) {
        selector = 0;
        if (i != 0) {
            selector = i != 2;
        }
        config = (BpInputEntry *)D_8009BABC + selector;
        character = config->value;
        tuning = config->mode;
        option = -1;
        if (i != 0) {
            character = ~character;
        }
        func_80063700(&D_8009949C[i], i, character, tuning, option,
                      (unsigned char *)&D_8009949C[i] + 0x80,
                      (unsigned char *)&D_8009949C[i] + 0x380,
                      (unsigned char *)&D_8009949C[i] + 0xd80);
        if (i == 0) {
            D_800994F7 = 0x80;
        }
    }
    i = 0;
    loop_enabled = enabled;
    D_80099498 = D_80099494;
    do {
        func_80063C48((HpRideResource *)(&D_8009B878)[i], (&D_80099494)[i],
                      loop_enabled, 0x31, 0, flags);
        func_8005F200((HpRideResource *)(&D_8009B878)[i], (HpStartRecord *)&D_8009949C[i], 0, 0);
        i++;
    } while (i < 1);

    D_8009A774 = D_80093370 + course * 10;
    i = 0;
    entry = D_8009A774;
    do {
        entry->enabled = ~entry->value >> 31;
        i++;
        entry++;
    } while (i < 10);
    D_8009A778 = -1;
    D_8009BAF0 = 0;

    ((unsigned char *)&D_8009A780.tag)[3] = 3;
    D_8009A780.code = 0x60;
    D_8009A780.r0 = 0;
    D_8009A780.g0 = 0;
    D_8009A780.b0 = 0;
    D_8009A780.code |= 2;
    D_8009A780.x0 = -D_80058E10 / 2;
    D_8009A780.y0 = -D_80058E18 / 2;
    D_8009A780.w = D_80058E10;
    D_8009A780.h = D_80058E18;
    SetDrawMode(&D_8009A7A0, 0, 0, GetTPage(0, 1, 0, 0), 0);
    D_8009BAB8 = 0;

    ((unsigned char *)&D_8009A790.tag)[3] = 3;
    D_8009A790.code = 0x60;
    D_8009A790.r0 = 0;
    D_8009A790.g0 = 0;
    D_8009A790.b0 = 0;
    D_8009A790.code |= 2;
    D_8009A790.x0 = -D_80058E10 / 2;
    D_8009A790.y0 = -D_80058E18 / 2;
    D_8009A790.w = D_80058E10;
    D_8009A790.h = D_80058E18;
    SetDrawMode(&D_8009A7AC, 0, 0, GetTPage(0, 2, 0, 0), 0);

    for (i = 5; i >= 0; i--) {
        D_8009BC48[i] = 0;
    }
    i = 0;
    D_8009BC48[2] = D_80091870;
    D_8009BC48[5] = D_8009187C;
    D_8009BC48[3] = D_80091884;
    D_8009BC48[4] = D_8009188C;
    D_8009BAC4 = 0x12;

    D_80099470.vx = 0x1000;
    D_80099470.vy = 0x1000;
    D_80099470.vz = 0x1000;
    scale_value = 0x1000 >> D_80093368;
    D_8009A770 = flag;
    D_8009A7B8 = state;
    D_80099478.vx = scale_value;
    D_80099478.vy = scale_value;
    D_80099478.vz = scale_value;
    do {
        if (((HpRideResource *)(&D_8009B878)[i])->record->kind == 5) {
            D_80099480[i] = 0xc00;
        } else {
            D_80099480[i] = 0x1000;
        }
        i++;
    } while (i < 1);
    for (i = 4; i >= 0; i--) {
        D_8009A7BC[i] = 0;
    }
}

// FUNCTION: HP.BIN:0x8005ED78
void func_8005ED78(void)
{
    int i, j;
    HpCollisionPlayer *player, *other;
    VECTOR *position, *previous;
    int distance, angle, degrees;
    SVECTOR movement, other_movement;
    int partner[1];
    int limit = ((HpResetState *)D_8009B878)->value_5260;

    for (i = 0; i < 1; i++) {
        partner[i] = -1;
    }
    for (i = 0; i < 1; i++) {
        player = (HpCollisionPlayer *)(&D_8009B878)[i];
        position = &player->position;
        previous = &player->previous;
        for (j = 0; j < 1; j++) {
            if (i == j || partner[j] >= 0) continue;
            other = (HpCollisionPlayer *)(&D_8009B878)[j];
            distance = position->vy - other->position.vy;
            if (distance < 0) distance = -distance;
            if (distance < limit &&
                func_800712E4((BpPlayer *)player, previous, position,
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
        if (((HpRideResource *)(&D_8009B878)[i])->record->pose >= 0) continue;
        player = (HpCollisionPlayer *)(&D_8009B878)[i];
        other = (HpCollisionPlayer *)(&D_8009B878)[j];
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
        D_8009BA70 = angle;
        func_80072198((BpPlayer *)player, &movement, &other_movement, 70);
        D_8009BA70 = 0;
        angle = ratan2(player->velocity.vx, player->velocity.vz);
        if (!player->reverse) {
            angle = (angle - 0x800) << 20 >> 20;
        }
        player->angle = angle;
    }
}

// FUNCTION: HP.BIN:0x8005F768
static __inline__ int hp_result_score(int course, int value, int difference, int penalty)
{
    int result;
    value += 2500;
    value += (D_80093834[course] - difference) / 20;
    if (penalty != 0) value -= penalty * 10;
    else value += 500;
    if (value < 0) value = 0;
    return value;
}

int func_8005F768(HpResultState *state)
{
    int total = 0;
    unsigned int best = 0;
    int selected = 0;
    int i = 0;
    int distance = state->history3;
    int first = D_8009BABC[0];
    int second = D_8009BABC[1];
    HpScoreEntry *entry = state->entries;
    int differences[4];
    char text[2][64];
    char *out;
    int *delta;
    int score;
    int result;
    int offset;

    do {
        unsigned int value = entry->score;
        do { total += value; } while (0);
        if (best < value) {
            selected = i;
            best = value;
        }
        i++;
        entry++;
    } while (i < 49);
    i = 0;
    offset = selected * sizeof(HpScoreEntry);
    out = text[0];
    do {
        func_8006B6B4((HpTrickNameState *)((unsigned char *)state->entries + offset), out, i);
        out += 64;
        i++;
    } while (i < 2);
    score = hp_result_score(D_8009BABC[10], total, distance, state->penalty);
    i = 0;
    delta = differences;
    do {
        *delta = *(int *)((unsigned char *)state + i * 4 + 0x1774)
               - *(int *)((unsigned char *)state + i * 4 + 0x1770);
        i++;
        delta++;
    } while (i < 3);
    result = func_80089368(first, second, func_8006A41C(), best, text[0], text[1]);
    if (result < 3) {
        if (result < 1) {
            if (result == 0) result = 2;
            else result = 0;
        } else result = 1;
    } else result = 0;
    return result;
}

// FUNCTION: HP.BIN:0x8005FA30
void func_8005FA30(unsigned char *name)
{
    HpCleanupResource *resource = D_8009B878;
    int i = 0;

    do {
        resource->unknown_0000[0xd68 + i] = name[i];
        i++;
    } while (i < 4);
    func_80074958(resource);
}

// FUNCTION: HP.BIN:0x80060A04
void func_80060A04(HpSlopeOwner *player, int angle, int threshold)
{
    HpSlopeExtended *state = player->state;
    short pitch = state->state.motion.mode;
    int heading = state->state.motion.value;
    int height = state->state.motion.negative_height;
    short *pose = &player->pose;
    HpMotionSample *point;
    VECTOR delta;
    int selected, difference, rotation, limit;
    MATRIX *matrix;

    if (player->reverse != 0) {
        angle = -angle;
    }
    pitch = func_8005FEE8(&state->state.motion, (angle * 3600) >> 12, pitch);
    selected = state->state.motion.selected + 1;
    point = state->state.motion.samples;
    if (selected < 4) {
        point += selected;
    }
    delta.vx = point->x - player->x;
    delta.vy = point->y - player->y;
    delta.vz = point->z - player->z;
    if (*(int *)(player->unknown_6dc + 0x28) < threshold) {
        rotation = ratan2(delta.vx, delta.vz);
    } else if (player->reverse == 0) {
        rotation = player->angle;
    } else {
        rotation = player->angle - 2048;
    }
    difference = rotation - heading;
    difference = (difference << 20) >> 20;
    if (difference < -91 || difference > 91) {
        if (difference > 0) {
            heading += 91;
        } else {
            heading -= 91;
        }
    } else {
        heading = rotation;
    }
    heading = (heading << 20) >> 20;
    state->state.transform.matrix = D_80058E20;
    rotation = pitch;
    rotation = (rotation << 12) / 3600;
    if (((HpRideResource *)player)->velocity.vy < 0 && player->moving != 0) {
        height += 10;
        limit = -state->state.motion.unknown_086;
        if (height > limit) {
            height = limit;
        }
    } else {
        height -= 5;
        limit = -state->state.motion.height;
        if (height < limit) {
            height = limit;
        }
    }
    matrix = &state->state.transform.matrix;
    RotMatrixX(rotation, matrix);
    RotMatrixY(heading, matrix);
    matrix->t[1] = height;
    state->state.transform.value_7c = 0;
    state->state.transform.value_34 = 0;
    state->state.transform.rotation.vx = rotation;
    state->state.transform.rotation.vy = heading;
    state->state.transform.rotation.vz = 0;
    state->state.motion.mode = pitch;
    state->state.motion.value = heading;
    state->state.motion.negative_height = height;
    state->saved_height = *pose;
}

// FUNCTION: HP.BIN:0x800688C8
void func_800688C8(HpSamplePlayer *player, BpPlayerSample *sample)
{
    sample->dx = player->start.surface.x - player->start.initial_surface.x;
    sample->dy = player->start.surface.y - player->start.initial_surface.y;
    sample->dz = player->start.surface.z - player->start.initial_surface.z;
    sample->pitch = player->rotation.vx;
    sample->heading = player->rotation.vy;
    sample->secondary_pitch = player->slope_rotation.vx;
    sample->animation = player->playback.animation.word_4e0;
    sample->mode = player->start.surface.mode;
}

// FUNCTION: HP.BIN:0x80068940
int func_80068940(HpSamplePlayer *player, BpPlayerSample *sample)
{
    if ((unsigned short)sample->animation < 2) {
        return 0;
    }

    if (sample->mode != 0x80) {
        player->start.surface.x += sample->dx;
        player->start.surface.y += sample->dy;
        player->start.surface.z += sample->dz;
        player->rotation.vx = sample->pitch;
        player->rotation.vy = sample->heading;
        player->rotation.vz = 0;
        player->slope_rotation.vx = sample->secondary_pitch;
        player->playback.animation.word_4e0 = sample->animation;
        player->start.surface.mode = sample->mode;
    } else {
        /* In start samples, secondary_pitch holds the start index. */
        func_80068BEC(&player->start, sample->secondary_pitch, sample->dx, 0, sample->dz);
        player->rotation.vx = sample->pitch;
        player->rotation.vy = sample->heading;
        player->rotation.vz = 0;
        player->slope_rotation.vx = 0;
        player->playback.animation.word_4e0 = sample->animation;
        player->start.surface.mode = 0;
    }
    return -1;
}

// FUNCTION: HP.BIN:0x8006AC24
int func_8006AC24(GsOT *ot, int *timer, int paused, HpSurfacePlayer *player,
                  GsDOBJ2 *object, int previous_angle, int show, int shift)
{
    GsRVIEW2 view;
    MATRIX matrix;
    VECTOR scale;
    HpRideResource *rider = (HpRideResource *)player;
    HpCameraState *camera = (HpCameraState *)rider->state;
    VECTOR *position = &player->position;
    int full_size = 0;
    int state = camera->mode;
    int old_state = ((HpImpactCamera *)camera)->previous_mode;
    int index;
    int i;
    HpRenderEntry *entry;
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
    view.super->flg = 0; /* The original also clears the flag at address zero. */
    GsSetProjection(400);
    GsSetRefView2(&view);

    index = player->start;
    for (i = 0; i < 3; i++) {
        index = index < player->location.related[i] ? player->location.related[i] : index;
    }
    entry = &D_8009B858[index];
    for (i = 0; i < 3; i++) {
        index = index < entry->related[i] ? entry->related[i] : index;
    }
    entry = &D_8009B858[index];
    for (i = 0; i < 3; i++) {
        index = index < entry->related[i] ? entry->related[i] : index;
    }
    entry = &D_8009B858[index];
    angle = ratan2(position->vx - ((int *)entry->unknown_00)[0],
                   position->vz - ((int *)entry->unknown_00)[2]);
    angle -= camera->rotation.vy;
    if (state == 1 || state == 5) {
        if (rider->reverse == 0) {
            angle -= rider->angle;
        } else {
            int reversed = angle + 0x800;
            angle = reversed - rider->angle;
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
    GsSortObject4(object, ot, shift, (u_long *)(D_8009336C * 4 + 0x1F800000));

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
    GsSetProjection(camera->projection);
    return angle;
}

// FUNCTION: HP.BIN:0x8006B008
void func_8006B008(GsOT *ot, HpScoreRecord *entry, int *state, int direction, int shift, int extra)
{
    GsOT_TAG *tag = ot->org + 3;
    int value = entry->score;

    if (direction < 0) {
        value = -value;
    } else if (direction == 0) {
        value = 0;
    }
    if (*state >= 0) {
        D_80058ACC = func_8007AD8C(tag, D_80058ACC, value, state, shift);
    }
    if (D_8009BA84 != 0) {
        func_8006B0A8(ot, entry);
    }
}

// FUNCTION: HP.BIN:0x8006B0A8
void func_8006B0A8(GsOT *ot, HpScoreRecord *entry)
{
    HpTrickScore *trick = (HpTrickScore *)entry;
    HpTrickLabels labels = D_8009225C;
    char lines[14][32];
    int values[14];
    int i;
    int x;
    int y;

    values[0] = trick->score;
    values[1] = trick->speed;
    values[2] = trick->fakie_start;
    values[3] = trick->backside;
    values[4] = trick->trick1;
    values[5] = trick->trick2;
    values[6] = trick->hold;
    values[7] = trick->landing;
    values[8] = trick->spin;
    values[9] = trick->flip;
    values[10] = trick->rotation_3d;
    values[11] = trick->length;
    values[12] = trick->alley_oop;
    values[13] = trick->fakie_end;

    x = -152;
    y = -16;
    for (i = 0; i < 14; i++) {
        sprintf(lines[i], D_80092294, labels.names[i], values[i]);
    }
    for (i = 0; i < 14; i++) {
        func_8008F614(&ot->org[3], D_8009BA88, lines[i], x, y, 0);
        y += 8;
    }
    sprintf(lines[0], D_8009229C, trick->lip == 0 ? D_800922A4 : D_800922AC);
    func_8008F614(&ot->org[3], D_8009BA88, lines[0], x, y, 0);
}

// FUNCTION: HP.BIN:0x8006BB10
int func_8006BB10(int unused, HpResetState *player, int shift, int limit)
{
    SVECTOR point;
    SVECTOR screen;
    long p, flag;
    long depth;
    int visible;

    memset((unsigned char *)&screen, 0, sizeof(screen));
    screen.vx = 0;
    screen.vy = -player->value_5260;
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

// FUNCTION: HP.BIN:0x8006BC14
void func_8006BC14(GsOT *ot, int *state, int frozen, int duration, int angle)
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
            func_80075AD8(ot, scale / 1024);
        }
        if (frozen == 0) {
            ++*state;
            if (*state >= (duration << 1)) {
                *state = 0;
            }
        }
    }
}

// FUNCTION: HP.BIN:0x80073D84
/* The same highlight routine appears separately as func_80073BD4. */
static __inline__ void draw_choice_highlight(GsOT *ot, short left, short top,
                                              short w, short h)
{
    TILE highlight;
    DR_MODE mode;

    if (D_80093E18) {
        D_80093E1A += 10;
        if (D_80093E1A > 255) {
            D_80093E1A = 255;
            D_80093E18 = 0;
        }
    } else {
        D_80093E1A -= 10;
        if (D_80093E1A < 0) {
            D_80093E1A = 0;
            D_80093E18 = -1;
        }
    }

    ((GsOT_TAG *)&highlight)->num = 3;
    highlight.code = 0x60;
    highlight.x0 = left;
    highlight.y0 = top;
    highlight.w = w;
    highlight.h = h;
    highlight.code |= 2;
    highlight.r0 = D_80093E1A;
    highlight.g0 = D_80093E1A;
    highlight.b0 = D_80093E1A;
    *(TILE *)D_80058ACC = highlight;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);
    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_800904FC(ot->org, &mode);
}

int func_80073D84(GsOT *ot, char *prompt, int x, int y, unsigned int buttons,
                  unsigned int previous)
{
    short left, top, w, h;
    char *choices;
    int width;
    int result;
    unsigned int pressed;

    func_8008F9D0(D_8009BA94, 0, 0x54, 0x54, 0x70);
    choices = D_80092A44;
    if (!*prompt) {
        D_80093E1C = 0;
    }
    func_8008F6A8(&ot->org[3], D_8009BA94, prompt, x, y, 0);
    width = strlen(choices) * ((HpHudFontInit *)D_8009B898)[D_8009BA94].sprite.w / 2;
    y++;
    result = 1;
    func_8008F6A8(&ot->org[3], D_8009BA94, choices, -1, y, 0);

    pressed = (buttons ^ previous) & buttons;
    if (pressed & 0x840) {
        result = D_80093E1C ? -1 : 0;
    }
    if (result == 1) {
        if (pressed & 0x8000) {
            D_80093E1C = -width;
        }
        if (pressed & 0x2000) {
            D_80093E1C = 0;
        }
    }

    left = D_80093E1C;
    top = y * ((HpHudFontInit *)D_8009B898)[D_8009BA94].sprite.h - (D_80058E18 >> 1);
    w = width;
    h = ((HpHudFontInit *)D_8009B898)[D_8009BA94].sprite.h;
    draw_choice_highlight(ot, left, top, w, h);
    return result;
}

// FUNCTION: HP.BIN:0x80074958
int func_80074958(HpCleanupResource *resource)
{
    *D_8009BAAC = *(HpResourceSnapshot *)(resource->unknown_0000 + 0xd68);
    return sizeof(HpResourceSnapshot);
}

// FUNCTION: HP.BIN:0x8007499C
int func_8007499C(HpCleanupResource *resource)
{
    *(HpResourceSnapshot *)(resource->unknown_0000 + 0xd68) = *D_8009BAAC;
    return sizeof(HpResourceSnapshot);
}

// FUNCTION: HP.BIN:0x80076B28
int func_80076B28(GsOT_TAG *tag, int value, int x, int y, int requested, int fill)
{
    short digits[16];
    int i;
    int width = D_8009B898[D_8009BA88].width;
    SPRT *sprite = &((HpHudFontInit *)D_8009B898)[D_8009BA88].sprite;
    int places;
    int empty;
    int padding;
    int count;
    unsigned char saved_u;
    unsigned char saved_v = sprite->v0;

    sprite->v0 += sprite->h;
    places = requested;
    empty = fill;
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
    sprite->x0 = x;
    sprite->y0 = y;
    for (i = places - 1; i >= 0; i--) {
        if (digits[i] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 += sprite->w * digits[i];
            func_80090478(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            count++;
            sprite->x0 += width;
        }
    }
    func_8008F408(tag, D_8009BA88);
    sprite->v0 = saved_v;
    return count;
}

// FUNCTION: HP.BIN:0x80076D14
void func_80076D14(GsOT_TAG *tag, int value, int mode, int x, int y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)D_80058ACC;
    int du = D_8009AA84.u1 - D_8009AA84.u0;
    int dv = D_8009AA84.v2 - D_8009AA84.sdk_unnamed_2;
    unsigned char u = D_8009AA84.u0;
    unsigned char v = D_8009AA84.sdk_unnamed_2;
    int width = D_8009AA80[3].vx;
    int height = D_8009AA80[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = D_8009AA84;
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

// FUNCTION: HP.BIN:0x80077C3C
void func_80077C3C(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time, int score)
{
    char suffix[4];
    GsOT_TAG *tag = ot->org + 3;

    *(HpPointsSuffix *)suffix = *(HpPointsSuffix *)D_80092A6C;
    func_800776B0(ot, x, y, first_time);
    y += 9;
    func_800776B0(ot, x, y, second_time);
    y += 9;
    func_80076B28(tag, score, x, y, 5, -1);
    x += 40;
    func_8008F614(ot->org + 3, D_8009BA88, suffix, x, y, 0);
}

// FUNCTION: HP.BIN:0x800780F0
void func_800780F0(GsOT *ot, char *text, int column, int row, int wrap)
{
    GsOT_TAG *tag = &ot->org[3];
    int font = D_8009BA94;
    SPRT *sprite = &((HpHudFontInit *)D_8009B898)[font].sprite;
    DR_MODE *draw_mode = &((HpHudFontInit *)D_8009B898)[font].mode;
    int advance_x = D_8009B898[font].width;
    int advance_y = D_8009B898[font].height;
    int x;
    int y;

    if (column < 0)
        x = -strlen(text) * sprite->w;
    else
        x = column * sprite->w - (D_80058E10 >> 1);

    y = 0;
    if (row >= 0)
        y = row * sprite->h - (D_80058E18 >> 1);

    func_80078248(tag, sprite, (unsigned char *)text, x, y, advance_x, advance_y, wrap);
    func_800904FC(tag, draw_mode);
}

// FUNCTION: HP.BIN:0x80078248
int func_80078248(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
        func_800783C8(tag, sprite);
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

// FUNCTION: HP.BIN:0x800783C8
void func_800783C8(GsOT_TAG *tag, SPRT *sprite)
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

// FUNCTION: HP.BIN:0x8007854C
void func_8007854C(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    D_8009AAB8 = func_8001F1A0(0x500);
    ring = 0;
    D_8009AABC.r = red;
    D_8009AABC.g = green;
    D_8009AABC.b = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            D_8009AAB8[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            D_8009AAB8[ring * 16 + column].vy = rsin(latitude);
            D_8009AAB8[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            D_8009AAB8[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            D_8009AAB8[ring * 16 + column + 48].vy = rsin(second_latitude);
            D_8009AAB8[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: HP.BIN:0x8007AD8C
PACKET *func_8007AD8C(GsOT_TAG *tag, PACKET *packet, int score, int *timer, int paused)
{
    HpRatingTextures textures = D_80092AA4;
    HpRatingTimings timings = D_80092AEC;
    int frame = *timer;
    int offset;

    if (frame < 0)
        return packet;

    if (frame == 0) {
        D_80095A2C = score;
        if (score < 0)
            D_80095A28 = 6;
        else if (score == 0)
            D_80095A28 = 0;
        else if (score < 600)
            D_80095A28 = 1;
        else if (score < 700)
            D_80095A28 = 2;
        else if (score < 800)
            D_80095A28 = 3;
        else if (score < 900)
            D_80095A28 = 4;
        else
            D_80095A28 = 5;
    }

    if (frame < timings.entries[D_80095A28].enter) {
        switch (D_80095A28) {
        case 0:
            if (frame < 5)
                packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -40, &textures.entries[D_80095A28], frame << 11, 0);
            else
                packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -40, &textures.entries[D_80095A28], ((8 - frame) << 13) / 3 + 4096, 0);
            break;
        case 1:
        case 2:
            offset = timings.entries[D_80095A28].enter - frame;
            packet = (PACKET *)func_8007BAC8((unsigned long *)tag, (POLY_FT4 *)packet,
                offset * offset, -32, D_80095A2C, -104);
            offset = timings.entries[D_80095A28].enter - frame - 4;
            packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                0, -offset * offset - 24, &textures.entries[D_80095A28],
                (frame << 12) / timings.entries[D_80095A28].enter, 0);
            break;
        case 3:
        case 4:
            packet = (PACKET *)func_8007BD1C((unsigned long *)tag, (POLY_FT4 *)packet,
                D_80095A2C, frame);
            packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                0, -40, &textures.entries[D_80095A28],
                (frame << 12) / timings.entries[D_80095A28].enter, (timings.entries[D_80095A28].enter - frame) * 386);
            break;
        case 5:
            packet = (PACKET *)func_8007C0B4((unsigned long *)tag, (POLY_FT4 *)packet,
                D_80095A2C, frame);
            offset = timings.entries[D_80095A28].enter - frame - 2;
            packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                0, -offset * offset - 36, &textures.entries[D_80095A28],
                (timings.entries[D_80095A28].enter - frame) * 368 + 4096, 0);
            break;
        case 6:
            offset = timings.entries[D_80095A28].enter - frame;
            packet = (PACKET *)func_8007BAC8((unsigned long *)tag, (POLY_FT4 *)packet,
                offset * offset, -32, -D_80095A2C, -104);
            offset = frame * frame - (timings.entries[D_80095A28].enter - 1) *
                                     (timings.entries[D_80095A28].enter - 1);
            packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                0, offset - 40, &textures.entries[D_80095A28], 4096, 0);
            break;
        }
    } else {
        frame -= timings.entries[D_80095A28].enter;
        switch (D_80095A28) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timings.entries[D_80095A28].hold) {
                packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -40, &textures.entries[D_80095A28], 4096, 0);
                packet = (PACKET *)func_8007BAC8((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -32, D_80095A2C, -104);
            } else {
                frame -= timings.entries[D_80095A28].hold;
                if (frame < timings.entries[D_80095A28].exit) {
                    offset = frame * frame;
                    packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                        offset, -40, &textures.entries[D_80095A28], 4096, 0);
                    packet = (PACKET *)func_8007BAC8((unsigned long *)tag, (POLY_FT4 *)packet,
                        -offset, -32, D_80095A2C, -104);
                } else {
                    *timer = -1;
                }
            }
            break;
        case 0:
            if (frame < timings.entries[D_80095A28].hold) {
                packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -40, &textures.entries[D_80095A28], 4096, 0);
            } else {
                frame -= timings.entries[D_80095A28].hold;
                if (frame < timings.entries[D_80095A28].exit)
                    packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                        frame * frame, -40, &textures.entries[D_80095A28], 4096, 0);
                else
                    *timer = -1;
            }
            break;
        case 6:
            if (frame < timings.entries[D_80095A28].hold) {
                if (frame < 8)
                    packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, (frame - 3) * (frame - 3) - 56, &textures.entries[D_80095A28], 4096, 0);
                else
                    packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -40, &textures.entries[D_80095A28], 4096, 0);
                packet = (PACKET *)func_8007BAC8((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -32, -D_80095A2C, -104);
            } else {
                frame -= timings.entries[D_80095A28].hold;
                if (frame < timings.entries[D_80095A28].exit)
                    packet = (PACKET *)func_8007BAC8((unsigned long *)tag, (POLY_FT4 *)packet,
                        -frame * frame, -32, -D_80095A2C, -104);
                if (frame < 30) {
                    offset = frame * frame;
                    packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, offset - 40, &textures.entries[D_80095A28], 4096, 0);
                } else {
                    *timer = -1;
                }
            }
            break;
        }
    }

    if (*timer >= 0 && !paused)
        (*timer)++;
    return packet;
}

// FUNCTION: HP.BIN:0x8007BAC8
POLY_FT4 *func_8007BAC8(unsigned long *tag, POLY_FT4 *packet,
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

// FUNCTION: HP.BIN:0x8007BD1C
POLY_FT4 *func_8007BD1C(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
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

// FUNCTION: HP.BIN:0x8007C4E8
PACKET *func_8007C4E8(GsOT_TAG *tag, PACKET *packet, int mode, int *state, int paused)
{
    HpBannerTextures banners = D_80092B34;
    HpMenuTextures icons = D_80092B70;
    HpBounceTimes times = D_80092B90;
    int frame = *state;
    int group, effect, index;
    int offset, y;

    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        D_8009AAC0 = 3;
        D_8009AAC4 = times.entries[3];
    }
    effect = mode % 4;
    group = mode / 4;
    index = group == 1;
    if (frame == 0 && group == 2) {
        *state = frame = 36;
    }

    if (frame < 5) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
            6, (5 - frame) * 223 / 5 - 63, -47, &banners.entries[index]);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
            D_80095A10[frame], -63, -47, &banners.entries[index]);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
            0, -63, -47, &banners.entries[index]);
    } else {
        frame -= 20;
        switch (effect) {
        case 0:
            if (frame < 5) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    6, -frame * 223 / 5 - 63, -47, &banners.entries[index]);
            } else {
                *state = -1;
            }
            break;
        case 1:
            if (frame < 17) {
                if (frame < 5 && group != 2) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        6, -frame * 223 / 5 - 63, -47, &banners.entries[index]);
                }
                offset = 12 - frame;
                y = -offset * offset * 3 / 4;
                if (mode != 13) {
                    packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, y - 5, &banners.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = (PACKET *)func_8007B6F0((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, y - 5, &icons.entries[D_8009BC08], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (mode != 13) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -63, -44, &banners.entries[2]);
                } else {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -icons.entries[D_8009BC08].w / 2, -44, &icons.entries[D_8009BC08]);
                }
            } else {
                *state = -1;
            }
            break;
        case 2:
            if (frame < 11) {
                offset = frame * frame - 100;
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, offset - 44, &banners.entries[3]);
                if (group != 2) {
                    int top = -32;
                    packet = (PACKET *)func_8007CE28((unsigned long *)tag, (POLY_FT4 *)packet,
                        -32, &banners.entries[index], offset < -31 ? top + 1 : offset);
                }
            } else if ((frame -= 11) < 34) {
                offset = (frame - D_8009AAC4 + 1) * (frame - D_8009AAC4 + 1)
                       - times.entries[D_8009AAC0] * times.entries[D_8009AAC0];
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, offset - 44, &banners.entries[3]);
                if (group < 2) {
                    int top = -32;
                    packet = (PACKET *)func_8007CE28((unsigned long *)tag, (POLY_FT4 *)packet,
                        -32, &banners.entries[index], offset < -31 ? top + 1 : offset);
                }
                if (offset >= 0) {
                    --D_8009AAC0;
                    D_8009AAC4 = times.entries[D_8009AAC0] + frame;
                }
            } else if ((frame -= 34) < 165) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, -44, &banners.entries[3]);
            } else {
                *state = -1;
            }
            break;
        case 3:
            if (frame < 5) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    6, (5 - frame) * 223 / 5 - 63, -44, &banners.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        6, -frame * 223 / 5 - 63, -47, &banners.entries[index]);
                }
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    D_80095A10[frame], -63, -44, &banners.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        6, -(frame + 5) * 223 / 5 - 63, -47, &banners.entries[index]);
                }
            } else if ((frame -= 11) < 194) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, -44, &banners.entries[4]);
            } else {
                *state = -1;
            }
            break;
        default:
            *state = -1;
            break;
        }
    }
    if (*state >= 0 && paused == 0) {
        ++*state;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x8007CE28
POLY_FT4 *func_8007CE28(unsigned long *tag, POLY_FT4 *polygon, int y,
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

// FUNCTION: HP.BIN:0x8007E12C
void func_8007E12C(unsigned int preset)
{
    if (preset >= 5) {
        preset = 0;
    }

    D_8009944C = 0x1000;
    D_8009944E = 0x4000;
    D_80099450 = 0x8000;
    D_80099452 = 0x2000;
    D_8009945C = 0x200;
    D_8009945E = 0x400;
    D_80099460 = 0x100;
    D_80099466 = 4;
    D_80099468 = 1;
    D_8009946A = 0x800;

    D_8009945A = D_80095A8C[preset][0];
    D_80099456 = D_80095A8C[preset][1];
    D_80099454 = D_80095A8C[preset][2];
    D_80099458 = D_80095A8C[preset][3];
    D_80099462 = D_80095A8C[preset][4];
    D_80099464 = D_80095A8C[preset][5];
}

// FUNCTION: HP.BIN:0x8007E23C
void func_8007E23C(BpPathRow *rows)
{
    short i;

    for (i = 0; i < 8; i++) {
        D_8009AAEC[i] = 0;
        D_8009AB0C[i] = 0;
    }
    D_8009AAE8 = rows;
}

// FUNCTION: HP.BIN:0x8007E294
int func_8007E294(int side, short row, int x, int z, int unused_5, short heading,
                  int speed, int max_speed, short disabled, int unused_10,
                  int direction, short reverse)
{
    short angles[2];
    short movement;
    short error;
    BpTurnChances chances = D_80092C20;
    int buttons = 0;
    int turn;
    int dx, dz, distance;
    short next;

    /* Both paths use the stored coordinates unchanged, even on a reversed course. */
    if (reverse) {
        movement = func_8007EA4C(D_8009AAEC[side], D_8009AB0C[side], x, z);
    } else {
        movement = func_8007EA4C(D_8009AAEC[side], D_8009AB0C[side], x, z);
    }
    D_8009AAEC[side] = x;
    D_8009AB0C[side] = z;
    if (disabled)
        return 0;

    if (D_8009AB2C[side] == direction) {
        if (D_8009AB3C[side]) {
            if (direction < 0)
                return 0x2000;
            if (direction > 0)
                return 0x8000;
        }
    } else {
        D_8009AB2C[side] = direction;
        if (rand() % 100 < chances.percent[side])
            D_8009AB3C[side] = 1;
        else
            D_8009AB3C[side] = 0;
    }

    if (HP_PATH_CONTROLS(row)->offset_x[side] || HP_PATH_CONTROLS(row)->offset_z[side]) {
        if (reverse)
            dx = x - (-D_8009AAE8[row].x[side] - HP_PATH_CONTROLS(row)->offset_x[side]);
        else
            dx = x - (D_8009AAE8[row].x[side] + HP_PATH_CONTROLS(row)->offset_x[side]);
        dz = z - (D_8009AAE8[row].z[side] + HP_PATH_CONTROLS(row)->offset_z[side]);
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

    if (HP_PATH_CONTROLS(row)->flags[side] & 1)
        buttons |= 0x1000;
    else if (HP_PATH_CONTROLS(row)->flags[side] & 2)
        buttons |= 0x4000;
    if (__builtin_abs(heading - movement) > 0x300)
        buttons |= 0x80;

    if (reverse) {
        angles[0] = func_8007EA4C(x, z, -D_8009AAE8[row].x[side], D_8009AAE8[row].z[side]);
        next = HP_PATH_CONTROLS(row)->next[side];
        angles[1] = func_8007EA4C(x, z, -D_8009AAE8[next].x[side], D_8009AAE8[next].z[side]);
    } else {
        angles[0] = func_8007EA4C(x, z, D_8009AAE8[row].x[side], D_8009AAE8[row].z[side]);
        next = HP_PATH_CONTROLS(row)->next[side];
        angles[1] = func_8007EA4C(x, z, D_8009AAE8[next].x[side], D_8009AAE8[next].z[side]);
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
    if (HP_PATH_CONTROLS(row)->speed_percent[side] != 100 &&
        max_speed / 100 * HP_PATH_CONTROLS(row)->speed_percent[side] < speed)
        buttons |= 0x80;
    if (buttons & 0x80) {
        if (!(buttons & 0xA000))
            buttons &= 0xFF7F;
    }
    return buttons;
}

// FUNCTION: HP.BIN:0x8008698C
void func_8008698C(short *values, short *indices)
{
    short i, j;
    short temp;

    for (i = 0; i < 5; i++) {
        indices[i] = i;
    }
    for (i = 0; i < 5; i++) {
        for (j = i + 1; j < 5; j++) {
            if (values[i] < values[j]) {
                temp = values[i];
                values[i] = values[j];
                values[j] = temp;
                temp = indices[i];
                indices[i] = indices[j];
                indices[j] = temp;
            }
        }
    }
}

// FUNCTION: HP.BIN:0x8008ED74
void func_8008ED74(VECTOR *start, VECTOR *end, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start->vx + (end->vx - start->vx) * distance_start / total;
    out->vy = start->vy + (end->vy - start->vy) * distance_start / total;
    out->vz = start->vz + (end->vz - start->vz) * distance_start / total;
}

// FUNCTION: HP.BIN:0x8008F270
int func_8008F270(int value, char *buffer, int width, char pad)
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

// FUNCTION: HP.BIN:0x8008F408
void func_8008F408(GsOT_TAG *tag, int font)
{
    *(DR_MODE *)D_80058ACC = ((HpHudFontInit *)D_8009B898)[font].mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: HP.BIN:0x8008F7F4
void func_8008F7F4(void)
{
    int i;

    D_8009B894 = 0;
    for (i = 0; i < 8; i++) {
        D_8009B898[i].width = 0;
        D_8009B898[i].height = 0;
        D_8009B898[i].texture_x = -1;
        D_8009B898[i].texture_y = -1;
        D_8009B898[i].clut_x = -1;
        D_8009B898[i].clut_y = -1;
    }
}

// FUNCTION: HP.BIN:0x8008F868
int func_8008F868(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int abr)
{
    BpFont *font;
    int index;
    int y;

    if (D_8009B894 < 8) {
        font = (BpFont *)&D_8009B898[D_8009B894];
        func_8009056C(tim, &font->sprite, &font->draw_mode, abr);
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
        index = D_8009B894++;
        y = ((unsigned short *)tim)[3];
        font->advance_x = advance_x;
        font->advance_y = advance_y;
        ((int *)font->unknown_24)[1] = y;
    } else {
        index = -1;
    }
    return index;
}

// FUNCTION: HP.BIN:0x8008FF70
void func_8008FF70(void)
{
    D_8009944C = 0x1000;
    D_8009944E = 0x4000;
    D_80099450 = 0x8000;
    D_80099452 = 0x2000;
    D_80099454 = 0x10;
    D_80099456 = 0x40;
    D_80099458 = 0x80;
    D_8009945A = 0x20;
    D_8009945C = 0x200;
    D_8009945E = 0x400;
    D_80099460 = 0x100;
    D_80099462 = 8;
    D_80099464 = 2;
    D_80099466 = 4;
    D_80099468 = 1;
    D_8009946A = 0x800;
}

// FUNCTION: HP.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    short saved_record;
    int result;
    HpSelectionView *selection;
    CardAudioSettings *audio;
    FileLoadState *assets;

    func_8001BF08();
    D_8009BABC = &ending_selection_view.selection;
    D_8009B880 = (CardGameSettings *)((char *)&ending_selection_view + 0x2c);
    audio = (CardAudioSettings *)((char *)&ending_selection_view + 0x46);
    D_8009BAB0 = &audio->cd_volume;
    D_8009BA74 = (int *)((char *)&ending_selection_view + 0x50);
    D_80047D14 = 0;
    D_8009B870 = (CardGameRecord *)((char *)&ending_selection_view + 0x59c) + D_800570DC;
    SpuSetKey(0, 0x800000);
    assets = 0;
    if (((HpSelectionView *)D_8009BABC)->mode == 0) {
        state->file_5c = 0;
    }
    func_80012770(320, 240);
    D_8009BAAC = (HpResourceSnapshot *)state->unknown_04;
    saved_record = ((HpSelectionView *)D_8009BABC)->record;
    switch (((HpSelectionView *)D_8009BABC)->mode) {
    case 0:
    case 5:
        ((HpSelectionView *)D_8009BABC)->record = 14;
        break;
    case 1:
        ((HpSelectionView *)D_8009BABC)->record = D_80047CF8[((HpSelectionView *)D_8009BABC)->course];
        break;
    case 2:
    case 3:
    case 4:
        selection = (HpSelectionView *)D_8009BABC;
        if (saved_record != 10) {
            selection->record = D_80047CF8[saved_record];
        } else {
            selection->record = 0;
        }
        break;
    case 7:
        ((HpSelectionView *)D_8009BABC)->record = 15;
        break;
    case 8:
        ((HpSelectionView *)D_8009BABC)->record = 20;
        break;
    default:
        ((HpSelectionView *)D_8009BABC)->record = 0;
        break;
    }
    result = func_800621D8(state, 0);
    ((HpSelectionView *)D_8009BABC)->record = saved_record;
    if (result < 5) {
        if (result > 1) goto process;
    } else if (result == 5) {
        goto finish;
    }
    goto fallback;
process:
    switch (((HpSelectionView *)D_8009BABC)->mode) {
    case 0:
        ((HpSelectionView *)D_8009BABC)->mode = 1;
        func_80015C8C(0xdc9, 0x800000, 12, 192);
        func_8001EC78(assets->file_13);
        DrawSync(0);
        func_8001EC78(assets->file_14);
        DrawSync(0);
        func_8005AEB8(state);
        return func_8001C67C((unsigned int *)state, 2);
    case 1:
        func_80015C8C(0xdc9, 0x800000, 12, 192);
        ((HpSelectionView *)D_8009BABC)->mode = 0;
        ++*D_8009BA74;
        if (result == 2) {
            func_8005AEB8(state);
            result = func_8001C67C((unsigned int *)state, 1);
            state->file_5c = 0;
            return result;
        }
        func_8001C208((ModeAssetLoadState *)state, result == 4);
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
    func_8001C208((ModeAssetLoadState *)state, 0);
    goto finish;
fallback:
    func_8001BF08();
    func_8001C130(state, 1);
finish:
    func_8001827C();
    return 3;
}

// FUNCTION: HP.BIN:0x8005B474
int func_8005B474(void)
{
    int character = D_8009BABC[0];
    int course = D_8009BABC[10];
    CVECTOR color;
    int i;
    int allocation_offset;
    int allocation_size;
    int tag_offset;
    int value;
    int special;
    HpCleanupResource **player;

    color = D_80091894;
    i = 0;
    player = &D_8009B878;
    allocation_offset = 0;
    do {
        void *companion;
        int side;

        *player = func_8001F1A0(sizeof(HpRideResource));
        companion = func_8001F1A0(0x1B8);
        *(void **)((unsigned char *)&D_80099494 + allocation_offset) = companion;
        if (*player == 0) return 0;
        if (companion == 0) return 0;

        (*player)->allocation = func_800798D0(1, D_8009BABC[10] == 6 ? &color : 0);
        func_8007A394((*player)->allocation);
        ((BpAnimationState *)((*player)->unknown_0000 + 0x1E4))->object_buffer =
            (GsDOBJ3 *)(D_8009949C->unknown_0080 + i * sizeof(HpRider));
        ((BpAnimationState *)((*player)->unknown_0000 + 0x1E4))->coordinates =
            (GsCOORDINATE2 *)(D_8009949C->unknown_0080 + 0x300 + i * sizeof(HpRider));
        ((BpAnimationState *)((*player)->unknown_0000 + 0x1E4))->parameters =
            (GsCOORD2PARAM *)(D_8009949C->unknown_0080 + 0xD00 + i * sizeof(HpRider));

        side = i != 0;
        if (i == 0) {
            special = character == 6;
        } else {
            value = D_8009BABC[5];
            special = value == 6;
        }
        func_800643D8((*player)->unknown_0000 + 0x1E4,
                      &((HpRotationOwner *)*player)->slope_coordinate, side, -special);
        player++;
        allocation_offset += sizeof(void *);
        i++;
    } while (i < 1);

    i = 0;
    allocation_size = 0x20C0;
    tag_offset = 0;
    do {
        GsOT_TAG *tags;

        tags = func_8001F1A0(allocation_size);
        *(GsOT_TAG **)((unsigned char *)&D_8009A74C + tag_offset) = tags;
        if (tags == 0) return 0;
        tags = func_8001F1A0(allocation_size);
        *(GsOT_TAG **)((unsigned char *)&D_8009A750 + tag_offset) = tags;
        if (tags == 0) return 0;
        i++;
        tag_offset += 2 * sizeof(GsOT_TAG *);
    } while (i < 1);

    D_8009A76C = func_8001F1A0(20 * sizeof(*D_8009A76C));
    if (D_8009A76C == 0) return 0;

    {
        int course_index = (short)course;
        int color_index = course_index * 2;

        D_8009A77C = course;
        func_8007854C(D_80093774[color_index].r, D_80093774[color_index].g,
                      D_80093774[color_index].b, value = D_800937F0[course_index].vx,
                      D_800937F0[course_index].vy);
    }
    return -1;
}

// FUNCTION: HP.BIN:0x8005BCB0
int func_8005BCB0(int mode, int end_frame)
{
    int limit;
    unsigned int previous_buttons2;
    unsigned short run;
    short result;
    unsigned int buttons;
    /* The OT index, input sample, saved active flag and nearby slot do not overlap. */
    unsigned int work;
    unsigned int previous_buttons;
    unsigned int pressed;
    HpImpactCamera *camera;
    int phase;
    BpMenuEntry *event;
    int index;
    HpRunPlayer *player;
    HpCleanupResource **players;
    GsOT *draw_ot;
    unsigned char shade;
    BpNearbyPlayer *nearby;
    int value;
    short run_count;
    short current_run;
    int scratch;
    /* Reused for the history loop, saved flags and remaining run time. */
    int frame_or_time;
    short section;
    unsigned int buttons2;
    HpRunPlayer *primary;
    int can_pause;
    int resume_state;
    int state;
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
    idle_frames = 150;
    {
        HpRunDelays delays = { 150, 150 };

        fade_step = 5;
        volume = 0;
        fade_start = end_frame - 255 / fade_step;
        phase = end_frame;
        primary = (HpRunPlayer *)D_8009B878;
        if (fade_start == end_frame)
            fade_start = end_frame - 1;

        D_80099484 = mode;
        func_80015C8C(0x5ce, 0x100000, 0x21, 0);
        func_8007D814(4, 0);
        D_80093830 = primary->times[0] + *D_8009B850;
        D_8009A760[0] = func_8001F1A0(120000);
        if (D_8009A760[0])
            D_8009A760[1] = func_8001F1A0(120000);
        func_8001BCB4(-1, 2);
        if (end_frame == 0)
            D_80099484 = 2;

        /* The first word in each saved pose holds the controller bits. */
        if (D_80099484 == 2) {
            state = 0;
            func_80072D20((HpTransitionPlayer *)primary, 0, 4);
            index = 0;
            do {
                player = (HpRunPlayer *)(&D_8009B878)[index];
                run = player->run + 1;
                player->run = run;
                player->times[(short)run] = 0;
                for (frame_or_time = 0; frame_or_time < 3; frame_or_time++)
                    player->poses[frame_or_time].position.vx = 0;
                index++;
            } while (index < 1);
        } else {
            state = 3;
            if (D_80099484 != 8)
                func_8005FC04((HpCleanupResource *)primary, 5);
            func_80072D20((HpTransitionPlayer *)primary, 0, 3);
            index = 0;
            do {
                player = (HpRunPlayer *)(&D_8009B878)[index];
                for (frame_or_time = 0; frame_or_time < 3; frame_or_time++)
                    player->poses[frame_or_time].position.vx = 0;
                index++;
            } while (index < 1);
            fade_step = 255 / (phase - fade_start);
        }
        D_80099498->previous_mode = D_80099498->mode;
        can_pause = -(unsigned int)(state != 3);
        resume_state = state;
        if (D_8009BABC[11] >= 0)
            func_80017074(D_8009BABC[11], 2);

        while (!D_80099488) {
            {
                GsOT *ot;
                int buffer;

                work = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(D_8009A760[buffer]);
                ot = &D_8009A724[buffer];
                do {
                    (&D_8009BA6C)[work] = &ot[work * 2];
                    ClearOTagR((u_long *)ot[work * 2].org, 0x800);
                    work++;
                } while ((int)work < 1);
            }

            previous_buttons = buttons;
            buttons = func_80075360();
            work = func_80075414(buttons);
            previous_buttons2 = buttons2;
            buttons2 = work;

            /* Modes 6 through 8 replay the recorded inputs. */
            if (D_80099484 < 9) {
                index = 0;
                if (D_80099484 <= 5)
                    goto use_controller;
                do {
                    player = (HpRunPlayer *)(&D_8009B878)[index];
                    frame_or_time = player->frame;
                    index++;
                    player->poses[0].position.vx = (unsigned short)player->input_history[frame_or_time];
                } while (index < 1);
            } else {
                index = 0;
            use_controller:
                players = &D_8009B878;
                do {
                    player = (HpRunPlayer *)*players;
                    if (index == 0 || !player->playback) {
                        player->poses[0].position.vx = buttons;
                    } else {
                        frame_or_time = player->frame;
                        player->poses[0].position.vx = (unsigned short)player->input_history[frame_or_time];
                    }
                    players++;
                    index++;
                } while (index < 1);
            }

            draw_ot = D_8009BA6C;
            if (D_8009BAF0 != 0) {
                D_8009A780.r0 = D_8009BAF0;
                D_8009A780.g0 = D_8009BAF0;
                D_8009A780.b0 = D_8009BAF0;
                *(TILE *)D_80058ACC = D_8009A780;
                ((GsOT_TAG *)D_80058ACC)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_800904FC(&draw_ot->org[3], &D_8009A7A0);
            }
            draw_ot = D_8009BA6C;
            shade = primary->shade;
            if (shade != 0) {
                D_8009A780.r0 = shade;
                D_8009A780.g0 = shade;
                D_8009A780.b0 = shade;
                *(TILE *)D_80058ACC = D_8009A780;
                ((GsOT_TAG *)D_80058ACC)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_800904FC(&draw_ot->org[3], &D_8009A7A0);
            }
            if (D_80099484 == 2) {
                if (buttons & 0x20) {
                    if (D_8009BAB0[1] && ((buttons ^ previous_buttons) & buttons & 1)) {
                        D_8009BA84 = -(unsigned int)(D_8009BA84 == 0);
                    }
                    if (D_8009BAB0[0] && ((buttons ^ previous_buttons) & buttons & 2)) {
                        D_8009A770 = -(unsigned short)(D_8009A770 != -1);
                    }
                }
            } else {
                index = 0;
                if (D_8009BAF0 == 0) {
                    if (D_80099484 == 8) {
                        index = -(((buttons ^ previous_buttons) & buttons & 0x8f0) != 0);
                    } else if ((((buttons ^ previous_buttons) & buttons & 0x800) != 0) ||
                               (((buttons2 ^ previous_buttons2) & buttons2 & 0x800) != 0)) {
                        index = -1;
                    }
                }
                if (index == -1) {
                    fade_start = primary->frame;
                    phase = fade_start + 255 / fade_step;
                    if (primary->last_frame < phase) {
                        fade_step = 0xff / (primary->last_frame - fade_start);
                    }
                }
                if (fade_start <= primary->frame) {
                    if (primary->frame == fade_start) {
                        func_8001742C(4);
                    }
                    limit = D_8009BAF0 + fade_step;
                    limit = limit > 255 ? 255 : limit;
                    D_8009BAF0 = (unsigned char)limit;
                    if (limit == 255) {
                        D_80099488 = 3;
                    }
                }
            }
            if (D_8009BC10 && state == 0 && D_80099498->mode != 3) {
                state = 2;
                resume_state = 0;
                menu_result = -1;
                pause_controller = -1;
                func_8005F9B4();
            }
            switch (state) {
            case 0:
            case 3:
                if (can_pause && D_80099498->mode != 3) {
                    if (((buttons ^ previous_buttons) & buttons & 0x800) != 0) {
                        resume_state = state;
                        state = 2;
                        menu_result = -1;
                        pause_controller = -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x800) != 0);
                    }
                    if (state - 1U < 2) {
                        func_80016860(0x16, 0x80);
                        func_8005F9B4();
                    }
                }

                for (index = 0; index < 1; index++) {
                    player = (HpRunPlayer *)(&D_8009B878)[index];
                    camera = player->camera;
                    if (index != 0) {
                        frame_or_time = D_8009BA9C;
                        D_8009BA9C = 0;
                    }
                    work = (unsigned short)player->active;
                    switch (camera->mode) {
                    case 3:
                        player->active = 0;
                        func_80074B20(player, 0);
                        ((BpViewState *)camera)->unknown_06 = -1;
                        break;
                    case 4:
                        if (player->view > 0)
                            goto normal_motion;
                        player->active = 0;
                        func_80074FF0((HpFramePlayer *)player, 0, -1);
                        break;
                    default:
                    normal_motion:
                        if (((BpViewState *)camera)->unknown_06 != 0) {
                            func_8005FC04((HpCleanupResource *)player, camera->previous_mode);
                            ((BpViewState *)camera)->unknown_06 = 0;
                        }
                        camera->previous_mode = camera->mode;
                        func_80065104(player, 0, 0);
                        if (player->value_5220 != 0)
                            func_800749E0((HpImpactPlayer *)player, 60, (VECTOR *)&player->poses[0].position.vy);
                        break;
                    }
                    if (index != 0)
                        D_8009BA9C = frame_or_time;
                    player->active = work;
                    player->rotation.vy = (int)((unsigned int)player->rotation.vy << 20) >> 20;
                    player->pitch = (int)((unsigned int)player->pitch << 20) >> 20;
                }
                if (D_8009948C >= 0)
                    D_8009948C++;
                break;
            case 1:
                if (((buttons ^ previous_buttons) & buttons & 0x800) ||
                    ((buttons2 ^ previous_buttons2) & buttons2 & 0x800)) {
                    state = resume_state;
                    func_8005F9EC();
                    pause_controller = -1;
                }
                pressed = (buttons ^ previous_buttons) & buttons & 0x100;
                if (pressed || ((buttons2 ^ previous_buttons2) & buttons2 & 0x100)) {
                    state = 2;
                    pause_controller = -(unsigned int)(pressed != 0);
                }
                break;
            case 2:
                func_8008F9D0(D_8009BA94, 0, 0x80, 0x80, 0x80);
                func_8008F6A8(D_8009BA6C->org + 3, D_8009BA94, D_80091898, -1, 13, 0);
                /* X is loaded as an unsigned halfword before the signed argument conversion. */
                if (pause_controller == -1) {
                    scratch = (unsigned short)D_8009185C;
                    menu_result = func_800740E4(D_8009BA6C, D_8009BC48, 6, (short)scratch,
                                               D_8009185E, buttons, previous_buttons);
                } else if (pause_controller == 0) {
                    scratch = (unsigned short)D_8009185C;
                    menu_result = func_800740E4(0, D_8009BC48, 6, (short)scratch,
                                               D_8009185E, buttons2, previous_buttons2);
                }
                switch (menu_result) {
                case 3:
                    D_80099488 = 1;
                    break;
                case 5:
                    D_80099488 = 3;
                    break;
                case 4:
                    D_80099488 = 2;
                    break;
                case -2:
                case 0:
                case 1:
                case 2:
                default:
                    func_80073BC4();
                    menu_result = -1;
                    pause_controller = -1;
                    state = resume_state;
                    func_8005F9EC();
                    break;
                case -1:
                    break;
                }
                break;
            }

            func_8005F0CC(D_80099484, 0);
            index = 0;
            func_8005E6EC((HpCleanupResource *)primary, primary->render_index);
            func_8005EACC();

            /* The nearby player list skips the current player. */
            do {
                player = (HpRunPlayer *)(&D_8009B878)[index];
                frame_or_time = 0;
                do {
                    limit = 30;
                    if (index != frame_or_time) {
                        work = index < frame_or_time ? frame_or_time - 1 : frame_or_time;
                        nearby = (BpNearbyPlayer *)((unsigned char *)player +
                                                    (0x7fc + (short)work * sizeof(*nearby)));
                        value = player->poses[1].index;
                        if (value == ((HpRunPlayer *)(&D_8009B878)[frame_or_time])->poses[1].index) {
                            limit = 3;
                            nearby->player = frame_or_time;
                        } else if (value == ((HpRunPlayer *)(&D_8009B878)[frame_or_time])->poses[1].index + 1) {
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
                    frame_or_time++;
                } while (frame_or_time < 1);
                index++;
            } while (index < 1);

            switch (D_80099484) {
            case 2:
                limit = ((primary->speed * 36 / 10) * 17) / 11;
                if (limit < (primary->motion.speed >> 1)) {
                    if (state == resume_state && primary->record->pose <= 0)
                        idle_frames--;
                } else {
                    idle_frames = 150;
                }
                if (idle_frames == 0) {
                    func_80068E60(-1);
                    idle_frames = 150;
                }
                if (D_8009948C >= 0)
                    D_80093830 = func_8005F664(D_80093830, D_8009948C * 33);

                /* Only the primary countdown advances in this single-player loop. */
                limit = 1;
                for (index = 0; index < limit; index++) {
                    player = (HpRunPlayer *)(&D_8009B878)[index];
                    run_count = player->run;
                    if (run_count > 0) {
                        current_run = run_count;
                        scratch = D_80093830;
                        if (run_count > 3)
                            current_run = 3;
                        frame_or_time = scratch - player->times[current_run];
                        if (frame_or_time >= 0) {
                            player->remaining = frame_or_time;
                            if (frame_or_time / 1000 == 10 && previous_remaining / 1000 != 10)
                                func_80068E60(0x38);
                            (&delays.primary)[index] = 30;
                        } else {
                            if (state == resume_state) {
                                camera = player->camera;
                                if ((unsigned int)((unsigned short)camera->mode - 3) > 1) {
                                    if ((&delays.primary)[index] > 0) {
                                        player->velocity.vx /= 2;
                                        player->velocity.vz /= 2;
                                    } else {
                                        D_80099488 = 4;
                                    }
                                }
                                (&delays.primary)[index]--;
                            }
                            player->remaining = 0;
                        }
                        if (index == limit - 1)
                            previous_remaining = frame_or_time;
                    }
                }

                /* Trigger each course sound once, on crossing into its section. */
                index = 0;
                do {
                    event = (BpMenuEntry *)(index * sizeof(*event) + (unsigned int)D_8009A774);
                    if (event->enabled) {
                        section = primary->poses[1].index;
                        if (section == event->value && primary->poses[2].index != section) {
                            /* The prior input is dead here. Reuse its slot for the sound ID. */
                            previous_buttons = (unsigned short)event->unknown;
                            event->enabled = 0;
                            if ((short)previous_buttons == -1)
                                primary->value_07d4 = 0;
                            func_80068E60((short)previous_buttons);
                        }
                    }
                    index++;
                } while (index < 10);

                scratch = D_8009BABC[10];
                index = primary->poses[0].index;
                if (scratch == 2 || scratch == 9) {
                    if (index >= D_80093730[scratch * 2] && index <= D_80093732[scratch * 2])
                        volume++;
                    else
                        volume -= 5;
                }
                if ((short)volume > 128) {
                    volume = 0x80;
                }
                if ((short)volume < 0) {
                    volume = 0;
                }
                if (state == resume_state) {
                    func_80015D84(0x100000, (short)volume);
                } else {
                    func_80015D84(0x100000, 0);
                }
                break;
            case 6:
            case 7:
            case 9:
                if (end_frame <= primary->frame) {
                    D_80099488 = 3;
                }
                break;
            case 8:
                if (end_frame <= primary->frame) {
                    D_80099488 = 3;
                }
                func_8008F9D0(D_8009BA94, 0, 0x40, 0x40, 0x80);
                func_8008F9D0(D_8009BA94, 0, 0x80, 0x80, 0x80);
                if ((primary->frame & 0x30) != 0) {
                    func_8008F9D0(D_8009BA94, 0, 0x40, 0x40, 0x80);
                    func_80075FE0(D_8009BA6C);
                    func_8008F6A8(D_8009BA6C->org + 3, D_8009BA94, D_800918A0, -1, 14, 0);
                    func_8008F9D0(D_8009BA94, 0, 0x80, 0x80, 0x80);
                }
            }
            func_8005D170(state, resume_state, -1);
            index = -1;
            if (*(short *)((unsigned char *)primary->record + 0x66) == 0)
                D_80099488 = 5;
            if (D_8005AB5C == index) {
                D_80099488 = 3;
                func_8001E414();
            }
        }

        if (D_80099484 == 6)
            D_80099488 = 8;
        func_8001742C(4);
        SpuSetKey(0, 0x1880ff);
        switch (D_80099488) {
        case 5:
            primary->last_frame = primary->frame;
            result = func_80073500(primary, 0);
            break;
        case 4:
        case 6:
        case 7:
            func_8007D940(0);
            /* This caller also clears a2. The two-player routine ignores it. */
            ((void (*)())func_80073A24)((HpFinishPlayer *)primary, (HpFinishPlayer *)0, 0);
            do {
                GsOT *ot;
                int buffer;

                previous_buttons = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(D_8009A760[buffer]);
                ot = &D_8009A724[buffer];
                do {
                    (&D_8009BA6C)[previous_buttons] = &ot[previous_buttons * 2];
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

        if (D_80099484 == 2)
            func_800748F4(&primary->scores[primary->score_index]);
        DrawSync(0);
        func_8001F378(D_8009A760[0]);
        func_8001F378(D_8009A760[1]);
        func_8001728C();
        SpuSetKey(0, 0x7f0000);
        if (D_80099488 == 5) {
            index = 0;
            do {
                HpRunPlayer *finished = (HpRunPlayer *)(&D_8009B878)[index];
                index++;
                finished->finish_frame = finished->frame;
            } while (index < 1);
        }
        if (result == -1) {
            result = func_8005F768((HpResultState *)primary);
        } else if (result == -2) {
            result = func_8005F960((HpRideResource *)primary);
        }
        func_8001728C();
        func_80015F98();
        SpuSetKey(0, 0x7f80ff);
        return result;
    }
}

// FUNCTION: HP.BIN:0x8005E808
void func_8005E808(GsOT *ot, HpCleanupResource *resource, int from, int to)
{
    HpHudPlayer *player = (HpHudPlayer *)resource;
    int different = -(from != to);
    HpHudState *hud = &player->hud;
    int index = player->score_index - 1;
    HpHudMotion *motion = &player->motion;
    unsigned short penalty;
    int value;
    int half_turns;

    if (index < 0) {
        index = 0;
    }
    penalty = player->penalty;
    if (player->camera->mode == 1 || ((HpSelectionView *)D_8009BABC)->mode == 6) {
        player->position = func_8006A94C(ot, player->move_left, player->position, 0, 0);
    } else {
        player->position = 200;
    }

    func_8006B9E4(ot, 2, hud->unknown_1c, different, hud->mode);
    func_8006BFBC(ot, &hud->frame, different, player->count);
    func_8006BA70(ot, hud->unknown_0c, different);
    if (D_8009A770 != 0) {
        value = 120;
        func_8006B2BC(ot, &player->records[index], hud->unknown_44, different, value);
    }
    if (to != 3) {
        half_turns = motion->half_turns;
        if (half_turns != 0) {
            value = half_turns * 180;
            if (value < 0) {
                value = -value;
            }
            func_8006C04C(ot, &hud->rotation_counter, different, value, hud->rotation_direction);
        }
        value = -1;
        func_8006BCD0(ot, player->times, player->run, player->records,
                      player->score_index, 0, 0, value, penalty);
    }
}

// FUNCTION: HP.BIN:0x8005F664
unsigned int func_8005F664(unsigned int time, int elapsed)
{
    int index = 0;
    HpCheckpointView *player;
    int run;
    int previous;

    for (; index < 1; index++) {
        player = (HpCheckpointView *)(&D_8009B878)[index];
        run = player->run;
        previous = player->previous_run;
        if (run < 4) {
            player->times[previous] = elapsed;
            if (player->order == 1) {
                D_8009A7BC[previous] = elapsed;
            }
        }
        if (run >= 2 && previous < run) {
            previous = run < 4;
            if (previous) {
                player->timer = 0;
                player->state = 0;
                player->difference = elapsed - player->times[run - 2]
                    - D_8009B870->words[run - 2];
            }
            if (index == 0) {
                if (previous) {
                    player->times[run] = elapsed;
                    time += D_8009B850[run - 1];
                } else {
                    D_80099488 = 5;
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

// FUNCTION: HP.BIN:0x80060704
void func_80060704(HpControlPlayer *control, int unused, int frozen)
{
    HpPathOwner *player = (HpPathOwner *)control;
    int *position = player->position;
    HpSlopeState *state = &player->state->state;
    int height_difference = player->reference_height - player->position[1];
    short pose = player->pose;
    short pitch = state->motion.mode;
    int heading = state->motion.value;
    int height = state->motion.negative_height;
    short moving = player->moving;
    VECTOR offset;
    int selected, previous, sample, difference;
    long angle;
    HpMotionSample *current, *other;
    MATRIX *matrix;

    if (frozen == 0) {
        selected = state->motion.selected;
        previous = selected - 3;
        if (previous < 0) {
            previous = selected + 1;
        }
        current = &state->motion.samples[selected];
        other = &state->motion.samples[previous];

        difference = current->x - other->x;
        angle = difference * difference;
        difference = current->z - other->z;
        angle += difference * difference;
        angle = SquareRoot0(angle);
        difference = current->y - other->y;
        if (moving != 0) {
            difference += height_difference * 2;
        }
        angle = ratan2(difference, angle);
        sample = (angle * 3600) >> 12;
        if (sample > 0) {
            sample = sample > 800 ? 800 : sample;
        } else {
            sample = sample < -800 ? -800 : sample;
        }
        pitch = func_8005FEE8(&state->motion, sample, pitch);

        selected = state->motion.selected + 1;
        current = state->motion.samples;
        if (selected < 4) {
            current += selected;
        }
        offset.vx = current->x - position[0];
        offset.vy = current->y - position[1];
        offset.vz = current->z - position[2];
        sample = ratan2(offset.vx, offset.vz);
        difference = sample - heading;
        difference = (int)((unsigned int)difference << 20) >> 20;
        if (difference < -91 || difference > 91) {
            if (difference > 0) {
                heading += 91;
            } else {
                heading -= 91;
            }
        } else {
            heading = sample;
        }
        heading = (int)((unsigned int)heading << 20) >> 20;
        height = -state->motion.height;
    }

    state->transform.matrix = D_80058E20;
    sample = (pitch * 4096) / 3600;
    matrix = &state->transform.matrix;
    RotMatrixX(sample, matrix);
    RotMatrixY(heading, matrix);
    state->transform.matrix.t[1] = height;
    state->transform.value_7c = 0;
    state->transform.value_34 = 0;
    state->transform.rotation.vx = sample;
    state->transform.rotation.vy = heading;
    state->transform.rotation.vz = 0;
    state->motion.mode = pitch;
    state->motion.value = heading;
    state->motion.negative_height = height;
    ((HpSlopeExtended *)state)->saved_height = pose;
}

// FUNCTION: HP.BIN:0x80061080
int func_80061080(HpCleanupResource *resource, int frozen)
{
    HpViewState *state = ((HpViewOwner *)resource)->state;
    int current = ((HpViewOwner *)resource)->input_current;
    int previous = ((HpViewOwner *)resource)->input_previous;
    int mode = state->mode;
    int result = 0;
    HpViewWork work;
    long angle;
    int action;
    long speed;
    int turn;

    if (((HpViewOwner *)resource)->record->pose >= 0) {
        angle = 0;
        func_80060E58((HpRampOwner *)resource);
        goto finish;
    }
    work.value = state->timer;
    if (work.value >= 0) {
        work.value++;
        if (work.value < 4) {
            angle = 100;
            if (mode == 0) {
                state->height = 250 + work.value * angle / 4;
                state->view.vpz = work.value * 128;
            } else {
                int remaining = 4 - work.value;
                state->height = 250 + remaining * angle / 4;
                state->view.vpz = remaining * 128;
            }
            /* Keep the zero store ahead of the height reload. */
            do {
                state->view.vrz = 0;
            } while (0);
            state->saved_height_086 = state->height;
            mode = 1;
        } else {
            func_8005FC04(resource, mode);
            work.value = -1;
        }
        state->timer = work.value;
    }
    action = ((HpViewOwner *)resource)->action;
    if (action >= 44) action -= 42;
    result = -1;
    switch (mode) {
    case 5:
        result = func_80080AB0((HpViewOwner *)resource);
        state->active = 0;
        break;
    case 2:
        /* Scope the transform separately to preserve register allocation. */
        do {
            work.state = ((HpViewOwner *)resource)->state;
            work.state->coordinate.coord = D_80058E20;
            RotMatrixX(1024, &work.state->coordinate.coord);
            work.state->coordinate.coord.t[1] = -1000;
            work.state->coordinate.super = 0;
            work.state->coordinate.flg = 0;
            work.state->saved_pose = ((HpViewOwner *)resource)->pose;
        } while (0);
        state->active = 0;
        break;
    case 1:
        if (action == 7) {
            int pitch = ((HpViewOwner *)resource)->target_pitch;
            if (((HpViewOwner *)resource)->reverse != 0) ((HpViewOwner *)resource)->target_pitch = pitch - 170;
            else ((HpViewOwner *)resource)->target_pitch = pitch + 170;
        } else if (action == 8) {
            ((HpViewOwner *)resource)->target_pitch = ((HpViewOwner *)resource)->pitch + ((HpViewOwner *)resource)->target_pitch -
                ((((HpViewOwner *)resource)->pitch + ((HpViewOwner *)resource)->target_pitch) >> 2);
        } else {
            ((HpViewOwner *)resource)->target_pitch = ((HpViewOwner *)resource)->pitch;
        }
        work.value = ((HpViewOwner *)resource)->pitch;
        ((HpViewOwner *)resource)->target_pitch = (int)((unsigned int)((HpViewOwner *)resource)->target_pitch << 20) >> 20;
        ((HpViewOwner *)resource)->pitch = ((HpViewOwner *)resource)->target_pitch;
        state->active = func_800600D8((HpSlopeOwner *)resource, state->active, frozen);
        ((HpViewOwner *)resource)->pitch = work.value;
        break;
    case 0:
        angle = ((HpViewOwner *)resource)->velocity.vx >> 6;
        work.value = angle * angle;
        angle = ((HpViewOwner *)resource)->velocity.vz >> 6;
        speed = SquareRoot12(work.value + angle * angle);
        func_80060704((HpControlPlayer *)resource, ((speed * 36 / 10) * 17) / 11, frozen);
        state->active = 0;
        break;
    case 6:
        angle = ((HpViewOwner *)resource)->velocity.vx >> 6;
        work.value = angle * angle;
        angle = ((HpViewOwner *)resource)->velocity.vz >> 6;
        speed = SquareRoot12(work.value + angle * angle);
        func_80060704((HpControlPlayer *)resource, ((speed * 36 / 10) * 17) / 11, frozen);
        state->active = 0;
        state->coordinate.coord.t[1] += 50;
        break;
    case 3:
    case 4:
        break;
    }
    if (frozen == 0) {
        if (state->mode == 1) {
            if (((HpViewOwner *)resource)->reverse) turn = ((HpViewOwner *)resource)->turn;
            else turn = -((HpViewOwner *)resource)->turn;
            angle = turn * 360;
            if (previous != 0) {
                work.value = (current - previous) * (90 - angle / 4096) * 128;
                angle += work.value;
            }
            state->view.rz = angle;
            goto finish;
        }
        angle = 0;
        if (state->mode != 5) {
            state->view.rz = 0;
            goto finish;
        }
    }
    angle = state->view.rz;
finish:
    state->view.super->flg = 0;
    GsSetRefView2L(&state->view);
    state->view.rz = angle;
    return result;
}

// FUNCTION: HP.BIN:0x80061B30
int func_80061B30(HpRideResource *owner, int turn_limit, int damping)
{
    int x = owner->velocity.vx;
    int z = owner->velocity.vz;
    short heading = owner->angle;
    int signed_heading;
    int speed, angle, delta;
    int absolute_delta, folded_delta;

    delta = x >> 6;
    speed = delta * delta;
    delta = z >> 6;
    speed += delta * delta;
    speed = SquareRoot12(speed);
    angle = ratan2(-x, -z);
    signed_heading = (unsigned short)heading << 16;
    signed_heading >>= 16;
    delta = ((angle - signed_heading) << 20) >> 20;
    absolute_delta = abs(delta);
    folded_delta = absolute_delta;
    if (folded_delta > 0x400) {
        folded_delta = 0x800 - absolute_delta;
    }
    speed = (speed * (0x400 - folded_delta / damping)) >> 10;

    if (turn_limit < folded_delta) {
        int step = turn_limit;
        if (delta < 0) {
            step = -step;
        }
        delta = step;
        if (absolute_delta >= 0x400) {
            angle += delta;
        } else {
            angle -= delta;
        }
    } else if (absolute_delta < 0x400) {
        angle = heading;
    } else {
        angle = ((heading - 0x800) << 20) >> 20;
    }

    x = -(speed * rsin(angle));
    z = -(speed * rcos(angle));
    owner->velocity.vx = x >> 12;
    owner->velocity.vz = z >> 12;
    return -(absolute_delta < 0x400);
}

// FUNCTION: HP.BIN:0x800621D8
int func_800621D8(FileLoadState *state, int mode)
{
    int duration;
    short success;
    short special;
    int first, second;
    short *volume;
    short *settings;
    int initial_mode;
    short saved_record;
    HpCleanupResource **cursor;
    HpCleanupResource **resources;
    short course;
    int index;

    SetDispMask(1);
    duration = 0x1b8;
    if (mode < 0) {
        D_8009A864 = D_80047D58[-mode];
    }
    settings = D_8009BABC;
    volume = D_8009BAB0;
    first = settings[0x12];
    second = settings[0x13];
    volume[0] = 0;
    volume[1] = 0;
    first = first != 0;
    second = -(second != 0);
    D_80093998 = first;
    D_80093994 = second;

    success = func_800628DC(state, settings);
    success &= func_8005B474();
    success &= func_80075984();
    success &= func_800766C4();
    func_80080094();
    func_8006493C();
    func_8007541C();
    func_80076030();

    if (success != 0) {
        func_80063270(D_8009A7E4, D_8009B858, D_8009A7E8->coordinate_count);
        if (mode == 0) {
            mode = 4;
        } else if (mode > 0) {
            if (mode == 2) mode = 9;
            else mode = 7;
        } else {
            mode = 8;
        }
    } else {
        mode = 0;
    }
    initial_mode = mode;

    if ((unsigned int)mode < 2) goto finished;
    if ((unsigned int)(mode - 10) < 2) goto finished;
    resources = &D_8009B878;
    for (;;) {
        if ((unsigned int)(mode - 12) < 2) goto finished;
        course = ((HpSelectionView *)D_8009BABC)->course;
        special = -(course == 1);
        if (course == 6) special = -1;
        if (course == 15) special = -1;
        func_800625FC(D_8009BABC, mode, 0, special);
        func_8008EBCC(D_8009BC60, 400);
        func_80079384(300);
        if (mode < 6) {
            if (mode >= 2) mode = func_8005BCB0(2, 0);
        }
        if (mode >= 6 && (mode < 9 || (special = -1, mode == 9))) {
            func_800625FC(D_8009BABC, mode, -1, special);
            saved_record = ((HpSelectionView *)D_8009BABC)->record;
            switch (mode) {
            case 6:
            case 7:
                duration = ((HpRunPlayer *)D_8009B878)->finish_frame;
                ((HpSelectionView *)D_8009BABC)->record = 16;
                break;
            case 8:
                duration = 1800;
                index = rand();
                func_8005FC04(D_8009B878, -((index & 1) == 0) & 5);
                break;
            case 9:
                duration = ((HpRunPlayer *)D_8009B878)->finish_frame;
                break;
            }

            index = 0;
            cursor = resources;
            do {
                ((HpRunPlayer *)cursor[index])->frame = 0;
                index++;
            } while (index < 1);
            ((HpRunPlayer *)D_8009B878)->view = -1;
            mode = func_8005BCB0(mode, duration);
            switch (initial_mode) {
            case 7:
                mode = 1;
                break;
            case 8:
            case 9:
                mode = -(((HpRunPlayer *)D_8009B878)->frame < duration) & 13;
                break;
            }
            ((HpSelectionView *)D_8009BABC)->record = saved_record;
        }

        func_800798A8();
        if ((unsigned int)mode < 2) goto finished;
        if ((unsigned int)(mode - 10) < 2) break;
    }

finished:
    VSync(0);
    SpuSetKey(0, 0x7f80ff);
    func_8005B6F0();
    func_80062F28();
    func_80076724();
    func_800759CC();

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

// FUNCTION: HP.BIN:0x800628DC
int func_800628DC(FileLoadState *state, short *settings)
{
    SelectionSettings *riders = (SelectionSettings *)settings;
    int i, count;

    /* The two five-halfword rider records precede the course. */
    int course = ((HpSelectionView *)settings)->course;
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
    func_8008ABA8(textures);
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
    func_80064764(flip_first, flip_second);

    D_8009A7F0 = (unsigned long *)((AssetLoadState *)state)->assets[2];
    func_8008ABA8((HpRelativeTableHeader *)D_8009A7F0);
    D_8009A7F4 = (BpAnimationHeader **)((AssetLoadState *)state)->assets[3];
    if (D_8009A7F4) {
        func_8008ABA8((HpRelativeTableHeader *)D_8009A7F4);
    }
    D_8009A7DC = (BpAnimationHeader **)((AssetLoadState *)state)->assets[4];
    if (D_8009A7DC) {
        func_8008ABA8((HpRelativeTableHeader *)D_8009A7DC);
    }

    /* The relocation header occupies slot zero of each animation table. */
    D_8009A7D8 = D_8009A7F4;
    if (D_8009A7D8) {
        count = ((HpRelativeTableHeader *)D_8009A7D8)->count;
        for (i = 1; i <= count; i++) {
            func_800912C8(&D_8009A7D8[i]->flags);
        }
    }
    if (D_8009A7DC) {
        count = ((HpRelativeTableHeader *)D_8009A7DC)->count;
        for (i = 1; i <= count; i++) {
            func_800912C8(&D_8009A7DC[i]->flags);
        }
    }

    D_8009A7E0 = (HpModelResources *)((AssetLoadState *)state)->assets[1];
    func_8008ABA8((HpRelativeTableHeader *)D_8009A7E0);
    D_8009A7E4 = D_8009A7E0->model;
    D_8009A7E8 = D_8009A7E0->coordinates;
    D_8009A7EC = D_8009A7E0->data;
    func_80070524((unsigned char *)D_8009A7E8, D_8009A7EC);

    /* More model pointers follow the HpModelResources prefix. */
    D_8009A7FC = ((void **)D_8009A7E0)[6];
    GsMapModelingData((u_long *)&D_8009A7FC->unknown_04);
    GsLinkObject4((unsigned long)(D_8009A7FC + 1), &D_8009A800, 0);
    D_8009A800.coord2 = &D_8009A810;
    D_8009A800.attribute = 0;
    D_8009BC18 = ((void **)D_8009A7E0)[5];
    GsMapModelingData((u_long *)&D_8009BC18->unknown_04);

    do {
        switch (course) {
        case 3: case 4:
            D_8009A860 = ((void **)D_8009A7E0)[4];
            D_8009BA8C = 0;
            break;
        case 9:
            D_8009BA8C = ((void **)D_8009A7E0)[4];
            D_8009A860 = 0;
            break;
        case 13:
            D_8009BA8C = ((void **)D_8009A7E0)[27];
            D_8009A860 = 0;
            break;
        default:
            D_8009A860 = 0;
            D_8009BA8C = 0;
            break;
        }
    } while (0);
    if (D_8009A860) {
        GsMapModelingData((u_long *)&D_8009A860->unknown_04);
    }
    return func_80062EB0();
}

// FUNCTION: HP.BIN:0x80063C48
void func_80063C48(HpRideResource *data, void *companion, int reverse, int score_limit,
                   int side, int flags)
{
    HpInitializationResource *r;
    BpMotionSetup *camera;
    BpStartOffsets table_x, table_z;
    GsCOORDINATE2 *coordinate;
    int i;
    int course, column;
    int x;
    short z;
    int surface_index;
    int initial_reverse;
    int empty;
    int value_0732, value_0730;

    coordinate = &((HpInitializationResource *)data)->coordinate;
    GsInitCoordinate2(0, coordinate);
    GsInitCoordinate2(coordinate, &((HpInitializationResource *)data)->secondary_coordinate);
    r = (HpInitializationResource *)data;
    r->secondary_coordinate.coord.t[1] = -120;
    r->surfaces[3].y = 0x800;
    r->surfaces[3].surface = -1;
    r->secondary_coordinate.flg = 0;
    r->surfaces[3].kind = 0;
    r->surfaces[3].x = 0;
    r->surfaces[3].z = 0;
    r->surfaces[3].mode = 2;
    r->surfaces[3].height = 0;
    r->surfaces[3].word_18 = 0;
    r->surfaces[3].word_54 = 0;
    r->surfaces[3].word_50 = 0;

    for (i = 0; i < 3; i++) {
        r->surfaces[i].kind = 0;
        r->surfaces[i].x = 0;
        r->surfaces[i].y = 0x800;
        r->surfaces[i].z = 0;
        r->surfaces[i].surface = -1;
        r->surfaces[i].mode = 2;
        r->surfaces[i].height = 0;
        r->surfaces[i].word_18 = 0;
        r->surfaces[i].word_54 = 0;
        r->surfaces[i].word_50 = 0;
    }

    course = D_8009BABC[10];
    table_x = D_80091B08;
    table_z = D_80091BC8;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = table_x.course[course][column];
    z = table_z.course[course][column];
    if (D_80093994 == -1)
        x = -x;
    func_80068BEC(r, 1, x, 0, z);
    r->surfaces[1] = r->surfaces[0];

    r->coordinate.coord.t[0] = 0;
    r->coordinate.coord.t[1] = 0;
    r->coordinate.coord.t[2] = 0;
    r->coordinate.flg = 0;
    camera = companion;
    r->camera = camera;
    D_8009BC60 = 0;
    GsInitCoordinate2(0, &camera->camera.coordinate);
    func_8005FC04((HpCleanupResource *)r, 0);
    GsSetRefView2(&camera->camera.view);
    func_8005FA78(&camera->start.state.motion, 0, 0, 0, 0, 0);
    camera->view.unknown_06 = 0;
    camera->view.timer = -1;
    camera->view.unknown_02 = camera->view.state;
    camera->view.previous_state = camera->view.state;

    surface_index = r->surfaces[0].surface;
    value_0732 = D_8009BA90;
    do {
        camera->start.x = 0;
        camera->start.y = 0;
        camera->start.z = 0;
        camera->start.state.saved_height = surface_index;
    } while (0);
    r->motion.value_50 = 0;
    value_0730 = D_8009BA80;
    r->motion.angle = 0;
    r->value_0732 = value_0732;
    r->motion.value = 0;
    r->motion.value_44 = 0;
    r->motion.value_48 = 0;
    r->value_0730 = value_0730;
    r->motion.angle = func_80064D50(&r->motion, r->motion.value_50);

    i = -1;
    r->shade = 0;
    r->value_07b6 = 0;
    r->value_07b0 = i;
    r->value_07b8 = 0x400;
    r->value_07b4 = -0x400;
    r->value_07ba = 0x400;
    r->value_07bc = 0x400;
    r->value_07be = 0;
    r->value_07c0 = 0;
    r->value_07c2 = 0;
    r->value_07c4 = 0;
    r->value_07c6 = 0;
    r->value_07c8 = i;
    r->value_07cc = i;
    r->value_07d0 = 0;
    r->value_07d4 = i;
    r->value_07d8 = i;
    r->value_07e0 = i;
    r->value_07e4 = i;
    r->value_07e8 = 0;
    r->value_07ec = i;
    r->value_07f0 = i;
    r->value_07f4 = i;
    do {
        i = 0;
        r->value_07f8 = i;
        r->remaining = -1;
        r->value_080c = -1;
        r->value_07fc = 0;
        r->value_0804 = 0;
        r->value_0808 = 0;
        r->value_0810 = 0;
        r->value_0814 = 0;
        r->value_0818 = 0;
        r->model = &D_8009A800;
        GsInitCoordinate2(0, &D_8009A810);
    } while (0);

    empty = -1;
    r->value_08e4 = 0;
    for (i = 97; i >= 0; i--)
        r->indices[i] = empty;
    r->value_08f0 = 0;
    empty = -1;
    for (i = 4; i >= 0; i--)
        r->secondary_indices[i] = empty;

    r->current.score.move_bonus[0] = 0;
    r->current.score.move_bonus[1] = 0;
    r->current.score.duration_bonus = 0;
    r->current.score.heading_bonus = 0;
    r->current.score.reverse_bonus = 0;
    r->current.score.unknown_07 = 0;
    r->current.score.unknown_08[0] = 0;
    r->current.score.rotation_bonus[0] = 0;
    r->current.score.rotation_bonus[1] = 0;
    r->current.score.combined_bonus = 0;
    r->current.score.distance_bonus = 0;
    r->current.score.total = 0;
    r->current.score.height = 0;
    r->current.score.move_index[0] = -1;
    r->current.score.move_index[1] = -1;
    r->current.score.rotations[0] = 0;
    r->current.score.rotations[1] = 0;
    r->current.value_30 = 0;
    r->current.score.combined_flag = 0;
    r->current.score.unknown_26 = -1;
    r->current.score.origin_x = 0;
    r->current.score.origin_z = 0;
    r->current.score.reverse = 0;
    r->score_limit = score_limit;
    r->score_index = 0;
    r->value_0930 = 0;

    for (i = 0; i < 13; i++) {
        r->moves[i].timer = 0;
        r->moves[i].step = 0;
        r->moves[i].state = 0;
    }

    r->moves[0].timeout = 15;
    r->moves[0].step_count = 1;
    r->moves[0].id = 23;
    r->moves[0].masks[0] = D_80099466;

    r->moves[1].timeout = 15;
    r->moves[1].step_count = 2;
    r->moves[1].id = 24;
    r->moves[1].masks[0] = D_80099466;
    r->moves[1].masks[1] = D_80099468;

    r->moves[2].timeout = 15;
    r->moves[2].step_count = 2;
    r->moves[2].id = 25;
    r->moves[2].masks[0] = D_8009944C;
    r->moves[2].masks[1] = D_80099462;

    r->moves[3].timeout = 15;
    r->moves[3].step_count = 2;
    r->moves[3].id = 26;
    r->moves[3].masks[0] = D_8009944C;
    r->moves[3].masks[1] = D_80099464;

    r->moves[4].timeout = 15;
    r->moves[4].step_count = 2;
    r->moves[4].id = 28;
    r->moves[4].masks[0] = D_8009944E;
    r->moves[4].masks[1] = D_80099462;

    r->moves[5].timeout = 15;
    r->moves[5].step_count = 2;
    r->moves[5].id = 29;
    r->moves[5].masks[0] = D_8009944E;
    r->moves[5].masks[1] = D_80099464;

    r->moves[6].timeout = 15;
    r->moves[6].step_count = 2;
    r->moves[6].id = 27;
    r->moves[6].masks[0] = D_8009944E;
    r->moves[6].masks[1] = D_80099468;

    r->moves[7].timeout = 15;
    r->moves[7].step_count = 3;
    r->moves[7].id = 30;
    r->moves[7].masks[0] = D_8009944C;
    r->moves[7].masks[1] = D_80099462;
    r->moves[7].masks[2] = D_80099468;

    r->moves[8].timeout = 15;
    r->moves[8].step_count = 3;
    r->moves[8].id = 31;
    r->moves[8].masks[0] = D_8009944C;
    r->moves[8].masks[1] = D_80099464;
    r->moves[8].masks[2] = D_80099468;

    r->moves[9].timeout = 15;
    r->moves[9].step_count = 3;
    r->moves[9].id = 32;
    r->moves[9].masks[0] = D_8009944E;
    r->moves[9].masks[1] = D_80099462;
    r->moves[9].masks[2] = D_80099466;

    r->moves[10].timeout = 15;
    r->moves[10].step_count = 3;
    r->moves[10].id = 33;
    r->moves[10].masks[0] = D_8009944E;
    r->moves[10].masks[1] = D_80099462;
    r->moves[10].masks[2] = D_80099468;

    r->moves[11].timeout = 15;
    r->moves[11].step_count = 3;
    r->moves[11].id = 34;
    r->moves[11].masks[0] = D_8009944C;
    r->moves[11].masks[1] = D_8009944C;
    r->moves[11].masks[2] = D_80099462;

    r->moves[12].timeout = 15;
    r->moves[12].step_count = 3;
    r->moves[12].id = 35;
    r->moves[12].masks[0] = D_8009944E;
    r->moves[12].masks[1] = D_8009944E;
    r->moves[12].masks[2] = D_80099464;

    r->profile = D_800938A8;
    r->value_0ce0 = 0;
    r->value_0ce2 = 0;
    r->value_0ce4 = -1;
    r->value_0ce6 = 0;
    r->value_0ce8 = 0;
    r->value_0cea = 0;
    r->value_0cec = 0;
    r->value_0cee = 0;
    r->value_0cf0 = 0;
    r->value_0cf2 = 0;
    r->value_0cf4 = 0;
    r->value_0cf6 = -1;
    r->value_0d00 = 0;
    if (reverse != 0)
        r->reverse = 42;
    else
        r->reverse = 0;
    initial_reverse = r->reverse;
    r->order = 1;
    r->impact = 0;
    r->value_521c = 0;
    r->value_5220 = 0;
    r->value_5224 = 0;
    r->value_5228 = 0;
    r->value_522c = 0;
    r->value_5234 = 0;
    r->active = flags;
    r->value_527a = 0;
    r->scores = r->score_storage;
    r->view = 0;
    r->sound = 0;
    r->run = 0;
    r->value_0d5c = 0;
    r->record = 0;
    r->initial_reverse = initial_reverse;
    func_80063B0C(r, reverse);
}

// FUNCTION: HP.BIN:0x80064D50
int func_80064D50(int *values, int mode)
{
    int index = values[0];
    register int acceleration = 0xc94e;
    register int friction = 0x7308;
    int speed;
    int handling;
    int kind;
    int handling_factor;

    if (mode == 1) {
        handling = D_80093A91[index * 10];
        values[15] = D_80093A94[index * 10] * 4096 / 360;
        speed = (D_80093A8E[index * 10] * 40960 / 36) * 11 / 17;
        kind = 1;
    } else if (mode < 2) {
        goto normal;
    } else if (mode < 4) {
        handling = D_80093A90[index * 10];
        values[15] = D_80093A93[index * 10] * 4096 / 360;
        speed = (D_80093A8D[index * 10] * 40960 / 36) * 11 / 17;
        kind = 2;
    } else {
normal:
        handling = D_80093A8F[index * 10];
        values[15] = D_80093A92[index * 10] * 4096 / 360;
        speed = (D_80093A8C[index * 10] * 40960 / 36) * 11 / 17;
        kind = 0;
    }
    handling_factor = (handling + 4) * 0xf000 / 324000;
    speed = speed * 110 / 100;
    values[9] = acceleration;
    values[10] = friction;
    values[12] = 0x10000;
    values[14] = 4;
    values[11] = handling_factor;
    values[8] = speed;
    values[13] = handling * 0x19000 / 324000;
    values[4] = speed / 2;
    values[1] = speed / 12;
    values[2] = speed / 6;
    values[3] = speed / 3;
    values[5] = speed * 2 / 3;
    values[6] = speed * 5 / 6;
    values[7] = speed * 11 / 12;
    values[16] = D_80093A95[index * 10];
    values[19] = kind;
    return mode;
}

// FUNCTION: HP.BIN:0x80068F20
void func_80068F20(HpScorePlayer *player, HpScore *output)
{
    BpScoreLimit *limit = &player->limit;
    BpScoreMotion *motion = &player->motion;
    int value, angle, slot, result;
    HpScorePlayer *move_player;

    value = output->score.origin_z;
    angle = value < 0 ? -value : value;
    value = angle;
    angle = value > 0x400 ? 0x800 - value : value;
    value = angle >> 7;
    /* Index 8 reads the first halfword of the following table. */
    output->score.heading_bonus = *(unsigned short *)((unsigned long)D_800939F0 + value * 2);
    slot = 0;
    do {
        angle = player->selections[slot].override;
        if (angle != 0) {
            value = angle;
            goto check_selection;
        }
        goto fallback_selection;
    found_move:
        output->score.move_index[slot] = result;
        goto score_move;
    fallback_selection:
        value = player->selections[slot].fallback;
    check_selection:
        output->score.move_index[slot] = -1;
        if (value >= 0) {
            result = 0;
            move_player = player;
            do {
                if (value == move_player->moves[0].id) goto found_move;
                result++;
                move_player = (HpScorePlayer *)((unsigned char *)move_player + sizeof(BpScoreMove));
            } while (result < 13);
    score_move:
            /* A missed move reads the first word of the height table. */
            value = *(int *)((unsigned long)D_8009399C + result * 4);
            if (slot != 0) output->score.move_bonus[slot] = value + value / 2;
            else output->score.move_bonus[0] = value;
        }
        slot++;
    } while (slot < 2);
    if (output->score.move_bonus[0] != 0) output->score.duration_bonus = motion->move_duration + 20;
    else output->score.duration_bonus = 0;
    output->score.distance_bonus = (unsigned int)output->score.origin_x >> 8;
    value = output->score.height * 100 / limit->maximum;
    if (value < 50) value = value / 10;
    else {
        if (value >= 99) value = 100;
        value = (value - 50) / 5 + 5;
    }
    output->score.height_bonus = D_800939D0[value];
    value = motion->first_rotation;
    output->score.rotations[0] = value;
    if (value != 0) value = value < 0 ? value + 1 : value - 1;
    slot = value < 0 ? -value : value;
    if (slot < 5) output->score.rotation_bonus[0] = slot * 100;
    else if (slot < 8) output->score.rotation_bonus[0] = (slot - 4) * 50 + 400;
    else output->score.rotation_bonus[0] = (slot - 7) * 30 + 550;
    if (output->direction == 0) {
        result = -(player->direction == 0) & 30;
        slot = (value >> 31) & 30;
    } else {
        result = -(player->direction != 0) & 30;
        slot = -(value > 0) & 30;
    }
    output->score.reverse_bonus = result;
    output->score.unknown_07 = slot;
    value = motion->second_rotation;
    output->score.rotations[1] = value;
    output->score.rotation_bonus[1] = (value >= 0 ? value * 25 : -value * 25) * 16;
    if (motion->first_rotation != 0 && motion->second_rotation != 0) {
        short bonus = 50;
        if (output->score.combined_flag != 0) bonus = 100;
        output->score.combined_bonus = bonus;
    }
    if (output->score.reverse == 0 && output->score.rotation_bonus[0] == 0 && player->reverse != 0)
        output->score.unknown_08[0] = 40;
    value = player->record_index - 1;
    func_80069C30((HpScoreInput *)output, &D_8009A86C, (HpScoreInput *)(player->records + value * 0x34));
    func_80069E90(&output->score, &D_8009A86C, -(motion->reduced_score == 0));
    if (motion->reduced_score != 0) func_80069338(&output->score);
    func_800693C8(&output->score);
}

// FUNCTION: HP.BIN:0x8006A1C4
int func_8006A1C4(GsOT *unused, unsigned int flags)
{
    int first, second, third, fourth, fifth, total;
    int raw, value;
    value = D_8009A87C.values[0];
    value /= 20;
    first = value > 100 ? 100 : value;
    raw = D_8009A87C.values[1];
    raw = raw > 7000 ? 7000 : raw;
    raw += D_8009A880;
    fourth = raw / 95;
    fourth = fourth > 100 ? 100 : fourth;
    {
        short *score = &D_8009A87E;
        *score = *score > 7000 ? 7000 : *score;
    }
    raw = D_8009A882;
    second = raw / 8;
    second = second > 100 ? 100 : second;
    third = D_8009A868 * 10;
    third = third > 100 ? 100 : third;
    third -= D_8009A884;
    third = third < 0 ? 0 : third;
    fifth = (first + fourth + second + third) / 4;
    fifth = fifth > 100 ? 100 : fifth;
    fifth -= (D_8009A888 + D_8009A889 + D_8009A88A + D_8009A88B) * 3;
    fifth = fifth < 0 ? 0 : fifth;
    flags = ~flags;
    total = first + second + third + fourth + fifth;
    D_80058ACC = func_800866C4((unsigned long *)&D_8009BA6C->org[3], D_80058ACC,
                              (short)first, (short)second, (short)third,
                              (short)fourth, (short)fifth, (short)total,
                              60, 50, flags >> 31);
    return total;
}

// FUNCTION: HP.BIN:0x8006A41C
static __inline__ int hp_score_first(int value)
{
    value /= 20;
    return value > 100 ? 100 : value;
}

int func_8006A41C(void)
{
    int first, second, third, fourth, fifth;
    int raw;

    first = hp_score_first(D_8009A87C.values[0]);
    raw = D_8009A87E;
    raw = raw > 7000 ? 7000 : raw;
    raw += D_8009A880;
    fourth = raw / 95;
    fourth = fourth > 100 ? 100 : fourth;
    {
        short *score = &D_8009A87E;
        *score = *score > 7000 ? 7000 : *score;
    }
    raw = D_8009A882;
    second = raw / 8;
    second = second > 100 ? 100 : second;
    third = D_8009A868 * 10;
    third = third > 100 ? 100 : third;
    third -= D_8009A884;
    third = third < 0 ? 0 : third;
    fifth = (first + fourth + second + third) / 4;
    fifth = fifth > 100 ? 100 : fifth;
    fifth -= (D_8009A888 + D_8009A889 + D_8009A88A + D_8009A88B) * 3;
    fifth = fifth < 0 ? 0 : fifth;
    return first + second + third + fourth + fifth;
}

// FUNCTION: HP.BIN:0x8006B2BC
void func_8006B2BC(GsOT *ot, HpScoreRecord *record, void *position, int paused, int duration)
{
    char text[2][256];
    int widths[2];
    TILE tile;
    DR_MODE draw_mode;
    GsOT_TAG *tag;
    SPRT *sprite;
    int height;
    unsigned char saved_r;
    unsigned char saved_g;
    unsigned char saved_b;
    short intensity;
    int lines;
    int i;
    int x, y;

    tag = &ot->org[3];
    sprite = &D_8009B898[D_8009BA94].sprite;
    height = D_8009B898[D_8009BA94].height;
    saved_r = sprite->r0;
    saved_g = sprite->g0;
    saved_b = sprite->b0;
    if (*(int *)position >= 0) {
        if (*(int *)position < duration / 2) {
            intensity = *(int *)position * 10;
        } else {
            intensity = (duration - *(int *)position) * 10;
        }
        if (intensity > 128) {
            intensity = 128;
        }
        if (intensity < 0) {
            intensity = 0;
        }

        func_8008F9D0(D_8009BA94, -1, 128, 128, 128);
        for (i = 0; i < 2; i++) {
            widths[i] = func_8006B6B4((HpTrickNameState *)record, text[i], i);
        }
        if (widths[0] + widths[1] >= 34) {
            lines = 2;
        } else {
            lines = 1;
            if (widths[1] != 0) {
                if (widths[0] != 0) {
                    strcat(text[0], D_800922B4);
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
            sprite->r0 = intensity;
            sprite->g0 = intensity;
            sprite->b0 = intensity;
            func_8008F614(&ot->org[3], D_8009BA94, text[i], x, y, 0);

            SetTile(&tile);
            tile.code |= 2;
            SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 2, 0, 0), 0);
            tile.x0 = x;
            tile.y0 = y;
            tile.w = widths[i];
            tile.r0 = intensity;
            tile.g0 = intensity;
            tile.b0 = intensity;
            tile.h = height;

            *(TILE *)D_80058ACC = tile;
            ((GsOT_TAG *)D_80058ACC)->p = tag->p;
            tag->p = (unsigned long)D_80058ACC;
            D_80058ACC += sizeof(TILE);
            func_800904FC(tag, &draw_mode);
        }
        func_8008F9D0(D_8009BA94, 0, saved_r, saved_g, saved_b);
        if (paused == 0) {
            if (*(int *)position < duration) {
                (*(int *)position)++;
            } else {
                *(int *)position = -1;
            }
        }
    }
}

// FUNCTION: HP.BIN:0x8006C3B4
void func_8006C3B4(HpForceOwner *owner)
{
    HpCoursePlayer *player = (HpCoursePlayer *)owner;
    BpSurfaceState *previous;
    int speed;
    int mode;
    unsigned int pressed;
    int offset;
    int braking;
    int action;
    long angle;
    long velocity_angle;
    unsigned int buttons;
    VECTOR *first;
    unsigned int previous_buttons;
    VECTOR *second;
    BpSurfaceState *current;
    BpSurfaceState *alternate;
    int value, segment;
    long vx, vz;

    mode = player->course_mode;
    vx = player->velocity.vx;
    vz = player->velocity.vz;
    braking = player->braking;
    action = player->action;
    speed = player->speed;
    velocity_angle = ratan2(vx, vz);
    buttons = player->current.kind;
    first = 0;
    previous_buttons = player->previous.kind;
    second = 0;
    func_80071A10();
    previous = &player->previous;
    current = &player->current;
    alternate = &player->alternate;
    player->state = 0;
    if (mode == 0) {
        if (previous->word_50 != -2 || previous->mode != 0 || braking != 0 || action != 0)
            goto update;

        /* Search lists whose endpoints bracket the previous surface. */
        value = previous->surface;
        for (offset = 0; offset < D_8009A8D4; offset++) {
            if (D_8009A8D8[offset]->index <= value &&
                value <= D_8009A8D8[offset][D_8009A8E0[offset] - 1].index) {
                segment = func_8006CCA8((BpPlayer *)player, D_8009A8D8[offset],
                                      (VECTOR *)&previous->x, offset, value);
                if (segment >= 0) {
                    player->course = offset;
                    player->segment = segment;
                    break;
                }
            }
        }
        if (offset >= D_8009A8D4)
            goto update;

        first = &D_8009A8D8[player->course][player->segment].position;
        second = &D_8009A8D8[player->course][player->segment + 1].position;
        angle = ratan2(second->vx - first->vx, second->vz - first->vz);

        /* Wrap the heading difference to a signed 12-bit angle. */
        value = (int)((unsigned int)(angle - velocity_angle) << 20) >> 20;
        offset = 1;
        if (value > 0) offset = -1;
        value = value < 0 ? -value : value;
        if (value > 0x155) goto update;
        value = (int)((unsigned int)(angle - player->angle) << 20) >> 20;
        value = value < 0 ? -value : value;
        value = value > 0x400 ? 0x800 - value : value;
        if (value >= 0x155) {
            mode = func_8007000C(first, second, (VECTOR *)&previous->x, (VECTOR *)&current->x);
        } else if (player->course_button == 0) {
            pressed = (buttons ^ previous_buttons) & buttons;
            if ((pressed & D_80099466) || (pressed & D_80099462)) {
                mode = func_8007000C(first, second, (VECTOR *)&previous->x, (VECTOR *)&current->x);
                if (mode == 3) {
                    if (pressed & D_80099466) {
                        mode = 1;
                        player->course_button = 1;
                    } else {
                        mode = 2;
                        player->course_button = 2;
                    }
                }
            }
        }
        if (mode == 0) goto normal;
        player->course_timer = 0;
        player->balance = offset;
    } else {
        first = &D_8009A8D8[player->course][player->segment].position;
        second = &D_8009A8D8[player->course][player->segment + 1].position;
        angle = ratan2(second->vx - first->vx, second->vz - first->vz);
    }
update:
    if (mode != 0) {
        current->word_50 = 0;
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

        /* Balance while riding across the course segment. */
        if (mode == 3) {
            offset = player->balance;
            value = offset / 32;
            if (offset != 0) {
                if (offset < 0) value -= 2;
                else value += 2;
            }
            if (buttons & D_80099450) {
                value--;
                if (offset < 0) offset += value;
                else goto left;
            } else if (buttons & D_80099452) {
                value++;
                if (offset > 0) offset += value;
                else goto right;
            } else {
                if (value == 0) {
                    if (previous_buttons & D_80099450) {
left:
                        value = -1;
                    } else if (previous_buttons & D_80099452) {
right:
                        value = 1;
                    }
                }
                offset += value;
            }
            player->balance = offset;
        }

        player->course_angle = angle;
        value = func_80070268(first, second, (VECTOR *)&current->x, (VECTOR *)&current->x, speed);
        player->speed = speed;
        player->velocity.vx = (speed >> 6) * (rsin(value) >> 6);
        player->velocity.vz = (speed >> 6) * (rcos(value) >> 6);

        func_8006F444((VECTOR *)&current->x, current->surface, current, 0);
        if (current->surface >= 0) {
            value = func_8006F444((VECTOR *)&current->x, current->surface, alternate, 1);
            if (alternate->surface >= 0) {
                if (current->mode != 0) {
                    offset = player->force.vy;
                    player->velocity.vy += offset / 30;
                    current->y += (player->velocity.vy >> 4) / 30;
                    if (current->y >= value) current->mode = 0;
                    if (current->mode != 0) goto falling;
                }
                current->y = value;
                player->velocity.vy = 0;
falling:
                current->word_50 = -2;
                alternate->word_18 = -1;
            } else {
                int height_limit;
                offset = current->height - current->y;
                height_limit = 100;
                if ((unsigned int)(current->mode - 1) < 2) {
                    if (offset <= 0) current->mode = 0;
                } else if (offset <= height_limit) {
                    current->mode = 0;
                    if (offset > 0) current->y = current->height - (offset >> 1);
                } else current->mode = 2;
                current->word_50 = 0;
                player->velocity.vy = 0;
            }
            alternate->y = current->y;
            alternate->mode = current->mode;
            func_800706BC(player, (VECTOR *)&previous->x, (VECTOR *)&current->x, current->height);
            func_80070BF4(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
        } else {
            alternate->word_18 = 0;
            *current = *previous;
        }

        if (current->x == second->vx && current->z == second->vz) {
            if (current->mode == 0 && player->segment < D_8009A8E0[player->course] - 2)
                player->segment++;
            else mode = 0;
        } else if (current->mode == 0) {
            if (mode == 3) mode = 0;
            value = (int)((unsigned int)(angle - player->angle) << 20) >> 20;
            if (value < 0) {
                value = -value;
                player->side = 0;
            } else player->side = -1;
            value = value > 0x400 ? 0x800 - value : value;
            if (value >= 0x155) {
                offset = -0x400;
                if (player->side == 0) offset = 0x400;
                mode = 3;
                player->angle = (int)((unsigned int)(angle + offset) << 20) >> 20;
            }
        }
        player->force.vx = 0;
        player->force.vy = 0;
        player->force.vz = 0;
    } else {
normal:
        func_8006CDB8(player, player->damping);
    }

    player->saved_state = player->state;
    player->current.surface = current->surface;
    player->entry = D_8009B858 + current->surface;
    player->related[0] = player->entry->related[0];
    player->related[1] = player->entry->related[1];
    player->related[2] = player->entry->related[2];
    player->render_x = ((int *)player->entry->unknown_00)[0];
    player->render_y = ((int *)player->entry->unknown_00)[1];
    player->render_z = ((int *)player->entry->unknown_00)[2];
    if (current->word_50 == 0) {
        mode = 0;
        player->course_angle = 0;
        player->balance = 0;
    }
    player->course_mode = mode;
    current->kind = buttons;
}

// FUNCTION: HP.BIN:0x8006DADC
int func_8006DADC(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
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
    entry = (BpSceneModelView *)D_8009B858 + surface_index;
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
            hit = func_8006DDE0(geometry, &local, surface);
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

// FUNCTION: HP.BIN:0x8006DDE0
unsigned int func_8006DDE0(BpModelObject *model, SVECTOR *point, BpSurfaceState *surface)
{
    unsigned int *primitive = model->primitives;
    SVECTOR *vertices = model->vertices;
    unsigned int count = model->primitive_count;
    VECTOR *result = (VECTOR *)surface->normal;
    /* The triangle and its closing vertex span surface offsets 0x1C through 0x3B. */
    SVECTOR *triangle = &surface->offset;
    VECTOR normal, edge, delta;
    unsigned int index;
    int i, nonzero;
    int a, b, c, minimum, maximum;
    int height, selected;

    PushMatrix();
    for (index = 0; index < count; index++) {
        /* The primitive mode determines both the index offsets and the record size. */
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

        /* Close the triangle and test its three edges in the XZ plane. */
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

        /* Scale all components equally before normalizing the surface normal. */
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
        result->vx = a;
        result->vy = b;
        result->vz = c;
        b = b ? b : 1;
        height = (a * (triangle[0].vx - point->vx) + b * triangle[0].vy +
                  c * (triangle[0].vz - point->vz)) / b;
        selected = index;
    } else {
        height = 0;
        selected = -1;
        result->vx = 0;
        result->vy = 0;
        result->vz = 0;
        result->pad = 0;
    }
    if (height > 32767)
        height = 32767;
    else if (height < -32768)
        height = -32768;
    PopMatrix();
    return ((unsigned int)height << 16) | (selected & 0xffff);
}

// FUNCTION: HP.BIN:0x800706BC
unsigned int func_800706BC(HpCoursePlayer *player, VECTOR *start, VECTOR *end, int height)
{
    VECTOR first;
    VECTOR second;
    VECTOR intersection;
    SVECTOR movement;
    SVECTOR edge;
    unsigned short count;
    short alternate;
    int blocked;
    int impact;
    unsigned short *segments;
    int result;
    HpBoundarySegment *segment;
    HpBoundaryPoint *point_a;
    HpBoundaryPoint *point_b;
    HpBoundaryContact *contact;
    int surface;
    int i;
    int hit; /* Point index during the history search, then the collision result. */
    int limit;
    int distance;
    int *seen;
    int index;
    HpBoundaryList *list;

    blocked = 0;
    impact = ((HpInitializationResource *)player)->impact;
    list = (HpBoundaryList *)player->entry;
    segments = list->segments;
    count = list->count;
    result = 0;
    alternate = ((HpInitializationResource *)player)->view;
    movement.vx = end->vx - start->vx;
    movement.vy = 0;
    movement.vz = end->vz - start->vz;
    contact = (HpBoundaryContact *)((HpInitializationResource *)player)->unknown_0734;

    if (((HpInitializationResource *)player)->reverse == 0) {
        ratan2(-movement.vx, -movement.vz);
    } else {
        ratan2(movement.vx, movement.vz);
    }
    distance = func_8008ED0C(movement.vx, movement.vz) * 0x1a5e0 / 0x29a04;
    if (distance < D_8009A8FC && alternate <= 0) {
        D_8009A8FC = distance;
    }

    for (i = 0; i < count; i++) {
        unsigned short *cursor = &segments[i];

        segment = &((HpBoundarySegment *)D_8009A8EC)[*cursor];
        if (D_80093994 != -1) {
            point_a = &((HpBoundaryPoint *)D_8009A8E8)[segment->first];
            point_b = &((HpBoundaryPoint *)D_8009A8E8)[segment->second];
        } else {
            point_a = &((HpBoundaryPoint *)D_8009A8E8)[segment->second];
            point_b = &((HpBoundaryPoint *)D_8009A8E8)[segment->first];
        }
        surface = segment->surface;

        /* A segment with coincident endpoints represents a single point. */
        if (result == 0 && segment->first == segment->second) {
            if (contact->timer == 0 || contact->segment != *cursor) {
                hit = segment->first;
                for (index = 0; index < D_8009A90C; index++) {
                    if (hit == D_8009A910[index]) {
                        break;
                    }
                }
                if (index < D_8009A90C) {
                    continue;
                }

                first.vx = point_a->x;
                first.vy = height;
                first.vz = point_a->z;
                hit = func_800712E4((BpPlayer *)player, start, end, &first, surface);
                seen = D_8009A910 + D_8009A90C;
                D_8009A90C++;
                *seen = segment->first;
                if (hit != 0) {
                    contact->timer = 300;
                    contact->segment = *cursor;
                    result = surface;
                }
            }
            continue;
        }

        switch (surface) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        case 9: case 10: case 11: case 12: case 17: case 76:
            if (result != 0) break;
            /* fall through */
        case 18: case 19:
            first.vx = point_a->x;
            first.vy = 0;
            first.vz = point_a->z;
            second.vx = point_b->x;
            second.vy = 0;
            second.vz = point_b->z;
            hit = func_80071BA4(&first, &second, start, end, &intersection);
            if (hit != -1 && (hit != -2 || surface != 17)) break;

            limit = 0;
            switch (surface) {
            case 9:
                limit = 0x100;
                /* fall through */
            case 10:
                limit = limit ? limit : 0x200;
                /* fall through */
            case 11:
                limit = limit ? limit : 0x200;
                /* fall through */
            case 12:
                limit = limit ? limit : 0x400;
                /* Reuse the search index for the height difference. */
                index = player->previous.height - start->vy;
                if (index > limit) break;
                hit = 0;
                /* fall through */
            case 17:
                if (hit == -1) {
                    blocked = -1;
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
                func_80072198((BpPlayer *)player, &movement, &edge, surface);
                result = surface;
                break;
            case 6: case 76:
                first.vy = 0;
                edge.vy = 0;
                first.vx = second.vx - first.vx;
                first.vz = second.vz - first.vz;
                edge.vx = first.vx;
                edge.vz = first.vz;
                func_80072B00((BpPlayer *)player, &movement, &edge, surface);
                result = surface;
                break;
            case 18:
                impact = -1;
                break;
            case 19:
                impact = 0;
                break;
            }
        }
    }

    if (result == 0) {
        int remaining = D_8009A8F8;
        ((HpInitializationResource *)player)->value_5220 = blocked;
        ((HpInitializationResource *)player)->impact = impact;
        if (remaining != 0 && alternate <= 0) {
            D_8009A8F8 = remaining - 1;
        }
    }
    return result;
}

// FUNCTION: HP.BIN:0x80070BF4
void func_80070BF4(HpCoursePlayer *player, VECTOR *previous, VECTOR *position)
{
    HpTriggerSounds sounds;
    VECTOR start, end, hit;
    unsigned short count;
    BpScoreMotion *motion;
    short view;
    short volume;
    unsigned short *indices;
    HpTriggerHistory *history;
    HpBoundarySegment *edge;
    HpBoundaryPoint *a, *b;
    unsigned short kind;
    int crossing; /* Reused for the crossed segment index during each history search. */
    int i;
    int j; /* Search index, then the sample to play. */
    int score_index;
    HpInitializationResource *resource = (HpInitializationResource *)player;
    HpTriggerList *list = (HpTriggerList *)player->entry;

    view = resource->view;
    indices = list->indices;
    count = list->count;
    volume = resource->sound;
    sounds = D_8009274C;
    motion = (BpScoreMotion *)resource->unknown_0734;
    history = (HpTriggerHistory *)resource->indices;

    for (i = 0; i < count; i++) {
        edge = &D_8009A8EC[indices[i]];
        if (D_80093994 != -1) {
            a = &D_8009A8E8[edge->first];
            b = &D_8009A8E8[edge->second];
        } else {
            a = &D_8009A8E8[edge->second];
            b = &D_8009A8E8[edge->first];
        }

        kind = edge->surface;
        switch (kind) {
        case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
        case 0x21: case 0x22: case 0x23: case 0x24:
        case 0x29: case 0x2a: case 0x2b:
        case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
            start.vx = a->x;
            start.vy = 0;
            start.vz = a->z;
            end.vx = b->x;
            end.vy = 0;
            end.vz = b->z;
            crossing = func_80071BA4(&start, &end, previous, position, &hit);
            if (crossing == -1) {
                switch (kind) {
                case 0x34:
                    if (resource->run == 3) {
                        resource->run++;
                    }
                    if (resource->view >= 0) {
                        ((HpRider *)resource->record)->unknown_66 = 0;
                    }
                    break;
                case 0x33:
                    if (view > 0) {
                        break;
                    }
                    crossing = indices[i];
                    for (j = 0; j < history->count; j++) {
                        if (history->entries[j] == crossing) {
                            break;
                        }
                    }
                    if (j != history->count) {
                        break;
                    }
                    if (resource->value_0930 == 0 && resource->score_index < resource->score_limit) {
                        if (resource->surfaces[0].mode != 0 && motion->reduced_score == 0) {
                            resource->value_0930 = -1;
                        } else {
                            score_index = resource->score_index++;
                            func_800748F4(&resource->scores[score_index]);
                            resource->scores[score_index].score.origin_x = previous->vx;
                            resource->scores[score_index].score.origin_z = previous->vz;
                            resource->scores[score_index].score.unknown_26 = 0;
                            resource->value_07d8 = 0;
                            *(int *)resource->unknown_07dc = 0;
                            if (view == 0 && volume != 0 && motion->reduced_score == 0) {
                                func_80068E60(-1);
                            }
                        }
                    }
                    j = history->count;
                    history->entries[j] = crossing;
                    if (j < 0x61) {
                        history->count = ++j;
                    }
                    break;
                case 0x29:
                    resource->motion.value_50 = 2;
                    break;
                case 0x2a:
                    resource->motion.value_50 = 1;
                    break;
                case 0x2b:
                    resource->motion.value_50 = 3;
                    break;
                case 0x37:
                    if (view > 0) {
                        break;
                    }
                    switch (D_8009BABC[10]) {
                    case 2:
                        if (history->collected_count < 5) {
                            crossing = indices[i];
                            for (j = 0; j < history->collected_count; j++) {
                                if (history->collected[j] == crossing) {
                                    break;
                                }
                            }
                            if (j == history->collected_count) {
                                history->collected[j] = crossing;
                                history->collected_count++;
                            }
                            if (view == 0 && volume != 0 && history->collected_count == 5) {
                                func_80068E60(0x2f);
                            }
                        }
                        j = 0x20;
                        break;
                    case 6:
                        j = 0x20;
                        break;
                    case 8:
                        j = sounds.values[rand() % 3];
                        break;
                    default:
                        j = 0x20;
                        break;
                    }
                    if (j >= 0) {
                        func_80016860(j, resource->sound);
                    }
                    break;
                case 0x35:
                    if (view > 0) {
                        break;
                    }
                    D_8009A900 = -1;
                    D_8009A8FC = 0x1000;
                    break;
                case 0x36:
                    if (view != 0 || volume == 0) {
                        break;
                    }
                    if (D_8009A908[D_8009A904].value < D_8009A8FC && D_8009A900 != 0 &&
                        D_8009A908[D_8009A904].active != 0) {
                        func_80068E60(D_8009A908[D_8009A904].unknown_02);
                    }
                    D_8009A908[D_8009A904].active = 0;
                    if (++D_8009A904 >= 2) {
                        D_8009A904 = 1;
                    }
                    break;
                case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
                    resource->value_0730 = kind;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    resource->value_0732 = kind;
                    break;
                }
            } else if (crossing == -2) {
                switch (kind) {
                case 0x29: case 0x2a: case 0x2b:
                    resource->motion.value_50 = 0;
                    break;
                case 0x36:
                    if (view > 0) {
                        break;
                    }
                    D_8009A904--;
                    if (D_8009A904 < 0) {
                        D_8009A904 = 0;
                    }
                    break;
                case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
                    resource->value_0730 = D_8009BA80;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    resource->value_0732 = D_8009BA90;
                    break;
                }
            }
            break;
        }
    }

    if (resource->surfaces[0].mode == 0) {
        resource->motion.angle = func_80064D50(&resource->motion.value, resource->motion.value_50);
    }
    if (D_8009A8F8 != 0 && view <= 0) {
        D_8009A8F8--;
    }
}

// FUNCTION: HP.BIN:0x80072198
void func_80072198(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    HpCollisionOwner *owner = (HpCollisionOwner *)player;
    HpCollisionResponse *response = &owner->response;
    HpCollisionTable loss;
    HpCollisionTable thresholds;
    short mode = owner->camera->mode;
    unsigned int volume = owner->volume;
    int secondary_view = owner->view;
    unsigned int kind = owner->record->kind;
    int backward;
    int reflected;
    int component;
    int effective_degrees;
    int move_angle;
    int edge_angle;
    int length;
    int category;
    int speed;
    int direction;
    int band;
    int scaled_speed;
    unsigned int effect;
    int retention;
    int sample;
    int absolute_delta;
    int degrees;
    int work;

    /* These halfword-aligned aggregates reproduce the original table copies. */
    loss = D_800928CC;
    thresholds = D_800928EC;
    if (owner->reverse == 0) {
        work = ratan2(-movement->vx, -movement->vz);
    } else {
        work = ratan2(movement->vx, movement->vz);
    }

    /* Single-pass scopes preserve the compiler's scratch register lifetimes. */
    do {
        work = (int)((unsigned int)(work - owner->angle) << 20) >> 20;
        backward = -((unsigned int)(work + 0x400) > 0x800);
        work = movement->vx;
        length = work * work;
        work = movement->vz;
        length += work * work;
        length = SquareRoot0(length);
        length *= 480;
    } while (0);

    edge_angle = ratan2(edge->vx, edge->vz);
    move_angle = ratan2(movement->vx, movement->vz);
    work = owner->velocity.vx >> 6;
    speed = work * work;
    work = owner->velocity.vz >> 6;
    speed = SquareRoot12(speed + work * work);

    /* Reflect the movement about the edge using a signed 12-bit angle. */
    do {
        move_angle -= edge_angle;
        move_angle = (unsigned int)move_angle << 20;
        work = move_angle >> 20;
        edge_angle -= work;
    } while (0);
    reflected = edge_angle;
    absolute_delta = __builtin_abs(work);
    if (absolute_delta > 0x400) {
        work = 0x800 - absolute_delta;
    } else {
        work = absolute_delta;
    }

    switch (surface) {
    case 5: case 7: case 29: case 34: case 35:
        category = 1;
        if (D_8009BABC[10] == 5) {
            sample = 30;
            break;
        }
        goto normal_impact;
    case 3: case 9: case 10: case 27: case 30:
        category = 1;
    normal_impact:
        sample = 11;
        break;
    case 4:
        category = 2;
        sample = 30;
        break;
    case 11: case 12: case 28: case 31: case 33:
    case 57: case 58: case 59:
        category = 3;
        sample = 30;
        break;
    case 70:
        category = 4;
        sample = 12;
        break;
    case 1: case 2:
    default:
        category = 0;
        sample = 10;
        break;
    }

    if (sample >= 0 && D_8009A8F8 == 0) {
        if (secondary_view == 0 && mode != 3) {
            func_80016860(sample, owner->volume);
            D_8009A8F8 = 15;
        }
        sample = -1;
    }

    scaled_speed = ((length * 36 / 10) * 17) / 0xb000;
    degrees = work * 90 / 1024;
    effective_degrees = D_8009BA70;
    if (effective_degrees == 0) effective_degrees = degrees;
    {
        int score = (scaled_speed - 40) * 75 + (effective_degrees - 15) * 100;

        for (band = 0; band < 3; band++) {
            if (score < thresholds.rows[category][band]) break;
        }
    }
    switch (band) {
    case 0:
        effect = 0;
        break;
    case 1:
        effect = 1;
        break;
    case 2:
        effect = 3;
        sample = 8;
        break;
    default:
        effect = 4;
        if (surface == 70) {
            effect = 3;
            sample = 8;
        } else {
            sample = 7;
        }
        break;
    }
    if (scaled_speed > 40 && degrees > 75 && surface != 70) {
        sample = 9;
        effect = 5;
    }
    if (effective_degrees < 16 || scaled_speed < 40) effect = 0;

    band = scaled_speed / 40;
    if (band > 2) band = 2;
    work = degrees / 5;
    retention = 9000 - work * loss.rows[category][band];
    if (retention < 100) retention = 100;

    if (band != 2) {
        if (degrees < 60) {
            if (band == 0) direction = 1;
            else direction = 2;
        } else direction = 3;
    } else {
        direction = 3;
        if (degrees < 45) direction = 2;
    }

    if (direction == 1) {
        work = owner->angle;
    } else if (direction != 0 && direction < 4) {
        work = reflected;
        if (direction == 3) {
            response->timer = 90;
            work -= 0x800;
        }
        if (owner->reverse == 0) work -= 0x800;
        if (backward != 0) work -= 0x800;
    }
    if (response->locked == 0) owner->angle = (int)((unsigned int)work << 20) >> 20;

    /* HP uses negative voice IDs for these impacts. */
    work = -1;
    switch (effect) {
    case 0:
        break;
    case 1:
        if (absolute_delta > 0x400) response->target_turn = -30;
        else response->target_turn = 30;
        response->turn = response->target_turn;
        work = -10;
        break;
    case 2:
        if (absolute_delta > 0x400) response->target_turn = -15;
        else response->target_turn = 15;
        response->turn = response->target_turn;
        work = -10;
        break;
    case 3:
        if (owner->response.braking == 0) {
            owner->response.braking = 1;
            if (absolute_delta < 0x401) owner->response.mode = 2;
            else owner->response.mode = 1;
            owner->saved_speed = owner->speed;
            if (owner->active != 0 && owner->camera->mode != 3) {
                owner->collisions++;
            }
        }
        if (owner->volume) func_80016860(7, owner->volume);
        work = -10;
        break;
    case 4:
        if (owner->response.braking == 0) {
            owner->response.braking = 2;
            owner->response.mode = 3;
            owner->saved_speed = owner->speed;
            if (owner->active != 0 && owner->camera->mode != 3) {
                owner->collisions++;
            }
        }
        goto impact_sound;
    case 5:
        if (owner->response.braking == 0) {
            owner->response.braking = 2;
            owner->response.mode = 4;
            owner->saved_speed = owner->speed;
            if (owner->active != 0 && owner->camera->mode != 3) {
                owner->collisions++;
            }
        }
    impact_sound:
        if (owner->volume) func_80016860(8, owner->volume);
        break;
    }
    if (secondary_view == 0 && volume != 0 && mode != 3 && work >= 0) {
        func_80068EA4(work, kind);
    }

    response->y = 0;
    response->x = 0;
    if (response->locked == 0) response->z = 0;

    speed = speed * retention / 10000;
    if (speed < 0x3984) speed = 0x3983;
    component = speed >> 6;
    owner->velocity.vx = component * (rsin(reflected) >> 6);
    component *= rcos(reflected) >> 6;
    work = owner->velocity.vx >> 6;
    do {
        length = work * work;
        work = component >> 6;
        owner->velocity.vz = component;
        length += work * work;
        length = SquareRoot12(length);
        owner->speed = length;
    } while (0);

    if (sample >= 0 && D_8009A8F8 == 0 && secondary_view == 0 && mode != 3) {
        func_80016860(sample, owner->volume);
        D_8009A8F8 = 15;
    }
    if (secondary_view < 1) D_8009A900 = 0;
    response->pending = -1;
}

// FUNCTION: HP.BIN:0x80073500
int func_80073500(HpRunPlayer *player, HpRunPlayer *second)
{
    HpFinishAnimation work[1];
    int frame;
    int value;
    int sample;
    unsigned int buttons;
    unsigned int other_buttons;
    short *airborne = &((HpInputPlayer *)player)->airborne;
    int cooldown = 0;
    int result;
    unsigned int previous;
    int volume = 128;
    unsigned int display_mode = -1;
    GsOT **ot, **final_ot;
    HpCleanupResource **players, **final_players;
    int sound;
    HpCleanupResource **entry;
    HpFinishAnimation *row;

    player->active = 0;
    ((HpInitializationResource *)player)->value_07cc = 0;
    ((HpInitializationResource *)player)->value_07d0 = 0;
    player->velocity.vx /= 2;
    player->velocity.vz /= 2;
    func_80068E60(42);
    frame = 30;
    ((HpResetState *)player)->value_0754 = 0;
    ((HpResetState *)player)->value_001a = 0;
    player->sound = 0;
    do {
        func_8005B7B4();
        buttons = func_80075360();
        other_buttons = func_80075414(buttons);
        if (cooldown != 0) {
            cooldown--;
            buttons = 0;
            other_buttons = 0;
        } else {
            if (*airborne == 0) {
                buttons = D_80099450 | D_80099458;
                frame--;
            } else {
                buttons = D_80099458;
            }
            other_buttons = buttons;
        }
        ((HpInputPlayer *)player)->buttons = buttons;
        if (second != 0) ((HpInputPlayer *)second)->buttons = other_buttons;
        func_80065104(player, 0, 0);
        if (second != 0) func_80065104(second, 0, 0);
        func_8005F0CC(2, 0);
        func_8005E6EC((HpCleanupResource *)player, player->render_index);
        func_8005D170(5, 5, -1);
    } while (frame != 0);
    func_8007D940(0);
    player->remaining = -1;
    result = -1;
    frame = 120;
    ot = &D_8009BA6C;
    players = &D_8009B878;
    D_8009BAB8 = 0;
    do {
        func_8005B7B4();
        buttons = func_80075360();
        func_80075414(buttons);
        value = func_8006A1C4(*ot, display_mode);
        if (result < 0) result = value;
        func_8005B9E4(*ot, D_8009BAB8);
        for (value = 0; value < 1; value++) {
            func_800731F4((HpTransitionPlayer *)players[value], 36, 2, 0);
        }
        func_8005F0CC(2, 0);
        func_8005D170(5, 5, -1);
        value = D_8009BAB8 + 5;
        if (value >= 96) {
            value = 96;
            display_mode = 0;
            frame--;
        }
        D_8009BAB8 = value;
    } while (frame > 0);
    if (result >= 251) {
        sound = 13;
        if (rand() & 1) sample = 47;
        else sample = 48;
        work[0].animations[0] = 90;
        work[0].animations[1] = 91;
    } else if (result >= 151) {
        sound = 13;
        sample = -1;
        work[0].animations[0] = 92;
        work[0].animations[1] = 93;
    } else {
        sound = 14;
        if (rand() & 1) sample = 57;
        else sample = 58;
        work[0].animations[0] = 94;
        work[0].animations[1] = 95;
    }
    work[0].offset = 0;
    work[0].selected = 0;
    work[0].mode = 1;
    func_80015C8C(1486, 0x100000, sound, volume);
    func_80068EA4(sample, *D_8009BABC);
    final_players = &D_8009B878;
    frame = -1;
    final_ot = &D_8009BA6C;
    D_8009BAF0 = 0;
    do {
        previous = buttons;
        entry = final_players;
        func_8005B7B4();
        buttons = func_80075360();
        func_80075414(buttons);
        func_8005B90C(*final_ot, D_8009BAF0);
        func_8006A1C4(*final_ot, display_mode);
        func_8005B9E4(*final_ot, D_8009BAB8);
        for (value = 0; value < 1; value++) {
            row = &work[value];
            if (((HpFinishPlayer *)entry[value])->animation == row->animations[0] &&
                ((HpFinishPlayer *)entry[value])->animation_state == -1) {
                frame = 240;
                row->selected = 1;
                row->mode = 2;
            }
            func_800731F4((HpTransitionPlayer *)entry[value],
                          row->animations[row->selected], row->mode, 0);
        }
        func_8005F0CC(2, 0);
        func_8005D170(5, 5, -1);
        if (((buttons ^ previous) & buttons & D_8009946A) != 0) {
            frame = frame > 0 ? 0 : frame;
        }
        if (frame == 0) {
            value = D_8009BAB8 - 5;
            if (D_8009BAB8 != 0) {
                if (value > 0) D_8009BAB8 = value;
                else D_8009BAB8 = 0;
            } else {
                value = D_8009BAF0 + 5;
                if (value < 256) D_8009BAF0 = value;
                else D_8009BAF0 = 255;
            }
        }
        if (D_8009BAF0 != 0 && volume != 0) {
            func_80015D84(0x100000, volume);
            volume -= 3;
            if (volume < 0) volume = 0;
        }
        if (frame > 0) frame--;
    } while (D_8009BAF0 != 255);
    SpuSetKey(0, 0x100000);
    return 6;
}

// FUNCTION: HP.BIN:0x800740E4
static __inline__ void draw_menu_highlight(GsOT *ot, short left, short top,
                                              short w, short h)
{
    TILE highlight;
    DR_MODE mode;

    if (D_80093E18) {
        D_80093E1A += 10;
        if (D_80093E1A > 255) {
            D_80093E1A = 255;
            D_80093E18 = 0;
        }
    } else {
        D_80093E1A -= 10;
        if (D_80093E1A < 0) {
            D_80093E1A = 0;
            D_80093E18 = -1;
        }
    }

    ((GsOT_TAG *)&highlight)->num = 3;
    highlight.code = 0x60;
    highlight.x0 = left;
    highlight.y0 = top;
    highlight.w = w;
    highlight.h = h;
    highlight.code |= 2;
    highlight.r0 = D_80093E1A;
    highlight.g0 = D_80093E1A;
    highlight.b0 = D_80093E1A;
    *(TILE *)D_80058ACC = highlight;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);
    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_800904FC(ot->org, &mode);
}

int func_800740E4(GsOT *owner, char **items, unsigned short count,
                  short x, short y, unsigned int buttons, unsigned int previous)
{
    short row;
    short width;
    short height;
    int result;
    int i;
    int draw_y;

    width = D_8009B898[D_8009BA94].sprite.w * 32;
    row = y;
    height = D_8009B898[D_8009BA94].sprite.h;
    if (items[D_8009AA10] == 0) {
        for (i = 0; i < (short)count; i++) {
            if (items[i] != 0) break;
        }
        D_8009AA10 = i;
    }
    if (((buttons ^ previous) & buttons & 0x40) != 0) {
        result = D_8009AA10;
        if (owner != 0) func_80016860(18, 128);
    } else if (((buttons ^ previous) & buttons & 0x8b0) != 0) {
        result = -2;
    } else {
        result = -1;
        if (((buttons ^ previous) & buttons & 0x1000) != 0) {
            if (owner != 0) func_80016860(17, 128);
            do {
                D_8009AA10--;
                if (D_8009AA10 < 0) D_8009AA10 = (short)count - 1;
            } while (items[D_8009AA10] == 0);
        }
        if (((buttons ^ previous) & buttons & 0x4000) != 0) {
            if (owner != 0) func_80016860(17, 128);
            do {
                D_8009AA10++;
                if (D_8009AA10 == (short)count) D_8009AA10 = 0;
            } while (items[D_8009AA10] == 0);
        }
    }
    if (items[D_8009AA10] == 0) {
        for (i = 0; i < (short)count; i++) {
            if (items[i] != 0) break;
        }
        D_8009AA10 = i;
    }
    if (owner != 0) {
        func_8008F9D0(D_8009BA94, 0, 128, 128, 128);
        i = 0;
        if (i < (short)count) {
            draw_y = 0;
            do {
                if (items[i] != 0) {
                    if (i == D_8009AA10) {
                        func_8008F9D0(D_8009BA94, 0, 0, 255, 0);
                        func_8008F6A8(owner->org + 3, D_8009BA94, items[i], x, row + draw_y, 0);
                        if (x < 0) {
                            short left = -width / 2;
                            short top = (row + draw_y) * height - (D_80058E18 >> 1);
                            draw_menu_highlight(owner, left, top, width, height);
                        } else {
                            func_8008F6A8(owner->org + 3, D_8009BA94, D_80092A50, x - 2, row + draw_y, 0);
                        }
                        func_8008F9D0(D_8009BA94, 0, 128, 128, 128);
                    } else {
                        func_8008F6A8(owner->org + 3, D_8009BA94, items[i], x, row + draw_y, 0);
                    }
                    draw_y++;
                }
                i++;
            } while (i < (short)count);
        }
    }
    return result;
}

// FUNCTION: HP.BIN:0x80074748
void func_80074748(HpCleanupResource *resource, short *settings, HpReplayState *saved)
{
    HpReplayState *state = &((HpReplayPlayer *)resource)->replay;
    int course = D_8009BABC[10];
    int i;
    int offset;
    int j;
    int *lengths;

    ((HpReplayPlayer *)resource)->value_0d64 = 0;
    ((HpReplayPlayer *)resource)->frame = 0;
    bzero((unsigned char *)state, sizeof(*state));
    *(int *)state = 0;
    state->character = D_80093994;
    state->course = course;
    state->settings[0] = settings[0];
    state->settings[1] = settings[1];
    state->last_frame = 0;
    state->finish_frame = 0;
    state->count = 0;
    state->value_04 = 0;
    i = 0;
    offset = 0x14;
    do {
        func_800748F4((BpRunScore *)((unsigned char *)state + offset));
        i++;
        offset += sizeof(BpRunScore);
    } while (i < 49);
    func_800748F4(&((HpReplayPlayer *)resource)->current);
    lengths = D_8009B850;
    i = 0;
    ((HpReplayPlayer *)resource)->scores = state->scores;
    do {
        state->offsets[i] = 0;
        for (j = 0; j < i; j++) {
            state->offsets[i] += lengths[j];
        }
        i++;
    } while (i < 4);
    if (saved != 0 && saved->signature != 0 &&
        saved->course == D_8009BABC[10] && saved->character == D_80093994) {
        *state = *saved;
    }
}

// FUNCTION: HP.BIN:0x80074B20
void func_80074B20(HpRunPlayer *base, int side)
{
    HpRecoveryPlayer *player = (HpRecoveryPlayer *)base;
    int countdown;
    int work;
    unsigned int changed;
    short old_view;
    HpImpactCamera *camera;
    BpRespawnStart *entry;
    int *position;
    short *adjust;
    int component;
    int destination;
    int heading;
    int pitch;
    int history_count;
    int selected;
    int yaw;

    component = player->velocity.vx >> 6;
    work = component * component;
    component = player->velocity.vz >> 6;
    old_view = player->view;
    changed = (unsigned int)player->poses[0].position.vx ^ (unsigned int)player->poses[1].position.vx;
    camera = player->camera;
    player->speed = SquareRoot12(work + component * component);
    func_80061504((HpForceOwner *)player);
    /* This call site passes two unused zero stack arguments. */
    ((void (*)())func_800618C0)(
        (HpSpeedOwner *)player, player->poses[1].mode, -1,
        changed & ((unsigned int)D_80099456 << (side << 4)), 0, 0);
    func_8006C3B4((HpForceOwner *)player);
    work = player->reverse + 7;
    player->playback.animation.word_4e0 = work;
    func_80064AC8(&player->playback, work, 2, 0);
    adjust = &player->poses[1].mode;
    position = ((HpMotionPlayer *)player)->position;
    switch (camera->previous_mode) {
    case 1:
        func_80060CE8((HpMotionPlayer *)player, (int *)&player->impact_position.vx);
        break;
    case 5:
        func_80060D34((HpMotionPlayer *)player, (int *)&player->impact_position.vx);
        break;
    default:
        func_80060C9C((HpMotionPlayer *)player, (int *)&player->impact_position.vx);
        break;
    }
    ((HpViewState *)camera)->view.super->flg = 0;
    countdown = --player->timer;
    if (countdown < 30 && old_view <= 0 && player->view <= 0) {
        work = ((40 - countdown) * 256) / 40;
        if (work < 256) {
            player->fade = work;
        } else {
            player->fade = 255;
        }
    }
    if (player->timer == 0) {
        func_80063B0C(player, player->reverse);
        func_8005FC04((HpCleanupResource *)player, 4);
        do {
            for (work = 0; D_8009AA18.entries[work * 6] >= 0; work++) {
                if (player->saved_pose == D_8009AA18.entries[work * 6]) {
                    break;
                }
            }
            entry = (BpRespawnStart *)(work * sizeof(*entry) + (unsigned int)D_8009AA18.entries);
            selected = work;
            if (entry->course >= 0) {
                destination = entry->start;
                if (destination < 0) {
                    destination = player->saved_pose;
                }
                func_80068BEC(player, destination, entry->x, 0, entry->z);
                heading = ((BpRespawnStart *)D_8009AA18.entries)[work].heading;
                if (player->reverse != 0) {
                    player->rotation.vy = heading + 0x800;
                } else {
                    player->rotation.vy = heading;
                }
                player->direction = (signed char)((BpRespawnStart *)D_8009AA18.entries)[work].mode;
                break;
            }
            destination = player->saved_pose;
            func_80068BEC(player, destination, 0, 0, 0);
        } while (0);
        player->playback.animation.word_4e4 = -1;
        player->playback.animation.word_4e0 = player->reverse + 0x24;
        pitch = catan(0x800) * 3600 >> 12;
        yaw = player->rotation.vy;
        if (player->reverse != 0) {
            yaw += 0x800;
        }
        /* The caller passes the full angle, which the callee stores as a short. */
        ((void (*)())func_8005FA78)(camera, pitch, yaw, position[0], position[1], position[2]);
        for (work = 0; work < 4; work++) {
            func_80060704((HpControlPlayer *)player, 0, 0);
        }
        *adjust = 0;
        if (player->recording != 0) {
            player->recording = 0;
            if (player->record_index < player->record_count && player->records != 0) {
                player->records[player->record_index].score.origin_x =
                    player->saved_score.score.origin_x;
                player->records[player->record_index].score.origin_z =
                    player->saved_score.score.origin_z;
                player->record_index++;
            }
        }
        func_80074FF0((HpFramePlayer *)player, side, selected);
        func_8007A394(player->effects);
    } else {
        history_count = player->history_count;
        if (history_count < 7500) {
            player->history_count = history_count + 1;
            player->input_history[history_count] = player->poses[0].position.vx;
        }
        for (work = 2; work != 0; work--) {
            player->poses[work] = player->poses[work - 1];
        }
    }
}

// FUNCTION: HP.BIN:0x80076F30
void func_80076F30(GsOT *ot, int x, int y, unsigned int time)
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
    size = D_8009AA80;
    sprite = D_8009AA78;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    D_8009AA78->r0 = 0x60;
    D_8009AA78->g0 = 0x80;
    D_8009AA78->b0 = 0x60;
    value = (time / 60000) % 10;
    HpDrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
    x += width;
    sprite->u0 = separator_u;
    HpDrawTimeDigits(tag, sprite, x, y, separator_zero, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = (time / 1000) % 60;
    HpDrawTimeDigits(tag, sprite, x, y, value, width, 2, 2, 1, 0);
    x += width * 2;
    sprite->u0 = separator_u;
    HpDrawTimeDigits(tag, sprite, x, y, separator_one, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = time % 1000;
    HpDrawTimeDigits(tag, sprite, x, y, value, width, 3, 3, 1, 0);
    func_800904FC(tag, D_8009AA7C);
    D_8009AA78->r0 = 0x80;
    D_8009AA78->g0 = 0x80;
    D_8009AA78->b0 = 0x80;
}

// FUNCTION: HP.BIN:0x80078778
void func_80078778(GsOT *ot, void *buffer, int distance)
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
        vertex = D_8009AAB8 + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8009AABC;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8009AABC;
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
            vertex = D_8009AAB8 + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8009AABC;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8009AABC;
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
            vertex = D_8009AAB8 + state->vertex;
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

// FUNCTION: HP.BIN:0x8007A8C8
PACKET *func_8007A8C8(GsOT_TAG *tag, PACKET *packet, int frame)
{
    int row, column;
    int gravity;
    int u, x;
    int v;
    int y;
    int offset;
    unsigned short clut;

    if (frame == 0) {
        for (row = 0; row < 4; row++) {
            for (column = 0; column < 16; column++) {
                D_8009BB08[row][column].vx = rand() % 48 - 24;
                D_8009BB08[row][column].vy = rand() % 48 - 32;
            }
        }
    }
    clut = 0x733f;
    gravity = frame * frame / 2;
    row = 0;
    do {
        y = row * 8 - 47;
        for (v = row * 8, column = 0, u = -128, offset = row << 6, x = -63; column < 16; column++, x += 8) {
            SPRT_8 *sprite = (SPRT_8 *)packet;
            packet = (PACKET *)(sprite + 1);
            ((PrimitiveTag *)sprite)->length = 3;
            sprite->code = 0x74;
            sprite->x0 = x;
            sprite->x0 = x + *(short *)((unsigned char *)D_8009BB08 + offset) * frame;
            sprite->y0 = y;
            sprite->y0 = y + (*(short *)((unsigned char *)D_8009BB08 + offset + 2) * frame + gravity);
            sprite->u0 = u;
            u += 8;
            sprite->sdk_unnamed_2 = v;
            sprite->clut = clut;
            sprite->r0 = sprite->g0 = sprite->b0 = 128;
            offset += 4;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned int)sprite;
        }
        row++;
    } while (row < 4);
    {
        DR_TPAGE *page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
                       0xE1000815 : 0xE1000215;
        ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x8007D814
void func_8007D814(int unused, int mode)
{
    SpuVoiceAttr voice;

    if (mode != 2) {
        voice.mask = 0xff9f;
        voice.voice = 0x200000;
        voice.volume.left = 0;
        voice.volume.right = 0;
        voice.volmode.left = 0;
        voice.volmode.right = 0;
        voice.pitch = D_80092BA8[mode];
        voice.a_mode = 1;
        voice.s_mode = 1;
        voice.r_mode = 3;
        voice.ar = 0;
        voice.dr = 0;
        voice.sr = 0;
        voice.rr = 0;
        voice.sl = 15;
        voice.addr = sound_transfer_banks[0].transfer_start +
            sound_transfer_banks[0].offsets[D_80092BBC[mode]];
        SpuSetKeyOnWithAttr(&voice);
    }

    voice.mask = 0xff0f;
    voice.voice = 0x400000;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseVoice(1, 0x400000);
    D_8009AAD4 = 50;
    SpuSetNoiseClock(D_8009AAD4);
    D_8009AAD8 = 0;
    SpuSetKey(1, 0x400000);
    D_8009AAC8 = 1486;
    D_8009AACC = 0;
    D_8009AAD0 = mode;
}

// FUNCTION: HP.BIN:0x8006ED40
int func_8006ED40(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode)
{
    SVECTOR intersection;
    SVECTOR *vertices[4];
    unsigned int *primitive;
    SVECTOR *base;
    unsigned int count;
    unsigned int primitive_index;
    int best = -1;
    int edge;
    int dx, dz, distance;
    BpModelObject *object = (BpModelObject *)geometry;

    primitive = object->primitives;
    count = object->primitive_count;
    base = object->vertices;
    for (primitive_index = 0; primitive_index < count; primitive_index++) {
        /* The high byte selects the halfword indices and the record size in words. */
        switch (*primitive >> 24) {
        case 0x20:
            vertices[0] = &base[((unsigned short *)primitive)[5]];
            vertices[1] = &base[((unsigned short *)primitive)[6]];
            vertices[2] = &base[((unsigned short *)primitive)[7]];
            primitive += 4;
            break;
        case 0x24:
            vertices[0] = &base[((unsigned short *)primitive)[9]];
            vertices[1] = &base[((unsigned short *)primitive)[10]];
            vertices[2] = &base[((unsigned short *)primitive)[11]];
            primitive += 6;
            break;
        case 0x30:
            vertices[0] = &base[((unsigned short *)primitive)[5]];
            vertices[1] = &base[((unsigned short *)primitive)[7]];
            vertices[2] = &base[((unsigned short *)primitive)[9]];
            primitive += 5;
            break;
        case 0x34:
            vertices[0] = &base[((unsigned short *)primitive)[9]];
            vertices[1] = &base[((unsigned short *)primitive)[11]];
            vertices[2] = &base[((unsigned short *)primitive)[13]];
            primitive += 7;
            break;
        case 0x28:
            vertices[0] = &base[((unsigned short *)primitive)[5]];
            vertices[1] = &base[((unsigned short *)primitive)[6]];
            vertices[2] = &base[((unsigned short *)primitive)[7]];
            primitive += 5;
            break;
        case 0x2c:
            vertices[0] = &base[((unsigned short *)primitive)[11]];
            vertices[1] = &base[((unsigned short *)primitive)[12]];
            vertices[2] = &base[((unsigned short *)primitive)[13]];
            primitive += 8;
            break;
        case 0x38:
            vertices[0] = &base[((unsigned short *)primitive)[5]];
            vertices[1] = &base[((unsigned short *)primitive)[7]];
            vertices[2] = &base[((unsigned short *)primitive)[9]];
            primitive += 6;
            break;
        case 0x3c:
            vertices[0] = &base[((unsigned short *)primitive)[9]];
            vertices[1] = &base[((unsigned short *)primitive)[11]];
            vertices[2] = &base[((unsigned short *)primitive)[13]];
            primitive += 9;
            break;
        case 0x21:
            vertices[0] = &base[((unsigned short *)primitive)[4]];
            vertices[1] = &base[((unsigned short *)primitive)[5]];
            vertices[2] = &base[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x25:
            vertices[0] = &base[((unsigned short *)primitive)[10]];
            vertices[1] = &base[((unsigned short *)primitive)[11]];
            vertices[2] = &base[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x31:
            vertices[0] = &base[((unsigned short *)primitive)[8]];
            vertices[1] = &base[((unsigned short *)primitive)[9]];
            vertices[2] = &base[((unsigned short *)primitive)[10]];
            primitive += 6;
            break;
        case 0x35:
            vertices[0] = &base[((unsigned short *)primitive)[14]];
            vertices[1] = &base[((unsigned short *)primitive)[15]];
            vertices[2] = &base[((unsigned short *)primitive)[16]];
            primitive += 9;
            break;
        case 0x29:
            vertices[0] = &base[((unsigned short *)primitive)[4]];
            vertices[1] = &base[((unsigned short *)primitive)[5]];
            vertices[2] = &base[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x2d:
            vertices[0] = &base[((unsigned short *)primitive)[12]];
            vertices[1] = &base[((unsigned short *)primitive)[13]];
            vertices[2] = &base[((unsigned short *)primitive)[14]];
            primitive += 8;
            break;
        case 0x39:
            vertices[0] = &base[((unsigned short *)primitive)[10]];
            vertices[1] = &base[((unsigned short *)primitive)[11]];
            vertices[2] = &base[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x3d:
            vertices[0] = &base[((unsigned short *)primitive)[18]];
            vertices[1] = &base[((unsigned short *)primitive)[19]];
            vertices[2] = &base[((unsigned short *)primitive)[20]];
            primitive += 11;
            break;
        }
        /* Even for quads, only the first three vertices form the collision triangle. */
        vertices[3] = vertices[0];
        edge = 0;
        if (mode == 1) {
            do {
                if (func_80071E98(vertices[edge], vertices[edge + 1], start, end, &intersection) == -1) {
                    dx = vertices[edge]->vx - vertices[edge + 1]->vx;
                    dz = vertices[edge]->vz - vertices[edge + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (best < distance || best < 0) {
                        *hit_start = *vertices[edge];
                        *hit_end = *vertices[edge + 1];
                        best = distance;
                    }
                }
                edge++;
            } while (edge < 3);
        } else {
            do {
                if (func_80071E98(vertices[edge + 1], vertices[edge], start, end, &intersection) == -1) {
                    dx = vertices[edge]->vx - vertices[edge + 1]->vx;
                    dz = vertices[edge]->vz - vertices[edge + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (distance < best || best < 0) {
                        *hit_start = *vertices[edge + 1];
                        *hit_end = *vertices[edge];
                        best = distance;
                    }
                }
                edge++;
            } while (edge < 3);
        }
    }
    return best;
}

// FUNCTION: HP.BIN:0x8006CDB8
int func_8006CDB8(HpCoursePlayer *player, int damping)
{
    VECTOR force, velocity, adjusted, scaled;
    VECTOR old_position, position;
    SVECTOR step, actual, direction, normal;
    VECTOR first, second;
    int height, result, length, sweep, sum;
    short collision;
    BpSurfaceState *current, *previous, *alternate;
    int previous_height, saved_kind, old_mode, success;

    previous = &player->previous;
    current = &player->current;
    alternate = &player->alternate;
    force = player->force;
    velocity = player->velocity;
    old_position = *(VECTOR *)&player->previous.x;
    success = 0;
    collision = 0;
    previous_height = previous->height;
    player->force.vx = 0;
    player->force.vy = 0;
    player->force.vz = 0;
    saved_kind = current->kind;
    old_mode = current->mode;
    if (previous->word_18 == 0)
        previous_height = func_8006DADC(&old_position, previous->surface, previous, 0);
    velocity.vx += force.vx / 30;
    velocity.vy += force.vy / 30;
    velocity.vz += force.vz / 30;
    step.vx = (velocity.vx >> 4) / 30;
    step.vy = (velocity.vy >> 4) / 30;
    step.vz = (velocity.vz >> 4) / 30;
    actual = step;
    direction = step;
    scaled.vx = step.vx << 4;
    scaled.vy = step.vy << 4;
    scaled.vz = step.vz << 4;
    position.vx = old_position.vx + direction.vx;
    position.vy = old_position.vy + direction.vy;
    position.vz = old_position.vz + direction.vz;
    height = func_8006F444(&position, previous->surface, current, 0);
    result = -1;
    if (current->surface < 0) {
        func_8006E9E8((BpPlayer *)player, &old_position, &position, previous->surface, 0);
        *current = *previous;
        result = 0;
    }
    if (result != -1) goto done;
    if (height < position.vy) {
        collision = -1;
        current->y += (height - position.vy) / 2;
        func_8006F538((HpPoseState *)current, &position);
        height = func_8006F444(&position, current->surface, current, 0);
        if (current->surface < 0) {
            height = previous_height;
            if (position.vy <= height) height = position.vy;
            position = old_position;
            *current = *previous;
        }
        position.vy = height;
        current->y = height;
        if (height < old_position.vy) {
            result = direction.vx * (position.vx - old_position.vx);
            result += direction.vy * (position.vy - old_position.vy);
            result += direction.vz * (position.vz - old_position.vz);
            sum = direction.vx * direction.vx;
            sum += direction.vy * direction.vy;
            sum += direction.vz * direction.vz;
            length = SquareRoot0(sum);
            {
                sweep = position.vx - old_position.vx;
                sum = sweep * sweep;
                sweep = position.vy - old_position.vy;
                sum += sweep * sweep;
                sweep = position.vz - old_position.vz;
                sum += sweep * sweep;
                length *= SquareRoot0(sum);
            }
            length = (length >> 6) * (rcos(0x2aa) >> 6);
            if (result < length) {
                collision = -2;
                normal.vx = -previous->normal[2];
                normal.vy = 0;
                normal.vz = previous->normal[0];
                func_80072198((BpPlayer *)player, &direction, &normal, 2);
                if (((HpInitializationResource *)player)->impact == -1)
                    ((HpInitializationResource *)player)->value_5220 = -1;
            }
        }
    }
    if (collision != -2) result = func_8006FDC0((BpPlayer *)player, previous, current);
    else result = 0;
    if (result != 0 || collision == -2) {
        *current = *previous;
        goto done;
    }
    if (alternate->word_18 == -1) height = alternate->height;
    {
        VECTOR *from = (VECTOR *)&previous->x;
        VECTOR *to = (VECTOR *)&current->x;
        int hit = 0;
        int index = previous->surface;
        if (previous->x != current->x || previous->z != current->z) {
            int i = 0;
            short *z = &D_80093BE6;
            short *x = z - 1;
            HpRenderEntry *saved_entry = player->entry;
            player->entry = &D_8009B858[index];
            do {
                first = *from;
                first.vx += *x;
                first.vz += *z;
                second = *to;
                second.vx += *x;
                second.vz += *z;
                hit = func_800706BC(player, &first, &second, height);
                if (hit) break;
                z += 2;
                i++;
                x += 2;
            } while (i < 1);
            player->entry = saved_entry;
        }
        sweep = hit;
    }
    if (sweep == 0) {
        VECTOR *from = (VECTOR *)&previous->x;
        VECTOR *to = (VECTOR *)&current->x;
        int hit = 0;
        int index = current->surface;
        if (previous->x != current->x || previous->z != current->z) {
            int i = 0;
            short *z = &D_80093BE6;
            short *x = z - 1;
            HpRenderEntry *saved_entry = player->entry;
            player->entry = &D_8009B858[index];
            do {
                first = *from;
                first.vx += *x;
                first.vz += *z;
                second = *to;
                second.vx += *x;
                second.vz += *z;
                hit = func_800706BC(player, &first, &second, height);
                if (hit) break;
                z += 2;
                i++;
                x += 2;
            } while (i < 1);
            player->entry = saved_entry;
        }
        sweep = hit;
    }
    if (sweep != 0) {
        *current = *previous;
        if (sweep != 0) goto done;
    }
    if (alternate->word_18 == -1) {
        int limit = 100;
        int gap = height - position.vy;
        if (damping > 0) limit = 250;
        if ((unsigned int)(old_mode - 1) < 2) {
            if (gap <= 0) alternate->mode = 0;
        } else if (gap <= limit) {
            alternate->mode = 0;
            if (gap > 0) alternate->y = alternate->height - (gap >> 1);
        } else alternate->mode = 2;
        current->mode = alternate->mode;
        position.vy = alternate->y;
        if (height < position.vy) position.vy = height;
    } else {
        int limit = 100;
        sum = height - position.vy;
        if (damping > 0) limit = 250;
        if ((unsigned int)(old_mode - 1) < 2) {
            if (sum <= 0) current->mode = 0;
        } else if (sum <= limit) {
            current->mode = 0;
            if (sum > 0) {
                sum >>= 1;
                current->y = current->height - sum;
            }
        } else current->mode = 2;
        position.vy = current->y;
    }
    actual.vx = position.vx - old_position.vx;
    sweep = old_position.vy;
    actual.vy = position.vy - sweep;
    actual.vz = position.vz - old_position.vz;
    adjusted.vx = actual.vx == step.vx ? velocity.vx : actual.vx * 480;
    adjusted.vy = actual.vy == step.vy ? velocity.vy : actual.vy * 480;
    adjusted.vz = actual.vz == step.vz ? velocity.vz : actual.vz * 480;
    {
        sweep = velocity.vx >> 6;
        sum = sweep * sweep;
        sweep = velocity.vz >> 6;
        sum += sweep * sweep;
        result = SquareRoot12(sum);
        sweep = adjusted.vx >> 6;
        sum = sweep * sweep;
        sweep = adjusted.vz >> 6;
        sum += sweep * sweep;
        sweep = SquareRoot12(sum);
    }
    length = sweep;
    if (sweep >> 6) {
        result >>= 6;
        length = sweep >> 6;
    }
    if (length != 0) {
        adjusted.vx = adjusted.vx * result / length;
        adjusted.vy = adjusted.vy * result / length;
        adjusted.vz = adjusted.vz * result / length;
    } else {
        sweep = 0;
        adjusted.vx = 0;
        adjusted.vz = 0;
    }
    success = -1;
    player->velocity.vx = adjusted.vx;
    player->velocity.vy = adjusted.vy;
    player->velocity.vz = adjusted.vz;
    player->speed = sweep;
    current->y = position.vy;
    func_80070BF4(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->current.surface = current->surface;
        player->entry = &D_8009B858[current->surface];
        player->related[0] = player->entry->related[0];
        player->related[1] = player->entry->related[1];
        player->related[2] = player->entry->related[2];
        player->render_x = ((int *)player->entry->unknown_00)[0];
        player->render_y = ((int *)player->entry->unknown_00)[1];
        player->render_z = ((int *)player->entry->unknown_00)[2];
        func_80070BF4(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }
done:
    current->kind = saved_kind;
    current->word_18 = -1;
    return success;
}

// FUNCTION: HP.BIN:0x8007D964
int func_8007D964(int speed, short angle, int active, int mode, int boost)
{
    SpuVoiceAttr attr;
    int noise_scale[5];
    int noise_base[5];
    int noise_volume[5];
    int voice_volume[5];
    int volume;
    int result;
    int sine;
    int previous_noise;
    int noise_step;
    int absolute_angle;
    short direction;
    int bend;
    unsigned int level;

    __builtin_memcpy(noise_scale, D_80092BD0, sizeof(noise_scale));
    __builtin_memcpy(noise_base, D_80092BE4, sizeof(noise_base));
    __builtin_memcpy(noise_volume, D_80092BF8, sizeof(noise_volume));
    __builtin_memcpy(voice_volume, D_80092C0C, sizeof(voice_volume));
    if (speed > 224) speed = 224;
    absolute_angle = __builtin_abs(angle);
    direction = absolute_angle;
    level = (unsigned char)card_audio_settings.music_volume;
    result = 0;
    if (active) {
        sine = (rsin(direction) >> 5) + 32;
        if (mode == 1) {
            direction = direction >= 1024 ? (short)(2048 - absolute_angle) : direction;
            if (direction < 768) volume = direction * 3 / 4;
            else if (direction < 819) volume = (direction - 819) * 5 / 3 + 614;
            else volume = direction * 2 - 1024;
            bend = volume * speed >> 5;
            sine = speed * 2;
        } else {
            bend = speed * 6;
            sine = sine * speed >> 4;
        }
        volume = bend + sine;
        if (boost) volume = volume * 7 / 4;
        result = volume;
        D_8009AACC = (D_8009AACC + result) / 2;
    } else {
        D_8009AACC -= D_8009AACC / 4;
        if (D_8009AACC < 0) D_8009AACC = 0;
    }
    attr.pitch = D_80092BA8[mode];
    attr.voice = 0x200000;
    if (D_800478D0 == 0) volume = (int)(level * (D_8009AACC * voice_volume[mode])) >> 12;
    else volume = 0;
    if (volume > 0x3fff) volume = 0x3fff;
    attr.volume.right = attr.volume.left = volume;
    if (mode == D_8009AAD0) {
        attr.mask = 0x13;
        SpuSetVoiceAttr(&attr);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            attr.mask = 0x93;
            attr.addr = sound_transfer_banks[0].transfer_start + sound_transfer_banks[0].offsets[D_80092BBC[mode]];
            SpuSetKeyOnWithAttr(&attr);
        } else {
            SpuSetKey(0, 0x200000);
        }
        D_8009AAD0 = mode;
    }
    if (active) {
        sine = (rsin(direction) >> 5) + 16;
        volume = speed * 4 + (sine * speed >> 4);
        if (boost) volume = volume * 7 / 4;
        D_8009AAD8 = (D_8009AAD8 * 3 + volume) / 4;
    } else {
        D_8009AAD8 -= D_8009AAD8 / 4;
    }
    noise_step = speed * noise_scale[mode] / 224;
    volume = noise_base[mode];
    attr.mask = 3;
    attr.voice = 0x400000;
    previous_noise = D_8009AAD4;
    volume += noise_step;
    D_8009AAD4 = (previous_noise + volume) / 2;
    volume = D_800478D0 ? 0 : (int)(level * (D_8009AAD8 * noise_volume[mode])) >> 13;
    if (volume > 0x3fff) volume = 0x3fff;
    attr.volume.right = attr.volume.left = volume;
    SpuSetVoiceAttr(&attr);
    SpuSetNoiseClock(D_8009AAD4);
    return result;
}

// FUNCTION: HP.BIN:0x800876F0
int func_800876F0(void)
{
    RenderBuffer buffers[2];
    unsigned long tables[2][3];
    BpMenuParticle positions[160];
    BpMenuParticle velocities[160];
    CVECTOR colors[160];
    SpriteTexture title;
    HpMenuTextures textures;
    int buffer;
    int i;
    int dx;
    int state = 0;
    int next_state;
    int frame;
    int selection = 0;
    int highlighted = 0;
    int result = -1;
    int offset_y = 0;
    int title_y;
    int title_scale = 0;
    int shake = 0;
    int show_title = 0;
    int particle_frame = 0;
    unsigned int buttons, previous, pressed;
    int title_offset = -32;
    RenderBuffer *env;

    title = D_800930BC;
    func_80012868(buffers, 0x8000);
    *(unsigned long **)buffers[0].unknown_70 = tables[0];
    *(unsigned long **)buffers[1].unknown_70 = tables[1];

    for (i = 0; i < 160; i++) {
        int x = rand() % title.w + 112;
        int top;
        int r;

        positions[i].x = (x - title.w / 2) * 256;
        r = rand();
        top = title.h / 2 - 120;
        positions[i].y = (title_offset - top + r % title.h) * 256;
        positions[i].size = 0x300;
        velocities[i].x = rand() % 0x1400 - 0xA00;
        velocities[i].y = rand() % 0x1000 - 0xC00;
        velocities[i].size = rand() % 16 + 4;
        colors[i].r = rand() % 0x60 - 0x80;
        colors[i].g = rand() % 0x60 + 0x20;
        colors[i].b = rand() % 0x60 + 0x20;
        colors[i].cd = 1;
    }

    frame = 0;
    buttons = -1;
    buffer = (D_8005AB3C + 1) % 2;
    if (result < 0) {
        unsigned long address_mask = 0xFFFFFF;
        SpriteTexture *start = textures.entries;

        do {
            next_state = state;
            previous = buttons;
            buttons = func_80075360();
            buttons |= func_80075414(buttons);
            pressed = buttons ^ (previous & buttons);

            switch (state) {
            case 0: {
                int elapsed = frame - 15;
                if (elapsed >= 0) {
                    show_title = 1;
                    if (elapsed == 0) {
                        func_80015B70(23, 128);
                        shake = 10;
                    }
                    if (elapsed < 30) {
                        title_scale = 4096 - ((frame - 30) * (frame - 30) - 225) * 48;
                    }
                    if (frame >= 45) {
                        func_80015B70(24, 128);
                        next_state = 1;
                        shake = 14;
                        func_80017074(18, 2);
                    }
                } else {
                    title_scale = -1;
                    particle_frame = -1;
                }
                offset_y = 0;
                highlighted = -1;
                break;
            }
            case 1:
                if (pressed & 0x40) {
                    func_80015B70(18, 128);
                    result = selection;
                } else if ((pressed & 0x1000) && selection > 0) {
                    func_80015B70(17, 128);
                    selection--;
                } else if ((pressed & 0x4000) && selection < 2) {
                    func_80015B70(17, 128);
                    selection++;
                }
                offset_y = 0;
                title_scale = 4096;
                highlighted = selection;
                break;
            }
            if (shake > 0) {
                if ((frame & 1) == 0) {
                    offset_y -= shake;
                } else {
                    offset_y += shake;
                }
                shake--;
            }
            title_y = state == 0 ? 0 : offset_y;
            env = &buffers[buffer];
            *(PACKET **)env->unknown_78 = env->allocation;
            ClearOTag(*(unsigned long **)env->unknown_70, 3);

            if (particle_frame >= 0) {
                int fall = particle_frame * particle_frame / 12;
                for (i = 0; i < 160; i++) {
                    if (colors[i].cd) {
                        BpMenuParticle *p = &positions[i];
                        int radius, dy, size;
                        int angle = p->x + p->y + p->size;
                        int sine = rsin(angle);
                        int cosine = rcos(angle);
                        POLY_F3 *triangle = *(POLY_F3 **)env->unknown_78;

                        *(POLY_F3 **)env->unknown_78 = triangle + 1;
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

                        triangle->r0 = colors[i].r;
                        triangle->g0 = colors[i].g;
                        triangle->b0 = colors[i].b;
                        triangle->tag = (triangle->tag & 0xFF000000) |
                            ((*(unsigned long **)env->unknown_70)[2] & address_mask);
                        (*(unsigned long **)env->unknown_70)[2] =
                            ((*(unsigned long **)env->unknown_70)[2] & 0xFF000000) |
                            ((unsigned long)triangle & address_mask);

                        p->x += velocities[i].x;
                        if ((unsigned int)p->x > 0x14000 ||
                            (((p->y += velocities[i].y) >> 8) + fall > 240)) {
                            colors[i].cd = 0;
                        } else {
                            p->size += velocities[i].size;
                        }
                    }
                }
            }

            if (title_scale > 0) {
                int draw_y;
                *(POLY_FT4 **)env->unknown_78 = func_8007B6F0(
                    *(unsigned long **)env->unknown_70 + 2, *(POLY_FT4 **)env->unknown_78,
                    112, title_offset + (draw_y = title_y + 120), &title, title_scale, 0);
            }

            if (show_title) {
                SPRT *sprite = *(SPRT **)env->unknown_78;
                DR_TPAGE *page;
                int top;

                do {
                    *(SPRT **)env->unknown_78 = sprite + 1;
                    ((PrimitiveTag *)sprite)->length = 4;
                    sprite->code = 0x64;

                    do {
                        sprite->w = title.w;
                        sprite->h = title.h;
                        sprite->x0 = 112 - title.w / 2;
                        top = title.h / 2 - 120;
                        sprite->y0 = title_offset - top + offset_y;

                        do {
                            sprite->u0 = title.u;
                            sprite->v0 = title.v;
                            sprite->clut = title.clut;
                            sprite->r0 = sprite->g0 = sprite->b0 = 0;
                            sprite->tag = (sprite->tag & 0xFF000000) |
                                ((*(unsigned long **)env->unknown_70)[1] & address_mask);
                            (*(unsigned long **)env->unknown_70)[1] =
                                ((*(unsigned long **)env->unknown_70)[1] & 0xFF000000) |
                                ((unsigned long)sprite & address_mask);
                        } while (0);
                    } while (0);
                } while (0);
                page = (*(DR_TPAGE **)env->unknown_78)++;
                ((PrimitiveTag *)page)->length = 1;
                page->code[0] = 0xe1000000 | ((GetGraphType() == 1 || GetGraphType() == 2) ?
                    (title.tpage & 0x27ff) : (title.tpage & 0x9ff));
                page->tag = (page->tag & 0xFF000000) |
                    ((*(unsigned long **)env->unknown_70)[1] & address_mask);
                (*(unsigned long **)env->unknown_70)[1] =
                    ((*(unsigned long **)env->unknown_70)[1] & 0xFF000000) |
                    ((unsigned long)page & address_mask);
            }

            {
                PACKET *packet = *(PACKET **)env->unknown_78;
                GsOT_TAG *tag = (GsOT_TAG *)(*(unsigned long **)env->unknown_70 + 2);
                int phase = D_80047DC0;
                SpriteTexture *texture;
                int draw_y;

                textures = D_8009309C;
                draw_y = 48;
                texture = start;

draw_menu_texture:
                {
                    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                        func_80012950)((unsigned long *)tag, (SPRT *)packet,
                                       240, draw_y + offset_y, texture, 128);
                    packet = (PACKET *)func_80012B6C((unsigned long *)tag, (DR_TPAGE *)packet, texture->tpage);
                    if ((int)texture == highlighted * 10 + (int)start) {
                        int pulse;
                        int y_offset;
                        packet = func_8008A778(tag, packet, (dx = texture->w / 2 + 240),
                            draw_y + texture->h / 2 + (y_offset = offset_y - 8),
                            texture->w - (pulse = (phase % 16) / 2 - 22));
                    }
                    {
                        int next_y = draw_y + 16;
                        int height = texture->h;
                        ++texture;
                        draw_y = next_y + height;
                    }
                }
                if ((int)texture < (int)(start + 3)) {
                    goto draw_menu_texture;
                }
                *(PACKET **)env->unknown_78 = packet;
            }
            *(PACKET **)env->unknown_78 = func_8001DE20(
                (GsOT_TAG *)(*(unsigned long **)env->unknown_70 + 1),
                *(PACKET **)env->unknown_78, 0, 0, 0, offset_y);
            DrawSync(0);
            VSync(0);
            PutDispEnv(&env->disp);
            PutDrawEnv(&env->draw);
            DrawOTag(*(unsigned long **)env->unknown_70);
            buffer = (buffer + 1) % 2;
            D_80047DC0++;
            state = next_state;
            frame++;
            particle_frame++;
        } while (result < 0);
    }

    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer;
    func_8001728C();
    return result;
}

// FUNCTION: HP.BIN:0x8008836C
void func_8008836C(int selection, int mode)
{
    RenderBuffer buffers[2];
    u_long ordering_tables[2][3];
    int state[4];
    int index;
    unsigned int buttons;
    unsigned int pressed;
    unsigned int current;
    RenderBuffer *buffer;

    func_80012868(buffers, 0x4000);
    buttons = -1;
    index = D_8004534C;
    *(u_long **)buffers[0].unknown_70 = ordering_tables[0];
    *(u_long **)buffers[1].unknown_70 = ordering_tables[1];
    state[0] = 1;
    state[3] = 0;
    state[1] = selection;
    do {
        current = func_8001B320(0, 0);
        pressed = buttons;
        buttons = current;
        buffer = &buffers[index];
        pressed = bp_menu_prepare_buffer(buffer, pressed, buttons);
        ClearOTag(*(u_long **)buffer->unknown_70, 3);
        *(PACKET **)buffer->unknown_78 = func_800884D0(
            *(u_long **)buffer->unknown_70, *(SPRT **)buffer->unknown_78,
            pressed, state, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        DrawOTag(*(u_long **)buffer->unknown_70);
        index = (index + 1) % 2;
        D_80047DC0++;
    } while (state[0] >= 0);
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = index;
}

// FUNCTION: HP.BIN:0x800895BC
int func_800895BC(SelectionRecord *resource, unsigned int *name, int rank)
{
    RenderBuffer buffers[2];
    unsigned long ordering_tables[2][3];
    CVECTOR color;
    unsigned char selected[4];
    int timers[4];
    SpriteTexture texture;
    int buffer_index;
    unsigned char glyph, previous_glyph;
    int finish, flash, repeat;
    unsigned int buttons, pressed;
    int column;
    int motion;
    RenderBuffer *env;
    int amount, draw_x, draw_y, scale;
    unsigned char *saved_name;

    repeat = 0;
    texture = D_800931EC;
    func_80012868(buffers, 0x2000);
    /* Keep the ordering tables and the saved name address in one setup block. */
    do {
        *(unsigned long **)buffers[0].unknown_70 = ordering_tables[0];
        *(unsigned long **)buffers[1].unknown_70 = ordering_tables[1];
        column = 0;
        saved_name = (unsigned char *)card_game_settings.values;
    } while (0);
    /* A saved name starts with the cursor on the finish option. */
    if (saved_name[0]) {
        glyph = 47;
        *name = *(unsigned int *)saved_name;
    } else {
        *name = 0x40404040;
        glyph = 0;
    }

    motion = 0;
    previous_glyph = 0;
    selected[0] = selected[1] = selected[2] = selected[3] = 0;
    timers[0] = timers[1] = timers[2] = timers[3] = -1;
    finish = -1;
    flash = 0;
    buttons = -1;
    buffer_index = D_8004534C;

    do {
        unsigned int previous = buttons;

        buttons = func_8001B320(0, 0);
        pressed = buttons ^ (previous & buttons);
        if (!(buttons & 0xa000)) repeat = 0;
        if (finish < 0) {
            if (((buttons & 0x2000) && repeat < 2) || (pressed & 0x2000)) {
                func_80015B70(19, 128);
                motion = 16;
                previous_glyph = glyph;
                glyph = (glyph + 1) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (((buttons & 0x8000) && repeat < 2) || (pressed & 0x8000)) {
                func_80015B70(19, 128);
                motion = -16;
                previous_glyph = glyph;
                glyph = (glyph + 47) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (pressed & 0x40) {
                selected[column] = glyph;
                timers[column] = 16;
                if (column == 3 || glyph == 47) {
                    finish = 90;
                } else {
                    for (amount = column; amount < 4; ++amount) {
                        ((unsigned char *)name)[amount] = 0x40;
                    }
                }
                if (glyph == 47) {
                    func_80015B70(22, 128);
                    flash = 32;
                } else {
                    func_80015B70(20, 128);
                }
                ++column;
            }
        } else if (pressed & 0x800) {
            finish = 1;
        }
        if ((pressed & 0x30) && column > 0 && finish < 0 && column < 4) {
            func_80015B70(21, 128);
            --column;
            timers[column] = -1;
            finish = -1;
            ((unsigned char *)name)[column] = 0x40;
        }

        env = &buffers[buffer_index];
        *(PACKET **)env->unknown_78 = env->allocation;
        ClearOTag(*(unsigned long **)env->unknown_70, 3);
        *(PACKET **)env->unknown_78 = (PACKET *)func_80012950(
            *(unsigned long **)env->unknown_70 + 1, *(SPRT **)env->unknown_78,
            16, 16, &texture, 128);
        *(PACKET **)env->unknown_78 = (PACKET *)func_80012B6C(
            *(unsigned long **)env->unknown_70 + 1, *(DR_TPAGE **)env->unknown_78, texture.tpage);
        *(PACKET **)env->unknown_78 = func_800885D8(
            *(unsigned long **)env->unknown_70 + 1, *(PACKET **)env->unknown_78,
            0, 0, rank, flash * 255 / 32);

        /* Pulse the cursor through red, green and blue. */
        if (finish < 0) {
            amount = __builtin_abs((D_80047DC0 + 16) % 32 - 16);
            switch ((unsigned short)((D_80047DC0 >> 5) % 3)) {
            case 0:
                color.r = amount * 12;
                color.g = amount * 4;
                color.b = amount * 4;
                break;
            case 1:
                color.r = amount * 4;
                color.g = amount * 12;
                color.b = amount * 4;
                break;
            case 2:
                color.r = amount * 4;
                color.g = amount * 4;
                color.b = amount * 12;
                break;
            }
            *(PACKET **)env->unknown_78 = func_8001DD60(
                *(unsigned long **)env->unknown_70 + 2, *(TILE_16 **)env->unknown_78,
                rank, column, &color);
        }

        /* Fade the old glyph while the new one slides to the center. */
        amount = 0;
        if (motion) {
            unsigned char old_tint;
            amount = __builtin_abs(motion);
            color.b = amount >= 8 ? (amount - 8) * 12 : 0;
            old_tint = color.b;
            color.r = amount * 6;
            color.g = color.b = old_tint;
            *(PACKET **)env->unknown_78 = func_8001DB10(
                *(unsigned long **)env->unknown_70 + 2, *(PACKET **)env->unknown_78,
                (TriangleImage *)resource, 160, 120, previous_glyph, 4096, &color);
            if (motion > 0) {
                unsigned char tint;
                color.g = amount <= 8 ? (8 - amount) * 12 : 0;
                --motion;
                tint = color.g;
                color.b = (16 - amount) * 6;
                color.r = color.g = tint;
                amount = motion * motion;
            } else {
                unsigned char tint;
                color.b = amount <= 8 ? (8 - amount) * 12 : 0;
                ++motion;
                tint = color.b;
                color.g = (16 - amount) * 6;
                color.r = color.b = tint;
                amount = -motion * motion;
            }
        } else {
            color.r = color.g = color.b = 96;
        }
        if (finish < 0) {
            *(PACKET **)env->unknown_78 = func_8001DB10(
                *(unsigned long **)env->unknown_70 + 2, *(PACKET **)env->unknown_78,
                (TriangleImage *)resource, 160 + amount, 120, glyph, 4096, &color);
        }

        /* Write each letter to the record when it reaches its column. */
        for (amount = 0; amount < 4; ++amount) {
            if (timers[amount] >= 0) {
                if (selected[amount] < 47) {
                    if (amount < 3) {
                        color.r = color.g = color.b = (16 - timers[amount]) * 255 / 16;
                    } else {
                        color.r = color.g = color.b = (16 - timers[amount]) * 159 / 16 + 96;
                    }
                    draw_x = (amount * 16 - 32) * (16 - timers[amount]) / 16 + 160;
                    draw_y = ((rank + 1) * 22 - 52) * (16 - timers[amount]) / 16 + 120;
                    scale = timers[amount] * 224 + 512;
                    *(PACKET **)env->unknown_78 = func_8001DB10(
                        *(unsigned long **)env->unknown_70 + 2, *(PACKET **)env->unknown_78,
                        (TriangleImage *)resource, draw_x, draw_y, selected[amount], scale, &color);
                    if (--timers[amount] == -1) {
                        if (selected[amount] < 47) {
                            ((unsigned char *)name)[amount] = D_80047D6C[selected[amount]];
                        }
                        if (amount == 3) {
                            flash = 32;
                            func_80015B70(22, 128);
                        } else {
                            flash = 16;
                        }
                    }
                } else {
                    color.r = color.g = color.b = timers[amount] * 6;
                    scale = (16 - timers[amount]) * 320 + 4096;
                    *(PACKET **)env->unknown_78 = func_8001DB10(
                        *(unsigned long **)env->unknown_70 + 2, *(PACKET **)env->unknown_78,
                        (TriangleImage *)resource, 160, 120, selected[amount], scale, &color);
                    --timers[amount];
                }
            }
        }

        DrawSync(0);
        VSync(0);
        PutDispEnv(&env->disp);
        PutDrawEnv(&env->draw);
        DrawOTag(*(unsigned long **)env->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        ++D_80047DC0;
        if (finish > 0) --finish;
        if (flash > 0) --flash;
        if (repeat > 0) --repeat;
    } while (finish != 0);

    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer_index;
    return 0;
}

// FUNCTION: HP.BIN:0x8008F6A8
void func_8008F6A8(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    SPRT *sprite = &D_8009B898[font].sprite;
    DR_MODE *draw_mode = &D_8009B898[font].mode;
    int width = D_8009B898[font].width;
    int height = D_8009B898[font].height;
    int screen_x;
    int screen_y;

    if (x < 0) {
        screen_x = strlen(text);
        screen_x = -(screen_x >> 1) * sprite->w;
    } else {
        screen_x = x * sprite->w - (D_80058E10 >> 1);
    }
    if (y < 0) {
        screen_y = 0;
    } else {
        screen_y = y * sprite->h - (D_80058E18 >> 1);
    }
    func_8008F4A4(tag, sprite, (unsigned char *)text, screen_x, screen_y,
                  width, height, wrap);
    func_800904FC(tag, draw_mode);
}

// FUNCTION: HP.BIN:0x80090038
void func_80090038(GsDOBJ3 *object)
{
    unsigned long *offsets = object->base;
    unsigned char *base = (unsigned char *)object->pmd;
    int remaining = *offsets++;
    unsigned long *group;

    while (--remaining != -1) {
        int header;
        int flag;
        int kind;

        group = (unsigned long *)(base + *offsets++);
        header = *group++;
        flag = ((unsigned int)header >> 16) & 0x10;
        kind = ((unsigned int)header >> 16) & 0xf;
        switch (kind) {
        case 0: {
            /* Reuse the selector and flag for the FT3 command and loop index. */
            kind = 0x25;
            if (flag)
                kind = 0x24;
            for (flag = 0; flag < (header & 0xffff); flag++) {
                ((BpPmdFt3 *)group)->packets[0].code = kind;
                ((BpPmdFt3 *)group)->packets[1].code = kind;
                group += sizeof(BpPmdFt3) / sizeof(*group);
            }
            break;
        }
        case 1: {
            int i;
            int code = 0x2d;
            if (flag)
                code = 0x2c;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdFt4 *)group)->packets[0].code = code;
                ((BpPmdFt4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdFt4) / sizeof(*group);
            }
            break;
        }
        case 2: {
            int i;
            int code = 0x35;
            if (flag)
                code = 0x34;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdGt3 *)group)->packets[0].code = code;
                ((BpPmdGt3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdGt3) / sizeof(*group);
            }
            break;
        }
        case 3: {
            int i;
            int code = 0x3d;
            if (flag)
                code = 0x3c;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdGt4 *)group)->packets[0].code = code;
                ((BpPmdGt4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdGt4) / sizeof(*group);
            }
            break;
        }
        case 4: {
            int i;
            int code = 0x21;
            if (flag)
                code = 0x20;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdF3 *)group)->packets[0].code = code;
                ((BpPmdF3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdF3) / sizeof(*group);
            }
            break;
        }
        case 5: {
            int i;
            int code = 0x29;
            if (flag)
                code = 0x28;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdF4 *)group)->packets[0].code = code;
                ((BpPmdF4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdF4) / sizeof(*group);
            }
            break;
        }
        case 6: {
            int i;
            int code = 0x31;
            if (flag)
                code = 0x30;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdG3 *)group)->packets[0].code = code;
                ((BpPmdG3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdG3) / sizeof(*group);
            }
            break;
        }
        case 7: {
            int i;
            int code = 0x39;
            if (flag)
                code = 0x38;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdG4 *)group)->packets[0].code = code;
                ((BpPmdG4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdG4) / sizeof(*group);
            }
            break;
        }
        case 8: {
            int i;
            int code = 0x25;
            if (flag)
                code = 0x24;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvFt3 *)group)->packets[0].code = code;
                ((BpPmdSvFt3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvFt3) / sizeof(*group);
            }
            break;
        }
        case 9: {
            int i;
            int code = 0x2d;
            if (flag)
                code = 0x2c;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvFt4 *)group)->packets[0].code = code;
                ((BpPmdSvFt4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvFt4) / sizeof(*group);
            }
            break;
        }
        case 10: {
            int i;
            int code = 0x35;
            if (flag)
                code = 0x34;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvGt3 *)group)->packets[0].code = code;
                ((BpPmdSvGt3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvGt3) / sizeof(*group);
            }
            break;
        }
        case 11: {
            int i;
            int code = 0x3d;
            if (flag)
                code = 0x3c;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvGt4 *)group)->packets[0].code = code;
                ((BpPmdSvGt4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvGt4) / sizeof(*group);
            }
            break;
        }
        case 12: {
            int i;
            int code = 0x21;
            if (flag)
                code = 0x20;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvF3 *)group)->packets[0].code = code;
                ((BpPmdSvF3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvF3) / sizeof(*group);
            }
            break;
        }
        case 13: {
            int i;
            int code = 0x29;
            if (flag)
                code = 0x28;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvF4 *)group)->packets[0].code = code;
                ((BpPmdSvF4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvF4) / sizeof(*group);
            }
            break;
        }
        case 14: {
            int i;
            int code = 0x31;
            if (flag)
                code = 0x30;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvG3 *)group)->packets[0].code = code;
                ((BpPmdSvG3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvG3) / sizeof(*group);
            }
            break;
        }
        case 15: {
            int i;
            int code = 0x39;
            if (flag)
                code = 0x38;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvG4 *)group)->packets[0].code = code;
                ((BpPmdSvG4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvG4) / sizeof(*group);
            }
            break;
        }
        }
    }
}

// FUNCTION: HP.BIN:0x80090944
void *func_80090944(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *data = command;
    unsigned int word = *data++;
    unsigned long id = word & 0xffff;
    unsigned int opcode = (word >> 16) & 15;
    unsigned int flags = (word >> 20) & 15;
    unsigned int length = word >> 24;
    GsDOBJ3 *found = func_80090F2C(state, id);
    GsDOBJ3 *object = found;
    GsCOORD2PARAM *parameters;
    MATRIX *matrix;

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

    switch (opcode) {
    case 0:
        object->attribute = (object->attribute & data[0]) | data[1];
        break;
    case 1:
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
            unsigned long parent = *data;
            if (parent == 0 || parent == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = func_80090F2C(state, parent)->coord2;
            }
        }
        break;
    case 2:
        func_8009119C(state, coordinate_indices, id, *(unsigned short *)data);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                func_80091034(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                func_80091100(state, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                D_8009B820[id].vx += data[0];
                D_8009B820[id].vy += data[1];
                D_8009B820[id].vz += data[2];
            } else {
                D_8009B820[id].vx = data[0];
                D_8009B820[id].vy = data[1];
                D_8009B820[id].vz = data[2];
            }
            data += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                D_8009B820[id].r += ((unsigned char *)data)[0];
                D_8009B820[id].g += ((unsigned char *)data)[1];
                D_8009B820[id].b += ((unsigned char *)data)[2];
            } else {
                D_8009B820[id].r = ((unsigned char *)data)[0];
                D_8009B820[id].g = ((unsigned char *)data)[1];
                D_8009B820[id].b = ((unsigned char *)data)[2];
            }
        }
        GsSetFlatLight(id, &D_8009B820[id]);
        break;
    case 4:
    case 5:
    case 7:
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: HP.BIN:0x800913C0
void *func_800913C0(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 fallback_object;
    MATRIX fallback_matrix;
    GsCOORD2PARAM fallback_parameters;
    unsigned int *cursor = command;
    unsigned int header = *cursor++;
    unsigned long id = header & 0xffff;
    unsigned int operation = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = func_80090F2C(state, id);
    GsDOBJ3 *object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        object = &fallback_object;
        matrix = &fallback_matrix;
        parameters = &fallback_parameters;
    } else {
        GsCOORDINATE2 *coordinate = found->coord2;
        parameters = coordinate->param;
        matrix = &coordinate->coord;
        coordinate->flg = 0;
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
            unsigned long parent_id = *cursor;
            if (parent_id == 0 || parent_id == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = func_80090F2C(state, parent_id)->coord2;
            }
        }
        break;
    case 2:
        func_8009119C(state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                func_80091034(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                func_80091100(state, id);
            }
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: HP.BIN:0x80080AB0
int func_80080AB0(HpViewOwner *owner)
{
    HpScriptPlayer *player = (HpScriptPlayer *)owner;
    HpRunPlayer *rider = (HpRunPlayer *)owner;
    int reverse;
    short yaw;
    short frame;
    int score;
    int height;
    GsRVIEW2 *view;
    VECTOR *position;
    VECTOR *previous;
    HpCameraScript *entry;
    HpScriptCamera *camera;
    int speed;
    int index;
    int z_divisor;
    int z_delta;
    int orbit_z;

    index = 0;
    position = &player->position;
    previous = &player->previous_position;
    camera = (HpScriptCamera *)owner->state;
    yaw = rider->rotation.vy;
    frame = player->frame;
    height = player->height;
    reverse = owner->reverse;
    speed = rider->speed;
    score = rider->scores->score.total;
    view = &camera->camera.view;

    /* Script ranges include both endpoints. */
    for (; index < D_8009B530; index++) {
        if (D_8009B534[index].first_frame <= frame &&
                frame <= D_8009B534[index].last_frame) {
            break;
        }
    }
    if (index >= D_8009B530) {
        goto finish;
    }

    entry = &D_8009B534[index];
    if (entry->frame == -1) {
        camera->motion.timer = frame;
        camera->state.saved_pose = frame;
    } else {
        camera->motion.timer = entry->frame;
        camera->state.saved_pose = entry->frame;
    }

    /* The viewpoint is relative to the rider. Held shots save world coordinates. */
    switch (entry->position_mode) {
    case 0:
        view->vpx = D_8009B540 * entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        D_8009B538 = 0;
        view->vpz = entry->z - position->vz;
        break;
    case 1:
        view->vpx = D_8009B540 * entry->x - position->vx;
        view->vpy = entry->y - 150;
        D_8009B538 = 0;
        view->vpz = entry->z;
        break;
    case 2:
        view->vpx = D_8009B540 * entry->x;
        view->vpy = entry->y - position->vy;
        D_8009B538 = 0;
        view->vpz = entry->z;
        break;
    case 3:
        view->vpx = D_8009B540 * entry->x;
        view->vpy = entry->y - 150;
        D_8009B538 = 0;
        view->vpz = entry->z - position->vz;
        break;
    case 4:
        view->vpx = D_8009B540 * entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        D_8009B538 = 0;
        view->vpz = entry->z;
        break;
    case 5:
        view->vpx = D_8009B540 * entry->x;
        view->vpy = entry->y - position->vy;
        D_8009B538 = 0;
        view->vpz = entry->z - position->vz;
        break;
    case 6:
        view->vpx = D_8009B540 * entry->x - position->vx;
        view->vpy = entry->y - 150;
        D_8009B538 = 0;
        view->vpz = entry->z - position->vz;
        break;
    case 7:
        view->vpx = D_8009B540 * entry->x;
        view->vpy = entry->y - 150;
        D_8009B538 = 0;
        view->vpz = entry->z;
        break;
    case 8:
        if (frame < 9) {
            view->vpx = (position->vx - D_8009B540 * entry->target_x) * entry->x;
            view->vpy = (position->vy - entry->target_y) * entry->y;
            D_8009B538 = 0;
            view->vpz = (position->vz - entry->target_z) * entry->z;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = (D_8009B51C - position->vy) + D_8009B538 * -40;
            view->vpz = D_8009B520 - position->vz;
            if (D_8009B538 < 60) {
                D_8009B538++;
            }
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009B528 = 0;
        break;
    case 9:
        view->vpx = (D_8009B540 * entry->target_x - position->vx) / entry->x;
        view->vpy = (entry->target_y - position->vy) / entry->y;
        z_divisor = entry->z;
        z_delta = entry->target_z - position->vz;
        D_8009B538 = 0;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 0;
        view->vpz = z_delta / z_divisor;
        break;
    case 10:
        view->vpx = D_8009B538 * (D_8009B540 * entry->x);
        view->vpy = D_8009B538 * entry->y - 550;
        view->vpz = D_8009B538 * entry->z;
        D_8009B538++;
        break;
    case 18:
        view->vpx = D_8009B540 * entry->x - position->vx;
        view->vpy = (entry->y - position->vy) + D_8009B538 * -10;
        view->vpz = entry->z - position->vz;
        D_8009B538++;
        break;
    case 25:
        view->vpx = (D_8009B540 * entry->x - position->vx) + ((rcos(D_8009B53C * 18) * 4000) / 4096);
        view->vpy = entry->y - position->vy;
        view->vpz = (entry->z - position->vz) - ((rsin(D_8009B53C << 5) * 4000) / 4096);
        D_8009B538 = 0;
        break;
    case 26:
        view->vpx = (D_8009B540 * entry->x * rcos(D_8009B53C * 36)) / 4096;
        view->vpy = entry->y;
        view->vpz = (entry->z * rsin(D_8009B53C * 12)) / 4096;
        D_8009B538 = 0;
        break;
    case 27:
        view->vpx = D_8009B540 * entry->x + ((rcos(D_8009B53C) * 3000) / 4096);
        view->vpy = entry->y;
        view->vpz = entry->z - ((rsin(D_8009B53C) * 3000) / 4096);
        D_8009B538 = 0;
        break;
    case 30:
        view->vpx = (D_8009B540 * entry->x - position->vx) + D_8009B540 * entry->target_x * D_8009B538;
        view->vpy = (entry->y - position->vy) + entry->target_y * D_8009B538;
        view->vpz = (entry->z - position->vz) + entry->target_z * D_8009B538;
        if (D_8009B538 < 121) {
            D_8009B538++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 41:
        /* Pick a new shot when the rider crosses back from either wall. */
        if (frame == 1) {
            D_8009B52C = score % 4;
            D_8009B538 = 0;
        }
        if ((previous->vx < -2999) && (-3000 < position->vx)) {
            D_8009B538 = 0;
            D_8009B528 = 1;
            D_8009B52C = D_8009B53C % 5;
        }
        if ((2999 < previous->vx) && (position->vx < 3000)) {
            D_8009B538 = 0;
            D_8009B528 = -1;
            D_8009B52C = D_8009B53C % 5;
        }
        if (D_8009B52C == 0) {
            view->vpx = D_8009B528 * entry->x - position->vx;
            D_8009B518 = view->vpx + position->vx;
            if (height - position->vy <= 1000) {
                if (D_8009B538 <= 0) {
                    view->vpy = height - position->vy + entry->y;
                    view->vpz = entry->z;
                    D_8009B524 = frame;
                    D_8009B538 = 0;
                    D_8009B51C = view->vpy + position->vy;
                    D_8009B520 = view->vpz + position->vz;
                    camera->motion.timer = frame;
                    camera->state.saved_pose = frame;
                } else {
                    view->vpy = D_8009B51C - position->vy + (position->vy - height) / 2;
                    view->vpz = D_8009B520 - position->vz;
                    camera->motion.timer = D_8009B524 + 1;
                    camera->state.saved_pose = D_8009B524 + 1;
                    if (frame - D_8009B524 > 5) {
                        D_8009B538 = 0;
                        camera->motion.timer = frame;
                        camera->state.saved_pose = frame;
                    }
                }
            } else {
                view->vpy = D_8009B51C - position->vy + (position->vy - height) / 2;
                view->vpz = D_8009B520 - position->vz;
                camera->motion.timer = D_8009B524 + 1;
                camera->state.saved_pose = D_8009B524 + 1;
                D_8009B538++;
            }
        } else if (D_8009B52C == 2) {
            view->vpx = D_8009B528 * 6000 - position->vx;
            D_8009B518 = view->vpx + position->vx;
            if (height - position->vy <= 1000) {
                if (D_8009B538 <= 0) {
                    view->vpy = height - position->vy - 3000;
                    view->vpz = entry->z;
                    D_8009B524 = frame;
                    D_8009B538 = 0;
                    D_8009B51C = view->vpy + position->vy;
                    D_8009B520 = view->vpz + position->vz;
                    camera->motion.timer = frame;
                    camera->state.saved_pose = frame;
                } else {
                    view->vpy = D_8009B51C - position->vy + (position->vy - height) / 3;
                    view->vpz = D_8009B520 - position->vz;
                    camera->motion.timer = D_8009B524 + 1;
                    camera->state.saved_pose = D_8009B524 + 1;
                    if (frame - D_8009B524 > 5) {
                        D_8009B538 = 0;
                        camera->motion.timer = frame;
                        camera->state.saved_pose = frame;
                    }
                }
            } else {
                view->vpy = D_8009B51C - position->vy + (position->vy - height) / 3;
                view->vpz = D_8009B520 - position->vz;
                camera->motion.timer = D_8009B524 + 1;
                camera->state.saved_pose = D_8009B524 + 1;
                D_8009B538++;
            }
        } else if (D_8009B52C == 1) {
            view->vpx = D_8009B528 * 3000 - position->vx;
            D_8009B518 = view->vpx + position->vx;
            if (height - position->vy <= 1000) {
                if (D_8009B538 <= 0) {
                    view->vpy = height - position->vy + entry->y;
                    view->vpz = entry->z;
                    D_8009B524 = frame;
                    D_8009B538 = 0;
                    D_8009B51C = view->vpy + position->vy;
                    D_8009B520 = view->vpz + position->vz;
                    camera->motion.timer = frame;
                    camera->state.saved_pose = frame;
                } else {
                    view->vpy = D_8009B51C - position->vy + (position->vy - height) / 3;
                    view->vpz = D_8009B520 - position->vz;
                    camera->motion.timer = D_8009B524 + 1;
                    camera->state.saved_pose = D_8009B524 + 1;
                    if (frame - D_8009B524 > 5) {
                        D_8009B538 = 0;
                        camera->motion.timer = frame;
                        camera->state.saved_pose = frame;
                    }
                }
            } else {
                view->vpy = D_8009B51C - position->vy + (position->vy - height) / 3;
                view->vpz = D_8009B520 - position->vz;
                camera->motion.timer = D_8009B524 + 1;
                camera->state.saved_pose = D_8009B524 + 1;
                D_8009B538++;
            }
        } else if (D_8009B52C == 3) {
            if (height - position->vy <= 1000) {
                if (D_8009B538 <= 0) {
                    view->vpx = -position->vx;
                    view->vpy = height - position->vy - 3000;
                    view->vpz = -2000;
                    D_8009B524 = frame;
                    D_8009B538 = 0;
                    D_8009B518 = view->vpx + position->vx;
                    D_8009B51C = view->vpy + position->vy;
                    D_8009B520 = view->vpz + position->vz;
                    camera->motion.timer = frame;
                    camera->state.saved_pose = frame;
                } else {
                    int camera_y;
                    view->vpx = D_8009B518 - (D_8009B518 - position->vx) / 80 * D_8009B538 - position->vx;
                    camera_y = D_8009B51C + (position->vy - height) / 2;
                    view->vpy = camera_y - (camera_y - position->vy) / 100 * D_8009B538 - position->vy - D_8009B538 * 20;
                    view->vpz = D_8009B520 - position->vz;
                    camera->motion.timer = D_8009B524 + 1;
                    camera->state.saved_pose = D_8009B524 + 1;
                    if (frame - D_8009B524 > 5) {
                        D_8009B538 = 0;
                        camera->motion.timer = frame + 1;
                        camera->state.saved_pose = frame + 1;
                    }
                }
            } else {
                int camera_y;
                view->vpx = D_8009B518 - (D_8009B518 - position->vx) / 80 * D_8009B538 - position->vx;
                camera_y = D_8009B51C + (position->vy - height) / 2;
                view->vpy = camera_y - (camera_y - position->vy) / 100 * D_8009B538 - position->vy - D_8009B538 * 25;
                view->vpz = D_8009B520 - position->vz;
                camera->motion.timer = D_8009B524 + 1;
                camera->state.saved_pose = D_8009B524 + 1;
                if (D_8009B538 < 70) D_8009B538++;
            }
        } else {
            if (height - position->vy <= 1000) {
                if (D_8009B538 <= 0) {
                    view->vpx = -position->vx;
                    view->vpy = 1000;
                    view->vpz = -6000;
                    D_8009B524 = frame;
                    D_8009B538 = 0;
                    camera->motion.timer = frame + 3;
                    camera->state.saved_pose = frame + 3;
                } else {
                    view->vpx = D_8009B518 - position->vx;
                    view->vpy = D_8009B51C - position->vy;
                    view->vpz = D_8009B520 - position->vz;
                    camera->motion.timer = D_8009B524;
                    camera->state.saved_pose = D_8009B524;
                    if (frame - D_8009B524 > 4) {
                        D_8009B538 = 0;
                        camera->motion.timer = D_8009B524;
                        camera->state.saved_pose = D_8009B524;
                    }
                }
            } else if (position->vy < previous->vy) {
                int travel = D_8009B538 * 100;
                view->vpx = D_8009B528 * travel - position->vx;
                view->vpy = D_8009B538 * 40 + 1000;
                view->vpz = D_8009B538 * 200 - 6000;
                if (D_8009B538 < 41) D_8009B538++;
                D_8009B518 = view->vpx + position->vx;
                D_8009B51C = view->vpy + position->vy;
                D_8009B520 = view->vpz + position->vz;
                D_8009B524 = frame;
            } else {
                view->vpx = D_8009B518 - position->vx;
                view->vpy = D_8009B51C - position->vy;
                view->vpz = D_8009B520 - position->vz;
                camera->motion.timer = D_8009B524;
                camera->state.saved_pose = D_8009B524;
            }
        }
        if (frame < 5) {
            D_8009B538 = 0;
            view->vpx = -1086 - position->vx;
            view->vpy = 540 - position->vy;
            view->vpz = -4639 - position->vz;
            camera->motion.timer = 2;
            camera->state.saved_pose = 2;
        }
        break;
    case 49:
        if (frame <= 6) {
            if ((score & 1) == 0) {
                view->vpx = -6719 - position->vx;
                view->vpy = -5782 - position->vy;
                view->vpz = -11911 - position->vz;
            } else {
                view->vpx = 1822 - position->vx;
                view->vpy = 2928 - position->vy;
                view->vpz = -11011 - position->vz;
            }
            camera->motion.timer = 3;
            camera->state.saved_pose = 3;
            D_8009B528++;
            break;
        }
        if (height - position->vy < 1500) {
            if (!D_8009B528) goto hold_camera;
            goto choose_camera;
        }
        switch (D_8009B52C) {
        case 0:
            {
                int offset = (-8398 - position->vx);
                view->vpx = offset + D_8009B538 * 90;
            }
            {
                int offset = 18068 - position->vy;
                view->vpy = offset - D_8009B538 * 49;
            }
            view->vpz = -31966 - position->vz;
            if (D_8009B538 < 70) D_8009B538++;
            break;
        case 1:
            {
                int offset = -1212 - position->vx;
                view->vpx = offset - D_8009B538 * 87;
            }
            view->vpy = 15748 - position->vy;
            {
                int offset = -34081 - position->vz;
                view->vpz = offset + D_8009B538 * 29;
            }
            if (D_8009B538 < 70) D_8009B538++;
            break;
        }
        D_8009B528 = 0;
        D_8009B518 = view->vpx + position->vx;
        D_8009B51C = view->vpy + position->vy;
        D_8009B520 = view->vpz + position->vz;
        goto follow_frame;
hold_camera:
        view->vpx = D_8009B518 - position->vx;
        view->vpy = D_8009B51C - position->vy;
        view->vpz = D_8009B520 - position->vz;
follow_frame:
        camera->motion.timer = frame;
        camera->state.saved_pose = frame;
        break;
choose_camera:
        switch ((short)((short)((short)D_80099444 / 2) % 2)) {
        case 0:
            D_8009B52C = 0;
            view->vpx = -8398 - position->vx;
            view->vpy = 18068 - position->vy;
            view->vpz = -31272 - position->vz;
            camera->motion.timer = 10;
            camera->state.saved_pose = 10;
            break;
        case 1:
            D_8009B52C = 1;
            view->vpx = -1212 - position->vx;
            view->vpy = 15748 - position->vy;
            view->vpz = -34081 - position->vz;
            camera->motion.timer = 9;
            camera->state.saved_pose = 9;
            break;
        }
        break;
    case 50:
        switch ((short)((short)D_80099444 % 7)) {
        case 0:
            if (frame < 4) {
                view->vpx = -1022 - position->vx;
                view->vpy = -2012 - position->vy;
                view->vpz = -3725 - position->vz;
                camera->motion.timer = 1;
                camera->state.saved_pose = 1;
            } else {
                view->vpx = -912 - position->vx;
                view->vpy = 7139 - position->vy;
                view->vpz = -24509 - position->vz;
                camera->motion.timer = 7;
                camera->state.saved_pose = 7;
            }
            break;
        case 1:
            if (frame < 5) {
                {
                    int delta = -1554 - position->vx;
                    view->vpx = delta - delta / 50 * 25;
                }
                {
                    int delta = -399 - position->vy;
                    view->vpy = delta - delta / 50 * 25;
                }
                {
                    int delta = -10371 - position->vz;
                    view->vpz = delta - delta / 50 * 25;
                }
                camera->motion.timer = frame;
                camera->state.saved_pose = frame;
            } else {
                view->vpx = 654 - position->vx;
                view->vpy = 9649 - position->vy;
                view->vpz = -25615 - position->vz;
                camera->motion.timer = 7;
                camera->state.saved_pose = 7;
            }
            break;
        case 2:
            if (frame < 6) {
                view->vpx = 1301 - position->vx;
                view->vpy = 2041 - position->vy;
                view->vpz = -13478 - position->vz;
                camera->motion.timer = 3;
                camera->state.saved_pose = 3;
            } else {
                {
                    int delta = -702 - position->vx;
                    view->vpx = delta - delta / 50 * 20;
                }
                {
                    int delta = 9467 - position->vy;
                    view->vpy = delta - delta / 50 * 20;
                }
                {
                    int delta = -24960 - position->vz;
                    view->vpz = delta - delta / 50 * 20;
                }
                camera->motion.timer = frame;
                camera->state.saved_pose = frame;
            }
            break;
        case 3:
            if (frame < 4) {
                view->vpx = 1779 - position->vx;
                view->vpy = 69 - position->vy;
                view->vpz = -7458 - position->vz;
                camera->motion.timer = 2;
                camera->state.saved_pose = 2;
            } else {
                {
                    int delta = 1734 - position->vx;
                    view->vpx = delta - delta / 50 * 35;
                }
                {
                    int delta = 7216 - position->vy;
                    view->vpy = delta - delta / 50 * 35;
                }
                {
                    int delta = -30119 - position->vz;
                    view->vpz = delta - delta / 50 * 35;
                }
                camera->motion.timer = frame;
                camera->state.saved_pose = frame;
            }
            break;
        case 4:
            if (position->vy < 6011) {
                view->vpx = 170 - position->vx;
                view->vpy = 1500;
                view->vpz = -25011 - position->vz;
                camera->motion.timer = 7;
                camera->state.saved_pose = 7;
            } else {
                view->vpx = 170 - position->vx;
                view->vpy = 7510 - position->vy;
                view->vpz = -25011 - position->vz;
                camera->motion.timer = 7;
                camera->state.saved_pose = 7;
            }
            break;
        case 5:
            if (frame == 1) {
                view->vpx = -(-position->vx / 60 * 56) - position->vx;
                {
                    int delta = 7000 - position->vy;
                    view->vpy = delta - delta / 60 * 56;
                }
                {
                    int delta = -48000 - position->vz;
                    view->vpz = delta - delta / 60 * 56;
                }
                camera->motion.timer = 2;
                camera->state.saved_pose = 2;
                D_8009B538 = 4;
            } else if (frame < 4) {
                if (D_8009B538 < 60) {
                    view->vpx = -(-position->vx / 60 * (60 - D_8009B538)) - position->vx;
                    {
                        int delta = 7000 - position->vy;
                        view->vpy = delta - delta / 60 * (60 - D_8009B538);
                    }
                    {
                        int delta = -48000 - position->vz;
                        view->vpz = delta - delta / 60 * (60 - D_8009B538);
                    }
                    camera->motion.timer = D_8009B538 / 5;
                    camera->state.saved_pose = D_8009B538 / 5;
                    D_8009B538++;
                } else {
                    view->vpx = -position->vx;
                    view->vpy = 7000 - position->vy;
                    view->vpz = -48000 - position->vz;
                    camera->motion.timer = 11;
                    camera->state.saved_pose = 11;
                }
            } else {
                view->vpx = -(-position->vx / 70 * (D_8009B538 - 60)) - position->vx;
                {
                    int delta = 7000 - position->vy;
                    view->vpy = delta - delta / 70 * (D_8009B538 - 60);
                }
                {
                    int delta = -48000 - position->vz;
                    view->vpz = delta - delta / 70 * (D_8009B538 - 60);
                }
                camera->motion.timer = frame;
                camera->state.saved_pose = frame;
                if (D_8009B538 < 125) D_8009B538++;
            }
            break;
        case 6:
            if (frame < 6) {
                if (frame < 3) {
                    view->vpx = -position->vx;
                    view->vpy = -5563 - position->vy;
                    view->vpz = -1822 - position->vz;
                    camera->motion.timer = 0;
                    camera->state.saved_pose = 0;
                } else {
                    view->vpx = -(-position->vx / 80 * D_8009B538) - position->vx;
                    {
                        int delta = -5563 - position->vy;
                        view->vpy = delta - delta / 80 * D_8009B538;
                    }
                    {
                        int delta = -1822 - position->vz;
                        view->vpz = delta - delta / 80 * D_8009B538;
                    }
                    D_8009B518 = view->vpx + position->vx;
                    D_8009B51C = view->vpy + position->vy;
                    D_8009B520 = view->vpz + position->vz;
                    camera->motion.timer = frame;
                    camera->state.saved_pose = frame;
                    if (D_8009B538 < 75) D_8009B538++;
                }
            } else {
                view->vpx = D_8009B518 - (D_8009B518 - 2026) / 40 * (D_8009B538 - 75) - position->vx;
                view->vpy = D_8009B51C - (D_8009B51C - 10070) / 40 * (D_8009B538 - 75) - position->vy;
                view->vpz = D_8009B520 - (D_8009B520 + 30529) / 40 * (D_8009B538 - 75) - position->vz;
                if (D_8009B538 < 115) D_8009B538++;
            }
            break;
        }
        break;
    case 51:
        switch ((short)((short)D_80099444 % 7)) {
        case 1:
            view->vpx = -2000 - position->vx;
            view->vpy = 0;
            if (frame >= 9) {
                {
                    int delta = -65050 - position->vz;
                    view->vpz = delta - delta / 100 * (D_8009B538 / 2 + 80);
                }
                if (D_8009B538 < 31) D_8009B538++;
            } else {
                {
                    int delta = -65050 - position->vz;
                    view->vpz = delta - delta / 100 * 80;
                }
            }
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
            break;
        case 0:
            if (frame < 6) {
                view->vpx = -931 - position->vx;
                view->vpy = 4071 - position->vy;
                view->vpz = -12023 - position->vz;
                camera->motion.timer = 3;
                camera->state.saved_pose = 3;
            } else {
                view->vpx = 1407 - position->vx;
                view->vpy = 20895 - position->vy;
                view->vpz = -40584 - position->vz;
                camera->motion.timer = 11;
                camera->state.saved_pose = 11;
            }
            break;
        case 2:
            if (frame < 9) {
                {
                    int delta = 2732 - position->vx;
                    view->vpx = delta - delta / 50 * 35;
                }
                {
                    int delta = 3433 - position->vy;
                    view->vpy = delta - delta / 50 * 35;
                }
                {
                    int delta = -15918 - position->vz;
                    view->vpz = delta - delta / 50 * 35;
                }
                camera->motion.timer = frame;
                camera->state.saved_pose = frame;
            } else {
                view->vpx = -2415 - position->vx;
                view->vpy = 23185 - position->vy;
                view->vpz = -41941 - position->vz;
                camera->motion.timer = 11;
                camera->state.saved_pose = 11;
            }
            break;
        case 3:
            if (position->vy >= 22010) {
                view->vpx = -position->vx;
                view->vpy = 23510 - position->vy;
                view->vpz = -39500 - position->vz;
            } else {
                view->vpx = -position->vx;
                view->vpy = 1500;
                view->vpz = -39500 - position->vz;
            }
            camera->motion.timer = 11;
            camera->state.saved_pose = 11;
            break;
        case 4:
            if (frame < 10) {
                {
                    int delta = 2135 - position->vx;
                    view->vpx = delta - delta / 50 * 30;
                }
                {
                    int delta = 13375 - position->vy;
                    view->vpy = delta - delta / 50 * 30;
                }
                {
                    int delta = -39457 - position->vz;
                    view->vpz = delta - delta / 50 * 30;
                }
            } else {
                {
                    int delta = 2135 - position->vx;
                    view->vpx = delta - delta / 50 * 30;
                }
                {
                    int delta = 13375 - position->vy;
                    view->vpy = delta - delta / 50 * 30 + D_8009B538 * 80;
                }
                {
                    int delta = -39457 - position->vz;
                    view->vpz = delta - delta / 50 * (D_8009B538 + 30);
                }
                if (D_8009B538 < 41) D_8009B538++;
            }
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
            break;
        case 5:
            if (frame < 10) {
                if (frame < 5) {
                    view->vpx = -position->vx;
                    view->vpy = -5499 - position->vy;
                    view->vpz = -1174 - position->vz;
                    camera->motion.timer = 0;
                    camera->state.saved_pose = 0;
                } else {
                    view->vpx = -(-position->vx / 80 * D_8009B538) - position->vx;
                    {
                        int delta = -5499 - position->vy;
                        view->vpy = delta - delta / 80 * D_8009B538;
                    }
                    {
                        int delta = -1174 - position->vz;
                        view->vpz = delta - delta / 80 * D_8009B538;
                    }
                    D_8009B518 = view->vpx + position->vx;
                    D_8009B51C = view->vpy + position->vy;
                    D_8009B520 = view->vpz + position->vz;
                    camera->motion.timer = frame;
                    camera->state.saved_pose = frame;
                    if (D_8009B538 < 75) D_8009B538++;
                }
            } else {
                view->vpx = D_8009B518 - (D_8009B518 + 2000) / 30 * (D_8009B538 - 75) - position->vx;
                view->vpy = D_8009B51C - (D_8009B51C - 23379) / 30 * (D_8009B538 - 75) - position->vy;
                view->vpz = D_8009B520 - (D_8009B520 + 44527) / 30 * (D_8009B538 - 75) - position->vz;
                if (D_8009B538 < 105) D_8009B538++;
            }
            break;
        case 6:
            if (frame < 9) {
                view->vpx = -3420 - position->vx;
                view->vpy = 3338 - position->vy;
                view->vpz = -16114 - position->vz;
                camera->motion.timer = 4;
                camera->state.saved_pose = 4;
            } else {
                {
                    int delta = -630 - position->vx;
                    view->vpx = delta - delta / 50 * 10;
                }
                {
                    int delta = 23613 - position->vy;
                    view->vpy = delta - delta / 50 * 10;
                }
                {
                    int delta = -39998 - position->vz;
                    view->vpz = delta - delta / 50 * 10;
                }
                camera->motion.timer = 11;
                camera->state.saved_pose = 11;
            }
            break;
        }
        break;
    case 167:
        view->vpx = D_8009B540 * entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        view->vpz = entry->z - position->vz;
        view->vrx = D_8009B540 * entry->target_x;
        view->vry = entry->target_y - position->vy;
        view->vrz = entry->target_z;
        if (D_8009B538 < 101) {
            D_8009B538++;
        }
        break;
    case 168:
        {
            int world_x = D_8009B540 * entry->x;
            view->vpx = (world_x + ((world_x - position->vx) / 50) * -20) - position->vx;
        }
        view->vpy = entry->y;
        D_8009B538 = 0;
        view->vpz = (entry->z + ((entry->z - position->vz) / 50) * -20) - position->vz;
        break;
    case 169:
        if (frame < 170) {
            view->vpx = (D_8009B540 * entry->x * rcos(D_8009B53C * 36)) / 4096;
            view->vpy = entry->y;
            view->vpz = (entry->z * rsin(D_8009B53C * 12)) / 4096;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
            D_8009B538 = 0;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = (D_8009B51C - position->vy) + D_8009B538 * -30;
            view->vpz = D_8009B520 - position->vz;
            if (D_8009B538 < 51) {
                D_8009B538++;
            }
            camera->motion.timer = 170;
            camera->state.saved_pose = 170;
        }
        break;
    case 171:
        view->vpx = D_8009B540 * entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        view->vpz = entry->z - position->vz;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 4000 - ((rsin(D_8009B53C * 48) * 4000) / 4096);
        D_8009B538 = 0;
        break;
    case 172:
        if (frame < 10) {
            view->vpx = D_8009B540 * entry->x;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = D_8009B51C - position->vy;
            view->vpz = D_8009B520 - position->vz;
        }
        D_8009B538 = 0;
        break;
    case 173:
        {
            int world_x = D_8009B540 * entry->x;
            view->vpx = (world_x + ((world_x - position->vx) / 50) * -30) - position->vx;
        }
        view->vpy = ((entry->y + ((entry->y - position->vy) / 50) * -30) - position->vy ) - 1000;
        D_8009B538 = 0;
        view->vpz = (entry->z + ((entry->z - position->vz) / 50) * -30) - position->vz;
        break;
    case 174:
        if (frame < 37) {
            view->vpx = D_8009B540 * entry->x;
            view->vpy = entry->y - 150;
            view->vpz = entry->z - position->vz;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = D_8009B51C - position->vy;
            view->vpz = D_8009B520 - position->vz;
        }
        D_8009B538 = 0;
        break;
    case 175:
        if (77 < frame) goto hold_position;
        view->vpx = D_8009B538 * (D_8009B540 * entry->x) + 300;
        view->vpy = D_8009B538 * entry->y - 750;
        view->vpz = D_8009B538 * entry->z - 300;
        if (D_8009B538 < 151) {
            D_8009B538++;
        }
        D_8009B518 = view->vpx + position->vx;
        D_8009B51C = view->vpy + position->vy;
        D_8009B520 = view->vpz + position->vz;
        break;
    case 176:
        if (frame < 14) {
            view->vpx = D_8009B540 * entry->x;
            view->vpy = entry->y - 150;
            view->vpz = entry->z - position->vz;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = D_8009B51C - position->vy;
            view->vpz = D_8009B520 - position->vz;
            camera->motion.timer = 13;
            camera->state.saved_pose = 13;
        }
        D_8009B538 = 0;
        break;
    case 177:
        if (frame < 19) {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = entry->y - 150;
            view->vpz = entry->z;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = D_8009B51C - position->vy;
            view->vpz = D_8009B520 - position->vz;
            camera->motion.timer = 19;
            camera->state.saved_pose = 19;
        }
        D_8009B538 = 0;
        break;
    case 180:
        if (height - position->vy > 800) {
            view->vpx = (entry->target_x * rsin(entry->target_z)) / 4096;
            view->vpz = (entry->target_x * rcos(entry->target_z)) / 4096;
            view->vpy = entry->target_y - 150;
        } else {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
        }
        view->vrx = ((speed * 5 / 4096) * rcos(D_8009B53C * 48)) / 4096;
        view->vry = (((speed * 5 / 4096) * rsin(D_8009B53C * 36)) / 4096) - 150;
        view->vrz = ((speed * 5 / 4096) * rsin(D_8009B53C << 5)) / 4096;
        D_8009B538 = 0;
        break;
    case 181:
        if (position->vy <= entry->y) {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = 0;
            view->vpz = entry->z - position->vz;
        } else {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
        }
        view->vrx = 0;
        view->vry = D_8009B538 * 120 - 7350;
        view->vrz = ((720 - D_8009B538 * 12) * speed / 4096) * rcos(D_8009B53C * 30) / 4096;
        if (D_8009B538 < 60) {
            D_8009B538++;
        }
        break;
    case 182:
        if (frame < entry->frame) {
            view->vpx = D_8009B540 * entry->x;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = D_8009B51C - position->vy;
            view->vpz = D_8009B520 - position->vz;
        }
        D_8009B538 = 0;
        break;
    case 183:
        view->vpx = D_8009B540 * entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        view->vpz = entry->z - position->vz;
        view->vrx = D_8009B540 * entry->target_x * D_8009B538;
        view->vry = entry->target_y * D_8009B538 - 150;
        view->vrz = entry->target_z * D_8009B538;
        if ((frame < 20) && (D_8009B538 < 150)) {
            D_8009B538++;
        }
        if ((frame == 146) && (D_8009B538 < 50)) {
            D_8009B538++;
        }
        if (170 < frame) {
            if (D_8009B538 < 150) {
                D_8009B538++;
            }
            break;
        }
        break;
    case 185:
        {
            int world_x = D_8009B540 * entry->x;
            view->vpx = (world_x + ((world_x - position->vx) / 100) * -70) - position->vx;
        }
        view->vpy = (entry->y + ((entry->y - position->vy) / 100) * -70) - position->vy;
        D_8009B538 = 0;
        view->vpz = (entry->z + ((entry->z - position->vz) / 100) * -70) - position->vz;
        break;
    case 186:
        {
            int world_x = D_8009B540 * entry->x;
            view->vpx = (world_x - ((world_x - position->vx) / 100) * D_8009B538) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - position->vy) / 100) * D_8009B538) - position->vy;
        view->vpz = (entry->z - ((entry->z - position->vz) / 100) * D_8009B538) - position->vz;
        if (D_8009B538 < 80) {
            D_8009B538++;
        }
        break;
    case 187:
        if (position->vz <= -76000) {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
            camera->motion.timer = 58;
            camera->state.saved_pose = 58;
        } else {
            view->vpx = D_8009B540 * entry->target_x - position->vx;
            view->vpy = entry->target_y - position->vy;
            view->vpz = entry->target_z - position->vz;
            camera->motion.timer = 54;
            camera->state.saved_pose = 54;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009B538 = 0;
        break;
    case 188:
        if (position->vy <= entry->y) {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = 1000;
            view->vpz = entry->z - position->vz;
        } else {
            view->vpx = D_8009B540 * entry->x - position->vx;
            {
                int height_offset = position->vy - 1000;
                view->vpy = entry->y - height_offset;
            }
            view->vpz = entry->z - position->vz;
        }
        D_8009B538 = 0;
        break;
    case 189:
        view->vpx = D_8009B540 * 3000;
        view->vpy = 0;
        view->vpz = 0;
        switch (frame) {
        case 35:
            if (position->vx > D_8009B540 * 15000) {
                view->vpx = D_8009B540 * 13253 - position->vx;
                view->vpy = 62651 - position->vy;
                view->vpz = -161907 - position->vz;
                camera->motion.timer = 36;
                camera->state.saved_pose = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 36:
            if (position->vx > D_8009B540 * 18650) {
                view->vry = -450;
                view->vpx = D_8009B540 * 13253 - position->vx;
                view->vpy = 62651 - position->vy;
                view->vpz = -161907 - position->vz;
                camera->motion.timer = 36;
                camera->state.saved_pose = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 37:
            if (position->vx <= D_8009B540 * 20690) {
                view->vry = -450;
            } else {
                view->vpx = D_8009B540 * 13253 - position->vx;
                view->vpy = 62651 - position->vy;
                view->vpz = -161907 - position->vz;
                camera->motion.timer = 36;
                camera->state.saved_pose = 36;
            }
            break;
        }
        D_8009B538 = 0;
        break;
    case 190:
        {
            int world_x = D_8009B540 * entry->x;
            view->vpx = (world_x - ((world_x - position->vx) / 70) * (70 - D_8009B538)) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - position->vy) / 70) * (70 - D_8009B538)) - position->vy;
        view->vpz = (entry->z - ((entry->z - position->vz) / 70) * (70 - D_8009B538)) - position->vz;
        view->vrx = D_8009B540 * entry->target_x;
        view->vry = entry->target_y + D_8009B538 * 20 - 150;
        view->vrz = entry->target_z;
        if (D_8009B538 < 70) {
            D_8009B538++;
        }
        break;
    case 191:
        view->vpx = D_8009B540 * entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        view->vpz = entry->z - position->vz;
        view->vrx = D_8009B540 * entry->target_x;
        view->vry = D_8009B538 * entry->target_y - 150;
        view->vrz = entry->target_z;
        if (D_8009B538 < 80) {
            D_8009B538++;
        }
        break;
    case 192:
        {
            int world_x = D_8009B540 * entry->x;
            view->vpx = (world_x + ((world_x - position->vx) / 50) * -30) - position->vx;
        }
        view->vpy = (entry->y + ((entry->y - position->vy) / 50) * -30) - position->vy;
        D_8009B538 = 0;
        view->vpz = (entry->z + ((entry->z - position->vz) / 50) * -30) - position->vz;
        break;
    case 193:
        if (frame < 154) {
            if (reverse == 0) {
                view->vpx = D_8009B540 * 3000 + ((entry->x * rsin((yaw * rcos(D_8009B53C * 12)) / 4096)) / 4096);
                view->vpz = entry->x * rcos(yaw * rcos(D_8009B53C * 12) / 4096) / 4096 + 100;
                view->vpy = entry->y - 150;
            } else {
                view->vpx = D_8009B540 * 3000 + ((entry->x * rsin(((yaw * rcos(D_8009B53C * 12)) / 4096) + 2047)) / 4096);
                view->vpz = entry->x * rcos(yaw * rcos(D_8009B53C * 12) / 4096 + 2047) / 4096 + 100;
                view->vpy = entry->y - 150;
            }
            view->vrx = (((entry->target_x * speed) / 4096) * rcos(D_8009B53C * 48)) / 4096;
            view->vry = ((((entry->target_x * speed) / 4096) * rsin(D_8009B53C * 36)) / 4096) - 150;
            view->vrz = (((entry->target_z * speed) / 4096) * rsin(D_8009B53C << 5)) / 4096;
            D_8009B538 = 0;
            D_8009B518 = position->vx + view->vpx;
            D_8009B51C = position->vy + view->vpy;
            D_8009B520 = position->vz + view->vpz;
            break;
        }
        view->vpx = (D_8009B518 - ((D_8009B518 + D_8009B540 * 234724) / 50) * D_8009B538) - position->vx;
        view->vpy = (D_8009B51C - (((D_8009B51C - 267511) / 50) * D_8009B538)) - position->vy;
        view->vpz = (D_8009B520 - (((D_8009B520 + 226176) / 50) * D_8009B538)) - position->vz;
        if (D_8009B538 < 50) {
            D_8009B538++;
        }
        view->vrx = (((entry->target_x * speed) / 4096) * rcos(D_8009B53C * 48)) / 4096;
        view->vry = (((((entry->target_x - D_8009B538 / 2) * speed) / 4096) * rsin(D_8009B53C * 36)) / 4096) - 150;
        view->vrz = (((entry->target_z * speed) / 4096) * rsin(D_8009B53C << 5)) / 4096;
        camera->motion.timer = frame;
        camera->state.saved_pose = frame;
        break;
    case 194:
        if (position->vy <= entry->y) {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = 0;
            view->vpz = entry->z - position->vz;
        } else {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
        }
        D_8009B538 = 0;
        break;
    case 195:
        {
            int world_x = D_8009B540 * entry->x;
            view->vpx = (world_x - ((world_x - position->vx) / entry->target_x) * D_8009B538) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - position->vy) / entry->target_x) * D_8009B538) - position->vy;
        view->vpz = (entry->z - ((entry->z - position->vz) / entry->target_x) * D_8009B538) - position->vz;
        if (D_8009B538 < entry->target_y) {
            D_8009B538++;
        } else {
            view->vrx = 0;
        }
        view->vry = -150;
        view->vrz = 0;
        break;
    /* Three consecutive 45-frame intervals share the interpolation clock. */
    case 196:
        if (45 < D_8009B538 - 90U) {
            D_8009B538 = 90;
        }
        {
            int world_x = D_8009B540 * entry->x;
            view->vpx = (world_x - ((world_x - D_8009B540 * entry->target_x) / 45) * (D_8009B538 % 45)) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - entry->target_y) / 45) * (D_8009B538 % 45)) - position->vy;
        view->vpz = (entry->z - ((entry->z - entry->target_z) / 45) * (D_8009B538 % 45)) - position->vz;
        if (D_8009B538 < 134) {
            D_8009B538++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 197:
        if (45 < D_8009B538 - 45U) {
            D_8009B538 = 45;
        }
        {
            int world_x = D_8009B540 * entry->x;
            view->vpx = (world_x - ((world_x - D_8009B540 * entry->target_x) / 45) * (D_8009B538 % 45)) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - entry->target_y) / 45) * (D_8009B538 % 45)) - position->vy;
        view->vpz = (entry->z - ((entry->z - entry->target_z) / 45) * (D_8009B538 % 45)) - position->vz;
        if (D_8009B538 < 89) {
            D_8009B538++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 198:
        if (45 < (unsigned int)D_8009B538) {
            D_8009B538 = 0;
        }
        {
            int world_x = D_8009B540 * entry->x;
            view->vpx = (world_x - ((world_x - D_8009B540 * entry->target_x) / 45) * (D_8009B538 % 45)) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - entry->target_y) / 45) * (D_8009B538 % 45)) - position->vy;
        view->vpz = (entry->z - ((entry->z - entry->target_z) / 45) * (D_8009B538 % 45)) - position->vz;
        if (D_8009B538 < 44) {
            D_8009B538++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 199:
        if (position->vy <= entry->y) {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = 2000;
            D_8009B538 = 0;
            view->vpz = entry->z - position->vz;
        } else {
            view->vpx = (D_8009B540 * entry->x - position->vx) + D_8009B540 * entry->target_x * D_8009B538;
            view->vpy = (entry->y - position->vy) + entry->target_y * D_8009B538 + 2000;
            view->vpz = (entry->z - position->vz) + entry->target_z * D_8009B538;
            if (D_8009B538 < 80) {
                D_8009B538++;
            }
        }
        view->rz = ((rsin(D_8009B53C * 30) * 30) / 4096) << 12;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 201:
        if (frame < 81) {
            view->vpx = D_8009B540 * entry->x;
            view->vpy = entry->y;
            D_8009B538 = 0;
            view->vpz = entry->z - position->vz;
            break;
        }
        view->vpx = D_8009B540 * entry->x;
        view->vpy = entry->y + D_8009B538 * -100;
        view->vpz = (entry->z - position->vz) + D_8009B538 * -80;
        if (D_8009B538 < 120) {
            D_8009B538++;
            break;
        }
        break;
    case 202:
        view->vpx = entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        view->vpz = entry->z - position->vz;
        view->rz = ((rcos(D_8009B538 * 48) * 30) / 4096) << 12;
        D_8009B538 = 1;
        break;
    case 203:
        if (position->vy < entry->y) {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = entry->target_y;
            view->vpz = entry->z;
            D_8009B520 = position->vz;
        } else {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = (entry->y - position->vy) + entry->target_y;
            view->vpz = (D_8009B520 - position->vz) + entry->z;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009B538 = 0;
        break;
    case 204:
        if (position->vx < -400) {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
        } else {
            view->vpx = D_8009B540 * entry->target_x - position->vx;
            view->vpy = entry->target_y - position->vy;
            view->vpz = entry->target_z - position->vz;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009B538 = 0;
        break;
    case 205:
        view->vpx = (entry->x + D_8009B538 * -10) * D_8009B540 - (((D_8009B540 * 3000 + D_8009B538 * -6) * rcos(D_8009B538 * 30)) / 4096);
        view->vpy = entry->y;
        view->vpz = entry->z + 300;
        if (D_8009B538 < 400) {
            D_8009B538++;
        }
        break;
    case 206:
        if (position->vy <= entry->y) {
            view->vpy = -150;
        } else {
            view->vpy = entry->y - position->vy - 150;
        }
        view->vpx = D_8009B540 * entry->x - position->vx;
        D_8009B538 = 0;
        view->vpz = entry->z - position->vz;
        break;
    case 207:
        if (position->vy - height < -400) {
            view->vpx = D_8009B540 * entry->target_x;
            view->vpy = entry->target_y;
            view->vpz = entry->target_z;
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
        } else {
            view->vpx = D_8009B540 * entry->x - position->vx;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
            camera->motion.timer = (int)entry->frame;
            camera->state.saved_pose = entry->frame;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009B538 = 0;
        break;
    case 208:
        view->vpx = D_8009B540 * entry->x;
        view->vpy = (entry->y - position->vy) + D_8009B538 * 60;
        view->vpz = (entry->z - position->vz) + D_8009B538 * -100;
        if (D_8009B538 < 100) {
            D_8009B538++;
        }
        break;
    case 209:
        {
            int world_x = D_8009B540 * entry->x;
            view->vpx = (world_x - ((world_x - position->vx) / 100) * D_8009B538) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - position->vy) / 100) * D_8009B538) - position->vy;
        view->vpz = (entry->z - ((entry->z - position->vz) / 100) * D_8009B538) - position->vz;
        if (D_8009B538 < 80) {
            D_8009B538++;
        }
        break;
    case 210:
        view->vpx = (D_8009B540 * 300 + ((rsin(D_8009B538 * 40) * 2000) / 4096) * rsin(entry->z * D_8009B538 + D_8009B53C)) / 4096;
        orbit_z = ((rcos(D_8009B538 * 40) * 2000) / 4096) * rcos(entry->z * D_8009B538 + D_8009B53C);
        view->vpz = (orbit_z + 300) / 4096 + 4000;
        view->vpy = entry->y - 150;
        D_8009B538++;
        break;
    case 211:
        view->vpx = D_8009B540 * entry->x - position->vx;
        view->vpy = (entry->y - position->vy) + D_8009B538 * 40;
        view->vpz = entry->z - position->vz;
        if (D_8009B538 < 151) {
            D_8009B538++;
        }
        break;
    case 213:
        if (frame < 23) {
            view->vpx = D_8009B540 * entry->x;
            view->vpy = entry->y * D_8009B538 - 300;
            view->vpz = entry->z - position->vz;
            D_8009B518 = position->vx + view->vpx;
            D_8009B51C = position->vy + view->vpy;
            D_8009B520 = position->vz + view->vpz;
            if (D_8009B538 < 100) {
                D_8009B538++;
            }
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
        } else {
            int elapsed = D_8009B538 - 100;
            {
                int movement = elapsed * 40;
                view->vpx = (D_8009B518 - position->vx) - D_8009B540 * movement;
            }
            view->vpy = D_8009B51C - position->vy;
            view->vpz = (D_8009B520 - position->vz) + elapsed * -60;
            if (D_8009B538 < 200) {
                D_8009B538++;
            }
            camera->motion.timer = 23;
            camera->state.saved_pose = 23;
        }
        break;
    case 214:
        {
            int swing = 3000 * rcos(D_8009B53C * 20);
            view->vpx = D_8009B540 * entry->x - D_8009B540 * swing / 4096;
        }
        view->vpy = entry->y;
        D_8009B538++;
        view->vpz = entry->z;
        break;
    case 215:
        view->vpx = (D_8009B540 * entry->x - position->vx) + ((rcos(D_8009B53C << 3) * 1500) / 4096);
        view->vpy = entry->y - position->vy;
        view->vpz = (entry->z - position->vz) - (((rcos(D_8009B53C * 12) * 375) << 2) / 4096);
        D_8009B538 = 0;
        break;
    case 216:
        view->vpx = (D_8009B540 * entry->x - position->vx) + ((rsin(D_8009B53C * 28) * 6000) / 4096);
        view->vpy = entry->y - position->vy;
        view->vpz = (entry->z - position->vz) - (((rcos(D_8009B53C * 18) * 625) << 2) / 4096);
        D_8009B538 = 0;
        break;
    case 217:
        view->vpx = D_8009B540 * entry->x - position->vx;
        view->vpy = (entry->y - position->vy) + D_8009B538;
        view->vpz = entry->z * D_8009B538;
        if (D_8009B538 < 201 && frame != 20) {
            D_8009B538++;
        }
        break;
    case 218:
        view->vpx = D_8009B538 * (D_8009B540 * entry->x) + 300;
        view->vpy = D_8009B538 * entry->y - 750;
        view->vpz = D_8009B538 * entry->z - 300;
        if (D_8009B538 < 151) {
            D_8009B538++;
        }
        break;
    case 219:
        if (D_8009B538 < 121) {
            int time_squared = D_8009B538 * D_8009B538;
            view->vpx = time_squared * D_8009B540 * entry->x;
            view->vpy = time_squared * entry->y - 150;
            view->vpz = time_squared * entry->z - 300;
            D_8009B538++;
            D_8009B518 = position->vx + view->vpx;
            D_8009B51C = position->vy + view->vpy;
            D_8009B520 = position->vz + view->vpz;
            break;
        }
hold_position:
        view->vpx = D_8009B518 - position->vx;
        view->vpy = D_8009B51C - position->vy;
        view->vpz = D_8009B520 - position->vz;
        break;
    case 220:
        view->vpx = (D_8009B540 * entry->x - position->vx) + D_8009B538 * -50;
        view->vpy = (entry->y - position->vy) + D_8009B538 * 100;
        view->vpz = (entry->z - (((entry->z - position->vz) / 50) * D_8009B538)) - position->vz;
        D_8009B538++;
        break;
    case 221:
        view->vpx = D_8009B540 * entry->x - position->vx;
        view->vpy = (entry->y - position->vy) + D_8009B538 * 100;
        view->vpz = (entry->z - ((entry->z - position->vz) / 50) * D_8009B538) - position->vz;
        if (D_8009B538 < 101) {
            D_8009B538++;
        }
        break;
    case 222:
        view->vpx = D_8009B540 * -3000 + D_8009B538 * 5;
        view->vpy = ((entry->y - ((entry->y - position->vy) / 200) * D_8009B538) - position->vy) - 200;
        view->vpz = (entry->z - (((entry->z - position->vz) / 60) * D_8009B538)) - position->vz;
        D_8009B538++;
    }

    /* Unhandled target modes keep the reference point set by the shot. */
    switch (entry->target_mode) {
    case 0:
        view->vrx = D_8009B540 * entry->target_x - position->vx;
        view->vry = entry->target_y - position->vy;
        view->vrz = entry->target_z - position->vz;
        break;
    case 7:
        view->vrx = D_8009B540 * entry->target_x;
        view->vry = entry->target_y - 150;
        view->vrz = entry->target_z;
        break;
    case 12:
        view->vrx = entry->target_x * speed / 4096 * rcos(D_8009B53C * 48) / 4096;
        view->vry = entry->target_y * speed / 4096 * rsin(D_8009B53C * 36) / 4096 - 150;
        view->vrz = entry->target_z * speed / 4096 * rsin(D_8009B53C * 32) / 4096;
        break;
    case 13:
        view->vrx = entry->target_x * speed / 4096 * rcos(D_8009B53C * 48) / 4096;
        {
            int offset = entry->target_x * speed / 4096 * rsin(D_8009B53C * 36) / 4096 - 150;
            view->vry = entry->target_y + offset;
        }
        view->vrz = entry->target_z * speed / 4096 * rsin(D_8009B53C * 32) / 4096;
        break;
    case 14:
        view->vrx = entry->target_x * speed / 4096 * rcos(D_8009B53C * 48) / 4096;
        view->vry = entry->target_y * speed / 4096 * rsin(D_8009B53C * 36) / 4096 - 150;
        view->vrz = entry->target_z + entry->target_x * speed / 4096 * rsin(D_8009B53C * 32) / 4096;
        break;
    case 15:
        view->vrx = entry->target_x * speed / 4096 * rcos(D_8009B53C * 48) / 4096;
        view->vry = entry->target_y * speed / 4096 * rsin(D_8009B53C * 36) / 4096 - 450;
        view->vrz = entry->target_z * speed / 4096 * rsin(D_8009B53C * 32) / 4096;
        break;
    }

    camera->camera.position[0] = position->vx + view->vpx;
    camera->camera.position[1] = position->vy + view->vpy;
    camera->camera.position[2] = position->vz + view->vpz;
    camera->state.view.super = 0;
    index++;

finish:
    D_8009B53C++;
    return index;
}

// FUNCTION: HP.BIN:0x80063270
void func_80063270(HpModelHeader *data, HpRenderEntry *entries, int count)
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
        GsInitCoordinate2(0, &D_8009BA78[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)D_8009BA78);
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
        GsLinkObject4((unsigned long)(tmd + model), &D_8009B874[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &D_8009B874[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &D_8009B874[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &D_8009B874[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &D_8009B874[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &D_8009B874[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &D_8009B874[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &D_8009BA78[model];
                object->attribute = 0;
            }
        }
    }
    if (D_80093994 == -1) {
        func_8006C1A0(D_8009BABC[10], -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        func_800746EC();
        func_8007F834(D_8009A7E0);
        for (; i < count; entry++, i++) {
            coordinate = &D_8009BA78[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        func_8006C1A0(D_8009BABC[10], 0);
    }
}

// FUNCTION: HP.BIN:0x80065104
void func_80065104(HpRunPlayer *rider, int mode, int input_flags)
{
  HpRideUpdate *player;
  HpMotionState *motion;
  BpAnimationPlayback *playback;
  HpRuntimeMotion *tuning;
  BpControlFlags *flags;
  BpControlEffects *control_effects;
  HpRiderProfile *profile;
  int *position;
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
  HpScore *score;
  int body_pitch;
  unsigned int animation;
  int action_work;
  short jump_flag;
  int adjustment;
  int roll_step;
  int alias_index;
  int record_index;
  int turn;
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

  crashed = 0;
  pitch = rider->rotation.vx;
  roll = rider->rotation.vz;
  move_slot = ((HpRideUpdate *)rider)->move_slot;
  turn_frames = rider->motion.value_44;
  brake_frames = rider->motion.value_48;
  player_mode = (signed char)rider->view;
  motion = ((HpRideUpdate *)rider)->motion;
  profile = ((HpRideUpdate *)rider)->profile;
  volume = rider->sound;
  character = rider->record->kind;
  roll_step = 0;
  turn = 0;
  speed = rider->speed;
  input = ((HpRideUpdate *)rider)->surfaces[0].kind;
  previous_input = ((HpRideUpdate *)rider)->surfaces[1].kind;
  playback = &((HpRideUpdate *)rider)->playback;
  tuning = &rider->motion;
  control = &((HpRideUpdate *)rider)->control;
  flags = &((HpRideUpdate *)rider)->flags;
  control_effects = &((HpRideUpdate *)rider)->effects;
  score = &((HpRideUpdate *)rider)->score;
  position = &((HpRideUpdate *)rider)->surfaces[0].x;
  airborne = &((HpRideUpdate *)rider)->surfaces[0].mode;
  previous_airborne = &((HpRideUpdate *)rider)->surfaces[1].mode;
  playback_mode = 1;
  end_frame = 0;
  jump_flag = -1;
  if (((HpRideUpdate *)rider)->surfaces[0].mode == 0 && ((HpRideUpdate *)rider)->control.word_3e != 0 &&
      --((HpRideUpdate *)rider)->control.word_3e == 0) {
    ((HpRideUpdate *)rider)->recording = 0;
    ((HpRideUpdate *)rider)->value_5264 = 0;
  }
  ((HpRideUpdate *)rider)->surfaces[0].word_18 = 0;
  rider->value_5220 = 0;
  ((HpRideUpdate *)rider)->previous_run = ((HpRideUpdate *)rider)->slope_rotation.pad;
  ((HpRideUpdate *)rider)->previous_course_mode = ((HpRideUpdate *)rider)->course_mode;
  control->previous_action_time = control->action_time;
  rider->rotation.vx = 0;
  rider->rotation.vz = 0;
  func_8008FE2C(&rider->rotation);
  animation = 0x24;
  previous_animation = playback->animation.word_4e0;
  if (previous_animation > 43) previous_animation -= 42;
  work = previous_animation - 38;
  move_phase = work / 2;
  {
    int group = move_phase;
    work -= group * 2;
    move_phase = work;
    move_group = group;
  }
  /* The input reader receives the selected move in a1 as well. */
  move_id = ((int (*)(HpMovePlayer *, int))func_8006942C)(
      (HpMovePlayer *)rider, ((HpRideUpdate *)rider)->tricks.slots[move_slot].fallback);
  flags->reverse =
       -(unsigned short)((int)((HpRideUpdate *)rider)->reverse !=
                ((HpRideUpdate *)rider)->initial_reverse);
  if (((input & D_80099458) == 0) && (1U < (unsigned short)((HpRideUpdate *)rider)->jump_state - 1U)) {
    if (*airborne == 0) {
      if (input & D_8009944C) {
        if (((HpRideUpdate *)rider)->damping >= 0) {
          ((HpRideUpdate *)rider)->damping += 1;
        } else {
          ((HpRideUpdate *)rider)->damping = 1;
        }
      } else if (input & D_8009944E) {
        if (((HpRideUpdate *)rider)->damping <= 0) {
          ((HpRideUpdate *)rider)->damping -= 1;
        } else {
          ((HpRideUpdate *)rider)->damping = -1;
        }
      } else {
        ((HpRideUpdate *)rider)->damping = 0;
      }
    }
  } else {
    ((HpRideUpdate *)rider)->damping = 0;
  }
  if (((((HpRideUpdate *)rider)->jump_state == 2) && (control->jump_time != 0)) &&
     ((input & D_80099456) == 0)) {
    ((HpRideUpdate *)rider)->jump_state = 3;
    ((HpRideUpdate *)rider)->jump_started = 0;
  }
  switch (((HpRideUpdate *)rider)->jump_state) {
  case 2:
    if (control->jump_time != 0) {
      if (input & D_80099456) {
        control->jump_time++;
      } else {
        ((HpRideUpdate *)rider)->jump_state = 3;
        ((HpRideUpdate *)rider)->jump_started = 0;
      }
    } else {
      ((HpRideUpdate *)rider)->jump_state = 0;
    }
    break;
  case 3:
    if (*previous_airborne == 0) {
      if (((short)jump_flag == 0) && (speed < 0x8fc9)) {
        func_80062044((HpDirectionalForceOwner *)rider, 0);
        func_80062044((HpDirectionalForceOwner *)rider, 0);
      }
      if (((HpRideUpdate *)rider)->jump_started == 0) {
        func_80061E4C((HpVerticalForceOwner *)rider, 0);
        ((HpRideUpdate *)rider)->jump_started = -1;
        if (player_mode <= 0) {
          func_80016860(3, volume);
        }
      }
      *airborne = 2;
      if ((control->spin_input != 0) ||
         (control->roll_input != 0)) {
        work = D_80093A84[rand() % 3];
        if ((player_mode == 0) && (volume != 0)) {
          func_80068EA4(work, (unsigned int)character);
        }
      }
    }
    break;
  case 4:
    if (((short)jump_flag == 0) && (speed < 0x8fc9)) {
      func_80062044((HpDirectionalForceOwner *)rider, 0);
      func_80062044((HpDirectionalForceOwner *)rider, 0);
    }
    func_80061E4C((HpVerticalForceOwner *)rider, 1);
    *airborne = 1;
    ((HpRideUpdate *)rider)->jump_state = 0;
    if (player_mode <= 0) {
      func_80016860(3, volume);
    }
    break;
  }

  /* Update motion before accumulating held inputs for a jump. */
  func_80061504((HpForceOwner *)rider);
  /* Start with reverse braking disabled. The unsigned comparison treats
     either sign of the rider adjustment as enabled. */
  work = 0;
  if ((unsigned int)((BpRiderTuningValues *)tuning)->word_40 > work) {
    work = -(unsigned int)(flags->reverse != 0);
  }
  /* The speed update also receives both forwarded stack arguments. */
  ((void (*)(HpSpeedOwner *, int, int, unsigned int, int, int))func_800618C0)(
      (HpSpeedOwner *)rider, *airborne, work, (input ^ previous_input) & D_80099456, mode, input_flags);
  if ((*airborne == 0) && ((action_work = ((HpRideUpdate *)rider)->course_mode) == 3)) {
    int course_angle;
    work = ((HpRideUpdate *)rider)->balance;
    work = work * 4096 / 360;
    course_angle = work;
    if (work < 0) {
      course_angle = -work;
    }
    if (course_angle > 0x355) {
      func_80061EB0((HpDirectionalForceOwner *)rider, 0);
      ((HpRideUpdate *)rider)->course_mode = 0;
      if (((HpRideUpdate *)rider)->control.action_time == 0) {
        ((HpRideUpdate *)rider)->control.action_time = 3;
        ((HpRideUpdate *)rider)->control.action = 0;
        ((HpRideUpdate *)rider)->deceleration = rider->speed;
        if (rider->active != 0 && ((HpImpactCamera *)((HpRideUpdate *)rider)->motion)->mode != 3) {
          ++((HpRideUpdate *)rider)->crash_count;
        }
      }
      if (rider->sound != '\0') {
        func_80016860(7, rider->sound);
      }
    }
  }
  func_8006C3B4((HpForceOwner *)rider);
  func_8006969C((HpInputPlayer *)rider, 0);
  if ((((HpRideUpdate *)rider)->jump_state == 2) && ((input & D_80099456) != 0)) {
    if ((input & D_80099452) && (previous_input & D_80099452)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input++;
      }
    } else if (0 < control->spin_input) {
      control->spin_input = 0;
    }
    if ((input & D_80099450) && (previous_input & D_80099450)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input--;
      }
    } else if (control->spin_input < 0) {
      control->spin_input = 0;
    }
    if ((input & D_8009944C) && (previous_input & D_8009944C)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input++;
      }
    } else if (0 < control->roll_input) {
      control->roll_input = 0;
    }
    if ((input & D_8009944E) && (previous_input & D_8009944E)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input--;
      }
    } else if (control->roll_input < 0) {
      control->roll_input = 0;
    }
  }

  /* Resolve ground steering and airborne rotation. */
  if (!((control->action_time == 0) &&
     ((((((HpRideUpdate *)rider)->short_landing != 0 || (previous_animation != 2)) &&
       (((HpRideUpdate *)rider)->jump_state != 2)) &&
      (((HpRideUpdate *)rider)->course_button == 0))))) {
    turn_frames = 0;
    brake_frames = 0;
    if (*airborne == 0) {
      if (input & D_80099458) {
        work = func_80061B30((HpRideResource *)rider, ((BpRiderTuningValues *)tuning)->word_34,
                                ((BpRiderTuningValues *)tuning)->word_38);
        if (((HpRideUpdate *)rider)->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      } else {
        work = func_80061B30((HpRideResource *)rider, ((BpRiderTuningValues *)tuning)->word_2c,
                                ((BpRiderTuningValues *)tuning)->word_30);
        if (((HpRideUpdate *)rider)->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      }
    }
  } else {
    if (input & D_80099458) {
      if (turn_frames > 0) {
        if (input & D_80099452) {
          end_frame = 6;
        }
      } else if (turn_frames < 0 && (input & D_80099450)) {
        end_frame = 6;
      }
      turn_frames = 0;
      if (((HpRideUpdate *)rider)->lean >= 0 && (input & D_80099452) &&
          !(previous_input & D_80099450)) {
        if (brake_frames > 0) {
          turn = brake_frames * D_800920D0;
          turn = turn > 0x71 ? 0x71 : turn;
        }
        brake_frames++;
      } else if (brake_frames > 0) {
        brake_frames = 0;
      }
      if (((HpRideUpdate *)rider)->lean <= 0 && (input & D_80099450) &&
          !(previous_input & D_80099452)) {
        if (brake_frames < 0) {
          turn = brake_frames * D_800920D0;
          turn = turn < -0x71 ? -0x71 : turn;
        }
        brake_frames--;
      } else if (brake_frames < 0) {
        brake_frames = 0;
      }
    } else {
      if (brake_frames > 0) {
        if (input & D_80099452) {
          end_frame = 6;
        }
      } else if (brake_frames < 0 && (input & D_80099450)) {
        end_frame = 6;
      }
      brake_frames = 0;
      if (((HpRideUpdate *)rider)->lean >= 0 && (input & D_80099452) &&
          !(previous_input & D_80099450)) {
        if (turn_frames > 0) {
          turn = turn_frames * D_800920CC;
          rider_limit = ((BpRiderTuningValues *)tuning)->word_28;
          if (speed < rider_limit) {
            work = 0x71;
          } else {
            high_speed = ((BpRiderTuningValues *)tuning)->word_24;
            if (speed < high_speed) {
              turn_limit = ((BpRiderTuningValues *)tuning)->word_2c;
              adjustment = 0x71 - turn_limit;
              if (adjustment < 0) {
                adjustment = 0;
              }
              adjustment *= (high_speed - speed) >> 6;
              work = high_speed - rider_limit;
              work = adjustment / (work >> 6) + turn_limit;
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
      if (((HpRideUpdate *)rider)->lean <= 0 && (input & D_80099450) &&
          !(previous_input & D_80099452)) {
        if (turn_frames < 0) {
          turn = turn_frames * D_800920CC;
          rider_limit = ((BpRiderTuningValues *)tuning)->word_28;
          if (speed < rider_limit) {
            work = 0x71;
          } else {
            high_speed = ((BpRiderTuningValues *)tuning)->word_24;
            if (speed < high_speed) {
              turn_limit = ((BpRiderTuningValues *)tuning)->word_2c;
              adjustment = 0x71 - turn_limit;
              if (adjustment < 0) {
                adjustment = 0;
              }
              adjustment *= (high_speed - speed) >> 6;
              work = high_speed - rider_limit;
              work = adjustment / (work >> 6) + turn_limit;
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
      action_work = ((HpRideUpdate *)rider)->body_roll;
      if (((HpRideUpdate *)rider)->reverse == 0) {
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
      if (((HpRideUpdate *)rider)->damping < 0) {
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
        if (((HpRideUpdate *)rider)->slope_rotation.vx != 0) {
          turn += action_work * 12;
        } else {
          turn += action_work * 28;
        }
        if (control->spin_input > 0 ? turn < 0 : turn > 0) {
          turn = control->spin_input > 0 ? 1 : -1;
        }
        ((HpRideUpdate *)rider)->control.spin_total += turn;
        control->spin_count = (((HpRideUpdate *)rider)->control.spin_total + 0x200) >> 11;
      }
    }
    if (((HpRideUpdate *)rider)->course_mode == 0) {
      rider->rotation.vy =
           rider->rotation.vy + (short)turn;
    }
    if (*airborne != 0) {
      if (control->roll_input != 0) {
        roll_step = control->roll_input;
        if (roll_step >= 0) {
          roll_step = SquareRoot0(roll_step);
        } else {
          roll_step = -SquareRoot0(-roll_step);
        }
        if (((HpRideUpdate *)rider)->reverse != 0) {
          roll_step = -roll_step;
        }
        roll_step *= 12;
        rider_limit = *(int *)(profile->bytes + 4);
        roll_step = roll_step * rider_limit / 4096;
        ((HpRideUpdate *)rider)->control.roll_total +=
            ((HpRideUpdate *)rider)->reverse ? -roll_step : roll_step;
        if (((HpRideUpdate *)rider)->control.roll_total >= 0) {
          control->roll_count = (((HpRideUpdate *)rider)->control.roll_total + 0x400) >> 12;
        } else {
          work = ((HpRideUpdate *)rider)->control.roll_total - 0x400;
          control->roll_count = -((-work) >> 12);
        }
      }
      ((HpRideUpdate *)rider)->slope_rotation.vx =
           ((HpRideUpdate *)rider)->slope_rotation.vx + (short)roll_step;
    }
    ((HpRideUpdate *)rider)->slope_rotation.vx =
         (short)(((int)((HpRideUpdate *)rider)->slope_rotation.vx << 0x14) >> 0x14);
    if ((*airborne == 0) && (((HpRideUpdate *)rider)->course_mode == 0)) {
      if (input & D_80099458) {
        func_80061B30((HpRideResource *)rider, ((BpRiderTuningValues *)tuning)->word_34, ((BpRiderTuningValues *)tuning)->word_38);
      } else {
        func_80061B30((HpRideResource *)rider, ((BpRiderTuningValues *)tuning)->word_2c, ((BpRiderTuningValues *)tuning)->word_30);
      }
    }

  }
  work = ((HpRideUpdate *)rider)->lean;
  if ((input & D_80099450) && work <= 0) {
    work--;
  } else if ((input & D_80099452) && work >= 0) {
    work++;
  } else if (work != 0) {
    work = work > 0 ? work - 1 : work + 1;
  }
  {
    rider_limit = *(short *)(profile->bytes + 0xc);
    if (work > rider_limit) work = rider_limit;
    else if (work < -rider_limit) work = -rider_limit;
  }
  ((HpRideUpdate *)rider)->lean = work;

  /* Compare the board heading to the horizontal velocity on landing. */
  work = rider->velocity.vx;
  action_work = rider->velocity.vz;
  if (((HpRideUpdate *)rider)->reverse == 0) {
    turn = ratan2(-work, -action_work);
  } else {
    turn = ratan2(work, action_work);
  }
  roll_step = (turn - rider->rotation.vy) * 0x100000 >> 0x14;
  if (*airborne == 0) {
    if ((((HpRideUpdate *)rider)->course_button == 0) &&
       (((input ^ previous_input) & input & (unsigned int)D_80099456) != 0)) {
      ((HpRideUpdate *)rider)->jump_state = 1;
    }
    if (roll_step < -0x400 || roll_step > 0x400) {
      if (*previous_airborne != 0) {
        if (control->action != 4) {
          ((HpRideUpdate *)rider)->reverse =
              ((HpRideUpdate *)rider)->reverse == 0 ? 42 : 0;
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
      ((HpRideUpdate *)rider)->reverse =
           -(unsigned short)(((HpRideUpdate *)rider)->reverse == 0) & 0x2a;
      playback->animation.word_4e8 = 1;
    }
    if ((*previous_airborne != 0) && (*airborne == 0)) {
      /* Record the signed landing angle relative to the direction of travel. */
      work = rider->rotation.vy;
      if (D_8009BC0C == 1) work = -work;
      work = work < 0 ? work + 0x800 : work;
      if (rider->velocity.vz != 0) {
        action_work = ratan2(rider->velocity.vy, -rider->velocity.vz);
      } else {
        action_work = 0x400;
      }
      score->score.origin_z = (work - action_work) * 0x100000 >> 20;
      if ((playback->animation.word_4e8 != 3) && (previous_animation - 0x17U < 0xd)) {
        rider->rotation.vy = turn;
        control_effects->timer = 60;
        if (crashed == 0) {
          if (((HpRideUpdate *)rider)->control.action_time == 0) {
            ((HpRideUpdate *)rider)->control.action_time = 3;
            ((HpRideUpdate *)rider)->control.action = 0;
            ((HpRideUpdate *)rider)->deceleration = rider->speed;
            if (rider->active != 0 && ((HpImpactCamera *)((HpRideUpdate *)rider)->motion)->mode != 3) {
              ++((HpRideUpdate *)rider)->crash_count;
            }
          }
          if (rider->sound != 0) {
            func_80016860(7, rider->sound);
          }
          crashed = -1;
        }
      }
      work = rider->speed;
      if (((HpRideUpdate *)rider)->air_frames >= 31 &&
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
            if (((HpRideUpdate *)rider)->control.action_time == 0) {
              ((HpRideUpdate *)rider)->control.action_time = 3;
              ((HpRideUpdate *)rider)->control.action = 0;
              ((HpRideUpdate *)rider)->deceleration = rider->speed;
              if (rider->active != 0 && ((HpImpactCamera *)((HpRideUpdate *)rider)->motion)->mode != 3) {
                ++((HpRideUpdate *)rider)->crash_count;
              }
            }
            if (rider->sound != '\0') {
              func_80016860(7, rider->sound);
            }
            crashed = -1;
          }
          rider->rotation.vy = turn;
          rider->velocity.vx = (rider->velocity.vx * 0x23) / 100;
          rider->velocity.vy = (rider->velocity.vy * 0x23) / 100;
          rider->velocity.vz = (rider->velocity.vz * 0x23) / 100;
          rider->speed =
               (rider->speed * 0x23) / 100;
        }
        ((HpRideUpdate *)rider)->short_landing = 0;
      } else {
        ((HpRideUpdate *)rider)->short_landing = -1;
      }
      if ((control->turn_timer != 0) ||
         (0x800 < (unsigned short)(((HpRideUpdate *)rider)->slope_rotation.vx + 0x400U))) {
        control_effects->timer = 60;
        if (crashed == 0) {
          if (control->turn_timer != 0) {
            if (((HpRideUpdate *)rider)->control.action_time == 0) {
              ((HpRideUpdate *)rider)->control.action_time = 1;
              ((HpRideUpdate *)rider)->control.action = control->turn_timer > 0 ? 2 : 1;
              ((HpRideUpdate *)rider)->deceleration = rider->speed;
              if (rider->active != 0 && ((HpImpactCamera *)((HpRideUpdate *)rider)->motion)->mode != 3) {
                ++((HpRideUpdate *)rider)->crash_count;
              }
            }
          } else {
            if (((HpRideUpdate *)rider)->control.action_time == 0) {
              ((HpRideUpdate *)rider)->control.action_time = 3;
              ((HpRideUpdate *)rider)->control.action = 0;
              ((HpRideUpdate *)rider)->deceleration = rider->speed;
              if (rider->active != 0 && ((HpImpactCamera *)((HpRideUpdate *)rider)->motion)->mode != 3) {
                ++((HpRideUpdate *)rider)->crash_count;
              }
            }
          }
          if (rider->sound != 0) {
            func_80016860(7, rider->sound);
          }
          crashed = -1;
        }
        rider->rotation.vy = turn;
        rider->velocity.vx = (rider->velocity.vx * 0x23) / 100;
        rider->velocity.vy = (rider->velocity.vy * 0x23) / 100;
        rider->velocity.vz = (rider->velocity.vz * 0x23) / 100;
        rider->speed =
             (rider->speed * 0x23) / 100;
      }

      /* The scorer leaves the result of func_800693C8 in v0. */
      score->direction = D_8009BC0C;
      score->score.total = ((int (*)(HpScorePlayer *, HpScore *))func_80068F20)(
          (HpScorePlayer *)rider, score);
      if (((HpRideUpdate *)rider)->recording != 0) {
        action_work = -1;
        if (control->action_time != 0) {
          control_effects->word_14 = -1;
        } else if (score->score.move_bonus[0] || score->score.rotation_bonus[0] ||
                   score->score.rotation_bonus[1]) {
          work = score->score.total;
          if (work < 500) {
            action_work = 35;
          } else if (work < 600) {
            action_work = 36;
          } else if (work < 700) {
            action_work = 37;
          } else if (work < 800) {
            action_work = 38;
          } else if (work < 900) {
            action_work = 39;
          } else {
            action_work = work < 1000 ? 40 : 41;
          }
          control_effects->word_14 = 1;
        } else {
          control_effects->word_14 = 0;
          score->score.total = 0;
          score->score.unknown_26 = 0;
        }
        if (score->score.unknown_26 == -1 && player_mode == 0 && (work = volume) != 0) {
          func_80069A4C((HpSoundState *)score);
          if (score->score.total >= 900) func_80015B70(26, work);
        }
        func_8006A0B4(&D_8009A86C, &D_8009A87C);
        D_8009A868++;
        if (action_work >= 0 && player_mode == 0) func_800166DC(action_work);
        flags->popup_timer = 90;
        flags->value_08 = 64512;
        if (((int)rider->score_index <
             (int)((HpRideUpdate *)rider)->score_limit) &&
           (((HpRideUpdate *)rider)->scores != 0)) {
          if (player_mode >= 0) {
            ((HpRideUpdate *)rider)->scores[rider->score_index] = *score;
            control->score_total =
                 control->score_total +
                 (short)score->score.total;
          }
          rider->score_index = rider->score_index + 1;
          control_effects->word_10 = 0;
          control_effects->word_44 = 0;
        }
        ((HpRideUpdate *)rider)->recording = 0;
      }
      flags->move_finished = 0;
      control->jump_time = 0;
      control->spin_input = 0;
      control->roll_input = 0;
      ((HpRideUpdate *)rider)->slope_rotation.vx = 0;
      ((HpRideUpdate *)rider)->control.spin_total = 0;
      ((HpRideUpdate *)rider)->control.roll_total = 0;
      ((HpRideUpdate *)rider)->jump_state = 0;
      control->spin_timer = -1;
      control->roll_timer = -1;
      for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
        for (work = 0; work < 2; work++) {
          ((HpRideUpdate *)rider)->control.entries[index_or_flag][work].value_0a = 0;
        }
      }
      ((HpRideUpdate *)rider)->value_5264 = 0;
      if (*previous_airborne == 2) {
        motion->word_190 = 30;
      }
      tuning_mode = func_80064D50(&tuning->value, rider->motion.value_50);
      rider->motion.angle = tuning_mode;
      rider_limit = ((HpRideUpdate *)rider)->air_frames * 4;
      work = rider_limit + 0x30;
      work = work > 255 ? 255 : work;
      if ((player_mode <= 0) && (volume != 0)) {
        /* The caller passes the full clamped value in a1. */
        ((int (*)(int, int))func_80016860)(((BpRiderTuningValues *)tuning)->mode_group, work);
      }
    }
    if ((((HpRideUpdate *)rider)->impact != 0) &&
       (((HpRideUpdate *)rider)->surfaces[3].word_18 == 0)) {
      rider->value_5220 = -1;
    }
    move_slot = 0;
    control_effects->word_40 = 0;
    ((HpRideUpdate *)rider)->air_frames = 0;
    ((HpRideUpdate *)rider)->finish_move = 0;
    for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
      ((HpRideUpdate *)rider)->tricks.slots[index_or_flag].fallback = 0;
      ((HpRideUpdate *)rider)->tricks.slots[index_or_flag].override = 0;
      ((HpRideUpdate *)rider)->stage[index_or_flag] = 0;
    }
    ((HpRideUpdate *)rider)->slope_rotation.vz = rider->rotation.vy;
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
      if (((unsigned int)((HpRideUpdate *)rider)->control.entries[0][0].value_0a > index_or_flag) ||
         (((HpRideUpdate *)rider)->control.entries[0][1].value_0a != 0)) {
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
      if ((((HpRideUpdate *)rider)->control.entries[1][0].value_0a != 0) ||
         (((HpRideUpdate *)rider)->control.entries[1][1].value_0a != 0)) {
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
      if (((HpRideUpdate *)rider)->course_button == 0) {
        ((HpRideUpdate *)rider)->jump_state = 3;
        ((HpRideUpdate *)rider)->jump_started = -1;
      }
      work = speed >> 6;
      action_work = rider->velocity.vy >> 6;
      work = SquareRoot12(work * work + action_work * action_work);
      score->score.move_bonus[0] = 0;
      score->score.move_bonus[1] = 0;
      score->score.duration_bonus = '\0';
      score->score.heading_bonus = '\0';
      score->score.reverse_bonus = '\0';
      score->score.unknown_07 = 0;
      score->score.unknown_08[0] = 0;
      score->score.rotation_bonus[0] = 0;
      score->score.rotation_bonus[1] = 0;
      score->score.combined_bonus = 0;
      score->score.distance_bonus = 0;
      score->score.total = 0;
      score->score.height = work;
      score->score.move_index[0] = -1;
      score->score.move_index[1] = -1;
      score->score.rotations[0] = 0;
      score->score.rotations[1] = 0;
      score->direction = 0;
      score->score.combined_flag = index_or_flag;
      score->score.unknown_26 = -1;
      score->score.origin_x = 0;
      score->score.origin_z = 0;
      score->score.reverse =
           -((int)((HpRideUpdate *)rider)->reverse !=
            ((HpRideUpdate *)rider)->initial_reverse) & 0x28;
    }
    if (*previous_airborne != 0 && *airborne != 0) {
      work = ((HpRideUpdate *)rider)->surfaces[0].height - position[1];
      if (work > score->score.origin_x) score->score.origin_x = work;
    }
    if ((player_mode < 0) && (((HpRideUpdate *)rider)->recording != 0)) {
      if ((rider->score_index < ((HpRideUpdate *)rider)->score_limit) &&
         (((HpRideUpdate *)rider)->scores != 0)) {
        rider->score_index = rider->score_index + 1;
        control_effects->word_10 = 0;
        control_effects->word_44 = 0;
      }
      ((HpRideUpdate *)rider)->recording = 0;
    }
    if (((HpRideUpdate *)rider)->jump_state != 3) {
      ((HpRideUpdate *)rider)->jump_state = 0;
    }
    if (previous_animation == 6) {
      control->spin_timer = -1;
      control->roll_timer = -1;
    }
    control_effects->word_40 = -1;
    if (((HpRideUpdate *)rider)->course_mode == 0) {
      ((HpRideUpdate *)rider)->air_frames = ((HpRideUpdate *)rider)->air_frames + 1;
    }
  }
  if ((control->action_time != 0) ||
     (control->turn_timer != 0)) {
    ((HpRideUpdate *)rider)->jump_state = 0;
    control->jump_time = 0;
    ((HpRideUpdate *)rider)->control.spin_total = 0;
    ((HpRideUpdate *)rider)->control.roll_total = 0;
  }

  /* Choose the animation for the updated jump and action states. */
  if (((HpRideUpdate *)rider)->jump_state == 3 && *airborne != 0 &&
      move_id != 0 && control->action_time == 0 && control->turn_timer == 0) {
    ((HpRideUpdate *)rider)->jump_state = *airborne == 1 ? 4 : 5;
  }
  player = (HpRideUpdate *)rider;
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
          func_80068EA4(54, character);
        }
        break;
      case 2:
        animation = 11;
        if (player_mode == 0 && volume != 0 && previous_animation == 11 && playback->animation.word_4e4 == 20) {
          func_80068EA4(54, character);
        }
        break;
      case 3:
      case 4:
        if (*airborne == 0 && control->action_time == 1) {
          animation = 15;
          if (player_mode == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
            func_80068EA4(-12, character);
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
        if (((input ^ previous_input) & input & D_80099450) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && player->tricks.slots[move_slot].fallback != 0) {
            player->holding_move = 0;
            player->finish_move = 1;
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
              player->deceleration = player->speed;
              if (player->active != 0 && ((HpImpactCamera *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
            if (player->sound != 0) {
              func_80016860(7, player->sound);
            }
          }
        }
      } else {
        if (((input ^ previous_input) & input & D_80099452) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && player->tricks.slots[move_slot].fallback != 0) {
            player->holding_move = 0;
            player->finish_move = 1;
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
              player->deceleration = player->speed;
              if (player->active != 0 && ((HpImpactCamera *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
            if (player->sound != 0) {
              func_80016860(7, player->sound);
            }
          }
        }
      }
      break;
    }
    if (*airborne != 0) {
      int current_move = player->tricks.slots[move_slot].fallback;
      if (current_move == 0) {
        if (move_id != 0) {
          player->tricks.slots[move_slot].fallback = (short)move_id;
          player->holding_move = -1;
          animation = move_id;
          if ((player_mode == 0) && (volume != 0)) {
            work = rand() % 3 + 0x31;
            func_80068EA4(work, (unsigned int)character);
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
      } else if (player->holding_move != 0) {
        if (move_id != current_move) {
          player->holding_move = 0;
        }
        animation = playback->animation.word_4dc;
        if ((int)animation < 0) {
          control->move_duration++;
        }

      } else {
        if (move_id != 0 && player->finish_move == 0) {
          action_work = 0;
          if (player->tricks.slots[move_slot].override == 0) {
            work = current_move;
            for (alias_index = 0; D_80093A00[alias_index].id != 0; alias_index++) {
              if (D_80093A00[alias_index].alias == move_id) {
                if (D_80093A00[alias_index].id == work) {
                  player->tricks.slots[move_slot].override = move_id;
                  action_work = -1;
                  if (player_mode == 0 && volume != 0) {
                    func_80068EA4(rand() % 2 + 52, character);
                  }
                }
                break;
              }
            }
          }
          if (action_work == 0 && move_slot == 0 &&
              move_id != player->tricks.slots[0].fallback &&
              move_id != player->tricks.slots[0].override) {
            if (player->tricks.slots[1].fallback == 0) {
              player->tricks.slots[1].fallback = move_id;
              if (player_mode == 0 && volume != 0) {
                func_80068EA4(rand() % 3 + 49, character);
              }
            } else if (player->tricks.slots[1].override == 0) {
              work = player->tricks.slots[1].fallback;
              for (alias_index = 0; D_80093A00[alias_index].id != 0; alias_index++) {
                if (D_80093A00[alias_index].alias == move_id) {
                  if (D_80093A00[alias_index].id == work) {
                    player->tricks.slots[1].override = move_id;
                    if (player_mode == 0 && volume != 0) {
                      func_80068EA4(rand() % 2 + 52, character);
                    }
                  }
                  break;
                }
              }
            }
          }
        }
        work = player->stage[move_slot];
        if (previous_animation == player->tricks.by_stage[move_slot][work] &&
            playback->animation.word_4dc == -1) {
          if (player->finish_move == 0 && work == 0 &&
              player->tricks.slots[move_slot].override != 0) {
            player->stage[move_slot] = 1;
            control->move_duration = 0;
          } else if (player->finish_move == 0 && move_slot == 0 &&
                     player->tricks.slots[1].fallback != 0) {
            move_slot = 1;
            player->stage[0] = 0;
            control->move_duration = 0;
          } else if (player->finish_move == 0) {
            if (move_id != player->tricks.by_stage[move_slot][work]) {
              ++player->finish_move;
            }
          } else if (work != 0) {
            player->stage[move_slot] = 0;
          } else {
            ++player->finish_move;
          }
        }
        if ((player->finish_move == 0) &&
           (playback->animation.word_4dc < 0)) {
          control->move_duration++;
        }
        if (((playback->animation.word_4e8 == 3) && (previous_animation == 0x18)) &&
           (playback->animation.word_4e4 == 4)) {
          player->finish_move = 2;
        }
        if (player->finish_move != 0) {
          if (player->finish_move != 1) {
            animation = 6;
            goto finish_move;
          }
          playback_mode = 3;
        }
        work = player->stage[move_slot];
        animation = player->tricks.by_stage[move_slot][work];
        break;
finish_move:
        flags->move_finished = 0;
      }
    } else if (*previous_airborne != 0) {
      animation = 2;
    } else if (previous_animation == 2 && player->short_landing == 0) {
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
    } else if (player->damping != 0) {
      animation = player->damping > 0 ? 42 : 43;
      playback_mode = 1;
    } else if (move_phase >= 0 && move_group >= 0) {
      if (playback->animation.word_4dc != -1 || (playback->animation.word_4e8 != 3 && previous_animation != 3)) {
        playback_mode = 3;
        animation = previous_animation;
      }
    } else if ((unsigned short)player->course_mode - 1U > 1U) {
      switch (player->course_button) {
      case 0:
      case 3:
      case 4:
        if (((input ^ previous_input) & input & D_80099466) && player->course_button != 4) {
          player->course_button = 1;
        }
        if (((input ^ previous_input) & input & D_80099462) && player->course_button != 3) {
          player->course_button = 2;
        }
        break;
      case 1:
        if ((input ^ previous_input) & input & D_80099462) {
          player->course_button = 3;
        }
        break;
      case 2:
      default:
        if ((input ^ previous_input) & input & D_80099466) {
          player->course_button = 4;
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
      work = 0x36;
      action_work = 0x2d;
      break;
    case 1:
    case 2:
      work = 0;
      action_work = -1;
      break;
    case 3:
    case 4:
      work = -11;
      action_work = -1;
    }
    if (work != 0) {
      func_80068EA4(work, (unsigned int)character);
    }
    func_80068E60(action_work);
  }
  if ((unsigned int)animation < 2) animation = 2;

  /* The high and low halfwords carry the two body angles. */
  angles = func_80061CE4((HpSlopeHistoryOwner *)player);
  body_pitch = (int)angles >> 0x10;
  adjustment = (int)(short)angles;
  if ((*airborne == 0) && (player->course_mode == 3)) {
    work = 0;
    if (((input ^ previous_input) & input & (unsigned int)D_80099466) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x58;
      if (player->side == 0) {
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
        func_80064AC8(playback, 0x16, 1, playback->animation.frame_counts[22]);
        playback_mode = 3;
        stance_state = 4;
        playback->animation.word_4e0 = 22;
      }
      player->course_button = stance_state;
      player->course_mode = 1;
    }
    if (((input ^ previous_input) & input & (unsigned int)D_80099462) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x59;
      if (player->side == 0) {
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
        func_80064AC8(playback, 0x40, 1, playback->animation.frame_counts[64]);
        playback_mode = 3;
        stance_state = 3;
        playback->animation.word_4e0 = 64;
      }
      player->course_button = stance_state;
      player->course_mode = 2;
    }
    if (work != 0) {
      if (player->side == 0) {
        if (player->reverse == 0) {
          index_or_flag = player->course_angle + 0x800;
        } else {
          index_or_flag = player->course_angle;
        }
      } else if (player->reverse != 0) {
        index_or_flag = player->course_angle + 0x800;
      } else {
        index_or_flag = player->course_angle;
      }
      player->rotation.vy = (index_or_flag << 20) >> 20;
    }
  }
  state = player->course_button;
  if (state != 0) {
    switch (state) {
    case 1:
      if (player->course_mode == 0 ||
          (animation = 64, player->reverse == 0)) {
        animation = 20;
      }
      playback_mode = 1;
      break;
    case 2:
      if (player->course_mode == 0) {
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
    func_80069A18((HpMotionPlayer *)player);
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
  if ((3 < animation - 0x26U) && (1U < (unsigned short)player->course_mode - 1U)) {
    end_frame = 0;
  }
  if ((animation - 2U < 0x2a) && ((playback_mode != 3 || ((animation != 0x16 && (animation != 0x40)))))) {
    animation = animation + player->reverse;
  }
  if ((((player->jump_state == 0) && (*airborne == 0)) &&
      (player->course_mode == 3)) &&
     ((control->action_time == 0 &&
      (control->turn_timer == 0)))) {
    if (player->side == 0) {
      if (player->balance < 0) {
        player->reverse = 0;
        animation = 0x57;
      } else {
        player->reverse = 42;
        animation = 0x56;
      }
    } else {
      animation = 0x58;
      if (player->balance < 0) {
        player->reverse = 42;
        animation = 0x59;
      } else {
        player->reverse = 0;
      }
    }
    if ((input & (player->balance < 0 ? D_80099452 : D_80099450)) ||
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
  func_80064AC8(playback, animation, playback_mode, end_frame);
  if ((animation != -1) && (playback_mode != 0)) {
    playback->animation.word_4e0 = animation;
  }
  if (*airborne == 0) {
    pitch = body_pitch;
    roll = adjustment;
  } else {
    body_pitch = pitch;
    adjustment = roll;
  }
  player->rotation.vx = pitch;
  player->rotation.vz = roll;
  func_80068A54((HpRotationOwner *)player);
  work = player->course_button;
  player->rotation.vx = pitch;
  player->rotation.vz = roll;
  if (work != 0 && (animation - 0x14U < 2 || animation - 0x3eU < 2 ||
                      animation == 0x16 || animation == 0x40)) {
    if (playback->animation.word_4dc == -1) {
      if (((work - 1U < 2) || (animation == 0x16)) || (animation == 0x40)) {
        player->reverse =
             -(unsigned short)(player->reverse == 0) & 0x2a;
        if (work - 1U < 2) {
          player->rotation.vy =
               (short)((player->rotation.vy + 0x800) * 0x10) >> 4;
        }
        if (*airborne != 0) {
          player->slope_rotation.vz =
               player->rotation.vy;
        }
      }
      player->course_button = 0;
      player->course_mode = 0;
      goto update_action;
    }
    if (((1U < (unsigned short)player->course_mode - 1U) ||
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
    player->course_mode = 3;
    player->course_button = 0;
    player->course_timer = 0;
    player->rotation.vy = (short)((player->course_angle + work) * 0x100000 >> 0x14);
  } else {
    player->course_button = 0;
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
    } else if (((previous_input ^ input) & previous_input & (unsigned int)D_80099456) != 0) {
      player->jump_state = 4;
    }
    break;
  case 3:
    if ((playback->animation.word_4dc == -1) &&
          (player->course_button == 0)) {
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
  if (((input & D_80099460) != 0) && ((input & D_8009946A) != 0)) {
    D_8009B854 = 0;
    D_8009BAA0 = 0;
    D_8009BB00 = 0;
  }
  func_8005FE9C(player->motion, position);
  player->body_pitch = body_pitch;
  player->body_roll = adjustment;
  player->move_slot = move_slot;
  tuning->value_44 = turn_frames;
  tuning->value_48 = brake_frames;
  if (control->cooldown != 0) {
    control->cooldown--;
  }

  /* Append the input sample and shift the surface history. */
  record_index = player->frame;
  player->sample_index = player->sample_index + 1;
  if (record_index < 0x1d4c) {
    player->frame = record_index + 1;
    player->input_history[record_index] = (short)input;
  }
  index_or_flag = 2;
  do {
    player->surfaces[index_or_flag] = player->surfaces[index_or_flag - 1];
    index_or_flag--;
  } while (index_or_flag != 0);
  return;
}

// FUNCTION: HP.BIN:0x8007C0B4
POLY_FT4 *func_8007C0B4(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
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

// FUNCTION: HP.BIN:0x8008EE80
int func_8008EE80(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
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
