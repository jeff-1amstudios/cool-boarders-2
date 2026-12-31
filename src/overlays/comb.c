#include "comb.h"
#include "bp.h"

extern PACKET *func_8008D91C(GsOT_TAG *tag, PACKET *packet, int *value,
                           int *state, int shift, int active);

extern PACKET *func_8008EBB0(GsOT_TAG *tag, PACKET *packet, int *state, int shift);

extern PACKET *func_8007D780(GsOT_TAG *tag, PACKET *packet, int mode,
                           int *state, int shift, int value);

extern int D_800570E0;
extern int func_8001F378(void *allocation);

extern void *func_8001F1A0(unsigned int size);
extern CombEffects *func_8007A104(int count, CVECTOR *color);
extern void func_8007ABC8(CombEffects *effects);
extern void func_80065278(void *first, void *second, int player, int mode);
extern void func_80078D80(unsigned char red, unsigned char green, unsigned char blue, int first, int second);
extern CombSettings *D_800A5D5C;
extern CVECTOR D_80098100;
extern CombPlayer *D_800A5B10[2];
extern void *D_8009FFB8[2];
extern unsigned char D_800A0044[];
extern void *D_800A4A0C[];
extern void *D_800A4A10[];
extern int *D_800A4A2C;
extern short D_800A4A3C;
extern unsigned char D_8009A2DC[];
extern unsigned char D_8009A2DD[];
extern unsigned char D_8009A2DE[];
extern short D_8009A358[];
extern short D_8009A35A[];
extern int D_8009FF90;
extern int D_8009FF94;
extern void func_8007AC50(void *effects);
extern void func_80079B90(void);

extern PACKET *D_800A4A20[2];
extern GsOT D_800A49E4[1][2];
extern GsOT *D_800A5D0C[1];

extern unsigned int D_8009A398;
extern int D_8009FFB4;

extern PACKET *D_80058ACC;
extern TILE D_800A4A50;
extern DR_MODE D_800A4A6C;
extern void func_80096D78(GsOT_TAG *ot, DR_MODE *mode);

extern int D_80058E10;
extern int D_80058E18;
extern int D_800A4A14;
extern short D_800A4A18;
extern short D_800A4A1A;
extern short D_800A4A1C;
extern short D_800A4A1E;

extern void func_8005F23C(GsOT *ot, CombPlayer *player, int first, int second);
extern int func_8005D910(GsOT *ot, int view, int first, int second, int mode);
extern void func_80080808(void);
extern void func_8005DE24(GsOT *ot, int player, RECT *clip,
                          unsigned char red, unsigned char green, unsigned char blue);
extern void func_80016748(void);
extern void func_80016AEC(void);
extern unsigned char D_8009A2D8[];
extern unsigned char D_8009A2D9[];
extern unsigned char D_8009A2DA[];

extern int D_800A4A28;
extern int D_800A4A90;
extern MATRIX D_80058E20;
extern CombSceneEntry *D_800A5AE8;
extern int D_800A5D64;
extern void func_8005E0D8(GsOT *ot, void *view, void *position, int entry,
                          int previous, int first, int last, int mode, int pass);

extern int D_80099ED0;
extern long D_8009FF88;
extern void func_8005ED84(CombPlayer *player);
extern void func_8006AC7C(GsOT *ot, CombPlayer *player, unsigned int shift);

extern short D_800980DC;
extern short D_800980DE[7];
extern short D_8009A4FC[2];
extern void *D_800A5D2C;
extern PACKET *func_8007F2D4(GsOT *ot, int mode, PACKET *packet, int shift);
extern void func_80080FD8(void);
extern void func_800810C4(void);
extern void func_80081184(void *texture);

extern int D_80099ED4;
extern void func_80080D78(GsOT *ot, int effect, int update, int mode,
                          VECTOR *position, int shift, u_long *scratch);

extern int func_8007E198(int value, short angle, int active, int mode, int extra);

extern short D_800A4A30;
extern int D_8009FF98;
extern int func_8006AC14(GsOT *ot, int side, int position, int mode, int extra);
extern void func_8006BBB4(GsOT *ot, int mode, int *state, int shift, int value);
extern void func_8006BB5C(GsOT *ot, int value, int *state, int shift, int extra);
extern void func_8006C2C8(GsOT *ot, int *state, int shift, int value);
extern void func_8006BC98(GsOT *ot, int *state, int shift);
extern void func_8006B528(GsOT *ot, CombHudEntry *entry, int *state, int shift, int value);
extern void func_8006C358(GsOT *ot, int *state, int shift, int value, int extra);
extern int func_8006AEEC(GsOT *ot, int *state, int shift, CombPlayerHudView *player,
                        GsDOBJ2 *object, int second, int active, int mode);
extern void func_8006BEF8(GsOT *ot, void *state, int value, CombHudEntry *entries,
                         int count, int first, int second, int mode, int speed);
extern void func_8006BCD4(GsOT *ot, int value, int mode, int first, int second);

extern int D_8009FFA8;
extern void func_8006BB20(GsOT *ot, int *state, int shift);
extern void func_8006BC40(GsOT *ot, int *state, int shift, int *value);
extern void func_8006BC04(GsOT *ot, int *state, int shift);
extern void func_8006AB40(GsOT *ot, unsigned int value, int first, int second);
extern void func_8006C4AC(GsOT *ot, int first, int second, int value);
extern void func_8006AB94(GsOT *ot, int shift);

extern int func_8006A9EC(GsOT *ot, CombPlayerRenderStateView *player,
                         unsigned int mask, int first, int second);

extern int D_8009A39C[10];

extern int *D_800A5AE0;
extern int D_800A4A7C[4];
extern int D_8009FFA4;

extern int func_8008DB08(int course, int *option, int active);

extern int func_80015F68(void);
extern void func_800172B8(void);

extern int func_80015F98(void);
extern void func_800173C0();

extern long D_800A5D60;
extern long D_800A5D68;

extern VECTOR D_800981C8;

extern int D_800981F8;
extern int D_800981FC;
extern int D_80098200;
extern void func_8006FC8C(CombSurfaceState *surface, VECTOR *position);

extern void func_800966A8(SVECTOR *rotation);
extern int func_80060E14(CombCameraPlayerView *player, int value, int update);
extern void func_80061440(CombCameraPlayerView *player, int speed, int update);

extern void func_8001E468(int bank, int category, int row);

extern void func_800962A0(int *input, int *output);
extern long func_80095530(short x, short z);

extern int func_800702F4(CombSurfaceState *surface, int heading);

extern int D_80098204;
extern int D_80098208;

extern void func_80096580(SVECTOR *source, SVECTOR *destination);

extern int D_80047D58[];
extern int D_800A4B24;
extern short *D_800A5D50;
extern int D_8009A500;
extern BpModelHeader *D_800A4AA4;
extern CombSceneCountView *D_800A4AA8;
extern GsRVIEW2 *D_800A5EF8;
extern int D_8005AB5C;
extern int func_80063714(FileLoadState *files, CombSettings *settings);
extern int func_800761BC(void);
extern int func_80076EF8(void);
extern void func_800808C8(void);
extern void func_800657DC(void);
extern void func_80075C54(void);
extern void func_80076864(void);
extern void func_800640EC(void *data, CombSceneEntry *entries, int count);
extern void func_80063460(CombSettings *settings, int state, int update, int alternate);
extern void func_80095448(GsRVIEW2 *view, int projection);
extern void func_80079BB8(int frames);
extern int func_8005BDCC(int state, int duration);
extern void func_8007A0DC(void);
extern void func_80063DA4(void);
extern void func_80076F58(void);
extern void func_80076204(void);

extern short D_80010CE4[];
extern GsF_LIGHT D_800A5CD8[3];
extern short D_800A5B18;
extern unsigned long *D_800A4B20;
extern int D_8009A490;
extern void func_80063DDC(int course);
extern void func_80063E24(int course);
extern void func_80097074(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third);
extern void func_80074F6C(CombResultEntry *entry);
extern void func_80070CC4(void);
extern void func_8005AF30(int course, int character_flag, int motion_flag,
                          int alternate, int active);
extern void func_80065BA0(int update);
extern void func_8006A8A8(int flag);
extern void func_80074230(void);
extern void func_80074D0C(int course);
extern void func_80075A48(void);
extern void func_80080938(short mode);
extern void func_80080AB0(void *model, short course, short initialized, short reverse);
extern void func_8007FAB8(short reverse);

extern GsDOBJ2 *D_800A5B04;
extern GsCOORDINATE2 *D_800A5D18;

extern unsigned int D_800A5AE4;
extern unsigned int D_800A5D40;
extern unsigned int D_800A5D48;
extern unsigned int D_800A5DA0;
extern unsigned int D_800A5D38;
extern unsigned int D_800A5D3C;
extern char *D_800A5D1C;
extern char D_8009827C[30];

extern BpLightingTable D_8009829C;
extern int D_800A5F00;

extern CombStartOffsets D_80098374;
extern CombStartOffsets D_80098434;
extern int func_80069ACC(CombStartPlayer *player, int start, short x, short y, short z);

extern CombObjectCourseValues D_800984F4;
extern CombObjectSpeeds D_80098514;
extern CombObjectLimits D_80098794;
extern CombObjectPercentages D_800988D4;
extern CombObjectEntry D_8009A410[];
extern CombTuningEntry D_8009A5F4[];

extern BpAnimationFrame *func_8009711C(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern GsCOORDINATE2 *func_800654F0(BpAnimationState *state, GsCOORDINATE2 *parent,
                                 int offset, int extent);

extern RECT D_800988E8;
extern RECT D_800988F0;
extern RECT D_800988F8;
extern RECT D_80098900;
extern void func_800139C4(unsigned char *buffer);
extern void func_80013A20(unsigned char *data);

extern CombCharacterBanks D_80098908;
extern CombCourseBanks D_80098918;
extern void func_800658FC(int course_bank, int character_bank);

extern void func_80015FC8(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void func_80016010();
extern int func_80016220(void);

extern BpAnimationFrame *func_80097B98(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);

extern unsigned short D_8009FF5C;
extern unsigned short D_8009FF64;
extern void func_80065F5C(CombPlaybackPlayerView *player, int first, int second);
extern void func_8007A218(CombEffects *effects, int x, int y, int z, int active);

extern int func_8006FB98(VECTOR *position, int start, CombSurfaceState *surface, int mode);

extern int func_80016A24(unsigned long voice_bit, int sample_index);

extern void func_8006A1A0(BpScore *score);
extern int func_8006A230(BpScore *score);
extern int D_8009A504[13];
extern unsigned short D_8009A538[16];
extern unsigned short D_8009A558[8];

extern short D_8009A568[10];
extern short D_8009A56A[9];
extern unsigned short D_8009FF6E;
extern unsigned short D_8009FF70;
extern unsigned short D_8009FF72;
extern unsigned short D_8009FF74;

extern unsigned short D_8009FF58;
extern unsigned short D_8009FF5A;
extern unsigned short D_8009FF5E;
extern unsigned short D_8009FF62;
extern int func_8006A740(CombResetEntry *entry, int amount,
                        unsigned int positive, unsigned int negative, unsigned int held);

extern POLY_FT4 D_800A4B28;
extern char D_8009899C[9];
extern char D_800A4B50[9];
extern int D_800A4B60;
extern int D_800A5D24;

extern int func_80095588(short x, short z);
extern int func_8007715C(GsOT_TAG *tag, int value, int x, int y);
extern void func_800762C4(GsOT_TAG *tag, int x, int y);

extern int func_80076FA0(GsOT_TAG *ot, int value, int x, int y, int digits);

extern int D_8009A680;
extern int D_8009A684;
extern void func_800767C4(GsOT *ot);

extern void func_8007676C(GsOT *ot, int x, int y);

extern SVECTOR D_800989A8;
extern MATRIX D_80058EE0;

extern PACKET *func_8007B5C0(GsOT_TAG *ot, PACKET *packet, int value, int *state, int shift);
extern void func_8006B370(GsOT *ot, CombHudEntry *entry);

extern CombScoreLabels D_80098A58;
extern char D_80098A90[7];
extern int D_800A5D28;
extern int sprintf(char *buffer, char *format, ...);
extern void func_80095E90(GsOT_TAG *ot, int font, char *text, int x, int y, int mode);

extern CombHudFont D_800A5B38[];
extern int D_800A5D34;
extern char D_80098A98[2];
extern void func_8009624C(int font, int mode, unsigned char red, unsigned char green, unsigned char blue);
extern int func_8006B920(CombHudEntry *entry, char *text, int line);
extern char *strcat(char *destination, char *source);

extern char D_80098B50[10];
extern char D_80098B5C[10];
extern char D_80098B68[4];
extern char D_80098B6C[5];
extern char *D_8009A688[13];
extern char *D_8009A6BC[6];
extern int strlen(char *text);

extern PACKET *func_8007AC70(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern int D_800A5EA8;
extern PACKET *func_8007CD1C(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);

extern PACKET *func_8007B3A8(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern void func_80077548(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void func_8007623C(GsOT *ot, int first, int second);

extern void func_80076310(GsOT *ot, int offset);

extern void func_80078560(GsOT *ot, int x, int y, int value, int frame);

extern char D_80098B90[6];

extern CVECTOR D_80098B98[2];
extern char D_80098BA0[2];
extern char D_80098BA4[2];
extern int func_8007DBB8(int course, int value);
extern void func_8009621C(int font, unsigned char red, unsigned char green, unsigned char blue);

extern int D_800A4B68;
extern int D_800A4B6C;
extern BpCoursePoint *D_800A4B70[2];
extern int D_800A4B78[2];
extern BpCoursePoint D_8009A6D8[2];
extern BpCoursePoint D_8009A700[5];
extern BpCoursePoint D_8009A764[6];
extern BpCoursePoint D_8009A7DC[3];
extern BpCoursePoint D_8009A818[4];
extern BpCoursePoint D_8009A868[2];

extern int func_80070760(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection);

extern int func_8006F494(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void func_80073254(CombPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void func_800728EC(CombPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern int func_8006E230(VECTOR *position, int entry, CombSurfaceState *surface, int mode);

extern CombCollisionPoint *D_800A4B80;
extern CombCollisionEdge *D_800A4B84;
extern unsigned short D_800A4B88;
extern unsigned short D_800A4B8C;

extern CombCourseRecord D_8009A890[][2];
extern int D_800A4B90;
extern int D_800A4B94;
extern int D_800A4B98;
extern int D_800A4B9C;
extern CombCourseRecord *D_800A4BA0;
extern int D_800A5D10;
extern int D_800A5D20;
extern int D_800A5D30;
extern void func_80072164(void);

extern int D_800A4BA4;
extern int D_800A4BA8[64];

extern int func_80069D40(int mode);
extern unsigned int func_80075A68(void);
extern unsigned int func_80075AFC(unsigned int buttons);
extern void func_8007379C(CombPlayer *player, int animation, int update, int mode);
extern void func_800809F4(short mode);

extern int D_800A4CA8;

extern short D_8009A910[10][348];
extern int D_8009C440[16][3];
extern BpCourseStartSelection D_800A4CB0;

extern void func_80075894();

extern unsigned int D_800A4CB8;
extern int D_800A5EAC;
extern int D_800A5EB0;

extern unsigned int func_8001B320(int port, unsigned char *state);
extern unsigned char D_800A4CBC[];

extern int D_8009C500[];
extern unsigned char func_8001BAFC(unsigned char length, unsigned char *data,
                                     unsigned char status);

extern SPRT *D_800A4D08;
extern void func_80076088(int index, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int x, int y, int blend);

extern DR_MODE *D_800A4D0C;
extern void func_80096CF4(GsOT_TAG *ot, SPRT *sprite);

extern void func_8001EB94(int texture_x, int texture_y, int clut_x, short clut_y);
extern void func_8001EC68(int value);
extern int func_80076D68(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void func_80076AEC(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void func_80076C2C(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern POLY_GT4 D_800A4D1C;

extern SPRT *D_800A4D10;
extern DR_MODE *D_800A4D14;
extern DVECTOR *D_800A4D18;

extern int D_800A5B30;

#include "comb_digits.h"
#include "comb_variable_digits.h"

extern SVECTOR *D_800A4D50;
extern unsigned char D_800A4D54;
extern unsigned char D_800A4D55;
extern unsigned char D_800A4D56;

extern int D_800A5AF0;
extern BpRandomPoint *D_800A5D08;

extern CVECTOR D_800A5D54;

extern SpriteTexture D_80099214;
extern short D_8009C50C[];
extern POLY_FT4 *func_80013654(unsigned long *ordering_table, POLY_FT4 *packet,
                             int spacing, int x, int y, SpriteTexture *texture);
extern PACKET *func_8007AF20(GsOT_TAG *tag, PACKET *packet, int x, int scale);
extern PACKET *func_8007B0FC(GsOT_TAG *tag, PACKET *packet, int frame);

extern DVECTOR D_800A5DA8[4][16];

extern BackgroundTextures D_80099220;
extern BackgroundTextures D_80099234;
extern SPRT *func_80012950(unsigned long *ordering_table, SPRT *sprite,
                         short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *func_80012B6C(unsigned long *ordering_table, DR_TPAGE *packet,
                            unsigned int tpage);

extern CombScoreTextures D_80099248;
extern CombScoreTimings D_80099290;
extern int D_8009C524;
extern int D_8009C528;
extern PACKET *func_8007BF24(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            SpriteTexture *texture, int scale, int angle);
extern PACKET *func_8007C2FC(GsOT_TAG *tag, PACKET *packet, int x, int y, int value, int extra);
extern PACKET *func_8007C550(GsOT_TAG *tag, PACKET *packet, int value, int frame);
extern PACKET *func_8007C8E8(GsOT_TAG *tag, PACKET *packet, int value, int frame);

extern CombAnnouncementTextures D_800992D8;
extern CombAnnouncementVariants D_80099314;
extern CombBounceTiming D_80099334;
extern short D_800A4D58;
extern short D_800A4D5C;
extern PACKET *func_8007D65C(GsOT_TAG *tag, PACKET *packet, int y,
                            SpriteTexture *texture, int height);

extern SpriteTexture D_8009933C;
extern PACKET *func_8007D96C(GsOT_TAG *tag, PACKET *packet, int x, int y, int value);

extern char D_80099348[4];

extern int D_8009C52C[11][2];
extern int func_8007DCE0(int value, int divisor);
extern int func_8007DD6C(int value, int divisor);
extern int func_8007DE04(int value, int divisor);
extern int func_8007DE98(int value, int divisor);

extern BpPathRow *D_800A4D80;
extern int func_8007F280(int x1, int z1, int x2, int z2);

extern BpScrollingQuad D_800A4DF0[4];
extern DR_TWIN D_800A4F10[2];
extern DR_TWIN D_800A4F28[2];

extern BpQuadTemplate D_800993D4;
extern BpQuadTemplate D_80099404;

extern void func_800800B8(BpModelHeader *model);
extern void func_80080770(BpCoordinateHeader *coordinates);
extern void func_800807B4(CombRelativeVectorHeader *data);

extern short D_8009C5C4;
extern u_long D_800A4F40[];

extern u_long D_800A5088[];

extern short D_8009C5C6;
extern u_long D_800A51B0[];

extern short D_8009C5C8;
extern u_long D_800A54B0[];

extern unsigned int D_800A4DE8;
extern short D_800A4DEC;

extern CombMarkerTextures D_80099B54;
extern SPRT_16 *func_80012AE8(unsigned long *ordering_table, SPRT_16 *sprite,
                            int x, int y, Sprite16Texture *texture,
                            unsigned char shade);

extern int func_80015B70(int sample, int volume);
extern unsigned short D_80047DC0;
extern PACKET *func_8008DECC(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y, int first, int last,
                            int *value, int active, int phase);
extern PACKET *func_8001DE20(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y);

extern short D_8005AB3C;
extern short D_8004534C;
extern CombMenuResults D_80099C40;
extern void func_80017074(int track, int mode);
extern void func_80012868(RenderBuffer *buffers, unsigned int size);
extern void func_8001728C(void);

extern SpriteTexture D_80099D44;
extern PACKET *func_8008EE7C(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y, int mode, int phase);

extern int D_800A5B20;
extern int D_800A5B24;
extern int D_800A5B28;
extern int D_800A5B2C;

extern GsRVIEW2 *D_800A5AEC;
extern int D_800A5ED8;
extern EVECTOR D_800A57F0[];

extern short D_800A5B58;
extern short D_800A5B5A;

extern SVECTOR D_800A5AF8;
extern SVECTOR D_800A5D98;
extern MATRIX D_800A5D70;
extern MATRIX D_800A5EB8;

extern void func_800968B4(GsDOBJ3 *object);

extern GsF_LIGHT D_800A5AB0[3];

extern void *func_800971C0(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern void *func_80097C3C(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);


extern GsDOBJ3 *func_800977A8(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *func_800978B0(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *func_8009797C(BpAnimationState *state, unsigned long id);
extern void func_80097A18(BpAnimationState *state, const int *indices,
                         unsigned long source_id, int target_index);

extern BpModelResources *D_800A4AA0;
extern void func_80080068(BpModelResources *resources);

extern int D_8009FFB0;

extern TILE D_800A4A40;
extern DR_MODE D_800A4A60;

extern int func_800956FC(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);

extern short D_8009A908;
extern short D_8009A90A;
extern CombPlaybackRecord *D_800A5D4C;
extern void func_80095C84(GsOT_TAG *tag, int font);
extern void func_80077EE4(GsOT *ot, int x, int y, unsigned int time);
extern char D_80099210[4];
extern int func_80078A7C(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int width, int height, int wrap);
extern void func_80078BFC(GsOT_TAG *tag, SPRT *sprite);
extern int D_8009A90C;
extern char D_800991E8[9];
extern void func_80095F24(GsOT_TAG *tag, int index, char *text, int x, int y, int wrap);

extern void func_80015C8C(int pitch, unsigned long voices, int sample, int volume);
extern short D_8009C584;
extern int D_800A4D78;
/* Fade durations overlap the final row of D_8009C52C. */
extern int D_8009C57C;
extern int D_8009C580;
extern void func_80015D84(unsigned long voices, int volume);
extern unsigned short D_8009C588[5][6];
extern unsigned short D_8009FF60;
extern unsigned short D_8009FF66;
extern unsigned short D_8009FF68;
extern unsigned short D_8009FF6A;
extern unsigned short D_8009FF6C;
extern unsigned short D_8009FF76;

extern int D_800A4D84[8];
extern int D_800A4DA4[8];

extern BpTurnChances D_800993C4;
extern short D_800A4DC4[8];
extern short D_800A4DD4[8];

extern CombCourseList D_8009FEC0[16];
extern short D_8009FF40;
extern int D_800A57C8;
extern CombCameraCue *D_800A57CC;
extern int D_800A57D0;
extern int D_800A57D4;
extern short D_800A57D8;
extern int D_800A57B0;
extern int D_800A57B4;
extern int D_800A57B8;
extern short D_800A57BC;
extern short D_800A57C0;
extern short D_800A57C4;

extern int D_80047DA0[];

extern void func_80016804(void);
extern void func_800166A4(void);
extern int func_800166DC(unsigned char command);
extern PACKET *func_800874E0(unsigned long *table, PACKET *packet, unsigned int buttons,
                             CombRankingScreen *screen, int *ranks, int arg5, int arg6);

extern CombRankingTextures D_80099850;
extern BackgroundTextures D_800998C8;
extern RECT D_800998DC;
extern CVECTOR D_800998E4;
extern CombRankingColumns D_800998E8;
extern RECT D_8009FF44;
extern CVECTOR D_8009FF54;
extern PACKET *func_8001DFCC(unsigned long *table, PACKET *packet, int x, int y,
                             int width, int height, int border, CVECTOR *color,
                             unsigned int shade, unsigned int flags);
extern PACKET *func_80012EA0(unsigned long *table, PACKET *packet, RECT *texture,
                             unsigned short clut, int x, int y, unsigned int number, CVECTOR *color);
extern PACKET *func_80012C30(unsigned long *table, PACKET *packet, RECT *texture,
                             unsigned short clut, int x, int y, unsigned char *string,
                             CVECTOR *color, unsigned short mode);
extern PACKET *func_80088C78(unsigned long *table, PACKET *packet, int x, int y, int rank,
                             CombRankingRow *row, int player, int shift);

extern CombResultTextures D_80099964;
extern SpriteTexture D_800999B4;
extern DisplayTextureSet3 D_800999C0;
extern CombResultLabels D_800999F0;
extern unsigned char D_80099A00[4];
extern CombResultColors D_80099A04;
extern RECT D_8009FF4C;
extern PACKET *func_80089310(unsigned long *ot, PACKET *packet, int x, int y, int value);
extern unsigned char D_800999E0[4];
extern unsigned char D_800999E4[4];
extern unsigned char D_800999E8[4];
extern unsigned char D_800999EC[3];
extern SpriteTexture D_80099A0C;
extern CVECTOR D_80099A18;
extern unsigned char D_80099A1C[2];
extern void *func_800896C0(u_long *ot, void *cursor, unsigned int pressed,
                           BpMenuState *state, int fifth, int sixth);
extern unsigned char *func_80089C40(u_long *ot, unsigned char *packet, int value, int selection,
    int delay, int mode, int x, int y);
extern unsigned char *func_80089EB0(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *func_8008A50C(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *func_8008AB98(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern SpriteTexture D_80099A20;
extern RECT D_80099A2C;
extern CVECTOR D_80099A34;
extern unsigned char *D_80047DC4[];

extern CombAnnouncementVariants D_80099A84;
extern CombStatusIcons D_80099AA4;
extern CombStatusPages D_80099AC0;
extern CombRankingTextures D_80099AD0;
extern SpriteTexture D_80099B48;
extern BpResultTextures D_80099BBC;
extern BpResultPositions D_80099C18;

extern DR_OFFSET *func_80090094(u_long *ordering_table, void *cursor,
                                int value, int mode, unsigned int frame);
extern int D_800A5B5C;
extern int D_800A5B60;
extern int D_800A5B64;
extern int D_800A5B68;
extern void func_80096DE8(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

#include "ending.h"

extern void func_8001BF08(void);
extern void func_80012770(int width, int height);
extern int func_8001EC78(void *data);
extern void func_8001C67C(unsigned int *state, int mode);
extern int func_8001C208(ModeAssetLoadState *state, short selection);
extern int func_8001C130(FileLoadState *state, short mode);
extern EndingSelectionView D_800570C8;
extern short D_800570DC;
extern short D_80047CF8[10];
extern CardGameSettings *D_800A5B1C;
extern int *D_800A5D14;
extern CardGameRecord *D_800A5B00;

extern unsigned int func_8005B968(unsigned int value, int mode);
extern void func_8005BA08(int value);
extern void func_8005BBD8(int mode);
extern void func_80064AC0(CombPlayer *, void *, int, int, int, int);
extern void func_8005FC84(CombPlayer *, CombObjectState *, int, int);
extern int D_8009FFAC;
extern CombObjectState D_8009FFC4[4];
extern unsigned char D_800A001F;
extern BpViewState *D_8009FFC0;
extern CombCourseRecord D_80099ED8[][10];
extern CombCourseRecord *D_800A4A34;
extern int D_800A4A38;
extern unsigned char D_800A5D90;
extern unsigned char D_800A5D58;
extern char *D_800A5EE0[6];
extern char D_800980EC[9];
extern char D_800980F8[7];
extern int D_800A4A78;
extern short D_8009FF78;
extern short D_8009FF7A;
extern short D_8009FF7C;
extern short D_8009FF80;
extern short D_8009FF82;
extern short D_8009FF84;
extern int D_800A4A8C;
extern int D_8009FFA0;
extern int D_8009FF9C;

extern void func_80078FAC(GsOT *ot, void *scratch, int limit);
extern void func_80079C84(GsOT *ot, int x, int y, int z, int mode, void *scratch, int different);
extern void func_8007A648(GsOT *ot, CombEffects *effects, GsCOORDINATE2 *transform);
extern int func_8006BD38(GsOT *ot, CombPlayer *player, int depth, int offset);

extern void func_800915B0(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch);

extern volatile short D_800980D8;
extern short D_800980DA;
extern char D_80098104[7];
extern char D_8009810C[31];
extern short D_8009A298[];
extern short D_8009A29A[];
extern int func_80016860(int sample_index, unsigned char volume);
extern int func_8005F398(CombRacePlayer *player);
extern void func_8005F544(void);
extern void func_8005F7EC(void);
extern short func_80073AFC(CombRacePlayer *first, CombRacePlayer *second);
extern void func_80073F68(CombRacePlayer *first, CombRacePlayer *second, int mode);
extern int func_80074750(GsOT *ot, char **items, int count, int x, int y,
                         unsigned int buttons, unsigned int previous);
extern void func_800751B0(CombRacePlayer *player, int mode);
extern void func_8007E048(int mode, int value);
extern void func_8007E174(int value);
extern void func_80095F24(GsOT_TAG *tag, int index, char *text, int x, int y, int wrap);

extern int func_8001ED74(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int func_8001EFE4(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern unsigned int func_80091424(CombResourceArchive *archive);
extern int func_80063D2C(void);
extern char *D_800A4AB0;
extern CombResourceArchive *D_800A4AB4;
extern int D_800A4AB8;
extern CombResourceArchive *D_800A4A98;
extern CombResourceArchive *D_800A4A9C;
extern CombGeometryHeader *D_800A4AAC;
extern unsigned long *D_800A4ABC;
extern GsDOBJ2 D_800A4AC0;
extern GsCOORDINATE2 D_800A4AD0;
extern unsigned long *D_800A5EB4;

extern const int D_8009A3C4[12];
extern const int D_8009A3F4[7];
extern const unsigned char D_8009A494[101];
extern void func_80096FA8(BpAnimationState *state, GsDOBJ3 *objects,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                          int object_count, unsigned long *pmd);
extern void func_80065428(BpAnimationState *state, void *parent, int animation,
                          int offset, int extent);

extern void func_80077764(GsOT *ot, int x, int y, unsigned int time);
extern void func_80077EE4(GsOT *ot, int x, int y, unsigned int time);
extern void func_80078054(GsOT *ot, int x, int y, int value, int mode);
extern void func_80076380(GsOT *ot, int x, int y, int mode);

extern void func_80071348(CombCoursePlayer *player, VECTOR *previous, VECTOR *position);

extern short D_8009A6D4;
extern short D_8009A6D6;

#include "sbc1.h"

extern unsigned int func_8006E534(BpModelObject *object, SVECTOR *position, CombSurfaceState *surface);

extern CombTriggerSounds D_80098EF8;

extern CombCollisionTable D_80099078;
extern CombCollisionTable D_80099098;

extern char D_800991F4[2];
extern short D_800A5B48;
extern short D_800A5B4A;

extern int D_80098938;
extern int D_8009893C;
extern short D_8009A5EC[3];

#include "comb_time_digits.h"

extern SoundTransferBank sound_transfer_banks[2];
extern const int D_8009934C[5];
extern const int D_80099360[5];
extern int D_800A4D60;
extern int D_800A4D64;
extern int D_800A4D68;
extern int D_800A4D6C;
extern int D_800A4D70;

extern BpSoundTable D_80099374;
extern BpSoundTable D_80099388;
extern BpSoundTable D_8009939C;
extern BpSoundTable D_800993B0;
extern unsigned short D_800478D0;
extern CardAudioSettings card_audio_settings;

extern long D_800A5108[2];
extern long D_800A5110[2];
extern long D_800A5118[2];
extern long D_800A5120[2];
extern long D_800A5128[2];
extern long D_800A5130[2];
extern short D_800A5198[2];
extern short D_800A51AC[2];
extern GsCOORDINATE2 D_800A5138;
extern GsDOBJ2 D_800A5188;

extern SVECTOR D_800A519C;
/* Halfword alias of D_800A519C.vy, retained for matching store scheduling. */
extern short D_800A519E;
extern short D_800A51A4;
extern short D_800A51A6;
extern short D_800A51A8;

extern CombMenuTextures D_80099C50;
extern CombMenuTextures D_80099C78;
extern CombAnnouncementTextures D_80099CA0;
extern CombMenuPositions D_80099CDC;
extern CombMenuTextures D_80099D0C;
extern CombMenuPairPositions D_80099D34;
extern int D_80057FE0[2][4];
extern int D_80058004[2][4];
extern PACKET *func_8008E988(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int scale, CVECTOR *color, int value);

extern BpMenuTextures D_80099D50;

extern int D_8005803C;
extern int D_80058040;
extern int D_80058038;
extern int D_80058024;
extern int D_8005AB58;
extern int D_8005A7A8;
extern DR_MODE D_800A57E0;

extern PACKET *func_80094A30(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *func_80093F20(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_80093894(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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
extern PACKET *func_800922A8(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_80092DCC(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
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
#include "comb_clip.h"
#include "bp_tnf3.h"

extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp);

extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern int func_80074FD0(CombPlaybackResetView *player);

extern BpRecordColors D_80099A38;
extern BackgroundTextures D_80099A40;
extern unsigned char D_80099A54[3];
extern unsigned char D_80099A55;
extern CardGameRecord card_game_records[10];
extern unsigned int D_80057670[];
extern PACKET *func_8008AFF8(unsigned long *ordering_table, PACKET *packet,
    int x, int y, int index, unsigned int *record, int selected);
extern DR_TPAGE *func_8008B418(unsigned long *ordering_table, SPRT *sprite,
    int x, int y, int time, int highlighted);
extern unsigned char *func_8008B604(unsigned long *ordering_table, unsigned char *packet,
    int x, int y, unsigned char *text);

extern BpRecordColors D_80099A58;
extern BackgroundTextures D_80099A60;
extern unsigned int D_80057694[];
extern DR_TPAGE *func_8008B68C(unsigned long *ordering_table, SPRT *sprite, int start_x, int y,
    unsigned int value, int highlighted, int mode);

extern CVECTOR D_80099A74;
extern SpriteTexture D_80099A78;
extern unsigned int D_800576B8[];

extern int D_80047D14;
extern int func_8001DA98(unsigned int *records, unsigned int value);
extern int func_8001DAD4(unsigned int *records, unsigned int value);
extern int func_8001E968(char *filename, SelectionRecord **destination, int allocator);
extern unsigned short card_extra_setting_6;
extern short D_800570F0;
extern CardGameSettings card_game_settings;
extern unsigned int D_800A5B08;
extern char D_80099B5C[18];
extern char D_80099B70[17];
extern void func_80015E18(unsigned long voices, int sample);
extern int func_8008C264(unsigned short bits);
extern int func_80089504(int event, int selection, int value, int mode);
extern unsigned int func_8008FE70(int mode, int value);
extern int func_8008C29C(SelectionRecord *data, unsigned int *name, int category,
                        int course, unsigned int *results);
extern int func_8008CEDC(int kind, SelectionRecord *model, unsigned int value, int course,
                        unsigned int *results);

extern SpriteTexture D_80099B84;
extern RECT D_80099B90;
extern CVECTOR D_80099B98;
extern unsigned char D_80047D6C[49];
/* Both resident routines leave the next packet from func_80012B6C in v0. */
extern unsigned char *func_8001DB10(u_long *ot, unsigned char *packet, TriangleImage *font,
    int x, int y, int letter, int scale, CVECTOR *color);
extern unsigned char *func_8001DD60(u_long *ot, TILE_16 *tile, int row,
    int column, CVECTOR *color);

extern BpResultMenuChoices D_80099B9C;
extern short D_800570E8;
extern SPRT *func_8008D5B0(unsigned long *ordering_table, SPRT *sprite, int x, int y,
                          int selection, int *values, int show_second);

extern DisplayTextureSet4 D_80099D70;
extern SpriteTexture D_80099D98;

extern BpResultBarLimits D_80099DA4;
extern POLY_FT4 *func_80090DA4(u_long *ordering_table, POLY_FT4 *cursor,
                              u_long *model, SVECTOR *rotation, short variant);
extern SPRT *func_80090354(u_long *ordering_table, SPRT *cursor);
extern SPRT *func_8009042C(u_long *ordering_table, SPRT *cursor, int selection);
extern SPRT *func_80090750(u_long *ordering_table, SPRT *cursor);
extern void *func_80090920(u_long *ordering_table, void *cursor, short x, short y,
                          short width, CVECTOR *colors);

extern BpBarHeights D_80099DB8;

extern char text_800989B0[];
extern char text_800989BC[];
extern char text_800989C8[];
extern char text_800989D4[];
extern char text_800989E0[];
extern char text_800989EC[];
extern char text_800989F8[];
extern char text_80098A04[];
extern char text_80098A10[];
extern char text_80098A1C[];
extern char text_80098A28[];
extern char text_80098A34[];
extern char text_80098A40[];
extern char text_80098A4C[];
extern char text_80098B20[];
extern char text_80098B18[];
extern char text_80098B0C[];
extern char text_80098B00[];
extern char text_80098AF4[];
extern char text_80098AE8[];
extern char text_80098AE0[];
extern char text_80098AD8[];
extern char text_80098AC8[];
extern char text_80098AC0[];
extern char text_80098AB4[];
extern char text_80098AA8[];
extern char text_80098A9C[];
extern char text_80098B48[];
extern char text_80098B3C[];
extern char text_80098B34[];
extern char text_80098B28[];

// DATA: COMB.BIN:0x800980D4 size=0x4
// REUSE: BP.BIN:0x800958C8

// DATA: COMB.BIN:0x800980D8 size=0x4
// REUSE: BP.BIN:0x800958CC

// DATA: COMB.BIN:0x800980DC size=0x10
// REUSE: BP.BIN:0x800958D0

// DATA: COMB.BIN:0x800980EC size=0x9
char D_800980EC[9] = "Continue";

// DATA: COMB.BIN:0x800980F8 size=0x7
char D_800980F8[7] = "Retire";

// DATA: COMB.BIN:0x80098100 size=0x4
CVECTOR D_80098100 = { 112, 112, 116, 0 };

// DATA: COMB.BIN:0x80098104 size=0x7
char D_80098104[7] = "pause!";

// DATA: COMB.BIN:0x8009810C size=0x1F
char D_8009810C[31] = "Press X Button or Start Button";

// DATA: COMB.BIN:0x800981C8 size=0x10
VECTOR D_800981C8 = { 1024, 0, 0, 0 };

// DATA: COMB.BIN:0x800981F8 size=0x4
int D_800981F8 = 94208;

// DATA: COMB.BIN:0x800981FC size=0x4
int D_800981FC = 94208;

// DATA: COMB.BIN:0x80098200 size=0x4
int D_80098200 = 122880;

// DATA: COMB.BIN:0x80098204 size=0x4
int D_80098204 = 1474560;

// DATA: COMB.BIN:0x80098208 size=0x4
int D_80098208 = 614400;

// DATA: COMB.BIN:0x8009827C size=0x1E
char D_8009827C[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: COMB.BIN:0x8009829C size=0xC0
BpLightingTable D_8009829C = {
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

// DATA: COMB.BIN:0x80098374 size=0xC0
CombStartOffsets D_80098374 = {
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

// DATA: COMB.BIN:0x80098434 size=0xC0
CombStartOffsets D_80098434 = {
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

// DATA: COMB.BIN:0x800984F4 size=0x20
CombObjectCourseValues D_800984F4 = { { 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 } };

// DATA: COMB.BIN:0x80098514 size=0x280
CombObjectSpeeds D_80098514 = {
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

// DATA: COMB.BIN:0x80098794 size=0x140
CombObjectLimits D_80098794 = {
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

// DATA: COMB.BIN:0x800988D4 size=0x14
CombObjectPercentages D_800988D4 = { { 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 } };

// DATA: COMB.BIN:0x800988E8 size=0x8
RECT D_800988E8 = { 512, 0, 64, 64 };

// DATA: COMB.BIN:0x800988F0 size=0x8
RECT D_800988F0 = { 512, 64, 64, 64 };

// DATA: COMB.BIN:0x800988F8 size=0x8
RECT D_800988F8 = { 512, 128, 32, 32 };

// DATA: COMB.BIN:0x80098900 size=0x8
RECT D_80098900 = { 544, 128, 32, 32 };

// DATA: COMB.BIN:0x80098908 size=0xE
CombCharacterBanks D_80098908 = { { 20, 21, 22, 23, 24, 25, 26 } };

// DATA: COMB.BIN:0x80098918 size=0x20
CombCourseBanks D_80098918 = { { 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 } };

// DATA: COMB.BIN:0x80098938 size=0x4
int D_80098938 = 1;

// DATA: COMB.BIN:0x8009893C size=0x4
int D_8009893C = 5;

// DATA: COMB.BIN:0x8009899C size=0x9
char D_8009899C[9] = "-'-- ---";

// DATA: COMB.BIN:0x800989A8 size=0x8
SVECTOR D_800989A8 = { -96, 0, -96, 0 };

// DATA: COMB.BIN:0x800989B0 size=0x9
char text_800989B0[] = "TOTAL   ";

// DATA: COMB.BIN:0x800989BC size=0x9
char text_800989BC[] = "SPEED   ";

// DATA: COMB.BIN:0x800989C8 size=0x9
char text_800989C8[] = "FAKIE   ";

// DATA: COMB.BIN:0x800989D4 size=0x9
char text_800989D4[] = "BACKSIDE";

// DATA: COMB.BIN:0x800989E0 size=0x9
char text_800989E0[] = "TRICK1  ";

// DATA: COMB.BIN:0x800989EC size=0x9
char text_800989EC[] = "TRICK2  ";

// DATA: COMB.BIN:0x800989F8 size=0x9
char text_800989F8[] = "HOLD    ";

// DATA: COMB.BIN:0x80098A04 size=0x9
char text_80098A04[] = "LANDING ";

// DATA: COMB.BIN:0x80098A10 size=0x9
char text_80098A10[] = "SPIN    ";

// DATA: COMB.BIN:0x80098A1C size=0x9
char text_80098A1C[] = "FLIP    ";

// DATA: COMB.BIN:0x80098A28 size=0x9
char text_80098A28[] = "3D      ";

// DATA: COMB.BIN:0x80098A34 size=0x9
char text_80098A34[] = "LENGTH  ";

// DATA: COMB.BIN:0x80098A40 size=0x9
char text_80098A40[] = "ALLEYOOP";

// DATA: COMB.BIN:0x80098A4C size=0x9
char text_80098A4C[] = "To Fakie";

// DATA: COMB.BIN:0x80098A58 size=0x38
CombScoreLabels D_80098A58 = {
    {
        text_800989B0, text_800989BC, text_800989C8, text_800989D4, text_800989E0, text_800989EC,
        text_800989F8, text_80098A04, text_80098A10, text_80098A1C, text_80098A28, text_80098A34,
        text_80098A40, text_80098A4C
    }
};

// DATA: COMB.BIN:0x80098A90 size=0x7
char D_80098A90[7] = "%s=%4d";

// DATA: COMB.BIN:0x80098A98 size=0x2
char D_80098A98[2] = " ";

// DATA: COMB.BIN:0x80098A9C size=0xA
char text_80098A9C[] = "Tail Grab";

// DATA: COMB.BIN:0x80098AA8 size=0xA
char text_80098AA8[] = "Nose Grab";

// DATA: COMB.BIN:0x80098AB4 size=0xB
char text_80098AB4[] = "Melancholy";

// DATA: COMB.BIN:0x80098AC0 size=0x6
char text_80098AC0[] = "Tweak";

// DATA: COMB.BIN:0x80098AC8 size=0xE
char text_80098AC8[] = "Indy Nosebone";

// DATA: COMB.BIN:0x80098AD8 size=0x8
char text_80098AD8[] = "Stiffie";

// DATA: COMB.BIN:0x80098AE0 size=0x7
char text_80098AE0[] = "Method";

// DATA: COMB.BIN:0x80098AE8 size=0xA
char text_80098AE8[] = "Stalefish";

// DATA: COMB.BIN:0x80098AF4 size=0x9
char text_80098AF4[] = "Lien Air";

// DATA: COMB.BIN:0x80098B00 size=0xA
char text_80098B00[] = "Indy Grab";

// DATA: COMB.BIN:0x80098B0C size=0xA
char text_80098B0C[] = "Mute Grab";

// DATA: COMB.BIN:0x80098B18 size=0x8
char text_80098B18[] = "Shuffle";

// DATA: COMB.BIN:0x80098B20 size=0x7
char text_80098B20[] = "Shifty";

// DATA: COMB.BIN:0x80098B28 size=0xB
char text_80098B28[] = "Corkscrew ";

// DATA: COMB.BIN:0x80098B34 size=0x7
char text_80098B34[] = "Misty ";

// DATA: COMB.BIN:0x80098B3C size=0xA
char text_80098B3C[] = "BackFlip ";

// DATA: COMB.BIN:0x80098B48 size=0x6
char text_80098B48[] = "Flip ";

// DATA: COMB.BIN:0x80098B50 size=0xA
char D_80098B50[10] = "Fakie to ";

// DATA: COMB.BIN:0x80098B5C size=0xA
char D_80098B5C[10] = "BackSide ";

// DATA: COMB.BIN:0x80098B68 size=0x4
char D_80098B68[4] = "%d ";

// DATA: COMB.BIN:0x80098B6C size=0x5
char D_80098B6C[5] = " to ";

// DATA: COMB.BIN:0x80098B90 size=0x6
char D_80098B90[6] = { 37, 52, 100, 127, 32, 0 };

// DATA: COMB.BIN:0x80098B98 size=0x8
CVECTOR D_80098B98[2] = { { 255, 0, 0, 0 }, { 0, 0, 255, 0 } };

// DATA: COMB.BIN:0x80098BA0 size=0x2
char D_80098BA0[2] = "S";

// DATA: COMB.BIN:0x80098BA4 size=0x2
char D_80098BA4[2] = "F";

// DATA: COMB.BIN:0x80098EF8 size=0x6
CombTriggerSounds D_80098EF8 = { { 31, 32, 33 } };

// DATA: COMB.BIN:0x80099078 size=0x1E
CombCollisionTable D_80099078 = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: COMB.BIN:0x80099098 size=0x1E
CombCollisionTable D_80099098 = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: COMB.BIN:0x800991E8 size=0x9
char D_800991E8[9] = "Yes  No ";

// DATA: COMB.BIN:0x800991F4 size=0x2
char D_800991F4[2] = ">";

// DATA: COMB.BIN:0x80099210 size=0x4
char D_80099210[4] = "pts";

// DATA: COMB.BIN:0x80099214 size=0xA
SpriteTexture D_80099214 = { 128, 0, 127, 31, 29503, 21 };

// DATA: COMB.BIN:0x80099220 size=0x14
BackgroundTextures D_80099220 = { { { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } } };

// DATA: COMB.BIN:0x80099234 size=0x14
BackgroundTextures D_80099234 = { { { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } } };

// DATA: COMB.BIN:0x80099248 size=0x46
CombScoreTextures D_80099248 = {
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

// DATA: COMB.BIN:0x80099290 size=0x2A
CombScoreTimings D_80099290 = {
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

// DATA: COMB.BIN:0x800992D8 size=0x3C
CombAnnouncementTextures D_800992D8 = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: COMB.BIN:0x80099314 size=0x1E
CombAnnouncementVariants D_80099314 = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: COMB.BIN:0x80099334 size=0x8
CombBounceTiming D_80099334 = { { 0, 4, 6, 8 } };

// DATA: COMB.BIN:0x8009933C size=0xA
SpriteTexture D_8009933C = { 128, 128, 127, 16, 29554, 21 };

// DATA: COMB.BIN:0x80099348 size=0x4
char D_80099348[4] = "ces";

// DATA: COMB.BIN:0x8009934C size=0x14
int sound_pitch[5] = { 1486, 2000, 1486, 1486, 1486 };

// DATA: COMB.BIN:0x80099360 size=0x14
int sound_sample[5] = { 4, 5, 6, 37, 35 };

// DATA: COMB.BIN:0x80099374 size=0x14
BpSoundTable D_80099374 = { { 7, 8, 8, 7, 7 } };

// DATA: COMB.BIN:0x80099388 size=0x14
BpSoundTable D_80099388 = { { 50, 56, 56, 50, 50 } };

// DATA: COMB.BIN:0x8009939C size=0x14
BpSoundTable D_8009939C = { { 18, 5, 32, 18, 18 } };

// DATA: COMB.BIN:0x800993B0 size=0x14
BpSoundTable D_800993B0 = { { 32, 64, 32, 32, 32 } };

// DATA: COMB.BIN:0x800993C4 size=0x10
BpTurnChances D_800993C4 = { { 50, 60, 50, 30, 30, 40, 20, 70 } };

// DATA: COMB.BIN:0x800993D4 size=0x30
BpQuadTemplate D_800993D4 = {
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

// DATA: COMB.BIN:0x80099404 size=0x30
BpQuadTemplate D_80099404 = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: COMB.BIN:0x80099850 size=0x78
CombRankingTextures D_80099850 = {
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

// DATA: COMB.BIN:0x800998C8 size=0x14
BackgroundTextures D_800998C8 = { { { 168, 24, 64, 24, 29879, 37 }, { 160, 48, 72, 24, 29879, 37 } } };

// DATA: COMB.BIN:0x800998DC size=0x8
RECT D_800998DC = { 320, 448, 8, 16 };

// DATA: COMB.BIN:0x800998E4 size=0x4
CVECTOR D_800998E4 = { 64, 64, 64, 0 };

// DATA: COMB.BIN:0x800998E8 size=0x1C
CombRankingColumns D_800998E8 = { { 0, 40, 90, 144, 194, 246, 324 } };

// DATA: COMB.BIN:0x80099964 size=0x50
CombResultTextures D_80099964 = {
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

// DATA: COMB.BIN:0x800999B4 size=0xA
SpriteTexture D_800999B4 = { 240, 144, 16, 12, 29821, 21 };

// DATA: COMB.BIN:0x800999C0 size=0x1E
DisplayTextureSet3 D_800999C0 = {
    {
        { 192, 124, 48, 12, 29822, 22 },
        { 192, 136, 48, 12, 29822, 22 },
        { 192, 148, 48, 12, 29822, 22 }
    }
};

// DATA: COMB.BIN:0x800999E0 size=0x4
unsigned char D_800999E0[4] = "T_1";

// DATA: COMB.BIN:0x800999E4 size=0x4
unsigned char D_800999E4[4] = "T_2";

// DATA: COMB.BIN:0x800999E8 size=0x4
unsigned char D_800999E8[4] = "T_3";

// DATA: COMB.BIN:0x800999EC size=0x3
unsigned char D_800999EC[3] = "SP";

// DATA: COMB.BIN:0x800999F0 size=0x10
CombResultLabels D_800999F0 = { { D_800999E0, D_800999E4, D_800999E8, D_800999EC } };

// DATA: COMB.BIN:0x80099A00 size=0x4
unsigned char D_80099A00[4] = "___";

// DATA: COMB.BIN:0x80099A04 size=0x8
CombResultColors D_80099A04 = { { { 128, 128, 0, 0 }, { 64, 128, 128, 0 } } };

// DATA: COMB.BIN:0x80099A0C size=0xA
SpriteTexture D_80099A0C = { 216, 100, 24, 12, 29816, 22 };

// DATA: COMB.BIN:0x80099A18 size=0x4
CVECTOR D_80099A18 = { 128, 128, 0, 0 };

// DATA: COMB.BIN:0x80099A1C size=0x2
unsigned char D_80099A1C[2] = ".";

// DATA: COMB.BIN:0x80099A20 size=0xA
SpriteTexture D_80099A20 = { 176, 192, 80, 24, 29683, 23 };

// DATA: COMB.BIN:0x80099A2C size=0x8
RECT D_80099A2C = { 320, 256, 8, 12 };

// DATA: COMB.BIN:0x80099A34 size=0x4
CVECTOR D_80099A34 = { 128, 128, 128, 32 };

// DATA: COMB.BIN:0x80099A38 size=0x8
BpRecordColors D_80099A38 = { { { 0, 64, 128, 0 }, { 64, 64, 64, 0 } } };

// DATA: COMB.BIN:0x80099A40 size=0x14
BackgroundTextures D_80099A40 = { { { 192, 112, 64, 16, 29684, 23 }, { 80, 208, 96, 16, 29685, 23 } } };

// DATA: COMB.BIN:0x80099A54 size=0x3
unsigned char D_80099A54[3] = "S1";

// DATA: COMB.BIN:0x80099A58 size=0x8
BpRecordColors D_80099A58 = { { { 64, 128, 0, 0 }, { 64, 64, 64, 0 } } };

// DATA: COMB.BIN:0x80099A60 size=0x14
BackgroundTextures D_80099A60 = { { { 192, 128, 64, 16, 29684, 23 }, { 0, 192, 96, 16, 29685, 23 } } };

// DATA: COMB.BIN:0x80099A74 size=0x4
CVECTOR D_80099A74 = { 96, 48, 0, 0 };

// DATA: COMB.BIN:0x80099A78 size=0xA
SpriteTexture D_80099A78 = { 192, 144, 64, 16, 29684, 23 };

// DATA: COMB.BIN:0x80099A84 size=0x1E
CombAnnouncementVariants D_80099A84 = {
    {
        { 208, 80, 24, 16, 29686, 55 },
        { 232, 80, 24, 16, 29686, 55 },
        { 192, 96, 24, 16, 29686, 55 }
    }
};

// DATA: COMB.BIN:0x80099AA4 size=0x1C
CombStatusIcons D_80099AA4 = {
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

// DATA: COMB.BIN:0x80099AC0 size=0xE
CombStatusPages D_80099AC0 = { { 23, 23, 23, 23, 23, 23, 23 } };

// DATA: COMB.BIN:0x80099AD0 size=0x78
CombRankingTextures D_80099AD0 = {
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

// DATA: COMB.BIN:0x80099B48 size=0xA
SpriteTexture D_80099B48 = { 216, 96, 24, 16, 29750, 23 };

// DATA: COMB.BIN:0x80099B54 size=0x8
CombMarkerTextures D_80099B54 = { { { 240, 64, 29629 }, { 192, 80, 29630 } } };

// DATA: COMB.BIN:0x80099B5C size=0x12
char D_80099B5C[18] = "\\ETC\\NENTRY.NEP;1";

// DATA: COMB.BIN:0x80099B70 size=0x11
char D_80099B70[17] = "\\ETC\\SPBRD.TMD;1";

// DATA: COMB.BIN:0x80099B84 size=0xA
SpriteTexture D_80099B84 = { 176, 192, 80, 24, 29683, 23 };

// DATA: COMB.BIN:0x80099B90 size=0x8
RECT D_80099B90 = { 320, 256, 8, 12 };

// DATA: COMB.BIN:0x80099B98 size=0x4
CVECTOR D_80099B98 = { 128, 128, 128, 32 };

// DATA: COMB.BIN:0x80099B9C size=0x20
BpResultMenuChoices D_80099B9C = { { { 0 }, { 2, 1 }, { 3, 2 }, { 3, 3 } } };

// DATA: COMB.BIN:0x80099BBC size=0x5A
BpResultTextures D_80099BBC = {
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

// DATA: COMB.BIN:0x80099C18 size=0x28
BpResultPositions D_80099C18 = { { { 60, 24 }, { 80, 52 }, { 40, 96 }, { 40, 128 }, { 40, 160 } } };

// DATA: COMB.BIN:0x80099C40 size=0x10
CombMenuResults D_80099C40 = { { 0, -1, 1, 2 } };

// DATA: COMB.BIN:0x80099C50 size=0x28
CombMenuTextures D_80099C50 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 56, 204, 56, 24, 29944, 5 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: COMB.BIN:0x80099C78 size=0x28
CombMenuTextures D_80099C78 = {
    {
        { 0, 204, 56, 24, 29944, 5 },
        { 112, 204, 56, 24, 29944, 5 },
        { 168, 204, 56, 24, 29944, 5 },
        { 160, 164, 56, 24, 29944, 5 }
    }
};

// DATA: COMB.BIN:0x80099CA0 size=0x3C
CombAnnouncementTextures D_80099CA0 = {
    {
        { 224, 0, 32, 24, 29625, 22 },
        { 0, 224, 104, 24, 29566, 23 },
        { 0, 188, 72, 16, 29942, 5 },
        { 72, 188, 80, 16, 29943, 5 },
        { 192, 128, 64, 16, 29684, 23 },
        { 192, 144, 64, 16, 29684, 23 }
    }
};

// DATA: COMB.BIN:0x80099CDC size=0x30
CombMenuPositions D_80099CDC = {
    { { 36, 24 }, { 84, 24 }, { 24, 88 }, { 24, 114 }, { 32, 140 }, { 32, 168 } }
};

// DATA: COMB.BIN:0x80099D0C size=0x28
CombMenuTextures D_80099D0C = {
    {
        { 120, 240, 48, 12, 29627, 22 },
        { 168, 240, 48, 12, 29628, 22 },
        { 144, 24, 48, 12, 29756, 22 },
        { 144, 12, 48, 12, 29757, 22 }
    }
};

// DATA: COMB.BIN:0x80099D34 size=0x10
CombMenuPairPositions D_80099D34 = { { { 102, 64 }, { 158, 64 } } };

// DATA: COMB.BIN:0x80099D44 size=0xA
SpriteTexture D_80099D44 = { 128, 64, 127, 31, 29561, 21 };

// DATA: COMB.BIN:0x80099D50 size=0x1E
BpMenuTextures D_80099D50 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: COMB.BIN:0x80099D70 size=0x28
DisplayTextureSet4 D_80099D70 = {
    {
        { 128, 64, 127, 31, 29561, 85 },
        { 0, 144, 32, 32, 29751, 87 },
        { 32, 144, 32, 32, 29752, 87 },
        { 64, 144, 32, 32, 29753, 87 }
    }
};

// DATA: COMB.BIN:0x80099D98 size=0xA
SpriteTexture D_80099D98 = { 0, 224, 104, 24, 29566, 23 };

// DATA: COMB.BIN:0x80099DA4 size=0x12
BpResultBarLimits D_80099DA4 = { { { 4, 10, 10 }, { 7, 6, 5 }, { 9, 3, 2 } } };

// DATA: COMB.BIN:0x80099DB8 size=0x14
BpBarHeights D_80099DB8 = { { 15, 16, 17, 18, 20, 22, 26, 30, 36, 42 } };

// DATA: COMB.BIN:0x80099ED0 size=0x4
int D_80099ED0 = 1;

// DATA: COMB.BIN:0x80099ED4 size=0x4
int D_80099ED4 = 0;

// DATA: COMB.BIN:0x80099ED8 size=0x3C0
CombCourseRecord D_80099ED8[16][10] = {
    {
        { 2, 4, -1 },
        { 90, 5, -1 },
        { 134, 5, -1 },
        { 39, 14, -1 },
        { 64, 14, -1 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 4, 5, -1 },
        { 53, 5, -1 },
        { 116, 5, -1 },
        { 26, 14, -1 },
        { 61, 14, -1 },
        { 97, 12, -1 },
        { 122, 19, -1 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 4, 5, -1 },
        { 18, 5, -1 },
        { 124, 5, -1 },
        { 49, 14, -1 },
        { 95, 14, -1 },
        { 40, 12, -1 },
        { 129, 19, -1 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 9, 5, -1 },
        { 70, 5, -1 },
        { 140, 5, -1 },
        { 35, 14, -1 },
        { 103, 14, -1 },
        { 118, 12, -1 },
        { 147, 19, -1 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 4, 5, -1 },
        { 40, 5, -1 },
        { 76, 5, -1 },
        { 16, 14, -1 },
        { 62, 14, -1 },
        { 80, 19, -1 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 17, 5, -1 },
        { 84, 5, -1 },
        { 130, 5, -1 },
        { 44, 14, -1 },
        { 102, 14, -1 },
        { 80, 12, -1 },
        { 140, 12, -1 },
        { 168, 19, -1 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 20, 5, -1 },
        { 103, 5, -1 },
        { 166, 5, -1 },
        { 57, 14, -1 },
        { 147, 14, -1 },
        { 44, 12, -1 },
        { 178, 12, -1 },
        { 199, 19, -1 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 64, 5, -1 },
        { 122, 5, -1 },
        { 130, 5, -1 },
        { 53, 14, -1 },
        { 89, 14, -1 },
        { 151, 19, -1 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 22, 5, -1 },
        { 70, 5, -1 },
        { 200, 5, -1 },
        { 53, 14, -1 },
        { 192, 14, -1 },
        { 29, 12, -1 },
        { 63, 12, -1 },
        { 171, 12, -1 },
        { 208, 19, -1 }
    },
    {
        { 2, 4, -1 },
        { 16, 5, -1 },
        { 40, 5, -1 },
        { 90, 5, -1 },
        { 107, 5, -1 },
        { 142, 5, -1 },
        { 51, 14, -1 },
        { 170, 14, -1 },
        { 74, 12, -1 },
        { 124, 12, -1 }
    },
    {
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
    },
    {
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
    },
    {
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
    },
    {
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
    },
    {
        { 2, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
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
    }
};

// DATA: COMB.BIN:0x8009A298 size=0x40
// REUSE: BP.BIN:0x80097940

// DATA: COMB.BIN:0x8009A2D8 size=0x80
// REUSE: BP.BIN:0x80097980

// DATA: COMB.BIN:0x8009A358 size=0x40
// REUSE: BP.BIN:0x80097A00

// DATA: COMB.BIN:0x8009A398 size=0x4
unsigned int D_8009A398 = 0;

// DATA: COMB.BIN:0x8009A39C size=0x28
int D_8009A39C[10] = {
    115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000
};

// DATA: COMB.BIN:0x8009A3C4 size=0x30
// REUSE: BP.BIN:0x80097A6C

// DATA: COMB.BIN:0x8009A3F4 size=0x1C
// REUSE: BP.BIN:0x80097A9C

// DATA: COMB.BIN:0x8009A410 size=0x80
// REUSE: BP.BIN:0x80097AB8

// DATA: COMB.BIN:0x8009A490 size=0x4
int D_8009A490 = 0;

// DATA: COMB.BIN:0x8009A494 size=0x65
// REUSE: BP.BIN:0x80097B3C

// DATA: COMB.BIN:0x8009A4FC size=0x4
short D_8009A4FC[2] = { 0 };

// DATA: COMB.BIN:0x8009A500 size=0x4
int D_8009A500 = 0;

// DATA: COMB.BIN:0x8009A504 size=0x34
int D_8009A504[13] = { 50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125 };

// DATA: COMB.BIN:0x8009A538 size=0x20
unsigned short D_8009A538[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25 };

// DATA: COMB.BIN:0x8009A558 size=0x10
unsigned short D_8009A558[8] = { 150, 100, 80, 40, 30, 20, 10, 0 };

// DATA: COMB.BIN:0x8009A568 size=0x14
short D_8009A568[10] = { 23, 24, 25, 30, 26, 31, 28, 32, 28, 33 };

// DATA: COMB.BIN:0x8009A57C size=0x4
RaceMovePair move_alias_end = { 0, 0 };

// DATA: COMB.BIN:0x8009A580 size=0x6C
RaceMovePair move_values[27] = {
    { 20, 13 },
    { -1, 13 },
    { 2, 12 },
    { 28, 11 },
    { 18, 10 },
    { 19, 9 },
    { 3, 8 },
    { 4, 8 },
    { 14, 7 },
    { 5, 6 },
    { 6, 5 },
    { 7, 5 },
    { 8, 5 },
    { 9, 5 },
    { 10, 5 },
    { 11, 5 },
    { 12, 3 },
    { 13, 2 },
    { 34, 2 },
    { 35, 2 },
    { 36, 2 },
    { 67, 2 },
    { 16, 1 },
    { 17, 0 },
    { 29, 0 },
    { 30, 0 },
    { 31, 0 }
};

// DATA: COMB.BIN:0x8009A5EC size=0x6
short D_8009A5EC[3] = { 29, 30, 31 };

// DATA: COMB.BIN:0x8009A5F4 size=0x8C
// REUSE: BP.BIN:0x80097C9C

// DATA: COMB.BIN:0x8009A680 size=0x4
int D_8009A680 = 0;

// DATA: COMB.BIN:0x8009A684 size=0x4
int D_8009A684 = 10;

// DATA: COMB.BIN:0x8009A688 size=0x34
char *D_8009A688[13] = {
    text_80098B20, text_80098B18, text_80098B0C, text_80098B00, text_80098AF4, text_80098AE8,
    text_80098AE0, text_80098AD8, text_80098AC8, text_80098AC0, text_80098AB4, text_80098AA8,
    text_80098A9C
};

// DATA: COMB.BIN:0x8009A6BC size=0x18
char *D_8009A6BC[6] = {
    text_80098B48, text_80098B3C, text_80098B34, text_80098B34, text_80098B28, text_80098B28
};

// DATA: COMB.BIN:0x8009A6D4 size=0x2
short D_8009A6D4 = 0;

// DATA: COMB.BIN:0x8009A6D8 size=0x28
BpCoursePoint D_8009A6D8[2] = { { 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } } };

// DATA: COMB.BIN:0x8009A700 size=0x64
BpCoursePoint D_8009A700[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: COMB.BIN:0x8009A764 size=0x78
BpCoursePoint D_8009A764[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: COMB.BIN:0x8009A7DC size=0x3C
BpCoursePoint D_8009A7DC[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: COMB.BIN:0x8009A818 size=0x50
BpCoursePoint D_8009A818[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: COMB.BIN:0x8009A868 size=0x28
BpCoursePoint D_8009A868[2] = { { 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } } };

// DATA: COMB.BIN:0x8009A890 size=0x78
CombCourseRecord D_8009A890[10][2] = {
    { { -1, 13, 0 }, { -1, 13, 0 } },
    { { 50, 13, -1 }, { -1, 13, 0 } },
    { { 50, 13, -1 }, { -1, 13, 0 } },
    { { 50, 13, -1 }, { -1, 13, 0 } },
    { { -1, 13, 0 }, { -1, 13, 0 } },
    { { 50, 13, -1 }, { 50, 13, -1 } },
    { { 50, 13, -1 }, { 50, 13, -1 } },
    { { -1, 13, 0 }, { -1, 13, 0 } },
    { { 50, 13, -1 }, { -1, 13, 0 } },
    { { 50, 13, -1 }, { 50, 13, -1 } }
};

// DATA: COMB.BIN:0x8009A908 size=0x2
short D_8009A908 = -1;

// DATA: COMB.BIN:0x8009A90C size=0x4
int D_8009A90C = 0;

// DATA: COMB.BIN:0x8009A910 size=0x1B30
// REUSE: BP.BIN:0x80097FC0

// DATA: COMB.BIN:0x8009C440 size=0xC0
int D_8009C440[16][3] = {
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

// DATA: COMB.BIN:0x8009C500 size=0xC
int banner_values[3] = { 2, 6, 6 };

// DATA: COMB.BIN:0x8009C50C size=0x18
short banner_offsets[12] = { 1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0, 0 };

// DATA: COMB.BIN:0x8009C524 size=0x4
int D_8009C524 = 0;

// DATA: COMB.BIN:0x8009C528 size=0x4
int D_8009C528 = 0;

// DATA: COMB.BIN:0x8009C52C size=0x58
int D_8009C52C[11][2] = {
    { 145, 145 },
    { 129, 129 },
    { 134, 134 },
    { 154, 154 },
    { 83, 83 },
    { 176, 166 },
    { 207, 197 },
    { 156, 156 },
    { 217, 171 },
    { 185, 100 },
    { -1, -1 }
};

// DATA: COMB.BIN:0x8009C584 size=0x2
short D_8009C584 = 0;

// DATA: COMB.BIN:0x8009C588 size=0x3C
// REUSE: BP.BIN:0x80099C2C

// DATA: COMB.BIN:0x8009C5C4 size=0x2
short D_8009C5C4 = 0;

// DATA: COMB.BIN:0x8009C5C8 size=0x2
short D_8009C5C8 = 0;

// DATA: COMB.BIN:0x8009C5CC size=0x38F4
// REUSE: BP.BIN:0x80099C70

// DATA: COMB.BIN:0x8009FEC0 size=0x80
// REUSE: BP.BIN:0x8009D564

// DATA: COMB.BIN:0x8009FF40 size=0x2
short D_8009FF40 = 0;

// DATA: COMB.BIN:0x8009FF44 size=0x8
RECT D_8009FF44 = { 320, 256, 8, 12 };

// DATA: COMB.BIN:0x8009FF4C size=0x8
RECT D_8009FF4C = { 320, 268, 8, 12 };

// DATA: COMB.BIN:0x8009FF54 size=0x4
CVECTOR D_8009FF54 = { 128, 128, 128, 32 };

// DATA: COMB.BIN:0x8009FF58 size=0x20
// REUSE: BP.BIN:0x8009D628

// DATA: COMB.BIN:0x8009FF78 size=0x2
short D_8009FF78 = 0;

// DATA: COMB.BIN:0x8009FF7C size=0x2
short D_8009FF7C = 0;

// DATA: COMB.BIN:0x8009FF80 size=0x2
short D_8009FF80 = 0;

// DATA: COMB.BIN:0x8009FF84 size=0x2
short D_8009FF84 = 0;

// DATA: COMB.BIN:0x8009FF88 size=0x8
long rider_scale[2] = { 0 };

// DATA: COMB.BIN:0x8009FF90 size=0x4
int D_8009FF90 = 0;

// DATA: COMB.BIN:0x8009FF94 size=0x4
int D_8009FF94 = 0;

// DATA: COMB.BIN:0x8009FF98 size=0x4
int D_8009FF98 = 0;

// DATA: COMB.BIN:0x8009FF9C size=0x4
int D_8009FF9C = 0;

// DATA: COMB.BIN:0x8009FFA0 size=0x4
int D_8009FFA0 = 0;

// DATA: COMB.BIN:0x8009FFA4 size=0x4
int D_8009FFA4 = 0;

// DATA: COMB.BIN:0x8009FFA8 size=0x4
int D_8009FFA8 = 0;

// DATA: COMB.BIN:0x8009FFAC size=0x4
int D_8009FFAC = 0;

// DATA: COMB.BIN:0x8009FFB0 size=0x4
int D_8009FFB0 = 0;

// DATA: COMB.BIN:0x8009FFB4 size=0x4
int D_8009FFB4 = 0;

// DATA: COMB.BIN:0x8009FFB8 size=0x8
void *D_8009FFB8[2] = { 0 };

// DATA: COMB.BIN:0x8009FFC0 size=0x4
BpViewState *D_8009FFC0 = 0;

// DATA: COMB.BIN:0x8009FFC4 size=0x4A20
CombObjectState D_8009FFC4[4] = { 0 };

// DATA: COMB.BIN:0x800A49E4 size=0x28
GsOT D_800A49E4[1][2] = { 0 };

// DATA: COMB.BIN:0x800A4A0C size=0x4
void *slots_A4A0C[1] = { 0 };

// DATA: COMB.BIN:0x800A4A14 size=0x4
int D_800A4A14 = 0;

// DATA: COMB.BIN:0x800A4A18 size=0x2
short D_800A4A18 = 0;

// DATA: COMB.BIN:0x800A4A1C size=0x2
short D_800A4A1C = 0;

// DATA: COMB.BIN:0x800A4A20 size=0x8
PACKET *D_800A4A20[2] = { 0 };

// DATA: COMB.BIN:0x800A4A28 size=0x4
int D_800A4A28 = 0;

// DATA: COMB.BIN:0x800A4A2C size=0x4
int *D_800A4A2C = 0;

// DATA: COMB.BIN:0x800A4A30 size=0x2
short D_800A4A30 = 0;

// DATA: COMB.BIN:0x800A4A34 size=0x4
CombCourseRecord *D_800A4A34 = 0;

// DATA: COMB.BIN:0x800A4A38 size=0x4
int D_800A4A38 = 0;

// DATA: COMB.BIN:0x800A4A3C size=0x2
short D_800A4A3C = 0;

// DATA: COMB.BIN:0x800A4A40 size=0x10
TILE D_800A4A40 = { 0 };

// DATA: COMB.BIN:0x800A4A50 size=0x10
TILE D_800A4A50 = { 0 };

// DATA: COMB.BIN:0x800A4A60 size=0xC
DR_MODE D_800A4A60 = { 0 };

// DATA: COMB.BIN:0x800A4A6C size=0xC
DR_MODE D_800A4A6C = { 0 };

// DATA: COMB.BIN:0x800A4A78 size=0x4
int D_800A4A78 = 0;

// DATA: COMB.BIN:0x800A4A7C size=0x10
int D_800A4A7C[4] = { 0 };

// DATA: COMB.BIN:0x800A4A8C size=0x4
int D_800A4A8C = 0;

// DATA: COMB.BIN:0x800A4A90 size=0x4
int D_800A4A90 = 0;

// DATA: COMB.BIN:0x800A4A98 size=0x4
CombResourceArchive *D_800A4A98 = 0;

// DATA: COMB.BIN:0x800A4A9C size=0x4
CombResourceArchive *D_800A4A9C = 0;

// DATA: COMB.BIN:0x800A4AA0 size=0x4
BpModelResources *D_800A4AA0 = 0;

// DATA: COMB.BIN:0x800A4AA4 size=0x4
BpModelHeader *D_800A4AA4 = 0;

// DATA: COMB.BIN:0x800A4AA8 size=0x4
CombSceneCountView *D_800A4AA8 = 0;

// DATA: COMB.BIN:0x800A4AAC size=0x4
CombGeometryHeader *D_800A4AAC = 0;

// DATA: COMB.BIN:0x800A4AB0 size=0x4
char *D_800A4AB0 = 0;

// DATA: COMB.BIN:0x800A4AB4 size=0x4
CombResourceArchive *D_800A4AB4 = 0;

// DATA: COMB.BIN:0x800A4AB8 size=0x4
int D_800A4AB8 = 0;

// DATA: COMB.BIN:0x800A4ABC size=0x4
unsigned long *D_800A4ABC = 0;

// DATA: COMB.BIN:0x800A4AC0 size=0x10
GsDOBJ2 D_800A4AC0 = { 0 };

// DATA: COMB.BIN:0x800A4AD0 size=0x50
GsCOORDINATE2 D_800A4AD0 = { 0 };

// DATA: COMB.BIN:0x800A4B20 size=0x4
unsigned long *D_800A4B20 = 0;

// DATA: COMB.BIN:0x800A4B24 size=0x4
int D_800A4B24 = 0;

// DATA: COMB.BIN:0x800A4B28 size=0x28
POLY_FT4 D_800A4B28 = { 0 };

// DATA: COMB.BIN:0x800A4B50 size=0x9
char D_800A4B50[9] = { 0 };

// DATA: COMB.BIN:0x800A4B60 size=0x4
int D_800A4B60 = 0;

// DATA: COMB.BIN:0x800A4B68 size=0x4
int D_800A4B68 = 0;

// DATA: COMB.BIN:0x800A4B6C size=0x4
int D_800A4B6C = 0;

// DATA: COMB.BIN:0x800A4B70 size=0x8
BpCoursePoint *D_800A4B70[2] = { 0 };

// DATA: COMB.BIN:0x800A4B78 size=0x8
int D_800A4B78[2] = { 0 };

// DATA: COMB.BIN:0x800A4B80 size=0x4
CombCollisionPoint *D_800A4B80 = 0;

// DATA: COMB.BIN:0x800A4B84 size=0x4
CombCollisionEdge *D_800A4B84 = 0;

// DATA: COMB.BIN:0x800A4B88 size=0x2
unsigned short D_800A4B88 = 0;

// DATA: COMB.BIN:0x800A4B8C size=0x2
unsigned short D_800A4B8C = 0;

// DATA: COMB.BIN:0x800A4B90 size=0x4
int D_800A4B90 = 0;

// DATA: COMB.BIN:0x800A4B94 size=0x4
int D_800A4B94 = 0;

// DATA: COMB.BIN:0x800A4B98 size=0x4
int D_800A4B98 = 0;

// DATA: COMB.BIN:0x800A4B9C size=0x4
int D_800A4B9C = 0;

// DATA: COMB.BIN:0x800A4BA0 size=0x4
CombCourseRecord *D_800A4BA0 = 0;

// DATA: COMB.BIN:0x800A4BA4 size=0x4
int D_800A4BA4 = 0;

// DATA: COMB.BIN:0x800A4BA8 size=0x100
int D_800A4BA8[64] = { 0 };

// DATA: COMB.BIN:0x800A4CA8 size=0x4
int D_800A4CA8 = 0;

// DATA: COMB.BIN:0x800A4CB0 size=0x8
BpCourseStartSelection D_800A4CB0 = { 0, 270636196 };

// DATA: COMB.BIN:0x800A4CB8 size=0x4
unsigned int D_800A4CB8 = 0;

// DATA: COMB.BIN:0x800A4CBC size=0x48
RacePadState race_pad_state[2] = { 0 };

// DATA: COMB.BIN:0x800A4D08 size=0x4
SPRT *D_800A4D08 = 0;

// DATA: COMB.BIN:0x800A4D0C size=0x4
DR_MODE *D_800A4D0C = 0;

// DATA: COMB.BIN:0x800A4D10 size=0x4
SPRT *D_800A4D10 = 0;

// DATA: COMB.BIN:0x800A4D14 size=0x4
DR_MODE *D_800A4D14 = 0;

// DATA: COMB.BIN:0x800A4D18 size=0x4
DVECTOR *D_800A4D18 = 0;

// DATA: COMB.BIN:0x800A4D1C size=0x34
POLY_GT4 D_800A4D1C = { 0 };

// DATA: COMB.BIN:0x800A4D50 size=0x4
SVECTOR *D_800A4D50 = 0;

// DATA: COMB.BIN:0x800A4D54 size=0x1
unsigned char D_800A4D54 = 0;

// DATA: COMB.BIN:0x800A4D58 size=0x2
short D_800A4D58 = 0;

// DATA: COMB.BIN:0x800A4D5C size=0x2
short D_800A4D5C = 0;

// DATA: COMB.BIN:0x800A4D60 size=0x4
int D_800A4D60 = 0;

// DATA: COMB.BIN:0x800A4D64 size=0x4
int D_800A4D64 = 0;

// DATA: COMB.BIN:0x800A4D68 size=0x4
int D_800A4D68 = 0;

// DATA: COMB.BIN:0x800A4D6C size=0x4
int D_800A4D6C = 0;

// DATA: COMB.BIN:0x800A4D70 size=0x4
int D_800A4D70 = 0;

// DATA: COMB.BIN:0x800A4D78 size=0x4
int D_800A4D78 = 0;

// DATA: COMB.BIN:0x800A4D80 size=0x4
BpPathRow *D_800A4D80 = 0;

// DATA: COMB.BIN:0x800A4D84 size=0x20
int D_800A4D84[8] = { 0 };

// DATA: COMB.BIN:0x800A4DA4 size=0x20
int D_800A4DA4[8] = { 0 };

// DATA: COMB.BIN:0x800A4DC4 size=0x10
short D_800A4DC4[8] = { 0 };

// DATA: COMB.BIN:0x800A4DD4 size=0x10
short D_800A4DD4[8] = { 0 };

// DATA: COMB.BIN:0x800A4DE8 size=0x4
unsigned int D_800A4DE8 = 0;

// DATA: COMB.BIN:0x800A4DEC size=0x2
short D_800A4DEC = 0;

// DATA: COMB.BIN:0x800A4DF0 size=0x120
BpScrollingQuad D_800A4DF0[4] = { 0 };

// DATA: COMB.BIN:0x800A4F10 size=0x18
DR_TWIN D_800A4F10[2] = { 0 };

// DATA: COMB.BIN:0x800A4F28 size=0x18
DR_TWIN D_800A4F28[2] = { 0 };

// DATA: COMB.BIN:0x800A4F40 size=0x148
u_long D_800A4F40[82] = { 0 };

// DATA: COMB.BIN:0x800A5088 size=0x80
u_long D_800A5088[32] = { 0 };

// DATA: COMB.BIN:0x800A5108 size=0x8
long D_800A5108[2] = { 0 };

// DATA: COMB.BIN:0x800A5110 size=0x8
long D_800A5110[2] = { 0 };

// DATA: COMB.BIN:0x800A5118 size=0x8
long D_800A5118[2] = { 0 };

// DATA: COMB.BIN:0x800A5120 size=0x8
long D_800A5120[2] = { 0 };

// DATA: COMB.BIN:0x800A5128 size=0x8
long D_800A5128[2] = { 0 };

// DATA: COMB.BIN:0x800A5130 size=0x8
long D_800A5130[2] = { 0 };

// DATA: COMB.BIN:0x800A5138 size=0x50
GsCOORDINATE2 D_800A5138 = { 0 };

// DATA: COMB.BIN:0x800A5188 size=0x10
GsDOBJ2 D_800A5188 = { 0 };

// DATA: COMB.BIN:0x800A5198 size=0x4
short D_800A5198[2] = { 0 };

// DATA: COMB.BIN:0x800A519C size=0x8
SVECTOR D_800A519C = { 0 };

// DATA: COMB.BIN:0x800A51A4 size=0x2
short D_800A51A4 = 0;

// DATA: COMB.BIN:0x800A51A8 size=0x2
short D_800A51A8 = 0;

// DATA: COMB.BIN:0x800A51AC size=0x4
short D_800A51AC[2] = { 0 };

// DATA: COMB.BIN:0x800A51B0 size=0x300
u_long D_800A51B0[192] = { 0 };

// DATA: COMB.BIN:0x800A54B0 size=0x300
u_long D_800A54B0[192] = { 0 };

// DATA: COMB.BIN:0x800A57B0 size=0x4
int D_800A57B0 = 0;

// DATA: COMB.BIN:0x800A57B4 size=0x4
int D_800A57B4 = 0;

// DATA: COMB.BIN:0x800A57B8 size=0x4
int D_800A57B8 = 0;

// DATA: COMB.BIN:0x800A57BC size=0x2
short D_800A57BC = 0;

// DATA: COMB.BIN:0x800A57C0 size=0x2
short D_800A57C0 = 0;

// DATA: COMB.BIN:0x800A57C4 size=0x2
short D_800A57C4 = 0;

// DATA: COMB.BIN:0x800A57C8 size=0x4
int D_800A57C8 = 0;

// DATA: COMB.BIN:0x800A57CC size=0x4
CombCameraCue *D_800A57CC = 0;

// DATA: COMB.BIN:0x800A57D0 size=0x4
int D_800A57D0 = 0;

// DATA: COMB.BIN:0x800A57D4 size=0x4
int D_800A57D4 = 0;

// DATA: COMB.BIN:0x800A57D8 size=0x2
short D_800A57D8 = 0;

// DATA: COMB.BIN:0x800A57E0 size=0xC
DR_MODE D_800A57E0 = { 0 };

// DATA: COMB.BIN:0x800A57F0 size=0x2C0
EVECTOR D_800A57F0[16] = { 0 };

// DATA: COMB.BIN:0x800A5AB0 size=0x30
GsF_LIGHT D_800A5AB0[3] = { 0 };

// DATA: COMB.BIN:0x800A5AE0 size=0x4
int *D_800A5AE0 = 0;

// DATA: COMB.BIN:0x800A5AE4 size=0x4
unsigned int D_800A5AE4 = 0;

// DATA: COMB.BIN:0x800A5AE8 size=0x4
CombSceneEntry *D_800A5AE8 = 0;

// DATA: COMB.BIN:0x800A5AEC size=0x4
GsRVIEW2 *D_800A5AEC = 0;

// DATA: COMB.BIN:0x800A5AF0 size=0x4
int D_800A5AF0 = 0;

// DATA: COMB.BIN:0x800A5AF8 size=0x8
SVECTOR D_800A5AF8 = { 0 };

// DATA: COMB.BIN:0x800A5B00 size=0x4
CardGameRecord *D_800A5B00 = 0;

// DATA: COMB.BIN:0x800A5B04 size=0x4
GsDOBJ2 *D_800A5B04 = 0;

// DATA: COMB.BIN:0x800A5B08 size=0x4
unsigned int D_800A5B08 = 0;

// DATA: COMB.BIN:0x800A5B10 size=0x8
CombPlayer *D_800A5B10[2] = { 0 };

// DATA: COMB.BIN:0x800A5B18 size=0x2
short D_800A5B18 = 0;

// DATA: COMB.BIN:0x800A5B1C size=0x4
CardGameSettings *D_800A5B1C = 0;

// DATA: COMB.BIN:0x800A5B20 size=0x4
int D_800A5B20 = 0;

// DATA: COMB.BIN:0x800A5B24 size=0x4
int D_800A5B24 = 0;

// DATA: COMB.BIN:0x800A5B28 size=0x4
int D_800A5B28 = 0;

// DATA: COMB.BIN:0x800A5B2C size=0x4
int D_800A5B2C = 0;

// DATA: COMB.BIN:0x800A5B30 size=0x4
int D_800A5B30 = 0;

// DATA: COMB.BIN:0x800A5B38 size=0x1A0
RaceHudFont race_hud_fonts[8] = { 0 };

// DATA: COMB.BIN:0x800A5CD8 size=0x30
GsF_LIGHT D_800A5CD8[3] = { 0 };

// DATA: COMB.BIN:0x800A5D08 size=0x4
BpRandomPoint *D_800A5D08 = 0;

// DATA: COMB.BIN:0x800A5D0C size=0x4
GsOT *D_800A5D0C[1] = { 0 };

// DATA: COMB.BIN:0x800A5D10 size=0x4
int D_800A5D10 = 0;

// DATA: COMB.BIN:0x800A5D14 size=0x4
int *D_800A5D14 = 0;

// DATA: COMB.BIN:0x800A5D18 size=0x4
GsCOORDINATE2 *D_800A5D18 = 0;

// DATA: COMB.BIN:0x800A5D1C size=0x4
char *D_800A5D1C = 0;

// DATA: COMB.BIN:0x800A5D20 size=0x4
int D_800A5D20 = 0;

// DATA: COMB.BIN:0x800A5D24 size=0x4
int D_800A5D24 = 0;

// DATA: COMB.BIN:0x800A5D28 size=0x4
int D_800A5D28 = 0;

// DATA: COMB.BIN:0x800A5D2C size=0x4
void *D_800A5D2C = 0;

// DATA: COMB.BIN:0x800A5D30 size=0x4
int D_800A5D30 = 0;

// DATA: COMB.BIN:0x800A5D34 size=0x4
int D_800A5D34 = 0;

// DATA: COMB.BIN:0x800A5D38 size=0x4
unsigned int D_800A5D38 = 0;

// DATA: COMB.BIN:0x800A5D3C size=0x4
unsigned int D_800A5D3C = 0;

// DATA: COMB.BIN:0x800A5D40 size=0x4
unsigned int D_800A5D40 = 0;

// DATA: COMB.BIN:0x800A5D48 size=0x4
unsigned int D_800A5D48 = 0;

// DATA: COMB.BIN:0x800A5D4C size=0x4
CombPlaybackRecord *D_800A5D4C = 0;

// DATA: COMB.BIN:0x800A5D50 size=0x4
short *D_800A5D50 = 0;

// DATA: COMB.BIN:0x800A5D54 size=0x4
CVECTOR D_800A5D54 = { 0 };

// DATA: COMB.BIN:0x800A5D58 size=0x1
unsigned char D_800A5D58 = 0;

// DATA: COMB.BIN:0x800A5D5C size=0x4
CombSettings *D_800A5D5C = 0;

// DATA: COMB.BIN:0x800A5D60 size=0x4
long D_800A5D60 = 0;

// DATA: COMB.BIN:0x800A5D64 size=0x4
int D_800A5D64 = 0;

// DATA: COMB.BIN:0x800A5D68 size=0x4
long D_800A5D68 = 0;

// DATA: COMB.BIN:0x800A5D70 size=0x20
MATRIX D_800A5D70 = { 0 };

// DATA: COMB.BIN:0x800A5D90 size=0x1
unsigned char D_800A5D90 = 0;

// DATA: COMB.BIN:0x800A5D98 size=0x8
SVECTOR D_800A5D98 = { 0 };

// DATA: COMB.BIN:0x800A5DA0 size=0x4
unsigned int D_800A5DA0 = 0;

// DATA: COMB.BIN:0x800A5DA8 size=0x100
DVECTOR D_800A5DA8[4][16] = { 0 };

// DATA: COMB.BIN:0x800A5EA8 size=0x4
int D_800A5EA8 = 0;

// DATA: COMB.BIN:0x800A5EAC size=0x4
int D_800A5EAC = 0;

// DATA: COMB.BIN:0x800A5EB0 size=0x4
int D_800A5EB0 = 0;

// DATA: COMB.BIN:0x800A5EB4 size=0x4
unsigned long *D_800A5EB4 = 0;

// DATA: COMB.BIN:0x800A5EB8 size=0x20
MATRIX D_800A5EB8 = { 0 };

// DATA: COMB.BIN:0x800A5ED8 size=0x4
int D_800A5ED8 = 0;

// DATA: COMB.BIN:0x800A5EE0 size=0x18
char *D_800A5EE0[6] = { 0 };

// DATA: COMB.BIN:0x800A5EF8 size=0x4
GsRVIEW2 *D_800A5EF8 = 0;

// DATA: COMB.BIN:0x800A5F00 size=0x4
int D_800A5F00 = 0;

// FUNCTION: COMB.BIN:0x8005AEA4
void func_8005AEA4(FileLoadState *state)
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

// FUNCTION: COMB.BIN:0x8005B568
int func_8005B568(void)
{
    int i;
    int mode;
    int color_offset;
    int view_offset;
    int mask;
    int last;
    int state;
    int player;
    int offset;
    unsigned int size;
    int character = D_800A5D5C->character;
    int course = D_800A5D5C->course;
    CVECTOR color = D_80098100;

    for (i = 0; i < 2; i++) {
        D_800A5B10[i] = func_8001F1A0(0x4924);
        D_8009FFB8[i] = func_8001F1A0(0x1B8);
        if (D_800A5B10[i] == 0) return 0;
        if (D_8009FFB8[i] == 0) return 0;
        state = D_800A5D5C->course;
        D_800A5B10[i]->effects = func_8007A104(8, state == 6 ? &color : 0);
        func_8007ABC8(D_800A5B10[i]->effects);
        D_800A5B10[i]->buffer_1f4 = D_800A0044 + i * 0x1288;
        D_800A5B10[i]->buffer_1f8 = D_800A0044 + i * 0x1288 + 0x300;
        D_800A5B10[i]->buffer_1fc = D_800A0044 + i * 0x1288 + 0xD00;
        player = i != 0;
        if (i == 0) mask = -(character == 6);
        else {
            mode = D_800A5D5C->second_character;
            mask = -(mode == 6);
        }
        func_80065278((unsigned char *)D_800A5B10[i] + 0x1E4,
                      (unsigned char *)D_800A5B10[i] + 0xC60, player, mask);
    }
    for (i = 0, size = 0x20C0, offset = 0; i < 1; i++, offset += 8) {
        *(void **)((unsigned char *)D_800A4A0C + offset) = func_8001F1A0(size);
        if (*(void **)((unsigned char *)D_800A4A0C + offset) == 0) return 0;
        *(void **)((unsigned char *)D_800A4A10 + offset) = func_8001F1A0(size);
        if (*(void **)((unsigned char *)D_800A4A10 + offset) == 0) return 0;
    }
    D_800A4A2C = func_8001F1A0(0x50);
    if (D_800A4A2C == 0) return 0;
    state = course;
    color_offset = state * 8;
    state *= 4;
    view_offset = state;
    D_800A4A3C = course;
    last = *(short *)((unsigned char *)D_8009A35A + view_offset);
    mode = *(short *)((unsigned char *)D_8009A358 + view_offset);
    func_80078D80(D_8009A2DC[color_offset], D_8009A2DD[color_offset],
                  D_8009A2DE[color_offset], mode, last);
    /* The halfword view preserves the load before the independent zero store. */
    state = *(short *)((unsigned char *)D_800A5D5C + 0x1C);
    D_8009FF94 = 0;
    D_8009FF90 = state;
    return -1;
}

// FUNCTION: COMB.BIN:0x8005B808
void func_8005B808(void)
{
    int i;
    int offset;

    for (i = 0; i < 2; i++) {
        func_8007AC50(D_800A5B10[i]->effects);
        func_8001F378(D_8009FFB8[i]);
        func_8001F378(D_800A5B10[i]);
    }
    for (offset = 0; offset < 1; offset += 8) {
        func_8001F378(*(void **)((unsigned char *)D_800A4A0C + offset));
        func_8001F378(*(void **)((unsigned char *)D_800A4A10 + offset));
    }
    func_8001F378(D_800A4A2C);
    func_80079B90();
}

// FUNCTION: COMB.BIN:0x8005B8D0
void func_8005B8D0(void)
{
    int active;
    GsOT *ot;
    GsOT **current;
    int i;

    active = GsGetActiveBuff();
    GsSetWorkBase(D_800A4A20[active]);
    i = 0;
    current = D_800A5D0C;
    ot = &D_800A49E4[0][active];
    do {
        *current++ = ot;
        ClearOTagR((u_long *)ot->org, 0x800);
        ot += 2;
        i++;
    } while (i < 1);
}

// FUNCTION: COMB.BIN:0x8005B968
unsigned int func_8005B968(unsigned int value, int mode)
{
    switch (mode) {
    case 0:
        D_8009A398 = value;
        break;
    case 1:
        if (D_8009A398 < ~value) {
            D_8009A398 += value;
        }
        break;
    }
    return D_8009A398;
}

// FUNCTION: COMB.BIN:0x8005B9C0
void func_8005B9C0(void)
{
    if (D_8009FFB0 < 0) {
        D_8009FFB0 = 0;
    }
}

// FUNCTION: COMB.BIN:0x8005B9E4
void func_8005B9E4(void)
{
    if (D_8009FFB0 >= 0) {
        D_8009FFB0++;
    }
}

// FUNCTION: COMB.BIN:0x8005BA08
void func_8005BA08(int value)
{
    if (value >= 0 && value != 1) {
        D_8009FFB4 = value;
    }
}

// FUNCTION: COMB.BIN:0x8005BA28
void func_8005BA28(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_800A4A40.r0 = intensity;
        D_800A4A40.g0 = intensity;
        D_800A4A40.b0 = intensity;
        *(TILE *)D_80058ACC = D_800A4A40;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80096D78(&ot->org[3], &D_800A4A60);
    }
}

// FUNCTION: COMB.BIN:0x8005BB00
void func_8005BB00(GsOT *ot, unsigned char shade)
{
    if (shade != 0) {
        D_800A4A50.r0 = shade;
        D_800A4A50.g0 = shade;
        D_800A4A50.b0 = shade;
        *(TILE *)D_80058ACC = D_800A4A50;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80096D78(&ot->org[3], &D_800A4A6C);
    }
}

// FUNCTION: COMB.BIN:0x8005BBD8
void func_8005BBD8(int mode)
{
    switch (mode) {
    case 1:
        ((short *)&D_800A4A14)[0] = D_80058E10 / 4;
        ((short *)&D_800A4A14)[1] = D_80058E18 / 2;
        D_800A4A18 = D_80058E10 * 3 / 4;
        D_800A4A1A = D_80058E18 / 2;
        D_800A4A18 = 0;
        D_800A4A1A = 0;
        D_800A4A1C = D_80058E10 / 2;
        D_800A4A1E = D_80058E18;
        ((short *)D_800A4A20)[0] = D_80058E10 / 2;
        ((short *)D_800A4A20)[1] = 0;
        ((short *)D_800A4A20)[2] = D_80058E10 / 2;
        ((short *)D_800A4A20)[3] = D_80058E18;
        break;
    case 2:
        ((short *)&D_800A4A14)[0] = D_80058E10 / 2;
        ((short *)&D_800A4A14)[1] = D_80058E18 / 4;
        D_800A4A18 = D_80058E10 / 2;
        D_800A4A1A = D_80058E18 * 3 / 4;
        D_800A4A18 = 0;
        D_800A4A1A = 0;
        D_800A4A1C = D_80058E10;
        D_800A4A1E = D_80058E18 / 2;
        ((short *)D_800A4A20)[0] = 0;
        ((short *)D_800A4A20)[1] = D_80058E18 / 2;
        ((short *)D_800A4A20)[2] = D_80058E10;
        ((short *)D_800A4A20)[3] = D_80058E18 / 2;
        break;
    default:
        D_800A4A18 = 0;
        D_800A4A1A = 0;
        ((short *)&D_800A4A14)[0] = D_80058E10 / 2;
        ((short *)&D_800A4A14)[1] = D_80058E18 / 2;
        D_800A4A1C = D_80058E10;
        D_800A4A1E = D_80058E18;
        break;
    }
}

// FUNCTION: COMB.BIN:0x8005D774
void func_8005D774(int first, int second, int mode)
{
    int result[2];
    int view;
    int offset;
    int color_offset;
    int sync_mode;
    RECT *clip;
    GsOT **current;
    GsOT *ot;

    view = 0;
    func_8005F23C(D_800A5D0C[0], D_800A5B10[0], first, second);
    result[0] = func_8005D910(D_800A5D0C[0], 0, first, second, mode);
    if (first == second) {
        func_80080808();
    }
    sync_mode = D_8009FFB4;
    VSync(sync_mode);
    current = D_800A5D0C;
    offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(*(short *)((unsigned char *)&D_800A4A14 + offset),
                    *(short *)((unsigned char *)&D_800A4A14 + offset + 2));
        clip = (RECT *)(&D_800A4A18 + view * 4);
        GsSetClip(clip);
        if (*(int *)((unsigned char *)result + offset) == -1) {
            color_offset = D_800A4A3C * 8;
            GsSortClear(D_8009A2D8[color_offset], D_8009A2D9[color_offset],
                        D_8009A2DA[color_offset], D_800A5D0C[0]);
        } else {
            func_8005DE24(*current, view, clip, 0, 0, 0);
        }
        ot = *current++;
        offset += 4;
        view++;
        DrawOTag((u_long *)(ot->org + 0x7FF));
    } while (view < 1);
    func_80016748();
    func_80016AEC();
}

// FUNCTION: COMB.BIN:0x8005DE24
void func_8005DE24(GsOT *ot, int player, RECT *clip,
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

// FUNCTION: COMB.BIN:0x8005DEE4
int func_8005DEE4(int mode, int value)
{
    int result = -1;

    switch (mode) {
    case 0:
        if ((unsigned int)value - 0x71 < 0x11) {
            result = 0;
        }
        break;
    case 7:
        if ((unsigned int)value - 0x30 < 5) {
            result = 0;
        }
        break;
    case 8:
        if ((unsigned int)value - 100 < 6) {
            result = 0;
        }
        break;
    case 9:
        if ((unsigned int)value - 4 < 0x30 ||
            (unsigned int)value - 0x39 < 0x10 ||
            (unsigned int)value - 0x50 < 0x73) {
            result = 0;
        }
        break;
    }
    return result;
}

// FUNCTION: COMB.BIN:0x8005DF88
void func_8005DF88(GsOT *ot, void *view, void *position, int mode, int entry)
{
    int i;
    int linked;
    int fill = -1;

    D_800A4A28 = 0;
    for (i = 19; i >= 0; i--) {
        ((int *)D_800A4A2C)[i] = fill;
    }
    i = 0;
    GsSetLightMatrix(&D_80058E20);
    D_800A4A90 = -1;
    do {
        linked = D_800A5AE8[entry].linked_entries[i];
        if (linked >= 0) {
            func_8005E0D8(ot, view, position, linked, -1, 0, 1, 0, 0);
        }
        i++;
    } while (i < 3);
    D_800A4A90 = entry;
    func_8005E0D8(ot, view, position, entry, -1, 0, D_800A5D64, mode, 2);
}

// FUNCTION: COMB.BIN:0x8005E0D8
void func_8005E0D8(GsOT *ot, void *state, void *position,
                   int index, int previous, int depth, int limit,
                   int near_depth, int attribute_depth)
{
    CombSceneModelView *entry = (CombSceneModelView *)D_800A5AE8 + index;
    int visit;
    int shift = 3;
    int found;
    MATRIX matrix;
    VECTOR direction;
    unsigned int secondary_mode;
    int near_object;
    int course = D_800A5D5C->course;
    unsigned int attributes, special_attributes;
    GsDOBJ2 *object;
    u_long *scratch;
    int related;

    for (found = 0; found < D_800A4A28; found++) {
        if (D_800A4A2C[found] == index) break;
    }

    visit = found == D_800A4A28;
    if (visit && depth < limit) {
        entry->objects[0].object->coord2->coord.t[0] -= ((VECTOR *)position)->vx;
        entry->objects[0].object->coord2->coord.t[1] -= ((VECTOR *)position)->vy;
        entry->objects[0].object->coord2->coord.t[2] -= ((VECTOR *)position)->vz;
        entry->objects[0].object->coord2->flg = 0;
        near_object = found;
        if (near_depth < depth) {
            CombCameraModeView *camera = state;

            direction.vx = camera->view.vrx - camera->view.vpx;
            direction.vy = camera->view.vry - camera->view.vpy;
            direction.vz = camera->view.vrz - camera->view.vpz;
            if (camera->view.super) {
                PushMatrix();
                ApplyMatrixLV(&camera->camera_coordinate.workm, &direction, &direction);
                PopMatrix();
            }
            near_object = func_8005EC58(0, &entry->objects[0].object->coord2->coord, &direction);
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = D_800A4A28;
            D_800A4A28++;
            D_800A4A2C[visit] = index;
            if (depth < 2) {
                GsScaleScreen((SVECTOR *)&D_8009FF78);
                shift += D_80099ED0;
            } else {
                GsScaleScreen((SVECTOR *)&D_8009FF80);
            }
            GsGetLs(entry->objects[0].object->coord2, &matrix);
            GsSetLsMatrix(&matrix);
            special_attributes = (D_800A5F00 != 0) << 3;
            attributes = special_attributes;
            if (depth <= attribute_depth) {
                if (index == D_800A4A90) special_attributes |= 0x400;
                else special_attributes |= 0x200;
                attributes |= 0x200;
            }

            near_object = depth < 2;
            secondary_mode = near_object;

            scratch = (u_long *)0x1F800000 + D_80099ED4;
            do {
                object = entry->objects[1].object;
            } while (0);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                GsSortObject4(object, ot, shift, scratch);
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_80099ED4;
            object = entry->objects[2].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 48;
                switch (near_object) {
                case 1: func_800915B0(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 48;
            }

            scratch = (u_long *)0x1F800000 + D_80099ED4;
            object = entry->objects[3].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (near_object) {
                case 1: func_800915B0(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_80099ED4;
            object = entry->objects[4].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 32;
                switch (near_object) {
                case 1: func_800915B0(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 32;
            }

            scratch = (u_long *)0x1F800000 + D_80099ED4;
            object = entry->objects[5].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (secondary_mode) {
                case 1: func_800915B0(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + D_80099ED4;
            object = entry->objects[0].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 24;
                switch (near_object) {
                case 1: func_800915B0(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 24;
            }

            func_8005E9E0(ot, shift, course, index);
        }
        entry->objects[0].object->coord2->coord.t[0] += ((VECTOR *)position)->vx;
        entry->objects[0].object->coord2->coord.t[1] += ((VECTOR *)position)->vy;
        entry->objects[0].object->coord2->coord.t[2] += ((VECTOR *)position)->vz;
    }

    if (depth < limit - 1) {
        for (found = 0; found < 3; found++) {
            related = entry->linked_entries[found];
            if (related != previous && related != -1 && D_800A4A28 < 20) {
                if (entry->linked_entries[2] == -1)
                    func_8005E0D8(ot, state, position, related, index, depth + 1,
                                  limit, near_depth, attribute_depth);
                else
                    func_8005E0D8(ot, state, position, related, index, depth + 1,
                                  limit - 1, near_depth, attribute_depth);
            }
        }
    }
}

// FUNCTION: COMB.BIN:0x8005E7A4
void func_8005E7A4(GsOT *ot, CombPlayer *player, int index)
{
    MATRIX local_screen;
    MATRIX local_world;
    MATRIX saved;
    VECTOR scale;
    VECTOR temporary;
    int count = ((CombRenderView *)player)->object_count;
    GsDOBJ3 *objects = ((CombRenderView *)player)->objects;
    int forward = ((CombRenderView *)player)->forward_order;
    int shift;
    int i;
    int offset;
    GsDOBJ3 *object;
    SVECTOR rotation;
    int value;
    int invalid;

    saved = ((CombRenderView *)player)->coordinate.coord;
    shift = D_80099ED0 + 3;
    memset_800449E8((unsigned char *)&temporary, 0, sizeof(temporary));
    temporary.vx = (&D_8009FF88)[index];
    temporary.vy = (&D_8009FF88)[index];
    temporary.vz = (&D_8009FF88)[index];
    i = 0;
    scale = temporary;
    ScaleMatrix(&((CombRenderView *)player)->coordinate.coord, &scale);
    func_8005ED84(player);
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
    GsGetLs(&((CombRenderView *)player)->coordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    ot->org += 4;
    func_8006AC7C(ot, player, shift);
    ot->org -= 4;
    ((CombRenderView *)player)->coordinate.coord = saved;
}

// FUNCTION: COMB.BIN:0x8005E9E0
void func_8005E9E0(GsOT *ot, int shift, int kind, int entry)
{
    int offset = 0;

    do {
        if (kind == *(short *)((unsigned char *)&D_800980DC + offset) &&
            entry == *(short *)((unsigned char *)D_800980DE + offset)) {
            switch (kind) {
            case 2:
                D_80058ACC = func_8007F2D4(ot, D_8009A4FC[0], D_80058ACC, shift);
                break;
            case 7:
                func_80080FD8();
                break;
            case 9:
                func_800810C4();
                break;
            }
        }
        offset += 4;
    } while (offset < 16);
    if (kind == 9 && ((unsigned int)(entry - 142) < 3 ||
                      (unsigned int)(entry - 180) < 5)) {
        func_80081184(D_800A5D2C);
    }
}

// FUNCTION: COMB.BIN:0x8005EB18
void func_8005EB18(GsOT *ot, CombPlayer *player)
{
    int offset = 0;
    int effect = -1;
    int update = 0;
    int shift = D_80099ED0 + 3;
    int course = D_800A5D5C->course;
    int entry = ((CombPlayerEffectView *)player)->entry;
    VECTOR *position = &((CombPlayerEffectView *)player)->position;

    switch (course) {
    case 3:
        if ((unsigned int)(entry - 99) < 12) {
            effect = 0;
        } else {
            offset = 8;
            if (entry < 148) goto render;
            effect = 1;
        }
        update = -1;
        offset = 8;
        break;
    case 4:
        if (entry == 83) {
            effect = 0;
            update = -1;
            offset = 48;
        }
        break;
    }
render:
    if ((unsigned int)(*(int *)(D_800A5D5C->unknown_16 + 2) - 1) < 2 && effect >= 0) {
        GsOT_TAG *org = ot->org;
        int scratch_offset = D_80099ED4 * 4;
        int mode = D_8009A4FC[0];
        ot->org = org + offset;
        func_80080D78(ot, effect, (update << 16) >> 31, mode,
                      position, shift, (void *)(0x1F800000 + scratch_offset));
        ot->org -= offset;
    }
}

// FUNCTION: COMB.BIN:0x8005EC58
int func_8005EC58(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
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

// FUNCTION: COMB.BIN:0x8005ED84
void func_8005ED84(CombPlayer *player)
{
    int scratch[2];
    GsDOBJ3 *object = ((CombResetView *)player)->render.objects;
    int count = ((CombResetView *)player)->render.object_count;
    int i = 0;
    GsCOORDINATE2 *coordinate;

    ((CombResetView *)player)->render.coordinate.flg = 0;
    ((CombResetView *)player)->reset_c60 = 0;
    if (count > 0) {
        do {
            coordinate = (object++)->coord2;
            coordinate->flg = 0;
        } while (++i < count);
    }
}

// FUNCTION: COMB.BIN:0x8005EDC4
void func_8005EDC4(CombPlayerHeadingView *view, int value)
{
    int mode = view->mode;
    int extra = view->value_724;
    int active = -(unsigned int)(view->state_96 == 0);
    int angle;

    angle = ratan2(-view->motion_x, -view->motion_z) - view->heading;
    angle = (angle << 20) >> 20;
    switch (D_800A5D5C->course) {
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
    func_8007E198(value, (short)angle, active, mode, extra);
}

// FUNCTION: COMB.BIN:0x8005EEE0
void func_8005EEE0(GsOT *ot, CombPlayerHudView *player, int first, int second)
{
    CombHudState *hud;
    CombMovementHudView *movement;
    int entry = player->entry_count - 1;
    int shift = -(unsigned int)(first != second);
    int surface;
    int value;
    int speed;
    unsigned char before;
    int angular_speed;

    hud = &player->hud;
    movement = &player->movement;
    if (entry < 0) entry = 0;
    surface = *player->surface;
    if (surface == 1 || *(int *)(D_800A5D5C->unknown_16 + 2) == 6) {
        player->display_position = func_8006AC14(ot, player->display_side,
                                                player->display_position, 0, 0);
    } else {
        player->display_position = 200;
    }
    func_8006BBB4(ot, 2, &hud->value_1c, shift, hud->value_20);
    func_8006BB5C(ot, hud->value_08, &hud->value_04, shift, player->value_491c);
    func_8006C2C8(ot, &hud->value_3c, shift, player->value_cd6);
    func_8006BC98(ot, &hud->value_0c, shift);
    value = 120;
    if (D_800A4A30 != 0) {
        func_8006B528(ot, (CombHudEntry *)((int)player->entries + entry * 0x34), &hud->value_4c, shift, value);
    }
    if (second != 3) {
        angular_speed = movement->angular_speed;
        if (angular_speed != 0) {
            value = angular_speed * 180;
            if (value < 0) value = -value;
            func_8006C358(ot, &hud->value_44, shift, value, hud->value_48);
        }
        if (second != 4) {
            value = 0;
            if (surface != 3 && surface != 5 && first != 5 && player->state >= 5) {
                before = player->previous_progress < player->progress;
                if (before || hud->countdown != 0) {
                    value = -1;
                    if (!before && shift == 0 && hud->countdown != 0) {
                        hud->countdown--;
                    }
                }
            }
            hud->value_58 = func_8006AEEC(ot, &hud->value_50, shift, player,
                                          (void *)hud->value_5c, hud->value_58, value, 3);
        }
        value = D_8009FF98;
        if (value == 4) speed = player->value_cd6;
        else speed = movement->speed;
        func_8006BEF8(ot, player->display_e10, player->value_cb6, player->entries,
                      player->entry_count, 0, 0, value, speed);
        if (D_8009FF98 == 1 && hud->value_10 >= 0) hud->value_10 = -1;
        func_8006B2D0(ot, (CombHudEntry *)((int)player->entries + entry * 0x34), &hud->value_10, hud->value_14, shift, 0);
        func_8006BCD4(ot, player->value_491c, 1, 0, 0);
    }
}

// FUNCTION: COMB.BIN:0x8005F23C
void func_8005F23C(GsOT *ot, CombPlayer *player, int first, int second)
{
    CombPlayerHudView *view = (CombPlayerHudView *)player;
    int shift = -(unsigned int)(first != second);
    int first_state = ((CombPlayerHudView *)D_800A5B10[0])->state;
    int second_state = ((CombPlayerHudView *)D_800A5B10[1])->state;
    int first_value = ((CombPlayerHudView *)D_800A5B10[0])->hud.unknown_40;
    int second_value = ((CombPlayerHudView *)D_800A5B10[1])->hud.unknown_40;

    func_8006BB20(ot, &view->hud.unknown_00, shift);
    func_8006BC40(ot, (int *)(view->hud.unknown_24 + 4), shift, &D_8009FF90);
    func_8006BBB4(ot, 1, &view->hud.unknown_18, shift, 0);
    func_8006BC04(ot, (int *)view->hud.unknown_24, shift);
    if (second != 3) {
        if (view->hud.unknown_40 >= 0) {
            int value = first_value;
            if (second_value < value) value = second_value;
            func_8006AB40(ot, value, 0, 0);
        }
        func_8006C4AC(ot, first_state, second_state,
                      ((CombPlayerRaceHudView *)player)->race->value_5c);
    } else {
        int mode = D_8009FFA8;
        if (mode < 8) {
            if (mode > 5) func_8006AB94(ot, shift);
        }
    }
}

// FUNCTION: COMB.BIN:0x8005FB48
void func_8005FB48(int mode, unsigned int mask)
{
    CombPlayerRenderStateView *player;
    unsigned int active_mask;
    int index = 0;
    int zero = 0;
    GsOT **current = D_800A5D0C;

    do {
        player = (CombPlayerRenderStateView *)D_800A5B10[index];
        active_mask = 0;
        if (index == 0 && mode == 2) {
            active_mask = mask & -(unsigned int)(*player->surface != 3);
        }
        player->result = func_8006A9EC(*current, player, active_mask, zero, zero);
        index++;
    } while (index < 2);
}

// FUNCTION: COMB.BIN:0x8005FC1C
int func_8005FC1C(int course, int value, int difference, int penalty)
{
    int result;

    value += 2500;
    value += (D_8009A39C[course] - difference) / 20;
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

// FUNCTION: COMB.BIN:0x8005FC84
void func_8005FC84(CombPlayer *base, CombObjectState *spawn, int reset_motion, int reset_position)
{
    CombSpawnPlayerView *player = (CombSpawnPlayerView *)base;
    VECTOR position;
    VECTOR velocity;
    int entry;
    CombSceneEntry *render;
    CombSceneEntry *table;
    CombSpawnMotion *motion;
    CombObjectParameters *parameters;
    int heading;
    int speed;
    int i;
    int kind;

    entry = spawn->active;
    player->spawn = spawn;
    table = D_800A5AE8;
    motion = player->motion;
    parameters = &player->parameters;
    player->entry = spawn->entry;
    player->spawn_count = spawn->count;
    player->reverse = spawn->reverse;
    heading = (player->forward_order != 0) << 11;
    player->spawn_flags = spawn->flag_5b;
    render = &table[entry];
    kind = spawn->parameters.kind;
    player->parameters.value_44 = 0;
    player->parameters.value_48 = 0;
    player->value_72c = 0;
    player->parameters.kind = kind;
    player->mode = func_80065BA8(parameters, 0);
    func_80064094((CombPlayerCameraView *)base);
    func_800607B4((CombMotionState *)motion, 0, 0, 0, 0, 0);
    motion->camera.unknown_06 = 0;
    motion->camera.flag = -1;
    motion->camera.unknown_02 = 0;
    motion->camera.previous_state = 0;
    motion->camera.draw_parameter = entry;
    motion->value_1a8 = 0;
    motion->value_1ac = 0;
    motion->value_1b0 = 0;
    func_8006009C(&((CombSpawnPlayerView *)base)->setup.state, (CombSetupSource *)spawn,
                  &((CombSpawnPlayerView *)base)->reset_c60);
    ((CombSpawnPlayerView *)base)->setup.flags.active = 1;
    if (reset_position == -1) {
        int largest = -1;
        long x, z;
        long base_x;
        speed = 0;
        for (i = 0; i < 3; i++) {
            int value = render->linked_entries[i];
            if (value < largest) value = largest;
            largest = value;
        }
        i = spawn->index;
        heading = (short)func_8007F134(i, entry, largest, &position, D_8009A4FC[0]);
        x = position.vx;
        base_x = ((CombSceneModelView *)render)->position[0];
        z = position.vz;
        position.vy = 0;
        position.vx = x - base_x;
        position.vz = z - ((CombSceneModelView *)render)->position[2];
        speed = ((CombTuningParameters *)parameters)->speed;
        velocity.vx = -(speed >> 6) * (rsin(heading) >> 6);
        velocity.vy = 0;
        velocity.vz = -(speed >> 6) * (rcos(heading) >> 6);
        if (((CombSpawnPlayerView *)base)->surfaces[0].mode == 0)
            velocity.vy = ((CombSpawnPlayerView *)base)->velocity.vy;
        if (((CombSpawnPlayerView *)base)->forward_order != 0) heading = (heading + 0x800) << 20 >> 20;
    } else {
        speed = 0;
        position.vx = 0;
        position.vy = 0;
        position.vz = 0;
        velocity = position;
    }
    if (reset_motion == -1) {
        CombSpawnPlayerView *cursor;
        CombSurfaceState *alternate;
        int j;
        func_8007ABC8(((CombSpawnPlayerView *)base)->effects);
        alternate = &((CombSpawnPlayerView *)base)->surfaces[3];
        alternate->y = 0x800;
        alternate->surface = -1;
        alternate->kind = 0;
        alternate->x = 0;
        alternate->z = 0;
        alternate->mode = 2;
        alternate->height = 0;
        alternate->word_18 = 0;
        alternate->word_54 = 0;
        alternate->word_50 = 0;
        j = 0;
        do {
            cursor = (CombSpawnPlayerView *)((unsigned char *)base + j * 0x58);
            cursor->surfaces[0].kind = 0;
            cursor->surfaces[0].x = 0;
            cursor->surfaces[0].y = 0x800;
            cursor->surfaces[0].z = 0;
            cursor->surfaces[0].surface = -1;
            cursor->surfaces[0].mode = 2;
            cursor->surfaces[0].height = 0;
            cursor->surfaces[0].word_18 = 0;
            cursor->surfaces[0].word_54 = 0;
            cursor->surfaces[0].word_50 = 0;
            j++;
        } while (j < 3);
        if (spawn->value_64 < 0) {
            func_80069ACC((CombStartPlayer *)base, spawn->active, (short)position.vx,
                          (short)position.vy, (short)position.vz);
            ((CombStartPlayer *)base)->initial_surface = ((CombStartPlayer *)base)->surface;
        } else {
            int direction = 1;
            short remainder = ((CombSpawnPlayerView *)base)->spawn->count;
            remainder %= 2;
            if (remainder != 0) direction = -1;
            func_80064418((CombStartPlayer *)base, D_800A5D5C->course, direction);
        }
    }
    func_80064984((CombPlayerReset *)base, ((CombSpawnPlayerView *)base)->forward_order);
    ((CombSpawnPlayerView *)base)->heading = heading;
    ((CombSpawnPlayerView *)base)->saved_speed = speed;
    ((CombSpawnPlayerView *)base)->velocity = velocity;
}

// FUNCTION: COMB.BIN:0x8006009C
void func_8006009C(CombSetupState *state, CombSetupSource *source, int *progress)
{
    state->values = source->values;
    state->word_0c = source->word_0c;
    state->value = source->value;
    state->link = source->link;
    state->link->value = state->value;
    state->link->progress = progress;
}

// FUNCTION: COMB.BIN:0x800600E8
unsigned int func_800600E8(unsigned int value, int time)
{
    int *bonuses;
    CombPlayer **players = D_800A5B10;
    CombPlayer **cursor;
    int second_side = 0;
    int first_side = 0;
    unsigned int index;
    int other;
    int checkpoint;
    int previous;
    int last_checkpoint;
    int last_time;
    CombPlayerCheckpointView *player;
    index = 0;
    bonuses = D_800A5AE0;

    cursor = players;
    for (; (int)index < 2; index++, cursor++) {
        player = (CombPlayerCheckpointView *)*cursor;
        checkpoint = player->checkpoint;
        previous = player->previous_checkpoint;
        if (checkpoint < 4) {
            player->checkpoint_times[checkpoint] = time;
            if (player->side == 1) D_800A4A7C[checkpoint] = time;
        }
        if (checkpoint >= 2 && checkpoint > previous) {
            if (checkpoint <= D_8009FFA4 && checkpoint < 4) {
                player->comparison_state = 0;
            }
            if (checkpoint > D_8009FFA4 && checkpoint < 4) {
                value += bonuses[checkpoint - 1];
                D_8009FFA4 = checkpoint;
                for (other = 0; other < 2; other++) {
                    ((CombPlayerCheckpointView *)players[other])->checkpoint_reset = 0;
                }
            }
            if (index < 2 && checkpoint >= 4) {
                player->finished_value = player->checkpoint_value;
            }
        } else if (player->comparison_state == 0) {
            player->comparison_state = -1;
        }
    }
    last_checkpoint = 0;
    last_time = 0;
    for (index = 0; (int)index < 2; index++) {
        player = (CombPlayerCheckpointView *)D_800A5B10[index];
        if (player->side == 1) first_side = index;
        if (player->comparison_state == 0) {
            other = player->checkpoint - 1;
            player->time_difference = player->checkpoint_times[other] - D_800A4A7C[other];
            if (player->side == 2) {
                last_checkpoint = other;
                last_time = player->checkpoint_times[other];
                second_side = index;
            }
        }
    }
    if (last_checkpoint != 0) {
        CombPlayerCheckpointView *player;
        player = (CombPlayerCheckpointView *)D_800A5B10[first_side];
        player->time_difference = D_800A4A7C[last_checkpoint] - last_time;
        player->comparison_state = 0;
        if (player->time_difference == 0) {
            CombPlayerCheckpointView *second_player = (CombPlayerCheckpointView *)D_800A5B10[second_side];
            second_player->time_difference = 0;
            second_player->comparison_state = 0;
        }
    }
    return value;
}

// FUNCTION: COMB.BIN:0x80060328
static __inline__ int comb_result_score(int course, int value, int difference, int penalty)
{
    int result;
    value += 2500;
    value += (D_8009A39C[course] - difference) / 20;
    if (penalty != 0) result = value - penalty * 10;
    else result = value + 500;
    if (result < 0) result = 0;
    return result;
}

void func_80060328(CombPlayerResultView *first, CombPlayerResultView *second, int result)
{
    int first_total = 0;
    int second_total = 0;
    int i = 0;
    int bank = *(int *)(D_800A5D5C->unknown_16 + 2) != 3;
    int first_time = first->finish_time - first->start_time;
    int second_time = second->finish_time - second->start_time;
    int first_finished = first->finished;
    int second_finished = second->finished;
    int count = first->entry_count;
    int course = D_800A5D5C->course;
    CombResultWork work;
    CombResultEntry *second_entry;
    int first_score;
    int second_score;
    int tied;
    int first_rank;
    int second_rank;

    if (count > 0) {
        second_entry = second->entries;
        work.entry = first->entries;
        do {
            second_total += second_entry->score;
            first_total += work.entry->score;
            second_entry++;
            work.entry++;
            i++;
        } while (i < count);
    }
    {
        int score;
        int penalty;
        work.value = first_total + 2500;
        work.value += (D_8009A39C[course] - first_time) / 20;
        penalty = first->penalty;
        if (penalty != 0) score = work.value - penalty * 10;
        else score = work.value + 500;
        if (score < 0) score = 0;
        first_score = score;
    }
    second_score = comb_result_score(course, second_total, second_time, second->penalty);

    first_rank = 1;
    second_rank = 1;
    if (result == 0) {
        switch (D_8009FF90) {
        case 0:
        case 1:
            if (first_finished == 0) first_rank = 2;
            else if (second_finished == 0) second_rank = 2;
            break;
        case 2:
            if (first_finished == 0) first_rank = 2;
            else if (second_finished == 0) second_rank = 2;
            else if (first_total != second_total) {
                if (first_total > second_total) second_rank = 2;
                else first_rank = 2;
            }
            break;
        case 3:
        default:
            do {
                tied = first_score == second_score;
            } while (0);
            if (!tied) {
                if (first_score > second_score) {
                    first_rank = 1;
                    second_rank = 2;
                } else {
                    first_rank = 2;
                    second_rank = 1;
                }
            }
            break;
        }
    } else if (result == 1) first_rank = 2;
    else if (result == 2) second_rank = 2;
    first->rank = first_rank;
    first->result->rank = first_rank;
    second->rank = second_rank;
    second->result->rank = second_rank;
    if (first_rank != second_rank) {
        if (first_rank == 1) D_8009FF94 = 0;
        else D_8009FF94 = 1;
    } else D_8009FF94 = -1;
    func_8001E468(bank, D_8009FF90, D_8009FF94);
}

// FUNCTION: COMB.BIN:0x800605A8
int func_800605A8(void)
{
    int active = *(int *)(D_800A5D5C->unknown_16 + 2) != 3;
    int result;
    int *option;

    if (((CombPlayerCheckpointView *)D_800A5B10[0])->side ==
        ((CombPlayerCheckpointView *)D_800A5B10[1])->side) {
        *(long *)&D_8009FF94 = -1;
    }
    option = &D_8009FF90;
    result = func_8008DB08(D_800A5D5C->course, option, active);
    D_800A5D5C->option = *option;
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

// FUNCTION: COMB.BIN:0x80060660
int func_80060660(CombPlayerCheckpointView *player)
{
    CombSettings *settings = D_800A5D5C;
    int active = *(int *)(settings->unknown_16 + 2) != 3;
    int result;
    int *option;

    player->finished_value = player->checkpoint_value;
    option = &D_8009FF90;
    result = func_8008DB08(settings->course, option, active);
    D_800A5D5C->option = *option;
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

// FUNCTION: COMB.BIN:0x800606F0
void func_800606F0(void)
{
    func_80015F68();
    func_800172B8();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: COMB.BIN:0x80060728
void func_80060728(void)
{
    int selected;

    func_80015F98();
    selected = *(short *)D_800A5D5C->unknown_16;
    if (selected >= 0) {
        func_800173C0(selected, 2);
    }
}

// FUNCTION: COMB.BIN:0x8006076C
void func_8006076C(const unsigned char *name)
{
    int i = 0;
    CombPlaybackResetView *player = (CombPlaybackResetView *)D_800A5B10[0];

    do {
        ((CombPlayerNameView *)player)->name[i] = name[i];
        i++;
    } while (i < 4);
    func_80074FD0(player);
}

// FUNCTION: COMB.BIN:0x800607B4
void func_800607B4(CombMotionState *state, short mode, int value, int x, int y, int z)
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
    ReadGeomOffset(&D_800A5D60, &D_800A5D68);
}

// FUNCTION: COMB.BIN:0x80060BD8
void func_80060BD8(CombMotionState *state, int *position)
{
    unsigned int selected;

    selected = state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    state->selected = selected;
    state->samples[selected].x = position[0];
    state->samples[selected].y = position[1];
    state->samples[selected].z = position[2];
}

// FUNCTION: COMB.BIN:0x80060C24
int func_80060C24(CombMotionState *state, int sample, int target)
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

// FUNCTION: COMB.BIN:0x80061440
void func_80061440(CombCameraPlayerView *camera_player, int progress, int frozen)
{
    CombPlayerMotionView *player = (CombPlayerMotionView *)camera_player;
    VECTOR delta;
    short saved_state;
    short airborne;
    CombMotionState *state;
    CombMotionSample *current;
    CombMotionSample *next;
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
        mode = func_80060C24(state, slope, (short)mode);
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
    ((CombMotionTransformView *)state)->matrix = D_80058E20;
    slope = ((short)mode << 12) / 3600;
    RotMatrixX(slope, &((CombMotionTransformView *)state)->matrix);
    RotMatrixY(heading, &((CombMotionTransformView *)state)->matrix);
    ((CombMotionTransformView *)state)->matrix.t[1] = height;
    ((CombMotionTransformView *)state)->word_7c = 0;
    ((CombMotionTransformView *)state)->word_34 = 0;
    ((CombMotionTransformView *)state)->rotation.vx = slope;
    ((CombMotionTransformView *)state)->rotation.vy = heading;
    ((CombMotionTransformView *)state)->rotation.vz = 0;
    state->mode = mode;
    state->value = heading;
    state->negative_height = height;
    *(int *)(state + 1) = saved_state;
}

// FUNCTION: COMB.BIN:0x80060E14
int func_80060E14(CombCameraPlayerView *camera_player, int active, int frozen)
{
    CombPitchMotionPlayer *player = (CombPitchMotionPlayer *)camera_player;
    CombPitchMotionState *state = &player->motion->motion;
    unsigned int pitch = (unsigned short)state->mode;
    int heading = state->value;
    short *history = state->angle_buffer;
    int position[3];
    int i, j, sample, next_direction;
    int *point;

    int selected, denominator, decay;
    CombPitchWork angle;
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
        func_800962A0(position, position);
        denominator = func_80095530((short)position[0], (short)position[2]);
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
    ((CombMotionExtended *)state)->saved_height = player->height;
    return active;
}

// FUNCTION: COMB.BIN:0x800617CC
void func_800617CC(CombPlayerMotionView *player, int pitch, int progress)
{
    VECTOR delta;
    CombMotionState *state = player->motion;
    short *saved_state = &player->state;
    int mode = (unsigned short)state->mode;
    int heading = state->value;
    int height = state->negative_height;
    CombMotionSample *next;
    int index;
    long target;
    int difference;
    int bounded;

    if (player->reverse) pitch = -pitch;
    mode = func_80060C24(state, pitch * 3600 >> 12, (short)mode);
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
    ((CombMotionTransform *)state)->coordinate.coord = D_80058E20;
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
    RotMatrixX(target, &((CombMotionTransform *)state)->coordinate.coord);
    RotMatrixY(heading, &((CombMotionTransform *)state)->coordinate.coord);
    ((CombMotionTransform *)state)->coordinate.coord.t[1] = height;
    ((CombMotionTransform *)state)->coordinate.super = 0;
    ((CombMotionTransform *)state)->coordinate.flg = 0;
    ((CombMotionTransform *)state)->rotation.vx = target;
    ((CombMotionTransform *)state)->rotation.vy = heading;
    ((CombMotionTransform *)state)->rotation.vz = 0;
    state->mode = mode;
    state->value = heading;
    state->negative_height = height;
    ((CombMotionExtended *)state)->saved_height = *saved_state;
}

// FUNCTION: COMB.BIN:0x80061A64
void func_80061A64(CombMotionPlayer *player, int *position)
{
    CombMotionTransform *transform = (CombMotionTransform *)player->motion;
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

// FUNCTION: COMB.BIN:0x80061AB0
void func_80061AB0(CombMotionPlayer *player, int *position)
{
    CombMotionTransform *transform = (CombMotionTransform *)player->motion;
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

// FUNCTION: COMB.BIN:0x80061AFC
void func_80061AFC(CombMotionPlayer *player, int *position)
{
    CombCameraState *camera = (CombCameraState *)player->motion;

    camera->view.vpx = camera->position[0] - player->position[0];
    camera->view.vpy = camera->position[1] - player->position[1];
    camera->view.vpz = camera->position[2] - player->position[2];
    camera->view.vrx = position[0] - player->position[0];
    camera->view.vry = position[1] - player->position[1] - 150;
    camera->view.vrz = position[2] - player->position[2];
}

// FUNCTION: COMB.BIN:0x80061B80
void func_80061B80(CombMotionPlayer *player)
{
    CombPoseState *state = (CombPoseState *)player->motion;
    GsCOORDINATE2 *coordinate = &state->transform.coordinate;

    coordinate->coord = D_80058E20;
    RotMatrixX(0x400, &coordinate->coord);
    coordinate->coord.t[1] = -1000;
    coordinate->super = 0;
    coordinate->flg = 0;
    state->saved_height = player->height;
}

// FUNCTION: COMB.BIN:0x80061C20
void func_80061C20(CombPosePlayer *player)
{
    VECTOR position;
    VECTOR rotation;
    CombPoseState *state = (CombPoseState *)player->player.motion;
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
    rotation = D_800981C8;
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

// FUNCTION: COMB.BIN:0x800622D8
void func_800622D8(CombSurfaceMotionPlayer *player)
{
    VECTOR projected;
    CombSurfaceState original;
    CombSurfaceState moved;
    VECTOR delta;
    int slow = player->slow;
    int mode = player->surface.mode;
    int alternate = player->alternate_surface.word_18;

    switch (mode) {
    case 1:
    case 2:
        delta.vx = 0;
        delta.vy = D_80098200;
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (player->vertical_speed > 0xA000)
            delta.vy = D_800981F8;
        else
            delta.vy = D_800981FC;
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
            func_8006FC8C(&moved, &projected);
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

// FUNCTION: COMB.BIN:0x800608D4
void func_800608D4(CombPlayerSurfaceMotionView *player)
{
    CombSurfaceMotionView *motion = player->motion;
    int state = motion->state;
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
    }
    motion->state = state;
    heading = player->heading;
    if (player->reverse != 0) {
        heading += 0x800;
    }
    motion->heading = heading;
    motion->reset = 0;
}

// FUNCTION: COMB.BIN:0x80060940
void func_80060940(CombPlayerCameraView *player, int mode)
{
    CombCameraModeView *state = player->camera;
    int primary = -(player->secondary_view < 1);

    switch (mode) {
    case 5:
        state = player->camera;
        state->camera_mode = 5;
        state->projection = 600;
        state->height = 350;
        state->unknown_086 = 200;
        state->view.vpx = player->x;
        state->view.vpy = (player->y + player->target_y) >> 1;
        state->view.vpz = player->z;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.vrz = 0;
        state->view.rz = 0;
        state->view.super = 0;
        if (primary == -1) {
            GsSetProjection(state->projection);
        }
        state->rotation.vx = 0;
        state->rotation.vy = 0;
        state->rotation.vz = 0;
        break;
    case 2:
        state->camera_mode = 2;
        state->projection = 150;
        state->height = 350;
        state->unknown_086 = 200;
        state->view.vpz = 512;
        state->view.super = &state->camera_coordinate;
        state->view.vpx = 0;
        state->view.vpy = 0;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.vrz = 0;
        state->view.rz = 0;
        if (primary == -1) {
            GsSetProjection(state->projection);
        }
        state->rotation.vx = 0;
        state->rotation.vy = 0;
        state->rotation.vz = 0;
        break;
    case 1:
        state->camera_mode = 1;
        state->projection = 150;
        state->height = 250;
        state->unknown_086 = 250;
        state->view.vrz = -512;
        state->view.super = &state->camera_coordinate;
        state->view.vpx = 0;
        state->view.vpy = 0;
        state->view.vpz = 0;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.rz = 0;
        if (primary == -1) {
            GsSetProjection(state->projection);
        }
        break;
    case 0:
        state->projection = 150;
        state->height = 350;
        state->unknown_086 = 200;
        state->view.vpz = 512;
        state->view.super = &state->camera_coordinate;
        state->camera_mode = 0;
        state->view.vpx = 0;
        state->view.vpy = 0;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.vrz = 0;
        state->view.rz = 0;
        if (primary == -1) {
            GsSetProjection(state->projection);
        }
        break;
    case 6:
        state->camera_mode = 6;
        state->projection = 250;
        state->height = 350;
        state->unknown_086 = 200;
        state->view.vpz = 1024;
        state->view.super = &state->camera_coordinate;
        state->view.vpx = 0;
        state->view.vpy = 0;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.vrz = 0;
        state->view.rz = 0;
        if (primary == -1) {
            GsSetProjection(state->projection);
        }
        break;
    case 3:
        state->camera_mode = 3;
        state->projection = 150;
        state->height = 350;
        state->unknown_086 = 200;
        state->view.vpz = 512;
        state->view.super = &state->camera_coordinate;
        state->view.vpx = 0;
        state->view.vpy = 0;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.vrz = 0;
        state->view.rz = 0;
        if (primary == -1) {
            GsSetProjection(state->projection);
        }
        break;
    case 4:
        state->projection = 150;
        state->height = 350;
        state->unknown_086 = 200;
        state->view.vpz = 512;
        state->view.super = &state->camera_coordinate;
        state->camera_mode = 0;
        state->view.vpx = 0;
        state->view.vpy = 0;
        state->view.vrx = 0;
        state->view.vry = 0;
        state->view.vrz = 0;
        state->view.rz = 0;
        if (primary == -1) {
            GsSetProjection(state->projection);
        }
        state->camera_mode = 4;
        break;
    }
}

// FUNCTION: COMB.BIN:0x80061E48
int func_80061E48(CombCameraPlayerView *player, int update)
{
    CombCameraControl *camera = (CombCameraControl *)player->motion;
    int angle_b = player->angle_b;
    int angle_a = player->angle_a;
    int mode = camera->mode;
    int result = 0;
    int roll;
    int step;
    int value;
    int yaw;
    int speed;
    int lean;
    int state;
    int saved_z;
    int saved_x;
    CombCameraControl *transform;

    if (player->pose->amount >= 0) {
        roll = 0;
        func_80061C20((CombPosePlayer *)player);
        goto apply_view;
    }
    step = camera->transition;
    if (step >= 0) {
        step++;
        if (step < 4) {
            roll = 100;
            if (mode == 0) {
                camera->height = 250 + step * roll / 4;
                camera->view.vpz = step << 7;
                camera->view.vrz = 0;
            } else {
                state = 4 - step;
                camera->height = 250 + state * roll / 4;
                camera->view.vpz = state << 7;
                camera->view.vrz = 0;
            }
            camera->previous_height = camera->height;
            mode = 1;
        } else {
            func_80060940((CombPlayerCameraView *)player, mode);
            step = -1;
        }
        camera->transition = step;
    }
    state = player->state;
    if (state >= 44) state -= 42;
    result = -1;
    switch (mode) {
    case 2:
        transform = (CombCameraControl *)player->motion;
        transform->coordinate.coord = D_80058E20;
        RotMatrixX(1024, &transform->coordinate.coord);
        transform->coordinate.coord.t[1] = -1000;
        transform->coordinate.super = 0;
        transform->coordinate.flg = 0;
        transform->saved_height = player->height;
        camera->word_190 = 0;
        break;
    case 5:
        camera->word_190 = 0;
        break;
    case 1:
        if (state == 7) {
            yaw = player->camera_yaw;
            if (player->direction == 0) value = yaw + 170;
            else value = yaw - 170;
            player->camera_yaw = value;
        } else if (state == 8) {
            player->camera_yaw = player->yaw + player->camera_yaw - ((player->yaw + player->camera_yaw) >> 2);
        } else {
            player->camera_yaw = player->yaw;
        }
        step = player->yaw;
        value = player->camera_yaw;
        saved_x = (unsigned short)player->rotation.vx;
        saved_z = (unsigned short)player->rotation.vz;
        player->rotation.vx = 0;
        player->rotation.vz = 0;
        value = (value << 20) >> 20;
        player->camera_yaw = value;
        player->yaw = value;
        func_800966A8(&player->rotation);
        player->rotation.vx = saved_x;
        player->rotation.vz = saved_z;
        camera->word_190 = func_80060E14(player, camera->word_190, update);
        player->yaw = step;
        break;
    case 0:
        roll = player->velocity.vx >> 6;
        step = roll * roll;
        roll = player->velocity.vz >> 6;
        speed = SquareRoot12(step + roll * roll);
        func_80061440(player, ((speed * 36 / 10) * 17) / 11, update);
        camera->word_190 = 0;
        break;
    case 6:
        roll = player->velocity.vx >> 6;
        step = roll * roll;
        roll = player->velocity.vz >> 6;
        speed = SquareRoot12(step + roll * roll);
        func_80061440(player, ((speed * 36 / 10) * 17) / 11, update);
        speed = camera->coordinate.coord.t[1];
        camera->word_190 = 0;
        camera->coordinate.coord.t[1] = speed + 50;
        break;
    }
camera_ready:
    if (update == 0) {
        if (camera->mode == 1) {
            if (player->direction != 0) lean = player->lean;
            else lean = -player->lean;
            roll = lean * 360;
            if (angle_a != 0) {
                step = (angle_b - angle_a) * (90 - roll / 4096) * 128;
                roll += step;
            }
            camera->view.rz = roll;
            goto apply_view;
        }
        roll = 0;
        if (camera->mode != 5) {
            camera->view.rz = 0;
            goto apply_view;
        }
    }
    roll = camera->view.rz;
apply_view:
    camera->view.super->flg = 0;
    GsSetRefView2L(&camera->view);
    camera->view.rz = roll;
    return result;
}

// FUNCTION: COMB.BIN:0x80062694
void func_80062694(CombSpeedPlayer *player, int braking, int half_speed,
                   int strong, int timer_mode, int scale)
{
    int limit = player->speed_limit;
    int slow = player->slow;
    int percent = player->parameters->percent;
    int active = player->active;
    int mode = player->mode;
    int decrement = 98;
    int x, z, speed;
    int value;
    int new_x, new_z;

    if (timer_mode == -1 && (value = player->timer) > 0) {
        value -= 3;
        value = value < 0 ? 0 : value;
        player->timer = value;
        value = 0x2E035;
        if (value < limit)
            speed = limit;
        else
            speed = 0x2E035;
        limit = speed;
    }
    if (scale != 0)
        limit = (limit * scale) / 4096;
    if (half_speed != 0) {
        limit >>= 1;
    } else if (slow < 0 && braking == 0) {
        limit = (limit * percent) / 100;
    }
    value = player->velocity_x >> 6;
    x = value * value;
    value = player->velocity_z >> 6;
    z = value * value;
    speed = SquareRoot12(x + z);
    if (active != 0) {
        switch (mode) {
        case 3:
        case 4:
            limit = 0;
            value = !strong;
            if (value == 0) value = 4;
            else value = 1;
            decrement = (player->deceleration * value) / 100;
            break;
        case 0:
        default:
            if (speed < 0x3983)
                break;
        case 1:
        case 2:
            limit = 0;
            decrement = player->deceleration / 100;
            break;
        }
    }
    if (limit <= speed || braking != 0) {
        if (speed - limit >= 0x5C1) {
            player->acceleration_x = 0;
            player->acceleration_z = 0;
            if (half_speed != 0)
                limit = speed + decrement * -8;
            else
                limit = speed - decrement;
        } else if (braking != 0) {
            limit = speed - 0x170;
        }
        speed >>= 6;
        limit >>= 6;
        if (speed > 0 && limit > 0) {
            new_x = player->velocity_x * limit / speed;
            new_z = player->velocity_z * limit / speed;
            player->velocity_x = new_x;
            player->velocity_z = new_z;
        }
    }
}

// FUNCTION: COMB.BIN:0x80062978
int func_80062978(CombPlayerHeadingView *player, int turn_step, int divisor)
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

// FUNCTION: COMB.BIN:0x80062B2C
unsigned int func_80062B2C(CombPlayerSlopeView *player)
{
    int index;
    CombSurfaceState *surface;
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
    first = (short)func_800702F4(surface, heading);
    second = (short)func_800702F4(surface, ((heading - 1024) << 20) >> 20);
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

// FUNCTION: COMB.BIN:0x80062C94
void func_80062C94(CombPlayerImpulseView *player, int alternate)
{
    int impulse;

    if (alternate != 0)
        impulse = -D_80098208;
    else
        impulse = -D_80098204;
    player->acceleration_y += (impulse * (player->parameters->scale >> 6)) / 64;
}

// FUNCTION: COMB.BIN:0x80062CF8
void func_80062CF8(CombPlayerDirectionalImpulseView *player, int mode)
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
    func_80096580(&offset, &offset);
    player->acceleration_x += offset.vx * 0x3840;
    player->acceleration_y += offset.vy * 0x3840;
    player->acceleration_z += offset.vz * 0x3840;
}

// FUNCTION: COMB.BIN:0x80062E8C
void func_80062E8C(CombPlayerDirectionalImpulseView *player, int mode)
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
    func_80096580(&offset, &offset);
    player->acceleration_x += offset.vx * 0x3840;
    player->acceleration_y += offset.vy * 0x3840;
    player->acceleration_z += offset.vz * 0x3840;
}

// FUNCTION: COMB.BIN:0x80063020
int func_80063020(FileLoadState *files, int mode)
{
    int duration;
    short success;
    int initial_state;
    short alternate;
    unsigned short saved_option;
    int first_flag;
    int second_flag;
    int i;
    CombPlayer **players;
    CombPlayer **player_base;
    CombSessionPlayerView *player;
    CombSettings *settings;
    short *flags;

    SetDispMask(1);
    duration = 0x1B8;
    if (mode < 0)
        D_800A4B24 = D_80047D58[-mode];
    settings = D_800A5D5C;
    flags = D_800A5D50;
    first_flag = ((CombSessionSettingsView *)settings)->first_flag;
    second_flag = ((CombSessionSettingsView *)settings)->second_flag;
    flags[0] = 0;
    flags[1] = 0;
    first_flag = first_flag != 0;
    second_flag = -(second_flag != 0);
    D_8009A500 = first_flag;
    *(int *)D_8009A4FC = second_flag;
    success = func_80063714(files, settings);
    success &= func_8005B568();
    success &= func_800761BC();
    success &= func_80076EF8();
    func_800808C8();
    func_800657DC();
    func_80075C54();
    func_80076864();
    if (success != 0) {
        func_800640EC(D_800A4AA4, D_800A5AE8, D_800A4AA8->count);
        if (mode == 0) mode = 4;
        else if (mode > 0) {
            if (mode == 2) mode = 9;
            else mode = 7;
        }
        else mode = 8;
    } else {
        mode = 0;
    }
    initial_state = mode;
    if ((unsigned int)mode < 2) goto cleanup;
    if ((unsigned int)(mode - 10) < 2) goto cleanup;
    player_base = D_800A5B10;
    for (;;) {
        if ((unsigned int)(mode - 12) < 2) goto cleanup;
        alternate = -(D_800A5D5C->course == 1);
        if (D_800A5D5C->course == 6) alternate = -1;
        if (D_800A5D5C->course == 15) alternate = -1;
        func_80063460(D_800A5D5C, mode, 0, alternate);
        func_80095448(D_800A5EF8, 400);
        func_80079BB8(300);
        if (mode < 6) {
            if (mode >= 2) mode = func_8005BDCC(2, 0);
        }
        if (mode >= 6 && (mode < 9 || (alternate = -1, mode == 9))) {
            func_80063460(D_800A5D5C, mode, -1, alternate);
            saved_option = *(unsigned short *)D_800A5D5C->unknown_16;
            switch (mode) {
            case 6:
            case 7:
                duration = ((CombSessionPlayerView *)D_800A5B10[0])->duration;
                *(unsigned short *)D_800A5D5C->unknown_16 = 16;
                break;
            case 8:
                duration = 1800;
                i = rand();
                func_80060940((CombPlayerCameraView *)D_800A5B10[0], -((i & 1) == 0) & 5);
                break;
            case 9:
                duration = ((CombSessionPlayerView *)D_800A5B10[0])->duration;
                break;
            }
            i = 0;
            players = player_base;
            do {
                ((CombSessionPlayerView *)players[i])->progress = 0;
                i++;
            } while (i < 2);
            ((CombSessionPlayerView *)D_800A5B10[0])->secondary_view = -1;
            mode = func_8005BDCC(mode, duration);
            switch (initial_state) {
            case 7:
                mode = 1;
                break;
            case 8:
            case 9:
                mode = -(((CombSessionPlayerView *)D_800A5B10[0])->progress < duration) & 13;
                break;
            }
            *(unsigned short *)D_800A5D5C->unknown_16 = saved_option;
        }
        func_8007A0DC();
        if (D_8005AB5C == -1) mode = 0;
        if ((unsigned int)mode < 2) goto cleanup;
        if ((unsigned int)(mode - 10) < 2) break;
    }
cleanup:
    VSync(0);
    SpuSetKey(0, 0x7F80FF);
    func_8005B808();
    func_80063DA4();
    func_80076F58();
    func_80076204();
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

// FUNCTION: COMB.BIN:0x80063460
void func_80063460(CombSettings *settings, int state, int update, int alternate)
{
    int character_flag;
    int course;
    short motion_flag;
    short second_flag;
    int active;
    int i;
    CombPlayer **players;

    character_flag = -(D_80010CE4[settings->character] != 0);
    course = settings->course;
    active = -1;
    if (update == 0)
        motion_flag = -(D_800A5D50[0] != 0);
    else
        motion_flag = -1;
    second_flag = -(D_800A5D50[1] != 0);
    func_80063DDC(course);
    func_80063E24(course);
    func_80097074(&D_800A5CD8[0], &D_800A5CD8[1], &D_800A5CD8[2]);
    switch (state) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
        i = 0;
        players = D_800A5B10;
        do {
            if (i == 0) {
                func_80074DB4(players[0], &settings->character, 0);
                ((CombPlayerNameView *)players[0])->name[0] = 'U';
                ((CombPlayerNameView *)players[0])->name[1] = 'S';
                ((CombPlayerNameView *)players[0])->name[2] = 'E';
                ((CombPlayerNameView *)players[0])->name[3] = 'R';
            } else {
                func_80074DB4(players[i], &settings->second_character, 0);
                ((CombPlayerNameView *)players[i])->name[0] = 'C';
                ((CombPlayerNameView *)players[i])->name[1] = 'P';
                ((CombPlayerNameView *)players[i])->name[2] = 'U';
                ((CombPlayerNameView *)players[i])->name[3] = ' ';
            }
            i++;
        } while (i < 2);
        break;
    case 6:
        active = 0;
        break;
    }
    func_80070CC4();
    func_8005AF30(course, character_flag, motion_flag, alternate, active);
    func_80065BA0(update);
    func_8006A8A8(second_flag);
    func_80074230();
    func_80074D0C(course);
    func_80075A48();
    D_800A5B18 = 0;
    func_80080938(0);
    if (course < 5) {
        if (course >= 3 && D_800A4B20 != 0) {
            func_80080AB0(D_800A4B20, course, (short)D_8009A490, D_8009A4FC[0]);
            D_8009A490 = 1;
        }
    }
    func_8007FAB8(D_8009A4FC[0]);
    func_800166A4();
    func_80016804();
}

// FUNCTION: COMB.BIN:0x80063DA4
void func_80063DA4(void)
{
    func_8001F378(D_800A5B04);
    func_8001F378(D_800A5D18);
}

// FUNCTION: COMB.BIN:0x80063DDC
void func_80063DDC(int course)
{
    char *record_path = D_8009827C;

    D_800A5AE4 = 0;
    D_800A5D40 = 0;
    D_800A5D48 = 0;
    D_800A5DA0 = 0;
    D_800A5D38 = 0;
    D_800A5D3C = 0;
    D_800A5D1C = record_path;
}

// FUNCTION: COMB.BIN:0x80063E24
void func_80063E24(int course)
{
    GsFOGPARAM fog;
    BpLightingTable table;
    BpLightColor *colors;
    int offset;

    table = D_8009829C;

    D_800A5CD8[0].vx = 0;
    D_800A5CD8[0].vy = 1;
    D_800A5CD8[0].vz = -1;
    offset = course * sizeof(table.colors[0]);
    colors = (BpLightColor *)((unsigned char *)&table + offset);
    D_800A5CD8[0].r = colors[0].r;
    D_800A5CD8[0].g = colors[0].g;
    D_800A5CD8[0].b = colors[0].b;
    GsSetFlatLight(0, &D_800A5CD8[0]);

    D_800A5CD8[1].vx = -2;
    D_800A5CD8[1].vy = 1;
    D_800A5CD8[1].vz = 1;
    D_800A5CD8[1].r = colors[1].r;
    D_800A5CD8[1].g = colors[1].g;
    D_800A5CD8[1].b = colors[1].b;
    GsSetFlatLight(1, &D_800A5CD8[1]);

    D_800A5CD8[2].vx = 1;
    D_800A5CD8[2].vy = 1;
    D_800A5CD8[2].vz = 1;
    D_800A5CD8[2].r = colors[2].r;
    D_800A5CD8[2].g = colors[2].g;
    D_800A5CD8[2].b = colors[2].b;
    GsSetFlatLight(2, &D_800A5CD8[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        D_800A5F00 = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        D_800A5F00 = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: COMB.BIN:0x8006406C
void func_8006406C(GsOT *ot, GsOT_TAG *tags, unsigned long length)
{
    ot->org = tags;
    ot->length = length;
    ot->tag = tags + (1UL << length) - 1;
    ot->offset = 0;
    ot->point = 0;
}

// FUNCTION: COMB.BIN:0x80064094
void func_80064094(CombPlayerCameraView *player)
{
    CombCameraModeView *camera = player->camera;

    D_800A5EF8 = 0;
    GsInitCoordinate2(0, &camera->camera_coordinate);
    func_80060940(player, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: COMB.BIN:0x800640EC
void func_800640EC(void *data, CombSceneEntry *entries, int count)
{
    GsDOBJ2 *object = 0;
    CombSceneModelScratch scratch = {0};
    CombSceneModelView *entry = (CombSceneModelView *)entries;
    unsigned int model_count;
    unsigned int model;
    unsigned long *tmd;
    unsigned long *mapping;
    GsCOORDINATE2 *coordinate;
    int i;

    for (i = 0; i < count; entry++, i++) {
        GsInitCoordinate2(0, &D_800A5D18[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)D_800A5D18);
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
        GsLinkObject4((unsigned long)(tmd + model * 7), &D_800A5B04[model], 0);
    }
    entry = (CombSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &D_800A5B04[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &D_800A5B04[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &D_800A5B04[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &D_800A5B04[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &D_800A5B04[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &D_800A5B04[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &D_800A5D18[model];
                object->attribute = 0;
            }
        }
    }
    if (*(int *)D_8009A4FC == -1) {
        func_8006C8F8(D_800A5D5C->course, -1);
        entry = (CombSceneModelView *)entries;
        i = 0;
        func_80074D58();
        func_80080068(D_800A4AA0);
        for (; i < count; entry++, i++) {
            coordinate = &D_800A5D18[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        func_8006C8F8(D_800A5D5C->course, 0);
    }
}

// FUNCTION: COMB.BIN:0x80064418
void func_80064418(CombStartPlayer *player, int course, int side)
{
    CombStartOffsets x_offsets;
    CombStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = D_80098374;
    z_offsets = D_80098434;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if ((*(int *)D_8009A4FC) == -1)
        x = -x;

    func_80069ACC(player, 1, x, 0, z);
    player->initial_surface = player->surface;
}

// FUNCTION: COMB.BIN:0x8006457C
void func_8006457C(CombObjectState *object, int player, int index, int kind,
                   int value, int x, int y, int z)
{
    CombObjectTables tables;
    int course;
    CombSetupState *setup;
    CombObjectParameters *parameters;
    int reverse;
    int limit;
    int speed;
    unsigned short course_value;
    int percent;

    tables.course = D_800984F4;
    tables.speeds = D_80098514;
    tables.limits = D_80098794;
    tables.percentages = D_800988D4;
    course = D_800A5D5C->course;
    parameters = &object->parameters;
    setup = func_8001F1A0(0x4F4);
    if (index >= 0) {
        reverse = 0;
    } else {
        reverse = -index;
        index = ~index;
    }
    limit = tables.limits.values[D_8009A500][course][index];
    speed = tables.speeds.values[D_8009A500][course][index];
    object->value_66 = -1;
    object->active = 1;
    object->flag = 0xFF;
    object->entry = &D_8009A410[index];
    object->count = reverse + 1;
    object->index = index;
    object->reverse = reverse;
    object->flag_5b = 0;
    if (index == 5) kind = 12;
    if (index == 6) kind = 13;
    parameters->kind = kind;
    parameters->value_44 = 0;
    parameters->value_48 = 0;
    func_80065BA8(parameters, 0);
    course_value = tables.course.course[course];
    object->limit = limit;
    object->course_value = course_value;
    percent = tables.percentages.course[course];
    object->value_6c = 0;
    object->value_62 = 0;
    object->timer = 30;
    object->speed = speed * percent / 100;
    if (value != 0) object->value_64 = value;
    else object->value_64 = 0xFFFF;
    *(int *)((char *)setup + 0x10) = x;
    *(int *)((char *)setup + 0x14) = y;
    *(int *)((char *)setup + 0x18) = z;
    func_80065278(setup, 0, player, -(index == 6));
    object->values = setup->values;
    object->word_0c = setup->word_0c;
    object->value = setup->value;
    object->link = setup->link;
    func_8001F378(setup);
}

// FUNCTION: COMB.BIN:0x80064984
void func_80064984(CombPlayerReset *state, int reverse)
{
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
            CombResetEntry *entry = (CombResetEntry *)((unsigned char *)state + entry_offset + 0x774);

            entry->word_00 = 0;
            entry->word_04 = 0;
            entry->value_08 = 0;
            entry->value_0a = 0;
            entry_offset += sizeof(CombResetEntry);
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

// FUNCTION: COMB.BIN:0x80065428
void func_80065428(BpAnimationState *state, void *parent, int animation,
                   int offset, int extent)
{
    int i = 0;
    BpAnimationFrame *frame = *(animation + state->animations)->frames;
    int count = *(animation + state->frame_counts);
    unsigned int start = *(animation + state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (i < count) {
        do {
            frame = func_8009711C(i + start, frame, state, state->coordinate_indices,
                                  state->pmd, 0);
            i++;
        } while (i < count);
    }

    coordinate = func_800654F0(state, parent, offset, extent);
    ((BpAnimationPlayback *)state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: COMB.BIN:0x800654F0
GsCOORDINATE2 *func_800654F0(BpAnimationState *state, GsCOORDINATE2 *parent,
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
            previous_flags = D_800A5AE4;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            D_800A5AE4 = flags;
            goto done;
        }
    }

    flags = D_800A5AE4;
    root = 0;
    flags |= 2;
    D_800A5AE4 = flags;
done:
    return root;
}

// FUNCTION: COMB.BIN:0x80065604
void func_80065604(int flip_first, int flip_second)
{
    RECT first_image = D_800988E8;
    RECT second_image = D_800988F0;
    RECT first_detail = D_800988F8;
    RECT second_detail = D_80098900;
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

// FUNCTION: COMB.BIN:0x800657DC
void func_800657DC(void)
{
    CombCharacterBanks characters = D_80098908;
    CombCourseBanks courses = D_80098918;

    func_800658FC(courses.values[D_800A5D5C->course],
                  characters.values[D_800A5D5C->character]);
    func_80016804();
}

// FUNCTION: COMB.BIN:0x800658FC
void func_800658FC(int first_bank, int second_bank)
{
    func_80015FC8();
    VSync(3);
    func_80016010(first_bank, second_bank, -1);
    while (func_80016220() != 0) {
        VSync(0);
    }
}

// FUNCTION: COMB.BIN:0x80065968
void func_80065968(BpAnimationPlayback *playback, int animation, int mode, int end_frame)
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
                        frame = func_8009711C(index + start, frame, &playback->animation,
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
                func_80097B98(index + start, frame, &playback->animation,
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

// FUNCTION: COMB.BIN:0x80065BA0
void func_80065BA0(int update)
{
    return;
}

// FUNCTION: COMB.BIN:0x80065BA8
int func_80065BA8(CombObjectParameters *parameters, int mode)
{
    int kind = parameters->kind;
    int response;
    int speed;
    int selected;
    int value_24 = 0xC94E;
    int value_28 = 0x7308;

    switch (mode) {
    case 1:
        response = D_8009A5F4[kind].response[2];
        ((CombTuningParameters *)parameters)->turn = D_8009A5F4[kind].turn[2] * 0x1000 / 360;
        speed = (D_8009A5F4[kind].speed[2] * 0xA000 / 36) * 11 / 17;
        selected = 1;
        break;
    case 2:
    case 3:
        response = D_8009A5F4[kind].response[1];
        ((CombTuningParameters *)parameters)->turn = D_8009A5F4[kind].turn[1] * 0x1000 / 360;
        speed = (D_8009A5F4[kind].speed[1] * 0xA000 / 36) * 11 / 17;
        selected = 2;
        break;
    case 0:
    default:
        response = D_8009A5F4[kind].response[0];
        ((CombTuningParameters *)parameters)->turn = D_8009A5F4[kind].turn[0] * 0x1000 / 360;
        speed = (D_8009A5F4[kind].speed[0] * 0xA000 / 36) * 11 / 17;
        selected = 0;
    }
    ((CombTuningParameters *)parameters)->value_24 = value_24;
    ((CombTuningParameters *)parameters)->value_28 = value_28;
    ((CombTuningParameters *)parameters)->value_30 = 0x10000;
    ((CombTuningParameters *)parameters)->value_38 = 4;
    ((CombTuningParameters *)parameters)->response = (response + 4) * 0xF000 / 0x4F1A0;
    speed = speed * 110 / 100;
    ((CombTuningParameters *)parameters)->speed = speed;
    ((CombTuningParameters *)parameters)->response_scale = response * 0x19000 / 0x4F1A0;
    ((CombTuningParameters *)parameters)->speed_steps[3] = speed / 2;
    ((CombTuningParameters *)parameters)->speed_steps[0] = speed / 12;
    ((CombTuningParameters *)parameters)->speed_steps[1] = speed / 6;
    ((CombTuningParameters *)parameters)->speed_steps[2] = speed / 3;
    ((CombTuningParameters *)parameters)->speed_steps[4] = speed * 2 / 3;
    ((CombTuningParameters *)parameters)->speed_steps[5] = speed * 5 / 6;
    ((CombTuningParameters *)parameters)->speed_steps[6] = speed * 11 / 12;
    ((CombTuningParameters *)parameters)->weight = D_8009A5F4[kind].weight;
    ((CombTuningParameters *)parameters)->unknown_4c = selected;
    return mode;
}

// FUNCTION: COMB.BIN:0x8006963C
int func_8006963C(CombPlaybackPlayerView *player, int frame)
{
    int animation;
    int *position = &player->surfaces[0].x;
    int *previous_position = &player->surfaces[1].x;
    int previous_mode = player->surfaces[1].mode;
    unsigned int buttons = D_8009FF5C | D_8009FF64;
    BpAnimationPlayback *playback = &player->playback;
    int active;
    int index;
    int i;

    animation = player->direction + 0x24;
    player->surfaces[0].kind = buttons;
    if (frame < 30) {
        if (frame == 0) {
            frame = 1;
            player->velocity_x /= 2;
            player->velocity_z /= 2;
        }
        func_80065F5C(player, 0, 0);
        if (previous_mode == 0) {
            frame++;
        }
    } else {
        func_80065968(playback, animation, 2, 0);
        player->playback.animation.word_4e0 = animation;
    }
    if (player->surfaces[0].mode == 0) {
        active = 1;
    } else {
        active = 1;
        if (player->surfaces[0].mode >= 0) {
            active = player->surfaces[0].mode > 2;
        }
    }
    func_8007A218(player->effects,
                 position[0] - previous_position[0],
                 position[1] - previous_position[1],
                 position[2] - previous_position[2], active);
    player->frame_count++;
    index = player->history_count;
    if (index < 7500) {
        player->history_count = index + 1;
        player->input_history[index] = buttons;
    }
    for (i = 2; i != 0; i--) {
        player->surfaces[i] = player->surfaces[i - 1];
    }
    return frame;
}

// FUNCTION: COMB.BIN:0x80069814
void func_80069814(CombSamplePlayer *player, BpPlayerSample *sample)
{
    sample->dx = player->surfaces[0].x - player->surfaces[1].x;
    sample->dy = player->surfaces[0].y - player->surfaces[1].y;
    sample->dz = player->surfaces[0].z - player->surfaces[1].z;
    sample->pitch = player->body_rotation.vx;
    sample->heading = player->body_rotation.vy;
    sample->secondary_pitch = player->secondary_pitch;
    sample->animation = player->playback.animation.word_4e0;
    sample->mode = player->surfaces[0].mode;
}

// FUNCTION: COMB.BIN:0x8006988C
int func_8006988C(CombSamplePlayer *player, BpPlayerSample *sample)
{
    if ((unsigned short)sample->animation < 2) {
        return 0;
    }

    if (sample->mode != 0x80) {
        player->surfaces[0].x += sample->dx;
        player->surfaces[0].y += sample->dy;
        player->surfaces[0].z += sample->dz;
        player->body_rotation.vx = sample->pitch;
        player->body_rotation.vy = sample->heading;
        player->body_rotation.vz = 0;
        player->secondary_pitch = sample->secondary_pitch;
        player->playback.animation.word_4e0 = sample->animation;
        player->surfaces[0].mode = sample->mode;
    } else {
        func_80069ACC((CombStartPlayer *)player, sample->secondary_pitch, sample->dx, 0, sample->dz);
        player->body_rotation.vx = sample->pitch;
        player->body_rotation.vy = sample->heading;
        player->body_rotation.vz = 0;
        player->secondary_pitch = 0;
        player->playback.animation.word_4e0 = sample->animation;
        player->surfaces[0].mode = 0;
    }
    return -1;
}

// FUNCTION: COMB.BIN:0x800699A0
void func_800699A0(CombPlayerCoordinates *player)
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

// FUNCTION: COMB.BIN:0x80069ACC
int func_80069ACC(CombStartPlayer *player, int start, short x, short y, short z)
{
    CombSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    CombSurfaceState *surface;
    CombStartLocation *location;
    CombSceneEntry *entry;
    int result;
    int height;

    entry = &D_800A5AE8[start];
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
    height = func_8006FB98(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        player->surface.surface = surface->surface;
        location = (CombStartLocation *)player->unknown_00;
        location->entry = &D_800A5AE8[surface->surface];
        location->related[0] = location->entry->linked_entries[0];
        location->related[1] = location->entry->linked_entries[1];
        location->related[2] = location->entry->linked_entries[2];
        location->x = ((int *)location->entry->unknown_00)[0];
        location->y = ((int *)location->entry->unknown_00)[1];
        result = -1;
        location->z = ((int *)location->entry->unknown_00)[2];
        surface->y = height;
        surface->mode = 0;
    }
    return result;
}

// FUNCTION: COMB.BIN:0x80069CE0
int func_80069CE0(unsigned long voice_bit)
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

// FUNCTION: COMB.BIN:0x80069D40
int func_80069D40(int sample_index)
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

// FUNCTION: COMB.BIN:0x80069D84
void func_80069D84(int sample, int mode)
{
    int lower;

    if (sample < 0) {
        return;
    }
    if (mode == 5) {
        if (sample < 34) {
            lower = sample < 29;
            sample = 28;
            if (lower) {
                sample = 29;
            }
            goto play;
        }
    } else {
        if (mode != 6) {
            goto play;
        }
        if (sample < 34) {
            lower = sample < 29;
            sample = 29;
            if (!lower) {
                sample = 28;
            }
            goto play;
        }
    }
    sample = 29;
play:
    func_80016A24(0x10000, sample);
}

// FUNCTION: COMB.BIN:0x80069E00
int func_80069E00(CombScorePlayer *player, BpScore *score)
{
    BpScoreLimit *limit = &player->limit;
    BpScoreMotion *motion = &player->motion;
    int *position = player->position;
    int value, angle, absolute_angle, slot, x, z;
    int result;
    CombScorePlayer *move_player;

    if (player->motion.heading_active) {
        angle = ratan2(player->velocity.vx, player->velocity.vz);
        value = (int)((unsigned int)(player->rotation.vy - angle) << 20) >> 20;
        absolute_angle = value < 0 ? -value : value;
        value = absolute_angle;
        angle = value > 0x400 ? 0x800 - value : value;
        value = angle >> 7;
        /* Index 8 reads the first halfword of the following table. */
        score->heading_bonus = *(unsigned short *)((unsigned long)D_8009A558 +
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
                move_player = (CombScorePlayer *)((unsigned char *)move_player + sizeof(BpScoreMove));
            } while (result < 13);
    score_move:
            /* A missed ID reads the first word at the next table address. */
            value = *(int *)((unsigned long)D_8009A504 + result * sizeof(int));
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
    score->height_bonus = D_8009A538[value];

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
        func_8006A1A0(score);
    }
    return func_8006A230(score);
}

// FUNCTION: COMB.BIN:0x8006A1A0
void func_8006A1A0(BpScore *score)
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

// FUNCTION: COMB.BIN:0x8006A230
int func_8006A230(BpScore *score)
{
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: COMB.BIN:0x8006A288
int func_8006A288(CombMovePlayer *player)
{
    int result = 0;
    int clear = -(player->airborne == 0);
    unsigned int buttons = player->buttons;
    unsigned int previous = player->previous_buttons;
    int keep[4];
    int i, offset;
    int cleanup_offset;
    int cleanup_count;
    int *fill_cursor;
    int *cleanup_cursor;
    int *cursor;
    CombMoveState *move;
    CombMoveWork work;
    unsigned int pressed;
    int invalid = -1;
    int sentinel;
    unsigned int directions;
    unsigned char step;
    int table_offset;

    for (i = 3; i >= 0; i--) keep[i] = invalid;
    if (!clear) {
        pressed = (buttons ^ previous) & buttons;
        sentinel = -1;
        for (i = 0, offset = 0x890; i < 13; i++, offset += 0x48) {
            move = (CombMoveState *)((unsigned char *)player + offset);
        check_step:
            work.mask = move->masks[move->step];
            if (move->step < move->step_count && (pressed & work.mask)) {
                move->timer = 0;
                if (move->step == move->step_count - 1) {
                    clear = -1;
                    work.count = 1;
                    table_offset = 0;
                    result = move->id;
                    cursor = keep + 1;
                    move->complete = sentinel;
                    keep[0] = result;
                    do {
                        if (result == *(short *)((unsigned char *)D_8009A568 + table_offset)) {
                            *cursor = *(short *)((unsigned char *)D_8009A56A + table_offset);
                            work.count++;
                            cursor++;
                        }
                        table_offset += 4;
                    } while (table_offset < 20);
                    if (work.count < 4) {
                        fill_cursor = (int *)(work.count * 4 + (unsigned int)keep);
                        do {
                            *fill_cursor = sentinel;
                            work.count++;
                            fill_cursor++;
                        } while (work.count < 4);
                    }
                } else {
                    step = move->step + 1;
                    move->step = step;
                    directions = D_8009FF72 | D_8009FF74 | D_8009FF6E | D_8009FF70;
                    if (!(work.mask & directions) && (move->masks[step] & directions)) goto check_step;
                }
            } else {
                if (move->complete == sentinel) {
                    if ((work.mask & buttons) == work.mask) {
                        result = move->id;
                        move->timer = 0;
                        goto timeout;
                    }
                    move->timer = move->timeout + 1;
                } else {
                    move->timer++;
                }
            }
        timeout:
            if (move->timer > move->timeout) {
                move->timer = 0;
                move->step = 0;
                move->complete = 0;
            }
        }
    }
    if (clear) {
        for (i = 0, cleanup_offset = 0x890; i < 13; i++, cleanup_offset += 0x48) {
            move = (CombMoveState *)((unsigned char *)player + cleanup_offset);
            work.id = move->id;
            for (cleanup_count = 0, cleanup_cursor = keep; cleanup_count < 4; cleanup_count++, cleanup_cursor++) {
                if (work.id == *cleanup_cursor) break;
            }
            if (cleanup_count >= 4) {
                move->timer = 0;
                move->step = 0;
                move->complete = 0;
            }
        }
    }
    return result;
}

// FUNCTION: COMB.BIN:0x8006A4F8
void func_8006A4F8(CombInputPlayer *player, unsigned int side)
{
    CombResetEntry *first_y = &player->entries[0][0];
    CombResetEntry *second_y = &player->entries[0][1];
    CombResetEntry *first_x = &player->entries[1][0];
    CombResetEntry *second_x = &player->entries[1][1];
    CombInputMotion *motion = &player->motion;
    unsigned int buttons = player->buttons;
    unsigned int held;
    int x, y;
    int first, second;
    int original_first, original_second;

    if (player->airborne == 0) {
        held = buttons & ((unsigned int)D_8009FF62 << (side << 4));
    } else {
        held = 0;
    }
    {
        CombInputResults result_y = {0, 0};
        CombInputResults result_x = {0, 0};
        result_y.first = func_8006A740(first_y, motion->y,
            buttons & ((unsigned int)D_8009FF5E << (side << 4)),
            buttons & ((unsigned int)D_8009FF5C << (side << 4)), held);
        result_x.first = func_8006A740(first_x, motion->x,
            buttons & ((unsigned int)D_8009FF58 << (side << 4)),
            buttons & ((unsigned int)D_8009FF5A << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = func_8006A740(second_y, y,
            buttons & ((unsigned int)D_8009FF5E << (side << 4)),
            buttons & ((unsigned int)D_8009FF5C << (side << 4)), held);
        result_x.second = func_8006A740(second_x, x,
            buttons & ((unsigned int)D_8009FF58 << (side << 4)),
            buttons & ((unsigned int)D_8009FF5A << (side << 4)), held);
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

// FUNCTION: COMB.BIN:0x8006A740
int func_8006A740(CombResetEntry *entry, int amount, unsigned int positive_input,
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

// FUNCTION: COMB.BIN:0x8006A874
void func_8006A874(CombMotionPlayer *player)
{
    int i = 0;
    CombMotionState *motion = player->motion;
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

// FUNCTION: COMB.BIN:0x8006A8A8
void func_8006A8A8(int mode)
{
    int texture_index = 4;
    int texture_stride;
    int u;

    if (mode != 0) {
        D_800A4B60 = -1;
    } else {
        D_800A4B60 = 0;
    }

    __builtin_memcpy(D_800A4B50, D_8009899C, sizeof(D_8009899C));
    D_800A5D24 = 0;
    D_800A4B50[4] = '"';

    SetPolyFT4(&D_800A4B28);
    D_800A4B28.r0 = 128;
    D_800A4B28.g0 = 128;
    D_800A4B28.b0 = 128;
    D_800A4B28.clut = GetClut(816, 464);
    D_800A4B28.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    D_800A4B28.v0 = 0;
    D_800A4B28.v1 = 0;
    D_800A4B28.v2 = 47;
    D_800A4B28.v3 = 47;
    u = texture_index * texture_stride;
    D_800A4B28.u0 = u;
    D_800A4B28.u1 = u + 47;
    D_800A4B28.u2 = u;
    D_800A4B28.u3 = u + 47;
}

// FUNCTION: COMB.BIN:0x8006A9EC
int func_8006A9EC(GsOT *ot, CombPlayerRenderStateView *state, unsigned int draw, int x, int y)
{
    BpDistancePlayer *player = (BpDistancePlayer *)state;
    GsOT_TAG *tag = &ot->org[4];
    int distance;
    int value;
    int number_x = x + 88;
    int number_y = y + 80;

    distance = func_80095588((short)(player->x - player->previous_x),
                             (short)(player->z - player->previous_z));
    value = (distance * 108000) / 170500;
    value = (value * 100) / 110;
    value = (value * 100) / 160;
    if (draw != 0) {
        func_8007715C(tag, value, number_x, number_y);
        func_800762C4(tag, x + 112, number_y);
    }
    return distance;
}

// FUNCTION: COMB.BIN:0x8006AB40
void func_8006AB40(GsOT *ot, unsigned int value, int first, int second)
{
    GsOT_TAG *tag = ot->org + 3;

    value /= 1000;
    second -= 104;
    if (value > 99) {
        value = 99;
    }
    func_80076FA0(tag, value, first, second, 2);
}

// FUNCTION: COMB.BIN:0x8006AB94
void func_8006AB94(GsOT *ot, int different)
{
    if (D_8009A680 != 0) {
        func_800767C4(ot);
    }
    if (different == 0 && --D_8009A684 == 0) {
        D_8009A684 = 10;
        D_8009A680 = -(D_8009A680 == 0);
    }
}

// FUNCTION: COMB.BIN:0x8006AC14
int func_8006AC14(GsOT *ot, int move_left, int position, int x, int y)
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
    func_8007676C(ot, position + x, y - 52);
    return position;
}

// FUNCTION: COMB.BIN:0x8006AC7C
void func_8006AC7C(GsOT *ot, CombPlayer *player, unsigned int shift)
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
    v3 = D_800989A8;
    PushMatrix();
    SetRotMatrix(&D_80058EE0);
    quad = (POLY_FT4 *)D_80058ACC;
    *quad = D_800A4B28;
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

// FUNCTION: COMB.BIN:0x8006B2D0
void func_8006B2D0(GsOT *ot, CombHudEntry *entry, int *state, int direction, int shift, int extra)
{
    GsOT_TAG *tag = ot->org + 3;
    int value = *(int *)(entry->unknown + 0x14);

    if (direction < 0) {
        value = -value;
    } else if (direction == 0) {
        value = 0;
    }
    if (*state >= 0) {
        D_80058ACC = func_8007B5C0(tag, D_80058ACC, value, state, shift);
    }
    if (D_800A5D24 != 0) {
        func_8006B370(ot, entry);
    }
}

// FUNCTION: COMB.BIN:0x8006B370
void func_8006B370(GsOT *ot, CombHudEntry *entry)
{
    CombScoreLabels labels;
    char lines[14][32];
    int values[14];
    BpScore *score = (BpScore *)entry;
    int i;
    int x;
    int y;

    labels = D_80098A58;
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
        sprintf(lines[i], D_80098A90, labels.text[i], values[i]);
    }
    for (i = 0; i < 12; i++) {
        func_80095E90(ot->org + 3, D_800A5D28, lines[i], x, y, 0);
        y += 8;
    }
}

// FUNCTION: COMB.BIN:0x8006B528
void func_8006B528(GsOT *ot, CombHudEntry *entry, int *state, int frozen, int duration)
{
    char lines[2][256];
    int widths[2];
    TILE tile;
    DR_MODE mode;
    GsOT_TAG *tag = ot->org + 3;
    int font_index = D_800A5D34;
    CombHudFont *font = &D_800A5B38[font_index];
    int height = D_800A5B38[font_index].height;
    unsigned char red = font->red;
    unsigned char green = font->green;
    unsigned char blue = font->blue;
    int time;
    int shade;
    int i;
    int count;
    int x, y;

    time = *state;
    if (time >= 0) {
        if (time < duration / 2) shade = time * 10;
        else shade = (duration - time) * 10;
        if ((short)shade > 128) shade = 128;
        if ((short)shade < 0) shade = 0;
        func_8009624C(D_800A5D34, -1, 128, 128, 128);
        for (i = 0; i < 2; i++) {
            widths[i] = func_8006B920(entry, lines[i], i);
        }
        if (widths[0] + widths[1] >= 34) {
            count = 2;
        } else {
            count = 1;
            if (widths[1] != 0) {
                if (widths[0] != 0) {
                    strcat(lines[0], D_80098A98);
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
            if (i != 0) y = height + 72;
            font->red = shade;
            font->green = shade;
            font->blue = shade;
            func_80095E90(ot->org + 3, D_800A5D34, lines[i], x, y, 0);
            SetTile(&tile);
            tile.code |= 2;
            SetDrawMode(&mode, 0, 0, GetTPage(0, 2, 0, 0), 0);
            tile.x0 = x;
            tile.y0 = y;
            tile.w = widths[i];
            tile.r0 = shade;
            tile.g0 = shade;
            tile.b0 = shade;
            tile.h = height;
            *(TILE *)D_80058ACC = tile;
            ((GsOT_TAG *)D_80058ACC)->p = tag->p;
            tag->p = (unsigned long)D_80058ACC;
            D_80058ACC += sizeof(TILE);
            func_80096D78(tag, &mode);
        }
        func_8009624C(D_800A5D34, 0, red, green, blue);
        if (frozen == 0) {
            if (*state < duration) (*state)++;
            else *state = -1;
        }
    }
}

// FUNCTION: COMB.BIN:0x8006B920
int func_8006B920(CombHudEntry *entry, char *text, int line)
{
    int value;
    char number[16];

    text[0] = 0;
    if (line == 0) {
        if (((CombTrickLabelView *)entry)->fakie != 0 &&
            (((CombTrickLabelView *)entry)->rotation.combined != 0 || ((CombTrickLabelView *)entry)->first_trick >= 0)) {
            __builtin_memcpy(text, D_80098B50, sizeof(D_80098B50));
        }
        if (((CombTrickLabelView *)entry)->backside != 0) {
            strcat(text, D_80098B5C);
        }
        if (((CombTrickLabelView *)entry)->rotation.parts.flip != 0) {
            value = (unsigned int)(int)((CombTrickLabelView *)entry)->rotation.parts.flip >> 31;
            if (((CombTrickLabelView *)entry)->rotation.parts.spin != 0) {
                value += 2;
                if (((CombTrickLabelView *)entry)->twist != 0) value += 2;
            }
            strcat(text, D_8009A6BC[value]);
        }
        value = ((CombTrickLabelView *)entry)->rotation.parts.spin;
        if (value != 0) {
            if (value < 0) value = -value;
            sprintf(number, D_80098B68, value * 180);
            strcat(text, number);
        }
    } else {
        value = ((CombTrickLabelView *)entry)->first_trick;
        if (value >= 0) strcpy(text, D_8009A688[value]);
        value = ((CombTrickLabelView *)entry)->second_trick;
        if (value >= 0) {
            strcat(text, D_80098B6C);
            strcat(text, D_8009A688[value]);
        }
    }
    value = strlen(text);
    while (value != 0) {
        if (text[value - 1] != ' ') break;
        text[value - 1] = 0;
        value--;
    }
    return value;
}

// FUNCTION: COMB.BIN:0x8006BB20
void func_8006BB20(GsOT *ot, int *data, int different)
{
    D_80058ACC = func_8007AC70(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: COMB.BIN:0x8006BB5C
void func_8006BB5C(GsOT *ot, int value, int *state, int shift, int extra)
{
    D_800A5EA8 = extra - 1;
    D_80058ACC = func_8007CD1C(&ot->org[3], D_80058ACC, value, state, shift);
}

// FUNCTION: COMB.BIN:0x8006BBB4
void func_8006BBB4(GsOT *ot, int mode, int *state, int shift, int value)
{
    D_80058ACC = func_8007D780(&ot->org[3], D_80058ACC, mode, state, shift, value);
}

// FUNCTION: COMB.BIN:0x8006BC04
void func_8006BC04(GsOT *ot, int *state, int shift)
{
    D_80058ACC = func_8008EBB0(ot->org, D_80058ACC, state, shift);
}

// FUNCTION: COMB.BIN:0x8006BC40
void func_8006BC40(GsOT *ot, int *state, int shift, int *value)
{
    CombSettings *settings = D_800A5D5C;
    GsOT_TAG *tag = ot->org;
    PACKET *packet = D_80058ACC;
    int active = *(int *)(settings->unknown_16 + 2) != 3;

    D_80058ACC = func_8008D91C(tag, packet, value, state, shift, active);
}

// FUNCTION: COMB.BIN:0x8006BC98
void func_8006BC98(GsOT *ot, int *data, int different)
{
    D_80058ACC = func_8007B3A8(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: COMB.BIN:0x8006BCD4
void func_8006BCD4(GsOT *ot, int value, int mode, int first, int second)
{
    func_80077548(&ot->org[3], value, mode, first - 0x84, second + 0x50);
    func_8007623C(ot, first, second);
}

// FUNCTION: COMB.BIN:0x8006BE3C
void func_8006BE3C(GsOT *ot, int *state, int frozen, int duration, int angle)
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
            func_80076310(ot, scale / 1024);
        }
        if (frozen == 0) {
            ++*state;
            if (*state >= (duration << 1)) {
                *state = 0;
            }
        }
    }
}

// FUNCTION: COMB.BIN:0x8006C2C8
void func_8006C2C8(GsOT *ot, int *state, int frozen, int value)
{
    int frame = *state;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    func_80078560(ot, -152, 88, value, frame / 6);
    *state = frame;
}

// FUNCTION: COMB.BIN:0x8006C358
void func_8006C358(GsOT *ot, int *counter, int different, int value, int direction)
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
        sprintf(text, D_80098B90, value);
        func_8009624C(D_800A5D34, 0, 96, 96, 0);
        func_80095E90(&ot->org[3], D_800A5D34, text, x, y, 0);
        func_8009624C(D_800A5D34, 0, 128, 128, 128);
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

// FUNCTION: COMB.BIN:0x8006C4AC
void func_8006C4AC(GsOT *ot, int first, int second, int unused)
{
    DVECTOR position;
    DVECTOR size;
    DVECTOR marker_size;
    CVECTOR colors[2];
    int values[2];
    DR_MODE mode;
    int course = D_800A5D5C->course;
    TILE *tile = (TILE *)D_80058ACC;
    int width;
    int flash;
    int depth;
    int i;
    int progress;
    int side;

    position.vx = -144;
    position.vy = -104;
    size.vx = 112;
    size.vy = 13;
    marker_size.vx = 4;
    marker_size.vy = 4;
    __builtin_memcpy(colors, D_80098B98, sizeof(colors));
    values[0] = first;
    values[1] = second;
    width = size.vx - marker_size.vx;
    i = VSync(-1) % 30 - 15;
    flash = -(i > 0);
    depth = 3;
    for (i = 0; i < 2; ++i) {
        if (i != 0 || flash != 0) {
            progress = width * func_8007DBB8(course, values[i]) / 255;
            side = D_8005AB5C == 1 ? i : 1 - i;
            ((GsOT_TAG *)tile)->num = 3;
            tile->code = 0x60;
            tile->w = marker_size.vx;
            tile->h = marker_size.vy;
            tile->r0 = colors[side].r;
            tile->g0 = colors[side].g;
            tile->b0 = colors[side].b;
            tile->x0 = position.vx + progress;
            tile->y0 = position.vy + (marker_size.vy + 1) * side + 2;
            ((GsOT_TAG *)tile)->p = ot->org[depth].p;
            ot->org[depth].p = (unsigned long)tile;
            ++depth;
            ++tile;
        }
    }
    ((GsOT_TAG *)tile)->num = 3;
    tile->code = 0x60;
    tile->x0 = position.vx;
    tile->y0 = position.vy;
    tile->w = size.vx;
    tile->h = size.vy;
    tile->r0 = 128;
    tile->g0 = 128;
    tile->b0 = 128;
    tile->code |= 2;
    ((GsOT_TAG *)tile)->p = ot->org[depth].p;
    ot->org[depth].p = (unsigned long)tile;
    ++tile;
    D_80058ACC = (PACKET *)tile;
    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_80096D78(&ot->org[depth], &mode);
    i = position.vx - 8;
    progress = position.vy + (size.vy - 8) / 2;
    func_8009621C(D_800A5D28, 32, 255, 32);
    func_80095E90(&ot->org[3], D_800A5D28, D_80098BA0, i, progress, 0);
    i = position.vx + size.vx;
    func_8009621C(D_800A5D28, 32, 32, 255);
    func_80095E90(&ot->org[3], D_800A5D28, D_80098BA4, i, progress, 0);
    func_8009621C(D_800A5D28, 128, 128, 128);
}

// FUNCTION: COMB.BIN:0x8006C8F8
void func_8006C8F8(int course, int direction)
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
    D_800A4B68 = limit;

    switch (course) {
    case 3:
        D_800A4B70[0] = D_8009A6D8;
        D_800A4B78[0] = 2;
        D_800A4B78[1] = 0;
        D_800A4B6C = 1;
        break;
    case 5:
        D_800A4B70[0] = D_8009A700;
        D_800A4B70[1] = D_8009A764;
        D_800A4B78[1] = 6;
        D_800A4B78[0] = course;
        D_800A4B6C = 2;
        break;
    case 9:
        D_800A4B70[0] = D_8009A7DC;
        D_800A4B78[0] = 3;
        D_800A4B78[1] = 0;
        D_800A4B6C = 1;
        break;
    case 15:
        D_800A4B70[0] = D_8009A818;
        D_800A4B70[1] = D_8009A868;
        D_800A4B78[0] = 4;
        D_800A4B78[1] = 2;
        D_800A4B6C = 2;
        break;
    default:
        D_800A4B78[0] = 0;
        D_800A4B78[1] = 0;
        D_800A4B6C = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < D_800A4B6C; list++) {
            for (point = 0; point < D_800A4B78[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)D_800A4B70[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: COMB.BIN:0x8006D400
int func_8006D400(CombPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index)
{
    int unused[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (D_800A4B78[list] - 1 > 0) {
        do {
            if (points[segment].index <= index && index <= points[segment + 1].index) {
                matched = func_80070760(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < D_800A4B78[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: COMB.BIN:0x8006F13C
int func_8006F13C(CombPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode)
{
    CombSceneEntry *entry = &D_800A5AE8[entry_index];
    BpCollisionEntries entries = {entry_index, entry->linked_entries[0], entry->linked_entries[1],
                                 entry->linked_entries[2]};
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
            entry = &D_800A5AE8[candidate_index];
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
                distance = func_8006F494(geometry, segment_start, &local_end,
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
                    distance = func_8006F494(geometry, &local_start, &local_end,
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
            func_80073254(player, &movement, &edge, surface);
            break;
        default:
            func_800728EC(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: COMB.BIN:0x8006FAAC
int func_8006FAAC(CombSurfacePlayer *player)
{
    CombSurfaceState query;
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
    func_8006FB98(&player->position, player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        player->surface = surface;
        player->location.entry = &D_800A5AE8[surface];
        player->location.related[0] = player->location.entry->linked_entries[0];
        player->location.related[1] = player->location.entry->linked_entries[1];
        player->location.related[2] = player->location.entry->linked_entries[2];
        player->location.x = ((int *)player->location.entry->unknown_00)[0];
        player->location.y = ((int *)player->location.entry->unknown_00)[1];
        result = -1;
        player->location.z = ((int *)player->location.entry->unknown_00)[2];
    } else {
        result = 0;
    }
    return result;
}

// FUNCTION: COMB.BIN:0x8006FB98
int func_8006FB98(VECTOR *position, int start, CombSurfaceState *surface, int mode)
{
    VECTOR local_position;
    CombSceneEntry *entry;
    int result;
    int i;

    entry = &D_800A5AE8[start];
    local_position = *position;
    result = func_8006E230(&local_position, start, surface, mode);
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->linked_entries[2 - i] >= 0) {
                result = func_8006E230(&local_position, entry->linked_entries[2 - i], surface, mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return result;
}

// FUNCTION: COMB.BIN:0x8007007C
unsigned int func_8007007C(CombSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int nx, ny, nz;
    CombSceneEntry *entry = &D_800A5AE8[surface->surface];
    int height, height_x, height_z;
    int angle_x, angle_z;

    nx = surface->normal[0];
    ny = surface->normal[1];
    nz = surface->normal[2];
    memset(&origin, 0, sizeof(origin));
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

// FUNCTION: COMB.BIN:0x800702F4
int func_800702F4(CombSurfaceState *surface, int heading)
{
    SVECTOR sample;
    SVECTOR relative;
    int normal_y;
    int normal_x;
    int normal_z;
    CombSceneEntry *entry;
    int first_height;
    int second_height;
    int angle;

    normal_y = surface->normal[1];
    normal_x = surface->normal[0];
    normal_z = surface->normal[2];
    entry = &D_800A5AE8[surface->surface];
    memset(&relative, 0, sizeof(relative));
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

// FUNCTION: COMB.BIN:0x80070514
int func_80070514(CombPlayer *player, CombSurfaceState *previous, CombSurfaceState *next)
{
    int result = 0;
    VECTOR *end = (VECTOR *)&next->x;
    CombSurfaceState *surface = &((CombSurfaceMotionPlayer *)player)->alternate_surface;
    int entry_index = previous->surface;
    VECTOR *start;
    int previous_state = previous->word_50;
    CombSceneEntry *entry = &D_800A5AE8[entry_index];
    int clearance = ((CombPlayerReset *)player)->word_4900;
    int tolerance;
    int height;
    int i;
    int low;

    next->word_50 = 0;
    surface->y = 0x800;
    surface->surface = -1;
    surface->mode = 2;
    tolerance = D_800A4B68;
    surface->kind = 0;
    surface->x = 0;
    surface->z = 0;
    surface->height = 0;
    surface->word_18 = 0;
    surface->word_54 = 0;
    surface->word_50 = 0;
    height = func_8006E230(end, entry_index, surface, 1);
    start = (VECTOR *)&previous->x;
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->linked_entries[i] >= 0) {
                height = func_8006E230(end, entry->linked_entries[i], surface, 1);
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
            result = func_8006F13C(player, start, end, entry_index, 1);
        } else {
            if (height + tolerance < start->vy - clearance) {
                result = -1;
                ((CombPlayerReset *)player)->vector_48e8.vx = 0;
                ((CombPlayerReset *)player)->vector_48e8.vy = 0;
                ((CombPlayerReset *)player)->vector_48e8.vz = 0;
            }
            next->word_50 = -1;
        }
    } else {
        next->word_50 = -2;
    }
    return result;
}

// FUNCTION: COMB.BIN:0x80070760
int func_80070760(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection)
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

    memset(&offset, 0, sizeof(VECTOR));
    offset.vx = end->vx - start->vx;
    offset.vy = end->vy - start->vy;
    offset.vz = end->vz - start->vz;
    segment = offset;
    memset(&squares, 0, sizeof(VECTOR));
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

// FUNCTION: COMB.BIN:0x800709BC
int func_800709BC(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed)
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

    memset(offset_ptr, 0, sizeof(VECTOR));
    offset.vx = end->vx - start->vx;
    offset.vy = end->vy - start->vy;
    offset.vz = end->vz - start->vz;
    segment = offset;
    memset(&squares, 0, sizeof(VECTOR));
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

// FUNCTION: COMB.BIN:0x80070C78
void func_80070C78(unsigned char *scene, CombGeometryHeader *geometry)
{
    D_800A5AE8 = (CombSceneEntry *)(scene + 8);
    D_800A4B80 = (unsigned char *)geometry + geometry->offset_08;
    D_800A4B84 = (unsigned char *)geometry + geometry->offset_0c;
    D_800A4B88 = geometry->count_04;
    D_800A4B8C = geometry->count_06;
}

// FUNCTION: COMB.BIN:0x80070CC4
void func_80070CC4(void)
{
    int i;
    CombCourseRecord *record;

    i = 0;
    D_800A4B90 = 0;
    D_800A4BA0 = D_8009A890[D_800A5D5C->course];
    record = D_800A4BA0;
    do {
        i++;
        record->active = ~record->value >> 31;
        record++;
    } while (i < 2);
    D_800A4B94 = 0;
    D_800A4B98 = -1;
    D_800A4B9C = 0;
    D_800A5D10 = 0;
    switch (D_800A5D5C->course) {
    case 0:
        D_800A5D20 = 1;
        D_800A5D30 = 1;
        break;
    case 1:
        D_800A5D20 = 1;
        D_800A5D30 = 4;
        break;
    case 10:
        D_800A5D20 = 3;
        D_800A5D30 = 3;
        break;
    case 14:
        D_800A5D20 = 76;
        D_800A5D30 = 76;
        break;
    default:
        D_800A5D20 = 1;
        D_800A5D30 = 4;
        break;
    }
    func_80072164();
}

// FUNCTION: COMB.BIN:0x80071A38
int func_80071A38(CombPlayer *player, VECTOR *start, VECTOR *end,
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

    memset(&response, 0, sizeof(response));
    response.vx = end->vx - start->vx;
    response.vy = 0;
    response.vz = end->vz - start->vz;
    segment = response;
    memset(&normal, 0, sizeof(normal));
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
        if (D_800A5D5C->course == 9) {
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
        if (D_800A5D5C->course == 9) surface = 1;
        break;
    case 0x3b:
        limit = 0x600;
        radius = 0x300;
        height -= 0x2800;
        if (D_800A5D5C->course == 9) surface = 1;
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
            D_800A5D10 = length;
            func_800728EC(player, &segment, &response, surface);
            D_800A5D10 = 0;
        }
    } else if (start_distance > limit && D_800A5D5C->course != 8) {
        sample = 31;
    }
    if (sample >= 0 && muted == 0) {
        func_80016860(sample, player->unknown_4918[7]);
    }
done:
    return result;
}

// FUNCTION: COMB.BIN:0x80072164
void func_80072164(void)
{
    int *entry;
    int i;
    int empty;

    D_800A4BA4 = 0;
    empty = -1;
    i = 63;
    entry = &D_800A4BA8[63];
    do {
        *entry = empty;
        i--;
        entry--;
    } while (i >= 0);
}

// FUNCTION: COMB.BIN:0x80072194
int func_80072194(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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
    return func_800956FC(start, end, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: COMB.BIN:0x800722F8
int func_800722F8(VECTOR *start, VECTOR *end, VECTOR *edge_start,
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

// FUNCTION: COMB.BIN:0x800725EC
int func_800725EC(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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

// FUNCTION: COMB.BIN:0x80073254
void func_80073254(CombPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short secondary_view;
    int edge_heading;
    int movement_heading;
    int heading;
    int difference;
    int speed;
    int component;
    int trig;

    secondary_view = ((CombEdgeMotionView *)player)->secondary_view;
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
    speed = ((CombEdgeMotionView *)player)->speed;
    trig = rcos(difference);
    speed = (speed >> 6) * (trig >> 6);
    trig = rsin(edge_heading);
    component = speed >> 6;
    ((CombEdgeMotionView *)player)->velocity.vx = component * (trig >> 6);
    trig = rcos(edge_heading);
    component = component * (trig >> 6);
    difference = ((CombEdgeMotionView *)player)->velocity.vx >> 6;
    speed = difference * difference;
    difference = component >> 6;
    ((CombEdgeMotionView *)player)->velocity.vz = component;
    ((CombEdgeMotionView *)player)->speed = SquareRoot12(speed + difference * difference);
    if (((CombEdgeMotionView *)player)->collision == -1) {
        ((CombEdgeMotionView *)player)->speed = 0;
        ((CombEdgeMotionView *)player)->velocity.vx = 0;
        ((CombEdgeMotionView *)player)->velocity.vz = 0;
    }
    ((CombEdgeMotionView *)player)->collision = -1;
    if (secondary_view <= 0) {
        D_800A4B98 = 0;
    }
}

// FUNCTION: COMB.BIN:0x800733B4
void func_800733B4(CombPlayer *player, CombPlayer *second, int mode)
{
    unsigned int buttons = 0;
    unsigned int previous;
    int frame;
    int animation;
    int x;
    int z;

    func_8007ABC8(player->effects);
    if (second != 0) {
        func_8007ABC8(second->effects);
    }
    if (mode == 4) {
        func_80016860(16, 128);
        func_80069D40(2);
        ((CombPlayerTransitionView *)player)->state_7c8 = 0;
        frame = 0;
        do {
            previous = buttons;
            func_8005B8D0();
            buttons = func_80075A68();
            func_80075AFC(buttons);
            ((CombPlayerTransitionView *)player)->buttons = buttons;
            if (((buttons ^ previous) & buttons & ((unsigned int)D_8009FF6E << 16)) != 0) {
                D_800A5D3C = ~D_800A5D3C;
            }
            animation = 99;
            if (((CombPlayerTransitionView *)player)->alternate_animation == 0) {
                animation = 97;
            }
            if (*(int *)(D_800A5D5C->unknown_16 + 2) != 3) {
                animation = 97;
            }
            func_8007379C(player, animation, 1, 0);
            if (second != 0) {
                animation = 99;
                if (((CombPlayerTransitionView *)second)->alternate_animation == 0) {
                    animation = 97;
                }
                if (*(int *)(D_800A5D5C->unknown_16 + 2) != 3) {
                    animation = 97;
                }
                func_8007379C(second, animation, 1, 0);
            }
            func_8005D774(mode, mode, 0);
            frame++;
        } while (frame < 30);
        frame = 0;
        do {
            frame++;
            func_8005B8D0();
            func_8005D774(mode, mode, 0);
        } while (frame < 8);
        func_80016860(25, 128);
        func_80069D40(3);
    }
    func_800809F4(D_800A5B18);
    func_800966A8(&((CombPlayerTransitionView *)player)->rotation);
    func_80062CF8((CombPlayerDirectionalImpulseView *)player, 0);
    if (second != 0) {
        func_80062CF8((CombPlayerDirectionalImpulseView *)second, 0);
    }
    frame = 0;
    do {
        previous = buttons;
        func_8005B8D0();
        buttons = func_80075A68();
        func_80075AFC(buttons);
        ((CombPlayerTransitionView *)player)->buttons = buttons;
        if (((buttons ^ previous) & buttons & ((unsigned int)D_8009FF6E << 16)) != 0) {
            D_800A5D3C = ~D_800A5D3C;
        }
        if (frame < 20) {
            animation = 100;
            if (((CombPlayerTransitionView *)player)->alternate_animation == 0) {
                animation = 98;
            }
            if (*(int *)(D_800A5D5C->unknown_16 + 2) != 3) {
                animation = 98;
            }
            func_8007379C(player, animation, 1, -1);
            if (second != 0) {
                animation = 100;
                if (((CombPlayerTransitionView *)second)->alternate_animation == 0) {
                    animation = 98;
                }
                if (*(int *)(D_800A5D5C->unknown_16 + 2) != 3) {
                    animation = 98;
                }
                func_8007379C(second, animation, 1, -1);
            }
        } else {
            func_8007379C(player, ((CombPlayerTransitionView *)player)->direction + 36, 1, -1);
            if (second != 0) {
                func_8007379C(second, ((CombPlayerTransitionView *)second)->direction + 36, 1, -1);
            }
        }
        x = (((CombPlayerTransitionView *)player)->motion.vx >> 4) / 30 >> 6;
        z = x * x;
        x = (((CombPlayerTransitionView *)player)->motion.vz >> 4) / 30 >> 6;
        z = SquareRoot12(z + x * x);
        frame++;
        func_8005EDC4((CombPlayerHeadingView *)player, z >> 12);
        func_8005D774(mode, mode, 0);
    } while (frame < 30);
    func_80075A48();
}

// FUNCTION: COMB.BIN:0x8007379C
void func_8007379C(CombPlayer *player, int animation, int update, int mode)
{
    CombSurfaceState query;
    CombMotionState *motion = ((CombPlayerSlopeView *)player)->motion;
    VECTOR *position;
    int *surface_position;
    int alternate_height;
    int z;
    long value;

    ((CombCoursePlayer *)player)->acceleration.vx = 0;
    ((CombCoursePlayer *)player)->acceleration.vy = 0;
    ((CombCoursePlayer *)player)->acceleration.vz = 0;
    query.x = 0;
    query.y = 0x800;
    query.z = 0;
    query.surface = -1;
    query.mode = 2;
    query.height = 0;
    query.word_18 = 0;
    query.word_54 = 0;
    query.word_50 = 0;
    func_800966A8(&((CombSamplePlayer *)player)->body_rotation);
    func_8006FAAC((CombSurfacePlayer *)player);
    position = (VECTOR *)&((CombSamplePlayer *)player)->surfaces[0].x;
    surface_position = &((CombSamplePlayer *)player)->surfaces[1].x;
    if (mode == -1) {
        alternate_height = (((CombCoursePlayer *)player)->velocity.vx >> 4) / 30 >> 6;
        z = (((CombCoursePlayer *)player)->velocity.vz >> 4) / 30 >> 6;
        value = alternate_height * alternate_height;
        alternate_height = z;
        ((CombCoursePlayer *)player)->speed =
            SquareRoot12(value + alternate_height * alternate_height);
        func_800622D8((CombSurfaceMotionPlayer *)player);
        func_8006CB0C((CombCoursePlayer *)player);
    } else {
        value = func_8006E230(position, ((CombSamplePlayer *)player)->surfaces[0].surface,
                               &query, 0);
        query.x = 0;
        query.y = 0x800;
        query.z = 0;
        query.surface = -1;
        query.mode = 2;
        query.height = 0;
        query.word_18 = 0;
        query.word_54 = 0;
        query.word_50 = 0;
        alternate_height = func_8006E230(position,
                                         ((CombSamplePlayer *)player)->surfaces[0].surface,
                                         &query, 1);
        if (query.surface >= 0 && alternate_height < value && position->vy <= alternate_height)
            value = alternate_height;
        position->vy = value;
    }
    func_80060BD8(motion, (int *)position);
    func_80065968(&((CombSamplePlayer *)player)->playback, animation, update, 0);
    value = ((CombSamplePlayer *)player)->secondary_coordinate.coord.t[1];
    ((CombSamplePlayer *)player)->playback.animation.word_4e0 = animation;
    ((CombSamplePlayer *)player)->body_coordinate.coord = D_80058E20;
    ((CombSamplePlayer *)player)->secondary_coordinate.coord = D_80058E20;
    RotMatrixY(((CombSamplePlayer *)player)->body_rotation.vy,
               &((CombSamplePlayer *)player)->body_coordinate.coord);
    RotMatrixX(((CombSamplePlayer *)player)->secondary_pitch,
               &((CombSamplePlayer *)player)->secondary_coordinate.coord);
    ((CombSamplePlayer *)player)->secondary_coordinate.coord.t[1] = value;
    ((CombSamplePlayer *)player)->body_coordinate.flg = 0;
    ((CombSamplePlayer *)player)->secondary_coordinate.flg = 0;
    if (((CombSamplePlayer *)player)->surfaces[0].mode == 0) {
        value = 1;
    } else {
        value = 1;
        if (((CombSamplePlayer *)player)->surfaces[0].mode >= 0)
            value = ((CombSamplePlayer *)player)->surfaces[0].mode > 2;
    }
    func_8007A218(((CombSpawnPlayerView *)player)->effects,
                  position->vx - surface_position[0],
                  position->vy - surface_position[1],
                  position->vz - surface_position[2], value);
    for (value = 2; value != 0; value--)
        ((CombSamplePlayer *)player)->surfaces[value] =
            ((CombSamplePlayer *)player)->surfaces[value - 1];
}

// FUNCTION: COMB.BIN:0x80074230
void func_80074230(void)
{
    D_800A4CA8 = 0;
}

// FUNCTION: COMB.BIN:0x80074240
void func_80074240(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_8009A908) {
        D_8009A90A += 10;
        if (D_8009A90A > 255) {
            D_8009A90A = 255;
            D_8009A908 = 0;
        }
    } else {
        D_8009A90A -= 10;
        if (D_8009A90A < 0) {
            D_8009A90A = 0;
            D_8009A908 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_8009A90A;
    tile.g0 = D_8009A90A;
    tile.b0 = D_8009A90A;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_80096D78(ot->org, &mode);
}

// FUNCTION: COMB.BIN:0x80074D0C
void func_80074D0C(int course)
{
    D_800A4CB0.entries = D_8009A910[course];
    D_800A5AE0 = D_8009C440[course];
}

// FUNCTION: COMB.BIN:0x80074D58
void func_80074D58(void)
{
    int course = 0;
    short *base = D_8009A910[0];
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

// FUNCTION: COMB.BIN:0x80074DB4
void func_80074DB4(CombPlayer *player, short *settings, CombPlaybackRecord *saved)
{
    CombPlaybackRecord *record = &((CombPlaybackResetView *)player)->record;
    int course = D_800A5D5C->course;
    short workspace[2];
    int i;
    int offset;
    int j;
    int *bonuses;
    int *cursor;
    CombPlaybackRecord *row;

    ((CombPlaybackResetView *)player)->frame_count = 0;
    ((CombPlaybackResetView *)player)->history_count = 0;
    bzero((unsigned char *)record, sizeof(*record));
    *(int *)((unsigned char *)player + 0xCC4) = 0;
    ((CombPlaybackResetView *)player)->record.mode = *(int *)D_8009A4FC;
    ((CombPlaybackResetView *)player)->record.course = course;
    ((CombPlaybackResetView *)player)->record.character = settings[0];
    ((CombPlaybackResetView *)player)->record.option = settings[1];
    ((CombPlaybackResetView *)player)->record.finished = 0;
    ((CombPlaybackResetView *)player)->record.value_10 = 0;
    ((CombPlaybackResetView *)player)->record.penalty = 0;
    ((CombPlaybackResetView *)player)->record.word_04 = 0;
    i = 0;
    offset = 0x14;
    do {
        func_80074F6C((CombResultEntry *)((unsigned char *)record + offset));
        i++;
        offset += 0x34;
    } while (i < 6);
    func_80074F6C(&((CombPlaybackResetView *)player)->current_entry);
    bonuses = D_800A5AE0;
    ((CombPlaybackResetView *)player)->entries = &record->entries[0];
    i = 0;
    do {
        record->cumulative[i] = 0;
        j = 0;
        if (i > 0) {
            row = (CombPlaybackRecord *)((unsigned char *)record + i * 4);
            cursor = bonuses;
            do {
                row->cumulative[0] += *cursor++;
                j++;
            } while (j < i);
        }
        i++;
    } while (i < 4);
    if (saved != 0 && saved->valid != 0 &&
        saved->course == D_800A5D5C->course &&
        saved->mode == *(int *)D_8009A4FC) {
        *record = *saved;
    }
}

// FUNCTION: COMB.BIN:0x80074F6C
void func_80074F6C(CombResultEntry *entry)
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

// FUNCTION: COMB.BIN:0x80074FD0
int func_80074FD0(CombPlaybackResetView *player)
{
    *D_800A5D4C = player->record;
    return sizeof(CombPlaybackRecord);
}

// FUNCTION: COMB.BIN:0x80075020
int func_80075020(CombPlaybackResetView *player)
{
    player->record = *D_800A5D4C;
    return sizeof(CombPlaybackRecord);
}

// FUNCTION: COMB.BIN:0x80075070
void func_80075070(CombCameraTransitionPlayer *player, int value, VECTOR *saved)
{
    CombCameraModeView *camera = player->camera;
    unsigned char sound_enabled = player->sound_enabled;
    int secondary = player->secondary_view;
    unsigned char sound_mode = player->settings->sound_mode;
    short *surface = &player->surface;

    if (camera->camera_mode != 3) {
        if (*(short *)camera->unknown_002 == 1 ||
            *(short *)camera->unknown_002 == 5) {
            camera->camera_mode = 3;
        } else {
            func_80060940((CombPlayerCameraView *)player, 3);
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
            func_80069D84(28, sound_mode);
        }
    }
}

// FUNCTION: COMB.BIN:0x800756DC
void func_800756DC(CombPlayerHistoryView *player, int unused, int entry)
{
    short secondary = player->secondary_view;
    unsigned char sound_enabled = player->sound_enabled;
    int frame;
    int count;
    unsigned char *history_cursor;

    if (entry >= 0 && D_800A4CB0.entries[entry * 6] >= 0) {
        func_80060940((CombPlayerCameraView *)player, 0);
        player->rotation.vx = 0;
        player->rotation.vz = 0;
        func_800966A8(&player->rotation);
        if (*((signed char *)D_800A4CB0.entries + entry * 12 + 5) != 0) {
            func_80062E8C((CombPlayerDirectionalImpulseView *)player, 0);
            func_80062E8C((CombPlayerDirectionalImpulseView *)player, 0);
            func_80062E8C((CombPlayerDirectionalImpulseView *)player, 0);
            func_80062E8C((CombPlayerDirectionalImpulseView *)player, 0);
        }
        if (secondary == 0 && sound_enabled != 0) {
            func_80069D40(16);
        }
    } else {
        func_80075894(player);
    }
    player->reset_48b8 = 0;
    if (secondary <= 0) {
        player->reset_7ac = 0;
    }
    func_8007A218(player->effects, 0, 0, 0, 1);
    frame = player->frame_count;
    if (frame < 7500) {
        player->frame_count = frame + 1;
        player->input_history[frame] = ((CombMovePlayer *)player)->buttons;
    }
    count = 2;
    history_cursor = (unsigned char *)&player->surfaces[1] + 0x30;
    do {
        *(CombSurfaceState *)(history_cursor + 0x28) =
            *(CombSurfaceState *)(history_cursor - 0x30);
        count--;
        history_cursor -= sizeof(CombSurfaceState);
    } while (count != 0);
}

// FUNCTION: COMB.BIN:0x80075894
void func_80075894(CombManualControlPlayer *player, int side)
{
    CombManualControlMotion *motion = player->motion;
    unsigned int buttons = player->buttons;
    unsigned int previous_buttons = player->previous_buttons;
    int shift;
    int animation;

    player->rotation.vx = 0;
    player->rotation.vz = 0;
    func_800966A8(&player->rotation);
    shift = side << 4;
    if (buttons & ((unsigned int)D_8009FF5E << shift)) {
        player->rotation.vy += 40;
    }
    if (buttons & ((unsigned int)D_8009FF5C << shift)) {
        player->rotation.vy -= 40;
    }
    player->matrix = D_80058E20;
    RotMatrixY(player->rotation.vy, &player->matrix);
    animation = player->direction + 7;
    player->reset_188 = 0;
    player->playback.animation.word_4e0 = animation;
    func_80062B2C((CombPlayerSlopeView *)player);
    func_80065968(&player->playback, animation, 2, 0);
    func_80061440((CombCameraPlayerView *)player, 0, 0);
    *motion->reset_value = 0;
    if ((buttons ^ previous_buttons) & buttons & ((unsigned int)D_8009FF62 << shift)) {
        func_80060940((CombPlayerCameraView *)player, 0);
        func_80062E8C((CombPlayerDirectionalImpulseView *)player, 0);
        func_80062E8C((CombPlayerDirectionalImpulseView *)player, 0);
        func_80062E8C((CombPlayerDirectionalImpulseView *)player, 0);
        func_80062E8C((CombPlayerDirectionalImpulseView *)player, 0);
    }
}

// FUNCTION: COMB.BIN:0x80075A48
void func_80075A48(void)
{
    D_800A4CB8 = 0;
    D_800A5EAC = 0;
    D_800A5EB0 = 0;
}

// FUNCTION: COMB.BIN:0x80075A68
unsigned int func_80075A68(void)
{
    BpControllerResult first;
    unsigned int second;

    first.value = func_8001B320(0, D_800A4CBC);
    second = func_8001B320(1, D_800A4CBC + 0x24);
    if (first.value & 0xffff0000) {
        D_800A5EAC = -1;
    } else {
        D_800A5EAC = 0;
    }
    D_800A5EB0 = 0;
    second <<= 16;
    first.value = first.buttons;
    return D_800A4CB8 = first.buttons | second;
}

// FUNCTION: COMB.BIN:0x80075AFC
unsigned int func_80075AFC(unsigned int buttons)
{
    unsigned char packet[8];
    unsigned int result;
    unsigned char *destination;
    unsigned char *source;
    unsigned char *end;
    unsigned int kind;
    unsigned int status;

    destination = packet + 1;
    source = (unsigned char *)&buttons;
    packet[7] = 0xaa;
    kind = -(unsigned int)(D_800A5EAC != 0) & 0xfe;
    packet[0] = kind;
    result = 0;
    end = (unsigned char *)(D_8009C500[kind] + (int)destination);
    do {
        if ((int)destination < (int)end)
            *destination = *source;
        else
            *destination = 0;
        destination++;
        source++;
    } while ((int)destination < (int)(packet + 7));

    status = func_8001BAFC(8, packet, 0xaa);
    switch (D_8005AB5C) {
    case 0:
        break;
    case 1:
    case 2:
        if (status == 0xaa) {
            switch ((int)packet[0]) {
            case 0:
            case 1:
            case 2:
                {
                    unsigned char *output = (unsigned char *)&result;
                    unsigned char *input;
                    unsigned char *limit;
                    if (D_8009C500[packet[0]] > 0) {
                        input = packet + 1;
                        limit = (unsigned char *)(D_8009C500[packet[0]] + (int)output);
                        do {
                            *output = *input;
                            output++;
                            input++;
                        } while ((int)output < (int)limit);
                    }
                }
                break;
            case 0xfe:
                D_800A5EB0 = -1;
                break;
            default:
                D_8005AB5C = -1;
                break;
            }
            break;
        }
    default:
        D_8005AB5C = -1;
        break;
    }
    return result;
}

// FUNCTION: COMB.BIN:0x80075C54
void func_80075C54(void)

{
  func_80076088(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  D_800A4D08->r0 = 0x2c;
  D_800A4D08->g0 = 100;
  D_800A4D08->b0 = 0x3c;
  func_80076088(1,0x174,400,0x370,0x1cc,0x10,0x10,-120,0x40,0);
  func_80076088(2,0x1ac,400,0x3d0,0x1cc,0x10,0x10,-132,0x58,0);
  func_80076088(3,0x1a4,0x100,0x3b0,0x1cc,0x30,0xc,0x4c,-96,0);
  func_80076088(4,0x1aa,0x124,0x3c0,0x1cc,0x18,8,0x34,-83,0);
  func_80076088(5,0x1aa,300,0x3c0,0x1cc,0x18,8,-152,-71,0);
  func_80076088(6,0x1aa,0x134,0x3c0,0x1cc,0x18,8,-152,-62,0);
  func_80076088(7,0x19c,0x134,0x3c0,0x1cc,0x18,8,-152,-53,0);
  func_80076088(8,0x1a4,0x124,0x3c0,0x1cc,0x18,8,0x34,-65,0);
  func_80076088(9,0x194,0x130,0x350,0x1cc,0x20,0xc,-152,-84,0);
  func_80076088(10,400,0x184,0x390,0x1cc,0x40,0xc,-144,-44,0);
  func_80076088(0xb,0x140,0xb0,0x350,0x1d3,0x40,0xc,-152,-84,0);
  func_80076088(0xc,0x140,0xe4,0x390,0x1d3,0x40,0xc,-152,-84,0);
  func_80076088(0xd,0x160,400,0x340,0x1d0,0x28,0xc,0,0,0);
  func_80076088(0xe,0x140,0,0x300,0x1d2,0x28,0xc,-152,-71,0);
  func_80076088(0xf,0x14a,0,0x310,0x1d2,0x40,0xc,-152,-58,0);
  func_80076088(0x10,0x14a,0x70,0x3b0,0x1d2,0x58,0x18,0x38,-104,0);
  func_80076088(0x11,0x150,0xe4,0x3a0,0x1d3,0x6c,0x14,-54,0x18,0);
  return;
}

// FUNCTION: COMB.BIN:0x80076088
void func_80076088(int index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = D_800A4D08 + index;
    DR_MODE *mode = D_800A4D0C + index;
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

// FUNCTION: COMB.BIN:0x800761BC
int func_800761BC(void)
{
    D_800A4D08 = func_8001F1A0(18 * sizeof(SPRT));
    if (D_800A4D08 == 0) {
        return 0;
    }
    D_800A4D0C = func_8001F1A0(18 * sizeof(DR_MODE));
    return -(D_800A4D0C != 0);
}

// FUNCTION: COMB.BIN:0x80076204
void func_80076204(void)
{
    func_8001F378(D_800A4D08);
    func_8001F378(D_800A4D0C);
}

// FUNCTION: COMB.BIN:0x8007623C
void func_8007623C(GsOT *ot, int first, int second)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_800A4D08;
    int x = sprites[1].x0;
    int y = sprites[1].y0;

    sprites[1].x0 = x + first;
    sprites[1].y0 = y + second;
    func_80096CF4(tag, &sprites[1]);
    func_80096D78(tag, &D_800A4D0C[1]);
    sprites[1].x0 = x;
    sprites[1].y0 = y;
}

// FUNCTION: COMB.BIN:0x800762C4
void func_800762C4(GsOT_TAG *tag, int x, int y)
{
    SPRT *sprite = D_800A4D08;

    sprite->x0 = x;
    sprite->y0 = y;
    func_80096CF4(tag, sprite);
    func_80096D78(tag, D_800A4D0C);
}

// FUNCTION: COMB.BIN:0x80076310
void func_80076310(GsOT *ot, int offset)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_800A4D08;

    sprites[2].x0 = offset - sprites[2].w / 2;
    func_80096CF4(tag, &sprites[2]);
    func_80096D78(tag, &D_800A4D0C[2]);
}

// FUNCTION: COMB.BIN:0x80076380
void func_80076380(GsOT *ot, int x, int y, int selection)
{
    GsOT_TAG *tag = &ot->org[3];

    func_80096CF4(tag, &D_800A4D08[9]);
    func_80096D78(tag, &D_800A4D0C[9]);
    func_80096CF4(tag, &D_800A4D08[5]);
    func_80096D78(tag, &D_800A4D0C[5]);
    func_80096CF4(tag, &D_800A4D08[6]);
    func_80096D78(tag, &D_800A4D0C[6]);
    func_80096CF4(tag, &D_800A4D08[7]);
    func_80096D78(tag, &D_800A4D0C[7]);

    switch (selection) {
    case 0:
        func_80096CF4(tag, &D_800A4D08[10]);
        func_80096D78(tag, &D_800A4D0C[10]);
        break;
    case 5:
        D_800A4D08[9].x0 = x;
        D_800A4D08[9].y0 = y;
        func_80096CF4(tag, &D_800A4D08[9]);
        func_80096D78(tag, &D_800A4D0C[9]);
        y += 16;
        D_800A4D08[14].x0 = x;
        D_800A4D08[14].y0 = y;
        func_80096CF4(tag, &D_800A4D08[14]);
        func_80096D78(tag, &D_800A4D0C[14]);
        y += 16;
        D_800A4D08[15].x0 = x;
        D_800A4D08[15].y0 = y;
        func_80096CF4(tag, &D_800A4D08[15]);
        func_80096D78(tag, &D_800A4D0C[15]);
        break;
    case 3:
        D_800A4D08[10].x0 = x;
        D_800A4D08[10].y0 = y;
        func_80096CF4(tag, &D_800A4D08[10]);
        func_80096D78(tag, &D_800A4D0C[10]);
        break;
    case 4:
        D_800A4D08[12].x0 = x;
        D_800A4D08[12].y0 = y;
        func_80096CF4(tag, &D_800A4D08[12]);
        func_80096D78(tag, &D_800A4D0C[12]);
        break;
    case 2:
        D_800A4D08[11].x0 = x;
        D_800A4D08[11].y0 = y;
        func_80096CF4(tag, &D_800A4D08[11]);
        func_80096D78(tag, &D_800A4D0C[11]);
        break;
    default:
        D_800A4D08[9].x0 = x;
        D_800A4D08[9].y0 = y;
        func_80096CF4(tag, &D_800A4D08[9]);
        func_80096D78(tag, &D_800A4D0C[9]);
        break;
    }
}

// FUNCTION: COMB.BIN:0x80076614
void func_80076614(GsOT *ot, int mode)
{
    GsOT_TAG *tag = ot->org + 3;
    int index;
    SPRT *sprite;
    int x, y;

    func_80096CF4(tag, D_800A4D08 + 3);
    func_80096D78(tag, D_800A4D0C + 3);
    func_80096CF4(tag, D_800A4D08 + 4);
    func_80096D78(tag, D_800A4D0C + 4);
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
    sprite = D_800A4D08 + index;
    x = sprite->x0;
    y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    func_80096CF4(tag, sprite);
    func_80096D78(tag, D_800A4D0C + index);
    sprite->x0 = x;
    sprite->y0 = y;
    func_80096CF4(tag, D_800A4D08 + 8);
    func_80096D78(tag, D_800A4D0C + 8);
}

// FUNCTION: COMB.BIN:0x8007676C
void func_8007676C(GsOT *ot, int x, int y)
{
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprites = D_800A4D08;

    sprites[13].x0 = x;
    sprites[13].y0 = y;
    func_80096CF4(tag, sprites + 13);
    func_80096D78(tag, D_800A4D0C + 13);
}

// FUNCTION: COMB.BIN:0x800767C4
void func_800767C4(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_80096CF4(tag, D_800A4D08 + 16);
    func_80096D78(tag, D_800A4D0C + 16);
}

// FUNCTION: COMB.BIN:0x80076814
void func_80076814(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_80096CF4(tag, D_800A4D08 + 17);
    func_80096D78(tag, D_800A4D0C + 17);
}

// FUNCTION: COMB.BIN:0x80076864
void func_80076864(void)
{
    func_8001EB94(0x140, 0x150, 0x300, 0x1CC);
    func_8001EC68(0x20);
    D_800A5D28 = func_80076D68(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    D_800A5D34 = func_80076D68(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    func_8009624C(D_800A5D34, 0, 128, 128, 128);
    func_80076AEC(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    func_80076AEC(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    func_80076AEC(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    func_80076C2C(&D_800A4D1C, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    func_80076AEC(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    func_80076AEC(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_80076AEC(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_80076AEC(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    func_80076AEC(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: COMB.BIN:0x80076AEC
void func_80076AEC(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = D_800A4D10 + index;
    DR_MODE *mode = D_800A4D14 + index;
    DVECTOR *size = D_800A4D18 + index;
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

// FUNCTION: COMB.BIN:0x80076C2C
void func_80076C2C(POLY_GT4 *polygon, int texture_x, int texture_y,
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

// FUNCTION: COMB.BIN:0x80076D68
int func_80076D68(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    CombHudFontInit *font = (CombHudFontInit *)&D_800A5B38[D_800A5B30];
    DR_MODE *mode = &font->mode;
    int page_x;
    int page_y;
    int index;

    if (D_800A5B30 < 8) {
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
        index = D_800A5B30++;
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

// FUNCTION: COMB.BIN:0x80076EF8
int func_80076EF8(void)
{
    D_800A4D10 = func_8001F1A0(0xB4);
    if (D_800A4D10 == 0) {
        return 0;
    }
    D_800A4D14 = func_8001F1A0(0x6C);
    if (D_800A4D14 == 0) {
        return 0;
    }
    D_800A4D18 = func_8001F1A0(0x24);
    return -(D_800A4D18 != 0);
}

// FUNCTION: COMB.BIN:0x80076F58
void func_80076F58(void)
{
    func_8001F378(D_800A4D10);
    func_8001F378(D_800A4D14);
    func_8001F378(D_800A4D18);
}

// FUNCTION: COMB.BIN:0x80076FA0
int func_80076FA0(GsOT_TAG *ot, int value, int x, int y, int digits)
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
    base = D_800A4D10;
    spacing = D_800A4D18[1].vx;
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
            func_80096CF4(ot, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            count++;
            sprite->x0 += spacing;
        }
    }
    func_80096D78(ot, D_800A4D14 + 1);
    return count;
}

// FUNCTION: COMB.BIN:0x8007715C
int func_8007715C(GsOT_TAG *tag, int value, int x, int y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int i;
    int width = D_800A4D18->vx;
    SPRT *sprite;
    int count;
    unsigned char saved_u;

    D_800A4D10->r0 = 0x80;
    D_800A4D10->g0 = 0x40;
    D_800A4D10->b0 = 0x40;
    sprite = D_800A4D10;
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
            func_80096CF4(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            count++;
            sprite->x0 += width;
        }
    }
    func_80096D78(tag, D_800A4D14);
    D_800A4D10->r0 = 0x80;
    D_800A4D10->g0 = 0x80;
    D_800A4D10->b0 = 0x80;
    return count;
}

// FUNCTION: COMB.BIN:0x80077548
void func_80077548(GsOT_TAG *tag, int value, int mode, int x, int y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)D_80058ACC;
    int du = D_800A4D1C.u1 - D_800A4D1C.u0;
    int dv = D_800A4D1C.v2 - D_800A4D1C.sdk_unnamed_2;
    unsigned char u = D_800A4D1C.u0;
    unsigned char v = D_800A4D1C.sdk_unnamed_2;
    int width = D_800A4D18[3].vx;
    int height = D_800A4D18[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = D_800A4D1C;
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

// FUNCTION: COMB.BIN:0x80078054
void func_80078054(GsOT *ot, int x, int y, int value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprite = D_800A4D10 + 5;
    int width = D_800A4D18[5].vx;
    SPRT *suffix = D_800A4D10 + 6;

    CombDrawDigits(tag, sprite, x, y, value, width, 6, 6, 1);
    x += width * 6;
    CombDrawDigits(tag, suffix, x, y, suffix_zero, width, 1, 1, 0);
    CombDrawDigits(tag, suffix, x + width, y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        func_80096D78(tag, D_800A4D14 + 5);
    }
}

// FUNCTION: COMB.BIN:0x80078560
void func_80078560(GsOT *ot, int x, int y, int value, int frame)
{
    int first_length = value / 10;
    GsOT_TAG *tag = ot->org + 3;
    int first_width = D_800A4D18[7].vx;
    int first_height = D_800A4D18[7].vy;
    SPRT *first = D_800A4D10 + 7;
    int second_width = D_800A4D18[8].vx;
    SPRT *second = D_800A4D10 + 8;
    int second_height = D_800A4D18[8].vy;

    CombDrawVariableDigits(tag, first, x, y, frame, first_width, first_length);
    x += first_length * first_width;
    y += first_height - second_height;
    first_length = value % 10;
    CombDrawVariableDigits(tag, second, x, y, frame, second_width, first_length);
    func_80096D78(tag, D_800A4D14 + 8);
}

// FUNCTION: COMB.BIN:0x80078D80
void func_80078D80(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    D_800A4D50 = func_8001F1A0(0x500);
    ring = 0;
    D_800A4D54 = red;
    D_800A4D55 = green;
    D_800A4D56 = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            D_800A4D50[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            D_800A4D50[ring * 16 + column].vy = rsin(latitude);
            D_800A4D50[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            D_800A4D50[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            D_800A4D50[ring * 16 + column + 48].vy = rsin(second_latitude);
            D_800A4D50[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: COMB.BIN:0x80078FAC
void func_80078FAC(GsOT *ot, void *buffer, int distance)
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
        vertex = D_800A4D50 + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_800A4D54;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_800A4D54;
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
            vertex = D_800A4D50 + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_800A4D54;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_800A4D54;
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
            vertex = D_800A4D50 + state->vertex;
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

// FUNCTION: COMB.BIN:0x80079B90
void func_80079B90(void)
{
    func_8001F378(D_800A4D50);
}

// FUNCTION: COMB.BIN:0x80079BB8
void func_80079BB8(int count)
{
    int i;

    D_800A5AF0 = count;
    D_800A5D08 = func_8001F1A0(count * sizeof(BpRandomPoint));
    for (i = 0; i < count; i++) {
        D_800A5D08[i].position.vx = rand() << 1;
        D_800A5D08[i].position.vy = rand() << 1;
        D_800A5D08[i].position.vz = rand() << 1;
        D_800A5D08[i].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: COMB.BIN:0x80079C84
void func_80079C84(GsOT *ot, int x, int y, int z, int one, void *scratch, int different)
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

    point = D_800A5D08;
    for (work->index = 0; work->index < D_800A5AF0; work->index++, point++) {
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

// FUNCTION: COMB.BIN:0x8007A0DC
void func_8007A0DC(void)
{
    func_8001F378(D_800A5D08);
}

// FUNCTION: COMB.BIN:0x8007A104
CombEffects *func_8007A104(int count, CVECTOR *color)
{
    CombEffects *effects;
    int i;

    effects = func_8001F1A0(count * sizeof(CombEffectEntry) + sizeof(CombEffects));
    effects->entries = (CombEffectEntry *)(effects + 1);
    effects->count = count;
    effects->value_08 = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    if (color == 0) {
        D_800A5D54.b = 0x7F;
        D_800A5D54.g = 0x7F;
        D_800A5D54.r = 0x7F;
    } else {
        D_800A5D54 = *color;
    }
    for (i = 0; i < effects->count; i++) {
        effects->entries[i].position.vx = effects->entries[i].position.vy =
            effects->entries[i].position.vz = 0;
        effects->entries[i].value_08 = effects->entries[i].value_0c = 0;
        effects->entries[i].value_10 = 0;
    }
    return effects;
}

// FUNCTION: COMB.BIN:0x8007A218
void func_8007A218(CombEffects *state, int x, int y, int z, int active)
{
    CombEffects *effects = state;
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

// FUNCTION: COMB.BIN:0x8007ABC8
void func_8007ABC8(CombEffects *effects)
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

// FUNCTION: COMB.BIN:0x8007AC50
void func_8007AC50(void *effects)
{
    func_8001F378(effects);
}

// FUNCTION: COMB.BIN:0x8007AC70
PACKET *func_8007AC70(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    SpriteTexture texture = D_80099214;
    int frame = *state;

    if (frame < 0) return packet;
    if (frame < 5) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                         6, (5 - frame) * 223 / 5 - 63, -47, &texture);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                         D_8009C50C[frame], -63, -47, &texture);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                         0, -63, -47, &texture);
    } else if ((frame -= 20) < 10) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                         0, -63, -47, &texture);
        packet = func_8007AF20(tag, packet, (frame - 10) * 768, frame * 1024);
    } else if ((frame -= 10) < 4) {
        packet = func_8007B0FC(tag, packet, frame);
        packet = func_8007AF20(tag, packet, 0, (4 - frame) * 1024 + 6144);
    } else if ((frame -= 4) < 20) {
        packet = func_8007B0FC(tag, packet, frame + 4);
        packet = func_8007AF20(tag, packet, 0, 6144);
    } else if ((frame -= 20) < 10) {
        packet = func_8007B0FC(tag, packet, frame + 24);
        packet = func_8007AF20(tag, packet, -frame * 768, (10 - frame) * 6144 / 10);
    } else if (frame < 5) {
        packet = func_8007B0FC(tag, packet, frame + 24);
    } else {
        *state = -1;
    }
    if (*state >= 0 && paused == 0) {
        ++*state;
    }
    return packet;
}

// FUNCTION: COMB.BIN:0x8007AF20
PACKET *func_8007AF20(GsOT_TAG *tag, PACKET *packets, int angle, int scale)
{
    POLY_FT4 *packet = (POLY_FT4 *)packets;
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
    ((PrimitiveTag *)packet)->address = tag->p;
    tag->p = (unsigned long)packet;
    return (PACKET *)(packet + 1);
}

// FUNCTION: COMB.BIN:0x8007B0FC
PACKET *func_8007B0FC(GsOT_TAG *tag, PACKET *packet, int frame)
{
    int row, column, offset;
    int x, u;
    int y, v;
    int fall;
    int length, code, color;
    unsigned short clut;
    SPRT_8 *sprite;
    DR_TPAGE *page;

    if (frame == 0) {
        for (row = 0; row < 4; row++) {
            for (column = 0; column < 16; column++) {
                D_800A5DA8[row][column].vx = rand() % 48 - 24;
                D_800A5DA8[row][column].vy = rand() % 48 - 32;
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
        v = y + 47;
        column = 0;
        u = -128;
        offset = row * 64;
        x = -63;
        do {
            sprite = (SPRT_8 *)packet;
            packet += sizeof(SPRT_8);
            ((PrimitiveTag *)sprite)->length = length;
            sprite->code = code;
            sprite->x0 = x;
            sprite->x0 = x + ((DVECTOR *)((char *)D_800A5DA8 + offset))->vx * frame;
            sprite->y0 = y;
            sprite->y0 = y + (((DVECTOR *)((char *)D_800A5DA8 + offset))->vy * frame + fall);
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
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x815 : 0x215);
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)page;
    return packet;
}

// FUNCTION: COMB.BIN:0x8007B3A8
PACKET *func_8007B3A8(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    BackgroundTextures textures = D_80099220;
    BackgroundTextures other_textures = D_80099234;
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

// FUNCTION: COMB.BIN:0x8007B5C0
PACKET *func_8007B5C0(GsOT_TAG *tag, PACKET *packet, int value, int *state, int paused)
{
    CombScoreTextures textures = D_80099248;
    CombScoreTimings timings = D_80099290;
    int frame = *state;
    int work;

    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        D_8009C528 = value;
        if (value < 0) D_8009C524 = 6;
        else if (value == 0) D_8009C524 = 0;
        else if (value < 600) D_8009C524 = 1;
        else if (value < 700) D_8009C524 = 2;
        else if (value < 800) D_8009C524 = 3;
        else if (value < 900) D_8009C524 = 4;
        else D_8009C524 = 5;
    }
    if (frame < timings.entries[D_8009C524].entrance) {
        switch (D_8009C524) {
        case 0:
            if (frame < 5) {
                packet = func_8007BF24(tag, packet, 0, -40,
                         &textures.entries[D_8009C524], frame << 11, 0);
            } else {
                packet = func_8007BF24(tag, packet, 0, -40,
                         &textures.entries[D_8009C524], ((8 - frame) * 8192) / 3 + 4096, 0);
            }
            break;
        case 1:
        case 2:
            work = timings.entries[D_8009C524].entrance - frame;
            packet = func_8007C2FC(tag, packet, work * work, -32, D_8009C528, -104);
            work = timings.entries[D_8009C524].entrance - frame - 4;
            packet = func_8007BF24(tag, packet, 0, -work * work - 24,
                     &textures.entries[D_8009C524],
                     (frame << 12) / timings.entries[D_8009C524].entrance, 0);
            break;
        case 3:
        case 4:
            packet = func_8007C550(tag, packet, D_8009C528, frame);
            packet = func_8007BF24(tag, packet, 0, -40,
                     &textures.entries[D_8009C524],
                     (frame << 12) / timings.entries[D_8009C524].entrance,
                     (timings.entries[D_8009C524].entrance - frame) * 386);
            break;
        case 5:
            packet = func_8007C8E8(tag, packet, D_8009C528, frame);
            work = timings.entries[D_8009C524].entrance - frame - 2;
            packet = func_8007BF24(tag, packet, 0, -work * work - 36,
                     &textures.entries[D_8009C524],
                     (timings.entries[D_8009C524].entrance - frame) * 368 + 4096, 0);
            break;
        case 6:
            work = timings.entries[D_8009C524].entrance - frame;
            packet = func_8007C2FC(tag, packet, work * work, -32, -D_8009C528, -104);
            work = frame * frame -
                   (timings.entries[D_8009C524].entrance - 1) *
                   (timings.entries[D_8009C524].entrance - 1);
            packet = func_8007BF24(tag, packet, 0, work - 40,
                     &textures.entries[D_8009C524], 4096, 0);
            break;
        }
    } else {
        frame -= timings.entries[D_8009C524].entrance;
        switch (D_8009C524) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timings.entries[D_8009C524].hold) {
                packet = func_8007BF24(tag, packet, 0, -40,
                         &textures.entries[D_8009C524], 4096, 0);
                packet = func_8007C2FC(tag, packet, 0, -32, D_8009C528, -104);
            } else {
                frame -= timings.entries[D_8009C524].hold;
                if (frame < timings.entries[D_8009C524].exit) {
                    work = frame * frame;
                    packet = func_8007BF24(tag, packet, work, -40,
                             &textures.entries[D_8009C524], 4096, 0);
                    packet = func_8007C2FC(tag, packet, -work, -32, D_8009C528, -104);
                } else *state = -1;
            }
            break;
        case 0:
            if (frame < timings.entries[0].hold) {
                packet = func_8007BF24(tag, packet, 0, -40, &textures.entries[0], 4096, 0);
            } else {
                frame -= timings.entries[0].hold;
                if (frame < timings.entries[0].exit) {
                    packet = func_8007BF24(tag, packet, frame * frame, -40,
                             &textures.entries[0], 4096, 0);
                } else *state = -1;
            }
            break;
        case 6:
            if (frame < timings.entries[6].hold) {
                if (frame < 8) {
                    packet = func_8007BF24(tag, packet, 0, (frame - 3) * (frame - 3) - 56,
                             &textures.entries[6], 4096, 0);
                } else {
                    packet = func_8007BF24(tag, packet, 0, -40, &textures.entries[6], 4096, 0);
                }
                packet = func_8007C2FC(tag, packet, 0, -32, -D_8009C528, -104);
            } else {
                frame -= timings.entries[6].hold;
                if (frame < timings.entries[6].exit) {
                    packet = func_8007C2FC(tag, packet, -frame * frame, -32, -D_8009C528, -104);
                }
                if (frame < 30) {
                    work = frame * frame;
                    packet = func_8007BF24(tag, packet, 0, work - 40,
                             &textures.entries[D_8009C524], 4096, 0);
                } else *state = -1;
            }
            break;
        }
    }
    if (*state >= 0 && paused == 0) ++*state;
    return packet;
}

// FUNCTION: COMB.BIN:0x8007BF24
PACKET *func_8007BF24(GsOT_TAG *ordering_table, PACKET *packet,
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
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return packet;
}

// FUNCTION: COMB.BIN:0x8007C2FC
PACKET *func_8007C2FC(GsOT_TAG *tag, PACKET *packet, int x, int y, int value, int left)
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

// FUNCTION: COMB.BIN:0x8007C550
PACKET *func_8007C550(GsOT_TAG *tag, PACKET *packet, int value, int frame)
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

// FUNCTION: COMB.BIN:0x8007CD1C
PACKET *func_8007CD1C(GsOT_TAG *tag, PACKET *packet, int value, int *state, int paused)
{
    CombAnnouncementTextures textures = D_800992D8;
    CombAnnouncementVariants variants = D_80099314;
    CombBounceTiming timing = D_80099334;
    int frame = *state;
    int group;
    int mode;
    int alternate;
    int work;
    int height;

    if (frame < 0) return packet;
    if (frame == 0) {
        D_800A4D58 = 3;
        D_800A4D5C = timing.values[3];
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
                D_8009C50C[frame], -63, -47, &textures.entries[alternate]);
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
                    packet = func_8007BF24(tag, packet, 0, height - 5,
                            &textures.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = func_8007BF24(tag, packet, 0, height - 5,
                            &variants.entries[D_800A5EA8], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (value != 13) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                            0, -63, -44, &textures.entries[2]);
                } else {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                            0, -variants.entries[D_800A5EA8].w / 2, -44,
                            &variants.entries[D_800A5EA8]);
                }
            } else *state = -1;
            break;
        case 2:
            if (frame < 11) {
                work = frame * frame - 100;
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -63, frame * frame - 144, &textures.entries[3]);
                if (group != 2) {
                    packet = func_8007D65C(tag, packet, -32,
                            &textures.entries[alternate], work < -31 ? -31 : work);
                }
            } else if ((frame -= 11) < 34) {
                work = (frame - D_800A4D5C + 1) * (frame - D_800A4D5C + 1) -
                       timing.values[D_800A4D58] * timing.values[D_800A4D58];
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -63, work - 44, &textures.entries[3]);
                if (group < 2) {
                    packet = func_8007D65C(tag, packet, -32,
                            &textures.entries[alternate], work < -31 ? -31 : work);
                }
                if (work >= 0) {
                    D_800A4D58--;
                    D_800A4D5C = timing.values[D_800A4D58] + frame;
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
                        D_8009C50C[frame], -63, -44, &textures.entries[4]);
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


// FUNCTION: COMB.BIN:0x8007D65C
PACKET *func_8007D65C(GsOT_TAG *tag, PACKET *packet, int y,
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

// FUNCTION: COMB.BIN:0x8007D780
PACKET *func_8007D780(GsOT_TAG *tag, PACKET *packet, int mode,
                      int *state, int paused, int value)
{
    SpriteTexture texture = D_8009933C;
    int frame = *state;

    if (frame < 0) return packet;
    if (mode & 1) {
        if (frame < 5) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    6, (5 - frame) * 223 / 5 - 63, -64, &texture);
        } else if ((frame -= 5) < 11) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    D_8009C50C[frame], -63, -64, &texture);
        } else if ((frame -= 11) < 20) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, -64, &texture);
        } else if ((frame -= 20) < 5) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    6, -frame * 223 / 5 - 63, -64, &texture);
        } else {
            *state = -1;
        }
    } else if (frame >= 41) {
        *state = -1;
    }
    if (mode & 2) {
        if (*state < 0) return packet;
        packet = func_8007D96C(tag, packet, 0, -76, value);
    }
    if (*state >= 0 && paused == 0) ++*state;
    return packet;
}

// FUNCTION: COMB.BIN:0x8007D96C
PACKET *func_8007D96C(GsOT_TAG *tag, PACKET *packet, int x, int y, int value)
{
    unsigned char suffix[4];
    int state = 0;
    int sign;
    unsigned char red, blue;
    int i, glyph;
    SPRT *sprite;
    DR_TPAGE *page;

    __builtin_memcpy(suffix, D_80099348, 4);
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

// FUNCTION: COMB.BIN:0x8007DBB8
int func_8007DBB8(int course, int value)
{
    int result;
    int scaled;

    if (value < 0) {
        result = 0;
    } else {
        result = 255;
        if (value <= D_8009C52C[course][0]) {
            switch (course) {
            case 5:
                result = func_8007DCE0(value, D_8009C52C[5][1]);
                break;
            case 6:
                result = func_8007DD6C(value, D_8009C52C[6][1]);
                break;
            case 8:
                result = func_8007DE04(value, D_8009C52C[8][1]);
                break;
            case 9:
                result = func_8007DE98(value, D_8009C52C[9][1]);
                break;
            default:
                do {
                    scaled = value << 8;
                } while (0);
                result = course * 8;
                result = *(int *)((char *)&D_8009C52C[0][1] + result);
                result = (scaled - value) / result;
                break;
            }
        }
    }
    return result;
}

// FUNCTION: COMB.BIN:0x8007DCE0
int func_8007DCE0(int value, int divisor)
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

// FUNCTION: COMB.BIN:0x8007DD6C
int func_8007DD6C(int value, int divisor)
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

// FUNCTION: COMB.BIN:0x8007DE04
int func_8007DE04(int value, int divisor)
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

// FUNCTION: COMB.BIN:0x8007DE98
int func_8007DE98(int value, int divisor)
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

// FUNCTION: COMB.BIN:0x8007E174
void func_8007E174(int value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: COMB.BIN:0x8007EA70
void func_8007EA70(BpPathRow *rows)
{
    short i;

    for (i = 0; i < 8; i++) {
        D_800A4D84[i] = 0;
        D_800A4DA4[i] = 0;
    }
    D_800A4D80 = rows;
}

// FUNCTION: COMB.BIN:0x8007EAC8
int func_8007EAC8(int side, short row, int x, int z, int unused_5, short heading,
                  int speed, int max_speed, short disabled, int unused_10,
                  int direction, short reverse)
{
    short angles[2];
    short movement;
    short error;
    BpTurnChances chances = D_800993C4;
    int buttons = 0;
    int turn;
    int dx, dz, distance;
    short next;

    if (reverse) {
        movement = func_8007F280(D_800A4D84[side], D_800A4DA4[side], x, z);
    } else {
        movement = func_8007F280(D_800A4D84[side], D_800A4DA4[side], x, z);
    }
    D_800A4D84[side] = x;
    D_800A4DA4[side] = z;
    if (disabled)
        return 0;

    if (D_800A4DC4[side] == direction) {
        if (D_800A4DD4[side]) {
            if (direction < 0)
                return 0x2000;
            if (direction > 0)
                return 0x8000;
        }
    } else {
        D_800A4DC4[side] = direction;
        if (rand() % 100 < chances.percent[side])
            D_800A4DD4[side] = 1;
        else
            D_800A4DD4[side] = 0;
    }

    if (COMB_PATH_CONTROLS(row)->offset_x[side] || COMB_PATH_CONTROLS(row)->offset_z[side]) {
        if (reverse)
            dx = x - (-D_800A4D80[row].x[side] - COMB_PATH_CONTROLS(row)->offset_x[side]);
        else
            dx = x - (D_800A4D80[row].x[side] + COMB_PATH_CONTROLS(row)->offset_x[side]);
        dz = z - (D_800A4D80[row].z[side] + COMB_PATH_CONTROLS(row)->offset_z[side]);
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

    if (COMB_PATH_CONTROLS(row)->flags[side] & 1)
        buttons |= 0x1000;
    else if (COMB_PATH_CONTROLS(row)->flags[side] & 2)
        buttons |= 0x4000;
    if (__builtin_abs(heading - movement) > 0x300)
        buttons |= 0x80;

    if (reverse) {
        angles[0] = func_8007F280(x, z, -D_800A4D80[row].x[side], D_800A4D80[row].z[side]);
        next = COMB_PATH_CONTROLS(row)->next[side];
        angles[1] = func_8007F280(x, z, -D_800A4D80[next].x[side], D_800A4D80[next].z[side]);
    } else {
        angles[0] = func_8007F280(x, z, D_800A4D80[row].x[side], D_800A4D80[row].z[side]);
        next = COMB_PATH_CONTROLS(row)->next[side];
        angles[1] = func_8007F280(x, z, D_800A4D80[next].x[side], D_800A4D80[next].z[side]);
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
    if (COMB_PATH_CONTROLS(row)->speed_percent[side] != 100 &&
        max_speed / 100 * COMB_PATH_CONTROLS(row)->speed_percent[side] < speed)
        buttons |= 0x80;
    if (buttons & 0x80) {
        if (!(buttons & 0xA000))
            buttons &= 0xFF7F;
    }
    return buttons;
}

// FUNCTION: COMB.BIN:0x8007F134
int func_8007F134(short side, short first, short second, VECTOR *position, short reverse)
{
    int result;

    if (reverse) {
        position->vx = -D_800A4D80[first].x[side];
    } else {
        position->vx = D_800A4D80[first].x[side];
    }
    position->vz = D_800A4D80[first].z[side];
    if (reverse) {
        result = func_8007F280(-D_800A4D80[first].x[side],
                                  D_800A4D80[first].z[side],
                                  -D_800A4D80[second].x[side],
                                  D_800A4D80[second].z[side]);
    } else {
        result = func_8007F280(D_800A4D80[first].x[side],
                                  D_800A4D80[first].z[side],
                                  D_800A4D80[second].x[side],
                                  D_800A4D80[second].z[side]);
    }
    return (short)result;
}

// FUNCTION: COMB.BIN:0x8007F280
int func_8007F280(int x1, int z1, int x2, int z2)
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

// FUNCTION: COMB.BIN:0x8007F2D4
PACKET *func_8007F2D4(GsOT *ot, int index, PACKET *packets, int shift)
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
        D_800A4DF0[i].texture_v -= D_800A4DF0[i].scroll_step;
        if (D_800A4DF0[i].texture_v == 0) {
            D_800A4DF0[i].texture_v = 128;
        }
    }
    for (i = 0; i < 4; i++) {
        D_800A4DF0[i].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)D_800A4DF0[i].packet)->length = 12;
        D_800A4DF0[i].packet->code = 0x3C;
        D_800A4DF0[i].packet->code |= 2;
        D_800A4DF0[i].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        D_800A4DF0[i].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (i = 0; i < 4; i++) {
        D_800A4DF0[i].packet->u0 = 0;
        D_800A4DF0[i].packet->sdk_unnamed_2 = D_800A4DF0[i].texture_v;
        D_800A4DF0[i].packet->u1 = 95;
        D_800A4DF0[i].packet->sdk_unnamed_3 = D_800A4DF0[i].texture_v;
        D_800A4DF0[i].packet->u2 = 0;
        D_800A4DF0[i].packet->v2 = (unsigned char)D_800A4DF0[i].texture_v + 127;
        D_800A4DF0[i].packet->u3 = 95;
        D_800A4DF0[i].packet->v3 = (unsigned char)D_800A4DF0[i].texture_v + 127;
        depth += RotAverage4(&D_800A4DF0[i].vertices[0], &D_800A4DF0[i].vertices[1],
                             &D_800A4DF0[i].vertices[2], &D_800A4DF0[i].vertices[3],
                             (long *)&D_800A4DF0[i].packet->x0,
                             (long *)&D_800A4DF0[i].packet->x1,
                             (long *)&D_800A4DF0[i].packet->x2,
                             (long *)&D_800A4DF0[i].packet->x3, &p, &flag);
    }
    depth /= 4;
    if (depth > 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                NormalColor(&D_800A4DF0[i].normals[j], &colors[j]);
            }
            D_800A4DF0[i].packet->r0 = colors[0].r * 80 / 100;
            D_800A4DF0[i].packet->g0 = colors[0].g * 80 / 100;
            D_800A4DF0[i].packet->b0 = colors[0].b * 80 / 100;
            D_800A4DF0[i].packet->r1 = colors[1].r * 80 / 100;
            D_800A4DF0[i].packet->g1 = colors[1].g * 80 / 100;
            D_800A4DF0[i].packet->b1 = colors[1].b * 80 / 100;
            D_800A4DF0[i].packet->r2 = colors[2].r * 80 / 100;
            D_800A4DF0[i].packet->g2 = colors[2].g * 80 / 100;
            D_800A4DF0[i].packet->b2 = colors[2].b * 80 / 100;
            D_800A4DF0[i].packet->r3 = colors[3].r * 80 / 100;
            D_800A4DF0[i].packet->g3 = colors[3].g * 80 / 100;
            D_800A4DF0[i].packet->b3 = colors[3].b * 80 / 100;
        }
        twin = &D_800A4F28[(short)buffer];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(twin, &window);
        ((PrimitiveTag *)twin)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
        ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)twin;
        for (i = 0; i < 4; i++) {
            ((PrimitiveTag *)D_800A4DF0[i].packet)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
            ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)D_800A4DF0[i].packet;
        }
        twin2 = &D_800A4F10[(short)buffer];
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

// FUNCTION: COMB.BIN:0x8007FAB8
void func_8007FAB8(short reverse)
{
    BpQuadTemplate vertices;
    BpQuadTemplate normals;
    SVECTOR saved;
    short i, j, side;

    vertices = D_800993D4;
    normals = D_80099404;
    D_800A4DF0[0].scroll_step = 4;
    D_800A4DF0[1].scroll_step = 4;
    D_800A4DF0[2].scroll_step = 2;
    D_800A4DF0[3].scroll_step = 2;
    for (i = 0; i < 4; i++) {
        D_800A4DF0[i].texture_v = 128;
        side = i % 2;
        for (j = 0; j < 4; j++) {
            D_800A4DF0[i].vertices[j].vx = vertices.vectors[side][j].vx;
            D_800A4DF0[i].vertices[j].vy = vertices.vectors[side][j].vy;
            D_800A4DF0[i].vertices[j].vz = vertices.vectors[side][j].vz;
            D_800A4DF0[i].normals[j].vx = normals.vectors[side][j].vx;
            D_800A4DF0[i].normals[j].vy = normals.vectors[side][j].vy;
            D_800A4DF0[i].normals[j].vz = normals.vectors[side][j].vz;
        }
    }
    if (reverse) {
        for (i = 0; i < 4; i++) {
            saved.vx = -D_800A4DF0[i].vertices[0].vx;
            saved.vy = D_800A4DF0[i].vertices[0].vy;
            saved.vz = D_800A4DF0[i].vertices[0].vz;
            D_800A4DF0[i].vertices[0].vx = -D_800A4DF0[i].vertices[1].vx;
            D_800A4DF0[i].vertices[0].vy = D_800A4DF0[i].vertices[1].vy;
            D_800A4DF0[i].vertices[0].vz = D_800A4DF0[i].vertices[1].vz;
            D_800A4DF0[i].vertices[1].vx = saved.vx;
            D_800A4DF0[i].vertices[1].vy = saved.vy;
            D_800A4DF0[i].vertices[1].vz = saved.vz;
            saved.vx = -D_800A4DF0[i].vertices[2].vx;
            saved.vy = D_800A4DF0[i].vertices[2].vy;
            saved.vz = D_800A4DF0[i].vertices[2].vz;
            D_800A4DF0[i].vertices[2].vx = -D_800A4DF0[i].vertices[3].vx;
            D_800A4DF0[i].vertices[2].vy = D_800A4DF0[i].vertices[3].vy;
            D_800A4DF0[i].vertices[2].vz = D_800A4DF0[i].vertices[3].vz;
            D_800A4DF0[i].vertices[3].vx = saved.vx;
            D_800A4DF0[i].vertices[3].vy = saved.vy;
            D_800A4DF0[i].vertices[3].vz = saved.vz;
            saved.vx = -D_800A4DF0[i].normals[0].vx;
            saved.vy = D_800A4DF0[i].normals[0].vy;
            saved.vz = D_800A4DF0[i].normals[0].vz;
            D_800A4DF0[i].normals[0].vx = -D_800A4DF0[i].normals[1].vx;
            D_800A4DF0[i].normals[0].vy = D_800A4DF0[i].normals[1].vy;
            D_800A4DF0[i].normals[0].vz = D_800A4DF0[i].normals[1].vz;
            D_800A4DF0[i].normals[1].vx = saved.vx;
            D_800A4DF0[i].normals[1].vy = saved.vy;
            D_800A4DF0[i].normals[1].vz = saved.vz;
            saved.vx = -D_800A4DF0[i].normals[2].vx;
            saved.vy = D_800A4DF0[i].normals[2].vy;
            saved.vz = D_800A4DF0[i].normals[2].vz;
            D_800A4DF0[i].normals[2].vx = -D_800A4DF0[i].normals[3].vx;
            D_800A4DF0[i].normals[2].vy = D_800A4DF0[i].normals[3].vy;
            D_800A4DF0[i].normals[2].vz = D_800A4DF0[i].normals[3].vz;
            D_800A4DF0[i].normals[3].vx = saved.vx;
            D_800A4DF0[i].normals[3].vy = saved.vy;
            D_800A4DF0[i].normals[3].vz = saved.vz;
        }
    }
}

// FUNCTION: COMB.BIN:0x80080068
void func_80080068(BpModelResources *resources)
{
    BpCoordinateHeader *coordinates = resources->coordinates;
    void *data = resources->data;

    func_800800B8(resources->model);
    func_80080770(coordinates);
    func_800807B4(data);
}

// FUNCTION: COMB.BIN:0x800800B8
void func_800800B8(BpModelHeader *model)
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

// FUNCTION: COMB.BIN:0x80080770
void func_80080770(BpCoordinateHeader *coordinates)
{
    unsigned short count = coordinates->coordinate_count;
    short i;

    coordinates++;
    for (i = 0; i < count; i++, coordinates = (BpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: COMB.BIN:0x800807B4
void func_800807B4(CombRelativeVectorHeader *data)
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

// FUNCTION: COMB.BIN:0x80080808
void func_80080808(void)
{
    RECT rect;

    D_8009C5C4++;
    if (D_8009C5C4 > 1) {
        rect.x = 0x3F2;
        rect.y = 0x10B;
        rect.w = 2;
        rect.h = 0x29;
        StoreImage(&rect, D_800A4F40);
        rect.x = 0x3F4;
        rect.w = 10;
        MoveImage(&rect, 0x3F2, 0x10B);
        rect.x = 0x3FC;
        rect.w = 2;
        LoadImage(&rect, D_800A4F40);
        D_8009C5C4 = 0;
    }
}

// FUNCTION: COMB.BIN:0x800808C8
void func_800808C8(void)
{
    RECT rect;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    StoreImage(&rect, D_800A5088);
    rect.x = 0x310;
    StoreImage(&rect, D_800A5088 + 16);
    DrawSync(0);
}

// FUNCTION: COMB.BIN:0x80080938
void func_80080938(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_800A5088 + 16;
    } else if (mode == 2) {
        pixels = D_800A5088;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels + 16);
        return;
    } else {
        pixels = D_800A5088;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_800A5088);
}

// FUNCTION: COMB.BIN:0x800809F4
void func_800809F4(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_800A5088;
    } else if (mode == 2) {
        pixels = D_800A5088 + 16;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels - 16);
        return;
    } else {
        pixels = D_800A5088 + 16;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_800A5088 + 16);
}

// FUNCTION: COMB.BIN:0x80080AB0
void func_80080AB0(void *model, short course, short initialized, short reverse)
{
    switch (course) {
    case 3:
        D_800A5108[0] = -199;
        D_800A5110[0] = 0;
        D_800A5118[0] = -231;
        D_800A5120[0] = 0x31413;
        D_800A5128[0] = 0x303B5;
        D_800A5130[0] = -0x3A152;
        D_800A5198[0] = 150;
        D_800A519C.vx = 0;
        D_800A519E = 454;
        D_800A519C.vz = 0;
        D_800A5108[1] = -19;
        D_800A5110[1] = 14;
        D_800A5118[1] = -56;
        D_800A5120[1] = 0x381A8;
        D_800A5128[1] = 0x48A31;
        D_800A5130[1] = -0x60434;
        D_800A5198[1] = 360;
        D_800A51A4 = 139;
        D_800A51A6 = 212;
        D_800A51A8 = -160;
        D_800A51AC[0] = 0;
        D_800A51AC[1] = 0;
        if (reverse) {
            D_800A5108[0] = 199;
            D_800A5108[1] = 19;
            D_800A5120[0] = -0x31413;
            D_800A5120[1] = -0x381A8;
            D_800A519C.vy = -454;
            D_800A51A6 = -212;
        }
        break;
    case 4:
        D_800A5108[0] = 121;
        D_800A5110[0] = 47;
        D_800A5118[0] = -135;
        D_800A5120[0] = -0x449D7;
        D_800A5128[0] = 0x309E4;
        D_800A5130[0] = -0x1E0AA;
        D_800A5198[0] = 120;
        D_800A519C.vx = 0;
        D_800A519E = 0;
        D_800A519C.vz = 0;
        D_800A51AC[0] = 0;
        if (reverse) {
            D_800A5108[0] = -121;
            D_800A5120[0] = 0x449D7;
            D_800A519E = 0;
        }
        break;
    }
    if (!initialized) {
        if (reverse) {
            func_800800B8(model);
        }
        model = (BpModelHeader *)model + 1;
        GsInitCoordinate2(0, &D_800A5138);
        GsLinkObject4((u_long)model, &D_800A5188, 0);
        D_800A5188.coord2 = &D_800A5138;
        D_800A5188.attribute = 0;
    }
}

// FUNCTION: COMB.BIN:0x80080FD8
void func_80080FD8(void)
{
    RECT rect;
    short i;
    int row;
    int count;

    D_8009C5C6++;
    if (D_8009C5C6 > 1) {
        rect.x = 0x2E8;
        rect.y = 0x178;
        rect.w = 0x18;
        rect.h = 8;
        StoreImage(&rect, D_800A51B0);
        i = 0;
        count = 15;
        do {
            row = count - i;
            rect.y = row * 8 + 0xF8;
            MoveImage(&rect, 0x2E8, (row *= 2) * 4 + 0x100);
            i++;
        } while (i < count);
        rect.y = 0x100;
        LoadImage(&rect, D_800A51B0);
        D_8009C5C6 = 0;
    }
}

// FUNCTION: COMB.BIN:0x800810C4
void func_800810C4(void)
{
    RECT rect;

    D_8009C5C8++;
    if (D_8009C5C8 > 1) {
        rect.x = 0x360;
        rect.y = 0x100;
        rect.w = 2;
        rect.h = 0x60;
        StoreImage(&rect, D_800A54B0);
        rect.x = 0x362;
        rect.w = 0x1E;
        MoveImage(&rect, 0x360, 0x100);
        rect.x = 0x37E;
        rect.w = 2;
        LoadImage(&rect, D_800A54B0);
        D_8009C5C8 = 0;
    }
}

// FUNCTION: COMB.BIN:0x80081184
void func_80081184(void *data)
{
    RECT rect;
    u_long *frame;
    u_long *words = data;

    D_800A4DE8++;
    if (D_800A4DE8 > 3) {
        D_800A4DE8 = 0;
        frame = words + words[D_800A4DEC + 1];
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
        D_800A4DEC = (D_800A4DEC + 1) % 2;
    }
}

// FUNCTION: COMB.BIN:0x80081270
void func_80081270(short value)
{
    D_800A57D0 = 0;
    D_800A57D4 = 0;
    D_800A57D8 = value;
    D_800A57CC = D_8009FEC0[D_800A5D5C->course].entries;
    D_800A57C8 = D_8009FEC0[D_800A5D5C->course].count;
    D_8009FF40++;
}

// FUNCTION: COMB.BIN:0x80086EF8
void func_80086EF8(int mode, int *ranks, CombRankingRecord *records)
{
    int values[8];
    CombRankingWork work;
    int j;
    int best;
    int subtotal;
    int candidate;
    int *scan;
    int selected;
    int *value;
    int *output;
    CombRankingRecord *record;
    CombRankingRecord *entry;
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
                    entry = (CombRankingRecord *)((char *)entry + 2);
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

// FUNCTION: COMB.BIN:0x80087080
void func_80087080(CombRankingRecord *records, int *ranks)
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

// FUNCTION: COMB.BIN:0x800871EC
int func_800871EC(int mode, CombRankingRecord *records, int *ranks, int player)
{
    RenderBuffer buffers[2];
    unsigned long tables[2][3];
    CombRankingScreen screen;
    RenderBuffer *current;
    int buffer;
    unsigned int buttons;
    short score;
    CombRankingRecord *record;

    func_80012868(buffers, 0x4000);
    *(unsigned long **)buffers[0].unknown_70 = tables[0];
    *(unsigned long **)buffers[1].unknown_70 = tables[1];
    func_80016804();
    func_800166A4();
    screen.scale = 0x1000;
    screen.records = records;
    screen.player = player;
    screen.mode = mode;
    screen.rank = ranks[player + 8];
    switch (mode) {
    case 0:
        screen.duration = screen.timer = 0;
        screen.scale = screen.target_scale = 0;
        screen.delay = screen.initial_delay = -1;
        screen.end_duration = screen.end_timer = -1;
        break;
    case 4:
    case 6:
        screen.duration = screen.timer = 30;
        screen.target_scale = 0x1000;
        screen.delay = screen.initial_delay = -1;
        screen.end_duration = screen.end_timer = -1;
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
        screen.duration = screen.timer = 90;
        screen.scale = screen.target_scale = -200;
        screen.delay = screen.initial_delay = -1;
        screen.end_duration = screen.end_timer = 180;
        break;
    case 2:
    case 3:
    case 5:
    default:
        screen.mode = 2;
        screen.duration = screen.timer = 30;
        screen.target_scale = -200;
        screen.delay = screen.initial_delay = 60;
        screen.end_duration = screen.end_timer = -1;
        break;
    }

    buffer = D_8004534C;
    while (screen.mode >= 0) {
        buttons = func_8001B320(0, 0);
        current = &buffers[buffer];
        *(PACKET **)current->unknown_78 = current->allocation;
        ClearOTag(*(unsigned long **)current->unknown_70, 3);
        *(PACKET **)current->unknown_78 = func_800874E0(
            *(unsigned long **)current->unknown_70, *(PACKET **)current->unknown_78,
            buttons, &screen, ranks, 0, 0);
        func_80016748();
        func_80016AEC();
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
    return 0;
}

// FUNCTION: COMB.BIN:0x800874E0
PACKET *func_800874E0(unsigned long *table, PACKET *packet, unsigned int buttons,
                     CombRankingScreen *screen, int *ranks, int x, int y)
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
    CombRankingTextures textures = D_80099850;
    BackgroundTextures banners = D_800998C8;
    RECT digits = D_800998DC;
    CVECTOR border = D_800998E4;
    CombRankingColumns columns = D_800998E8;

    switch (screen->mode) {
    case 8:
        spacing = (D_8009FF44.h * 2 + 6) * screen->timer / screen->duration;
        break;
    case 9:
    case 10:
    case 11:
        spacing = 0;
        break;
    default:
        spacing = D_8009FF44.h * 2 + 6;
        break;
    }

    offset = 0;
    for (i = 0; i < 8; i++) {
        positions[i] = offset;
        offset += 16;
        if (COMB_RANK_TEXT(screen, ranks[i]).first[0]) {
            offset += spacing;
        }
    }
    offset -= 144;
    last = -1;
    for (i = 7; i >= 0; i--) {
        if (positions[i] > offset) last = i;
    }
    if (screen->scale > 1024) {
        if (positions[screen->rank] < 128) {
            screen->scale = positions[0];
            screen->rank = 0;
        } else {
            for (i = 0; i < 8; i++) {
                if (positions[screen->rank] - positions[i] < 112) break;
            }
            screen->scale = positions[i];
            screen->rank = i;
        }
        if (screen->mode == 0) screen->target_scale = screen->scale;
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
            if ((buttons & 0x1000) && screen->rank > 0) {
                func_80015B70(1, 128);
                screen->rank--;
                delay = 12;
                destination = positions[screen->rank];
            } else if ((buttons & 0x4000) && screen->rank < last) {
                func_80015B70(1, 128);
                screen->rank++;
                delay = 12;
                destination = positions[screen->rank];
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
            screen->end_timer = 91;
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

    if (screen->end_timer > 0) {
        if (screen->end_duration - screen->end_timer < 30) {
            value = (screen->end_duration - screen->end_timer) * 128 / 30;
        } else if (screen->end_timer < 30) {
            value = screen->end_timer * 128 / 30;
        } else {
            value = 128;
        }
        banner = (POLY_FT4 *)packet;
        packet += sizeof(*banner);
        ((PrimitiveTag *)banner)->length = 9;
        banner->code = 0x2C;
        banner->x0 = x + (short)(160 - COMB_RANK_BANNER(screen).w / 2);
        banner->y0 = y + 80;
        banner->x1 = x + (short)(160 - COMB_RANK_BANNER(screen).w / 2) + COMB_RANK_BANNER(screen).w;
        banner->y1 = y + 80;
        banner->x2 = x + (short)(160 - COMB_RANK_BANNER(screen).w / 2);
        banner->y2 = y + (short)(80 + COMB_RANK_BANNER(screen).h);
        banner->x3 = x + (short)(160 - COMB_RANK_BANNER(screen).w / 2) + COMB_RANK_BANNER(screen).w;
        banner->y3 = y + (short)(80 + COMB_RANK_BANNER(screen).h);
        banner->u0 = COMB_RANK_BANNER(screen).u;
        banner->v0 = COMB_RANK_BANNER(screen).v;
        banner->u1 = COMB_RANK_BANNER(screen).u + (COMB_RANK_BANNER(screen).w - 1);
        banner->v1 = COMB_RANK_BANNER(screen).v;
        banner->u2 = COMB_RANK_BANNER(screen).u;
        banner->v2 = COMB_RANK_BANNER(screen).v + (COMB_RANK_BANNER(screen).h - 1);
        banner->u3 = COMB_RANK_BANNER(screen).u + (COMB_RANK_BANNER(screen).w - 1);
        banner->v3 = COMB_RANK_BANNER(screen).v + (COMB_RANK_BANNER(screen).h - 1);
        banner->clut = COMB_RANK_BANNER(screen).clut;
        banner->tpage = COMB_RANK_BANNER(screen).tpage;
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
                                    &textures.entries[COMB_RANK_BOARD(screen)->group + 1], shade);
    packet = (PACKET *)func_80012B6C(table, (DR_TPAGE *)packet, textures.entries[COMB_RANK_BOARD(screen)->group + 1].tpage);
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
        scroll = screen->scale - (screen->scale - screen->target_scale) * screen->initial_delay /
                 screen->delay;
    } else if (screen->mode != 5 && screen->mode != 11) {
        scroll = screen->scale - (screen->scale - screen->target_scale) *
                 (screen->initial_delay * screen->initial_delay) / (screen->delay * screen->delay);
        } else scroll = screen->scale;
    } else scroll = screen->scale;

    for (i = 0; i < 8; i++) {
        if (78 - scroll > 240) break;
        if (scroll < 16) {
            slide = -slide;
            packet = func_80088C78(table, packet, x + slide, 78 - scroll + y, i,
                                   &COMB_RANK_BOARD(screen)->rows[ranks[i]], ranks[i], shift);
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
        offset = scroll - spacing + D_8009FF44.h * 2 + 6;
        if (COMB_RANK_TEXT(screen, ranks[i]).first[0]) {
            if (offset < 16 && spacing > D_8009FF44.h) {
                packet = func_80012C30(table, packet, &D_8009FF44, 0x733E,
                                       16 + slide + x, 78 - offset + y,
                                       COMB_RANK_TEXT(screen, ranks[i]).first, &D_8009FF54, 0);
            }
            offset -= D_8009FF44.h;
            if (offset < 16 && COMB_RANK_TEXT(screen, ranks[i]).second && spacing > 0) {
                packet = func_80012C30(table, packet, &D_8009FF44, 0x733E,
                                       16 + slide + x, 78 - offset + y,
                                       COMB_RANK_TEXT(screen, ranks[i]).second, &D_8009FF54, 0);
            }
            scroll -= spacing;
        }
    }
    if (screen->initial_delay > 0) screen->initial_delay--;
    if (screen->timer > 0) screen->timer--;
    if (screen->end_timer > 0) screen->end_timer--;
    if (timer >= 0) {
        screen->duration = screen->timer = timer;
    }
    if (delay >= 0) {
        screen->delay = screen->initial_delay = delay;
        screen->target_scale = screen->scale;
        screen->scale = destination;
    }
    screen->mode = next_mode;
    return packet;
}

// FUNCTION: COMB.BIN:0x80088C78
PACKET *func_80088C78(unsigned long *ot, PACKET *packet, int x, int y,
    int rank, CombRankingRow *row, int index, int shift)
{
    CombResultTextures textures;
    SpriteTexture suffix;
    DisplayTextureSet3 badges;
    CombResultLabels labels;
    CombResultColors colors;
    SpriteTexture *texture;
    unsigned int offset;
    unsigned char *missing;

    textures = D_80099964;
    suffix = D_800999B4;
    badges = D_800999C0;
    labels = D_800999F0;
    colors = D_80099A04;
    packet = func_80012EA0(ot, packet, &D_8009FF4C, 0x733e,
        x + 28, y, rank + 1, &colors.entries[1]);
    texture = &textures.entries[index];
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))func_80012950)(
        ot, (SPRT *)packet, x - comb_result_center_offset(texture->w, 72), y, texture, 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, texture->tpage);
    missing = D_80099A00;
    if ((short)(row->unknown_00 % 4) == 3)
        offset = D_8009FF44.w / 2;
    else
        offset = 0;
    packet = func_80012C30(ot, packet, &D_8009FF44, 0x733e,
        offset + comb_result_label_position(x), y, labels.entries[(short)(row->unknown_00 % 4)], &D_8009FF54, 0);
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))func_80012950)(
        ot, (SPRT *)packet, x + 100, y, &badges.entries[row->unknown_00 / 4], 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, badges.entries[row->unknown_00 / 4].tpage);
    if (shift == 0) {
        if (row->score >= 0)
            packet = func_800130F0(ot, packet, &D_8009FF4C, 0x733e, x + 153, y, row->score, 4, 0);
        else
            packet = func_80012C30(ot, packet, &D_8009FF44, 0x733e, x + 161, y, missing, &D_8009FF54, 0);
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
            ot, (SPRT *)packet, x + 185, y, &suffix, &colors.entries[0], 0);
        packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
        if (row->second_score >= 0)
            packet = func_800130F0(ot, packet, &D_8009FF4C, 0x733e, x + 204, y, row->second_score, 4, 0);
        else
            packet = func_80012C30(ot, packet, &D_8009FF44, 0x733e, x + 212, y, missing, &D_8009FF54, 0);
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
            ot, (SPRT *)packet, x + 236, y, &suffix, &colors.entries[0], 0);
        packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
    }
    if (row->score >= 0 && row->second_score >= 0)
        packet = func_800130F0(ot, packet, &D_8009FF4C, 0x733e,
            x - comb_result_shift_offset(shift, 255), y, row->score + row->second_score, 4, 0);
    else
        packet = func_80012C30(ot, packet, &D_8009FF44, 0x733e,
            x - comb_result_shift_offset(shift, 263), y, missing, &D_8009FF54, 0);
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
        ot, (SPRT *)packet, x - comb_result_shift_offset(shift, 287), y, &suffix, &colors.entries[0], 0);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
    if (shift > 0)
        packet = func_80089310(ot, packet, x - comb_result_shift_offset(shift, 336), y, *(short *)row->unknown_8e);
    return packet;
}

// FUNCTION: COMB.BIN:0x80089310
PACKET *func_80089310(unsigned long *ot, PACKET *packet, int x, int y, int value)
{
    SpriteTexture suffix;
    CVECTOR color;
    int tenths;
    PACKET *result;

    suffix = D_80099A0C;
    color = D_80099A18;
    if (value >= 0) {
        tenths = value / 10;
        x += D_8009FF44.w * 4;
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))func_800129E8)(
            ot, (SPRT *)packet, x, y, &suffix, &color, 0);
        packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
        x -= D_8009FF44.w;
        packet = func_80012EA0(ot, packet, &D_8009FF4C, 0x733e, x, y, tenths % 10, 0);
        x -= D_8009FF44.w;
        packet = func_80012C30(ot, packet, &D_8009FF44, 0x733e, x, y, D_80099A1C, &D_8009FF54, 0);
        x -= D_8009FF44.w * 2;
        result = func_800130F0(ot, packet, &D_8009FF4C, 0x733e, x, y, tenths / 10, 2, 0);
    } else {
        result = packet;
    }
    return result;
}

// FUNCTION: COMB.BIN:0x8008B68C
DR_TPAGE *func_8008B68C(unsigned long *ordering_table, SPRT *sprite, int start_x, int y,
                        unsigned int value, int highlighted, int mode)
{
    SpriteTexture texture = D_80099B48;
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

// FUNCTION: COMB.BIN:0x8008B9DC
DR_TPAGE *func_8008B9DC(unsigned long *ordering_table, SPRT_16 *sprite,
                        int x, int y, int spacing)
{
    CombMarkerTextures textures;
    int i;
    int shade;

    textures = D_80099B54;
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

// FUNCTION: COMB.BIN:0x8008C264
int func_8008C264(unsigned short bits)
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

// FUNCTION: COMB.BIN:0x8008D91C
PACKET *func_8008D91C(GsOT_TAG *tag, PACKET *packet, int *value,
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
        packet = func_8008DECC(tag, packet, x, y, -160, -120, 0, -1,
                               value, active, D_80047DC0);
        packet = func_8001DE20(tag, packet, x, y, -160, -120);
    }
    if (paused == 0) {
        *state += 1;
        D_80047DC0 += 2;
    }
    return packet;
}

// FUNCTION: COMB.BIN:0x8008DB08
int func_8008DB08(int course, int *option, int active)
{
    RenderBuffer buffers[2];
    unsigned long tables[2][3];
    unsigned int pressed[2];
    unsigned int buttons[2];
    unsigned int previous[2];
    CombMenuResults results;
    int selection = 0;
    int submenu = 0;
    int result = -1;
    int value;
    int buffer;
    RenderBuffer *current;

    results = D_80099C40;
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
        buttons[0] = func_80075A68();
        buttons[1] = func_80075AFC(buttons[0]);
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
        *(PACKET **)current->unknown_78 = func_8008DECC(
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

// FUNCTION: COMB.BIN:0x8008EBB0
PACKET *func_8008EBB0(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    int x = 0;
    int y = 0;
    SpriteTexture texture = D_80099D44;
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
            packet = func_8008EE7C(tag, packet, x, y, -160, -120, -1, D_80047DC0);
            packet = func_8001DE20(tag, packet, x, y, -160, -120);
        }
    }
    if (*state < 15) {
        int bounce;
        packet = func_8007BF24(tag, packet, 0,
                              (bounce = 13 - *state, -bounce * bounce - 28),
                              &texture, (15 - *state) * 368 + 4096, 0);
    } else {
        packet = func_8007BF24(tag, packet, 0, -32, &texture, 4096, 0);
    }
    if (finished) {
        *state = -2;
    } else if (paused == 0) {
        ++*state;
        D_80047DC0 += 2;
    }
    return packet;
}

// FUNCTION: COMB.BIN:0x8008EE7C
PACKET *func_8008EE7C(GsOT_TAG *tag, PACKET *packet, int x, int y,
                     int offset_x, int offset_y, int mode, int phase)
{
    int vertical_offset = offset_y;
    int selection = mode;
    int animation_phase = phase;
    BpMenuTextures textures = D_80099D50;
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
            packet = (PACKET *)func_8008B9DC((unsigned long *)tag, (SPRT_16 *)packet,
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

// FUNCTION: COMB.BIN:0x8008F078
int func_8008F078(int mode)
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
    DisplayTextureSet4 logos = D_80099D70;
    SpriteTexture border = D_80099D98;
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
        input = func_80075A68();
        input |= func_80075AFC(input);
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
            *(POLY_FT4 **)current->unknown_78 = (POLY_FT4 *)func_8007BF24(
                (GsOT_TAG *)(*(unsigned long **)current->unknown_70 + 2), (PACKET *)*(POLY_FT4 **)current->unknown_78,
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

            panels = D_80099D50;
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
                    sprite = (SPRT *)func_8008B9DC(ot, (SPRT_16 *)sprite,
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


// FUNCTION: COMB.BIN:0x8008FE70
unsigned int func_8008FE70(int mode, int value)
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
        cursor = func_80090094(*(u_long **)buffer->unknown_70 + 2,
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

// FUNCTION: COMB.BIN:0x80090094
DR_OFFSET *func_80090094(u_long *ordering_table, void *cursor,
                        int value, int mode, unsigned int frame)
{
    BpResultBarLimits limits = D_80099DA4;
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
    sprite = (SPRT *)func_80090DA4(ordering_table, cursor, (u_long *)value,
                                  &rotation, (short)mode);
    sprite = func_80090354(ordering_table, sprite);
    sprite = func_8009042C(ordering_table, sprite, mode);
    cursor = func_80090750(ordering_table, sprite);

    for (index = 0; index < 3; index++) {
        width = (unsigned short)frame * 3 / 2;
        if (width > limits.entries[mode][index] * 9) {
            width = limits.entries[mode][index] * 9;
        }
        cursor = func_80090920(ordering_table, cursor, 220,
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

// FUNCTION: COMB.BIN:0x80090354
SPRT *func_80090354(u_long *ordering_table, SPRT *cursor)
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

// FUNCTION: COMB.BIN:0x8009042C
SPRT *func_8009042C(u_long *ordering_table, SPRT *cursor, int selection)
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

// FUNCTION: COMB.BIN:0x80090750
SPRT *func_80090750(u_long *ordering_table, SPRT *cursor)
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

// FUNCTION: COMB.BIN:0x800915B0
void func_800915B0(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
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
    D_8005803C = (object->attribute >> 3) & 3;
    primitive = (BpPrimitiveHeader *)model->primitives;
    remaining = model->primitive_count;
    D_80058040 = (object->attribute >> 5) & 1;
    vertices = model->vertices;
    D_80058038 = (object->attribute >> 6) & 1;
    D_80058024 = (object->attribute >> 8) & 1;
    D_8005AB58 = (object->attribute >> 9) & 7;
    normals = model->normals;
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
            /* The renderer compares the stored word as a signed near limit. */
            if (depth < (long)D_800A5AEC) {
                goto next_triangle;
            }
            if (semi) {
                result = rand() % 60;
                SetDrawMode(&D_800A57E0, 0, 0, GetTPage(0, result == 0, 0, 0), 0);
            }

            if (flags < 0) {
                goto check_bounds;
            }
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                result = func_800920FC(&screen[0], &screen[1], &screen[2]);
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
                func_80096D78(&ot->org[depth], &D_800A57E0);
            }
            goto next_triangle;

        check_bounds:
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                a = func_80092084(screen[0].vx, screen[0].vy);
                b = func_80092084(screen[1].vx, screen[1].vy);
                c = func_80092084(screen[2].vx, screen[2].vy);
            }

            /* An inside vertex or an edge crossing both outcode fields needs clipping. */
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
                    func_80096D78(&ot->org[depth], &D_800A57E0);
                }
            }
        next_triangle:
            remaining--;
            primitive += 4;
            break;
        }
        /* Primitive strides below are in four-byte header units. */
        case 0x24:
            D_80058ACC = func_80094A30((BpTexturedTriangle *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x34:
            D_80058ACC = func_80093F20((BpGT3Primitive *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x30:
            D_80058ACC = (PACKET *)func_80093894((BpG3Primitive *)primitive, vertices, normals,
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
            D_80058ACC = func_800922A8((TMD_P_TNF3 *)primitive, vertices,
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
            D_80058ACC = func_80092DCC((TMD_P_TNG3 *)primitive, vertices,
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

// FUNCTION: COMB.BIN:0x80092084
short func_80092084(short x, short y)
{
    short result = x < D_800A5B20;

    if (D_800A5B28 < x) {
        result |= 2;
    }
    if (y < D_800A5B24) {
        result |= 4;
    }
    if (D_800A5B2C < y) {
        result |= 8;
    }
    return result;
}

// FUNCTION: COMB.BIN:0x800920FC
int func_800920FC(DVECTOR *first, DVECTOR *second, DVECTOR *third)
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

// FUNCTION: COMB.BIN:0x800922A8
PACKET *func_800922A8(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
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

        if (depth < (long)D_800A5AEC)
            continue;

        if (flag >= 0)
            result = func_800920FC(&((BpGT3Scratch *)scratch)->screen[0],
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

// FUNCTION: COMB.BIN:0x80092DCC
PACKET *func_80092DCC(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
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

        if (otz < (long)D_800A5AEC) continue;
        if (flags >= 0) {
            result = func_800920FC(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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

// FUNCTION: COMB.BIN:0x80093894
POLY_G3 *func_80093894(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= (long)D_800A5AEC) {
            if (flag >= 0) {
                visible = func_800920FC(&scratch->screen[0], &scratch->screen[1],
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

// FUNCTION: COMB.BIN:0x80093F20
PACKET *func_80093F20(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= (long)D_800A5AEC) {
            if (flag >= 0) {
                visible = func_800920FC(&screen[0], &screen[1], &screen[2]);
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

// FUNCTION: COMB.BIN:0x80094A30
PACKET *func_80094A30(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= (long)D_800A5AEC) {
            if (flag >= 0) {
                result = func_800920FC(screen, &screen[1], third);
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

// FUNCTION: COMB.BIN:0x80095448
void func_80095448(GsRVIEW2 *view, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    D_800A5AEC = view;
    D_800A5ED8 = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    D_800A5B20 = offset_x - D_80058E10 / 2;
    D_800A5B28 = offset_x + D_80058E10 / 2;
    D_800A5B24 = offset_y - D_80058E18 / 2;
    D_800A5B2C = offset_y + D_80058E18 / 2;
    projection = ReadGeomScreen();
    InitClip(D_800A57F0, D_80058E10, D_80058E18, projection, 0, 0x7FFF);
}

// FUNCTION: COMB.BIN:0x80095510
void func_80095510(GsRVIEW2 *view)
{
    D_800A5AEC = view;
}

// FUNCTION: COMB.BIN:0x80095520
void func_80095520(int distance)
{
    D_800A5ED8 = distance;
}

// FUNCTION: COMB.BIN:0x80095530
long func_80095530(short x, short z)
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

// FUNCTION: COMB.BIN:0x80095588
int func_80095588(short x, short z)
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

// FUNCTION: COMB.BIN:0x800955F0
void func_800955F0(VECTOR *start, VECTOR *end, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start->vx + (end->vx - start->vx) * distance_start / total;
    out->vy = start->vy + (end->vy - start->vy) * distance_start / total;
    out->vz = start->vz + (end->vz - start->vz) * distance_start / total;
}

// FUNCTION: COMB.BIN:0x800956FC
int func_800956FC(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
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

// FUNCTION: COMB.BIN:0x80095AEC
int func_80095AEC(int value, char *buffer, int width, char pad)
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

// FUNCTION: COMB.BIN:0x80095C84
void func_80095C84(GsOT_TAG *tag, int font)
{
    CombHudFontInit *fonts = (CombHudFontInit *)D_800A5B38;

    *(DR_MODE *)D_80058ACC = fonts[font].mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: COMB.BIN:0x80095D20
int func_80095D20(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
            func_80096CF4(tag, sprite);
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

// FUNCTION: COMB.BIN:0x80095E90
void func_80095E90(GsOT_TAG *tag, int index, char *text, int x, int y, int wrap)
{
    SPRT *sprite;
    DR_MODE *mode;
    int width;
    int height;

    index *= sizeof(CombHudFontInit);
    sprite = (SPRT *)((char *)D_800A5B38 + index);
    width = *(short *)((char *)&D_800A5B58 + index);
    height = *(short *)((char *)&D_800A5B5A + index);
    mode = (DR_MODE *)((char *)&((CombHudFontInit *)D_800A5B38)->mode + index);
    func_80095D20(tag, sprite, (unsigned char *)text, x, y, width, height, wrap);
    func_80096D78(tag, mode);
}

// FUNCTION: COMB.BIN:0x80096070
void func_80096070(void)
{
    int i;
    int offset;

    D_800A5B30 = 0;
    for (i = 0; i < 8; i++) {
        offset = i * sizeof(CombHudFontInit);
        *(short *)((char *)&D_800A5B58 + offset) = 0;
        *(short *)((char *)&D_800A5B5A + offset) = 0;
        *(int *)((char *)&D_800A5B5C + offset) = -1;
        *(int *)((char *)&D_800A5B60 + offset) = -1;
        *(int *)((char *)&D_800A5B64 + offset) = -1;
        *(int *)((char *)&D_800A5B68 + offset) = -1;
    }
}

// FUNCTION: COMB.BIN:0x800960E4
int func_800960E4(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int abr)
{
    CombHudFontInit *font;
    int index;
    int y;

    if (D_800A5B30 < 8) {
        font = (CombHudFontInit *)&D_800A5B38[D_800A5B30];
        func_80096DE8(tim, &font->sprite, &font->mode, abr);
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
        ((int *)((CombHudFont *)font)->unknown_24)[0] = ((unsigned short *)tim)[2];
        index = D_800A5B30++;
        y = ((unsigned short *)tim)[3];
        font->width = advance_x;
        font->height = advance_y;
        font->texture_y = y;
    } else {
        index = -1;
    }
    return index;
}

// FUNCTION: COMB.BIN:0x8009621C
void func_8009621C(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    CombHudFont *base = D_800A5B38;
    CombHudFont *entry;

    entry = &base[font];
    entry->red = red;
    entry->green = green;
    entry->blue = blue;
}

// FUNCTION: COMB.BIN:0x80095F24
void func_80095F24(GsOT_TAG *tag, int index, char *text, int x, int y, int wrap)
{
    SPRT *sprite;
    DR_MODE *mode;
    int width;
    int height;
    int screen_x;
    int screen_y;
    int offset;


    offset = index * sizeof(CombHudFontInit);
    sprite = (SPRT *)((char *)D_800A5B38 + offset);
    mode = (DR_MODE *)((char *)&((CombHudFontInit *)D_800A5B38)->mode + offset);
    width = *(short *)((char *)&D_800A5B58 + offset);
    height = *(short *)((char *)&D_800A5B5A + offset);
    if (x < 0) {
        screen_x = strlen(text);
        screen_x = -(screen_x >> 1) * sprite->w;
    } else {
        screen_x = x * sprite->w - (D_80058E10 >> 1);
    }
    screen_y = 0;
    do {
        if (y >= 0) {
            screen_y = y * sprite->h - (D_80058E18 >> 1);
        }
    } while (0);
    func_80095D20(tag, sprite, (unsigned char *)text, screen_x, screen_y, width, height, wrap);
    func_80096D78(tag, mode);
}

// FUNCTION: COMB.BIN:0x8009624C
void func_8009624C(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    CombHudFontInit *fonts = (CombHudFontInit *)D_800A5B38;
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

// FUNCTION: COMB.BIN:0x800962A0
void func_800962A0(int *input, int *output)
{
    if (D_800A5AF8.vx != D_800A5D98.vx ||
        D_800A5AF8.vy != D_800A5D98.vy ||
        D_800A5AF8.vz != D_800A5D98.vz) {
        D_800A5EB8 = D_80058E20;
        D_800A5AF8.vx = -D_800A5D98.vx;
        D_800A5AF8.vy = -D_800A5D98.vy;
        D_800A5AF8.vz = -D_800A5D98.vz;
        RotMatrix(&D_800A5AF8, &D_800A5EB8);
        D_800A5AF8 = D_800A5D98;
    }
    PushMatrix();
    /* The caller supplies three int components in a single in-place buffer. */
    ApplyMatrixLV(&D_800A5EB8, (VECTOR *)input, (VECTOR *)output);
    PopMatrix();
}

// FUNCTION: COMB.BIN:0x80096410
void func_80096410(SVECTOR *input, SVECTOR *output)
{
    if (D_800A5AF8.vx != D_800A5D98.vx ||
        D_800A5AF8.vy != D_800A5D98.vy ||
        D_800A5AF8.vz != D_800A5D98.vz) {
        D_800A5EB8 = D_80058E20;
        D_800A5AF8.vx = -D_800A5D98.vx;
        D_800A5AF8.vy = -D_800A5D98.vy;
        D_800A5AF8.vz = -D_800A5D98.vz;
        RotMatrix(&D_800A5AF8, &D_800A5EB8);
        D_800A5AF8 = D_800A5D98;
    }
    PushMatrix();
    ApplyMatrixSV(&D_800A5EB8, input, output);
    PopMatrix();
}

// FUNCTION: COMB.BIN:0x80096580
void func_80096580(SVECTOR *input, SVECTOR *output)
{
    if (D_800A5AF8.vx != D_800A5D98.vx ||
        D_800A5AF8.vy != D_800A5D98.vy ||
        D_800A5AF8.vz != D_800A5D98.vz) {
        D_800A5AF8 = D_800A5D98;
        D_800A5D70 = D_80058E20;
        RotMatrix(&D_800A5D98, &D_800A5D70);
    }
    PushMatrix();
    ApplyMatrixSV(&D_800A5D70, input, output);
    PopMatrix();
}

// FUNCTION: COMB.BIN:0x800966A8
void func_800966A8(SVECTOR *rotation)
{
    D_800A5D98.vx = 0;
    D_800A5D98.vy = 0;
    D_800A5D98.vz = 0;
    D_800A5AF8 = D_800A5D98;
    D_800A5D70 = D_80058E20;
    D_800A5EB8 = D_80058E20;
    D_800A5D98 = *rotation;
    D_800A5D98.vx = (D_800A5D98.vx << 20) >> 20;
    D_800A5D98.vy = (D_800A5D98.vy << 20) >> 20;
    D_800A5D98.vz = (D_800A5D98.vz << 20) >> 20;
}

// FUNCTION: COMB.BIN:0x800967EC
void func_800967EC(void)
{
    D_8009FF58 = 0x1000;
    D_8009FF5A = 0x4000;
    D_8009FF5C = 0x8000;
    D_8009FF5E = 0x2000;
    D_8009FF60 = 0x10;
    D_8009FF62 = 0x40;
    D_8009FF64 = 0x80;
    D_8009FF66 = 0x20;
    D_8009FF68 = 0x200;
    D_8009FF6A = 0x400;
    D_8009FF6C = 0x100;
    D_8009FF6E = 8;
    D_8009FF70 = 2;
    D_8009FF72 = 4;
    D_8009FF74 = 1;
    D_8009FF76 = 0x800;
}

// FUNCTION: COMB.BIN:0x80096CF4
void func_80096CF4(GsOT_TAG *tag, SPRT *sprite)
{
    *(SPRT *)D_80058ACC = *sprite;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(SPRT);
}

// FUNCTION: COMB.BIN:0x80096D78
void func_80096D78(GsOT_TAG *tag, DR_MODE *mode)
{
    *(DR_MODE *)D_80058ACC = *mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: COMB.BIN:0x80096DE8
void func_80096DE8(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr)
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

// FUNCTION: COMB.BIN:0x80096FA8
void func_80096FA8(BpAnimationState *state, GsDOBJ3 *objects,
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
            func_800968B4(&objects[i]);
        }
    }
}

// FUNCTION: COMB.BIN:0x80097074
void func_80097074(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third)
{
    if (first != 0) {
        D_800A5AB0[0] = *first;
    }
    if (second != 0) {
        D_800A5AB0[1] = *second;
    }
    if (third != 0) {
        D_800A5AB0[2] = *third;
    }
}

// FUNCTION: COMB.BIN:0x8009711C
BpAnimationFrame *func_8009711C(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_800971C0(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: COMB.BIN:0x800977A8
GsDOBJ3 *func_800977A8(BpAnimationState *state, unsigned long id)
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

// FUNCTION: COMB.BIN:0x80097800
GsDOBJ3 *func_80097800(BpAnimationState *state, unsigned long id, const unsigned long *ids)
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

// FUNCTION: COMB.BIN:0x800978B0
GsDOBJ3 *func_800978B0(BpAnimationState *state, unsigned long id)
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

// FUNCTION: COMB.BIN:0x8009797C
GsDOBJ3 *func_8009797C(BpAnimationState *state, unsigned long id)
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

// FUNCTION: COMB.BIN:0x80097A18
void func_80097A18(BpAnimationState *state, const int *indices,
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

// FUNCTION: COMB.BIN:0x80097B44
int func_80097B44(unsigned int *entry)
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

// FUNCTION: COMB.BIN:0x80097B98
BpAnimationFrame *func_80097B98(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_80097C3C(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: COMB.BIN:0x80097C3C
void *func_80097C3C(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    unsigned int word = *(unsigned int *)command;
    unsigned int *cursor = (unsigned int *)command + 1;
    unsigned int id = word & 0xffff;
    unsigned int opcode = (word >> 16) & 15;
    unsigned int flags = (word >> 20) & 15;
    unsigned int length = word >> 24;
    GsDOBJ3 *found;
    GsDOBJ3 *object;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;
    GsDOBJ3 temporary_object;
    MATRIX temporary_matrix;
    GsCOORD2PARAM temporary_parameters;

    found = func_800977A8(state, id);
    object = found;
    if (found == 0) {
        object = &temporary_object;
        matrix = &temporary_matrix;
        parameters = &temporary_parameters;
    } else {
        parameters = found->coord2->param;
        matrix = &found->coord2->coord;
        found->coord2->flg = 0;
    }
    switch (opcode) {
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
            unsigned int parent = *cursor;
            if (parent == 0 || parent == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = func_800977A8(state, parent)->coord2;
            }
        }
        break;
    case 2:
        func_80097A18(state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                func_800978B0(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                func_8009797C(state, id);
            }
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: COMB.BIN:0x8006FEE8
void func_8006FEE8(CombSurfaceState *surface, SVECTOR *delta, SVECTOR *result)
{
    CombSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    CombSceneEntry *entry = &D_800A5AE8[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    func_8006FC8C(&moved, &projected);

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

// FUNCTION: COMB.BIN:0x8007735C
int func_8007735C(GsOT_TAG *tag, int value, int x, int y, int field_width, int fill)
{
    int offset = D_800A5D28 * sizeof(CombHudFontInit);
    SPRT *sprite = (SPRT *)((char *)D_800A5B38 + offset);
    unsigned char saved_v = sprite->v0;
    short digits[16];
    int width;
    int padding;
    int requested;
    int i;
    int count;
    int advance;

    advance = *(short *)((char *)&D_800A5B58 + offset);
    sprite->v0 += sprite->h;
    width = field_width;
    padding = fill;
    if (value < 0) {
        value = -value;
    }
    if (width < 0) {
        requested = -1;
        width = 16;
        padding = -1;
    } else {
        requested = width;
    }

    i = 0;
    while (value > 0 && i < width) {
        digits[i++] = value % 10;
        value /= 10;
    }
    if (i == 0) {
        i = 1;
        digits[0] = 0;
    }
    while (i < width) {
        digits[i++] = padding;
    }

    count = 0;
    sprite->x0 = x;
    sprite->y0 = y;
    for (i = width - 1; i >= 0; i--) {
        if (digits[i] >= 0) {
            unsigned char saved_u = sprite->u0;

            sprite->u0 += sprite->w * digits[i];
            func_80096CF4(tag, sprite);
            sprite->u0 = saved_u;
            sprite->x0 += advance;
            count++;
        } else if (requested >= 0) {
            sprite->x0 += advance;
            count++;
        }
    }
    func_80095C84(tag, D_800A5D28);
    sprite->v0 = saved_v;
    return count;
}

// FUNCTION: COMB.BIN:0x80078470
void func_80078470(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time, int score)
{
    char suffix[4];
    GsOT_TAG *tag = ot->org + 3;

    *(CombPointsSuffix *)suffix = *(CombPointsSuffix *)D_80099210;
    func_80077EE4(ot, x, y, first_time);
    y += 9;
    func_80077EE4(ot, x, y, second_time);
    y += 9;
    func_8007735C(tag, score, x, y, 5, -1);
    x += 40;
    func_80095E90(ot->org + 3, D_800A5D28, suffix, x, y, 0);
}

// FUNCTION: COMB.BIN:0x8007891C
void func_8007891C(void)
{
    return;
}

// FUNCTION: COMB.BIN:0x80078924
void func_80078924(GsOT *ot, char *text, int x, int y, int wrap)
{
    GsOT_TAG *tag = &ot->org[3];
    int offset = D_800A5D34 * sizeof(CombHudFontInit);
    SPRT *sprite = (SPRT *)((char *)D_800A5B38 + offset);
    DR_MODE *mode = (DR_MODE *)((char *)&((CombHudFontInit *)D_800A5B38)->mode + offset);
    int width = *(short *)((char *)&D_800A5B58 + offset);
    int height = *(short *)((char *)&D_800A5B5A + offset);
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
    func_80078A7C(tag, sprite, (unsigned char *)text, screen_x, screen_y, width, height, wrap);
    func_80096D78(tag, mode);
}

// FUNCTION: COMB.BIN:0x80078A7C
int func_80078A7C(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
        func_80078BFC(tag, sprite);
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

// FUNCTION: COMB.BIN:0x80078BFC
void func_80078BFC(GsOT_TAG *tag, SPRT *sprite)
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

// FUNCTION: COMB.BIN:0x8007E6D4
void func_8007E6D4(int sample, int fadeInDuration, short volume)
{
    D_8009C52C[10][0] = fadeInDuration;
    D_8009C52C[10][1] = -1;
    D_8009C584 = volume;
    D_800A4D78 = 0;
    func_80015C8C(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: COMB.BIN:0x8007E728
int func_8007E728(int fadeOutDuration, int singleStep)
{
    int volume;

    if (fadeOutDuration > 0) {
        D_8009C580 = fadeOutDuration;
        D_8009C57C = -1;
        D_800A4D78 = 0;
    }

    if ((D_8009C57C > 0 && D_800A4D78 < D_8009C57C) ||
        (D_8009C580 > 0 && D_800A4D78 < D_8009C580)) {
        D_800A4D78++;
    } else {
        D_800A4D78 = 0;
    }

    if (D_8009C57C > 0) {
        if (D_800A4D78 < D_8009C57C) {
            if (!singleStep) {
                D_800A4D78++;
            }
            volume = D_8009C584 * D_800A4D78 / D_8009C57C;
        } else {
            volume = D_8009C584;
            D_8009C57C = -1;
        }
    } else if (fadeOutDuration > 0) {
        if (D_800A4D78 < D_8009C580) {
            if (!singleStep) {
                D_800A4D78++;
            }
            volume = D_8009C584 * (D_8009C580 - D_800A4D78) / D_8009C580;
        } else {
            D_8009C580 = -1;
            volume = 0;
        }
    } else {
        volume = D_8009C584;
    }

    func_80015D84(0x100000, volume);
    return volume;
}

// FUNCTION: COMB.BIN:0x8007E918
void func_8007E918(void)
{
    D_8009C57C = -1;
    D_8009C580 = -1;
    D_8009C584 = 0;
    D_800A4D78 = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: COMB.BIN:0x8007E960
void func_8007E960(unsigned int layout)
{
    if (layout >= 5) {
        layout = 0;
    }

    D_8009FF58 = 0x1000;
    D_8009FF5A = 0x4000;
    D_8009FF5C = 0x8000;
    D_8009FF5E = 0x2000;
    D_8009FF68 = 0x0200;
    D_8009FF6A = 0x0400;
    D_8009FF6C = 0x0100;
    D_8009FF72 = 0x0004;
    D_8009FF74 = 0x0001;
    D_8009FF76 = 0x0800;

    D_8009FF66 = D_8009C588[layout][0];
    D_8009FF62 = D_8009C588[layout][1];
    D_8009FF60 = D_8009C588[layout][2];
    D_8009FF64 = D_8009C588[layout][3];
    D_8009FF6E = D_8009C588[layout][4];
    D_8009FF70 = D_8009C588[layout][5];
}

// FUNCTION: COMB.BIN:0x80089504
int func_80089504(int event, int selection, int value, int mode)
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
        *(void **)buffer->unknown_78 = func_800896C0(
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

// FUNCTION: COMB.BIN:0x800896C0
void *func_800896C0(u_long *ot, void *cursor, unsigned int pressed,
                    BpMenuState *state, int x, int y)
{
    SpriteTexture texture = D_80099A20;
    RECT font = D_80099A2C;
    CVECTOR color = D_80099A34;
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
        cursor = func_80089EB0(ot, cursor, state->selection, x, y, 0, state->mode, 0);
        cursor = func_8008A50C(ot, cursor, state->selection, x, y + 48, 0, state->mode, 0);
        cursor = func_8008AB98(ot, cursor, state->selection, x, y + 96, 0, state->mode, 0);
        if (pressed != -1 && state->timer == 0) {
            cursor = func_8008B9DC(ot, cursor, x + 56,
                                  bp_menu_cursor_y(state->value * 48, y + 60),
                                  100 - ((D_80047DC0 & 15) >> 1));
        }
        break;
    case 1:
        cursor = func_80089C40(ot, cursor, state->value, state->selection,
                              state->delay, state->mode, x, y);
        break;
    case 2:
        cursor = func_80089C40(ot, cursor, state->value, state->selection,
                              20 - state->delay, state->mode, x, y);
        break;
    case 3:
        switch (state->value) {
        case 0:
            cursor = func_80089EB0(ot, cursor, state->selection, x, y, 256, state->mode, 0);
            break;
        case 1:
            cursor = func_8008A50C(ot, cursor, state->selection, x, y, 256, state->mode, 0);
            break;
        case 2:
            cursor = func_8008AB98(ot, cursor, state->selection, x, y, 256, state->mode, 0);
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

// FUNCTION: COMB.BIN:0x80089C40
unsigned char *func_80089C40(u_long *ot, unsigned char *packet, int value, int selection,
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
    packet = func_80089EB0(ot + 1, packet, selection, offset_x + x,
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
    packet = func_8008A50C(ot + 1, packet, selection, offset_x + x,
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
    return func_8008AB98(ot + 1, packet, selection, offset_x + x,
                         offset_y + y, progress, mode, 0);
}

// FUNCTION: COMB.BIN:0x80089EB0
unsigned char *func_80089EB0(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    BpRecordColors colors = D_80099A38;
    CVECTOR color;
    BackgroundTextures textures = D_80099A40;
    int pulse;
    int draw_y;
    int remaining;
    int row;
    int column_x;
    unsigned char *label = D_80099A54;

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
    packet = func_8001DFCC(
        ot, packet, x + 24, draw_y, textures.entries[0].w, textures.entries[0].h,
        3, &color, 128, 0);

    draw_y += 22;
    row = 0;
    do {
        /* D_80057670 addresses the first 12-byte row after the three split times. */
        packet = func_8008AFF8(ot, packet, x + 24, draw_y, row,
                    (unsigned int *)((unsigned char *)&card_game_records[selection].words[3] + row * 12),
                    mode && row == ((BpRecordHighlight *)mode)->selected);
        packet = (unsigned char *)func_8008B418(ot, (SPRT *)packet, x + 52, draw_y,
                    *(unsigned int *)((unsigned char *)D_80057670 + row * 12 +
                                      selection * sizeof(CardGameRecord)),
                    mode && row == ((BpRecordHighlight *)mode)->selected);
        color = colors.entries[0];
        if (mode && row == ((BpRecordHighlight *)mode)->selected) {
            color.r += (255 - color.r) * fade / 255;
            color.g += (255 - color.g) * fade / 255;
            color.b += (255 - color.b) * fade / 255;
        }
        packet = func_8001DFCC(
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
    packet = func_8001DFCC(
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
        D_80099A55 = row + '1';
        packet = func_8008B604(ot, packet, column_x, draw_y, label);
        column_x += 20;
        packet = (unsigned char *)func_8008B418(ot, (SPRT *)packet, column_x, draw_y,
                    card_game_records[selection].words[row],
                    mode && ((BpRecordHighlight *)mode)->flags[row] != 0);
        column_x += 74;
        row++;
    } while (row < 3);

    return func_8001DFCC(
        ot, packet, x + 24, draw_y, 272, 16, 3, &colors.entries[1], 128, 0);
}

// FUNCTION: COMB.BIN:0x8008A50C
unsigned char *func_8008A50C(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    BpRecordColors colors = D_80099A58;
    CVECTOR color;
    BackgroundTextures textures = D_80099A60;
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
    packet = func_8001DFCC(
        ot, packet, x + 24, current_y, textures.entries[0].w, textures.entries[0].h,
        3, &color, 128, 0);

    current_y += 22;
    row = 0;
    do {
        /* D_80057694 points at the first 12-byte score row. */
        packet = func_8008AFF8(ot, packet, x + 24, current_y, row,
                    (unsigned int *)((unsigned char *)&card_game_records[selection].words[12] + row * 12),
                    mode && row == ((BpScoreHighlight *)mode)->row);
        packet = (unsigned char *)func_8008B68C(ot, (SPRT *)packet, x + 60, current_y,
                    *(unsigned int *)((unsigned char *)D_80057694 + row * 12 +
                                      selection * sizeof(CardGameRecord)),
                    mode && row == ((BpScoreHighlight *)mode)->row, 2);
        color = colors.entries[0];
        if (mode && row == ((BpScoreHighlight *)mode)->row) {
            color.r += ((255 - color.r) * fade) / 255;
            color.g += ((255 - color.g) * fade) / 255;
            color.b += ((255 - color.b) * fade) / 255;
        }
        packet = func_8001DFCC(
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
    packet = (unsigned char *)func_8008B68C(ot, (SPRT *)packet, x + 120, current_y,
                card_game_records[selection].words[30],
                mode && ((BpScoreHighlight *)mode)->total != 0, 2);
    packet = func_8001DFCC(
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
        packet = func_8008B604(ot, packet, x + 24, current_y,
                    (unsigned char *)&card_game_records[selection].words[31] + row * 34);
        packet = func_8001DFCC(
            ot, packet, x + 24, current_y, 272, 16, 3, &colors.entries[1], 128, 0);
    }
    return packet;
}

// FUNCTION: COMB.BIN:0x8008AFF8
PACKET *func_8008AFF8(unsigned long *ordering_table, PACKET *packet,
                     int x, int y, int index, unsigned int *record, int selected)
{
    CombAnnouncementVariants labels = D_80099A84;
    CombStatusIcons icons = D_80099AA4;
    CombStatusPages pages = D_80099AC0;
    CombRankingTextures textures = D_80099AD0;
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

// FUNCTION: COMB.BIN:0x8008B418
DR_TPAGE *func_8008B418(unsigned long *ordering_table, SPRT *sprite, int x, int y,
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

// FUNCTION: COMB.BIN:0x8008B604
unsigned char *func_8008B604(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text)
{
    RECT texture = D_80099A2C;
    CVECTOR color = D_80099A34;

    return func_80012C30(ordering_table, packet, &texture, 0x733e,
                         x, y + 2, text, &color, 0);
}

// FUNCTION: COMB.BIN:0x8008D5B0
SPRT *func_8008D5B0(unsigned long *ordering_table, SPRT *sprite, int x, int y,
                    int selection, int *values, int show_second)
{
    BpResultTextures textures = D_80099BBC;
    BpResultPositions positions = D_80099C18;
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
    sprite = (SPRT *)func_8008B418(ordering_table, sprite, x + 0x80, 0x60,
                                  values[0], values[3] == 0);
    sprite = (SPRT *)func_8008B68C(ordering_table, sprite, x + 0x88, 0x80,
                                  values[1], values[4] == 0, 2);
    sprite = (SPRT *)func_8008B68C(ordering_table, sprite, x + 0x88, 0xa0,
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
                sprite = (SPRT *)func_8008B9DC(ordering_table, (SPRT_16 *)sprite,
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

// FUNCTION: COMB.BIN:0x80090920
void *func_80090920(u_long *ordering_table, void *cursor, short x, short y,
                    short width, CVECTOR *colors)
{
    BpBarHeights heights = D_80099DB8;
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

// FUNCTION: COMB.BIN:0x80090DA4
POLY_FT4 *func_80090DA4(u_long *ordering_table, POLY_FT4 *cursor,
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

// FUNCTION: COMB.BIN:0x800910E0
void func_800910E0(int radius, SVECTOR *rotation, SVECTOR *result)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result->vx = horizontal * rsin(rotation->vy) >> 12;
    result->vy = radius * rsin(rotation->vx) >> 12;
    result->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: COMB.BIN:0x80091188
long func_80091188(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: COMB.BIN:0x80091220
void func_80091220(unsigned char *source, BpKidHeader *dest, unsigned int sourceSize,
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

// FUNCTION: COMB.BIN:0x80091480
int func_80091480(BpKidHeader *source, unsigned char *output)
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

// FUNCTION: COMB.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    short saved_record;
    int result;
    BpSelectionView *selection;
    FileLoadState *assets;

    D_800A5D5C = (CombSettings *)&D_800570C8;
    D_800A5B1C = (CardGameSettings *)((unsigned char *)&D_800570C8 + 0x2c);
    D_800A5D50 = (short *)((unsigned char *)&D_800570C8 + 0x46);
    D_800A5D14 = (int *)((unsigned char *)&D_800570C8 + 0x50);
    D_800A5B00 = (CardGameRecord *)((unsigned char *)&D_800570C8 + 0x59c) + D_800570DC;
    SpuSetKey(0, 0x800000);
    /* The two asset loads below use a zero base in the original code. */
    assets = 0;
    if (((BpSelectionView *)D_800A5D5C)->mode == 0) {
        state->file_5c = 0;
    }
    func_80012770(320, 240);
    D_800A5D4C = (CombPlaybackRecord *)state->unknown_04;
    saved_record = ((BpSelectionView *)D_800A5D5C)->record;
    switch (((BpSelectionView *)D_800A5D5C)->mode) {
    case 0:
    case 5:
        ((BpSelectionView *)D_800A5D5C)->record = 14;
        break;
    case 1:
        ((BpSelectionView *)D_800A5D5C)->record = D_80047CF8[D_800A5D5C->course];
        break;
    case 2:
    case 3:
    case 4:
        selection = (BpSelectionView *)D_800A5D5C;
        if (saved_record != 10) {
            selection->record = D_80047CF8[saved_record];
        } else {
            selection->record = 0;
        }
        break;
    case 7:
        ((BpSelectionView *)D_800A5D5C)->record = 15;
        break;
    case 8:
        ((BpSelectionView *)D_800A5D5C)->record = 20;
        break;
    default:
        ((BpSelectionView *)D_800A5D5C)->record = 0;
        break;
    }
    result = func_80063020(state, 0);
    ((BpSelectionView *)D_800A5D5C)->record = saved_record;
    if (result < 5) {
        if (result > 1) goto process;
    } else if (result == 5) {
        return 3;
    }
    goto fallback;

process:
    switch (((BpSelectionView *)D_800A5D5C)->mode) {
    case 0:
        ((BpSelectionView *)D_800A5D5C)->mode = 1;
        func_80015C8C(0xdc9, 0x800000, 12, 192);
        func_8001EC78(assets->file_13);
        DrawSync(0);
        func_8001EC78(assets->file_14);
        DrawSync(0);
        func_8005AEA4(state);
        /* Both transitions through func_8001C67C leave v0 untouched on return. */
        func_8001C67C((unsigned int *)state, 2);
        return;
    case 1:
        func_80015C8C(0xdc9, 0x800000, 12, 192);
        ((BpSelectionView *)D_800A5D5C)->mode = 0;
        ++*D_800A5D14;
        if (result == 2) {
            func_8005AEA4(state);
            func_8001C67C((unsigned int *)state, 1);
            state->file_5c = 0;
            return;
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
    return 3;

fallback:
    func_8001BF08();
    func_8001C130(state, 1);
    return 3;
}

// FUNCTION: COMB.BIN:0x8005AF30
void func_8005AF30(int course, int character_flag, int motion_flag, int alternate, int active)
{
    int i;
    int index;
    int direction;
    int choice;
    int second;
    int value;
    BpInputEntry *settings;
    CombCourseRecord *entry;
    int offset;
    GsOT *table0, *table1, *tables;

    D_8009FFAC = 0;
    func_8005B968(0, 0);
    D_8009FFB0 = 0;
    func_8005BA08(2);
    i = 0;
    tables = D_800A49E4[0];
    table1 = tables + 1;
    offset = 0;
    table0 = tables;
    D_80099ED4 = 0;
    do {
        func_8006406C(table0, *(GsOT_TAG **)((char *)D_800A4A0C + offset), 11);
        table0 += 2;
        i++;
        func_8006406C(table1, *(GsOT_TAG **)((char *)D_800A4A10 + offset), 11);
        table1 += 2;
        offset += 8;
    } while (i < 1);
    func_8005BBD8(0);
    for (i = 0; i < 4; i++) {
        index = 0;
        if (i != 0) index = i != 2;
        settings = (BpInputEntry *)D_800A5D5C + index;
        choice = settings->value;
        second = settings->mode;
        value = -1;
        if ((unsigned int)i >= 2) choice = ~choice;
        func_8006457C(&D_8009FFC4[i], i, choice, second, value,
                     (int)((char *)D_8009FFC4 + 0x80 + i * 0x1288),
                     (int)((char *)D_8009FFC4 + 0x380 + i * 0x1288),
                     (int)((char *)D_8009FFC4 + 0xd80 + i * 0x1288));
        if (i == 0) D_800A001F = 0x80;
    }
    D_8009FFC0 = D_8009FFB8[0];
    for (i = 0; i < 2; i++) {
        index = D_8005AB5C == 2;
        if (i != 0) {
            index++;
            index &= 1;
        }
        direction = 1;
        if (!index) direction = -1;
        choice = character_flag;
        if (i == 1) choice = -(D_80010CE4[D_800A5D5C->second_character] != 0);
        func_80064AC0(D_800A5B10[i], D_8009FFB8[i], choice, 6, direction, active);
        func_8005FC84(D_800A5B10[i], &D_8009FFC4[i], 0, 0);
    }
    D_800A4A34 = D_80099ED8[course];
    i = 0;
    entry = D_800A4A34;
    do {
        i++;
        entry->active = ~entry->value >> 31;
        entry++;
    } while (i < 10);
    D_800A4A38 = -1;
    D_800A5D90 = 0;
    ((unsigned char *)&D_800A4A40.tag)[3] = 3;
    D_800A4A40.code = 0x60;
    D_800A4A40.r0 = 0;
    D_800A4A40.g0 = 0;
    D_800A4A40.b0 = 0;
    D_800A4A40.code |= 2;
    D_800A4A40.x0 = -D_80058E10 / 2;
    D_800A4A40.y0 = -D_80058E18 / 2;
    D_800A4A40.w = D_80058E10;
    D_800A4A40.h = D_80058E18;
    SetDrawMode(&D_800A4A60, 0, 0, GetTPage(0, 1, 0, 0), 0);
    D_800A5D58 = 0;
    ((unsigned char *)&D_800A4A50.tag)[3] = 3;
    D_800A4A50.code = 0x60;
    D_800A4A50.r0 = 0;
    D_800A4A50.g0 = 0;
    D_800A4A50.b0 = 0;
    D_800A4A50.code |= 2;
    D_800A4A50.x0 = -D_80058E10 / 2;
    D_800A4A50.y0 = -D_80058E18 / 2;
    D_800A4A50.w = D_80058E10;
    D_800A4A50.h = D_80058E18;
    SetDrawMode(&D_800A4A6C, 0, 0, GetTPage(0, 2, 0, 0), 0);
    {
        char **menu = &D_800A5EE0[5];
        for (i = 5; i >= 0; i--) *menu-- = 0;
    }
    D_800A5EE0[2] = D_800980EC;
    D_800A5EE0[3] = D_800980F8;
    D_800A4A30 = motion_flag;
    D_800A4A78 = alternate;
    i = 6;
    switch (course) {
    case 2: D_800A5D64 = i; break;
    case 8: D_800A5D64 = 10; break;
    default: D_800A5D64 = 12; break;
    }
    i = 0;
    D_8009FF78 = 0x1000;
    D_8009FF7A = 0x1000;
    D_8009FF7C = 0x1000;
    D_8009FF80 = 0x1000 >> D_80099ED0;
    D_8009FF82 = D_8009FF80;
    D_8009FF84 = D_8009FF80;
    do {
        if (((CombPlayerObjectView *)D_800A5B10[i])->object->index == 5)
            (&D_8009FF88)[i] = 0xc00;
        else
            (&D_8009FF88)[i] = 0x1000;
        i++;
    } while (i < 2);
    {
        int *state;
        i = 4;
        state = &D_800A4A8C;
        do { *state-- = 0; i--; } while (i >= 0);
    }
    D_8009FFA4 = 0;
    switch (D_800A5D5C->option) {
    case 0: D_8009FF98 = 2; break;
    case 1: D_8009FF98 = 1; break;
    case 2: D_8009FF98 = 3; break;
    default: D_8009FF98 = 4; break;
    }
    D_8009FFA0 = 0;
    D_8009FF9C = ((CombOptionView *)D_800A5D5C)->flag != 0;
}

// FUNCTION: COMB.BIN:0x8005D910
int func_8005D910(GsOT *ot, int view, int first, int second, int mode)
{
    CombRenderPlayer *player;
    CombCamera *camera;
    CombPlayerView *position;
    CombRenderPlayer *other;
    int state;
    int depth;
    int different;
    int motion;
    int result;
    CombMarker *markers;
    int index;
    CombMarker *marker;
    int limit;
    int slot;
    long angle;

    player = (CombRenderPlayer *)D_800A5B10[view];
    camera = player->camera;
    state = camera->state;
    depth = D_80099ED0 + 3;
    different = -(first != second);
    motion = player->motion;
    position = &player->view;
    func_8005EEE0(ot, (CombPlayerHudView *)player, first, second);
    if (first == second && second != 3) {
        index = 0;
        if (player->state == 0) {
            if (((position->buttons ^ position->previous_buttons) & position->buttons & D_8009FF60) != 0) {
                if (second == 0 && (unsigned int)(state - 3) >= 2) {
                    index = -(motion == 0);
                }
            } else if (second == 5) {
                if (state == 1) index = -1;
            } else if (player->previous_state != 0) {
                if (camera->previous_state != state && motion == 0) index = -1;
            } else if (motion != 0) {
                if (player->previous_motion == 0) {
                    camera->previous_state = state;
                    if (state == 1) index = -1;
                }
            } else if (player->previous_motion != 0 && camera->previous_state != state) {
                index = -1;
            }
        } else if (player->previous_state == 0) {
            camera->previous_state = state;
            if (state == 1) index = -1;
        }
        if (index == -1 && player->pose->amount < 0) {
            func_800608D4((CombPlayerSurfaceMotionView *)player);
            state = camera->state;
            func_80060940((CombPlayerCameraView *)player, state);
        }
    }
    func_80061E48((CombCameraPlayerView *)player, different);
    func_8005DF88(ot, camera, &position->position, 1, camera->draw_parameter);
    GsScaleScreen((SVECTOR *)&D_8009FF78);
    result = func_8005DEE4(D_800A5D5C->course, position->region);
    if (result == -1) {
        limit = 150;
        if (second != 3) limit = -1;
        func_80078FAC(ot, (void *)(D_80099ED4 * 4 + 0x1F800000), limit);
    }
    if (D_800A4A78 != 0) {
        if (state != 3 && state != 5) {
            func_80079C84(ot, position->current.vx - position->previous.vx,
                         position->current.vy - position->previous.vy,
                         position->current.vz - position->previous.vz,
                         1, (void *)(D_80099ED4 * 4 + 0x1F800000), first != second);
        } else {
            func_80079C84(ot, 0, 0, 0, 1, (void *)(D_80099ED4 * 4 + 0x1F800000), 0);
        }
    }
    index = 0;
    markers = &player->marker;
    do {
        other = (CombRenderPlayer *)D_800A5B10[index];
        if (other->active != 0) {
            if (index == view) {
                if (state == 1 && camera->flag < 0 && motion == 0 && player->state != 3) goto next_player;
                other->render_transform.coord.t[0] = 0;
                other->render_transform.coord.t[1] = 0;
                other->render_transform.coord.t[2] = 0;
            } else {
                if (mode == 0) goto next_player;
                other->render_transform.coord.t[0] = other->view.position.vx - position->position.vx;
                other->render_transform.coord.t[1] = other->view.position.vy - position->position.vy;
                other->render_transform.coord.t[2] = other->view.position.vz - position->position.vz;
            }
            func_8007A648(ot, other->effects, &other->render_transform);
            func_8005E7A4(ot, (CombPlayer *)other, index);
            if (second == 0 && index != view && func_8006BD38(ot, (CombPlayer *)other, depth, -32) == 0) {
                if (view >= index) marker = &markers[index];
                else {
                    slot = index - 1;
                    marker = &markers[slot];
                }
                angle = ratan2(other->view.current.vx - position->current.vx,
                               other->view.current.vz - position->current.vz);
                limit = (camera->heading - angle) << 20 >> 20;
                /* This call also passes the player's display parameter in the sixth slot. */
                ((void (*)(GsOT *, int *, int, int, int, int))func_8006BE3C)(
                    ot, &marker->state, different, marker->duration,
                    limit, other->marker_parameter);
            }
            other->render_transform.coord.t[0] = 0;
            other->render_transform.coord.t[1] = 0;
            other->render_transform.coord.t[2] = 0;
        }
next_player:
        index++;
    } while (index < 2);
    func_8005EB18(ot, (CombPlayer *)player);
    return result;
}

// FUNCTION: COMB.BIN:0x8005BDCC
int func_8005BDCC(int mode, int duration)
{
    int limit;
    unsigned int previous_input2;
    unsigned short checkpoint;
    short result;
    unsigned int input1;
    unsigned int input_scratch;
    unsigned int previous_input1;
    unsigned int pressed;
    BpViewState *view;
    int phase;
    CombCourseRecord *event;
    int index;
    CombRacePlayer *current;
    GsOT *current_ot;
    unsigned char shade;
    BpNearbyPlayer *nearby;
    int boost;
    int value;
    int condition;
    short lap_count;
    short lap;
    int scratch;
    int elapsed;
    /* Shared by the history loop, saved control flags and remaining time. */
    int work;
    short section_id;
    short timeout[2];
    int replay_cursor[2];
    unsigned int input2;
    CombRacePlayer *player;
    CombRacePlayer *opponent;
    /* Reuse the table address for the timer base to avoid hoisting D_800A5B10. */
    void *table;
    int pause_enabled;
    int previous_state;
    int state;
    int menu_choice;
    int menu_player;
    int previous_remaining;
    int warning_delay;
    unsigned short volume;
    int fade_step;
    int fade_start;

    menu_choice = -1;
    input2 = 0;
    menu_player = -1;
    previous_remaining = 0;
    warning_delay = 0x96;
    do {
        timeout[0] = 150;
        volume = 0;
    } while (0);
    timeout[1] = 150;
    fade_step = 5;
    fade_start = duration - 255 / fade_step;
    phase = duration;
    input1 = 0;
    replay_cursor[0] = 0;
    replay_cursor[1] = 0;
    table = D_800A5B10;
    player = *(CombRacePlayer **)table;
    opponent = (CombRacePlayer *)D_800A5B10[1];
    if (fade_start == duration) {
        fade_start = duration - 1;
    }
    D_8009FFA8 = mode;

    func_80015C8C(0x5ce, 0x100000, 0x21, 0);
    func_8007E048(4, 0);
    table = D_800A5AE0;
    D_8009A398 = player->lap_times[0] + *(int *)table;
    D_800A4A20[0] = (PACKET *)func_8001F1A0(72000);
    if (D_800A4A20[0] != (PACKET *)0x0) {
        D_800A4A20[1] = (PACKET *)func_8001F1A0(72000);
    }
    work = func_8001BCB4(-1, 2);
    if (work != 2) {
        D_8009FFAC = 3;
    }
    if (duration == 0) {
        D_8009FFA8 = 2;
    }
    if (D_8009FFA8 == 2) {
        state = 0;
        func_800733B4((CombPlayer *)player, (CombPlayer *)opponent, 4);
        index = 0;
        do {
            current = (CombRacePlayer *)D_800A5B10[index];
            checkpoint = current->lap + 1;
            current->lap = checkpoint;
            current->lap_times[(short)checkpoint] = 0;
            for (work = 0; work < 3; ++work) {
                ((CombPlaybackPlayerView *)current)->surfaces[work].kind = 0;
            }
            ++index;
        } while (index < 2);
    } else {
        state = 3;
        if (D_8009FFA8 != 8) {
            func_80060940((CombPlayerCameraView *)player, 5);
        }
        func_800733B4((CombPlayer *)player, (CombPlayer *)opponent, 3);
        index = 0;
        do {
            current = (CombRacePlayer *)D_800A5B10[index];
            for (work = 0; work < 3; ++work) {
                ((CombPlaybackPlayerView *)current)->surfaces[work].kind = 0;
            }
            ++index;
        } while (index < 2);
        fade_step = 0xff / (phase - fade_start);
    }
    D_8009FFC0->unknown_02 = D_8009FFC0->state;
    pause_enabled = -(unsigned int)(state != 3);
    previous_state = state;
    if (-1 < *(short *)D_800A5D5C->unknown_16) {
        func_80017074((int)*(short *)D_800A5D5C->unknown_16, 2);
    }

    while (D_8009FFAC == 0) {
        {
            GsOT *ot;
            int buffer;
            limit = 0;
            buffer = GsGetActiveBuff();
            GsSetWorkBase(D_800A4A20[buffer]);
            ot = &D_800A49E4[0][buffer];
            do {
                D_800A5D0C[limit] = &ot[limit * 2];
                ClearOTagR((u_long *)ot[limit * 2].org, 0x800);
                limit++;
            } while (limit < 1);
        }
        previous_input1 = input1;
        input1 = func_80075A68();
        input_scratch = func_80075AFC(input1);
        previous_input2 = input2;
        input2 = input_scratch;

        /* Modes 6 through 8 play back the recorded input stream. */
        if (D_8009FFA8 < 9) {
            if (D_8009FFA8 <= 5)
                goto use_controller;
            index = 0;
            do {
                current = (CombRacePlayer *)D_800A5B10[index];
                work = current->frame;
                ++index;
                current->input = current->input_history[work];
            } while (index < 2);
        } else {
use_controller:
            index = 0;
            do {
                if (index == 0) {
                    ((CombRacePlayer *)D_800A5B10[0])->input = input1;
                } else if (index == 1) {
                    ((CombRacePlayer *)D_800A5B10[1])->input = input2;
                } else {
                    ((CombRacePlayer *)D_800A5B10[index])->input = 0;
                }
                ++index;
            } while (index < 2);
        }
        current_ot = D_800A5D0C[0];
        if (D_800A5D90 != 0) {
            D_800A4A40.r0 = D_800A5D90;
            D_800A4A40.g0 = D_800A5D90;
            D_800A4A40.b0 = D_800A5D90;
            *(TILE *)D_80058ACC = D_800A4A40;
            ((GsOT_TAG *)D_80058ACC)->p = current_ot->org[3].p;
            current_ot->org[3].p = (unsigned long)D_80058ACC;
            D_80058ACC += sizeof(TILE);
            func_80096D78(current_ot->org + 3, &D_800A4A60);
        }
        current_ot = D_800A5D0C[0];
        shade = player->shade;
        if (shade != 0) {
            D_800A4A40.r0 = shade;
            D_800A4A40.g0 = shade;
            D_800A4A40.b0 = shade;
            *(TILE *)D_80058ACC = D_800A4A40;
            ((GsOT_TAG *)D_80058ACC)->p = current_ot->org[3].p;
            current_ot->org[3].p = (unsigned long)D_80058ACC;
            D_80058ACC += sizeof(TILE);
            func_80096D78(current_ot->org + 3, &D_800A4A60);
        }
        if (D_8009FFA8 == 2) {
            if ((input1 & 0x20) != 0) {
                if ((D_800A5D50[1] != 0) && (((input1 ^ previous_input1) & input1 & 1) != 0)) {
                    D_800A5D24 = -(unsigned int)(D_800A5D24 == 0);
                }
                if ((*D_800A5D50 != 0) && (((input1 ^ previous_input1) & input1 & 2) != 0)) {
                    D_800A4A30 = -(unsigned short)(D_800A4A30 != -1);
                }
            }
        } else {
            index = 0;
            if (D_800A5D90 == 0) {
                if (D_8009FFA8 == 8) {
                    index = -(unsigned int)(((input1 ^ previous_input1) & input1 & 0x8f0) != 0);
                } else if ((((input1 ^ previous_input1) & input1 & 0x800) != 0) ||
                                (((input2 ^ previous_input2) & input2 & 0x800) != 0)) {
                    index = -1;
                }
            }
            if (index == -1) {
                fade_start = player->frame;
                phase = fade_start + 255 / fade_step;
                if (player->finish_frame < phase) {
                    fade_step = 255 / (player->finish_frame - fade_start);
                }
            }
            if (fade_start <= player->frame) {
                if (player->frame == fade_start) {
                    func_8001742C(4);
                }
                limit = D_800A5D90 + fade_step;
                limit = limit > 255 ? 255 : limit;
                D_800A5D90 = limit;
                if (limit == 255) {
                    D_8009FFAC = 3;
                }
            }
        }
        if ((((D_800A5EAC != 0) || (D_800A5EB0 != 0)) && (state == 0)) &&
              ((player->view->state != 3 && (opponent->view->state != 3)))) {
            previous_state = 0;
            state = 2;
            menu_choice = -1;
            if ((D_800A5EAC == 0) || (D_800A5EB0 == 0)) {
                condition = D_800A5EB0 != 0;
            } else {
                condition = D_8005AB5C != 2;
            }
            menu_player = -(unsigned int)condition;
            func_800606F0();
        }
        switch (state) {
        case 0:
        case 3:
            if ((pause_enabled != 0) && (D_8009FFC0->state != 3)) {
                if (opponent->view->state != 3 &&
                        ((pressed = (input1 ^ previous_input1) & input1 & 0x800) != 0 ||
                          ((input2 ^ previous_input2) & input2 & 0x800) != 0)) {
                    previous_state = state;
                    state = 2;
                    menu_choice = -1;
                    if (pressed != 0) {
                        if (((input2 ^ previous_input2) & input2 & 0x800) != 0) {
                            menu_player = -(D_8005AB5C == 1);
                        } else {
                            menu_player = -1;
                        }
                    } else {
                        menu_player = 0;
                    }
                }
                if (state - 1U < 2) {
                    func_80016860(0x16, 0x80);
                    func_800606F0();
                }
            }
            func_8005F7EC();
            if (D_8009FF9C != 0) {
                index = func_8007DBB8(D_800A5D5C->course, player->section);
                work = func_8007DBB8(D_800A5D5C->course, opponent->section);
                limit = index - work;
                if (limit < 0) {
                    D_8009FF9C = -1;
                    limit = -limit;
                } else {
                    D_8009FF9C = -2;
                }
                if (limit < 3) {
                    D_8009FF9C = 1;
                    D_8009FFA0 = 0;
                } else if (limit < 5) {
                    D_8009FFA0 = 0x1199;
                } else {
                    D_8009FFA0 = 0x1266;
                }
            } else {
                D_8009FFA0 = 0;
            }

            /* Temporarily disable the shared controls during the second update. */
            for (index = 0; index < 2; ++index) {
                current = (CombRacePlayer *)D_800A5B10[index];
                view = current->view;
                if (index != 0) {
                    work = D_800A5D3C;
                    D_800A5D3C = 0;
                }
                input_scratch = current->flags;
                switch (view->state) {
                case 3:
                    current->flags = 0;
                    func_800751B0(current, 0);
                    view->unknown_06 = -1;
                    break;
                case 4:
                    if (current->secondary_view <= 0) {
                        current->flags = 0;
                        func_800756DC((CombPlayerHistoryView *)current, 0, -1);
                        break;
                    }
                default:
                    if (view->unknown_06 != 0) {
                        func_80060940((CombPlayerCameraView *)current, view->unknown_02);
                        view->unknown_06 = 0;
                    }
                    view->unknown_02 = view->state;
                    if (current->finish_frame == 0) {
                        limit = -(D_8009FF98 == 2);
                        switch (D_8009FF9C) {
                        case -1:
                            boost = index == 0 ? D_8009FFA0 : 0;
                            break;
                        case -2:
                            boost = index != 0 ? D_8009FFA0 : 0;
                            break;
                        default:
                            boost = 0;
                            break;
                        }
                        func_80065F5C((CombPlaybackPlayerView *)current, limit, boost);
                    } else {
                        replay_cursor[index] = func_8006963C((CombPlaybackPlayerView *)current,
                                                            replay_cursor[index]);
                    }
                    if (current->field_48c0 != 0) {
                        func_80075070((CombCameraTransitionPlayer *)current, 60, &current->position);
                    }
                }
                if (index != 0) {
                    D_800A5D3C = work;
                }
                current->flags = input_scratch;
                current->heading = (short)(((int)current->heading << 20) >> 20);
                current->secondary_pitch = (short)(((int)current->secondary_pitch << 20) >> 20);
            }
            if (D_8009FFB0 >= 0)
                ++D_8009FFB0;
            break;
        case 1:
            if (((input1 ^ previous_input1) & input1 & 0x800) != 0 ||
                    ((input2 ^ previous_input2) & input2 & 0x800) != 0) {
                state = previous_state;
                func_80060728();
                menu_player = -1;
            }
            pressed = (input1 ^ previous_input1) & input1 & 0x100;
            if (pressed != 0 || ((input2 ^ previous_input2) & input2 & 0x100) != 0) {
                state = 2;
                menu_player = -(pressed != 0);
            }
            break;
        case 2:
            func_8009624C(D_800A5D34, 0, 0x80, 0x80, 0x80);
            func_80095F24(D_800A5D0C[0]->org + 3, D_800A5D34, D_80098104, -1, 0xd, 0);
            if (menu_player == -1) {
                scratch = (unsigned short)D_800980D8;
                menu_choice = func_80074750(D_800A5D0C[0], D_800A5EE0, 6, (short)scratch,
                                            D_800980DA, input1, previous_input1);
            } else if (menu_player == 0) {
                scratch = (unsigned short)D_800980D8;
                menu_choice = func_80074750(0, D_800A5EE0, 6, (short)scratch,
                                            D_800980DA, input2, previous_input2);
            }
            if ((((D_800A5EAC != 0) || (D_800A5EB0 != 0)) && (menu_choice != 3)) &&
                  (menu_choice != 5)) {
                menu_choice = -1;
            }
            switch (menu_choice) {
            case 3:
                if (((input1 ^ previous_input1) & input1 & 0x40) != 0) {
                    D_8009FFAC = 6;
                } else {
                    D_8009FFAC = 7;
                }
                break;
            case 5:
                D_8009FFAC = 3;
                break;
            case 4:
                D_8009FFAC = 2;
                break;
            case -2:
            case 0:
            case 1:
            case 2:
            default:
                func_80074230();
                menu_choice = -1;
                menu_player = -1;
                state = previous_state;
                func_80060728();
                break;
            case -1:
                break;
            }
            break;
        }

        func_8005FB48(D_8009FFA8, -1);
        index = 0;
        func_8005EDC4((CombPlayerHeadingView *)player, player->distance);
        func_8005F544();

        /* Each nearby-player list omits its owner. */
        do {
            current = (CombRacePlayer *)D_800A5B10[index];
            work = 0;
            do {
                limit = 30;
                if (index != work) {
                    input_scratch = index < work ? work - 1 : work;
                    nearby = (BpNearbyPlayer *)((unsigned char *)current + (0x7fc + (short)input_scratch * 8));
                    value = current->section;
                    if (value == ((CombRacePlayer *)D_800A5B10[work])->section) {
                        limit = 3;
                        nearby->player = work;
                    } else if (value == ((CombRacePlayer *)D_800A5B10[work])->section + 1) {
                        limit = 7;
                        nearby->player = work;
                    }
                    nearby->range = limit;
                    if (limit < 30) {
                        if (nearby->time < 0)
                            nearby->time = 0;
                    } else {
                        nearby->time = -1;
                    }
                }
                ++work;
            } while (work < 2);
            ++index;
        } while (index < 2);
        switch (D_8009FFA8) {
        case 2:
            limit = (((player->field_48f8 * 36) / 10) * 17) / 11;
            if (limit < player->field_06fc >> 1) {
                if ((state == previous_state) && (player->object->value_64 < 1)) {
                    --warning_delay;
                }
            } else {
                warning_delay = 0x96;
            }
            if (warning_delay == 0) {
                func_80069D40(0x11);
                warning_delay = 0x96;
            }
            if (D_8009FFB0 >= 0) {
                D_8009A398 = func_800600E8(D_8009A398, D_8009FFB0 * 0x21);
                if (player->finish_frame > 0 && opponent->finish_frame > 0)
                    D_8009FFAC = 5;
            }
            func_8005F398(player);
            func_8005F398(opponent);
            limit = 2;
            for (index = 0; index < limit; ++index) {
                current = (CombRacePlayer *)D_800A5B10[index];
                lap_count = current->lap;
                if (lap_count > 0) {
                    /* Keep the clock read and checkpoint copy in the same scheduling block. */
                    do {
                        elapsed = D_8009A398;
                        lap = lap_count;
                    } while (0);
                    if (lap_count > 3)
                        lap = 3;
                    work = elapsed - current->lap_times[lap];
                    if (work >= 0) {
                        current->remaining = work;
                        if (work / 1000 == 10 && previous_remaining / 1000 != 10)
                            func_80069D40(0x12);
                        timeout[index] = 30;
                    } else {
                        if (state == previous_state) {
                            view = current->view;
                            if ((unsigned int)((unsigned short)view->state - 3) > 1U) {
                                if (timeout[index] > 0) {
                                    current->motion.vx /= 2;
                                    current->motion.vz /= 2;
                                } else if (index == 0) {
                                    if (player->finish_frame == 0) {
                                        D_8009FFAC = 6;
                                    }
                                } else if (opponent->finish_frame == 0) {
                                    if (D_8009FFAC == 6)
                                        D_8009FFAC = 4;
                                    else
                                        D_8009FFAC = 7;
                                }
                            }
                            --timeout[index];
                        }
                        current->remaining = 0;
                    }
                    if (index == limit - 1)
                        previous_remaining = work;
                }
            }
            index = 0;
            do {
                event = (CombCourseRecord *)(index * sizeof(*event) + (unsigned int)D_800A4A34);
                if (event->active) {
                    section_id = player->section;
                    if (section_id == event->value && player->previous_section != section_id) {
                        previous_input1 = (unsigned short)event->unknown_02;
                        event->active = 0;
                        if ((short)previous_input1 == 5 || (short)previous_input1 == 14)
                            player->field_07d4 = 0;
                        func_80069D40((short)previous_input1);
                    }
                }
                ++index;
            } while (index < 10);
            scratch = D_800A5D5C->course;
            index = player->surface;
            if (scratch == 2 || scratch == 9) {
                if (index >= D_8009A298[scratch * 2] && index <= D_8009A29A[scratch * 2]) {
                    ++volume;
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
            if (state == previous_state) {
                func_80015D84(0x100000, (int)(short)volume);
            } else {
                func_80015D84(0x100000, 0);
            }
            break;
        case 6:
        case 7:
        case 9:
            if (duration <= player->frame) {
                D_8009FFAC = 3;
                goto mode_done;
            }
            break;
        case 8:
            if (duration <= player->frame) {
                D_8009FFAC = 3;
            }
            func_8009624C(D_800A5D34, 0, 0x40, 0x40, 0x80);
            func_8009624C(D_800A5D34, 0, 0x80, 0x80, 0x80);
            if ((player->frame & 0x30) != 0) {
                func_8009624C(D_800A5D34, 0, 0x40, 0x40, 0x80);
                func_80076814(D_800A5D0C[0]);
                func_80095F24(D_800A5D0C[0]->org + 3, D_800A5D34, D_8009810C, -1, 0xe, 0);
                func_8009624C(D_800A5D34, 0, 0x80, 0x80, 0x80);
            }
        default:
mode_done:
            break;
        }
        func_8005D774(state, previous_state, -1);
        if (D_8009FF98 > 0) {
            if (D_8009FF98 >= 3) {
                if (D_8009FF98 == 3) {
                    index = 0;
                    do {
                        current = (CombRacePlayer *)D_800A5B10[index];
                        if (current->entry_index == current->entry_count - 1 && current->finish_frame == 0)
                            current->finish_frame = current->frame;
                        ++index;
                    } while (index < 2);
                }
            } else if (player->finish_frame != 0 || opponent->finish_frame != 0) {
                D_8009FFAC = 5;
            }
        }
        if (D_8005AB5C == -1) {
            D_8009FFAC = 3;
            func_8001E414();
        }
    }

    if (D_8009FFA8 == 6) {
        D_8009FFAC = 8;
    }
    func_8001742C(4);
    SpuSetKey(0, 0x1880ff);
    switch (D_8009FFAC) {
    case 5:
        func_80060328((CombPlayerResultView *)player, (CombPlayerResultView *)opponent, 0);
        result = func_80073AFC(player, opponent);
        break;
    case 4:
    case 6:
    case 7:
        func_8007E174(0);
        switch (D_8009FFAC) {
        case 4:
            work = -1;
            break;
        case 6:
            work = 1;
            break;
        case 7:
            work = 2;
            break;
        }
        func_80060328((CombPlayerResultView *)player, (CombPlayerResultView *)opponent, work);
        if (D_8009FF94 < 0)
            index = 0;
        else if (D_8009FF94 == 0)
            index = -2;
        else
            index = -1;
        func_80073F68(player, opponent, index);
        {
            GsOT *ot;
            int buffer;
            buffer = GsGetActiveBuff();
            GsSetWorkBase(D_800A4A20[buffer]);
            ot = &D_800A49E4[0][buffer];
            for (limit = 0; limit < 1; ++limit) {
                D_800A5D0C[limit] = &ot[limit * 2];
                ClearOTagR((u_long *)ot[limit * 2].org, 0x800);
            }
        }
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
    if (D_8009FFA8 == 2) {
        func_80074F6C(&player->entries[player->entry_index]);
    }
    DrawSync(0);
    func_8001F378(D_800A4A20[0]);
    func_8001F378(D_800A4A20[1]);
    func_8001728C();
    SpuSetKey(0, 0x7f0000);
    if (D_8009FFAC == 5) {
        index = 0;
        do {
            ((CombRacePlayer *)D_800A5B10[index])->result_frame = ((CombRacePlayer *)D_800A5B10[index])->frame;
            ++index;
        } while (index < 2);
    }
    if (result == -1) {
        /* This caller passes the player in a0 even though the callee ignores it. */
        result = ((int (*)())func_800605A8)(player);
    } else if (result == -2) {
        result = func_80060660((CombPlayerCheckpointView *)player);
    }
    func_8001728C();
    func_80015F98();
    SpuSetKey(0, 0x7f80ff);
    if (D_8005AB5C == -1) {
        result = 0;
    }
    return result;
}

// FUNCTION: COMB.BIN:0x8005F398
int func_8005F398(CombRacePlayer *player)
{
    int scores[4]; /* Two entry totals followed by the two scores used for ranking. */
    int *score;
    int *base;
    int index;
    int first_rank;
    int result;
    CombRacePlayer *other;
    short lap;
    int penalty;
    int *times;
    int count;
    int lap_index;
    int adjusted;
    int *sum;
    int i; /* Entry index, then the second player's rank. */
    int course = D_800A5D5C->course;

    if (D_8009FF98 < 5 && (base = scores, D_8009FF98 > 2)) {
        score = base;
        index = 0;
        do {
            other = (CombRacePlayer *)*(CombPlayer **)((char *)D_800A5B10 + index);
            lap = other->lap;
            penalty = ((CombPlayerResultView *)other)->penalty;
            times = other->lap_times;

            if (lap > 3) lap = 3;
            i = 0;
            count = other->entry_index;
            lap_index = lap;
            *score = 0;
            if (i < count) {
                sum = score;
                do {
                    *sum += other->entries[i].score;
                    i++;
                } while (i < count);
            }
            if (D_8009FF98 == 4) {
                adjusted = func_8005FC1C(course, *score, times[lap_index] - times[0], penalty);
            } else {
                adjusted = *score;
            }
            score[2] = adjusted;
            score++;
            index += 4;
        } while ((int)score < (int)base + 8);

        first_rank = 2;
        if (scores[2] == scores[3]) {
            first_rank = 1;
        } else if (scores[2] < scores[3]) {
            i = 1;
            goto select_rank;
        } else {
            first_rank = 1;
            i = 2;
            goto select_rank;
        }
        i = 1;
    select_rank:
        if ((CombPlayer *)player == D_800A5B10[0]) result = first_rank;
        else result = i;
        ((CombPlayerResultView *)player)->rank = result;
        ((CombPlayerResultView *)player)->result->rank = result;
    } else {
        result = ((CombPlayerResultView *)player)->rank;
    }
    return result;
}

// FUNCTION: COMB.BIN:0x8005F544
void func_8005F544(void)
{
    int entries[2];
    int ranks[2];
    int progress[2];
    int i, j;
    int course = D_800A5D5C->course;

    i = 0;
    do {
        entries[i] = ((CombPlayerRankingView *)D_800A5B10[i])->entry;
        ranks[i] = i + 1;
        progress[i] = func_8007DBB8(course, ((CombPlayerRankingView *)D_800A5B10[i])->entry);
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
                        CombSceneModelView *start = (CombSceneModelView *)D_800A5AE8 + entry;
                        CombSceneModelView *end;
                        long angle;
                        long direction;

                        /* Use the highest linked entry to find the course direction. */
                        do {
                            if (entry < start->linked_entries[k]) {
                                entry = start->linked_entries[k];
                            }
                            k++;
                        } while (k < 3);
                        end = (CombSceneModelView *)D_800A5AE8 + entry;

                        angle = ratan2(
                            ((CombPlayerRankingView *)D_800A5B10[j])->x -
                            ((CombPlayerRankingView *)D_800A5B10[i])->x,
                            ((CombPlayerRankingView *)D_800A5B10[j])->z -
                            ((CombPlayerRankingView *)D_800A5B10[i])->z);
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
        ((CombPlayerHudView *)D_800A5B10[i])->value_491c = ranks[i];
        i++;
    } while (i < 2);
}

// FUNCTION: COMB.BIN:0x8005F7EC
void func_8005F7EC(void)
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
    CombPlayerCollisionView *candidate;
    CombPlayerCollisionView *player;
    CombPlayerCollisionView *other;

    /* Keep the threshold read separate from the copy used by the pair scan. */
    initial_distance = ((volatile CombPlayerCollisionView *)D_800A5B10[0])->collision_distance;
    unpaired = -1;
    i = 1;
    distance = initial_distance;
    do {
        partners[i] = unpaired;
        i--;
    } while (i >= 0);

    for (i = 0; i < 2; i++) {
        player = (CombPlayerCollisionView *)D_800A5B10[i];
        position = &player->position;
        previous = &player->previous_position;
        for (j = 0; j < 2; j++) {
            if (i != j && partners[j] < 0) {
                other = (CombPlayerCollisionView *)D_800A5B10[j];
                heading = position->vy - other->position.vy;
                if (heading < 0) heading = -heading;
                if (heading < distance &&
                    func_80071A38((CombPlayer *)player, previous, position,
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
            candidate = (CombPlayerCollisionView *)D_800A5B10[i];
            if (candidate->object->value_64 < 0) {
                player = candidate;
                other = (CombPlayerCollisionView *)D_800A5B10[j];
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
                D_800A5D10 = limit;
                func_800728EC((CombPlayer *)player, &motion, &other_motion, 70);
                D_800A5D10 = 0;

                angle = ratan2(player->motion.vx, player->motion.vz);
                if (player->forward_order == 0) angle = (angle - 2048) << 20 >> 20;
                player->heading = angle;
            }
        }
    }
}

// FUNCTION: COMB.BIN:0x80063714
int func_80063714(FileLoadState *files, CombSettings *settings)
{
    CombTextureSettingsView *choices = (CombTextureSettingsView *)settings;
    int course;
    int i;
    int count;

    /* The single-pass scopes preserve register lifetimes during texture setup. */
    do {
        course = choices->course;
    } while (0);

    {
        CombTextureScratch first = {choices->character};
        int first_texture_index = choices->texture + 4;
        DVECTOR second_image = {0x260, 0};
        DVECTOR second_clut = {0x300, 0x1F4};
        CombTextureScratch second = {choices->second_character};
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
        CombAssetScratch asset;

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
            func_80091424((CombResourceArchive *)asset.archive);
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
        func_80065604(first_flag, second_flag);
    }

    D_800A4AB0 = files->file_14;
    D_800A4AB8 = files->mode;
    D_800A4AB4 = (CombResourceArchive *)files->file_17;
    func_80091424(D_800A4AB4);
    D_800A4A9C = (CombResourceArchive *)files->file_18;
    func_80091424(D_800A4A9C);

    /* Archive word zero is the header. The relocated pointers start at word one. */
    D_800A4A98 = D_800A4AB4;
    if (D_800A4A98 != 0) {
        count = D_800A4A98->count;
        for (i = 1; i <= count; i++)
            func_80097B44(*(unsigned int **)(i * sizeof(unsigned int *) + (unsigned int)D_800A4A98));
    }
    if (D_800A4A9C != 0) {
        count = D_800A4A9C->count;
        for (i = 1; i <= count; i++)
            func_80097B44(*(unsigned int **)(i * sizeof(unsigned int *) + (unsigned int)D_800A4A9C));
    }

    D_800A4AA0 = (BpModelResources *)files->file_13;
    func_80091424((CombResourceArchive *)D_800A4AA0);
    D_800A4AA4 = D_800A4AA0->model;
    D_800A4AA8 = (CombSceneCountView *)D_800A4AA0->coordinates;
    D_800A4AAC = D_800A4AA0->data;
    func_80070C78((unsigned char *)D_800A4AA8, D_800A4AAC);

    /* Later archive entries follow the common BpModelResources prefix. */
    D_800A4ABC = ((CombResourceArchive *)D_800A4AA0)->entries[5];
    GsMapModelingData(D_800A4ABC + 1);
    GsLinkObject4((unsigned long)(D_800A4ABC + 3), &D_800A4AC0, 0);
    D_800A4AC0.coord2 = &D_800A4AD0;
    D_800A4AC0.attribute = 0;
    D_800A5EB4 = ((CombResourceArchive *)D_800A4AA0)->entries[4];
    GsMapModelingData(D_800A5EB4 + 1);

    switch (course) {
    case 3:
    case 4:
        D_800A4B20 = ((CombResourceArchive *)D_800A4AA0)->entries[3];
        D_800A5D2C = 0;
        break;
    case 9:
        D_800A5D2C = ((CombResourceArchive *)D_800A4AA0)->entries[3];
        D_800A4B20 = 0;
        break;
    case 13:
        D_800A5D2C = ((CombResourceArchive *)D_800A4AA0)->entries[26];
        D_800A4B20 = 0;
        break;
    default:
        D_800A4B20 = 0;
        D_800A5D2C = 0;
        break;
    }

    if (D_800A4B20 != 0)
        GsMapModelingData(D_800A4B20 + 1);

    return func_80063D2C();
}

// FUNCTION: COMB.BIN:0x80063D2C
int func_80063D2C(void)
{
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = D_800A4AA4->object_count;
    coordinate_count = D_800A4AA8->count;
    D_800A5B04 = func_8001F1A0(object_count * sizeof(GsDOBJ2));
    if (D_800A5B04 == 0)
        return 0;
    D_800A5D18 = func_8001F1A0(coordinate_count * sizeof(GsCOORDINATE2));
    return -(D_800A5D18 != 0);
}

// FUNCTION: COMB.BIN:0x80064AC0
void func_80064AC0(CombPlayer *base, void *camera, int reverse,
                   int entry_count, int side, int active)
{
    CombPlayerInit *player;
    CombSpawnMotion *motion;
    CombStartOffsets x_offsets;
    CombStartOffsets z_offsets;
    int course;
    int column;
    int x;
    short z;
    int i;
    int empty;

    GsInitCoordinate2(0, &((CombPlayerInit *)base)->coordinate);
    player = (CombPlayerInit *)base;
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

    course = D_800A5D5C->course;
    x_offsets = D_80098374;
    z_offsets = D_80098434;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;
    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (*(int *)D_8009A4FC == -1)
        x = -x;
    func_80069ACC((CombStartPlayer *)player, 1, x, 0, z);
    player->surfaces[1] = player->surfaces[0];

    player->coordinate.coord.t[0] = 0;
    player->coordinate.coord.t[1] = 0;
    player->coordinate.coord.t[2] = 0;
    player->coordinate.flg = 0;
    player->motion = camera;
    D_800A5EF8 = 0;
    GsInitCoordinate2(0, &((CombCameraModeView *)camera)->camera_coordinate);
    func_80060940((CombPlayerCameraView *)player, 0);
    GsSetRefView2(&((CombCameraModeView *)camera)->view);
    func_800607B4((CombMotionState *)camera, 0, 0, 0, 0, 0);
    motion = camera;
    motion->camera.unknown_06 = 0;
    motion->camera.flag = -1;
    motion->camera.unknown_02 = motion->camera.state;
    motion->camera.previous_state = motion->camera.state;
    motion->camera.draw_parameter = player->surfaces[0].surface;
    motion->value_1a8 = 0;
    motion->value_1ac = 0;
    motion->value_1b0 = 0;

    player->value_072c = 0;
    player->mode = 0;
    player->value_0730 = D_800A5D20;
    player->value_0732 = D_800A5D30;
    player->parameters.kind = 0;
    player->parameters.value_44 = 0;
    player->parameters.value_48 = 0;
    player->mode = func_80065BA8(&player->parameters, player->value_072c);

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
    player->auxiliary = &D_800A4AC0;
    GsInitCoordinate2(0, &D_800A4AD0);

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
        player->moves[i].timer = 0;
        player->moves[i].step = 0;
        player->moves[i].complete = 0;
    }
    player->moves[0].timeout = 15;
    player->moves[0].step_count = 1;
    player->moves[0].id = 23;
    player->moves[0].masks[0] = D_8009FF72;
    player->moves[1].timeout = 15;
    player->moves[1].step_count = 2;
    player->moves[1].id = 24;
    player->moves[1].masks[0] = D_8009FF72;
    player->moves[1].masks[1] = D_8009FF74;
    player->moves[2].timeout = 15;
    player->moves[2].step_count = 2;
    player->moves[2].id = 25;
    player->moves[2].masks[0] = D_8009FF58;
    player->moves[2].masks[1] = D_8009FF6E;
    player->moves[3].timeout = 15;
    player->moves[3].step_count = 2;
    player->moves[3].id = 26;
    player->moves[3].masks[0] = D_8009FF58;
    player->moves[3].masks[1] = D_8009FF70;
    player->moves[4].timeout = 15;
    player->moves[4].step_count = 2;
    player->moves[4].id = 28;
    player->moves[4].masks[0] = D_8009FF5A;
    player->moves[4].masks[1] = D_8009FF6E;
    player->moves[5].timeout = 15;
    player->moves[5].step_count = 2;
    player->moves[5].id = 29;
    player->moves[5].masks[0] = D_8009FF5A;
    player->moves[5].masks[1] = D_8009FF70;
    player->moves[6].timeout = 15;
    player->moves[6].step_count = 2;
    player->moves[6].id = 27;
    player->moves[6].masks[0] = D_8009FF5A;
    player->moves[6].masks[1] = D_8009FF74;
    player->moves[7].timeout = 15;
    player->moves[7].step_count = 3;
    player->moves[7].id = 30;
    player->moves[7].masks[0] = D_8009FF58;
    player->moves[7].masks[1] = D_8009FF6E;
    player->moves[7].masks[2] = D_8009FF74;
    player->moves[8].timeout = 15;
    player->moves[8].step_count = 3;
    player->moves[8].id = 31;
    player->moves[8].masks[0] = D_8009FF58;
    player->moves[8].masks[1] = D_8009FF70;
    player->moves[8].masks[2] = D_8009FF74;
    player->moves[9].timeout = 15;
    player->moves[9].step_count = 3;
    player->moves[9].id = 32;
    player->moves[9].masks[0] = D_8009FF5A;
    player->moves[9].masks[1] = D_8009FF6E;
    player->moves[9].masks[2] = D_8009FF72;
    player->moves[10].timeout = 15;
    player->moves[10].step_count = 3;
    player->moves[10].id = 33;
    player->moves[10].masks[0] = D_8009FF5A;
    player->moves[10].masks[1] = D_8009FF6E;
    player->moves[10].masks[2] = D_8009FF74;
    player->moves[11].timeout = 15;
    player->moves[11].step_count = 3;
    player->moves[11].id = 34;
    player->moves[11].masks[0] = D_8009FF58;
    player->moves[11].masks[1] = D_8009FF58;
    player->moves[11].masks[2] = D_8009FF6E;
    player->moves[12].timeout = 15;
    player->moves[12].step_count = 3;
    player->moves[12].id = 35;
    player->moves[12].masks[0] = D_8009FF5A;
    player->moves[12].masks[1] = D_8009FF5A;
    player->moves[12].masks[2] = D_8009FF70;

    player->entry = D_8009A410;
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

    player->spawn_count = 1;
    player->word_48b8 = 0;
    player->word_48bc = 0;
    player->value_48c0 = 0;
    player->word_48c4 = 0;
    player->word_48c8 = 0;
    player->word_48cc = 0;
    player->word_48d4 = 0;
    player->flags = active;
    player->value_491a = 0;
    player->entries = player->record.entries;
    player->secondary_view = 0;
    player->spawn_flags = 0;
    player->lap = 0;
    player->value_0cb8 = 0;
    player->spawn = 0;
    player->word_0c58 = player->forward_order;
    func_80064984((CombPlayerReset *)player, reverse);
}

// FUNCTION: COMB.BIN:0x80065278
void func_80065278(void *setup, void *parent, int player, int mode)
{
    unsigned long *pmd = 0;
    const int *coordinate_indices;
    int offset;
    int extent;
    int i;

    switch (player) {
    case 0:
        pmd = (unsigned long *)D_800A4AB0;
        break;
    case 1:
        pmd = (unsigned long *)D_800A4AB8;
        break;
    }

    offset = 0;
    if (mode == 0) {
        coordinate_indices = D_8009A3C4;
        offset = -120;
        extent = 120;
        for (i = 1; i < 101; i++)
            ((BpAnimationState *)setup)->animations[i].header = D_800A4A98->entries[i - 1];
    } else {
        coordinate_indices = D_8009A3F4;
        extent = 100;
        for (i = 1; i < 101; i++)
            ((BpAnimationState *)setup)->animations[i].header =
                *(D_8009A494[i] - 1 + D_800A4A9C->entries);
    }

    {
        BpAnimationState *state = setup;

        state->word_4dc = -1;
        state->word_4e0 = -1;
        state->word_4e8 = 1;
        state->pmd = pmd;
        state->coordinate_indices = coordinate_indices;
        state->word_4e4 = 0;
        func_80096FA8(state, state->object_buffer, state->coordinates, state->parameters,
                      32, state->pmd);
    }

    /* Save the header values before switching each slot to its frame list. */
    for (i = 1; i < 101; i++) {
        BpAnimationState *state = setup;

        state->frame_counts[i] = state->animations[i].header->frame_count;
        state->first_frame_starts[i] = state->animations[i].header->first_frame->start;
        state->animations[i].frames = &state->animations[i].header->first_frame;
    }
    func_80065428(setup, parent, 1, offset, extent);
}

// FUNCTION: COMB.BIN:0x8006BD38
int func_8006BD38(GsOT *ot, CombPlayer *player, int shift, int limit)
{
    SVECTOR vertex;
    SVECTOR projected;
    long p, flag;
    long depth;
    int visible;

    memset_800449E8((unsigned char *)&projected, 0, sizeof(projected));
    projected.vx = 0;
    projected.vy = -((CombPlayerReset *)player)->word_4900;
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

// FUNCTION: COMB.BIN:0x8006BEF8
void func_8006BEF8(GsOT *ot, void *times, int checkpoint, CombHudEntry *entries,
                   int count, int x, int y, int mode, int speed)
{
    int i;
    int *cursor;
    int row;
    int column;
    int total;
    int left;
    int end_x;
    int limit = checkpoint;

    if (limit > 3) limit = 3;
    left = -0x98;
    row = -0x54;
    total = 0;
    column = -0x76;
    switch (mode) {
    case -1:
    case 1:
    case 5:
        break;
    case 2:
    case 3:
    case 4:
        func_80077764(ot, column + x, row + y, ((int *)times)[limit] - ((int *)times)[0]);
        column = left + 0x1c;
        row += 13;
        for (i = 0, cursor = times; i < 3; i++, cursor++) {
            if (i < limit - 1 || checkpoint > 3 || i < limit)
                do {
                    func_80077EE4(ot, column, row, cursor[1] - cursor[0]);
                } while (0);
            else
                func_80095E90(ot->org + 3, D_800A5D28, D_800A4B50, column, row, 0);
            row += 9;
        }
        switch (mode) {
        case 2:
            total = speed;
            break;
        case 3:
            for (i = 0; i < count; i++)
                total += *(int *)(entries[i].unknown + 0x14);
            break;
        case 4:
            for (i = 0; i < count; i++)
                total += *(int *)(entries[i].unknown + 0x14);
            total = func_8005FC1C(D_800A5D5C->course, total, ((int *)times)[limit] - ((int *)times)[0], speed);
            break;
        }
        end_x = left + x;
        func_80078054(ot, end_x - 8, y - 0x1f, total, -1);
        func_80076380(ot, end_x, y - 0x2c, mode);
        break;
    default:
        func_80077764(ot, column + x, row + y, ((int *)times)[limit] - ((int *)times)[0]);
        column = left + 0x1c;
        row += 13;
        for (i = 0, cursor = times; i < 3; i++, cursor++) {
            if (i < limit - 1 || checkpoint > 3 || i < limit)
                do {
                    func_80077EE4(ot, column, row, cursor[1] - cursor[0]);
                } while (0);
            else
                func_80095E90(ot->org + 3, D_800A5D28, D_800A4B50, column, row, 0);
            row += 9;
        }
        for (i = 0; i < count; i++)
            total += *(int *)(entries[i].unknown + 0x14);
        func_80078054(ot, -0x98, -0x1f, total, 0);
        func_80076380(ot, -0x98, -0x1f, mode);
        break;
    }
}

// FUNCTION: COMB.BIN:0x8006CB0C
void func_8006CB0C(CombCoursePlayer *player)
{
    CombSurfaceState *previous;
    int speed;
    long heading;
    long velocity_heading;
    unsigned int input;
    unsigned int previous_input;
    VECTOR *start;
    VECTOR *end;
    int state;
    CombSurfaceState *surface;
    CombSurfaceState *probe;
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
    previous_input = player->previous_surface.kind;
    end = 0;
    func_80072164();

    previous = &player->previous_surface;
    surface = &player->surface;
    probe = &player->alternate_surface;
    player->contact = 0;

    if (state == 0) {
        if (previous->word_50 != -2 || previous->mode != 0 || reduced_score != 0 || blocked != 0) {
            goto update_course;
        }

        /* Search only lists whose endpoints bracket the previous surface. */
        index = previous->surface;
        for (offset = 0; offset < D_800A4B6C; offset++) {
            if (index >= D_800A4B70[offset]->index &&
                index <= D_800A4B70[offset][D_800A4B78[offset] - 1].index) {
                found_segment = func_8006D400((CombPlayer *)player, D_800A4B70[offset],
                                              (VECTOR *)&previous->x, offset, index);
                if (found_segment >= 0) {
                    player->course_list = offset;
                    player->course_point = found_segment;
                    break;
                }
            }
        }
        if (offset >= D_800A4B6C) {
            goto update_course;
        }

        start = &D_800A4B70[player->course_list][player->course_point].position;
        end = &D_800A4B70[player->course_list][player->course_point + 1].position;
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
            state = func_80070760(start, end, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
        } else if (player->course_button == 0) {
            pressed = (input ^ previous_input) & input;
            if ((pressed & D_8009FF72) || (pressed & D_8009FF6E)) {
                state = func_80070760(start, end, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
                if (state == 3) {
                    if (pressed & D_8009FF72) {
                        state = 1;
                        player->course_button = 1;
                    } else {
                        state = 2;
                        player->course_button = 2;
                    }
                }
            }
        }
        if (state == 0) {
            goto free_motion;
        }
        player->course_timer = 0;
        player->steering = offset;
    } else {
        start = &D_800A4B70[player->course_list][player->course_point].position;
        end = &D_800A4B70[player->course_list][player->course_point + 1].position;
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
            offset = player->steering;
            index = offset / 32;
            if (offset != 0) {
                if (offset < 0) {
                    index -= 2;
                } else {
                    index += 2;
                }
            }
            if (input & D_8009FF5C) {
                index--;
                if (offset >= 0) {
                    goto step_negative;
                }
                offset += index;
                goto save_offset;
            } else if (input & D_8009FF5E) {
                index++;
                if (offset <= 0) {
                    goto step_positive;
                }
                offset += index;
                goto save_offset;
            } else if (index == 0) {
                if (previous_input & D_8009FF5C) {
step_negative:
                    index = -1;
                } else if (previous_input & D_8009FF5E) {
step_positive:
                    index = 1;
                }
            }
            offset += index;
save_offset:
            player->steering = offset;
        }

        player->course_heading = heading;
        index = func_800709BC(start, end, (VECTOR *)&surface->x, (VECTOR *)&surface->x, speed);
        player->speed = speed;
        player->velocity.vx = (speed >> 6) * (rsin(index) >> 6);
        player->velocity.vz = (speed >> 6) * (rcos(index) >> 6);

        func_8006FB98((VECTOR *)&surface->x, surface->surface, surface, 0);
        if (surface->surface >= 0) {
            index = func_8006FB98((VECTOR *)&surface->x, surface->surface, probe, 1);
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
            func_80070E10(player, (VECTOR *)&previous->x, (VECTOR *)&surface->x, surface->height);
            func_80071348(player, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
        } else {
            probe->word_18 = 0;
            *surface = *previous;
        }

        /* Advance at the endpoint or align the rider across the segment. */
        if (surface->x == end->vx && surface->z == end->vz) {
            if (surface->mode == 0 && player->course_point < D_800A4B78[player->course_list] - 2) {
                player->course_point++;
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
                player->side = 0;
            } else {
                player->side = -1;
            }
            magnitude = index > 0x400 ? 0x800 - index : index;
            if (magnitude >= 0x155) {
                offset = -0x400;
                if (player->side == 0) {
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
        func_8006D510(player, player->slow);
    }

    player->previous_contact = player->contact;
    player->surface.surface = surface->surface;
    player->location.entry = &D_800A5AE8[surface->surface];
    player->location.related[0] = player->location.entry->linked_entries[0];
    player->location.related[1] = player->location.entry->linked_entries[1];
    player->location.related[2] = player->location.entry->linked_entries[2];
    player->location.x = ((int *)player->location.entry->unknown_00)[0];
    player->location.y = ((int *)player->location.entry->unknown_00)[1];
    player->location.z = ((int *)player->location.entry->unknown_00)[2];
    if (surface->word_50 == 0) {
        state = 0;
        player->course_heading = 0;
        player->steering = 0;
    }
    player->course_state = state;
    surface->kind = input;
}

// FUNCTION: COMB.BIN:0x8006D510
int func_8006D510(CombCoursePlayer *player, int high_clearance)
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
    CombSurfaceState *previous;
    CombSurfaceState *current;
    CombSurfaceState *alternate;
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
    previous = &player->previous_surface;
    current = &player->surface;
    alternate = &player->alternate_surface;
    old_position = *(VECTOR *)&player->previous_surface.x;
    result = 0;
    contact = 0;
    previous_height = previous->height;
    saved_kind = current->kind;
    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    saved_mode = player->surface.mode;
    if (player->previous_surface.word_18 == 0) {
        previous_height = func_8006E230(&old_position, player->previous_surface.surface, previous, 0);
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
    height = func_8006FB98(&new_position, player->previous_surface.surface, current, 0);
    value = -1;
    if (player->surface.surface < 0) {
        func_8006F13C((CombPlayer *)player, &old_position, &new_position, player->previous_surface.surface, 0);
        *current = player->previous_surface;
        value = 0;
    }
    if (value != -1) {
        goto done;
    }

    if (height < new_position.vy) {
        contact = -1;
        current->y += (height - new_position.vy) / 4;
        func_8006FC8C(current, &new_position);
        height = func_8006FB98(&new_position, current->surface, current, 0);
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
                func_800728EC((CombPlayer *)player, &original, &normal, 2);
                if (((CombPlayerInit *)player)->word_48b8 == -1) {
                    ((CombPlayerInit *)player)->value_48c0 = -1;
                }
            }
        }
    }
    if (contact != -2) {
        value = func_80070514((CombPlayer *)player, previous, current);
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
            short *z = &D_8009A6D6;
            short *x = (short *)((unsigned long)z - sizeof(short));
            CombSceneEntry *saved = player->location.entry;

            player->location.entry = &D_800A5AE8[entry_index];
            do {
                from = *source;
                from.vx += *x;
                from.vz += *z;
                to = *destination;
                to.vx += *x;
                to.vz += *z;
                hit = ((int (*)(CombCoursePlayer *, VECTOR *, VECTOR *, int))func_80070E10)(
                    player, &from, &to, height);
                if (hit != 0) {
                    break;
                }
                z = (short *)((unsigned long)z + 2 * sizeof(short));
                x = (short *)((unsigned long)x + 2 * sizeof(short));
                i++;
            } while (i < 1);
            player->location.entry = saved;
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
            short *z = &D_8009A6D6;
            short *x = (short *)((unsigned long)z - sizeof(short));
            CombSceneEntry *saved = player->location.entry;

            player->location.entry = &D_800A5AE8[entry_index];
            do {
                from = *source;
                from.vx += *x;
                from.vz += *z;
                to = *destination;
                to.vx += *x;
                to.vz += *z;
                hit = ((int (*)(CombCoursePlayer *, VECTOR *, VECTOR *, int))func_80070E10)(
                    player, &from, &to, height);
                if (hit != 0) {
                    break;
                }
                z = (short *)((unsigned long)z + 2 * sizeof(short));
                x = (short *)((unsigned long)x + 2 * sizeof(short));
                i++;
            } while (i < 1);
            player->location.entry = saved;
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
    func_80071348(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->surface.surface = current->surface;
        player->location.entry = &D_800A5AE8[current->surface];
        player->location.related[0] = player->location.entry->linked_entries[0];
        player->location.related[1] = player->location.entry->linked_entries[1];
        player->location.related[2] = player->location.entry->linked_entries[2];
        player->location.x = ((int *)player->location.entry->unknown_00)[0];
        player->location.y = ((int *)player->location.entry->unknown_00)[1];
        player->location.z = ((int *)player->location.entry->unknown_00)[2];
        func_80071348(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = saved_kind;
    current->word_18 = -1;
    return result;
}

// FUNCTION: COMB.BIN:0x8006E230
int func_8006E230(VECTOR *position, int surface_index, CombSurfaceState *surface, int alternate)
{
    VECTOR edge;
    VECTOR to_position;
    VECTOR cross;
    VECTOR world;
    SVECTOR local;
    int *normal;
    SVECTOR *vertices;
    CombSceneModelView *entry;
    GsDOBJ2 *mesh;
    BpModelObject *geometry;
    int edge_index;
    int collinear;
    int height;
    int hit;

    world = *position;
    entry = (CombSceneModelView *)D_800A5AE8 + surface_index;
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
            hit = func_8006E534(geometry, &local, surface);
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

// FUNCTION: COMB.BIN:0x8006E534
unsigned int func_8006E534(BpModelObject *object, SVECTOR *point, CombSurfaceState *surface)
{
    unsigned int *primitive = object->primitives;
    SVECTOR *vertices = object->vertices;
    unsigned int count = object->primitive_count;
    VECTOR *result = (VECTOR *)surface->normal;
    /* The triangle and its closing vertex occupy surface offsets 0x1C through 0x3B. */
    SVECTOR *triangle = &surface->offset;
    VECTOR normal, edge, delta;
    unsigned int index;
    int i, remaining;
    int x, y, z, minimum, maximum;
    int height, found;

    PushMatrix();
    for (index = 0; index < count; index++) {
        /* Each primitive mode has its own vertex index layout and record length. */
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

        x = triangle[0].vx;
        y = triangle[1].vx;
        z = triangle[2].vx;
        minimum = y;
        if (x <= minimum)
            minimum = x;
        maximum = z;
        if (minimum <= maximum)
            maximum = minimum;
        minimum = maximum;
        maximum = x;
        if (maximum < y)
            maximum = y;
        if (maximum < z)
            maximum = z;
        x = point->vx;
        if (x < minimum || x > maximum)
            continue;

        x = triangle[0].vz;
        y = triangle[1].vz;
        z = triangle[2].vz;
        minimum = y;
        if (x <= minimum)
            minimum = x;
        maximum = z;
        if (minimum <= maximum)
            maximum = minimum;
        minimum = maximum;
        maximum = x;
        if (maximum < y)
            maximum = y;
        if (maximum < z)
            maximum = z;
        i = point->vz;
        if (i < minimum || i > maximum)
            continue;

        /* Check all three edges in XZ, rejecting a fully collinear triangle. */
        triangle[3] = triangle[0];
        edge.vy = 0;
        delta.vy = 0;
        i = 0;
        remaining = 3;
        for (; i < 3; i++) {
            edge.vx = triangle[i + 1].vx - triangle[i].vx;
            edge.vz = triangle[i + 1].vz - triangle[i].vz;
            delta.vx = point->vx - triangle[i].vx;
            delta.vz = point->vz - triangle[i].vz;
            SBC_OUTER_PRODUCT(&edge, &delta, &normal);
            if (normal.vy < 0)
                break;
            if (normal.vy == 0 && --remaining == 0)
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

        x = normal.vx;
        x = x < 0 ? -x : x;
        y = normal.vy;
        y = y < 0 ? -y : y;
        z = normal.vz;
        z = z < 0 ? -z : z;
        maximum = x;
        if (maximum < y)
            maximum = y;
        maximum = z > maximum ? z : maximum;

        /* Reduce large components by a common shift before normalization. */
        if (maximum > 0x3fff) {
            maximum >>= 14;
            for (x = 0; x < 16; x++) {
                if (maximum == 0) {
                    normal.vx >>= x;
                    normal.vy >>= x;
                    normal.vz >>= x;
                    break;
                }
                maximum >>= 1;
            }
        }
        VectorNormal(&normal, &normal);
        x = normal.vx;
        y = normal.vy;
        z = normal.vz;
        result->vx = x;
        result->vy = y;
        result->vz = z;
        y = y ? y : 1;
        height = (x * (triangle[0].vx - point->vx) + y * triangle[0].vy +
                  z * (triangle[0].vz - point->vz)) / y;
        found = index;
    } else {
        height = 0;
        found = -1;
        result->vx = 0;
        result->vy = 0;
        result->vz = 0;
        result->pad = 0;
    }
    if (height > 0x7fff)
        height = 0x7fff;
    else if (height < -0x8000)
        height = -0x8000;
    PopMatrix();
    return ((unsigned int)height << 16) | (found & 0xffff);
}

// FUNCTION: COMB.BIN:0x8006F494
int func_8006F494(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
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
                if (func_800725EC(edge[side], edge[side + 1], start, end, &intersection) == -1) {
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
                if (func_800725EC(edge[side + 1], edge[side], start, end, &intersection) == -1) {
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

// FUNCTION: COMB.BIN:0x8006FC8C
void func_8006FC8C(CombSurfaceState *surface, VECTOR *position)
{
    CombSceneEntry *entry;
    int nx, ny, nz;
    VECTOR squared;
    unsigned int length;
    int magnitude, shift;
    int square_z;
    int dot;
    int dx, dy, dz;
    int denominator;

    entry = &D_800A5AE8[surface->surface];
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

// FUNCTION: COMB.BIN:0x80070E10
int func_80070E10(CombCoursePlayer *player, VECTOR *start, VECTOR *end, int height)
{
    VECTOR first, second, hit;
    SVECTOR movement, edge_vector;
    CombCollisionPlayer *view = (CombCollisionPlayer *)player;
    unsigned short count, secondary_view;
    int collision = 0;
    int crossing;
    unsigned short *edges;
    CombCollisionMotion *motion;
    CombCollisionEdge *edge;
    CombCollisionPoint *a, *b;
    unsigned int result, surface;
    int status;
    int i, j;
    int distance, edge_value, limit;

    crossing = view->crossing;
    edges = view->scene->edges;
    count = view->scene->edge_count;
    result = 0;
    secondary_view = view->secondary_view;
    movement.vx = end->vx - start->vx;
    movement.vy = 0;
    movement.vz = end->vz - start->vz;
    motion = &view->motion;

    if (view->direction == 0) {
        ratan2(-movement.vx, -movement.vz);
    } else {
        ratan2(movement.vx, movement.vz);
    }
    distance = func_80095588(movement.vx, movement.vz) * 0x1A5E0 / 0x29A04;
    if (distance < D_800A4B94 && (short)secondary_view <= 0) {
        D_800A4B94 = distance;
    }

    for (i = 0; i < count; i++) {
        j = edges[i];
        edge = &D_800A4B84[j];
        edge_value = *(int *)D_8009A4FC;
        if (edge_value != -1) {
            a = &D_800A4B80[edge->first];
            b = &D_800A4B80[edge->second];
        } else {
            a = &D_800A4B80[edge->second];
            b = &D_800A4B80[edge->first];
        }
        surface = edge->kind;

        /* A repeated endpoint represents a single collision point. */
        if (result == 0 && (edge_value = edge->first) == edge->second) {
            status = edge_value;
            if (motion->timer == 0 || motion->previous_edge != edges[i]) {
                for (j = 0; j < D_800A4BA4; j++) {
                    if (status == D_800A4BA8[j]) {
                        break;
                    }
                }
                if (j < D_800A4BA4) {
                    continue;
                }

                first.vx = a->x;
                first.vy = height;
                first.vz = a->z;
                status = func_80071A38((CombPlayer *)view, start, end, &first, surface);
                D_800A4BA8[D_800A4BA4++] = edge->first;
                if (status != 0) {
                    motion->timer = 300;
                    motion->previous_edge = edges[i];
                    result = surface;
                }
            }
            continue;
        }

        switch (surface) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        case 9: case 10: case 11: case 12: case 17: case 76:
            if (result != 0) {
                break;
            }
            /* fall through */
        case 18: case 19:
            first.vx = a->x;
            first.vy = 0;
            first.vz = a->z;
            second.vx = b->x;
            second.vy = 0;
            second.vz = b->z;
            status = func_800722F8(&first, &second, start, end, &hit);
            if (status != -1 && (status != -2 || surface != 17)) {
                break;
            }

            limit = 0;
            switch (surface) {
            /* Keep the first height limit set by these fall-through cases. */
            case 9:
                limit = 0x100;
            case 10:
                limit = limit ? limit : 0x200;
            case 11:
                limit = limit ? limit : 0x200;
            case 12:
                limit = limit ? limit : 0x400;
                j = view->height - start->vy;
                if (j > limit) {
                    break;
                }
                status = 0;
                /* fall through */
            case 17:
                if (status == -1) {
                    collision = -1;
                    break;
                }
                /* fall through */
            case 1: case 2: case 3: case 4: case 5: case 7:
                first.vx = second.vx - first.vx;
                first.vy = 0;
                first.vz = second.vz - first.vz;
                edge_vector.vx = first.vx;
                edge_vector.vy = 0;
                edge_vector.vz = first.vz;
                func_800728EC((CombPlayer *)view, &movement, &edge_vector, surface);
                result = surface;
                break;
            case 6: case 76:
                first.vx = second.vx - first.vx;
                first.vy = 0;
                first.vz = second.vz - first.vz;
                edge_vector.vx = first.vx;
                edge_vector.vy = 0;
                edge_vector.vz = first.vz;
                func_80073254((CombPlayer *)view, &movement, &edge_vector, surface);
                result = surface;
                break;
            case 18:
                crossing = -1;
                break;
            case 19:
                crossing = 0;
                break;
            }
            break;
        }
    }

    if (result == 0) {
        view->collision = collision;
        view->crossing = crossing;
        if (D_800A4B90 != 0 && (short)secondary_view <= 0) {
            D_800A4B90--;
        }
    }
    return result;
}

// FUNCTION: COMB.BIN:0x80071348
void func_80071348(CombCoursePlayer *player, VECTOR *previous, VECTOR *position)
{
    CombTriggerPlayer *view = (CombTriggerPlayer *)player;
    CombTriggerSounds sounds;
    VECTOR first, second, hit;
    unsigned short count;
    CombTriggerFlags *flags;
    short secondary_view;
    short volume;
    unsigned short *edges;
    CombTriggerList *list;
    CombCollisionEdge *edge;
    CombCollisionPoint *a, *b;
    unsigned short kind;
    int result, i, j;
    short entry_count;

    secondary_view = view->secondary_view;
    edges = view->surface->edges;
    count = view->surface->edge_count;
    volume = view->volume;
    sounds = D_80098EF8;
    list = &view->triggers;
    flags = &view->flags;

    for (i = 0; i < count; i++) {
        edge = &D_800A4B84[edges[i]];
        if (*(int *)D_8009A4FC != -1) {
            a = &D_800A4B80[edge->first];
            b = &D_800A4B80[edge->second];
        } else {
            a = &D_800A4B80[edge->second];
            b = &D_800A4B80[edge->first];
        }

        kind = edge->kind;
        switch (kind) {
        case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
        case 0x21: case 0x22: case 0x23: case 0x24:
        case 0x29: case 0x2a: case 0x2b:
        case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
            first.vx = a->x;
            first.vy = 0;
            first.vz = a->z;
            second.vx = b->x;
            second.vy = 0;
            second.vz = b->z;
            result = func_800722F8(&first, &second, previous, position, &hit);

            if (result == -1) {
                switch (kind) {
                case 0x31:
                    if (view->checkpoint == 1) {
                        view->checkpoint++;
                    }
                    break;
                case 0x32:
                    if (view->checkpoint == 2) {
                        view->checkpoint++;
                    }
                    break;
                case 0x34:
                    if (view->checkpoint == 3) {
                        view->checkpoint++;
                    }
                    break;
                case 0x33:
                    /* Skip edges already in the score history. */
                    if (secondary_view > 0) {
                        break;
                    }
                    result = edges[i];
                    for (j = 0; j < list->count; j++) {
                        if (list->entries[j] == result) {
                            break;
                        }
                    }
                    if (j != list->count) {
                        break;
                    }

                    if (view->blocked == 0 && view->entry_count < view->capacity) {
                        if (view->state != 0 && flags->flag == 0) {
                            view->blocked = -1;
                        } else {
                            entry_count = view->entry_count++;
                            func_80074F6C((CombResultEntry *)&view->entries[entry_count]);
                            view->entries[entry_count].score.origin_x = previous->vx;
                            view->entries[entry_count].score.origin_z = previous->vz;
                            view->entries[entry_count].score.unknown_26 = 0;
                            view->reset_7d8 = 0;
                            view->reset_7dc = 0;
                            if (secondary_view == 0 && volume != 0 && flags->flag == 0) {
                                func_80069D40(11);
                            }
                        }
                    }

                    j = list->count;
                    list->entries[j] = result;
                    if (j < 11) {
                        list->count = ++j;
                    }
                    break;
                case 0x29:
                    view->mode = 2;
                    break;
                case 0x2a:
                    view->mode = 1;
                    break;
                case 0x2b:
                    view->mode = 3;
                    break;
                case 0x37:
                    if (secondary_view > 0) {
                        break;
                    }
                    switch (D_800A5D5C->course) {
                    case 2:
                        /* Track five distinct edges on this course. */
                        if (list->special_count < 5) {
                            result = edges[i];
                            for (j = 0; j < list->special_count; j++) {
                                if (list->special_entries[j] == result) {
                                    break;
                                }
                            }
                            if (j == list->special_count) {
                                list->special_entries[j] = result;
                                list->special_count++;
                            }
                            if (secondary_view == 0 && volume != 0 && list->special_count == 5) {
                                func_80069D40(21);
                            }
                        }
                        j = 32;
                        break;
                    case 8:
                        j = sounds.samples[rand() % 3];
                        break;
                    case 6:
                    default:
                        j = 32;
                        break;
                    }
                    if (j >= 0) {
                        func_80016860(j, view->volume);
                    }
                    break;
                case 0x35:
                    if (secondary_view > 0) {
                        break;
                    }
                    D_800A4B98 = -1;
                    D_800A4B94 = 0x1000;
                    break;
                case 0x36:
                    if (secondary_view != 0 || volume == 0) {
                        break;
                    }
                    if (D_800A4BA0[D_800A4B9C].value < D_800A4B94 &&
                        D_800A4B98 != 0 && D_800A4BA0[D_800A4B9C].active != 0) {
                        func_80069D40(D_800A4BA0[D_800A4B9C].unknown_02);
                    }
                    D_800A4BA0[D_800A4B9C].active = 0;
                    D_800A4B9C++;
                    if (D_800A4B9C > 1) {
                        D_800A4B9C = 1;
                    }
                    break;
                case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
                    view->surface_kind = kind;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    view->other_kind = kind;
                    break;
                }
            } else if (result == -2) {
                switch (kind) {
                case 0x29: case 0x2a: case 0x2b:
                    view->mode = 0;
                    break;
                case 0x36:
                    if (secondary_view > 0) {
                        break;
                    }
                    D_800A4B9C--;
                    if (D_800A4B9C < 0) {
                        D_800A4B9C = 0;
                    }
                    break;
                case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
                    view->surface_kind = D_800A5D20;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    view->other_kind = D_800A5D30;
                    break;
                }
            }
            break;
        }
    }

    if (view->state == 0) {
        view->result = func_80065BA8(&view->parameters, view->mode);
    }
    if (D_800A4B90 != 0 && secondary_view <= 0) {
        D_800A4B90--;
    }
}

// FUNCTION: COMB.BIN:0x800728EC
void func_800728EC(CombPlayer *base, SVECTOR *movement, SVECTOR *edge, int surface)
{
    CombImpactPlayerView *player = (CombImpactPlayerView *)base;
    CombCollisionResponse *response = &player->response;
    CombCollisionTable loss;
    CombCollisionTable thresholds;
    short camera_mode = player->camera->camera_mode;
    unsigned int volume = player->volume;
    int secondary = player->secondary_view;
    unsigned int object_index = player->object->index;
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

    loss = D_80099078;
    thresholds = D_80099098;
    if (player->forward == 0) {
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
        if (D_800A5D5C->course == 5) {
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

    if (sample >= 0 && D_800A4B90 == 0) {
        if (secondary == 0 && camera_mode != 3) {
            func_80016860(sample, player->volume);
            D_800A4B90 = 15;
        }
        sample = -1;
    }

    impact_speed = (magnitude * 36 / 10) * 17 / 0xB000;
    degrees = scratch * 90 / 1024;
    effective_angle = D_800A5D10;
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
    speed_scale = 9000 - scratch * loss.values[group][band];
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
            response->reverse_timer = 90;
            scratch -= 0x800;
        }
        if (player->forward == 0) {
            scratch -= 0x800;
        }
        if (backwards) {
            scratch -= 0x800;
        }
    }
    if (response->heading_lock == 0) {
        player->heading = scratch << 20 >> 20;
    }

    scratch = -1;
    switch (reaction) {
    case 1:
        response->target_turn = angle > 0x400 ? -30 : 30;
        response->turn = response->target_turn;
        scratch = 35;
        break;
    case 2:
        response->target_turn = angle > 0x400 ? -15 : 15;
        response->turn = response->target_turn;
        scratch = 35;
        break;
    case 3:
        if (player->response.active == 0) {
            player->response.active = 1;
            player->response.kind = angle <= 0x400 ? 2 : 1;
            player->impact_speed = player->speed;
            if (player->flags != 0 && player->camera->camera_mode != 3) {
                player->collision_count++;
            }
        }
        if (player->volume != 0) {
            func_80016860(7, player->volume);
        }
        scratch = 35;
        break;
    case 4:
        if (player->response.active == 0) {
            player->response.active = 2;
            player->response.kind = 3;
            player->impact_speed = player->speed;
            if (player->flags != 0 && player->camera->camera_mode != 3) {
                player->collision_count++;
            }
        }
        if (player->volume != 0) {
            func_80016860(8, player->volume);
        }
        break;
    case 5:
        if (player->response.active == 0) {
            player->response.active = 2;
            player->response.kind = 4;
            player->impact_speed = player->speed;
            if (player->flags != 0 && player->camera->camera_mode != 3) {
                player->collision_count++;
            }
        }
        if (player->volume != 0) {
            func_80016860(8, player->volume);
        }
        break;
    case 0:
    default:
        break;
    }
    if (secondary == 0 && volume != 0 && camera_mode != 3 && scratch >= 0) {
        func_80069D84(scratch, object_index);
    }

    response->angular = 0;
    response->lateral = 0;
    if (response->heading_lock == 0) {
        response->vertical = 0;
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

    if (sample >= 0 && D_800A4B90 == 0 && secondary == 0 && camera_mode != 3) {
        func_80016860(sample, player->volume);
        D_800A4B90 = 15;
    }
    if (secondary <= 0) {
        D_800A4B98 = 0;
    }
    response->last_surface = -1;
}

// FUNCTION: COMB.BIN:0x80073AFC
short func_80073AFC(CombRacePlayer *first_player, CombRacePlayer *second_player)
{
    CombResultPlayerView *first = (CombResultPlayerView *)first_player;
    CombResultPlayerView *second = (CombResultPlayerView *)second_player;
    short *airborne[2];
    int countdown[2];
    /* Two animation IDs, active index, update mode, and a cleared word. */
    int entries[2][5];
    unsigned int old_buttons;
    unsigned int old_second;
    int volume = 128;
    int sample = 13;
    int i;
    int mode;
    int index;
    int selection = -1; /* The velocity gate compares -1 with itself. */
    int frame;
    unsigned int buttons;
    unsigned int second_buttons;
    CombResultPlayerView *player;
    int *animation;

    for (i = 0; i < 2; i++) {
        index = ((CombResultPlayerView *)D_800A5B10[i])->result_state->rank;
        player = (CombResultPlayerView *)D_800A5B10[i];
        player->state_4918 = 0;
        player->state_7cc = 0;
        /* Keep the mode readbacks. They affect loop hoisting even though
           the sound choice below overwrites mode before it is used. */
        switch (index) {
        case 1:
            entries[i][0] = 90;
            entries[i][1] = 91;
            entries[i][4] = 0;
            mode = entries[i][4];
            player->result = 9;
            if (i == 0) {
                rand();
            }
            break;
        case 2:
            entries[i][0] = 94;
            entries[i][1] = 95;
            entries[i][4] = 0;
            mode = entries[i][4];
            player->result = 10;
            if (i == 0) {
                rand();
            }
            break;
        default:
            entries[i][0] = 94;
            entries[i][1] = 95;
            entries[i][4] = 0;
            mode = entries[i][4];
            player->result = 10;
            if (i == 0) {
                sample = rand() % 1 + 14;
            }
            break;
        }
        entries[i][2] = 0;
        entries[i][3] = 1;
        if (selection == -1) {
            player->velocity_x /= 2;
            player->velocity_z /= 2;
        }
        countdown[i] = 30;
        airborne[i] = &player->airborne;
    }

    /* The random calls advance the generator even for a single choice. */
    mode = rand() % 1 + 21;
    if (first->place > second->place) {
        mode = rand() % 1 + 23;
    }
    if (first->place == second->place) {
        mode = 22;
        first->result = 11;
        second->result = 11;
    }
    func_80015C8C(1486, 0x100000, sample, volume);
    if (mode >= 0) func_80069D40(mode);

    frame = 0;
    second_buttons = 0;
    buttons = 0;
    first->state_754 = 0;
    first->state_1a = 0;
    for (;;) {
        func_8005B8D0();
        old_buttons = buttons;
        buttons = func_80075A68();
        old_second = second_buttons;
        second_buttons = func_80075AFC(buttons);
        for (index = 0; index < 2; index++) {
            if (countdown[index] != 0) {
                if (*airborne[index] == 0) {
                    countdown[index]--;
                    buttons = D_8009FF5C | D_8009FF64;
                } else {
                    buttons = D_8009FF64;
                }
                ((CombResultPlayerView *)D_800A5B10[index])->buttons = buttons;
                if (index == 1) second_buttons = buttons;
                func_80065F5C((CombPlaybackPlayerView *)D_800A5B10[index], 0, 0);
                if (countdown[index] == 0) func_80069D84(-1, D_800A5D5C->character);
            } else {
                animation = entries[index];
                if (((CombResultPlayerView *)D_800A5B10[index])->animation == animation[0] &&
                    ((CombResultPlayerView *)D_800A5B10[index])->animation_complete == -1) {
                    animation[2] = 1;
                    animation[3] = 2;
                }
                func_8007379C(D_800A5B10[index], animation[animation[2]], animation[3], 0);
            }
        }
        func_8005FB48(2, -1);
        func_8005EDC4((CombPlayerHeadingView *)first, first->speed);
        func_8005D774(5, 5, -1);
        if ((((buttons ^ old_buttons) & buttons & D_8009FF76) ||
             ((second_buttons ^ old_second) & second_buttons & D_8009FF76)) &&
            countdown[0] == 0 && countdown[1] == 0) {
            frame = frame < 180 ? 180 : frame;
        }
        if (frame == 180) first->transition = 0;
        if (first->transition == -2) break;
        volume--;
        if (volume > 0) func_80015D84(0x100000, volume);
        else func_80015D84(0x100000, 0);
        frame++;
    }
    SpuSetKey(0, 0x100000);
    return -1;
}

// FUNCTION: COMB.BIN:0x80073F68
void func_80073F68(CombRacePlayer *first, CombRacePlayer *second, int result)
{
    CombResultAnimation states[2];
    int frame;
    CombPlayer **players;
    int offset;
    volatile CombResultAnimation *state;
    CombResultPlayerView *current;
    unsigned int buttons;
    unsigned int second_buttons;
    unsigned int previous;
    unsigned int second_previous;
    int sound;
    int animation;
    int update;

    first->secondary_pitch = 0;
    first->flags = 0;
    if (second != 0) {
        second->secondary_pitch = 0;
        second->flags = 0;
    }

    for (frame = 0; frame < 2; frame++) {
        states[frame].animations[0] = 94;
        states[frame].animations[1] = 95;
        states[frame].offset = 0;
        states[frame].index = 0;
        states[frame].update = 1;
    }
    ((CombResultPlayerView *)first)->state_7cc = 0;
    ((CombResultPlayerView *)second)->state_7cc = 0;
    switch (result) {
    case -1:
        ((CombResultPlayerView *)first)->result = 10;
        ((CombResultPlayerView *)second)->result = 9;
        rand();
        sound = 23;
        states[1].animations[0] = 90;
        states[1].animations[1] = 91;
        states[1].offset = 0;
        break;
    case -2:
        ((CombResultPlayerView *)first)->result = 9;
        ((CombResultPlayerView *)second)->result = 10;
        rand();
        sound = 21;
        states[0].animations[0] = 90;
        states[0].animations[1] = 91;
        states[0].offset = 0;
        break;
    case 0:
    default:
        sound = 22;
        ((CombResultPlayerView *)first)->result = 11;
        ((CombResultPlayerView *)second)->result = 11;
        break;
    }

    frame = 0;
    second_buttons = 0;
    buttons = 0;
    D_800A5D58 = 0;
    func_80069D40(sound);
    do {
        previous = buttons;
        second_previous = second_buttons;
        func_8005B8D0();
        buttons = func_80075A68();
        second_buttons = func_80075AFC(buttons);
        first->input = buttons;
        if (second != 0) {
            second->input = second_buttons;
        }

        players = D_800A5B10;
        func_8005BB00(D_800A5D0C[0], D_800A5D58);
        offset = 0;
        do {
            state = (volatile CombResultAnimation *)((unsigned char *)&states + offset);
            current = (CombResultPlayerView *)*players;
            if (current->animation == state->animations[0] + state->offset &&
                current->animation_complete == -1) {
                state->index = 1;
                state->update = 2;
            }
            /* Both players use the first offset when applying the animation. */
            animation = state->animations[state->index] + states[0].offset;
            update = state->update;
            func_8007379C(*players++, animation, update, 0);
            offset += (int)sizeof(*state);
        } while (offset < (int)sizeof(states));
        func_8005FB48(2, -1);
        func_8005EDC4((CombPlayerHeadingView *)first, first->distance);
        func_8005D774(5, 5, -1);

        if (((buttons ^ previous) & buttons & D_8009FF76) != 0) {
            frame = frame < 180 ? 180 : frame;
        }
        if (((second_buttons ^ second_previous) & second_buttons & D_8009FF76) != 0) {
            frame = frame < 180 ? 180 : frame;
        }
        if (frame == 180) {
            ((CombResultPlayerView *)first)->transition = 0;
        }
        frame++;
    } while (((CombResultPlayerView *)first)->transition != -2);
}

// FUNCTION: COMB.BIN:0x800743F0
static __inline__ void comb_draw_choice_highlight(GsOT *ot, short x, short y,
                                                 short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_8009A908) {
        D_8009A90A += 10;
        if (D_8009A90A > 255) {
            D_8009A90A = 255;
            D_8009A908 = 0;
        }
    } else {
        D_8009A90A -= 10;
        if (D_8009A90A < 0) {
            D_8009A90A = 0;
            D_8009A908 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_8009A90A;
    tile.g0 = D_8009A90A;
    tile.b0 = D_8009A90A;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_80096D78(ot->org, &mode);
}

int func_800743F0(GsOT *ot, char *text, int column, int row,
                  unsigned int buttons, unsigned int previous_buttons)
{
    char *choices = D_800991E8;
    unsigned int pressed;
    int result;
    int half_width;
    short x, y, width, height;

    func_8009624C(D_800A5D34, 0, 84, 84, 112);
    if (!*text) {
        D_8009A90C = 0;
    }
    func_80095F24(ot->org + 3, D_800A5D34, text, column, row, 0);
    half_width = strlen(choices) * ((CombHudFontInit *)D_800A5B38)[D_800A5D34].sprite.w / 2;
    row++;
    result = 1;
    func_80095F24(ot->org + 3, D_800A5D34, choices, -1, row, 0);

    pressed = (buttons ^ previous_buttons) & buttons;
    if (pressed & 0x840) {
        result = D_8009A90C ? -1 : 0;
    }
    if (result == 1) {
        if (pressed & 0x8000) {
            D_8009A90C = -half_width;
        }
        if (pressed & 0x2000) {
            D_8009A90C = 0;
        }
    }

    x = D_8009A90C;
    height = ((CombHudFontInit *)D_800A5B38)[D_800A5D34].sprite.h;
    width = half_width;
    y = row * height - (D_80058E18 >> 1);

    comb_draw_choice_highlight(ot, x, y, width, height);
    return result;
}

// FUNCTION: COMB.BIN:0x80074750
int func_80074750(GsOT *ot, char **items, int count, int x, int y,
                  unsigned int buttons, unsigned int previous_buttons)
{
    TILE tile;
    GsOT_TAG *tag;
    DR_MODE mode;
    short item_count = count;
    short draw_x = x;
    short first_line = y;
    /* The two labels refer to sprite.w and sprite.h in the first font. */
    int offset = D_800A5D34 * sizeof(CombHudFontInit);
    int glyph_width = *(short *)((char *)&D_800A5B48 + offset);
    short width = glyph_width * 32;
    short height = *(short *)((char *)&D_800A5B4A + offset);
    int result;
    int i;
    int row;
    unsigned int pressed;

    if (items[D_800A4CA8] == 0) {
        for (i = 0; i < item_count; i++) {
            if (items[i] != 0) break;
        }
        D_800A4CA8 = i;
    }

    pressed = (buttons ^ previous_buttons) & buttons;
    if (pressed & 0x40) {
        result = D_800A4CA8;
        if (ot != 0) func_80016860(0x12, 0x80);
    } else if (pressed & 0x8B0) {
        result = -2;
    } else {
        result = -1;
        if (pressed & 0x1000) {
            if (ot != 0) func_80016860(0x11, 0x80);
            do {
                D_800A4CA8--;
                if (D_800A4CA8 < 0) D_800A4CA8 = item_count - 1;
            } while (items[D_800A4CA8] == 0);
        }
        if (((buttons ^ previous_buttons) & buttons) & 0x4000) {
            if (ot != 0) func_80016860(0x11, 0x80);
            do {
                D_800A4CA8++;
                if (D_800A4CA8 == item_count) D_800A4CA8 = 0;
            } while (items[D_800A4CA8] == 0);
        }
    }

    if (items[D_800A4CA8] == 0) {
        for (i = 0; i < item_count; i++) {
            if (items[i] != 0) break;
        }
        D_800A4CA8 = i;
    }

    if (ot != 0) {
        func_8009624C(D_800A5D34, 0, 128, 128, 128);
        row = 0;
        for (i = 0; i < item_count; i++) {
            if (items[i] != 0) {
                if (i == D_800A4CA8) {
                    func_8009624C(D_800A5D34, 0, 0, 255, 0);
                    func_80095F24(ot->org + 3, D_800A5D34, items[i],
                                  draw_x, row + first_line, 0);
                    if (draw_x < 0) {
                        short tile_x = -width / 2;
                        short tile_y = (row + first_line) * height - (D_80058E18 >> 1);

                        if (D_8009A908 != 0) {
                            D_8009A90A += 10;
                            if (D_8009A90A > 255) {
                                D_8009A90A = 255;
                                D_8009A908 = 0;
                            }
                        } else {
                            D_8009A90A -= 10;
                            if (D_8009A90A < 0) {
                                D_8009A90A = 0;
                                D_8009A908 = -1;
                            }
                        }

                        ((GsOT_TAG *)&tile)->num = 3;
                        tile.code = 0x60;
                        tile.x0 = tile_x;
                        tile.y0 = tile_y;
                        tile.w = width;
                        tile.h = height;
                        tile.code |= 2;
                        tile.r0 = D_8009A90A;
                        tile.g0 = D_8009A90A;
                        tile.b0 = D_8009A90A;
                        *(TILE *)D_80058ACC = tile;
                        ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
                        ot->org->p = (unsigned long)D_80058ACC;
                        D_80058ACC += sizeof(TILE);

                        SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
                        /* Keep the mode address calculation local to each call. */
                        do {
                            tag = ot->org;
                        } while (0);
                        func_80096D78(tag, &mode);
                    } else {
                        func_80095F24(ot->org + 3, D_800A5D34, D_800991F4,
                                      draw_x - 2, row + first_line, 0);
                    }
                    func_8009624C(D_800A5D34, 0, 128, 128, 128);
                } else {
                    func_80095F24(ot->org + 3, D_800A5D34, items[i],
                                  draw_x, row + first_line, 0);
                }
                row++;
            }
        }
    }
    return result;
}

// FUNCTION: COMB.BIN:0x80065F5C
void func_80065F5C(CombPlaybackPlayerView *player, int timer_mode, int scale)
{
    CombPlayerUpdateView *rider = (CombPlayerUpdateView *)player;
    CombMotionState *terrain;
    BpAnimationPlayback *playback;
    CombTuningParameters *tuning;
    CombPlayerUpdateFeedback *feedback;
    CombHudState *hud;
    CombSpeedParameters *parameters;
    int *position;
    int *previous_position;
    short volume;
    short secondary_view;
    short voice;
    int last_animation;
    int animation_part;
    int animation_group;
    short pitch;
    int speed;
    int trick_group;
    int move_id;
    int crashed;
    int steer_frames;
    int brake_frames;
    short *airborne;
    short *was_airborne;
    unsigned int previous_buttons;
    int playback_mode;
    int end_frame;
    int animation;
    CombPlayerUpdateMotion *motion;
    BpScore *score;
    int slope;
    int aux;
    int pitch_delta;
    int heading;
    int angle;
    int direction, steering_limit;
    int work;
    int i;
    int offset;
    short previous_lap;
    short previous_rail_state;
    int previous_active;
    int old_mode;
    unsigned int slopes;
    CombResultEntry *result;
    int divisor, step, turn;
    int active;
    int rail_heading;
    int value;
    int surface_mode;
    unsigned int buttons;

    /* Snapshot the previous frame before updating motion. */
    crashed = 0;
    pitch = rider->rotation.vx;
    trick_group = rider->trick_group;
    steer_frames = rider->tuning.value_44;
    brake_frames = rider->tuning.value_48;
    old_mode = rider->mode_730;
    secondary_view = rider->secondary_view;
    pitch_delta = 0;
    voice = rider->spawn->index;
    previous_lap = rider->lap;
    previous_rail_state = rider->rail_state;
    previous_active = rider->motion.active;
    heading = 0;
    rider->surfaces[0].word_18 = 0;
    rider->reset_48c0 = 0;
    terrain = rider->terrain;
    rider->rotation.vx = 0;
    rider->rotation.vz = 0;
    rider->previous_lap = previous_lap;
    rider->previous_rail_state = previous_rail_state;
    rider->motion.previous_active = previous_active;
    parameters = rider->parameters;
    volume = rider->volume;
    speed = rider->speed;
    aux = -(old_mode == 0x1e);
    buttons = rider->surfaces[0].kind;
    previous_buttons = rider->surfaces[1].kind;
    func_800966A8(&rider->rotation);
    playback_mode = 1;
    end_frame = 0;
    animation = 0x24;
    playback = &rider->playback;
    last_animation = playback->animation.word_4e0;
    motion = &rider->motion;
    tuning = &rider->tuning;
    feedback = &rider->feedback;
    hud = &rider->hud;
    score = &rider->score;
    position = &rider->surfaces[0].x;
    previous_position = &rider->surfaces[1].x;
    airborne = &rider->surfaces[0].mode;
    was_airborne = &rider->surfaces[1].mode;
    if (0x2b < last_animation) {
        last_animation = last_animation - 0x2a;
    }
    work = last_animation - 0x26;
    animation_part = work / 2;
    {
        int group = animation_part;
        work -= group * 2;
        animation_part = work;
        animation_group = group;
    }

    /* The original call also passes the current move in a1. */
    move_id = ((int (*)(CombMovePlayer *, int))func_8006A288)(
        (CombMovePlayer *)rider, rider->selections[trick_group].fallback);
    feedback->side =
    -(unsigned short)((int)rider->direction !=
        rider->initial_direction);
    if (((buttons & D_8009FF64) == 0) && (1U < (unsigned short)rider->jump_state - 1U)) {
        if (rider->surfaces[0].mode == 0) {
            if ((buttons & D_8009FF58) != 0) {
                if (rider->slow >= 0) {
                    rider->slow = rider->slow + 1;
                } else {
                    rider->slow = 1;
                }
            } else if ((buttons & D_8009FF5A) != 0) {
                if (rider->slow <= 0) {
                    rider->slow = rider->slow - 1;
                } else {
                    rider->slow = -1;
                }
            } else {
                goto clear_slow;
            }
        }
    } else {
clear_slow:
        rider->slow = 0;
    }

    /* Crouching and release impulses. */
    if (((rider->jump_state == 2) && (motion->crouch_timer != 0)) &&
        ((buttons & D_8009FF62) == 0)) {
        rider->jump_state = 3;
        rider->impulse_applied = 0;
    }
    switch (rider->jump_state) {
    case 2:
        if (motion->crouch_timer != 0) {
            if (buttons & D_8009FF62) {
                motion->crouch_timer++;
            } else {
                rider->jump_state = 3;
                rider->impulse_applied = 0;
            }
        } else {
            rider->jump_state = 0;
        }
        break;
    case 3:
        if (*was_airborne == 0) {
            if (((short)aux == 0) && (speed < 0x8fc9)) {
                func_80062E8C((CombPlayerDirectionalImpulseView *)rider, 0);
                func_80062E8C((CombPlayerDirectionalImpulseView *)rider, 0);
            }
            if (rider->impulse_applied == 0) {
                func_80062C94((CombPlayerImpulseView *)rider, 0);
                rider->impulse_applied = -1;
                if (secondary_view < 1) {
                    func_80016860(3, volume);
                }
            }
            *airborne = 2;
            if ((motion->turn_motion != 0) || (motion->pitch_motion != 0)
                ) {
                work = D_8009A5EC[rand() % 3];
                if ((secondary_view == 0) && (volume != 0)) {
                    func_80069D84(work, voice);
                }
            }
        }
        break;
    case 4:
        if (((short)aux == 0) && (speed < 0x8fc9)) {
            func_80062E8C((CombPlayerDirectionalImpulseView *)rider, 0);
            func_80062E8C((CombPlayerDirectionalImpulseView *)rider, 0);
        }
        func_80062C94((CombPlayerImpulseView *)rider, 1);
        *airborne = 1;
        rider->jump_state = 0;
        if (secondary_view < 1) {
            func_80016860(3, volume);
        }
        break;
    }
    func_800622D8((CombSurfaceMotionPlayer *)rider);
    /* Either sign of the weight enables the reverse-stance check. */
    work = 0;
    if ((unsigned int)tuning->weight > work) {
        work = -(unsigned int)(feedback->side != 0);
    }
    func_80062694((CombSpeedPlayer *)rider, (int)*airborne, work, (buttons ^ previous_buttons) & (unsigned int)D_8009FF62, timer_mode,
        scale);
    if ((*airborne == 0) && ((aux = rider->rail_state) == 3)) {
        work = rider->rail_angle;
        work = work * 4096 / 360;
        turn = work < 0 ? -work : work;
        if (turn > 0x355) {
            func_80062CF8((CombPlayerDirectionalImpulseView *)rider, 0);
            rider->rail_state = 0;
            if (rider->motion.active == 0) {
                rider->motion.active = 3;
                rider->motion.mode = 0;
                rider->deceleration = rider->speed;
                if (rider->flags && *(short *)rider->terrain != 3) {
                    rider->falls = rider->falls + 1;
                }
            }
            if (rider->volume != 0) {
                func_80016860(7, rider->volume);
            }
        }
    }

    /* Accumulate the steering and rotation inputs. */
    func_8006CB0C((CombCoursePlayer *)rider);
    func_8006A4F8((CombInputPlayer *)rider, 0);
    if ((rider->jump_state == 2) && ((buttons & D_8009FF62) != 0)) {
        if ((buttons & D_8009FF5E) && (previous_buttons & D_8009FF5E)) {
            if (tuning->value_28 < speed) {
                motion->turn_motion++;
            }
        } else if (motion->turn_motion > 0) {
            motion->turn_motion = 0;
        }
        if ((buttons & D_8009FF5C) && (previous_buttons & D_8009FF5C)) {
            if (tuning->value_28 < speed) {
                motion->turn_motion--;
            }
        } else if (motion->turn_motion < 0) {
            motion->turn_motion = 0;
        }
        if ((buttons & D_8009FF58) && (previous_buttons & D_8009FF58)) {
            if (tuning->value_28 < speed) {
                motion->pitch_motion++;
            }
        } else if (motion->pitch_motion > 0) {
            motion->pitch_motion = 0;
        }
        if ((buttons & D_8009FF5A) && (previous_buttons & D_8009FF5A)) {
            if (tuning->value_28 < speed) {
                motion->pitch_motion--;
            }
        } else if (motion->pitch_motion < 0) {
            motion->pitch_motion = 0;
        }
    }
    if (!(((motion->active == 0) &&
        ((((rider->short_jump != 0 || (last_animation != 2)) &&
        (rider->jump_state != 2)) &&
        (rider->transition == 0)))))) {
        steer_frames = 0;
        brake_frames = 0;
        if (*airborne == 0) {
            if ((buttons & D_8009FF64) != 0) {
                work = func_80062978((CombPlayerHeadingView *)rider,
                    tuning->response_scale,
                    tuning->value_38);
                if (rider->direction) {
                    if (work) goto decrease_timer;
                    goto reset_timer;
                }
            } else {
                work = func_80062978((CombPlayerHeadingView *)rider, tuning->response, tuning->value_30);
            }
            if (rider->direction == 0 ? !work : work) {
decrease_timer:
                motion->heading_timer--;
            } else {
reset_timer:
                motion->heading_timer = 15;
            }
        }
    } else {
        if ((buttons & D_8009FF64) != 0) {
            if (steer_frames > 0) {
                if (buttons & D_8009FF5E) {
                    end_frame = 6;
                }
            } else if (steer_frames < 0) {
                if (buttons & D_8009FF5C) {
                    end_frame = 6;
                }
            }
            steer_frames = 0;
            if (rider->steering >= 0 && (buttons & D_8009FF5E) &&
                !(previous_buttons & D_8009FF5C)) {
                if (0 < brake_frames) {
                    heading = brake_frames * D_8009893C;
                    heading = heading > 0x71 ? 0x71 : heading;
                }
                brake_frames = brake_frames + 1;
            } else if (brake_frames > 0) {
                brake_frames = 0;
            }
            if (((rider->steering < 1) && ((buttons & D_8009FF5C) != 0)) &&
                ((previous_buttons & D_8009FF5E) == 0)) {
                if (brake_frames < 0) {
                    heading = brake_frames * D_8009893C;
                    heading = heading < -0x71 ? -0x71 : heading;
                }
                brake_frames = brake_frames - 1;
            }
            else if (brake_frames < 0) {
                brake_frames = 0;
            }
        } else {
            if (brake_frames > 0) {
                if (buttons & D_8009FF5E) {
                    end_frame = 6;
                }
            } else if (brake_frames < 0) {
                if (buttons & D_8009FF5C) {
                    end_frame = 6;
                }
            }
            brake_frames = 0;
            if (rider->steering >= 0 && (buttons & D_8009FF5E) &&
                !(previous_buttons & D_8009FF5C)) {
                if (0 < steer_frames) {
                    value = tuning->value_28;
                    heading = steer_frames * D_80098938;
                    if (speed < value) {
                        work = 0x71;
                    } else {
                        int limit = tuning->value_24;
                        if (speed < limit) {
                            aux = 0x71 - tuning->response;
                            if (aux < 0) aux = 0;
                            aux = aux * ((limit - speed) >> 6);
                            work = limit - value;
                            work = aux / (work >> 6) + tuning->response;
                        } else {
                            work = tuning->response;
                        }
                    }
                    heading = heading > work ? work : heading;
                }
                steer_frames = steer_frames + 1;
            } else if (steer_frames > 0) {
                steer_frames = 0;
            }
            if (((rider->steering < 1) && ((buttons & D_8009FF5C) != 0)) &&
                ((previous_buttons & D_8009FF5E) == 0)) {
                if (steer_frames < 0) {
                    value = tuning->value_28;
                    heading = steer_frames * D_80098938;
                    if (speed < value) {
                        work = 0x71;
                    } else {
                        int limit = tuning->value_24;
                        if (speed < limit) {
                            aux = 0x71 - tuning->response;
                            if (aux < 0) aux = 0;
                            aux = aux * ((limit - speed) >> 6);
                            work = limit - value;
                            work = aux / (work >> 6) + tuning->response;
                        } else {
                            work = tuning->response;
                        }
                    }
                    heading = heading < -work ? -work : heading;
                }
                steer_frames = steer_frames - 1;
            }
            else if (steer_frames < 0) {
                steer_frames = 0;
            }
        }
        if (*airborne == 0) {
            aux = rider->slope_z;
            if (rider->direction == 0) {
                aux = -aux;
            }
            if (((aux < 0) && (heading < 0)) || ((0 < aux && (0 < heading)))) {
                if (aux < 0) {
                    aux = -aux;
                }
                if (aux > 512) aux = 512;
                heading += (heading * aux) >> 9;
            }
            if (rider->slow < 0) {
                heading = heading >> 2;
            }
        } else {
            if (motion->turn_motion != 0) {
                aux = motion->turn_motion;
                if (aux > 100 || aux < -100) {
                    if (aux >= 0) aux = SquareRoot0(aux);
                    else aux = -SquareRoot0(-aux);
                } else {
                    aux /= 10;
                }
                aux = aux * *(int *)(parameters->unknown_00 + 4) / 4096;
                if (rider->secondary_pitch != 0) {
                    heading += aux * 12;
                } else {
                    heading += aux * 28;
                }
                if (motion->turn_motion > 0 ? heading < 0 : heading > 0) {
                    heading = motion->turn_motion > 0 ? 1 : -1;
                }
                rider->turn_total += heading;
                motion->turn_steps = (rider->turn_total + 512) >> 11;
            }
        }
        if (rider->rail_state == 0) {
            rider->rotation.vy =
            rider->rotation.vy + (short)heading;
        }
        if (*airborne != 0) {
            int pitch_motion = motion->pitch_motion;
            if (pitch_motion != 0) {
                pitch_delta = pitch_motion;
                if (pitch_delta >= 0) pitch_delta = SquareRoot0(pitch_delta);
                else pitch_delta = -SquareRoot0(-pitch_delta);
                direction = rider->direction;
                if (direction != 0) pitch_delta = -pitch_delta;
                pitch_delta = pitch_delta * 0xc;
                pitch_delta = pitch_delta * *(int *)(parameters->unknown_00 + 4) / 4096;
                turn = rider->pitch_total + (direction ? -pitch_delta : pitch_delta);
                rider->pitch_total = turn;
                if (turn >= 0) {
                    motion->pitch_steps = (turn + 1024) >> 12;
                } else {
                    work = turn - 1024;
                    motion->pitch_steps = -(-work >> 12);
                }
            }
            rider->secondary_pitch =
            rider->secondary_pitch + (short)pitch_delta;
        }
        rider->secondary_pitch =
        (short)(((int)rider->secondary_pitch << 0x14) >> 0x14);
        if ((*airborne == 0) && (rider->rail_state == 0)) {
            if ((buttons & D_8009FF64) != 0) {
                step = tuning->response_scale;
                divisor = tuning->value_38;
            } else {
                step = tuning->response;
                divisor = tuning->value_30;
            }
            func_80062978((CombPlayerHeadingView *)rider, step, divisor);
        }
    }
    work = rider->steering;
    if ((buttons & D_8009FF5C) && work <= 0) {
        work--;
    } else if ((buttons & D_8009FF5E) && work >= 0) {
        work++;
    } else if (work != 0) {
        work = work > 0 ? work - 1 : work + 1;
    }
    steering_limit = *(short *)(parameters->unknown_00 + 0xc);
    if (work > steering_limit || (steering_limit = -steering_limit, work < steering_limit)) {
        work = steering_limit;
    }
    rider->steering = work;
    work = rider->velocity.vx;
    aux = rider->velocity.vz;
    if (rider->direction == 0) {
        angle = ratan2(-work, -aux);
    } else {
        angle = ratan2(work, aux);
    }
    pitch_delta = (int)((unsigned int)(angle - rider->rotation.vy) << 20) >> 20;
    if (*airborne == 0) {
        if ((rider->transition == 0) &&
            (((buttons ^ previous_buttons) & buttons & D_8009FF62) != 0)) {
            rider->jump_state = 1;
        }
        if (pitch_delta + 0x400U >= 0x801) {
            if (*was_airborne != 0) {
                if (motion->mode != 4) {
                    rider->direction = rider->direction ? 0 : 42;
                    angle -= 0x800;
                    feedback->side = ~feedback->side;
                }
            } else {
                motion->heading_timer--;
            }
        } else {
            motion->heading_timer = 15;
        }
        if (((motion->heading_timer < 1) &&
            (tuning->value_28 / 2 < speed)) &&
            (playback->animation.word_4e8 != 3)) {
            rider->direction =
            -(unsigned short)(rider->direction == 0) & 0x2a;
            playback->animation.word_4e8 = 1;
        }

        /* Resolve the landing and record any completed trick. */
        if ((*was_airborne != 0) && (*airborne == 0)) {
            if ((playback->animation.word_4e8 != 3) && (last_animation - 0x17U < 0xd)) {
                rider->rotation.vy = angle;
                hud->countdown = 0x3c;
                if (crashed == 0) {
                    if (rider->motion.active == 0) {
                        rider->motion.active = 3;
                        rider->motion.mode = 0;
                        rider->deceleration = rider->speed;
                        if (rider->flags && *(short *)rider->terrain != 3) {
                            rider->falls = rider->falls + 1;
                        }
                    }
                    if (rider->volume != 0) {
                        func_80016860(7, rider->volume);
                    }
                    crashed = -1;
                }
            }
            work = rider->speed;
            if (rider->air_time >= 31 && work > tuning->value_28) {
                work = __builtin_abs(pitch_delta);
                if (0x400 < work) {
                    work = 0x800 - work;
                }
                work += *(short *)(parameters->unknown_00 + 8);
                if (tuning->turn <= work)
                    {
                    hud->countdown = 0x3c;
                    if (crashed == 0) {
                        if (rider->motion.active == 0) {
                            rider->motion.active = 3;
                            rider->motion.mode = 0;
                            rider->deceleration = rider->speed;
                            if (rider->flags && *(short *)rider->terrain != 3) {
                                rider->falls =
                                rider->falls + 1;
                            }
                        }
                        if (rider->volume != 0) {
                            func_80016860(7, rider->volume);
                        }
                        crashed = -1;
                    }
                    rider->rotation.vy = angle;
                    rider->velocity.vx = rider->velocity.vx * 35 / 100;
                    rider->velocity.vy = rider->velocity.vy * 35 / 100;
                    rider->velocity.vz = rider->velocity.vz * 35 / 100;
                    rider->speed = rider->speed * 35 / 100;
                }
                rider->short_jump = 0;
            } else {
                rider->short_jump = -1;
            }
            if ((motion->lean != 0) ||
                (0x800 < (unsigned short)(rider->secondary_pitch + 0x400U))) {
                hud->countdown = 0x3c;
                if (crashed == 0) {
                    if (motion->lean != 0) {
                        if (rider->motion.active == 0) {
                            int state;
                            rider->motion.active = 1;
                            state = 1;
                            if (motion->lean > 0) {
                                state = 2;
                            }
                            rider->motion.mode = state;
                            rider->deceleration = rider->speed;
                            if (rider->flags && *(short *)rider->terrain != 3) {
                                rider->falls++;
                            }
                        }
                    } else if (rider->motion.active == 0) {
                        rider->motion.active = 3;
                        rider->motion.mode = 0;
                        rider->deceleration = rider->speed;
                        if (rider->flags && *(short *)rider->terrain != 3) {
                            rider->falls++;
                        }
                    }
                    if (rider->volume != 0) {
                        func_80016860(7, rider->volume);
                    }
                    crashed = -1;
                }
                rider->rotation.vy = angle;
                rider->velocity.vx = rider->velocity.vx * 35 / 100;
                rider->velocity.vy = rider->velocity.vy * 35 / 100;
                rider->velocity.vz = rider->velocity.vz * 35 / 100;
                rider->speed = rider->speed * 35 / 100;
            }
            score->total = func_80069E00((CombScorePlayer *)rider, score);
            if (rider->score_pending != 0) {
                aux = -1;
                if (motion->active != 0) {
                    hud->value_14 = -1;
                } else {
                    if (score->move_bonus[0] || score->rotation_bonus[0] ||
                        (aux = 11, score->rotation_bonus[1])) {
                        work = score->total;
                        aux = 6;
                        if ((599 < work) && (aux = 7, 699 < work)) {
                            if (work < 800) {
                                aux = 8;
                            } else {
                                aux = 10;
                                if (work < 900) {
                                    aux = 9;
                                }
                            }
                        }
                        hud->value_14 = 1;
                    } else {
                        hud->value_14 = 0;
                        score->total = 0;
                        score->unknown_26 = 0;
                    }
                }
                if (((-1 < aux) && (secondary_view == 0)) && (volume != 0)) {
                    func_80069D40(aux);
                }
                feedback->timer = 0x5a;
                feedback->angle = 0xfc00;
                if (((int)rider->entry_index <
                    (int)rider->entry_count) &&
                    (rider->entries != 0)) {
                    if (-1 < secondary_view) {
                        result = (CombResultEntry *)(rider->entry_index * sizeof(CombResultEntry) + (unsigned int)rider->entries);
                        *result = *(CombResultEntry *)score;
                        motion->cumulative_score = motion->cumulative_score + (short)score->total;
                    }
                    rider->entry_index = rider->entry_index + 1;
                    hud->value_10 = 0;
                    hud->value_4c = 0;
                }
                rider->score_pending = 0;
            }
            feedback->reset = 0;
            motion->crouch_timer = 0;
            motion->turn_motion = 0;
            motion->pitch_motion = 0;
            rider->secondary_pitch = 0;
            rider->turn_total = 0;
            rider->pitch_total = 0;
            rider->jump_state = 0;
            motion->turn_timer = -1;
            motion->pitch_timer = -1;
            for (i = 0; i < 2; i++) {
                for (work = 0; work < 2; work++) {
                    rider->inputs[i][work].value_0a = 0;
                }
            }
            rider->value_4904 = 0;
            if (*was_airborne == 2) {
                terrain->word_190 = 30;
            }
            turn = func_80065BA8((CombObjectParameters *)tuning,
                (int)rider->tuning_mode);
            value = rider->air_time;
            rider->tuning_result = (short)turn;
            value *= 4;
            work = value + 48;
            work = work > 255 ? 255 : work;
            if ((secondary_view < 1) && (volume != 0)) {
                /* This call passes the full clamped volume in a1. */
                ((int (*)(int, int))func_80016860)(tuning->unknown_4c, work);
            }
        }
        if ((rider->reset_48b8 != 0) &&
            (rider->state_148 == 0)) {
            rider->reset_48c0 = -1;
        }
        trick_group = 0;
        hud->value_48 = 0;
        rider->air_time = 0;
        rider->trick_phase = 0;
        for (i = 0; i < 2; i++) {
            rider->selections[i].fallback = 0;
            rider->selections[i].override = 0;
            rider->move_slot[i] = 0;
        }
        rider->last_heading = rider->rotation.vy;
    } else {
        if (*was_airborne == 0) {
            feedback->launch_timer = 0x3c;
            feedback->launch_angle = 0x400;
            feedback->unknown_18 = 0;
            motion->turn_steps = 0;
            motion->pitch_steps = 0;
            motion->trick_timer = 0;
            /* A held input can be -1. Compare against the cleared combined flag. */
            i = 0;
            if (((unsigned int)rider->inputs[0][0].value_0a > i) ||
                (rider->inputs[0][1].value_0a != 0)) {
                work = motion->turn_motion;
                if (work > 0) {
                    if (work < 30) {
                        work = 30;
                    }
                } else if (work > -30) {
                    work = -30;
                }
                motion->turn_motion = work;
                work = __builtin_abs(work);
                motion->turn_timer = work ? work / 10 + 1 : -1;
                i = -1;
            }
            if ((rider->inputs[1][0].value_0a != 0) ||
                (rider->inputs[1][1].value_0a != 0)) {
                work = motion->pitch_motion;
                if (work > 0) {
                    if (work < 30) {
                        work = 30;
                    }
                } else if (work > -30) {
                    work = -30;
                }
                motion->pitch_motion = work;
                work = __builtin_abs(work);
                motion->pitch_timer = work ? work / 10 + 1 : -1;
                i = -1;
            }
            playback->animation.word_4e8 = 1;
            if (rider->transition == 0) {
                rider->jump_state = 3;
                rider->impulse_applied = -1;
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
            /* The result entry extends past the shared score. */
            *(short *)(score + 1) = 0;
            score->combined_flag = i;
            score->unknown_26 = -1;
            score->origin_x = position[0];
            score->origin_z = position[2];
            score->reverse =
            -((int)rider->direction != rider->initial_direction
                ) & 0x28;
        }
        if ((secondary_view < 0) && (rider->score_pending != 0)) {
            if ((rider->entry_index < rider->entry_count) &&
                (rider->entries != 0)) {
                rider->entry_index = rider->entry_index + 1;
                hud->value_10 = 0;
                hud->value_4c = 0;
            }
            rider->score_pending = 0;
        }
        if (rider->jump_state != 3) {
            rider->jump_state = 0;
        }
        if (last_animation == 6) {
            motion->turn_timer = -1;
            motion->pitch_timer = -1;
        }
        hud->value_48 = -1;
        if (rider->rail_state == 0) {
            rider->air_time = rider->air_time + 1;
        }
    }
    if ((motion->active != 0) || (motion->lean != 0)) {
        rider->jump_state = 0;
        motion->crouch_timer = 0;
        rider->turn_total = 0;
        rider->pitch_total = 0;
    }

    /* Select the animation for the current jump or crash state. */
    if (rider->jump_state == 3 && *airborne != 0 &&
        move_id != 0 && motion->active == 0 && motion->lean == 0) {
        rider->jump_state = *airborne == 1 ? 4 : 5;
    }
    switch (rider->jump_state) {
    case 1:
        animation = 4;
        break;
    case 2:
        animation = -1;
        break;
    case 3:
        animation = 5;
        work = motion->turn_motion;
        if (((work != 0) &&
            (-1 < motion->turn_timer)) &&
            (animation = 0x10, 0 < work)) {
            animation = 0x11;
        }
        work = motion->pitch_motion;
        if (((work != 0) && (-1 < motion->pitch_timer)) &&
            (animation = 0x13, 0 < work)) {
            animation = 0x12;
        }
        playback_mode = playback->animation.word_4e8;
        break;
    case 0:
    case 4:
    case 5:
        if (motion->active != 0) {
            switch (motion->mode) {
            case 1:
                animation = 10;
                if (secondary_view == 0 && volume != 0 && last_animation == 10 && playback->animation.word_4e4 == 20) {
                    func_80069D84(0x22, voice);
                }
                break;
            case 2:
                animation = 11;
                if (secondary_view == 0 && volume != 0 && last_animation == 11 && playback->animation.word_4e4 == 20) {
                    func_80069D84(0x22, voice);
                }
                break;
            case 3:
            case 4:
                if (*airborne == 0 && motion->active == 1) {
                    animation = 15;
                    if (secondary_view == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
                        func_80069D84(0x43, voice);
                    }
                } else {
                    animation = motion->mode == 3 ? 9 : 14;
                }
                break;
            case 0:
            default:
                animation = 7;
                if (*airborne == 0 && motion->active == 1) {
                    animation = 8;
                } else {
                    playback_mode = 2;
                }
                break;
            }
            motion->crouch_timer = 0;
            motion->turn_motion = 0;
            motion->pitch_motion = 0;
            motion->lean = 0;
            motion->pitch = 0;
            break;
        } else {
            int lean = motion->lean;
            if (lean != 0) {
                if (lean > 0) {
                    if (((buttons ^ previous_buttons) & buttons & D_8009FF5C) != 0) {
                        motion->lean = 0;
                        motion->pitch = 0;
                        if (*airborne != 0 && rider->selections[trick_group].fallback != 0) {
                            rider->move_started = 0;
                            rider->trick_phase = 1;
                            animation = 6;
                        }
                    } else if (--motion->lean != 0) {
                        animation = 13;
                    } else {
                        hud->countdown = 60;
                        animation = 11;
                        if (crashed == 0) {
                            if (rider->motion.active == 0) {
                                rider->motion.active = 1;
                                rider->motion.mode = 2;
                                rider->deceleration = rider->speed;
                                if (rider->flags && *(short *)rider->terrain != 3) {
                                    rider->falls =
                                    rider->falls + 1;
                                }
                            }
                            if (rider->volume != 0) {
                                func_80016860(7, rider->volume);
                            }
                        }
                    }
                } else {
                    if (((buttons ^ previous_buttons) & buttons & D_8009FF5E) != 0) {
                        motion->lean = 0;
                        motion->pitch = 0;
                        if (*airborne != 0 && rider->selections[trick_group].fallback != 0) {
                            rider->move_started = 0;
                            rider->trick_phase = 1;
                            animation = 6;
                        }
                    } else if (++motion->lean != 0) {
                        animation = 12;
                    } else {
                        hud->countdown = 60;
                        animation = 10;
                        if (crashed == 0) {
                            if (rider->motion.active == 0) {
                                rider->motion.active = 1;
                                rider->motion.mode = 1;
                                rider->deceleration = rider->speed;
                                if (rider->flags && *(short *)rider->terrain != 3) {
                                    rider->falls =
                                    rider->falls + 1;
                                }
                            }
                            if (rider->volume != 0) {
                                func_80016860(7, rider->volume);
                            }
                        }
                    }
                }
                break;
            }
            if (*airborne != 0) {
                int current_move = rider->selections[trick_group].fallback;
                if (current_move == 0) {
                    if (move_id != 0) {
                        animation = move_id;
                        rider->selections[trick_group].fallback = animation;
                        rider->move_started = -1;
                        if ((secondary_view == 0) && (volume != 0)) {
                            work = rand() % 3 + 0x1d;
                            func_80069D84(work, voice);
                        }
                    } else {
                        animation = 6;
                        work = motion->turn_motion;
                        if ((work != 0) &&
                            (-1 < motion->turn_timer)) {
                            animation = 0x10;
                            if (0 < work) {
                                animation = 0x11;
                            }
                            playback_mode = playback->animation.word_4e8;
                            if (playback_mode == 0 || playback_mode == 2) {
                                playback_mode = 1;
                            }
                        }
                        work = motion->pitch_motion;
                        if ((work != 0) && (-1 < motion->pitch_timer)) {
                            animation = 0x13;
                            if (0 < work) {
                                animation = 0x12;
                            }
                            playback_mode = playback->animation.word_4e8;
                            if (playback_mode == 0 || playback_mode == 2) {
                                playback_mode = 1;
                            }
                        }
                    }
                }
                else if (rider->move_started != 0) {
                    if (move_id != current_move) {
                        rider->move_started = 0;
                    }
                    animation = playback->animation.word_4dc;
                    if ((int)animation < 0) {
                        motion->trick_timer = motion->trick_timer + 1;
                    }
                } else {
                    if ((move_id != 0) && (rider->trick_phase == 0)) {
                        aux = 0;
                        if (!rider->selections[trick_group].override) {
                            work = current_move;
                            for (offset = 0; *(short *)((unsigned int)D_8009A568 + (offset << 2)); offset++) {
                                if (*(short *)((unsigned int)D_8009A56A + (offset << 2)) == move_id) {
                                    if ((int)*(short *)((unsigned int)D_8009A568 + (offset << 2)) == work) {
                                        rider->selections[trick_group].override = move_id;
                                        aux = -1;
                                        if ((secondary_view == 0) && (volume != 0)) {
                                            func_80069D84(rand() % 2 + 0x20, voice);
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                        if ((((aux == 0) && (trick_group == 0)) &&
                            (move_id != (int)rider->selections[0].fallback)) &&
                            (move_id != (int)rider->selections[0].override)) {
                            if (rider->selections[1].fallback == 0) {
                                rider->selections[1].fallback = move_id;
                                if ((secondary_view == 0) && (volume != 0)) {
                                    func_80069D84(rand() % 3 + 0x1d, voice);
                                }
                            }
                            else if ((rider->selections[1].override == 0)) {
                                work = rider->selections[1].fallback;
                                for (offset = 0; *(short *)((unsigned int)D_8009A568 + (offset << 2)); offset++) {
                                    if (*(short *)((unsigned int)D_8009A56A + (offset << 2)) == move_id) {
                                        if ((( *(short *)((unsigned int)D_8009A568 + (offset << 2)) == work) &&
                                            (rider->selections[1].override = move_id, secondary_view == 0)) &&
                                            (volume != 0)) {
                                            func_80069D84(rand() % 2 + 0x20, voice);
                                        }
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    work = rider->move_slot[trick_group];
                    if ((last_animation != *(short *)(((CombPlaybackPlayerView *)rider)->unknown_06d8 + trick_group * 4 + 0x56a + work * 2))
                        || (playback->animation.word_4dc != -1)) goto update_trick;
                    if (rider->trick_phase == 0 && work == 0 &&
                        rider->selections[trick_group].override != 0) {
                        rider->move_slot[trick_group] = 1;
                        motion->trick_timer = 0;
                    } else if (rider->trick_phase == 0 && trick_group == 0 &&
                               rider->selections[1].fallback != 0) {
                        trick_group = 1;
                        rider->move_slot[0] = 0;
                        motion->trick_timer = 0;
                    } else if (rider->trick_phase == 0) {
                        if (move_id != *(short *)(((CombPlaybackPlayerView *)rider)->unknown_06d8 + trick_group * 4 + 0x56a + work * 2)) {
                            rider->trick_phase++;
                        }
                    } else if (work != 0) {
                        rider->move_slot[trick_group] = 0;
                    } else {
                        rider->trick_phase++;
                    }
update_trick:
                    if ((rider->trick_phase == 0) &&
                        (playback->animation.word_4dc < 0)) {
                        motion->trick_timer = motion->trick_timer + 1;
                    }
                    if (((playback->animation.word_4e8 == 3) && (last_animation == 0x18)) &&
                        (playback->animation.word_4e4 == 4)) {
                        rider->trick_phase = 2;
                    }
                    if (rider->trick_phase != 0) {
                        if (rider->trick_phase != 1) {
                            animation = 6;
                            goto reset_feedback;
                        }
                        playback_mode = 3;
                    }
                    work = rider->move_slot[trick_group];
                    animation = *(short *)(((CombPlaybackPlayerView *)rider)->unknown_06d8 + trick_group * 4 + 0x56a + work * 2);
                    break;
reset_feedback:
                    feedback->reset = 0;
                }
            } else if (*was_airborne != 0) {
                animation = 2;
            } else {
                if (last_animation == 2 && rider->short_jump == 0) {
                    int finished = playback->animation.word_4dc == -1;
                    animation = 2 + finished;
                } else if (steer_frames != 0) {
                    animation = 0x28 + ((unsigned int)~steer_frames >> 31);
                } else if (brake_frames != 0) {
                    animation = 0x26 + ((unsigned int)~brake_frames >> 31);
                } else if (last_animation == 2) {
                    int finished = playback->animation.word_4dc == -1;
                    animation = 2 + finished;
                } else {
                    if ((last_animation == 3) && (playback->animation.word_4dc != -1)) {
                        animation = 3;
                        break;
                    }
                    if (rider->slow != 0) {
                        animation = 0x2b;
                        if (0 < rider->slow) {
                            animation = 0x2a;
                        }
                        playback_mode = 1;
                        break;
                    }
                    if (animation_part >= 0 && animation_group >= 0) {
                        if ((playback->animation.word_4dc != -1) ||
                            ((playback->animation.word_4e8 != 3 && (last_animation != 3)))) {
                            playback_mode = 3;
                            animation = last_animation;
                        }
                    } else {
                        if (1U < (unsigned short)rider->rail_state - 1U) {
                            switch ((int)rider->transition) {
                            case 0:
                            case 3:
                            case 4:
                                if ((((buttons ^ previous_buttons) & buttons & D_8009FF72) != 0) &&
                                    (rider->transition != 4)) {
                                    rider->transition = 1;
                                }
                                if ((((buttons ^ previous_buttons) & buttons & D_8009FF6E) != 0) &&
                                    (rider->transition != 3)) {
                                    rider->transition = 2;
                                }
                                break;
                            case 1:
                                if (((buttons ^ previous_buttons) & buttons & D_8009FF6E) != 0) {
                                    rider->transition = 3;
                                }
                                break;
                            case 2:
                            default:
                                if (((buttons ^ previous_buttons) & buttons & D_8009FF72) != 0) {
                                    rider->transition = 4;
                                }
                                break;
                            }
                        }
                    }
                }
            }
            break;
        }
    }
    if ((((motion->previous_active == 0) && (motion->active != 0)) && (secondary_view == 0)) &&
        (volume != 0)) {
        switch (motion->mode) {
        case 0:
            work = 0x22;
            aux = 0x1a;
            break;
        case 1:
        case 2:
            work = 0;
            aux = 0x1b;
            break;
        case 3:
        case 4:
            work = 0x24;
            aux = 0xf;
        }
        if (work != 0) {
            func_80069D84(work, voice);
        }
        func_80069D40(aux);
    }
    if ((unsigned int)animation < 2) animation = 2;

    /* Rail transitions can override the animation and slope. */
    slopes = func_80062B2C((CombPlayerSlopeView *)rider);
    slope = (int)slopes >> 0x10;
    aux = (int)(short)slopes;
    if ((*airborne == 0) && (rider->rail_state == 3)) {
        work = 0;
        if (((buttons ^ previous_buttons) & buttons & D_8009FF72) != 0) {
            int state;
            playback->animation.word_4e0 = 1;
            work = 0x58;
            if (rider->rail_side == 0) {
                work = 0x56;
                animation = 0x14;
                end_frame = 8;
                playback_mode = 1;
                rider->direction = 0;
                state = 1;
            } else {
                animation = 0x16;
                end_frame = 0;
                rider->direction = 0x2a;
                func_80065968(playback, animation, 1, playback->animation.frame_counts[0x16]);
                playback_mode = 3;
                playback->animation.word_4e0 = 0x16;
                state = 4;
            }
            rider->transition = state;
            rider->rail_state = 1;
        }
        if (((buttons ^ previous_buttons) & buttons & D_8009FF6E) != 0) {
            int state;
            playback->animation.word_4e0 = 1;
            work = 0x59;
            if (rider->rail_side == 0) {
                work = 0x57;
                animation = 0x3f;
                end_frame = 8;
                playback_mode = 1;
                rider->direction = 0x2a;
                state = 2;
            } else {
                animation = 0x40;
                end_frame = 0;
                rider->direction = 0;
                func_80065968(playback, animation, 1, playback->animation.frame_counts[0x40]);
                playback_mode = 3;
                playback->animation.word_4e0 = 0x40;
                state = 3;
            }
            rider->transition = state;
            rider->rail_state = 2;
        }
        if (work != 0) {
            if (rider->rail_side == 0 ?
                rider->direction == 0 : rider->direction != 0) {
                i = rider->rail_heading + 0x800;
            } else {
                i = rider->rail_heading;
            }
            rider->rotation.vy = (int)((unsigned int)i << 20) >> 20;
        }
    }
    if (rider->transition != 0) {
        switch (rider->transition) {
        case 1:
            if (rider->rail_state == 0 || (animation = 0x40, rider->direction == 0)) {
                animation = 0x14;
            }
            playback_mode = 1;
            break;
        case 2:
            if (rider->rail_state == 0) {
                animation = 0x15;
            } else {
                animation = 0x15;
                if (rider->direction == 0) {
                    animation = 0x16;
                }
            }
            playback_mode = 1;
            break;
        default:
            animation = playback->animation.word_4e0;
            playback_mode = 3;
            break;
        }
        slope = 0;
        func_8006A874((CombMotionPlayer *)rider);
    }
    switch (animation) {
    case 0x24:
        work = tuning->value_24 < speed;
        animation = work + 0x24;
        playback_mode = 2;
        break;
    case 6:
        playback_mode = 2;
        break;
    }
    if ((3 < animation - 0x26U) && (1U < (unsigned short)rider->rail_state - 1U)) {
        end_frame = 0;
    }
    if ((animation - 2U < 0x2a) && ((playback_mode != 3 || ((animation != 0x16 && (animation != 0x40)))))) {
        animation = animation + rider->direction;
    }
    if ((((rider->jump_state == 0) && (*airborne == 0)) &&
        (rider->rail_state == 3)) &&
        ((motion->active == 0 && (motion->lean == 0)))) {
        if (rider->rail_side == 0) {
            if (rider->rail_angle < 0) {
                rider->direction = 0;
                animation = 0x57;
            } else {
                rider->direction = 0x2a;
                animation = 0x56;
            }
        } else {
            animation = 0x58;
            if (rider->rail_angle < 0) {
                rider->direction = 0x2a;
                animation = 0x59;
            } else {
                rider->direction = 0;
            }
        }
        if ((buttons & (rider->rail_angle < 0 ? D_8009FF5E : D_8009FF5C)) != 0 ||
            rider->rail_hold == 0) {
            if (((playback->animation.word_4e8 == 3) &&
                (0 < playback->animation.word_4dc)) ||
                ((playback->animation.word_4e8 == 1 &&
                (playback->animation.word_4dc < 0)))) {
                playback_mode = 3;
            } else {
                playback_mode = 1;
                rider->rail_hold = -1;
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
    func_80065968(playback, animation, playback_mode, end_frame);
    if ((animation != -1) && (playback_mode != 0)) {
        playback->animation.word_4e0 = animation;
    }
    heading = 0;
    if (*airborne == 0) {
        if (rider->rail_state != 0 && rider->rail_state == 3) {
            work = rider->rail_angle;
            work = work * 4096 / 360;
            pitch = work;
            if (rider->rail_side == 0) {
                work = -work;
                pitch = work;
            }
        } else {
            pitch = slope;
        }
        heading = aux;
    }
    rider->rotation.vx = (short)pitch / 2;
    rider->rotation.vz = (short)heading / 2;
    func_800699A0((CombPlayerCoordinates *)rider);
    work = (int)rider->transition;
    rider->rotation.vx = pitch;
    rider->rotation.vz = (short)heading;
    if ((work == 0) ||
        ((((1 < animation - 0x14U && (1 < animation - 0x3eU)) && (animation != 0x16)) && (animation != 0x40)))) {
        goto clear_transition;
    }
    if (playback->animation.word_4dc == -1) {
        if (((work - 1U < 2) || (animation == 0x16)) || (animation == 0x40)) {
            rider->direction =
            -(unsigned short)(rider->direction == 0) & 0x2a;
            if (work - 1U < 2) {
                rider->rotation.vy =
                (short)((rider->rotation.vy + 0x800) * 0x10) >> 4;
            }
            if (*airborne != 0) {
                rider->last_heading =
                rider->rotation.vy;
            }
        }
        rider->transition = 0;
        rider->rail_state = 0;
        goto finish_animation;
    }
    if (((1U < (unsigned short)rider->rail_state - 1U) ||
        (playback->animation.word_4e8 != 1)) ||
        (playback->animation.word_4e4 != 7)) goto finish_animation;
    switch (animation) {
    case 0x14:
    case 0x3f:
        work = 0x400;
        break;
    case 0x16:
    case 0x40:
        work = -0x400;
        break;
    }
    rail_heading = rider->rail_heading;
    rider->rail_state = 3;
    rider->transition = 0;
    rider->rail_hold = 0;
    rider->rotation.vy = (short)((rail_heading + work) * 0x100000 >> 0x14);
    goto finish_animation;
clear_transition:
    rider->transition = 0;
finish_animation:
    if (((*airborne == 0) && (playback->animation.word_4dc == -1)) &&
        (active = motion->active, active != 0)) {
        if ((motion->mode == 3) && (1 < active)) {
            if (rider->speed < 0x3983) {
                motion->active = active - 1;
            }
        } else {
            motion->active = motion->active - 1;
        }
    }
    switch (rider->jump_state) {
    case 1:
        if (playback->animation.word_4dc == -1) {
            rider->jump_state = 2;
            motion->crouch_timer = 1;
        }
        else if (((previous_buttons ^ buttons) & previous_buttons & (unsigned int)D_8009FF62) != 0) {
            rider->jump_state = 0x4;
        }
        break;
    case 3:
        if (playback->animation.word_4dc == -1 &&
            rider->transition == 0) {
            if ((playback->animation.word_4e8 == 1) && (last_animation != 5)) {
                if (0 < motion->turn_timer) {
                    motion->turn_timer = motion->turn_timer - 1;
                }
                if (0 < motion->pitch_timer) {
                    motion->pitch_timer = motion->pitch_timer - 1;
                }
                if ((motion->turn_timer < 1) &&
                    (motion->pitch_timer < 1)) {
                    playback->animation.word_4e8 = 3;
                }
            } else {
                rider->jump_state = 0x5;
            }
        }
        break;
    }
    if (((buttons & D_8009FF6C) != 0) && ((buttons & D_8009FF76) != 0)) {
        D_800A5AE4 = 0;
        D_800A5D40 = 0;
        D_800A5DA0 = 0;
    }

    /* Update effects, input history and the previous surface samples. */
    func_80060BD8(rider->terrain, position);
    rider->slope_x = slope;
    rider->slope_z = aux;
    rider->trick_group = trick_group;
    tuning->value_44 = steer_frames;
    tuning->value_48 = brake_frames;
    if (motion->cooldown != 0) {
        motion->cooldown = motion->cooldown - 1;
    }
    surface_mode = rider->surfaces[0].mode;
    if (surface_mode == 0) {
        work = 1;
    } else {
        work = 1;
        if (-1 < surface_mode) {
            work = (surface_mode < 3) ^ 1;
        }
    }
    func_8007A218(rider->effects,
        position[0] - previous_position[0],
        position[1] - previous_position[1],
        position[2] - previous_position[2],
        work);
    value = rider->history_count;
    rider->frame_count = rider->frame_count + 1;
    if (value < 0x1d4c) {
        rider->history_count = value + 1;
        rider->input_history[value] = (short)buttons;
    }
    for (i = 2; i != 0; --i) {
        rider->surfaces[i] =
        rider->surfaces[i - 1];
    }
}

// FUNCTION: COMB.BIN:0x800751B0
void func_800751B0(CombRacePlayer *racer, int side)
{
    CombRecoveryPlayer *player = (CombRecoveryPlayer *)racer;
    int x = player->velocity.vx >> 6;
    int value;
    int z = player->velocity.vz >> 6;
    short secondary = player->secondary_view;
    unsigned int changed = player->surfaces[0].kind ^ player->surfaces[1].kind;
    CombMotionState *motion = player->motion;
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
    func_800622D8((CombSurfaceMotionPlayer *)player);
    func_80062694((CombSpeedPlayer *)player, player->surfaces[1].mode, -1,
                 changed & ((unsigned int)D_8009FF62 << (side << 4)), 0, 0);
    func_8006CB0C((CombCoursePlayer *)player);
    value = player->direction + 7;
    player->playback.animation.word_4e0 = value;
    func_80065968(&player->playback, value, 2, 0);

    braking = &player->surfaces[1].mode;
    position = &player->surfaces[0].x;
    previous_position = &player->surfaces[1].x;
    switch (((BpViewState *)motion)->unknown_02) {
    case 1:
        func_80061AB0((CombMotionPlayer *)player, (int *)&player->saved_position);
        break;
    case 5:
        func_80061AFC((CombMotionPlayer *)player, (int *)&player->saved_position);
        break;
    default:
        func_80061A64((CombMotionPlayer *)player, (int *)&player->saved_position);
        break;
    }
    ((CombCameraModeView *)motion)->view.super->flg = 0;
    countdown = player->countdown - 1;
    player->countdown = countdown;
    if (countdown < 30 && (secondary << 16) <= 0 && player->secondary_view <= 0) {
        value = ((40 - countdown) * 256) / 40;
        if (value < 256) player->opacity = value;
        else player->opacity = 255;
    }

    if (player->countdown == 0) {
        func_80064984((CombPlayerReset *)player, player->direction);
        func_80060940((CombPlayerCameraView *)player, 4);

        /* Each course start occupies six halfwords, with a negative surface as sentinel. */
        for (value = 0; D_800A4CB0.entries[value * 6] >= 0; value++) {
            if (player->saved_surface == D_800A4CB0.entries[value * 6]) {
                break;
            }
        }
        entry = (short *)(value * 12 + (int)D_800A4CB0.entries);
        selected = value;
        if (entry[0] >= 0) {
            start = entry[1];
            if (start < 0) start = player->saved_surface;
            func_80069ACC((CombStartPlayer *)player, start, entry[4], 0, entry[5]);
            heading = *(short *)(value * 12 + (int)D_800A4CB0.entries + 6);
            if (player->direction != 0) {
                player->rotation.vy = heading + 0x800;
            } else {
                player->rotation.vy = heading;
            }
            player->start_mode = *(signed char *)(value * 12 + (int)D_800A4CB0.entries + 4);
        } else {
            start = player->saved_surface;
            func_80069ACC((CombStartPlayer *)player, start, 0, 0, 0);
        }

        player->playback.animation.word_4e4 = -1;
        player->playback.animation.word_4e0 = player->direction + 0x24;
        angle = catan(0x800) * 3600 >> 12;
        active = player->rotation.vy;
        if (player->direction != 0) active += 0x800;
        /* This call passes the full angle word. The callee stores its low half. */
        ((void (*)(CombMotionState *, int, int, int, int, int))func_800607B4)(
            motion, angle, active, position[0], position[1], position[2]);
        for (value = 0; value < 4; value++) {
            func_80061440((CombCameraPlayerView *)player, 0, 0);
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
        func_800756DC((CombPlayerHistoryView *)player, side, selected);
        func_8007ABC8(player->effects);
    } else {
        if (player->surfaces[0].mode == 0) {
            value = 1;
        } else {
            value = 1;
            if (player->surfaces[0].mode >= 0) value = player->surfaces[0].mode > 2;
        }
        func_8007A218(player->effects, position[0] - previous_position[0],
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

// FUNCTION: COMB.BIN:0x80077764
void func_80077764(GsOT *ot, int x, int y, unsigned int time)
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
    size = D_800A4D18;
    sprite = D_800A4D10;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    D_800A4D10->r0 = 0x60;
    D_800A4D10->g0 = 0x80;
    D_800A4D10->b0 = 0x60;
    value = (time / 60000) % 10;
    CombDrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
    x += width;
    sprite->u0 = separator_u;
    CombDrawTimeDigits(tag, sprite, x, y, separator_zero, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = (time / 1000) % 60;
    CombDrawTimeDigits(tag, sprite, x, y, value, width, 2, 2, 1, 0);
    x += width * 2;
    sprite->u0 = separator_u;
    CombDrawTimeDigits(tag, sprite, x, y, separator_one, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = time % 1000;
    CombDrawTimeDigits(tag, sprite, x, y, value, width, 3, 3, 1, 0);
    func_80096D78(tag, D_800A4D14);
    D_800A4D10->r0 = 0x80;
    D_800A4D10->g0 = 0x80;
    D_800A4D10->b0 = 0x80;
}

// FUNCTION: COMB.BIN:0x80077EE4
void func_80077EE4(GsOT *ot, int x, int y, unsigned int time)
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
    func_80095E90(ot->org + 3, D_800A5D28, text, x, y, 0);
}

// FUNCTION: COMB.BIN:0x8007A648
void func_8007A648(GsOT *ot, CombEffects *effects, GsCOORDINATE2 *transform)
{
    CombEffects *trail = effects;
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

// FUNCTION: COMB.BIN:0x8007C8E8
PACKET *func_8007C8E8(GsOT_TAG *tag, PACKET *packet, int value, int frame)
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

// FUNCTION: COMB.BIN:0x8007E048
void func_8007E048(int unused, int mode)
{
    SpuVoiceAttr attr;

    if (mode != 2) {
        attr.mask = 0xFF9F;
        attr.voice = 0x200000;
        attr.volume.left = 0;
        attr.volume.right = 0;
        attr.volmode.left = 0;
        attr.volmode.right = 0;
        attr.pitch = D_8009934C[mode];
        attr.a_mode = 1;
        attr.s_mode = 1;
        attr.r_mode = 3;
        attr.ar = 0;
        attr.dr = 0;
        attr.sr = 0;
        attr.rr = 0;
        attr.sl = 15;
        attr.addr = sound_transfer_banks[0].transfer_start +
                    sound_transfer_banks[0].offsets[D_80099360[mode]];
        SpuSetKeyOnWithAttr(&attr);
    }

    attr.mask = 0xFF0F;
    attr.voice = 0x400000;
    SpuSetVoiceAttr(&attr);
    SpuSetNoiseVoice(1, 0x400000);
    D_800A4D6C = 50;
    SpuSetNoiseClock(D_800A4D6C);
    D_800A4D70 = 0;
    SpuSetKey(1, 0x400000);
    D_800A4D60 = 1486;
    D_800A4D64 = 0;
    D_800A4D68 = mode;
}

// FUNCTION: COMB.BIN:0x8007E198
int func_8007E198(int speed, short angle, int active, int mode, int extra)
{
    SpuVoiceAttr voice;
    BpSoundTable noise_range = D_80099374;
    BpSoundTable noise_base = D_80099388;
    BpSoundTable noise_volume = D_8009939C;
    BpSoundTable sample_volume = D_800993B0;
    int result;
    int volume;
    int modulation;
    int base_volume;
    int absolute_angle;
    unsigned int music_volume;

    if (speed > 224) speed = 224;
    absolute_angle = __builtin_abs(angle);
    angle = absolute_angle;
    music_volume = (unsigned char)card_audio_settings.music_volume;

    /* The sample voice uses the current speed and the turn angle. */
    result = 0;
    if (active) {
        /* Keep the two assignments to result in separate scopes for register allocation. */
        do {
            result = (short)absolute_angle;
            modulation = (rsin(result) >> 5) + 32;
        } while (0);
        if (mode == 1) {
            short folded;

            if (result < 1024) {
                folded = angle;
            } else {
                folded = 2048 - absolute_angle;
            }
            angle = folded;

            if (angle < 768) {
                volume = (angle * 3) / 4;
            } else if (angle < 819) {
                volume = ((angle - 819) * 5) / 3 + 614;
            } else {
                volume = angle * 2 - 1024;
            }
            base_volume = volume * speed >> 5;
            modulation = speed << 1;
        } else {
            base_volume = speed * 6;
            modulation = modulation * speed >> 4;
        }
        volume = base_volume + modulation;
        if (extra) volume = volume * 7 / 4;
        do {
            result = volume;
            D_800A4D64 = (D_800A4D64 + result) / 2;
        } while (0);
    } else {
        D_800A4D64 -= D_800A4D64 / 4;
        if (D_800A4D64 < 0) D_800A4D64 = 0;
    }

    voice.pitch = D_8009934C[mode];
    voice.voice = 0x200000;
    if (D_800478D0 == 0) {
        volume = (int)(music_volume * (D_800A4D64 * sample_volume.values[mode])) >> 12;
    } else {
        volume = 0;
    }
    if (volume > 0x3fff) volume = 0x3fff;
    {
        short output = volume;
        voice.volume.left = output;
        voice.volume.right = output;
    }

    if (mode == D_800A4D68) {
        voice.mask = 0x13;
        SpuSetVoiceAttr(&voice);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            voice.mask = 0x93;
            voice.addr = sound_transfer_banks[0].transfer_start +
                sound_transfer_banks[0].offsets[D_80099360[mode]];
            SpuSetKeyOnWithAttr(&voice);
        } else {
            SpuSetKey(0, 0x200000);
        }
        D_800A4D68 = mode;
    }

    /* The noise voice has its own volume envelope and clock. */
    if (active) {
        modulation = (rsin(angle) >> 5) + 16;
        volume = speed * 4 + (modulation * speed >> 4);
        if (extra) volume = volume * 7 / 4;
        D_800A4D70 = (D_800A4D70 * 3 + volume) / 4;
    } else {
        D_800A4D70 -= D_800A4D70 / 4;
    }

    volume = noise_base.values[mode] + speed * noise_range.values[mode] / 224;
    voice.mask = 3;
    voice.voice = 0x400000;
    D_800A4D6C = (D_800A4D6C + volume) / 2;
    if (D_800478D0 == 0) {
        volume = (int)(music_volume * (D_800A4D70 * noise_volume.values[mode])) >> 13;
    } else {
        volume = 0;
    }
    if (volume > 0x3fff) volume = 0x3fff;
    {
        short output = volume;
        voice.volume.left = output;
        voice.volume.right = output;
    }
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseClock(D_800A4D6C);
    return result;
}

// FUNCTION: COMB.BIN:0x80080D78
void func_80080D78(GsOT *ot, int effect, int update, int mode,
                   VECTOR *position, int shift, u_long *scratch)
{
    short index = effect;
    MATRIX screen;
    MATRIX matrix = D_80058E20;
    VECTOR translation;
    short limit;
    short current;

    if ((short)update != 0) {
        current = ++D_800A51AC[index];
        limit = D_800A5198[index];
        if (current > limit) {
            D_800A51AC[index] = limit;
        }
    } else {
        D_800A51AC[index] = 0;
    }
    /* The second rotation's components are D_800A51A4, D_800A51A6 and D_800A51A8. */
    RotMatrix(&D_800A519C + index, &matrix);
    translation.vx = D_800A5120[index] +
        D_800A5108[index] * D_800A51AC[index] - position->vx;
    translation.vy = D_800A5128[index] +
        D_800A5110[index] * D_800A51AC[index] - position->vy;
    translation.vz = D_800A5130[index] +
        D_800A5118[index] * D_800A51AC[index] - position->vz;
    TransMatrix(&matrix, &translation);
    D_800A5138.coord = matrix;
    D_800A5138.flg = 0;
    GsGetLs(&D_800A5138, &screen);
    GsSetLsMatrix(&screen);
    GsSortObject4(&D_800A5188, ot, shift, scratch);
}

// FUNCTION: COMB.BIN:0x800812E4
int func_800812E4(CombCourseCameraPlayer *player)
{
    int i;
    CombCourseCamera *camera;
    VECTOR *pos;
    VECTOR *prev;
    short yaw;
    short point;
    int surface;
    int reverse;
    int scale;
    int score;
    GsRVIEW2 *view;
    CombCameraCue *cue;
    short variant;

    camera = player->camera;
    pos = &player->position;
    prev = &player->previous;
    yaw = player->rotation.vy;
    point = player->point;
    surface = player->surface_y;
    reverse = player->reverse;
    scale = player->scale;
    score = player->entries->score;
    view = &camera->base.view;

    for (i = 0; i < D_800A57C8; i++) {
        if (point >= D_800A57CC[i].first && point <= D_800A57CC[i].last)
            break;
    }

    if (i < D_800A57C8) {
        cue = &D_800A57CC[i];
        if (cue->point == -1) {
            camera->point = point;
            camera->saved_point = point;
        } else {
            camera->point = cue->point;
            camera->saved_point = cue->point;
        }

        switch (cue->mode) {
        case 0:
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            D_800A57D0 = 0;
            break;
        case 1:
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpy = cue->y - 150;
            view->vpz = cue->z;
            D_800A57D0 = 0;
            break;
        case 2:
            view->vpx = D_800A57D8 * cue->x;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z;
            D_800A57D0 = 0;
            break;
        case 3:
            view->vpx = D_800A57D8 * cue->x;
            view->vpy = cue->y - 150;
            view->vpz = cue->z - pos->vz;
            D_800A57D0 = 0;
            break;
        case 4:
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z;
            D_800A57D0 = 0;
            break;
        case 5:
            view->vpx = D_800A57D8 * cue->x;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            D_800A57D0 = 0;
            break;
        case 6:
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpy = cue->y - 150;
            view->vpz = cue->z - pos->vz;
            D_800A57D0 = 0;
            break;
        case 7:
            view->vpx = D_800A57D8 * cue->x;
            view->vpy = cue->y - 150;
            view->vpz = cue->z;
            D_800A57D0 = 0;
            break;
        case 8:
            if (point < 9) {
                view->vpx = (pos->vx - D_800A57D8 * cue->target_x) * cue->x;
                view->vpy = (pos->vy - cue->target_y) * cue->y;
                view->vpz = (pos->vz - cue->target_z) * cue->z;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
                D_800A57D0 = 0;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy - D_800A57D0 * 40;
                view->vpz = D_800A57B8 - pos->vz;
                if (D_800A57D0 < 60)
                    D_800A57D0++;
            }
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            D_800A57C0 = 0;
            break;
        case 9:
            view->vpx = (D_800A57D8 * cue->target_x - pos->vx) / cue->x;
            view->vpy = (cue->target_y - pos->vy) / cue->y;
            view->vpz = (cue->target_z - pos->vz) / cue->z;
            view->vrx = 0;
            view->vry = 0;
            view->vrz = 0;
            D_800A57D0 = 0;
            break;
        case 10:
            view->vpx = D_800A57D0 * (D_800A57D8 * cue->x);
            view->vpy = D_800A57D0 * cue->y - 550;
            view->vpz = D_800A57D0 * cue->z;
            D_800A57D0++;
            break;
        case 18:
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy - D_800A57D0 * 10;
            view->vpz = cue->z - pos->vz;
            D_800A57D0++;
            break;
        case 25:
            view->vpx = D_800A57D8 * cue->x - pos->vx + rcos(D_800A57D4 * 18) * 4000 / 4096;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz - rsin(D_800A57D4 * 32) * 4000 / 4096;
            D_800A57D0 = 0;
            break;
        case 26:
            view->vpx = D_800A57D8 * cue->x * rcos(D_800A57D4 * 36) / 4096;
            view->vpy = cue->y;
            view->vpz = cue->z * rsin(D_800A57D4 * 12) / 4096;
            D_800A57D0 = 0;
            break;
        case 27:
            view->vpx = D_800A57D8 * cue->x + rcos(D_800A57D4) * 3000 / 4096;
            view->vpy = cue->y;
            view->vpz = cue->z - rsin(D_800A57D4) * 3000 / 4096;
            D_800A57D0 = 0;
            break;
        case 30:
            view->vpx = D_800A57D8 * cue->x - pos->vx + D_800A57D8 * cue->target_x * D_800A57D0;
            view->vpy = cue->y - pos->vy + cue->target_y * D_800A57D0;
            view->vpz = cue->z - pos->vz + cue->target_z * D_800A57D0;
            if (D_800A57D0 < 121)
                D_800A57D0++;
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            break;
        case 41:
            if (point == 1) {
                D_800A57C4 = score % 4;
                D_800A57D0 = 0;
            }
            if (prev->vx <= -3000 && pos->vx > -3000) {
                D_800A57D0 = 0;
                D_800A57C0 = 1;
                D_800A57C4 = D_800A57D4 % 5;
            }
            if (prev->vx >= 3000 && pos->vx < 3000) {
                D_800A57D0 = 0;
                D_800A57C0 = -1;
                D_800A57C4 = D_800A57D4 % 5;
            }
            if (D_800A57C4 == 0) {
                view->vpx = D_800A57C0 * cue->x - pos->vx;
                D_800A57B0 = view->vpx + pos->vx;
                if (surface - pos->vy <= 1000) {
                    if (D_800A57D0 <= 0) {
                        view->vpy = surface - pos->vy + cue->y;
                        view->vpz = cue->z;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        D_800A57BC = point;
                        D_800A57D0 = 0;
                        camera->point = point;
                        camera->saved_point = point;
                    } else {
                        view->vpy = D_800A57B4 - pos->vy + (pos->vy - surface) / 2;
                        view->vpz = D_800A57B8 - pos->vz;
                        camera->point = D_800A57BC + 1;
                        camera->saved_point = D_800A57BC + 1;
                        if (point - D_800A57BC > 5) {
                            D_800A57D0 = 0;
                            camera->point = point;
                            camera->saved_point = point;
                        }
                    }
                } else {
                    view->vpy = D_800A57B4 - pos->vy + (pos->vy - surface) / 2;
                    view->vpz = D_800A57B8 - pos->vz;
                    camera->point = D_800A57BC + 1;
                    camera->saved_point = D_800A57BC + 1;
                    D_800A57D0++;
                }
            } else if (D_800A57C4 == 2) {
                view->vpx = D_800A57C0 * 6000 - pos->vx;
                D_800A57B0 = view->vpx + pos->vx;
                if (surface - pos->vy <= 1000) {
                    if (D_800A57D0 <= 0) {
                        view->vpy = surface - pos->vy - 3000;
                        view->vpz = cue->z;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        D_800A57BC = point;
                        D_800A57D0 = 0;
                        camera->point = point;
                        camera->saved_point = point;
                    } else {
                        view->vpy = D_800A57B4 - pos->vy + (pos->vy - surface) / 3;
                        view->vpz = D_800A57B8 - pos->vz;
                        camera->point = D_800A57BC + 1;
                        camera->saved_point = D_800A57BC + 1;
                        if (point - D_800A57BC > 5) {
                            D_800A57D0 = 0;
                            camera->point = point;
                            camera->saved_point = point;
                        }
                    }
                } else {
                    view->vpy = D_800A57B4 - pos->vy + (pos->vy - surface) / 3;
                    view->vpz = D_800A57B8 - pos->vz;
                    camera->point = D_800A57BC + 1;
                    camera->saved_point = D_800A57BC + 1;
                    D_800A57D0++;
                }
            } else if (D_800A57C4 == 1) {
                view->vpx = D_800A57C0 * 3000 - pos->vx;
                D_800A57B0 = view->vpx + pos->vx;
                if (surface - pos->vy <= 1000) {
                    if (D_800A57D0 <= 0) {
                        view->vpy = surface - pos->vy + cue->y;
                        view->vpz = cue->z;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        D_800A57BC = point;
                        D_800A57D0 = 0;
                        camera->point = point;
                        camera->saved_point = point;
                    } else {
                        view->vpy = D_800A57B4 - pos->vy + (pos->vy - surface) / 3;
                        view->vpz = D_800A57B8 - pos->vz;
                        camera->point = D_800A57BC + 1;
                        camera->saved_point = D_800A57BC + 1;
                        if (point - D_800A57BC > 5) {
                            D_800A57D0 = 0;
                            camera->point = point;
                            camera->saved_point = point;
                        }
                    }
                } else {
                    view->vpy = D_800A57B4 - pos->vy + (pos->vy - surface) / 3;
                    view->vpz = D_800A57B8 - pos->vz;
                    camera->point = D_800A57BC + 1;
                    camera->saved_point = D_800A57BC + 1;
                    D_800A57D0++;
                }
            } else if (D_800A57C4 == 3) {
                if (surface - pos->vy <= 1000) {
                    if (D_800A57D0 <= 0) {
                        view->vpx = -pos->vx;
                        view->vpy = surface - pos->vy - 3000;
                        view->vpz = -2000;
                        D_800A57B0 = view->vpx + pos->vx;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        D_800A57BC = point;
                        D_800A57D0 = 0;
                        camera->point = point;
                        camera->saved_point = point;
                    } else {
                        view->vpx = D_800A57B0 - (D_800A57B0 - pos->vx) / 80 * D_800A57D0 - pos->vx;
                        view->vpy = D_800A57B4 + (pos->vy - surface) / 2 - (D_800A57B4 + (pos->vy - surface) / 2 - pos->vy) / 100 * D_800A57D0 - pos->vy - D_800A57D0 * 20;
                        view->vpz = D_800A57B8 - pos->vz;
                        camera->point = D_800A57BC + 1;
                        camera->saved_point = D_800A57BC + 1;
                        if (point - D_800A57BC > 5) {
                            D_800A57D0 = 0;
                            camera->point = point + 1;
                            camera->saved_point = point + 1;
                        }
                    }
                } else {
                    view->vpx = D_800A57B0 - (D_800A57B0 - pos->vx) / 80 * D_800A57D0 - pos->vx;
                    view->vpy = D_800A57B4 + (pos->vy - surface) / 2 - (D_800A57B4 + (pos->vy - surface) / 2 - pos->vy) / 100 * D_800A57D0 - pos->vy - D_800A57D0 * 25;
                    view->vpz = D_800A57B8 - pos->vz;
                    camera->point = D_800A57BC + 1;
                    camera->saved_point = D_800A57BC + 1;
                    if (D_800A57D0 < 70)
                        D_800A57D0++;
                }
            } else {
                if (surface - pos->vy <= 1000) {
                    if (D_800A57D0 <= 0) {
                        view->vpx = -pos->vx;
                        view->vpy = 1000;
                        view->vpz = -6000;
                        D_800A57BC = point;
                        D_800A57D0 = 0;
                        camera->point = point + 3;
                        camera->saved_point = point + 3;
                    } else {
                        view->vpx = D_800A57B0 - pos->vx;
                        view->vpy = D_800A57B4 - pos->vy;
                        view->vpz = D_800A57B8 - pos->vz;
                        camera->point = D_800A57BC;
                        camera->saved_point = D_800A57BC;
                        if (point - D_800A57BC > 4) {
                            D_800A57D0 = 0;
                            camera->point = D_800A57BC;
                            camera->saved_point = D_800A57BC;
                        }
                    }
                } else {
                    if (prev->vy > pos->vy) {
                        int offset = D_800A57D0 * 100;
                        view->vpx = D_800A57C0 * offset - pos->vx;
                        view->vpy = D_800A57D0 * 40 + 1000;
                        view->vpz = D_800A57D0 * 200 - 6000;
                        if (D_800A57D0 < 41)
                            D_800A57D0++;
                        D_800A57B0 = view->vpx + pos->vx;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        D_800A57BC = point;
                    } else {
                        view->vpx = D_800A57B0 - pos->vx;
                        view->vpy = D_800A57B4 - pos->vy;
                        view->vpz = D_800A57B8 - pos->vz;
                        camera->point = D_800A57BC;
                        camera->saved_point = D_800A57BC;
                    }
                }
            }
            if (point < 5) {
                D_800A57D0 = 0;
                view->vpx = -1086 - pos->vx;
                view->vpy = 540 - pos->vy;
                view->vpz = -4639 - pos->vz;
                camera->point = 2;
                camera->saved_point = 2;
            }
            break;
        case 49:
            if (point < 7) {
                if (score % 2 == 0) {
                    view->vpx = -6719 - pos->vx;
                    view->vpy = -5782 - pos->vy;
                    view->vpz = -11911 - pos->vz;
                } else {
                    view->vpx = 1822 - pos->vx;
                    view->vpy = 2928 - pos->vy;
                    view->vpz = -11011 - pos->vz;
                }
                camera->point = 3;
                camera->saved_point = 3;
                D_800A57C0++;
            } else {
                if (surface - pos->vy >= 1500 || D_800A57C0 == 0) {
                    if (surface - pos->vy >= 1500) {
                        switch (D_800A57C4) {
                        case 0: {
                            int x = -8398 - pos->vx;
                            int y;

                            view->vpx = x + D_800A57D0 * 90;
                            y = 18068 - pos->vy;
                            view->vpy = y - D_800A57D0 * 49;
                            view->vpz = -31966 - pos->vz;
                            if (D_800A57D0 < 70)
                                D_800A57D0++;
                            break;
                        }
                        case 1: {
                            int x = -1212 - pos->vx;
                            int z;

                            view->vpx = x - D_800A57D0 * 87;
                            view->vpy = 15748 - pos->vy;
                            z = -34081 - pos->vz;
                            view->vpz = z + D_800A57D0 * 29;
                            if (D_800A57D0 < 70)
                                D_800A57D0++;
                            break;
                        }
                        }
                        D_800A57C0 = 0;
                        D_800A57B0 = view->vpx + pos->vx;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                    } else {
                        view->vpx = D_800A57B0 - pos->vx;
                        view->vpy = D_800A57B4 - pos->vy;
                        view->vpz = D_800A57B8 - pos->vz;
                    }
                    camera->point = point;
                    camera->saved_point = point;
                } else {
                    variant = D_8009FF40 / 2;
                    variant %= 2;
                    switch (variant) {
                    case 0:
                        D_800A57C4 = 0;
                        view->vpx = -8398 - pos->vx;
                        view->vpy = 18068 - pos->vy;
                        view->vpz = -31272 - pos->vz;
                        camera->point = 10;
                        camera->saved_point = 10;
                        break;
                    case 1:
                        D_800A57C4 = 1;
                        view->vpx = -1212 - pos->vx;
                        view->vpy = 15748 - pos->vy;
                        view->vpz = -34081 - pos->vz;
                        camera->point = 9;
                        camera->saved_point = 9;
                        break;
                    }
                }
            }
            break;
        case 50:
            variant = D_8009FF40 % 7;
            switch (variant) {
            case 0:
                if (point < 4) {
                    view->vpx = -1022 - pos->vx;
                    view->vpy = -2012 - pos->vy;
                    view->vpz = -3725 - pos->vz;
                    camera->point = 1;
                    camera->saved_point = 1;
                } else {
                    view->vpx = -912 - pos->vx;
                    view->vpy = 7139 - pos->vy;
                    view->vpz = -24509 - pos->vz;
                    camera->point = 7;
                    camera->saved_point = 7;
                }
                break;
            case 1:
                if (point < 5) {
                    view->vpx = -1554 - pos->vx;
                    view->vpx -= view->vpx / 50 * 25;
                    view->vpy = -399 - pos->vy;
                    view->vpy -= view->vpy / 50 * 25;
                    view->vpz = -10371 - pos->vz;
                    view->vpz -= view->vpz / 50 * 25;
                    camera->point = point;
                    camera->saved_point = point;
                } else {
                    view->vpx = 654 - pos->vx;
                    view->vpy = 9649 - pos->vy;
                    view->vpz = -25615 - pos->vz;
                    camera->point = 7;
                    camera->saved_point = 7;
                }
                break;
            case 2:
                if (point < 6) {
                    view->vpx = 1301 - pos->vx;
                    view->vpy = 2041 - pos->vy;
                    view->vpz = -13478 - pos->vz;
                    camera->point = 3;
                    camera->saved_point = 3;
                } else {
                    view->vpx = -702 - pos->vx;
                    view->vpx -= view->vpx / 50 * 20;
                    view->vpy = 9467 - pos->vy;
                    view->vpy -= view->vpy / 50 * 20;
                    view->vpz = -24960 - pos->vz;
                    view->vpz -= view->vpz / 50 * 20;
                    camera->point = point;
                    camera->saved_point = point;
                }
                break;
            case 3:
                if (point < 4) {
                    view->vpx = 1779 - pos->vx;
                    view->vpy = 69 - pos->vy;
                    view->vpz = -7458 - pos->vz;
                    camera->point = 2;
                    camera->saved_point = 2;
                } else {
                    view->vpx = 1734 - pos->vx;
                    view->vpx -= view->vpx / 50 * 35;
                    view->vpy = 7216 - pos->vy;
                    view->vpy -= view->vpy / 50 * 35;
                    view->vpz = -30119 - pos->vz;
                    view->vpz -= view->vpz / 50 * 35;
                    camera->point = point;
                    camera->saved_point = point;
                }
                break;
            case 4:
                if (pos->vy < 6011) {
                    view->vpx = 170 - pos->vx;
                    view->vpy = 1500;
                    view->vpz = -25011 - pos->vz;
                    camera->point = 7;
                    camera->saved_point = 7;
                } else {
                    view->vpx = 170 - pos->vx;
                    view->vpy = 7510 - pos->vy;
                    view->vpz = -25011 - pos->vz;
                    camera->point = 7;
                    camera->saved_point = 7;
                }
                break;
            case 5:
                if (point == 1) {
                    D_800A57D0 = 4;
                    view->vpx = -(-pos->vx / 60 * 56) - pos->vx;
                    view->vpy = 7000 - pos->vy;
                    view->vpy -= view->vpy / 60 * 56;
                    view->vpz = -48000 - pos->vz;
                    view->vpz -= view->vpz / 60 * 56;
                    camera->point = 2;
                    camera->saved_point = 2;
                } else {
                    if (point < 4) {
                        if (D_800A57D0 < 60) {
                            view->vpx = -(-pos->vx / 60 * (60 - D_800A57D0)) - pos->vx;
                            view->vpy = 7000 - pos->vy;
                            view->vpy -= view->vpy / 60 * (60 - D_800A57D0);
                            view->vpz = -48000 - pos->vz;
                            view->vpz -= view->vpz / 60 * (60 - D_800A57D0);
                            camera->point = D_800A57D0 / 5;
                            camera->saved_point = D_800A57D0 / 5;
                            D_800A57D0++;
                        } else {
                            view->vpx = -pos->vx;
                            view->vpy = 7000 - pos->vy;
                            view->vpz = -48000 - pos->vz;
                            camera->point = 11;
                            camera->saved_point = 11;
                        }
                    } else {
                        view->vpx = -(-pos->vx / 70 * (D_800A57D0 - 60)) - pos->vx;
                        view->vpy = 7000 - pos->vy;
                        view->vpy -= view->vpy / 70 * (D_800A57D0 - 60);
                        view->vpz = -48000 - pos->vz;
                        view->vpz -= view->vpz / 70 * (D_800A57D0 - 60);
                        camera->point = point;
                        camera->saved_point = point;
                        if (D_800A57D0 < 125)
                            D_800A57D0++;
                    }
                }
                break;
            case 6:
                if (point < 6) {
                    if (point < 3) {
                        view->vpx = -pos->vx;
                        view->vpy = -5563 - pos->vy;
                        view->vpz = -1822 - pos->vz;
                        camera->point = 0;
                        camera->saved_point = 0;
                    } else {
                        view->vpx = -(-pos->vx / 80 * D_800A57D0) - pos->vx;
                        view->vpy = -5563 - pos->vy;
                        view->vpy -= view->vpy / 80 * D_800A57D0;
                        view->vpz = -1822 - pos->vz;
                        view->vpz -= view->vpz / 80 * D_800A57D0;
                        D_800A57B0 = view->vpx + pos->vx;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        camera->point = point;
                        camera->saved_point = point;
                        if (D_800A57D0 < 75)
                            D_800A57D0++;
                    }
                } else {
                    view->vpx = D_800A57B0 - (D_800A57B0 - 2026) / 40 * (D_800A57D0 - 75) - pos->vx;
                    view->vpy = D_800A57B4 - (D_800A57B4 - 10070) / 40 * (D_800A57D0 - 75) - pos->vy;
                    view->vpz = D_800A57B8 - (D_800A57B8 - (-30529)) / 40 * (D_800A57D0 - 75) - pos->vz;
                    if (D_800A57D0 < 115)
                        D_800A57D0++;
                }
                break;
            }
            break;
        case 51:
            variant = D_8009FF40 % 7;
            switch (variant) {
            case 1:
                view->vpx = -2000 - pos->vx;
                view->vpy = 0;
                if (point >= 9) {
                    int z = -65050 - pos->vz;
                    view->vpz = z - z / 100 * (D_800A57D0 / 2 + 80);
                    if (D_800A57D0 < 31)
                        D_800A57D0++;
                } else {
                    view->vpz = -65050 - pos->vz;
                    view->vpz -= view->vpz / 100 * 80;
                }
                camera->point = point;
                camera->saved_point = point;
                break;
            case 0:
                if (point < 6) {
                    view->vpx = -931 - pos->vx;
                    view->vpy = 4071 - pos->vy;
                    view->vpz = -12023 - pos->vz;
                    camera->point = 3;
                    camera->saved_point = 3;
                } else {
                    view->vpx = 1407 - pos->vx;
                    view->vpy = 20895 - pos->vy;
                    view->vpz = -40584 - pos->vz;
                    camera->point = 11;
                    camera->saved_point = 11;
                }
                break;
            case 2:
                if (point < 9) {
                    view->vpx = 2732 - pos->vx;
                    view->vpx -= view->vpx / 50 * 35;
                    view->vpy = 3433 - pos->vy;
                    view->vpy -= view->vpy / 50 * 35;
                    view->vpz = -15918 - pos->vz;
                    view->vpz -= view->vpz / 50 * 35;
                    camera->point = point;
                    camera->saved_point = point;
                } else {
                    view->vpx = -2415 - pos->vx;
                    view->vpy = 23185 - pos->vy;
                    view->vpz = -41941 - pos->vz;
                    camera->point = 11;
                    camera->saved_point = 11;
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
                camera->point = 11;
                camera->saved_point = 11;
                break;
            case 4:
                if (point < 10) {
                    view->vpx = 2135 - pos->vx;
                    view->vpx -= view->vpx / 50 * 30;
                    view->vpy = 13375 - pos->vy;
                    view->vpy -= view->vpy / 50 * 30;
                    view->vpz = -39457 - pos->vz;
                    view->vpz -= view->vpz / 50 * 30;
                } else {
                    int y;

                    view->vpx = 2135 - pos->vx;
                    view->vpx -= view->vpx / 50 * 30;
                    y = 13375 - pos->vy;
                    view->vpy = y - y / 50 * 30 + D_800A57D0 * 80;
                    view->vpz = -39457 - pos->vz;
                    view->vpz -= view->vpz / 50 * (D_800A57D0 + 30);
                    if (D_800A57D0 < 41)
                        D_800A57D0++;
                }
                camera->point = point;
                camera->saved_point = point;
                break;
            case 5:
                if (point < 10) {
                    if (point < 5) {
                        view->vpx = -pos->vx;
                        view->vpy = -5499 - pos->vy;
                        view->vpz = -1174 - pos->vz;
                        camera->point = 0;
                        camera->saved_point = 0;
                    } else {
                        view->vpx = -(-pos->vx / 80 * D_800A57D0) - pos->vx;
                        view->vpy = -5499 - pos->vy;
                        view->vpy -= view->vpy / 80 * D_800A57D0;
                        view->vpz = -1174 - pos->vz;
                        view->vpz -= view->vpz / 80 * D_800A57D0;
                        D_800A57B0 = view->vpx + pos->vx;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        camera->point = point;
                        camera->saved_point = point;
                        if (D_800A57D0 < 75)
                            D_800A57D0++;
                    }
                } else {
                    view->vpx = D_800A57B0 - (D_800A57B0 - (-2000)) / 30 * (D_800A57D0 - 75) - pos->vx;
                    view->vpy = D_800A57B4 - (D_800A57B4 - 23379) / 30 * (D_800A57D0 - 75) - pos->vy;
                    view->vpz = D_800A57B8 - (D_800A57B8 - (-44527)) / 30 * (D_800A57D0 - 75) - pos->vz;
                    if (D_800A57D0 < 105)
                        D_800A57D0++;
                }
                break;
            case 6:
                if (point < 9) {
                    view->vpx = -3420 - pos->vx;
                    view->vpy = 3338 - pos->vy;
                    view->vpz = -16114 - pos->vz;
                    camera->point = 4;
                    camera->saved_point = 4;
                } else {
                    view->vpx = -630 - pos->vx;
                    view->vpx -= view->vpx / 50 * 10;
                    view->vpy = 23613 - pos->vy;
                    view->vpy -= view->vpy / 50 * 10;
                    view->vpz = -39998 - pos->vz;
                    view->vpz -= view->vpz / 50 * 10;
                    camera->point = 11;
                    camera->saved_point = 11;
                }
                break;
            }
            break;
        case 167:
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            view->vrx = D_800A57D8 * cue->target_x;
            view->vry = cue->target_y - pos->vy;
            view->vrz = cue->target_z;
            if (D_800A57D0 < 101)
                D_800A57D0++;
            break;
        case 168:
            view->vpx = D_800A57D8 * cue->x - (D_800A57D8 * cue->x - pos->vx) / 50 * 20 - pos->vx;
            view->vpy = cue->y;
            view->vpz = cue->z - (cue->z - pos->vz) / 50 * 20 - pos->vz;
            D_800A57D0 = 0;
            break;
        case 169:
            if (point < 170) {
                view->vpx = D_800A57D8 * cue->x * rcos(D_800A57D4 * 36) / 4096;
                view->vpy = cue->y;
                view->vpz = cue->z * rsin(D_800A57D4 * 12) / 4096;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
                camera->point = point;
                camera->saved_point = point;
                D_800A57D0 = 0;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy - D_800A57D0 * 30;
                view->vpz = D_800A57B8 - pos->vz;
                if (D_800A57D0 < 51)
                    D_800A57D0++;
                camera->point = 170;
                camera->saved_point = 170;
            }
            break;
        case 171:
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            view->vrx = 0;
            view->vry = 0;
            view->vrz = 4000 - rsin(D_800A57D4 * 48) * 4000 / 4096;
            D_800A57D0 = 0;
            break;
        case 172:
            if (point < 10) {
                view->vpx = D_800A57D8 * cue->x;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
            }
            D_800A57D0 = 0;
            break;
        case 173:
            view->vpx = D_800A57D8 * cue->x - (D_800A57D8 * cue->x - pos->vx) / 50 * 30 - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / 50 * 30 - pos->vy - 1000;
            view->vpz = cue->z - (cue->z - pos->vz) / 50 * 30 - pos->vz;
            D_800A57D0 = 0;
            break;
        case 174:
            if (point < 37) {
                view->vpx = D_800A57D8 * cue->x;
                view->vpy = cue->y - 150;
                view->vpz = cue->z - pos->vz;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
            }
            D_800A57D0 = 0;
            break;
        case 175:
            if (point < 78) {
                view->vpx = D_800A57D0 * (D_800A57D8 * cue->x) + 300;
                view->vpy = D_800A57D0 * cue->y - 750;
                view->vpz = D_800A57D0 * cue->z - 300;
                if (D_800A57D0 < 151)
                    D_800A57D0++;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
            }
            break;
        case 176:
            if (point < 14) {
                view->vpx = D_800A57D8 * cue->x;
                view->vpy = cue->y - 150;
                view->vpz = cue->z - pos->vz;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
                camera->point = point;
                camera->saved_point = point;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
                camera->point = 13;
                camera->saved_point = 13;
            }
            D_800A57D0 = 0;
            break;
        case 177:
            if (point < 19) {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = cue->y - 150;
                view->vpz = cue->z;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
                camera->point = point;
                camera->saved_point = point;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
                camera->point = 19;
                camera->saved_point = 19;
            }
            D_800A57D0 = 0;
            break;
        case 180:
            if (surface - pos->vy > 800) {
                view->vpx = cue->target_x * rsin(cue->target_z) / 4096;
                view->vpz = cue->target_x * rcos(cue->target_z) / 4096;
                view->vpy = cue->target_y - 150;
            } else {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
            }
            view->vrx = 5 * scale / 4096 * rcos(D_800A57D4 * 48) / 4096;
            view->vry = 5 * scale / 4096 * rsin(D_800A57D4 * 36) / 4096 - 150;
            view->vrz = 5 * scale / 4096 * rsin(D_800A57D4 * 32) / 4096;
            D_800A57D0 = 0;
            break;
        case 181:
            if (pos->vy <= cue->y) {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = 0;
                view->vpz = cue->z - pos->vz;
            } else {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
            }
            view->vrx = 0;
            view->vry = D_800A57D0 * 120 - 7350;
            view->vrz = (720 - D_800A57D0 * 12) * scale / 4096 * rcos(D_800A57D4 * 30) / 4096;
            if (D_800A57D0 < 60)
                D_800A57D0++;
            break;
        case 182:
            if (point < cue->point) {
                view->vpx = D_800A57D8 * cue->x;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
            }
            D_800A57D0 = 0;
            break;
        case 183:
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            view->vrx = D_800A57D8 * cue->target_x * D_800A57D0;
            view->vry = cue->target_y * D_800A57D0 - 150;
            view->vrz = cue->target_z * D_800A57D0;
            if (point < 20 && D_800A57D0 < 150)
                D_800A57D0++;
            if (point == 146 && D_800A57D0 < 50)
                D_800A57D0++;
            if (point > 170 && D_800A57D0 < 150)
                D_800A57D0++;
            break;
        case 185:
            view->vpx = D_800A57D8 * cue->x - (D_800A57D8 * cue->x - pos->vx) / 100 * 70 - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / 100 * 70 - pos->vy;
            view->vpz = cue->z - (cue->z - pos->vz) / 100 * 70 - pos->vz;
            D_800A57D0 = 0;
            break;
        case 186:
            view->vpx = D_800A57D8 * cue->x - (D_800A57D8 * cue->x - pos->vx) / 100 * D_800A57D0 - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / 100 * D_800A57D0 - pos->vy;
            view->vpz = cue->z - (cue->z - pos->vz) / 100 * D_800A57D0 - pos->vz;
            if (D_800A57D0 < 80)
                D_800A57D0++;
            break;
        case 187:
            if (pos->vz <= -76000) {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
                camera->point = 58;
                camera->saved_point = 58;
            } else {
                view->vpx = D_800A57D8 * cue->target_x - pos->vx;
                view->vpy = cue->target_y - pos->vy;
                view->vpz = cue->target_z - pos->vz;
                camera->point = 54;
                camera->saved_point = 54;
            }
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            D_800A57D0 = 0;
            break;
        case 188:
            if (pos->vy <= cue->y) {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = 1000;
                view->vpz = cue->z - pos->vz;
            } else {
                int offset;

                view->vpx = D_800A57D8 * cue->x - pos->vx;
                offset = pos->vy - 1000;
                view->vpy = cue->y - offset;
                view->vpz = cue->z - pos->vz;
            }
            D_800A57D0 = 0;
            break;
        case 189:
            view->vpx = D_800A57D8 * 3000;
            view->vpy = 0;
            view->vpz = 0;
            switch (point) {
            case 35:
                if (pos->vx > D_800A57D8 * 15000) {
                    view->vpx = D_800A57D8 * 13253 - pos->vx;
                    view->vpy = 62651 - pos->vy;
                    view->vpz = -161907 - pos->vz;
                    camera->point = 36;
                    camera->saved_point = 36;
                } else {
                    view->vry = -450;
                }
                break;
            case 36:
                if (pos->vx > D_800A57D8 * 18650) {
                    view->vry = -450;
                    view->vpx = D_800A57D8 * 13253 - pos->vx;
                    view->vpy = 62651 - pos->vy;
                    view->vpz = -161907 - pos->vz;
                    camera->point = 36;
                    camera->saved_point = 36;
                } else {
                    view->vry = -450;
                }
                break;
            case 37:
                if (pos->vx <= D_800A57D8 * 20690) {
                    view->vry = -450;
                } else {
                    view->vpx = D_800A57D8 * 13253 - pos->vx;
                    view->vpy = 62651 - pos->vy;
                    view->vpz = -161907 - pos->vz;
                    camera->point = 36;
                    camera->saved_point = 36;
                }
                break;
            }
            D_800A57D0 = 0;
            break;
        case 190:
            view->vpx = D_800A57D8 * cue->x - (D_800A57D8 * cue->x - pos->vx) / 70 * (70 - D_800A57D0) - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / 70 * (70 - D_800A57D0) - pos->vy;
            view->vpz = cue->z - (cue->z - pos->vz) / 70 * (70 - D_800A57D0) - pos->vz;
            view->vrx = D_800A57D8 * cue->target_x;
            view->vry = cue->target_y + D_800A57D0 * 20 - 150;
            view->vrz = cue->target_z;
            if (D_800A57D0 < 70)
                D_800A57D0++;
            break;
        case 191:
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            view->vrx = D_800A57D8 * cue->target_x;
            view->vry = D_800A57D0 * cue->target_y - 150;
            view->vrz = cue->target_z;
            if (D_800A57D0 < 80)
                D_800A57D0++;
            break;
        case 192:
            view->vpx = D_800A57D8 * cue->x - (D_800A57D8 * cue->x - pos->vx) / 50 * 30 - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / 50 * 30 - pos->vy;
            view->vpz = cue->z - (cue->z - pos->vz) / 50 * 30 - pos->vz;
            D_800A57D0 = 0;
            break;
        case 193:
            if (point < 154) {
                if (reverse == 0) {
                    view->vpx = D_800A57D8 * 3000 + cue->x * rsin(yaw * rcos(D_800A57D4 * 12) / 4096) / 4096;
                    view->vpz = cue->x * rcos(yaw * rcos(D_800A57D4 * 12) / 4096) / 4096 + 100;
                    view->vpy = cue->y - 150;
                } else {
                    view->vpx = D_800A57D8 * 3000 + cue->x * rsin(yaw * rcos(D_800A57D4 * 12) / 4096 + 2047) / 4096;
                    view->vpz = cue->x * rcos(yaw * rcos(D_800A57D4 * 12) / 4096 + 2047) / 4096 + 100;
                    view->vpy = cue->y - 150;
                }
                view->vrx = cue->target_x * scale / 4096 * rcos(D_800A57D4 * 48) / 4096;
                view->vry = cue->target_x * scale / 4096 * rsin(D_800A57D4 * 36) / 4096 - 150;
                view->vrz = cue->target_z * scale / 4096 * rsin(D_800A57D4 * 32) / 4096;
                D_800A57B0 = pos->vx + view->vpx;
                D_800A57B4 = pos->vy + view->vpy;
                D_800A57B8 = pos->vz + view->vpz;
                D_800A57D0 = 0;
            } else {
                view->vpx = D_800A57B0 - (D_800A57B0 + D_800A57D8 * 234724) / 50 * D_800A57D0 - pos->vx;
                view->vpy = D_800A57B4 - (D_800A57B4 - 267511) / 50 * D_800A57D0 - pos->vy;
                view->vpz = D_800A57B8 - (D_800A57B8 - (-226176)) / 50 * D_800A57D0 - pos->vz;
                if (D_800A57D0 < 50)
                    D_800A57D0++;
                view->vrx = cue->target_x * scale / 4096 * rcos(D_800A57D4 * 48) / 4096;
                view->vry = (cue->target_x - D_800A57D0 / 2) * scale / 4096 * rsin(D_800A57D4 * 36) / 4096 - 150;
                view->vrz = cue->target_z * scale / 4096 * rsin(D_800A57D4 * 32) / 4096;
                camera->point = point;
                camera->saved_point = point;
            }
            break;
        case 194:
            if (pos->vy <= cue->y) {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = 0;
                view->vpz = cue->z - pos->vz;
            } else {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
            }
            D_800A57D0 = 0;
            break;
        case 195:
            view->vpx = D_800A57D8 * cue->x - (D_800A57D8 * cue->x - pos->vx) / cue->target_x * D_800A57D0 - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / cue->target_x * D_800A57D0 - pos->vy;
            view->vpz = cue->z - (cue->z - pos->vz) / cue->target_x * D_800A57D0 - pos->vz;
            if (D_800A57D0 < cue->target_y) {
                D_800A57D0++;
            } else {
                view->vrx = 0;
            }
            view->vry = -150;
            view->vrz = 0;
            break;
        case 196:
            if (D_800A57D0 < 90 || D_800A57D0 > 135)
                D_800A57D0 = 90;
            view->vpx = D_800A57D8 * cue->x - (D_800A57D8 * cue->x - D_800A57D8 * cue->target_x) / 45 * (D_800A57D0 % 45) - pos->vx;
            view->vpy = cue->y - (cue->y - cue->target_y) / 45 * (D_800A57D0 % 45) - pos->vy;
            view->vpz = cue->z - (cue->z - cue->target_z) / 45 * (D_800A57D0 % 45) - pos->vz;
            if (D_800A57D0 < 134)
                D_800A57D0++;
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            break;
        case 197:
            if (D_800A57D0 < 45 || D_800A57D0 > 90)
                D_800A57D0 = 45;
            view->vpx = D_800A57D8 * cue->x - (D_800A57D8 * cue->x - D_800A57D8 * cue->target_x) / 45 * (D_800A57D0 % 45) - pos->vx;
            view->vpy = cue->y - (cue->y - cue->target_y) / 45 * (D_800A57D0 % 45) - pos->vy;
            view->vpz = cue->z - (cue->z - cue->target_z) / 45 * (D_800A57D0 % 45) - pos->vz;
            if (D_800A57D0 < 89)
                D_800A57D0++;
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            break;
        case 198:
            if (D_800A57D0 < 0 || D_800A57D0 > 45)
                D_800A57D0 = 0;
            view->vpx = D_800A57D8 * cue->x - (D_800A57D8 * cue->x - D_800A57D8 * cue->target_x) / 45 * (D_800A57D0 % 45) - pos->vx;
            view->vpy = cue->y - (cue->y - cue->target_y) / 45 * (D_800A57D0 % 45) - pos->vy;
            view->vpz = cue->z - (cue->z - cue->target_z) / 45 * (D_800A57D0 % 45) - pos->vz;
            if (D_800A57D0 < 44)
                D_800A57D0++;
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            break;
        case 199:
            if (pos->vy <= cue->y) {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = 2000;
                view->vpz = cue->z - pos->vz;
                D_800A57D0 = 0;
            } else {
                view->vpx = D_800A57D8 * cue->x - pos->vx + D_800A57D8 * cue->target_x * D_800A57D0;
                view->vpy = cue->y - pos->vy + cue->target_y * D_800A57D0 + 2000;
                view->vpz = cue->z - pos->vz + cue->target_z * D_800A57D0;
                if (D_800A57D0 < 80)
                    D_800A57D0++;
            }
            view->rz = rsin(D_800A57D4 * 30) * 30 / 4096 * 4096;
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            break;
        case 201:
            if (point < 81) {
                view->vpx = D_800A57D8 * cue->x;
                view->vpy = cue->y;
                view->vpz = cue->z - pos->vz;
                D_800A57D0 = 0;
            } else {
                view->vpx = D_800A57D8 * cue->x;
                view->vpy = cue->y - D_800A57D0 * 100;
                view->vpz = cue->z - pos->vz - D_800A57D0 * 80;
                if (D_800A57D0 < 120)
                    D_800A57D0++;
            }
            break;
        case 202:
            view->vpx = cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            view->rz = rcos(D_800A57D0 * 48) * 30 / 4096 * 4096;
            D_800A57D0 = 1;
            break;
        case 203:
            if (pos->vy < cue->y) {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = cue->target_y;
                view->vpz = cue->z;
                D_800A57B8 = pos->vz;
            } else {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy + cue->target_y;
                view->vpz = D_800A57B8 - pos->vz + cue->z;
            }
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            D_800A57D0 = 0;
            break;
        case 204:
            if (pos->vx < -400) {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
            } else {
                view->vpx = D_800A57D8 * cue->target_x - pos->vx;
                view->vpy = cue->target_y - pos->vy;
                view->vpz = cue->target_z - pos->vz;
            }
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            D_800A57D0 = 0;
            break;
        case 205:
            view->vpx = (cue->x - D_800A57D0 * 10) * D_800A57D8 - (D_800A57D8 * 3000 - D_800A57D0 * 6) * rcos(D_800A57D0 * 30) / 4096;
            view->vpy = cue->y;
            view->vpz = cue->z + 300;
            if (D_800A57D0 < 400)
                D_800A57D0++;
            break;
        case 206:
            if (pos->vy <= cue->y) {
                view->vpy = -150;
            } else {
                view->vpy = cue->y - pos->vy - 150;
            }
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpz = cue->z - pos->vz;
            D_800A57D0 = 0;
            break;
        case 207:
            if (pos->vy - surface < -400) {
                view->vpx = D_800A57D8 * cue->target_x;
                view->vpy = cue->target_y;
                view->vpz = cue->target_z;
                camera->point = point;
                camera->saved_point = point;
            } else {
                view->vpx = D_800A57D8 * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
                camera->point = cue->point;
                camera->saved_point = cue->point;
            }
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            D_800A57D0 = 0;
            break;
        case 208:
            view->vpx = D_800A57D8 * cue->x;
            view->vpy = cue->y - pos->vy + D_800A57D0 * 60;
            view->vpz = cue->z - pos->vz - D_800A57D0 * 100;
            if (D_800A57D0 < 100)
                D_800A57D0++;
            break;
        case 209:
            view->vpx = D_800A57D8 * cue->x - (D_800A57D8 * cue->x - pos->vx) / 100 * D_800A57D0 - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / 100 * D_800A57D0 - pos->vy;
            view->vpz = cue->z - (cue->z - pos->vz) / 100 * D_800A57D0 - pos->vz;
            if (D_800A57D0 < 80)
                D_800A57D0++;
            break;
        case 210:
            view->vpx = (D_800A57D8 * 300 + rsin(D_800A57D0 * 40) * 2000 / 4096 * rsin(cue->z * D_800A57D0 + D_800A57D4)) / 4096;
            view->vpz = (300 + rcos(D_800A57D0 * 40) * 2000 / 4096 * rcos(cue->z * D_800A57D0 + D_800A57D4)) / 4096 + 4000;
            view->vpy = cue->y - 150;
            D_800A57D0++;
            break;
        case 211:
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy + D_800A57D0 * 40;
            view->vpz = cue->z - pos->vz;
            if (D_800A57D0 < 151)
                D_800A57D0++;
            break;
        case 213:
            if (point < 23) {
                view->vpx = D_800A57D8 * cue->x;
                view->vpy = cue->y * D_800A57D0 - 300;
                view->vpz = cue->z - pos->vz;
                D_800A57B0 = pos->vx + view->vpx;
                D_800A57B4 = pos->vy + view->vpy;
                D_800A57B8 = pos->vz + view->vpz;
                if (D_800A57D0 < 100)
                    D_800A57D0++;
                camera->point = point;
                camera->saved_point = point;
            } else {
                int offset = (D_800A57D0 - 100) * 40;
                view->vpx = D_800A57B0 - pos->vx - D_800A57D8 * offset;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz - (D_800A57D0 - 100) * 60;
                if (D_800A57D0 < 200)
                    D_800A57D0++;
                camera->point = 23;
                camera->saved_point = 23;
            }
            break;
        case 214: {
            int offset = rcos(D_800A57D4 * 20) * 3000;
            view->vpx = D_800A57D8 * cue->x - D_800A57D8 * offset / 4096;
            view->vpy = cue->y;
            view->vpz = cue->z;
            D_800A57D0++;
            break;
        }
        case 215:
            view->vpx = D_800A57D8 * cue->x - pos->vx + rcos(D_800A57D4 * 8) * 1500 / 4096;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz - rcos(D_800A57D4 * 12) * 1500 / 4096;
            D_800A57D0 = 0;
            break;
        case 216:
            view->vpx = D_800A57D8 * cue->x - pos->vx + rsin(D_800A57D4 * 28) * 6000 / 4096;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz - rcos(D_800A57D4 * 18) * 2500 / 4096;
            D_800A57D0 = 0;
            break;
        case 217:
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy + D_800A57D0;
            view->vpz = cue->z * D_800A57D0;
            if (D_800A57D0 < 201 && point != 20)
                D_800A57D0++;
            break;
        case 218:
            view->vpx = D_800A57D0 * (D_800A57D8 * cue->x) + 300;
            view->vpy = D_800A57D0 * cue->y - 750;
            view->vpz = D_800A57D0 * cue->z - 300;
            if (D_800A57D0 < 151)
                D_800A57D0++;
            break;
        case 219:
            if (D_800A57D0 < 121) {
                view->vpx = D_800A57D0 * D_800A57D0 * D_800A57D8 * cue->x;
                view->vpy = D_800A57D0 * D_800A57D0 * cue->y - 150;
                view->vpz = D_800A57D0 * D_800A57D0 * cue->z - 300;
                D_800A57D0++;
                D_800A57B0 = pos->vx + view->vpx;
                D_800A57B4 = pos->vy + view->vpy;
                D_800A57B8 = pos->vz + view->vpz;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
            }
            break;
        case 220:
            view->vpx = D_800A57D8 * cue->x - pos->vx - D_800A57D0 * 50;
            view->vpy = cue->y - pos->vy + D_800A57D0 * 100;
            view->vpz = cue->z - (cue->z - pos->vz) / 50 * D_800A57D0 - pos->vz;
            D_800A57D0++;
            break;
        case 221:
            view->vpx = D_800A57D8 * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy + D_800A57D0 * 100;
            view->vpz = cue->z - (cue->z - pos->vz) / 50 * D_800A57D0 - pos->vz;
            if (D_800A57D0 < 101)
                D_800A57D0++;
            break;
        case 222:
            view->vpx = D_800A57D8 * -3000 + D_800A57D0 * 5;
            view->vpy = cue->y - (cue->y - pos->vy) / 200 * D_800A57D0 - pos->vy - 200;
            view->vpz = cue->z - (cue->z - pos->vz) / 60 * D_800A57D0 - pos->vz;
            D_800A57D0++;
            break;
        }

        switch (cue->target_mode) {
        case 0:
            view->vrx = D_800A57D8 * cue->target_x - pos->vx;
            view->vry = cue->target_y - pos->vy;
            view->vrz = cue->target_z - pos->vz;
            break;
        case 7:
            view->vrx = D_800A57D8 * cue->target_x;
            view->vry = cue->target_y - 150;
            view->vrz = cue->target_z;
            break;
        case 12:
            view->vrx = cue->target_x * scale / 4096 * rcos(D_800A57D4 * 48) / 4096;
            view->vry = cue->target_y * scale / 4096 * rsin(D_800A57D4 * 36) / 4096 - 150;
            view->vrz = cue->target_z * scale / 4096 * rsin(D_800A57D4 * 32) / 4096;
            break;
        case 13: {
            int offset;

            view->vrx = cue->target_x * scale / 4096 * rcos(D_800A57D4 * 48) / 4096;
            offset = cue->target_x * scale / 4096 * rsin(D_800A57D4 * 36) / 4096 - 150;
            view->vry = cue->target_y + offset;
            view->vrz = cue->target_z * scale / 4096 * rsin(D_800A57D4 * 32) / 4096;
            break;
        }
        case 14:
            view->vrx = cue->target_x * scale / 4096 * rcos(D_800A57D4 * 48) / 4096;
            view->vry = cue->target_y * scale / 4096 * rsin(D_800A57D4 * 36) / 4096 - 150;
            view->vrz = cue->target_z + cue->target_x * scale / 4096 * rsin(D_800A57D4 * 32) / 4096;
            break;
        case 15:
            view->vrx = cue->target_x * scale / 4096 * rcos(D_800A57D4 * 48) / 4096;
            view->vry = cue->target_y * scale / 4096 * rsin(D_800A57D4 * 36) / 4096 - 450;
            view->vrz = cue->target_z * scale / 4096 * rsin(D_800A57D4 * 32) / 4096;
            break;
        }

        camera->world_x = pos->vx + view->vpx;
        camera->world_y = pos->vy + view->vpy;
        camera->world_z = pos->vz + view->vpz;
        camera->base.view.super = 0;
        i++;
    }
    D_800A57D4++;
    return i;
}

// FUNCTION: COMB.BIN:0x8008DECC
PACKET *func_8008DECC(GsOT_TAG *tag, PACKET *packet, int x, int y,
                      int offset_x, int offset_y, int submenu, int selection,
                      int *value, int active, int phase)
{
    /* This caller passes both coordinates as full words. */
    SPRT *(*draw_sprite)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char) =
        (SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))func_80012950;
    CVECTOR color;
    int scores[2][4];
    CombMenuTextures main_textures;
    CombMenuTextures sub_textures;
    CombAnnouncementTextures labels;
    CombMenuPositions positions;
    CombMenuTextures headings;
    CombMenuPairPositions heading_positions;
    int i, j;
    int pulse, scale;
    int (*source)[4];
    int row_y;
    CVECTOR *highlight;
    int draw_scale;
    TILE *tile;

    main_textures = D_80099C50;
    sub_textures = D_80099C78;
    labels = D_80099CA0;
    positions = D_80099CDC;
    headings = D_80099D0C;
    heading_positions = D_80099D34;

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

                packet = (PACKET *)func_8008B9DC((unsigned long *)tag, (SPRT_16 *)packet,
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

                packet = (PACKET *)func_8008B9DC((unsigned long *)tag, (SPRT_16 *)packet,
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
            packet = func_8008E988(tag, packet, x + (116 + i * 56) + offset_x,
                96 + j * 26 + offset_y, draw_scale, highlight, scores[i][j]);
        }
    }

    /* Highlight only the higher of the two column totals. */
    i = scores[0][0] + scores[0][1] + scores[0][2] + scores[0][3];
    j = scores[1][0] + scores[1][1] + scores[1][2] + scores[1][3];
    packet = func_8008E988(tag, packet, x + 116 + offset_x, offset_y + 200,
        i > j ? scale : 4096, i > j ? &color : 0, i);
    packet = func_8008E988(tag, packet, x + 172 + offset_x, offset_y + 200,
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

// FUNCTION: COMB.BIN:0x8008E988
PACKET *func_8008E988(GsOT_TAG *tag, PACKET *packet, int x, int y,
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

// FUNCTION: COMB.BIN:0x80091424
unsigned int func_80091424(CombResourceArchive *table)
{
    unsigned int *base = (unsigned int *)table;
    unsigned int count = table->count;
    unsigned int offset;
    unsigned int *source;
    unsigned int **destination;
    int i;

    if (table->relocated != 0 && table->relocated < 255) {
        i = 1;
        if (count != 0) {
            source = (unsigned int *)table->entries;
            destination = (unsigned int **)table;
            do {
                offset = *source++;
                destination[i] = base + offset;
                i++;
            } while (i <= (int)count);
        }
        table->relocated = 0;
    }
    return count;
}

// FUNCTION: COMB.BIN:0x800968B4
void func_800968B4(GsDOBJ3 *object)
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
                ((CombPmdFormat0 *)group)->packets[0].code = type;
                ((CombPmdFormat0 *)group)->packets[1].code = type;
                group += sizeof(CombPmdFormat0) / sizeof(*group);
            }
            break;
        }
        case 1: {
            int i;
            int command = 0x2D;
            if (flags)
                command = 0x2C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat1 *)group)->packets[0].code = command;
                ((CombPmdFormat1 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat1) / sizeof(*group);
            }
            break;
        }
        case 2: {
            int i;
            int command = 0x35;
            if (flags)
                command = 0x34;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat2 *)group)->packets[0].code = command;
                ((CombPmdFormat2 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat2) / sizeof(*group);
            }
            break;
        }
        case 3: {
            int i;
            int command = 0x3D;
            if (flags)
                command = 0x3C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat3 *)group)->packets[0].code = command;
                ((CombPmdFormat3 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat3) / sizeof(*group);
            }
            break;
        }
        case 4: {
            int i;
            int command = 0x21;
            if (flags)
                command = 0x20;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat4 *)group)->packets[0].code = command;
                ((CombPmdFormat4 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat4) / sizeof(*group);
            }
            break;
        }
        case 5: {
            int i;
            int command = 0x29;
            if (flags)
                command = 0x28;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat5 *)group)->packets[0].code = command;
                ((CombPmdFormat5 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat5) / sizeof(*group);
            }
            break;
        }
        case 6: {
            int i;
            int command = 0x31;
            if (flags)
                command = 0x30;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat6 *)group)->packets[0].code = command;
                ((CombPmdFormat6 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat6) / sizeof(*group);
            }
            break;
        }
        case 7: {
            int i;
            int command = 0x39;
            if (flags)
                command = 0x38;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat7 *)group)->packets[0].code = command;
                ((CombPmdFormat7 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat7) / sizeof(*group);
            }
            break;
        }
        case 8: {
            int i;
            int command = 0x25;
            if (flags)
                command = 0x24;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat8 *)group)->packets[0].code = command;
                ((CombPmdFormat8 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat8) / sizeof(*group);
            }
            break;
        }
        case 9: {
            int i;
            int command = 0x2D;
            if (flags)
                command = 0x2C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat9 *)group)->packets[0].code = command;
                ((CombPmdFormat9 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat9) / sizeof(*group);
            }
            break;
        }
        case 10: {
            int i;
            int command = 0x35;
            if (flags)
                command = 0x34;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat10 *)group)->packets[0].code = command;
                ((CombPmdFormat10 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat10) / sizeof(*group);
            }
            break;
        }
        case 11: {
            int i;
            int command = 0x3D;
            if (flags)
                command = 0x3C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat11 *)group)->packets[0].code = command;
                ((CombPmdFormat11 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat11) / sizeof(*group);
            }
            break;
        }
        case 12: {
            int i;
            int command = 0x21;
            if (flags)
                command = 0x20;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat12 *)group)->packets[0].code = command;
                ((CombPmdFormat12 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat12) / sizeof(*group);
            }
            break;
        }
        case 13: {
            int i;
            int command = 0x29;
            if (flags)
                command = 0x28;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat13 *)group)->packets[0].code = command;
                ((CombPmdFormat13 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat13) / sizeof(*group);
            }
            break;
        }
        case 14: {
            int i;
            int command = 0x31;
            if (flags)
                command = 0x30;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat14 *)group)->packets[0].code = command;
                ((CombPmdFormat14 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat14) / sizeof(*group);
            }
            break;
        }
        case 15: {
            int i;
            int command = 0x39;
            if (flags)
                command = 0x38;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat15 *)group)->packets[0].code = command;
                ((CombPmdFormat15 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat15) / sizeof(*group);
            }
            break;
        }
        }
    }
}

// FUNCTION: COMB.BIN:0x800971C0
void *func_800971C0(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 temporary_object;
    MATRIX temporary_matrix;
    GsCOORD2PARAM temporary_parameters;
    unsigned int header = *(unsigned int *)command;
    unsigned int *data = (unsigned int *)command + 1;
    unsigned int id = header & 0xffff;
    unsigned int opcode = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found;
    GsDOBJ3 *object;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    found = func_800977A8(state, id);
    object = found;
    if (found == 0) {
        object = &temporary_object;
        matrix = &temporary_matrix;
        parameters = &temporary_parameters;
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
            if (data[0] == 0 || data[0] == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = func_800977A8(state, data[0])->coord2;
            }
        }
        break;
    case 2:
        func_80097A18(state, coordinate_indices, id, *(unsigned short *)data);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                func_800978B0(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                func_8009797C(state, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                D_800A5AB0[id].vx += data[0];
                D_800A5AB0[id].vy += data[1];
                D_800A5AB0[id].vz += data[2];
            } else {
                D_800A5AB0[id].vx = data[0];
                D_800A5AB0[id].vy = data[1];
                D_800A5AB0[id].vz = data[2];
            }
            data += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                D_800A5AB0[id].r += ((unsigned char *)data)[0];
                D_800A5AB0[id].g += ((unsigned char *)data)[1];
                D_800A5AB0[id].b += ((unsigned char *)data)[2];
            } else {
                D_800A5AB0[id].r = ((unsigned char *)data)[0];
                D_800A5AB0[id].g = ((unsigned char *)data)[1];
                D_800A5AB0[id].b = ((unsigned char *)data)[2];
            }
        }
        GsSetFlatLight(id, &D_800A5AB0[id]);
        break;
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: COMB.BIN:0x8006AEEC
int func_8006AEEC(GsOT *ot, int *state, int frozen, CombPlayerHudView *hud_player,
                  GsDOBJ2 *object, int previous_angle, int active, int shift)
{
    CombPreviewPlayerView *player = (CombPreviewPlayerView *)hud_player;
    int *position = player->position;
    int saturated = 0;
    short *surface = player->surface;
    int kind = surface[0];
    int previous_kind = surface[1];
    GsRVIEW2 view;
    MATRIX matrix;
    VECTOR scale;
    int i, entry, angle, difference, value, adjusted;
    CombPreviewPlayerView *player_cursor;
    CombSceneEntry *entry_cursor;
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
        entry = entry < player_cursor->linked_entries[i] ? player_cursor->linked_entries[i] : entry;
        i++;
    } while (i < 3);
    i = 0;
    entry_cursor = &D_800A5AE8[entry];
    do {
        entry = entry < entry_cursor->linked_entries[i] ? entry_cursor->linked_entries[i] : entry;
        i++;
    } while (i < 3);
    i = 0;
    entry_cursor = &D_800A5AE8[entry];
    do {
        entry = entry < entry_cursor->linked_entries[i] ? entry_cursor->linked_entries[i] : entry;
        i++;
    } while (i < 3);
    entry_cursor = &D_800A5AE8[entry];
    angle = ratan2(position[0] - *(int *)entry_cursor->unknown_00,
                   position[2] - *(int *)(entry_cursor->unknown_00 + 8));
    angle -= surface[0x17];
    if (kind == 1 || kind == 5) {
        if (player->direction == 0) {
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
    if (*state > 0) {
        value = *state * 0x160;
        if (value > 0x1000) {
            value = 0x1000;
            saturated = -1;
        }
    } else {
        *state = 0;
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
    GsSortObject4(object, ot, shift, (u_long *)(0x1F800000 + D_80099ED4 * 4));
    if (frozen == 0) {
        if (active == -1) {
            if (saturated != -1) {
                if (*state < 30) ++*state;
            } else {
                *state = 30;
            }
        } else {
            --*state;
        }
    }
    GsSetProjection((unsigned short)surface[5]);
    return angle;
}

// FUNCTION: COMB.BIN:0x8008AB98
unsigned char *func_8008AB98(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int shade)
{
    CVECTOR base = D_80099A74;
    CVECTOR color;
    SpriteTexture texture = D_80099A78;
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
        packet = func_8008AFF8(ot, packet, x + 24, row_y, row,
                    (unsigned int *)((unsigned char *)&card_game_records[selection].words[21] + row * 12),
                    mode && row == ((BpRecordSelection *)mode)->row);
        packet = (unsigned char *)func_8008B68C(ot, (SPRT *)packet, x + 60, row_y,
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

// FUNCTION: COMB.BIN:0x8008BAC8
int func_8008BAC8(int event, int first, int second, int time,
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
    ((unsigned char *)&D_800A5B08)[0] =
    ((unsigned char *)&D_800A5B08)[1] =
    ((unsigned char *)&D_800A5B08)[2] =
    ((unsigned char *)&D_800A5B08)[3] = 0x20;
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
        results.before[0] = func_8008C264(card_game_settings.values[10]);
        results.before[1] = func_8008C264(card_game_settings.values[11]);
        results.before[2] = func_8008C264(card_game_settings.values[12]);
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
        func_8001E968(D_80099B5C, &entry_data, 0);
        func_8001E968(D_80099B70, &model, 0);
        func_80017074(18, 2);
        func_80015E18(0x20000, 23);
        func_8008C29C(entry_data, &results.tables[category][results.ranks[category]].name,
                      category, event, results.values);
        D_800A5B08 = results.tables[category][results.ranks[category]].name;
        func_8001F378(entry_data);
        for (i = category + 1; i < 3; i++) {
            if (results.ranks[i] >= 0) {
                results.tables[i][results.ranks[i]].name = results.tables[category][results.ranks[category]].name;
            }
        }
        func_80089504(1, event, category, (int)results.values);
        results.after[0] = func_8008C264(card_game_settings.values[10]);
        results.after[1] = func_8008C264(card_game_settings.values[11]);
        results.after[2] = func_8008C264(card_game_settings.values[12]);
        if ((card_game_settings.values[7] & 1) == 0 && results.before[1] == 4 && results.after[1] == 5) {
            card_game_settings.values[7] |= 1;
            unlock_value = func_8008FE70(0, (int)model);
            unlock = 0;
            D_80047D14 = 1;
        }
        if ((card_game_settings.values[7] & 2) == 0 && results.before[2] == 4 && results.after[2] == 5) {
            card_game_settings.values[7] |= 2;
            unlock_value = func_8008FE70(1, (int)model);
            unlock = 1;
            D_80047D14 = 1;
        }
        if ((card_game_settings.values[7] & 4) == 0 && results.before[0] == 4 && results.after[0] == 5) {
            card_game_settings.values[7] |= 4;
            unlock_value = func_8008FE70(2, (int)model);
            unlock = 2;
            D_80047D14 = 1;
        }
        if ((card_game_settings.values[6] & 64) == 0 && results.after[0] == 10 && results.after[1] == 10 && results.after[2] == 10) {
            card_game_settings.values[6] |= 64;
            D_80047D14 = 1;
        }
    } else {
        func_80017074(18, 2);
        func_80089504(0, event, 0, (int)results.values);
    }
    result = func_8008CEDC(unlock, model, unlock_value, event, results.values);
    if (model) func_8001F378(model);
    func_8001728C();
    return result;
}

// FUNCTION: COMB.BIN:0x8008C29C
int func_8008C29C(SelectionRecord *data, unsigned int *name, int category,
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

    texture = D_80099B84;
    text_texture = D_80099B90;
    text_color = D_80099B98;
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
            *(void **)buffer->unknown_78 = func_80089EB0(*(u_long **)buffer->unknown_70 + 1,
                *(unsigned char **)buffer->unknown_78, course, 0, 0, 256, (int)results, flash * 255 / 32);
            break;
        case 1:
            *(void **)buffer->unknown_78 = func_8008A50C(*(u_long **)buffer->unknown_70 + 1,
                *(unsigned char **)buffer->unknown_78, course, 0, 0, 256, (int)results, flash * 255 / 32);
            break;
        case 2:
            *(void **)buffer->unknown_78 = func_8008AB98(*(u_long **)buffer->unknown_70 + 1,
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

// FUNCTION: COMB.BIN:0x8008CEDC
int func_8008CEDC(int kind, SelectionRecord *model, unsigned int frame, int course,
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

    font = D_80099B90;
    texture = D_80099B84;
    color = D_80099B98;
    choices = D_80099B9C;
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
                    func_8006076C((const unsigned char *)&D_800A5B08);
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
                packet = func_80090094(*(u_long **)buffer->unknown_70,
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
                *(unsigned char **)buffer->unknown_78 = func_80089EB0(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 0, 0, (int)results, 0);
                *(unsigned char **)buffer->unknown_78 = func_8008A50C(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 48, 0, (int)results, 0);
                *(unsigned char **)buffer->unknown_78 = func_8008AB98(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 96, 0, (int)results, 0);
            }
        }
        *(PACKET **)buffer->unknown_78 = func_8001DE20(
            (GsOT_TAG *)(*(u_long **)buffer->unknown_70 + 1),
            *(PACKET **)buffer->unknown_78, x, y, 0, 0);
        *(SPRT **)buffer->unknown_78 = func_8008D5B0(*(u_long **)buffer->unknown_70 + 2,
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
