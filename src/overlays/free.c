#include "free.h"

extern int func_8001F378(void *allocation);
extern int D_800570E0;
extern void func_8007B2D8(void *effects);
extern void func_8007A218(void);

extern void *func_8001F1A0(int size);
extern FreeEffects *func_8007A78C(int count, CVECTOR *color);
extern void func_8007B250(FreeEffects *effects);
extern void func_80064D78(void *a, void *b, int player, int special);
extern void func_80079408(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch);
extern short *D_800A3C14;
extern CVECTOR D_8009618C;
extern FreeObject *D_800A39C8[];
extern void *D_8009DE68[];
extern unsigned char D_8009DEF4[];
extern GsOT_TAG *D_800A28BC;
extern GsOT_TAG *D_800A28C0;
extern int *D_800A28DC;
extern short D_800A28EC;
extern unsigned char D_800981C0[];
extern unsigned char D_800981C1[];
extern unsigned char D_800981C2[];
extern short D_8009823C[];
extern short D_8009823E[];

extern PACKET *D_800A28D0[2];
extern GsOT D_800A2894[2];
extern GsOT *D_800A3BC4;

extern unsigned int D_8009827C;

extern int D_8009DE64;

extern PACKET *D_80058ACC;
extern TILE D_800A28F0;
extern DR_MODE D_800A2910;
extern void func_80094DF4(GsOT_TAG *tag, DR_MODE *mode);

extern TILE D_800A2900;
extern DR_MODE D_800A291C;

extern int D_80058E10;
extern int D_80058E18;
extern DVECTOR D_800A28C4;
extern short D_800A28C8;
extern short D_800A28CA;
extern short D_800A28CC;
extern short D_800A28CE;

extern void func_8005EE68(GsOT *ot, FreeObject *object, int from, int to);
extern int func_8005D684(GsOT *ot, int player, int from, int to, int mode);
extern void func_80080E90(void);
extern void func_8005DAB0(GsOT *ot, int player, RECT *clip,
                          unsigned char r, unsigned char g, unsigned char b);
extern void func_80016748(void);
extern void func_80016AEC(void);
extern unsigned char D_800981BC[];
extern unsigned char D_800981BD[];
extern unsigned char D_800981BE[];

extern void func_8005EB6C();
extern void func_800601D8(FreeObject *object);
extern void func_80060244(FreeObject *object, int state);
extern int func_8006174C(FreeObject *object, int changing);
extern void func_8005DC14(GsOT *ot, short *state, VECTOR *position, int mode, int value);
extern int func_8005DB70(int mode, int value);
extern void func_80079634(GsOT *ot, void *scratch, int value);
extern void func_8007A30C(GsOT *ot, int x, int y, int z, int mode, void *scratch, int changing);
extern void func_8007ACD0(GsOT *ot, void *effects, void *transform);
extern void func_8005E430(GsOT *ot, FreeObject *object, int player);
extern void func_8005E7A4(GsOT *ot, FreeObject *object);
extern unsigned short D_8009DE24;
extern SVECTOR D_8009DE40;
extern int D_80097DB8;
extern int D_800A2928;

extern int D_800A28D8;
extern int D_800A2940;
extern MATRIX D_80058E20;
extern FreeRenderEntry *D_800A39A0;
extern int D_800A3C1C;
extern void func_8005DD64(GsOT *ot, short *state, VECTOR *position,
                          int index, int fifth, int sixth, int seventh,
                          int mode, int ninth);

extern int D_80097DB4;
extern long D_8009DE50;
extern void func_8005EA10(FreeObject *player);
extern void func_8006B938(GsOT *ot, FreeObject *player, unsigned int shift);

extern PACKET *func_8007F95C(GsOT *ot, int value, PACKET *cursor, int shift);
extern void func_80081660(void);
extern void func_8008174C(void);
extern void func_8008180C(void *data);
extern short D_80096158;
extern short D_8009615A;
extern unsigned int D_800983E0;
extern void *D_800A3BE4;

extern void func_80081400(GsOT *ot, int kind, int active, int index,
                          int *position, int shift, u_long *scratch);

extern int func_8007E820(int value, short angle, int active, int mode, int extra);

extern int func_8006B8D0(GsOT *ot, int mode, int value, int changing, int extra);
extern void func_8006C870(GsOT *ot, int kind, void *state, int changing, int value);
extern void func_8006C818(GsOT *ot, int kind, void *state, int changing, int value);
extern void func_8006CE9C(GsOT *ot, void *state, int changing, int value);
extern void func_8006C8FC(GsOT *ot, void *state, int changing);
extern void func_8006C1E4(GsOT *ot, void *entry, void *state, int changing, int value);
extern void func_8006CF2C(GsOT *ot, void *state, int changing, int value, int extra);
extern int func_8006BBA8(GsOT *ot, void *state, int changing, FreeObject *object,
                         GsDOBJ2 *value, int previous, int active, int mode);
extern void func_8006CB5C(GsOT *ot, void *times, int count, FreeScoreEntry *entries,
                          int entry_count, int x, int y, int mode, int penalty);
extern void func_8006BF8C(GsOT *ot, FreeTelemetry *entry, void *state_data,
                          int direction, int changing, int extra);
extern short D_800A28E0;

extern void func_8006C7DC(GsOT *ot, void *state, int changing);
extern void func_8006C8C0(GsOT *ot, void *state, int changing);
extern void func_8006B7FC(GsOT *ot, unsigned int value, int mode, int extra);
extern void func_8006B850(GsOT *ot, int changing);
extern int D_8009DE58;

extern int func_8006B6A8(GsOT *ot, FreePlayerRenderStateView *player,
                         unsigned int mask, int first, int second);

extern int D_80098280[10];

extern int func_80066A3C(int *position, int mode);
extern void func_80063B60(FreeSpawnPlayerView *player);
extern void func_800600B8(FreeSurfaceState *surface, short mode, int value, int x, int y, int z);
extern void func_8005FA9C(void *render, FreeSpawn *spawn, int *reset);
extern int func_8007F7BC(short side, short first, short second, VECTOR *position, short reverse);
extern int func_8006A788(FreeSpawnPlayerView *player, int entry, short x, short y, short z);
extern void func_80063EE4(FreeSpawnPlayerView *player, int mode, int direction);
extern void func_80064484(void *player, int forward_order);

extern int D_800A292C[];
extern int *D_800A39B8;
extern int *D_800A3998;
extern int D_8009DE5C;

extern int func_8006C5DC(FreeScoreEntry *entry, char *text, int mode);
extern int func_80089B44(int event, int first, int second, int time,
                          int total, int score, int *splits, unsigned int best,
                          char *text_a, char *text_b);

extern int func_8008D0F4(int mode);

extern int func_80015F68(void);
extern void func_800172B8(void);

extern int func_80015F98(void);
extern void func_800173C0();

extern long D_800A3C18;
extern long D_800A3C20;

extern void func_8009431C(int *destination, int *source);
extern long func_800935AC(short x, short z);

extern VECTOR D_80096254;

extern int D_80096284;
extern int D_80096288;
extern int D_8009628C;
extern void func_80070414(FreeSurfaceMotionState *surface, VECTOR *position);

extern int func_80070A7C(FreeSurfaceMotionState *surface, int heading);

extern int D_80096290;
extern int D_80096294;

extern void func_800945FC(SVECTOR *source, SVECTOR *destination);

extern FreeAllocationCounts *D_800A2954;
extern FreeAllocationEntries *D_800A2958;
extern GsDOBJ2 *D_800A39BC;
extern GsCOORDINATE2 *D_800A3BD0;
extern FreeSnapshot *D_800A2960;
extern FreeSnapshot *D_800A2968;
extern FreeSnapshot *D_800A296C;
extern FreeSnapshot *D_800A2970;

extern unsigned int D_800A399C;
extern unsigned int D_800A3BF8;
extern unsigned int D_800A3C00;
extern unsigned int D_800A3C58;
extern unsigned int D_800A3BF0;
extern unsigned int D_800A3BF4;
extern char *D_800A3BD4;
extern char D_80096308[30];

extern FreeLightingTable D_80096328;
extern GsF_LIGHT D_800A3B90[3];
extern int D_800A3DB8;

extern int D_800A3DB0;

extern FreeStartOffsets D_80096400;
extern FreeStartOffsets D_800964C0;

extern FreeObjectCourseValues D_80096580;
extern FreeObjectSpeeds D_800965A0;
extern FreeObjectLimits D_80096820;
extern FreeObjectPercentages D_80096960;
extern FreeObjectEntry D_800982F4[];
extern int D_800983E4;

extern BpAnimationFrame *func_80095198(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern GsCOORDINATE2 *func_80065038(BpAnimationState *state, GsCOORDINATE2 *parent,
                                    int offset, int extent);

extern void func_800651EC(GsDOBJ3 *object, int value);

extern void func_800139C4(unsigned char *buffer);
extern void func_80013A20(unsigned char *data);
extern RECT D_800969B8;
extern RECT D_800969C0;
extern RECT D_800969C8;
extern RECT D_800969D0;

extern const BpCourseSoundBanks D_800969D8;
extern const BpCourseSoundBanks D_800969E8;
extern const BpModeSoundBanks D_800969F8;
extern void func_80066790(int first_bank, int second_bank);
extern void func_80016804(void);

extern void func_80015FC8(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void func_80016010();
extern int func_80016220(void);

extern BpAnimationFrame *func_80095C14(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);

extern unsigned char D_800984D8[];
extern unsigned char D_800984D9[];
extern unsigned char D_800984DA[];
extern unsigned char D_800984DB[];
extern unsigned char D_800984DC[];
extern unsigned char D_800984DD[];
extern unsigned char D_800984DE[];
extern unsigned char D_800984DF[];
extern unsigned char D_800984E0[];
extern signed char D_800984E1[];

extern int func_80070320(VECTOR *position, int start, FreeSurfaceMotionState *surface, int mode);

extern int func_80016A24(unsigned long voice_bit, int sample_index);

extern int D_800983E8[13];
extern short D_8009841C[16];
extern short D_8009843C[9];
extern void func_8006AE5C(FreeTelemetry *state);
extern int func_8006AEEC(FreeTelemetry *state);

extern FreeInputAlias D_8009844C[5];
extern short D_8009844E[9];
extern unsigned short D_8009DE32;
extern unsigned short D_8009DE34;
extern unsigned short D_8009DE36;
extern unsigned short D_8009DE38;

extern unsigned short D_8009DE1C;
extern unsigned short D_8009DE1E;
extern unsigned short D_8009DE20;
extern unsigned short D_8009DE22;
extern unsigned short D_8009DE26;
extern int func_8006B3FC(FreeResetEntry *entry, int amount,
                        unsigned int positive, unsigned int negative, unsigned int held);

extern POLY_FT4 D_800A29E0;
extern char D_80096A7C[9];
extern char D_800A2A08[9];
extern int D_800A2A18;
extern int D_800A3BDC;

extern int func_80093604(short x, short z);
extern int func_800777E4(GsOT_TAG *tag, int value, int x, int y);
extern void func_80076948(GsOT_TAG *tag, int x, int y);

extern int func_80077628(GsOT_TAG *ot, int value, int x, int y, int digits);

extern int D_80098564;
extern int D_80098568;
extern void func_80076E4C(GsOT *ot);

extern void func_80076DF4(GsOT *ot, int x, int y);

extern SVECTOR D_80096A88;
extern MATRIX D_80058EE0;

extern FreeScoreLabels D_80096B38;
extern char D_80096B70[7];
extern int D_800A3BE0;
extern void func_80093F0C(GsOT_TAG *ot, int font, char *text, int x, int y, int mode);

extern char D_80096C30[10];
extern char D_80096C3C[10];
extern char D_80096C48[4];
extern char D_80096C4C[5];
extern char *D_8009856C[];
extern char *D_800985A0[];

extern PACKET *func_8007B2F8(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern PACKET *func_8007BA30(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern int D_800A2A20;
extern int D_800A2A24;
extern BpCoursePoint *D_800A2A28[2];
extern int D_800A2A30[2];
extern BpCoursePoint D_800985BC[2];
extern BpCoursePoint D_800985E4[5];
extern BpCoursePoint D_80098648[6];
extern BpCoursePoint D_800986C0[3];
extern BpCoursePoint D_800986FC[4];
extern BpCoursePoint D_8009874C[2];

extern int func_80070EE8(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection);

extern int func_8006FC1C(FreeCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void func_80073A08(FreeObject *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void func_800730A0(FreeObject *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern int func_8006E9B8(VECTOR *position, int entry, FreeSurfaceMotionState *surface, int mode);

extern FreeBoundaryPoint *D_800A2A38;
extern FreeBoundaryEdge *D_800A2A3C;
extern unsigned short D_800A2A40;
extern unsigned short D_800A2A44;

extern FreeCourseRecord D_80098774[][2];
extern int D_800A2A48;
extern int D_800A2A4C;
extern int D_800A2A50;
extern int D_800A2A54;
extern FreeCourseRecord *D_800A2A58;
extern int D_800A3BC8;
extern int D_800A3BD8;
extern int D_800A3BE8;
extern void func_80072918(void);

extern int D_800A2A5C;
extern int D_800A2A60[64];

extern unsigned short D_8009DE3A;
extern short D_800A39D0;
extern unsigned int func_8007621C(void);
extern unsigned int func_800762D0(unsigned int buttons);
extern void func_8007403C(FreeTransitionPlayer *player, int animation, int mode, int extent);
extern void func_8008107C(short mode);
extern void func_80094724(SVECTOR *rotation);
extern void func_800761FC(void);

extern void func_8006D294(FreeSurfaceMotionPlayer *player);
extern void func_8007A8A0(FreeEffects *effects, int x, int y, int z, int active);

extern unsigned char D_800A3C10;

extern int D_800A2B60;

extern short D_800987F4[10][348];
extern int D_8009A324[16][3];
extern BpCourseStartSelection D_800A2B68;

extern void func_80075720(FreeScoreEntry *entry);
extern FreePlaybackRecord *D_800A3C04;

extern void func_80076048(FreeFramePlayer *player, int value);

extern unsigned int D_800A2B70;
extern int D_800A3D64;
extern int D_800A3D68;

extern unsigned int func_8001B320(int port, unsigned char *state);
extern unsigned char D_800A2B74[];

extern SPRT *D_800A2BC0;
extern DR_MODE *D_800A2BC4;
extern void func_8007670C(int index, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int x, int y, int blend);

extern void func_80094D70(GsOT_TAG *tag, SPRT *sprite);

extern void func_8001EB94(int texture_x, int texture_y, int clut_x, short clut_y);
extern void func_8001EC68(int value);

extern void func_80077174(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void func_800772B4(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern POLY_GT4 D_800A2BD4;

extern int D_800A3BEC;
extern void func_800942C8(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);

extern SPRT *D_800A2BC8;
extern DR_MODE *D_800A2BCC;
extern DVECTOR *D_800A2BD0;

extern int D_800A39E8;
extern FreeHudFontInit D_800A39F0[8];

extern void func_80093D00(GsOT_TAG *tag, int font);

#include "free_digits.h"

extern void func_8007856C(GsOT *ot, int x, int y, unsigned int time);
extern char D_800972E0[4];

#include "free_variable_digits.h"

extern SVECTOR *D_800A2C08;
extern unsigned char D_800A2C0C;
extern unsigned char D_800A2C0D;
extern unsigned char D_800A2C0E;

extern int D_800A39A8;
extern BpRandomPoint *D_800A3BC0;

extern CVECTOR D_800A3C0C;

extern POLY_FT4 *func_80013654(unsigned long *tag, POLY_FT4 *packet,
                                  int spacing, int x, int y, SpriteTexture *texture);
extern POLY_FT4 *func_8007B5A8(unsigned long *tag, POLY_FT4 *packet,
                                  int angle, int scale);
extern POLY_FT4 *func_8007B784(unsigned long *tag, POLY_FT4 *packet, int frame);
extern SpriteTexture D_800972E4;
extern short D_8009A3E4[];

extern DVECTOR D_800A3C60[4][16];


extern BackgroundTextures D_800972F0;
extern BackgroundTextures D_80097304;
extern SPRT *func_80012950(unsigned long *ordering_table, SPRT *sprite,
                         short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *func_80012B6C(unsigned long *ordering_table, DR_TPAGE *packet,
                            unsigned int tpage);

extern FreeAnnouncementTextures D_800973A8;
extern FreeAnnouncementVariants D_800973E4;
extern FreeBounceTiming D_80097404;
extern short D_800A2C10;
extern short D_800A2C14;
extern int D_800A3D60;
extern PACKET *func_8007DCE4(GsOT_TAG *tag, PACKET *packet, int y,
                            SpriteTexture *texture, int height);

extern SpriteTexture D_8009740C;
extern PACKET *func_8007DFF4(GsOT_TAG *tag, PACKET *packet, int x, int y, int value);

extern char D_80097418[4];

extern int func_8007E368(int value, int scale);
extern int func_8007E3F4(int value, int scale);
extern int func_8007E48C(int value, int scale);
extern int func_8007E520(int value, int scale);
extern FreeProgressRange D_8009A404[];
extern int D_8009A430;
extern int D_8009A438;
extern int D_8009A448;
extern int D_8009A450;

extern BpPathRow *D_800A2C38;
extern int D_800A2C3C[8];
extern int D_800A2C5C[8];
extern int func_8007F908(int x1, int z1, int x2, int z2);

extern BpScrollingQuad D_800A2CA8[4];
extern DR_TWIN D_800A2DC8[2];
extern DR_TWIN D_800A2DE0[2];

extern FreeQuadCoordinates D_800974A4;
extern FreeQuadCoordinates D_800974D4;

extern void func_80080740(BpModelHeader *model);
extern void func_80080DF8(BpCoordinateHeader *coordinates);
extern void func_80080E3C(CombRelativeVectorHeader *data);

extern short D_8009A49C;
extern u_long D_800A2DF8[];

extern u_long D_800A2F40[16];
extern u_long D_800A2F80[16];

extern short D_800A3064[2];
extern short D_800A3050[2];
extern SVECTOR D_800A3054[2];
extern int D_800A2FC0[2];
extern int D_800A2FC8[2];
extern int D_800A2FD0[2];
extern int D_800A2FD8[2];
extern int D_800A2FE0[2];
extern int D_800A2FE8[2];
extern GsCOORDINATE2 D_800A2FF0;
extern GsDOBJ2 D_800A3040;

extern short D_8009A49E;
extern u_long D_800A3068[];

extern short D_8009A4A0;
extern u_long D_800A3368[];

extern unsigned int D_800A2CA0;
extern short D_800A2CA4;

extern int D_800A3680;
extern short *D_800A3684;
extern int D_800A3688;
extern int D_800A368C;
extern short D_800A3690;
extern unsigned short D_8009DE18;
extern int D_8009DD98;
extern short *D_8009DD9C[31];

extern void func_80012868(RenderBuffer *buffers, unsigned int size);
extern int func_80015B70(int sample, int volume);
extern void *func_8008773C(u_long *ot, void *cursor, unsigned int pressed,
                           FreeMenuState *state, int fifth, int sixth);
extern short D_8004534C;
extern unsigned short D_80047DC0;

extern unsigned char *func_80012C30(u_long *ot, unsigned char *packet, RECT *texture,
    unsigned short clut, int x, int y, unsigned char *text, CVECTOR *color, unsigned short mode);
extern unsigned char *func_80087CBC(u_long *ot, unsigned char *packet, int value, int selection,
    int delay, int mode, int x, int y);
extern unsigned char *func_80087F2C(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *func_80088588(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *func_80088C14(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern DR_TPAGE *func_80089A58(unsigned long *ordering_table, SPRT_16 *sprite,
                                 int x, int y, int spacing);
extern SpriteTexture D_80097904;
extern RECT D_80097910;
extern CVECTOR D_80097918;
extern unsigned char *D_80047DC4[];

extern SpriteTexture D_80097A2C;

extern FreeMarkerTextures D_80097A38;
extern SPRT_16 *func_80012AE8(unsigned long *ordering_table, SPRT_16 *sprite,
                            int x, int y, Sprite16Texture *texture,
                            unsigned char shade);

extern FreeResultTextures D_80097AA0;
extern FreeResultPositions D_80097AFC;

extern void func_80017074(int track, int mode);
extern SpriteTexture D_80097C28;
extern DisplayTextureSet3 D_80097C34;
extern PACKET *func_8008CEF8(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y, int mode, int phase);
extern PACKET *func_8001DE20(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y);

extern DR_OFFSET *func_8008E110(u_long *ordering_table, void *cursor,
                                int value, int mode, unsigned int frame);

extern int D_800A39D8;
extern int D_800A39DC;
extern int D_800A39E0;
extern int D_800A39E4;

extern int D_800A39A4;
extern int D_800A3D90;
extern EVECTOR D_800A36A8[];

extern SVECTOR D_800A39B0;
extern SVECTOR D_800A3C50;
extern MATRIX D_800A3C28;
extern MATRIX D_800A3D70;

extern void func_80094930(GsDOBJ3 *object);

extern GsF_LIGHT D_800A3968[3];

extern void *func_8009523C(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern void *func_80095CB8(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern BpModelResources *D_800A2950;
extern void func_8007550C(void);
extern int D_8009DE60;
extern void func_80077BD0(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void func_800768C0(GsOT *ot, int first, int second);
extern void func_80076994(GsOT *ot, int offset);
extern int func_80093778(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);
extern short D_800987EC;
extern short D_800987EE;
extern int func_80079104(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int advance_x, int advance_y, int wrap);
extern void func_80079284(GsOT_TAG *tag, SPRT *sprite);
extern void func_80015C8C(int pitch, unsigned long voices, int sample, int volume);
extern int D_8009A454;
extern int D_8009A458;
extern short D_8009A45C;
extern int D_800A2C30;
extern void func_80015D84(unsigned long voices, int volume);
extern int D_800987F0;
extern char D_800972B8[9];
extern void func_80093FA0(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap);

extern unsigned short D_8009A460[5][6];
extern unsigned short D_8009DE28;
extern unsigned short D_8009DE2A;
extern unsigned short D_8009DE2C;
extern unsigned short D_8009DE2E;
extern unsigned short D_8009DE30;

extern BpTurnChances D_80097494;
extern short D_800A2C7C[8];
extern short D_800A2C8C[8];

extern PACKET *func_8008BF48(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y, int first, int last,
                            int *value, int active, int phase);

extern BpMenuResults D_80097B24;
extern short D_8005AB3C;
extern void func_8001728C(void);
extern void func_80094E64(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

extern GsDOBJ2 D_800A2978;
extern GsCOORDINATE2 D_800A2988;

#include "ending.h"

extern void func_8001BF08(void);
extern void func_80012770(int width, int height);
extern int func_800628C4(FileLoadState *state, int mode);
extern int func_8001EC78(void *data);
extern void func_8001C67C(unsigned int *state, int mode);
extern int func_8001C208(ModeAssetLoadState *state, short selection);
extern int func_8001C130(FileLoadState *state, short mode);
extern void func_8001827C(void);
extern EndingSelectionView ending_selection_view;
extern short D_80047CF8[10];
extern int D_80047D14;
extern CardGameSettings *D_800A39D4;
extern CardAudioSettings *D_800A3C08;
extern volatile int *D_800A3BCC;

extern unsigned int func_8005BA24(unsigned int value, int mode);
extern void func_8005BAC4(int value);
extern void func_80063B38(GsOT *ot, GsOT_TAG *tags, unsigned long length);
extern void func_8005BC94(int mode);
extern void func_800645C0(FreeObject *base, FreeSurfaceState *camera, int reverse,
                          int entry_count, int side, int active);
extern void func_8005F684(FreeSpawnPlayerView *player, FreeSpawn *spawn, int reset_motion, int reset_position);
extern FreeObjectState D_8009DE74[4];
extern unsigned char D_8009DECF;
extern FreeSurfaceState *D_8009DE70;
extern FreePlayerInit *D_800A39CC;
extern short D_80010CE4[];
extern FreeMenuEntry D_80097DBC[][10];
extern FreeMenuEntry *D_800A28E4;
extern int D_800A28E8;
extern unsigned char D_800A3C48;
extern char *D_800A3DAC;
extern char *D_800A3DA0;
extern char *D_800A3DA4;
extern char *D_800A3DA8;
extern char D_80096168[9];
extern char D_80096174[5];
extern char D_8009617C[8];
extern char D_80096184[7];
extern SVECTOR D_8009DE48;
extern int D_800A293C;

extern int func_8005E8E4(VECTOR *origin, MATRIX *matrix, VECTOR *normal);
extern void func_8008F62C(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch);
extern void func_8005E66C(GsOT *ot, int shift, int mode, int value);

extern CardGameRecord card_game_records[10];
extern int func_8001DA98(unsigned int *records, unsigned int value);
extern int func_8001DAD4(unsigned int *records, unsigned int value);
extern int func_8006A9FC(int cue);

extern int func_80075784(FreePlaybackResetView *player);

extern int D_80047D58[];
extern int D_800A29DC;
extern int func_80063114(FileLoadState *state, short *settings);
extern int func_80076840(void);
extern int func_80077580(void);
extern void func_80080F50(void);
extern void func_80066604(void);
extern void func_800762D8(void);
extern void func_80076EEC(void);
extern void func_80062D7C(short *state, int mode, int active, int special);
extern void func_800934C4(int near_limit, int distance);
extern void func_8005B8C4(void);
extern int func_8005BE88(int mode, int limit);
extern void func_8007A764(void);
extern void func_80063850(void);
extern void func_800775E0(void);
extern void func_80076888(void);

extern BpModelHeader *D_800A29D8;
extern int D_80098374;
extern void func_800638A8(void);
extern void func_800638F0(int course);
extern void func_800950F0(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third);
extern int func_8001E968(char *filename, SelectionRecord **destination, int allocator);
extern void func_80066A34(void);
extern void func_8006B564(int mode);
extern void func_800749E4(void);
extern void func_80080FC0(short mode);
extern void func_80081138(BpModelHeader *model, int course, short initialized, short reverse);
extern void func_80080140(short reverse);
extern void func_800818F8(short mode);
extern void func_800166A4(void);

extern int func_8001ED74(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int func_8001EFE4(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern void func_8006642C(int flip_first, int flip_second);
extern int func_8006372C(void);
extern FreeRelativeTableHeader *D_800A2948;
extern FreeRelativeTableHeader *D_800A294C;
extern FreeGeometryHeader *D_800A295C;
extern FreeRelativeTableHeader *D_800A2964;
extern unsigned long *D_800A2974;
extern unsigned long *D_800A3D6C;

extern unsigned char D_80098378[101];
extern int D_800982A8[12];
extern int D_800982D8[7];
extern void func_80095024(BpAnimationState *state, GsDOBJ3 *objects,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                          int object_count, unsigned long *pmd);

extern PACKET *func_8007BC48(GsOT_TAG *tag, PACKET *packet, int value, int *state, int changing);

extern char D_80096B78[2];

extern PACKET *func_8007D3A4(GsOT_TAG *tag, PACKET *packet, int value, int *state, int paused);

extern PACKET *func_8007DE08(GsOT_TAG *tag, PACKET *packet, unsigned int flags,
                             int *counter, int paused, int value);

extern PACKET *func_8008CC2C(GsOT_TAG *tag, PACKET *packet, int *state, int paused);

extern int func_8005F61C(int index, int value, int baseline, int penalty);
extern void func_800786DC(GsOT *ot, int x, int y, int value, int draw_mode);
extern void func_80077DEC(GsOT *ot, int x, int y, unsigned int time);
extern void func_80076A04(GsOT *ot, int x, int y, int mode);
extern void func_80078AF8(GsOT *ot, int x, int y, unsigned int first_time,
                          unsigned int second_time, int score);
extern void func_80076C9C(GsOT *ot, int mode);
extern void func_80078BE8(GsOT *ot, int x, int y, int value, int frame);
extern char D_80096C70[6];

extern int func_80071144(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed);
extern int func_80071598(FreeRailPlayer *player, VECTOR *previous, VECTOR *position, int height);
extern void func_80071AD0(FreeRailPlayer *player, VECTOR *previous, VECTOR *position);
extern int func_8006DC98(FreeRailPlayer *player, int high_clearance);
extern int func_80070C9C(FreeObject *player, FreeSurfaceMotionState *previous, FreeSurfaceMotionState *next);
extern short D_800985B8;
extern short D_800985BA;

extern int func_800721EC(FreeObject *player, VECTOR *start, VECTOR *end,
                         VECTOR *position, unsigned int surface);

extern FreeTriggerSounds D_80096FC8;

extern FreeResponseTable D_80097148;
extern FreeResponseTable D_80097168;

extern void func_80066DF0(FreeResultPlayer *player, int mode, int value);

extern char D_800972C4[2];

extern void func_800667FC(BpAnimationPlayback *playback, int animation, int mode, int end_frame);

#include "free_time_digits.h"

extern int abs(int value);

extern FreeScoreTextures D_80097318;
extern FreeScoreTimings D_80097360;
extern int D_8009A3FC;
extern int D_8009A400;
extern POLY_FT4 *func_8007C5AC(unsigned long *ordering_table, POLY_FT4 *packet,
                              int x, int y, SpriteTexture *texture, int scale, int angle);
extern PACKET *func_8007C984(GsOT_TAG *tag, PACKET *packet, int x, int y, int score, int extra);
extern PACKET *func_8007CBD8(GsOT_TAG *tag, PACKET *packet, int score, int frame);
extern PACKET *func_8007CF70(GsOT_TAG *tag, PACKET *packet, int score, int frame);

extern int D_8009741C[5];
extern int D_80097430[5];
extern unsigned long *volatile D_80058F8C;
extern volatile unsigned long D_80058F84;
extern int D_800A2C18;
extern int D_800A2C1C;
extern int D_800A2C20;
extern int D_800A2C24;
extern int D_800A2C28;

extern FreeSoundTable D_80097444;
extern FreeSoundTable D_80097458;
extern FreeSoundTable D_8009746C;
extern FreeSoundTable D_80097480;
extern unsigned short D_800478D0;
extern CardAudioSettings card_audio_settings;
extern SoundTransferBank sound_transfer_banks[];

extern int func_80072DA0(SVECTOR *first, SVECTOR *second, SVECTOR *start,
                         SVECTOR *end, SVECTOR *intersection);

extern volatile short D_80096154;
extern short D_80096156;
extern char *D_800A3D98[];
extern short D_8009817C[];
extern short D_8009817E[];
extern int D_8005AB5C;
extern char D_80096190[7];
extern char D_80096198[31];
extern int func_80016860(int sample_index, unsigned char volume);
extern void func_8001742C(int fade_step);
extern unsigned char func_8001BCB4(int countdown, unsigned char value);
extern void func_8001E414(void);
extern void func_8005EF44(void);
extern int func_8007439C(FreeResultPlayer *first, FreeResultPlayer *second);
extern void func_80075964(FreeSpawnPlayerView *racer, int side);
extern void func_8007E6D0(int unused, int mode);
extern void func_8005D4BC(int from, int to, int mode);
extern void func_8005F548(int mode, unsigned int mask);
extern int func_8005FAE8(int value, int time);
extern int func_8005FD7C(FreeResultPlayerView *player);
extern int func_8005FF98(FreeMenuPlayerView *player);
extern void func_8005FFF4(void);
extern void func_8006002C(void);
extern void func_80076E9C(GsOT *ot);
extern void func_8007E7FC(int value);

extern unsigned int func_8006ECBC(BpModelObject *model, SVECTOR *point, FreeSurfaceMotionState *surface);

/* Halfword alias of D_800A3054[0].vy for the initial rotation stores. */
extern short D_800A3056;


extern int D_800A3668;
extern int D_800A366C;
extern int D_800A3670;
extern short D_800A3674;
extern short D_800A3678;
extern short D_800A367C;

extern FreeRecordColors D_8009791C;
extern BackgroundTextures D_80097924;
extern unsigned char D_80097938[3];
extern unsigned char D_80097939;
extern unsigned int D_80057670[];
extern unsigned char *func_8001DFCC(u_long *ot, unsigned char *packet, short x, short y,
    short width, int height, int border, CVECTOR *color, unsigned int shade, unsigned int flags);
extern unsigned char *func_80089074(u_long *ot, unsigned char *packet, int x, int y,
    int row, void *record, int highlighted);
extern unsigned char *func_80089680(u_long *ot, unsigned char *packet, int x, int y,
    unsigned char *text);

extern FreeRecordColors D_8009793C;
extern BackgroundTextures D_80097944;
extern unsigned int D_80057694[];
extern DR_TPAGE *func_80089708(unsigned long *ordering_table, SPRT *sprite, int start_x, int y,
    unsigned int value, int highlighted, int mode);

extern CVECTOR D_80097958;
extern SpriteTexture D_8009795C;
extern unsigned int D_800576B8[];

extern DisplayTextureSet3 D_80097968;
extern FreeStatusIcons D_80097988;
extern FreeStatusPages D_800979A4;
extern FreeRankingTextures D_800979B4;

extern unsigned short card_extra_setting_6;
extern short D_800570F0;
extern CardGameSettings card_game_settings;
extern unsigned int D_800A39C0;
extern char D_80097A40[18];
extern char D_80097A54[17];
extern void func_80015E18(unsigned long voices, int sample);
extern int func_8008A2E0(unsigned short bits);
extern int func_80087580(int event, int selection, int value, int mode);
extern unsigned int func_8008DEEC(int mode, int value);
extern int func_8008A318(SelectionRecord *data, unsigned int *name, int category,
                        int course, unsigned int *results);
extern int func_8008AF58(int kind, SelectionRecord *model, unsigned int value, int course,
                        unsigned int *results);

extern void func_8006AA40(int sample_index, int mode);
extern int func_8006AABC(FreeTelemetryPlayer *player, FreeTelemetry *state);
extern int func_8006AF44(FreeInputPlayer *player);
extern short D_800984D0[3];
extern int D_80096A18;
extern int D_80096A1C;

extern SpriteTexture D_80097A68;
extern RECT D_80097A74;
extern CVECTOR D_80097A7C;
extern unsigned char D_80047D6C[49];
/* Both resident routines leave the next packet from func_80012B6C in v0. */
extern unsigned char *func_8001DB10(u_long *ot, unsigned char *packet, TriangleImage *font,
    int x, int y, int letter, int scale, CVECTOR *color);
extern unsigned char *func_8001DD60(u_long *ot, TILE_16 *tile, int row,
    int column, CVECTOR *color);

extern FreeResultMenuChoices D_80097A80;
extern short D_800570E8;
extern void func_80060070(const unsigned char *name);
extern SPRT *func_8008B62C(unsigned long *ordering_table, SPRT *sprite, int x, int y,
                          int selection, int *values, int show_second);

extern DisplayTextureSet4 D_80097C54;
extern SpriteTexture D_80097C7C;

extern FreeResultBarLimits D_80097C88;
extern POLY_FT4 *func_8008EE20(u_long *ordering_table, POLY_FT4 *cursor,
                              u_long *model, SVECTOR *rotation, short variant);
extern SPRT *func_8008E3D0(u_long *ordering_table, SPRT *cursor);
extern SPRT *func_8008E4A8(u_long *ordering_table, SPRT *cursor, int selection);
extern SPRT *func_8008E7CC(u_long *ordering_table, SPRT *cursor);
extern void *func_8008E99C(u_long *ordering_table, void *cursor, short x, short y,
                          short width, CVECTOR *colors);

extern FreeBarHeights D_80097C9C;

extern int D_8005803C;
extern int D_80058040;
extern int D_8005AB58;
extern int D_80058038;
extern int D_80058024;
extern int D_8005A7A8;
extern DR_MODE D_800A3698;
extern int func_80090178(DVECTOR *a, DVECTOR *b, DVECTOR *c);
extern short func_80090100(short x, short y);
extern PACKET *func_80092AAC(TMD_P_TF3 *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *func_80091F9C(TMD_P_TG3 *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *func_80091910(TMD_P_G3 *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, u_long *scratch);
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
extern PACKET *func_80090324(TMD_P_TNF3 *primitive, SVECTOR *vertices,
                             PACKET *packet, int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_80090E48(TMD_P_TNG3 *primitive, SVECTOR *vertices,
                             PACKET *packet, int count, int shift, GsOT *ot, u_long *scratch);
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
#include "free_clip.h"
#include "bp_tnf3.h"
extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern GsDOBJ3 *func_80095824(BpAnimationState *state, unsigned long id);
extern void func_80095A94(BpAnimationState *state, const int *indices,
                          unsigned long source_id, int target_index);
extern GsDOBJ3 *func_8009592C(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *func_800959F8(BpAnimationState *state, unsigned long id);

extern DisplayTextureSet4 D_80097B34;
extern DisplayTextureSet4 D_80097B5C;
extern FreeScoreMenuLabels D_80097B84;
extern FreeScoreLabelPositions D_80097BC0;
extern DisplayTextureSet4 D_80097BF0;
extern FreeScoreHeadingPositions D_80097C18;
extern int D_80057FE0[2][4];
extern int D_80058004[2][4];
extern PACKET *func_8008CA04(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int scale, CVECTOR *color, int value);

extern char text_80096A90[];
extern char text_80096A9C[];
extern char text_80096AA8[];
extern char text_80096AB4[];
extern char text_80096AC0[];
extern char text_80096ACC[];
extern char text_80096AD8[];
extern char text_80096AE4[];
extern char text_80096AF0[];
extern char text_80096AFC[];
extern char text_80096B08[];
extern char text_80096B14[];
extern char text_80096B20[];
extern char text_80096B2C[];

extern char trick_name_96B7C[];
extern char trick_name_96B88[];
extern char trick_name_96B94[];
extern char trick_name_96BA0[];
extern char trick_name_96BA8[];
extern char trick_name_96BB8[];
extern char trick_name_96BC0[];
extern char trick_name_96BC8[];
extern char trick_name_96BD4[];
extern char trick_name_96BE0[];
extern char trick_name_96BEC[];
extern char trick_name_96BF8[];
extern char trick_name_96C00[];
extern char trick_name_96C08[];
extern char trick_name_96C14[];
extern char trick_name_96C1C[];
extern char trick_name_96C28[];

// DATA: FREE.BIN:0x80096150 size=0x4
// REUSE: BP.BIN:0x800958C8

// DATA: FREE.BIN:0x80096154 size=0x4
// REUSE: BP.BIN:0x800958CC

// DATA: FREE.BIN:0x80096158 size=0x10
// REUSE: BP.BIN:0x800958D0

// DATA: FREE.BIN:0x80096168 size=0x9
char D_80096168[9] = "Continue";

// DATA: FREE.BIN:0x80096174 size=0x5
char D_80096174[5] = "Exit";

// DATA: FREE.BIN:0x8009617C size=0x8
char D_8009617C[8] = "Restart";

// DATA: FREE.BIN:0x80096184 size=0x7
char D_80096184[7] = "Select";

// DATA: FREE.BIN:0x8009618C size=0x4
CVECTOR D_8009618C = { 112, 112, 116, 0 };

// DATA: FREE.BIN:0x80096190 size=0x7
char D_80096190[7] = "pause!";

// DATA: FREE.BIN:0x80096198 size=0x1F
char D_80096198[31] = "Press X Button or Start Button";

// DATA: FREE.BIN:0x80096254 size=0x10
VECTOR D_80096254 = { 1024, 0, 0, 0 };

// DATA: FREE.BIN:0x80096284 size=0x4
int D_80096284 = 94208;

// DATA: FREE.BIN:0x80096288 size=0x4
int D_80096288 = 94208;

// DATA: FREE.BIN:0x8009628C size=0x4
int D_8009628C = 122880;

// DATA: FREE.BIN:0x80096290 size=0x4
int D_80096290 = 1474560;

// DATA: FREE.BIN:0x80096294 size=0x4
int D_80096294 = 614400;

// DATA: FREE.BIN:0x80096308 size=0x1E
char D_80096308[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: FREE.BIN:0x80096328 size=0xC0
FreeLightingTable D_80096328 = {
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

// DATA: FREE.BIN:0x80096400 size=0xC0
FreeStartOffsets D_80096400 = {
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

// DATA: FREE.BIN:0x800964C0 size=0xC0
FreeStartOffsets D_800964C0 = {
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

// DATA: FREE.BIN:0x80096580 size=0x20
FreeObjectCourseValues D_80096580 = { { 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 } };

// DATA: FREE.BIN:0x800965A0 size=0x280
FreeObjectSpeeds D_800965A0 = {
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

// DATA: FREE.BIN:0x80096820 size=0x140
FreeObjectLimits D_80096820 = {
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

// DATA: FREE.BIN:0x80096960 size=0x14
FreeObjectPercentages D_80096960 = { { 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 } };

// DATA: FREE.BIN:0x800969B8 size=0x8
RECT D_800969B8 = { 512, 0, 64, 64 };

// DATA: FREE.BIN:0x800969C0 size=0x8
RECT D_800969C0 = { 512, 64, 64, 64 };

// DATA: FREE.BIN:0x800969C8 size=0x8
RECT D_800969C8 = { 512, 128, 32, 32 };

// DATA: FREE.BIN:0x800969D0 size=0x8
RECT D_800969D0 = { 544, 128, 32, 32 };

// DATA: FREE.BIN:0x800969D8 size=0xE
// REUSE: BP.BIN:0x8009610C

// DATA: FREE.BIN:0x800969E8 size=0xE
// REUSE: BP.BIN:0x8009611C

// DATA: FREE.BIN:0x800969F8 size=0x20
// REUSE: BP.BIN:0x8009612C

// DATA: FREE.BIN:0x80096A18 size=0x4
int D_80096A18 = 1;

// DATA: FREE.BIN:0x80096A1C size=0x4
int D_80096A1C = 5;

// DATA: FREE.BIN:0x80096A7C size=0x9
char D_80096A7C[9] = "-'-- ---";

// DATA: FREE.BIN:0x80096A88 size=0x8
SVECTOR D_80096A88 = { -96, 0, -96, 0 };

// DATA: FREE.BIN:0x80096A90 size=0x9
char text_80096A90[] = "TOTAL   ";

// DATA: FREE.BIN:0x80096A9C size=0x9
char text_80096A9C[] = "SPEED   ";

// DATA: FREE.BIN:0x80096AA8 size=0x9
char text_80096AA8[] = "FAKIE   ";

// DATA: FREE.BIN:0x80096AB4 size=0x9
char text_80096AB4[] = "BACKSIDE";

// DATA: FREE.BIN:0x80096AC0 size=0x9
char text_80096AC0[] = "TRICK1  ";

// DATA: FREE.BIN:0x80096ACC size=0x9
char text_80096ACC[] = "TRICK2  ";

// DATA: FREE.BIN:0x80096AD8 size=0x9
char text_80096AD8[] = "HOLD    ";

// DATA: FREE.BIN:0x80096AE4 size=0x9
char text_80096AE4[] = "LANDING ";

// DATA: FREE.BIN:0x80096AF0 size=0x9
char text_80096AF0[] = "SPIN    ";

// DATA: FREE.BIN:0x80096AFC size=0x9
char text_80096AFC[] = "FLIP    ";

// DATA: FREE.BIN:0x80096B08 size=0x9
char text_80096B08[] = "3D      ";

// DATA: FREE.BIN:0x80096B14 size=0x9
char text_80096B14[] = "LENGTH  ";

// DATA: FREE.BIN:0x80096B20 size=0x9
char text_80096B20[] = "ALLEYOOP";

// DATA: FREE.BIN:0x80096B2C size=0x9
char text_80096B2C[] = "To Fakie";

// DATA: FREE.BIN:0x80096B38 size=0x38
FreeScoreLabels D_80096B38 = {
    {
        text_80096A90, text_80096A9C, text_80096AA8, text_80096AB4, text_80096AC0, text_80096ACC,
        text_80096AD8, text_80096AE4, text_80096AF0, text_80096AFC, text_80096B08, text_80096B14,
        text_80096B20, text_80096B2C
    }
};

// DATA: FREE.BIN:0x80096B70 size=0x7
char D_80096B70[7] = "%s=%4d";

// DATA: FREE.BIN:0x80096B78 size=0x2
char D_80096B78[2] = " ";

// DATA: FREE.BIN:0x80096B7C size=0xA
char trick_name_96B7C[] = "Tail Grab";

// DATA: FREE.BIN:0x80096B88 size=0xA
char trick_name_96B88[] = "Nose Grab";

// DATA: FREE.BIN:0x80096B94 size=0xB
char trick_name_96B94[] = "Melancholy";

// DATA: FREE.BIN:0x80096BA0 size=0x6
char trick_name_96BA0[] = "Tweak";

// DATA: FREE.BIN:0x80096BA8 size=0xE
char trick_name_96BA8[] = "Indy Nosebone";

// DATA: FREE.BIN:0x80096BB8 size=0x8
char trick_name_96BB8[] = "Stiffie";

// DATA: FREE.BIN:0x80096BC0 size=0x7
char trick_name_96BC0[] = "Method";

// DATA: FREE.BIN:0x80096BC8 size=0xA
char trick_name_96BC8[] = "Stalefish";

// DATA: FREE.BIN:0x80096BD4 size=0x9
char trick_name_96BD4[] = "Lien Air";

// DATA: FREE.BIN:0x80096BE0 size=0xA
char trick_name_96BE0[] = "Indy Grab";

// DATA: FREE.BIN:0x80096BEC size=0xA
char trick_name_96BEC[] = "Mute Grab";

// DATA: FREE.BIN:0x80096BF8 size=0x8
char trick_name_96BF8[] = "Shuffle";

// DATA: FREE.BIN:0x80096C00 size=0x7
char trick_name_96C00[] = "Shifty";

// DATA: FREE.BIN:0x80096C08 size=0xB
char trick_name_96C08[] = "Corkscrew ";

// DATA: FREE.BIN:0x80096C14 size=0x7
char trick_name_96C14[] = "Misty ";

// DATA: FREE.BIN:0x80096C1C size=0xA
char trick_name_96C1C[] = "BackFlip ";

// DATA: FREE.BIN:0x80096C28 size=0x6
char trick_name_96C28[] = "Flip ";

// DATA: FREE.BIN:0x80096C30 size=0xA
char D_80096C30[10] = "Fakie to ";

// DATA: FREE.BIN:0x80096C3C size=0xA
char D_80096C3C[10] = "BackSide ";

// DATA: FREE.BIN:0x80096C48 size=0x4
char D_80096C48[4] = "%d ";

// DATA: FREE.BIN:0x80096C4C size=0x5
char D_80096C4C[5] = " to ";

// DATA: FREE.BIN:0x80096C70 size=0x6
char D_80096C70[6] = { 37, 52, 100, 127, 32, 0 };

// DATA: FREE.BIN:0x80096FC8 size=0x6
FreeTriggerSounds D_80096FC8 = { { 31, 32, 33 } };

// DATA: FREE.BIN:0x80097148 size=0x1E
FreeResponseTable D_80097148 = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: FREE.BIN:0x80097168 size=0x1E
FreeResponseTable D_80097168 = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: FREE.BIN:0x800972B8 size=0x9
char D_800972B8[9] = "Yes  No ";

// DATA: FREE.BIN:0x800972C4 size=0x2
char D_800972C4[2] = ">";

// DATA: FREE.BIN:0x800972E0 size=0x4
char D_800972E0[4] = "pts";

// DATA: FREE.BIN:0x800972E4 size=0xA
SpriteTexture D_800972E4 = { 128, 0, 127, 31, 29503, 21 };

// DATA: FREE.BIN:0x800972F0 size=0x14
BackgroundTextures D_800972F0 = { { { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } } };

// DATA: FREE.BIN:0x80097304 size=0x14
BackgroundTextures D_80097304 = { { { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } } };

// DATA: FREE.BIN:0x80097318 size=0x46
FreeScoreTextures D_80097318 = {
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

// DATA: FREE.BIN:0x80097360 size=0x2A
FreeScoreTimings D_80097360 = {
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

// DATA: FREE.BIN:0x800973A8 size=0x3C
FreeAnnouncementTextures D_800973A8 = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: FREE.BIN:0x800973E4 size=0x1E
FreeAnnouncementVariants D_800973E4 = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: FREE.BIN:0x80097404 size=0x8
FreeBounceTiming D_80097404 = { { 0, 4, 6, 8 } };

// DATA: FREE.BIN:0x8009740C size=0xA
SpriteTexture D_8009740C = { 128, 128, 127, 16, 29554, 21 };

// DATA: FREE.BIN:0x80097418 size=0x4
char D_80097418[4] = "ces";

// DATA: FREE.BIN:0x8009741C size=0x14
int D_8009741C[5] = { 1486, 2000, 1486, 1486, 1486 };

// DATA: FREE.BIN:0x80097430 size=0x14
int D_80097430[5] = { 4, 5, 6, 37, 35 };

// DATA: FREE.BIN:0x80097444 size=0x14
FreeSoundTable D_80097444 = { { 7, 8, 8, 7, 7 } };

// DATA: FREE.BIN:0x80097458 size=0x14
FreeSoundTable D_80097458 = { { 50, 56, 56, 50, 50 } };

// DATA: FREE.BIN:0x8009746C size=0x14
FreeSoundTable D_8009746C = { { 18, 5, 32, 18, 18 } };

// DATA: FREE.BIN:0x80097480 size=0x14
FreeSoundTable D_80097480 = { { 32, 64, 32, 32, 32 } };

// DATA: FREE.BIN:0x80097494 size=0x10
BpTurnChances D_80097494 = { { 50, 60, 50, 30, 30, 40, 20, 70 } };

// DATA: FREE.BIN:0x800974A4 size=0x30
FreeQuadCoordinates D_800974A4 = {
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

// DATA: FREE.BIN:0x800974D4 size=0x30
FreeQuadCoordinates D_800974D4 = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: FREE.BIN:0x80097904 size=0xA
SpriteTexture D_80097904 = { 176, 192, 80, 24, 29683, 23 };

// DATA: FREE.BIN:0x80097910 size=0x8
RECT D_80097910 = { 320, 256, 8, 12 };

// DATA: FREE.BIN:0x80097918 size=0x4
CVECTOR D_80097918 = { 128, 128, 128, 32 };

// DATA: FREE.BIN:0x8009791C size=0x8
FreeRecordColors D_8009791C = { { { 0, 64, 128, 0 }, { 64, 64, 64, 0 } } };

// DATA: FREE.BIN:0x80097924 size=0x14
BackgroundTextures D_80097924 = { { { 192, 112, 64, 16, 29684, 23 }, { 80, 208, 96, 16, 29685, 23 } } };

// DATA: FREE.BIN:0x80097938 size=0x3
unsigned char D_80097938[3] = "S1";

// DATA: FREE.BIN:0x8009793C size=0x8
FreeRecordColors D_8009793C = { { { 64, 128, 0, 0 }, { 64, 64, 64, 0 } } };

// DATA: FREE.BIN:0x80097944 size=0x14
BackgroundTextures D_80097944 = { { { 192, 128, 64, 16, 29684, 23 }, { 0, 192, 96, 16, 29685, 23 } } };

// DATA: FREE.BIN:0x80097958 size=0x4
CVECTOR D_80097958 = { 96, 48, 0, 0 };

// DATA: FREE.BIN:0x8009795C size=0xA
SpriteTexture D_8009795C = { 192, 144, 64, 16, 29684, 23 };

// DATA: FREE.BIN:0x80097968 size=0x1E
DisplayTextureSet3 D_80097968 = {
    {
        { 208, 80, 24, 16, 29686, 55 },
        { 232, 80, 24, 16, 29686, 55 },
        { 192, 96, 24, 16, 29686, 55 }
    }
};

// DATA: FREE.BIN:0x80097988 size=0x1C
FreeStatusIcons D_80097988 = {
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

// DATA: FREE.BIN:0x800979A4 size=0xE
FreeStatusPages D_800979A4 = { { 23, 23, 23, 23, 23, 23, 23 } };

// DATA: FREE.BIN:0x800979B4 size=0x78
FreeRankingTextures D_800979B4 = {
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

// DATA: FREE.BIN:0x80097A2C size=0xA
SpriteTexture D_80097A2C = { 216, 96, 24, 16, 29750, 23 };

// DATA: FREE.BIN:0x80097A38 size=0x8
FreeMarkerTextures D_80097A38 = { { { 240, 64, 29629 }, { 192, 80, 29630 } } };

// DATA: FREE.BIN:0x80097A40 size=0x12
char D_80097A40[18] = "\\ETC\\NENTRY.NEP;1";

// DATA: FREE.BIN:0x80097A54 size=0x11
char D_80097A54[17] = "\\ETC\\SPBRD.TMD;1";

// DATA: FREE.BIN:0x80097A68 size=0xA
SpriteTexture D_80097A68 = { 176, 192, 80, 24, 29683, 23 };

// DATA: FREE.BIN:0x80097A74 size=0x8
RECT D_80097A74 = { 320, 256, 8, 12 };

// DATA: FREE.BIN:0x80097A7C size=0x4
CVECTOR D_80097A7C = { 128, 128, 128, 32 };

// DATA: FREE.BIN:0x80097A80 size=0x20
FreeResultMenuChoices D_80097A80 = { { { 0 }, { 2, 1 }, { 3, 2 }, { 3, 3 } } };

// DATA: FREE.BIN:0x80097AA0 size=0x5A
FreeResultTextures D_80097AA0 = {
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

// DATA: FREE.BIN:0x80097AFC size=0x28
FreeResultPositions D_80097AFC = { { { 60, 24 }, { 80, 52 }, { 40, 96 }, { 40, 128 }, { 40, 160 } } };

// DATA: FREE.BIN:0x80097B24 size=0x10
BpMenuResults D_80097B24 = { { 0, -1, 1, 2 } };

// DATA: FREE.BIN:0x80097B34 size=0x28
DisplayTextureSet4 D_80097B34 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 56, 204, 56, 24, 29944, 5 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: FREE.BIN:0x80097B5C size=0x28
DisplayTextureSet4 D_80097B5C = {
    {
        { 0, 204, 56, 24, 29944, 5 },
        { 112, 204, 56, 24, 29944, 5 },
        { 168, 204, 56, 24, 29944, 5 },
        { 160, 164, 56, 24, 29944, 5 }
    }
};

// DATA: FREE.BIN:0x80097B84 size=0x3C
FreeScoreMenuLabels D_80097B84 = {
    {
        { 224, 0, 32, 24, 29625, 22 },
        { 0, 224, 104, 24, 29566, 23 },
        { 0, 188, 72, 16, 29942, 5 },
        { 72, 188, 80, 16, 29943, 5 },
        { 192, 128, 64, 16, 29684, 23 },
        { 192, 144, 64, 16, 29684, 23 }
    }
};

// DATA: FREE.BIN:0x80097BC0 size=0x30
FreeScoreLabelPositions D_80097BC0 = {
    { { 36, 24 }, { 84, 24 }, { 24, 88 }, { 24, 114 }, { 32, 140 }, { 32, 168 } }
};

// DATA: FREE.BIN:0x80097BF0 size=0x28
DisplayTextureSet4 D_80097BF0 = {
    {
        { 120, 240, 48, 12, 29627, 22 },
        { 168, 240, 48, 12, 29628, 22 },
        { 144, 24, 48, 12, 29756, 22 },
        { 144, 12, 48, 12, 29757, 22 }
    }
};

// DATA: FREE.BIN:0x80097C18 size=0x10
FreeScoreHeadingPositions D_80097C18 = { { { 102, 64 }, { 158, 64 } } };

// DATA: FREE.BIN:0x80097C28 size=0xA
SpriteTexture D_80097C28 = { 128, 64, 127, 31, 29561, 21 };

// DATA: FREE.BIN:0x80097C34 size=0x1E
DisplayTextureSet3 D_80097C34 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: FREE.BIN:0x80097C54 size=0x28
DisplayTextureSet4 D_80097C54 = {
    {
        { 128, 64, 127, 31, 29561, 85 },
        { 0, 144, 32, 32, 29751, 87 },
        { 32, 144, 32, 32, 29752, 87 },
        { 64, 144, 32, 32, 29753, 87 }
    }
};

// DATA: FREE.BIN:0x80097C7C size=0xA
SpriteTexture D_80097C7C = { 0, 224, 104, 24, 29566, 23 };

// DATA: FREE.BIN:0x80097C88 size=0x12
FreeResultBarLimits D_80097C88 = { { { 4, 10, 10 }, { 7, 6, 5 }, { 9, 3, 2 } } };

// DATA: FREE.BIN:0x80097C9C size=0x14
FreeBarHeights D_80097C9C = { { 15, 16, 17, 18, 20, 22, 26, 30, 36, 42 } };

// DATA: FREE.BIN:0x80097DB4 size=0x4
int D_80097DB4 = 1;

// DATA: FREE.BIN:0x80097DB8 size=0x4
int D_80097DB8 = 0;

// DATA: FREE.BIN:0x80097DBC size=0x3C0
FreeMenuEntry D_80097DBC[16][10] = {
    {
        { 2, 3, -1 },
        { 90, 4, -1 },
        { 134, 4, -1 },
        { 39, 13, -1 },
        { 64, 13, -1 },
        { -1, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 }
    },
    {
        { 2, 3, -1 },
        { 4, 4, -1 },
        { 53, 4, -1 },
        { 116, 4, -1 },
        { 26, 13, -1 },
        { 61, 13, -1 },
        { 97, 11, -1 },
        { 122, 18, -1 },
        { -1, 3, 0 },
        { -1, 3, 0 }
    },
    {
        { 2, 3, -1 },
        { 4, 4, -1 },
        { 18, 4, -1 },
        { 124, 4, -1 },
        { 49, 13, -1 },
        { 95, 13, -1 },
        { 40, 11, -1 },
        { 129, 18, -1 },
        { -1, 3, 0 },
        { -1, 3, 0 }
    },
    {
        { 2, 3, -1 },
        { 9, 4, -1 },
        { 70, 4, -1 },
        { 140, 4, -1 },
        { 35, 13, -1 },
        { 103, 13, -1 },
        { 118, 11, -1 },
        { 147, 18, -1 },
        { -1, 3, 0 },
        { -1, 3, 0 }
    },
    {
        { 2, 3, -1 },
        { 4, 4, -1 },
        { 40, 4, -1 },
        { 76, 4, -1 },
        { 16, 13, -1 },
        { 62, 13, -1 },
        { 80, 18, -1 },
        { -1, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 }
    },
    {
        { 2, 3, -1 },
        { 17, 4, -1 },
        { 84, 4, -1 },
        { 130, 4, -1 },
        { 44, 13, -1 },
        { 102, 13, -1 },
        { 80, 11, -1 },
        { 140, 11, -1 },
        { 168, 18, -1 },
        { -1, 3, 0 }
    },
    {
        { 2, 3, -1 },
        { 20, 4, -1 },
        { 103, 4, -1 },
        { 166, 4, -1 },
        { 57, 13, -1 },
        { 147, 13, -1 },
        { 44, 11, -1 },
        { 178, 11, -1 },
        { 199, 18, -1 },
        { -1, 3, 0 }
    },
    {
        { 2, 3, -1 },
        { 64, 4, -1 },
        { 122, 4, -1 },
        { 130, 4, -1 },
        { 53, 13, -1 },
        { 89, 13, -1 },
        { 151, 18, -1 },
        { -1, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 }
    },
    {
        { 2, 3, -1 },
        { 22, 4, -1 },
        { 70, 4, -1 },
        { 200, 4, -1 },
        { 53, 13, -1 },
        { 192, 13, -1 },
        { 29, 11, -1 },
        { 63, 11, -1 },
        { 171, 11, -1 },
        { 208, 18, -1 }
    },
    {
        { 2, 3, -1 },
        { 16, 4, -1 },
        { 40, 4, -1 },
        { 90, 4, -1 },
        { 107, 4, -1 },
        { 142, 4, -1 },
        { 51, 13, -1 },
        { 170, 13, -1 },
        { 74, 11, -1 },
        { 124, 11, -1 }
    },
    {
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
    },
    {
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
    },
    {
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
    },
    {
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
    },
    {
        { 2, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 },
        { -1, 3, 0 }
    },
    {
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
    }
};

// DATA: FREE.BIN:0x8009817C size=0x40
// REUSE: BP.BIN:0x80097940

// DATA: FREE.BIN:0x800981BC size=0x80
// REUSE: BP.BIN:0x80097980

// DATA: FREE.BIN:0x8009823C size=0x40
// REUSE: BP.BIN:0x80097A00

// DATA: FREE.BIN:0x8009827C size=0x4
unsigned int D_8009827C = 0;

// DATA: FREE.BIN:0x80098280 size=0x28
int D_80098280[10] = {
    115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000
};

// DATA: FREE.BIN:0x800982A8 size=0x30
int D_800982A8[12] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12 };

// DATA: FREE.BIN:0x800982D8 size=0x1C
int D_800982D8[7] = { 1, 2, 3, 4, 5, 6, 7 };

// DATA: FREE.BIN:0x800982F4 size=0x80
// REUSE: BP.BIN:0x80097AB8

// DATA: FREE.BIN:0x80098374 size=0x4
int D_80098374 = 0;

// DATA: FREE.BIN:0x80098378 size=0x65
unsigned char D_80098378[101] = {
    1, 1, 2, 3, 4, 5, 6, 7, 8, 7, 9, 10, 9, 10, 7, 8, 9, 10, 4, 5, 11, 12, 13, 14, 15, 16, 17, 18,
    19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 4, 4, 2, 3, 4, 5, 6, 33, 34, 33, 9,
    10, 9, 10, 33, 34, 9, 10, 4, 5, 44, 45, 46, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25,
    26, 27, 28, 30, 29, 32, 31, 4, 4, 40, 41, 42, 43, 38, 39, 38, 39, 38, 39, 35, 36, 37, 36, 37
};

// DATA: FREE.BIN:0x800983E0 size=0x4
unsigned int D_800983E0 = 0;

// DATA: FREE.BIN:0x800983E4 size=0x4
int D_800983E4 = 0;

// DATA: FREE.BIN:0x800983E8 size=0x34
int D_800983E8[13] = { 50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125 };

// DATA: FREE.BIN:0x8009841C size=0x20
short D_8009841C[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25 };

// DATA: FREE.BIN:0x8009843C size=0x10
unsigned short move_points[8] = { 150, 100, 80, 40, 30, 20, 10, 0 };

// DATA: FREE.BIN:0x8009844C size=0x14
FreeInputAlias D_8009844C[5] = { { 23, 24 }, { 25, 30 }, { 26, 31 }, { 28, 32 }, { 28, 33 } };

// DATA: FREE.BIN:0x80098460 size=0x4
RaceMovePair move_alias_end = { 0, 0 };

// DATA: FREE.BIN:0x80098464 size=0x6C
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

// DATA: FREE.BIN:0x800984D0 size=0x6
short D_800984D0[3] = { 29, 30, 31 };

// DATA: FREE.BIN:0x800984D8 size=0x8C
// REUSE: BP.BIN:0x80097C9C

// DATA: FREE.BIN:0x80098564 size=0x4
int D_80098564 = 0;

// DATA: FREE.BIN:0x80098568 size=0x4
int D_80098568 = 10;

// DATA: FREE.BIN:0x8009856C size=0x34
char *grab_names[13] = {
    trick_name_96C00, trick_name_96BF8, trick_name_96BEC, trick_name_96BE0,
    trick_name_96BD4, trick_name_96BC8, trick_name_96BC0, trick_name_96BB8,
    trick_name_96BA8, trick_name_96BA0, trick_name_96B94, trick_name_96B88,
    trick_name_96B7C
};

// DATA: FREE.BIN:0x800985A0 size=0x18
char *flip_names[6] = {
    trick_name_96C28, trick_name_96C1C, trick_name_96C14, trick_name_96C14,
    trick_name_96C08, trick_name_96C08
};

// DATA: FREE.BIN:0x800985B8 size=0x2
short D_800985B8 = 0;

// DATA: FREE.BIN:0x800985BC size=0x28
BpCoursePoint D_800985BC[2] = { { 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } } };

// DATA: FREE.BIN:0x800985E4 size=0x64
BpCoursePoint D_800985E4[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: FREE.BIN:0x80098648 size=0x78
BpCoursePoint D_80098648[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: FREE.BIN:0x800986C0 size=0x3C
BpCoursePoint D_800986C0[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: FREE.BIN:0x800986FC size=0x50
BpCoursePoint D_800986FC[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: FREE.BIN:0x8009874C size=0x28
BpCoursePoint D_8009874C[2] = { { 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } } };

// DATA: FREE.BIN:0x80098774 size=0x78
FreeCourseRecord D_80098774[10][2] = {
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

// DATA: FREE.BIN:0x800987EC size=0x2
short D_800987EC = -1;

// DATA: FREE.BIN:0x800987F0 size=0x4
int D_800987F0 = 0;

// DATA: FREE.BIN:0x800987F4 size=0x1B30
// REUSE: BP.BIN:0x80097FC0

// DATA: FREE.BIN:0x8009A324 size=0xC0
int D_8009A324[16][3] = {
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

// DATA: FREE.BIN:0x8009A3E4 size=0x18
short banner_offsets[12] = { 1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0, 0 };

// DATA: FREE.BIN:0x8009A3FC size=0x4
int D_8009A3FC = 0;

// DATA: FREE.BIN:0x8009A400 size=0x4
int D_8009A400 = 0;

// DATA: FREE.BIN:0x8009A404 size=0x50
// REUSE: BP.BIN:0x80099BD0

// DATA: FREE.BIN:0x8009A454 size=0x4
int D_8009A454 = -1;

// DATA: FREE.BIN:0x8009A458 size=0x4
int D_8009A458 = -1;

// DATA: FREE.BIN:0x8009A45C size=0x2
short D_8009A45C = 0;

// DATA: FREE.BIN:0x8009A460 size=0x3C
// REUSE: BP.BIN:0x80099C2C

// DATA: FREE.BIN:0x8009A49C size=0x2
short D_8009A49C = 0;

// DATA: FREE.BIN:0x8009A4A0 size=0x2
short D_8009A4A0 = 0;

// DATA: FREE.BIN:0x8009A4A4 size=0x38F4
// REUSE: BP.BIN:0x80099C70

// DATA: FREE.BIN:0x8009DD98 size=0x80
// REUSE: BP.BIN:0x8009D564

// DATA: FREE.BIN:0x8009DE1C size=0x20
// REUSE: BP.BIN:0x8009D628

// DATA: FREE.BIN:0x8009DE40 size=0x8
SVECTOR D_8009DE40 = { 0 };

// DATA: FREE.BIN:0x8009DE48 size=0x8
SVECTOR D_8009DE48 = { 0 };

// DATA: FREE.BIN:0x8009DE50 size=0x8
long rider_scale[2] = { 0 };

// DATA: FREE.BIN:0x8009DE58 size=0x4
int D_8009DE58 = 0;

// DATA: FREE.BIN:0x8009DE5C size=0x4
int D_8009DE5C = 0;

// DATA: FREE.BIN:0x8009DE60 size=0x4
int D_8009DE60 = 0;

// DATA: FREE.BIN:0x8009DE64 size=0x4
int D_8009DE64 = 0;

// DATA: FREE.BIN:0x8009DE68 size=0x8
void *slots_9DE68[2] = { 0 };

// DATA: FREE.BIN:0x8009DE70 size=0x4
FreeSurfaceState *D_8009DE70 = 0;

// DATA: FREE.BIN:0x8009DE74 size=0x4A20
FreeObjectState D_8009DE74[4] = { 0 };

// DATA: FREE.BIN:0x800A2894 size=0x28
GsOT D_800A2894[2] = { 0 };

// DATA: FREE.BIN:0x800A28BC size=0x4
GsOT_TAG *D_800A28BC = 0;

// DATA: FREE.BIN:0x800A28C0 size=0x4
GsOT_TAG *D_800A28C0 = 0;

// DATA: FREE.BIN:0x800A28C4 size=0x4
DVECTOR D_800A28C4 = { 0 };

// DATA: FREE.BIN:0x800A28C8 size=0x2
short D_800A28C8 = 0;

// DATA: FREE.BIN:0x800A28CC size=0x2
short D_800A28CC = 0;

// DATA: FREE.BIN:0x800A28D0 size=0x8
PACKET *D_800A28D0[2] = { 0 };

// DATA: FREE.BIN:0x800A28D8 size=0x4
int D_800A28D8 = 0;

// DATA: FREE.BIN:0x800A28DC size=0x4
int *D_800A28DC = 0;

// DATA: FREE.BIN:0x800A28E0 size=0x2
short D_800A28E0 = 0;

// DATA: FREE.BIN:0x800A28E4 size=0x4
FreeMenuEntry *D_800A28E4 = 0;

// DATA: FREE.BIN:0x800A28E8 size=0x4
int D_800A28E8 = 0;

// DATA: FREE.BIN:0x800A28EC size=0x2
short D_800A28EC = 0;

// DATA: FREE.BIN:0x800A28F0 size=0x10
TILE D_800A28F0 = { 0 };

// DATA: FREE.BIN:0x800A2900 size=0x10
TILE D_800A2900 = { 0 };

// DATA: FREE.BIN:0x800A2910 size=0xC
DR_MODE D_800A2910 = { 0 };

// DATA: FREE.BIN:0x800A291C size=0xC
DR_MODE D_800A291C = { 0 };

// DATA: FREE.BIN:0x800A2928 size=0x4
int D_800A2928 = 0;

// DATA: FREE.BIN:0x800A292C size=0x10
int slots_A292C[4] = { 0 };

// DATA: FREE.BIN:0x800A293C size=0x4
int D_800A293C = 0;

// DATA: FREE.BIN:0x800A2940 size=0x4
int D_800A2940 = 0;

// DATA: FREE.BIN:0x800A2948 size=0x4
FreeRelativeTableHeader *D_800A2948 = 0;

// DATA: FREE.BIN:0x800A294C size=0x4
FreeRelativeTableHeader *D_800A294C = 0;

// DATA: FREE.BIN:0x800A2950 size=0x4
BpModelResources *D_800A2950 = 0;

// DATA: FREE.BIN:0x800A2954 size=0x4
FreeAllocationCounts *D_800A2954 = 0;

// DATA: FREE.BIN:0x800A2958 size=0x4
FreeAllocationEntries *D_800A2958 = 0;

// DATA: FREE.BIN:0x800A295C size=0x4
FreeGeometryHeader *D_800A295C = 0;

// DATA: FREE.BIN:0x800A2960 size=0x4
FreeSnapshot *D_800A2960 = 0;

// DATA: FREE.BIN:0x800A2964 size=0x4
FreeRelativeTableHeader *D_800A2964 = 0;

// DATA: FREE.BIN:0x800A2968 size=0x4
FreeSnapshot *D_800A2968 = 0;

// DATA: FREE.BIN:0x800A296C size=0x4
FreeSnapshot *D_800A296C = 0;

// DATA: FREE.BIN:0x800A2970 size=0x4
FreeSnapshot *D_800A2970 = 0;

// DATA: FREE.BIN:0x800A2974 size=0x4
unsigned long *D_800A2974 = 0;

// DATA: FREE.BIN:0x800A2978 size=0x10
GsDOBJ2 D_800A2978 = { 0 };

// DATA: FREE.BIN:0x800A2988 size=0x50
GsCOORDINATE2 D_800A2988 = { 0 };

// DATA: FREE.BIN:0x800A29D8 size=0x4
BpModelHeader *D_800A29D8 = 0;

// DATA: FREE.BIN:0x800A29DC size=0x4
int D_800A29DC = 0;

// DATA: FREE.BIN:0x800A29E0 size=0x28
POLY_FT4 D_800A29E0 = { 0 };

// DATA: FREE.BIN:0x800A2A08 size=0x9
char D_800A2A08[9] = { 0 };

// DATA: FREE.BIN:0x800A2A18 size=0x4
int D_800A2A18 = 0;

// DATA: FREE.BIN:0x800A2A20 size=0x4
int D_800A2A20 = 0;

// DATA: FREE.BIN:0x800A2A24 size=0x4
int D_800A2A24 = 0;

// DATA: FREE.BIN:0x800A2A28 size=0x8
BpCoursePoint *D_800A2A28[2] = { 0 };

// DATA: FREE.BIN:0x800A2A30 size=0x8
int D_800A2A30[2] = { 0 };

// DATA: FREE.BIN:0x800A2A38 size=0x4
FreeBoundaryPoint *D_800A2A38 = 0;

// DATA: FREE.BIN:0x800A2A3C size=0x4
FreeBoundaryEdge *D_800A2A3C = 0;

// DATA: FREE.BIN:0x800A2A40 size=0x2
unsigned short D_800A2A40 = 0;

// DATA: FREE.BIN:0x800A2A44 size=0x2
unsigned short D_800A2A44 = 0;

// DATA: FREE.BIN:0x800A2A48 size=0x4
int D_800A2A48 = 0;

// DATA: FREE.BIN:0x800A2A4C size=0x4
int D_800A2A4C = 0;

// DATA: FREE.BIN:0x800A2A50 size=0x4
int D_800A2A50 = 0;

// DATA: FREE.BIN:0x800A2A54 size=0x4
int D_800A2A54 = 0;

// DATA: FREE.BIN:0x800A2A58 size=0x4
FreeCourseRecord *D_800A2A58 = 0;

// DATA: FREE.BIN:0x800A2A5C size=0x4
int D_800A2A5C = 0;

// DATA: FREE.BIN:0x800A2A60 size=0x100
int D_800A2A60[64] = { 0 };

// DATA: FREE.BIN:0x800A2B60 size=0x4
int D_800A2B60 = 0;

// DATA: FREE.BIN:0x800A2B68 size=0x8
BpCourseStartSelection D_800A2B68 = { 0 };

// DATA: FREE.BIN:0x800A2B70 size=0x4
unsigned int D_800A2B70 = 0;

// DATA: FREE.BIN:0x800A2B74 size=0x48
RacePadState race_pad_state[2] = { 0 };

// DATA: FREE.BIN:0x800A2BC0 size=0x4
SPRT *D_800A2BC0 = 0;

// DATA: FREE.BIN:0x800A2BC4 size=0x4
DR_MODE *D_800A2BC4 = 0;

// DATA: FREE.BIN:0x800A2BC8 size=0x4
SPRT *D_800A2BC8 = 0;

// DATA: FREE.BIN:0x800A2BCC size=0x4
DR_MODE *D_800A2BCC = 0;

// DATA: FREE.BIN:0x800A2BD0 size=0x4
DVECTOR *D_800A2BD0 = 0;

// DATA: FREE.BIN:0x800A2BD4 size=0x34
POLY_GT4 D_800A2BD4 = { 0 };

// DATA: FREE.BIN:0x800A2C08 size=0x4
SVECTOR *D_800A2C08 = 0;

// DATA: FREE.BIN:0x800A2C0C size=0x1
unsigned char D_800A2C0C = 0;

// DATA: FREE.BIN:0x800A2C10 size=0x2
short D_800A2C10 = 0;

// DATA: FREE.BIN:0x800A2C14 size=0x2
short D_800A2C14 = 0;

// DATA: FREE.BIN:0x800A2C18 size=0x4
int D_800A2C18 = 0;

// DATA: FREE.BIN:0x800A2C1C size=0x4
int D_800A2C1C = 0;

// DATA: FREE.BIN:0x800A2C20 size=0x4
int D_800A2C20 = 0;

// DATA: FREE.BIN:0x800A2C24 size=0x4
int D_800A2C24 = 0;

// DATA: FREE.BIN:0x800A2C28 size=0x4
int D_800A2C28 = 0;

// DATA: FREE.BIN:0x800A2C30 size=0x4
int D_800A2C30 = 0;

// DATA: FREE.BIN:0x800A2C38 size=0x4
BpPathRow *D_800A2C38 = 0;

// DATA: FREE.BIN:0x800A2C3C size=0x20
int D_800A2C3C[8] = { 0 };

// DATA: FREE.BIN:0x800A2C5C size=0x20
int D_800A2C5C[8] = { 0 };

// DATA: FREE.BIN:0x800A2C7C size=0x10
short D_800A2C7C[8] = { 0 };

// DATA: FREE.BIN:0x800A2C8C size=0x10
short D_800A2C8C[8] = { 0 };

// DATA: FREE.BIN:0x800A2CA0 size=0x4
unsigned int D_800A2CA0 = 0;

// DATA: FREE.BIN:0x800A2CA4 size=0x2
short D_800A2CA4 = 0;

// DATA: FREE.BIN:0x800A2CA8 size=0x120
BpScrollingQuad D_800A2CA8[4] = { 0 };

// DATA: FREE.BIN:0x800A2DC8 size=0x18
DR_TWIN D_800A2DC8[2] = { 0 };

// DATA: FREE.BIN:0x800A2DE0 size=0x18
DR_TWIN D_800A2DE0[2] = { 0 };

// DATA: FREE.BIN:0x800A2DF8 size=0x148
u_long D_800A2DF8[82] = { 0 };

// DATA: FREE.BIN:0x800A2F40 size=0x40
u_long D_800A2F40[16] = { 0 };

// DATA: FREE.BIN:0x800A2F80 size=0x40
u_long D_800A2F80[16] = { 0 };

// DATA: FREE.BIN:0x800A2FC0 size=0x8
int D_800A2FC0[2] = { 0 };

// DATA: FREE.BIN:0x800A2FC8 size=0x8
int D_800A2FC8[2] = { 0 };

// DATA: FREE.BIN:0x800A2FD0 size=0x8
int D_800A2FD0[2] = { 0 };

// DATA: FREE.BIN:0x800A2FD8 size=0x8
int D_800A2FD8[2] = { 0 };

// DATA: FREE.BIN:0x800A2FE0 size=0x8
int D_800A2FE0[2] = { 0 };

// DATA: FREE.BIN:0x800A2FE8 size=0x8
int D_800A2FE8[2] = { 0 };

// DATA: FREE.BIN:0x800A2FF0 size=0x50
GsCOORDINATE2 D_800A2FF0 = { 0 };

// DATA: FREE.BIN:0x800A3040 size=0x10
GsDOBJ2 D_800A3040 = { 0 };

// DATA: FREE.BIN:0x800A3050 size=0x4
short D_800A3050[2] = { 0 };

// DATA: FREE.BIN:0x800A3054 size=0x10
SVECTOR D_800A3054[2] = { 0 };

// DATA: FREE.BIN:0x800A3064 size=0x4
short D_800A3064[2] = { 0 };

// DATA: FREE.BIN:0x800A3068 size=0x300
u_long D_800A3068[192] = { 0 };

// DATA: FREE.BIN:0x800A3368 size=0x300
u_long D_800A3368[192] = { 0 };

// DATA: FREE.BIN:0x800A3668 size=0x4
int D_800A3668 = 0;

// DATA: FREE.BIN:0x800A366C size=0x4
int D_800A366C = 0;

// DATA: FREE.BIN:0x800A3670 size=0x4
int D_800A3670 = 0;

// DATA: FREE.BIN:0x800A3674 size=0x2
short D_800A3674 = 0;

// DATA: FREE.BIN:0x800A3678 size=0x2
short D_800A3678 = 0;

// DATA: FREE.BIN:0x800A367C size=0x2
short D_800A367C = 0;

// DATA: FREE.BIN:0x800A3680 size=0x4
int D_800A3680 = 0;

// DATA: FREE.BIN:0x800A3684 size=0x4
short *D_800A3684 = 0;

// DATA: FREE.BIN:0x800A3688 size=0x4
int D_800A3688 = 0;

// DATA: FREE.BIN:0x800A368C size=0x4
int D_800A368C = 0;

// DATA: FREE.BIN:0x800A3698 size=0xC
DR_MODE D_800A3698 = { 0 };

// DATA: FREE.BIN:0x800A36A8 size=0x2C0
EVECTOR D_800A36A8[16] = { 0 };

// DATA: FREE.BIN:0x800A3968 size=0x30
GsF_LIGHT D_800A3968[3] = { 0 };

// DATA: FREE.BIN:0x800A3998 size=0x4
int *D_800A3998 = 0;

// DATA: FREE.BIN:0x800A399C size=0x4
unsigned int D_800A399C = 0;

// DATA: FREE.BIN:0x800A39A0 size=0x4
FreeRenderEntry *D_800A39A0 = 0;

// DATA: FREE.BIN:0x800A39A4 size=0x4
int D_800A39A4 = 0;

// DATA: FREE.BIN:0x800A39A8 size=0x4
int D_800A39A8 = 0;

// DATA: FREE.BIN:0x800A39B0 size=0x8
SVECTOR D_800A39B0 = { 0 };

// DATA: FREE.BIN:0x800A39B8 size=0x4
int *D_800A39B8 = 0;

// DATA: FREE.BIN:0x800A39BC size=0x4
GsDOBJ2 *D_800A39BC = 0;

// DATA: FREE.BIN:0x800A39C0 size=0x4
unsigned int D_800A39C0 = 0;

// DATA: FREE.BIN:0x800A39CC size=0x4
FreePlayerInit *D_800A39CC = 0;

// DATA: FREE.BIN:0x800A39D0 size=0x2
short D_800A39D0 = 0;

// DATA: FREE.BIN:0x800A39D4 size=0x4
CardGameSettings *D_800A39D4 = 0;

// DATA: FREE.BIN:0x800A39D8 size=0x4
int D_800A39D8 = 0;

// DATA: FREE.BIN:0x800A39DC size=0x4
int D_800A39DC = 0;

// DATA: FREE.BIN:0x800A39E0 size=0x4
int D_800A39E0 = 0;

// DATA: FREE.BIN:0x800A39E4 size=0x4
int D_800A39E4 = 0;

// DATA: FREE.BIN:0x800A39E8 size=0x4
int D_800A39E8 = 0;

// DATA: FREE.BIN:0x800A39F0 size=0x1A0
FreeHudFontInit D_800A39F0[8] = { 0 };

// DATA: FREE.BIN:0x800A3B90 size=0x30
GsF_LIGHT D_800A3B90[3] = { 0 };

// DATA: FREE.BIN:0x800A3BC0 size=0x4
BpRandomPoint *D_800A3BC0 = 0;

// DATA: FREE.BIN:0x800A3BC4 size=0x4
GsOT *D_800A3BC4 = 0;

// DATA: FREE.BIN:0x800A3BC8 size=0x4
int D_800A3BC8 = 0;

// DATA: FREE.BIN:0x800A3BCC size=0x4
volatile int *D_800A3BCC = 0;

// DATA: FREE.BIN:0x800A3BD0 size=0x4
GsCOORDINATE2 *D_800A3BD0 = 0;

// DATA: FREE.BIN:0x800A3BD4 size=0x4
char *D_800A3BD4 = 0;

// DATA: FREE.BIN:0x800A3BD8 size=0x4
int D_800A3BD8 = 0;

// DATA: FREE.BIN:0x800A3BDC size=0x4
int D_800A3BDC = 0;

// DATA: FREE.BIN:0x800A3BE0 size=0x4
int D_800A3BE0 = 0;

// DATA: FREE.BIN:0x800A3BE4 size=0x4
void *D_800A3BE4 = 0;

// DATA: FREE.BIN:0x800A3BE8 size=0x4
int D_800A3BE8 = 0;

// DATA: FREE.BIN:0x800A3BEC size=0x4
int D_800A3BEC = 0;

// DATA: FREE.BIN:0x800A3BF0 size=0x4
unsigned int D_800A3BF0 = 0;

// DATA: FREE.BIN:0x800A3BF4 size=0x4
unsigned int D_800A3BF4 = 0;

// DATA: FREE.BIN:0x800A3BF8 size=0x4
unsigned int D_800A3BF8 = 0;

// DATA: FREE.BIN:0x800A3C00 size=0x4
unsigned int D_800A3C00 = 0;

// DATA: FREE.BIN:0x800A3C04 size=0x4
FreePlaybackRecord *D_800A3C04 = 0;

// DATA: FREE.BIN:0x800A3C08 size=0x4
CardAudioSettings *D_800A3C08 = 0;

// DATA: FREE.BIN:0x800A3C0C size=0x4
CVECTOR D_800A3C0C = { 0 };

// DATA: FREE.BIN:0x800A3C10 size=0x1
unsigned char D_800A3C10 = 0;

// DATA: FREE.BIN:0x800A3C14 size=0x4
short *D_800A3C14 = 0;

// DATA: FREE.BIN:0x800A3C18 size=0x4
long D_800A3C18 = 0;

// DATA: FREE.BIN:0x800A3C1C size=0x4
int D_800A3C1C = 0;

// DATA: FREE.BIN:0x800A3C20 size=0x4
long D_800A3C20 = 0;

// DATA: FREE.BIN:0x800A3C28 size=0x20
MATRIX D_800A3C28 = { 0 };

// DATA: FREE.BIN:0x800A3C48 size=0x1
unsigned char D_800A3C48 = 0;

// DATA: FREE.BIN:0x800A3C50 size=0x8
SVECTOR D_800A3C50 = { 0 };

// DATA: FREE.BIN:0x800A3C58 size=0x4
unsigned int D_800A3C58 = 0;

// DATA: FREE.BIN:0x800A3C60 size=0x100
DVECTOR D_800A3C60[4][16] = { 0 };

// DATA: FREE.BIN:0x800A3D60 size=0x4
int D_800A3D60 = 0;

// DATA: FREE.BIN:0x800A3D64 size=0x4
int D_800A3D64 = 0;

// DATA: FREE.BIN:0x800A3D68 size=0x4
int D_800A3D68 = 0;

// DATA: FREE.BIN:0x800A3D6C size=0x4
unsigned long *D_800A3D6C = 0;

// DATA: FREE.BIN:0x800A3D70 size=0x20
MATRIX D_800A3D70 = { 0 };

// DATA: FREE.BIN:0x800A3D90 size=0x4
int D_800A3D90 = 0;

// DATA: FREE.BIN:0x800A3DA0 size=0x4
char *D_800A3DA0 = 0;

// DATA: FREE.BIN:0x800A3DA4 size=0x4
char *D_800A3DA4 = 0;

// DATA: FREE.BIN:0x800A3DA8 size=0x4
char *D_800A3DA8 = 0;

// DATA: FREE.BIN:0x800A3DAC size=0x4
char *D_800A3DAC = 0;

// DATA: FREE.BIN:0x800A3DB0 size=0x4
int D_800A3DB0 = 0;

// DATA: FREE.BIN:0x800A3DB8 size=0x4
int D_800A3DB8 = 0;

// FUNCTION: FREE.BIN:0x8005AF4C
void func_8005AF4C(FileLoadState *state)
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

// FUNCTION: FREE.BIN:0x8005B644
int func_8005B644(void)
{
    int i;
    int special;
    int player;
    int offset;
    int index8, index4;
    int size;
    int y;
    int selected;
    int first = D_800A3C14[0];
    int mode = D_800A3C14[10];
    CVECTOR color = D_8009618C;
    CVECTOR *color_ptr;

    for (i = 0; i < 2; i++) {
        D_800A39C8[i] = func_8001F1A0(0x4924);
        D_8009DE68[i] = func_8001F1A0(0x1b8);
        if (D_800A39C8[i] == 0) goto fail;
        if (D_8009DE68[i] == 0) return 0;
        color_ptr = 0;
        if (D_800A3C14[10] == 6) color_ptr = &color;
        D_800A39C8[i]->effects = func_8007A78C(8, color_ptr);
        func_8007B250(D_800A39C8[i]->effects);
        D_800A39C8[i]->buffer_1f4 = D_8009DEF4 + i * 0x1288;
        D_800A39C8[i]->buffer_1f8 = D_8009DEF4 + 0x300 + i * 0x1288;
        D_800A39C8[i]->buffer_1fc = D_8009DEF4 + 0xd00 + i * 0x1288;
        player = i != 0;
        if (i == 0) special = -(first == 6);
        else { special = D_800A3C14[5]; special = -(special == 6); }
        func_80064D78((unsigned char *)D_800A39C8[i] + 0x1e4,
                      (unsigned char *)D_800A39C8[i] + 0xc60, player, special);
    }
    i = 0;
    size = 0x20c0;
    offset = 0;
    for (i = 0; i < 1; i++) {
        *(void **)((unsigned char *)&D_800A28BC + offset) = func_8001F1A0(size);
        if (*(void **)((unsigned char *)&D_800A28BC + offset) == 0) return 0;
        *(void **)((unsigned char *)&D_800A28C0 + offset) = func_8001F1A0(size);
        if (*(void **)((unsigned char *)&D_800A28C0 + offset) == 0) goto fail;
        offset += 8;
    }
    D_800A28DC = func_8001F1A0(0x50);
    if (D_800A28DC == 0) goto fail;
    index4 = (short)mode;
    index8 = index4 * 8;
    index4 *= 4;
    D_800A28EC = mode;
    y = *(short *)((unsigned char *)D_8009823E + index4);
    func_80079408(D_800981C0[index8], D_800981C1[index8],
                  D_800981C2[index8], *(short *)((unsigned char *)D_8009823C + index4), y);
    return -1;
fail:
    return 0;
}

// FUNCTION: FREE.BIN:0x8005B8C4
void func_8005B8C4(void)
{
    int i;
    int offset;

    for (i = 0; i < 2; i++) {
        func_8007B2D8(D_800A39C8[i]->effects);
        func_8001F378(D_8009DE68[i]);
        func_8001F378(D_800A39C8[i]);
    }
    offset = 0;
    do {
        func_8001F378(*(void **)((unsigned char *)&D_800A28BC + offset));
        func_8001F378(*(void **)((unsigned char *)&D_800A28C0 + offset));
        offset += 8;
    } while (offset < 1);
    func_8001F378(D_800A28DC);
    func_8007A218();
}

// FUNCTION: FREE.BIN:0x8005B98C
void func_8005B98C(void)
{
    int active;
    int offset;
    GsOT *ot;
    GsOT **current;
    int i;

    offset = GsGetActiveBuff();
    active = offset;
    offset *= 4;
    current = &D_800A3BC4;
    i = 0;
    GsSetWorkBase(*(PACKET **)((unsigned char *)D_800A28D0 + offset));
    offset = (offset + active) * 4;
    ot = (GsOT *)((unsigned char *)D_800A2894 + offset);
    for (i = 0; i < 1; i++) {
        current[i] = &ot[i * 2];
        ClearOTagR((u_long *)ot[i * 2].org, 0x800);
    }
}

// FUNCTION: FREE.BIN:0x8005BA24
unsigned int func_8005BA24(unsigned int value, int mode)
{
    switch (mode) {
    case 0:
        D_8009827C = value;
        break;
    case 1:
        if (D_8009827C < ~value)
            D_8009827C += value;
        break;
    }
    return D_8009827C;
}

// FUNCTION: FREE.BIN:0x8005BA7C
void func_8005BA7C(void)
{
    if (D_8009DE60 < 0) {
        D_8009DE60 = 0;
    }
}

// FUNCTION: FREE.BIN:0x8005BAA0
void func_8005BAA0(void)
{
    if (D_8009DE60 >= 0) {
        D_8009DE60++;
    }
}

// FUNCTION: FREE.BIN:0x8005BAC4
void func_8005BAC4(int value)
{
    if (value >= 0 && value != 1) {
        D_8009DE64 = value;
    }
}

// FUNCTION: FREE.BIN:0x8005BAE4
void func_8005BAE4(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_800A28F0.r0 = intensity;
        D_800A28F0.g0 = intensity;
        D_800A28F0.b0 = intensity;
        *(TILE *)D_80058ACC = D_800A28F0;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80094DF4(&ot->org[3], &D_800A2910);
    }
}

// FUNCTION: FREE.BIN:0x8005BBBC
void func_8005BBBC(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_800A2900.r0 = intensity;
        D_800A2900.g0 = intensity;
        D_800A2900.b0 = intensity;
        *(TILE *)D_80058ACC = D_800A2900;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80094DF4(&ot->org[3], &D_800A291C);
    }
}

// FUNCTION: FREE.BIN:0x8005BC94
void func_8005BC94(int mode)
{
    switch (mode) {
    case 1:
        D_800A28C4.vx = D_80058E10 / 4;
        D_800A28C4.vy = D_80058E18 / 2;
        D_800A28C8 = D_80058E10 * 3 / 4;
        D_800A28CA = D_80058E18 / 2;
        D_800A28C8 = 0;
        D_800A28CA = 0;
        D_800A28CC = D_80058E10 / 2;
        D_800A28CE = D_80058E18;
        (*(unsigned short *)&D_800A28D0[0]) = D_80058E10 / 2;
        (*((short *)&D_800A28D0[0] + 1)) = 0;
        (*(DVECTOR *)&D_800A28D0[1]).vx = D_80058E10 / 2;
        (*(DVECTOR *)&D_800A28D0[1]).vy = D_80058E18;
        break;
    case 2:
        D_800A28C4.vx = D_80058E10 / 2;
        D_800A28C4.vy = D_80058E18 / 4;
        D_800A28C8 = D_80058E10 / 2;
        D_800A28CA = D_80058E18 * 3 / 4;
        D_800A28C8 = 0;
        D_800A28CA = 0;
        D_800A28CC = D_80058E10;
        D_800A28CE = D_80058E18 / 2;
        (*(unsigned short *)&D_800A28D0[0]) = 0;
        (*((short *)&D_800A28D0[0] + 1)) = D_80058E18 / 2;
        (*(DVECTOR *)&D_800A28D0[1]).vx = D_80058E10;
        (*(DVECTOR *)&D_800A28D0[1]).vy = D_80058E18 / 2;
        break;
    default:
        D_800A28C8 = 0;
        D_800A28CA = 0;
        D_800A28C4.vx = D_80058E10 / 2;
        D_800A28C4.vy = D_80058E18 / 2;
        D_800A28CC = D_80058E10;
        D_800A28CE = D_80058E18;
        break;
    }
}

// FUNCTION: FREE.BIN:0x8005D4BC
void func_8005D4BC(int from, int to, int mode)
{
    int result[2];
    int player;
    int offset;
    int color_offset;
    GsOT **initial;
    GsOT **current;
    RECT *clip;
    GsOT *ot;

    initial = &D_800A3BC4;
    func_8005EE68(*initial, D_800A39C8[0], from, to);
    result[0] = func_8005D684(*initial, 0, from, to, mode);
    if (from == to) func_80080E90();
    if (to == 3 && *(short *)((unsigned char *)D_800A39C8[0] + 0x96) == 0) {
        D_8009DE64 = 2;
    }
    VSync(D_8009DE64);
    ResetGraph(1);
    GsSwapDispBuff();
    player = 0;
    current = &D_800A3BC4;
    offset = 0;
    do {
        GsSetOffset(*(short *)((unsigned char *)&D_800A28C4.vx + offset),
                    *(short *)((unsigned char *)&D_800A28C4.vy + offset));
        clip = (RECT *)(&D_800A28C8 + player * 4);
        GsSetClip(clip);
        if (*(int *)((unsigned char *)result + offset) == -1) {
            color_offset = D_800A28EC * 8;
            GsSortClear(D_800981BC[color_offset], D_800981BD[color_offset],
                        D_800981BE[color_offset], D_800A3BC4);
        } else {
            func_8005DAB0(*current, player, clip, 0, 0, 0);
        }
        ot = *current;
        current++;
        offset += 4;
        player++;
        DrawOTag((u_long *)(ot->org + 0x7ff));
    } while (player < 1);
    func_80016748();
    func_80016AEC();
}

// FUNCTION: FREE.BIN:0x8005D684
int func_8005D684(GsOT *ot, int player, int from, int to, int mode)
{
    unsigned char *data;
    unsigned char *coordinates;
    short *state;
    int current;
    int busy;
    int change;
    int changing;
    int result;
    FreeObject **entry;
    unsigned char *other_data;

    data = (unsigned char *)D_800A39C8[player];
    state = *(short **)(data + 0x6d8);
    current = state[0];
    busy = *(int *)(data + 0x738);
    changing = -(from != to);
    coordinates = data + 0x28;
    func_8005EB6C(ot, (FreeObject *)data);
    if (from == to && from != 3) {
        change = 0;
        if (*(short *)(data + 0x4906) == 0) {
            if (((*(unsigned int *)(data + 0x80) ^ *(unsigned int *)(data + 0xd8)) &
                 *(unsigned int *)(data + 0x80) & D_8009DE24) != 0) {
                if (from == 0 && (unsigned int)(current - 3) >= 2)
                    change = -(busy == 0);
            } else if (from == 5) {
                if (current == 1) change = -1;
            } else if (*(short *)(data + 0x4908) != 0) {
                if (state[2] != current && busy == 0) change = -1;
            } else if (busy != 0) {
                if (*(int *)(data + 0x73c) == 0) {
                    state[2] = current;
                    if (current == 1) change = -1;
                }
            } else {
                if (*(int *)(data + 0x73c) != 0 && state[2] != current)
                    change = -1;
            }
        } else if (*(short *)(data + 0x4908) == 0) {
            state[2] = current;
            if (current == 1) change = -1;
        }
        if (change == -1 && *(short *)(*(unsigned char **)(data + 0x4920) + 0x64) < 0) {
            func_800601D8((FreeObject *)data);
            current = state[0];
            func_80060244((FreeObject *)data, current);
        }
    }
    func_8006174C((FreeObject *)data, changing);
    func_8005DC14(ot, state, (VECTOR *)(coordinates + 4), 1, *(int *)(state + 0xd2));
    GsScaleScreen(&D_8009DE40);
    result = func_8005DB70(D_800A3C14[10], *(short *)(coordinates + 0x14));
    if (result == -1) {
        int value = 150;
        if (to != 3) value = -1;
        func_80079634(ot, (void *)(D_80097DB8 * 4 + 0x1f800000), value);
    }
    if (D_800A2928 != 0) {
        if (current != 3 && current != 5) {
            func_8007A30C(ot,
                *(int *)(coordinates + 0x5c) - *(int *)(coordinates + 0xb4),
                *(int *)(coordinates + 0x60) - *(int *)(coordinates + 0xb8),
                *(int *)(coordinates + 0x64) - *(int *)(coordinates + 0xbc),
                1, (void *)(D_80097DB8 * 4 + 0x1f800000), from != to);
        } else {
            func_8007A30C(ot, 0, 0, 0, 1, (void *)(D_80097DB8 * 4 + 0x1f800000), 0);
        }
    }
    change = 0;
    entry = D_800A39C8;
    for (; change < 2; change++, entry++) {
        other_data = (unsigned char *)*entry;
        if (*(int *)(other_data + 0xcc4) != 0) {
            if (change == player) {
                if (current == 1 && state[4] < 0 && busy == 0 && *(short *)(data + 0x4906) != 3)
                    continue;
                *(int *)(other_data + 0x1a0) = 0;
                *(int *)(other_data + 0x1a4) = 0;
                *(int *)(other_data + 0x1a8) = 0;
            } else {
                if (mode == 0) continue;
                *(int *)(other_data + 0x1a0) = *(int *)(other_data + 0x2c) - *(int *)(coordinates + 4);
                *(int *)(other_data + 0x1a4) = *(int *)(other_data + 0x30) - *(int *)(coordinates + 8);
                *(int *)(other_data + 0x1a8) = *(int *)(other_data + 0x34) - *(int *)(coordinates + 12);
            }
            if (change == 0) func_8007ACD0(ot, ((FreeObject *)other_data)->effects, other_data + 0x188);
            func_8005E430(ot, (FreeObject *)other_data, change);
            *(int *)(other_data + 0x1a0) = 0;
            *(int *)(other_data + 0x1a4) = 0;
            *(int *)(other_data + 0x1a8) = 0;
        }
    }
    func_8005E7A4(ot, (FreeObject *)data);
    return result;
}

// FUNCTION: FREE.BIN:0x8005DAB0
void func_8005DAB0(GsOT *ot, int player, RECT *clip,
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

// FUNCTION: FREE.BIN:0x8005DB70
int func_8005DB70(int mode, int player_mode)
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

// FUNCTION: FREE.BIN:0x8005DC14
void func_8005DC14(GsOT *ot, short *state, VECTOR *position, int mode, int data)
{
    int related;
    int index;
    int empty = -1;

    D_800A28D8 = 0;
    for (index = 19; index >= 0; index--) {
        D_800A28DC[index] = empty;
    }
    index = 0;
    GsSetLightMatrix(&D_80058E20);
    D_800A2940 = -1;
    do {
        related = D_800A39A0[data].related[index];
        if (related >= 0) {
            func_8005DD64(ot, state, position, related, -1, 0, 1, 0, 0);
        }
        index++;
    } while (index < 3);
    D_800A2940 = data;
    func_8005DD64(ot, state, position, data, -1, 0, D_800A3C1C, mode, 2);
}

// FUNCTION: FREE.BIN:0x8005DD64
void func_8005DD64(GsOT *ot, short *state, VECTOR *position,
                   int index, int previous, int depth, int limit,
                   int near_depth, int attribute_depth)
{
    FreeSceneModelView *entry = (FreeSceneModelView *)D_800A39A0 + index;
    int visit;
    int shift = 3;
    int found;
    MATRIX matrix;
    VECTOR direction;
    unsigned int secondary_mode;
    int near_object;
    int mode = D_800A3C14[10];
    unsigned int attributes, special_attributes;
    GsDOBJ2 *object;
    u_long *scratch;
    int related;

    for (found = 0; found < D_800A28D8; found++) {
        if (D_800A28DC[found] == index) break;
    }

    visit = found == D_800A28D8;
    if (visit && depth < limit) {
        entry->objects[0].object->coord2->coord.t[0] -= position->vx;
        entry->objects[0].object->coord2->coord.t[1] -= position->vy;
        entry->objects[0].object->coord2->coord.t[2] -= position->vz;
        entry->objects[0].object->coord2->flg = 0;
        near_object = found;
        if (near_depth < depth) {
            FreeCameraModeView *camera = (FreeCameraModeView *)state;

            direction.vx = camera->view.vrx - camera->view.vpx;
            direction.vy = camera->view.vry - camera->view.vpy;
            direction.vz = camera->view.vrz - camera->view.vpz;
            if (camera->view.super) {
                PushMatrix();
                ApplyMatrixLV(&camera->camera_coordinate.workm, &direction, &direction);
                PopMatrix();
            }
            near_object = func_8005E8E4(0, &entry->objects[0].object->coord2->coord, &direction);
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = D_800A28D8;
            D_800A28D8++;
            D_800A28DC[visit] = index;
            if (depth < 2) {
                GsScaleScreen(&D_8009DE40);
                shift += D_80097DB4;
            } else {
                GsScaleScreen(&D_8009DE48);
            }
            GsGetLs(entry->objects[0].object->coord2, &matrix);
            GsSetLsMatrix(&matrix);
            special_attributes = (D_800A3DB8 != 0) << 3;
            attributes = special_attributes;
            if (depth <= attribute_depth) {
                if (index == D_800A2940) special_attributes |= 0x400;
                else special_attributes |= 0x200;
                attributes |= 0x200;
            }

            near_object = depth < 2;
            secondary_mode = near_object;

            scratch = (u_long *)0x1F800000 + D_80097DB8;
            do {
                object = entry->objects[1].object;
            } while (0);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                GsSortObject4(object, ot, shift, scratch);
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_80097DB8;
            object = entry->objects[2].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 48;
                switch (near_object) {
                case 1: func_8008F62C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 48;
            }

            scratch = (u_long *)0x1F800000 + D_80097DB8;
            object = entry->objects[3].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (near_object) {
                case 1: func_8008F62C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_80097DB8;
            object = entry->objects[4].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 32;
                switch (near_object) {
                case 1: func_8008F62C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 32;
            }

            scratch = (u_long *)0x1F800000 + D_80097DB8;
            object = entry->objects[5].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (secondary_mode) {
                case 1: func_8008F62C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_80097DB8;
            object = entry->objects[0].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 24;
                switch (near_object) {
                case 1: func_8008F62C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 24;
            }

            func_8005E66C(ot, shift, mode, index);
        }
        entry->objects[0].object->coord2->coord.t[0] += position->vx;
        entry->objects[0].object->coord2->coord.t[1] += position->vy;
        entry->objects[0].object->coord2->coord.t[2] += position->vz;
    }

    if (depth < limit - 1) {
        for (found = 0; found < 3; found++) {
            related = entry->linked_entries[found];
            if (related != previous && related != -1 && D_800A28D8 < 20) {
                if (entry->linked_entries[2] == -1)
                    func_8005DD64(ot, state, position, related, index, depth + 1,
                                  limit, near_depth, attribute_depth);
                else
                    func_8005DD64(ot, state, position, related, index, depth + 1,
                                  limit - 1, near_depth, attribute_depth);
            }
        }
    }
}

// FUNCTION: FREE.BIN:0x8005E430
void func_8005E430(GsOT *ot, FreeObject *player, int index)
{
    MATRIX local_screen;
    MATRIX local_world;
    MATRIX saved;
    VECTOR scale;
    VECTOR temporary;
    int count = ((FreeRenderView *)player)->object_count;
    GsDOBJ3 *objects = ((FreeRenderView *)player)->objects;
    int forward = ((FreeRenderView *)player)->forward_order;
    int shift;
    int i;
    int offset;
    GsDOBJ3 *object;
    SVECTOR rotation;
    int value;
    int invalid;

    saved = ((FreeRenderView *)player)->coordinate.coord;
    shift = D_80097DB4 + 3;
    memset_800449E8((unsigned char *)&temporary, 0, sizeof(temporary));
    temporary.vx = (&D_8009DE50)[index];
    temporary.vy = (&D_8009DE50)[index];
    temporary.vz = (&D_8009DE50)[index];
    i = 0;
    scale = temporary;
    ScaleMatrix(&((FreeRenderView *)player)->coordinate.coord, &scale);
    func_8005EA10(player);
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
    GsGetLs(&((FreeRenderView *)player)->coordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    ot->org += 4;
    func_8006B938(ot, player, shift);
    ot->org -= 4;
    ((FreeRenderView *)player)->coordinate.coord = saved;
}

// FUNCTION: FREE.BIN:0x8005EA10
void func_8005EA10(FreeObject *player)
{
    int scratch[2];
    GsDOBJ3 *object = ((FreeResetView *)player)->render.objects;
    int count = ((FreeResetView *)player)->render.object_count;
    int i = 0;
    GsCOORDINATE2 *coordinate;

    ((FreeResetView *)player)->render.coordinate.flg = 0;
    ((FreeResetView *)player)->reset_c60 = 0;
    if (count > 0) {
        do {
            coordinate = (object++)->coord2;
            coordinate->flg = 0;
        } while (++i < count);
    }
}

// FUNCTION: FREE.BIN:0x8005E66C
void func_8005E66C(GsOT *ot, int shift, int mode, int value)
{
    int offset = 0;

    do {
        if (mode == *(short *)((unsigned char *)&D_80096158 + offset) &&
            value == *(short *)((unsigned char *)&D_8009615A + offset)) {
            switch (mode) {
            case 2:
                D_80058ACC = func_8007F95C(ot, (short)D_800983E0, D_80058ACC, shift);
                break;
            case 7:
                func_80081660();
                break;
            case 9:
                func_8008174C();
                break;
            }
        }
        offset += 4;
    } while (offset < 16);
    if (mode == 9 && ((unsigned int)(value - 142) < 3 ||
                      (unsigned int)(value - 180) < 5)) {
        func_8008180C(D_800A3BE4);
    }
}

// FUNCTION: FREE.BIN:0x8005E7A4
void func_8005E7A4(GsOT *ot, FreeObject *player)
{
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int shift = D_80097DB4 + 3;
    FreeMotion *motion = (FreeMotion *)((unsigned char *)player + 0x28);
    int mode = motion->mode;
    int *position = &motion->x;

    switch (D_800A3C14[10]) {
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
    if ((unsigned int)(*(int *)(D_800A3C14 + 12) - 1) < 2 && kind >= 0) {
        ot->org += offset;
        func_80081400(ot, kind, (short)flags >> 15, (short)D_800983E0,
                      position, shift, (void *)(D_80097DB8 * 4 + 0x1F800000));
        ot->org -= offset;
    }
}

// FUNCTION: FREE.BIN:0x8005E8E4
int func_8005E8E4(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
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

// FUNCTION: FREE.BIN:0x8005EA50
void func_8005EA50(FreePlayerHeadingView *view, int value)
{
    int mode = view->mode;
    int extra = view->value_724;
    int active = -(unsigned int)(view->state_96 == 0);
    int angle;

    angle = ratan2(-view->motion_x, -view->motion_z) - view->heading;
    angle = (angle << 20) >> 20;
    switch (D_800A3C14[10]) {
    case 3:
    case 5:
    case 9:
        if (view->state_148 == -1 && active == -1) {
            mode = 4;
        }
        break;
    }
    if ((unsigned int)(*view->surface - 3) < 2) {
        active = 0;
    }
    func_8007E820(value, (short)angle, active, mode, extra);
}

// FUNCTION: FREE.BIN:0x8005EB6C
void func_8005EB6C(GsOT *ot, FreeObject *object, int from, int to)
{
    unsigned char *data = (unsigned char *)object;
    unsigned char *hud = data + 0x7c8;
    unsigned char *motion = data + 0x734;
    int index = *(short *)(data + 0x88a) - 1;
    int changing = -(from != to);
    int state;
    int flags;
    int value;
    int offset;
    unsigned char below;

    if (index < 0) index = 0;
    flags = *(unsigned short *)(data + 0x76c);
    state = **(short **)(data + 0x6d8);
    if (state == 1 || *(int *)(D_800A3C14 + 12) == 6) {
        *(short *)(data + 0x7ba) = func_8006B8D0(ot,
            *(short *)(data + 0x7c0), *(short *)(data + 0x7ba), 0, 0);
    } else {
        *(short *)(data + 0x7ba) = 200;
    }
    func_8006C870(ot, 2, hud + 0x1c, changing, *(int *)(hud + 0x20));
    func_8006C818(ot, *(int *)(hud + 8), hud + 4, changing, *(short *)(data + 0x491c));
    func_8006CE9C(ot, hud + 0x3c, changing, *(short *)(data + 0xcd6));
    func_8006C8FC(ot, hud + 0xc, changing);
    value = 120;
    if (D_800A28E0 != 0) {
        offset = index * 0x34;
        func_8006C1E4(ot, (void *)(*(int *)(data + 0x850) + offset),
                       hud + 0x4c, changing, value);
    }
    if (to != 3) {
        if (*(int *)(motion + 0x1c) != 0) {
            value = *(int *)(motion + 0x1c) * 180;
            if (value < 0) value = -value;
            func_8006CF2C(ot, hud + 0x44, changing, value, *(int *)(hud + 0x48));
        }
        if (to != 4) {
            value = 0;
            if (state != 3 && state != 5 && from != 5 && *(short *)(data + 0x3c) > 4) {
                below = *(int *)(data + 0x48f8) < *(int *)(data + 0x704);
                if (below || *(int *)(hud + 0x54) != 0) {
                    value = -1;
                    if (!below && changing == 0 && *(int *)(hud + 0x54) != 0) {
                        --*(int *)(hud + 0x54);
                    }
                }
            }
            *(int *)(hud + 0x58) = func_8006BBA8(ot, hud + 0x50, changing, (FreeObject *)data,
                (void *)*(int *)(hud + 0x5c), *(int *)(hud + 0x58), value, 3);
        }
        func_8006CB5C(ot, data + 0xe10, *(short *)(data + 0xcb6),
            *(void **)(data + 0x850), *(short *)(data + 0x88a), 0, 0, 0, flags);
        func_8006BF8C(ot, (void *)(*(int *)(data + 0x850) + index * 0x34),
            hud + 0x10, *(int *)(hud + 0x14), changing, 0);
    }
}

// FUNCTION: FREE.BIN:0x8005EE68
void func_8005EE68(GsOT *ot, FreeObject *object, int from, int to)
{
    unsigned char *data = (unsigned char *)object;
    int changing = -(from != to);
    int mode;

    func_8006C7DC(ot, data + 0x7c8, changing);
    func_8006C870(ot, 1, data + 0x7e0, changing, 0);
    func_8006C8C0(ot, data + 0x7ec, changing);
    if (to != 3) {
        if (*(int *)(data + 0x808) >= 0) {
            func_8006B7FC(ot, *(int *)(data + 0x808), 0, 0);
        }
    } else if (D_8009DE58 < 8 && (mode = D_8009DE58, mode > 5)) {
        func_8006B850(ot, changing);
    }
}

// FUNCTION: FREE.BIN:0x8005EF44
void func_8005EF44(void)
{
    int entries[2];
    int ranks[2];
    int progress[2];
    int i, j;
    int course = D_800A3C14[10];

    i = 0;
    do {
        entries[i] = ((FreeSurfacePlayer *)D_800A39C8[i])->start;
        ranks[i] = i + 1;
        progress[i] = func_8007E240(course, ((FreeSurfacePlayer *)D_800A39C8[i])->start);
        i++;
    } while (i < 2);

    i = 0;
    do {
        j = 0;
        do {
            if (i != j) {
                int tmp;

                if (progress[i] < progress[j]) {
                    if (ranks[i] < ranks[j]) {
                        tmp = ranks[i];
                        ranks[i] = ranks[j];
                        ranks[j] = tmp;
                    }
                } else {
                    int entry = entries[i];
                    int k = 0;

                    if (entry == entries[j]) {
                        FreeSceneModelView *start = (FreeSceneModelView *)D_800A39A0 + entry;
                        FreeSceneModelView *end;
                        long angle;
                        long direction;

                        /* Use the highest linked entry to find the course direction. */
                        do {
                            if (entry < start->linked_entries[k]) {
                                entry = start->linked_entries[k];
                            }
                            k++;
                        } while (k < 3);
                        end = (FreeSceneModelView *)D_800A39A0 + entry;

                        angle = ratan2(
                            ((FreeSurfacePlayer *)D_800A39C8[j])->position.vx -
                            ((FreeSurfacePlayer *)D_800A39C8[i])->position.vx,
                            ((FreeSurfacePlayer *)D_800A39C8[j])->position.vz -
                            ((FreeSurfacePlayer *)D_800A39C8[i])->position.vz);
                        direction = ratan2(end->position[0] - start->position[0],
                                           end->position[2] - start->position[2]);

                        /* Reuse the entry index for the signed 12-bit bearing difference. */
                        entry = (angle - direction) << 20 >> 20;
                        if (entry < -0x400 || entry > 0x400) {
                            if (ranks[i] > ranks[j]) {
                                tmp = ranks[i];
                                ranks[i] = ranks[j];
                                ranks[j] = tmp;
                            }
                        } else {
                            if (ranks[i] < ranks[j]) {
                                tmp = ranks[i];
                                ranks[i] = ranks[j];
                                ranks[j] = tmp;
                            }
                        }
                    }
                }
            }
            j++;
        } while (j < 2);
        i++;
    } while (i < 2);

    i = 0;
    do {
        ((FreePlayerInit *)D_800A39C8[i])->spawn_index = ranks[i];
        i++;
    } while (i < 2);
}

// FUNCTION: FREE.BIN:0x8005F548
void func_8005F548(int mode, unsigned int mask)
{
    FreePlayerRenderStateView *player;
    unsigned int active_mask;
    int index = 0;
    int zero = 0;
    GsOT **current = &D_800A3BC4;

    do {
        player = (FreePlayerRenderStateView *)D_800A39C8[index];
        active_mask = 0;
        if (index == 0 && mode == 2) {
            active_mask = mask & -(unsigned int)(*player->surface != 3);
        }
        player->result = func_8006B6A8(*current, player, active_mask, zero, zero);
        index++;
    } while (index < 2);
}

// FUNCTION: FREE.BIN:0x8005F61C
int func_8005F61C(int index, int value, int baseline, int penalty)
{
    int result;

    value += 2500;
    value += (D_80098280[index] - baseline) / 20;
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

// FUNCTION: FREE.BIN:0x8005F684
void func_8005F684(FreeSpawnPlayerView *player, FreeSpawn *spawn, int reset_motion, int reset_position)
{
    VECTOR position;
    VECTOR velocity;
    int entry;
    FreeRenderEntry *render;
    FreeRenderEntry *table;
    FreeSurfaceState *surface;
    int *track;
    int heading;
    int speed;
    int i;
    int track_value;

    entry = spawn->entry;
    player->spawn = spawn;
    table = D_800A39A0;
    surface = player->surface;
    track = &player->track_position;
    player->value_c38 = spawn->value_54;
    player->spawn_index = spawn->index;
    player->spawn_kind = spawn->kind;
    heading = (player->forward_order != 0) << 11;
    player->spawn_flags = spawn->flags;
    render = &table[entry];
    track_value = spawn->track_position;
    player->value_720 = 0;
    player->value_724 = 0;
    player->value_72c = 0;
    player->track_position = track_value;
    player->mode = func_80066A3C(track, 0);
    func_80063B60(player);
    func_800600B8(surface, 0, 0, 0, 0, 0);
    surface->value_06 = 0;
    surface->value_08 = -1;
    surface->value_02 = 0;
    surface->value_04 = 0;
    surface->entry = entry;
    surface->value_1a8 = 0;
    surface->value_1ac = 0;
    surface->value_1b0 = 0;
    func_8005FA9C(player->render_data, spawn, &player->reset_c60);
    player->active = 1;
    if (reset_position == -1) {
        int largest = -1;
        long x, z;
        long base_x;
        speed = 0;
        for (i = 0; i < 3; i++) {
            int value = render->related[i];
            if (value < largest) value = largest;
            largest = value;
        }
        i = spawn->variant;
        heading = (short)func_8007F7BC(i, entry, largest, &position, (short)D_800983E0);
        x = position.vx;
        base_x = ((VECTOR *)render)->vx;
        z = position.vz;
        position.vy = 0;
        position.vx = x - base_x;
        position.vz = z - ((VECTOR *)render)->vz;
        speed = track[8];
        velocity.vx = -(speed >> 6) * (rsin(heading) >> 6);
        velocity.vy = 0;
        velocity.vz = -(speed >> 6) * (rcos(heading) >> 6);
        if (player->motion[0].state == 0) velocity.vy = player->velocity.vy;
        if (player->forward_order != 0) heading = (heading + 0x800) << 20 >> 20;
    } else {
        speed = 0;
        position.vx = 0;
        position.vy = 0;
        position.vz = 0;
        velocity = position;
    }
    if (reset_motion == -1) {
        FreeSpawnPlayerView *cursor;
        int j;
        func_8007B250(player->effects);
        player->motion[3].position.vy = 0x800;
        player->motion[3].mode = -1;
        player->motion[3].unknown_00 = 0;
        player->motion[3].position.vx = 0;
        player->motion[3].position.vz = 0;
        player->motion[3].state = 2;
        player->motion[3].value_4c = 0;
        player->motion[3].value_18 = 0;
        player->motion[3].value_54 = 0;
        player->motion[3].value_50 = 0;
        j = 0;
        do {
            cursor = (FreeSpawnPlayerView *)((unsigned char *)player + j * 0x58);
            cursor->motion[0].unknown_00 = 0;
            cursor->motion[0].position.vx = 0;
            cursor->motion[0].position.vy = 0x800;
            cursor->motion[0].position.vz = 0;
            cursor->motion[0].mode = -1;
            cursor->motion[0].state = 2;
            cursor->motion[0].value_4c = 0;
            cursor->motion[0].value_18 = 0;
            cursor->motion[0].value_54 = 0;
            cursor->motion[0].value_50 = 0;
            j++;
        } while (j < 3);
        if (spawn->placement < 0) {
            func_8006A788(player, spawn->entry, (short)position.vx, (short)position.vy, (short)position.vz);
            player->motion[1] = player->motion[0];
        } else {
            int direction = 1;
            short remainder = player->spawn->index;
            remainder %= 2;
            if (remainder != 0) direction = -1;
            func_80063EE4(player, D_800A3C14[10], direction);
        }
    }
    func_80064484(player, player->forward_order);
    player->heading = heading;
    player->saved_speed = speed;
    player->velocity = velocity;
}

// FUNCTION: FREE.BIN:0x8005FA9C
void func_8005FA9C(void *render, FreeSpawn *spawn, int *progress)
{
    FreeSetupState *state = render;
    FreeSetupSource *source = (FreeSetupSource *)spawn;

    state->values = source->values;
    state->word_0c = source->word_0c;
    state->value = source->value;
    state->link = source->link;
    state->link->value = state->value;
    state->link->progress = progress;
}

// FUNCTION: FREE.BIN:0x8005FAE8
int func_8005FAE8(int value, int time)
{
    int player_index = 0;
    do {
        FreeCheckpointView *player = (FreeCheckpointView *)D_800A39C8[player_index];
        int checkpoint = player->checkpoint;
        int previous = player->previous_checkpoint;

        if (checkpoint < 4 &&
            (player->checkpoint_times[previous] = time, player->mode == 1)) {
            D_800A292C[previous] = time;
        }
        if (checkpoint >= 2 && previous < checkpoint) {
            previous = checkpoint < 4;
            if (previous) {
                player->timing_active = 0;
                player->timing_state = 0;
                player->timing_difference = time - player->checkpoint_times[checkpoint - 2]
                    - D_800A39B8[checkpoint - 2];
            }
            if (player_index == 0) {
                if (previous) {
                    player->checkpoint_times[checkpoint] = time;
                    value += D_800A3998[checkpoint - 1];
                } else {
                    D_8009DE5C = 5;
                }
            }
        } else {
            if (player->timing_state == 0) {
                player->timing_state = -1;
            }
        }
        player_index++;
    } while (player_index < 2);
    return value;
}

// FUNCTION: FREE.BIN:0x8005FD7C
int func_8005FD7C(FreeResultPlayerView *player)
{
    int splits[4];
    char text_a[64];
    char text_b[64];
    int total = 0;
    unsigned int best = 0;
    int best_index = 0;
    int time = player->checkpoint_times[3];
    FreeScoreEntry *entry = player->entries;
    int event = D_800A3C14[10];
    int first = D_800A3C14[0];
    int second = D_800A3C14[1];
    int i;
    int score;
    int result;
    char *text;
    int *split;
    int adjusted_score;
    int entry_offset;

    for (i = 0; i < 6; i++) {
        unsigned int value = entry[i].score;
        total += value;
        if (best < value) {
            best_index = i;
            best = value;
        }
    }
    i = 0;
    entry_offset = best_index * sizeof(FreeScoreEntry);
    text = text_a;
    do {
        func_8006C5DC((FreeScoreEntry *)((unsigned char *)player->entries + entry_offset), text, i);
        text += 64;
        i++;
    } while (i < 2);
    score = total + 2500;
    score += (D_80098280[D_800A3C14[10]] - time) / 20;
    if (player->penalty != 0) {
        score -= player->penalty * 10;
    } else {
        score += 500;
    }
    if (score < 0) {
        score = 0;
    }
    adjusted_score = score;
    for (i = 0; i < 3; i++) {
        splits[i] = player->checkpoint_times[i + 1] - player->checkpoint_times[i];
    }
    result = func_80089B44(event, first, second, time, total, adjusted_score, splits, best, text_a, text_b);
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

// FUNCTION: FREE.BIN:0x8005FF98
int func_8005FF98(FreeMenuPlayerView *player)
{
    int result;

    player->saved_value = player->value_cbc;
    result = func_8008D0F4(0);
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

// FUNCTION: FREE.BIN:0x8005FFF4
void func_8005FFF4(void)
{
    func_80015F68();
    func_800172B8();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: FREE.BIN:0x8006002C
void func_8006002C(void)
{
    int selected;

    func_80015F98();
    selected = D_800A3C14[11];
    if (selected >= 0) {
        func_800173C0(selected, 2);
    }
}

// FUNCTION: FREE.BIN:0x800600B8
void func_800600B8(FreeSurfaceState *state, short mode, int value, int x, int y, int z)
{
    int i;

    for (i = 0; i < 16; i++) {
        ((FreeSurfaceResetView *)state)->history_a[i] = 0;
        ((FreeSurfaceResetView *)state)->history_b[i] = 0;
    }
    ((FreeSurfaceResetView *)state)->angle_buffer = ((FreeSurfaceResetView *)state)->angles;
    for (i = 3; i >= 0; i--) {
        ((FreeSurfaceResetView *)state)->angles[i] = 0;
    }
    ((FreeSurfaceResetView *)state)->mode = mode;
    ((FreeSurfaceResetView *)state)->value = value;
    ((FreeSurfaceResetView *)state)->samples[0].x = x;
    ((FreeSurfaceResetView *)state)->samples[0].y = y;
    ((FreeSurfaceResetView *)state)->samples[0].z = z;
    ((FreeSurfaceResetView *)state)->samples[0].rotation.vx = 0;
    ((FreeSurfaceResetView *)state)->samples[0].rotation.vy = 0;
    ((FreeSurfaceResetView *)state)->samples[0].rotation.vz = 0;
    ((FreeSurfaceResetView *)state)->samples[0].active = 1;
    ((FreeSurfaceResetView *)state)->negative_height = -((FreeSurfaceResetView *)state)->height;
    for (i = 1; i < 4; i++) {
        ((FreeSurfaceResetView *)state)->samples[i] = ((FreeSurfaceResetView *)state)->samples[0];
    }
    ((FreeSurfaceResetView *)state)->selected = -1;
    ((FreeSurfaceResetView *)state)->timer = -10;
    ((FreeSurfaceResetView *)state)->word_124 = 0;
    ((FreeSurfaceResetView *)state)->word_128 = 0;
    ((FreeSurfaceResetView *)state)->word_190 = 0;
    ((FreeSurfaceResetView *)state)->word_194 = 0;
    ((FreeSurfaceResetView *)state)->word_198 = 0;
    ((FreeSurfaceResetView *)state)->word_19c = 0;
    ((FreeSurfaceResetView *)state)->word_1a0 = 0;
    ReadGeomOffset(&D_800A3C18, &D_800A3C20);
}

// FUNCTION: FREE.BIN:0x800604DC
void func_800604DC(FreeSurfaceResetView *state, int *position)
{
    unsigned int selected;

    selected = state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    state->selected = selected;
    state->samples[selected].x = position[0];
    state->samples[selected].y = position[1];
    state->samples[selected].z = position[2];
}

// FUNCTION: FREE.BIN:0x80060528
int func_80060528(FreeSurfaceResetView *state, int sample, int target)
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

// FUNCTION: FREE.BIN:0x80060718
int func_80060718(FreeObject *camera_player, int active, int frozen)
{
    FreePitchMotionPlayer *player = (FreePitchMotionPlayer *)camera_player;
    FreePitchMotionState *state = &player->motion->motion;
    unsigned int pitch = (unsigned short)state->mode;
    int heading = state->value;
    short *history = state->angle_buffer;
    int position[3];
    int i, j, sample, next_direction;
    int *point;

    int selected, denominator, decay;
    FreePitchWork angle;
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
        func_8009431C(position, position);
        denominator = func_800935AC((short)position[0], (short)position[2]);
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
        if ((player->airborne != 0 && player->movement != 0) ||
            (unsigned int)(i + 169) < 339) {
            heading = angle.value;
        } else if (i > 0) {
            heading += 170;
        } else {
            heading -= 170;
        }
        heading = (heading << 20) >> 20;
    }
    state->matrix = D_80058E20;
    sample = ((short)pitch << 12) / 3600;
    if (player->reverse == 0) {
        i = player->rotation_x;
    } else {
        i = -player->rotation_x;
    }
    matrix = &state->matrix;
    state->rotation.vx = sample + i;
    state->rotation.vy = 0;
    state->rotation.vz = 0;
    RotMatrixX(sample, matrix);
    RotMatrixY(heading - player->rotation_y, matrix);
    RotMatrixX(player->rotation_x, matrix);
    RotMatrixY(player->rotation_y, matrix);
    state->word_07c = 0;
    state->word_034 = 0;
    state->mode = pitch;
    state->value = heading;
    state->matrix.t[1] = -state->height - state->translation_y;
    ((FreeMotionExtended *)state)->saved_height = player->height;
    return active;
}

// FUNCTION: FREE.BIN:0x80060D44
void func_80060D44(FreeObject *camera_player, int progress, int frozen)
{
    FreePlayerMotionView *player = (FreePlayerMotionView *)camera_player;
    VECTOR delta;
    short saved_state;
    short airborne;
    FreeSurfaceResetView *state;
    FreeSurfaceSample *current;
    FreeSurfaceSample *next;
    VECTOR *position;
    long slope;
    int heading;
    int height;
    int angle;
    int index;
    int bounded;
    int difference;
    int mode;

    state = player->motion;
    saved_state = player->state;
    mode = (unsigned short)state->mode;
    heading = state->value;
    height = state->negative_height;
    airborne = player->airborne;
    position = &player->position;
    if (!frozen) {
        index = state->selected - 3;
        if (index < 0) index = state->selected + 1;
        current = &state->samples[state->selected];
        next = &state->samples[index];
        difference = current->x - next->x;
        angle = difference * difference;
        difference = current->z - next->z;
        angle = SquareRoot0(angle + difference * difference);
        if (angle >= 11) angle = ratan2(current->y - next->y, angle);
        else angle = 0;
        slope = angle * 3600 >> 12;
        if (slope > 0) {
            slope = slope > 800 ? 800 : slope;
        } else {
            slope = slope < -800 ? -800 : slope;
        }
        mode = func_80060528(state, slope, (short)mode);
        index = state->selected + 1;
        current = state->samples;
        if (index < 4) current += index;
        delta.vx = current->x - position->vx;
        delta.vy = current->y - position->vy;
        delta.vz = current->z - position->vz;
        if (player->progress < progress) {
            slope = ratan2(delta.vx, delta.vz);
        } else if (player->reverse == 0) {
            slope = player->heading;
        } else {
            slope = player->heading - 2048;
        }
        difference = slope - heading;
        difference = difference << 20 >> 20;
        if ((unsigned int)(difference + 91) > 182) {
            if (difference > 0) heading += 91;
            else heading -= 91;
        } else heading = slope;
        heading = heading << 20 >> 20;
        if (player->vertical_motion < 0 && airborne != 0) {
            height += 10;
            difference = -state->unknown_086;
            bounded = difference < height;
        } else {
            height -= 5;
            difference = -state->height;
            bounded = height < difference;
        }
        if (bounded) height = difference;
    }
    ((FreePitchMotionState *)state)->matrix = D_80058E20;
    slope = ((short)mode << 12) / 3600;
    RotMatrixX(slope, &((FreePitchMotionState *)state)->matrix);
    RotMatrixY(heading, &((FreePitchMotionState *)state)->matrix);
    ((FreePitchMotionState *)state)->matrix.t[1] = height;
    ((FreePitchMotionState *)state)->word_07c = 0;
    ((FreePitchMotionState *)state)->word_034 = 0;
    ((FreePitchMotionState *)state)->rotation.vx = slope;
    ((FreePitchMotionState *)state)->rotation.vy = heading;
    ((FreePitchMotionState *)state)->rotation.vz = 0;
    state->mode = mode;
    state->value = heading;
    state->negative_height = height;
    *(int *)(state + 1) = saved_state;
}

// FUNCTION: FREE.BIN:0x800610D0
void func_800610D0(FreePlayerMotionView *player, int pitch, int progress)
{
    VECTOR delta;
    FreeSurfaceResetView *state = player->motion;
    short *saved_state = &player->state;
    int mode = (unsigned short)state->mode;
    int heading = state->value;
    int height = state->negative_height;
    FreeSurfaceSample *next;
    int index;
    long target;
    int difference;
    int bounded;

    if (player->reverse) pitch = -pitch;
    mode = func_80060528(state, pitch * 3600 >> 12, (short)mode);
    index = state->selected + 1;
    next = state->samples;
    if (index < 4) next += index;
    delta.vx = next->x - player->position.vx;
    delta.vy = next->y - player->position.vy;
    delta.vz = next->z - player->position.vz;
    if (player->progress < progress) {
        target = ratan2(delta.vx, delta.vz);
    } else if (player->reverse == 0) {
        target = player->heading;
    } else {
        target = player->heading - 2048;
    }
    difference = target - heading;
    difference = difference << 20 >> 20;
    if ((unsigned int)(difference + 91) > 182) {
        if (difference > 0) heading += 91;
        else heading -= 91;
    } else {
        heading = target;
    }
    heading = heading << 20 >> 20;
    ((FreeMotionTransform *)state)->coordinate.coord = D_80058E20;
    target = (short)mode;
    target = (target << 12) / 3600;
    if (player->vertical_motion < 0 && player->airborne != 0) {
        height += 10;
        difference = -state->unknown_086;
        bounded = difference < height;
    } else {
        height -= 5;
        difference = -state->height;
        bounded = height < difference;
    }
    if (bounded) height = difference;
    RotMatrixX(target, &((FreeMotionTransform *)state)->coordinate.coord);
    RotMatrixY(heading, &((FreeMotionTransform *)state)->coordinate.coord);
    ((FreeMotionTransform *)state)->coordinate.coord.t[1] = height;
    ((FreeMotionTransform *)state)->coordinate.super = 0;
    ((FreeMotionTransform *)state)->coordinate.flg = 0;
    ((FreeMotionTransform *)state)->rotation.vx = target;
    ((FreeMotionTransform *)state)->rotation.vy = heading;
    ((FreeMotionTransform *)state)->rotation.vz = 0;
    state->mode = mode;
    state->value = heading;
    state->negative_height = height;
    ((FreeMotionExtended *)state)->saved_height = *saved_state;
}

// FUNCTION: FREE.BIN:0x80061368
void func_80061368(FreePitchMotionPlayer *player, int *position)
{
    FreeMotionTransform *transform = (FreeMotionTransform *)player->motion;
    int z;
    int player_z;

    transform->coordinate.coord.t[0] = position[0] - player->position[0];
    transform->coordinate.coord.t[1] = position[1] - player->position[1] - player->motion->motion.height;
    z = position[2];
    player_z = player->position[2];
    transform->coordinate.super = 0;
    transform->coordinate.flg = 0;
    transform->coordinate.coord.t[2] = z - player_z;
}

// FUNCTION: FREE.BIN:0x800613B4
void func_800613B4(FreePitchMotionPlayer *player, int *position)
{
    FreeMotionTransform *transform = (FreeMotionTransform *)player->motion;
    int z;
    int player_z;

    transform->coordinate.coord.t[0] = position[0] - player->position[0];
    transform->coordinate.coord.t[1] = position[1] - player->position[1] - player->motion->motion.height;
    z = position[2];
    player_z = player->position[2];
    transform->coordinate.super = 0;
    transform->coordinate.flg = 0;
    transform->coordinate.coord.t[2] = z - player_z;
}

// FUNCTION: FREE.BIN:0x80061400
void func_80061400(FreePitchMotionPlayer *player, int *position)
{
    FreeCameraState *camera = (FreeCameraState *)player->motion;

    camera->view.vpx = camera->position[0] - player->position[0];
    camera->view.vpy = camera->position[1] - player->position[1];
    camera->view.vpz = camera->position[2] - player->position[2];
    camera->view.vrx = position[0] - player->position[0];
    camera->view.vry = position[1] - player->position[1] - 150;
    camera->view.vrz = position[2] - player->position[2];
}

// FUNCTION: FREE.BIN:0x80061484
void func_80061484(FreePitchMotionPlayer *player)
{
    FreePoseState *state = (FreePoseState *)player->motion;
    GsCOORDINATE2 *coordinate = &state->transform.coordinate;

    coordinate->coord = D_80058E20;
    RotMatrixX(0x400, &coordinate->coord);
    coordinate->coord.t[1] = -1000;
    coordinate->super = 0;
    coordinate->flg = 0;
    state->saved_height = player->height;
}

// FUNCTION: FREE.BIN:0x80061524
void func_80061524(FreePosePlayer *player)
{
    VECTOR position;
    VECTOR rotation;
    FreePoseState *state = (FreePoseState *)player->player.motion;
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
    rotation = D_80096254;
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

// FUNCTION: FREE.BIN:0x80061BF0
void func_80061BF0(FreeSurfaceMotionPlayer *player)
{
    VECTOR projected;
    FreeSurfaceMotionState original;
    FreeSurfaceMotionState moved;
    VECTOR delta;
    int slow = player->slow;
    int mode = player->surface.mode;
    int alternate = player->alternate_surface.word_18;

    switch (mode) {
    case 1:
    case 2:
        delta.vx = 0;
        delta.vy = D_8009628C;
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (player->vertical_speed > 0xA000)
            delta.vy = D_80096284;
        else
            delta.vy = D_80096288;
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
            original = player->surface;
        else
            original = player->alternate_surface;
        moved = original;
        moved.x += delta.vx;
        moved.y += delta.vy;
        moved.z += delta.vz;
        if (original.height - moved.y < 0) {
            func_80070414(&moved, &projected);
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
    player->motion_x += delta.vx;
    player->motion_y += delta.vy;
    player->motion_z += delta.vz;
}

// FUNCTION: FREE.BIN:0x8006221C
int func_8006221C(FreePlayerHeadingView *player, int turn_step, int divisor)
{
    long motion_x = player->motion_x;
    int difference = motion_x >> 6;
    int speed = difference * difference;
    long motion_z = player->motion_z;
    short heading = player->heading;
    int magnitude;
    int folded;
    int temporary;

    difference = motion_z >> 6;
    speed += difference * difference;
    speed = SquareRoot12(speed);
    motion_z = ratan2(-motion_x, -motion_z);
    temporary = (unsigned short)heading;
    temporary <<= 16;
    temporary >>= 16;
    temporary = motion_z - temporary;
    temporary <<= 20;
    difference = temporary >> 20;
    magnitude = __builtin_abs(difference);
    folded = magnitude;
    if (magnitude > 0x400)
        folded = 0x800 - magnitude;
    speed = speed * (0x400 - folded / divisor) >> 10;
    if (turn_step < folded) {
        difference = difference < 0 ? -turn_step : turn_step;
        if (magnitude >= 0x400)
            motion_z += difference;
        else
            motion_z -= difference;
    } else {
        if (magnitude < 0x400)
            motion_z = (short)heading;
        else {
            motion_z = ((heading - 0x800) << 20) >> 20;
        }
    }
    motion_x = -(speed * rsin(motion_z));
    motion_z = -(speed * rcos(motion_z));
    player->motion_x = motion_x >> 12;
    player->motion_z = motion_z >> 12;
    return -(magnitude < 0x400);
}

// FUNCTION: FREE.BIN:0x800623D0
unsigned int func_800623D0(FreePlayerSlopeView *player)
{
    int index;
    FreeSurfaceMotionState *surface;
    int heading;
    int *history_a;
    int *history_b;
    int first;
    int second;
    int i;
    int value_a;
    int value_b;
    int *cursor_a;
    int *cursor_b;

    index = player->history_index % 16;
    if (player->alternate_surface.word_18 == 0)
        surface = &player->surface;
    else
        surface = &player->alternate_surface;
    heading = (player->heading << 20) >> 20;
    history_a = player->motion->history_a;
    history_b = player->motion->history_b;
    first = (short)func_80070A7C(surface, heading);
    second = (short)func_80070A7C(surface, ((heading - 1024) << 20) >> 20);
    if (surface->mode == 0) {
        history_a[index] = first;
        history_b[index] = second;
    } else {
        history_b[index] = 0;
    }
    first = 0;
    second = 0;
    i = 0;
    cursor_b = history_b;
    cursor_a = history_a;
    do {
        value_b = *cursor_b++;
        value_a = *cursor_a++;
        i++;
        first += value_a;
        second += value_b;
    } while (i < 16);
    first /= 16;
    second /= 16;
    second = (second << 20) >> 20;
    first = (first << 20) >> 20;
    return (first << 16) | (second & 0xFFFF);
}

// FUNCTION: FREE.BIN:0x80062538
void func_80062538(FreePlayerImpulseView *player, int alternate)
{
    int impulse;

    if (alternate != 0)
        impulse = -D_80096294;
    else
        impulse = -D_80096290;
    player->acceleration_y += (impulse * (player->parameters->scale >> 6)) / 64;
}

// FUNCTION: FREE.BIN:0x8006259C
void func_8006259C(FreePlayerDirectionalImpulseView *player, int mode)
{
    int impulse;
    int x;
    int z;
    SVECTOR offset;

    impulse = 0x64000;
    if (player->direction == 0)
        impulse = -0x64000;
    x = 0;
    z = 0;
    switch (mode) {
    case 0:
        z = (impulse >> 4) / 900;
        break;
    case 1:
        z = (-impulse >> 4) / 900;
        break;
    case 2:
        x = (-impulse >> 4) / 900;
        break;
    case 3:
        x = (impulse >> 4) / 900;
        break;
    }
    offset.vx = x;
    offset.vy = 0;
    offset.vz = z;
    func_800945FC(&offset, &offset);
    player->acceleration_x += offset.vx * 0x3840;
    player->acceleration_y += offset.vy * 0x3840;
    player->acceleration_z += offset.vz * 0x3840;
}

// FUNCTION: FREE.BIN:0x80062730
void func_80062730(FreePlayerDirectionalImpulseView *player, int mode)
{
    int impulse;
    int x;
    int z;
    SVECTOR offset;

    impulse = 0x64000;
    if (player->direction == 0)
        impulse = -0x64000;
    x = 0;
    z = 0;
    switch (mode) {
    case 0:
        z = (impulse >> 4) / 900;
        break;
    case 1:
        z = (-impulse >> 4) / 900;
        break;
    case 2:
        x = (-impulse >> 4) / 900;
        break;
    case 3:
        x = (impulse >> 4) / 900;
        break;
    }
    offset.vx = x;
    offset.vy = 0;
    offset.vz = z;
    func_800945FC(&offset, &offset);
    player->acceleration_x += offset.vx * 0x3840;
    player->acceleration_y += offset.vy * 0x3840;
    player->acceleration_z += offset.vz * 0x3840;
}

// FUNCTION: FREE.BIN:0x8006372C
int func_8006372C(void)
{
    unsigned short count = D_800A2958->count;
    D_800A39BC = func_8001F1A0(D_800A2954->count << 4);
    if (D_800A39BC == 0) return 0;
    D_800A3BD0 = func_8001F1A0(count * 80);
    if (D_800A3BD0 == 0) return 0;
    D_800A296C = func_8001F1A0(44000);
    D_800A2970 = func_8001F1A0(44000);
    *D_800A296C = *D_800A2960;
    *D_800A2970 = *D_800A2968;
    return -1;
}

// FUNCTION: FREE.BIN:0x80063850
void func_80063850(void)
{
    func_8001F378(D_800A39BC);
    func_8001F378(D_800A3BD0);
    func_8001F378(D_800A296C);
    func_8001F378(D_800A2970);
}

// FUNCTION: FREE.BIN:0x800638A8
void func_800638A8(void)
{
    char *record_path = D_80096308;

    D_800A399C = 0;
    D_800A3BF8 = 0;
    D_800A3C00 = 0;
    D_800A3C58 = 0;
    D_800A3BF0 = 0;
    D_800A3BF4 = 0;
    D_800A3BD4 = record_path;
}

// FUNCTION: FREE.BIN:0x800638F0
void func_800638F0(int course)
{
    GsFOGPARAM fog;
    FreeLightingTable table;
    FreeLightColor *colors;
    int offset;

    table = D_80096328;

    D_800A3B90[0].vx = 0;
    D_800A3B90[0].vy = 1;
    D_800A3B90[0].vz = -1;
    offset = course * sizeof(table.colors[0]);
    colors = (FreeLightColor *)((unsigned char *)&table + offset);
    D_800A3B90[0].r = colors[0].r;
    D_800A3B90[0].g = colors[0].g;
    D_800A3B90[0].b = colors[0].b;
    GsSetFlatLight(0, &D_800A3B90[0]);

    D_800A3B90[1].vx = -2;
    D_800A3B90[1].vy = 1;
    D_800A3B90[1].vz = 1;
    D_800A3B90[1].r = colors[1].r;
    D_800A3B90[1].g = colors[1].g;
    D_800A3B90[1].b = colors[1].b;
    GsSetFlatLight(1, &D_800A3B90[1]);

    D_800A3B90[2].vx = 1;
    D_800A3B90[2].vy = 1;
    D_800A3B90[2].vz = 1;
    D_800A3B90[2].r = colors[2].r;
    D_800A3B90[2].g = colors[2].g;
    D_800A3B90[2].b = colors[2].b;
    GsSetFlatLight(2, &D_800A3B90[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        D_800A3DB8 = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        D_800A3DB8 = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: FREE.BIN:0x80063B38
void func_80063B38(GsOT *ot, GsOT_TAG *tags, unsigned long length)
{
    ot->org = tags;
    ot->length = length;
    ot->tag = tags + (1UL << length) - 1;
    ot->offset = 0;
    ot->point = 0;
}

// FUNCTION: FREE.BIN:0x80063B60
void func_80063B60(FreeSpawnPlayerView *player)
{
    FreeCameraState *camera = *(FreeCameraState **)((unsigned char *)player + 0x6D8);

    D_800A3DB0 = 0;
    GsInitCoordinate2(0, &((FreeMotionTransform *)camera)->coordinate);
    func_80060244((FreeObject *)player, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: FREE.BIN:0x80063EE4
void func_80063EE4(FreeSpawnPlayerView *player, int course, int side)
{
    FreeStartOffsets x_offsets;
    FreeStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = D_80096400;
    z_offsets = D_800964C0;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_800983E0 == -1)
        x = -x;

    func_8006A788(player, 1, x, 0, z);
    player->motion[1] = player->motion[0];
}

// FUNCTION: FREE.BIN:0x80064048
void func_80064048(FreeObjectState *object, unsigned int player, unsigned int index, int kind,
                   int value, int x, int y, int z)
{
    FreeObjectTables tables;
    int course;
    FreeSetupState *setup;
    FreeObjectParameters *parameters;
    int reverse;
    int limit;
    int speed;
    unsigned short course_value;
    int percent;
    int special;

    tables.course = D_80096580;
    tables.speeds = D_800965A0;
    tables.limits = D_80096820;
    tables.percentages = D_80096960;
    course = D_800A3C14[10];
    parameters = &object->parameters;
    setup = func_8001F1A0(0x4F4);
    if ((int)index >= 0) {
        reverse = 0;
    } else {
        reverse = -index;
        index = ~index;
    }
    limit = tables.limits.values[D_800983E4][course][index];
    speed = tables.speeds.values[D_800983E4][course][index];
    object->value_66 = -1;
    object->active = 1;
    object->flag = 0xFF;
    object->entry = &D_800982F4[index];
    object->count = reverse + 1;
    object->index = index;
    object->reverse = reverse;
    object->flag_5b = 0;
    if (index == 5) kind = 12;
    if (index == 6) kind = 13;
    parameters->kind = kind;
    parameters->value_44 = 0;
    parameters->value_48 = 0;
    func_80066A3C(&parameters->kind, 0);
    course_value = tables.course.course[course];
    object->limit = limit;
    object->course_value = course_value;
    percent = tables.percentages.course[course];
    object->speed = speed * percent / 100;
    object->value_6c = 0;
    special = 30;
    object->timer = special;
    object->value_62 = 0;
    if (value != 0) object->value_64 = value;
    else object->value_64 = 0xFFFF;
    special = -(index == 6);
    *(int *)((char *)setup + 0x10) = x;
    *(int *)((char *)setup + 0x14) = y;
    *(int *)((char *)setup + 0x18) = z;
    if ((int)player >= 4) goto automatic_player;
    if ((int)player < 2) goto automatic_player;
    func_80064D78(setup, 0, player, special);
    goto copy_setup;
automatic_player:
    func_80064D78(setup, 0, reverse != 0, special);
copy_setup:
    object->values = setup->values;
    object->word_0c = setup->word_0c;
    object->value = setup->value;
    object->link = setup->link;
    func_8001F378(setup);
}

// FUNCTION: FREE.BIN:0x80064484
void func_80064484(void *player, int reverse)
{
    FreePlayerReset *state = player;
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

    state->word_4900 = initial_angle;
    state->value_0760 = 15;
    state->rotation.vz = 0;
    state->value_0cb0 = 0;
    state->value_0cb2 = 0;
    state->value_0cb4 = 0;
    state->vector_48d8.vx = 0;
    state->vector_48d8.vy = 0;
    state->vector_48d8.vz = 0;
    state->vector_48e8.vx = 0;
    state->vector_48e8.vy = 0;
    state->vector_48e8.vz = 0;
    state->word_48f8 = 0;
    state->word_48fc = 0;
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
            FreeResetEntry *entry = (FreeResetEntry *)((unsigned char *)state + entry_offset + 0x774);

            entry->word_00 = 0;
            entry->word_04 = 0;
            entry->value_08 = 0;
            entry->value_0a = 0;
            entry_offset += sizeof(FreeResetEntry);
        } while (++column < 2);
        row++;
        row_offset += sizeof(state->entries[0]);
    } while (row < 2);

    state->value_001a = 0;
    state->value_001c = -1;
    state->word_0020 = 0;
    state->word_0024 = 0;
    state->value_4906 = 0;
    state->value_4908 = 0;
    state->value_490a = 0;
    state->value_490c = 0;
    state->value_490e = 0;
    state->value_4910 = 0;
    state->byte_4912 = 0;
    state->byte_4913 = 0;
    state->value_4904 = 0;
}

// FUNCTION: FREE.BIN:0x800645C0
void func_800645C0(FreeObject *base, FreeSurfaceState *camera, int reverse,
                   int entry_count, int side, int active)
{
    FreePlayerInit *player;
    FreeSurfaceState *motion;
    FreeStartOffsets x_offsets;
    FreeStartOffsets z_offsets;
    int course;
    int column;
    int x;
    short z;
    int i;
    int empty;

    GsInitCoordinate2(0, &((FreePlayerInit *)base)->coordinate);
    player = (FreePlayerInit *)base;
    GsInitCoordinate2(&player->coordinate, &player->secondary_coordinate);
    player->secondary_coordinate.coord.t[1] = -120;
    player->extra_surface.y = 2048;
    player->extra_surface.surface = -1;
    player->secondary_coordinate.flg = 0;
    player->extra_surface.kind = 0;
    player->extra_surface.x = 0;
    player->extra_surface.z = 0;
    player->extra_surface.mode = 2;
    player->extra_surface.height = 0;
    player->extra_surface.word_18 = 0;
    player->extra_surface.word_54 = 0;
    player->extra_surface.word_50 = 0;
    for (i = 0; i < 3; i++) {
        player->surfaces[i].kind = 0;
        player->surfaces[i].x = 0;
        player->surfaces[i].y = 2048;
        player->surfaces[i].z = 0;
        player->surfaces[i].surface = -1;
        player->surfaces[i].mode = 2;
        player->surfaces[i].height = 0;
        player->surfaces[i].word_18 = 0;
        player->surfaces[i].word_54 = 0;
        player->surfaces[i].word_50 = 0;
    }

    course = D_800A3C14[10];
    x_offsets = D_80096400;
    z_offsets = D_800964C0;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;
    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_800983E0 == -1)
        x = -x;
    func_8006A788((FreeSpawnPlayerView *)player, 1, x, 0, z);
    player->surfaces[1] = player->surfaces[0];

    player->coordinate.coord.t[0] = 0;
    player->coordinate.coord.t[1] = 0;
    player->coordinate.coord.t[2] = 0;
    player->coordinate.flg = 0;
    player->motion = camera;
    D_800A3DB0 = 0;
    GsInitCoordinate2(0, &((FreeCameraModeView *)camera)->camera_coordinate);
    func_80060244((FreeObject *)player, 0);
    GsSetRefView2(&((FreeCameraModeView *)camera)->view);
    func_800600B8(camera, 0, 0, 0, 0, 0);
    motion = camera;
    motion->value_06 = 0;
    motion->value_08 = -1;
    motion->value_02 = motion->unknown_00;
    motion->value_04 = motion->unknown_00;
    motion->entry = player->surfaces[0].surface;
    motion->value_1a8 = 0;
    motion->value_1ac = 0;
    motion->value_1b0 = 0;

    player->value_072c = 0;
    player->mode = 0;
    player->value_0730 = D_800A3BD8;
    player->value_0732 = D_800A3BE8;
    player->parameters.kind = 0;
    player->parameters.value_44 = 0;
    player->parameters.value_48 = 0;
    player->mode = func_80066A3C(&player->parameters.kind, player->value_072c);

    player->byte_07ac = 0;
    player->value_07b6 = 0;
    player->word_07b0 = -1;
    player->value_07b8 = 1024;
    player->value_07b4 = -1024;
    player->value_07ba = 1024;
    player->value_07bc = 1024;
    player->value_07be = 0;
    player->value_07c0 = 0;
    player->value_07c2 = 0;
    player->value_07c4 = 0;
    player->value_07c6 = 0;
    player->word_07c8 = -1;
    player->word_07cc = -1;
    player->word_07d0 = 0;
    player->word_07d4 = -1;
    player->word_07d8 = -1;
    player->word_07e0 = -1;
    player->word_07e4 = -1;
    player->word_07e8 = 0;
    player->word_07ec = -1;
    player->word_07f0 = -1;
    player->word_07f4 = -1;
    player->word_07f8 = 0;
    for (i = 0; i < 1; i++) {
        player->slots[i].value = -1;
        player->slots[i].duration = 30;
        player->slots[i].timer = 0;
    }
    player->word_0808 = -1;
    player->word_0814 = -1;
    player->word_0804 = 0;
    player->word_080c = 0;
    player->word_0810 = 0;
    player->word_0818 = 0;
    player->word_081c = 0;
    player->word_0820 = 0;
    player->auxiliary = &D_800A2978;
    GsInitCoordinate2(0, &D_800A2988);

    player->value_0840 = 0;
    empty = -1;
    for (i = 11; i >= 0; i--)
        player->values_0828[i] = empty;
    player->value_084c = 0;
    empty = -1;
    for (i = 4; i >= 0; i--)
        player->values_0842[i] = empty;

    player->byte_0858 = 0;
    player->byte_0859 = 0;
    player->byte_0857 = 0;
    player->byte_085a = 0;
    player->byte_0856 = 0;
    player->byte_085b = 0;
    player->byte_085c = 0;
    player->value_085e = 0;
    player->value_0860 = 0;
    player->value_0862 = 0;
    player->value_0864 = 0;
    player->word_0868 = 0;
    player->word_086c = 0;
    player->value_0870 = -1;
    player->value_0872 = -1;
    player->value_0874 = 0;
    player->value_0876 = 0;
    player->value_0884 = 0;
    player->value_0878 = 0;
    player->value_087a = -1;
    player->word_087c = 0;
    player->word_0880 = 0;
    player->byte_0855 = 0;
    player->entry_count = entry_count;
    player->entry_index = 0;
    player->word_088c = 0;

    for (i = 0; i < 13; i++) {
        player->sequences[i].timer = 0;
        player->sequences[i].index = 0;
        player->sequences[i].matched = 0;
    }
    player->sequences[0].timeout = 15;
    player->sequences[0].count = 1;
    player->sequences[0].id = 23;
    player->sequences[0].masks[0] = D_8009DE36;
    player->sequences[1].timeout = 15;
    player->sequences[1].count = 2;
    player->sequences[1].id = 24;
    player->sequences[1].masks[0] = D_8009DE36;
    player->sequences[1].masks[1] = D_8009DE38;
    player->sequences[2].timeout = 15;
    player->sequences[2].count = 2;
    player->sequences[2].id = 25;
    player->sequences[2].masks[0] = D_8009DE1C;
    player->sequences[2].masks[1] = D_8009DE32;
    player->sequences[3].timeout = 15;
    player->sequences[3].count = 2;
    player->sequences[3].id = 26;
    player->sequences[3].masks[0] = D_8009DE1C;
    player->sequences[3].masks[1] = D_8009DE34;
    player->sequences[4].timeout = 15;
    player->sequences[4].count = 2;
    player->sequences[4].id = 28;
    player->sequences[4].masks[0] = D_8009DE1E;
    player->sequences[4].masks[1] = D_8009DE32;
    player->sequences[5].timeout = 15;
    player->sequences[5].count = 2;
    player->sequences[5].id = 29;
    player->sequences[5].masks[0] = D_8009DE1E;
    player->sequences[5].masks[1] = D_8009DE34;
    player->sequences[6].timeout = 15;
    player->sequences[6].count = 2;
    player->sequences[6].id = 27;
    player->sequences[6].masks[0] = D_8009DE1E;
    player->sequences[6].masks[1] = D_8009DE38;
    player->sequences[7].timeout = 15;
    player->sequences[7].count = 3;
    player->sequences[7].id = 30;
    player->sequences[7].masks[0] = D_8009DE1C;
    player->sequences[7].masks[1] = D_8009DE32;
    player->sequences[7].masks[2] = D_8009DE38;
    player->sequences[8].timeout = 15;
    player->sequences[8].count = 3;
    player->sequences[8].id = 31;
    player->sequences[8].masks[0] = D_8009DE1C;
    player->sequences[8].masks[1] = D_8009DE34;
    player->sequences[8].masks[2] = D_8009DE38;
    player->sequences[9].timeout = 15;
    player->sequences[9].count = 3;
    player->sequences[9].id = 32;
    player->sequences[9].masks[0] = D_8009DE1E;
    player->sequences[9].masks[1] = D_8009DE32;
    player->sequences[9].masks[2] = D_8009DE36;
    player->sequences[10].timeout = 15;
    player->sequences[10].count = 3;
    player->sequences[10].id = 33;
    player->sequences[10].masks[0] = D_8009DE1E;
    player->sequences[10].masks[1] = D_8009DE32;
    player->sequences[10].masks[2] = D_8009DE38;
    player->sequences[11].timeout = 15;
    player->sequences[11].count = 3;
    player->sequences[11].id = 34;
    player->sequences[11].masks[0] = D_8009DE1C;
    player->sequences[11].masks[1] = D_8009DE1C;
    player->sequences[11].masks[2] = D_8009DE32;
    player->sequences[12].timeout = 15;
    player->sequences[12].count = 3;
    player->sequences[12].id = 35;
    player->sequences[12].masks[0] = D_8009DE1E;
    player->sequences[12].masks[1] = D_8009DE1E;
    player->sequences[12].masks[2] = D_8009DE34;

    player->entry = D_800982F4;
    player->value_0c3c = 0;
    player->value_0c3e = 0;
    player->value_0c40 = -1;
    player->value_0c42 = 0;
    player->value_0c44 = 0;
    player->value_0c46 = 0;
    player->value_0c48 = 0;
    player->value_0c4a = 0;
    player->value_0c4c = 0;
    player->value_0c4e = 0;
    player->value_0c50 = 0;
    player->value_0c52 = -1;
    player->word_0c5c = 0;
    if (reverse != 0)
        player->forward_order = 42;
    else
        player->forward_order = 0;

    player->spawn_index = 1;
    player->word_48b8 = 0;
    player->word_48bc = 0;
    player->value_48c0 = 0;
    player->word_48c4 = 0;
    player->word_48c8 = 0;
    player->word_48cc = 0;
    player->word_48d4 = 0;
    player->active_4918 = active;
    player->value_491a = 0;
    player->entries = player->record.entries;
    player->secondary_view = 0;
    player->spawn_flags = 0;
    player->lap = 0;
    player->value_0cb8 = 0;
    player->spawn = 0;
    player->word_0c58 = player->forward_order;
    func_80064484(player, reverse);
}

// FUNCTION: FREE.BIN:0x80064F70
void func_80064F70(BpAnimationState *state, void *parent, int animation,
                   int offset, int extent)
{
    int i = 0;
    BpAnimationFrame *frame = *(animation + state->animations)->frames;
    int count = *(animation + state->frame_counts);
    unsigned int start = *(animation + state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (i < count) {
        do {
            frame = func_80095198(i + start, frame, state, state->coordinate_indices,
                                  state->pmd, 0);
            i++;
        } while (i < count);
    }

    coordinate = func_80065038(state, parent, offset, extent);
    ((BpAnimationPlayback *)state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: FREE.BIN:0x80065038
GsCOORDINATE2 *func_80065038(BpAnimationState *state, GsCOORDINATE2 *parent,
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
            previous_flags = D_800A399C;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            D_800A399C = flags;
            goto done;
        }
    }

    flags = D_800A399C;
    root = 0;
    flags |= 2;
    D_800A399C = flags;
done:
    return root;
}

// FUNCTION: FREE.BIN:0x8006514C
void func_8006514C(FreeAnimationPlayerView *player, int alternate, int special)
{
    int i = 3;
    BpAnimationState *state = &player->animation;
    register int value = 0x999;
    GsDOBJ3 *entry;
    unsigned long address;

    if (alternate == 0) {
        i = 2;
    }
    func_80064D78(state, &player->reset_c60, i, special);
    i = 0;
    do {
        address = i * sizeof(*entry);
        address += (unsigned long)state->object_buffer;
        entry = (GsDOBJ3 *)address;
        if (entry->pmd != 0) {
            func_800651EC(entry, value);
        }
        i++;
    } while (i < 32);
}

// FUNCTION: FREE.BIN:0x8006642C
void func_8006642C(int flip_first, int flip_second)
{
    RECT first_image = D_800969B8;
    RECT second_image = D_800969C0;
    RECT first_detail = D_800969C8;
    RECT second_detail = D_800969D0;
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

// FUNCTION: FREE.BIN:0x80066604
void func_80066604(void)
{
    BpCourseSoundBanks odd_banks = D_800969D8;
    BpCourseSoundBanks even_banks = D_800969E8;
    BpModeSoundBanks mode_banks;
    const short *course_banks;
    int mode;
    int course;

    course_banks = (rand() & 1) ? odd_banks.banks : even_banks.banks;
    mode_banks = D_800969F8;
    mode = D_800A3C14[10];
    course = D_800A3C14[0];
    func_80066790(mode_banks.banks[mode], course_banks[course]);
    func_80016804();
}

// FUNCTION: FREE.BIN:0x80066790
void func_80066790(int first_bank, int second_bank)
{
    func_80015FC8();
    VSync(3);
    func_80016010(first_bank, second_bank, -1);
    while (func_80016220() != 0) {
        VSync(0);
    }
}

// FUNCTION: FREE.BIN:0x800667FC
void func_800667FC(BpAnimationPlayback *playback, int animation, int mode, int end_frame)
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
                        frame = func_80095198(index + start, frame, &playback->animation,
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
                func_80095C14(index + start, frame, &playback->animation,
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

// FUNCTION: FREE.BIN:0x80066A34
void func_80066A34(void)
{
    return;
}

// FUNCTION: FREE.BIN:0x80066A3C
int func_80066A3C(int *parameters, int mode)
{
    int kind;
    int speed;
    int handling;
    int selected;
    int fixed_a = 0xC94E;
    int fixed_b = 0x7308;

    kind = parameters[0];
    if (mode == 1) {
        handling = D_800984DD[kind * 10];
        parameters[15] = D_800984E0[kind * 10] * 4096 / 360;
        speed = (D_800984DA[kind * 10] * 40960 / 36) * 11 / 17;
        selected = 1;
    } else {
        if (mode < 2) goto standard;
        if (mode < 4) {
            handling = D_800984DC[kind * 10];
            parameters[15] = D_800984DF[kind * 10] * 4096 / 360;
            speed = (D_800984D9[kind * 10] * 40960 / 36) * 11 / 17;
            selected = 2;
        } else {
standard:
            handling = D_800984DB[kind * 10];
            parameters[15] = D_800984DE[kind * 10] * 4096 / 360;
            speed = (D_800984D8[kind * 10] * 40960 / 36) * 11 / 17;
            selected = 0;
        }
    }
    parameters[9] = fixed_a;
    parameters[10] = fixed_b;
    parameters[12] = 0x10000;
    parameters[14] = 4;
    parameters[11] = (handling + 4) * 0xF000 / 0x4F1A0;
    speed = speed * 110 / 100;
    parameters[8] = speed;
    parameters[13] = handling * 0x19000 / 0x4F1A0;
    parameters[4] = speed / 2;
    parameters[1] = speed / 12;
    parameters[2] = speed / 6;
    parameters[3] = speed / 3;
    parameters[5] = speed * 2 / 3;
    parameters[6] = speed * 5 / 6;
    parameters[7] = speed * 11 / 12;
    parameters[16] = D_800984E1[kind * 10];
    parameters[19] = selected;
    return mode;
}

// FUNCTION: FREE.BIN:0x8006A4D0
void func_8006A4D0(FreeAnimationResetPlayer *player, BpPlayerSample *sample)
{
    sample->dx = player->history[0].x - player->history[1].x;
    sample->dy = player->history[0].y - player->history[1].y;
    sample->dz = player->history[0].z - player->history[1].z;
    sample->pitch = player->rotation.vx;
    sample->heading = player->rotation.vy;
    sample->secondary_pitch = player->alternate_rotation.vx;
    sample->animation = player->playback.animation.word_4e0;
    sample->mode = player->history[0].mode;
}

// FUNCTION: FREE.BIN:0x8006A548
int func_8006A548(FreeAnimationResetPlayer *player, BpPlayerSample *sample)
{
    if ((unsigned short)sample->animation < 2) {
        return 0;
    }

    if (sample->mode != 0x80) {
        player->history[0].x += sample->dx;
        player->history[0].y += sample->dy;
        player->history[0].z += sample->dz;
        player->rotation.vx = sample->pitch;
        player->rotation.vy = sample->heading;
        player->rotation.vz = 0;
        player->alternate_rotation.vx = sample->secondary_pitch;
        player->playback.animation.word_4e0 = sample->animation;
        player->history[0].mode = sample->mode;
    } else {
        func_8006A788((FreeSpawnPlayerView *)player, sample->secondary_pitch, sample->dx, 0, sample->dz);
        player->rotation.vx = sample->pitch;
        player->rotation.vy = sample->heading;
        player->rotation.vz = 0;
        player->alternate_rotation.vx = 0;
        player->playback.animation.word_4e0 = sample->animation;
        player->history[0].mode = 0;
    }
    return -1;
}

// FUNCTION: FREE.BIN:0x8006A65C
void func_8006A65C(FreePlayerCoordinates *player)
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

// FUNCTION: FREE.BIN:0x8006A788
int func_8006A788(FreeSpawnPlayerView *player, int start, short x, short y, short z)
{
    FreeSurfaceMotionState query;
    VECTOR position;
    VECTOR offset_position;
    FreeSurfaceMotionState *surface;
    FreeStartLocation *location;
    FreeRenderEntry *entry;
    int result;
    int height;

    entry = &D_800A39A0[start];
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
    surface = &((FreeStartPlayer *)player)->surface;
    height = func_80070320(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        ((FreeStartPlayer *)player)->surface.surface = surface->surface;
        location = (FreeStartLocation *)player->unknown_000;
        location->entry = &D_800A39A0[surface->surface];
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

// FUNCTION: FREE.BIN:0x8006A99C
int func_8006A99C(unsigned long voice_bit)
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

// FUNCTION: FREE.BIN:0x8006A9FC
int func_8006A9FC(int sample_index)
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

// FUNCTION: FREE.BIN:0x8006AA40
void func_8006AA40(int sample_index, int mode)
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

// FUNCTION: FREE.BIN:0x8006AABC
int func_8006AABC(FreeTelemetryPlayer *player, FreeTelemetry *state)
{
    FreeTelemetryMotion *motion = &player->motion;
    FreeTelemetryControls *controls = &player->controls;
    VECTOR *position = &player->position;
    int value, amount, i, j, dx, dz;
    short contact_id;
    unsigned char turn;
    FreeTelemetryPlayer *scan;

    if (controls->turning) {
        value = ratan2(player->velocity.vx, player->velocity.vz);
        value = (player->heading - value) << 20 >> 20;
        value = value < 0 ? -value : value;
        value = value > 0x400 ? 0x800 - value : value;
        value >>= 7;
        state->angle = D_8009843C[value];
    } else {
        state->angle = 0;
    }
    for (i = 0; i < 2; i++) {
        contact_id = player->contacts[i].current;
        value = contact_id != 0 ? contact_id : player->contacts[i].fallback;
        state->contact_index[i] = -1;
        if (value >= 0) {
            for (j = 0, scan = player; j < 13; scan = (FreeTelemetryPlayer *)((unsigned char *)scan + 0x48), j++) {
                if (value == scan->entries[0].id) {
                    state->contact_index[i] = j;
                    break;
                }
            }
            value = D_800983E8[j];
            if (i != 0) state->contact[i] = value + value / 2;
            else state->contact[0] = value;
        }
    }
    if (state->contact[0]) state->duration = controls->duration + 20;
    else state->duration = 0;
    dx = position->vx - state->previous_x;
    dz = position->vz - state->previous_z;
    state->distance = (unsigned int)SquareRoot0(dx * dx + dz * dz) >> 8;
    value = state->progress * 100 / motion->speed;
    if (value < 50) value /= 10;
    else {
        if (value > 98) value = 100;
        value = (value - 50) / 5 + 5;
    }
    state->speed = D_8009841C[value];
    value = controls->longitudinal;
    state->longitudinal_value = value;
    amount = value >= 0 ? value * 25 : -value * 25;
    amount <<= 1;
    state->longitudinal = amount;
    amount = state->direction;
    if (amount == 0) turn = -(value > 0);
    else turn = value >> 31;
    j = turn & 30;
    state->turn = j;
    state->byte_07 = 0;
    value = controls->lateral;
    state->lateral_value = value;
    amount = value >= 0 ? value * 25 : -value * 25;
    amount <<= 3;
    state->lateral = amount;
    if (controls->longitudinal && controls->lateral) {
        short combined = 50;
        if (state->mode) combined = 100;
        state->combined = combined;
    }
    if (controls->disabled) func_8006AE5C(state);
    return func_8006AEEC(state);
}

// FUNCTION: FREE.BIN:0x8006AE5C
void func_8006AE5C(FreeTelemetry *score)
{
    int move;

    score->combined = 0;
    score->longitudinal = score->longitudinal / 3;
    move = score->contact[1] != 0;
    score->lateral = score->lateral / 3;
    ((unsigned char *)score + move)[4] = 0;
    score->duration = 0;
    score->angle = 0;
    score->byte_07 = 0;
    score->direction = 0;
    score->byte_08 = 0;
    score->turn = 0;
    score->longitudinal_value = 0;
    score->lateral_value = 0;
    score->contact_index[0] = -1;
    score->contact_index[1] = -1;
    score->value_26 = 0;
}

// FUNCTION: FREE.BIN:0x8006AEEC
int func_8006AEEC(FreeTelemetry *score)
{
    return score->speed + score->direction + score->turn
         + score->contact[0] + score->contact[1]
         + score->duration + score->angle
         + score->longitudinal + score->lateral
         + score->combined + score->distance;
}

// FUNCTION: FREE.BIN:0x8006AF44
int func_8006AF44(FreeInputPlayer *player)
{
    int result = 0;
    int reset = -(player->airborne == 0);
    unsigned int buttons = player->buttons;
    unsigned int previous = player->previous_buttons;
    int keep[4];
    int i, j, k, offset, clear_offset, count;
    int *cursor, *fill_cursor, *clear_cursor;
    int empty = -1;
    FreeInputSequence *sequence;
    unsigned int mask, special;

    for (i = 3; i >= 0; i--) keep[i] = empty;
    i = 0;
    if (!reset) {
        unsigned int pressed = (buttons ^ previous) & buttons;
        int matched = -1;
        offset = 0x890;
        do {
            sequence = (FreeInputSequence *)((char *)player + offset);
retry:
            mask = sequence->masks[sequence->index];
            if (sequence->index < sequence->count && (pressed & mask)) {
                sequence->timer = 0;
                if (sequence->index == sequence->count - 1) {
                    reset = -1;
                    count = 1;
                    j = 0;
                    result = sequence->id;
                    cursor = keep + 1;
                    sequence->matched = matched;
                    keep[0] = result;
                    for (; j < 0x14; j += 4) {
                        if (result == ((FreeInputAlias *)((char *)D_8009844C + j))->id) {
                            count++;
                            *cursor++ = *(short *)((char *)D_8009844E + j);
                        }
                    }
                    if (count < 4) {
                        fill_cursor = (int *)(count * 4 + (unsigned int)keep);
                        do {
                            *fill_cursor++ = matched;
                            count++;
                        } while (count < 4);
                    }
                } else {
                    sequence->index++;
                    special = D_8009DE36 | D_8009DE38 | D_8009DE32 | D_8009DE34;
                    if (!(mask & special) && (sequence->masks[sequence->index] & special)) goto retry;
                }
            } else if (sequence->matched == matched) {
                if ((mask & buttons) == mask) {
                    result = sequence->id;
                    sequence->timer = 0;
                } else {
                    sequence->timer = sequence->timeout + 1;
                }
            } else {
                sequence->timer++;
            }
            if (sequence->timer > sequence->timeout) {
                sequence->timer = 0;
                sequence->index = 0;
                sequence->matched = 0;
            }
            i++;
            offset += 0x48;
        } while (i < 13);
        if (!reset) return result;
        i = 0;
    }
    {
        clear_offset = 0x890;
        do {
            sequence = (FreeInputSequence *)((char *)player + clear_offset);
            count = sequence->id;
            k = 0;
            clear_cursor = keep;
            for (; k < 4; k++, clear_cursor++) {
                if (count == *clear_cursor) break;
            }
            if (k >= 4) {
                sequence->timer = 0;
                sequence->index = 0;
                sequence->matched = 0;
            }
            i++;
            clear_offset += 0x48;
        } while (i < 13);
    }
    return result;
}

// FUNCTION: FREE.BIN:0x8006B1B4
void func_8006B1B4(FreeAxisInputPlayer *player, unsigned int side)
{
    FreeResetEntry *first_y = &player->entries[0][0];
    FreeResetEntry *second_y = &player->entries[0][1];
    FreeResetEntry *first_x = &player->entries[1][0];
    FreeResetEntry *second_x = &player->entries[1][1];
    FreeAxisInputMotion *motion = &player->motion;
    unsigned int buttons = player->buttons;
    unsigned int held;
    int x, y;
    int first, second;
    int original_first, original_second;

    if (player->airborne == 0) {
        held = buttons & ((unsigned int)D_8009DE26 << (side << 4));
    } else {
        held = 0;
    }
    {
        FreeAxisInputResults result_y = {0, 0};
        FreeAxisInputResults result_x = {0, 0};
        result_y.first = func_8006B3FC(first_y, motion->y,
            buttons & ((unsigned int)D_8009DE22 << (side << 4)),
            buttons & ((unsigned int)D_8009DE20 << (side << 4)), held);
        result_x.first = func_8006B3FC(first_x, motion->x,
            buttons & ((unsigned int)D_8009DE1C << (side << 4)),
            buttons & ((unsigned int)D_8009DE1E << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = func_8006B3FC(second_y, y,
            buttons & ((unsigned int)D_8009DE22 << (side << 4)),
            buttons & ((unsigned int)D_8009DE20 << (side << 4)), held);
        result_x.second = func_8006B3FC(second_x, x,
            buttons & ((unsigned int)D_8009DE1C << (side << 4)),
            buttons & ((unsigned int)D_8009DE1E << (side << 4)), held);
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

// FUNCTION: FREE.BIN:0x8006B3FC
int func_8006B3FC(FreeResetEntry *entry, int amount, unsigned int positive_input,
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

// FUNCTION: FREE.BIN:0x8006B530
void func_8006B530(FreePlayerMotionView *player)
{
    int i = 0;
    FreeSurfaceResetView *motion = player->motion;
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

// FUNCTION: FREE.BIN:0x8006B564
void func_8006B564(int mode)
{
    int texture_index = 4;
    int texture_stride;
    int u;

    if (mode != 0) {
        D_800A2A18 = -1;
    } else {
        D_800A2A18 = 0;
    }

    __builtin_memcpy(D_800A2A08, D_80096A7C, sizeof(D_80096A7C));
    D_800A3BDC = 0;
    D_800A2A08[4] = '"';

    SetPolyFT4(&D_800A29E0);
    D_800A29E0.r0 = 128;
    D_800A29E0.g0 = 128;
    D_800A29E0.b0 = 128;
    D_800A29E0.clut = GetClut(816, 464);
    D_800A29E0.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    D_800A29E0.v0 = 0;
    D_800A29E0.v1 = 0;
    D_800A29E0.v2 = 47;
    D_800A29E0.v3 = 47;
    u = texture_index * texture_stride;
    D_800A29E0.u0 = u;
    D_800A29E0.u1 = u + 47;
    D_800A29E0.u2 = u;
    D_800A29E0.u3 = u + 47;
}

// FUNCTION: FREE.BIN:0x8006B6A8
int func_8006B6A8(GsOT *ot, FreePlayerRenderStateView *state, unsigned int draw, int x, int y)
{
    FreeDistancePlayer *player = (FreeDistancePlayer *)state;
    GsOT_TAG *tag = &ot->org[4];
    int distance;
    int value;
    int number_x = x + 88;
    int number_y = y + 80;

    distance = func_80093604((short)(player->x - player->previous_x),
                             (short)(player->z - player->previous_z));
    value = (distance * 108000) / 170500;
    value = (value * 100) / 110;
    value = (value * 100) / 160;
    if (draw != 0) {
        func_800777E4(tag, value, number_x, number_y);
        func_80076948(tag, x + 112, number_y);
    }
    return distance;
}

// FUNCTION: FREE.BIN:0x8006B7FC
void func_8006B7FC(GsOT *ot, unsigned int value, int first, int second)
{
    GsOT_TAG *tag = ot->org + 3;

    value /= 1000;
    second -= 104;
    if (value > 99) {
        value = 99;
    }
    func_80077628(tag, value, first, second, 2);
}

// FUNCTION: FREE.BIN:0x8006B850
void func_8006B850(GsOT *ot, int different)
{
    if (D_80098564 != 0) {
        func_80076E4C(ot);
    }
    if (different == 0 && --D_80098568 == 0) {
        D_80098568 = 10;
        D_80098564 = -(D_80098564 == 0);
    }
}

// FUNCTION: FREE.BIN:0x8006B8D0
int func_8006B8D0(GsOT *ot, int move_left, int position, int x, int y)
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
    func_80076DF4(ot, position + x, y - 52);
    return position;
}

// FUNCTION: FREE.BIN:0x8006B938
void func_8006B938(GsOT *ot, FreeObject *player, unsigned int shift)
{
    SVECTOR v0, v1, v2, v3;
    long p, flag;
    FreeSurfaceMotionState *surface = &((FreeSurfaceMotionPlayer *)player)->surface;
    int *position = &surface->x;
    int selected = ((FreeSurfaceMotionPlayer *)player)->alternate_surface.word_18;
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
    v3 = D_80096A88;
    PushMatrix();
    SetRotMatrix(&D_80058EE0);
    quad = (POLY_FT4 *)D_80058ACC;
    *quad = D_800A29E0;
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((FreeSurfaceMotionPlayer *)player)->alternate_surface.height;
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

// FUNCTION: FREE.BIN:0x8006BF8C
void func_8006BF8C(GsOT *ot, FreeTelemetry *entry, void *state,
                   int direction, int changing, int extra)
{
    GsOT_TAG *tag = ot->org + 3;
    int value = entry->total;

    if (direction < 0) {
        value = -value;
    } else if (direction == 0) {
        value = 0;
    }
    if (*(int *)state >= 0) {
        D_80058ACC = func_8007BC48(tag, D_80058ACC, value, state, changing);
    }
    if (D_800A3BDC != 0) {
        func_8006C02C(ot, entry);
    }
}

// FUNCTION: FREE.BIN:0x8006C02C
void func_8006C02C(GsOT *ot, FreeTelemetry *entry)
{
    FreeScoreLabels labels;
    char lines[14][32];
    int values[14];
    FreeTelemetry *score = entry;
    int i;
    int x;
    int y;

    labels = D_80096B38;
    values[0] = score->total;
    values[1] = score->speed;
    values[2] = score->direction;
    values[3] = score->turn;
    values[4] = score->contact[0];
    values[5] = score->contact[1];
    values[6] = score->duration;
    values[7] = score->angle;
    values[8] = score->longitudinal;
    values[9] = score->lateral;
    values[10] = score->combined;
    values[11] = score->distance;
    values[12] = score->byte_07;
    values[13] = score->byte_08;
    x = -152;
    y = -16;
    for (i = 0; i < 14; i++) {
        sprintf(lines[i], D_80096B70, labels.text[i], values[i]);
    }
    for (i = 0; i < 12; i++) {
        func_80093F0C(ot->org + 3, D_800A3BE0, lines[i], x, y, 0);
        y += 8;
    }
}

// FUNCTION: FREE.BIN:0x8006C5DC
int func_8006C5DC(FreeScoreEntry *entry, char *text, int mode)
{
    int value;
    char number[16];

    text[0] = 0;
    if (mode == 0) {
        if (((FreeTelemetry *)entry)->direction != 0 &&
            (*(int *)&((FreeTelemetry *)entry)->longitudinal_value != 0 || ((FreeTelemetry *)entry)->contact_index[0] >= 0)) {
            *(FreeTrickPrefix *)text = *(FreeTrickPrefix *)D_80096C30;
        }
        if (((FreeTelemetry *)entry)->turn != 0) {
            strcat(text, D_80096C3C);
        }
        if (((FreeTelemetry *)entry)->lateral_value != 0) {
            value = ((FreeTelemetry *)entry)->lateral_value < 0;
            if (((FreeTelemetry *)entry)->longitudinal_value != 0) {
                value += 2;
                if (((FreeTelemetry *)entry)->mode != 0) {
                    value += 2;
                }
            }
            strcat(text, D_800985A0[value]);
        }
        value = ((FreeTelemetry *)entry)->longitudinal_value;
        if (value != 0) {
            if (value < 0) {
                value = -value;
            }
            sprintf(number, D_80096C48, value * 180);
            strcat(text, number);
        }
    } else {
        value = ((FreeTelemetry *)entry)->contact_index[0];
        if (value >= 0) {
            strcpy(text, D_8009856C[value]);
        }
        value = ((FreeTelemetry *)entry)->contact_index[1];
        if (value >= 0) {
            strcat(text, D_80096C4C);
            strcat(text, D_8009856C[value]);
        }
    }
    value = strlen(text);
    while (value != 0 && text[value - 1] == ' ') {
        text[value - 1] = 0;
        value--;
    }
    return value;
}

// FUNCTION: FREE.BIN:0x8006C7DC
void func_8006C7DC(GsOT *ot, void *data, int different)
{
    D_80058ACC = func_8007B2F8(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: FREE.BIN:0x8006C818
void func_8006C818(GsOT *ot, int value, void *state, int changing, int variant)
{
    D_800A3D60 = variant - 1;
    D_80058ACC = func_8007D3A4(&ot->org[3], D_80058ACC, value, state, changing);
}

// FUNCTION: FREE.BIN:0x8006C870
void func_8006C870(GsOT *ot, int flags, void *counter, int paused, int value)
{
    D_80058ACC = func_8007DE08(&ot->org[3], D_80058ACC, flags, counter, paused, value);
}

// FUNCTION: FREE.BIN:0x8006C8C0
void func_8006C8C0(GsOT *ot, void *state, int changing)
{
    D_80058ACC = func_8008CC2C(ot->org, D_80058ACC, state, changing);
}

// FUNCTION: FREE.BIN:0x8006C8FC
void func_8006C8FC(GsOT *ot, void *data, int different)
{
    D_80058ACC = func_8007BA30(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: FREE.BIN:0x8006D080
void func_8006D080(int course, int direction)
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
    D_800A2A20 = limit;

    switch (course) {
    case 3:
        D_800A2A28[0] = D_800985BC;
        D_800A2A30[0] = 2;
        D_800A2A30[1] = 0;
        D_800A2A24 = 1;
        break;
    case 5:
        D_800A2A28[0] = D_800985E4;
        D_800A2A28[1] = D_80098648;
        D_800A2A30[1] = 6;
        D_800A2A30[0] = course;
        D_800A2A24 = 2;
        break;
    case 9:
        D_800A2A28[0] = D_800986C0;
        D_800A2A30[0] = 3;
        D_800A2A30[1] = 0;
        D_800A2A24 = 1;
        break;
    case 15:
        D_800A2A28[0] = D_800986FC;
        D_800A2A28[1] = D_8009874C;
        D_800A2A30[0] = 4;
        D_800A2A30[1] = 2;
        D_800A2A24 = 2;
        break;
    default:
        D_800A2A30[0] = 0;
        D_800A2A30[1] = 0;
        D_800A2A24 = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < D_800A2A24; list++) {
            for (point = 0; point < D_800A2A30[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)D_800A2A28[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: FREE.BIN:0x8006DB88
int func_8006DB88(FreeObject *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index)
{
    int unused[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (D_800A2A30[list] - 1 > 0) {
        do {
            if (points[segment].index <= index && index <= points[segment + 1].index) {
                matched = func_80070EE8(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < D_800A2A30[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: FREE.BIN:0x8006F8C4
int func_8006F8C4(FreeObject *player, VECTOR *start, VECTOR *end, int entry_index, int mode)
{
    FreeRenderEntry *entry = &D_800A39A0[entry_index];
    FreeCollisionEntries entries = {entry_index, entry->related[0], entry->related[1],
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
    FreeCollisionModel *model;
    FreeCollisionGeometry *geometry;

    best = -1;
    selected = -1;
    surface = 0;
    i = 0;
    do {
        int candidate_index = *(int *)((char *)&entries + i * sizeof(int));

        if (candidate_index >= 0) {
            entry = &D_800A39A0[candidate_index];
            local_start.vx = start->vx - ((int *)entry->unknown_00)[0];
            local_start.vy = start->vy - ((int *)entry->unknown_00)[1];
            local_start.vz = start->vz - ((int *)entry->unknown_00)[2];
            local_end.vx = end->vx - ((int *)entry->unknown_00)[0];
            local_end.vy = end->vy - ((int *)entry->unknown_00)[1];
            local_end.vz = end->vz - ((int *)entry->unknown_00)[2];
            switch (mode) {
            case 0: {
                SVECTOR *segment_start = &local_start;

                geometry = (*(FreeCollisionModel **)(entry->unknown_12 + 0xE))->geometry;
                distance = func_8006FC1C(geometry, segment_start, &local_end,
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
                model = *(FreeCollisionModel **)(entry->unknown_12 + 0x1A);
                if (model != 0) {
                    geometry = model->geometry;
                }
                if (geometry != 0) {
                    distance = func_8006FC1C(geometry, &local_start, &local_end,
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
            func_80073A08(player, &movement, &edge, surface);
            break;
        default:
            func_800730A0(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: FREE.BIN:0x80070234
int func_80070234(FreeSurfacePlayer *player)
{
    FreeSurfaceMotionState query;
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
    func_80070320(&player->position, player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        player->surface = surface;
        player->location.entry = &D_800A39A0[surface];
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

// FUNCTION: FREE.BIN:0x80070320
int func_80070320(VECTOR *position, int start, FreeSurfaceMotionState *surface, int mode)
{
    VECTOR local_position;
    FreeRenderEntry *entry;
    int result;
    int i;

    entry = &D_800A39A0[start];
    local_position = *position;
    result = func_8006E9B8(&local_position, start, surface, mode);
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->related[2 - i] >= 0) {
                result = func_8006E9B8(&local_position, entry->related[2 - i], surface, mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return result;
}

// FUNCTION: FREE.BIN:0x80070414
void func_80070414(FreeSurfaceMotionState *surface, VECTOR *position)
{
    FreeRenderEntry *entry;
    int nx, ny, nz;
    VECTOR squared;
    unsigned int length;
    int magnitude, shift;
    int square_z;
    int dot;
    int dx, dy, dz;
    int denominator;

    entry = &D_800A39A0[surface->surface];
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

// FUNCTION: FREE.BIN:0x80070670
void func_80070670(FreeSurfaceMotionState *surface, SVECTOR *delta, SVECTOR *result)
{
    FreeSurfaceMotionState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    FreeRenderEntry *entry = &D_800A39A0[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    func_80070414(&moved, &projected);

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

// FUNCTION: FREE.BIN:0x80070804
unsigned int func_80070804(FreeSurfaceMotionState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int nx, ny, nz;
    FreeRenderEntry *entry = &D_800A39A0[surface->surface];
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

// FUNCTION: FREE.BIN:0x80070A7C
int func_80070A7C(FreeSurfaceMotionState *surface, int heading)
{
    SVECTOR sample;
    SVECTOR relative;
    int normal_y;
    int normal_x;
    int normal_z;
    FreeRenderEntry *entry;
    int first_height;
    int second_height;
    int angle;

    normal_y = surface->normal[1];
    normal_x = surface->normal[0];
    normal_z = surface->normal[2];
    entry = &D_800A39A0[surface->surface];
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

// FUNCTION: FREE.BIN:0x80070C9C
int func_80070C9C(FreeObject *player, FreeSurfaceMotionState *previous, FreeSurfaceMotionState *next)
{
    int result = 0;
    VECTOR *end = (VECTOR *)&next->x;
    FreeSurfaceMotionState *surface = &((FreeSurfaceMotionPlayer *)player)->alternate_surface;
    int entry_index = previous->surface;
    VECTOR *start;
    int previous_state = previous->word_50;
    FreeRenderEntry *entry = &D_800A39A0[entry_index];
    int clearance = ((FreePlayerReset *)player)->word_4900;
    int tolerance;
    int height;
    int i;
    int low;

    next->word_50 = 0;
    surface->y = 0x800;
    surface->surface = -1;
    surface->mode = 2;
    tolerance = D_800A2A20;
    surface->kind = 0;
    surface->x = 0;
    surface->z = 0;
    surface->height = 0;
    surface->word_18 = 0;
    surface->word_54 = 0;
    surface->word_50 = 0;
    height = func_8006E9B8(end, entry_index, surface, 1);
    start = (VECTOR *)&previous->x;
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->related[i] >= 0) {
                height = func_8006E9B8(end, entry->related[i], surface, 1);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
        if (surface->surface < 0) {
            return result;
        }
    }
    if (surface->height < next->height) {
        low = end->vy;
        if (next->height < low) {
            low = next->height;
        }
        if (previous_state == -2 || start->vy < height) {
            surface->word_18 = -1;
            next->word_50 = -2;
        } else if (low - clearance > height + tolerance) {
            next->word_50 = -1;
        } else if (previous->word_50 == 0) {
            result = func_8006F8C4(player, start, end, entry_index, 1);
        } else {
            if (height + tolerance < start->vy - clearance) {
                result = -1;
                ((FreePlayerReset *)player)->vector_48e8.vx = 0;
                ((FreePlayerReset *)player)->vector_48e8.vy = 0;
                ((FreePlayerReset *)player)->vector_48e8.vz = 0;
            }
            next->word_50 = -1;
        }
    } else {
        next->word_50 = -2;
    }
    return result;
}

// FUNCTION: FREE.BIN:0x80070EE8
int func_80070EE8(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection)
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

// FUNCTION: FREE.BIN:0x80071144
int func_80071144(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed)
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

// FUNCTION: FREE.BIN:0x80071400
void func_80071400(unsigned char *scene, FreeGeometryHeader *geometry)
{
    D_800A39A0 = (FreeRenderEntry *)(scene + 8);
    D_800A2A38 = (unsigned char *)geometry + geometry->offset_08;
    D_800A2A3C = (unsigned char *)geometry + geometry->offset_0c;
    D_800A2A40 = geometry->count_04;
    D_800A2A44 = geometry->count_06;
}

// FUNCTION: FREE.BIN:0x8007144C
void func_8007144C(void)
{
    int i;
    FreeCourseRecord *record;

    i = 0;
    D_800A2A48 = 0;
    D_800A2A58 = D_80098774[D_800A3C14[10]];
    record = D_800A2A58;
    do {
        i++;
        record->active = ~record->value >> 31;
        record++;
    } while (i < 2);
    D_800A2A4C = 0;
    D_800A2A50 = -1;
    D_800A2A54 = 0;
    D_800A3BC8 = 0;
    switch (D_800A3C14[10]) {
    case 0:
        D_800A3BD8 = 1;
        D_800A3BE8 = 1;
        break;
    case 1:
        D_800A3BD8 = 1;
        D_800A3BE8 = 4;
        break;
    case 10:
        D_800A3BD8 = 3;
        D_800A3BE8 = 3;
        break;
    case 14:
        D_800A3BD8 = 76;
        D_800A3BE8 = 76;
        break;
    default:
        D_800A3BD8 = 1;
        D_800A3BE8 = 4;
        break;
    }
    func_80072918();
}

// FUNCTION: FREE.BIN:0x800721EC
int func_800721EC(FreeObject *player, VECTOR *start, VECTOR *end,
                   VECTOR *position, unsigned int surface)
{
    VECTOR from_start;
    VECTOR from_end;
    SVECTOR segment;
    SVECTOR response;
    VECTOR squares;
    VECTOR normal;
    int sign;
    int result;
    int limit;
    int radius;
    int height;
    int distance;
    int length;
    int second_dot;
    int initial_distance;
    int muted;
    int sample;
    int max_height;
    int start_distance;
    int angle_scale;

    memset_800449E8((unsigned char *)&response, 0, sizeof(response));
    response.vx = end->vx - start->vx;
    response.vy = 0;
    response.vz = end->vz - start->vz;
    segment = response;
    memset_800449E8((unsigned char *)&normal, 0, sizeof(normal));
    sign = -1;
    sample = -1;
    normal.vx = segment.vz;
    normal.vy = 0;
    normal.vz = -segment.vx;
    squares = normal;
    result = 0;
    height = position->vy;
    muted = *(signed char *)&player->unknown_4918[6];
    switch (surface) {
    case 0x39:
        limit = 0x300;
        if (D_800A3C14[10] == 9) {
            limit = 0x200;
            radius = 0x200;
            surface = 1;
        } else {
            radius = 0x100;
        }
        height -= 0xd00;
        break;
    case 0x3a:
        limit = 0x100;
        radius = 0x100;
        height -= 0xd00;
        if (D_800A3C14[10] == 9) surface = 1;
        break;
    case 0x3b:
        limit = 0x600;
        radius = 0x300;
        height -= 0x2800;
        if (D_800A3C14[10] == 9) surface = 1;
        break;
    case 0x3c:
        limit = 0x80;
        radius = 0x80;
        height -= 0xd00;
        break;
    default:
        goto done;
    }
    max_height = start->vy;
    if (max_height < end->vy) max_height = end->vy;
    length = 0;
    if (max_height < height) {
        distance = limit + 1;
    } else {
        distance = squares.vx * (position->vx - start->vx) +
                   squares.vz * (position->vz - start->vz);
        if (distance < 0) {
            sign = 1;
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
            : : "r" (&squares) : "memory");
        length = SquareRoot0(squares.vx + squares.vz);
        if (length != 0) distance /= length;
    }
    if (distance > limit || length == 0) goto done;
    from_start.vx = position->vx - start->vx;
    from_start.vy = 0;
    from_start.vz = position->vz - start->vz;
    from_end.vx = position->vx - end->vx;
    from_end.vy = 0;
    from_end.vz = position->vz - end->vz;
    length = segment.vx * from_start.vx + segment.vz * from_start.vz;
    second_dot = segment.vx * from_end.vx + segment.vz * from_end.vz;
    initial_distance = distance;
    if ((length > 0 && second_dot > 0) ||
        (length < 0 && second_dot < 0)) {
        squares.vx = position->vx - end->vx;
        squares.vz = position->vz - end->vz;
        distance = squares.vx * (position->vx - end->vx) +
                   squares.vz * (position->vz - end->vz);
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
            : : "r" (&squares) : "memory");
        length = SquareRoot0(squares.vx + squares.vz);
        if (length != 0) distance /= length;
    }
    if (distance > limit) goto done;
    squares.vx = position->vx - start->vx;
    squares.vz = position->vz - start->vz;
    start_distance = squares.vx * (position->vx - start->vx) +
                squares.vz * (position->vz - start->vz);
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
        : : "r" (&squares) : "memory");
    length = SquareRoot0(squares.vx + squares.vz);
    if (length != 0) start_distance /= length;
    if (start_distance > radius && distance <= radius) {
        if (initial_distance < radius / 4) {
            result = -2;
            response.vx = segment.vz;
            response.vy = 0;
            response.vz = -segment.vx;
            length = 0;
        } else {
            result = -1;
            length = (short)(segment.vz / 3);
            second_dot = -segment.vx / 3;
            response.vy = 0;
            response.vx = segment.vx + length * sign;
            response.vz = segment.vz + second_dot * sign;
            if (sign < 0) {
                response.vx = -response.vx;
                response.vz = -response.vz;
            }
            length = ratan2(radius - initial_distance, radius);
            length = length < 0 ? -length : length;
            angle_scale = length <= 0x400 ? length * 90 : (0x800 - length) * 90;
            length = angle_scale / 1024 + 15;
        }
        if (surface != 0x3c) {
            D_800A3BC8 = length;
            func_800730A0(player, &segment, &response, surface);
            D_800A3BC8 = 0;
        }
    } else if (start_distance > limit && D_800A3C14[10] != 8) {
        sample = 31;
    }
    if (sample >= 0 && muted == 0) {
        func_80016860(sample, player->unknown_4918[7]);
    }
done:
    return result;
}

// FUNCTION: FREE.BIN:0x80072918
void func_80072918(void)
{
    int *entry;
    int i;
    int empty;

    D_800A2A5C = 0;
    empty = -1;
    i = 63;
    entry = &D_800A2A60[63];
    do {
        *entry = empty;
        i--;
        entry--;
    } while (i >= 0);
}

// FUNCTION: FREE.BIN:0x80072948
int func_80072948(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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
    return func_80093778(start, end, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: FREE.BIN:0x80072AAC
int func_80072AAC(VECTOR *start, VECTOR *end, VECTOR *edge_start,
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

// FUNCTION: FREE.BIN:0x80072DA0
int func_80072DA0(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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

// FUNCTION: FREE.BIN:0x80073A08
void func_80073A08(FreeObject *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short secondary_view;
    int edge_heading;
    int movement_heading;
    int heading;
    int difference;
    int speed;
    int component;
    int trig;

    secondary_view = ((FreeEdgeMotionView *)player)->secondary_view;
    edge_heading = ratan2(edge->vx, edge->vz);
    movement_heading = ratan2(movement->vx, movement->vz);
    difference = (movement_heading - edge_heading) << 20 >> 20;
    if ((unsigned int)(difference + 0x400) > 0x800) {
        heading = edge_heading - 0x800;
        if (edge_heading < 1) {
            heading = edge_heading + 0x800;
        }
        edge_heading = heading;
        difference = (movement_heading - edge_heading) << 20 >> 20;
    }
    speed = ((FreeEdgeMotionView *)player)->speed;
    trig = rcos(difference);
    speed = (speed >> 6) * (trig >> 6);
    trig = rsin(edge_heading);
    component = speed >> 6;
    ((FreeEdgeMotionView *)player)->velocity.vx = component * (trig >> 6);
    trig = rcos(edge_heading);
    component = component * (trig >> 6);
    difference = ((FreeEdgeMotionView *)player)->velocity.vx >> 6;
    speed = difference * difference;
    difference = component >> 6;
    ((FreeEdgeMotionView *)player)->velocity.vz = component;
    ((FreeEdgeMotionView *)player)->speed = SquareRoot12(speed + difference * difference);
    if (((FreeEdgeMotionView *)player)->collision == -1) {
        ((FreeEdgeMotionView *)player)->speed = 0;
        ((FreeEdgeMotionView *)player)->velocity.vx = 0;
        ((FreeEdgeMotionView *)player)->velocity.vz = 0;
    }
    ((FreeEdgeMotionView *)player)->collision = -1;
    if (secondary_view <= 0) {
        D_800A2A50 = 0;
    }
}

// FUNCTION: FREE.BIN:0x80073B68
void func_80073B68(FreeTransitionPlayer *first, FreeTransitionPlayer *second, int mode)
{
    unsigned int held = 0;
    unsigned int other = 0;
    unsigned int previous, previous_other;
    int animation;
    int frame;
    int x, z;
    long speed;

    func_8007B250(first->effects);
    if (second != 0) func_8007B250(second->effects);
    if (mode == 4) {
        animation = 0x60;
        frame = 0;
        do {
            previous = held;
            previous_other = other;
            func_8005B98C();
            held = func_8007621C();
            other = func_800762D0(held);
            first->buttons = held;
            if (((held ^ previous) & held & D_8009DE3A) != 0 ||
                ((other ^ previous_other) & other & D_8009DE3A) != 0) break;
            if (((held ^ previous) & held & ((unsigned int)D_8009DE32 << 16)) != 0)
                D_800A3BF4 = ~D_800A3BF4;
            func_8007403C(first, animation, 1, 0);
            if (second != 0) func_8007403C(second, animation, 1, 0);
            func_8005D4BC(mode, mode, 0);
            frame++;
        } while (frame < 60);
        func_80016860(16, 128);
        func_8006A9FC(1);
        first->reset_7c8 = 0;
        frame = 0;
        do {
            previous = held;
            func_8005B98C();
            held = func_8007621C();
            func_800762D0(held);
            first->buttons = held;
            if (((held ^ previous) & held & ((unsigned int)D_8009DE32 << 16)) != 0)
                D_800A3BF4 = ~D_800A3BF4;
            animation = 99;
            if (first->alternate == 0) animation = 97;
            if (*(int *)(D_800A3C14 + 12) != 3) animation = 97;
            func_8007403C(first, animation, 1, 0);
            if (second != 0) {
                animation = 99;
                if (second->alternate == 0) animation = 97;
                if (*(int *)(D_800A3C14 + 12) != 3) animation = 97;
                func_8007403C(second, animation, 1, 0);
            }
            func_8005D4BC(mode, mode, 0);
            frame++;
        } while (frame < 30);
        frame = 0;
        do {
            frame++;
            func_8005B98C();
            func_8005D4BC(mode, mode, 0);
        } while (frame < 8);
        func_80016860(25, 128);
        func_8006A9FC(2);
    }
    func_8008107C(D_800A39D0);
    func_80094724(&first->rotation);
    func_8006259C((FreePlayerDirectionalImpulseView *)first, 0);
    if (second != 0) func_8006259C((FreePlayerDirectionalImpulseView *)second, 0);
    frame = 0;
    do {
        previous = held;
        func_8005B98C();
        held = func_8007621C();
        func_800762D0(held);
        first->buttons = held;
        if (((held ^ previous) & held & ((unsigned int)D_8009DE32 << 16)) != 0)
            D_800A3BF4 = ~D_800A3BF4;
        if (frame < 20) {
            animation = 100;
            if (first->alternate == 0) animation = 98;
            if (*(int *)(D_800A3C14 + 12) != 3) animation = 98;
            func_8007403C(first, animation, 1, -1);
            if (second != 0) {
                animation = 100;
                if (second->alternate == 0) animation = 98;
                if (*(int *)(D_800A3C14 + 12) != 3) animation = 98;
                func_8007403C(second, animation, 1, -1);
            }
        } else {
            func_8007403C(first, first->direction + 36, 1, -1);
            if (second != 0) func_8007403C(second, second->direction + 36, 1, -1);
        }
        x = (int)((first->velocity.vx >> 4) / 30) >> 6;
        z = x * x;
        x = (first->velocity.vz >> 4) / 30 >> 6;
        frame++;
        x = x * x;
        speed = SquareRoot12(z + x);
        func_8005EA50((FreePlayerHeadingView *)first, speed >> 12);
        func_8005D4BC(mode, mode, 0);
    } while (frame < 30);
    func_800761FC();
}

// FUNCTION: FREE.BIN:0x8007403C
void func_8007403C(FreeTransitionPlayer *player, int animation, int mode, int extent)
{
    FreeSurfaceMotionState query;
    FreeSurfaceResetView *motion = ((FreeAnimationResetPlayer *)player)->motion;
    VECTOR *position;
    int *surface_position;
    int alternate_height;
    int z;
    int value;

    ((FreeAnimationResetPlayer *)player)->motion_x = 0;
    ((FreeAnimationResetPlayer *)player)->motion_y = 0;
    ((FreeAnimationResetPlayer *)player)->motion_z = 0;
    query.x = 0;
    query.y = 0x800;
    query.z = 0;
    query.surface = -1;
    query.mode = 2;
    query.height = 0;
    query.word_18 = 0;
    query.word_54 = 0;
    query.word_50 = 0;
    func_80094724(&((FreeAnimationResetPlayer *)player)->rotation);
    func_80070234((FreeSurfacePlayer *)player);
    position = (VECTOR *)&((FreeAnimationResetPlayer *)player)->history[0].x;
    surface_position = &((FreeAnimationResetPlayer *)player)->history[1].x;
    if (extent == -1) {
        alternate_height = (((FreeAnimationResetPlayer *)player)->velocity.vx >> 4) / 30 >> 6;
        z = (((FreeAnimationResetPlayer *)player)->velocity.vz >> 4) / 30 >> 6;
        value = alternate_height * alternate_height;
        alternate_height = z;
        ((FreeAnimationResetPlayer *)player)->speed = SquareRoot12(value + alternate_height * alternate_height);
        func_80061BF0((FreeSurfaceMotionPlayer *)player);
        func_8006D294((FreeSurfaceMotionPlayer *)player);
    } else {
        value = func_8006E9B8(position, ((FreeAnimationResetPlayer *)player)->history[0].surface, &query, 0);
        query.x = 0;
        query.y = 0x800;
        query.z = 0;
        query.surface = -1;
        query.mode = 2;
        query.height = 0;
        query.word_18 = 0;
        query.word_54 = 0;
        query.word_50 = 0;
        alternate_height = func_8006E9B8(position, ((FreeAnimationResetPlayer *)player)->history[0].surface, &query, 1);
        if (query.surface >= 0 && alternate_height < value && position->vy <= alternate_height)
            value = alternate_height;
        position->vy = value;
    }
    func_800604DC(motion, (int *)position);
    func_800667FC(&((FreeAnimationResetPlayer *)player)->playback, animation, mode, 0);
    value = ((FreeAnimationResetPlayer *)player)->alternate_transform.t[1];
    ((FreeAnimationResetPlayer *)player)->playback.animation.word_4e0 = animation;
    ((FreeAnimationResetPlayer *)player)->transform = D_80058E20;
    ((FreeAnimationResetPlayer *)player)->alternate_transform = D_80058E20;
    RotMatrixY(((FreeAnimationResetPlayer *)player)->rotation.vy, &((FreeAnimationResetPlayer *)player)->transform);
    RotMatrixX(((FreeAnimationResetPlayer *)player)->alternate_rotation.vx, &((FreeAnimationResetPlayer *)player)->alternate_transform);
    ((FreeAnimationResetPlayer *)player)->alternate_transform.t[1] = value;
    ((FreeAnimationResetPlayer *)player)->transform_dirty = 0;
    ((FreeAnimationResetPlayer *)player)->alternate_dirty = 0;
    if (((FreeAnimationResetPlayer *)player)->history[0].mode == 0) {
        value = 1;
    } else {
        value = 1;
        if (((FreeAnimationResetPlayer *)player)->history[0].mode >= 0)
            value = ((FreeAnimationResetPlayer *)player)->history[0].mode > 2;
    }
    func_8007A8A0(((FreeAnimationResetPlayer *)player)->effects, position->vx - surface_position[0],
                  position->vy - surface_position[1], position->vz - surface_position[2], value);
    for (value = 2; value != 0; value--)
        ((FreeAnimationResetPlayer *)player)->history[value] = ((FreeAnimationResetPlayer *)player)->history[value - 1];
}

// FUNCTION: FREE.BIN:0x8007483C
void func_8007483C(FreeCompletionPlayer *first, FreeCompletionPlayer *second)
{
    int states[2][5];
    int i;
    int j;
    int *state;
    FreeCompletionPlayer *player;
    unsigned int held, other;

    first->rotation = 0;
    first->state = 0;
    if (second != 0) {
        second->rotation = 0;
        second->state = 0;
    }
    for (i = 0; i < 2; i++) {
        states[i][0] = 94;
        states[i][1] = 95;
        states[i][4] = 0;
        states[i][2] = 0;
        states[i][3] = 1;
    }
    first->completion = 0;
    D_800A3C10 = 0;
    func_8006A9FC(20);
    do {
        func_8005B98C();
        held = func_8007621C();
        other = func_800762D0(held);
        first->buttons = held;
        if (second != 0) second->buttons = other;
        func_8005BBBC(D_800A3BC4, D_800A3C10);
        for (j = 0; j < 2; j++) {
            state = states[j];
            player = (FreeCompletionPlayer *)D_800A39C8[j];
            if (player->playback.word_4e0 == state[0] + state[4] && player->playback.word_4dc == -1) {
                state[2] = 1;
                state[3] = 2;
            }
            player = (FreeCompletionPlayer *)D_800A39C8[j];
            func_8007403C((FreeTransitionPlayer *)player, state[state[2]] + states[0][4], state[3], 0);
        }
        func_8005F548(2, -1);
        func_8005EA50((FreePlayerHeadingView *)first, first->view_value);
        func_8005D4BC(5, 5, -1);
    } while (first->completion != -2);
}

// FUNCTION: FREE.BIN:0x800749E4
void func_800749E4(void)
{
    D_800A2B60 = 0;
}

// FUNCTION: FREE.BIN:0x800749F4
void func_800749F4(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_800987EC) {
        D_800987EE += 10;
        if (D_800987EE > 255) {
            D_800987EE = 255;
            D_800987EC = 0;
        }
    } else {
        D_800987EE -= 10;
        if (D_800987EE < 0) {
            D_800987EE = 0;
            D_800987EC = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_800987EE;
    tile.g0 = D_800987EE;
    tile.b0 = D_800987EE;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_80094DF4(ot->org, &mode);
}

// FUNCTION: FREE.BIN:0x800754C0
void func_800754C0(int course)
{
    D_800A2B68.entries = D_800987F4[course];
    D_800A3998 = D_8009A324[course];
}

// FUNCTION: FREE.BIN:0x8007550C
void func_8007550C(void)
{
    int course = 0;
    short *base = D_800987F4[0];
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

// FUNCTION: FREE.BIN:0x80075568
void func_80075568(FreeObject *player, short *settings, FreePlaybackRecord *saved)
{
    FreePlaybackRecord *record = &((FreePlaybackResetView *)player)->record;
    int course = D_800A3C14[10];
    short workspace[2];
    int i;
    int offset;
    int j;
    int *bonuses;
    int *cursor;
    FreePlaybackRecord *row;

    ((FreePlaybackResetView *)player)->frame_count = 0;
    ((FreePlaybackResetView *)player)->history_count = 0;
    bzero((unsigned char *)record, sizeof(*record));
    *(int *)((unsigned char *)player + 0xCC4) = 0;
    ((FreePlaybackResetView *)player)->record.mode = (int)D_800983E0;
    ((FreePlaybackResetView *)player)->record.course = course;
    ((FreePlaybackResetView *)player)->record.character = settings[0];
    ((FreePlaybackResetView *)player)->record.option = settings[1];
    ((FreePlaybackResetView *)player)->record.finished = 0;
    ((FreePlaybackResetView *)player)->record.value_10 = 0;
    ((FreePlaybackResetView *)player)->record.penalty = 0;
    ((FreePlaybackResetView *)player)->record.word_04 = 0;
    i = 0;
    offset = 0x14;
    do {
        func_80075720((FreeScoreEntry *)((unsigned char *)record + offset));
        i++;
        offset += 0x34;
    } while (i < 6);
    func_80075720(&((FreePlaybackResetView *)player)->current_entry);
    bonuses = D_800A3998;
    ((FreePlaybackResetView *)player)->entries = &record->entries[0];
    i = 0;
    do {
        record->cumulative[i] = 0;
        j = 0;
        if (i > 0) {
            row = (FreePlaybackRecord *)((unsigned char *)record + i * 4);
            cursor = bonuses;
            do {
                row->cumulative[0] += *cursor++;
                j++;
            } while (j < i);
        }
        i++;
    } while (i < 4);
    if (saved != 0 && saved->valid != 0 &&
        saved->course == D_800A3C14[10] &&
        saved->mode == (int)D_800983E0) {
        *record = *saved;
    }
}

// FUNCTION: FREE.BIN:0x80075720
void func_80075720(FreeScoreEntry *entry)
{
    BpRunScore *run = (BpRunScore *)entry;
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

// FUNCTION: FREE.BIN:0x80075784
int func_80075784(FreePlaybackResetView *player)
{
    *D_800A3C04 = player->record;
    return sizeof(FreePlaybackRecord);
}

// FUNCTION: FREE.BIN:0x800757D4
int func_800757D4(FreePlaybackResetView *player)
{
    player->record = *D_800A3C04;
    return sizeof(FreePlaybackRecord);
}

// FUNCTION: FREE.BIN:0x80075824
void func_80075824(FreeCameraTransitionPlayer *player, int value, VECTOR *saved)
{
    FreeCameraModeView *camera = player->camera;
    unsigned char sound_enabled = player->sound_enabled;
    int secondary = player->secondary_view;
    unsigned char sound_mode = player->settings->sound_mode;
    short *surface = &player->surface;

    if (camera->camera_mode != 3) {
        if (*(short *)camera->unknown_002 == 1 ||
            *(short *)camera->unknown_002 == 5) {
            camera->camera_mode = 3;
        } else {
            func_80060244((FreeObject *)player, 3);
            *(int *)((unsigned char *)camera + 0x1A4) = player->surface;
        }
        player->saved_surface = *surface;
        player->saved_value = *saved;
        player->motion.vx >>= 1;
        player->reset_cb0 = 0;
        player->value_48bc = value;
        player->reset_7c2 = 0;
        player->motion.vz >>= 1;
        if (player->active_4918 != 0) {
            player->count_cd6++;
        }
        if (secondary == 0 && sound_enabled != 0) {
            func_8006AA40(28, sound_mode);
        }
    }
}

// FUNCTION: FREE.BIN:0x80075E90
void func_80075E90(FreeFramePlayer *player, int value, int entry)
{
    short secondary = player->secondary_view;
    unsigned char sound_enabled = player->sound_enabled;
    int frame;
    int i;

    if (entry >= 0 && D_800A2B68.entries[entry * 6] >= 0) {
        func_80060244((FreeObject *)player, 0);
        player->rotation.vx = 0;
        player->rotation.vz = 0;
        func_80094724(&player->rotation);
        if (*((signed char *)D_800A2B68.entries + entry * 12 + 5) != 0) {
            func_80062730((FreePlayerDirectionalImpulseView *)player, 0);
            func_80062730((FreePlayerDirectionalImpulseView *)player, 0);
            func_80062730((FreePlayerDirectionalImpulseView *)player, 0);
            func_80062730((FreePlayerDirectionalImpulseView *)player, 0);
        }
        if (secondary == 0 && sound_enabled != 0) {
            func_8006A9FC(15);
        }
    } else {
        func_80076048(player, value);
    }
    player->reset_48b8 = 0;
    if (secondary <= 0) {
        player->reset_7ac = 0;
    }
    func_8007A8A0(player->effects, 0, 0, 0, 1);
    frame = player->frame_count;
    if (frame < 7500) {
        player->frame_count = frame + 1;
        player->inputs[frame] = player->history[0].kind;
    }
    i = 2;
    do {
        player->history[i] = player->history[i - 1];
        i--;
    } while (i != 0);
}

// FUNCTION: FREE.BIN:0x80076048
void func_80076048(FreeFramePlayer *frame_player, int side)
{
    FreeManualControlPlayer *player = (FreeManualControlPlayer *)frame_player;
    FreeManualControlMotion *motion = player->motion;
    unsigned int buttons = player->buttons;
    unsigned int previous_buttons = player->previous_buttons;
    int shift;
    int animation;

    player->rotation.vx = 0;
    player->rotation.vz = 0;
    func_80094724(&player->rotation);
    shift = side << 4;
    if (buttons & ((unsigned int)D_8009DE22 << shift)) {
        player->rotation.vy += 40;
    }
    if (buttons & ((unsigned int)D_8009DE20 << shift)) {
        player->rotation.vy -= 40;
    }
    player->matrix = D_80058E20;
    RotMatrixY(player->rotation.vy, &player->matrix);
    animation = player->direction + 7;
    player->reset_188 = 0;
    player->playback.animation.word_4e0 = animation;
    func_800623D0((FreePlayerSlopeView *)player);
    func_800667FC(&player->playback, animation, 2, 0);
    func_80060D44((FreeObject *)player, 0, 0);
    *motion->reset_value = 0;
    if ((buttons ^ previous_buttons) & buttons & ((unsigned int)D_8009DE26 << shift)) {
        func_80060244((FreeObject *)player, 0);
        func_80062730((FreePlayerDirectionalImpulseView *)player, 0);
        func_80062730((FreePlayerDirectionalImpulseView *)player, 0);
        func_80062730((FreePlayerDirectionalImpulseView *)player, 0);
        func_80062730((FreePlayerDirectionalImpulseView *)player, 0);
    }
}

// FUNCTION: FREE.BIN:0x800761FC
void func_800761FC(void)
{
    D_800A2B70 = 0;
    D_800A3D64 = 0;
    D_800A3D68 = 0;
}

// FUNCTION: FREE.BIN:0x8007621C
unsigned int func_8007621C(void)
{
    BpControllerResult first;
    unsigned int second;

    first.value = func_8001B320(0, D_800A2B74);
    second = func_8001B320(1, D_800A2B74 + 0x24);
    if (first.value & 0xFFFF0000) {
        D_800A3D64 = -1;
    } else {
        D_800A3D64 = 0;
    }
    if (second & 0xFFFF0000) {
        D_800A3D68 = -1;
    } else {
        D_800A3D68 = 0;
    }
    second <<= 16;
    first.value = first.buttons;
    return D_800A2B70 = first.buttons | second;
}

// FUNCTION: FREE.BIN:0x800762D0
unsigned int func_800762D0(unsigned int buttons)
{
    return 0;
}

// FUNCTION: FREE.BIN:0x800762D8
void func_800762D8(void)

{
  func_8007670C(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  D_800A2BC0->r0 = 0x2c;
  D_800A2BC0->g0 = 100;
  D_800A2BC0->b0 = 0x3c;
  func_8007670C(1,0x174,400,0x370,0x1cc,0x10,0x10,-120,0x40,0);
  func_8007670C(2,0x1ac,400,0x3d0,0x1cc,0x10,0x10,-132,0x58,0);
  func_8007670C(3,0x1a4,0x100,0x3b0,0x1cc,0x30,0xc,0x4c,-96,0);
  func_8007670C(4,0x1aa,0x124,0x3c0,0x1cc,0x18,8,0x34,-83,0);
  func_8007670C(5,0x1aa,300,0x3c0,0x1cc,0x18,8,-152,-71,0);
  func_8007670C(6,0x1aa,0x134,0x3c0,0x1cc,0x18,8,-152,-62,0);
  func_8007670C(7,0x19c,0x134,0x3c0,0x1cc,0x18,8,-152,-53,0);
  func_8007670C(8,0x1a4,0x124,0x3c0,0x1cc,0x18,8,0x34,-65,0);
  func_8007670C(9,0x194,0x130,0x350,0x1cc,0x20,0xc,-152,-84,0);
  func_8007670C(10,400,0x184,0x390,0x1cc,0x40,0xc,-144,-44,0);
  func_8007670C(0xb,0x140,0xb0,0x350,0x1d3,0x40,0xc,-152,-84,0);
  func_8007670C(0xc,0x140,0xe4,0x390,0x1d3,0x40,0xc,-152,-84,0);
  func_8007670C(0xd,0x160,400,0x340,0x1d0,0x28,0xc,0,0,0);
  func_8007670C(0xe,0x140,0,0x300,0x1d2,0x28,0xc,-152,-71,0);
  func_8007670C(0xf,0x14a,0,0x310,0x1d2,0x40,0xc,-152,-58,0);
  func_8007670C(0x10,0x14a,0x70,0x3b0,0x1d2,0x58,0x18,0x38,-104,0);
  func_8007670C(0x11,0x150,0xe4,0x3a0,0x1d3,0x6c,0x14,-54,0x18,0);
  return;
}

// FUNCTION: FREE.BIN:0x8007670C
void func_8007670C(int index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = D_800A2BC0 + index;
    DR_MODE *mode = D_800A2BC4 + index;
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

// FUNCTION: FREE.BIN:0x80076840
int func_80076840(void)
{
    D_800A2BC0 = func_8001F1A0(18 * sizeof(SPRT));
    if (D_800A2BC0 == 0) {
        return 0;
    }
    D_800A2BC4 = func_8001F1A0(18 * sizeof(DR_MODE));
    return -(D_800A2BC4 != 0);
}

// FUNCTION: FREE.BIN:0x80076888
void func_80076888(void)
{
    func_8001F378(D_800A2BC0);
    func_8001F378(D_800A2BC4);
}

// FUNCTION: FREE.BIN:0x800768C0
void func_800768C0(GsOT *ot, int first, int second)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_800A2BC0;
    int x = sprites[1].x0;
    int y = sprites[1].y0;

    sprites[1].x0 = x + first;
    sprites[1].y0 = y + second;
    func_80094D70(tag, &sprites[1]);
    func_80094DF4(tag, &D_800A2BC4[1]);
    sprites[1].x0 = x;
    sprites[1].y0 = y;
}

// FUNCTION: FREE.BIN:0x80076948
void func_80076948(GsOT_TAG *tag, int x, int y)
{
    SPRT *sprite = D_800A2BC0;

    sprite->x0 = x;
    sprite->y0 = y;
    func_80094D70(tag, sprite);
    func_80094DF4(tag, D_800A2BC4);
}

// FUNCTION: FREE.BIN:0x80076994
void func_80076994(GsOT *ot, int offset)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_800A2BC0;

    sprites[2].x0 = offset - sprites[2].w / 2;
    func_80094D70(tag, &sprites[2]);
    func_80094DF4(tag, &D_800A2BC4[2]);
}

// FUNCTION: FREE.BIN:0x80076C9C
void func_80076C9C(GsOT *ot, int mode)
{
    GsOT_TAG *tag = ot->org + 3;
    int index;
    SPRT *sprite;
    int x, y;

    func_80094D70(tag, D_800A2BC0 + 3);
    func_80094DF4(tag, D_800A2BC4 + 3);
    func_80094D70(tag, D_800A2BC0 + 4);
    func_80094DF4(tag, D_800A2BC4 + 4);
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
    sprite = D_800A2BC0 + index;
    x = sprite->x0;
    y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    func_80094D70(tag, sprite);
    func_80094DF4(tag, D_800A2BC4 + index);
    sprite->x0 = x;
    sprite->y0 = y;
    func_80094D70(tag, D_800A2BC0 + 8);
    func_80094DF4(tag, D_800A2BC4 + 8);
}

// FUNCTION: FREE.BIN:0x80076DF4
void func_80076DF4(GsOT *ot, int x, int y)
{
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprites = D_800A2BC0;

    sprites[13].x0 = x;
    sprites[13].y0 = y;
    func_80094D70(tag, sprites + 13);
    func_80094DF4(tag, D_800A2BC4 + 13);
}

// FUNCTION: FREE.BIN:0x80076E4C
void func_80076E4C(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_80094D70(tag, D_800A2BC0 + 16);
    func_80094DF4(tag, D_800A2BC4 + 16);
}

// FUNCTION: FREE.BIN:0x80076E9C
void func_80076E9C(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_80094D70(tag, D_800A2BC0 + 17);
    func_80094DF4(tag, D_800A2BC4 + 17);
}

// FUNCTION: FREE.BIN:0x80076EEC
void func_80076EEC(void)
{
    func_8001EB94(0x140, 0x150, 0x300, 0x1CC);
    func_8001EC68(0x20);
    D_800A3BE0 = func_800773F0(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    D_800A3BEC = func_800773F0(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    func_800942C8(D_800A3BEC, 0, 128, 128, 128);
    func_80077174(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    func_80077174(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    func_80077174(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    func_800772B4(&D_800A2BD4, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    func_80077174(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    func_80077174(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_80077174(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_80077174(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    func_80077174(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: FREE.BIN:0x80077174
void func_80077174(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = D_800A2BC8 + index;
    DR_MODE *mode = D_800A2BCC + index;
    DVECTOR *size = D_800A2BD0 + index;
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

// FUNCTION: FREE.BIN:0x800772B4
void func_800772B4(POLY_GT4 *polygon, int texture_x, int texture_y,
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

// FUNCTION: FREE.BIN:0x800773F0
int func_800773F0(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    FreeHudFontInit *font = (FreeHudFontInit *)&D_800A39F0[D_800A39E8];
    DR_MODE *mode = &font->mode;
    int page_x;
    int page_y;
    int index;

    if (D_800A39E8 < 8) {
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
        index = D_800A39E8++;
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

// FUNCTION: FREE.BIN:0x80077580
int func_80077580(void)
{
    D_800A2BC8 = func_8001F1A0(0xB4);
    if (D_800A2BC8 == 0) {
        return 0;
    }
    D_800A2BCC = func_8001F1A0(0x6C);
    if (D_800A2BCC == 0) {
        return 0;
    }
    D_800A2BD0 = func_8001F1A0(0x24);
    return -(D_800A2BD0 != 0);
}

// FUNCTION: FREE.BIN:0x800775E0
void func_800775E0(void)
{
    func_8001F378(D_800A2BC8);
    func_8001F378(D_800A2BCC);
    func_8001F378(D_800A2BD0);
}

// FUNCTION: FREE.BIN:0x80077628
int func_80077628(GsOT_TAG *ot, int value, int x, int y, int digits)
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
    base = D_800A2BC8;
    spacing = D_800A2BD0[1].vx;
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
            func_80094D70(ot, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            count++;
            sprite->x0 += spacing;
        }
    }
    func_80094DF4(ot, D_800A2BCC + 1);
    return count;
}

// FUNCTION: FREE.BIN:0x800777E4
int func_800777E4(GsOT_TAG *tag, int value, int x, int y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int i;
    int width = D_800A2BD0->vx;
    SPRT *sprite;
    int count;
    unsigned char saved_u;

    D_800A2BC8->r0 = 0x80;
    D_800A2BC8->g0 = 0x40;
    D_800A2BC8->b0 = 0x40;
    sprite = D_800A2BC8;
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
            func_80094D70(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            count++;
            sprite->x0 += width;
        }
    }
    func_80094DF4(tag, D_800A2BCC);
    D_800A2BC8->r0 = 0x80;
    D_800A2BC8->g0 = 0x80;
    D_800A2BC8->b0 = 0x80;
    return count;
}

// FUNCTION: FREE.BIN:0x800779E4
int func_800779E4(GsOT_TAG *tag, int value, int x, int y, int digits_arg, int padding_arg)
{
    short buffer[16];
    SPRT *sprite;
    int spacing;
    int digits;
    int padding;
    int fixed;
    int i;
    int count;
    unsigned char saved_u;
    unsigned char saved_v;

    sprite = (SPRT *)&D_800A39F0[D_800A3BE0];
    saved_v = sprite->v0;
    spacing = D_800A39F0[D_800A3BE0].width;
    sprite->v0 = saved_v + sprite->h;
    digits = digits_arg;
    padding = padding_arg;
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
            func_80094D70(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            count++;
            sprite->x0 += spacing;
        }
    }
    func_80093D00(tag, D_800A3BE0);
    sprite->v0 = saved_v;
    return count;
}

// FUNCTION: FREE.BIN:0x8007856C
void func_8007856C(GsOT *ot, int x, int y, unsigned int time)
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
    func_80093F0C(ot->org + 3, D_800A3BE0, text, x, y, 0);
}

// FUNCTION: FREE.BIN:0x800786DC
void func_800786DC(GsOT *ot, int x, int y, int value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprite = D_800A2BC8 + 5;
    int width = D_800A2BD0[5].vx;
    SPRT *suffix = D_800A2BC8 + 6;

    FreeDrawDigits(tag, sprite, x, y, value, width, 6, 6, 1);
    x += width * 6;
    FreeDrawDigits(tag, suffix, x, y, suffix_zero, width, 1, 1, 0);
    FreeDrawDigits(tag, suffix, x + width, y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        func_80094DF4(tag, D_800A2BCC + 5);
    }
}

// FUNCTION: FREE.BIN:0x80078AF8
void func_80078AF8(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time, int score)
{
    char suffix[4];
    GsOT_TAG *tag = ot->org + 3;

    *(FreePointsSuffix *)suffix = *(FreePointsSuffix *)D_800972E0;
    func_8007856C(ot, x, y, first_time);
    y += 9;
    func_8007856C(ot, x, y, second_time);
    y += 9;
    func_800779E4(tag, score, x, y, 5, -1);
    x += 40;
    func_80093F0C(ot->org + 3, D_800A3BE0, suffix, x, y, 0);
}

// FUNCTION: FREE.BIN:0x80078BE8
void func_80078BE8(GsOT *ot, int x, int y, int value, int frame)
{
    int first_length = value / 10;
    GsOT_TAG *tag = ot->org + 3;
    int first_width = D_800A2BD0[7].vx;
    int first_height = D_800A2BD0[7].vy;
    SPRT *first = D_800A2BC8 + 7;
    int second_width = D_800A2BD0[8].vx;
    SPRT *second = D_800A2BC8 + 8;
    int second_height = D_800A2BD0[8].vy;

    FreeDrawVariableDigits(tag, first, x, y, frame, first_width, first_length);
    x += first_length * first_width;
    y += first_height - second_height;
    first_length = value % 10;
    FreeDrawVariableDigits(tag, second, x, y, frame, second_width, first_length);
    func_80094DF4(tag, D_800A2BCC + 8);
}

// FUNCTION: FREE.BIN:0x80078FA4
void func_80078FA4(void)
{
    return;
}

// FUNCTION: FREE.BIN:0x80078FAC
void func_80078FAC(GsOT *ot, char *text, int x, int y, int wrap)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprite = &D_800A39F0[D_800A3BEC].sprite;
    DR_MODE *mode = &D_800A39F0[D_800A3BEC].mode;
    int width = D_800A39F0[D_800A3BEC].width;
    int height = D_800A39F0[D_800A3BEC].height;
    int screen_x;
    int screen_y;

    if (x < 0) {
        screen_x = -strlen(text) * sprite->w;
    } else {
        screen_x = x * sprite->w - (D_80058E10 >> 1);
    }
    screen_y = 0;
    if (y >= 0) {
        screen_y = y * sprite->h - (D_80058E18 >> 1);
    }
    func_80079104(tag, sprite, (unsigned char *)text,
                  screen_x, screen_y, width, height, wrap);
    func_80094DF4(tag, mode);
}

// FUNCTION: FREE.BIN:0x80079104
int func_80079104(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
        func_80079284(tag, sprite);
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

// FUNCTION: FREE.BIN:0x80079408
void func_80079408(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    D_800A2C08 = func_8001F1A0(0x500);
    ring = 0;
    D_800A2C0C = red;
    D_800A2C0D = green;
    D_800A2C0E = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            D_800A2C08[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            D_800A2C08[ring * 16 + column].vy = rsin(latitude);
            D_800A2C08[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            D_800A2C08[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            D_800A2C08[ring * 16 + column + 48].vy = rsin(second_latitude);
            D_800A2C08[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: FREE.BIN:0x80079634
void func_80079634(GsOT *ot, void *buffer, int distance)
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
        vertex = D_800A2C08 + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_800A2C0C;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_800A2C0C;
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
            vertex = D_800A2C08 + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_800A2C0C;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_800A2C0C;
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
            vertex = D_800A2C08 + state->vertex;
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

// FUNCTION: FREE.BIN:0x8007A218
void func_8007A218(void)
{
    func_8001F378(D_800A2C08);
}

// FUNCTION: FREE.BIN:0x8007A240
void func_8007A240(int count)
{
    int i;

    D_800A39A8 = count;
    D_800A3BC0 = func_8001F1A0(count * sizeof(BpRandomPoint));
    for (i = 0; i < count; i++) {
        D_800A3BC0[i].position.vx = rand() << 1;
        D_800A3BC0[i].position.vy = rand() << 1;
        D_800A3BC0[i].position.vz = rand() << 1;
        D_800A3BC0[i].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: FREE.BIN:0x8007A30C
void func_8007A30C(GsOT *ot, int x, int y, int z, int one, void *scratch, int different)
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

    point = D_800A3BC0;
    for (work->index = 0; work->index < D_800A39A8; work->index++, point++) {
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

// FUNCTION: FREE.BIN:0x8007A764
void func_8007A764(void)
{
    func_8001F378(D_800A3BC0);
}

// FUNCTION: FREE.BIN:0x8007A78C
FreeEffects *func_8007A78C(int count, CVECTOR *color)
{
    FreeEffects *effects;
    int i;

    effects = func_8001F1A0(count * sizeof(FreeEffectEntry) + sizeof(FreeEffects));
    effects->entries = (FreeEffectEntry *)(effects + 1);
    effects->count = count;
    effects->value_08 = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    if (color == 0) {
        D_800A3C0C.b = 0x7F;
        D_800A3C0C.g = 0x7F;
        D_800A3C0C.r = 0x7F;
    } else {
        D_800A3C0C = *color;
    }
    for (i = 0; i < effects->count; i++) {
        effects->entries[i].position.vx = effects->entries[i].position.vy =
            effects->entries[i].position.vz = 0;
        effects->entries[i].value_08 = effects->entries[i].value_0c = 0;
        effects->entries[i].value_10 = 0;
    }
    return effects;
}

// FUNCTION: FREE.BIN:0x8007A8A0
void func_8007A8A0(FreeEffects *state, int x, int y, int z, int active)
{
    FreeEffects *effects = state;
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

// FUNCTION: FREE.BIN:0x8007ACD0
void func_8007ACD0(GsOT *ot, void *effects, void *transform)
{
    FreeEffects *trail = effects;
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

// FUNCTION: FREE.BIN:0x8007B250
void func_8007B250(FreeEffects *effects)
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

// FUNCTION: FREE.BIN:0x8007B2D8
void func_8007B2D8(void *effects)
{
    func_8001F378(effects);
}
// FUNCTION: FREE.BIN:0x8007B2F8
PACKET *func_8007B2F8(GsOT_TAG *tag, PACKET *packet, int *counter, int paused)
{
    SpriteTexture texture = D_800972E4;
    int frame = *counter;

    if (frame >= 0) {
        if (frame < 5) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 6,
                                   (5 - frame) * 223 / 5 - 63, -47, &texture);
        } else if ((frame -= 5) < 11) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, D_8009A3E4[frame], -63, -47, &texture);
        } else if ((frame -= 11) < 20) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 0, -63, -47, &texture);
        } else if ((frame -= 20) < 10) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 0, -63, -47, &texture);
            packet = (PACKET *)func_8007B5A8((unsigned long *)tag, (POLY_FT4 *)packet, (frame - 10) * 768, frame * 1024);
        } else if ((frame -= 10) < 4) {
            packet = (PACKET *)func_8007B784((unsigned long *)tag, (POLY_FT4 *)packet, frame);
            packet = (PACKET *)func_8007B5A8((unsigned long *)tag, (POLY_FT4 *)packet, 0, (4 - frame) * 1024 + 6144);
        } else if ((frame -= 4) < 20) {
            packet = (PACKET *)func_8007B784((unsigned long *)tag, (POLY_FT4 *)packet, frame + 4);
            packet = (PACKET *)func_8007B5A8((unsigned long *)tag, (POLY_FT4 *)packet, 0, 6144);
        } else if ((frame -= 20) < 10) {
            packet = (PACKET *)func_8007B784((unsigned long *)tag, (POLY_FT4 *)packet, frame + 24);
            packet = (PACKET *)func_8007B5A8((unsigned long *)tag, (POLY_FT4 *)packet, -frame * 768, (10 - frame) * 6144 / 10);
        } else if (frame < 5) {
            packet = (PACKET *)func_8007B784((unsigned long *)tag, (POLY_FT4 *)packet, frame + 24);
        } else {
            *counter = -1;
        }
        if (*counter >= 0 && paused == 0) {
            ++*counter;
        }
    }
    return (PACKET *)packet;
}

// FUNCTION: FREE.BIN:0x8007B5A8
POLY_FT4 *func_8007B5A8(unsigned long *tag, POLY_FT4 *packet, int angle, int scale)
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

// FUNCTION: FREE.BIN:0x8007B784
POLY_FT4 *func_8007B784(unsigned long *tag, POLY_FT4 *base, int frame)
{
    unsigned char *packet = (unsigned char *)base;
    SPRT_8 *sprite;
    int row, column;
    int x, y, u, v;
    int length, code, color;
    int index;
    int fall;
    int clut;
    DR_TPAGE *mode;

    if (frame == 0) {
        for (row = 0; row < 4; row++) {
            for (column = 0; column < 16; column++) {
                D_800A3C60[row][column].vx = rand() % 48 - 24;
                D_800A3C60[row][column].vy = rand() % 48 - 32;
            }
        }
    }
    clut = 0x733f;
    fall = frame * frame / 2;
    row = 0;
    length = 3;
    code = 0x74;
    color = 128;
    do {
        y = row * 8 - 47;
        v = (row * 24) / 3;
        for (column = 0, u = -128, index = row << 6, x = -63; column < 16; column++) {
            sprite = (SPRT_8 *)packet;
            packet += sizeof(SPRT_8);
            ((PrimitiveTag *)sprite)->length = length;
            sprite->code = code;
            sprite->x0 = x;
            sprite->x0 = x + *(short *)((unsigned char *)D_800A3C60 + index) * frame;
            sprite->y0 = y;
            sprite->y0 = y + (*(short *)((unsigned char *)D_800A3C60 + index + 2) * frame + fall);
            sprite->u0 = u;
            sprite->sdk_unnamed_2 = v;
            sprite->clut = clut;
            sprite->b0 = color;
            sprite->g0 = color;
            sprite->r0 = color;
            u += 8;
            index += 4;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
            x += 8;
        }
        row++;
    } while (row < 4);
    mode = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)mode)->length = 1;
    mode->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ? 0xe1000815 : 0xe1000215;
    ((PrimitiveTag *)mode)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)mode;
    return (POLY_FT4 *)packet;
}

// FUNCTION: FREE.BIN:0x8007BA30
PACKET *func_8007BA30(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    BackgroundTextures textures = D_800972F0;
    BackgroundTextures other_textures = D_80097304;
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

// FUNCTION: FREE.BIN:0x8007C5AC
POLY_FT4 *func_8007C5AC(unsigned long *ordering_table, POLY_FT4 *packet,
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

// FUNCTION: FREE.BIN:0x8007C984
PACKET *func_8007C984(GsOT_TAG *tag, PACKET *packet, int x, int y, int value, int left)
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

// FUNCTION: FREE.BIN:0x8007CBD8
PACKET *func_8007CBD8(GsOT_TAG *tag, PACKET *packet, int value, int frame)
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

// FUNCTION: FREE.BIN:0x8007D3A4
PACKET *func_8007D3A4(GsOT_TAG *tag, PACKET *packet, int value, int *state, int paused)
{
    FreeAnnouncementTextures textures = D_800973A8;
    FreeAnnouncementVariants variants = D_800973E4;
    FreeBounceTiming timing = D_80097404;
    int frame = *state;
    int group;
    int mode;
    int alternate;
    int work;
    int height;

    if (frame < 0) return packet;
    if (frame == 0) {
        D_800A2C10 = 3;
        D_800A2C14 = timing.values[3];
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
                D_8009A3E4[frame], -63, -47, &textures.entries[alternate]);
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
                    packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, height - 5,
                            &textures.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, height - 5,
                            &variants.entries[D_800A3D60], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (value != 13) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                            0, -63, -44, &textures.entries[2]);
                } else {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                            0, -variants.entries[D_800A3D60].w / 2, -44,
                            &variants.entries[D_800A3D60]);
                }
            } else *state = -1;
            break;
        case 2:
            if (frame < 11) {
                work = frame * frame - 100;
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -63, frame * frame - 144, &textures.entries[3]);
                if (group != 2) {
                    packet = func_8007DCE4(tag, packet, -32,
                            &textures.entries[alternate], work < -31 ? -31 : work);
                }
            } else if ((frame -= 11) < 34) {
                work = (frame - D_800A2C14 + 1) * (frame - D_800A2C14 + 1) -
                       timing.values[D_800A2C10] * timing.values[D_800A2C10];
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -63, work - 44, &textures.entries[3]);
                if (group < 2) {
                    packet = func_8007DCE4(tag, packet, -32,
                            &textures.entries[alternate], work < -31 ? -31 : work);
                }
                if (work >= 0) {
                    D_800A2C10--;
                    D_800A2C14 = timing.values[D_800A2C10] + frame;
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
                        D_8009A3E4[frame], -63, -44, &textures.entries[4]);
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

// FUNCTION: FREE.BIN:0x8007DCE4
PACKET *func_8007DCE4(GsOT_TAG *tag, PACKET *packet, int y,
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
    ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
    return (PACKET *)(polygon + 1);
}

// FUNCTION: FREE.BIN:0x8007DE08
PACKET *func_8007DE08(GsOT_TAG *tag, PACKET *packet, unsigned int flags,
                      int *counter, int paused, int value)
{
    SpriteTexture texture = D_8009740C;
    int frame = *counter;

    if (frame >= 0) {
        if (flags & 1) {
            if (frame < 5) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        6, (5 - frame) * 223 / 5 - 63, -64, &texture);
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        D_8009A3E4[frame], -63, -64, &texture);
            } else if ((frame -= 11) < 20) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -63, -64, &texture);
            } else if ((frame -= 20) < 5) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        6, -frame * 223 / 5 - 63, -64, &texture);
            } else {
                *counter = -1;
            }
        } else if (frame >= 41) {
            *counter = -1;
        }
        if (flags & 2) {
            if (*counter < 0) return packet;
            packet = func_8007DFF4(tag, packet, 0, -76, value);
        }
        if (*counter >= 0 && paused == 0) {
            ++*counter;
        }
    }
    return packet;
}

// FUNCTION: FREE.BIN:0x8007DFF4
PACKET *func_8007DFF4(GsOT_TAG *tag, PACKET *packet, int x, int y, int value)
{
    unsigned char suffix[4];
    int state = 0;
    int sign;
    unsigned char red, blue;
    int i, glyph;
    SPRT *sprite;
    DR_TPAGE *page;

    __builtin_memcpy(suffix, D_80097418, 4);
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
    return packet;
}

// FUNCTION: FREE.BIN:0x8007E240
int func_8007E240(int course, int value)
{
    int result;

    if (value < 0) {
        result = 0;
        goto done;
    }
    if (value > D_8009A404[course].limit) {
        result = 255;
        goto done;
    }
    switch (course) {
    case 5:
        result = func_8007E368(value, D_8009A430);
        break;
    case 6:
        result = func_8007E3F4(value, D_8009A438);
        break;
    case 8:
        result = func_8007E48C(value, D_8009A448);
        break;
    case 9:
        result = func_8007E520(value, D_8009A450);
        break;
    default:
        result = (value * 255) / D_8009A404[course].scale;
        break;
    }
done:
    return result;
}

// FUNCTION: FREE.BIN:0x8007E368
int func_8007E368(int value, int divisor)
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

// FUNCTION: FREE.BIN:0x8007E3F4
int func_8007E3F4(int value, int divisor)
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

// FUNCTION: FREE.BIN:0x8007E48C
int func_8007E48C(int value, int divisor)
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

// FUNCTION: FREE.BIN:0x8007E520
int func_8007E520(int value, int divisor)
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

// FUNCTION: FREE.BIN:0x8007E7FC
void func_8007E7FC(int value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: FREE.BIN:0x8007ED5C
void func_8007ED5C(int sample, int fadeInDuration, short volume)
{
    D_8009A454 = fadeInDuration;
    D_8009A458 = -1;
    D_8009A45C = volume;
    D_800A2C30 = 0;
    func_80015C8C(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: FREE.BIN:0x8007EDB0
int func_8007EDB0(int fadeOutDuration, int singleStep)
{
    int volume;

    if (fadeOutDuration > 0) {
        D_8009A458 = fadeOutDuration;
        D_8009A454 = -1;
        D_800A2C30 = 0;
    }

    if ((D_8009A454 > 0 && D_800A2C30 < D_8009A454) ||
        (D_8009A458 > 0 && D_800A2C30 < D_8009A458)) {
        D_800A2C30++;
    } else {
        D_800A2C30 = 0;
    }

    if (D_8009A454 > 0) {
        if (D_800A2C30 < D_8009A454) {
            if (!singleStep) {
                D_800A2C30++;
            }
            volume = D_8009A45C * D_800A2C30 / D_8009A454;
        } else {
            volume = D_8009A45C;
            D_8009A454 = -1;
        }
    } else if (fadeOutDuration > 0) {
        if (D_800A2C30 < D_8009A458) {
            if (!singleStep) {
                D_800A2C30++;
            }
            volume = D_8009A45C * (D_8009A458 - D_800A2C30) / D_8009A458;
        } else {
            D_8009A458 = -1;
            volume = 0;
        }
    } else {
        volume = D_8009A45C;
    }

    func_80015D84(0x100000, volume);
    return volume;
}

// FUNCTION: FREE.BIN:0x8007EFA0
void func_8007EFA0(void)
{
    D_8009A454 = -1;
    D_8009A458 = -1;
    D_8009A45C = 0;
    D_800A2C30 = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: FREE.BIN:0x8007EFE8
void func_8007EFE8(unsigned int layout)
{
    if (layout >= 5) {
        layout = 0;
    }

    D_8009DE1C = 0x1000;
    D_8009DE1E = 0x4000;
    D_8009DE20 = 0x8000;
    D_8009DE22 = 0x2000;
    D_8009DE2C = 0x200;
    D_8009DE2E = 0x400;
    D_8009DE30 = 0x100;
    D_8009DE36 = 4;
    D_8009DE38 = 1;
    D_8009DE3A = 0x800;

    D_8009DE2A = D_8009A460[layout][0];
    D_8009DE26 = D_8009A460[layout][1];
    D_8009DE24 = D_8009A460[layout][2];
    D_8009DE28 = D_8009A460[layout][3];
    D_8009DE32 = D_8009A460[layout][4];
    D_8009DE34 = D_8009A460[layout][5];
}

// FUNCTION: FREE.BIN:0x8007F0F8
void func_8007F0F8(BpPathRow *rows)
{
    short i;

    for (i = 0; i < 8; i++) {
        D_800A2C3C[i] = 0;
        D_800A2C5C[i] = 0;
    }
    D_800A2C38 = rows;
}

// FUNCTION: FREE.BIN:0x8007F150
int func_8007F150(int side, short row, int x, int z, int unused_5, short heading,
                  int speed, int max_speed, short disabled, int unused_10,
                  int direction, short reverse)
{
    short angles[2];
    short movement;
    short error;
    BpTurnChances chances = D_80097494;
    int buttons = 0;
    int turn;
    int dx, dz, distance;
    short next;

    if (reverse) {
        movement = func_8007F908(D_800A2C3C[side], D_800A2C5C[side], x, z);
    } else {
        movement = func_8007F908(D_800A2C3C[side], D_800A2C5C[side], x, z);
    }
    D_800A2C3C[side] = x;
    D_800A2C5C[side] = z;
    if (disabled)
        return 0;

    if (D_800A2C7C[side] == direction) {
        if (D_800A2C8C[side]) {
            if (direction < 0)
                return 0x2000;
            if (direction > 0)
                return 0x8000;
        }
    } else {
        D_800A2C7C[side] = direction;
        if (rand() % 100 < chances.percent[side])
            D_800A2C8C[side] = 1;
        else
            D_800A2C8C[side] = 0;
    }

    if (FREE_PATH_CONTROLS(row)->offset_x[side] || FREE_PATH_CONTROLS(row)->offset_z[side]) {
        if (reverse)
            dx = x - (-D_800A2C38[row].x[side] - FREE_PATH_CONTROLS(row)->offset_x[side]);
        else
            dx = x - (D_800A2C38[row].x[side] + FREE_PATH_CONTROLS(row)->offset_x[side]);
        dz = z - (D_800A2C38[row].z[side] + FREE_PATH_CONTROLS(row)->offset_z[side]);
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

    if (FREE_PATH_CONTROLS(row)->flags[side] & 1)
        buttons |= 0x1000;
    else if (FREE_PATH_CONTROLS(row)->flags[side] & 2)
        buttons |= 0x4000;
    if (__builtin_abs(heading - movement) > 0x300)
        buttons |= 0x80;

    if (reverse) {
        angles[0] = func_8007F908(x, z, -D_800A2C38[row].x[side], D_800A2C38[row].z[side]);
        next = FREE_PATH_CONTROLS(row)->next[side];
        angles[1] = func_8007F908(x, z, -D_800A2C38[next].x[side], D_800A2C38[next].z[side]);
    } else {
        angles[0] = func_8007F908(x, z, D_800A2C38[row].x[side], D_800A2C38[row].z[side]);
        next = FREE_PATH_CONTROLS(row)->next[side];
        angles[1] = func_8007F908(x, z, D_800A2C38[next].x[side], D_800A2C38[next].z[side]);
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
    if (FREE_PATH_CONTROLS(row)->speed_percent[side] != 100 &&
        max_speed / 100 * FREE_PATH_CONTROLS(row)->speed_percent[side] < speed)
        buttons |= 0x80;
    if (buttons & 0x80) {
        if (!(buttons & 0xA000))
            buttons &= 0xFF7F;
    }
    return buttons;
}

// FUNCTION: FREE.BIN:0x8007F7BC
int func_8007F7BC(short side, short first, short second, VECTOR *position, short reverse)
{
    int result;

    if (reverse) {
        position->vx = -D_800A2C38[first].x[side];
    } else {
        position->vx = D_800A2C38[first].x[side];
    }
    position->vz = D_800A2C38[first].z[side];
    if (reverse) {
        result = func_8007F908(-D_800A2C38[first].x[side],
                                  D_800A2C38[first].z[side],
                                  -D_800A2C38[second].x[side],
                                  D_800A2C38[second].z[side]);
    } else {
        result = func_8007F908(D_800A2C38[first].x[side],
                                  D_800A2C38[first].z[side],
                                  D_800A2C38[second].x[side],
                                  D_800A2C38[second].z[side]);
    }
    return (short)result;
}

// FUNCTION: FREE.BIN:0x8007F908
int func_8007F908(int x1, int z1, int x2, int z2)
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

// FUNCTION: FREE.BIN:0x8007F95C
PACKET *func_8007F95C(GsOT *ot, int index, PACKET *packets, int shift)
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
        D_800A2CA8[i].texture_v -= D_800A2CA8[i].scroll_step;
        if (D_800A2CA8[i].texture_v == 0) {
            D_800A2CA8[i].texture_v = 128;
        }
    }
    for (i = 0; i < 4; i++) {
        D_800A2CA8[i].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)D_800A2CA8[i].packet)->length = 12;
        D_800A2CA8[i].packet->code = 0x3C;
        D_800A2CA8[i].packet->code |= 2;
        D_800A2CA8[i].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        D_800A2CA8[i].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (i = 0; i < 4; i++) {
        D_800A2CA8[i].packet->u0 = 0;
        D_800A2CA8[i].packet->sdk_unnamed_2 = D_800A2CA8[i].texture_v;
        D_800A2CA8[i].packet->u1 = 95;
        D_800A2CA8[i].packet->sdk_unnamed_3 = D_800A2CA8[i].texture_v;
        D_800A2CA8[i].packet->u2 = 0;
        D_800A2CA8[i].packet->v2 = (unsigned char)D_800A2CA8[i].texture_v + 127;
        D_800A2CA8[i].packet->u3 = 95;
        D_800A2CA8[i].packet->v3 = (unsigned char)D_800A2CA8[i].texture_v + 127;
        depth += RotAverage4(&D_800A2CA8[i].vertices[0], &D_800A2CA8[i].vertices[1],
                             &D_800A2CA8[i].vertices[2], &D_800A2CA8[i].vertices[3],
                             (long *)&D_800A2CA8[i].packet->x0,
                             (long *)&D_800A2CA8[i].packet->x1,
                             (long *)&D_800A2CA8[i].packet->x2,
                             (long *)&D_800A2CA8[i].packet->x3, &p, &flag);
    }
    depth /= 4;
    if (depth > 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                NormalColor(&D_800A2CA8[i].normals[j], &colors[j]);
            }
            D_800A2CA8[i].packet->r0 = colors[0].r * 80 / 100;
            D_800A2CA8[i].packet->g0 = colors[0].g * 80 / 100;
            D_800A2CA8[i].packet->b0 = colors[0].b * 80 / 100;
            D_800A2CA8[i].packet->r1 = colors[1].r * 80 / 100;
            D_800A2CA8[i].packet->g1 = colors[1].g * 80 / 100;
            D_800A2CA8[i].packet->b1 = colors[1].b * 80 / 100;
            D_800A2CA8[i].packet->r2 = colors[2].r * 80 / 100;
            D_800A2CA8[i].packet->g2 = colors[2].g * 80 / 100;
            D_800A2CA8[i].packet->b2 = colors[2].b * 80 / 100;
            D_800A2CA8[i].packet->r3 = colors[3].r * 80 / 100;
            D_800A2CA8[i].packet->g3 = colors[3].g * 80 / 100;
            D_800A2CA8[i].packet->b3 = colors[3].b * 80 / 100;
        }
        twin = &D_800A2DE0[(short)buffer];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(twin, &window);
        ((PrimitiveTag *)twin)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
        ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)twin;
        for (i = 0; i < 4; i++) {
            ((PrimitiveTag *)D_800A2CA8[i].packet)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
            ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)D_800A2CA8[i].packet;
        }
        twin2 = &D_800A2DC8[(short)buffer];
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

// FUNCTION: FREE.BIN:0x80080140
void func_80080140(short reverse)
{
    FreeQuadCoordinates vertices;
    FreeQuadCoordinates normals;
    short temp[3];
    short i, j, variant;

    vertices = D_800974A4;
    normals = D_800974D4;
    D_800A2CA8[0].scroll_step = 4;
    D_800A2CA8[1].scroll_step = 4;
    D_800A2CA8[2].scroll_step = 2;
    D_800A2CA8[3].scroll_step = 2;
    for (i = 0; i < 4; i++) {
        D_800A2CA8[i].texture_v = 128;
        variant = i % 2;
        for (j = 0; j < 4; j++) {
            D_800A2CA8[i].vertices[j].vx = vertices.values[variant][j][0];
            D_800A2CA8[i].vertices[j].vy = vertices.values[variant][j][1];
            D_800A2CA8[i].vertices[j].vz = vertices.values[variant][j][2];
            D_800A2CA8[i].normals[j].vx = normals.values[variant][j][0];
            D_800A2CA8[i].normals[j].vy = normals.values[variant][j][1];
            D_800A2CA8[i].normals[j].vz = normals.values[variant][j][2];
        }
    }
    if (reverse) {
        for (i = 0; i < 4; i++) {
            temp[0] = -D_800A2CA8[i].vertices[0].vx;
            temp[1] = D_800A2CA8[i].vertices[0].vy;
            temp[2] = D_800A2CA8[i].vertices[0].vz;
            D_800A2CA8[i].vertices[0].vx = -D_800A2CA8[i].vertices[1].vx;
            D_800A2CA8[i].vertices[0].vy = D_800A2CA8[i].vertices[1].vy;
            D_800A2CA8[i].vertices[0].vz = D_800A2CA8[i].vertices[1].vz;
            D_800A2CA8[i].vertices[1].vx = temp[0];
            D_800A2CA8[i].vertices[1].vy = temp[1];
            D_800A2CA8[i].vertices[1].vz = temp[2];
            temp[0] = -D_800A2CA8[i].vertices[2].vx;
            temp[1] = D_800A2CA8[i].vertices[2].vy;
            temp[2] = D_800A2CA8[i].vertices[2].vz;
            D_800A2CA8[i].vertices[2].vx = -D_800A2CA8[i].vertices[3].vx;
            D_800A2CA8[i].vertices[2].vy = D_800A2CA8[i].vertices[3].vy;
            D_800A2CA8[i].vertices[2].vz = D_800A2CA8[i].vertices[3].vz;
            D_800A2CA8[i].vertices[3].vx = temp[0];
            D_800A2CA8[i].vertices[3].vy = temp[1];
            D_800A2CA8[i].vertices[3].vz = temp[2];
            temp[0] = -D_800A2CA8[i].normals[0].vx;
            temp[1] = D_800A2CA8[i].normals[0].vy;
            temp[2] = D_800A2CA8[i].normals[0].vz;
            D_800A2CA8[i].normals[0].vx = -D_800A2CA8[i].normals[1].vx;
            D_800A2CA8[i].normals[0].vy = D_800A2CA8[i].normals[1].vy;
            D_800A2CA8[i].normals[0].vz = D_800A2CA8[i].normals[1].vz;
            D_800A2CA8[i].normals[1].vx = temp[0];
            D_800A2CA8[i].normals[1].vy = temp[1];
            D_800A2CA8[i].normals[1].vz = temp[2];
            temp[0] = -D_800A2CA8[i].normals[2].vx;
            temp[1] = D_800A2CA8[i].normals[2].vy;
            temp[2] = D_800A2CA8[i].normals[2].vz;
            D_800A2CA8[i].normals[2].vx = -D_800A2CA8[i].normals[3].vx;
            D_800A2CA8[i].normals[2].vy = D_800A2CA8[i].normals[3].vy;
            D_800A2CA8[i].normals[2].vz = D_800A2CA8[i].normals[3].vz;
            D_800A2CA8[i].normals[3].vx = temp[0];
            D_800A2CA8[i].normals[3].vy = temp[1];
            D_800A2CA8[i].normals[3].vz = temp[2];
        }
    }
}

// FUNCTION: FREE.BIN:0x800806F0
void func_800806F0(BpModelResources *resources)
{
    BpCoordinateHeader *coordinates = resources->coordinates;
    void *data = resources->data;

    func_80080740(resources->model);
    func_80080DF8(coordinates);
    func_80080E3C(data);
}

// FUNCTION: FREE.BIN:0x80080740
void func_80080740(BpModelHeader *model)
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

// FUNCTION: FREE.BIN:0x80080DF8
void func_80080DF8(BpCoordinateHeader *coordinates)
{
    unsigned short count = coordinates->coordinate_count;
    short i;

    coordinates++;
    for (i = 0; i < count; i++, coordinates = (BpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: FREE.BIN:0x80080E3C
void func_80080E3C(CombRelativeVectorHeader *data)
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

// FUNCTION: FREE.BIN:0x80080E90
void func_80080E90(void)
{
    RECT rect;

    D_8009A49C++;
    if (D_8009A49C > 1) {
        rect.x = 0x3F2;
        rect.y = 0x10B;
        rect.w = 2;
        rect.h = 0x29;
        StoreImage(&rect, D_800A2DF8);
        rect.x = 0x3F4;
        rect.w = 10;
        MoveImage(&rect, 0x3F2, 0x10B);
        rect.x = 0x3FC;
        rect.w = 2;
        LoadImage(&rect, D_800A2DF8);
        D_8009A49C = 0;
    }
}

// FUNCTION: FREE.BIN:0x80080F50
void func_80080F50(void)
{
    RECT rect;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    StoreImage(&rect, D_800A2F40);
    rect.x = 0x310;
    StoreImage(&rect, D_800A2F40 + 16);
    DrawSync(0);
}

// FUNCTION: FREE.BIN:0x80080FC0
void func_80080FC0(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_800A2F80;
    } else if (mode == 2) {
        pixels = D_800A2F40;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels + 16);
        return;
    } else {
        pixels = D_800A2F40;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_800A2F40);
}

// FUNCTION: FREE.BIN:0x8008107C
void func_8008107C(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_800A2F40;
    } else if (mode == 2) {
        pixels = D_800A2F40 + 16;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels - 16);
        return;
    } else {
        pixels = D_800A2F40 + 16;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_800A2F40 + 16);
}

// FUNCTION: FREE.BIN:0x80081400
void func_80081400(GsOT *ot, int kind, int active, int index,
                   int *position, int shift, u_long *scratch)
{
    MATRIX local_screen;
    MATRIX transform = D_80058E20;
    VECTOR translation;
    unsigned short entry = kind;

    if ((short)active != 0) {
        D_800A3064[(short)entry]++;
        if (D_800A3064[(short)entry] > D_800A3050[(short)entry]) {
            D_800A3064[(short)entry] = D_800A3050[(short)entry];
        }
    } else {
        D_800A3064[(short)entry] = 0;
    }
    RotMatrix(&D_800A3054[(short)entry], &transform);
    translation.vx = D_800A2FD8[(short)entry] +
                     D_800A2FC0[(short)entry] * D_800A3064[(short)entry] - position[0];
    translation.vy = D_800A2FE0[(short)entry] +
                     D_800A2FC8[(short)entry] * D_800A3064[(short)entry] - position[1];
    translation.vz = D_800A2FE8[(short)entry] +
                     D_800A2FD0[(short)entry] * D_800A3064[(short)entry] - position[2];
    TransMatrix(&transform, &translation);
    D_800A2FF0.coord = transform;
    D_800A2FF0.flg = 0;
    GsGetLs(&D_800A2FF0, &local_screen);
    GsSetLsMatrix(&local_screen);
    GsSortObject4(&D_800A3040, ot, shift, scratch);
}

// FUNCTION: FREE.BIN:0x80081660
void func_80081660(void)
{
    RECT rect;
    short i;
    int row;
    int count;

    D_8009A49E++;
    if (D_8009A49E > 1) {
        rect.x = 0x2E8;
        rect.y = 0x178;
        rect.w = 0x18;
        rect.h = 8;
        StoreImage(&rect, D_800A3068);
        i = 0;
        count = 15;
        do {
            row = count - i;
            rect.y = row * 8 + 0xF8;
            MoveImage(&rect, 0x2E8, (row *= 2) * 4 + 0x100);
            i++;
        } while (i < count);
        rect.y = 0x100;
        LoadImage(&rect, D_800A3068);
        D_8009A49E = 0;
    }
}

// FUNCTION: FREE.BIN:0x8008174C
void func_8008174C(void)
{
    RECT rect;

    D_8009A4A0++;
    if (D_8009A4A0 > 1) {
        rect.x = 0x360;
        rect.y = 0x100;
        rect.w = 2;
        rect.h = 0x60;
        StoreImage(&rect, D_800A3368);
        rect.x = 0x362;
        rect.w = 0x1E;
        MoveImage(&rect, 0x360, 0x100);
        rect.x = 0x37E;
        rect.w = 2;
        LoadImage(&rect, D_800A3368);
        D_8009A4A0 = 0;
    }
}

// FUNCTION: FREE.BIN:0x8008180C
void func_8008180C(void *data)
{
    RECT rect;
    u_long *frame;
    u_long *words = data;

    D_800A2CA0++;
    if (D_800A2CA0 > 3) {
        D_800A2CA0 = 0;
        frame = words + words[D_800A2CA4 + 1];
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
        D_800A2CA4 = (D_800A2CA4 + 1) % 2;
    }
}

// FUNCTION: FREE.BIN:0x800818F8
void func_800818F8(short mode)
{
    D_800A3688 = 0;
    D_800A368C = 0;
    D_800A3690 = mode;
    D_800A3684 = D_8009DD9C[D_800A3C14[10] * 2];
    D_800A3680 = (&D_8009DD98)[D_800A3C14[10] * 2];
    D_8009DE18++;
}

// FUNCTION: FREE.BIN:0x80087580
int func_80087580(int event, int selection, int value, int mode)
{
    RenderBuffer buffers[2];
    u_long ordering_tables[2][3];
    FreeMenuState state;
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
        pressed = free_menu_prepare_buffer(buffer, pressed, buttons);
        ClearOTag(*(u_long **)buffer->unknown_70, 3);
        *(void **)buffer->unknown_78 = func_8008773C(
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

// FUNCTION: FREE.BIN:0x8008773C
void *func_8008773C(u_long *ot, void *cursor, unsigned int pressed,
                    FreeMenuState *state, int x, int y)
{
    SpriteTexture texture = D_80097904;
    RECT font = D_80097910;
    CVECTOR color = D_80097918;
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
        cursor = func_80087F2C(ot, cursor, state->selection, x, y, 0, state->mode, 0);
        cursor = func_80088588(ot, cursor, state->selection, x, y + 48, 0, state->mode, 0);
        cursor = func_80088C14(ot, cursor, state->selection, x, y + 96, 0, state->mode, 0);
        if (pressed != -1 && state->timer == 0) {
            cursor = func_80089A58(ot, cursor, x + 56,
                                  free_menu_cursor_y(state->value * 48, y + 60),
                                  100 - ((D_80047DC0 & 15) >> 1));
        }
        break;
    case 1:
        cursor = func_80087CBC(ot, cursor, state->value, state->selection,
                              state->delay, state->mode, x, y);
        break;
    case 2:
        cursor = func_80087CBC(ot, cursor, state->value, state->selection,
                              20 - state->delay, state->mode, x, y);
        break;
    case 3:
        switch (state->value) {
        case 0:
            cursor = func_80087F2C(ot, cursor, state->selection, x, y, 256, state->mode, 0);
            break;
        case 1:
            cursor = func_80088588(ot, cursor, state->selection, x, y, 256, state->mode, 0);
            break;
        case 2:
            cursor = func_80088C14(ot, cursor, state->selection, x, y, 256, state->mode, 0);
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

// FUNCTION: FREE.BIN:0x80087CBC
unsigned char *func_80087CBC(u_long *ot, unsigned char *packet, int value, int selection,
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
    packet = func_80087F2C(ot + 1, packet, selection, offset_x + x,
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
    packet = func_80088588(ot + 1, packet, selection, offset_x + x,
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
    return func_80088C14(ot + 1, packet, selection, offset_x + x,
                         offset_y + y, progress, mode, 0);
}

// FUNCTION: FREE.BIN:0x80089494
DR_TPAGE *func_80089494(unsigned long *ordering_table, SPRT *sprite, int x, int y,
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

// FUNCTION: FREE.BIN:0x80089680
unsigned char *func_80089680(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text)
{
    RECT texture = D_80097910;
    CVECTOR color = D_80097918;

    return func_80012C30(ordering_table, packet, &texture, 0x733e,
                         x, y + 2, text, &color, 0);
}

// FUNCTION: FREE.BIN:0x80089708
DR_TPAGE *func_80089708(unsigned long *ordering_table, SPRT *sprite, int start_x, int y,
                        unsigned int value, int highlighted, int mode)
{
    SpriteTexture texture = D_80097A2C;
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

// FUNCTION: FREE.BIN:0x80089A58
DR_TPAGE *func_80089A58(unsigned long *ordering_table, SPRT_16 *sprite,
                        int x, int y, int spacing)
{
    FreeMarkerTextures textures;
    int i;
    int shade;

    textures = D_80097A38;
    i = 0;
    shade = 0x80;
    x = x - spacing / 2 - 8;
    do {
        sprite = func_80012AE8(ordering_table, sprite, x, y, &textures.entries[i], shade);
        x += spacing;
        i++;
    } while (i < 2);
    return func_80012B6C(ordering_table, (DR_TPAGE *)sprite, 0x17);
}

// FUNCTION: FREE.BIN:0x8008A2E0
int func_8008A2E0(unsigned short bits)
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

// FUNCTION: FREE.BIN:0x8008B62C
SPRT *func_8008B62C(unsigned long *ordering_table, SPRT *sprite, int x, int y,
                    int selection, int *values, int show_second)
{
    FreeResultTextures textures = D_80097AA0;
    FreeResultPositions positions = D_80097AFC;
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
    sprite = (SPRT *)func_80089494(ordering_table, sprite, x + 0x80, 0x60,
                                  values[0], values[3] == 0);
    sprite = (SPRT *)func_80089708(ordering_table, sprite, x + 0x88, 0x80,
                                  values[1], values[4] == 0, 2);
    sprite = (SPRT *)func_80089708(ordering_table, sprite, x + 0x88, 0xa0,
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
                sprite = (SPRT *)func_80089A58(ordering_table, (SPRT_16 *)sprite,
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

// FUNCTION: FREE.BIN:0x8008CC2C
PACKET *func_8008CC2C(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    int x = 0;
    int y = 0;
    SpriteTexture texture = D_80097C28;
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
            packet = func_8008CEF8(tag, packet, x, y, -160, -120, -1, D_80047DC0);
            packet = func_8001DE20(tag, packet, x, y, -160, -120);
        }
    }
    if (*state < 15) {
        int bounce;
        packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0,
                              (bounce = 13 - *state, -bounce * bounce - 28),
                              &texture, (15 - *state) * 368 + 4096, 0);
    } else {
        packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, -32, &texture, 4096, 0);
    }
    if (finished) {
        *state = -2;
    } else if (paused == 0) {
        ++*state;
        D_80047DC0 += 2;
    }
    return packet;
}

// FUNCTION: FREE.BIN:0x8008CEF8
PACKET *func_8008CEF8(GsOT_TAG *tag, PACKET *packet, int x, int y,
                      int offset_x, int offset_y, int mode, int phase)
{
    int vertical_offset = offset_y;
    int selection = mode;
    int animation_phase = phase;
    DisplayTextureSet3 textures = D_80097C34;
    int draw_y = 48;
    SpriteTexture *texture = textures.entries;

    SpriteTexture *start = texture;
    int draw_x = offset_x + 240;

draw_texture:
    {
        packet = (PACKET *)((FreeRecordDrawSprite)func_80012950)(
            (unsigned long *)tag, (SPRT *)packet, draw_x, y + draw_y + vertical_offset, texture, 128);
        packet = (PACKET *)func_80012B6C((unsigned long *)tag, (DR_TPAGE *)packet,
                                       texture->tpage);
        if ((int)texture == selection * 10 + (int)start) {
            int pulse;
            int y_offset;
            packet = (PACKET *)func_80089A58((unsigned long *)tag, (SPRT_16 *)packet,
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

// FUNCTION: FREE.BIN:0x8008D0F4
int func_8008D0F4(int mode)
{
    RenderBuffer buffers[2];
    unsigned long tables[2][3];
    FreeMenuParticle positions[160];
    FreeMenuParticle speeds[160];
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
    DisplayTextureSet4 logos = D_80097C54;
    SpriteTexture border = D_80097C7C;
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
        input = func_8007621C();
        input |= func_800762D0(input);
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
                    FreeMenuParticle *p = &positions[i];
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
            *(POLY_FT4 **)current->unknown_78 = func_8007C5AC(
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
                ((FreeRecordDrawSprite)func_80012950)(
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
            DisplayTextureSet3 panels;
            SpriteTexture *start = panels.entries;
            SpriteTexture *texture;
            int row_y;

            panels = D_80097C34;
            row_y = 48;
            texture = start;

draw_panel:
            {
                sprite = ((FreeRecordDrawSprite)func_80012950)(
                    ot, sprite, 240, row_y + y, texture, 128);
                sprite = (SPRT *)func_80012B6C(ot, (DR_TPAGE *)sprite, texture->tpage);
                if ((int)texture == highlight * 10 + (int)start) {
                    int pulse;
                    int y_offset;
                    sprite = (SPRT *)func_80089A58(ot, (SPRT_16 *)sprite,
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

// FUNCTION: FREE.BIN:0x8008DEEC
unsigned int func_8008DEEC(int mode, int value)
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
        cursor = func_8008E110(*(u_long **)buffer->unknown_70 + 2,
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

// FUNCTION: FREE.BIN:0x8008E3D0
SPRT *func_8008E3D0(u_long *ordering_table, SPRT *cursor)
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

// FUNCTION: FREE.BIN:0x8008E4A8
SPRT *func_8008E4A8(u_long *ordering_table, SPRT *cursor, int selection)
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

// FUNCTION: FREE.BIN:0x8008E7CC
SPRT *func_8008E7CC(u_long *ordering_table, SPRT *cursor)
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

// FUNCTION: FREE.BIN:0x8008EE20
POLY_FT4 *func_8008EE20(u_long *ordering_table, POLY_FT4 *cursor,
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

// FUNCTION: FREE.BIN:0x8008F15C
void func_8008F15C(int radius, SVECTOR *rotation, SVECTOR *result)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result->vx = horizontal * rsin(rotation->vy) >> 12;
    result->vy = radius * rsin(rotation->vx) >> 12;
    result->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: FREE.BIN:0x8008F204
long func_8008F204(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: FREE.BIN:0x8008F29C
void func_8008F29C(unsigned char *source, BpKidHeader *dest, unsigned int sourceSize,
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

// FUNCTION: FREE.BIN:0x8008F4A0
unsigned int func_8008F4A0(FreeRelativeTableHeader *table)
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

// FUNCTION: FREE.BIN:0x8008F4FC
int func_8008F4FC(BpKidHeader *source, unsigned char *output)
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

// FUNCTION: FREE.BIN:0x8008F62C
void func_8008F62C(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long cue, flag, depth, area;
    long gte_scratch;
    long long status;
    BpModelObject *model;
    BpPrimitiveHeader *primitive;
    unsigned int remaining;
    SVECTOR *vertices, *normals;
    short semitrans;
    SVECTOR *v0, *v1, *v2, *normal;
    POLY_F3 *packet;
    int code;
    int result, i;
    long count;
    unsigned short batch;
    short c0, c1, c2;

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
        code = primitive->mode;
        semitrans = code & 2;
        code &= 0xfd;
        switch (code) {
        case 0x20: {
            BpFlatTriangle *triangle = (BpFlatTriangle *)primitive;

            v0 = vertices + triangle->v0;
            v1 = vertices + triangle->v1;
            v2 = vertices + triangle->v2;
            normal = normals + triangle->normal;
            color.r = triangle->color.r;
            color.g = triangle->color.g;
            color.b = triangle->color.b;
            color.cd = code;

            /* Project the vertices, saving IR0 and FLAG before AVSZ3. */
            __asm__ volatile (
                "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
                "nop\n\tnop\n\tcop2 0x280030"
                : : "r"(v0), "r"(v1), "r"(v2) : "memory");
            __asm__ volatile ("swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
                : : "r"(scratch), "r"(scratch + 1), "r"(scratch + 2) : "memory");
            /* Keep reload registers available across the transfer. Only the low
             * word of the pair holds FLAG. The extra scratch outputs here and
             * on the MAC0 and RGB2 stores only constrain register allocation. */
            __asm__ volatile ("swc2 $8, 0(%0)" : : "r"(&cue)
                              : "$12", "$13", "$14", "$15", "$24", "$25", "memory");
            {
                volatile long *destination = &flag;

                __asm__ volatile ("cfc2 %L0, $31"
                                  : "=&r"(status), "=r"(destination), "=&r"(gte_scratch)
                                  : "1"(destination)
                                  : "$3", "$4", "$5", "$6", "$7", "$11", "memory");
                __asm__ volatile ("nop" : : "r"(gte_scratch) : "memory");
                *destination = (long)status;
            }
            __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002d" : : : "memory");
            __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(&depth) : "memory");
            if (depth < D_800A39A4) goto triangle_done;
            if (semitrans) {
                result = rand() % 60;
                SetDrawMode(&D_800A3698, 0, 0, GetTPage(0, result == 0, 0, 0), 0);
            }
            if (flag < 0) goto clipping;
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                result = func_80090178(screen, screen + 1, screen + 2);
            }
            if (flag < 0) goto clipping;
            if (result != -1) goto needs_clip;
            __asm__ volatile ("mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                              "nop\n\tnop\n\tcop2 0x1400006"
                              : : "r"(scratch[0]), "r"(scratch[1]), "r"(scratch[2]) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r"(gte_scratch) : "r"(&area) : "memory");
            if (area <= 0) goto triangle_done;
            packet = (POLY_F3 *)D_80058ACC;
            SetPolyF3(packet);
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r"(normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041b"
                              : : "r"(&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%1)" : "=r"(status) : "r"(&packet->r0) : "memory");
            /* The packet stores each projected XY pair as one aligned word. */
            *(u_long *)&packet->x0 = scratch[0];
            *(u_long *)&packet->x1 = scratch[1];
            *(u_long *)&packet->x2 = scratch[2];
            packet->code = 0x20;
            depth >>= shift;
            if (semitrans) packet->code |= 2;
            ((GsOT_TAG *)packet)->p = ot->org[depth].p;
            ot->org[depth].p = (u_long)packet;
            D_80058ACC += sizeof(POLY_F3);
            if (semitrans) func_80094DF4(&ot->org[depth], &D_800A3698);
            goto triangle_done;

        clipping:
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                c0 = func_80090100(screen[0].vx, screen[0].vy);
                c1 = func_80090100(screen[1].vx, screen[1].vy);
                c2 = func_80090100(screen[2].vx, screen[2].vy);
            }
            /* Clip if a vertex is inside or an edge differs in both outcode fields. */
            if (!c0 || !c1 || !c2 ||
                ((c0 & 3) != (c1 & 3) && (c0 & 12) != (c1 & 12)) ||
                ((c1 & 3) != (c2 & 3) && (c1 & 12) != (c2 & 12)) ||
                ((c2 & 3) != (c0 & 3) && (c2 & 12) != (c0 & 12))) {
            needs_clip:
                result = -1;
            } else {
                result = 0;
            }
            if (result != -1) goto triangle_done;
            count = Clip3FP(v0, v1, v2, clipped);
            if (count < 3) goto triangle_done;
            __asm__ volatile ("mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                              "nop\n\tnop\n\tcop2 0x1400006"
                              : : "r"(*(u_long *)&clipped[0]->sxy),
                                  "r"(*(u_long *)&clipped[1]->sxy),
                                  "r"(*(u_long *)&clipped[2]->sxy) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r"(gte_scratch) : "r"(&area) : "memory");
            if (area <= 0) goto triangle_done;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r"(normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041b"
                              : : "r"(&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%0)" : : "r"(&color) : "memory");
            depth >>= shift;

            /* Triangulate the clipped polygon around vertex zero. */
            for (i = 1; i < count - 1; i++) {
                packet = (POLY_F3 *)D_80058ACC;
                SetPolyF3(packet);
                *(u_long *)&packet->x0 = *(u_long *)&clipped[i]->sxy;
                *(u_long *)&packet->x1 = *(u_long *)&clipped[i + 1]->sxy;
                *(u_long *)&packet->x2 = *(u_long *)&clipped[0]->sxy;
                *(u_long *)&packet->r0 = *(u_long *)&color;
                packet->code = 0x20;
                D_80058ACC += sizeof(POLY_F3);
                if (semitrans) packet->code |= 2;
                ((GsOT_TAG *)packet)->p = ot->org[depth].p;
                ot->org[depth].p = (u_long)packet;
                if (semitrans) func_80094DF4(&ot->org[depth], &D_800A3698);
            }

        triangle_done:
            remaining--;
            primitive += 4;
            break;
        }
        /* Read the leading halfword again after each handler returns.
         * The stride includes the header and is measured in words. */
        case 0x24:
            D_80058ACC = func_80092AAC((TMD_P_TF3 *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x34:
            D_80058ACC = func_80091F9C((TMD_P_TG3 *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x30:
            D_80058ACC = func_80091910((TMD_P_G3 *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, scratch);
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
            D_80058ACC = func_80090324((TMD_P_TNF3 *)primitive, vertices,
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
            D_80058ACC = func_80090E48((TMD_P_TNG3 *)primitive, vertices,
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

// FUNCTION: FREE.BIN:0x80090100
short func_80090100(short x, short y)
{
    short result = x < D_800A39D8;

    if (D_800A39E0 < x) {
        result |= 2;
    }
    if (y < D_800A39DC) {
        result |= 4;
    }
    if (D_800A39E4 < y) {
        result |= 8;
    }
    return result;
}

// FUNCTION: FREE.BIN:0x80090178
int func_80090178(DVECTOR *first, DVECTOR *second, DVECTOR *third)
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

// FUNCTION: FREE.BIN:0x80090324
PACKET *func_80090324(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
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

        if (depth < D_800A39A4)
            continue;

        if (flag >= 0)
            result = func_80090178(&((BpGT3Scratch *)scratch)->screen[0],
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

// FUNCTION: FREE.BIN:0x80090E48
PACKET *func_80090E48(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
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

        if (otz < D_800A39A4) continue;
        if (flags >= 0) {
            result = func_80090178(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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

// FUNCTION: FREE.BIN:0x80091910
PACKET *func_80091910(TMD_P_G3 *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *cursor, int count, int shift, GsOT *ot, u_long *workspace)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long p, flag, depth, z0, z1, z2, area;
    SVECTOR *v0, *v1, *v2, *n0, *n1, *n2;
    GsOT_TAG *tag;
    int visible;
    short code0, code1, code2;
    int i;
    long points;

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
            : : "r"(&((BpG3Scratch *)workspace)->screen[0]), "r"(&((BpG3Scratch *)workspace)->screen[1]),
                "r"(&((BpG3Scratch *)workspace)->screen[2]) : "memory");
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

        if (depth >= D_800A39A4) {
            if (flag >= 0) {
                visible = func_80090178(&((BpG3Scratch *)workspace)->screen[0], &((BpG3Scratch *)workspace)->screen[1],
                                        &((BpG3Scratch *)workspace)->screen[2]);
            }
            if (flag >= 0 && visible == -1) {
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r"(*(long *)&((BpG3Scratch *)workspace)->screen[0]), "r"(*(long *)&((BpG3Scratch *)workspace)->screen[1]),
                        "r"(*(long *)&((BpG3Scratch *)workspace)->screen[2]));
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
                if (area > 0) {
                    POLY_G3 *packet = (POLY_G3 *)cursor;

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
                        : : "r"(&((BpG3Scratch *)workspace)->colors[0]), "r"(&((BpG3Scratch *)workspace)->colors[1]),
                            "r"(&((BpG3Scratch *)workspace)->colors[2]) : "memory");

                    /* Copy packed screen coordinates and colors as aligned words. */
                    *(u_long *)&packet->x0 = *(u_long *)&((BpG3Scratch *)workspace)->screen[0];
                    *(u_long *)&packet->x1 = *(u_long *)&((BpG3Scratch *)workspace)->screen[1];
                    *(u_long *)&packet->x2 = *(u_long *)&((BpG3Scratch *)workspace)->screen[2];
                    *(u_long *)&packet->r0 = *(u_long *)&((BpG3Scratch *)workspace)->colors[0];
                    *(u_long *)&packet->r1 = *(u_long *)&((BpG3Scratch *)workspace)->colors[1];
                    *(u_long *)&packet->r2 = *(u_long *)&((BpG3Scratch *)workspace)->colors[2];
                    packet->code = 0x30;
                    ((GsOT_TAG *)packet)->p = tag->p;
                    tag->p = (u_long)packet;
                    cursor = (PACKET *)(packet + 1);
                }
            } else {
                if (flag >= 0) {
                    visible = -1;
                } else {
                    code0 = BpClipCode(((BpG3Scratch *)workspace)->screen[0].vx, ((BpG3Scratch *)workspace)->screen[0].vy);
                    code1 = BpClipCode(((BpG3Scratch *)workspace)->screen[1].vx, ((BpG3Scratch *)workspace)->screen[1].vy);
                    code2 = BpClipCode(((BpG3Scratch *)workspace)->screen[2].vx, ((BpG3Scratch *)workspace)->screen[2].vy);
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
                        : : "r"(&((BpG3Scratch *)workspace)->colors[0]), "r"(&((BpG3Scratch *)workspace)->colors[1]),
                            "r"(&((BpG3Scratch *)workspace)->colors[2]) : "memory");
                    points = Clip3GP(v0, v1, v2, &((BpG3Scratch *)workspace)->colors[0], &((BpG3Scratch *)workspace)->colors[1],
                                     &((BpG3Scratch *)workspace)->colors[2], clipped);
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
                                POLY_G3 *packet = (POLY_G3 *)cursor;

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
                                cursor = (PACKET *)(packet + 1);
                            }
                        }
                    }
                }
            }
        }
        primitive++;
        count--;
    }
    return cursor;
}

// FUNCTION: FREE.BIN:0x80091F9C
PACKET *func_80091F9C(TMD_P_TG3 *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, u_long *workspace)
{
    BpGT3Scratch *scratch = (BpGT3Scratch *)workspace;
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
    int i;
    long points;

    while (count != 0) {
        TMD_P_TG3 *face = primitive;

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

        if (depth >= D_800A39A4) {
            if (flag >= 0) {
                visible = func_80090178(&screen[0], &screen[1], &screen[2]);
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
                        packet = GsTMDdivTG3L(primitive, (VERT *)vertices,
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

// FUNCTION: FREE.BIN:0x80092AAC
PACKET *func_80092AAC(TMD_P_TF3 *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, u_long *workspace)
{
    BpGT3Scratch *scratch = (BpGT3Scratch *)workspace;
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
    int i;
    long n;

    while (count != 0) {
        TMD_P_TF3 *face = primitive;
        unsigned short index0 = primitive->v0;
        unsigned short index1 = primitive->v1;
        unsigned short index2 = primitive->v2;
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

        if (depth >= D_800A39A4) {
            if (flag >= 0) {
                result = func_80090178(screen, &screen[1], third);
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
                        packet = GsTMDdivTF3L(primitive, (VERT *)vertices,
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

// FUNCTION: FREE.BIN:0x800934C4
void func_800934C4(int near_limit, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    D_800A39A4 = near_limit;
    D_800A3D90 = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    D_800A39D8 = offset_x - D_80058E10 / 2;
    D_800A39E0 = offset_x + D_80058E10 / 2;
    D_800A39DC = offset_y - D_80058E18 / 2;
    D_800A39E4 = offset_y + D_80058E18 / 2;
    projection = ReadGeomScreen();
    InitClip(D_800A36A8, D_80058E10, D_80058E18, projection, 0, 0x7FFF);
}

// FUNCTION: FREE.BIN:0x8009358C
void func_8009358C(int near_limit)
{
    D_800A39A4 = near_limit;
}

// FUNCTION: FREE.BIN:0x8009359C
void func_8009359C(int distance)
{
    D_800A3D90 = distance;
}

// FUNCTION: FREE.BIN:0x800935AC
long func_800935AC(short x, short z)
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

// FUNCTION: FREE.BIN:0x80093604
int func_80093604(short x, short z)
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

// FUNCTION: FREE.BIN:0x8009366C
void func_8009366C(VECTOR *start, VECTOR *end, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start->vx + (end->vx - start->vx) * distance_start / total;
    out->vy = start->vy + (end->vy - start->vy) * distance_start / total;
    out->vz = start->vz + (end->vz - start->vz) * distance_start / total;
}

// FUNCTION: FREE.BIN:0x80093778
int func_80093778(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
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

// FUNCTION: FREE.BIN:0x80093B68
int func_80093B68(int value, char *buffer, int width, char pad)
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

// FUNCTION: FREE.BIN:0x80093D00
void func_80093D00(GsOT_TAG *tag, int font)
{
    *(DR_MODE *)D_80058ACC = D_800A39F0[font].mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: FREE.BIN:0x80093D9C
int func_80093D9C(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
            func_80094D70(tag, sprite);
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

// FUNCTION: FREE.BIN:0x80093F0C
void func_80093F0C(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    SPRT *sprite = &D_800A39F0[font].sprite;
    DR_MODE *mode = &D_800A39F0[font].mode;
    int width = D_800A39F0[font].width;
    int height = D_800A39F0[font].height;

    func_80093D9C(tag, sprite, (unsigned char *)text,
                  x, y, width, height, wrap);
    func_80094DF4(tag, mode);
}

// FUNCTION: FREE.BIN:0x80093FA0
void func_80093FA0(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    SPRT *sprite;
    DR_MODE *mode;
    int width;
    int height;
    int screen_y;

    sprite = &D_800A39F0[font].sprite;
    mode = &D_800A39F0[font].mode;
    width = D_800A39F0[font].width;
    height = D_800A39F0[font].height;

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
    func_80093D9C(tag, sprite, (unsigned char *)text,
                  x, y, width, height, wrap);
    func_80094DF4(tag, mode);
}

// FUNCTION: FREE.BIN:0x800940EC
void func_800940EC(void)
{
    int i;

    D_800A39E8 = 0;
    for (i = 0; i < 8; i++) {
        D_800A39F0[i].width = 0;
        D_800A39F0[i].height = 0;
        D_800A39F0[i].texture_x = -1;
        D_800A39F0[i].texture_y = -1;
        D_800A39F0[i].clut_x = -1;
        D_800A39F0[i].clut_y = -1;
    }
}

// FUNCTION: FREE.BIN:0x80094160
int func_80094160(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int abr)
{
    FreeHudFontInit *font;
    int *texture_x;
    int index;
    int y;

    if (D_800A39E8 < 8) {
        font = &D_800A39F0[D_800A39E8];
        func_80094E64(tim, &font->sprite, &font->mode, abr);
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
        texture_x = &font->texture_x;
        *texture_x = ((unsigned short *)tim)[2];
        index = D_800A39E8++;
        y = ((unsigned short *)tim)[3];
        font->width = advance_x;
        font->height = advance_y;
        font->texture_y = y;
    } else {
        index = -1;
    }
    return index;
}

// FUNCTION: FREE.BIN:0x80094298
void func_80094298(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    FreeHudFontInit *base = D_800A39F0;
    FreeHudFontInit *entry;

    entry = &base[font];
    entry->sprite.r0 = red;
    entry->sprite.g0 = green;
    entry->sprite.b0 = blue;
}

// FUNCTION: FREE.BIN:0x800942C8
void func_800942C8(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    FreeHudFontInit *fonts = D_800A39F0;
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

// FUNCTION: FREE.BIN:0x8009431C
void func_8009431C(int *input, int *output)
{
    if (D_800A39B0.vx != D_800A3C50.vx ||
        D_800A39B0.vy != D_800A3C50.vy ||
        D_800A39B0.vz != D_800A3C50.vz) {
        D_800A3D70 = D_80058E20;
        D_800A39B0.vx = -D_800A3C50.vx;
        D_800A39B0.vy = -D_800A3C50.vy;
        D_800A39B0.vz = -D_800A3C50.vz;
        RotMatrix(&D_800A39B0, &D_800A3D70);
        D_800A39B0 = D_800A3C50;
    }
    PushMatrix();
    ApplyMatrixLV(&D_800A3D70, (VECTOR *)input, (VECTOR *)output);
    PopMatrix();
}

// FUNCTION: FREE.BIN:0x8009448C
void func_8009448C(SVECTOR *input, SVECTOR *output)
{
    if (D_800A39B0.vx != D_800A3C50.vx ||
        D_800A39B0.vy != D_800A3C50.vy ||
        D_800A39B0.vz != D_800A3C50.vz) {
        D_800A3D70 = D_80058E20;
        D_800A39B0.vx = -D_800A3C50.vx;
        D_800A39B0.vy = -D_800A3C50.vy;
        D_800A39B0.vz = -D_800A3C50.vz;
        RotMatrix(&D_800A39B0, &D_800A3D70);
        D_800A39B0 = D_800A3C50;
    }
    PushMatrix();
    ApplyMatrixSV(&D_800A3D70, input, output);
    PopMatrix();
}

// FUNCTION: FREE.BIN:0x800945FC
void func_800945FC(SVECTOR *input, SVECTOR *output)
{
    if (D_800A39B0.vx != D_800A3C50.vx ||
        D_800A39B0.vy != D_800A3C50.vy ||
        D_800A39B0.vz != D_800A3C50.vz) {
        D_800A39B0 = D_800A3C50;
        D_800A3C28 = D_80058E20;
        RotMatrix(&D_800A3C50, &D_800A3C28);
    }
    PushMatrix();
    ApplyMatrixSV(&D_800A3C28, input, output);
    PopMatrix();
}

// FUNCTION: FREE.BIN:0x80094724
void func_80094724(SVECTOR *rotation)
{
    D_800A3C50.vx = 0;
    D_800A3C50.vy = 0;
    D_800A3C50.vz = 0;
    D_800A39B0 = D_800A3C50;
    D_800A3C28 = D_80058E20;
    D_800A3D70 = D_80058E20;
    D_800A3C50 = *rotation;
    D_800A3C50.vx = (D_800A3C50.vx << 20) >> 20;
    D_800A3C50.vy = (D_800A3C50.vy << 20) >> 20;
    D_800A3C50.vz = (D_800A3C50.vz << 20) >> 20;
}

// FUNCTION: FREE.BIN:0x80094D70
void func_80094D70(GsOT_TAG *tag, SPRT *sprite)
{
    *(SPRT *)D_80058ACC = *sprite;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(SPRT);
}

// FUNCTION: FREE.BIN:0x80094DF4
void func_80094DF4(GsOT_TAG *tag, DR_MODE *mode)
{
    *(DR_MODE *)D_80058ACC = *mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: FREE.BIN:0x80094E64
void func_80094E64(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr)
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

// FUNCTION: FREE.BIN:0x80095024
void func_80095024(BpAnimationState *state, GsDOBJ3 *objects,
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
            func_80094930(&objects[i]);
        }
    }
}

// FUNCTION: FREE.BIN:0x800950F0
void func_800950F0(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third)
{
    if (first != 0) {
        D_800A3968[0] = *first;
    }
    if (second != 0) {
        D_800A3968[1] = *second;
    }
    if (third != 0) {
        D_800A3968[2] = *third;
    }
}

// FUNCTION: FREE.BIN:0x80095198
BpAnimationFrame *func_80095198(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_8009523C(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: FREE.BIN:0x80095824
GsDOBJ3 *func_80095824(BpAnimationState *state, unsigned long id)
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

// FUNCTION: FREE.BIN:0x8009587C
GsDOBJ3 *func_8009587C(BpAnimationState *state, unsigned long id, const unsigned long *ids)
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

// FUNCTION: FREE.BIN:0x8009592C
GsDOBJ3 *func_8009592C(BpAnimationState *state, unsigned long id)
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

// FUNCTION: FREE.BIN:0x800959F8
GsDOBJ3 *func_800959F8(BpAnimationState *state, unsigned long id)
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

// FUNCTION: FREE.BIN:0x80095A94
void func_80095A94(BpAnimationState *state, const int *indices,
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

// FUNCTION: FREE.BIN:0x80095BC0
int func_80095BC0(unsigned int *entry)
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

// FUNCTION: FREE.BIN:0x80095C14
BpAnimationFrame *func_80095C14(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_80095CB8(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: FREE.BIN:0x80063BB8
void func_80063BB8(void *data, FreeRenderEntry *entries, int count)
{
    GsDOBJ2 *object = 0;
    FreeSceneModelScratch scratch = {0};
    FreeSceneModelView *entry = (FreeSceneModelView *)entries;
    unsigned int model_count;
    unsigned int model;
    unsigned long *tmd;
    unsigned long *mapping;
    GsCOORDINATE2 *coordinate;
    int i;

    for (i = 0; i < count; entry++, i++) {
        GsInitCoordinate2(0, &D_800A3BD0[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)D_800A3BD0);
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
        GsLinkObject4((unsigned long)(tmd + model * 7), &D_800A39BC[model], 0);
    }
    entry = (FreeSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &D_800A39BC[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &D_800A39BC[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &D_800A39BC[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &D_800A39BC[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &D_800A39BC[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &D_800A39BC[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &D_800A3BD0[model];
                object->attribute = 0;
            }
        }
    }
    if ((int)D_800983E0 == -1) {
        func_8006D080(D_800A3C14[10], -1);
        entry = (FreeSceneModelView *)entries;
        i = 0;
        func_8007550C();
        func_800806F0(D_800A2950);
        for (; i < count; entry++, i++) {
            coordinate = &D_800A3BD0[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        func_8006D080(D_800A3C14[10], 0);
    }
}

// FUNCTION: FREE.BIN:0x8006C938
void func_8006C938(GsOT *ot, int value, int mode, int first, int second)
{
    func_80077BD0(&ot->org[3], value, mode, first - 0x84, second + 0x50);
    func_800768C0(ot, first, second);
}

// FUNCTION: FREE.BIN:0x8006C99C
int func_8006C99C(GsOT *ot, FreeObject *player, int shift, int limit)
{
    SVECTOR vertex;
    SVECTOR projected;
    long p, flag;
    long depth;
    int visible;

    memset_800449E8((unsigned char *)&projected, 0, sizeof(projected));
    projected.vx = 0;
    projected.vy = -((FreePlayerReset *)player)->word_4900;
    projected.vz = 0;
    vertex = projected;
    visible = 0;
    PushMatrix();
    SetRotMatrix(&D_80058EE0);
    depth = RotTransPers(&vertex, (long *)&projected, &p, &flag);
    depth >>= shift;
    if (flag >= 0) {
        if (depth > limit) {
            depth = limit;
        }
        p = projected.vx;
        flag = projected.vy;
        if (p > -180 && p < 180 && flag > -120 && flag < 150) {
            visible = -1;
        }
    }
    PopMatrix();
    return visible;
}


// FUNCTION: FREE.BIN:0x8006CAA0
void func_8006CAA0(GsOT *ot, int *state, int frozen, int duration, int angle)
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
            func_80076994(ot, scale / 1024);
        }
        if (frozen == 0) {
            ++*state;
            if (*state >= (duration << 1)) {
                *state = 0;
            }
        }
    }
}

// FUNCTION: FREE.BIN:0x80077BD0
void func_80077BD0(GsOT_TAG *tag, int value, int mode, int x, int y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)D_80058ACC;
    int du = D_800A2BD4.u1 - D_800A2BD4.u0;
    int dv = D_800A2BD4.v2 - D_800A2BD4.sdk_unnamed_2;
    unsigned char u = D_800A2BD4.u0;
    unsigned char v = D_800A2BD4.sdk_unnamed_2;
    int width = D_800A2BD0[3].vx;
    int height = D_800A2BD0[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = D_800A2BD4;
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

// FUNCTION: FREE.BIN:0x80079284
void func_80079284(GsOT_TAG *tag, SPRT *sprite)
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

// FUNCTION: FREE.BIN:0x8008B998
PACKET *func_8008B998(GsOT_TAG *tag, PACKET *packet, int *value,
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
        packet = func_8008BF48(tag, packet, x, y, -160, -120, 0, -1,
                               value, active, D_80047DC0);
        packet = func_8001DE20(tag, packet, x, y, -160, -120);
    }
    if (paused == 0) {
        *state += 1;
        D_80047DC0 += 2;
    }
    return packet;
}

// FUNCTION: FREE.BIN:0x8008BB84
int func_8008BB84(int course, int *option, int active)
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

    results = D_80097B24;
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
        buttons[0] = func_8007621C();
        buttons[1] = func_800762D0(buttons[0]);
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
        *(PACKET **)current->unknown_78 = func_8008BF48(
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

// FUNCTION: FREE.BIN:0x80094868
void func_80094868(void)
{
    D_8009DE1C = 0x1000;
    D_8009DE1E = 0x4000;
    D_8009DE20 = 0x8000;
    D_8009DE22 = 0x2000;
    D_8009DE24 = 0x10;
    D_8009DE26 = 0x40;
    D_8009DE28 = 0x80;
    D_8009DE2A = 0x20;
    D_8009DE2C = 0x200;
    D_8009DE2E = 0x400;
    D_8009DE30 = 0x100;
    D_8009DE32 = 8;
    D_8009DE34 = 2;
    D_8009DE36 = 4;
    D_8009DE38 = 1;
    D_8009DE3A = 0x800;
}

// FUNCTION: FREE.BIN:0x80074BA4
static __inline__ void free_draw_choice_highlight(GsOT *ot, short x, short y,
                                                short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_800987EC) {
        D_800987EE += 10;
        if (D_800987EE > 255) {
            D_800987EE = 255;
            D_800987EC = 0;
        }
    } else {
        D_800987EE -= 10;
        if (D_800987EE < 0) {
            D_800987EE = 0;
            D_800987EC = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_800987EE;
    tile.g0 = D_800987EE;
    tile.b0 = D_800987EE;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_80094DF4(ot->org, &mode);
}

int func_80074BA4(GsOT *ot, char *prompt, int column, int row,
                  unsigned int buttons, unsigned int previous)
{
    short x, y, width, height;
    char *choices;
    int halfWidth;
    int result;
    unsigned int pressed;

    func_800942C8(D_800A3BEC, 0, 0x54, 0x54, 0x70);
    choices = D_800972B8;
    if (!*prompt) {
        D_800987F0 = 0;
    }
    func_80093FA0(&ot->org[3], D_800A3BEC, prompt, column, row, 0);
    halfWidth = strlen(choices) * D_800A39F0[D_800A3BEC].sprite.w / 2;
    row++;
    result = 1;
    func_80093FA0(&ot->org[3], D_800A3BEC, choices, -1, row, 0);

    pressed = (buttons ^ previous) & buttons;
    if (pressed & 0x840) {
        result = D_800987F0 ? -1 : 0;
    }
    if (result == 1) {
        if (pressed & 0x8000) {
            D_800987F0 = -halfWidth;
        }
        if (pressed & 0x2000) {
            D_800987F0 = 0;
        }
    }

    x = D_800987F0;
    y = row * D_800A39F0[D_800A3BEC].sprite.h - (D_80058E18 >> 1);
    width = halfWidth;
    height = D_800A39F0[D_800A3BEC].sprite.h;

    free_draw_choice_highlight(ot, x, y, width, height);
    return result;
}

// FUNCTION: FREE.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    int original_mode = state->unknown_20[3];
    int mode = 0;
    short variant;
    /* The two asset reads in mode 0 use a zero base in the original. */
    FileLoadState *assets = 0;
    int result;

    func_8001BF08();
    D_800A3C14 = (short *)&ending_selection_view;
    D_800A39D4 = &((FreeSelectionState *)&ending_selection_view)->game;
    D_800A3C08 = &((FreeSelectionState *)&ending_selection_view)->audio;
    D_800A3BCC = &((FreeSelectionState *)&ending_selection_view)->selected_record;
    D_80047D14 = 0;
    D_800A39B8 = (int *)(((CardGameRecord *)(&ending_selection_view + 1)) +
                         ((FreeSelectionState *)&ending_selection_view)->record_index);
    SpuSetKey(0, 0x800000);
    if (((FreeSelectionState *)D_800A3C14)->mode == 0)
        state->file_5c = 0;
    func_80012770(320, 240);
    D_800A3C04 = (FreePlaybackRecord *)state->unknown_04;
    if (original_mode == 1)
        mode = 1;
    else if (original_mode < 0)
        mode = original_mode;
    variant = ((FreeSelectionState *)D_800A3C14)->variant;
    switch (((FreeSelectionState *)D_800A3C14)->mode) {
    case 0:
    case 5:
        ((FreeSelectionState *)D_800A3C14)->variant = 14;
        break;
    case 1:
        ((FreeSelectionState *)D_800A3C14)->variant =
            D_80047CF8[((FreeSelectionState *)D_800A3C14)->record_index];
        break;
    case 2:
    case 3:
    case 4: {
        FreeSelectionState *selection = (FreeSelectionState *)D_800A3C14;
        if (variant != 10)
            selection->variant = D_80047CF8[variant];
        else
            selection->variant = 0;
        break;
    }
    case 7:
        ((FreeSelectionState *)D_800A3C14)->variant = 15;
        break;
    case 8:
        ((FreeSelectionState *)D_800A3C14)->variant = 20;
        break;
    default:
        ((FreeSelectionState *)D_800A3C14)->variant = 0;
        break;
    }
    if (original_mode < 0) {
        ((FreeSelectionState *)D_800A3C14)->variant =
            D_80047CF8[((FreeSelectionState *)D_800A3C14)->record_index];
    }

    result = func_800628C4(state, mode);
    ((FreeSelectionState *)D_800A3C14)->variant = variant;
    if (mode == 1 || mode < 0) {
        ((FreeSelectionState *)D_800A3C14)->active.values[0] = 0;
        ((FreeSelectionState *)D_800A3C14)->active.values[1] = 0;
        ((FreeSelectionState *)D_800A3C14)->active.values[4] = 0;
        ((FreeSelectionState *)D_800A3C14)->record_index = 0;
    }

    if (result < 5) {
        if (result >= 2)
            goto select_mode;
        goto reset;
    } else {
        if (result == 5)
            goto finish;
        goto reset;
    }

select_mode:
    switch (((FreeSelectionState *)D_800A3C14)->mode) {
    case 0:
        ((FreeSelectionState *)D_800A3C14)->mode = 1;
        func_80015C8C(0xdc9, 0x800000, 12, 192);
        func_8001EC78(assets->file_13);
        DrawSync(0);
        func_8001EC78(assets->file_14);
        DrawSync(0);
        func_8005AF4C(state);
        /* Neither transition through func_8001C67C sets a return value here. */
        func_8001C67C((unsigned int *)state, 2);
        return;
    case 1:
        func_80015C8C(0xdc9, 0x800000, 12, 192);
        ((FreeSelectionState *)D_800A3C14)->mode = 0;
        *D_800A3BCC += 1;
        if (result == 2) {
            func_8005AF4C(state);
            func_8001C67C((unsigned int *)state, 1);
            state->file_5c = 0;
            return;
        }
        func_8001C208((ModeAssetLoadState *)state, result == 4);
        return 6;
    /* Distinct arms preserve the nine-entry dispatch table. */
    case 2:
        func_8001C208((ModeAssetLoadState *)state, 0);
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        func_8001C208((ModeAssetLoadState *)state, 0);
        break;
    default:
        func_8001C208((ModeAssetLoadState *)state, 0);
        break;
    }
    goto finish;

reset:
    func_8001BF08();
    func_8001C130(state, 1);

finish:
    func_8001827C();
    return 3;
}

// FUNCTION: FREE.BIN:0x8005AFD8
void func_8005AFD8(int mode, int reverse, int value, int state, int active)
{
    int i, tuning, option;
    unsigned int selection, character;
    int table_offset;
    int player_option, player_mode;
    SelectionSettings *settings;
    BpAnimationState *source, *dest;
    FreeAnimationPlayerView *source_player, *dest_player;
    int *clear_word;
    GsOT *ot_base;
    GsOT *ot, *other_ot;
    FreeMenuEntry *entry, *menu;
    char **label;

    D_8009DE5C = 0;
    func_8005BA24(0, 0);
    D_8009DE60 = 0;
    func_8005BAC4(2);
    i = 0;
    ot_base = D_800A2894;
    other_ot = ot_base + 1;
    table_offset = 0;
    ot = ot_base;
    D_80097DB8 = 0;
    do {
        func_80063B38(ot, *(GsOT_TAG **)((char *)&D_800A28BC + table_offset), 11);
        ot += 2;
        i++;
        func_80063B38(other_ot, *(GsOT_TAG **)((char *)&D_800A28C0 + table_offset), 11);
        other_ot += 2;
        table_offset += 8;
    } while (i < 1);
    func_8005BC94(0);

    i = 0;
    do {
        selection = 0;
        if (i != 0) selection = i != 2;
        settings = (SelectionSettings *)D_800A3C14 + selection;
        character = settings->values[0];
        tuning = settings->values[1];
        option = -1;
        if (i != 0) character = ~character;
        func_80064048(&D_8009DE74[i], i, character, tuning, option,
                      (int)((char *)&D_8009DE74[i] + 0x80),
                      (int)((char *)&D_8009DE74[i] + 0x380),
                      (int)((char *)&D_8009DE74[i] + 0xD80));
        if (i == 0) D_8009DECF = 0x80;  /* First object's flag_5b. */
        i++;
    } while (i < 4);

    i = 0;
    D_8009DE70 = D_8009DE68[0];
    do {
        player_option = reverse;
        if (i == 1) {
            player_mode = D_800A39CC->record.word_04;
            if (player_mode == 1)
                player_option = -(D_80010CE4[D_800A3C14[5]] != 0);
            else
                player_option = -(D_80010CE4[D_800A3C14[0]] != 0);
        }
        func_800645C0(D_800A39C8[i], D_8009DE68[i], player_option, 6, 1, active);
        func_8005F684((FreeSpawnPlayerView *)D_800A39C8[i], (FreeSpawn *)&D_8009DE74[i], 0, 0);
        i++;
    } while (i < 2);
    player_mode = D_800A39CC->record.word_04;
    if (player_mode == 1) {
        func_8005F684((FreeSpawnPlayerView *)D_800A39C8[1], (FreeSpawn *)&D_8009DE74[3], 0, 0);
    } else {
        func_8005F684((FreeSpawnPlayerView *)D_800A39C8[1], (FreeSpawn *)&D_8009DE74[2], 0, 0);
        i = 0;
        source_player = (FreeAnimationPlayerView *)D_800A39C8[0];
        dest_player = (FreeAnimationPlayerView *)D_800A39C8[1];
        source = &source_player->animation;
        dest = &dest_player->animation;
        dest_player->animation.coordinate_indices = source_player->animation.coordinate_indices;
        do {
            dest->frame_counts[i] = source->frame_counts[i];
            dest->first_frame_starts[i] = source->first_frame_starts[i];
            dest->animations[i] = source->animations[i];
            i++;
        } while (i < 101);
    }

    menu = D_80097DBC[mode];
    D_800A28E4 = menu;
    i = 0;
    entry = menu;
    do {
        entry->enabled = ~entry->value >> 31;
        i++;
        entry++;
    } while (i < 10);

    D_800A28E8 = -1;
    D_800A3C48 = 0;
    ((unsigned char *)&D_800A28F0.tag)[3] = 3;
    D_800A28F0.code = 0x60;
    D_800A28F0.r0 = 0;
    D_800A28F0.g0 = 0;
    D_800A28F0.b0 = 0;
    D_800A28F0.code = 0x62;
    D_800A28F0.x0 = -D_80058E10 / 2;
    D_800A28F0.y0 = -D_80058E18 / 2;
    D_800A28F0.w = D_80058E10;
    D_800A28F0.h = D_80058E18;
    SetDrawMode(&D_800A2910, 0, 0, GetTPage(0, 1, 0, 0), 0);

    D_800A3C10 = 0;
    ((unsigned char *)&D_800A2900.tag)[3] = 3;
    D_800A2900.code = 0x60;
    D_800A2900.r0 = 0;
    D_800A2900.g0 = 0;
    D_800A2900.b0 = 0;
    D_800A2900.code = 0x62;
    D_800A2900.x0 = -D_80058E10 / 2;
    D_800A2900.y0 = -D_80058E18 / 2;
    D_800A2900.w = D_80058E10;
    D_800A2900.h = D_80058E18;
    SetDrawMode(&D_800A291C, 0, 0, GetTPage(0, 2, 0, 0), 0);

    i = 5;
    label = &D_800A3DAC;
    do {
        *label-- = 0;
    } while (--i >= 0);
    D_800A3DA0 = D_80096168;
    D_800A3DAC = D_80096174;
    D_800A3DA4 = D_8009617C;
    D_800A3DA8 = D_80096184;
    D_800A28E0 = value;
    D_800A2928 = state;
    i = 6;
    switch (mode) {
    case 2: D_800A3C1C = i; break;
    case 8: D_800A3C1C = 10; break;
    default: D_800A3C1C = 12; break;
    }

    i = 0;
    D_8009DE40.vx = 0x1000;
    D_8009DE40.vy = 0x1000;
    D_8009DE40.vz = 0x1000;
    D_8009DE48.vx = 0x1000 >> D_80097DB4;
    D_8009DE48.vy = D_8009DE48.vx;
    D_8009DE48.vz = D_8009DE48.vx;
    do {
        if (((FreePlayerInit *)D_800A39C8[i])->spawn->variant == 5)
            (&D_8009DE50)[i] = 0xC00;
        else
            (&D_8009DE50)[i] = 0x1000;
        i++;
    } while (i < 2);
    i = 4;
    clear_word = &D_800A293C;
    do {
        *clear_word-- = 0;
    } while (--i >= 0);
}

// FUNCTION: FREE.BIN:0x8005FBF0
void func_8005FBF0(FreeResultPlayerView *player)
{
    unsigned int total = 0;
    unsigned int maximum = 0;
    int index = 0;
    unsigned int time = player->checkpoint_times[3];
    CardGameRecord *record = &card_game_records[D_800A3C14[10]];
    FreeScoreEntry *entries = player->entries;
    int subtotal;
    int base;
    unsigned int adjusted;
    int score;
    int differences[4];
    int time_rank, total_rank, score_rank;
    int cue;

    do {
        unsigned int value = entries[index].score;
        total += value;
        if (maximum < value) maximum = value;
        index++;
    } while (index < 6);

    subtotal = total + 2500;
    base = subtotal + (int)(D_80098280[D_800A3C14[10]] - time) / 20;
    if (player->penalty != 0) {
        adjusted = base - player->penalty * 10;
    } else {
        adjusted = base + 500;
    }
    if ((int)adjusted < 0) adjusted = 0;
    score = adjusted;

    for (index = 0; index < 3; index++) {
        differences[index] = player->checkpoint_times[index + 1] - player->checkpoint_times[index];
    }

    time_rank = func_8001DA98(record->words + 3, time);
    total_rank = func_8001DAD4(record->words + 12, total);
    score_rank = func_8001DAD4(record->words + 21, score);
    cue = 22;
    if (time_rank < 0 && total_rank < 0 && score_rank < 0) cue = 21;
    func_8006A9FC(cue);
}

// FUNCTION: FREE.BIN:0x80060070
void func_80060070(const unsigned char *name)
{
    int i = 0;
    FreePlaybackResetView *player = (FreePlaybackResetView *)D_800A39C8[0];

    do {
        ((FreePlayerNameView *)player)->name[i] = name[i];
        i++;
    } while (i < 4);
    func_80075784(player);
}

// FUNCTION: FREE.BIN:0x800601D8
void func_800601D8(FreeObject *object)
{
    FreeSpawnPlayerView *player = (FreeSpawnPlayerView *)object;
    FreeSurfaceState *surface = player->surface;
    int state = surface->unknown_00;
    int heading;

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
    case 3:
    case 4:
        break;
    }
    surface->unknown_00 = state;
    heading = player->heading;
    if (player->forward_order != 0)
        heading += 0x800;
    ((FreeSurfaceResetView *)surface)->value = heading;
    surface->value_08 = 0;
}

// FUNCTION: FREE.BIN:0x80060244
void func_80060244(FreeObject *object, int state)
{
    FreeCameraTransitionPlayer *player = (FreeCameraTransitionPlayer *)object;
    FreeCameraModeView *camera = player->camera;
    int apply_projection = -(player->secondary_view < 1);

    switch (state) {
    case 5: {
        FreeStartLocation *location = (FreeStartLocation *)player;
        FreeStartPlayer *start = (FreeStartPlayer *)player;

        camera = player->camera;
        camera->camera_mode = 5;
        camera->projection = 600;
        camera->height = 350;
        camera->unknown_086 = 200;
        camera->view.vpx = location->x;
        camera->view.vpy = (location->y + start->surface.y) >> 1;
        camera->view.vpz = location->z;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        camera->view.super = 0;
        if (apply_projection == -1) {
            GsSetProjection(camera->projection);
        }
        camera->rotation.vx = 0;
        camera->rotation.vy = 0;
        camera->rotation.vz = 0;
        break;
    }
    case 2:
        camera->camera_mode = 2;
        camera->projection = 150;
        camera->height = 350;
        camera->unknown_086 = 200;
        camera->view.vpz = 512;
        camera->view.super = &camera->camera_coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (apply_projection == -1) {
            GsSetProjection(camera->projection);
        }
        camera->rotation.vx = 0;
        camera->rotation.vy = 0;
        camera->rotation.vz = 0;
        break;
    case 1:
        camera->camera_mode = 1;
        camera->projection = 150;
        camera->height = 250;
        camera->unknown_086 = 250;
        camera->view.vrz = -512;
        camera->view.super = &camera->camera_coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vpz = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.rz = 0;
        if (apply_projection == -1) {
            GsSetProjection(camera->projection);
        }
        break;
    case 0:
        camera->projection = 150;
        camera->height = 350;
        camera->unknown_086 = 200;
        camera->view.vpz = 512;
        camera->view.super = &camera->camera_coordinate;
        camera->camera_mode = 0;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (apply_projection == -1) {
            GsSetProjection(camera->projection);
        }
        break;
    case 6:
        camera->camera_mode = 6;
        camera->projection = 250;
        camera->height = 350;
        camera->unknown_086 = 200;
        camera->view.vpz = 1024;
        camera->view.super = &camera->camera_coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (apply_projection == -1) {
            GsSetProjection(camera->projection);
        }
        break;
    case 3:
        camera->camera_mode = 3;
        camera->projection = 150;
        camera->height = 350;
        camera->unknown_086 = 200;
        camera->view.vpz = 512;
        camera->view.super = &camera->camera_coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (apply_projection == -1) {
            GsSetProjection(camera->projection);
        }
        break;
    case 4:
        camera->projection = 150;
        camera->height = 350;
        camera->unknown_086 = 200;
        camera->view.vpz = 512;
        camera->view.super = &camera->camera_coordinate;
        camera->camera_mode = 0;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (apply_projection == -1) {
            GsSetProjection(camera->projection);
        }
        camera->camera_mode = 4;
        break;
    }
}

// FUNCTION: FREE.BIN:0x80061FAC
void func_80061FAC(FreeSpeedPlayer *player, int force, int half_speed, int strong_braking)
{
    int limit = player->speed_limit;
    FreeSpeedTuning *tuning = player->tuning;
    int percent = tuning->speed_percent;
    int x = player->state;
    int braking = player->braking;
    int mode = player->braking_mode;
    int decrement = 98;
    int speed, scaled_x, scaled_z, multiplier;

    if (half_speed != 0)
        limit >>= 1;
    else if (x < 0 && force == 0)
        limit = limit * percent / 100;

    x = player->velocity_x >> 6;
    speed = x * x;
    x = player->velocity_z >> 6;
    speed = SquareRoot12(speed + x * x);
    if (braking != 0) {
        do {
            switch (mode) {
            case 3:
            case 4:
                limit = 0;
                multiplier = 1;
                if (strong_braking != 0)
                    multiplier = 4;
                decrement = player->braking_strength * multiplier / 100;
                break;
            case 0:
            default:
                if (speed < 0x3983)
                    break;
            case 1:
            case 2:
                limit = 0;
                decrement = player->braking_strength / 100;
                break;
            }
        } while (0);
    }
    if (limit <= speed || force != 0) {
        if (speed - limit >= 0x5C1) {
            player->acceleration_x = 0;
            player->acceleration_z = 0;
            if (half_speed != 0)
                limit = speed - decrement * 8;
            else {
                do {
                    limit = speed - decrement;
                } while (0);
            }
        } else if (force != 0) {
            limit = speed - 0x170;
        }
        speed >>= 6;
        limit >>= 6;
        if (speed > 0 && limit > 0) {
            scaled_x = player->velocity_x * limit / speed;
            scaled_z = player->velocity_z * limit / speed;
            player->velocity_x = scaled_x;
            player->velocity_z = scaled_z;
        }
    }
}

// FUNCTION: FREE.BIN:0x800628C4
int func_800628C4(FileLoadState *state, int mode)
{
    short success;
    short special;
    short record_index;
    short saved_variant;
    short *settings;
    int index;
    int offset;
    /* The animation index is reused for the frame limit and exit code. */
    int value;
    FreeObject **players;
    FreeObject **player_base;
    CardGameSettings *game;
    CardAudioSettings *audio;
    int initial_mode;

    SetDispMask(1);
    if (mode < 0) {
        D_800A29DC = D_80047D58[-mode];
    }
    settings = D_800A3C14;
    D_800983E4 = settings[18] != 0;
    D_800983E0 = -(settings[19] != 0);
    if (mode == 1) {
        D_800983E0 = -(D_800A3C04->mode != 0);
    }

    game = D_800A39D4;
    audio = D_800A3C08;
    audio->cd_volume = game->values[3];
    audio->effect_volume = game->values[2];

    success = func_80063114(state, settings);
    success &= func_8005B644();
    success &= func_80076840();
    success &= func_80077580();
    func_80080F50();
    func_80066604();
    func_800762D8();
    func_80076EEC();

    for (value = 0; value < 2; value++) {
        offset = value * sizeof(SelectionSettings);
        func_8006514C((FreeAnimationPlayerView *)D_800A39C8[value], value,
                      -(*(short *)((unsigned char *)D_800A3C14 + offset) == 6));
    }

    if (success) {
        func_80063BB8(D_800A2954, D_800A39A0, D_800A2958->count);
        if (mode == 0) mode = 4;
        else if (mode > 0) {
            if (mode == 2) mode = 9;
            else mode = 7;
        } else mode = 8;
    } else {
        mode = 0;
    }

    initial_mode = mode;
    if ((unsigned int)mode < 2) goto done;
    if ((unsigned int)(mode - 10) < 2) goto done;
    player_base = D_800A39C8;
    for (;;) {
        if ((unsigned int)(mode - 12) < 2) goto done;

        record_index = ((FreeSelectionState *)D_800A3C14)->record_index;
        special = -(record_index == 1);
        if (record_index == 6) special = -1;
        if (record_index == 15) special = -1;
        func_80062D7C(D_800A3C14, mode, 0, special);
        func_800934C4(D_800A3DB0, 400);
        func_8007A240(300);

        if (mode < 6) {
            if (mode >= 2) mode = func_8005BE88(2, 0);
        }
        if (mode >= 6 && (mode < 9 || (special = -1, mode == 9))) {
            func_80062D7C(D_800A3C14, mode, -1, special);
            saved_variant = ((FreeSelectionState *)D_800A3C14)->variant;
            switch (mode) {
            case 6:
            case 7:
                value = ((FreePlayerInit *)D_800A39C8[0])->record.value_10;
                ((FreeSelectionState *)D_800A3C14)->variant = 16;
                break;
            case 8:
                value = 1800;
                index = rand();
                func_80060244(D_800A39C8[0], -((index & 1) == 0) & 5);
                break;
            case 9:
                value = ((FreePlayerInit *)D_800A39C8[0])->record.value_10;
                break;
            }

            index = 0;
            players = player_base;
            do {
                ((FreeFramePlayer *)players[index])->frame_count = 0;
                index++;
            } while (index < 2);
            ((FreeFramePlayer *)D_800A39C8[0])->secondary_view = -1;

            mode = func_8005BE88(mode, value);
            switch (initial_mode) {
            case 7:
                mode = 1;
                break;
            case 8:
            case 9:
                mode = -(((FreeFramePlayer *)D_800A39C8[0])->frame_count < value) & 13;
                break;
            }
            ((FreeSelectionState *)D_800A3C14)->variant = saved_variant;
        }

        func_8007A764();
        if ((unsigned int)mode < 2) goto done;
        if ((unsigned int)(mode - 10) < 2) break;
    }

done:
    VSync(0);
    SpuSetKey(0, 0x7f80ff);
    func_8005B8C4();
    func_80063850();
    func_800775E0();
    func_80076888();

    switch (mode) {
    case 1: value = 2; break;
    case 10: value = 3; break;
    case 11: value = 4; break;
    case 12: value = 5; break;
    case 13: value = 0; break;
    default: value = 1; break;
    }
    return value;
}

// FUNCTION: FREE.BIN:0x80062D7C
void func_80062D7C(short *settings, int mode, int active, int special)
{
    SelectionRecord *loaded;
    int saved_special;
    int reverse;
    short effects_enabled;
    int i;
    FreeObject **player;
    FreeObject **first_player;
    int course;
    int live_input;
    short cd_enabled;
    FreePlayerNameView *destination;
    int character;

    saved_special = special;
    reverse = -(D_80010CE4[settings[0]] != 0);
    course = ((FreeSelectionState *)settings)->record_index;
    live_input = -1;
    cd_enabled = active == 0 ? -(D_800A3C08->cd_volume != 0) : -1;
    effects_enabled = -(D_800A3C08->effect_volume != 0);
    /* The caller passes the course even though this reset ignores it. */
    ((void (*)())func_800638A8)(course);
    func_800638F0(course);
    func_800950F0(&D_800A3B90[0], &D_800A3B90[1], &D_800A3B90[2]);
    switch (mode) {
    case 2: case 3: case 4: case 5: case 7: case 8: case 9:
        i = 0;
        player = D_800A39C8;
        first_player = player;
        do {
            switch (i) {
            case 0:
                func_80075568(*first_player, settings, 0);
                destination = (FreePlayerNameView *)*first_player;
                character = 'U';
                destination->name[0] = character;
                destination = (FreePlayerNameView *)*first_player;
                character = 'S';
                destination->name[1] = character;
                destination = (FreePlayerNameView *)*first_player;
                character = 'E';
                destination->name[2] = character;
                destination = (FreePlayerNameView *)*first_player;
                character = 'R';
                destination->name[3] = character;
                break;
            default:
                func_80075568(*player, settings + 5, D_800A3C04);
                break;
            }
            i++;
            player++;
        } while (i < 2);
        break;
    case 6:
        live_input = 0;
        break;
    }
    switch (mode) {
    case 7:
        ((FreePlayerInit *)D_800A39C8[0])->record = D_800A39CC->record;
        live_input = 0;
        break;
    case 8:
        func_8001E968((char *)D_800A29DC, &loaded, 0);
        ((FreePlayerInit *)D_800A39C8[0])->record = *(FreePlaybackRecord *)loaded;
        live_input = 0;
        func_8001F378(loaded);
        break;
    }
    /* Keep setup values together through the initial scene setup. */
    do {
        func_8007144C();
        func_8005AFD8(course, reverse, cd_enabled, saved_special, live_input);
        /* This stub still receives the active flag. */
        ((void (*)())func_80066A34)(active);
    } while (0);
    func_8006B564(effects_enabled);
    func_800749E4();
    func_800754C0(course);
    func_800761FC();
    D_800A39D0 = 0;
    func_80080FC0(0);
    if (course < 5 && (short)course > 2 && D_800A29D8 != 0) {
        func_80081138(D_800A29D8, course, (short)D_80098374, (short)D_800983E0);
        D_80098374 = 1;
    }
    func_80080140((short)D_800983E0);
    /* These scopes retain the active flag's register lifetime. */
    do {
        do {
            if (active != 0) {
                i = 1;
                if (D_800983E0 == -1) {
                    i = -1;
                }
            } else {
                i = 0;
            }
            /* The caller passes the full mode word (-1, 0 or 1). */
            ((void (*)())func_800818F8)(i);
        } while (0);
    } while (0);
    func_800166A4();
    func_80016804();
}

// FUNCTION: FREE.BIN:0x80063114
int func_80063114(FileLoadState *files, short *settings)
{
    FreeTextureSettingsView *choices = (FreeTextureSettingsView *)settings;
    int course;
    int i;
    int count;

    /* The single-pass scopes preserve register lifetimes during texture setup. */
    do {
        course = choices->course;
    } while (0);

    {
        FreeTextureScratch first = {choices->character};
        int first_texture_index = choices->texture + 4;
        DVECTOR second_image = {0x260, 0};
        DVECTOR second_clut = {0x300, 0x1F4};
        FreeTextureScratch second = {choices->second_character};
        int second_texture_index = choices->second_texture + 4;
        DVECTOR first_image = {0x240, 0};
        DVECTOR first_clut = {0x300, 0x1ED};
        DVECTOR first_texture = {0x200, 0};
        DVECTOR second_texture = {0x200, 0x40};
        DVECTOR first_texture_clut = {0x300, 0x1EF};
        DVECTOR second_texture_clut = {0x300, 0x1F6};
        int variation = (short)(choices->variation / 3);
        int variation2 = (short)(choices->second_variation / 3);
        DVECTOR first_variation = {0x200, 0x80};
        DVECTOR second_variation = {0x220, 0x80};
        DVECTOR first_variation_clut = {0x300, 0x1F0};
        int first_variation_index = variation + 1;
        DVECTOR second_variation_clut = {0x300, 0x1F7};
        RECT rect;
        int first_flag = -(D_80010CE4[first.character] != 0);
        int second_flag = -(D_80010CE4[choices->second_character] != 0);
        int second_variation_index = variation2 + 1;
        FreeAssetScratch asset;

        asset.image = (void *)files->unknown_20[1];
        do {
            func_8001EFE4(asset.image, first_clut.vx, first_clut.vy, first_image.vx, first_image.vy);
            DrawSync(0);
            asset.image = (void *)files->unknown_20[2];
            func_8001EFE4(asset.image, second_clut.vx, second_clut.vy, second_image.vx, second_image.vy);
            DrawSync(0);
            func_8001F378((void *)files->unknown_20[1]);
            func_8001F378((void *)files->unknown_20[2]);
            asset.archive = (void **)files->unknown_20[0];
            files->unknown_20[1] = 0;
            files->unknown_20[2] = 0;
            func_8008F4A0((FreeRelativeTableHeader *)asset.archive);
        } while (0);

        if (first.character != 5) {
            func_8001ED74(asset.archive[first_texture_index], first_texture_clut.vx,
                         first_texture_clut.vy, first_texture.vx, first_texture.vy);
            DrawSync(0);
            if (first_variation_index < 4) {
                func_8001ED74(asset.archive[first_variation_index], first_variation_clut.vx,
                             first_variation_clut.vy, first_variation.vx, first_variation.vy);
                DrawSync(0);
            }
        }

        if (second.character != 5) {
            func_8001ED74(asset.archive[second_texture_index], second_texture_clut.vx,
                         second_texture_clut.vy, second_texture.vx, second_texture.vy);
            DrawSync(0);
            if (second_variation_index < 4) {
                func_8001ED74(asset.archive[second_variation_index], second_variation_clut.vx,
                             second_variation_clut.vy, second_variation.vx, second_variation.vy);
                DrawSync(0);
            }
        }

        func_8001F378((void *)files->unknown_20[0]);
        files->unknown_20[0] = 0;
        if (choices->texture == 0x17) {
            rect.w = 0x100;
            rect.h = 1;
            rect.x = first_texture_clut.vx;
            rect.y = first_texture_clut.vy;
            LoadImage(&rect, (unsigned long *)0x801F1E00);
            rect.w = 0x40;
            rect.h = 0x40;
            rect.x = first_texture.vx;
            rect.y = first_texture.vy;
            LoadImage(&rect, (unsigned long *)0x801F2000);
        }
        func_8006642C(first_flag, second_flag);
    }

    D_800A2960 = (FreeSnapshot *)files->file_14;
    D_800A2968 = (FreeSnapshot *)files->mode;
    D_800A2964 = (FreeRelativeTableHeader *)files->file_17;
    func_8008F4A0(D_800A2964);
    D_800A294C = (FreeRelativeTableHeader *)files->file_18;
    func_8008F4A0(D_800A294C);

    /* Archive word zero is the header. The relocated pointers start at word one. */
    D_800A2948 = D_800A2964;
    if (D_800A2948 != 0) {
        count = D_800A2948->count;
        for (i = 1; i <= count; i++)
            func_80095BC0(*(unsigned int **)(i * sizeof(unsigned int *) + (unsigned int)D_800A2948));
    }
    if (D_800A294C != 0) {
        count = D_800A294C->count;
        for (i = 1; i <= count; i++)
            func_80095BC0(*(unsigned int **)(i * sizeof(unsigned int *) + (unsigned int)D_800A294C));
    }

    D_800A2950 = (BpModelResources *)files->file_13;
    func_8008F4A0((FreeRelativeTableHeader *)D_800A2950);
    D_800A2954 = (FreeAllocationCounts *)D_800A2950->model;
    D_800A2958 = (FreeAllocationEntries *)D_800A2950->coordinates;
    D_800A295C = D_800A2950->data;
    func_80071400((unsigned char *)D_800A2958, D_800A295C);

    /* Later archive entries follow the common BpModelResources prefix. */
    D_800A2974 = ((FreeResourceArchive *)D_800A2950)->entries[5];
    GsMapModelingData(D_800A2974 + 1);
    GsLinkObject4((unsigned long)(D_800A2974 + 3), &D_800A2978, 0);
    D_800A2978.coord2 = &D_800A2988;
    D_800A2978.attribute = 0;
    D_800A3D6C = ((FreeResourceArchive *)D_800A2950)->entries[4];
    GsMapModelingData(D_800A3D6C + 1);

    switch (course) {
    case 3:
    case 4:
        D_800A29D8 = ((FreeResourceArchive *)D_800A2950)->entries[3];
        D_800A3BE4 = 0;
        break;
    case 9:
        D_800A3BE4 = ((FreeResourceArchive *)D_800A2950)->entries[3];
        D_800A29D8 = 0;
        break;
    case 13:
        D_800A3BE4 = ((FreeResourceArchive *)D_800A2950)->entries[26];
        D_800A29D8 = 0;
        break;
    default:
        D_800A29D8 = 0;
        D_800A3BE4 = 0;
        break;
    }

    if (D_800A29D8 != 0)
        GsMapModelingData((unsigned long *)D_800A29D8 + 1);

    return func_8006372C();
}

// FUNCTION: FREE.BIN:0x80064D78
void func_80064D78(void *allocation, void *parent, int player, int special)
{
    FreeSnapshot *snapshot = 0;
    const int *coordinate_indices;
    int offset;
    int extent;
    int i;

    switch (player) {
    case 0: snapshot = D_800A2960; break;
    case 1: snapshot = D_800A2968; break;
    case 2: snapshot = D_800A296C; break;
    case 3: snapshot = D_800A2970; break;
    }

    /* Both archives keep a relocation header in word zero. */
    offset = 0;
    if (special == 0) {
        coordinate_indices = D_800982A8;
        offset = -120;
        extent = 120;
        for (i = 1; i < 101; i++)
            ((BpAnimationState *)allocation)->animations[i].header =
                ((BpAnimationHeader **)D_800A2948)[i];
    } else {
        coordinate_indices = D_800982D8;
        extent = 100;
        for (i = 1; i < 101; i++)
            ((BpAnimationState *)allocation)->animations[i].header =
                ((BpAnimationHeader **)D_800A294C)[D_80098378[i]];
    }

    /* The setup buffer and the embedded player state share this layout. */
    ((BpAnimationState *)allocation)->word_4dc = -1;
    ((BpAnimationState *)allocation)->word_4e0 = -1;
    ((BpAnimationState *)allocation)->word_4e8 = 1;
    ((BpAnimationState *)allocation)->pmd = (unsigned long *)snapshot;
    ((BpAnimationState *)allocation)->coordinate_indices = coordinate_indices;
    ((BpAnimationState *)allocation)->word_4e4 = 0;
    func_80095024(allocation,
                  ((BpAnimationState *)allocation)->object_buffer,
                  ((BpAnimationState *)allocation)->coordinates,
                  ((BpAnimationState *)allocation)->parameters,
                  32, ((BpAnimationState *)allocation)->pmd);

    for (i = 1; i < 101; i++) {
        ((BpAnimationState *)allocation)->frame_counts[i] =
            ((BpAnimationState *)allocation)->animations[i].header->frame_count;
        ((BpAnimationState *)allocation)->first_frame_starts[i] =
            ((BpAnimationState *)allocation)->animations[i].header->first_frame->start;
        ((BpAnimationState *)allocation)->animations[i].frames =
            &((BpAnimationState *)allocation)->animations[i].header->first_frame;
    }
    func_80064F70(allocation, parent, 1, offset, extent);
}

// FUNCTION: FREE.BIN:0x800651EC
void func_800651EC(GsDOBJ3 *object, int scale)
{
    unsigned long *offsets = object->base;
    unsigned char *base = (unsigned char *)object->pmd;
    int remaining = *offsets++;
    register unsigned int command;
    unsigned long *packet;
    int i, buffer;
    int component;
    int format;

    while (--remaining != -1) {
        do {
            packet = (unsigned long *)(base + *offsets++);
        } while (0);
        component = *packet++;
        format = (unsigned int)component >> 16;
        command = component;
        switch (format & 15) {
        case 0: {
            POLY_FT3 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_FT3 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                }
                packet += 22;
            }
            break;
        }
        case 1: {
            POLY_FT4 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_FT4 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                }
                packet += 28;
            }
            break;
        }
        case 2: {
            POLY_GT3 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_GT3 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                    component = primitive[buffer].r1;
                    primitive[buffer].r1 = (component * scale) / 4096;
                    component = primitive[buffer].g1;
                    primitive[buffer].g1 = (component * scale) / 4096;
                    component = primitive[buffer].b1;
                    primitive[buffer].b1 = (component * scale) / 4096;
                    component = primitive[buffer].r2;
                    primitive[buffer].r2 = (component * scale) / 4096;
                    component = primitive[buffer].g2;
                    primitive[buffer].g2 = (component * scale) / 4096;
                    component = primitive[buffer].b2;
                    primitive[buffer].b2 = (component * scale) / 4096;
                }
                packet += 26;
            }
            break;
        }
        case 3: {
            POLY_GT4 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_GT4 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                    component = primitive[buffer].r1;
                    primitive[buffer].r1 = (component * scale) / 4096;
                    component = primitive[buffer].g1;
                    primitive[buffer].g1 = (component * scale) / 4096;
                    component = primitive[buffer].b1;
                    primitive[buffer].b1 = (component * scale) / 4096;
                    component = primitive[buffer].r2;
                    primitive[buffer].r2 = (component * scale) / 4096;
                    component = primitive[buffer].g2;
                    primitive[buffer].g2 = (component * scale) / 4096;
                    component = primitive[buffer].b2;
                    primitive[buffer].b2 = (component * scale) / 4096;
                    component = primitive[buffer].r3;
                    primitive[buffer].r3 = (component * scale) / 4096;
                    component = primitive[buffer].g3;
                    primitive[buffer].g3 = (component * scale) / 4096;
                    component = primitive[buffer].b3;
                    primitive[buffer].b3 = (component * scale) / 4096;
                }
                packet += 34;
            }
            break;
        }
        case 4: {
            POLY_F3 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_F3 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                }
                packet += 16;
            }
            break;
        }
        case 5: {
            POLY_F4 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_F4 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                }
                packet += 20;
            }
            break;
        }
        case 6: {
            POLY_G3 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_G3 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                    component = primitive[buffer].r1;
                    primitive[buffer].r1 = (component * scale) / 4096;
                    component = primitive[buffer].g1;
                    primitive[buffer].g1 = (component * scale) / 4096;
                    component = primitive[buffer].b1;
                    primitive[buffer].b1 = (component * scale) / 4096;
                    component = primitive[buffer].r2;
                    primitive[buffer].r2 = (component * scale) / 4096;
                    component = primitive[buffer].g2;
                    primitive[buffer].g2 = (component * scale) / 4096;
                    component = primitive[buffer].b2;
                    primitive[buffer].b2 = (component * scale) / 4096;
                }
                packet += 20;
            }
            break;
        }
        case 7: {
            POLY_G4 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_G4 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                    component = primitive[buffer].r1;
                    primitive[buffer].r1 = (component * scale) / 4096;
                    component = primitive[buffer].g1;
                    primitive[buffer].g1 = (component * scale) / 4096;
                    component = primitive[buffer].b1;
                    primitive[buffer].b1 = (component * scale) / 4096;
                    component = primitive[buffer].r2;
                    primitive[buffer].r2 = (component * scale) / 4096;
                    component = primitive[buffer].g2;
                    primitive[buffer].g2 = (component * scale) / 4096;
                    component = primitive[buffer].b2;
                    primitive[buffer].b2 = (component * scale) / 4096;
                    component = primitive[buffer].r3;
                    primitive[buffer].r3 = (component * scale) / 4096;
                    component = primitive[buffer].g3;
                    primitive[buffer].g3 = (component * scale) / 4096;
                    component = primitive[buffer].b3;
                    primitive[buffer].b3 = (component * scale) / 4096;
                }
                packet += 26;
            }
            break;
        }
        case 8: {
            POLY_FT3 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_FT3 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                }
                packet += 19;
            }
            break;
        }
        case 9: {
            POLY_FT4 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_FT4 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                }
                packet += 24;
            }
            break;
        }
        case 10: {
            POLY_GT3 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_GT3 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                    component = primitive[buffer].r1;
                    primitive[buffer].r1 = (component * scale) / 4096;
                    component = primitive[buffer].g1;
                    primitive[buffer].g1 = (component * scale) / 4096;
                    component = primitive[buffer].b1;
                    primitive[buffer].b1 = (component * scale) / 4096;
                    component = primitive[buffer].r2;
                    primitive[buffer].r2 = (component * scale) / 4096;
                    component = primitive[buffer].g2;
                    primitive[buffer].g2 = (component * scale) / 4096;
                    component = primitive[buffer].b2;
                    primitive[buffer].b2 = (component * scale) / 4096;
                }
                packet += 23;
            }
            break;
        }
        case 11: {
            POLY_GT4 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_GT4 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                    component = primitive[buffer].r1;
                    primitive[buffer].r1 = (component * scale) / 4096;
                    component = primitive[buffer].g1;
                    primitive[buffer].g1 = (component * scale) / 4096;
                    component = primitive[buffer].b1;
                    primitive[buffer].b1 = (component * scale) / 4096;
                    component = primitive[buffer].r2;
                    primitive[buffer].r2 = (component * scale) / 4096;
                    component = primitive[buffer].g2;
                    primitive[buffer].g2 = (component * scale) / 4096;
                    component = primitive[buffer].b2;
                    primitive[buffer].b2 = (component * scale) / 4096;
                    component = primitive[buffer].r3;
                    primitive[buffer].r3 = (component * scale) / 4096;
                    component = primitive[buffer].g3;
                    primitive[buffer].g3 = (component * scale) / 4096;
                    component = primitive[buffer].b3;
                    primitive[buffer].b3 = (component * scale) / 4096;
                }
                packet += 30;
            }
            break;
        }
        case 12: {
            POLY_F3 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_F3 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                }
                packet += 13;
            }
            break;
        }
        case 13: {
            POLY_F4 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_F4 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                }
                packet += 16;
            }
            break;
        }
        case 14: {
            POLY_G3 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_G3 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                    component = primitive[buffer].r1;
                    primitive[buffer].r1 = (component * scale) / 4096;
                    component = primitive[buffer].g1;
                    primitive[buffer].g1 = (component * scale) / 4096;
                    component = primitive[buffer].b1;
                    primitive[buffer].b1 = (component * scale) / 4096;
                    component = primitive[buffer].r2;
                    primitive[buffer].r2 = (component * scale) / 4096;
                    component = primitive[buffer].g2;
                    primitive[buffer].g2 = (component * scale) / 4096;
                    component = primitive[buffer].b2;
                    primitive[buffer].b2 = (component * scale) / 4096;
                }
                packet += 17;
            }
            break;
        }
        case 15: {
            POLY_G4 *primitive;
            for (i = 0; i < (int)(command & 0xffff); i++) {
                primitive = (POLY_G4 *)packet;
                for (buffer = 0; buffer < 2; buffer++) {
                    component = primitive[buffer].r0;
                    format = component * scale;
                    if (format < 0) {
                        format += 4095;
                    }
                    primitive[buffer].r0 = format >> 12;
                    component = primitive[buffer].g0;
                    primitive[buffer].g0 = (component * scale) / 4096;
                    component = primitive[buffer].b0;
                    primitive[buffer].b0 = (component * scale) / 4096;
                    component = primitive[buffer].r1;
                    primitive[buffer].r1 = (component * scale) / 4096;
                    component = primitive[buffer].g1;
                    primitive[buffer].g1 = (component * scale) / 4096;
                    component = primitive[buffer].b1;
                    primitive[buffer].b1 = (component * scale) / 4096;
                    component = primitive[buffer].r2;
                    primitive[buffer].r2 = (component * scale) / 4096;
                    component = primitive[buffer].g2;
                    primitive[buffer].g2 = (component * scale) / 4096;
                    component = primitive[buffer].b2;
                    primitive[buffer].b2 = (component * scale) / 4096;
                    component = primitive[buffer].r3;
                    primitive[buffer].r3 = (component * scale) / 4096;
                    component = primitive[buffer].g3;
                    primitive[buffer].g3 = (component * scale) / 4096;
                    component = primitive[buffer].b3;
                    primitive[buffer].b3 = (component * scale) / 4096;
                }
                packet += 22;
            }
            break;
        }
        }
    }
}

// FUNCTION: FREE.BIN:0x8006C1E4
void func_8006C1E4(GsOT *ot, void *entry, void *state, int changing, int duration)
{
    char lines[2][256];
    int widths[2];
    TILE tile;
    DR_MODE mode;
    FreeScoreEntry *score = entry;
    int *timer = state;
    int paused = changing;
    GsOT_TAG *tag = ot->org + 3;
    int index = D_800A3BEC;
    SPRT *sprite = &D_800A39F0[index].sprite;
    int height = D_800A39F0[index].height;
    unsigned char saved_r = sprite->r0;
    unsigned char saved_g = sprite->g0;
    unsigned char saved_b = sprite->b0;
    short intensity;
    int i;
    int count;
    int x, y;

    if (*timer >= 0) {
        if (*timer < duration / 2) intensity = *timer * 10;
        else intensity = (duration - *timer) * 10;
        if ((short)intensity > 128) intensity = 128;
        if ((short)intensity < 0) intensity = 0;
        func_800942C8(D_800A3BEC, -1, 128, 128, 128);
        for (i = 0; i < 2; i++) {
            widths[i] = func_8006C5DC(score, lines[i], i);
        }
        if (widths[0] + widths[1] >= 34) {
            count = 2;
        } else {
            count = 1;
            if (widths[1] != 0) {
                if (widths[0] != 0) {
                    strcat(lines[0], D_80096B78);
                    widths[0]++;
                }
                widths[0] += widths[1];
                strcat(lines[0], lines[1]);
            }
        }
        for (i = 0; i < count; i++) {
            widths[i] *= 8;
            x = -widths[i] / 2;
            y = 72;
            if (i != 0) y = 72 + height;
            sprite->r0 = intensity;
            sprite->g0 = intensity;
            sprite->b0 = intensity;
            func_80093F0C(ot->org + 3, D_800A3BEC, lines[i], x, y, 0);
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
            func_80094DF4(tag, &mode);
        }
        func_800942C8(D_800A3BEC, 0, saved_r, saved_g, saved_b);
        if (!paused) {
            if (*timer < duration) (*timer)++;
            else *timer = -1;
        }
    }
}

// FUNCTION: FREE.BIN:0x8006CB5C
void func_8006CB5C(GsOT *incoming_ot, void *incoming_times, int count, FreeScoreEntry *entries,
                   int entry_count, int x, int y, int mode, int penalty)
{
    int checkpoint = count;
    GsOT *ot = incoming_ot;
    int *times = incoming_times;
    int i;
    int row;
    int total;
    int column;
    int base = -152;

    if (checkpoint > 3) {
        checkpoint = 3;
    }
    row = -84;
    total = 0;
    column = -118;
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
            for (i = 0; i < entry_count; i++) {
                total += entries[i].score;
            }
            break;
        case 4:
            for (i = 0; i < entry_count; i++) {
                total += entries[i].score;
            }
            total = func_8005F61C(D_800A3C14[10], total, times[checkpoint] - times[0], penalty);
            break;
        }
        func_800786DC(ot, base + x - 8, y - 31, total, -1);
        func_80076A04(ot, base + x, y - 44, mode);
        break;
    default:
        func_80077DEC(ot, column + x, row + y, times[checkpoint] - times[0]);
        i = 0;
        column = base + 28;
        row += 13;
        do {
            if (i < checkpoint - 1 || count > 3) {
                func_8007856C(ot, column, row, times[i + 1] - times[i]);
            } else if (i < checkpoint) {
                func_8007856C(ot, column, row, times[i + 1] - times[i]);
            } else {
                func_80093F0C(ot->org + 3, D_800A3BE0, D_800A2A08, column, row, 0);
            }
            row += 9;
            i++;
        } while (i < 3);
        for (i = 0; i < entry_count; i++) {
            total += entries[i].score;
        }
        func_800786DC(ot, base, -31, total, 0);
        func_80076A04(ot, base, -31, mode);
        break;
    }

    checkpoint--;
    if (mode != -1) {
        if (checkpoint < 0) {
            checkpoint = 0;
        }
        func_80078AF8(ot, 76, -83, D_800A39B8[3], D_800A39B8[checkpoint], D_800A39B8[12]);
        func_80076C9C(ot, count);
    }
}

// FUNCTION: FREE.BIN:0x8006CE9C
void func_8006CE9C(GsOT *ot, void *state_data, int frozen, int value)
{
    int *state = state_data;
    int frame = *state;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    func_80078BE8(ot, -152, 88, value, frame / 6);
    *state = frame;
}

// FUNCTION: FREE.BIN:0x8006CF2C
void func_8006CF2C(GsOT *ot, void *state, int different, int value, int direction)
{
    char text[16];
    int clamped = 0;
    int x;
    int y = -32;

    if (*(int *)state > 0) {
        x = *(int *)state * -8 + 176;
        if (x < 96) {
            x = 96;
            clamped = -1;
        }
        sprintf(text, D_80096C70, value);
        func_800942C8(D_800A3BEC, 0, 96, 96, 0);
        func_80093F0C(&ot->org[3], D_800A3BEC, text, x, y, 0);
        func_800942C8(D_800A3BEC, 0, 128, 128, 128);
    } else {
        *(int *)state = 0;
    }

    if (different == 0) {
        int *counter = state;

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

// FUNCTION: FREE.BIN:0x8006D294
void func_8006D294(FreeSurfaceMotionPlayer *motion)
{
    FreeRailPlayer *player = (FreeRailPlayer *)motion;
    FreeSurfaceMotionState *previous;
    int speed;
    int angle;
    int state = player->rail_state;
    int turning = player->turning;
    int lateral = player->lateral;
    int velocity_heading;
    unsigned int buttons;
    unsigned int previous_buttons;
    VECTOR *start;
    VECTOR *end;
    FreeSurfaceMotionState *surface;
    FreeSurfaceMotionState *alternate;
    VECTOR *position;
    int result;
    int magnitude;
    int difference;
    int direction;
    unsigned int pressed;

    speed = player->speed;
    velocity_heading = ratan2(player->velocity.vx, player->velocity.vz);
    buttons = player->surface.kind;
    previous_buttons = player->previous.kind;
    func_80072918();
    start = 0;
    end = 0;
    previous = &player->previous;
    surface = &player->surface;
    alternate = &player->alternate;
    player->contact = 0;

    if (state == 0) {
        if (previous->word_50 != -2 || previous->mode != 0 || turning != 0 || lateral != 0)
            goto update;
        difference = previous->surface;
        direction = 0;
        if (direction < D_800A2A24) {
            do {
                if (D_800A2A28[direction]->index <= difference &&
                    difference <= D_800A2A28[direction][D_800A2A30[direction] - 1].index) {
                    result = func_8006DB88((FreeObject *)player, D_800A2A28[direction],
                                           (VECTOR *)&previous->x, direction, difference);
                    if (result >= 0) {
                        player->rail_list = direction;
                        player->rail_point = result;
                        break;
                    }
                }
                direction++;
            } while (direction < D_800A2A24);
        }
        if (direction >= D_800A2A24)
            goto update;

        start = &D_800A2A28[player->rail_list][player->rail_point].position;
        end = &D_800A2A28[player->rail_list][player->rail_point + 1].position;
        angle = ratan2(end->vx - start->vx, end->vz - start->vz);
        difference = (angle - velocity_heading) << 20 >> 20;
        direction = 1;
        if (difference > 0) direction = -1;
        difference = difference < 0 ? -difference : difference;
        if (difference > 0x155)
            goto update;

        difference = (angle - player->heading) << 20 >> 20;
        difference = difference < 0 ? -difference : difference;
        magnitude = difference > 0x400 ? 0x800 - difference : difference;
        if (magnitude >= 0x155) {
            state = func_80070EE8(start, end, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
        } else if (player->rail_button == 0) {
            pressed = (buttons ^ previous_buttons) & buttons;
            if ((pressed & D_8009DE36) || (pressed & D_8009DE32)) {
                state = func_80070EE8(start, end, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
                if (state == 3) {
                    state = 1;
                    if (pressed & D_8009DE36) {
                        player->rail_button = 1;
                    } else {
                        state = 2;
                        player->rail_button = 2;
                    }
                }
            }
        }
        if (state == 0)
            goto normal;
        player->rail_timer = 0;
        player->rail_balance = direction;
    } else {
        start = &D_800A2A28[player->rail_list][player->rail_point].position;
        end = &D_800A2A28[player->rail_list][player->rail_point + 1].position;
        angle = ratan2(end->vx - start->vx, end->vz - start->vz);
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
            direction = player->rail_balance;
            difference = direction / 32;
            if (direction != 0) {
                if (direction < 0) difference -= 2;
                else difference += 2;
            }
            if (buttons & D_8009DE20) {
                difference--;
                if (direction >= 0) goto balance_left;
                direction += difference;
                goto balance_done;
            }
            if (buttons & D_8009DE22) {
                difference++;
                if (direction <= 0) goto balance_right;
                direction += difference;
                goto balance_done;
            }
            if (difference == 0) {
                if (previous_buttons & D_8009DE20) {
balance_left:
                    difference = -1;
                } else if (previous_buttons & D_8009DE22) {
balance_right:
                    difference = 1;
                }
            }
            direction += difference;
balance_done:
            player->rail_balance = direction;
        }

        position = (VECTOR *)&surface->x;
        player->rail_heading = angle;
        difference = func_80071144(start, end, position, position, speed);
        player->speed = speed;
        player->velocity.vx = (speed >> 6) * (rsin(difference) >> 6);
        player->velocity.vz = (speed >> 6) * (rcos(difference) >> 6);

        func_80070320(position, surface->surface, surface, 0);
        if (surface->surface >= 0) {
            difference = func_80070320(position, surface->surface, alternate, 1);
            if (alternate->surface >= 0) {
                if (surface->mode != 0) {
                    direction = player->acceleration.vy;
                    player->velocity.vy += direction / 30;
                    surface->y += (player->velocity.vy >> 4) / 30;
                    if (surface->y >= difference) surface->mode = 0;
                }
                if (surface->mode == 0) {
                    surface->y = difference;
                    player->velocity.vy = 0;
                }
                surface->word_50 = -2;
                alternate->word_18 = -1;
            } else {
                int limit = 100;

                direction = surface->height - surface->y;
                if ((unsigned int)(surface->mode - 1) < 2) {
                    if (direction <= 0) surface->mode = 0;
                } else if (direction <= limit) {
                    surface->mode = 0;
                    if (direction > 0) surface->y = surface->height - (direction >> 1);
                } else {
                    surface->mode = 2;
                }
                surface->word_50 = 0;
                player->velocity.vy = 0;
            }
            alternate->y = surface->y;
            alternate->mode = surface->mode;
            func_80071598(player, (VECTOR *)&previous->x, (VECTOR *)&surface->x, surface->height);
            func_80071AD0(player, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
        } else {
            alternate->word_18 = 0;
            *surface = *previous;
        }

        if (surface->x == end->vx && surface->z == end->vz) {
            if (surface->mode == 0 && player->rail_point < D_800A2A30[player->rail_list] - 2) {
                player->rail_point++;
            } else {
                state = 0;
            }
        } else if (surface->mode == 0) {
            if (state == 3) state = 0;
            difference = (angle - player->heading) << 20 >> 20;
            if (difference < 0) {
                difference = -difference;
                player->rail_side = 0;
            } else {
                player->rail_side = -1;
            }
            magnitude = difference > 0x400 ? 0x800 - difference : difference;
            if (magnitude >= 0x155) {
                direction = -0x400;
                if (player->rail_side == 0) direction = 0x400;
                state = 3;
                player->heading = (angle + direction) << 20 >> 20;
            }
        }
        player->acceleration.vx = 0;
        player->acceleration.vy = 0;
        player->acceleration.vz = 0;
    } else {
normal:
        func_8006DC98(player, player->movement);
    }

    player->previous_contact = player->contact;
    player->surface.surface = surface->surface;
    player->entry = D_800A39A0 + surface->surface;
    player->related[0] = player->entry->related[0];
    player->related[1] = player->entry->related[1];
    player->related[2] = player->entry->related[2];
    player->x = ((int *)player->entry)[0];
    player->y = ((int *)player->entry)[1];
    player->z = ((int *)player->entry)[2];
    if (surface->word_50 == 0) {
        state = 0;
        player->rail_heading = 0;
        player->rail_balance = 0;
    }
    player->rail_state = state;
    surface->kind = buttons;
}

// FUNCTION: FREE.BIN:0x8006DC98
int func_8006DC98(FreeRailPlayer *player, int high_clearance)
{
    VECTOR acceleration;
    VECTOR velocity;
    VECTOR adjusted;
    VECTOR scaled;
    VECTOR old_position;
    VECTOR new_position;
    SVECTOR step;
    SVECTOR actual;
    SVECTOR original;
    SVECTOR normal;
    VECTOR from;
    VECTOR to;
    FreeSurfaceMotionState *previous;
    FreeSurfaceMotionState *current;
    FreeSurfaceMotionState *alternate;
    int previous_height;
    int saved_kind;
    int saved_mode;
    int result;
    int height;
    int scratch;
    int sum;
    short contact;
    int threshold;
    int delta;
    long value;
    long speed;
    long magnitude;

    acceleration = player->acceleration;
    velocity = player->velocity;
    previous = &player->previous;
    current = &player->surface;
    alternate = &player->alternate;
    old_position = *(VECTOR *)&player->previous.x;
    result = 0;
    contact = 0;
    previous_height = previous->height;
    saved_kind = current->kind;
    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    saved_mode = player->surface.mode;
    if (player->previous.word_18 == 0) {
        previous_height = func_8006E9B8(&old_position, player->previous.surface, previous, 0);
    }

    velocity.vx += acceleration.vx / 30;
    velocity.vy += acceleration.vy / 30;
    velocity.vz += acceleration.vz / 30;
    step.vx = (velocity.vx >> 4) / 30;
    step.vy = (velocity.vy >> 4) / 30;
    step.vz = (velocity.vz >> 4) / 30;
    actual = step;
    original = step;
    /* Keep the fixed-point copy alongside the two short displacements. */
    scaled.vx = step.vx * 16;
    scaled.vy = step.vy * 16;
    scaled.vz = step.vz * 16;
    new_position.vx = old_position.vx + original.vx;
    new_position.vy = old_position.vy + original.vy;
    new_position.vz = old_position.vz + original.vz;
    height = func_80070320(&new_position, player->previous.surface, current, 0);
    value = -1;
    if (player->surface.surface < 0) {
        func_8006F8C4((FreeObject *)player, &old_position, &new_position, player->previous.surface, 0);
        *current = player->previous;
        value = 0;
    }
    if (value != -1) {
        goto done;
    }

    if (height < new_position.vy) {
        contact = -1;
        current->y += (height - new_position.vy) / 4;
        func_80070414(current, &new_position);
        height = func_80070320(&new_position, current->surface, current, 0);
        if (current->surface < 0) {
            height = previous_height;
            if (new_position.vy <= height) {
                height = new_position.vy;
            }
            new_position = old_position;
            *current = *previous;
        }
        new_position.vy = height;
        current->y = height;
        if (height < old_position.vy) {
            long distance;
            int angle;

            value = original.vx * (new_position.vx - old_position.vx);
            value += original.vy * (new_position.vy - old_position.vy);
            value += original.vz * (new_position.vz - old_position.vz);
            sum = original.vx * original.vx;
            sum += original.vy * original.vy;
            sum += original.vz * original.vz;
            magnitude = SquareRoot0(sum);
            scratch = new_position.vx - old_position.vx;
            sum = scratch * scratch;
            scratch = new_position.vy - old_position.vy;
            sum += scratch * scratch;
            scratch = new_position.vz - old_position.vz;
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
                func_800730A0((FreeObject *)player, &original, &normal, 2);
                if (((FreePlayerInit *)player)->word_48b8 == -1) {
                    ((FreePlayerInit *)player)->value_48c0 = -1;
                }
            }
        }
    }
    if (contact != -2) {
        value = func_80070C9C((FreeObject *)player, previous, current);
    } else {
        value = 0;
    }
    if (value != 0 || contact == -2) {
        *current = *previous;
        goto done;
    }

    if (alternate->word_18 == -1) {
        height = alternate->height;
    }

    /* Test the previous entry, then the current one. Both probes use the
       return value that the course update ignores in its void declaration. */
    {
        VECTOR *source = (VECTOR *)&previous->x;
        VECTOR *destination = (VECTOR *)&current->x;
        int entry_index = previous->surface;
        int hit = 0;

        if (source->vx != destination->vx || source->vz != destination->vz) {
            int i = 0;
            short *z = &D_800985BA;
            short *x = (short *)((unsigned long)z - sizeof(short));
            FreeRenderEntry *saved = player->entry;

            player->entry = &D_800A39A0[entry_index];
            do {
                from = *source;
                from.vx += *x;
                from.vz += *z;
                to = *destination;
                to.vx += *x;
                to.vz += *z;
                hit = ((int (*)(FreeRailPlayer *, VECTOR *, VECTOR *, int))func_80071598)(
                    player, &from, &to, height);
                if (hit != 0) {
                    break;
                }
                z = (short *)((unsigned long)z + 2 * sizeof(short));
                x = (short *)((unsigned long)x + 2 * sizeof(short));
                i++;
            } while (i < 1);
            player->entry = saved;
        }
        scratch = hit;
    }
    if (scratch == 0) {
        VECTOR *source = (VECTOR *)&previous->x;
        VECTOR *destination = (VECTOR *)&current->x;
        int entry_index = current->surface;
        int hit = 0;

        if (source->vx != destination->vx || source->vz != destination->vz) {
            int i = 0;
            short *z = &D_800985BA;
            short *x = (short *)((unsigned long)z - sizeof(short));
            FreeRenderEntry *saved = player->entry;

            player->entry = &D_800A39A0[entry_index];
            do {
                from = *source;
                from.vx += *x;
                from.vz += *z;
                to = *destination;
                to.vx += *x;
                to.vz += *z;
                hit = ((int (*)(FreeRailPlayer *, VECTOR *, VECTOR *, int))func_80071598)(
                    player, &from, &to, height);
                if (hit != 0) {
                    break;
                }
                z = (short *)((unsigned long)z + 2 * sizeof(short));
                x = (short *)((unsigned long)x + 2 * sizeof(short));
                i++;
            } while (i < 1);
            player->entry = saved;
        }
        scratch = hit;
    }
    if (scratch != 0) {
        *current = *previous;
    }
    if (scratch != 0) {
        goto done;
    }

    threshold = 100;
    if (alternate->word_18 == -1) {
        delta = height - new_position.vy;
        if (high_clearance > 0) {
            threshold = 250;
        }
        if ((unsigned int)(saved_mode - 1) < 2) {
            if (delta <= 0) {
                alternate->mode = 0;
            }
        } else if (delta <= threshold) {
            alternate->mode = 0;
            if (delta > 0) {
                alternate->y = alternate->height - (delta >> 1);
            }
        } else {
            alternate->mode = 2;
        }
        current->mode = alternate->mode;
        new_position.vy = alternate->y;
        if (height < new_position.vy) {
            new_position.vy = height;
        }
    } else {
        delta = height - new_position.vy;
        if (high_clearance > 0) {
            threshold = 250;
        }
        if ((unsigned int)(saved_mode - 1) < 2) {
            if (delta <= 0) {
                current->mode = 0;
            }
        } else if (delta <= threshold) {
            current->mode = 0;
            if (delta > 0) {
                current->y = current->height - (delta >> 1);
            }
        } else {
            current->mode = 2;
        }
        new_position.vy = current->y;
    }

    actual.vx = new_position.vx - old_position.vx;
    scratch = old_position.vy;
    actual.vy = new_position.vy - scratch;
    actual.vz = new_position.vz - old_position.vz;
    adjusted.vx = actual.vx == step.vx ? velocity.vx : actual.vx * 480;
    adjusted.vy = actual.vy == step.vy ? velocity.vy : actual.vy * 480;
    adjusted.vz = actual.vz == step.vz ? velocity.vz : actual.vz * 480;

    /* Rescale the resolved velocity to preserve the original horizontal speed. */
    scratch = velocity.vx >> 6;
    sum = scratch * scratch;
    scratch = velocity.vz >> 6;
    sum += scratch * scratch;
    value = SquareRoot12(sum);
    scratch = adjusted.vx >> 6;
    sum = scratch * scratch;
    scratch = adjusted.vz >> 6;
    sum += scratch * scratch;
    speed = SquareRoot12(sum);
    magnitude = speed;
    if (speed >> 6) {
        value >>= 6;
        magnitude = speed >> 6;
    }
    if (magnitude != 0) {
        adjusted.vx = adjusted.vx * value / magnitude;
        adjusted.vy = adjusted.vy * value / magnitude;
        adjusted.vz = adjusted.vz * value / magnitude;
    } else {
        speed = 0;
        adjusted.vx = 0;
        adjusted.vz = 0;
    }

    result = -1;
    player->velocity.vx = adjusted.vx;
    player->velocity.vy = adjusted.vy;
    player->velocity.vz = adjusted.vz;
    player->speed = speed;
    current->y = new_position.vy;
    func_80071AD0(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->surface.surface = current->surface;
        player->entry = &D_800A39A0[current->surface];
        player->related[0] = player->entry->related[0];
        player->related[1] = player->entry->related[1];
        player->related[2] = player->entry->related[2];
        player->x = ((int *)player->entry->unknown_00)[0];
        player->y = ((int *)player->entry->unknown_00)[1];
        player->z = ((int *)player->entry->unknown_00)[2];
        func_80071AD0(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = saved_kind;
    current->word_18 = -1;
    return result;
}

// FUNCTION: FREE.BIN:0x8006E9B8
int func_8006E9B8(VECTOR *position, int surface_index, FreeSurfaceMotionState *surface, int alternate)
{
    VECTOR edge;
    VECTOR to_position;
    VECTOR cross;
    VECTOR world;
    SVECTOR local;
    int *normal;
    SVECTOR *vertices;
    FreeSceneModelView *entry;
    GsDOBJ2 *mesh;
    BpModelObject *geometry;
    int edge_index;
    int collinear;
    int height;
    int hit;

    world = *position;
    entry = (FreeSceneModelView *)D_800A39A0 + surface_index;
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

        /* The cached triangle is tested in XZ using the GTE outer product.
         * Keep the query state live through OP and reserve the diagonal
         * temporaries as scratch again at the last MAC store. The extra
         * operands and clobbers constrain GCC's register allocation. */
        {
            long diagonal_x = edge_ptr->vx;
            long diagonal_y = edge_ptr->vy;
            long diagonal_z;
            long scratch;

            __asm__ volatile ("ctc2 %0, $0" : : "r"(diagonal_x) : "memory");
            __asm__ volatile ("ctc2 %1, $2\n\tctc2 %0, $4"
                              : "=r"(diagonal_z)
                              : "r"(diagonal_y), "0"(edge_ptr->vz)
                              : "$2", "memory");

            do {
                __asm__ volatile ("lwc2 $11, 8(%0)"
                                  : : "r"(offset_ptr), "r"(vertex), "r"(edge_index),
                                      "r"(geometry), "r"(vertices), "r"(normal),
                                      "r"(collinear), "r"(cross_ptr) : "memory");
                __asm__ volatile ("lwc2 $9, 0(%0)"
                                  : : "r"(offset_ptr), "r"(vertex), "r"(edge_index),
                                      "r"(geometry), "r"(vertices), "r"(normal),
                                      "r"(collinear), "r"(cross_ptr) : "memory");
                __asm__ volatile ("lwc2 $10, 4(%0)"
                                  : : "r"(offset_ptr), "r"(vertex), "r"(edge_index),
                                      "r"(geometry), "r"(vertices), "r"(normal),
                                      "r"(collinear), "r"(cross_ptr) : "memory");
                __asm__ volatile ("nop"
                                  : : "r"(edge_index), "r"(geometry), "r"(vertices),
                                      "r"(normal), "r"(collinear), "r"(offset_ptr));
                __asm__ volatile ("nop"
                                  : : "r"(edge_index), "r"(geometry), "r"(vertices),
                                      "r"(normal), "r"(collinear), "r"(offset_ptr));
                __asm__ volatile ("cop2 0x170000C"
                                  : : "r"(edge_index), "r"(geometry), "r"(vertices),
                                      "r"(normal));
            } while (0);

            __asm__ volatile ("swc2 $25, 0(%0)"
                              : : "r"(cross_ptr), "r"(diagonal_x) : "memory");
            __asm__ volatile ("swc2 $26, 4(%0)"
                              : : "r"(cross_ptr), "r"(diagonal_y), "r"(diagonal_z) : "memory");
            __asm__ volatile ("swc2 $27, 8(%4)"
                              : "=&r"(diagonal_x), "=&r"(diagonal_y), "=&r"(diagonal_z),
                                "=&r"(scratch)
                              : "r"(cross_ptr), "r"(vertices), "r"(normal)
                              : "$2", "memory");
        }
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
            hit = func_8006ECBC(geometry, &local, surface);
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

// FUNCTION: FREE.BIN:0x8006ECBC
unsigned int func_8006ECBC(BpModelObject *model, SVECTOR *point, FreeSurfaceMotionState *surface)
{
    unsigned int *primitive = model->primitives;
    SVECTOR *vertices = model->vertices;
    unsigned int count = model->primitive_count;
    VECTOR *out = (VECTOR *)surface->normal;
    /* Four SVECTORs share offset and the next 24 bytes of the surface state. */
    SVECTOR *triangle = &surface->offset;
    VECTOR normal, edge, delta;
    unsigned int index;
    int i, nonzero;
    int a, b, c, minimum, maximum;
    int height, result;
    long diagonal_x, diagonal_y, diagonal_z;
    VECTOR *product, *input;
    unsigned long address;
    volatile VECTOR *diagonal;

    PushMatrix();
    index = 0;
    if (index < count) {
        /* Rejoin the address halves to keep a common base for the GTE loads. */
        do {
            address = (unsigned long)&edge;
        } while (0);
        diagonal = (volatile VECTOR *)((address & 0xffff0000UL) | (unsigned short)address);
        input = &delta;
        do {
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

            /* Check all three edges in XZ, rejecting a fully collinear triangle. */
            triangle[3] = triangle[0];
            edge.vy = 0;
            delta.vy = 0;
            i = 0;
            nonzero = 3;
            product = &normal;
            for (; i < 3; i++) {
                edge.vx = triangle[i + 1].vx - triangle[i].vx;
                edge.vz = triangle[i + 1].vz - triangle[i].vz;
                delta.vx = point->vx - triangle[i].vx;
                delta.vz = point->vz - triangle[i].vz;

                /* Load the rotation diagonal and IR registers for the XZ edge test. */
                diagonal_x = diagonal->vx;
                diagonal_y = diagonal->vy;
                __asm__ volatile ("ctc2 %0, $0"
                                  : : "r"(diagonal_x), "r"(input)
                                  : "memory");
                diagonal_z = diagonal->vz;
                __asm__ volatile ("ctc2 %0, $2\n\tctc2 %1, $4"
                                  : : "r"(diagonal_y), "r"(diagonal_z), "r"(input)
                                  : "memory");
                __asm__ volatile ("lwc2 $11, 8(%0)\n\tlwc2 $9, 0(%0)\n\tlwc2 $10, 4(%0)"
                                  : : "r"(input) : "memory");
                __asm__ volatile ("nop\n\tnop\n\tcop2 0x170000C");
                __asm__ volatile ("swc2 $25, 0(%0)\n\tswc2 $26, 4(%0)\n\tswc2 $27, 8(%0)"
                                  : "=r"(product) : "0"(product) : "memory");

                if (normal.vy < 0)
                    break;
                if (normal.vy == 0 && --nonzero == 0)
                    break;
            }
            if (i >= 3)
                break;
        } while (++index < count);
    }

    if (index < count) {
        edge.vx = triangle[1].vx - triangle[0].vx;
        edge.vy = triangle[1].vy - triangle[0].vy;
        edge.vz = triangle[1].vz - triangle[0].vz;
        delta.vx = triangle[2].vx - triangle[1].vx;
        delta.vy = triangle[2].vy - triangle[1].vy;
        delta.vz = triangle[2].vz - triangle[1].vz;
        {
            /* Reserve transfer scratch registers while loading the full 3D edge. */
            volatile VECTOR *diagonal;
            unsigned long address;
            long scratch;

            do {
                address = (unsigned long)&edge;
            } while (0);
            diagonal = (volatile VECTOR *)((address & 0xffff0000UL) | (unsigned short)address);
            diagonal_x = diagonal->vx;
            diagonal_y = diagonal->vy;
            __asm__ volatile ("ctc2 %2, $0"
                              : "=r"(diagonal), "=&r"(scratch)
                              : "r"(diagonal_x), "0"(diagonal)
                              : "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
            diagonal_z = diagonal->vz;
            __asm__ volatile ("ctc2 %0, $2"
                              : : "r"(diagonal_y), "r"(diagonal_x)
                              : "memory");
            __asm__ volatile ("ctc2 %0, $4"
                              : : "r"(diagonal_z), "r"(scratch)
                              : "$2", "$4", "$5", "$6", "$7", "$8", "$9",
                                "$10", "$11", "$12", "$13", "memory");
            __asm__ volatile ("lwc2 $11, 8(%0)\n\tlwc2 $9, 0(%0)\n\tlwc2 $10, 4(%0)"
                              : : "r"(&delta) : "memory");
            __asm__ volatile ("nop\n\tnop\n\tcop2 0x170000C");
            __asm__ volatile ("swc2 $25, 0(%0)\n\tswc2 $26, 4(%0)\n\tswc2 $27, 8(%0)"
                              : : "r"(&normal) : "memory");
        }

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

        /* Reduce large components by a common shift before normalization. */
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
        out->vx = a;
        out->vy = b;
        out->vz = c;
        b = b ? b : 1;
        height = (a * (triangle[0].vx - point->vx) + b * triangle[0].vy +
                  c * (triangle[0].vz - point->vz)) / b;
        result = index;
    } else {
        height = 0;
        result = -1;
        out->vx = 0;
        out->vy = 0;
        out->vz = 0;
        out->pad = 0;
    }
    if (height > 0x7fff)
        height = 0x7fff;
    else if (height < -0x8000)
        height = -0x8000;
    PopMatrix();
    return ((unsigned int)height << 16) | (result & 0xffff);
}

// FUNCTION: FREE.BIN:0x80071598
int func_80071598(FreeRailPlayer *rail, VECTOR *start, VECTOR *end, int height)
{
    FreeBoundaryPlayer *player = (FreeBoundaryPlayer *)rail;
    VECTOR first;
    VECTOR second;
    VECTOR intersection;
    SVECTOR movement;
    SVECTOR edge_vector;
    unsigned short count;
    short kind;
    int crossing;
    int saved_mode;
    unsigned short *indices;
    int result;
    FreeBoundaryControl *control;
    FreeBoundaryEdge *edge;
    FreeBoundaryPoint *a, *b;
    int surface;
    int distance, i, hit, limit;
    int j;
    int dx, dz;

    crossing = 0;
    saved_mode = player->saved_mode;
    indices = player->entry->edges;
    count = player->entry->count;
    kind = player->kind;
    result = 0;
    dx = end->vx - start->vx;
    movement.vx = dx;
    movement.vy = 0;
    dz = end->vz - start->vz;
    movement.vz = dz;
    control = &player->control;
    if (player->forward_order == 0) {
        ratan2(-(short)dx, -(short)dz);
    } else {
        ratan2((short)dx, (short)dz);
    }
    distance = func_80093604(movement.vx, movement.vz) * 108000 / 170500;
    if (distance < D_800A2A4C && kind <= 0) D_800A2A4C = distance;
    for (i = 0; i < count; i++) {
        edge = &D_800A2A3C[indices[i]];
        if (D_800983E0 != -1) {
            a = &D_800A2A38[edge->first];
            b = &D_800A2A38[edge->second];
        } else {
            a = &D_800A2A38[edge->second];
            b = &D_800A2A38[edge->first];
        }
        surface = edge->surface;
        if (result == 0 && edge->first == edge->second) {
            if (control->cooldown == 0 || control->last_edge != indices[i]) {
                hit = edge->first;
                for (j = 0; j < D_800A2A5C; j++) {
                    if (hit == D_800A2A60[j]) break;
                }
                if (j < D_800A2A5C) continue;
                first.vx = a->x;
                first.vy = height;
                first.vz = a->z;
                hit = func_800721EC((FreeObject *)player, start, end, &first, surface);
                D_800A2A60[D_800A2A5C++] = edge->first;
                if (hit != 0) {
                    control->cooldown = 300;
                    control->last_edge = indices[i];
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
            hit = func_80072AAC(&first, &second, start, end, &intersection);
            if (hit != -1 && (hit != -2 || surface != 17)) break;
            limit = 0;
            switch (surface) {
            case 9: limit = 256;
            case 10: limit = limit ? limit : 512;
            case 11: limit = limit ? limit : 512;
            case 12:
                limit = limit ? limit : 1024;
                j = player->height - start->vy;
                if (j > limit) break;
                hit = 0;
            case 17:
                if (hit == -1) {
                    crossing = -1;
                    break;
                }
            case 1: case 2: case 3: case 4: case 5: case 7:
                first.vy = 0;
                edge_vector.vy = 0;
                first.vx = second.vx - first.vx;
                first.vz = second.vz - first.vz;
                edge_vector.vx = first.vx;
                edge_vector.vz = first.vz;
                func_800730A0((FreeObject *)player, &movement, &edge_vector, surface);
                result = surface;
                break;
            case 6: case 76:
                first.vy = 0;
                edge_vector.vy = 0;
                first.vx = second.vx - first.vx;
                first.vz = second.vz - first.vz;
                edge_vector.vx = first.vx;
                edge_vector.vz = first.vz;
                func_80073A08((FreeObject *)player, &movement, &edge_vector, surface);
                result = surface;
                break;
            case 18: saved_mode = -1; break;
            case 19: saved_mode = 0; break;
            }
        }
    }
    if (result == 0) {
        player->crossing = crossing;
        player->saved_mode = saved_mode;
        if (D_800A2A48 != 0 && kind <= 0) D_800A2A48--;
    }
    return result;
}

// FUNCTION: FREE.BIN:0x80071AD0
void func_80071AD0(FreeRailPlayer *rail, VECTOR *previous, VECTOR *position)
{
    FreeTriggerPlayer *player = (FreeTriggerPlayer *)rail;
    FreeTriggerSounds sounds;
    VECTOR a, b, result;
    unsigned short count;
    FreeTelemetryControls *controls;
    short secondary_view;
    unsigned short *entries;
    FreeTriggerHistory *history;
    int edge_index;
    const int one = 1;
    short volume;
    int hit;
    unsigned short kind;
    FreeBoundaryEdge *edge;
    FreeBoundaryPoint *first, *second;
    int index, slot;

    secondary_view = player->secondary_view;
    entries = player->geometry->entries;
    count = player->geometry->count;
    volume = player->spawn_flags;
    sounds = D_80096FC8;
    history = &player->history;
    controls = &player->controls;

    for (edge_index = 0; edge_index < count; edge_index++) {
        edge = D_800A2A3C + entries[edge_index];
        if (D_800983E0 != -1) {
            first = D_800A2A38 + edge->first;
            second = D_800A2A38 + edge->second;
        } else {
            first = D_800A2A38 + edge->second;
            second = D_800A2A38 + edge->first;
        }

        kind = edge->surface;
        switch (kind) {
        case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
        case 0x21: case 0x22: case 0x23: case 0x24:
        case 0x29: case 0x2a: case 0x2b:
        case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
            a.vx = first->x;
            a.vy = 0;
            a.vz = first->z;
            b.vx = second->x;
            b.vy = 0;
            b.vz = second->z;

            hit = func_80072AAC(&a, &b, previous, position, &result);
            if (hit == -1) {
                switch (kind) {
                case 0x31:
                    if (player->checkpoint == one) player->checkpoint++;
                    break;
                case 0x32:
                    if (player->checkpoint == 2) player->checkpoint++;
                    break;
                case 0x34:
                    if (player->checkpoint == 3) player->checkpoint++;
                    break;
                case 0x33:
                    /* Only the first crossing of each edge can start a score entry. */
                    if (secondary_view > 0) break;
                    hit = entries[edge_index];
                    for (index = 0; index < history->count; index++) {
                        if (history->entries[index] == hit) break;
                    }
                    if (index != history->count) break;

                    if (player->blocked == 0 && player->used < player->capacity) {
                        if (player->motion.mode != 0 && controls->disabled == 0) {
                            player->blocked = -1;
                        } else {
                            slot = player->used++;
                            func_80075720(&player->entries[slot]);
                            ((BpRunScore *)player->entries)[slot].score.origin_x = previous->vx;
                            ((BpRunScore *)player->entries)[slot].score.origin_z = previous->vz;
                            ((BpRunScore *)player->entries)[slot].score.unknown_26 = 0;
                            player->timer_a = 0;
                            player->timer_b = 0;
                            if (secondary_view == 0 && volume != 0 && controls->disabled == 0)
                                func_8006A9FC(10);
                        }
                    }

                    index = history->count;
                    history->entries[index] = hit;
                    if (index < 11) history->count = ++index;
                    break;
                case 0x29:
                    player->surface = 2;
                    break;
                case 0x2a:
                    player->surface = one;
                    break;
                case 0x2b:
                    player->surface = 3;
                    break;
                case 0x37:
                    if (secondary_view > 0) break;
                    switch (D_800A3C14[10]) {
                    case 2:
                        /* Count distinct edges and signal completion on the fifth. */
                        if (history->collected_count < 5) {
                            hit = entries[edge_index];
                            for (index = 0; index < history->collected_count; index++) {
                                if (history->collected[index] == hit) break;
                            }
                            if (index == history->collected_count) {
                                history->collected[index] = hit;
                                history->collected_count++;
                            }
                            if (secondary_view == 0 && volume != 0) {
                                if (history->collected_count == 5) {
                                    D_80047D14 = one;
                                    D_800A39D4->values[2] = -1;
                                    D_800A39D4->values[3] = -1;
                                    func_8006A9FC(0x1a);
                                }
                                index = 0x20;
                                break;
                            }
                        }
                        index = 0x20;
                        break;
                    case 8:
                        index = sounds.id[rand() % 3];
                        break;
                    case 6:
                        index = 0x20;
                        break;
                    default:
                        index = 0x20;
                        break;
                    }
                    if (index >= 0) {
                        func_80016860(index, player->spawn_flags);
                        continue;
                    }
                    break;
                case 0x35:
                    if (secondary_view > 0) break;
                    D_800A2A50 = -1;
                    D_800A2A4C = 0x1000;
                    continue;
                case 0x36:
                    if (secondary_view == 0 && volume != 0) {
                        if (D_800A2A58[D_800A2A54].value < D_800A2A4C &&
                            D_800A2A50 != 0 && D_800A2A58[D_800A2A54].active != 0)
                            func_8006A9FC(D_800A2A58[D_800A2A54].unknown_02);
                        D_800A2A58[D_800A2A54].active = 0;
                        D_800A2A54++;
                        if (D_800A2A54 > 1) {
                            D_800A2A54 = one;
                            continue;
                        }
                    }
                    break;
                case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
                    player->contact_a = kind;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    player->contact_b = kind;
                    break;
                }
            } else if (hit == -2) {
                switch (kind) {
                case 0x29: case 0x2a: case 0x2b:
                    player->surface = 0;
                    break;
                case 0x36:
                    if (secondary_view <= 0) {
                        D_800A2A54--;
                        if (D_800A2A54 < 0) {
                            D_800A2A54 = 0;
                            continue;
                        }
                    }
                    break;
                case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
                    player->contact_a = D_800A3BD8;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    player->contact_b = D_800A3BE8;
                    break;
                }
            }
            break;
        }
    }

    if (player->motion.mode == 0) {
        player->surface_result = func_80066A3C(&player->parameters.kind, player->surface);
    }
    if (D_800A2A48 != 0 && secondary_view <= 0)
        D_800A2A48--;
}

// FUNCTION: FREE.BIN:0x800730A0
void func_800730A0(FreeObject *object, SVECTOR *movement, SVECTOR *edge, int surface)
{
    FreeResponsePlayer *player = (FreeResponsePlayer *)object;
    FreeResponseControls *response = &player->response;
    FreeResponseTable damping;
    FreeResponseTable thresholds;
    short surface_mode = player->surface->unknown_00;
    unsigned int volume = player->flags;
    int secondary = player->kind;
    unsigned int variant = player->spawn->variant;
    int backwards;
    int reflected;
    int component;
    int effective_angle;
    int incoming;
    int edge_angle;
    int magnitude;
    int group;
    int speed;
    int heading_mode;
    int band;
    int impact_speed;
    unsigned int reaction;
    int speed_scale;
    int sample;
    int angle;
    int degrees;
    int scratch;

    damping = D_80097148;
    thresholds = D_80097168;
    if (player->forward_order == 0) {
        scratch = ratan2(-movement->vx, -movement->vz);
    } else {
        scratch = ratan2(movement->vx, movement->vz);
    }

    /* The single-pass scopes keep the angle and magnitude calculations together. */
    do {
        scratch = (scratch - player->heading) << 20 >> 20;
        backwards = -((unsigned int)(scratch + 0x400) > 0x800);
        scratch = movement->vx;
        magnitude = scratch * scratch;
        scratch = movement->vz;
        magnitude += scratch * scratch;
        magnitude = SquareRoot0(magnitude);
        magnitude *= 480;
    } while (0);

    edge_angle = ratan2(edge->vx, edge->vz);
    incoming = ratan2(movement->vx, movement->vz);
    scratch = player->velocity.vx >> 6;
    speed = scratch * scratch;
    scratch = player->velocity.vz >> 6;
    speed = SquareRoot12(speed + scratch * scratch);

    /* Reflect the incoming direction about the edge, wrapping the difference to 12 bits. */
    do {
        incoming -= edge_angle;
        incoming <<= 20;
        scratch = incoming >> 20;
        edge_angle -= scratch;
    } while (0);
    reflected = edge_angle;
    angle = __builtin_abs(scratch);
    if (angle > 0x400) {
        scratch = 0x800 - angle;
    } else {
        scratch = angle;
    }

    switch (surface) {
    case 5: case 7: case 29: case 34: case 35:
        group = 1;
        if (D_800A3C14[10] == 5) {
            sample = 30;
            break;
        }
        goto normal_impact;
    case 3: case 9: case 10: case 27: case 30:
        group = 1;
normal_impact:
        sample = 11;
        break;
    case 4:
        group = 2;
        sample = 30;
        break;
    case 11: case 12: case 28: case 31: case 33:
    case 57: case 58: case 59:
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

    if (sample >= 0 && D_800A2A48 == 0) {
        if (secondary == 0 && surface_mode != 3) {
            func_80016860(sample, player->flags);
            D_800A2A48 = 15;
        }
        sample = -1;
    }

    impact_speed = (magnitude * 36 / 10) * 17 / 0xB000;
    degrees = scratch * 90 / 1024;
    effective_angle = D_800A3BC8;
    if (effective_angle == 0) {
        effective_angle = degrees;
    }
    {
        int score = (impact_speed - 40) * 75 + (effective_angle - 15) * 100;

        for (band = 0; band < 3; band++) {
            if (score < thresholds.values[group][band]) {
                break;
            }
        }
    }
    switch (band) {
    case 0:
        reaction = 0;
        break;
    case 1:
        reaction = 1;
        break;
    case 2:
        reaction = 3;
        sample = 8;
        break;
    default:
        reaction = 4;
        if (surface == 70) {
            reaction = 3;
            sample = 8;
        } else {
            sample = 7;
        }
        break;
    }
    if (impact_speed > 40 && degrees > 75 && surface != 70) {
        sample = 9;
        reaction = 5;
    }
    if (effective_angle < 16 || impact_speed < 40) {
        reaction = 0;
    }

    band = impact_speed / 40;
    if (band > 2) {
        band = 2;
    }
    scratch = degrees / 5;
    speed_scale = 9000 - scratch * damping.values[group][band];
    if (speed_scale < 100) {
        speed_scale = 100;
    }

    if (band != 2) {
        if (degrees < 60) {
            if (band == 0) {
                heading_mode = 1;
            } else {
                heading_mode = 2;
            }
        } else {
            heading_mode = 3;
        }
    } else {
        if (degrees < 45) {
            heading_mode = 2;
        } else {
            heading_mode = 3;
        }
    }

    if (heading_mode == 1) {
        scratch = player->heading;
    } else if (heading_mode != 0 && heading_mode < 4) {
        scratch = reflected;
        if (heading_mode == 3) {
            response->timer = 90;
            scratch -= 0x800;
        }
        if (player->forward_order == 0) {
            scratch -= 0x800;
        }
        if (backwards) {
            scratch -= 0x800;
        }
    }
    if (response->locked == 0) {
        player->heading = scratch << 20 >> 20;
    }

    scratch = -1;
    switch (reaction) {
    case 1:
        response->turn_target = angle > 0x400 ? -30 : 30;
        response->turn = response->turn_target;
        scratch = 35;
        break;
    case 2:
        response->turn_target = angle > 0x400 ? -15 : 15;
        response->turn = response->turn_target;
        scratch = 35;
        break;
    case 3:
        if (player->response.active == 0) {
            player->response.active = 1;
            player->response.kind = angle <= 0x400 ? 2 : 1;
            player->saved_speed = player->speed;
            if (player->scoring != 0 && player->surface->unknown_00 != 3) {
                player->penalty++;
            }
        }
        if (player->flags != 0) {
            func_80016860(7, player->flags);
        }
        scratch = 35;
        break;
    case 4:
        if (player->response.active == 0) {
            player->response.active = 2;
            player->response.kind = 3;
            player->saved_speed = player->speed;
            if (player->scoring != 0 && player->surface->unknown_00 != 3) {
                player->penalty++;
            }
        }
        if (player->flags != 0) {
            func_80016860(8, player->flags);
        }
        break;
    case 5:
        if (player->response.active == 0) {
            player->response.active = 2;
            player->response.kind = 4;
            player->saved_speed = player->speed;
            if (player->scoring != 0 && player->surface->unknown_00 != 3) {
                player->penalty++;
            }
        }
        if (player->flags != 0) {
            func_80016860(8, player->flags);
        }
        break;
    case 0:
    default:
        break;
    }
    if (secondary == 0 && volume != 0 && surface_mode != 3 && scratch >= 0) {
        func_8006AA40(scratch, variant);
    }

    response->turning = 0;
    response->lateral = 0;
    if (response->locked == 0) {
        response->longitudinal = 0;
    }

    speed = speed * speed_scale / 10000;
    if (speed < 0x3984) {
        speed = 0x3983;
    }
    component = speed >> 6;
    player->velocity.vx = component * (rsin(reflected) >> 6);
    component *= rcos(reflected) >> 6;
    scratch = player->velocity.vx >> 6;
    do {
        magnitude = scratch * scratch;
        scratch = component >> 6;
        player->velocity.vz = component;
        magnitude += scratch * scratch;
        magnitude = SquareRoot12(magnitude);
        player->speed = magnitude;
    } while (0);

    if (sample >= 0 && D_800A2A48 == 0 && secondary == 0 && surface_mode != 3) {
        func_80016860(sample, player->flags);
        D_800A2A48 = 15;
    }
    if (secondary <= 0) {
        D_800A2A50 = 0;
    }
    response->state = -1;
}

// FUNCTION: FREE.BIN:0x8007439C
int func_8007439C(FreeResultPlayer *first, FreeResultPlayer *second)
{
    FreeResultAnimation animations[2];

    int countdown = 30;
    int sample = -1;
    int volume = 128;
    short *airborne;
    unsigned int previous;
    int wait = 0;
    int sound = 13;
    int extent = -1;

    int i;
    unsigned int held, other;
    int frames;
    int value;

    airborne = &first->airborne;
    switch (D_800A3C14[10]) {
    case 10:
    case 11:
        if (first->turning != 0) extent = -1;
        break;
    default:
        extent = -1;
        break;
    }
    for (i = 0; i < 2; i++) {
        FreeResultPlayer *player;
        value = ((FreeResultPlayer *)D_800A39C8[i])->spawn->index;
        player = (FreeResultPlayer *)D_800A39C8[i];
        player->flag = 0;
        player->reset_7cc = 0;
        switch (value) {
        case 1:
            animations[i].ids[0] = 90;
            animations[i].ids[1] = 91;
            animations[i].unused = 0;
            player->timer = 1;
            if (i == 0) {
                sample = 27;
                if (rand() & 1) sample = 26;
            }
            break;
        case 2:
            animations[i].ids[0] = 94;
            animations[i].ids[1] = 95;
            animations[i].unused = 0;
            player->timer = 10;
            if (i == 0) {
                sample = -3;
                if (rand() & 1) sample = -2;
            }
            break;
        default:
            animations[i].ids[0] = 94;
            animations[i].ids[1] = 95;
            animations[i].unused = 0;
            player->timer = 10;
            if (i == 0) {
                sample = -3;
                if (rand() & 1) sample = -2;
                sound = 14;
            }
            break;
        }
        animations[i].index = 0;
        animations[i].mode = 1;
        if (extent == -1) {
            player->velocity.vx /= 2;
            player->velocity.vz /= 2;
        }
    }
    first->timer = 0;
    func_80015C8C(1486, 0x100000, sound, volume);
    func_8006A9FC(19);
    frames = 0;
    first->duration = 0;
    first->state = 0;
    D_800A3C48 = 0;
    held = 0;
    for (;;) {
        func_8005B98C();
        previous = held;
        held = func_8007621C();
        other = func_800762D0(held);
        func_8005BAE4(D_800A3BC4, D_800A3C48);
        if (countdown != 0) {
            if (wait != 0) {
                wait--;
                held = 0;
                other = 0;
            } else {
                if (*airborne == 0) {
                    countdown--;
                    held = D_8009DE20 | D_8009DE28;
                } else held = D_8009DE28;
                other = held;
            }
            first->buttons = held;
            if (second != 0) second->buttons = other;
            func_80066DF0(first, 0, 0);
            if (second != 0) func_80066DF0(second, 0, 0);
            do {
                if (countdown == 0) func_8006AA40(sample, D_800A3C14[0]);
            } while (0);
        } else {
            for (i = 0; i < 2; i++) {
                FreeResultAnimation *anim = &animations[i];
                FreeResultPlayer *player = (FreeResultPlayer *)D_800A39C8[i];
                if (player->animation == anim->ids[0] && player->animation_frame == -1) {
                    anim->index = 1;
                    anim->mode = 2;
                }
                func_8007403C((FreeTransitionPlayer *)D_800A39C8[i],
                              anim->ids[anim->index], anim->mode, 0);
            }
        }
        func_8005F548(2, -1);
        func_8005EA50((FreePlayerHeadingView *)first, first->render_value);
        func_8005D4BC(5, 5, -1);
        if (((held ^ previous) & held & D_8009DE3A) != 0)
            frames = frames < 180 ? 180 : frames;
        if (D_800A3C48 == 255) break;
        if (frames >= 180) {
            value = D_800A3C48 + 5;
            if (value > 255) value = 255;
            D_800A3C48 = value;
        }
        if (D_800A3C48 != 0 && volume != 0) {
            func_80015D84(0x100000, volume);
            volume -= 3;
            if (volume < 0) volume = 0;
        }
        frames++;
    }
    SpuSetKey(0, 0x100000);
    return 6;
}

// FUNCTION: FREE.BIN:0x80074F04
static __inline__ void free_draw_menu_highlight(GsOT *ot, short x, short y,
                                              short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_800987EC) {
        D_800987EE += 10;
        if (D_800987EE > 255) {
            D_800987EE = 255;
            D_800987EC = 0;
        }
    } else {
        D_800987EE -= 10;
        if (D_800987EE < 0) {
            D_800987EE = 0;
            D_800987EC = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_800987EE;
    tile.g0 = D_800987EE;
    tile.b0 = D_800987EE;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_80094DF4(ot->org, &mode);
}

int func_80074F04(GsOT *ot, char **items, unsigned short count, short x,
                  short y, unsigned int buttons, unsigned int previous)
{
    short height;
    short first_y;
    short width;
    int result;
    int i;
    int row_offset;
    unsigned int pressed;

    width = D_800A39F0[D_800A3BEC].sprite.w * 32;
    first_y = y;
    height = D_800A39F0[D_800A3BEC].sprite.h;

    if (items[D_800A2B60] == 0) {
        for (i = 0; i < (short)count; i++) {
            if (items[i] != 0) break;
        }
        D_800A2B60 = i;
    }

    pressed = (buttons ^ previous) & buttons;
    if (pressed & 0x40) {
        result = D_800A2B60;
        if (ot) func_80016860(0x12, 0x80);
    } else if (pressed & 0x8b0) {
        result = -2;
    } else {
        result = -1;
        if (pressed & 0x1000) {
            if (ot) func_80016860(0x11, 0x80);
            do {
                D_800A2B60--;
                if (D_800A2B60 < 0) D_800A2B60 = (short)count - 1;
            } while (items[D_800A2B60] == 0);
        }
        if (((buttons ^ previous) & buttons) & 0x4000) {
            if (ot) func_80016860(0x11, 0x80);
            do {
                D_800A2B60++;
                if (D_800A2B60 == (short)count) D_800A2B60 = 0;
            } while (items[D_800A2B60] == 0);
        }
    }

    if (items[D_800A2B60] == 0) {
        for (i = 0; i < (short)count; i++) {
            if (items[i] != 0) break;
        }
        D_800A2B60 = i;
    }

    if (ot) {
        func_800942C8(D_800A3BEC, 0, 0x80, 0x80, 0x80);
        row_offset = 0;
        for (i = 0; i < (short)count; i++) {
            if (items[i]) {
                if (i == D_800A2B60) {
                    func_800942C8(D_800A3BEC, 0, 0, 255, 0);
                    func_80093FA0(ot->org + 3, D_800A3BEC, items[i],
                                  x, first_y + row_offset, 0);
                    if (x < 0) {
                        short tile_x = -width / 2;
                        int tile_y = (first_y + row_offset) * height - (D_80058E18 >> 1);

                        free_draw_menu_highlight(ot, tile_x, tile_y, width, height);
                    } else {
                        func_80093FA0(ot->org + 3, D_800A3BEC, D_800972C4,
                                      x - 2, first_y + row_offset, 0);
                    }
                    func_800942C8(D_800A3BEC, 0, 0x80, 0x80, 0x80);
                } else {
                    func_80093FA0(ot->org + 3, D_800A3BEC, items[i],
                                  x, first_y + row_offset, 0);
                }
                row_offset++;
            }
        }
    }

    return result;
}

// FUNCTION: FREE.BIN:0x80075964
void func_80075964(FreeSpawnPlayerView *racer, int side)
{
    FreeRecoveryPlayer *player = (FreeRecoveryPlayer *)racer;
    int x = player->velocity.vx >> 6;
    int value;
    int z = player->velocity.vz >> 6;
    short secondary = player->secondary_view;
    unsigned int changed = player->surfaces[0].kind ^ player->surfaces[1].kind;
    FreeSurfaceState *motion = player->motion;
    short *braking;
    int *position;
    int *previous_position;
    int countdown;
    int history;
    int selected;
    short *entry;
    int active;
    int angle;
    int start;
    int heading;

    value = x * x;
    player->speed = SquareRoot12(value + z * z);
    func_80061BF0((FreeSurfaceMotionPlayer *)player);
    /* The caller supplies two extra zero arguments after the braking mask. */
    ((void (*)(FreeSpeedPlayer *, int, int, int, int, int))func_80061FAC)(
        (FreeSpeedPlayer *)player, player->surfaces[1].mode, -1,
        changed & ((unsigned int)D_8009DE26 << (side << 4)), 0, 0);
    func_8006D294((FreeSurfaceMotionPlayer *)player);
    value = player->direction + 7;
    player->playback.animation.word_4e0 = value;
    func_800667FC(&player->playback, value, 2, 0);

    braking = &player->surfaces[1].mode;
    position = &player->surfaces[0].x;
    previous_position = &player->surfaces[1].x;
    switch (motion->value_02) {
    case 1:
        func_800613B4((FreePitchMotionPlayer *)player, (int *)&player->saved_position);
        break;
    case 5:
        func_80061400((FreePitchMotionPlayer *)player, (int *)&player->saved_position);
        break;
    default:
        func_80061368((FreePitchMotionPlayer *)player, (int *)&player->saved_position);
        break;
    }
    ((FreeCameraModeView *)motion)->view.super->flg = 0;
    countdown = player->countdown - 1;
    player->countdown = countdown;
    if (countdown < 30 && (secondary << 16) <= 0 && player->secondary_view <= 0) {
        value = ((40 - countdown) * 256) / 40;
        if (value < 256) player->opacity = value;
        else player->opacity = 255;
    }

    if (player->countdown == 0) {
        func_80064484(player, player->direction);
        func_80060244((FreeObject *)player, 4);

        /* Each course start occupies six halfwords, with a negative surface as sentinel. */
        for (value = 0; D_800A2B68.entries[value * 6] >= 0; value++) {
            if (player->saved_surface == D_800A2B68.entries[value * 6]) {
                break;
            }
        }
        entry = (short *)(value * 12 + (int)D_800A2B68.entries);
        selected = value;
        if (entry[0] >= 0) {
            start = entry[1];
            if (start < 0) start = player->saved_surface;
            func_8006A788((FreeSpawnPlayerView *)player, start, entry[4], 0, entry[5]);
            heading = *(short *)(value * 12 + (int)D_800A2B68.entries + 6);
            if (player->direction != 0) {
                player->rotation.vy = heading + 0x800;
            } else {
                player->rotation.vy = heading;
            }
            player->start_mode = *(signed char *)(value * 12 + (int)D_800A2B68.entries + 4);
        } else {
            start = player->saved_surface;
            func_8006A788((FreeSpawnPlayerView *)player, start, 0, 0, 0);
        }

        player->playback.animation.word_4e4 = -1;
        player->playback.animation.word_4e0 = player->direction + 0x24;
        angle = catan(0x800) * 3600 >> 12;
        active = player->rotation.vy;
        if (player->direction != 0) active += 0x800;
        /* This call passes the full angle word. The callee stores its low half. */
        ((void (*)(FreeSurfaceState *, int, int, int, int, int))func_800600B8)(
            motion, angle, active, position[0], position[1], position[2]);
        for (value = 0; value < 4; value++) {
            func_80060D44((FreeObject *)player, 0, 0);
        }

        *braking = 0;
        if (player->pending_entry != 0) {
            player->pending_entry = 0;
            if (player->entry_index < player->entry_count && player->entries != 0) {
                player->entries[player->entry_index].score.origin_x = player->score.origin_x;
                player->entries[player->entry_index].score.origin_z = player->score.origin_z;
                player->entry_index++;
            }
        }
        func_80075E90((FreeFramePlayer *)player, side, selected);
        func_8007B250(player->effects);
    } else {
        if (player->surfaces[0].mode == 0) {
            value = 1;
        } else {
            value = 1;
            if (player->surfaces[0].mode >= 0) value = player->surfaces[0].mode > 2;
        }
        func_8007A8A0(player->effects, position[0] - previous_position[0],
                     position[1] - previous_position[1], position[2] - previous_position[2], value);
        history = player->history_count;
        if (history < 7500) {
            player->history_count = history + 1;
            player->input_history[history] = player->surfaces[0].kind;
        }
        for (value = 2; value != 0; value--) {
            player->surfaces[value] = player->surfaces[value - 1];
        }
    }
}

// FUNCTION: FREE.BIN:0x80076A04
void func_80076A04(GsOT *ot, int x, int y, int selection)
{
    GsOT_TAG *tag = &ot->org[3];

    if (selection == 0) {
        func_80094D70(tag, D_800A2BC0 + 9);
        func_80094DF4(tag, D_800A2BC4 + 9);
        func_80094D70(tag, D_800A2BC0 + 5);
        func_80094DF4(tag, D_800A2BC4 + 5);
        func_80094D70(tag, D_800A2BC0 + 6);
        func_80094DF4(tag, D_800A2BC4 + 6);
        func_80094D70(tag, D_800A2BC0 + 7);
        func_80094DF4(tag, D_800A2BC4 + 7);
    }
    switch (selection) {
    case 0:
        func_80094D70(tag, D_800A2BC0 + 10);
        func_80094DF4(tag, D_800A2BC4 + 10);
        break;
    case 5:
        D_800A2BC0[9].x0 = x;
        D_800A2BC0[9].y0 = y;
        func_80094D70(tag, D_800A2BC0 + 9);
        func_80094DF4(tag, D_800A2BC4 + 9);
        y += 16;
        D_800A2BC0[14].x0 = x;
        D_800A2BC0[14].y0 = y;
        func_80094D70(tag, D_800A2BC0 + 14);
        func_80094DF4(tag, D_800A2BC4 + 14);
        y += 16;
        D_800A2BC0[15].x0 = x;
        D_800A2BC0[15].y0 = y;
        func_80094D70(tag, D_800A2BC0 + 15);
        func_80094DF4(tag, D_800A2BC4 + 15);
        break;
    case 3:
        D_800A2BC0[10].x0 = x;
        D_800A2BC0[10].y0 = y;
        func_80094D70(tag, D_800A2BC0 + 10);
        func_80094DF4(tag, D_800A2BC4 + 10);
        break;
    case 4:
        D_800A2BC0[12].x0 = x;
        D_800A2BC0[12].y0 = y;
        func_80094D70(tag, D_800A2BC0 + 12);
        func_80094DF4(tag, D_800A2BC4 + 12);
        break;
    case 2:
        D_800A2BC0[11].x0 = x;
        D_800A2BC0[11].y0 = y;
        func_80094D70(tag, D_800A2BC0 + 11);
        func_80094DF4(tag, D_800A2BC4 + 11);
        break;
    default:
        D_800A2BC0[9].x0 = x;
        D_800A2BC0[9].y0 = y;
        func_80094D70(tag, D_800A2BC0 + 9);
        func_80094DF4(tag, D_800A2BC4 + 9);
        break;
    }
}

// FUNCTION: FREE.BIN:0x80077DEC
void func_80077DEC(GsOT *ot, int x, int y, unsigned int time)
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
    size = D_800A2BD0;
    sprite = D_800A2BC8;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    D_800A2BC8->r0 = 0x60;
    D_800A2BC8->g0 = 0x80;
    D_800A2BC8->b0 = 0x60;
    value = (time / 60000) % 10;
    FreeDrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
    x += width;
    sprite->u0 = separator_u;
    FreeDrawTimeDigits(tag, sprite, x, y, separator_zero, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = (time / 1000) % 60;
    FreeDrawTimeDigits(tag, sprite, x, y, value, width, 2, 2, 1, 0);
    x += width * 2;
    sprite->u0 = separator_u;
    FreeDrawTimeDigits(tag, sprite, x, y, separator_one, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = time % 1000;
    FreeDrawTimeDigits(tag, sprite, x, y, value, width, 3, 3, 1, 0);
    func_80094DF4(tag, D_800A2BCC);
    D_800A2BC8->r0 = 0x80;
    D_800A2BC8->g0 = 0x80;
    D_800A2BC8->b0 = 0x80;
}

// FUNCTION: FREE.BIN:0x8007BC48
PACKET *func_8007BC48(GsOT_TAG *tag, PACKET *packet, int score, int *state, int paused)
{
    FreeScoreTextures textures = D_80097318;
    FreeScoreTimings times = D_80097360;
    int frame = *state;
    int t;

    if (frame < 0) return packet;
    if (frame == 0) {
        D_8009A400 = score;
        if (score < 0) D_8009A3FC = 6;
        else if (score == 0) D_8009A3FC = 0;
        else if (score < 600) D_8009A3FC = 1;
        else if (score < 700) D_8009A3FC = 2;
        else if (score < 800) D_8009A3FC = 3;
        else if (score < 900) D_8009A3FC = 4;
        else D_8009A3FC = 5;
    }
    if (frame < times.entries[D_8009A3FC].enter) {
        switch (D_8009A3FC) {
        case 0:
            if (frame < 5) {
                packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, -40,
                    &textures.entries[D_8009A3FC], frame << 11, 0);
            } else {
                packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, -40,
                    &textures.entries[D_8009A3FC], ((8-frame)*8192)/3+4096, 0);
            }
            break;
        case 1:
        case 2:
            t = times.entries[D_8009A3FC].enter - frame;
            packet = func_8007C984(tag, packet, t*t, -32, D_8009A400, -104);
            t = times.entries[D_8009A3FC].enter - frame - 4;
            packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, -t*t-24,
                &textures.entries[D_8009A3FC], (frame<<12)/times.entries[D_8009A3FC].enter, 0);
            break;
        case 3:
        case 4:
            packet = func_8007CBD8(tag, packet, D_8009A400, frame);
            packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, -40,
                &textures.entries[D_8009A3FC], (frame<<12)/times.entries[D_8009A3FC].enter,
                (times.entries[D_8009A3FC].enter-frame)*386);
            break;
        case 5:
            packet = func_8007CF70(tag, packet, D_8009A400, frame);
            t = times.entries[D_8009A3FC].enter-frame-2;
            packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, -t*t-36,
                &textures.entries[D_8009A3FC], (times.entries[D_8009A3FC].enter-frame)*368+4096, 0);
            break;
        case 6:
            t = times.entries[D_8009A3FC].enter-frame;
            packet = func_8007C984(tag, packet, t*t, -32, -D_8009A400, -104);
            {
                int end = times.entries[D_8009A3FC].enter-1;
                t = frame*frame-end*end;
            }
            packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, t-40,
                &textures.entries[D_8009A3FC], 4096, 0);
            break;
        }
    } else {
        frame -= times.entries[D_8009A3FC].enter;
        switch (D_8009A3FC) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < times.entries[D_8009A3FC].hold) {
                packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, -40,
                    &textures.entries[D_8009A3FC], 4096, 0);
                packet = func_8007C984(tag, packet, 0, -32, D_8009A400, -104);
            } else {
                frame -= times.entries[D_8009A3FC].hold;
                if (frame < times.entries[D_8009A3FC].exit) {
                    t = frame*frame;
                    packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, t, -40,
                        &textures.entries[D_8009A3FC], 4096, 0);
                    packet = func_8007C984(tag, packet, -t, -32, D_8009A400, -104);
                } else *state = -1;
            }
            break;
        case 0:
            if (frame < times.entries[0].hold) {
                packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, -40, &textures.entries[0], 4096, 0);
            } else {
                frame -= times.entries[0].hold;
                if (frame < times.entries[0].exit) {
                    packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, frame*frame, -40, &textures.entries[0], 4096, 0);
                } else *state = -1;
            }
            break;
        case 6:
            if (frame < times.entries[6].hold) {
                if (frame < 8) {
                    packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, (frame-3)*(frame-3)-56,
                        &textures.entries[6], 4096, 0);
                } else {
                    packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, -40, &textures.entries[6], 4096, 0);
                }
                packet = func_8007C984(tag, packet, 0, -32, -D_8009A400, -104);
            } else {
                frame -= times.entries[6].hold;
                if (frame < times.entries[6].exit) {
                    packet = func_8007C984(tag, packet, -frame*frame, -32, -D_8009A400, -104);
                }
                if (frame < 30) {
                    t = frame*frame;
                    packet = (PACKET *)func_8007C5AC((unsigned long *)tag, (POLY_FT4 *)packet, 0, t-40,
                        &textures.entries[D_8009A3FC], 4096, 0);
                } else *state = -1;
            }
            break;
        }
    }
    if (*state >= 0 && paused == 0) ++*state;
    return packet;
}

// FUNCTION: FREE.BIN:0x8007CF70
PACKET *func_8007CF70(GsOT_TAG *tag, PACKET *packet, int value, int frame)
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
        polygon = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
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
            polygon = (POLY_FT4 *)packet;
            packet += sizeof(POLY_FT4);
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

// FUNCTION: FREE.BIN:0x8007E6D0
void func_8007E6D0(int unused, int mode)
{
    SpuVoiceAttr voice;
    int pitch;
    int value;

    if (mode != 2) {
        pitch = D_8009741C[mode];
        value = 0xFF9F;
        voice.mask = value;
        voice.voice = 0x200000;
        voice.a_mode = 1;
        voice.s_mode = 1;
        voice.r_mode = 3;
        voice.sl = 15;
        value = D_80097430[mode];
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
        voice.addr = D_80058F84 + D_80058F8C[value];
        SpuSetKeyOnWithAttr(&voice);
    }
    voice.mask = 0xFF0F;
    voice.voice = 0x400000;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseVoice(1, 0x400000);
    D_800A2C24 = 50;
    SpuSetNoiseClock(50);
    D_800A2C28 = 0;
    SpuSetKey(1, 0x400000);
    D_800A2C18 = 1486;
    D_800A2C1C = 0;
    D_800A2C20 = mode;
}

// FUNCTION: FREE.BIN:0x8007E820
int func_8007E820(int value, short angle, int active, int mode, int extra)
{
    SpuVoiceAttr attr;
    FreeSoundTable clock_scale = D_80097444;
    FreeSoundTable clock_base = D_80097458;
    FreeSoundTable noise_scale = D_8009746C;
    FreeSoundTable sample_scale = D_80097480;
    int amplitude;
    int absolute;
    short working;
    int base, volume, scaled;
    unsigned int level;

    if (value > 224) value = 224;
    absolute = __builtin_abs(angle);
    working = absolute;
    level = (unsigned char)card_audio_settings.music_volume;
    amplitude = 0;
    if (active) {
        base = (rsin((short)absolute) >> 5) + 32;
        if (mode == 1) {
            if ((short)absolute < 1024) angle = working;
            else angle = 2048 - absolute;
            working = angle;
            if (working < 768) volume = working * 3 / 4;
            else if (working < 819) volume = (working - 819) * 5 / 3 + 614;
            else volume = working * 2 - 1024;
            scaled = volume * value >> 5;
            base = value << 1;
        } else {
            scaled = value * 6;
            base = base * value >> 4;
        }
        volume = scaled + base;
        if (extra) volume = volume * 7 / 4;
        amplitude = volume;
        D_800A2C1C = (D_800A2C1C + amplitude) / 2;
    } else {
        D_800A2C1C -= D_800A2C1C / 4;
        if (D_800A2C1C < 0) D_800A2C1C = 0;
    }
    attr.pitch = D_8009741C[mode];
    attr.voice = 0x200000;
    if (D_800478D0 == 0) {
        volume = (int)(level * (D_800A2C1C * sample_scale.values[mode])) >> 12;
    } else volume = 0;
    if (volume > 0x3fff) volume = 0x3fff;
    attr.volume.right = attr.volume.left = volume;
    if (mode == D_800A2C20) {
        attr.mask = 0x13;
        SpuSetVoiceAttr(&attr);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            attr.mask = 0x93;
            attr.addr = sound_transfer_banks[0].transfer_start +
                sound_transfer_banks[0].offsets[D_80097430[mode]];
            SpuSetKeyOnWithAttr(&attr);
        } else {
            SpuSetKey(0, 0x200000);
        }
        D_800A2C20 = mode;
    }
    if (active) {
        base = (rsin(working) >> 5) + 16;
        volume = value * 4 + (base * value >> 4);
        if (extra) volume = volume * 7 / 4;
        D_800A2C28 = (D_800A2C28 * 3 + volume) / 4;
    } else {
        D_800A2C28 -= D_800A2C28 / 4;
    }
    volume = clock_base.values[mode] + value * clock_scale.values[mode] / 224;
    attr.mask = 3;
    attr.voice = 0x400000;
    D_800A2C24 = (D_800A2C24 + volume) / 2;
    if (D_800478D0 == 0) {
        volume = (int)(level * (D_800A2C28 * noise_scale.values[mode])) >> 13;
    } else volume = 0;
    if (volume > 0x3fff) volume = 0x3fff;
    attr.volume.right = attr.volume.left = volume;
    SpuSetVoiceAttr(&attr);
    SpuSetNoiseClock(D_800A2C24);
    return amplitude;
}

// FUNCTION: FREE.BIN:0x8006FC1C
int func_8006FC1C(FreeCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode)
{
    /* Collision geometry uses the same model and packet layout as func_8006ECBC. */
    BpModelObject *model = (BpModelObject *)geometry;
    SVECTOR intersection;
    SVECTOR *vertices[4];
    unsigned char *primitive;
    unsigned short *indices;
    /* Halfword position of the third vertex index in the longest packet (0x3D). */
    unsigned int index_pos = 20;
    SVECTOR *base;
    unsigned int count;
    unsigned int primitive_index;
    int best = -1;
    int i;
    int distance;
    int dx, dz;

    primitive = (unsigned char *)model->primitives;
    count = model->primitive_count;
    base = model->vertices;
    indices = (unsigned short *)primitive;
    for (primitive_index = 0; primitive_index < count; primitive_index++) {
        /* Even for quads, only the first three vertices form the collision triangle. */
        switch (primitive[3]) {
        case 0x20:
            vertices[0] = &base[indices[index_pos - 15]];
            vertices[1] = &base[indices[index_pos - 14]];
            vertices[2] = &base[indices[index_pos - 13]];
            primitive += 16;
            index_pos += 8;
            break;
        case 0x24:
            vertices[0] = &base[indices[index_pos - 11]];
            vertices[1] = &base[indices[index_pos - 10]];
            vertices[2] = &base[indices[index_pos - 9]];
            primitive += 24;
            index_pos += 12;
            break;
        case 0x30:
            vertices[0] = &base[indices[index_pos - 15]];
            vertices[1] = &base[indices[index_pos - 13]];
            vertices[2] = &base[indices[index_pos - 11]];
            primitive += 20;
            index_pos += 10;
            break;
        case 0x34:
            vertices[0] = &base[indices[index_pos - 11]];
            vertices[1] = &base[indices[index_pos - 9]];
            vertices[2] = &base[indices[index_pos - 7]];
            primitive += 28;
            index_pos += 14;
            break;
        case 0x28:
            vertices[0] = &base[indices[index_pos - 15]];
            vertices[1] = &base[indices[index_pos - 14]];
            vertices[2] = &base[indices[index_pos - 13]];
            primitive += 20;
            index_pos += 10;
            break;
        case 0x2C:
            vertices[0] = &base[indices[index_pos - 9]];
            vertices[1] = &base[indices[index_pos - 8]];
            vertices[2] = &base[indices[index_pos - 7]];
            primitive += 32;
            index_pos += 16;
            break;
        case 0x38:
            vertices[0] = &base[indices[index_pos - 15]];
            vertices[1] = &base[indices[index_pos - 13]];
            vertices[2] = &base[indices[index_pos - 11]];
            primitive += 24;
            index_pos += 12;
            break;
        case 0x3C:
            vertices[0] = &base[indices[index_pos - 11]];
            vertices[1] = &base[indices[index_pos - 9]];
            vertices[2] = &base[indices[index_pos - 7]];
            primitive += 36;
            index_pos += 18;
            break;
        case 0x21:
            vertices[0] = &base[indices[index_pos - 16]];
            vertices[1] = &base[indices[index_pos - 15]];
            vertices[2] = &base[indices[index_pos - 14]];
            primitive += 16;
            index_pos += 8;
            break;
        case 0x25:
            vertices[0] = &base[indices[index_pos - 10]];
            vertices[1] = &base[indices[index_pos - 9]];
            vertices[2] = &base[indices[index_pos - 8]];
            primitive += 28;
            index_pos += 14;
            break;
        case 0x31:
            vertices[0] = &base[indices[index_pos - 12]];
            vertices[1] = &base[indices[index_pos - 11]];
            vertices[2] = &base[indices[index_pos - 10]];
            primitive += 24;
            index_pos += 12;
            break;
        case 0x35:
            vertices[0] = &base[indices[index_pos - 6]];
            vertices[1] = &base[indices[index_pos - 5]];
            vertices[2] = &base[indices[index_pos - 4]];
            primitive += 36;
            index_pos += 18;
            break;
        case 0x29:
            vertices[0] = &base[indices[index_pos - 16]];
            vertices[1] = &base[indices[index_pos - 15]];
            vertices[2] = &base[indices[index_pos - 14]];
            primitive += 16;
            index_pos += 8;
            break;
        case 0x2D:
            vertices[0] = &base[indices[index_pos - 8]];
            vertices[1] = &base[indices[index_pos - 7]];
            vertices[2] = &base[indices[index_pos - 6]];
            primitive += 32;
            index_pos += 16;
            break;
        case 0x39:
            vertices[0] = &base[indices[index_pos - 10]];
            vertices[1] = &base[indices[index_pos - 9]];
            vertices[2] = &base[indices[index_pos - 8]];
            primitive += 28;
            index_pos += 14;
            break;
        case 0x3D:
            vertices[0] = &base[indices[index_pos - 2]];
            vertices[1] = &base[indices[index_pos - 1]];
            vertices[2] = &base[indices[index_pos]];
            primitive += 44;
            index_pos += 22;
            break;
        }

        /* Close the triangle and test each edge in the requested direction. */
        vertices[3] = vertices[0];
        if (mode == 1) {
            for (i = 0; i < 3; i++) {
                if (func_80072DA0(vertices[i], vertices[i + 1], start, end,
                                  &intersection) == -1) {
                    dx = vertices[i]->vx - vertices[i + 1]->vx;
                    dz = vertices[i]->vz - vertices[i + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (best < distance || best < 0) {
                        *hit_start = *vertices[i];
                        *hit_end = *vertices[i + 1];
                        best = distance;
                    }
                }
            }
        } else {
            for (i = 0; i < 3; i++) {
                if (func_80072DA0(vertices[i + 1], vertices[i], start, end,
                                  &intersection) == -1) {
                    dx = vertices[i]->vx - vertices[i + 1]->vx;
                    dz = vertices[i]->vz - vertices[i + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (distance < best || best < 0) {
                        *hit_start = *vertices[i + 1];
                        *hit_end = *vertices[i];
                        best = distance;
                    }
                }
            }
        }
    }
    return best;
}

// FUNCTION: FREE.BIN:0x8005BE88
int func_8005BE88(int mode, int endFrame)
{
    int limit;
    unsigned int previousSecondaryButtons;
    unsigned short checkpoint;
    short result;
    unsigned int buttons;
    unsigned int sample;
    /* These uses end before the next OT index, sample, flag or player slot is needed. */
    unsigned int inputWork;
    unsigned int previousButtons;
    unsigned int pressedButtons;
    FreeSurfaceState *view;
    int fadeEnd;
    FreeMenuEntry *event;
    int index;
    FreePlayerInit *object;
    FreeObject **objects;
    GsOT *ot;
    unsigned char intensity;
    FreeHudSlot *opponent;
    int sector;
    short lapCount;
    short lap;
    /* Button edges, menu X, race time and course number have separate lifetimes. */
    int scratch;
    /* Reused across history, player updates and the race clock. */
    int work;
    short section;
    unsigned int secondaryButtons;
    FreePlayerInit *primary;
    FreePlayerInit *secondary;
    /* The player list and the time table share this temporary. */
    void *table;
    int allowPause;
    int runningState;
    int state;
    int menuResult;
    int pauseController;
    int previousTime;
    int warningDelay;
    unsigned short volume;
    short displayEnabled;
    int fadeStep;
    int fadeStart;

    buttons = 0;
    menuResult = -1;
    secondaryButtons = 0;
    pauseController = -1;
    previousTime = 0;
    warningDelay = 150;
    {
        FreeFinishDelays delays = { 150, 150 };

        fadeStep = 5;
        volume = 0;
        fadeStart = endFrame - 255 / fadeStep;
        fadeEnd = endFrame;
        table = D_800A39C8;
        primary = (FreePlayerInit *)*(FreeObject **)table;
        secondary = D_800A39CC;
        displayEnabled = -(D_800A3C14[0x10] != 0);
        if (fadeStart == endFrame) {
            fadeStart = endFrame - 1;
        }
        D_8009DE58 = mode;
        func_80015C8C(0x5ce, 0x100000, 0x21, 0);
        func_8007E6D0(4, 0);
        table = D_800A3998;
        D_8009827C = primary->record.cumulative[0] + *(int *)table;
        D_800A28D0[0] = (PACKET *)func_8001F1A0(72000);
        if (D_800A28D0[0] != 0) {
            D_800A28D0[1] = (PACKET *)func_8001F1A0(72000);
        }
        func_8001BCB4(-1, 2);
        if (endFrame == 0) {
            D_8009DE58 = 2;
        }
        switch (D_8009DE58) {
        case 2:
            state = 0;
            func_80073B68((FreeTransitionPlayer *)primary, (FreeTransitionPlayer *)secondary, 4);
            index = 0;
            do {
                object = (FreePlayerInit *)D_800A39C8[index];
                checkpoint = object->lap + 1;
                object->lap = checkpoint;
                object->record.cumulative[(short)checkpoint] = 0;
                for (work = 0; work < 3; ++work) {
                    object->surfaces[work].kind = 0;
                }
                ++index;
            } while (index < 2);
            break;
        case 6:
            func_8005FBF0((FreeResultPlayerView *)primary);
            /* Fall through to replay setup. */
        default:
            state = 3;
            if (D_8009DE58 != 8) {
                func_80060244((FreeObject *)primary, 5);
            }
            func_80073B68((FreeTransitionPlayer *)primary, (FreeTransitionPlayer *)secondary, 3);
            index = 0;
            do {
                object = (FreePlayerInit *)D_800A39C8[index];
                for (work = 0; work < 3; ++work) {
                    object->surfaces[work].kind = 0;
                }
                ++index;
            } while (index < 2);
            fadeStep = 255 / (fadeEnd - fadeStart);
        }
        D_8009DE70->value_02 = D_8009DE70->unknown_00;
        allowPause = -(unsigned int)(state != 3);
        runningState = state;
        if (D_800A3C14[0xb] >= 0) {
            func_80017074((int)D_800A3C14[0xb], 2);
        }

        /* Render and advance frames until an exit is requested. */
        while (D_8009DE5C == 0) {
            {
                GsOT *base;
                int buffer;
                inputWork = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(D_800A28D0[buffer]);
                base = &D_800A2894[buffer];
                do {
                    (&D_800A3BC4)[inputWork] = &base[inputWork * 2];
                    ClearOTagR((u_long *)base[inputWork * 2].org, 0x800);
                    ++inputWork;
                } while ((int)inputWork < 1);
            }
            sample = func_8007621C();
            previousButtons = buttons;
            buttons = sample;
            inputWork = func_800762D0(buttons);
            previousSecondaryButtons = secondaryButtons;
            secondaryButtons = inputWork;

            /* Modes 6 through 8 play back both recorded input streams. */
            if (D_8009DE58 < 9) {
                index = 0;
                if (D_8009DE58 <= 5)
                    goto use_controller;
                do {
                    object = (FreePlayerInit *)D_800A39C8[index];
                    work = ((FreeFramePlayer *)object)->frame_count;
                    ++index;
                    object->surfaces[0].kind = object->record.inputs[work];
                } while (index < 2);
            } else {
                index = 0;
    use_controller:
                objects = D_800A39C8;
                do {
                    object = (FreePlayerInit *)*objects;
                    if (index == 0 || !object->record.valid) {
                        object->surfaces[0].kind = buttons;
                    } else {
                        work = ((FreeFramePlayer *)object)->frame_count;
                        object->surfaces[0].kind = object->record.inputs[work];
                    }
                    ++objects;
                    ++index;
                } while (index < 2);
            }
            ot = D_800A3BC4;
            if (D_800A3C48 != 0) {
                D_800A28F0.r0 = D_800A3C48;
                D_800A28F0.g0 = D_800A3C48;
                D_800A28F0.b0 = D_800A3C48;
                *(TILE *)D_80058ACC = D_800A28F0;
                ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
                ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_80094DF4(&ot->org[3], &D_800A2910);
            }
            ot = D_800A3BC4;
            intensity = primary->byte_07ac;
            if (intensity != 0) {
                D_800A28F0.r0 = intensity;
                D_800A28F0.g0 = intensity;
                D_800A28F0.b0 = intensity;
                *(TILE *)D_80058ACC = D_800A28F0;
                ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
                ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_80094DF4(&ot->org[3], &D_800A2910);
            }
            if (D_8009DE58 == 2) {
                if ((buttons & 0x20) != 0) {
                    if ((D_800A3C08->effect_volume != 0) && (((buttons ^ previousButtons) & buttons & 1) != 0)) {
                        D_800A3BDC = -(unsigned int)(D_800A3BDC == 0);
                    }
                    if ((D_800A3C08->cd_volume != 0) && (((buttons ^ previousButtons) & buttons & 2) != 0)) {
                        D_800A28E0 = -(unsigned short)(D_800A28E0 != -1);
                    }
                }
            } else {
                index = 0;
                if (D_800A3C48 == 0) {
                    if (D_8009DE58 == 8) {
                        index = -(unsigned int)(((buttons ^ previousButtons) & buttons & 0x8f0) != 0);
                    } else if ((((buttons ^ previousButtons) & buttons & 0x800) != 0) ||
                           (((secondaryButtons ^ previousSecondaryButtons) & secondaryButtons & 0x800) != 0)) {
                        index = -1;
                    }
                }
                if (index == -1) {
                    fadeStart = ((FreeFramePlayer *)primary)->frame_count;
                    fadeEnd = fadeStart + 255 / fadeStep;
                    if (primary->record.finished < fadeEnd) {
                        fadeStep = 255 / (primary->record.finished - fadeStart);
                    }
                }
                if (fadeStart <= ((FreeFramePlayer *)primary)->frame_count) {
                    if (((FreeFramePlayer *)primary)->frame_count == fadeStart) {
                        func_8001742C(4);
                    }
                    limit = D_800A3C48 + fadeStep;
                    limit = limit > 255 ? 255 : limit;
                    D_800A3C48 = (unsigned char)limit;
                    if (limit == 255) {
                        D_8009DE5C = 3;
                    }
                }
            }
            if (((D_800A3D64 != 0) && (state == 0)) && (D_8009DE70->unknown_00 != 3)) {
                state = 2;
                runningState = 0;
                menuResult = -1;
                pauseController = -1;
                func_8005FFF4();
            }
            scratch = (buttons ^ previousButtons) & buttons;
            if ((scratch & D_8009DE30) != 0) {
                displayEnabled = -(displayEnabled == 0);
            }
            switch (state) {
            case 0:
            case 3:
                if (allowPause && D_8009DE70->unknown_00 != 3) {
                    if (((buttons ^ previousButtons) & buttons & 0x800) != 0) {
                        runningState = state;
                        state = 2;
                        menuResult = -1;
                        pauseController = -(((buttons ^ previousButtons) & buttons & 0x800) != 0);
                    }
                    if (state - 1U < 2) {
                        func_80016860(0x16, 0x80);
                        func_8005FFF4();
                    }
                }
                /* Preserve the control flags across the second player's update. */
                for (index = 0; index < 2; ++index) {
                    object = (FreePlayerInit *)D_800A39C8[index];
                    view = object->motion;
                    if (index != 0) {
                        work = D_800A3BF4;
                        D_800A3BF4 = 0;
                    }
                    inputWork = (unsigned short)object->active_4918;
                    switch (view->unknown_00) {
                    case 3:
                        object->active_4918 = 0;
                        func_80075964((FreeSpawnPlayerView *)object, 0);
                        view->value_06 = -1;
                        break;
                    case 4:
                        if (object->secondary_view > 0)
                            goto normal_motion;
                        object->active_4918 = 0;
                        func_80075E90((FreeFramePlayer *)object, 0, -1);
                        break;
                    default:
    normal_motion:
                        if (view->value_06 != 0) {
                            func_80060244((FreeObject *)object, view->value_02);
                            view->value_06 = 0;
                        }
                        view->value_02 = view->unknown_00;
                        func_80066DF0((FreeResultPlayer *)object, 0, 0);
                        if (object->value_48c0 != 0) {
                            func_80075824((FreeCameraTransitionPlayer *)object, 60,
                                          (VECTOR *)&object->surfaces[0].x);
                        }
                    }
                    if (index != 0) {
                        D_800A3BF4 = work;
                    }
                    object->active_4918 = inputWork;
                    /* Sign-extend each 12-bit rotation. */
                    ((FreeFramePlayer *)object)->rotation.vy =
                            (int)((unsigned int)((FreeFramePlayer *)object)->rotation.vy << 20) >> 20;
                    ((FreeCameraTransitionPlayer *)object)->reset_cb0 =
                            (int)((unsigned int)((FreeCameraTransitionPlayer *)object)->reset_cb0 << 20) >> 20;
                }
                if (D_8009DE60 >= 0)
                    ++D_8009DE60;
                break;
            case 1:
                if ((scratch & 0x800) != 0 ||
                        ((secondaryButtons ^ previousSecondaryButtons) & secondaryButtons & 0x800) != 0) {
                    state = runningState;
                    func_8006002C();
                    pauseController = -1;
                }
                pressedButtons = (buttons ^ previousButtons) & buttons & 0x100;
                if (pressedButtons != 0 ||
                        ((secondaryButtons ^ previousSecondaryButtons) & secondaryButtons & 0x100) != 0) {
                    state = 2;
                    pauseController = -(pressedButtons != 0);
                }
                break;
            case 2:
                /* Draw the pause menu for the controller that opened it. */
                func_800942C8(D_800A3BEC, 0, 128, 128, 128);
                func_80093FA0(D_800A3BC4->org + 3, D_800A3BEC, D_80096190, -1, 13, 0);
                if (pauseController == -1) {
                    scratch = (unsigned short)D_80096154;
                    menuResult = func_80074F04(*(GsOT *const *)&D_800A3BC4, D_800A3D98,
                                               6, (short)scratch, D_80096156, buttons, previousButtons);
                } else if (pauseController == 0) {
                    scratch = (unsigned short)D_80096154;
                    menuResult = func_80074F04(0, D_800A3D98, 6, (short)scratch, D_80096156,
                                               secondaryButtons, previousSecondaryButtons);
                }
                switch (menuResult) {
                case 3:
                    D_8009DE5C = 1;
                    break;
                case 5:
                    D_8009DE5C = 3;
                    break;
                case 4:
                    D_8009DE5C = 2;
                    break;
                case -2:
                case 0:
                case 1:
                case 2:
                default:
                    func_800749E4();
                    state = runningState;
                    menuResult = -1;
                    pauseController = -1;
                    func_8006002C();
                    break;
                case -1:
                    break;
                }
                break;
            }

            func_8005F548(D_8009DE58, -1);
            index = 0;
            func_8005EA50((FreePlayerHeadingView *)primary, ((FreeCompletionPlayer *)primary)->view_value);
            func_8005EF44();

            /* The list of other players omits its owner. */
            do {
                object = (FreePlayerInit *)D_800A39C8[index];
                work = 0;
                do {
                    limit = 30;
                    if (index != work) {
                        inputWork = index < work ? work - 1 : work;
                        opponent = &object->slots[(short)inputWork];
                        sector = object->surfaces[1].surface;
                        if (sector == ((FreePlayerInit *)D_800A39C8[work])->surfaces[1].surface) {
                            limit = 3;
                            opponent->timer = work;
                        } else if (sector == ((FreePlayerInit *)D_800A39C8[work])->surfaces[1].surface + 1) {
                            limit = 7;
                            opponent->timer = work;
                        }
                        opponent->duration = limit;
                        if (limit < 30) {
                            if (opponent->value < 0)
                                opponent->value = 0;
                        } else {
                            opponent->value = -1;
                        }
                    }
                    ++work;
                } while (work < 2);
                ++index;
            } while (index < 2);
            switch (D_8009DE58) {
            case 2:
                limit = ((((FreePlayerReset *)primary)->word_48f8 * 36) / 10 * 17) / 11;
                if (limit < *(int *)(primary->parameters.unknown_04 + 0x1c) >> 1) {
                    if (state == runningState && primary->spawn->placement < 1) {
                        --warningDelay;
                    }
                } else {
                    warningDelay = 150;
                }
                if (!warningDelay) {
                    func_8006A9FC(16);
                    warningDelay = 150;
                }
                if (D_8009DE60 >= 0) {
                    D_8009827C = func_8005FAE8(D_8009827C, D_8009DE60 * 33);
                }
                /* Only the primary player counts down in this mode. */
                limit = 1;
                for (index = 0; index < limit; ++index) {
                    object = (FreePlayerInit *)D_800A39C8[index];
                    lapCount = object->lap;
                    if (lapCount > 0) {
                        lap = lapCount;
                        scratch = D_8009827C;
                        if (lapCount > 3)
                            lap = 3;
                        work = scratch - object->record.cumulative[lap];
                        if (work >= 0) {
                            object->word_0808 = work;
                            if (work / 1000 == 10 && previousTime / 1000 != 10) {
                                func_8006A9FC(17);
                            }
                            (&delays.primary)[index] = 30;
                        } else {
                            if (state == runningState) {
                                view = object->motion;
                                if ((unsigned int)((unsigned short)view->unknown_00 - 3) > 1U) {
                                    if ((&delays.primary)[index] > 0) {
                                        ((FreeCameraTransitionPlayer *)object)->motion.vx /= 2;
                                        ((FreeCameraTransitionPlayer *)object)->motion.vz /= 2;
                                    } else {
                                        D_8009DE5C = 4;
                                    }
                                }
                                --(&delays.primary)[index];
                            }
                            object->word_0808 = 0;
                        }
                        if (index == limit - 1)
                            previousTime = work;
                    }
                }
                index = 0;
                do {
                    event = (FreeMenuEntry *)(index * sizeof(*event) + (unsigned int)D_800A28E4);
                    if (event->enabled) {
                        section = primary->surfaces[1].surface;
                        if (section == event->value && primary->surfaces[2].surface != section) {
                            previousButtons = (unsigned short)event->unknown;
                            event->enabled = 0;
                            if ((short)previousButtons == 4 || (short)previousButtons == 13)
                                primary->word_07d4 = 0;
                            func_8006A9FC((short)previousButtons);
                        }
                    }
                    ++index;
                } while (index < 10);
                scratch = D_800A3C14[10];
                index = primary->surfaces[0].surface;
                if (scratch == 2 || scratch == 9) {
                    if (index >= D_8009817C[scratch * 2] && index <= D_8009817E[scratch * 2]) {
                        ++volume;
                    } else {
                        volume -= 5;
                    }
                }
                if (0x80 < (short)volume) {
                    volume = 0x80;
                }
                if ((short)volume < 0) {
                    volume = 0;
                }
                if (state == runningState) {
                    func_80015D84(0x100000, (int)(short)volume);
                } else {
                    func_80015D84(0x100000, 0);
                }
                break;
            case 6:
            case 7:
            case 9:
                if (endFrame <= ((FreeFramePlayer *)primary)->frame_count) {
                    D_8009DE5C = 3;
                    goto mode_done;
                }
                break;
            case 8:
                if (endFrame <= ((FreeFramePlayer *)primary)->frame_count) {
                    D_8009DE5C = 3;
                }
                func_800942C8(D_800A3BEC, 0, 0x40, 0x40, 0x80);
                func_800942C8(D_800A3BEC, 0, 0x80, 0x80, 0x80);
                if ((((FreeFramePlayer *)primary)->frame_count & 0x30) != 0) {
                    func_800942C8(D_800A3BEC, 0, 0x40, 0x40, 0x80);
                    func_80076E9C(D_800A3BC4);
                    func_80093FA0(D_800A3BC4->org + 3, D_800A3BEC, D_80096198, -1, 14, 0);
                    func_800942C8(D_800A3BEC, 0, 0x80, 0x80, 0x80);
                }
            default:
    mode_done:
                break;
            }
            index = 0;
            if (D_8009DE58 != 8) {
                index = (int)displayEnabled;
            }
            do {
                func_8005D4BC(state, runningState, index);
            } while (0);
            if (D_8005AB5C == -1) {
                D_8009DE5C = 3;
                func_8001E414();
            }
        }

        if (D_8009DE58 == 6) {
            D_8009DE5C = 8;
        }
        func_8001742C(4);
        SpuSetKey(0, 0x1880ff);
        switch (D_8009DE5C) {
        case 5:
            index = 0;
            work = 0;
            primary->record.finished = ((FreeFramePlayer *)primary)->frame_count;
            do {
                if (work && ((FreePlayerInit *)D_800A39C8[work])->lap > 3)
                    ++index;
                ++work;
            } while (work < 2);
            ++index;
            primary->spawn_index = index;
            result = func_8007439C((FreeResultPlayer *)primary, (FreeResultPlayer *)secondary);
            break;
        case 4:
        case 6:
        case 7:
            func_8007E7FC(0);
            switch (D_8009DE5C) {
            case 4:
                index = 0;
                break;
            case 6:
                index = -1;
                break;
            case 7:
                index = -2;
                break;
            }
            /* The caller passes a third argument which the completion routine ignores. */
            ((void (*)())func_8007483C)((FreeCompletionPlayer *)primary,
                                        (FreeCompletionPlayer *)secondary, index);
            do {
                GsOT *base;
                int buffer;
                previousButtons = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(D_800A28D0[buffer]);
                base = &D_800A2894[buffer];
                do {
                    (&D_800A3BC4)[previousButtons] = &base[previousButtons * 2];
                    ClearOTagR((u_long *)base[previousButtons * 2].org, 0x800);
                    ++previousButtons;
                } while ((int)previousButtons < 1);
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
        if (D_8009DE58 == 2) {
            func_80075720(&primary->entries[primary->entry_index]);
        }
        DrawSync(0);
        func_8001F378(D_800A28D0[0]);
        func_8001F378(D_800A28D0[1]);
        func_8001728C();
        SpuSetKey(0, 0x7f0000);
        D_800A3C14[0x10] = displayEnabled;
        if (D_8009DE5C == 5) {
            index = 0;
            do {
                FreePlayerInit *finished = (FreePlayerInit *)D_800A39C8[index];
                ++index;
                finished->record.value_10 = ((FreeFramePlayer *)finished)->frame_count;
            } while (index < 2);
        }
        if (result == -1) {
            result = func_8005FD7C((FreeResultPlayerView *)primary);
        } else if (result == -2) {
            result = func_8005FF98((FreeMenuPlayerView *)primary);
        }
        func_8001728C();
        func_80015F98();
        SpuSetKey(0, 0x7f80ff);
        return (int)result;
    }
}

// FUNCTION: FREE.BIN:0x80081138
void func_80081138(BpModelHeader *model, int course, short initialized, short reverse)
{
    switch ((short)course) {
    case 3:
        D_800A2FC0[0] = -199;
        D_800A2FC8[0] = 0;
        D_800A2FD0[0] = -231;
        D_800A2FD8[0] = 0x31413;
        D_800A2FE0[0] = 0x303B5;
        D_800A2FE8[0] = -0x3A152;
        D_800A3050[0] = 150;
        D_800A3054[0].vx = 0;
        D_800A3056 = 454;
        D_800A3054[0].vz = 0;
        D_800A2FC0[1] = -19;
        D_800A2FC8[1] = 14;
        D_800A2FD0[1] = -56;
        D_800A2FD8[1] = 0x381A8;
        D_800A2FE0[1] = 0x48A31;
        D_800A2FE8[1] = -0x60434;
        D_800A3050[1] = 360;
        D_800A3054[1].vx = 139;
        D_800A3054[1].vy = 212;
        D_800A3054[1].vz = -160;
        D_800A3064[0] = 0;
        D_800A3064[1] = 0;
        if (reverse) {
            D_800A2FC0[0] = 199;
            D_800A2FC0[1] = 19;
            D_800A2FD8[0] = -0x31413;
            D_800A2FD8[1] = -0x381A8;
            D_800A3054[0].vy = -454;
            D_800A3054[1].vy = -212;
        }
        break;
    case 4:
        D_800A2FC0[0] = 121;
        D_800A2FC8[0] = 47;
        D_800A2FD0[0] = -135;
        D_800A2FD8[0] = -0x449D7;
        D_800A2FE0[0] = 0x309E4;
        D_800A2FE8[0] = -0x1E0AA;
        D_800A3050[0] = 120;
        D_800A3054[0].vx = 0;
        D_800A3056 = 0;
        D_800A3054[0].vz = 0;
        D_800A3064[0] = 0;
        if (reverse) {
            D_800A2FC0[0] = -121;
            D_800A2FD8[0] = 0x449D7;
            D_800A3056 = 0;
        }
        break;
    }
    if (!initialized) {
        if (reverse) {
            func_80080740(model);
        }
        model++;
        GsInitCoordinate2(0, &D_800A2FF0);
        GsLinkObject4((u_long)model, &D_800A3040, 0);
        D_800A3040.coord2 = &D_800A2FF0;
        D_800A3040.attribute = 0;
    }
}

// FUNCTION: FREE.BIN:0x8008196C
int func_8008196C(FreeScriptCameraPlayer *player)
{
    FreeScriptCameraState *camera;
    GsRVIEW2 *view;
    FreeCameraScriptRow *row;
    int *position;
    int *previous_position;
    short progress;
    short heading;
    int forward_order;
    int height;
    int amplitude;
    int flags;
    int index;
    short mode;

    index = 0;
    position = player->position;
    previous_position = player->previous_position;
    camera = player->camera;
    heading = player->heading;
    progress = player->progress;
    height = player->height;
    forward_order = player->forward_order;
    amplitude = player->amplitude;
    flags = player->settings->flags;
    view = &camera->view;

    for (; index < D_800A3680; index++) {
        if (((FreeCameraScriptRow *)D_800A3684)[index].first <= progress &&
            progress <= ((FreeCameraScriptRow *)D_800A3684)[index].last) {
            break;
        }
    }
    if (index >= D_800A3680) {
        goto done;
    }
    row = &((FreeCameraScriptRow *)D_800A3684)[index];
    if (row->progress == -1) {
        camera->progress = progress;
        camera->previous_progress = progress;
    } else {
        camera->progress = row->progress;
        camera->previous_progress = row->progress;
    }

    switch (row->eye_mode) {
    case 0:
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpy = row->eye_y - position[1];
        view->vpz = row->eye_z - position[2];
        D_800A3688 = 0;
        break;
    case 1:
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpy = row->eye_y - 150;
        view->vpz = row->eye_z;
        D_800A3688 = 0;
        break;
    case 2:
        view->vpx = D_800A3690 * row->eye_x;
        view->vpy = row->eye_y - position[1];
        view->vpz = row->eye_z;
        D_800A3688 = 0;
        break;
    case 3:
        view->vpx = D_800A3690 * row->eye_x;
        view->vpy = row->eye_y - 150;
        view->vpz = row->eye_z - position[2];
        D_800A3688 = 0;
        break;
    case 4:
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpy = row->eye_y - position[1];
        view->vpz = row->eye_z;
        D_800A3688 = 0;
        break;
    case 5:
        view->vpx = D_800A3690 * row->eye_x;
        view->vpy = row->eye_y - position[1];
        view->vpz = row->eye_z - position[2];
        D_800A3688 = 0;
        break;
    case 6:
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpy = row->eye_y - 150;
        view->vpz = row->eye_z - position[2];
        D_800A3688 = 0;
        break;
    case 7:
        view->vpx = D_800A3690 * row->eye_x;
        view->vpy = row->eye_y - 150;
        view->vpz = row->eye_z;
        D_800A3688 = 0;
        break;
    case 8:
        if (progress < 9) {
            view->vpx = (position[0] - D_800A3690 * row->target_x) * row->eye_x;
            view->vpy = (position[1] - row->target_y) * row->eye_y;
            view->vpz = (position[2] - row->target_z) * row->eye_z;
            D_800A3688 = 0;
            D_800A3668 = view->vpx + position[0];
            D_800A366C = view->vpy + position[1];
            D_800A3670 = view->vpz + position[2];
        } else {
            view->vpx = D_800A3668 - position[0];
            view->vpy = D_800A366C - position[1] - D_800A3688 * 40;
            view->vpz = D_800A3670 - position[2];
            if (D_800A3688 < 60) {
                D_800A3688++;
            }
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_800A3678 = 0;
        break;
    case 9:
        view->vpx = (D_800A3690 * row->target_x - position[0]) / row->eye_x;
        view->vpy = (row->target_y - position[1]) / row->eye_y;
        view->vpz = (row->target_z - position[2]) / row->eye_z;
        D_800A3688 = 0;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 0;
        break;
    case 10:
        view->vpx = D_800A3688 * (D_800A3690 * row->eye_x);
        view->vpy = D_800A3688 * row->eye_y - 550;
        view->vpz = D_800A3688 * row->eye_z;
        D_800A3688++;
        break;
    case 18:
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpy = row->eye_y - position[1] - D_800A3688 * 10;
        view->vpz = row->eye_z - position[2];
        D_800A3688++;
        break;
    case 25:
        view->vpx = D_800A3690 * row->eye_x - position[0] + rcos(D_800A368C * 18) * 4000 / 4096;
        view->vpy = row->eye_y - position[1];
        view->vpz = row->eye_z - position[2] - rsin(D_800A368C * 32) * 4000 / 4096;
        D_800A3688 = 0;
        break;
    case 26:
        view->vpx = D_800A3690 * row->eye_x * rcos(D_800A368C * 36) / 4096;
        view->vpy = row->eye_y;
        view->vpz = row->eye_z * rsin(D_800A368C * 12) / 4096;
        D_800A3688 = 0;
        break;
    case 27:
        view->vpx = D_800A3690 * row->eye_x + rcos(D_800A368C) * 3000 / 4096;
        view->vpy = row->eye_y;
        view->vpz = row->eye_z - rsin(D_800A368C) * 3000 / 4096;
        D_800A3688 = 0;
        break;
    case 30:
        view->vpx = D_800A3690 * row->eye_x - position[0] + D_800A3690 * row->target_x * D_800A3688;
        view->vpy = row->eye_y - position[1] + row->target_y * D_800A3688;
        view->vpz = row->eye_z - position[2] + row->target_z * D_800A3688;
        if (D_800A3688 < 121) {
            D_800A3688++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 41:
        if (progress == 1) {
            D_800A367C = flags % 4;
            D_800A3688 = 0;
        }
        if (previous_position[0] <= -3000 && position[0] > -3000) {
            D_800A3688 = 0;
            D_800A3678 = 1;
            D_800A367C = D_800A368C % 5;
        }
        if (previous_position[0] >= 3000 && position[0] < 3000) {
            D_800A3688 = 0;
            D_800A3678 = -1;
            D_800A367C = D_800A368C % 5;
        }
        if (D_800A367C == 0) {
            view->vpx = D_800A3678 * row->eye_x - position[0];
            D_800A3668 = view->vpx + position[0];
            if (height - position[1] <= 1000) {
                if (D_800A3688 <= 0) {
                    view->vpy = height - position[1] + row->eye_y;
                    view->vpz = row->eye_z;
                    D_800A3674 = progress;
                    D_800A3688 = 0;
                    D_800A366C = view->vpy + position[1];
                    D_800A3670 = view->vpz + position[2];
                    camera->progress = progress;
                    camera->previous_progress = progress;
                } else {
                    view->vpy = D_800A366C - position[1] + (position[1] - height) / 2;
                    view->vpz = D_800A3670 - position[2];
                    camera->progress = D_800A3674 + 1;
                    camera->previous_progress = D_800A3674 + 1;
                    if (progress - D_800A3674 > 5) {
                        D_800A3688 = 0;
                        camera->progress = progress;
                        camera->previous_progress = progress;
                    }
                }
            } else {
                view->vpy = D_800A366C - position[1] + (position[1] - height) / 2;
                view->vpz = D_800A3670 - position[2];
                D_800A3688++;
                camera->progress = D_800A3674 + 1;
                camera->previous_progress = D_800A3674 + 1;
            }
        } else if (D_800A367C == 2) {
            view->vpx = D_800A3678 * 6000 - position[0];
            D_800A3668 = view->vpx + position[0];
            if (height - position[1] <= 1000) {
                if (D_800A3688 <= 0) {
                    view->vpy = height - position[1] - 3000;
                    view->vpz = row->eye_z;
                    D_800A3674 = progress;
                    D_800A3688 = 0;
                    D_800A366C = view->vpy + position[1];
                    D_800A3670 = view->vpz + position[2];
                    camera->progress = progress;
                    camera->previous_progress = progress;
                } else {
                    view->vpy = D_800A366C - position[1] + (position[1] - height) / 3;
                    view->vpz = D_800A3670 - position[2];
                    camera->progress = D_800A3674 + 1;
                    camera->previous_progress = D_800A3674 + 1;
                    if (progress - D_800A3674 > 5) {
                        D_800A3688 = 0;
                        camera->progress = progress;
                        camera->previous_progress = progress;
                    }
                }
            } else {
                view->vpy = D_800A366C - position[1] + (position[1] - height) / 3;
                view->vpz = D_800A3670 - position[2];
                D_800A3688++;
                camera->progress = D_800A3674 + 1;
                camera->previous_progress = D_800A3674 + 1;
            }
        } else if (D_800A367C == 1) {
            view->vpx = D_800A3678 * 3000 - position[0];
            D_800A3668 = view->vpx + position[0];
            if (height - position[1] <= 1000) {
                if (D_800A3688 <= 0) {
                    view->vpy = height - position[1] + row->eye_y;
                    view->vpz = row->eye_z;
                    D_800A3674 = progress;
                    D_800A3688 = 0;
                    D_800A366C = view->vpy + position[1];
                    D_800A3670 = view->vpz + position[2];
                    camera->progress = progress;
                    camera->previous_progress = progress;
                } else {
                    view->vpy = D_800A366C - position[1] + (position[1] - height) / 3;
                    view->vpz = D_800A3670 - position[2];
                    camera->progress = D_800A3674 + 1;
                    camera->previous_progress = D_800A3674 + 1;
                    if (progress - D_800A3674 > 5) {
                        D_800A3688 = 0;
                        camera->progress = progress;
                        camera->previous_progress = progress;
                    }
                }
            } else {
                view->vpy = D_800A366C - position[1] + (position[1] - height) / 3;
                view->vpz = D_800A3670 - position[2];
                D_800A3688++;
                camera->progress = D_800A3674 + 1;
                camera->previous_progress = D_800A3674 + 1;
            }
        } else if (D_800A367C == 3) {
            if (height - position[1] <= 1000) {
                if (D_800A3688 <= 0) {
                    view->vpx = -position[0];
                    view->vpy = height - position[1] - 3000;
                    view->vpz = -2000;
                    D_800A3674 = progress;
                    D_800A3688 = 0;
                    D_800A3668 = view->vpx + position[0];
                    D_800A366C = view->vpy + position[1];
                    D_800A3670 = view->vpz + position[2];
                    camera->progress = progress;
                    camera->previous_progress = progress;
                } else {
                    view->vpx = D_800A3668 - (D_800A3668 - position[0]) / 80 * D_800A3688 - position[0];
                    view->vpy = D_800A366C + (position[1] - height) / 2 - (D_800A366C + (position[1] - height) / 2 - position[1]) / 100 * D_800A3688 - position[1] - D_800A3688 * 20;
                    view->vpz = D_800A3670 - position[2];
                    camera->progress = D_800A3674 + 1;
                    camera->previous_progress = D_800A3674 + 1;
                    if (progress - D_800A3674 > 5) {
                        D_800A3688 = 0;
                        camera->progress = progress + 1;
                        camera->previous_progress = progress + 1;
                    }
                }
            } else {
                view->vpx = D_800A3668 - (D_800A3668 - position[0]) / 80 * D_800A3688 - position[0];
                view->vpy = D_800A366C + (position[1] - height) / 2 - (D_800A366C + (position[1] - height) / 2 - position[1]) / 100 * D_800A3688 - position[1] - D_800A3688 * 25;
                view->vpz = D_800A3670 - position[2];
                camera->progress = D_800A3674 + 1;
                camera->previous_progress = D_800A3674 + 1;
                if (D_800A3688 < 70) {
                    D_800A3688++;
                }
            }
        } else {
            if (height - position[1] <= 1000) {
                if (D_800A3688 <= 0) {
                    view->vpx = -position[0];
                    view->vpy = 1000;
                    view->vpz = -6000;
                    D_800A3674 = progress;
                    D_800A3688 = 0;
                    camera->progress = progress + 3;
                    camera->previous_progress = progress + 3;
                } else {
                    view->vpx = D_800A3668 - position[0];
                    view->vpy = D_800A366C - position[1];
                    view->vpz = D_800A3670 - position[2];
                    camera->progress = D_800A3674;
                    camera->previous_progress = D_800A3674;
                    if (progress - D_800A3674 > 4) {
                        D_800A3688 = 0;
                        camera->progress = D_800A3674;
                        camera->previous_progress = D_800A3674;
                    }
                }
            } else if (position[1] < previous_position[1]) {
                int distance = D_800A3688 * 100;

                view->vpx = D_800A3678 * distance - position[0];
                view->vpy = D_800A3688 * 40 + 1000;
                view->vpz = D_800A3688 * 200 - 6000;
                if (D_800A3688 < 41) {
                    D_800A3688++;
                }
                D_800A3668 = view->vpx + position[0];
                D_800A366C = view->vpy + position[1];
                D_800A3670 = view->vpz + position[2];
                D_800A3674 = progress;
            } else {
                view->vpx = D_800A3668 - position[0];
                view->vpy = D_800A366C - position[1];
                view->vpz = D_800A3670 - position[2];
                camera->progress = D_800A3674;
                camera->previous_progress = D_800A3674;
            }
        }
        if (progress < 5) {
            view->vpx = -0x43e - position[0];
            D_800A3688 = 0;
            view->vpy = 0x21c - position[1];
            view->vpz = -0x121f - position[2];
            camera->progress = 2;
            camera->previous_progress = 2;
        }
        break;
    case 49:
        if (progress < 7) {
            if ((flags & 1) == 0) {
                view->vpx = -0x1a3f - position[0];
                view->vpy = -0x1696 - position[1];
                view->vpz = -0x2e87 - position[2];
            } else {
                view->vpx = 0x71e - position[0];
                view->vpy = 0xb70 - position[1];
                view->vpz = -0x2b03 - position[2];
            }
            camera->progress = 3;
            camera->previous_progress = 3;
            D_800A3678++;
        } else if (height - position[1] >= 1500 || D_800A3678 == 0) {
            if (height - position[1] >= 1500) {
                switch (D_800A367C) {
                case 0:
                    {
                        int delta = -0x20ce - position[0];

                        view->vpx = delta + D_800A3688 * 90;
                    }
                    {
                        int delta = 0x4694 - position[1];

                        view->vpy = delta - D_800A3688 * 49;
                    }
                    view->vpz = -0x7cde - position[2];
                    if (D_800A3688 < 70) {
                        D_800A3688++;
                    }
                    break;
                case 1:
                    {
                        int delta = -0x4bc - position[0];

                        view->vpx = delta - D_800A3688 * 87;
                    }
                    view->vpy = 0x3d84 - position[1];
                    {
                        int delta = -0x8521 - position[2];

                        view->vpz = delta + D_800A3688 * 29;
                    }
                    if (D_800A3688 < 70) {
                        D_800A3688++;
                    }
                    break;
                }
                D_800A3668 = view->vpx + position[0];
                D_800A366C = view->vpy + position[1];
                D_800A3670 = view->vpz + position[2];
                D_800A3678 = 0;
            } else {
                view->vpx = D_800A3668 - position[0];
                view->vpy = D_800A366C - position[1];
                view->vpz = D_800A3670 - position[2];
            }
            camera->progress = progress;
            camera->previous_progress = progress;
        } else {
            mode = (short)D_8009DE18 / 2;
            mode = (short)mode % 2;
            switch ((short)mode) {
            case 0:
                view->vpx = -0x20ce - position[0];
                view->vpy = 0x4694 - position[1];
                view->vpz = -0x7a28 - position[2];
                D_800A367C = 0;
                camera->progress = 10;
                camera->previous_progress = 10;
                break;
            case 1:
                view->vpx = -0x4bc - position[0];
                view->vpy = 0x3d84 - position[1];
                view->vpz = -0x8521 - position[2];
                D_800A367C = 1;
                camera->progress = 9;
                camera->previous_progress = 9;
                break;
            }
        }
        break;
    case 50:
        mode = (short)D_8009DE18 % 7;
        switch ((short)mode) {
        case 0:
            if (progress < 4) {
                view->vpx = -1022 - position[0];
                view->vpy = -2012 - position[1];
                view->vpz = -3725 - position[2];
                camera->progress = 1;
                camera->previous_progress = 1;
            } else {
                view->vpx = -912 - position[0];
                view->vpy = 7139 - position[1];
                view->vpz = -24509 - position[2];
                camera->progress = 7;
                camera->previous_progress = 7;
            }
            break;
        case 1:
            if (progress < 5) {
                {
                    int delta = -1554 - position[0];

                    view->vpx = delta - delta / 50 * 25;
                }
                {
                    int delta = -399 - position[1];

                    view->vpy = delta - delta / 50 * 25;
                }
                {
                    int delta = -10371 - position[2];

                    view->vpz = delta - delta / 50 * 25;
                }
                camera->progress = progress;
                camera->previous_progress = progress;
            } else {
                view->vpx = 654 - position[0];
                view->vpy = 9649 - position[1];
                view->vpz = -25615 - position[2];
                camera->progress = 7;
                camera->previous_progress = 7;
            }
            break;
        case 2:
            if (progress < 6) {
                view->vpx = 1301 - position[0];
                view->vpy = 2041 - position[1];
                view->vpz = -13478 - position[2];
                camera->progress = 3;
                camera->previous_progress = 3;
            } else {
                {
                    int delta = -702 - position[0];

                    view->vpx = delta - delta / 50 * 20;
                }
                {
                    int delta = 9467 - position[1];

                    view->vpy = delta - delta / 50 * 20;
                }
                {
                    int delta = -24960 - position[2];

                    view->vpz = delta - delta / 50 * 20;
                }
                camera->progress = progress;
                camera->previous_progress = progress;
            }
            break;
        case 3:
            if (progress < 4) {
                view->vpx = 1779 - position[0];
                view->vpy = 69 - position[1];
                view->vpz = -7458 - position[2];
                camera->progress = 2;
                camera->previous_progress = 2;
            } else {
                {
                    int delta = 1734 - position[0];

                    view->vpx = delta - delta / 50 * 35;
                }
                {
                    int delta = 7216 - position[1];

                    view->vpy = delta - delta / 50 * 35;
                }
                {
                    int delta = -30119 - position[2];

                    view->vpz = delta - delta / 50 * 35;
                }
                camera->progress = progress;
                camera->previous_progress = progress;
            }
            break;
        case 4:
            if (position[1] < 0x177b) {
                view->vpx = 170 - position[0];
                view->vpy = 1500;
                view->vpz = -25011 - position[2];
                camera->progress = 7;
                camera->previous_progress = 7;
            } else {
                view->vpx = 170 - position[0];
                view->vpy = 7510 - position[1];
                view->vpz = -25011 - position[2];
                camera->progress = 7;
                camera->previous_progress = 7;
            }
            break;
        case 5:
            if (progress == 1) {
                view->vpx = -((-position[0]) / 60 * 56) - position[0];
                {
                    int delta = 7000 - position[1];

                    view->vpy = delta - delta / 60 * 56;
                }
                {
                    int delta = -48000 - position[2];

                    view->vpz = delta - delta / 60 * 56;
                }
                D_800A3688 = 4;
                camera->progress = 2;
                camera->previous_progress = 2;
            } else if (progress < 4) {
                if (D_800A3688 < 60) {
                    view->vpx = -((-position[0]) / 60 * (60 - D_800A3688)) - position[0];
                    {
                        int delta = 7000 - position[1];

                        view->vpy = delta - delta / 60 * (60 - D_800A3688);
                    }
                    {
                        int delta = -48000 - position[2];

                        view->vpz = delta - delta / 60 * (60 - D_800A3688);
                    }
                    camera->progress = D_800A3688 / 5;
                    camera->previous_progress = D_800A3688 / 5;
                    D_800A3688++;
                } else {
                    view->vpx = -position[0];
                    view->vpy = 7000 - position[1];
                    view->vpz = -48000 - position[2];
                    camera->progress = 11;
                    camera->previous_progress = 11;
                }
            } else {
                view->vpx = -((-position[0]) / 70 * (D_800A3688 - 60)) - position[0];
                {
                    int delta = 7000 - position[1];

                    view->vpy = delta - delta / 70 * (D_800A3688 - 60);
                }
                {
                    int delta = -48000 - position[2];

                    view->vpz = delta - delta / 70 * (D_800A3688 - 60);
                }
                camera->progress = progress;
                camera->previous_progress = progress;
                if (D_800A3688 < 125) {
                    D_800A3688++;
                }
            }
            break;
        case 6:
            if (progress < 6) {
                if (progress < 3) {
                    view->vpx = -position[0];
                    view->vpy = -5563 - position[1];
                    view->vpz = -1822 - position[2];
                    camera->progress = 0;
                    camera->previous_progress = 0;
                } else {
                    view->vpx = -((-position[0]) / 80 * D_800A3688) - position[0];
                    {
                        int delta = -5563 - position[1];

                        view->vpy = delta - delta / 80 * D_800A3688;
                    }
                    {
                        int delta = -1822 - position[2];

                        view->vpz = delta - delta / 80 * D_800A3688;
                    }
                    D_800A3668 = view->vpx + position[0];
                    D_800A366C = view->vpy + position[1];
                    D_800A3670 = view->vpz + position[2];
                    camera->progress = progress;
                    camera->previous_progress = progress;
                    if (D_800A3688 < 75) {
                        D_800A3688++;
                    }
                }
            } else {
                view->vpx = D_800A3668 - (D_800A3668 - 0x7ea) / 40 * (D_800A3688 - 75) - position[0];
                view->vpy = D_800A366C - (D_800A366C - 0x2756) / 40 * (D_800A3688 - 75) - position[1];
                view->vpz = D_800A3670 - (D_800A3670 + 0x7741) / 40 * (D_800A3688 - 75) - position[2];
                if (D_800A3688 < 115) {
                    D_800A3688++;
                }
            }
            break;
        }
        break;
    case 51:
        mode = (short)D_8009DE18 % 7;
        switch ((short)mode) {
        case 1:
            view->vpx = -2000 - position[0];
            view->vpy = 0;
            if (progress >= 9) {
                int delta = -0xfe1a - position[2];

                view->vpz = delta - delta / 100 * (D_800A3688 / 2 + 80);
                if (D_800A3688 < 31) {
                    D_800A3688++;
                }
            } else {
                int delta = -0xfe1a - position[2];

                view->vpz = delta - delta / 100 * 80;
            }
            camera->progress = progress;
            camera->previous_progress = progress;
            break;
        case 0:
            if (progress < 6) {
                view->vpx = -931 - position[0];
                view->vpy = 4071 - position[1];
                view->vpz = -12023 - position[2];
                camera->progress = 3;
                camera->previous_progress = 3;
            } else {
                view->vpx = 1407 - position[0];
                view->vpy = 20895 - position[1];
                view->vpz = -40584 - position[2];
                camera->progress = 11;
                camera->previous_progress = 11;
            }
            break;
        case 2:
            if (progress < 9) {
                {
                    int delta = 2732 - position[0];

                    view->vpx = delta - delta / 50 * 35;
                }
                {
                    int delta = 3433 - position[1];

                    view->vpy = delta - delta / 50 * 35;
                }
                {
                    int delta = -15918 - position[2];

                    view->vpz = delta - delta / 50 * 35;
                }
                camera->progress = progress;
                camera->previous_progress = progress;
            } else {
                view->vpx = -2415 - position[0];
                view->vpy = 23185 - position[1];
                view->vpz = -41941 - position[2];
                camera->progress = 11;
                camera->previous_progress = 11;
            }
            break;
        case 3:
            if (position[1] >= 0x55fa) {
                view->vpx = -position[0];
                view->vpy = 0x5bd6 - position[1];
                view->vpz = -0x9a4c - position[2];
            } else {
                view->vpx = -position[0];
                view->vpy = 1500;
                view->vpz = -0x9a4c - position[2];
            }
            camera->progress = 11;
            camera->previous_progress = 11;
            break;
        case 4:
            if (progress < 10) {
                {
                    int delta = 2135 - position[0];

                    view->vpx = delta - delta / 50 * 30;
                }
                {
                    int delta = 13375 - position[1];

                    view->vpy = delta - delta / 50 * 30;
                }
                {
                    int delta = -39457 - position[2];

                    view->vpz = delta - delta / 50 * 30;
                }
            } else {
                {
                    int delta = 2135 - position[0];

                    view->vpx = delta - delta / 50 * 30;
                }
                {
                    int delta = 13375 - position[1];

                    view->vpy = delta - delta / 50 * 30 + D_800A3688 * 80;
                }
                {
                    int delta = -39457 - position[2];

                    view->vpz = delta - delta / 50 * (D_800A3688 + 30);
                }
                if (D_800A3688 < 41) {
                    D_800A3688++;
                }
            }
            camera->progress = progress;
            camera->previous_progress = progress;
            break;
        case 5:
            if (progress < 10) {
                if (progress < 5) {
                    view->vpx = -position[0];
                    view->vpy = -5499 - position[1];
                    view->vpz = -1174 - position[2];
                    camera->progress = 0;
                    camera->previous_progress = 0;
                } else {
                    view->vpx = -((-position[0]) / 80 * D_800A3688) - position[0];
                    {
                        int delta = -5499 - position[1];

                        view->vpy = delta - delta / 80 * D_800A3688;
                    }
                    {
                        int delta = -1174 - position[2];

                        view->vpz = delta - delta / 80 * D_800A3688;
                    }
                    D_800A3668 = view->vpx + position[0];
                    D_800A366C = view->vpy + position[1];
                    D_800A3670 = view->vpz + position[2];
                    camera->progress = progress;
                    camera->previous_progress = progress;
                    if (D_800A3688 < 75) {
                        D_800A3688++;
                    }
                }
            } else {
                view->vpx = D_800A3668 - (D_800A3668 + 2000) / 30 * (D_800A3688 - 75) - position[0];
                view->vpy = D_800A366C - (D_800A366C - 0x5b53) / 30 * (D_800A3688 - 75) - position[1];
                view->vpz = D_800A3670 - (D_800A3670 + 0xadef) / 30 * (D_800A3688 - 75) - position[2];
                if (D_800A3688 < 105) {
                    D_800A3688++;
                }
            }
            break;
        case 6:
            if (progress < 9) {
                view->vpx = -3420 - position[0];
                view->vpy = 3338 - position[1];
                view->vpz = -16114 - position[2];
                camera->progress = 4;
                camera->previous_progress = 4;
            } else {
                {
                    int delta = -630 - position[0];

                    view->vpx = delta - delta / 50 * 10;
                }
                {
                    int delta = 23613 - position[1];

                    view->vpy = delta - delta / 50 * 10;
                }
                {
                    int delta = -39998 - position[2];

                    view->vpz = delta - delta / 50 * 10;
                }
                camera->progress = 11;
                camera->previous_progress = 11;
            }
            break;
        }
        break;
    case 167:
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpy = row->eye_y - position[1];
        view->vpz = row->eye_z - position[2];
        view->vrx = D_800A3690 * row->target_x;
        view->vry = row->target_y - position[1];
        view->vrz = row->target_z;
        if (D_800A3688 < 101) {
            D_800A3688++;
        }
        break;
    case 168:
        view->vpx = D_800A3690 * row->eye_x - (D_800A3690 * row->eye_x - position[0]) / 50 * 20 - position[0];
        view->vpy = row->eye_y;
        view->vpz = row->eye_z - (row->eye_z - position[2]) / 50 * 20 - position[2];
        D_800A3688 = 0;
        break;
    case 169:
        if (progress < 170) {
            view->vpx = D_800A3690 * row->eye_x * rcos(D_800A368C * 36) / 4096;
            view->vpy = row->eye_y;
            view->vpz = row->eye_z * rsin(D_800A368C * 12) / 4096;
            D_800A3668 = view->vpx + position[0];
            D_800A366C = view->vpy + position[1];
            D_800A3670 = view->vpz + position[2];
            camera->progress = progress;
            camera->previous_progress = progress;
            D_800A3688 = 0;
        } else {
            view->vpx = D_800A3668 - position[0];
            view->vpy = D_800A366C - position[1] - D_800A3688 * 30;
            view->vpz = D_800A3670 - position[2];
            if (D_800A3688 < 51) {
                D_800A3688++;
            }
            camera->progress = 170;
            camera->previous_progress = 170;
        }
        break;
    case 171:
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpy = row->eye_y - position[1];
        view->vpz = row->eye_z - position[2];
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 4000 - rsin(D_800A368C * 48) * 4000 / 4096;
        D_800A3688 = 0;
        break;
    case 172:
        if (progress < 10) {
            view->vpx = D_800A3690 * row->eye_x;
            view->vpy = row->eye_y - position[1];
            view->vpz = row->eye_z - position[2];
            D_800A3668 = view->vpx + position[0];
            D_800A366C = view->vpy + position[1];
            D_800A3670 = view->vpz + position[2];
        } else {
            view->vpx = D_800A3668 - position[0];
            view->vpy = D_800A366C - position[1];
            view->vpz = D_800A3670 - position[2];
        }
        D_800A3688 = 0;
        break;
    case 173:
        view->vpx = D_800A3690 * row->eye_x - (D_800A3690 * row->eye_x - position[0]) / 50 * 30 - position[0];
        view->vpy = row->eye_y - (row->eye_y - position[1]) / 50 * 30 - position[1] - 1000;
        view->vpz = row->eye_z - (row->eye_z - position[2]) / 50 * 30 - position[2];
        D_800A3688 = 0;
        break;
    case 174:
        if (progress < 37) {
            view->vpx = D_800A3690 * row->eye_x;
            view->vpy = row->eye_y - 150;
            view->vpz = row->eye_z - position[2];
            D_800A3668 = view->vpx + position[0];
            D_800A366C = view->vpy + position[1];
            D_800A3670 = view->vpz + position[2];
        } else {
            view->vpx = D_800A3668 - position[0];
            view->vpy = D_800A366C - position[1];
            view->vpz = D_800A3670 - position[2];
        }
        D_800A3688 = 0;
        break;
    case 175:
        if (progress < 78) {
            view->vpx = D_800A3688 * (D_800A3690 * row->eye_x) + 300;
            view->vpy = D_800A3688 * row->eye_y - 750;
            view->vpz = D_800A3688 * row->eye_z - 300;
            if (D_800A3688 < 151) {
                D_800A3688++;
            }
            D_800A3668 = view->vpx + position[0];
            D_800A366C = view->vpy + position[1];
            D_800A3670 = view->vpz + position[2];
        } else {
            view->vpx = D_800A3668 - position[0];
            view->vpy = D_800A366C - position[1];
            view->vpz = D_800A3670 - position[2];
        }
        break;
    case 176:
        if (progress < 14) {
            view->vpx = D_800A3690 * row->eye_x;
            view->vpy = row->eye_y - 150;
            view->vpz = row->eye_z - position[2];
            D_800A3668 = view->vpx + position[0];
            D_800A366C = view->vpy + position[1];
            D_800A3670 = view->vpz + position[2];
            camera->progress = progress;
            camera->previous_progress = progress;
        } else {
            view->vpx = D_800A3668 - position[0];
            view->vpy = D_800A366C - position[1];
            view->vpz = D_800A3670 - position[2];
            camera->progress = 13;
            camera->previous_progress = 13;
        }
        D_800A3688 = 0;
        break;
    case 177:
        if (progress < 19) {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = row->eye_y - 150;
            view->vpz = row->eye_z;
            D_800A3668 = view->vpx + position[0];
            D_800A366C = view->vpy + position[1];
            D_800A3670 = view->vpz + position[2];
            camera->progress = progress;
            camera->previous_progress = progress;
        } else {
            view->vpx = D_800A3668 - position[0];
            view->vpy = D_800A366C - position[1];
            view->vpz = D_800A3670 - position[2];
            camera->progress = 19;
            camera->previous_progress = 19;
        }
        D_800A3688 = 0;
        break;
    case 180:
        if (height - position[1] > 800) {
            view->vpx = row->target_x * rsin(row->target_z) / 4096;
            view->vpz = row->target_x * rcos(row->target_z) / 4096;
            view->vpy = row->target_y - 150;
        } else {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = row->eye_y - position[1];
            view->vpz = row->eye_z - position[2];
        }
        view->vrx = 5 * amplitude / 4096 * rcos(D_800A368C * 48) / 4096;
        view->vry = 5 * amplitude / 4096 * rsin(D_800A368C * 36) / 4096 - 150;
        view->vrz = 5 * amplitude / 4096 * rsin(D_800A368C * 32) / 4096;
        D_800A3688 = 0;
        break;
    case 181:
        if (position[1] <= row->eye_y) {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = 0;
            view->vpz = row->eye_z - position[2];
        } else {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = row->eye_y - position[1];
            view->vpz = row->eye_z - position[2];
        }
        view->vrx = 0;
        view->vry = D_800A3688 * 120 - 7350;
        view->vrz = (720 - D_800A3688 * 12) * amplitude / 4096 * rcos(D_800A368C * 30) / 4096;
        if (D_800A3688 < 60) {
            D_800A3688++;
        }
        break;
    case 182:
        if (progress < row->progress) {
            view->vpx = D_800A3690 * row->eye_x;
            view->vpy = row->eye_y - position[1];
            view->vpz = row->eye_z - position[2];
            D_800A3668 = view->vpx + position[0];
            D_800A366C = view->vpy + position[1];
            D_800A3670 = view->vpz + position[2];
        } else {
            view->vpx = D_800A3668 - position[0];
            view->vpy = D_800A366C - position[1];
            view->vpz = D_800A3670 - position[2];
        }
        D_800A3688 = 0;
        break;
    case 183:
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpy = row->eye_y - position[1];
        view->vpz = row->eye_z - position[2];
        view->vrx = D_800A3690 * row->target_x * D_800A3688;
        view->vry = row->target_y * D_800A3688 - 150;
        view->vrz = row->target_z * D_800A3688;
        if (progress < 20 && D_800A3688 < 150) {
            D_800A3688++;
        }
        if (progress == 146 && D_800A3688 < 50) {
            D_800A3688++;
        }
        if (progress > 170 && D_800A3688 < 150) {
            D_800A3688++;
        }
        break;
    case 185:
        view->vpx = D_800A3690 * row->eye_x - (D_800A3690 * row->eye_x - position[0]) / 100 * 70 - position[0];
        view->vpy = row->eye_y - (row->eye_y - position[1]) / 100 * 70 - position[1];
        view->vpz = row->eye_z - (row->eye_z - position[2]) / 100 * 70 - position[2];
        D_800A3688 = 0;
        break;
    case 186:
        view->vpx = D_800A3690 * row->eye_x - (D_800A3690 * row->eye_x - position[0]) / 100 * D_800A3688 - position[0];
        view->vpy = row->eye_y - (row->eye_y - position[1]) / 100 * D_800A3688 - position[1];
        view->vpz = row->eye_z - (row->eye_z - position[2]) / 100 * D_800A3688 - position[2];
        if (D_800A3688 < 80) {
            D_800A3688++;
        }
        break;
    case 187:
        if (position[2] <= -76000) {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = row->eye_y - position[1];
            view->vpz = row->eye_z - position[2];
            camera->progress = 58;
            camera->previous_progress = 58;
        } else {
            view->vpx = D_800A3690 * row->target_x - position[0];
            view->vpy = row->target_y - position[1];
            view->vpz = row->target_z - position[2];
            camera->progress = 54;
            camera->previous_progress = 54;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_800A3688 = 0;
        break;
    case 188:
        if (position[1] <= row->eye_y) {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = 1000;
            view->vpz = row->eye_z - position[2];
        } else {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            {
                int base = position[1] - 1000;

                view->vpy = row->eye_y - base;
            }
            view->vpz = row->eye_z - position[2];
        }
        D_800A3688 = 0;
        break;
    case 189:
        view->vpx = D_800A3690 * 3000;
        view->vpy = 0;
        view->vpz = 0;
        switch (progress) {
        case 35:
            if (D_800A3690 * 15000 < position[0]) {
                view->vpx = D_800A3690 * 13253 - position[0];
                view->vpy = 62651 - position[1];
                view->vpz = -161907 - position[2];
                camera->progress = 36;
                camera->previous_progress = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 36:
            if (D_800A3690 * 18650 < position[0]) {
                view->vry = -450;
                view->vpx = D_800A3690 * 13253 - position[0];
                view->vpy = 62651 - position[1];
                view->vpz = -161907 - position[2];
                camera->progress = 36;
                camera->previous_progress = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 37:
            if (position[0] <= D_800A3690 * 20690) {
                view->vry = -450;
            } else {
                view->vpx = D_800A3690 * 13253 - position[0];
                view->vpy = 62651 - position[1];
                view->vpz = -161907 - position[2];
                camera->progress = 36;
                camera->previous_progress = 36;
            }
            break;
        }
        D_800A3688 = 0;
        break;
    case 190:
        view->vpx = D_800A3690 * row->eye_x - (D_800A3690 * row->eye_x - position[0]) / 70 * (70 - D_800A3688) - position[0];
        view->vpy = row->eye_y - (row->eye_y - position[1]) / 70 * (70 - D_800A3688) - position[1];
        view->vpz = row->eye_z - (row->eye_z - position[2]) / 70 * (70 - D_800A3688) - position[2];
        view->vrx = D_800A3690 * row->target_x;
        view->vry = row->target_y + D_800A3688 * 20 - 150;
        view->vrz = row->target_z;
        if (D_800A3688 < 70) {
            D_800A3688++;
        }
        break;
    case 191:
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpy = row->eye_y - position[1];
        view->vpz = row->eye_z - position[2];
        view->vrx = D_800A3690 * row->target_x;
        view->vry = D_800A3688 * row->target_y - 150;
        view->vrz = row->target_z;
        if (D_800A3688 < 80) {
            D_800A3688++;
        }
        break;
    case 192:
        view->vpx = D_800A3690 * row->eye_x - (D_800A3690 * row->eye_x - position[0]) / 50 * 30 - position[0];
        view->vpy = row->eye_y - (row->eye_y - position[1]) / 50 * 30 - position[1];
        view->vpz = row->eye_z - (row->eye_z - position[2]) / 50 * 30 - position[2];
        D_800A3688 = 0;
        break;
    case 193:
        if (progress < 154) {
            if (forward_order == 0) {
                view->vpx = D_800A3690 * 3000 + row->eye_x * rsin(heading * rcos(D_800A368C * 12) / 4096) / 4096;
                view->vpz = row->eye_x * rcos(heading * rcos(D_800A368C * 12) / 4096) / 4096 + 100;
                view->vpy = row->eye_y - 150;
            } else {
                view->vpx = D_800A3690 * 3000 + row->eye_x * rsin(heading * rcos(D_800A368C * 12) / 4096 + 2047) / 4096;
                view->vpz = row->eye_x * rcos(heading * rcos(D_800A368C * 12) / 4096 + 2047) / 4096 + 100;
                view->vpy = row->eye_y - 150;
            }
            view->vrx = row->target_x * amplitude / 4096 * rcos(D_800A368C * 48) / 4096;
            view->vry = row->target_x * amplitude / 4096 * rsin(D_800A368C * 36) / 4096 - 150;
            view->vrz = row->target_z * amplitude / 4096 * rsin(D_800A368C * 32) / 4096;
            D_800A3668 = position[0] + view->vpx;
            D_800A366C = position[1] + view->vpy;
            D_800A3670 = position[2] + view->vpz;
            D_800A3688 = 0;
        } else {
            view->vpx = D_800A3668 - (D_800A3668 + D_800A3690 * 0x394e4) / 50 * D_800A3688 - position[0];
            view->vpy = D_800A366C - (D_800A366C - 0x414f7) / 50 * D_800A3688 - position[1];
            view->vpz = D_800A3670 - (D_800A3670 + 0x37380) / 50 * D_800A3688 - position[2];
            if (D_800A3688 < 50) {
                D_800A3688++;
            }
            view->vrx = row->target_x * amplitude / 4096 * rcos(D_800A368C * 48) / 4096;
            view->vry = (row->target_x - D_800A3688 / 2) * amplitude / 4096 * rsin(D_800A368C * 36) / 4096 - 150;
            view->vrz = row->target_z * amplitude / 4096 * rsin(D_800A368C * 32) / 4096;
            camera->progress = progress;
            camera->previous_progress = progress;
        }
        break;
    case 194:
        if (position[1] <= row->eye_y) {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = 0;
            view->vpz = row->eye_z - position[2];
        } else {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = row->eye_y - position[1];
            view->vpz = row->eye_z - position[2];
        }
        D_800A3688 = 0;
        break;
    case 195:
        view->vpx = D_800A3690 * row->eye_x - (D_800A3690 * row->eye_x - position[0]) / row->target_x * D_800A3688 - position[0];
        view->vpy = row->eye_y - (row->eye_y - position[1]) / row->target_x * D_800A3688 - position[1];
        view->vpz = row->eye_z - (row->eye_z - position[2]) / row->target_x * D_800A3688 - position[2];
        if (D_800A3688 < row->target_y) {
            D_800A3688++;
        } else {
            view->vrx = 0;
        }
        view->vry = -150;
        view->vrz = 0;
        break;
    case 196:
        if (D_800A3688 < 90 || D_800A3688 > 135) {
            D_800A3688 = 90;
        }
        view->vpx = D_800A3690 * row->eye_x - (D_800A3690 * row->eye_x - D_800A3690 * row->target_x) / 45 * (D_800A3688 % 45) - position[0];
        view->vpy = row->eye_y - (row->eye_y - row->target_y) / 45 * (D_800A3688 % 45) - position[1];
        view->vpz = row->eye_z - (row->eye_z - row->target_z) / 45 * (D_800A3688 % 45) - position[2];
        if (D_800A3688 < 134) {
            D_800A3688++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 197:
        if (D_800A3688 < 45 || D_800A3688 > 90) {
            D_800A3688 = 45;
        }
        view->vpx = D_800A3690 * row->eye_x - (D_800A3690 * row->eye_x - D_800A3690 * row->target_x) / 45 * (D_800A3688 % 45) - position[0];
        view->vpy = row->eye_y - (row->eye_y - row->target_y) / 45 * (D_800A3688 % 45) - position[1];
        view->vpz = row->eye_z - (row->eye_z - row->target_z) / 45 * (D_800A3688 % 45) - position[2];
        if (D_800A3688 < 89) {
            D_800A3688++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 198:
        if (D_800A3688 < 0 || D_800A3688 > 45) {
            D_800A3688 = 0;
        }
        view->vpx = D_800A3690 * row->eye_x - (D_800A3690 * row->eye_x - D_800A3690 * row->target_x) / 45 * (D_800A3688 % 45) - position[0];
        view->vpy = row->eye_y - (row->eye_y - row->target_y) / 45 * (D_800A3688 % 45) - position[1];
        view->vpz = row->eye_z - (row->eye_z - row->target_z) / 45 * (D_800A3688 % 45) - position[2];
        if (D_800A3688 < 44) {
            D_800A3688++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 199:
        if (position[1] <= row->eye_y) {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = 2000;
            view->vpz = row->eye_z - position[2];
            D_800A3688 = 0;
        } else {
            view->vpx = D_800A3690 * row->eye_x - position[0] + D_800A3690 * row->target_x * D_800A3688;
            view->vpy = row->eye_y - position[1] + row->target_y * D_800A3688 + 2000;
            view->vpz = row->eye_z - position[2] + row->target_z * D_800A3688;
            if (D_800A3688 < 80) {
                D_800A3688++;
            }
        }
        view->rz = (rsin(D_800A368C * 30) * 30 / 4096) << 12;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 201:
        if (progress < 81) {
            view->vpx = D_800A3690 * row->eye_x;
            view->vpy = row->eye_y;
            view->vpz = row->eye_z - position[2];
            D_800A3688 = 0;
        } else {
            view->vpx = D_800A3690 * row->eye_x;
            view->vpy = row->eye_y - D_800A3688 * 100;
            view->vpz = row->eye_z - position[2] - D_800A3688 * 80;
            if (D_800A3688 < 120) {
                D_800A3688++;
            }
        }
        break;
    case 202:
        view->vpx = row->eye_x - position[0];
        view->vpy = row->eye_y - position[1];
        view->vpz = row->eye_z - position[2];
        view->rz = (rcos(D_800A3688 * 48) * 30 / 4096) << 12;
        D_800A3688 = 1;
        break;
    case 203:
        if (position[1] < row->eye_y) {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = row->target_y;
            view->vpz = row->eye_z;
            D_800A3670 = position[2];
        } else {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = row->eye_y - position[1] + row->target_y;
            view->vpz = D_800A3670 - position[2] + row->eye_z;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_800A3688 = 0;
        break;
    case 204:
        if (position[0] < -400) {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = row->eye_y - position[1];
            view->vpz = row->eye_z - position[2];
        } else {
            view->vpx = D_800A3690 * row->target_x - position[0];
            view->vpy = row->target_y - position[1];
            view->vpz = row->target_z - position[2];
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_800A3688 = 0;
        break;
    case 205:
        view->vpx = (row->eye_x - D_800A3688 * 10) * D_800A3690 - (D_800A3690 * 3000 - D_800A3688 * 6) * rcos(D_800A3688 * 30) / 4096;
        view->vpy = row->eye_y;
        view->vpz = row->eye_z + 300;
        if (D_800A3688 < 400) {
            D_800A3688++;
        }
        break;
    case 206:
        if (position[1] <= row->eye_y) {
            view->vpy = -150;
        } else {
            view->vpy = row->eye_y - position[1] - 150;
        }
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpz = row->eye_z - position[2];
        D_800A3688 = 0;
        break;
    case 207:
        if (position[1] - height < -400) {
            view->vpx = D_800A3690 * row->target_x;
            view->vpy = row->target_y;
            view->vpz = row->target_z;
            camera->progress = progress;
            camera->previous_progress = progress;
        } else {
            view->vpx = D_800A3690 * row->eye_x - position[0];
            view->vpy = row->eye_y - position[1];
            view->vpz = row->eye_z - position[2];
            camera->progress = row->progress;
            camera->previous_progress = row->progress;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_800A3688 = 0;
        break;
    case 208:
        view->vpx = D_800A3690 * row->eye_x;
        view->vpy = row->eye_y - position[1] + D_800A3688 * 60;
        view->vpz = row->eye_z - position[2] - D_800A3688 * 100;
        if (D_800A3688 < 100) {
            D_800A3688++;
        }
        break;
    case 209:
        view->vpx = D_800A3690 * row->eye_x - (D_800A3690 * row->eye_x - position[0]) / 100 * D_800A3688 - position[0];
        view->vpy = row->eye_y - (row->eye_y - position[1]) / 100 * D_800A3688 - position[1];
        view->vpz = row->eye_z - (row->eye_z - position[2]) / 100 * D_800A3688 - position[2];
        if (D_800A3688 < 80) {
            D_800A3688++;
        }
        break;
    case 210:
        view->vpx = (D_800A3690 * 300 + rsin(D_800A3688 * 40) * 2000 / 4096 * rsin(row->eye_z * D_800A3688 + D_800A368C)) / 4096;
        view->vpz = (rcos(D_800A3688 * 40) * 2000 / 4096 * rcos(row->eye_z * D_800A3688 + D_800A368C) + 300) / 4096 + 4000;
        view->vpy = row->eye_y - 150;
        D_800A3688++;
        break;
    case 211:
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpy = row->eye_y - position[1] + D_800A3688 * 40;
        view->vpz = row->eye_z - position[2];
        if (D_800A3688 < 151) {
            D_800A3688++;
        }
        break;
    case 213:
        if (progress <= 22) {
            view->vpx = D_800A3690 * row->eye_x;
            view->vpy = row->eye_y * D_800A3688 - 300;
            view->vpz = row->eye_z - position[2];
            D_800A3668 = position[0] + view->vpx;
            D_800A366C = position[1] + view->vpy;
            D_800A3670 = position[2] + view->vpz;
            if (D_800A3688 < 100) {
                D_800A3688++;
            }
            camera->progress = progress;
            camera->previous_progress = progress;
        } else {
            int offset = (D_800A3688 - 100) * 40;

            view->vpx = D_800A3668 - position[0] - D_800A3690 * offset;
            view->vpy = D_800A366C - position[1];
            view->vpz = D_800A3670 - position[2] - (D_800A3688 - 100) * 60;
            if (D_800A3688 < 200) {
                D_800A3688++;
            }
            camera->progress = 23;
            camera->previous_progress = 23;
        }
        break;
    case 214:
        {
            int offset = rcos(D_800A368C * 20) * 3000;

            view->vpx = D_800A3690 * row->eye_x - D_800A3690 * offset / 4096;
        }
        view->vpy = row->eye_y;
        view->vpz = row->eye_z;
        D_800A3688++;
        break;
    case 215:
        view->vpx = D_800A3690 * row->eye_x - position[0] + rcos(D_800A368C * 8) * 1500 / 4096;
        view->vpy = row->eye_y - position[1];
        view->vpz = row->eye_z - position[2] - rcos(D_800A368C * 12) * 1500 / 4096;
        D_800A3688 = 0;
        break;
    case 216:
        view->vpx = D_800A3690 * row->eye_x - position[0] + rsin(D_800A368C * 28) * 6000 / 4096;
        view->vpy = row->eye_y - position[1];
        view->vpz = row->eye_z - position[2] - rcos(D_800A368C * 18) * 2500 / 4096;
        D_800A3688 = 0;
        break;
    case 217:
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpy = row->eye_y - position[1] + D_800A3688;
        view->vpz = row->eye_z * D_800A3688;
        if (D_800A3688 < 201 && progress != 20) {
            D_800A3688++;
        }
        break;
    case 218:
        view->vpx = D_800A3688 * (D_800A3690 * row->eye_x) + 300;
        view->vpy = D_800A3688 * row->eye_y - 750;
        view->vpz = D_800A3688 * row->eye_z - 300;
        if (D_800A3688 < 151) {
            D_800A3688++;
        }
        break;
    case 219:
        if (D_800A3688 < 121) {
            view->vpx = D_800A3688 * D_800A3688 * D_800A3690 * row->eye_x;
            view->vpy = D_800A3688 * D_800A3688 * row->eye_y - 150;
            view->vpz = D_800A3688 * D_800A3688 * row->eye_z - 300;
            D_800A3668 = position[0] + view->vpx;
            D_800A366C = position[1] + view->vpy;
            D_800A3670 = position[2] + view->vpz;
            D_800A3688++;
        } else {
            view->vpx = D_800A3668 - position[0];
            view->vpy = D_800A366C - position[1];
            view->vpz = D_800A3670 - position[2];
        }
        break;
    case 220:
        view->vpx = D_800A3690 * row->eye_x - position[0] - D_800A3688 * 50;
        view->vpy = row->eye_y - position[1] + D_800A3688 * 100;
        view->vpz = row->eye_z - (row->eye_z - position[2]) / 50 * D_800A3688 - position[2];
        D_800A3688++;
        break;
    case 221:
        view->vpx = D_800A3690 * row->eye_x - position[0];
        view->vpy = row->eye_y - position[1] + D_800A3688 * 100;
        view->vpz = row->eye_z - (row->eye_z - position[2]) / 50 * D_800A3688 - position[2];
        if (D_800A3688 < 101) {
            D_800A3688++;
        }
        break;
    case 222:
        view->vpx = D_800A3690 * -3000 + D_800A3688 * 5;
        view->vpy = row->eye_y - (row->eye_y - position[1]) / 200 * D_800A3688 - position[1] - 200;
        view->vpz = row->eye_z - (row->eye_z - position[2]) / 60 * D_800A3688 - position[2];
        D_800A3688++;
        break;
    }

    switch (row->target_mode) {
    case 0:
        view->vrx = D_800A3690 * row->target_x - position[0];
        view->vry = row->target_y - position[1];
        view->vrz = row->target_z - position[2];
        break;
    case 7:
        view->vrx = D_800A3690 * row->target_x;
        view->vry = row->target_y - 150;
        view->vrz = row->target_z;
        break;
    case 12:
        view->vrx = row->target_x * amplitude / 4096 * rcos(D_800A368C * 48) / 4096;
        view->vry = row->target_y * amplitude / 4096 * rsin(D_800A368C * 36) / 4096 - 150;
        view->vrz = row->target_z * amplitude / 4096 * rsin(D_800A368C * 32) / 4096;
        break;
    case 13:
        view->vrx = row->target_x * amplitude / 4096 * rcos(D_800A368C * 48) / 4096;
        {
            int offset = row->target_x * amplitude / 4096 * rsin(D_800A368C * 36) / 4096 - 150;

            view->vry = row->target_y + offset;
        }
        view->vrz = row->target_z * amplitude / 4096 * rsin(D_800A368C * 32) / 4096;
        break;
    case 14:
        view->vrx = row->target_x * amplitude / 4096 * rcos(D_800A368C * 48) / 4096;
        view->vry = row->target_y * amplitude / 4096 * rsin(D_800A368C * 36) / 4096 - 150;
        view->vrz = row->target_z + row->target_x * amplitude / 4096 * rsin(D_800A368C * 32) / 4096;
        break;
    case 15:
        view->vrx = row->target_x * amplitude / 4096 * rcos(D_800A368C * 48) / 4096;
        view->vry = row->target_y * amplitude / 4096 * rsin(D_800A368C * 36) / 4096 - 450;
        view->vrz = row->target_z * amplitude / 4096 * rsin(D_800A368C * 32) / 4096;
        break;
    }

    camera->world_eye[0] = position[0] + view->vpx;
    camera->world_eye[1] = position[1] + view->vpy;
    camera->world_eye[2] = position[2] + view->vpz;
    camera->view.super = 0;
    index++;
done:
    D_800A368C++;
    return index;
}

// FUNCTION: FREE.BIN:0x80087F2C
unsigned char *func_80087F2C(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    FreeRecordColors colors = D_8009791C;
    CVECTOR color;
    BackgroundTextures textures = D_80097924;
    int pulse;
    int draw_y;
    int remaining;
    int row;
    int column_x;
    unsigned char *label = D_80097938;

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
        packet = func_80089074(ot, packet, x + 24, draw_y, row,
                    (unsigned char *)&card_game_records[selection].words[3] + row * 12,
                    mode && row == ((FreeRecordHighlight *)mode)->selected);
        packet = (unsigned char *)func_80089494(ot, (SPRT *)packet, x + 52, draw_y,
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
        D_80097939 = row + '1';
        packet = func_80089680(ot, packet, column_x, draw_y, label);
        column_x += 20;
        packet = (unsigned char *)func_80089494(ot, (SPRT *)packet, column_x, draw_y,
                    card_game_records[selection].words[row],
                    mode && ((FreeRecordHighlight *)mode)->flags[row] != 0);
        column_x += 74;
        row++;
    } while (row < 3);

    return ((FreeRecordDrawPanel)func_8001DFCC)(
        ot, packet, x + 24, draw_y, 272, 16, 3, &colors.entries[1], 128, 0);
}

// FUNCTION: FREE.BIN:0x80088588
unsigned char *func_80088588(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    FreeRecordColors colors = D_8009793C;
    CVECTOR color;
    BackgroundTextures textures = D_80097944;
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
        packet = func_80089074(ot, packet, x + 24, current_y, row,
                    (unsigned char *)&card_game_records[selection].words[12] + row * 12,
                    mode && row == ((FreeScoreHighlight *)mode)->row);
        packet = (unsigned char *)func_80089708(ot, (SPRT *)packet, x + 60, current_y,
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
    packet = (unsigned char *)func_80089708(ot, (SPRT *)packet, x + 120, current_y,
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
        packet = func_80089680(ot, packet, x + 24, current_y,
                    (unsigned char *)&card_game_records[selection].words[31] + row * 34);
        packet = ((FreeRecordDrawPanel)func_8001DFCC)(
            ot, packet, x + 24, current_y, 272, 16, 3, &colors.entries[1], 128, 0);
    }
    return packet;
}

// FUNCTION: FREE.BIN:0x80088C14
unsigned char *func_80088C14(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int shade)
{
    CVECTOR base = D_80097958;
    CVECTOR color;
    SpriteTexture texture = D_8009795C;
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
        packet = func_80089074(ot, packet, x + 24, row_y, row,
                    (unsigned char *)&card_game_records[selection].words[21] + row * 12,
                    mode && row == ((FreeRecordSelection *)mode)->row);
        packet = (unsigned char *)func_80089708(ot, (SPRT *)packet, x + 60, row_y,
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

// FUNCTION: FREE.BIN:0x80089074
PACKET *func_80089074(unsigned long *ordering_table, PACKET *packet,
                     int x, int y, int index, void *record, int selected)
{
    DisplayTextureSet3 labels = D_80097968;
    FreeStatusIcons icons = D_80097988;
    FreeStatusPages pages = D_800979A4;
    FreeRankingTextures textures = D_800979B4;
    int i;
    unsigned char primitive_length;
    unsigned char primitive_code;
    unsigned short primitive_clut;
    unsigned char shade;
    unsigned char glyph;
    SPRT_16 *sprite;

    packet = (PACKET *)((FreeRecordDrawSprite)func_80012950)(
        ordering_table, (SPRT *)packet, x, y, &labels.entries[index], 128);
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
    packet = (PACKET *)func_80012AE8(ordering_table, (SPRT_16 *)packet, x + 162, y,
                                     &icons.entries[((unsigned char *)record)[8]], 128);
    packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet,
                                   pages.entries[((unsigned char *)record)[8]]);
    if (((unsigned char *)record)[8] < 5) {
        packet = (PACKET *)((FreeRecordDrawSprite)func_80012950)(
            ordering_table, (SPRT *)packet, x + 182, y - 3,
            &textures.entries[((unsigned char *)record)[9]], 128);
        packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet,
                                       textures.entries[((unsigned char *)record)[9]].tpage);
    }
    return packet;
}

// FUNCTION: FREE.BIN:0x80089B44
int func_80089B44(int event, int first, int second, int time,
                  int total, int score, int *splits, unsigned int best,
                  char *text_a, char *text_b)
{
    FreeRecordResults results;
    SelectionRecord *entry_data;
    SelectionRecord *model;
    FreeGameRecord *record;
    int category;
    int unlock;
    unsigned int unlock_value;
    int i, j;
    int copying;
    int result;

    unlock = -1;
    unlock_value = 0;
    ((unsigned char *)&D_800A39C0)[0] =
    ((unsigned char *)&D_800A39C0)[1] =
    ((unsigned char *)&D_800A39C0)[2] =
    ((unsigned char *)&D_800A39C0)[3] = 0x20;
    record = (FreeGameRecord *)&card_game_records[event];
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
        results.before[0] = func_8008A2E0(card_game_settings.values[10]);
        results.before[1] = func_8008A2E0(card_game_settings.values[11]);
        results.before[2] = func_8008A2E0(card_game_settings.values[12]);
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
        func_8001E968(D_80097A40, &entry_data, 0);
        func_8001E968(D_80097A54, &model, 0);
        func_80017074(18, 2);
        func_80015E18(0x20000, 23);
        func_8008A318(entry_data, &results.tables[category][results.ranks[category]].name,
                      category, event, results.values);
        D_800A39C0 = results.tables[category][results.ranks[category]].name;
        func_8001F378(entry_data);
        for (i = category + 1; i < 3; i++) {
            if (results.ranks[i] >= 0) {
                results.tables[i][results.ranks[i]].name = results.tables[category][results.ranks[category]].name;
            }
        }
        func_80087580(1, event, category, (int)results.values);
        results.after[0] = func_8008A2E0(card_game_settings.values[10]);
        results.after[1] = func_8008A2E0(card_game_settings.values[11]);
        results.after[2] = func_8008A2E0(card_game_settings.values[12]);
        if ((card_game_settings.values[7] & 1) == 0 && results.before[1] == 4 && results.after[1] == 5) {
            card_game_settings.values[7] |= 1;
            unlock_value = func_8008DEEC(0, (int)model);
            unlock = 0;
            D_80047D14 = 1;
        }
        if ((card_game_settings.values[7] & 2) == 0 && results.before[2] == 4 && results.after[2] == 5) {
            card_game_settings.values[7] |= 2;
            unlock_value = func_8008DEEC(1, (int)model);
            unlock = 1;
            D_80047D14 = 1;
        }
        if ((card_game_settings.values[7] & 4) == 0 && results.before[0] == 4 && results.after[0] == 5) {
            card_game_settings.values[7] |= 4;
            unlock_value = func_8008DEEC(2, (int)model);
            unlock = 2;
            D_80047D14 = 1;
        }
        if ((card_game_settings.values[6] & 64) == 0 && results.after[0] == 10 && results.after[1] == 10 && results.after[2] == 10) {
            card_game_settings.values[6] |= 64;
            D_80047D14 = 1;
        }
    } else {
        func_80017074(18, 2);
        func_80087580(0, event, 0, (int)results.values);
    }
    result = func_8008AF58(unlock, model, unlock_value, event, results.values);
    if (model) func_8001F378(model);
    func_8001728C();
    return result;
}

// FUNCTION: FREE.BIN:0x8006174C
int func_8006174C(FreeObject *object, int changing)
{
    FreeCameraControlState *state = ((FreeCameraPlayerView *)object)->camera;
    int blend_new = ((FreeCameraPlayerView *)object)->blend_new;
    int blend_old = ((FreeCameraPlayerView *)object)->blend_old;
    int mode = state->mode;
    int result = 0;
    int work;
    int transition;
    int trick;
    int other;
    int turn;
    int distance;
    short angle;
    int current_angle;
    int saved_x;
    int saved_z;
    FreeCameraControlState *reset;

    if (((FreeCameraPlayerView *)object)->pose->amount >= 0) {
        work = 0;
        func_80061524((FreePosePlayer *)object);
        goto finish;
    }
    transition = state->transition;
    if (transition >= 0) {
        transition++;
        if (transition < 4) {
            work = 100;
            if (mode == 0) {
                state->height = (transition * work) / 4 + 250;
                state->view.vpz = transition << 7;
                state->view.vrz = 0;
            } else {
                distance = 4 - transition;
                state->height = (distance * work) / 4 + 250;
                state->view.vpz = distance << 7;
                state->view.vrz = 0;
            }
            mode = 1;
            state->height_copy = state->height;
        } else {
            func_80060244(object, mode);
            transition = -1;
        }
        state->transition = transition;
    }
    trick = ((FreeCameraPlayerView *)object)->trick;
    if (trick >= 44) trick -= 42;
    result = -1;
    switch (mode) {
    case 5:
        result = func_8008196C((FreeScriptCameraPlayer *)object);
        state->active = 0;
        break;
    case 2:
        reset = ((FreeCameraPlayerView *)object)->camera;
        reset->coordinate.coord = D_80058E20;
        RotMatrixX(1024, &reset->coordinate.coord);
        reset->coordinate.coord.t[1] = -1000;
        reset->coordinate.super = 0;
        reset->coordinate.flg = 0;
        reset->saved_height = ((FreeCameraPlayerView *)object)->height;
        state->active = 0;
        break;
    case 1:
        if (trick == 7) {
            int reverse = ((FreeCameraPlayerView *)object)->reverse;
            int current = ((FreeCameraPlayerView *)object)->current_angle;
            if (reverse != 0) angle = current - 170;
            else angle = current + 170;
            goto set_current;
        } else if (trick == 8) {
            FreeCameraPlayerView *player = (FreeCameraPlayerView *)object;

            player->current_angle = (unsigned short)player->angle + (unsigned short)player->current_angle -
                ((player->angle + player->current_angle) >> 2);
        } else {
            angle = ((FreeCameraPlayerView *)object)->angle;
set_current:
            ((FreeCameraPlayerView *)object)->current_angle = angle;
        }
        {
            FreeCameraPlayerView *player = (FreeCameraPlayerView *)object;

            transition = player->angle;
            current_angle = player->current_angle;
            saved_x = (unsigned short)player->rotation.vx;
            saved_z = (unsigned short)player->rotation.vz;
            player->rotation.vx = 0;
            player->rotation.vz = 0;
            current_angle = (current_angle << 20) >> 20;
            player->current_angle = current_angle;
            player->angle = current_angle;
            func_80094724(&player->rotation);
            ((FreeCameraPlayerView *)object)->rotation.vx = saved_x;
            ((FreeCameraPlayerView *)object)->rotation.vz = saved_z;
            state->active = func_80060718(object, state->active, changing);
            ((FreeCameraPlayerView *)object)->angle = transition;
        }
        break;
    case 0:
        work = ((FreeCameraPlayerView *)object)->velocity_x >> 6;
        transition = work * work;
        work = ((FreeCameraPlayerView *)object)->velocity_z >> 6;
        other = SquareRoot12(transition + work * work);
        func_80060D44(object, (((other * 36) / 10) * 17) / 11, changing);
        state->active = 0;
        break;
    case 6:
        work = ((FreeCameraPlayerView *)object)->velocity_x >> 6;
        transition = work * work;
        work = ((FreeCameraPlayerView *)object)->velocity_z >> 6;
        other = SquareRoot12(transition + work * work);
        func_80060D44(object, (((other * 36) / 10) * 17) / 11, changing);
        state->active = 0;
        state->coordinate.coord.t[1] += 50;
        break;
    }
    if (changing == 0) {
        if (state->mode == 1) {
            if (((FreeCameraPlayerView *)object)->reverse != 0) turn = ((FreeCameraPlayerView *)object)->turn;
            else turn = -((FreeCameraPlayerView *)object)->turn;
            work = turn * 360;
            if (blend_old != 0) {
                transition = (blend_new - blend_old) * (90 - work / 4096) * 128;
                work += transition;
            }
            state->view.rz = work;
            goto finish;
        }
        work = 0;
        if (state->mode != 5) {
            state->view.rz = 0;
            goto finish;
        }
    }
    work = state->view.rz;
finish:
    state->view.super->flg = 0;
    GsSetRefView2L(&state->view);
    state->view.rz = work;
    return result;
}

// FUNCTION: FREE.BIN:0x80066DF0
void func_80066DF0(FreeResultPlayer *rider, int input_a, int input_b)
{
  FreeUpdatePlayer *player = (FreeUpdatePlayer *)rider;
  FreeSurfaceResetView *surface;
  BpAnimationPlayback *playback;
  FreeUpdateMotion *motion;
  FreeUpdateAirState *air;
  FreeUpdateRuntime *runtime;
  FreeUpdateParameters *parameters;
  VECTOR *position;
  VECTOR *previous_position;
  short volume;
  short secondary_view;
  short sound_mode;
  int animation;
  int animation_remainder;
  int animation_pair;
  unsigned short pitch;
  int minimum_speed;
  int upper_limit;
  int speed;
  int contact_slot;
  int input_move;
  int crash_started;
  int turn_frames;
  int spin_frames;
  short *surface_mode;
  short *previous_surface_mode;
  unsigned int previous_buttons;
  int animation_mode;
  int end_frame;
  unsigned short stance;
  /* Reused for the special-mode flag, turn scaling, sound selection and slope roll. */
  int aux;
  unsigned int slope;
  int disabled;

  FreeTelemetry *score;
  int body_pitch;
  unsigned short checkpoint;
  int playback_mode;
  int crash_kind;
  int landing_frames;
  short final_airborne;
  int heading;
  int bank_angle;

  FreeUpdateControls *controls;
  int scratch;
  int work;
  int roll_angle;
  int next_animation;
  unsigned int buttons;

  crash_started = 0;
  pitch = (unsigned short)player->rotation.vx;
  contact_slot = player->contact_slot;
  turn_frames = player->motion.turn_frames;
  spin_frames = player->motion.spin_frames;
  playback_mode = player->motion.playback_mode;
  secondary_view = (short)player->secondary_view;
  sound_mode = player->settings->sound_mode;
  roll_angle = 0;
  heading = 0;
  checkpoint = player->alternate_rotation.pad;
  stance = (unsigned short)player->stance;
  disabled = player->controls.disabled;
  player->history[0].word_18 = 0;
  player->effects_disabled = 0;
  surface = player->surface;
  player->rotation.vx = 0;
  player->rotation.vz = 0;
  player->previous_checkpoint = checkpoint;
  player->previous_stance = stance;
  player->controls.previous_disabled = disabled;
  parameters = player->parameters;
  volume = player->volume;
  speed = player->speed;
  aux = -(playback_mode == 0x1e);
  buttons = player->history[0].kind;
  previous_buttons = player->history[1].kind;
  func_80094724(&player->rotation);
  animation_mode = 1;
  end_frame = 0;
  playback = &player->playback;
  motion = &player->motion;
  controls = &player->controls;
  air = &player->air;
  runtime = &player->runtime;
  score = &player->runtime.telemetry;
  position = (VECTOR *)&player->history[0].x;
  previous_position = (VECTOR *)&player->history[1].x;
  surface_mode = &player->history[0].mode;
  previous_surface_mode = &player->history[1].mode;
  next_animation = 0x24;
  animation = playback->animation.word_4e0;
  if (animation > 43) {
    animation = animation - 42;
  }
  /* Reverse-stance animations use the same sequence with an offset of 42. */
  work = animation - 0x26;
  animation_remainder = work % 2;
  animation_pair = work / 2;
  /* The input routine receives an unused contact value in a1. */
  input_move = ((int (*)(FreeInputPlayer *, int))func_8006AF44)(
      (FreeInputPlayer *)player, player->moves.contacts[contact_slot].fallback);
  air->reverse = -(player->reverse != player->alternate);
  if (((buttons & D_8009DE28) == 0) &&
     (1U < (unsigned short)player->jump_state - 1U)) {
    if (player->history[0].mode == 0) {
      if ((buttons & D_8009DE1C) != 0) {
        if (player->direction_frames >= 0)
          player->direction_frames++;
        else
          player->direction_frames = 1;
      } else if ((buttons & D_8009DE1E) != 0) {
        if (player->direction_frames <= 0)
          player->direction_frames--;
        else
          player->direction_frames = -1;
      } else {
        goto clear_direction;
      }
    }
  }
  else {
clear_direction:
    player->direction_frames = 0;
  }
  if (((player->jump_state == 2) && (controls->charge_timer != 0)) && ((buttons & D_8009DE26) == 0)) {
    player->jump_state = 0x3;
    player->impulse_started = 0;
  }
  switch (player->jump_state) {
  case 2:
    if (controls->charge_timer != 0) {
      if (buttons & D_8009DE26) {
        controls->charge_timer++;
      } else {
        player->jump_state = 3;
        player->impulse_started = 0;
      }
    } else {
      player->jump_state = 0;
    }
    break;
  case 3:
    if (*previous_surface_mode == 0) {
      if (((short)aux == 0) && (speed < 0x8fc9)) {
        func_80062730((FreePlayerDirectionalImpulseView *)player, 0);
        func_80062730((FreePlayerDirectionalImpulseView *)player, 0);
      }
      if (player->impulse_started == 0) {
        func_80062538((FreePlayerImpulseView *)player, 0);
        player->impulse_started = -1;
        if (secondary_view < 1) {
          func_80016860(3, volume);
        }
      }
      *surface_mode = 0x2;
      if ((controls->turning != 0) || (controls->spin_input != 0))
      {
        work = D_800984D0[rand() % 3];
        if ((secondary_view == 0) && (volume != 0)) {
          func_8006AA40(work, sound_mode);
        }
      }
    }
    break;
  case 4:
    if (((short)aux == 0) && (speed < 0x8fc9)) {
      func_80062730((FreePlayerDirectionalImpulseView *)player, 0);
      func_80062730((FreePlayerDirectionalImpulseView *)player, 0);
    }
    func_80062538((FreePlayerImpulseView *)player, 1);
    *surface_mode = 0x1;
    player->jump_state = 0;
    if (secondary_view < 1) {
      func_80016860(3, volume);
    }
    break;
  }
  func_80061BF0((FreeSurfaceMotionPlayer *)player);
  work = 0;
  if ((unsigned int)motion->active > work) {
    work = -(unsigned int)(air->reverse != 0);
  }
  /* The speed update ignores the last two words passed by this caller. */
  ((void (*)(FreeSpeedPlayer *, int, int, int, int, int))func_80061FAC)(
      (FreeSpeedPlayer *)player, *surface_mode, work,
      (buttons ^ previous_buttons) & D_8009DE26, input_a, input_b);
  if (*surface_mode == 0 && (aux = player->stance) == 3) {
    int magnitude;
    work = player->stance_angle;
    work = work * 4096 / 360;
    magnitude = work;
    if (work < 0) magnitude = -work;
    if (magnitude > 0x355) {
      func_8006259C((FreePlayerDirectionalImpulseView *)player, 0);
      player->stance = 0;
      if (player->controls.disabled == 0) {
        player->controls.disabled = 3;
        player->controls.crash_kind = 0;
        player->crash_speed = player->speed;
        if ((player->active != 0) && (*(short *)player->surface != 3)) {
          player->crash_events++;
        }
      }
      if (player->volume != 0) {
        func_80016860(7, player->volume);
      }
    }
  }
  func_8006D294((FreeSurfaceMotionPlayer *)player);
  func_8006B1B4((FreeAxisInputPlayer *)player, 0);
  if ((player->jump_state == 2) && ((buttons & D_8009DE26) != 0)) {
    if (((buttons & D_8009DE22) != 0) && ((previous_buttons & D_8009DE22) != 0)) {
      if (motion->minimum_speed < speed)
        controls->turning++;
    } else {
      if (0 < controls->turning) controls->turning = 0;
    }
    if (((buttons & D_8009DE20) != 0) && ((previous_buttons & D_8009DE20) != 0)) {
      if (motion->minimum_speed < speed)
        controls->turning--;
    } else {
      if (controls->turning < 0) controls->turning = 0;
    }
    if (((buttons & D_8009DE1C) != 0) && ((previous_buttons & D_8009DE1C) != 0)) {
      if (motion->minimum_speed < speed)
        controls->spin_input++;
    } else {
      if (0 < controls->spin_input) controls->spin_input = 0;
    }
    if (((buttons & D_8009DE1E) != 0) && ((previous_buttons & D_8009DE1E) != 0)) {
      if (motion->minimum_speed < speed)
        controls->spin_input--;
    } else {
      if (controls->spin_input < 0) controls->spin_input = 0;
    }
  }

  /* Suppress steering during a fall, a landing, a jump charge or a stance change. */
  if (controls->disabled || (!player->landing && animation == 2) ||
      player->jump_state == 2 || player->stance_transition) {
    turn_frames = 0;
    spin_frames = 0;
    if (*surface_mode == 0) {
      if (buttons & D_8009DE28) {
        work = func_8006221C((FreePlayerHeadingView *)player,
                              motion->alternate_turn_step, motion->alternate_turn_divisor);
        if (player->reverse != 0) {
          if (work) goto decrement_reverse;
          goto reset_reverse;
        }
      } else {
        work = func_8006221C((FreePlayerHeadingView *)player,
                              motion->turn_step, motion->turn_divisor);
        if (player->reverse != 0) goto reverse_heading;
      }
      if (work) goto reset_reverse;
      goto decrement_reverse;
reverse_heading:
      if (!work) goto reset_reverse;
decrement_reverse:
      controls->reverse_timer--;
      goto update_steering;
reset_reverse:
      controls->reverse_timer = 15;
    }
  } else {
    if ((buttons & D_8009DE28) != 0) {
      if (turn_frames > 0) {
        if (buttons & D_8009DE22) end_frame = 6;
      } else if (turn_frames < 0) {
        if (buttons & D_8009DE20) end_frame = 6;
      }
      turn_frames = 0;
      if (((player->steering >= 0) && ((buttons & D_8009DE22) != 0)) &&
         ((previous_buttons & D_8009DE20) == 0)) {
        if (0 < spin_frames) {
          heading = spin_frames * D_80096A1C;
          heading = heading > 0x71 ? 0x71 : heading;
        }
        spin_frames++;
      } else {
        if (0 < spin_frames) spin_frames = 0;
      }
      if (((player->steering < 1) && ((buttons & D_8009DE20) != 0)) &&
         ((previous_buttons & D_8009DE22) == 0)) {
        if (spin_frames < 0) {
          heading = spin_frames * D_80096A1C;
          heading = heading < -0x71 ? -0x71 : heading;
        }
        spin_frames--;
      }
      else if (spin_frames < 0) {
        spin_frames = 0;
      }
    } else {
      if (spin_frames > 0) {
        if (buttons & D_8009DE22) end_frame = 6;
      } else if (spin_frames < 0) {
        if (buttons & D_8009DE20) end_frame = 6;
      }
      spin_frames = 0;
      if (((player->steering >= 0) && ((buttons & D_8009DE22) != 0)) &&
         ((previous_buttons & D_8009DE20) == 0)) {
        if (0 < turn_frames) {
          heading = turn_frames * D_80096A18;
          if (speed < (minimum_speed = motion->minimum_speed)) {
            work = 0x71;
          } else {
            if (speed < (upper_limit = motion->maximum_speed)) {
              aux = 0x71 - motion->turn_step;
              if (aux < 0) aux = 0;
              aux = aux * ((upper_limit - speed) >> 6);
              work = upper_limit - minimum_speed;
              work = aux / (work >> 6) + motion->turn_step;
            } else {
              work = motion->turn_step;
            }
          }
          upper_limit = work;
          if (heading <= upper_limit) upper_limit = heading;
          heading = upper_limit;
        }
        turn_frames++;
      } else {
        if (0 < turn_frames) turn_frames = 0;
      }
      if (((player->steering < 1) && ((buttons & D_8009DE20) != 0)) &&
         ((previous_buttons & D_8009DE22) == 0)) {
        if (turn_frames < 0) {
          heading = turn_frames * D_80096A18;
          if (speed < (minimum_speed = motion->minimum_speed)) {
            work = 0x71;
          } else {
            if (speed < (upper_limit = motion->maximum_speed)) {
              aux = 0x71 - motion->turn_step;
              if (aux < 0) aux = 0;
              aux = aux * ((upper_limit - speed) >> 6);
              work = upper_limit - minimum_speed;
              work = aux / (work >> 6) + motion->turn_step;
            } else {
              work = motion->turn_step;
            }
          }
          heading = heading < -work ? -work : heading;
        }
        turn_frames--;
      }
      else if (turn_frames < 0) {
        turn_frames = 0;
      }
    }
    if (*surface_mode == 0) {
      aux = player->slope_roll;
      if (player->reverse == 0) {
        aux = -aux;
      }
      if (((aux < 0) && (heading < 0)) || ((0 < aux && (0 < heading)))) {
        if (aux < 0) {
          aux = -aux;
        }
        if (0x200 < aux) aux = 0x200;
        heading = heading + ((heading * aux) >> 9);
      }
      if (player->direction_frames < 0) {
        heading = heading >> 2;
      }
    }
    else {
      if (controls->turning != 0) {
        aux = controls->turning;
        if (aux < -100 || aux > 100) {
          if (aux >= 0)
            aux = SquareRoot0(aux);
          else
            aux = -SquareRoot0(-aux);
        } else {
          aux /= 10;
        }
        aux = aux * parameters->turn_scale / 4096;
        if (player->alternate_rotation.vx != 0)
          heading += aux * 12;
        else
          heading += aux * 28;
        if ((controls->turning > 0 && heading < 0) ||
            (controls->turning <= 0 && heading > 0)) {
          heading = controls->turning > 0 ? 1 : -1;
        }
        player->controls.rotation_sum += heading;
        controls->longitudinal = (player->controls.rotation_sum + 0x200) >> 11;
      }
    }
    if (player->stance == 0) {
      player->rotation.vy = player->rotation.vy + (short)heading;
    }
    if (*surface_mode != 0) {
      if (controls->spin_input != 0) {
        roll_angle = controls->spin_input;
        if (roll_angle >= 0)
          roll_angle = SquareRoot0(roll_angle);
        else
          roll_angle = -SquareRoot0(-roll_angle);
        if (player->reverse != 0)
          roll_angle = -roll_angle;
        roll_angle *= 12;
        roll_angle = roll_angle * parameters->turn_scale / 4096;
        {
          int lateral = player->controls.lateral_sum;
          if (player->reverse != 0)
            lateral -= roll_angle;
          else
            lateral += roll_angle;
          player->controls.lateral_sum = lateral;
          if (lateral >= 0) {
            controls->lateral = (lateral + 0x400) >> 12;
          } else {
            work = lateral - 0x400;
            controls->lateral = -(-work >> 12);
          }
        }
      }
      player->alternate_rotation.vx =
           player->alternate_rotation.vx + (short)roll_angle;
    }
    player->alternate_rotation.vx =
         (short)(((int)player->alternate_rotation.vx << 0x14) >> 0x14);
    if ((*surface_mode == 0) && (player->stance == 0)) {
      int turn_step, turn_divisor;
      if ((buttons & D_8009DE28) != 0) {
        turn_step = motion->alternate_turn_step;
        turn_divisor = motion->alternate_turn_divisor;
      } else {
        turn_step = motion->turn_step;
        turn_divisor = motion->turn_divisor;
      }
      func_8006221C((FreePlayerHeadingView *)player, turn_step, turn_divisor);
    }
  }
update_steering:
  work = player->steering;
  if (((buttons & D_8009DE20) != 0) && work <= 0) {
    work--;
  } else if ((buttons & D_8009DE22) != 0 && work >= 0) {
    work++;
  } else if (work != 0) {
    work = work > 0 ? work - 1 : work + 1;
  }
  {
    int limit = parameters->maximum_input;
    if (work > limit) work = limit;
    else if (work < -limit) work = -limit;
  }
  player->steering = work;

  /* Compare the travel heading with the board angle in signed 12-bit turns. */
  work = player->velocity.vx;
  aux = player->velocity.vz;
  if (player->reverse == 0)
    heading = ratan2(-work, -aux);
  else
    heading = ratan2(work, aux);
  roll_angle = (heading - player->rotation.vy) * 0x100000 >> 20;
  if (*surface_mode == 0) {
    if ((player->stance_transition == 0) &&
       (((buttons ^ previous_buttons) & buttons & (unsigned int)D_8009DE26) != 0)) {
      player->jump_state = 0x1;
    }
    if (roll_angle + 0x400U > 0x800) {
      if (*previous_surface_mode != 0) {
        if (controls->crash_kind != 4) {
          player->reverse = player->reverse ? 0 : 42;
          heading -= 0x800;
          air->reverse = ~air->reverse;
        }
      } else {
        controls->reverse_timer--;
      }
    } else {
      controls->reverse_timer = 15;
    }
    if (((controls->reverse_timer < 1) &&
        (motion->minimum_speed / 2 < speed)) &&
       (playback->animation.word_4e8 != 3)) {
      player->reverse =
           -(unsigned short)(player->reverse == 0) & 0x2a;
      playback->animation.word_4e8 = 0x1;
    }
    if ((*previous_surface_mode != 0) && (*surface_mode == 0)) {
      if ((playback->animation.word_4e8 != 3) && (animation - 0x17U < 0xd)) {
        player->rotation.vy = heading;
        runtime->crash_timer = 0x3c;
        if (!crash_started) {
          if (player->controls.disabled == 0) {
            player->controls.disabled = 3;
            player->controls.crash_kind = 0;
            player->crash_speed = player->speed;
            if ((player->active != 0) && (*(short *)player->surface != 3)) {
              player->crash_events++;
            }
          }
          if (player->volume != 0) {
            func_80016860(7, player->volume);
          }
          crash_started = -1;
        }
      }
      work = player->speed;
      if (player->airborne_frames >= 31 && work > motion->minimum_speed) {
        work = roll_angle >= 0 ? roll_angle : -roll_angle;
        if (0x400 < work) {
          work = 0x800 - work;
        }
        work += parameters->landing_angle;
        if (motion->landing_angle_limit <= work) {
          runtime->crash_timer = 0x3c;
          if (crash_started == 0) {
            if (player->controls.disabled == 0) {
              player->controls.disabled = 3;
              player->controls.crash_kind = 0;
              player->crash_speed = player->speed;
              if ((player->active != 0) && (*(short *)player->surface != 3)) {
                player->crash_events =
                     player->crash_events + 1;
              }
            }
            if (player->volume != 0) {
              func_80016860(7, player->volume);
            }
            crash_started = -1;
          }
          player->rotation.vy = heading;
          player->velocity.vx = player->velocity.vx * 35 / 100;
          player->velocity.vy = player->velocity.vy * 35 / 100;
          player->velocity.vz = player->velocity.vz * 35 / 100;
          player->speed = player->speed * 35 / 100;
        }
        player->landing = 0;
      } else {
        player->landing = -1;
      }
      if ((controls->turn_timer != 0) ||
         (0x800 < (unsigned short)(player->alternate_rotation.vx + 0x400U))) {
        runtime->crash_timer = 0x3c;
        if (crash_started == 0) {
          if (controls->turn_timer != 0) {
            if (player->controls.disabled == 0) {
              player->controls.disabled = 1;
              crash_kind = controls->turn_timer > 0 ? 2 : 1;
              player->controls.crash_kind = crash_kind;
              player->crash_speed = player->speed;
              if (player->active && *(short *)player->surface != 3)
                player->crash_events++;
            }
          } else if (player->controls.disabled == 0) {
            player->controls.disabled = 3;
            player->controls.crash_kind = 0;
            player->crash_speed = player->speed;
            if (player->active && *(short *)player->surface != 3)
              player->crash_events++;
          }
          if (player->volume != 0) {
            func_80016860(7, player->volume);
          }
          crash_started = -1;
        }
        player->rotation.vy = heading;
        player->velocity.vx = player->velocity.vx * 35 / 100;
        player->velocity.vy = player->velocity.vy * 35 / 100;
        player->velocity.vz = player->velocity.vz * 35 / 100;
        player->speed = player->speed * 35 / 100;
      }
      score->total = func_8006AABC((FreeTelemetryPlayer *)player, score);
      if (*(int *)player->entries[0].unknown_00 != 0) {
        aux = -1;
        if (controls->disabled != 0) {
          runtime->score_status = -1;
        } else if (score->contact[0] || score->longitudinal ||
                   score->lateral) {
          work = score->total;
          if (work < 600) aux = 5;
          else if (work < 700) aux = 6;
          else if (work < 800) aux = 7;
          else if (work < 900) aux = 8;
          else aux = 9;
          runtime->score_status = 1;
        } else {
          aux = 10;
          runtime->score_status = 0;
          score->total = 0;
          score->value_26 = 0;
        }
        if (((-1 < aux) && (secondary_view == 0)) && (volume != 0)) {
          func_8006A9FC(aux);
        }
        air->sound_timer = 0x5a;
        air->sound_heading = 0xfc00;
        if (((int)player->runtime.score_count <
             (int)player->runtime.score_limit) &&
           (player->runtime.scores != 0)) {
          if (-1 < secondary_view) {
            player->runtime.scores[player->runtime.score_count] = *(FreeScoreEntry *)score;
            controls->score_sum =
                 controls->score_sum +
                 (short)score->total;
          }
          player->runtime.score_count++;
          runtime->reset_10 = 0;
          runtime->reset_4c = 0;
        }
        *(unsigned int *)(player->entries[0].unknown_00 + 0) = 0;
      }
      scratch = 0;
      air->reset_16 = 0;
      controls->charge_timer = 0;
      controls->turning = 0;
      controls->spin_input = 0;
      player->alternate_rotation.vx = 0;
      player->controls.rotation_sum = 0;
      player->controls.lateral_sum = 0;
      player->jump_state = 0;
      controls->longitudinal_timer = -1;
      controls->lateral_timer = -1;
      do {
        work = 0;
        do {
          player->controls.entries[scratch][work].value_0a = 0;
          work++;
        } while (work < 2);
        scratch++;
      } while (scratch < 2);
      player->collision = 0;
      if (*previous_surface_mode == 2) {
        surface->word_190 = 0x1e;
      }
      work = func_80066A3C(motion->position, player->motion.surface_mode);
      landing_frames = player->airborne_frames;
      player->motion.surface_result = work;
      work = landing_frames * 4 + 0x30;
      work = work > 255 ? 255 : work;
      if ((secondary_view < 1) && (volume != 0)) {
        /* The landing sound receives the clamped volume as a full word. */
        ((int (*)(int, int))func_80016860)(motion->landing_sound, work);
      }
    }
    if ((player->reset_48b8 != 0) &&
       (player->history[3].word_18 == 0)) {
      player->effects_disabled = -1;
    }
    scratch = 0;
    contact_slot = 0;
    runtime->airborne = 0;
    player->airborne_frames = 0;
    player->contact_exit = 0;
    do {
      player->moves.contacts[scratch].fallback = 0;
      player->moves.contacts[scratch].current = 0;
      player->contact_stage[scratch] = 0;
      scratch++;
    } while (scratch < 2);
    player->alternate_rotation.vz = player->rotation.vy;
  }
  else {
    if (*previous_surface_mode == 0) {
      air->timer = 0x3c;
      air->heading = 0x400;
      air->reset_18 = 0;
      controls->longitudinal = 0;
      controls->lateral = 0;
      controls->duration = 0;
      scratch = 0;
      if (((unsigned int)player->controls.entries[0][0].value_0a > scratch) ||
         (player->controls.entries[0][1].value_0a != 0)) {
        work = controls->turning;
        if (work > 0) {
          if (work < 30) work = 30;
        } else if (work > -30) {
          work = -30;
        }
        controls->turning = work;
        work = work >= 0 ? work : -work;
        if (work != 0)
          controls->longitudinal_timer = work / 10 + 1;
        else
          controls->longitudinal_timer = -1;
        scratch = -1;
      }
      if ((player->controls.entries[1][0].value_0a != 0) ||
         (player->controls.entries[1][1].value_0a != 0)) {
        work = controls->spin_input;
        if (work > 0) {
          if (work < 30) work = 30;
        } else if (work > -30) {
          work = -30;
        }
        controls->spin_input = work;
        work = work >= 0 ? work : -work;
        if (work != 0)
          controls->lateral_timer = work / 10 + 1;
        else
          controls->lateral_timer = -1;
        scratch = -1;
      }
      playback->animation.word_4e8 = 0x1;
      if (player->stance_transition == 0) {
        player->jump_state = 0x3;
        player->impulse_started = -1;
      }
      score->contact[0] = 0;
      score->contact[1] = 0;
      score->duration = 0;
      score->angle = 0;
      score->turn = 0;
      score->byte_07 = 0;
      score->byte_08 = 0;
      score->longitudinal = 0;
      score->lateral = 0;
      score->combined = 0;
      score->distance = 0;
      score->total = 0;
      score->progress = speed;
      score->contact_index[0] = -1;
      score->contact_index[1] = -1;
      score->longitudinal_value = 0;
      score->lateral_value = 0;
      ((BpRunScore *)score)->value_30 = 0;
      score->mode = scratch;
      score->value_26 = -1;
      score->previous_x = position->vx;
      score->previous_z = position->vz;
      score->direction =
           -((int)player->reverse != player->alternate) &
           0x28;
    }
    if ((secondary_view < 0) && (*(int *)player->entries[0].unknown_00 != 0)) {
      if ((player->runtime.score_count < player->runtime.score_limit) &&
         (player->runtime.scores != 0)) {
        player->runtime.score_count++;
        runtime->reset_10 = 0;
        runtime->reset_4c = 0;
      }
      *(unsigned int *)(player->entries[0].unknown_00 + 0) = 0;
    }
    if (player->jump_state != 3) {
      player->jump_state = 0;
    }
    if (animation == 6) {
      controls->longitudinal_timer = -1;
      controls->lateral_timer = -1;
    }
    runtime->airborne = -1;
    if (player->stance == 0) {
      player->airborne_frames++;
    }
  }
  if ((controls->disabled != 0) || (controls->turn_timer != 0))
  {
    player->jump_state = 0;
    controls->charge_timer = 0;
    player->controls.rotation_sum = 0;
    player->controls.lateral_sum = 0;
  }
  if (player->jump_state == 3 && *surface_mode != 0 && input_move != 0 &&
      controls->disabled == 0 && controls->turn_timer == 0) {
    player->jump_state = *surface_mode == 1 ? 4 : 5;
  }

  /* Select the animation for the jump, crash, trick or ground movement. */
  switch (player->jump_state) {
  case 1:
    next_animation = 4;
    break;
  case 2:
    next_animation = -1;
    break;
  case 3:
    work = controls->turning;
    next_animation = 5;
    if (work && controls->longitudinal_timer >= 0)
      next_animation = work > 0 ? 0x11 : 0x10;
    work = controls->spin_input;
    if (work && controls->lateral_timer >= 0)
      next_animation = work > 0 ? 0x12 : 0x13;
    animation_mode = playback->animation.word_4e8;
    break;
  case 0:
  case 4:
  case 5:
    if (controls->disabled) {
      switch (controls->crash_kind) {
      case 1:
        next_animation = 10;
        if (secondary_view == 0 && volume && animation == 10 && playback->animation.word_4e4 == 20)
          func_8006AA40(0x22, sound_mode);
        break;
      case 2:
        next_animation = 11;
        if (secondary_view == 0 && volume && animation == 11 && playback->animation.word_4e4 == 20)
          func_8006AA40(0x22, sound_mode);
        break;
      case 3:
      case 4:
        if (*surface_mode == 0 && controls->disabled == 1) {
          next_animation = 15;
          if (secondary_view == 0 && volume && playback->animation.word_4e4 == 1)
            func_8006AA40(0x25, sound_mode);
        } else {
          next_animation = controls->crash_kind == 3 ? 9 : 14;
        }
        break;
      case 0:
      default:
        next_animation = 7;
        if (*surface_mode == 0 && controls->disabled == 1)
          next_animation = 8;
        else
          animation_mode = 2;
        break;
      }
      controls->charge_timer = 0;
      controls->turning = 0;
      controls->spin_input = 0;
      controls->turn_timer = 0;
      controls->turn_timer_aux = 0;
      break;
    }
    if (controls->turn_timer != 0) {
      if (controls->turn_timer > 0) {
        if (((buttons ^ previous_buttons) & buttons & D_8009DE20) != 0) {
          controls->turn_timer = 0;
          controls->turn_timer_aux = 0;
          if (*surface_mode != 0 && player->moves.contacts[contact_slot].fallback != 0) {
            next_animation = 6;
            player->contact_input_lock = 0;
            player->contact_exit = 1;
          }
          break;
        }
        controls->turn_timer -= 1;
        if (controls->turn_timer != 0) {
          next_animation = 13;
          break;
        }
        runtime->crash_timer = 60;
        next_animation = 11;
        if (crash_started) break;
        if (!player->controls.disabled) {
          player->controls.disabled = 1;
          player->controls.crash_kind = 2;
          player->crash_speed = player->speed;
          if (player->active && *(short *)player->surface != 3)
            player->crash_events++;
        }
      } else {
        if (((buttons ^ previous_buttons) & buttons & D_8009DE22) != 0) {
          controls->turn_timer = 0;
          controls->turn_timer_aux = 0;
          if (*surface_mode != 0 && player->moves.contacts[contact_slot].fallback != 0) {
            next_animation = 6;
            player->contact_input_lock = 0;
            player->contact_exit = 1;
          }
          break;
        }
        controls->turn_timer += 1;
        if (controls->turn_timer != 0) {
          next_animation = 12;
          break;
        }
        runtime->crash_timer = 60;
        next_animation = 10;
        if (crash_started) break;
        if (!player->controls.disabled) {
          player->controls.disabled = 1;
          player->controls.crash_kind = 1;
          player->crash_speed = player->speed;
          if (player->active && *(short *)player->surface != 3)
            player->crash_events++;
        }
      }
      if (player->volume)
        func_80016860(7, player->volume);
      break;
    }
    if (*surface_mode != 0) {
      if (player->moves.contacts[contact_slot].fallback == 0) {
        if (input_move) {
          next_animation = input_move;
          player->moves.contacts[contact_slot].fallback = next_animation;
          player->contact_input_lock = -1;
          if (secondary_view == 0 && volume) {
            work = rand() % 3 + 0x1d;
            func_8006AA40(work, sound_mode);
          }
          break;
        }
        work = controls->turning;
        next_animation = 6;
        if (work && controls->longitudinal_timer >= 0) {
          next_animation = work > 0 ? 0x11 : 0x10;
          animation_mode = playback->animation.word_4e8;
          if (animation_mode == 0 || animation_mode == 2) animation_mode = 1;
        }
        work = controls->spin_input;
        if (work && controls->lateral_timer >= 0) {
          next_animation = work > 0 ? 0x12 : 0x13;
          animation_mode = playback->animation.word_4e8;
          if (animation_mode == 0 || animation_mode == 2) animation_mode = 1;
        }
        break;
      }
      if (player->contact_input_lock != 0) {
        if (input_move != player->moves.contacts[contact_slot].fallback)
          player->contact_input_lock = 0;
        next_animation = playback->animation.word_4dc;
        if (next_animation < 0) controls->duration += 1;
        break;
      }
      if (input_move && player->contact_exit == 0) {
        aux = 0;
        if (player->moves.contacts[contact_slot].current == 0) {
          int alias_index;
          work = player->moves.contacts[contact_slot].fallback;
          for (alias_index = 0; D_8009844C[alias_index].id; alias_index++) {
            int view = secondary_view;
            int level = volume;
            if (D_8009844E[alias_index * 2] == input_move) {
              if (D_8009844C[alias_index].id == work) {
                player->moves.contacts[contact_slot].current = input_move;
                aux = -1;
                if (view == 0 && level)
                  func_8006AA40(rand() % 2 + 0x20, sound_mode);
              }
              break;
            }
          }
        }
        if (!aux && contact_slot == 0 &&
            input_move != player->moves.contacts[0].fallback && input_move != player->moves.contacts[0].current) {
          if (player->moves.contacts[1].fallback == 0) {
            player->moves.contacts[1].fallback = input_move;
            if (secondary_view == 0 && volume) func_8006AA40(rand() % 3 + 0x1d, sound_mode);
          } else if (player->moves.contacts[1].current == 0) {
            int alias_index;
            work = player->moves.contacts[1].fallback;
            for (alias_index = 0; D_8009844C[alias_index].id; alias_index++) {
              int view = secondary_view;
              int level = volume;
              if (D_8009844E[alias_index * 2] == input_move) {
                if (D_8009844C[alias_index].id == work) {
                  player->moves.contacts[1].current = input_move;
                  if (view == 0 && level)
                    func_8006AA40(rand() % 2 + 0x20, sound_mode);
                }
                break;
              }
            }
          }
        }
      }
      /* Stage zero selects the fallback, stage one the follow-up move. */
      work = player->contact_stage[contact_slot];
      if (animation == player->moves.by_stage[contact_slot][work] &&
          playback->animation.word_4dc == -1) {
        if (player->contact_exit == 0 && work == 0 &&
            player->moves.contacts[contact_slot].current != 0) {
          player->contact_stage[contact_slot] = 1;
          controls->duration = 0;
        } else if (player->contact_exit == 0 && contact_slot == 0 &&
                   player->moves.contacts[1].fallback != 0) {
          contact_slot = 1;
          player->contact_stage[0] = 0;
          controls->duration = 0;
        } else if (player->contact_exit == 0) {
          if (input_move != player->moves.by_stage[contact_slot][work])
            player->contact_exit += 1;
        } else if (work) {
          player->contact_stage[contact_slot] = 0;
        } else {
          player->contact_exit += 1;
        }
      }
      if (player->contact_exit == 0 && playback->animation.word_4dc < 0)
        controls->duration += 1;
      if (playback->animation.word_4e8 == 3 && animation == 24 && playback->animation.word_4e4 == 4)
        player->contact_exit = 2;
      if (player->contact_exit != 0) {
        if (player->contact_exit != 1) goto end_contact;
        animation_mode = 3;
      }
      work = player->contact_stage[contact_slot];
      next_animation = player->moves.by_stage[contact_slot][work];
      break;
end_contact:
      next_animation = 6;
      air->reset_16 = 0;
      break;
    }
    if (*previous_surface_mode != 0) { next_animation = 2; break; }
    if (animation == 2 && !player->landing) {
      int finished = (playback->animation.word_4dc == -1);
      next_animation = finished + 2;
      break;
    }
    {
      if (turn_frames) { next_animation = 0x28 + ((unsigned int)~turn_frames >> 31); break; }
      if (spin_frames) { next_animation = 0x26 + ((unsigned int)~spin_frames >> 31); break; }
    }
    if (animation == 2) {
      {
        int finished = (playback->animation.word_4dc == -1);
        next_animation = finished + 2;
      }
      break;
    }
    if (animation == 3 && playback->animation.word_4dc != -1) {
      next_animation = 3;
      break;
    }
    if (player->direction_frames != 0) {
      next_animation = player->direction_frames > 0 ? 0x2a : 0x2b;
      animation_mode = 1;
      break;
    }
    if (animation_remainder >= 0 && animation_pair >= 0) {
      if (playback->animation.word_4dc == -1) {
        if (playback->animation.word_4e8 == 3 || animation == 3) break;
      }
      next_animation = animation;
      animation_mode = 3;
      break;
    }
    if ((unsigned int)((unsigned short)player->stance - 1) < 2) break;
    switch (player->stance_transition) {
    case 0: case 3: case 4:
      if (((buttons ^ previous_buttons) & buttons & D_8009DE36) &&
          player->stance_transition != 4)
        player->stance_transition = 1;
      if (((buttons ^ previous_buttons) & buttons & D_8009DE32) &&
          player->stance_transition != 3)
        player->stance_transition = 2;
      break;
    case 1:
      if ((buttons ^ previous_buttons) & buttons & D_8009DE32)
        player->stance_transition = 3;
      break;
    case 2:
    default:
      if ((buttons ^ previous_buttons) & buttons & D_8009DE36)
        player->stance_transition = 4;
      break;
    }
    break;
  }
  if ((((controls->previous_disabled == 0) && (controls->disabled != 0)) &&
      (secondary_view == 0)) && (volume != 0)) {
    switch (controls->crash_kind) {
    case 0:
      work = 0x22;
      aux = 0x18;
      break;
    case 1:
    case 2:
      work = 0;
      aux = 0x19;
      break;
    case 3:
    case 4:
      work = 0x24;
      aux = 0xe;
    }
    if (work != 0) {
      func_8006AA40(work, sound_mode);
    }
    func_8006A9FC(aux);
  }
  if ((unsigned int)next_animation < 2) next_animation = 2;

  /* Landing telemetry is complete. The same scratch now holds the slope pitch. */
  slope = func_800623D0((FreePlayerSlopeView *)player);
  body_pitch = (int)slope >> 0x10;
  aux = (int)(short)slope;
  if ((*surface_mode == 0) && (player->stance == 3)) {
    work = 0;
    if (((buttons ^ previous_buttons) & buttons & (unsigned int)D_8009DE36) != 0) {
      playback->animation.word_4e0 = 0x1;
      work = 0x58;
      if (player->stance_direction == 0) {
        work = 0x56;
        next_animation = 0x14;
        end_frame = 8;
        animation_mode = 1;
        player->reverse = 0;
        player->stance_transition = 1;
      }
      else {
        next_animation = 0x16;
        end_frame = 0;
        player->reverse = 0x2a;
        func_800667FC(playback, next_animation, 1, playback->animation.frame_counts[next_animation]);
        animation_mode = 3;
        playback->animation.word_4e0 = next_animation;
        player->stance_transition = 4;
      }
      player->stance = 0x1;
    }
    if (((buttons ^ previous_buttons) & buttons & (unsigned int)D_8009DE32) != 0) {
      playback->animation.word_4e0 = 0x1;
      work = 0x59;
      if (player->stance_direction == 0) {
        work = 0x57;
        next_animation = 0x3f;
        end_frame = 8;
        animation_mode = 1;
        player->reverse = 0x2a;
        player->stance_transition = 2;
      }
      else {
        next_animation = 0x40;
        end_frame = 0;
        player->reverse = 0;
        func_800667FC(playback, next_animation, 1, playback->animation.frame_counts[next_animation]);
        animation_mode = 3;
        playback->animation.word_4e0 = next_animation;
        player->stance_transition = 3;
      }
      player->stance = 0x2;
    }
    if (work != 0) {
      if ((!player->stance_direction && !player->reverse) ||
          (player->stance_direction && player->reverse))
        scratch = player->stance_heading + 0x800;
      else
        scratch = player->stance_heading;
      player->rotation.vy = (scratch << 20) >> 20;
    }
  }
  if (player->stance_transition != 0) {
    switch (player->stance_transition) {
    case 1:
      if (!player->stance || (next_animation = 64, !player->reverse))
        next_animation = 20;
      animation_mode = 1;
      break;
    case 2:
      if (!player->stance)
        next_animation = 21;
      else {
        next_animation = 21;
        if (!player->reverse) next_animation = 22;
      }
      animation_mode = 1;
      break;
    default:
      next_animation = playback->animation.word_4e0;
      animation_mode = 3;
      break;
    }
    body_pitch = 0;
    func_8006B530((FreePlayerMotionView *)player);
  }
  switch (next_animation) {
  case 0x24:
    work = motion->maximum_speed < speed;
    next_animation = work + 0x24;
    animation_mode = 2;
    break;
  case 6:
    animation_mode = 2;
    break;
  }
  if ((3 < next_animation - 0x26U) && (1U < (unsigned short)player->stance - 1U)) {
    end_frame = 0;
  }
  if ((next_animation - 2U < 0x2a) && ((animation_mode != 3 || ((next_animation != 0x16 && (next_animation != 0x40)))))) {
    next_animation = next_animation + player->reverse;
  }
  if ((((player->jump_state == 0) && (*surface_mode == 0)) &&
      (player->stance == 3)) &&
     ((controls->disabled == 0 && (controls->turn_timer == 0))))
  {
    if (player->stance_direction == 0) {
      if (player->stance_angle < 0) {
        player->reverse = 0;
        next_animation = 0x57;
      }
      else {
        player->reverse = 0x2a;
        next_animation = 0x56;
      }
    }
    else {
      next_animation = 0x58;
      if (player->stance_angle < 0) {
        player->reverse = 0x2a;
        next_animation = 0x59;
      }
      else {
        player->reverse = 0;
      }
    }
    if ((player->stance_angle < 0 ? buttons & D_8009DE22 : buttons & D_8009DE20) ||
        !player->stance_state) {
      if (((playback->animation.word_4e8 == 3) &&
          (0 < playback->animation.word_4dc)) ||
         ((playback->animation.word_4e8 == 1 &&
          (playback->animation.word_4dc < 0)))) {
        animation_mode = 3;
      }
      else {
        animation_mode = 1;
        player->stance_state = -1;
      }
      if (next_animation != playback->animation.word_4e0) {
        playback->animation.word_4dc = -1;
        animation_mode = 1;
      }
    } else {
      animation_mode = 0;
    }
    end_frame = 0;
  }
  func_800667FC(playback, next_animation, animation_mode, end_frame);
  if ((next_animation != -1) && (animation_mode != 0)) {
    playback->animation.word_4e0 = next_animation;
  }
  bank_angle = 0;
  if (*surface_mode == 0) {
    if (player->stance != 0 && player->stance == 3) {
      work = player->stance_angle;
      work = work * 4096 / 360;
      pitch = work;
      if (player->stance_direction == 0) {
        work = -work;
        pitch = work;
      }
    } else {
      pitch = body_pitch;
    }
    bank_angle = aux;
  }

  /* Build the transform at half tilt, then restore the full physics angles. */
  player->rotation.vx = (short)pitch / 2;
  player->rotation.vz = (short)bank_angle / 2;
  func_8006A65C((FreePlayerCoordinates *)player);
  work = (int)player->stance_transition;
  player->rotation.vx = pitch;
  player->rotation.vz = (short)bank_angle;
  if ((work == 0) ||
     ((((1 < next_animation - 0x14U && (1 < next_animation - 0x3eU)) && (next_animation != 0x16)) && (next_animation != 0x40)))) {
    goto cancel_transition;
  }
  if (playback->animation.word_4dc == -1) {
    if (((work - 1U < 2) || (next_animation == 0x16)) || (next_animation == 0x40)) {
      player->reverse =
           -(unsigned short)(player->reverse == 0) & 0x2a;
      if (work - 1U < 2) {
        player->rotation.vy = (player->rotation.vy + 0x800) * 0x100000 >> 20;
      }
      if (*surface_mode != 0) {
        player->alternate_rotation.vz = player->rotation.vy;
      }
    }
    player->stance_transition = 0;
    player->stance = 0;
    goto update_timers;
  }
  if (((1U < (unsigned short)player->stance - 1U) ||
      (playback->animation.word_4e8 != 1)) ||
     (playback->animation.word_4e4 != 7)) goto update_timers;
  switch (next_animation) {
  case 0x14:
  case 0x3f:
    work = 0x400;
    break;
  case 0x16:
  case 0x40:
    work = -0x400;
    break;
  }
  player->stance = 3;
  player->stance_transition = 0;
  player->stance_state = 0;
  player->rotation.vy = (player->stance_heading + work) * 0x100000 >> 20;
  goto update_timers;
cancel_transition:
  player->stance_transition = 0;
update_timers:
  if (((*surface_mode == 0) && (playback->animation.word_4dc == -1)) &&
     controls->disabled != 0) {
    if ((controls->crash_kind == 3) && (1 < controls->disabled)) {
      if (player->speed < 0x3983) {
        controls->disabled--;
      }
    }
    else {
      controls->disabled--;
    }
  }
  switch (player->jump_state) {
  case 1:
    if (playback->animation.word_4dc == -1) {
      player->jump_state = 0x2;
      controls->charge_timer = 1;
    }
    else if (((previous_buttons ^ buttons) & previous_buttons & (unsigned int)D_8009DE26) != 0) {
      player->jump_state = 0x4;
    }
    break;
  case 3:
    if (playback->animation.word_4dc != -1 || player->stance_transition != 0) break;
    if ((playback->animation.word_4e8 == 1) && (animation != 5)) {
      if (0 < controls->longitudinal_timer) {
        controls->longitudinal_timer--;
      }
      if (0 < controls->lateral_timer) {
        controls->lateral_timer--;
      }
      if ((controls->longitudinal_timer < 1) && (controls->lateral_timer < 1)) {
        playback->animation.word_4e8 = 0x3;
      }
    }
    else {
      player->jump_state = 0x5;
    }
  }
  if (((buttons & D_8009DE30) != 0) && ((buttons & D_8009DE3A) != 0)) {
    D_800A399C = 0;
    D_800A3BF8 = 0;
    D_800A3C58 = 0;
  }
  func_800604DC(player->surface, &position->vx);
  player->slope_pitch = body_pitch;
  player->slope_roll = aux;
  player->contact_slot = contact_slot;
  motion->turn_frames = turn_frames;
  motion->spin_frames = spin_frames;
  if (controls->feedback_timer != 0) {
    controls->feedback_timer--;
  }
  final_airborne = player->history[0].mode;
  if (final_airborne == 0) {
    work = 1;
  }
  else {
    work = 1;
    if (-1 < final_airborne) {
      work = final_airborne < 3 ^ 1;
    }
  }
  func_8007A8A0(player->effects,
                position->vx - previous_position->vx,
                position->vy - previous_position->vy,
                position->vz - previous_position->vz, work);
  {
    int recorded_count = player->recorded_count;
    player->frame_count++;
    if (recorded_count < 7500) {
      player->recorded_count = recorded_count + 1;
      player->inputs[recorded_count] = (short)buttons;
    }
  }
  for (scratch = 2; scratch != 0; scratch--)
    player->history[scratch] = player->history[scratch - 1];
}

// FUNCTION: FREE.BIN:0x8008A318
int func_8008A318(SelectionRecord *data, unsigned int *name, int category,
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

    texture = D_80097A68;
    text_texture = D_80097A74;
    text_color = D_80097A7C;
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

        /* results points to FreeRecordResults.values, followed by the three ranks. */
        switch (category) {
        case 0:
            *(void **)buffer->unknown_78 = func_80087F2C(*(u_long **)buffer->unknown_70 + 1,
                *(unsigned char **)buffer->unknown_78, course, 0, 0, 256, (int)results, flash * 255 / 32);
            break;
        case 1:
            *(void **)buffer->unknown_78 = func_80088588(*(u_long **)buffer->unknown_70 + 1,
                *(unsigned char **)buffer->unknown_78, course, 0, 0, 256, (int)results, flash * 255 / 32);
            break;
        case 2:
            *(void **)buffer->unknown_78 = func_80088C14(*(u_long **)buffer->unknown_70 + 1,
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

// FUNCTION: FREE.BIN:0x8008AF58
int func_8008AF58(int kind, SelectionRecord *model, unsigned int frame, int course,
                  unsigned int *results)
{
    int x = 0, y = 0;
    RenderBuffer buffers[2];
    u_long ordering_tables[2][3];
    RECT font;
    SpriteTexture texture;
    CVECTOR color;
    FreeResultMenuChoices choices;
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

    font = D_80097A74;
    texture = D_80097A68;
    color = D_80097A7C;
    choices = D_80097A80;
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
                    func_80060070((const unsigned char *)&D_800A39C0);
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
                packet = func_8008E110(*(u_long **)buffer->unknown_70,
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
                *(unsigned char **)buffer->unknown_78 = func_80087F2C(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 0, 0, (int)results, 0);
                *(unsigned char **)buffer->unknown_78 = func_80088588(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 48, 0, (int)results, 0);
                *(unsigned char **)buffer->unknown_78 = func_80088C14(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 96, 0, (int)results, 0);
            }
        }
        *(PACKET **)buffer->unknown_78 = func_8001DE20(
            (GsOT_TAG *)(*(u_long **)buffer->unknown_70 + 1),
            *(PACKET **)buffer->unknown_78, x, y, 0, 0);
        *(SPRT **)buffer->unknown_78 = func_8008B62C(*(u_long **)buffer->unknown_70 + 2,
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

// FUNCTION: FREE.BIN:0x8008E110
DR_OFFSET *func_8008E110(u_long *ordering_table, void *cursor,
                        int value, int mode, unsigned int frame)
{
    FreeResultBarLimits limits = D_80097C88;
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
    sprite = (SPRT *)func_8008EE20(ordering_table, cursor, (u_long *)value,
                                  &rotation, (short)mode);
    sprite = func_8008E3D0(ordering_table, sprite);
    sprite = func_8008E4A8(ordering_table, sprite, mode);
    cursor = func_8008E7CC(ordering_table, sprite);

    for (index = 0; index < 3; index++) {
        width = (unsigned short)frame * 3 / 2;
        if (width > limits.entries[mode][index] * 9) {
            width = limits.entries[mode][index] * 9;
        }
        cursor = func_8008E99C(ordering_table, cursor, 220,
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

// FUNCTION: FREE.BIN:0x8008E99C
void *func_8008E99C(u_long *ordering_table, void *cursor, short x, short y,
                    short width, CVECTOR *colors)
{
    FreeBarHeights heights = D_80097C9C;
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

// FUNCTION: FREE.BIN:0x80094930
void func_80094930(GsDOBJ3 *object)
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
            /* In the FT3 case the selector and flag double as command and index. */
            type = 0x25;
            if (flags)
                type = 0x24;
            for (flags = 0; flags < (header & 0xFFFF); flags++) {
                ((FreePrimitive0 *)group)->packets[0].code = type;
                ((FreePrimitive0 *)group)->packets[1].code = type;
                group += sizeof(FreePrimitive0) / sizeof(*group);
            }
            break;
        }
        case 1: {
            int i;
            int command = 0x2D;
            if (flags)
                command = 0x2C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive1 *)group)->packets[0].code = command;
                ((FreePrimitive1 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive1) / sizeof(*group);
            }
            break;
        }
        case 2: {
            int i;
            int command = 0x35;
            if (flags)
                command = 0x34;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive2 *)group)->packets[0].code = command;
                ((FreePrimitive2 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive2) / sizeof(*group);
            }
            break;
        }
        case 3: {
            int i;
            int command = 0x3D;
            if (flags)
                command = 0x3C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive3 *)group)->packets[0].code = command;
                ((FreePrimitive3 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive3) / sizeof(*group);
            }
            break;
        }
        case 4: {
            int i;
            int command = 0x21;
            if (flags)
                command = 0x20;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive4 *)group)->packets[0].code = command;
                ((FreePrimitive4 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive4) / sizeof(*group);
            }
            break;
        }
        case 5: {
            int i;
            int command = 0x29;
            if (flags)
                command = 0x28;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive5 *)group)->packets[0].code = command;
                ((FreePrimitive5 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive5) / sizeof(*group);
            }
            break;
        }
        case 6: {
            int i;
            int command = 0x31;
            if (flags)
                command = 0x30;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive6 *)group)->packets[0].code = command;
                ((FreePrimitive6 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive6) / sizeof(*group);
            }
            break;
        }
        case 7: {
            int i;
            int command = 0x39;
            if (flags)
                command = 0x38;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive7 *)group)->packets[0].code = command;
                ((FreePrimitive7 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive7) / sizeof(*group);
            }
            break;
        }
        case 8: {
            int i;
            int command = 0x25;
            if (flags)
                command = 0x24;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive8 *)group)->packets[0].code = command;
                ((FreePrimitive8 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive8) / sizeof(*group);
            }
            break;
        }
        case 9: {
            int i;
            int command = 0x2D;
            if (flags)
                command = 0x2C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive9 *)group)->packets[0].code = command;
                ((FreePrimitive9 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive9) / sizeof(*group);
            }
            break;
        }
        case 10: {
            int i;
            int command = 0x35;
            if (flags)
                command = 0x34;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive10 *)group)->packets[0].code = command;
                ((FreePrimitive10 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive10) / sizeof(*group);
            }
            break;
        }
        case 11: {
            int i;
            int command = 0x3D;
            if (flags)
                command = 0x3C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive11 *)group)->packets[0].code = command;
                ((FreePrimitive11 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive11) / sizeof(*group);
            }
            break;
        }
        case 12: {
            int i;
            int command = 0x21;
            if (flags)
                command = 0x20;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive12 *)group)->packets[0].code = command;
                ((FreePrimitive12 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive12) / sizeof(*group);
            }
            break;
        }
        case 13: {
            int i;
            int command = 0x29;
            if (flags)
                command = 0x28;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive13 *)group)->packets[0].code = command;
                ((FreePrimitive13 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive13) / sizeof(*group);
            }
            break;
        }
        case 14: {
            int i;
            int command = 0x31;
            if (flags)
                command = 0x30;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive14 *)group)->packets[0].code = command;
                ((FreePrimitive14 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive14) / sizeof(*group);
            }
            break;
        }
        case 15: {
            int i;
            int command = 0x39;
            if (flags)
                command = 0x38;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((FreePrimitive15 *)group)->packets[0].code = command;
                ((FreePrimitive15 *)group)->packets[1].code = command;
                group += sizeof(FreePrimitive15) / sizeof(*group);
            }
            break;
        }
        }
    }
}

// FUNCTION: FREE.BIN:0x8009523C
void *func_8009523C(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 scratch_object;
    MATRIX scratch_matrix;
    GsCOORD2PARAM scratch_parameters;
    int *data;
    unsigned int header;
    unsigned long id;
    unsigned int operation;
    unsigned int flags;
    unsigned int length;
    GsDOBJ3 *found;
    GsDOBJ3 *object;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    data = (int *)command;
    header = *data++;
    id = header & 0xffff;
    operation = (header >> 16) & 15;
    flags = (header >> 20) & 15;
    length = header >> 24;
    found = func_80095824(state, id);
    object = found;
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
    switch (operation) {
    case 0:
        object->attribute = (object->attribute & data[0]) | data[1];
        break;
    case 1:
        if (flags & 1) {
            if (flags & 2) {
                parameters->rotate.vx += data[0] / 360;
                parameters->rotate.vy += data[1] / 360;
                parameters->rotate.vz += data[2] / 360;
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
                parameters->rotate.vx = data[0] / 360;
                parameters->rotate.vy = data[1] / 360;
                parameters->rotate.vz = data[2] / 360;
                data += 3;
                RotMatrix(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)data)[0];
                parameters->scale.vy = ((short *)data)[1];
                parameters->scale.vz = ((short *)data)[2];
                data += 2;
                if (!(flags & 2))
                    RotMatrix(&parameters->rotate, matrix);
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
            if (data[0] == 0 || data[0] == 0xffff)
                object->coord2->super = 0;
            else
                object->coord2->super = func_80095824(state, data[0])->coord2;
        }
        break;
    case 2:
        func_80095A94(state, coordinate_indices, id, *(unsigned short *)data);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0)
                func_8009592C(state, id);
            break;
        case 1:
            if (found != 0)
                func_800959F8(state, id);
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                D_800A3968[id].vx += data[0];
                D_800A3968[id].vy += data[1];
                D_800A3968[id].vz += data[2];
            } else {
                D_800A3968[id].vx = data[0];
                D_800A3968[id].vy = data[1];
                D_800A3968[id].vz = data[2];
            }
            data += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                D_800A3968[id].r += ((unsigned char *)data)[0];
                D_800A3968[id].g += ((unsigned char *)data)[1];
                D_800A3968[id].b += ((unsigned char *)data)[2];
            } else {
                D_800A3968[id].r = ((unsigned char *)data)[0];
                D_800A3968[id].g = ((unsigned char *)data)[1];
                D_800A3968[id].b = ((unsigned char *)data)[2];
            }
        }
        GsSetFlatLight(id, &D_800A3968[id]);
        break;
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: FREE.BIN:0x80095CB8
void *func_80095CB8(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 fallback_object;
    MATRIX fallback_matrix;
    GsCOORD2PARAM fallback_parameters;
    int *data;
    unsigned int header;
    unsigned long id;
    unsigned int operation;
    unsigned int flags;
    unsigned int length;
    GsDOBJ3 *found;
    GsDOBJ3 *object;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    data = (int *)command;
    header = *data++;
    id = header & 0xffff;
    operation = (header >> 16) & 15;
    flags = (header >> 20) & 15;
    length = header >> 24;
    found = func_80095824(state, id);
    object = found;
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
        object->attribute = (object->attribute & data[0]) | data[1];
        break;
    case 1:
        if (flags & 1) {
            if (flags & 2) {
                parameters->rotate.vx -= data[0] / 360;
                parameters->rotate.vy -= data[1] / 360;
                parameters->rotate.vz -= data[2] / 360;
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
                parameters->rotate.vx = data[0] / 360;
                parameters->rotate.vy = data[1] / 360;
                parameters->rotate.vz = data[2] / 360;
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
            unsigned long parent_id = data[0];
            if (parent_id == 0 || parent_id == 0xffff) {
                object->coord2->super = 0;
            } else {
                found = func_80095824(state, parent_id);
                object->coord2->super = found->coord2;
            }
        }
        break;
    case 2:
        func_80095A94(state, coordinate_indices, id, *(unsigned short *)data);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                func_8009592C(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                func_800959F8(state, id);
            }
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: FREE.BIN:0x8006BBA8
int func_8006BBA8(GsOT *ot, void *state, int frozen, FreeObject *hud_player,
                  GsDOBJ2 *object, int previous_angle, int active, int shift)
{
    FreeHudRenderPlayer *player = (FreeHudRenderPlayer *)hud_player;
    int *position = player->position;
    int saturated = 0;
    short *surface = (short *)player->motion;
    int kind = surface[0];
    int previous_kind = surface[1];
    GsRVIEW2 view;
    MATRIX matrix;
    VECTOR scale;
    int i, entry, angle, difference, value, adjusted;
    FreeHudRenderPlayer *player_cursor;
    FreeRenderEntry *entry_cursor;
    GsCOORDINATE2 *coordinate;

    view.vpx = 0;
    view.vpy = 0;
    view.vpz = 0x200;
    view.vrx = 0;
    view.vry = 0;
    view.vrz = 0;
    view.rz = 0;
    view.super = 0;
    *(int *)0 = 0;
    GsSetProjection(400);
    GsSetRefView2(&view);
    entry = player->entry;
    i = 0;
    player_cursor = player;
    do {
        entry = entry < player_cursor->related[i] ? player_cursor->related[i] : entry;
        i++;
    } while (i < 3);
    i = 0;
    entry_cursor = &D_800A39A0[entry];
    do {
        entry = entry < entry_cursor->related[i] ? entry_cursor->related[i] : entry;
        i++;
    } while (i < 3);
    i = 0;
    entry_cursor = &D_800A39A0[entry];
    do {
        entry = entry < entry_cursor->related[i] ? entry_cursor->related[i] : entry;
        i++;
    } while (i < 3);
    entry_cursor = &D_800A39A0[entry];
    angle = ratan2(position[0] - *(int *)entry_cursor->unknown_00,
                   position[2] - *(int *)(entry_cursor->unknown_00 + 8));
    angle -= surface[0x17];
    if (kind == 1 || kind == 5) {
        if (player->reverse == 0) {
            angle -= player->heading;
        } else {
            adjusted = angle + 0x800;
            angle = adjusted - player->heading;
        }
    }
    angle = -angle << 20 >> 20;
    if (kind != previous_kind) previous_angle = angle;
    entry = 91;
    i = (angle - previous_angle) << 20 >> 20;
    if (i > entry) angle = previous_angle + entry;
    else if (i < -91) angle = previous_angle - 91;
    angle = angle << 20 >> 20;
    coordinate = object->coord2;
    coordinate->coord = D_80058E20;
    RotMatrixZ(angle, &coordinate->coord);
    RotMatrixX(0x288, &coordinate->coord);
    coordinate->flg = 0;
    GsGetLw(coordinate, &matrix);
    GsSetLightMatrix(&matrix);
    if (*(int *)state > 0) {
        value = *(int *)state * 0x160;
        if (value > 0x1000) {
            value = 0x1000;
            saturated = -1;
        }
    } else {
        *(int *)state = 0;
        value = 0;
    }
    scale.vx = value;
    scale.vy = value;
    scale.vz = value;
    ScaleMatrix(&coordinate->coord, &scale);
    coordinate->coord.t[0] = 3;
    coordinate->coord.t[1] = -80;
    coordinate->flg = 0;
    GsGetLs(coordinate, &matrix);
    GsSetLsMatrix(&matrix);
    GsSortObject4(object, ot, shift, (u_long *)(0x1F800000 + D_80097DB8 * 4));
    if (frozen == 0) {
        if (active == -1) {
            if (saturated != -1) {
                if (*(int *)state < 30) ++*(int *)state;
            } else {
                *(int *)state = 30;
            }
        } else {
            --*(int *)state;
        }
    }
    GsSetProjection((unsigned short)surface[5]);
    return angle;
}

// FUNCTION: FREE.BIN:0x8005F1EC
void func_8005F1EC(void)
{
    SVECTOR motion;
    SVECTOR other_motion;
    int partners[2];
    int distance;
    int initial_distance;
    int unpaired;
    int i, j;
    VECTOR *position;
    VECTOR *previous;
    int angle;
    int heading; /* Also holds vertical separation during the pair scan. */
    int magnitude;
    int scaled;
    int limit;
    FreePlayerCollisionView *candidate;
    FreePlayerCollisionView *player;
    FreePlayerCollisionView *other;

    /* Keep the threshold read separate from the copy used by the pair scan. */
    initial_distance = ((volatile FreePlayerCollisionView *)D_800A39C8[0])->collision_distance;
    unpaired = -1;
    i = 1;
    distance = initial_distance;
    do {
        partners[i] = unpaired;
        i--;
    } while (i >= 0);

    for (i = 0; i < 2; i++) {
        player = (FreePlayerCollisionView *)D_800A39C8[i];
        position = &player->position;
        previous = &player->previous_position;
        for (j = 0; j < 2; j++) {
            if (i != j && partners[j] < 0) {
                other = (FreePlayerCollisionView *)D_800A39C8[j];
                heading = position->vy - other->position.vy;
                if (heading < 0) heading = -heading;
                if (heading < distance &&
                    func_800721EC((FreeObject *)player, previous, position,
                                  &other->position, 60)) {
                    partners[i] = j;
                    partners[j] = i;
                    break;
                }
            }
        }
    }

    for (i = 0; i < 2; i++) {
        j = partners[i];
        if (j >= 0) {
            candidate = (FreePlayerCollisionView *)D_800A39C8[i];
            if (candidate->object->value_64 < 0) {
                player = candidate;
                other = (FreePlayerCollisionView *)D_800A39C8[j];
                motion.vx = player->position.vx - player->previous_position.vx;
                motion.vy = player->position.vy - player->previous_position.vy;
                motion.vz = player->position.vz - player->previous_position.vz;
                other_motion.vx = other->position.vx - other->previous_position.vx;
                other_motion.vy = other->position.vy - other->previous_position.vy;
                other_motion.vz = other->position.vz - other->previous_position.vz;

                heading = ratan2(motion.vx, motion.vz);
                angle = ratan2(other_motion.vx, other_motion.vz);
                angle = (heading - angle) << 20 >> 20;
                if (angle > 0) {
                    other_motion.vx = -other_motion.vx;
                    other_motion.vy = -other_motion.vy;
                    other_motion.vz = -other_motion.vz;
                }
                if (angle < 0) angle = -angle;
                magnitude = angle <= 1024 ? angle * 90 : (2048 - angle) * 90;
                scaled = magnitude >= 0 ? magnitude >> 10 : (magnitude + 1023) >> 10;
                angle = scaled + player->surface->angle;
                angle = angle < 0 ? 0 : angle;
                limit = 90;
                if (angle < 91) limit = angle;
                D_800A3BC8 = limit;
                func_800730A0((FreeObject *)player, &motion, &other_motion, 70);
                D_800A3BC8 = 0;

                angle = ratan2(player->motion.vx, player->motion.vz);
                if (player->forward_order == 0) angle = (angle - 2048) << 20 >> 20;
                player->heading = angle;
            }
        }
    }
}

// FUNCTION: FREE.BIN:0x8008BF48
PACKET *func_8008BF48(GsOT_TAG *tag, PACKET *packet, int x, int y,
                      int offset_x, int offset_y, int submenu, int selection,
                      int *value, int active, int phase)
{
    /* This caller passes both coordinates as full words. */
    FreeRecordDrawSprite draw_sprite = (FreeRecordDrawSprite)func_80012950;
    CVECTOR color;
    int scores[2][4];
    DisplayTextureSet4 main_textures;
    DisplayTextureSet4 sub_textures;
    FreeScoreMenuLabels labels;
    FreeScoreLabelPositions positions;
    DisplayTextureSet4 headings;
    FreeScoreHeadingPositions heading_positions;
    int i, j;
    int pulse, scale;
    int (*source)[4];
    int row_y;
    CVECTOR *highlight;
    int draw_scale;
    TILE *tile;

    main_textures = D_80097B34;
    sub_textures = D_80097B5C;
    labels = D_80097B84;
    positions = D_80097BC0;
    headings = D_80097BF0;
    heading_positions = D_80097C18;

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

                packet = (PACKET *)func_80089A58((unsigned long *)tag, (SPRT_16 *)packet,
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

                packet = (PACKET *)func_80089A58((unsigned long *)tag, (SPRT_16 *)packet,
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
            packet = func_8008CA04(tag, packet, x + (116 + i * 56) + offset_x,
                96 + j * 26 + offset_y, draw_scale, highlight, scores[i][j]);
        }
    }

    /* Highlight only the higher of the two column totals. */
    i = scores[0][0] + scores[0][1] + scores[0][2] + scores[0][3];
    j = scores[1][0] + scores[1][1] + scores[1][2] + scores[1][3];
    packet = func_8008CA04(tag, packet, x + 116 + offset_x, offset_y + 200,
        i > j ? scale : 4096, i > j ? &color : 0, i);
    packet = func_8008CA04(tag, packet, x + 172 + offset_x, offset_y + 200,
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

// FUNCTION: FREE.BIN:0x8008CA04
PACKET *func_8008CA04(GsOT_TAG *tag, PACKET *packet, int x, int y,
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
