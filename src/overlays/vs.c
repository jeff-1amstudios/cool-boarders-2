#include "vs.h"
#include "bp.h"
#include "sbc1.h"

extern void func_8001BF08(void);
extern void func_80012770(int width, int height);
extern int func_800631B4(FileLoadState *state, int mode);
extern void func_8005AEA8(FileLoadState *state);
extern void func_80015C8C(int pitch, unsigned long voices, int sample, int volume);
extern int func_8001EC78(void *data);
extern void func_8001C67C(unsigned int *state, int mode);
extern int func_8001C208(ModeAssetLoadState *state, short selection);
extern int func_8001C130(FileLoadState *state, short mode);
extern EndingSelectionView ending_selection_view;
extern short D_800570DC;
extern short D_80047CF8[10];
extern CardGameSettings *D_800A326C;
extern CardAudioSettings *D_800A34AC;
extern VsSelectionStateView *D_800A34B8;
extern int *D_800A346C;
extern CardGameRecord *D_800A3250;
extern VsPlaybackRecord *D_800A34A8;

extern int func_8001F378(void *allocation);
extern int D_800570E0;

extern void func_8007A7B0(void *allocation);
extern void func_800796F0(void);
extern VsResourceAllocation *D_800A3260[2];
extern void *D_8009D6C4[2];
extern VsAllocationPair D_800A2140[2];
extern int *D_800A2174;
extern PACKET *D_800A2168[2];
extern GsOT D_800A20F0[2][2];
extern GsOT *D_800A3460[2];
extern GsOT D_8009D668[2];
extern GsOT *D_800A34A0;

extern unsigned int D_80097A88;

extern int D_8009D6BC;
extern int D_8009D6C0;

extern PACKET *D_80058ACC;
extern TILE D_800A2188;
extern DR_MODE D_800A21A8;
extern void func_80094654(GsOT_TAG *tag, DR_MODE *mode);

extern TILE D_800A2198;
extern DR_MODE D_800A21B4;


extern int D_80058E10;
extern int D_80058E18;
extern short D_800A2150;
extern short D_800A2152;
extern short D_800A2154;
extern short D_800A2156;
extern short D_800A2158;
extern short D_800A215A;
extern short D_800A215C;
extern short D_800A215E;
extern short D_800A2160;
extern short D_800A2162;
extern short D_800A2164;
extern short D_800A2166;
extern short D_8009D698;
extern short D_8009D69A;
extern short D_8009D69C;
extern short D_8009D69E;
extern short D_8009D6A0;
extern short D_8009D6A2;

extern unsigned short D_8009D63C;
extern int D_800A3234;
extern short D_800A2184;
extern unsigned char D_800979C8[];
extern unsigned char D_800979C9[];
extern unsigned char D_800979CA[];
extern void func_8005F2A4(GsOT *ot, VsResourceAllocation *resource, int first, int second);
extern int func_8005DB44(GsOT *ot, int player, int first, int second, int mode);
extern void func_8005E0D4(GsOT *ot, int player, RECT *clip,
                           unsigned char red, unsigned char green, unsigned char blue);
extern void func_80016748(void);
extern void func_80016AEC(void);

extern void func_8005EFFC(GsOT *, VsResourceAllocation *, int, int);
extern void func_800609AC(VsResourceAllocation *);
extern void func_80060A18(VsResourceAllocation *, int);
extern int func_80061FBC(VsResourceAllocation *, int);
extern void func_8005E238(GsOT *, short *, void *, int, int);
extern int func_8005E194(int, int);
extern void func_80078B0C(GsOT *ot, void *buffer, int distance);
extern void func_800797E4(GsOT *ot, int x, int y, int z, int one, void *scratch, int different);
extern void func_80060174(void *, void *, void *);
extern void func_8005E9F8(GsOT *, VsResourceAllocation *, int);
extern int func_8006BF30(GsOT *ot, VsDonorPlayer *player, int shift, int limit);
extern void func_8006C034(GsOT *, int *, int, int, int, int);
extern void func_8005EC34(GsOT *, VsResourceAllocation *);
extern int D_800975C0;
extern int D_800975C4;
extern unsigned short D_8009D630;
extern SVECTOR D_8009D648;
extern int D_800A21C0;
extern unsigned char D_8009FBE0[];
extern unsigned char D_8009D6D0[];

extern int D_800A2170;
extern int D_800A21D8;
extern MATRIX D_80058E20;
extern VsRenderEntry *D_800A323C;
extern int D_800A34C0;
extern void func_8005E388(GsOT *ot, short *state, void *position,
                          int index, int fifth, int sixth, int seventh,
                          int mode, int ninth);

extern long D_8009D658;
extern void func_8005EEA0(VsResourceAllocation *player);
extern void func_8006AE68(GsOT *ot, VsResourceAllocation *player, unsigned int shift);

extern int D_80097BEC;
extern void func_800808D8(GsOT *ot, int kind, short active, int unused,
                          int *position, int shift, u_long *scratch);

extern int func_8007DCF8(int value, short angle, int active, int mode, int extra);

extern int D_8009D6A4;
extern int func_8006AE00(GsOT *, int, int, int, int);
extern void func_8006BDB0(GsOT *, int, int *, int, int);
extern void func_8006BD58(GsOT *, int, int *, int, int);
extern void func_8006C46C(GsOT *, int *, int, int, int);
extern void func_8006C0F0(GsOT *, int *, int, VsHudRecord *, int, int, int, int, int);
extern void func_8006B4BC(GsOT *, VsHudRecord *, int *, int, int, int);
extern void func_8006BEFC(GsOT *, int, int, int, int);

extern void func_8006BD1C(GsOT *, void *, int);
extern void func_8006BE68(GsOT *, int *, int, int *);
extern void func_8006BE2C(GsOT *, int *, int);
extern void func_8006AD2C(GsOT *, unsigned int, int, int);
extern void func_8006C5C0(GsOT *, int, int, int, int);
extern void func_8006AD80(GsOT *, int);
extern int D_8009D660;
extern int D_8009D6B4;

extern int func_8006ABE4(GsOT *ot, VsResourceAllocation *player, int active, int x, int y);

extern int D_80097A8C[];

extern int func_80065E98(int *position, int mode);
extern void func_80064300(VsSpawnPlayerView *player);
extern void func_8006088C(VsSurfaceState *surface, short mode, int value, int x, int y, int z);
extern int func_8007EC94(short side, short first, short second, VECTOR *position, short reverse);
extern void func_8007A728(VsEffects *effects);
extern int func_80069CAC(VsSpawnPlayerView *player, int entry, short x, short y, short z);
extern void func_80064684(VsSpawnPlayerView *player, int mode, int direction);
extern void func_80064BF0(void *player, int forward_order);

extern int *D_800A3230;
extern int D_8009D6B0;
extern int D_800A21C4[];

extern int D_8009D664;
extern int func_8008B3E4(int selection, int *option, int active);

extern int func_80015F68(void);
extern void func_800172B8(void);

extern int func_80015F98(void);
extern void func_800173C0();

extern long D_800A34BC;
extern long D_800A34C4;

extern void func_80093B7C(VECTOR *input, VECTOR *output);
extern long func_80092E0C(short x, short z);

extern VECTOR D_80095AA4;

extern int D_80095AD4;
extern int D_80095AD8;
extern int D_80095ADC;
extern void func_8006F9E8(BpSurfaceState *surface, VECTOR *position);

extern int func_80070050(BpSurfaceState *surface, int heading);

extern int D_80095AE0;
extern int D_80095AE4;

extern void func_80093E5C(SVECTOR *source, SVECTOR *destination);

extern short D_80010CE4[];
extern GsF_LIGHT D_800A3428[3];
extern short D_800A3268;
extern void *D_800A2270;
extern int D_80097B80;
extern void func_80064048(int selection);
extern void func_80064090(int selection);
extern void func_80094950(GsF_LIGHT *, GsF_LIGHT *, GsF_LIGHT *);
extern void func_80074C70(VsResultEntry *entry);
extern void func_80070A20(void);
extern void func_80065E90(int);
extern void func_8006AAA0(int);
extern void func_80073F34(void);
extern void func_80074A10(int);
extern void func_800756D4(void);
extern void func_80080498(short mode);
extern void func_80080610(BpModelHeader *model, short course, short skip, short reverse);
extern void func_8007F618(short);
extern void func_800166A4(void);
extern void func_80016804(void);

extern void *func_8001F1A0(unsigned int size);
extern VsAllocationCounts *D_800A21EC;
extern VsAllocationEntries *D_800A21F0;
extern GsDOBJ2 *D_800A3254;
extern GsCOORDINATE2 *D_800A3470;
extern VsSnapshot *D_800A21F8;
extern VsSnapshot *D_800A2200;
extern VsSnapshot *D_800A2204;
extern VsSnapshot *D_800A2208;

extern unsigned int D_800A3238;
extern unsigned int D_800A3498;
extern unsigned int D_800A34A4;
extern unsigned int D_800A34F8;
extern unsigned int D_800A3490;
extern unsigned int D_800A3494;
extern char *D_800A3474;
extern char D_80095B58[30];

extern BpLightingTable D_80095B78;
extern int D_800A3658;

extern int D_800A3650;

extern BpStartOffsets D_80095C50;
extern BpStartOffsets D_80095D10;

extern VsObjectCourseValues D_80095DD0;
extern VsObjectSpeeds D_80095DF0;
extern VsObjectLimits D_80096070;
extern VsObjectPercentages D_800961B0;
extern VsObjectEntry D_80097B00[];
extern int D_80097BF0;
extern void func_800654E4(VsSetupState *setup, void *second, int player, int mode);

extern VsSetupStream **D_800A21E0;
extern VsSetupStream **D_800A21E4;
extern unsigned char D_80097AB4[];
extern unsigned char D_80097AE4[];
extern unsigned char D_80097B84[];
extern void func_80094884(VsSetupState *, int, int, int, int, VsSnapshot *);
extern void func_800656DC(BpAnimationState *, GsCOORDINATE2 *, int, int, int);

extern RECT D_800961C4;
extern RECT D_800961CC;
extern RECT D_800961D4;
extern RECT D_800961DC;
extern void func_800139C4(unsigned char *buffer);
extern void func_80013A20(unsigned char *data);

extern VsCharacterBanks D_800961E4;
extern VsCourseBanks D_800961F4;
extern void func_80065BEC(int course_bank, int character_bank);

extern void func_80015FC8(void);
extern void func_80016010();
extern int func_80016220(void);

extern BpAnimationFrame *func_800949F8(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern BpAnimationFrame *func_80095474(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);

extern unsigned char D_80097CE4[];
extern unsigned char D_80097CE5[];
extern unsigned char D_80097CE6[];
extern unsigned char D_80097CE7[];
extern unsigned char D_80097CE8[];
extern unsigned char D_80097CE9[];
extern unsigned char D_80097CEA[];
extern unsigned char D_80097CEB[];
extern unsigned char D_80097CEC[];
extern signed char D_80097CED[];

extern unsigned short D_8009D62C;
extern unsigned short D_8009D634;
extern void func_8006624C(VsInputHistoryPlayer *player, int mode, int frozen);

extern int func_8006DF8C(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate);

extern int func_8006F8F4(VECTOR *position, int start, BpSurfaceState *surface, int mode);

extern int func_80016A24(unsigned long voice_bit, int sample_index);

extern int D_80097BF4[13];
extern unsigned short D_80097C28[16];
extern unsigned short D_80097C48[8];
extern void func_8006A398(BpScore *score);
extern int func_8006A428(BpScore *score);

extern BpMoveAlias D_80097C58[];
extern unsigned short D_8009D63E;
extern unsigned short D_8009D640;
extern unsigned short D_8009D642;
extern unsigned short D_8009D644;

extern unsigned short D_8009D628;
extern unsigned short D_8009D62A;
extern unsigned short D_8009D62E;
extern unsigned short D_8009D632;
extern int func_8006A938(BpResetEntry *entry, int amount,
    unsigned int positive, unsigned int negative, unsigned int held);

extern POLY_FT4 D_800A2278;
extern char D_80096278[9];
extern char D_800A22A0[9];
extern int D_800A22B0;
extern int D_800A347C;

extern int func_80092E64(short x, short z);
extern int func_80076CBC(GsOT_TAG *ot, int value, int x, int y);
extern void func_80075E20(GsOT_TAG *ot, int x, int y);

extern int func_80076B00(GsOT_TAG *ot, int value, int x, int y, int digits);

extern int D_80097D70;
extern int D_80097D74;
extern void func_80076324(GsOT *ot);

extern void func_800762CC(GsOT *ot, int x, int y);

extern SVECTOR D_80096284;
extern MATRIX D_80058EE0;

extern PACKET *func_80086A58(GsOT_TAG *tag, PACKET *packet, int alternate,
                              int value, int *state, int flags);
extern void func_8006B56C(GsOT *ot, VsHudRecord *record);

extern VsScoreLabels D_80096334;
extern char D_8009636C[7];
extern int D_800A3480;
extern void func_8009376C(GsOT_TAG *ot, int font, char *text, int x, int y, int mode);

extern char D_8009642C[10];
extern char D_80096438[10];
extern char D_80096444[4];
extern char D_80096448[5];
extern char *D_80097D78[13];
extern char *D_80097DAC[6];

extern PACKET *func_8007A7D0(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern int D_800A3600;
extern PACKET *func_8007C87C(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);

extern PACKET *func_80086D60(GsOT_TAG *tag, PACKET *packet, int value,
                              int *state, int flags, int extra);
extern PACKET *func_8007D2E0(GsOT_TAG *tag, PACKET *packet, int value,
                              int *state, int flags, int extra);

extern PACKET *func_8008C48C(GsOT_TAG *tag, PACKET *packet, int *state, int shift);

extern PACKET *func_8008B1F8(GsOT_TAG *tag, PACKET *packet, int *value,
                           int *state, int shift, int active);

extern PACKET *func_8007AF08(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern void func_800770A8(GsOT_TAG *tag, int value, int mode, int x, int y);

extern void func_800780C0(GsOT *ot, int x, int y, int value, int frame);

extern char D_8009646C[6];
extern int D_800A348C;
extern void func_80093B28(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);

extern int func_8007D718(int selection, int value);
extern PACKET *func_80086B48(GsOT_TAG *tag, PACKET *packet, int different, int first, int second);

extern int D_800A22B8;
extern int D_800A22BC;
extern BpCoursePoint *D_800A22C0[2];
extern int D_800A22C8[2];
extern BpCoursePoint D_80097DC8[2];
extern BpCoursePoint D_80097DF0[5];
extern BpCoursePoint D_80097E54[6];
extern BpCoursePoint D_80097ECC[3];
extern BpCoursePoint D_80097F08[4];
extern BpCoursePoint D_80097F58[2];

extern int func_800704BC(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection);

extern int func_8006F1F0(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void func_80072FB0(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void func_80072648(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern unsigned char *D_800A22D0;
extern unsigned char *D_800A22D4;
extern unsigned short D_800A22D8;
extern unsigned short D_800A22DC;

extern VsCourseRecord D_80097F80[][2];
extern int D_800A22E0;
extern int D_800A22E4;
extern int D_800A22E8;
extern int D_800A22EC;
extern VsCourseRecord *D_800A22F0;
extern int D_800A3468;
extern int D_800A3478;
extern int D_800A3488;
extern void func_80071EC0(void);

extern int func_80016860(int sample_index, unsigned char volume);

extern int D_800A22F4;
extern int D_800A22F8[64];

extern int func_80092FD8(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                  SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);

extern unsigned int func_800756F4(void);
extern unsigned int func_800757A8(unsigned int buttons);
extern void func_800734F8(VsFinishPlayer *player, int animation, int active, int mode);
extern void func_80080554(short mode);
extern void func_80093F84(SVECTOR *rotation);
extern void func_8006C868(VsSurfaceMotionPlayer *player);

extern unsigned char D_800A34B4;
extern unsigned short D_8009D646;
extern int rand(void);

extern int D_800A23F8;

extern short D_80097FF8;
extern short D_80097FFA;

extern short D_80098000[10][348];
extern int D_80099B30[16][3];
extern BpCourseStartSelection D_800A2400;

extern void func_80075520();

extern unsigned int D_800A2408;
extern int D_800A3604;
extern int D_800A3608;

extern unsigned int func_8001B320(int port, unsigned char *state);
extern unsigned char D_800A240C[];

extern SPRT *D_800A2458;
extern void func_80075BE4(int index, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int x, int y, int blend);

extern DR_MODE *D_800A245C;

extern void func_800945D0(GsOT_TAG *tag, SPRT *sprite);

extern void func_8001EB94(int texture_x, int texture_y, int clut_x, short clut_y);
extern void func_8001EC68(int value);
extern int func_800768C8(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void func_8007664C(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void func_8007678C(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern POLY_GT4 D_800A246C;

extern SPRT *D_800A2460;
extern DR_MODE *D_800A2464;
extern DVECTOR *D_800A2468;

extern int D_800A3280;
extern VsHudFontInit D_800A3288[8];

extern void func_80093560(GsOT_TAG *tag, int font);

#include "vs_time_digits.h"
#include "vs_digits.h"
#include "vs_variable_digits.h"

extern char D_80096ADC[4];

extern int func_800785DC(GsOT_TAG *tag, VsHudFontInit *font, char *text,
                          int x, int y, int width, int height, int mode);

extern void func_8007875C(GsOT_TAG *tag, SPRT *sprite);

extern SVECTOR *D_800A24A0;
extern unsigned char D_800A24A4;
extern unsigned char D_800A24A5;
extern unsigned char D_800A24A6;

extern int D_800A3244;
extern BpRandomPoint *D_800A3458;

extern CVECTOR D_800A34B0;

extern SpriteTexture D_80096AE0;
extern short D_80099BF0[11];
extern POLY_FT4 *func_80013654(unsigned long *ot, POLY_FT4 *packet,
                              int spacing, int x, int y, SpriteTexture *texture);
extern POLY_FT4 *func_8007AC5C(GsOT_TAG *ot, POLY_FT4 *packet, int frame);
extern POLY_FT4 *func_8007AA80(GsOT_TAG *ot, POLY_FT4 *packet, int x, int scale);

extern DVECTOR D_800A3500[4][16];

extern BackgroundTextures D_80096AEC;
extern BackgroundTextures D_80096B00;
extern SPRT *func_80012950(unsigned long *ordering_table, SPRT *sprite,
                         short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *func_80012B6C(unsigned long *ordering_table, DR_TPAGE *packet,
                            unsigned int tpage);

extern VsPopupTextures D_80096B14;
extern VsPopupTimings D_80096B5C;
extern int D_80099C08;
extern int D_80099C0C;
extern PACKET *func_8007BA84(GsOT_TAG *, PACKET *, int, int, SpriteTexture *, int, int);
extern PACKET *func_8007BE5C(GsOT_TAG *, PACKET *, int, int, int, int);
extern POLY_FT4 *func_8007C0B0(GsOT_TAG *, POLY_FT4 *, int, int);
extern POLY_FT4 *func_8007C448(unsigned long *tag, POLY_FT4 *packet, int value, int frame);

extern VsResultTextures D_80096BA4;
extern VsResultVariants D_80096BE0;
extern VsResultBounce D_80096C00;
extern short D_800A24A8;
extern short D_800A24AC;
extern PACKET *func_8007D1BC(GsOT_TAG *, PACKET *, int, SpriteTexture *, int);

extern SpriteTexture D_80096C08;
extern PACKET *func_8007D4CC(GsOT_TAG *tag, PACKET *packet, int x, int y, int extra);

extern char D_80096C14[4];

extern SoundTransferBank sound_transfer_banks[2];
extern const int D_80096C18[];
extern const int D_80096C2C[];
extern int D_800A24B0;
extern int D_800A24B4;
extern int D_800A24B8;
extern int D_800A24BC;
extern int D_800A24C0;

extern int D_80099C60;
extern int D_80099C64;
extern short D_80099C68;
extern int D_800A24C8;

extern void func_80015D84(unsigned long voices, int volume);

extern unsigned short D_80099C6C[5][6];
extern unsigned short D_8009D636;
extern unsigned short D_8009D638;
extern unsigned short D_8009D63A;

extern BpPathRow *D_800A24D0;
extern int D_800A24D4[8];
extern int D_800A24F4[8];

extern int func_8007EDE0(int x1, int z1, int x2, int z2);

extern BpScrollingQuad D_800A2540[4];
extern DR_TWIN D_800A2660[2];
extern DR_TWIN D_800A2678[2];

extern BpQuadTemplate D_80096CA0;
extern BpQuadTemplate D_80096CD0;

extern void func_8007FC18(BpModelHeader *model);
extern void func_800802D0(BpCoordinateHeader *coordinates);
extern void func_80080314(VsRelativeVectorHeader *data);

extern short D_80099CA8;
extern u_long D_800A2690[];

extern u_long D_800A27D8[];
extern u_long D_800A2818[];

extern long D_800A2858[2];
extern long D_800A2860[2];
extern long D_800A2868[2];
extern long D_800A2870[2];
extern long D_800A2878[2];
extern long D_800A2880[2];
extern short D_800A28E8[2];
extern short D_800A28FC[2];
extern GsCOORDINATE2 D_800A2888;
extern GsDOBJ2 D_800A28D8;
extern SVECTOR D_800A28EC;
extern short D_800A28EE;
extern short D_800A28F4;
extern short D_800A28F6;
extern short D_800A28F8;

extern short D_80099CAA;
extern u_long D_800A2900[];

extern short D_80099CAC;
extern u_long D_800A2C00[];

extern unsigned int D_800A2538;
extern short D_800A253C;

extern int D_800A2F20;
extern int D_800A2F24;
extern short D_800A2F28;
extern short D_8009D624;
extern VsCameraScriptKey *D_800A2F1C;
extern int D_800A2F18;
extern unsigned int D_8009D5A4[][2];
extern unsigned int D_8009D5A8[][2];

extern void func_80012868(RenderBuffer *buffers, unsigned int size);
extern int func_80015B70(int sample, int volume);
extern void *func_80086F9C(u_long *ot, void *cursor, unsigned int pressed,
                           BpMenuState *state, int fifth, int sixth);
extern short D_8004534C;
extern unsigned short D_80047DC0;

extern unsigned char *func_80012C30(u_long *ot, unsigned char *packet, RECT *texture,
    unsigned short clut, int x, int y, unsigned char *text, CVECTOR *color, unsigned short mode);
extern unsigned char *func_8008751C(u_long *ot, unsigned char *packet, int value, int selection,
    int delay, int mode, int x, int y);
extern unsigned char *func_8008778C(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade);
extern unsigned char *func_80087DE8(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade);
extern unsigned char *func_80088474(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int shade);
extern DR_TPAGE *func_800892B8(unsigned long *ordering_table, SPRT_16 *sprite,
                                 int x, int y, int spacing);
extern SpriteTexture D_80097110;
extern RECT D_8009711C;
extern CVECTOR D_80097124;
extern unsigned char *D_80047DC4[];

extern VsResultVariants D_80097174;
extern VsStatusIcons D_80097194;
extern VsStatusPages D_800971B0;
extern VsRankingTextures D_800971C0;
extern SPRT_16 *func_80012AE8(unsigned long *ordering_table, SPRT_16 *sprite,
                            short x, short y, Sprite16Texture *texture, unsigned char shade);

extern SpriteTexture D_80097238;

extern VsMarkerTextures D_80097244;

extern BpResultTextures D_800972AC;
extern BpResultPositions D_80097308;

extern PACKET *func_8008B7A8(GsOT_TAG *tag, PACKET *packet, int x, int y,
                      int offset_x, int offset_y, int submenu, int selection,
                      int *value, int active, int phase);
extern PACKET *func_8001DE20(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y);

extern BpMenuResults D_80097330;
extern void func_80017074(int track, int mode);
extern short D_8005AB3C;
extern void func_8001728C(void);

extern SpriteTexture D_80097434;
extern PACKET *func_8008C758(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y, int mode, int phase);

extern BpMenuTextures D_80097440;

extern DR_OFFSET *func_8008D970(u_long *ordering_table, void *cursor,
                        int value, int mode, unsigned int frame);

extern int D_800A3270;
extern int D_800A3274;
extern int D_800A3278;
extern int D_800A327C;

extern int D_800A3240;
extern int D_800A3630;
extern EVECTOR D_800A2F40[];

extern void func_800946C4(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

extern SVECTOR D_800A3248;
extern SVECTOR D_800A34F0;
extern MATRIX D_800A3610;

extern MATRIX D_800A34C8;

extern GsF_LIGHT D_800A3200[3];

extern void *func_80094A9C(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern void *func_80095518(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern int func_80070718(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed);
extern unsigned int func_80070B6C(VsCoursePlayer *player, VECTOR *previous, VECTOR *position, int height);
extern void func_800710A4(VsCoursePlayer *player, VECTOR *previous, VECTOR *position);
extern int func_8006D26C(VsDonorCoursePlayer *player, int high_clearance);

extern unsigned char D_8009D750[];
extern CVECTOR D_800959DC;
extern GsOT_TAG *D_8009D690;
extern GsOT_TAG *D_8009D694;
extern unsigned char D_800979CC[];
extern unsigned char D_800979CD[];
extern unsigned char D_800979CE[];
extern short D_80097A48[];
extern short D_80097A4A[];

extern int D_8005AB5C;
extern volatile short D_800959B4;
extern short D_800959B6;
extern char D_800959E0[7];
extern char D_800959E8[31];
extern short D_80097990;
extern short D_80097992;
extern int D_8009D6A8;
extern int D_8009D6AC;
extern int D_8009D6B8;
extern short *D_8009D6CC;
extern short D_800A2178;
extern BpMenuEntry *D_800A217C;
extern unsigned char D_800A34E8;
extern char *D_800A3638[6];
extern void func_8001742C(int fade_step);
extern unsigned char func_8001BCB4(int countdown, unsigned char value);
extern void func_8001E414(void);
extern void func_8005D8BC(int first, int second, int mode);
extern int func_8005F440(VsResourceAllocation *player);
extern void func_8005F5EC(void);
extern void func_8005F894(void);
extern void func_8005FBF0(int mode, int active);
extern int func_800601C0(int total, int time);
extern void func_80060400(VsResourceAllocation *first, VsResourceAllocation *second, int result);
extern int func_80060680(void);
extern int func_80060738(VsTimingPlayerView *player);
extern void func_800607C8(void);
extern void func_80060800(void);
extern int func_80069F20(int sample_index);
extern int func_80073804(VsResourceAllocation *first, VsResourceAllocation *second);
extern int func_80074454(GsOT *ot, void *menu, int count, int x, int y, unsigned int buttons, unsigned int previous);
extern void func_80074EB4(VsImpactPlayer *player, int mode);
extern void func_80076374(GsOT *ot);
extern void func_8007DBA8(int unused, int mode);
extern void func_8007DCD4(int value);
extern void func_80093800(GsOT_TAG *tag, int font, unsigned char *text,
                   int column, int row, int wrap);

extern SVECTOR D_8009D650;
extern int func_8005ED74(VECTOR *, MATRIX *, VECTOR *);
extern void func_8008EE8C(GsDOBJ2 *, GsOT *, int, u_long *);
#include "vs_render.h"

extern unsigned int func_8005BA10(unsigned int value, int mode);
extern void func_8005BAB0(int value);
extern void func_8005BC80(int mode);
extern void func_800642D8(GsOT *ot, GsOT_TAG *tags, unsigned long length);
extern void func_80064D2C(VsDonorPlayer *base, void *camera, int reverse,
                   int entry_count, int side, int active);
extern void func_8005FD5C(VsSpawnPlayerView *player, VsSpawn *spawn, int reset_motion, int reset_position);
extern BpMenuEntry D_800975C8[];
extern int D_800A2180;
extern char D_800959C8[9];
extern char D_800959D4[7];

extern int func_8005FCF4(int selection, int score, int elapsed, int value);

extern void func_8001E468(int bank, int category, int row);

extern int D_80047D58[];
extern int D_800A2274;
extern int func_800638B4(FileLoadState *files, VsDonorSettings *settings);
extern int func_8005B5A8(void);
extern int func_80075D18(void);
extern int func_80076A58(void);
extern void func_80080428(void);
extern void func_80065ACC(void);
extern void func_800757B0(void);
extern void func_800763C4(void);
extern void func_800658B8(unsigned char *state, int alternate, int mode);
extern void func_80064358(void *data, BpRenderEntry *entries, int count);
extern void func_80063600(short *settings, int mode, int active, int fourth);
extern void func_80092D24(int near_limit, int distance);
extern void func_80079718(int count);
extern int func_8005BECC(int mode, int frame_limit);
extern void func_80079C3C(void);
extern void func_8005B87C(void);
extern void func_80063FF0(void);
extern void func_80076AB8(void);
extern void func_80075D60(void);
extern GsCOORDINATE2 *func_800657A4(BpAnimationState *state, GsCOORDINATE2 *parent,
                                    int offset, int extent);

extern char D_80096374[2];
extern int func_8006BB1C(BpScore *score, char *text, int moves);

extern void func_80075E6C(GsOT *ot, int offset);

extern void func_80077BB4(GsOT *ot, int x, int y, int value, int mode);
extern void func_800772C4(GsOT *ot, int x, int y, unsigned int time);
extern void func_80077A44(GsOT *ot, int x, int y, unsigned int time);
extern void func_80075EDC(GsOT *ot, int x, int y, int mode);

extern int D_80097FFC;
extern char D_80096AB4[9];
extern char D_80096AC0[2];

#include "vs_menu.h"

extern VsValueScale D_80099C10[];
extern int D_80099C3C;
extern int D_80099C44;
extern int D_80099C54;
extern int D_80099C5C;
extern int func_8007D840(int value, int divisor);
extern int func_8007D8CC(int value, int divisor);
extern int func_8007D964(int value, int divisor);
extern int func_8007D9F8(int value, int divisor);

extern VsSoundTable D_80096C40;
extern VsSoundTable D_80096C54;
extern VsSoundTable D_80096C68;
extern VsSoundTable D_80096C7C;
extern unsigned short D_800478D0;
extern CardAudioSettings card_audio_settings;

extern int abs(int value);
extern VsSteeringChances D_80096C90;
extern short D_800A2514[8];
extern short D_800A2524[8];

extern int D_800A2F00;
extern int D_800A2F04;
extern int D_800A2F08;
extern short D_800A2F10;
extern short D_800A2F14;
extern short D_800A2F0C;

extern VsGaugeRects D_80097100;

extern int D_8005803C;
extern int D_80058040;
extern int D_8005AB58;
extern int D_80058038;
extern int D_80058024;
extern int D_8005A7A8;
extern DR_MODE D_800A2F30;
extern short func_8008F960(short x, short y);
extern PACKET *func_800917FC(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_80091170(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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
extern PACKET *func_8008FB84(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
                      int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_800906A8(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
                      int count, int shift, GsOT *ot, u_long *workspace);
extern PACKET *GsTMDfastNF4(TMD_P_NF4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNF4(TMD_P_TNF4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastNG4(TMD_P_NG4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNG4(TMD_P_TNG4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *func_8009230C(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);

extern VsResponseTable D_80096944;
extern VsResponseTable D_80096964;

extern VsTriggerSamples D_800967C4;

extern int D_80096214;
extern int D_80096218;
extern short D_80097CDC[3];
extern void func_80060D4C(BpMotionState *state, int *position);
extern int func_80062B0C(VsPlayerHeadingView *player, int turn_step, int divisor);
extern void func_80069F64(int sample_index, int category);
extern void func_8006AA6C(BpMotionPlayer *player);


extern int func_80074CD4(VsPlaybackResetView *player);
extern void *D_800A3484;
extern BpModelResources *D_800A21E8;
extern int func_8001ED74(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int func_8001EFE4(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern VsDonorResourceArchive *D_800A21FC;
extern VsDonorGeometryHeader *D_800A21F4;
extern unsigned long *D_800A220C;
extern GsDOBJ2 D_800A2210;
extern GsCOORDINATE2 D_800A2220;
extern unsigned long *D_800A360C;
extern short D_80097DC6;
extern BpRecordColors D_80097128;
extern BackgroundTextures D_80097130;
extern unsigned char D_80097144[3];
extern unsigned char D_80097145;
extern unsigned int D_80057670[];
extern unsigned char *func_8001DFCC(u_long *ot, unsigned char *packet, short x, short y,
    short width, int height, int border, CVECTOR *color, unsigned int shade, unsigned int flags);
extern unsigned char *func_80088EE0(unsigned long *ordering_table, unsigned char *packet,
    int x, int y, unsigned char *text);
extern BpRecordColors D_80097148;
extern BackgroundTextures D_80097150;
extern unsigned int D_80057694[];
extern CVECTOR D_80097164;
extern SpriteTexture D_80097168;
extern unsigned int D_800576B8[];
extern int D_80047D14;
extern int func_8001DA98(unsigned int *records, unsigned int value);
extern int func_8001DAD4(unsigned int *records, unsigned int value);
extern int func_8001E968(char *filename, SelectionRecord **destination, int allocator);
extern short D_800570F0;
extern unsigned int D_800A3258;
extern char D_8009724C[18];
extern char D_80097260[17];
extern void func_80015E18(unsigned long voices, int sample);
extern int func_80089B40(unsigned short bits);
extern int func_80086DE0(int event, int selection, int value, int mode);
extern unsigned int func_8008D74C(int mode, int value);
extern int func_80089B78(SelectionRecord *data, unsigned int *name, int category,
                  int course, unsigned int *results);
extern int func_8008A7B8(int kind, SelectionRecord *model, unsigned int frame, int course,
                  unsigned int *results);
extern SpriteTexture D_80097274;
extern RECT D_80097280;
extern CVECTOR D_80097288;
extern unsigned char D_80047D6C[49];
extern unsigned char *func_8001DB10(u_long *ot, unsigned char *packet, TriangleImage *font,
    int x, int y, int letter, int scale, CVECTOR *color);
extern unsigned char *func_8001DD60(u_long *ot, TILE_16 *tile, int row,
    int column, CVECTOR *color);
extern BpResultMenuChoices D_8009728C;
extern short D_800570E8;
extern void func_80060844(const unsigned char *name);
extern DisplayTextureSet4 D_80097340;
extern DisplayTextureSet4 D_80097368;
extern BpMessageTextures D_80097390;
extern BpScoreLabelPositions D_800973CC;
extern DisplayTextureSet4 D_800973FC;
extern BpScoreHeadingPositions D_80097424;
extern int D_80057FE0[2][4];
extern int D_80058004[2][4];
extern PACKET *func_8008C264(GsOT_TAG *tag, PACKET *packet, int x, int y,
                      int scale, CVECTOR *color, int value);
extern int func_8008C954(int mode);
extern DisplayTextureSet4 D_80097460;
extern SpriteTexture D_80097488;
extern BpResultBarLimits D_80097494;
extern SPRT *func_8008DC30(u_long *ordering_table, SPRT *cursor);
extern SPRT *func_8008DD08(u_long *ordering_table, SPRT *cursor, int selection);
extern SPRT *func_8008E02C(u_long *ordering_table, SPRT *cursor);
extern void *func_8008E1FC(u_long *ordering_table, void *cursor, short x, short y,
                    short width, CVECTOR *colors);
extern BpBarHeights D_800974A8;

extern CardGameRecord D_80057664[10];

extern unsigned short D_800570EE;

extern CardGameSettings D_800570F4;

extern u_long *RCpolyFT3(POLY_FT3 *packet, DIVPOLYGON3 *divp);

extern u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp);

extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

#include "vs_clip.h"
#include "bp_tnf3.h"


extern char text_8009628C[];
extern char text_80096298[];
extern char text_800962A4[];
extern char text_800962B0[];
extern char text_800962BC[];
extern char text_800962C8[];
extern char text_800962D4[];
extern char text_800962E0[];
extern char text_800962EC[];
extern char text_800962F8[];
extern char text_80096304[];
extern char text_80096310[];
extern char text_8009631C[];
extern char text_80096328[];
extern char text_800963FC[];
extern char text_800963F4[];
extern char text_800963E8[];
extern char text_800963DC[];
extern char text_800963D0[];
extern char text_800963C4[];
extern char text_800963BC[];
extern char text_800963B4[];
extern char text_800963A4[];
extern char text_8009639C[];
extern char text_80096390[];
extern char text_80096384[];
extern char text_80096378[];
extern char text_80096424[];
extern char text_80096418[];
extern char text_80096410[];
extern char text_80096404[];

// DATA: VS.BIN:0x800959B0 size=0x4
// REUSE: BP.BIN:0x800958C8

// DATA: VS.BIN:0x800959B4 size=0x4
// REUSE: BP.BIN:0x800958CC

// DATA: VS.BIN:0x800959B8 size=0x10
// REUSE: BP.BIN:0x800958D0

// DATA: VS.BIN:0x800959C8 size=0x9
char D_800959C8[9] = "Continue";

// DATA: VS.BIN:0x800959D4 size=0x7
char D_800959D4[7] = "Retire";

// DATA: VS.BIN:0x800959DC size=0x4
CVECTOR D_800959DC = { 112, 112, 116, 0 };

// DATA: VS.BIN:0x800959E0 size=0x7
char D_800959E0[7] = "pause!";

// DATA: VS.BIN:0x800959E8 size=0x1F
char D_800959E8[31] = "Press X Button or Start Button";

// DATA: VS.BIN:0x80095AA4 size=0x10
VECTOR D_80095AA4 = { 1024, 0, 0, 0 };

// DATA: VS.BIN:0x80095AD4 size=0x4
int D_80095AD4 = 94208;

// DATA: VS.BIN:0x80095AD8 size=0x4
int D_80095AD8 = 94208;

// DATA: VS.BIN:0x80095ADC size=0x4
int D_80095ADC = 122880;

// DATA: VS.BIN:0x80095AE0 size=0x4
int D_80095AE0 = 1474560;

// DATA: VS.BIN:0x80095AE4 size=0x4
int D_80095AE4 = 614400;

// DATA: VS.BIN:0x80095B58 size=0x1E
char D_80095B58[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: VS.BIN:0x80095B78 size=0xC0
BpLightingTable D_80095B78 = {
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

// DATA: VS.BIN:0x80095C50 size=0xC0
BpStartOffsets D_80095C50 = {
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

// DATA: VS.BIN:0x80095D10 size=0xC0
BpStartOffsets D_80095D10 = {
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

// DATA: VS.BIN:0x80095DD0 size=0x20
VsObjectCourseValues D_80095DD0 = { { 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 } };

// DATA: VS.BIN:0x80095DF0 size=0x280
VsObjectSpeeds D_80095DF0 = {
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

// DATA: VS.BIN:0x80096070 size=0x140
VsObjectLimits D_80096070 = {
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

// DATA: VS.BIN:0x800961B0 size=0x14
VsObjectPercentages D_800961B0 = { { 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 } };

// DATA: VS.BIN:0x800961C4 size=0x8
RECT D_800961C4 = { 512, 0, 64, 64 };

// DATA: VS.BIN:0x800961CC size=0x8
RECT D_800961CC = { 512, 64, 64, 64 };

// DATA: VS.BIN:0x800961D4 size=0x8
RECT D_800961D4 = { 512, 128, 32, 32 };

// DATA: VS.BIN:0x800961DC size=0x8
RECT D_800961DC = { 544, 128, 32, 32 };

// DATA: VS.BIN:0x800961E4 size=0xE
VsCharacterBanks D_800961E4 = { { 19, 19, 19, 19, 19, 19, 19 } };

// DATA: VS.BIN:0x800961F4 size=0x20
VsCourseBanks D_800961F4 = { { 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 } };

// DATA: VS.BIN:0x80096214 size=0x4
int D_80096214 = 1;

// DATA: VS.BIN:0x80096218 size=0x4
int D_80096218 = 5;

// DATA: VS.BIN:0x80096278 size=0x9
char D_80096278[9] = "-'-- ---";

// DATA: VS.BIN:0x80096284 size=0x8
SVECTOR D_80096284 = { -96, 0, -96, 0 };

// DATA: VS.BIN:0x8009628C size=0x9
char text_8009628C[] = "TOTAL   ";

// DATA: VS.BIN:0x80096298 size=0x9
char text_80096298[] = "SPEED   ";

// DATA: VS.BIN:0x800962A4 size=0x9
char text_800962A4[] = "FAKIE   ";

// DATA: VS.BIN:0x800962B0 size=0x9
char text_800962B0[] = "BACKSIDE";

// DATA: VS.BIN:0x800962BC size=0x9
char text_800962BC[] = "TRICK1  ";

// DATA: VS.BIN:0x800962C8 size=0x9
char text_800962C8[] = "TRICK2  ";

// DATA: VS.BIN:0x800962D4 size=0x9
char text_800962D4[] = "HOLD    ";

// DATA: VS.BIN:0x800962E0 size=0x9
char text_800962E0[] = "LANDING ";

// DATA: VS.BIN:0x800962EC size=0x9
char text_800962EC[] = "SPIN    ";

// DATA: VS.BIN:0x800962F8 size=0x9
char text_800962F8[] = "FLIP    ";

// DATA: VS.BIN:0x80096304 size=0x9
char text_80096304[] = "3D      ";

// DATA: VS.BIN:0x80096310 size=0x9
char text_80096310[] = "LENGTH  ";

// DATA: VS.BIN:0x8009631C size=0x9
char text_8009631C[] = "ALLEYOOP";

// DATA: VS.BIN:0x80096328 size=0x9
char text_80096328[] = "To Fakie";

// DATA: VS.BIN:0x80096334 size=0x38
VsScoreLabels D_80096334 = {
    {
        text_8009628C, text_80096298, text_800962A4, text_800962B0, text_800962BC, text_800962C8,
        text_800962D4, text_800962E0, text_800962EC, text_800962F8, text_80096304, text_80096310,
        text_8009631C, text_80096328
    }
};

// DATA: VS.BIN:0x8009636C size=0x7
char D_8009636C[7] = "%s=%4d";

// DATA: VS.BIN:0x80096374 size=0x2
char D_80096374[2] = " ";

// DATA: VS.BIN:0x80096378 size=0xA
char text_80096378[] = "Tail Grab";

// DATA: VS.BIN:0x80096384 size=0xA
char text_80096384[] = "Nose Grab";

// DATA: VS.BIN:0x80096390 size=0xB
char text_80096390[] = "Melancholy";

// DATA: VS.BIN:0x8009639C size=0x6
char text_8009639C[] = "Tweak";

// DATA: VS.BIN:0x800963A4 size=0xE
char text_800963A4[] = "Indy Nosebone";

// DATA: VS.BIN:0x800963B4 size=0x8
char text_800963B4[] = "Stiffie";

// DATA: VS.BIN:0x800963BC size=0x7
char text_800963BC[] = "Method";

// DATA: VS.BIN:0x800963C4 size=0xA
char text_800963C4[] = "Stalefish";

// DATA: VS.BIN:0x800963D0 size=0x9
char text_800963D0[] = "Lien Air";

// DATA: VS.BIN:0x800963DC size=0xA
char text_800963DC[] = "Indy Grab";

// DATA: VS.BIN:0x800963E8 size=0xA
char text_800963E8[] = "Mute Grab";

// DATA: VS.BIN:0x800963F4 size=0x8
char text_800963F4[] = "Shuffle";

// DATA: VS.BIN:0x800963FC size=0x7
char text_800963FC[] = "Shifty";

// DATA: VS.BIN:0x80096404 size=0xB
char text_80096404[] = "Corkscrew ";

// DATA: VS.BIN:0x80096410 size=0x7
char text_80096410[] = "Misty ";

// DATA: VS.BIN:0x80096418 size=0xA
char text_80096418[] = "BackFlip ";

// DATA: VS.BIN:0x80096424 size=0x6
char text_80096424[] = "Flip ";

// DATA: VS.BIN:0x8009642C size=0xA
char D_8009642C[10] = "Fakie to ";

// DATA: VS.BIN:0x80096438 size=0xA
char D_80096438[10] = "BackSide ";

// DATA: VS.BIN:0x80096444 size=0x4
char D_80096444[4] = "%d ";

// DATA: VS.BIN:0x80096448 size=0x5
char D_80096448[5] = " to ";

// DATA: VS.BIN:0x8009646C size=0x6
char D_8009646C[6] = { 37, 52, 100, 127, 32, 0 };

// DATA: VS.BIN:0x800967C4 size=0x6
VsTriggerSamples D_800967C4 = { { 31, 32, 33 } };

// DATA: VS.BIN:0x80096944 size=0x1E
VsResponseTable D_80096944 = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: VS.BIN:0x80096964 size=0x1E
VsResponseTable D_80096964 = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: VS.BIN:0x80096AB4 size=0x9
char D_80096AB4[9] = "Yes  No ";

// DATA: VS.BIN:0x80096AC0 size=0x2
char D_80096AC0[2] = ">";

// DATA: VS.BIN:0x80096ADC size=0x4
char D_80096ADC[4] = "pts";

// DATA: VS.BIN:0x80096AE0 size=0xA
SpriteTexture D_80096AE0 = { 128, 0, 127, 31, 29503, 21 };

// DATA: VS.BIN:0x80096AEC size=0x14
BackgroundTextures D_80096AEC = { { { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } } };

// DATA: VS.BIN:0x80096B00 size=0x14
BackgroundTextures D_80096B00 = { { { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } } };

// DATA: VS.BIN:0x80096B14 size=0x46
VsPopupTextures D_80096B14 = {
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

// DATA: VS.BIN:0x80096B5C size=0x2A
VsPopupTimings D_80096B5C = {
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

// DATA: VS.BIN:0x80096BA4 size=0x3C
VsResultTextures D_80096BA4 = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: VS.BIN:0x80096BE0 size=0x1E
VsResultVariants D_80096BE0 = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: VS.BIN:0x80096C00 size=0x8
VsResultBounce D_80096C00 = { { 0, 4, 6, 8 } };

// DATA: VS.BIN:0x80096C08 size=0xA
SpriteTexture D_80096C08 = { 128, 128, 127, 16, 29554, 21 };

// DATA: VS.BIN:0x80096C14 size=0x4
char D_80096C14[4] = "ces";

// DATA: VS.BIN:0x80096C18 size=0x14
int sound_pitch[5] = { 1486, 2000, 1486, 1486, 1486 };

// DATA: VS.BIN:0x80096C2C size=0x14
int sound_sample[5] = { 4, 5, 6, 37, 35 };

// DATA: VS.BIN:0x80096C40 size=0x14
VsSoundTable D_80096C40 = { { 7, 8, 8, 7, 7 } };

// DATA: VS.BIN:0x80096C54 size=0x14
VsSoundTable D_80096C54 = { { 50, 56, 56, 50, 50 } };

// DATA: VS.BIN:0x80096C68 size=0x14
VsSoundTable D_80096C68 = { { 18, 5, 32, 18, 18 } };

// DATA: VS.BIN:0x80096C7C size=0x14
VsSoundTable D_80096C7C = { { 32, 64, 32, 32, 32 } };

// DATA: VS.BIN:0x80096C90 size=0x10
VsSteeringChances D_80096C90 = { { 50, 60, 50, 30, 30, 40, 20, 70 } };

// DATA: VS.BIN:0x80096CA0 size=0x30
BpQuadTemplate D_80096CA0 = {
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

// DATA: VS.BIN:0x80096CD0 size=0x30
BpQuadTemplate D_80096CD0 = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: VS.BIN:0x80097100 size=0x10
VsGaugeRects D_80097100 = { { { -6, -49, 12, 135 }, { -146, -6, 135, 12 } } };

// DATA: VS.BIN:0x80097110 size=0xA
SpriteTexture D_80097110 = { 176, 192, 80, 24, 29683, 23 };

// DATA: VS.BIN:0x8009711C size=0x8
RECT D_8009711C = { 320, 256, 8, 12 };

// DATA: VS.BIN:0x80097124 size=0x4
CVECTOR D_80097124 = { 128, 128, 128, 32 };

// DATA: VS.BIN:0x80097128 size=0x8
BpRecordColors D_80097128 = { { { 0, 64, 128, 0 }, { 64, 64, 64, 0 } } };

// DATA: VS.BIN:0x80097130 size=0x14
BackgroundTextures D_80097130 = { { { 192, 112, 64, 16, 29684, 23 }, { 80, 208, 96, 16, 29685, 23 } } };

// DATA: VS.BIN:0x80097144 size=0x3
unsigned char D_80097144[3] = "S1";

// DATA: VS.BIN:0x80097148 size=0x8
BpRecordColors D_80097148 = { { { 64, 128, 0, 0 }, { 64, 64, 64, 0 } } };

// DATA: VS.BIN:0x80097150 size=0x14
BackgroundTextures D_80097150 = { { { 192, 128, 64, 16, 29684, 23 }, { 0, 192, 96, 16, 29685, 23 } } };

// DATA: VS.BIN:0x80097164 size=0x4
CVECTOR D_80097164 = { 96, 48, 0, 0 };

// DATA: VS.BIN:0x80097168 size=0xA
SpriteTexture D_80097168 = { 192, 144, 64, 16, 29684, 23 };

// DATA: VS.BIN:0x80097174 size=0x1E
VsResultVariants D_80097174 = {
    {
        { 208, 80, 24, 16, 29686, 55 },
        { 232, 80, 24, 16, 29686, 55 },
        { 192, 96, 24, 16, 29686, 55 }
    }
};

// DATA: VS.BIN:0x80097194 size=0x1C
VsStatusIcons D_80097194 = {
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

// DATA: VS.BIN:0x800971B0 size=0xE
VsStatusPages D_800971B0 = { { 23, 23, 23, 23, 23, 23, 23 } };

// DATA: VS.BIN:0x800971C0 size=0x78
VsRankingTextures D_800971C0 = {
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

// DATA: VS.BIN:0x80097238 size=0xA
SpriteTexture D_80097238 = { 216, 96, 24, 16, 29750, 23 };

// DATA: VS.BIN:0x80097244 size=0x8
VsMarkerTextures D_80097244 = { { { 240, 64, 29629 }, { 192, 80, 29630 } } };

// DATA: VS.BIN:0x8009724C size=0x12
char D_8009724C[18] = "\\ETC\\NENTRY.NEP;1";

// DATA: VS.BIN:0x80097260 size=0x11
char D_80097260[17] = "\\ETC\\SPBRD.TMD;1";

// DATA: VS.BIN:0x80097274 size=0xA
SpriteTexture D_80097274 = { 176, 192, 80, 24, 29683, 23 };

// DATA: VS.BIN:0x80097280 size=0x8
RECT D_80097280 = { 320, 256, 8, 12 };

// DATA: VS.BIN:0x80097288 size=0x4
CVECTOR D_80097288 = { 128, 128, 128, 32 };

// DATA: VS.BIN:0x8009728C size=0x20
BpResultMenuChoices D_8009728C = { { { 0 }, { 2, 1 }, { 3, 2 }, { 3, 3 } } };

// DATA: VS.BIN:0x800972AC size=0x5A
BpResultTextures D_800972AC = {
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

// DATA: VS.BIN:0x80097308 size=0x28
BpResultPositions D_80097308 = { { { 60, 24 }, { 80, 52 }, { 40, 96 }, { 40, 128 }, { 40, 160 } } };

// DATA: VS.BIN:0x80097330 size=0x10
BpMenuResults D_80097330 = { { 0, -1, 1, 2 } };

// DATA: VS.BIN:0x80097340 size=0x28
DisplayTextureSet4 D_80097340 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 56, 204, 56, 24, 29944, 5 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: VS.BIN:0x80097368 size=0x28
DisplayTextureSet4 D_80097368 = {
    {
        { 0, 204, 56, 24, 29944, 5 },
        { 112, 204, 56, 24, 29944, 5 },
        { 168, 204, 56, 24, 29944, 5 },
        { 160, 164, 56, 24, 29944, 5 }
    }
};

// DATA: VS.BIN:0x80097390 size=0x3C
BpMessageTextures D_80097390 = {
    {
        { 224, 0, 32, 24, 29625, 22 },
        { 0, 224, 104, 24, 29566, 23 },
        { 0, 188, 72, 16, 29942, 5 },
        { 72, 188, 80, 16, 29943, 5 },
        { 192, 128, 64, 16, 29684, 23 },
        { 192, 144, 64, 16, 29684, 23 }
    }
};

// DATA: VS.BIN:0x800973CC size=0x30
BpScoreLabelPositions D_800973CC = {
    { { 36, 24 }, { 84, 24 }, { 24, 88 }, { 24, 114 }, { 32, 140 }, { 32, 168 } }
};

// DATA: VS.BIN:0x800973FC size=0x28
DisplayTextureSet4 D_800973FC = {
    {
        { 120, 240, 48, 12, 29627, 22 },
        { 168, 240, 48, 12, 29628, 22 },
        { 144, 24, 48, 12, 29756, 22 },
        { 144, 12, 48, 12, 29757, 22 }
    }
};

// DATA: VS.BIN:0x80097424 size=0x10
BpScoreHeadingPositions D_80097424 = { { { 102, 64 }, { 158, 64 } } };

// DATA: VS.BIN:0x80097434 size=0xA
SpriteTexture D_80097434 = { 128, 64, 127, 31, 29561, 21 };

// DATA: VS.BIN:0x80097440 size=0x1E
BpMenuTextures D_80097440 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: VS.BIN:0x80097460 size=0x28
DisplayTextureSet4 D_80097460 = {
    {
        { 128, 64, 127, 31, 29561, 85 },
        { 0, 144, 32, 32, 29751, 87 },
        { 32, 144, 32, 32, 29752, 87 },
        { 64, 144, 32, 32, 29753, 87 }
    }
};

// DATA: VS.BIN:0x80097488 size=0xA
SpriteTexture D_80097488 = { 0, 224, 104, 24, 29566, 23 };

// DATA: VS.BIN:0x80097494 size=0x12
BpResultBarLimits D_80097494 = { { { 4, 10, 10 }, { 7, 6, 5 }, { 9, 3, 2 } } };

// DATA: VS.BIN:0x800974A8 size=0x14
BpBarHeights D_800974A8 = { { 15, 16, 17, 18, 20, 22, 26, 30, 36, 42 } };

// DATA: VS.BIN:0x800975C0 size=0x4
int D_800975C0 = 1;

// DATA: VS.BIN:0x800975C4 size=0x4
int D_800975C4 = 0;

// DATA: VS.BIN:0x800975C8 size=0x3C0
BpMenuEntry D_800975C8[160] = {
    { 2, 2, -1 },
    { 90, -1, -1 },
    { 134, -1, -1 },
    { 39, -1, -1 },
    { 64, -1, -1 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { 2, 2, -1 },
    { 4, -1, -1 },
    { 53, -1, -1 },
    { 116, -1, -1 },
    { 26, -1, -1 },
    { 61, -1, -1 },
    { 97, -1, -1 },
    { 122, 5, -1 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { 2, 2, -1 },
    { 4, -1, -1 },
    { 18, -1, -1 },
    { 124, -1, -1 },
    { 49, -1, -1 },
    { 95, -1, -1 },
    { 40, -1, -1 },
    { 129, 5, -1 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { 2, 2, -1 },
    { 9, -1, -1 },
    { 70, -1, -1 },
    { 140, -1, -1 },
    { 35, -1, -1 },
    { 103, -1, -1 },
    { 118, -1, -1 },
    { 147, 5, -1 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { 2, 2, -1 },
    { 4, -1, -1 },
    { 40, -1, -1 },
    { 76, -1, -1 },
    { 16, -1, -1 },
    { 62, -1, -1 },
    { 80, 5, -1 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { 2, 2, -1 },
    { 17, -1, -1 },
    { 84, -1, -1 },
    { 130, -1, -1 },
    { 44, -1, -1 },
    { 102, -1, -1 },
    { 80, -1, -1 },
    { 140, -1, -1 },
    { 168, 5, -1 },
    { -1, 2, 0 },
    { 2, 2, -1 },
    { 20, -1, -1 },
    { 103, -1, -1 },
    { 166, -1, -1 },
    { 57, -1, -1 },
    { 147, -1, -1 },
    { 44, -1, -1 },
    { 178, -1, -1 },
    { 199, 5, -1 },
    { -1, 2, 0 },
    { 2, 2, -1 },
    { 64, -1, -1 },
    { 122, -1, -1 },
    { 130, -1, -1 },
    { 53, -1, -1 },
    { 89, -1, -1 },
    { 151, 5, -1 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { 2, 2, -1 },
    { 22, -1, -1 },
    { 70, -1, -1 },
    { 200, -1, -1 },
    { 53, -1, -1 },
    { 192, -1, -1 },
    { 29, -1, -1 },
    { 63, -1, -1 },
    { 171, -1, -1 },
    { 208, 5, -1 },
    { 2, 2, -1 },
    { 16, -1, -1 },
    { 40, -1, -1 },
    { 90, -1, -1 },
    { 107, -1, -1 },
    { 142, -1, -1 },
    { 51, -1, -1 },
    { 170, -1, -1 },
    { 74, -1, -1 },
    { 124, -1, -1 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { 2, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 },
    { -1, 2, 0 }
};

// DATA: VS.BIN:0x80097988 size=0x40
// REUSE: BP.BIN:0x80097940

// DATA: VS.BIN:0x800979C8 size=0x80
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
    { { 0, 0, 0, 0 }, { 0, 0, 0, 0 } },
    { { 255, 255, 255, 0 }, { 33, 85, 181, 0 } },
    { { 255, 255, 255, 0 }, { 135, 170, 195, 0 } },
    { { 255, 255, 255, 0 }, { 185, 214, 214, 0 } },
    { { 0, 0, 0, 0 }, { 0, 0, 0, 0 } },
    { { 255, 255, 255, 0 }, { 30, 90, 160, 0 } },
    { { 255, 255, 255, 0 }, { 30, 90, 160, 0 } }
};

// DATA: VS.BIN:0x80097A48 size=0x40
// REUSE: BP.BIN:0x80097A00

// DATA: VS.BIN:0x80097A88 size=0x4
unsigned int D_80097A88 = 0;

// DATA: VS.BIN:0x80097A8C size=0x28
int course_target_times[10] = { 115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000 };

// DATA: VS.BIN:0x80097AB4 size=0x30
// REUSE: BP.BIN:0x80097A6C

// DATA: VS.BIN:0x80097AE4 size=0x1C
// REUSE: BP.BIN:0x80097A9C

// DATA: VS.BIN:0x80097B00 size=0x80
// REUSE: BP.BIN:0x80097AB8

// DATA: VS.BIN:0x80097B80 size=0x4
int D_80097B80 = 0;

// DATA: VS.BIN:0x80097B84 size=0x65
// REUSE: BP.BIN:0x80097B3C

// DATA: VS.BIN:0x80097BEC size=0x4
int D_80097BEC = 0;

// DATA: VS.BIN:0x80097BF0 size=0x4
int D_80097BF0 = 0;

// DATA: VS.BIN:0x80097BF4 size=0x34
int D_80097BF4[13] = { 50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125 };

// DATA: VS.BIN:0x80097C28 size=0x20
unsigned short D_80097C28[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25 };

// DATA: VS.BIN:0x80097C48 size=0x10
unsigned short D_80097C48[8] = { 150, 100, 80, 40, 30, 20, 10, 0 };

// DATA: VS.BIN:0x80097C58 size=0x18
// REUSE: BP.BIN:0x80097C10

// DATA: VS.BIN:0x80097C70 size=0x6C
RaceMovePair move_values[27] = {
    { 6, 13 },
    { -1, 13 },
    { 0, 12 },
    { 14, 11 },
    { 4, 10 },
    { 5, 9 },
    { 1, 8 },
    { 2, 8 },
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
    { 20, 2 },
    { 21, 2 },
    { 22, 2 },
    { 23, 2 },
    { -1, 1 },
    { -1, 0 },
    { 15, 0 },
    { 16, 0 },
    { 17, 0 }
};

// DATA: VS.BIN:0x80097CDC size=0x6
short D_80097CDC[3] = { 15, 16, 17 };

// DATA: VS.BIN:0x80097CE4 size=0x8C
// REUSE: BP.BIN:0x80097C9C

// DATA: VS.BIN:0x80097D70 size=0x4
int D_80097D70 = 0;

// DATA: VS.BIN:0x80097D74 size=0x4
int D_80097D74 = 10;

// DATA: VS.BIN:0x80097D78 size=0x34
char *D_80097D78[13] = {
    text_800963FC, text_800963F4, text_800963E8, text_800963DC, text_800963D0, text_800963C4,
    text_800963BC, text_800963B4, text_800963A4, text_8009639C, text_80096390, text_80096384,
    text_80096378
};

// DATA: VS.BIN:0x80097DAC size=0x18
char *D_80097DAC[6] = {
    text_80096424, text_80096418, text_80096410, text_80096410, text_80096404, text_80096404
};

// DATA: VS.BIN:0x80097DC8 size=0x28
BpCoursePoint D_80097DC8[2] = { { 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } } };

// DATA: VS.BIN:0x80097DF0 size=0x64
BpCoursePoint D_80097DF0[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: VS.BIN:0x80097E54 size=0x78
BpCoursePoint D_80097E54[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: VS.BIN:0x80097ECC size=0x3C
BpCoursePoint D_80097ECC[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: VS.BIN:0x80097F08 size=0x50
BpCoursePoint D_80097F08[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: VS.BIN:0x80097F58 size=0x28
BpCoursePoint D_80097F58[2] = { { 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } } };

// DATA: VS.BIN:0x80097F80 size=0x78
VsCourseRecord D_80097F80[10][2] = {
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

// DATA: VS.BIN:0x80097FF8 size=0x2
short D_80097FF8 = -1;

// DATA: VS.BIN:0x80097FFC size=0x4
int D_80097FFC = 0;

// DATA: VS.BIN:0x80098000 size=0x1B30
// REUSE: BP.BIN:0x80097FC0

// DATA: VS.BIN:0x80099B30 size=0xC0
int D_80099B30[16][3] = {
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

// DATA: VS.BIN:0x80099BF0 size=0x16
short D_80099BF0[11] = { 1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0 };

// DATA: VS.BIN:0x80099C08 size=0x4
int D_80099C08 = 0;

// DATA: VS.BIN:0x80099C0C size=0x4
int D_80099C0C = 0;

// DATA: VS.BIN:0x80099C10 size=0x50
// REUSE: BP.BIN:0x80099BD0

// DATA: VS.BIN:0x80099C60 size=0x4
int D_80099C60 = -1;

// DATA: VS.BIN:0x80099C64 size=0x4
int D_80099C64 = -1;

// DATA: VS.BIN:0x80099C68 size=0x2
short D_80099C68 = 0;

// DATA: VS.BIN:0x80099C6C size=0x3C
// REUSE: BP.BIN:0x80099C2C

// DATA: VS.BIN:0x80099CA8 size=0x2
short D_80099CA8 = 0;

// DATA: VS.BIN:0x80099CAC size=0x2
short D_80099CAC = 0;

// DATA: VS.BIN:0x80099CB0 size=0x38F4
// REUSE: BP.BIN:0x80099C70

// DATA: VS.BIN:0x8009D5A4 size=0x80
// REUSE: BP.BIN:0x8009D564

// DATA: VS.BIN:0x8009D624 size=0x2
short D_8009D624 = 0;

// DATA: VS.BIN:0x8009D628 size=0x20
// REUSE: BP.BIN:0x8009D628

// DATA: VS.BIN:0x8009D648 size=0x8
SVECTOR D_8009D648 = { 0 };

// DATA: VS.BIN:0x8009D650 size=0x8
SVECTOR D_8009D650 = { 0 };

// DATA: VS.BIN:0x8009D658 size=0x8
long rider_scale[2] = { 0 };

// DATA: VS.BIN:0x8009D660 size=0x4
int D_8009D660 = 0;

// DATA: VS.BIN:0x8009D664 size=0x4
int D_8009D664 = 0;

// DATA: VS.BIN:0x8009D668 size=0x28
GsOT D_8009D668[2] = { 0 };

// DATA: VS.BIN:0x8009D690 size=0x4
GsOT_TAG *D_8009D690 = 0;

// DATA: VS.BIN:0x8009D694 size=0x4
GsOT_TAG *D_8009D694 = 0;

// DATA: VS.BIN:0x8009D698 size=0x2
short D_8009D698 = 0;

// DATA: VS.BIN:0x8009D69C size=0x2
short D_8009D69C = 0;

// DATA: VS.BIN:0x8009D6A0 size=0x2
short D_8009D6A0 = 0;

// DATA: VS.BIN:0x8009D6A4 size=0x4
int D_8009D6A4 = 0;

// DATA: VS.BIN:0x8009D6A8 size=0x4
int D_8009D6A8 = 0;

// DATA: VS.BIN:0x8009D6AC size=0x4
int D_8009D6AC = 0;

// DATA: VS.BIN:0x8009D6B0 size=0x4
int D_8009D6B0 = 0;

// DATA: VS.BIN:0x8009D6B4 size=0x4
int D_8009D6B4 = 0;

// DATA: VS.BIN:0x8009D6B8 size=0x4
int D_8009D6B8 = 0;

// DATA: VS.BIN:0x8009D6BC size=0x4
int D_8009D6BC = 0;

// DATA: VS.BIN:0x8009D6C0 size=0x4
int D_8009D6C0 = 0;

// DATA: VS.BIN:0x8009D6C4 size=0x8
void *D_8009D6C4[2] = { 0 };

// DATA: VS.BIN:0x8009D6CC size=0x4
short *D_8009D6CC = 0;

// DATA: VS.BIN:0x8009D6D0 size=0x4A20
BpRider vs_riders[4] = { 0 };

// DATA: VS.BIN:0x800A20F0 size=0x50
GsOT D_800A20F0[2][2] = { 0 };

// DATA: VS.BIN:0x800A2140 size=0x10
VsAllocationPair D_800A2140[2] = { 0 };

// DATA: VS.BIN:0x800A2150 size=0x2
short D_800A2150 = 0;

// DATA: VS.BIN:0x800A2154 size=0x2
short D_800A2154 = 0;

// DATA: VS.BIN:0x800A2158 size=0x2
short D_800A2158 = 0;

// DATA: VS.BIN:0x800A215C size=0x2
short D_800A215C = 0;

// DATA: VS.BIN:0x800A2160 size=0x2
short D_800A2160 = 0;

// DATA: VS.BIN:0x800A2164 size=0x2
short D_800A2164 = 0;

// DATA: VS.BIN:0x800A2168 size=0x8
PACKET *D_800A2168[2] = { 0 };

// DATA: VS.BIN:0x800A2170 size=0x4
int D_800A2170 = 0;

// DATA: VS.BIN:0x800A2174 size=0x4
int *D_800A2174 = 0;

// DATA: VS.BIN:0x800A2178 size=0x2
short D_800A2178 = 0;

// DATA: VS.BIN:0x800A217C size=0x4
BpMenuEntry *D_800A217C = 0;

// DATA: VS.BIN:0x800A2180 size=0x4
int D_800A2180 = 0;

// DATA: VS.BIN:0x800A2184 size=0x2
short D_800A2184 = 0;

// DATA: VS.BIN:0x800A2188 size=0x10
TILE D_800A2188 = { 0 };

// DATA: VS.BIN:0x800A2198 size=0x10
TILE D_800A2198 = { 0 };

// DATA: VS.BIN:0x800A21A8 size=0xC
DR_MODE D_800A21A8 = { 0 };

// DATA: VS.BIN:0x800A21B4 size=0xC
DR_MODE D_800A21B4 = { 0 };

// DATA: VS.BIN:0x800A21C0 size=0x4
int D_800A21C0 = 0;

// DATA: VS.BIN:0x800A21C4 size=0x14
int slots_A21C4[5] = { 0 };

// DATA: VS.BIN:0x800A21D8 size=0x4
int D_800A21D8 = 0;

// DATA: VS.BIN:0x800A21E0 size=0x4
VsSetupStream **D_800A21E0 = 0;

// DATA: VS.BIN:0x800A21E4 size=0x4
VsSetupStream **D_800A21E4 = 0;

// DATA: VS.BIN:0x800A21E8 size=0x4
BpModelResources *D_800A21E8 = 0;

// DATA: VS.BIN:0x800A21EC size=0x4
VsAllocationCounts *D_800A21EC = 0;

// DATA: VS.BIN:0x800A21F0 size=0x4
VsAllocationEntries *D_800A21F0 = 0;

// DATA: VS.BIN:0x800A21F4 size=0x4
VsDonorGeometryHeader *D_800A21F4 = 0;

// DATA: VS.BIN:0x800A21F8 size=0x4
VsSnapshot *D_800A21F8 = 0;

// DATA: VS.BIN:0x800A21FC size=0x4
VsDonorResourceArchive *D_800A21FC = 0;

// DATA: VS.BIN:0x800A2200 size=0x4
VsSnapshot *D_800A2200 = 0;

// DATA: VS.BIN:0x800A2204 size=0x4
VsSnapshot *D_800A2204 = 0;

// DATA: VS.BIN:0x800A2208 size=0x4
VsSnapshot *D_800A2208 = 0;

// DATA: VS.BIN:0x800A220C size=0x4
unsigned long *D_800A220C = 0;

// DATA: VS.BIN:0x800A2210 size=0x10
GsDOBJ2 D_800A2210 = { 0 };

// DATA: VS.BIN:0x800A2220 size=0x50
GsCOORDINATE2 D_800A2220 = { 0 };

// DATA: VS.BIN:0x800A2270 size=0x4
void *D_800A2270 = 0;

// DATA: VS.BIN:0x800A2274 size=0x4
int D_800A2274 = 0;

// DATA: VS.BIN:0x800A2278 size=0x28
POLY_FT4 D_800A2278 = { 0 };

// DATA: VS.BIN:0x800A22A0 size=0x9
char D_800A22A0[9] = { 0 };

// DATA: VS.BIN:0x800A22B0 size=0x4
int D_800A22B0 = 0;

// DATA: VS.BIN:0x800A22B8 size=0x4
int D_800A22B8 = 0;

// DATA: VS.BIN:0x800A22BC size=0x4
int D_800A22BC = 0;

// DATA: VS.BIN:0x800A22C0 size=0x8
BpCoursePoint *D_800A22C0[2] = { 0 };

// DATA: VS.BIN:0x800A22C8 size=0x8
int D_800A22C8[2] = { 0 };

// DATA: VS.BIN:0x800A22D0 size=0x4
unsigned char *D_800A22D0 = 0;

// DATA: VS.BIN:0x800A22D4 size=0x4
unsigned char *D_800A22D4 = 0;

// DATA: VS.BIN:0x800A22D8 size=0x2
unsigned short D_800A22D8 = 0;

// DATA: VS.BIN:0x800A22DC size=0x2
unsigned short D_800A22DC = 0;

// DATA: VS.BIN:0x800A22E0 size=0x4
int D_800A22E0 = 0;

// DATA: VS.BIN:0x800A22E4 size=0x4
int D_800A22E4 = 0;

// DATA: VS.BIN:0x800A22E8 size=0x4
int D_800A22E8 = 0;

// DATA: VS.BIN:0x800A22EC size=0x4
int D_800A22EC = 0;

// DATA: VS.BIN:0x800A22F0 size=0x4
VsCourseRecord *D_800A22F0 = 0;

// DATA: VS.BIN:0x800A22F4 size=0x4
int D_800A22F4 = 0;

// DATA: VS.BIN:0x800A22F8 size=0x100
int D_800A22F8[64] = { 0 };

// DATA: VS.BIN:0x800A23F8 size=0x4
int D_800A23F8 = 0;

// DATA: VS.BIN:0x800A2400 size=0x8
BpCourseStartSelection D_800A2400 = { 0, 135360 };

// DATA: VS.BIN:0x800A2408 size=0x4
unsigned int D_800A2408 = 0;

// DATA: VS.BIN:0x800A240C size=0x48
RacePadState race_pad_state[2] = { 0 };

// DATA: VS.BIN:0x800A2458 size=0x4
SPRT *D_800A2458 = 0;

// DATA: VS.BIN:0x800A245C size=0x4
DR_MODE *D_800A245C = 0;

// DATA: VS.BIN:0x800A2460 size=0x4
SPRT *D_800A2460 = 0;

// DATA: VS.BIN:0x800A2464 size=0x4
DR_MODE *D_800A2464 = 0;

// DATA: VS.BIN:0x800A2468 size=0x4
DVECTOR *D_800A2468 = 0;

// DATA: VS.BIN:0x800A246C size=0x34
POLY_GT4 D_800A246C = { 0 };

// DATA: VS.BIN:0x800A24A0 size=0x4
SVECTOR *D_800A24A0 = 0;

// DATA: VS.BIN:0x800A24A4 size=0x1
unsigned char D_800A24A4 = 0;

// DATA: VS.BIN:0x800A24A8 size=0x2
short D_800A24A8 = 0;

// DATA: VS.BIN:0x800A24AC size=0x2
short D_800A24AC = 0;

// DATA: VS.BIN:0x800A24B0 size=0x4
int D_800A24B0 = 0;

// DATA: VS.BIN:0x800A24B4 size=0x4
int D_800A24B4 = 0;

// DATA: VS.BIN:0x800A24B8 size=0x4
int D_800A24B8 = 0;

// DATA: VS.BIN:0x800A24BC size=0x4
int D_800A24BC = 0;

// DATA: VS.BIN:0x800A24C0 size=0x4
int D_800A24C0 = 0;

// DATA: VS.BIN:0x800A24C8 size=0x4
int D_800A24C8 = 0;

// DATA: VS.BIN:0x800A24D0 size=0x4
BpPathRow *D_800A24D0 = 0;

// DATA: VS.BIN:0x800A24D4 size=0x20
int D_800A24D4[8] = { 0 };

// DATA: VS.BIN:0x800A24F4 size=0x20
int D_800A24F4[8] = { 0 };

// DATA: VS.BIN:0x800A2514 size=0x10
short D_800A2514[8] = { 0 };

// DATA: VS.BIN:0x800A2524 size=0x10
short D_800A2524[8] = { 0 };

// DATA: VS.BIN:0x800A2538 size=0x4
unsigned int D_800A2538 = 0;

// DATA: VS.BIN:0x800A253C size=0x2
short D_800A253C = 0;

// DATA: VS.BIN:0x800A2540 size=0x120
BpScrollingQuad D_800A2540[4] = { 0 };

// DATA: VS.BIN:0x800A2660 size=0x18
DR_TWIN D_800A2660[2] = { 0 };

// DATA: VS.BIN:0x800A2678 size=0x18
DR_TWIN D_800A2678[2] = { 0 };

// DATA: VS.BIN:0x800A2690 size=0x148
u_long D_800A2690[82] = { 0 };

// DATA: VS.BIN:0x800A27D8 size=0x40
u_long D_800A27D8[16] = { 0 };

// DATA: VS.BIN:0x800A2818 size=0x40
u_long pixel_buffer[16] = { 0 };

// DATA: VS.BIN:0x800A2858 size=0x8
long D_800A2858[2] = { 0 };

// DATA: VS.BIN:0x800A2860 size=0x8
long D_800A2860[2] = { 0 };

// DATA: VS.BIN:0x800A2868 size=0x8
long D_800A2868[2] = { 0 };

// DATA: VS.BIN:0x800A2870 size=0x8
long D_800A2870[2] = { 0 };

// DATA: VS.BIN:0x800A2878 size=0x8
long D_800A2878[2] = { 0 };

// DATA: VS.BIN:0x800A2880 size=0x8
long D_800A2880[2] = { 0 };

// DATA: VS.BIN:0x800A2888 size=0x50
GsCOORDINATE2 D_800A2888 = { 0 };

// DATA: VS.BIN:0x800A28D8 size=0x10
GsDOBJ2 D_800A28D8 = { 0 };

// DATA: VS.BIN:0x800A28E8 size=0x4
short D_800A28E8[2] = { 0 };

// DATA: VS.BIN:0x800A28EC size=0x8
SVECTOR D_800A28EC = { 0 };

// DATA: VS.BIN:0x800A28F4 size=0x2
short D_800A28F4 = 0;

// DATA: VS.BIN:0x800A28F8 size=0x2
short D_800A28F8 = 0;

// DATA: VS.BIN:0x800A28FC size=0x4
short D_800A28FC[2] = { 0 };

// DATA: VS.BIN:0x800A2900 size=0x300
u_long D_800A2900[192] = { 0 };

// DATA: VS.BIN:0x800A2C00 size=0x300
u_long D_800A2C00[192] = { 0 };

// DATA: VS.BIN:0x800A2F00 size=0x4
int D_800A2F00 = 0;

// DATA: VS.BIN:0x800A2F04 size=0x4
int D_800A2F04 = 0;

// DATA: VS.BIN:0x800A2F08 size=0x4
int D_800A2F08 = 0;

// DATA: VS.BIN:0x800A2F0C size=0x2
short D_800A2F0C = 0;

// DATA: VS.BIN:0x800A2F10 size=0x2
short D_800A2F10 = 0;

// DATA: VS.BIN:0x800A2F14 size=0x2
short D_800A2F14 = 0;

// DATA: VS.BIN:0x800A2F18 size=0x4
int D_800A2F18 = 0;

// DATA: VS.BIN:0x800A2F1C size=0x4
VsCameraScriptKey *D_800A2F1C = 0;

// DATA: VS.BIN:0x800A2F20 size=0x4
int D_800A2F20 = 0;

// DATA: VS.BIN:0x800A2F24 size=0x4
int D_800A2F24 = 0;

// DATA: VS.BIN:0x800A2F28 size=0x2
short D_800A2F28 = 0;

// DATA: VS.BIN:0x800A2F30 size=0xC
DR_MODE D_800A2F30 = { 0 };

// DATA: VS.BIN:0x800A2F40 size=0x2C0
EVECTOR D_800A2F40[16] = { 0 };

// DATA: VS.BIN:0x800A3200 size=0x30
GsF_LIGHT D_800A3200[3] = { 0 };

// DATA: VS.BIN:0x800A3230 size=0x4
int *D_800A3230 = 0;

// DATA: VS.BIN:0x800A3234 size=0x4
int D_800A3234 = 0;

// DATA: VS.BIN:0x800A3238 size=0x4
unsigned int D_800A3238 = 0;

// DATA: VS.BIN:0x800A323C size=0x4
VsRenderEntry *D_800A323C = 0;

// DATA: VS.BIN:0x800A3240 size=0x4
int D_800A3240 = 0;

// DATA: VS.BIN:0x800A3244 size=0x4
int D_800A3244 = 0;

// DATA: VS.BIN:0x800A3248 size=0x8
SVECTOR D_800A3248 = { 0 };

// DATA: VS.BIN:0x800A3250 size=0x4
CardGameRecord *D_800A3250 = 0;

// DATA: VS.BIN:0x800A3254 size=0x4
GsDOBJ2 *D_800A3254 = 0;

// DATA: VS.BIN:0x800A3258 size=0x4
unsigned int D_800A3258 = 0;

// DATA: VS.BIN:0x800A3260 size=0x8
VsResourceAllocation *D_800A3260[2] = { 0 };

// DATA: VS.BIN:0x800A3268 size=0x2
short D_800A3268 = 0;

// DATA: VS.BIN:0x800A326C size=0x4
CardGameSettings *D_800A326C = 0;

// DATA: VS.BIN:0x800A3270 size=0x4
int D_800A3270 = 0;

// DATA: VS.BIN:0x800A3274 size=0x4
int D_800A3274 = 0;

// DATA: VS.BIN:0x800A3278 size=0x4
int D_800A3278 = 0;

// DATA: VS.BIN:0x800A327C size=0x4
int D_800A327C = 0;

// DATA: VS.BIN:0x800A3280 size=0x4
int D_800A3280 = 0;

// DATA: VS.BIN:0x800A3288 size=0x1A0
VsHudFontInit D_800A3288[8] = { 0 };

// DATA: VS.BIN:0x800A3428 size=0x30
GsF_LIGHT D_800A3428[3] = { 0 };

// DATA: VS.BIN:0x800A3458 size=0x4
BpRandomPoint *D_800A3458 = 0;

// DATA: VS.BIN:0x800A3460 size=0x8
GsOT *D_800A3460[2] = { 0 };

// DATA: VS.BIN:0x800A3468 size=0x4
int D_800A3468 = 0;

// DATA: VS.BIN:0x800A346C size=0x4
int *D_800A346C = 0;

// DATA: VS.BIN:0x800A3470 size=0x4
GsCOORDINATE2 *D_800A3470 = 0;

// DATA: VS.BIN:0x800A3474 size=0x4
char *D_800A3474 = 0;

// DATA: VS.BIN:0x800A3478 size=0x4
int D_800A3478 = 0;

// DATA: VS.BIN:0x800A347C size=0x4
int D_800A347C = 0;

// DATA: VS.BIN:0x800A3480 size=0x4
int D_800A3480 = 0;

// DATA: VS.BIN:0x800A3484 size=0x4
void *D_800A3484 = 0;

// DATA: VS.BIN:0x800A3488 size=0x4
int D_800A3488 = 0;

// DATA: VS.BIN:0x800A348C size=0x4
int D_800A348C = 0;

// DATA: VS.BIN:0x800A3490 size=0x4
unsigned int D_800A3490 = 0;

// DATA: VS.BIN:0x800A3494 size=0x4
unsigned int D_800A3494 = 0;

// DATA: VS.BIN:0x800A3498 size=0x4
unsigned int D_800A3498 = 0;

// DATA: VS.BIN:0x800A34A0 size=0x4
GsOT *D_800A34A0 = 0;

// DATA: VS.BIN:0x800A34A4 size=0x4
unsigned int D_800A34A4 = 0;

// DATA: VS.BIN:0x800A34A8 size=0x4
VsPlaybackRecord *D_800A34A8 = 0;

// DATA: VS.BIN:0x800A34AC size=0x4
CardAudioSettings *D_800A34AC = 0;

// DATA: VS.BIN:0x800A34B0 size=0x4
CVECTOR D_800A34B0 = { 0 };

// DATA: VS.BIN:0x800A34B4 size=0x1
unsigned char D_800A34B4 = 0;

// DATA: VS.BIN:0x800A34B8 size=0x4
VsSelectionStateView *D_800A34B8 = 0;

// DATA: VS.BIN:0x800A34BC size=0x4
long D_800A34BC = 0;

// DATA: VS.BIN:0x800A34C0 size=0x4
int D_800A34C0 = 0;

// DATA: VS.BIN:0x800A34C4 size=0x4
long D_800A34C4 = 0;

// DATA: VS.BIN:0x800A34C8 size=0x20
MATRIX D_800A34C8 = { 0 };

// DATA: VS.BIN:0x800A34E8 size=0x1
unsigned char D_800A34E8 = 0;

// DATA: VS.BIN:0x800A34F0 size=0x8
SVECTOR D_800A34F0 = { 0 };

// DATA: VS.BIN:0x800A34F8 size=0x4
unsigned int D_800A34F8 = 0;

// DATA: VS.BIN:0x800A3500 size=0x100
DVECTOR D_800A3500[4][16] = { 0 };

// DATA: VS.BIN:0x800A3600 size=0x4
int D_800A3600 = 0;

// DATA: VS.BIN:0x800A3604 size=0x4
int D_800A3604 = 0;

// DATA: VS.BIN:0x800A3608 size=0x4
int D_800A3608 = 0;

// DATA: VS.BIN:0x800A360C size=0x4
unsigned long *D_800A360C = 0;

// DATA: VS.BIN:0x800A3610 size=0x20
MATRIX D_800A3610 = { 0 };

// DATA: VS.BIN:0x800A3630 size=0x4
int D_800A3630 = 0;

// DATA: VS.BIN:0x800A3638 size=0x18
char *D_800A3638[6] = { 0 };

// DATA: VS.BIN:0x800A3650 size=0x4
int D_800A3650 = 0;

// DATA: VS.BIN:0x800A3658 size=0x4
int D_800A3658 = 0;

// FUNCTION: VS.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    short record;
    int result;
    FileLoadState *assets;
    unsigned char *base;
    CardGameRecord *records;

    func_8001BF08();
    base = (unsigned char *)&ending_selection_view;
    D_800A326C = (CardGameSettings *)(base + 0x2c);
    D_800A34AC = (CardAudioSettings *)(base + 0x46);
    D_800A34B8 = (VsSelectionStateView *)base;
    D_800A346C = (int *)(base + 0x50);
    records = (CardGameRecord *)(base + 0x59c);
    D_800A3250 = records + D_800570DC;
    SpuSetKey(0, 0x800000);
    /* The reference uses a zero base for the two asset loads below. */
    assets = 0;
    if (D_800A34B8->mode == 0)
        state->file_5c = 0;
    func_80012770(320, 240);
    D_800A34A8 = (void *)state->unknown_04;
    record = D_800A34B8->record;
    switch (D_800A34B8->mode) {
    case 0:
    case 5:
        D_800A34B8->record = 14;
        break;
    case 1:
        D_800A34B8->record = D_80047CF8[D_800A34B8->selection];
        break;
    case 2:
    case 3:
    case 4:
        D_800A34B8->record = record != 10 ? D_80047CF8[record] : 0;
        break;
    case 7:
        D_800A34B8->record = 15;
        break;
    case 8:
        D_800A34B8->record = 20;
        break;
    default:
        D_800A34B8->record = 0;
        break;
    }
    result = func_800631B4(state, 0);
    D_800A34B8->record = record;
    if (result < 5) {
        if (result >= 2)
            goto menu;
    } else if (result == 5) {
        return 3;
    }
    goto fallback;

menu:
    switch (D_800A34B8->mode) {
    case 0:
        D_800A34B8->mode = 1;
        func_80015C8C(0xdc9, 0x800000, 12, 192);
        func_8001EC78(assets->file_13);
        DrawSync(0);
        func_8001EC78(assets->file_14);
        DrawSync(0);
        func_8005AEA8(state);
        func_8001C67C((unsigned int *)state, 2);
        /* This transition leaves the return value unspecified. */
        return;
    case 1:
        func_80015C8C(0xdc9, 0x800000, 12, 192);
        D_800A34B8->mode = 0;
        ++*D_800A346C;
        if (result == 2) {
            func_8005AEA8(state);
            func_8001C67C((unsigned int *)state, 1);
            state->file_5c = 0;
            /* This transition leaves the return value unspecified. */
            return;
        }
        func_8001C208((ModeAssetLoadState *)state, result == 4);
        return 6;
    case 2:
        goto select_mode;
    case 3:
        goto select_mode;
    case 4:
        goto select_mode;
    case 5:
        goto select_mode;
    case 6:
        goto select_mode;
    case 7:
        goto select_mode;
    case 8:
        goto select_mode;
    }
select_mode:
    func_8001C208((ModeAssetLoadState *)state, 0);
    return 3;

fallback:
    func_8001BF08();
    func_8001C130(state, 1);
    return 3;
}

// FUNCTION: VS.BIN:0x8005AEA8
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

// FUNCTION: VS.BIN:0x8005B87C
void func_8005B87C(void)
{
    int i;
    VsResourceAllocation **objects;
    void **allocations;

    i = 0;
    objects = D_800A3260;
    allocations = D_8009D6C4;
    do {
        ++i;
        func_8007A7B0((*objects)->resource);
        func_8001F378(*allocations++);
        func_8001F378(*objects++);
    } while (i < 2);
    i = 0;
    do {
        func_8001F378(D_800A2140[i].first);
        func_8001F378(D_800A2140[i].second);
        ++i;
    } while (i < 2);
    func_8001F378(D_800A2174);
    func_800796F0();
}

// FUNCTION: VS.BIN:0x8005B948
void func_8005B948(void)
{
    int active;
    GsOT *ot;
    GsOT **current;
    int i;

    active = GsGetActiveBuff();
    GsSetWorkBase(D_800A2168[active]);
    i = 0;
    current = D_800A3460;
    for (; i < 2; i++) {
        ot = &D_800A20F0[i][active];
        current[i] = ot;
        ClearOTagR((u_long *)ot->org, 0x800);
    }
    D_800A34A0 = &D_8009D668[active];
    ClearOTagR((u_long *)D_800A34A0->org, 0x10);
}

// FUNCTION: VS.BIN:0x8005BA10
unsigned int func_8005BA10(unsigned int value, int mode)
{
    switch (mode) {
    case 0:
        D_80097A88 = value;
        break;
    case 1:
        if (D_80097A88 < ~value)
            D_80097A88 += value;
        break;
    }
    return D_80097A88;
}

// FUNCTION: VS.BIN:0x8005BA68
void func_8005BA68(void)
{
    if (D_8009D6BC < 0) {
        D_8009D6BC = 0;
    }
}

// FUNCTION: VS.BIN:0x8005BA8C
void func_8005BA8C(void)
{
    if (D_8009D6BC >= 0) {
        D_8009D6BC++;
    }
}

// FUNCTION: VS.BIN:0x8005BAB0
void func_8005BAB0(int value)
{
    if (value >= 0 && value != 1) {
        D_8009D6C0 = value;
    }
}

// FUNCTION: VS.BIN:0x8005BAD0
void func_8005BAD0(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_800A2188.r0 = intensity;
        D_800A2188.g0 = intensity;
        D_800A2188.b0 = intensity;
        *(TILE *)D_80058ACC = D_800A2188;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80094654(&ot->org[3], &D_800A21A8);
    }
}

// FUNCTION: VS.BIN:0x8005BBA8
void func_8005BBA8(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_800A2198.r0 = intensity;
        D_800A2198.g0 = intensity;
        D_800A2198.b0 = intensity;
        *(TILE *)D_80058ACC = D_800A2198;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80094654(&ot->org[3], &D_800A21B4);
    }
}

// FUNCTION: VS.BIN:0x8005BC80
void func_8005BC80(int mode)
{
    switch (mode) {
    case 1:
        D_800A2150 = D_80058E10 / 4;
        D_800A2152 = D_80058E18 / 2;
        D_800A2154 = D_80058E10 * 3 / 4;
        D_800A2156 = D_80058E18 / 2;
        D_800A2158 = 0;
        D_800A215A = 0;
        D_800A215C = D_80058E10 / 2;
        D_800A215E = D_80058E18;
        D_800A2160 = D_80058E10 / 2;
        D_800A2162 = 0;
        D_800A2164 = D_80058E10 / 2;
        D_800A2166 = D_80058E18;
        break;
    case 2:
        D_800A2150 = D_80058E10 / 2;
        D_800A2152 = D_80058E18 / 4;
        D_800A2154 = D_80058E10 / 2;
        D_800A2156 = D_80058E18 * 3 / 4;
        D_800A2158 = 0;
        D_800A215A = 0;
        D_800A215C = D_80058E10;
        D_800A215E = D_80058E18 / 2;
        D_800A2160 = 0;
        D_800A2162 = D_80058E18 / 2;
        D_800A2164 = D_80058E10;
        D_800A2166 = D_80058E18 / 2;
        break;
    default:
        D_800A2158 = 0;
        D_800A215A = 0;
        D_800A2150 = D_80058E10 / 2;
        D_800A2152 = D_80058E18 / 2;
        D_800A215C = D_80058E10;
        D_800A215E = D_80058E18;
        break;
    }
    D_8009D69C = 0;
    D_8009D69E = 0;
    D_8009D698 = D_80058E10 / 2;
    D_8009D69A = D_80058E18 / 2;
    D_8009D6A0 = D_80058E10;
    D_8009D6A2 = D_80058E18;
}

// FUNCTION: VS.BIN:0x8005D8BC
void func_8005D8BC(int first, int second, int mode)
{
    unsigned int held0 = *(unsigned int *)(D_800A3260[0]->unknown_00 + 0x80);
    unsigned int old0 = *(unsigned int *)(D_800A3260[0]->unknown_00 + 0xd8);
    unsigned int held1 = *(unsigned int *)(D_800A3260[1]->unknown_00 + 0x80);
    unsigned int old1 = *(unsigned int *)(D_800A3260[1]->unknown_00 + 0xd8);
    int player;
    int results[2];
    RECT *clip;
    int color;
    GsOT *table;

    if (first == second) {
        if (((held0 ^ old0) & held0 & D_8009D63C) ||
            ((held1 ^ old1) & held1 & D_8009D63C)) {
            if (D_800A3234 == 2)
                D_800A3234 = 1;
            else
                D_800A3234 = 2;
            func_8005BC80(D_800A3234);
        }
    }
    player = 0;
    func_8005F2A4(D_800A34A0, D_800A3260[0], first, second);
    results[0] = func_8005DB44(D_800A3460[0], 0, first, second, mode);
    results[1] = func_8005DB44(D_800A3460[1], 1, first, second, mode);
    VSync(D_8009D6C0);
    ResetGraph(1);
    GsSwapDispBuff();
    while (player < 2) {
        GsSetOffset(*(short *)((char *)&D_800A2150 + player * 4), *(short *)((char *)&D_800A2152 + player * 4));
        clip = (RECT *)(&D_800A2158 + player * 4);
        GsSetClip(clip);
        if (results[player] == -1) {
            color = D_800A2184 * 8;
            func_8005E0D4(D_800A3460[player], player, clip, D_800979C8[color], D_800979C9[color], D_800979CA[color]);
        } else {
            func_8005E0D4(D_800A3460[player], player, clip, 0, 0, 0);
        }
        table = D_800A3460[player];
        player++;
        DrawOTag((unsigned long *)(table->org + 0x7ff));
    }
    GsSetOffset(D_8009D698, D_8009D69A);
    GsSetClip((RECT *)&D_8009D69C);
    DrawOTag((unsigned long *)(D_800A34A0->org + 0xf));
    func_80016748();
    func_80016AEC();
}

// FUNCTION: VS.BIN:0x8005DB44
int func_8005DB44(GsOT *ot, int player, int first, int second, int mode)
{
    VsResourceAllocation *current = D_800A3260[player];
    short *state = *(short **)(current->unknown_00 + 0x6d8);
    int action = state[0];
    int depth = D_800975C0 + 3;
    int different = -(first != second);
    int busy = *(int *)(current->unknown_00 + 0x738);
    unsigned char *transform = current->unknown_00 + 0x28;
    int result;
    unsigned char *markers;
    int i, stride, slot;
    VsResourceAllocation *other;
    int angle;
    VsRenderScratch scratch;
    unsigned char *work;

    func_8005EFFC(ot, current, first, second);
    if (first == second && second != 3) {
        i = 0;
        if (*(short *)(current->unknown_00 + 0x4906) == 0) {
            if (((*(unsigned int *)(current->unknown_00 + 0x80) ^
                  *(unsigned int *)(current->unknown_00 + 0xd8)) &
                  *(unsigned int *)(current->unknown_00 + 0x80) & D_8009D630) != 0) {
                if (second == 0 && (unsigned int)(action - 3) >= 2)
                    i = -(busy == 0);
            } else if (second == 5) {
                if (action == 1) i = -1;
            } else if (*(short *)(current->unknown_00 + 0x4908) != 0) {
                if (state[2] != action && busy == 0) i = -1;
            } else if (busy != 0) {
                if (*(int *)(current->unknown_00 + 0x73c) == 0) {
                    state[2] = action;
                    if (action == 1) i = -1;
                }
            } else if (*(int *)(current->unknown_00 + 0x73c) != 0 && state[2] != action) {
                i = -1;
            }
        } else if (*(short *)(current->unknown_00 + 0x4908) == 0) {
            state[2] = action;
            if (action == 1) i = -1;
        }
        if (i == -1 && *(short *)(*(unsigned char **)((unsigned char *)current + 0x4920) + 0x64) < 0) {
            func_800609AC(current);
            action = state[0];
        }
        func_80060A18(current, action);
    }
    func_80061FBC(current, different);
    func_8005E238(ot, state, transform + 4, 1, *(int *)(state + 0xd2));
    GsScaleScreen(&D_8009D648);
    result = func_8005E194(D_800A34B8->selection, *(short *)(transform + 0x14));
    if (result == -1) {
        scratch.value = 150;
        if (second != 3) scratch.value = -1;
        func_80078B0C(ot, (void *)(D_800975C4 * 4 + 0x1f800000), scratch.value);
    }
    if (D_800A21C0 != 0) {
        if (action != 3 && action != 5) {
            func_800797E4(ot,
                *(int *)(transform + 0x5c) - *(int *)(transform + 0xb4),
                *(int *)(transform + 0x60) - *(int *)(transform + 0xb8),
                *(int *)(transform + 0x64) - *(int *)(transform + 0xbc),
                1, (void *)(D_800975C4 * 4 + 0x1f800000), first != second);
        } else {
            func_800797E4(ot, 0, 0, 0, 1, (void *)(D_800975C4 * 4 + 0x1f800000), 0);
        }
    }
    i = 0;
    markers = current->unknown_00 + 0x7fc;
    stride = 0;
    slot = 0;
    do {
        other = D_800A3260[i];
        if (*(int *)(other->unknown_00 + 0xcc4) != 0) {
            if (i == player) {
                if (action == 1 && state[4] < 0 && busy == 0 &&
                    *(short *)(current->unknown_00 + 0x4906) != 3)
                    goto next;
                *(int *)(other->unknown_00 + 0x1a0) = 0;
                *(int *)(other->unknown_00 + 0x1a4) = 0;
                *(int *)(other->unknown_00 + 0x1a8) = 0;
            } else {
                if (mode == 0) goto next;
                *(int *)(other->unknown_00 + 0x1a0) = *(int *)(other->unknown_00 + 0x2c) - *(int *)(transform + 4);
                *(int *)(other->unknown_00 + 0x1a4) = *(int *)(other->unknown_00 + 0x30) - *(int *)(transform + 8);
                *(int *)(other->unknown_00 + 0x1a8) = *(int *)(other->unknown_00 + 0x34) - *(int *)(transform + 12);
            }
            if (i != player) {
                work = D_8009FBE0;
                work += stride;
                func_80060174(other->unknown_00 + 0x1e4, work, other->unknown_00 + 0xc60);
                *(unsigned char **)((unsigned char *)other + 0x4920) = work;
            }
            func_8005E9F8(ot, other, i);
            if (second == 0) {
                if (i == player) goto clear;
                if (func_8006BF30(ot, (void *)other, depth, -32) == 0) {
                    if (i <= player) work = markers + slot;
                    else work = markers + (i - 1) * 8;
                    angle = ratan2(*(int *)(other->unknown_00 + 0x84) - *(int *)(transform + 0x5c),
                                   *(int *)(other->unknown_00 + 0x8c) - *(int *)(transform + 0x64));
                    scratch.angle = (*(int *)(state + 0x8c) - angle) << 20 >> 20;
                    func_8006C034(ot, (int *)work, different, *(short *)(work + 4),
                        scratch.angle,
                        *(short *)((unsigned char *)other + 0x491c));
                }
            }
            if (i != player) {
                work = D_8009D6D0;
                work += stride;
                func_80060174(other->unknown_00 + 0x1e4, work, other->unknown_00 + 0xc60);
                *(unsigned char **)((unsigned char *)other + 0x4920) = work;
            }
clear:
            *(int *)(other->unknown_00 + 0x1a0) = 0;
            *(int *)(other->unknown_00 + 0x1a4) = 0;
            *(int *)(other->unknown_00 + 0x1a8) = 0;
        }
next:
        stride += 0x1288;
        i++;
        slot += 8;
    } while (i < 2);
    func_8005EC34(ot, current);
    return result;
}

// FUNCTION: VS.BIN:0x8005E0D4
void func_8005E0D4(GsOT *ot, int player, RECT *clip,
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

// FUNCTION: VS.BIN:0x8005E194
int func_8005E194(int mode, int player_mode)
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

// FUNCTION: VS.BIN:0x8005E238
void func_8005E238(GsOT *ot, short *state, void *position, int mode, int data)
{
    int related;
    int index;
    int empty = -1;

    D_800A2170 = 0;
    for (index = 19; index >= 0; index--) {
        ((int *)D_800A2174)[index] = empty;
    }
    index = 0;
    GsSetLightMatrix(&D_80058E20);
    D_800A21D8 = -1;
    do {
        related = D_800A323C[(int)data].related[index];
        if (related >= 0) {
            func_8005E388(ot, state, position, related, -1, 0, 1, 0, 0);
        }
        index++;
    } while (index < 3);
    D_800A21D8 = (int)data;
    func_8005E388(ot, state, position, (int)data, -1, 0, D_800A34C0, mode, 2);
}

// FUNCTION: VS.BIN:0x8005E9F8
void func_8005E9F8(GsOT *ot, VsResourceAllocation *player, int index)
{
    MATRIX local_screen;
    MATRIX local_world;
    MATRIX saved;
    VECTOR scale;
    VECTOR temporary;
    int count = ((VsRenderView *)player)->object_count;
    GsDOBJ3 *objects = ((VsRenderView *)player)->objects;
    int forward = ((VsRenderView *)player)->forward_order;
    int shift;
    int i;
    int offset;
    GsDOBJ3 *object;
    SVECTOR rotation;
    int value;
    int invalid;

    saved = ((VsRenderView *)player)->coordinate.coord;
    shift = D_800975C0 + 3;
    memset_800449E8((unsigned char *)&temporary, 0, sizeof(temporary));
    temporary.vx = (&D_8009D658)[index];
    temporary.vy = (&D_8009D658)[index];
    temporary.vz = (&D_8009D658)[index];
    i = 0;
    scale = temporary;
    ScaleMatrix(&((VsRenderView *)player)->coordinate.coord, &scale);
    func_8005EEA0(player);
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
    GsGetLs(&((VsRenderView *)player)->coordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    ot->org += 4;
    func_8006AE68(ot, player, shift);
    ot->org -= 4;
    ((VsRenderView *)player)->coordinate.coord = saved;
}

// FUNCTION: VS.BIN:0x8005EC34
void func_8005EC34(GsOT *ot, VsResourceAllocation *player)
{
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int shift = D_800975C0 + 3;
    VsMotion *motion = (VsMotion *)((unsigned char *)player + 0x28);
    int mode = motion->mode;
    int *position = &motion->x;

    switch (D_800A34B8->selection) {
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
    if ((unsigned int)(D_800A34B8->mode - 1) < 2 && kind >= 0) {
        ot->org += offset;
        func_800808D8(ot, kind, (short)flags >> 15, (short)D_80097BEC,
                      position, shift, (void *)(D_800975C4 * 4 + 0x1F800000));
        ot->org -= offset;
    }
}

// FUNCTION: VS.BIN:0x8005ED74
int func_8005ED74(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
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

// FUNCTION: VS.BIN:0x8005EEA0
void func_8005EEA0(VsResourceAllocation *player)
{
    int scratch[2];
    GsDOBJ3 *object = ((VsResetView *)player)->render.objects;
    int count = ((VsResetView *)player)->render.object_count;
    int i = 0;
    GsCOORDINATE2 *coordinate;

    ((VsResetView *)player)->render.coordinate.flg = 0;
    ((VsResetView *)player)->reset_c60 = 0;
    if (count > 0) {
        do {
            coordinate = (object++)->coord2;
            coordinate->flg = 0;
        } while (++i < count);
    }
}

// FUNCTION: VS.BIN:0x8005EEE0
void func_8005EEE0(VsPlayerHeadingView *view, int value)
{
    int mode = view->mode;
    int extra = view->value_724;
    int active = -(unsigned int)(view->state_96 == 0);
    int angle;

    angle = ratan2(-view->motion_x, -view->motion_z) - view->heading;
    angle = (angle << 20) >> 20;
    switch (D_800A34B8->selection) {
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
    func_8007DCF8(value, (short)angle, active, mode, extra);
}

// FUNCTION: VS.BIN:0x8005EFFC
void func_8005EFFC(GsOT *ot, VsResourceAllocation *resource, int first, int second)
{
    VsHudPlayerView *player = (VsHudPlayerView *)resource;
    int flags = -(unsigned int)(first != second);
    VsHudDisplayView *display = &player->display;
    VsHudSlideView *slide = &player->slide;
    int index = player->record_count - 1;
    VsHudMotionView *motion = &player->motion;
    int x;
    int y;
    unsigned int value;
    int rotation;
    int magnitude;

    if (index < 0) index = 0;
    x = 0;
    if (*player->surface == 1 || D_800A34B8->mode == 6) {
        y = D_800A3234;
        if (y == 2) {
            y = 28;
        } else {
            y = -10;
            x = -64;
        }
        slide->position = func_8006AE00(ot, slide->direction, slide->position, x, y);
    } else {
        player->slide.position = 200;
    }
    func_8006BDB0(ot, -D_800A3234, &display->second_state, flags, display->second_value);
    func_8006BD58(ot, display->first_value, &display->first_state, flags, player->value_491c);
    if (second != 3) {
        rotation = motion->rotation;
        if (rotation != 0) {
            magnitude = rotation * 180;
            if (magnitude < 0) magnitude = -magnitude;
            func_8006C46C(ot, &display->rotation_state, flags, magnitude, display->rotation_value);
        }
        x = 80;
        if (D_800A3234 == 2) {
            x = 0;
            y = 0;
        } else {
            y = -36;
        }
        magnitude = D_8009D6A4;
        value = magnitude == 4 ? (int)player->value_cd6 : (int)motion->value;
        func_8006C0F0(ot, (int *)player->state_e10, player->value_cb6, player->records,
                      player->record_count, x, y, magnitude, value);
        if (D_8009D6A4 == 1 && display->record_state >= 0) {
            display->record_state = -1;
        }
        func_8006B4BC(ot, player->records + index, &display->record_state,
                      display->record_value, flags, D_800A3234);
        x = 72;
        if (D_800A3234 == 2) {
            x = -8;
            y = -40;
        } else {
            y = 16;
        }
        func_8006BEFC(ot, player->value_491c, 1, x, y);
    }
}

// FUNCTION: VS.BIN:0x8005F2A4
void func_8005F2A4(GsOT *ot, VsResourceAllocation *resource, int first, int second)
{
    int x = 0;
    int y = 0;
    int flags = -(unsigned int)(first != second);
    int value0 = ((VsHudSummaryView *)D_800A3260[0])->value_3c;
    int value1 = ((VsHudSummaryView *)D_800A3260[1])->value_3c;
    int time0 = ((VsHudSummaryView *)D_800A3260[0])->time;
    int time1 = ((VsHudSummaryView *)D_800A3260[1])->time;
    int time;

    func_8006BD1C(ot, &((VsHudSummaryView *)resource)->state_7c8, flags);
    func_8006BE68(ot, &((VsHudSummaryView *)resource)->state_7f0, flags, &D_8009D660);
    func_8006BDB0(ot, 1, &((VsHudSummaryView *)resource)->state_7e0, flags, 0);
    func_8006BE2C(ot, &((VsHudSummaryView *)resource)->state_7ec, flags);
    if (second != 3) {
        if (((VsHudSummaryView *)resource)->time >= 0) {
            time = time0;
            if (time1 < time) time = time1;
            if (D_800A3234 == 2) {
                y = 92;
                x = 120;
            }
            func_8006AD2C(ot, time, x, y);
        }
        func_8006C5C0(ot, value0, value1, ((VsHudSummaryView *)resource)->course->value, D_800A3234);
    } else {
        if (D_8009D6B4 < 8) {
            if (D_8009D6B4 >= 6)
                func_8006AD80(ot, flags);
        }
    }
}

// FUNCTION: VS.BIN:0x8005FBF0
void func_8005FBF0(int mode, int active)
{
    unsigned int i = 0;
    GsOT **tables = D_800A3460;
    VsResourceAllocation **players = D_800A3260;
    VsResourceAllocation *player;
    int x, y, enabled;
    unsigned int table;

    do {
        x = 0;
        y = 0;
        table = 0;
        player = *players;
        enabled = 0;
        if (i < 2) {
            if (D_800A3234 == 1) {
                x = 8;
                if (i == 0)
                    x = 24;
            } else {
                x = 88;
                y = -56;
            }
            table = i != 0;
            if (mode == 2 && *((VsHudPlayerView *)player)->surface != 3)
                enabled = active;
        }
        players++;
        i++;
        *(int *)(player->unknown_00 + 0x1e0) =
            func_8006ABE4(tables[table], player, enabled, x, y);
    } while ((int)i < 2);
}

// FUNCTION: VS.BIN:0x8005FCF4
int func_8005FCF4(int index, int value, int difference, int penalty)
{
    int result;

    value += 2500;
    value += (D_80097A8C[index] - difference) / 20;
    if (penalty != 0)
        result = value - penalty * 10;
    else
        result = value + 500;
    if (result < 0)
        result = 0;
    return result;
}

// FUNCTION: VS.BIN:0x8005FD5C
void func_8005FD5C(VsSpawnPlayerView *player, VsSpawn *spawn, int reset_motion, int reset_position)
{
    VECTOR position;
    VECTOR velocity;
    int entry;
    VsRenderEntry *render;
    VsRenderEntry *table;
    VsSurfaceState *surface;
    int *track;
    int heading;
    int speed;
    int i;
    int track_value;

    entry = spawn->entry;
    player->spawn = spawn;
    table = D_800A323C;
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
    player->mode = func_80065E98(track, 0);
    func_80064300(player);
    func_8006088C(surface, 0, 0, 0, 0, 0);
    surface->value_06 = 0;
    surface->value_08 = -1;
    surface->value_02 = 0;
    surface->value_04 = 0;
    surface->entry = entry;
    surface->value_1a8 = 0;
    surface->value_1ac = 0;
    surface->value_1b0 = 0;
    func_80060174(player->render_data, spawn, &player->reset_c60);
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
        heading = (short)func_8007EC94(i, entry, largest, &position, (short)D_80097BEC);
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
        VsSpawnPlayerView *cursor;
        int j;
        func_8007A728(player->effects);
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
            cursor = (VsSpawnPlayerView *)((unsigned char *)player + j * 0x58);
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
            func_80069CAC(player, spawn->entry, (short)position.vx, (short)position.vy, (short)position.vz);
            player->motion[1] = player->motion[0];
        } else {
            int direction = 1;
            short remainder = player->spawn->index;
            remainder %= 2;
            if (remainder != 0) direction = -1;
            func_80064684(player, D_800A34B8->selection, direction);
        }
    }
    func_80064BF0(player, player->forward_order);
    player->heading = heading;
    player->saved_speed = speed;
    player->velocity = velocity;
}

// FUNCTION: VS.BIN:0x80060174
void func_80060174(void *destination, void *object, void *progress)
{
    VsSetupState *state = destination;
    VsObjectState *source = object;

    state->values = source->values;
    state->word_0c = source->word_0c;
    state->value = source->value;
    state->link = source->link;
    state->link->value = state->value;
    state->link->progress = progress;
}

// FUNCTION: VS.BIN:0x800601C0
int func_800601C0(int total, int time)
{
    int second_player = 0;
    int first_player = 0;
    int i = 0;
    int *bonuses = D_800A3230;
    VsResourceAllocation **players = D_800A3260;
    VsTimingPlayerView *player;
    int checkpoint;
    int previous;
    int j;
    int last_checkpoint;
    int last_time;

    do {
        player = (VsTimingPlayerView *)players[i];
        checkpoint = player->checkpoint;
        previous = player->previous_checkpoint;
        if (checkpoint < 4) {
            player->checkpoint_times[checkpoint] = time;
            if (player->player_kind == 1)
                D_800A21C4[checkpoint] = time;
        }
        if (checkpoint >= 2 && checkpoint > previous) {
            if (D_8009D6B0 >= checkpoint) {
                if (checkpoint < 4)
                    player->timing_state = 0;
            }
            if (D_8009D6B0 < checkpoint && checkpoint < 4) {
                total += bonuses[checkpoint - 1];
                D_8009D6B0 = checkpoint;
                j = 0;
                do {
                    ((VsTimingPlayerView *)D_800A3260[j])->progress_state = 0;
                    j++;
                } while (j < 2);
            }
            if ((unsigned int)i < 2 && checkpoint >= 4)
                player->finished_time = player->elapsed_time;
        } else {
            if (player->timing_state == 0)
                player->timing_state = -1;
        }
        i++;
    } while (i < 2);

    last_checkpoint = 0;
    last_time = 0;
    i = 0;
    do {
        player = (VsTimingPlayerView *)D_800A3260[i];
        if (player->player_kind == 1)
            first_player = i;
        if (player->timing_state == 0) {
            j = player->checkpoint - 1;
            player->time_difference = player->checkpoint_times[j] - D_800A21C4[j];
            if (player->player_kind == 2) {
                last_checkpoint = j;
                last_time = player->checkpoint_times[j];
                second_player = i;
            }
        }
        i++;
    } while (i < 2);
    if (last_checkpoint != 0) {
        VsTimingPlayerView *player = (VsTimingPlayerView *)D_800A3260[first_player];
        player->time_difference = D_800A21C4[last_checkpoint] - last_time;
        player->timing_state = 0;
        if (player->time_difference == 0) {
            VsTimingPlayerView *player = (VsTimingPlayerView *)D_800A3260[second_player];
            player->time_difference = 0;
            player->timing_state = 0;
        }
    }
    return total;
}

// FUNCTION: VS.BIN:0x80060680
int func_80060680(void)
{
    int active = D_800A34B8->mode != 3;
    int result;
    int *option;

    if (((VsTimingPlayerView *)D_800A3260[0])->player_kind ==
        ((VsTimingPlayerView *)D_800A3260[1])->player_kind) {
        *(long *)&D_8009D664 = -1;
    }
    option = &D_8009D660;
    result = func_8008B3E4(D_800A34B8->selection, option, active);
    ((VsSelectionOptionView *)D_800A34B8)->option = *option;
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

// FUNCTION: VS.BIN:0x80060738
int func_80060738(VsTimingPlayerView *player)
{
    VsSelectionStateView *settings = D_800A34B8;
    int active = settings->mode != 3;
    int result;
    int *option;

    player->finished_time = player->elapsed_time;
    option = &D_8009D660;
    result = func_8008B3E4(settings->selection, option, active);
    ((VsSelectionOptionView *)D_800A34B8)->option = *option;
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

// FUNCTION: VS.BIN:0x800607C8
void func_800607C8(void)
{
    func_80015F68();
    func_800172B8();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: VS.BIN:0x80060800
void func_80060800(void)
{
    int selected;

    func_80015F98();
    selected = D_800A34B8->record;
    if (selected >= 0) {
        func_800173C0(selected, 2);
    }
}

// FUNCTION: VS.BIN:0x8006088C
void func_8006088C(VsSurfaceState *surface, short mode, int value, int x, int y, int z)
{
    int i;

    for (i = 0; i < 16; i++) {
        ((BpMotionState *)surface)->history_a[i] = 0;
        ((BpMotionState *)surface)->history_b[i] = 0;
    }
    ((BpMotionState *)surface)->angle_buffer = ((BpMotionState *)surface)->angles;
    for (i = 3; i >= 0; i--) {
        ((BpMotionState *)surface)->angles[i] = 0;
    }
    ((BpMotionState *)surface)->mode = mode;
    ((BpMotionState *)surface)->value = value;
    ((BpMotionState *)surface)->samples[0].x = x;
    ((BpMotionState *)surface)->samples[0].y = y;
    ((BpMotionState *)surface)->samples[0].z = z;
    ((BpMotionState *)surface)->samples[0].rotation.vx = 0;
    ((BpMotionState *)surface)->samples[0].rotation.vy = 0;
    ((BpMotionState *)surface)->samples[0].rotation.vz = 0;
    ((BpMotionState *)surface)->samples[0].active = 1;
    ((BpMotionState *)surface)->negative_height = -((BpMotionState *)surface)->height;
    for (i = 1; i < 4; i++) {
        ((BpMotionState *)surface)->samples[i] = ((BpMotionState *)surface)->samples[0];
    }
    ((BpMotionState *)surface)->selected = -1;
    ((BpMotionState *)surface)->timer = -10;
    ((BpMotionState *)surface)->word_124 = 0;
    ((BpMotionState *)surface)->word_128 = 0;
    ((BpMotionState *)surface)->word_190 = 0;
    ((BpMotionState *)surface)->word_194 = 0;
    ((BpMotionState *)surface)->word_198 = 0;
    ((BpMotionState *)surface)->word_19c = 0;
    ((BpMotionState *)surface)->word_1a0 = 0;
    ReadGeomOffset(&D_800A34BC, &D_800A34C4);
}

// FUNCTION: VS.BIN:0x800609AC
void func_800609AC(VsResourceAllocation *allocation)
{
    VsSpawnPlayerView *player = (VsSpawnPlayerView *)allocation;
    VsSurfaceHeadingView *surface = (VsSurfaceHeadingView *)player->surface;
    int state = surface->state;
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
    surface->state = state;
    heading = player->heading;
    if (player->forward_order != 0) {
        heading += 0x800;
    }
    surface->heading = heading;
    surface->timer = 0;
}

// FUNCTION: VS.BIN:0x80060A18
void func_80060A18(VsResourceAllocation *allocation, int mode)
{
    VsPlayerCameraView *player = (VsPlayerCameraView *)allocation;
    VsCameraModeView *state = player->camera;
    int primary = -(player->secondary_view < 1);
    int height;

    switch (mode) {
    case 5:
        state = player->camera;
        state->camera_mode = 5;
        state->projection = 600;
        state->height = 400;
        state->distance = 200;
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
        height = 250;
        if (D_800A3234 == 1) {
            height = 400;
        }
        state->height = height;
        state->negative_height = -height;
        break;
    case 2:
        state->camera_mode = 2;
        state->projection = 150;
        state->height = 400;
        state->distance = 200;
        state->view.vpz = 585;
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
        height = 250;
        if (D_800A3234 == 1) {
            height = 400;
        }
        state->height = height;
        state->negative_height = -height;
        break;
    case 1:
        state->camera_mode = 1;
        state->projection = 150;
        state->height = 250;
        state->distance = 250;
        state->view.vrz = -585;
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
        return;
    case 0:
        state->projection = 150;
        state->height = 400;
        state->distance = 200;
        state->view.vpz = 585;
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
        height = 250;
        if (D_800A3234 == 1) {
            height = 400;
        }
        state->height = height;
        state->negative_height = -height;
        break;
    case 6:
        state->camera_mode = 6;
        state->projection = 250;
        state->height = 400;
        state->distance = 200;
        state->view.vpz = 1170;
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
        height = 250;
        if (D_800A3234 == 1) {
            height = 400;
        }
        state->height = height;
        state->negative_height = -height;
        break;
    case 3:
        state->camera_mode = 3;
        state->projection = 150;
        state->height = 400;
        state->distance = 200;
        state->view.vpz = 585;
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
        height = 250;
        if (D_800A3234 == 1) {
            height = 400;
        }
        state->height = height;
        state->negative_height = -height;
        break;
    case 4:
        state->projection = 150;
        state->height = 400;
        state->distance = 200;
        state->view.vpz = 585;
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
        height = 250;
        if (D_800A3234 == 1) {
            height = 400;
        }
        state->negative_height = -height;
        state->height = height;
        state->camera_mode = 4;
        return;
    default:
        return;
    }
}

// FUNCTION: VS.BIN:0x80060D4C
void func_80060D4C(BpMotionState *state, int *position)
{
    unsigned int selected;

    selected = state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    state->selected = selected;
    state->samples[selected].x = position[0];
    state->samples[selected].y = position[1];
    state->samples[selected].z = position[2];
}

// FUNCTION: VS.BIN:0x80060D98
int func_80060D98(BpMotionState *state, int sample, int target)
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

// FUNCTION: VS.BIN:0x80060F88
int func_80060F88(VsPlayerCameraView *camera_player, int active, int frozen)
{
    VsPitchMotionPlayer *player = (VsPitchMotionPlayer *)camera_player;
    VsPitchMotionState *state = &player->motion->motion;
    unsigned int pitch = (unsigned short)state->mode;
    int heading = state->value;
    short *history = state->angle_buffer;
    int position[3];
    int i, j, sample, next_direction;
    int *point;

    int selected, denominator, decay;
    VsPitchWork angle;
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
        func_80093B7C((void *)position, (void *)position);
        denominator = func_80092E0C((short)position[0], (short)position[2]);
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
    ((VsMotionExtended *)state)->saved_height = player->height;
    return active;
}

// FUNCTION: VS.BIN:0x800615B4
void func_800615B4(VsPlayerCameraView *camera_player, int progress, int frozen)
{
    VsPlayerMotionView *player = (VsPlayerMotionView *)camera_player;
    VECTOR delta;
    short saved_state;
    short airborne;
    BpMotionState *state;
    BpMotionSample *current;
    BpMotionSample *next;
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
        mode = func_80060D98(state, slope, (short)mode);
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
    ((VsPitchMotionState *)state)->matrix = D_80058E20;
    slope = ((short)mode << 12) / 3600;
    RotMatrixX(slope, &((VsPitchMotionState *)state)->matrix);
    RotMatrixY(heading, &((VsPitchMotionState *)state)->matrix);
    ((VsPitchMotionState *)state)->matrix.t[1] = height;
    ((VsPitchMotionState *)state)->word_07c = 0;
    ((VsPitchMotionState *)state)->word_034 = 0;
    ((VsPitchMotionState *)state)->rotation.vx = slope;
    ((VsPitchMotionState *)state)->rotation.vy = heading;
    ((VsPitchMotionState *)state)->rotation.vz = 0;
    state->mode = mode;
    state->value = heading;
    state->negative_height = height;
    *(int *)(state + 1) = saved_state;
}

// FUNCTION: VS.BIN:0x80061940
void func_80061940(VsPlayerMotionView *player, int pitch, int progress)
{
    VECTOR delta;
    BpMotionState *state = player->motion;
    short *saved_state = &player->state;
    int mode = (unsigned short)state->mode;
    int heading = state->value;
    int height = state->negative_height;
    BpMotionSample *next;
    int index;
    long target;
    int difference;
    int bounded;

    if (player->reverse) pitch = -pitch;
    mode = func_80060D98(state, pitch * 3600 >> 12, (short)mode);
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
    ((BpMotionTransform *)state)->coordinate.coord = D_80058E20;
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
    RotMatrixX(target, &((BpMotionTransform *)state)->coordinate.coord);
    RotMatrixY(heading, &((BpMotionTransform *)state)->coordinate.coord);
    ((BpMotionTransform *)state)->coordinate.coord.t[1] = height;
    ((BpMotionTransform *)state)->coordinate.super = 0;
    ((BpMotionTransform *)state)->coordinate.flg = 0;
    ((BpMotionTransform *)state)->rotation.vx = target;
    ((BpMotionTransform *)state)->rotation.vy = heading;
    ((BpMotionTransform *)state)->rotation.vz = 0;
    state->mode = mode;
    state->value = heading;
    state->negative_height = height;
    ((BpMotionExtended *)state)->saved_height = *saved_state;
}

// FUNCTION: VS.BIN:0x80061BD8
void func_80061BD8(BpMotionPlayer *player, int *position)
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

// FUNCTION: VS.BIN:0x80061C24
void func_80061C24(BpMotionPlayer *player, int *position)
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

// FUNCTION: VS.BIN:0x80061C70
void func_80061C70(BpMotionPlayer *player, int *position)
{
    BpCameraState *camera = (BpCameraState *)player->motion;

    camera->view.vpx = camera->position[0] - player->position[0];
    camera->view.vpy = camera->position[1] - player->position[1];
    camera->view.vpz = camera->position[2] - player->position[2];
    camera->view.vrx = position[0] - player->position[0];
    camera->view.vry = position[1] - player->position[1] - 150;
    camera->view.vrz = position[2] - player->position[2];
}

// FUNCTION: VS.BIN:0x80061CF4
void func_80061CF4(BpMotionPlayer *player)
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

// FUNCTION: VS.BIN:0x80061D94
void func_80061D94(VsPosePlayer *player)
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
    rotation = D_80095AA4;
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

// FUNCTION: VS.BIN:0x8006246C
void func_8006246C(VsSurfaceMotionPlayer *player)
{
    VECTOR projected;
    BpSurfaceState original;
    BpSurfaceState moved;
    VECTOR delta;
    int slow = player->slow;
    int mode = player->surface.mode;
    int alternate = player->alternate_surface.word_18;

    switch (mode) {
    case 1:
    case 2:
        delta.vx = 0;
        delta.vy = D_80095ADC;
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (player->vertical_speed > 0xA000)
            delta.vy = D_80095AD4;
        else
            delta.vy = D_80095AD8;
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
            func_8006F9E8(&moved, &projected);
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

// FUNCTION: VS.BIN:0x80062828
void func_80062828(VsSpeedPlayer *player, int braking, int half_speed,
                   int strong, int timer_mode, int scale)
{
    int limit = player->speed;
    int slow = player->slope;
    int percent = player->settings->speed_percent;
    int active = player->active;
    int mode = player->mode;
    int decrement = 98;
    int x, z, speed;
    int value;
    int new_x, new_z;

    if (timer_mode == -1 && (value = player->boost_timer) > 0) {
        value -= 3;
        value = value < 0 ? 0 : value;
        player->boost_timer = value;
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

// FUNCTION: VS.BIN:0x80062B0C
int func_80062B0C(VsPlayerHeadingView *player, int turn_step, int divisor)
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

// FUNCTION: VS.BIN:0x80062CC0
unsigned int func_80062CC0(VsPlayerSlopeView *player)
{
    int index;
    BpSurfaceState *surface;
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
    first = (short)func_80070050(surface, heading);
    second = (short)func_80070050(surface, ((heading - 1024) << 20) >> 20);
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

// FUNCTION: VS.BIN:0x80062E28
void func_80062E28(VsPlayerImpulseView *player, int alternate)
{
    int impulse;

    if (alternate != 0)
        impulse = -D_80095AE4;
    else
        impulse = -D_80095AE0;
    player->acceleration_y += (impulse * (player->parameters->scale >> 6)) / 64;
}

// FUNCTION: VS.BIN:0x80062E8C
void func_80062E8C(VsPlayerDirectionalImpulseView *player, int mode)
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
    func_80093E5C(&offset, &offset);
    player->acceleration_x += offset.vx * 0x3840;
    player->acceleration_y += offset.vy * 0x3840;
    player->acceleration_z += offset.vz * 0x3840;
}

// FUNCTION: VS.BIN:0x80063020
void func_80063020(VsPlayerDirectionalImpulseView *player, int mode)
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
    func_80093E5C(&offset, &offset);
    player->acceleration_x += offset.vx * 0x3840;
    player->acceleration_y += offset.vy * 0x3840;
    player->acceleration_z += offset.vz * 0x3840;
}

// FUNCTION: VS.BIN:0x80063600
void func_80063600(short *settings, int mode, int active, int fourth)
{
    int enabled;
    int selection;
    short option;
    short second_option;
    int load_mode;
    int index;
    int letter;
    VsResourceAllocation **player;
    VsResourceAllocation **base;

    enabled = -(D_80010CE4[settings[0]] != 0);
    selection = settings[10];
    load_mode = -1;
    if (active == 0) {
        option = -(D_800A34AC->cd_volume != 0);
    } else {
        option = -1;
    }
    second_option = -(D_800A34AC->effect_volume != 0);
    func_80064048(selection);
    func_80064090(selection);
    func_80094950(&D_800A3428[0], &D_800A3428[1], &D_800A3428[2]);
    switch (mode) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
        base = D_800A3260;
        index = 0;
        letter = 'U';
        player = base;
        do {
            if (index == 0) {
                func_80074AB8(*base, settings, 0);
                (*base)->unknown_00[0xCC4] = letter;
                (*base)->unknown_00[0xCC5] = 'S';
                (*base)->unknown_00[0xCC6] = 'E';
                (*base)->unknown_00[0xCC7] = 'R';
            } else {
                func_80074AB8(*player, settings + 5, 0);
                (*player)->unknown_00[0xCC4] = 'C';
                (*player)->unknown_00[0xCC5] = 'P';
                (*player)->unknown_00[0xCC6] = letter;
                (*player)->unknown_00[0xCC7] = ' ';
            }
            index++;
            player++;
        } while (index < 2);
        break;
    case 6:
        load_mode = 0;
        break;
    }
    func_80070A20();
    func_8005AF34(selection, enabled, option, fourth, load_mode);
    func_80065E90(active);
    func_8006AAA0(second_option);
    func_80073F34();
    func_80074A10(selection);
    func_800756D4();
    D_800A3268 = 0;
    func_80080498(0);
    if (selection >= 5) goto finished;
    if (selection < 3) goto finished;
    if (D_800A2270 != 0) {
        func_80080610(D_800A2270, selection, *(short *)&D_80097B80,
                      *(short *)&D_80097BEC);
        D_80097B80 = 1;
    }
finished:
    func_8007F618(*(short *)&D_80097BEC);
    func_800166A4();
    func_80016804();
}

// FUNCTION: VS.BIN:0x80063ECC
int func_80063ECC(void)
{
    unsigned short count = D_800A21F0->count;
    D_800A3254 = func_8001F1A0(D_800A21EC->count << 4);
    if (D_800A3254 == 0) return 0;
    D_800A3470 = func_8001F1A0(count * 80);
    if (D_800A3470 == 0) return 0;
    D_800A2204 = func_8001F1A0(44000);
    D_800A2208 = func_8001F1A0(44000);
    *D_800A2204 = *D_800A21F8;
    *D_800A2208 = *D_800A2200;
    return -1;
}

// FUNCTION: VS.BIN:0x80063FF0
void func_80063FF0(void)
{
    func_8001F378(D_800A3254);
    func_8001F378(D_800A3470);
    func_8001F378(D_800A2204);
    func_8001F378(D_800A2208);
}

// FUNCTION: VS.BIN:0x80064048
void func_80064048(int selection)
{
    char *record_path = D_80095B58;

    D_800A3238 = 0;
    D_800A3498 = 0;
    D_800A34A4 = 0;
    D_800A34F8 = 0;
    D_800A3490 = 0;
    D_800A3494 = 0;
    D_800A3474 = record_path;
}

// FUNCTION: VS.BIN:0x80064090
void func_80064090(int course)
{
    GsFOGPARAM fog;
    BpLightingTable table;
    BpLightColor *colors;
    int offset;

    table = D_80095B78;

    D_800A3428[0].vx = 0;
    D_800A3428[0].vy = 1;
    D_800A3428[0].vz = -1;
    offset = course * sizeof(table.colors[0]);
    colors = (BpLightColor *)((unsigned char *)&table + offset);
    D_800A3428[0].r = colors[0].r;
    D_800A3428[0].g = colors[0].g;
    D_800A3428[0].b = colors[0].b;
    GsSetFlatLight(0, &D_800A3428[0]);

    D_800A3428[1].vx = -2;
    D_800A3428[1].vy = 1;
    D_800A3428[1].vz = 1;
    D_800A3428[1].r = colors[1].r;
    D_800A3428[1].g = colors[1].g;
    D_800A3428[1].b = colors[1].b;
    GsSetFlatLight(1, &D_800A3428[1]);

    D_800A3428[2].vx = 1;
    D_800A3428[2].vy = 1;
    D_800A3428[2].vz = 1;
    D_800A3428[2].r = colors[2].r;
    D_800A3428[2].g = colors[2].g;
    D_800A3428[2].b = colors[2].b;
    GsSetFlatLight(2, &D_800A3428[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        D_800A3658 = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        D_800A3658 = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: VS.BIN:0x800642D8
void func_800642D8(GsOT *ot, GsOT_TAG *tags, unsigned long length)
{
    ot->org = tags;
    ot->length = length;
    ot->tag = tags + (1UL << length) - 1;
    ot->offset = 0;
    ot->point = 0;
}

// FUNCTION: VS.BIN:0x80064300
void func_80064300(VsSpawnPlayerView *player)
{
    BpCameraState *camera = *(BpCameraState **)((unsigned char *)player + 0x6D8);

    D_800A3650 = 0;
    GsInitCoordinate2(0, &((BpMotionTransform *)camera)->coordinate);
    func_80060A18((VsResourceAllocation *)player, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: VS.BIN:0x80064684
void func_80064684(VsSpawnPlayerView *player, int course, int side)
{
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = D_80095C50;
    z_offsets = D_80095D10;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_80097BEC == -1)
        x = -x;

    func_80069CAC(player, 1, x, 0, z);
    player->motion[1] = player->motion[0];
}

// FUNCTION: VS.BIN:0x800647E8
void func_800647E8(VsObjectState *object, int player, int index, int kind,
                   int value, int x, int y, int z)
{
    VsObjectTables tables;
    int course;
    VsSetupState *setup;
    VsObjectParameters *parameters;
    int reverse;
    int limit;
    int speed;
    unsigned short course_value;
    int percent;

    tables.course = D_80095DD0;
    tables.speeds = D_80095DF0;
    tables.limits = D_80096070;
    tables.percentages = D_800961B0;
    course = D_800A34B8->selection;
    parameters = &object->parameters;
    setup = func_8001F1A0(0x4F4);
    if (index >= 0) {
        reverse = 0;
    } else {
        reverse = -index;
        index = ~index;
    }
    limit = tables.limits.values[D_80097BF0][course][index];
    speed = tables.speeds.values[D_80097BF0][course][index];
    object->value_66 = -1;
    object->active = 1;
    object->flag = 0xFF;
    object->entry = &D_80097B00[index];
    object->count = reverse + 1;
    object->index = index;
    object->reverse = reverse;
    object->flag_5b = 0;
    if (index == 5) kind = 12;
    if (index == 6) kind = 13;
    parameters->kind = kind;
    parameters->value_44 = 0;
    parameters->value_48 = 0;
    func_80065E98(&parameters->kind, 0);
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
    func_800654E4(setup, 0, player, -(index == 6));
    object->values = setup->values;
    object->word_0c = setup->word_0c;
    object->value = setup->value;
    object->link = setup->link;
    func_8001F378(setup);
}

// FUNCTION: VS.BIN:0x80064BF0
void func_80064BF0(void *player, int forward_order)
{
    VsPlayerReset *state = player;
    int row;
    int row_offset;
    short no_entry;
    int initial_angle;

    state->rotation.vx = 0;
    if (forward_order != 0) {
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

// FUNCTION: VS.BIN:0x800654E4
void func_800654E4(VsSetupState *setup, void *second, int player, int mode)
{
    VsSnapshot *snapshot = 0;
    void *table;
    int start;
    int end;
    int i;

    switch (player) {
    case 0: snapshot = D_800A21F8; break;
    case 1: snapshot = D_800A2200; break;
    case 2: snapshot = D_800A2204; break;
    case 3: snapshot = D_800A2208; break;
    }
    start = 0;
    if (mode == 0) {
        table = D_80097AB4;
        start = -120;
        end = 120;
        for (i = 1; i < 101; i++)
            ((VsSetupAnimationView *)setup)->streams[i] = D_800A21E0[i];
    } else {
        table = D_80097AE4;
        end = 100;
        for (i = 1; i < 101; i++)
            ((VsSetupAnimationView *)setup)->streams[i] = D_800A21E4[D_80097B84[i]];
    }
    ((VsSetupAnimationView *)setup)->selected = -1;
    ((VsSetupAnimationView *)setup)->previous = -1;
    ((VsSetupAnimationView *)setup)->active = 1;
    ((VsSetupAnimationView *)setup)->snapshot = snapshot;
    ((VsSetupAnimationView *)setup)->table = table;
    ((VsSetupAnimationView *)setup)->timer = 0;
    func_80094884(setup, ((VsSetupAnimationView *)setup)->x, ((VsSetupAnimationView *)setup)->y, ((VsSetupAnimationView *)setup)->z, 32, ((VsSetupAnimationView *)setup)->snapshot);
    for (i = 1; i < 101; i++) {
        int limit;
        int count = ((VsSetupAnimationView *)setup)->streams[i][1].count;
        VsSetupStream *stream = ((VsSetupAnimationView *)setup)->streams[i];
        ((VsSetupAnimationView *)setup)->counts[i] = count;
        limit = stream[2].next[1].count;
        ((VsSetupAnimationView *)setup)->streams[i] += 2;
        ((VsSetupAnimationView *)setup)->limits[i] = limit;
    }
    func_800656DC((void *)setup, second, 1, start, end);
}

// FUNCTION: VS.BIN:0x800656DC
void func_800656DC(BpAnimationState *state, GsCOORDINATE2 *parent, int animation,
                   int offset, int extent)
{
    int i = 0;
    BpAnimationFrame *frame = *(animation + state->animations)->frames;
    int count = *(animation + state->frame_counts);
    unsigned int start = *(animation + state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (i < count) {
        do {
            frame = func_800949F8(i + start, frame, state, state->coordinate_indices,
                                  state->pmd, 0);
            i++;
        } while (i < count);
    }

    coordinate = func_800657A4(state, parent, offset, extent);
    ((BpAnimationPlayback *)state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: VS.BIN:0x800657A4
GsCOORDINATE2 *func_800657A4(BpAnimationState *state, GsCOORDINATE2 *parent,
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
            previous_flags = D_800A3238;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            D_800A3238 = flags;
            goto done;
        }
    }

    flags = D_800A3238;
    root = 0;
    flags |= 2;
    D_800A3238 = flags;
done:
    return root;
}

// FUNCTION: VS.BIN:0x800658B8
void func_800658B8(unsigned char *state, int alternate, int mode)
{
    int player = 3;

    if (alternate == 0) {
        player = 2;
    }
    func_800654E4((VsSetupState *)(state + 0x1E4), state + 0xC60,
                  player, mode);
}

// FUNCTION: VS.BIN:0x800658F4
void func_800658F4(int flip_first, int flip_second)
{
    RECT first_image = D_800961C4;
    RECT second_image = D_800961CC;
    RECT first_detail = D_800961D4;
    RECT second_detail = D_800961DC;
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

// FUNCTION: VS.BIN:0x80065ACC
void func_80065ACC(void)
{
    VsCharacterBanks characters = D_800961E4;
    VsCourseBanks courses = D_800961F4;

    func_80065BEC(courses.values[D_800A34B8->selection],
                  characters.values[D_800A34B8->unknown_00[0]]);
    func_80016804();
}

// FUNCTION: VS.BIN:0x80065BEC
void func_80065BEC(int first_bank, int second_bank)
{
    func_80015FC8();
    VSync(3);
    func_80016010(first_bank, second_bank, -1);
    while (func_80016220() != 0) {
        VSync(0);
    }
}

// FUNCTION: VS.BIN:0x80065C58
void func_80065C58(BpAnimationPlayback *playback, int animation, int mode, int end_frame)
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
                        frame = func_800949F8(index + start, frame, &playback->animation,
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
                func_80095474(index + start, frame, &playback->animation,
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

// FUNCTION: VS.BIN:0x80065E90
void func_80065E90(int active)
{
    return;
}

// FUNCTION: VS.BIN:0x80065E98
int func_80065E98(int *position, int mode)
{
    int kind = position[0];
    int acceleration = 0xC94E;
    int deceleration = 0x7308;
    int speed;
    int handling;
    int category;

    if (mode == 1) {
        handling = D_80097CE9[kind * 10];
        position[15] = D_80097CEC[kind * 10] * 0x1000 / 360;
        speed = (D_80097CE6[kind * 10] * 0xA000 / 36) * 11 / 17;
        category = 1;
    } else {
        if (mode < 2) goto default_mode;
        if (mode >= 4) goto default_mode;
        handling = D_80097CE8[kind * 10];
        position[15] = D_80097CEB[kind * 10] * 0x1000 / 360;
        speed = (D_80097CE5[kind * 10] * 0xA000 / 36) * 11 / 17;
        category = 2;
        goto parameters_ready;
    default_mode:
        handling = D_80097CE7[kind * 10];
        position[15] = D_80097CEA[kind * 10] * 0x1000 / 360;
        speed = (D_80097CE4[kind * 10] * 0xA000 / 36) * 11 / 17;
        category = 0;
    }
parameters_ready:
    position[9] = acceleration;
    position[10] = deceleration;
    position[12] = 0x10000;
    position[14] = 4;
    position[11] = (handling + 4) * 0xF000 / 0x4F1A0;
    speed = speed * 110 / 100;
    position[8] = speed;
    position[13] = handling * 0x19000 / 0x4F1A0;
    position[4] = speed / 2;
    position[1] = speed / 12;
    position[2] = speed / 6;
    position[3] = speed / 3;
    position[5] = speed * 2 / 3;
    position[6] = speed * 5 / 6;
    position[7] = speed * 11 / 12;
    position[16] = D_80097CED[kind * 10];
    position[19] = category;
    return mode;
}

// FUNCTION: VS.BIN:0x8006988C
int func_8006988C(VsInputHistoryPlayer *player, int state)
{
    int previous_mode = player->surfaces[1].mode;
    unsigned int buttons = D_8009D62C | D_8009D634;
    BpAnimationPlayback *playback = &player->playback;
    int animation = player->direction + 0x24;
    int index;
    int i;

    player->surfaces[0].kind = buttons;
    if (state < 30) {
        if (state == 0) {
            state = 1;
            player->velocity_x /= 2;
            player->velocity_z /= 2;
        }
        func_8006624C(player, 0, 0);
        if (previous_mode == 0) {
            state++;
        }
    } else {
        func_80065C58(playback, animation, 2, 0);
        player->playback.animation.word_4e0 = animation;
    }
    index = player->input_count;
    player->frame_count++;
    if (index < 7500) {
        player->input_count = index + 1;
        player->input_history[index] = buttons;
    }
    i = 2;
    do {
        player->surfaces[i] = player->surfaces[i - 1];
        i--;
    } while (i != 0);
    return state;
}

// FUNCTION: VS.BIN:0x800699F4
void func_800699F4(VsSamplePlayer *player, BpPlayerSample *sample)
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

// FUNCTION: VS.BIN:0x80069A6C
int func_80069A6C(VsSamplePlayer *player, BpPlayerSample *sample)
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
        func_80069CAC((VsSpawnPlayerView *)player, sample->secondary_pitch, sample->dx, 0, sample->dz);
        player->body_rotation.vx = sample->pitch;
        player->body_rotation.vy = sample->heading;
        player->body_rotation.vz = 0;
        player->secondary_pitch = 0;
        player->playback.animation.word_4e0 = sample->animation;
        player->surfaces[0].mode = 0;
    }
    return -1;
}

// FUNCTION: VS.BIN:0x80069B80
void func_80069B80(VsPlayerCoordinates *player)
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

// FUNCTION: VS.BIN:0x80069CAC
int func_80069CAC(VsSpawnPlayerView *player, int start, short x, short y, short z)
{
    BpSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    BpSurfaceState *surface;
    VsStartLocation *location;
    VsRenderEntry *entry;
    int result;
    int height;

    entry = &D_800A323C[start];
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
    surface = &((BpStartPlayer *)player)->surface;
    height = func_8006F8F4(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        ((BpStartPlayer *)player)->surface.surface = surface->surface;
        location = (VsStartLocation *)player->unknown_000;
        location->entry = &D_800A323C[surface->surface];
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

// FUNCTION: VS.BIN:0x80069EC0
int func_80069EC0(unsigned long voice_bit)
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

// FUNCTION: VS.BIN:0x80069F20
int func_80069F20(int sample_index)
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

// FUNCTION: VS.BIN:0x80069F64
void func_80069F64(int sample_index, int category)
{
    if (sample_index >= 0) {
        if (category == 5) {
            if (sample_index < 20) {
                if (sample_index >= 15) {
                    sample_index = 0x40;
                } else {
                    sample_index = 0x41;
                }
            } else {
                sample_index = 0x41;
            }
        } else if (category == 6) {
            if (sample_index < 20) {
                if (sample_index >= 15) {
                    sample_index = 0x42;
                } else {
                    sample_index = 0x43;
                }
            } else {
                sample_index = 0x43;
            }
        } else {
            sample_index += category * 10;
        }
        func_80016A24(0x10000, sample_index);
    }
}

// FUNCTION: VS.BIN:0x80069FF8
int func_80069FF8(VsScorePlayer *player, BpScore *score)
{
    BpScoreLimit *limit = &player->limit;
    BpScoreMotion *motion = &player->motion;
    int *position = player->position;
    int value, angle, absolute_angle, slot, x, z;
    int result;
    VsScorePlayer *move_player;

    if (player->motion.heading_active) {
        angle = ratan2(player->velocity.vx, player->velocity.vz);
        value = (int)((unsigned int)(player->rotation.vy - angle) << 20) >> 20;
        absolute_angle = value < 0 ? -value : value;
        value = absolute_angle;
        angle = value > 0x400 ? 0x800 - value : value;
        value = angle >> 7;
        /* Index 8 reads the first halfword of the following table. */
        score->heading_bonus = *(unsigned short *)((unsigned long)D_80097C48 +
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
                move_player = (VsScorePlayer *)((unsigned char *)move_player + sizeof(BpScoreMove));
            } while (result < 13);
    score_move:
            /* A missed ID reads the first word at the next table address. */
            value = *(int *)((unsigned long)D_80097BF4 + result * sizeof(int));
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
    score->height_bonus = D_80097C28[value];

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
        func_8006A398(score);
    }
    return func_8006A428(score);
}

// FUNCTION: VS.BIN:0x8006A398
void func_8006A398(BpScore *score)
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

// FUNCTION: VS.BIN:0x8006A428
int func_8006A428(BpScore *score)
{
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: VS.BIN:0x8006A480
int func_8006A480(VsMovePlayer *player)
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
                        if (result == D_80097C58[alias].id) {
                            allowed[value++] = D_80097C58[alias].alias;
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

// FUNCTION: VS.BIN:0x8006A6F0
void func_8006A6F0(VsInputPlayer *player, unsigned int side)
{
    BpResetEntry *first_y = &player->entries[0][0];
    BpResetEntry *second_y = &player->entries[0][1];
    BpResetEntry *first_x = &player->entries[1][0];
    BpResetEntry *second_x = &player->entries[1][1];
    VsInputMotion *motion = &player->motion;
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
        VsInputResults result_y = {0, 0};
        VsInputResults result_x = {0, 0};
        result_y.first = func_8006A938(first_y, motion->y,
            buttons & ((unsigned int)D_8009D62E << (side << 4)),
            buttons & ((unsigned int)D_8009D62C << (side << 4)), held);
        result_x.first = func_8006A938(first_x, motion->x,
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
        result_y.second = func_8006A938(second_y, y,
            buttons & ((unsigned int)D_8009D62E << (side << 4)),
            buttons & ((unsigned int)D_8009D62C << (side << 4)), held);
        result_x.second = func_8006A938(second_x, x,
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

// FUNCTION: VS.BIN:0x8006A938
int func_8006A938(BpResetEntry *entry, int amount, unsigned int positive_input,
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

// FUNCTION: VS.BIN:0x8006AA6C
void func_8006AA6C(BpMotionPlayer *player)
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

// FUNCTION: VS.BIN:0x8006AAA0
void func_8006AAA0(int mode)
{
    int texture_index = 4;
    int texture_stride;
    int u;

    if (mode != 0) {
        D_800A22B0 = -1;
    } else {
        D_800A22B0 = 0;
    }

    __builtin_memcpy(D_800A22A0, D_80096278, sizeof(D_80096278));
    D_800A347C = 0;
    D_800A22A0[4] = '"';

    SetPolyFT4(&D_800A2278);
    D_800A2278.r0 = 128;
    D_800A2278.g0 = 128;
    D_800A2278.b0 = 128;
    D_800A2278.clut = GetClut(816, 464);
    D_800A2278.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    D_800A2278.v0 = 0;
    D_800A2278.v1 = 0;
    D_800A2278.v2 = 47;
    D_800A2278.v3 = 47;
    u = texture_index * texture_stride;
    D_800A2278.u0 = u;
    D_800A2278.u1 = u + 47;
    D_800A2278.u2 = u;
    D_800A2278.u3 = u + 47;
}

// FUNCTION: VS.BIN:0x8006ABE4
int func_8006ABE4(GsOT *ot, VsResourceAllocation *player, int active, int x, int y)
{
    VsSamplePlayer *motion = (VsSamplePlayer *)player;
    GsOT_TAG *tags = ot->org + 4;
    int distance;
    int value;
    int draw_y;

    draw_y = y + 80;
    distance = func_80092E64((short)(motion->surfaces[1].x - motion->surfaces[2].x),
                             (short)(motion->surfaces[1].z - motion->surfaces[2].z));
    value = distance * 108000 / 170500;
    value = value * 100 / 110;
    value = value * 100 / 160;
    if (active != 0) {
        func_80076CBC(tags, value, x, draw_y);
        func_80075E20(tags, x + 24, draw_y);
    }
    return distance;
}

// FUNCTION: VS.BIN:0x8006AD2C
void func_8006AD2C(GsOT *ot, unsigned int value, int first, int second)
{
    GsOT_TAG *tag = ot->org + 3;

    value /= 1000;
    second -= 104;
    if (value > 99) {
        value = 99;
    }
    func_80076B00(tag, value, first, second, 2);
}

// FUNCTION: VS.BIN:0x8006AD80
void func_8006AD80(GsOT *ot, int different)
{
    if (D_80097D70 != 0) {
        func_80076324(ot);
    }
    if (different == 0 && --D_80097D74 == 0) {
        D_80097D74 = 10;
        D_80097D70 = -(D_80097D70 == 0);
    }
}

// FUNCTION: VS.BIN:0x8006AE00
int func_8006AE00(GsOT *ot, int move_left, int position, int x, int y)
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
    func_800762CC(ot, position + x, y - 52);
    return position;
}

// FUNCTION: VS.BIN:0x8006AE68
void func_8006AE68(GsOT *ot, VsResourceAllocation *player, unsigned int shift)
{
    SVECTOR v0, v1, v2, v3;
    long p, flag;
    BpSurfaceState *surface = &((VsSurfaceMotionPlayer *)player)->surface;
    int *position = &surface->x;
    int selected = ((VsSurfaceMotionPlayer *)player)->alternate_surface.word_18;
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
    v3 = D_80096284;
    PushMatrix();
    SetRotMatrix(&D_80058EE0);
    quad = (POLY_FT4 *)D_80058ACC;
    *quad = D_800A2278;
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((VsSurfaceMotionPlayer *)player)->alternate_surface.height;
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

// FUNCTION: VS.BIN:0x8006B0D8
int func_8006B0D8(GsOT *ot, int *timer, int paused, BpSurfacePlayer *player,
                  GsDOBJ2 *object, int previous_angle, int show, int shift)
{
    GsRVIEW2 view;
    MATRIX matrix;
    VECTOR scale;
    VsPitchMotionPlayer *rider = (VsPitchMotionPlayer *)player;
    BpViewState *camera = (BpViewState *)rider->motion;
    VECTOR *position = &player->position;
    int full_size = 0;
    int state = camera->state;
    int old_state = camera->unknown_02;
    int index;
    int i;
    VsRenderEntry *entry;
    int angle;
    GsCOORDINATE2 *coord;
    int size;

    view.vpx = 0;
    view.vpy = 0;
    view.vpz = 0x249;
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
    entry = &D_800A323C[index];
    for (i = 0; i < 3; i++) {
        index = index < entry->related[i] ? entry->related[i] : index;
    }
    entry = &D_800A323C[index];
    for (i = 0; i < 3; i++) {
        index = index < entry->related[i] ? entry->related[i] : index;
    }
    entry = &D_800A323C[index];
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
    GsSortObject4(object, ot, shift, (u_long *)(D_800975C4 * 4 + 0x1F800000));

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

// FUNCTION: VS.BIN:0x8006B4BC
void func_8006B4BC(GsOT *ot, VsHudRecord *record, int *state,
                   int direction, int flags, int mode)
{
    GsOT_TAG *tag = ot->org + 3;
    /* The shared record layout is opaque; its word at 0x14 is signed. */
    int value = ((int *)record)[5];
    int alternate;

    if (direction < 0) {
        value = -value;
    } else if (direction == 0) {
        value = 0;
    }
    alternate = mode ^ 1;
    if (*state >= 0) {
        D_80058ACC = func_80086A58(tag, D_80058ACC, alternate != 0,
                                  value, state, flags);
    }
    if (D_800A347C != 0) {
        func_8006B56C(ot, record);
    }
}

// FUNCTION: VS.BIN:0x8006B56C
void func_8006B56C(GsOT *ot, VsHudRecord *entry)
{
    VsScoreLabels labels;
    char lines[14][32];
    int values[14];
    BpScore *score = (BpScore *)entry;
    int i;
    int x;
    int y;

    labels = D_80096334;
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
        sprintf(lines[i], D_8009636C, labels.text[i], values[i]);
    }
    for (i = 0; i < 12; i++) {
        func_8009376C(ot->org + 3, D_800A3480, lines[i], x, y, 0);
        y += 8;
    }
}

// FUNCTION: VS.BIN:0x8006BB1C
int func_8006BB1C(BpScore *score, char *text, int moves)
{
    int value;
    char buffer[16];

    *text = 0;
    if (moves == 0) {
        if (score->reverse != 0 &&
            (*(int *)score->rotations != 0 || score->move_index[0] >= 0)) {
            __builtin_memcpy(text, D_8009642C, sizeof(D_8009642C));
        }
        if (score->reverse_bonus != 0) {
            strcat(text, D_80096438);
        }
        if (score->rotations[1] != 0) {
            value = (unsigned int)(int)score->rotations[1] >> 31;
            if (score->rotations[0] != 0) {
                value += 2;
                if (score->combined_flag != 0) {
                    value += 2;
                }
            }
            strcat(text, D_80097DAC[value]);
        }
        value = score->rotations[0];
        if (value != 0) {
            if (value < 0) {
                value = -value;
            }
            sprintf(buffer, D_80096444, value * 180);
            strcat(text, buffer);
        }
    } else {
        value = score->move_index[0];
        if (value >= 0) {
            strcpy(text, D_80097D78[value]);
        }
        value = score->move_index[1];
        if (value >= 0) {
            strcat(text, D_80096448);
            strcat(text, D_80097D78[value]);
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

// FUNCTION: VS.BIN:0x8006BD1C
void func_8006BD1C(GsOT *ot, void *data, int different)
{
    D_80058ACC = func_8007A7D0(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: VS.BIN:0x8006BD58
void func_8006BD58(GsOT *ot, int value, int *state, int shift, int extra)
{
    D_800A3600 = extra - 1;
    D_80058ACC = func_8007C87C(&ot->org[3], D_80058ACC, value, state, shift);
}

// FUNCTION: VS.BIN:0x8006BDB0
void func_8006BDB0(GsOT *ot, int value, int *state, int flags, int extra)
{
    GsOT_TAG *tag = &ot->org[3];

    if (value < 0) {
        D_80058ACC = func_80086D60(tag, D_80058ACC, ~value, state, flags, extra);
    } else {
        D_80058ACC = func_8007D2E0(tag, D_80058ACC, value, state, flags, extra);
    }
}

// FUNCTION: VS.BIN:0x8006BE2C
void func_8006BE2C(GsOT *ot, int *state, int shift)
{
    D_80058ACC = func_8008C48C(ot->org, D_80058ACC, state, shift);
}

// FUNCTION: VS.BIN:0x8006BE68
void func_8006BE68(GsOT *ot, int *state, int shift, int *value)
{
    VsSelectionStateView *settings = D_800A34B8;
    GsOT_TAG *tag = ot->org;
    PACKET *packet = D_80058ACC;
    int active = settings->mode != 3;

    D_80058ACC = func_8008B1F8(tag, packet, value, state, shift, active);
}

// FUNCTION: VS.BIN:0x8006BEC0
void func_8006BEC0(GsOT *ot, void *data, int different)
{
    D_80058ACC = func_8007AF08(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: VS.BIN:0x8006BEFC
void func_8006BEFC(GsOT *ot, int value, int mode, int x, int y)
{
    func_800770A8(&ot->org[3], value, mode, x - 132, y + 80);
}

// FUNCTION: VS.BIN:0x8006C034
void func_8006C034(GsOT *ot, int *state, int frozen, int duration, int angle, int unused)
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
            func_80075E6C(ot, scale / 1024);
        }
        if (frozen == 0) {
            ++*state;
            if (*state >= (duration << 1)) {
                *state = 0;
            }
        }
    }
}

// FUNCTION: VS.BIN:0x8006C3DC
void func_8006C3DC(GsOT *ot, int *state, int frozen, int value)
{
    int frame = *state;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    func_800780C0(ot, -152, 88, value, frame / 6);
    *state = frame;
}

// FUNCTION: VS.BIN:0x8006C46C
void func_8006C46C(GsOT *ot, int *counter, int different, int value, int direction)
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
        sprintf(text, D_8009646C, value);
        func_80093B28(D_800A348C, 0, 96, 96, 0);
        func_8009376C(&ot->org[3], D_800A348C, text, x, y, 0);
        func_80093B28(D_800A348C, 0, 128, 128, 128);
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

// FUNCTION: VS.BIN:0x8006C5C0
void func_8006C5C0(GsOT *ot, int first, int second, int unused, int mode)
{
    GsOT_TAG *tag = &ot->org[3];
    int selection = D_800A34B8->selection;
    int first_value = func_8007D718(selection, first);
    int second_value = func_8007D718(selection, second);

    D_80058ACC = func_80086B48(tag, D_80058ACC, mode != 1, first_value, second_value);
}

// FUNCTION: VS.BIN:0x8006C654
void func_8006C654(int course, int direction)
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
    D_800A22B8 = limit;

    switch (course) {
    case 3:
        D_800A22C0[0] = D_80097DC8;
        D_800A22C8[0] = 2;
        D_800A22C8[1] = 0;
        D_800A22BC = 1;
        break;
    case 5:
        D_800A22C0[0] = D_80097DF0;
        D_800A22C0[1] = D_80097E54;
        D_800A22C8[1] = 6;
        D_800A22C8[0] = course;
        D_800A22BC = 2;
        break;
    case 9:
        D_800A22C0[0] = D_80097ECC;
        D_800A22C8[0] = 3;
        D_800A22C8[1] = 0;
        D_800A22BC = 1;
        break;
    case 15:
        D_800A22C0[0] = D_80097F08;
        D_800A22C0[1] = D_80097F58;
        D_800A22C8[0] = 4;
        D_800A22C8[1] = 2;
        D_800A22BC = 2;
        break;
    default:
        D_800A22C8[0] = 0;
        D_800A22C8[1] = 0;
        D_800A22BC = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < D_800A22BC; list++) {
            for (point = 0; point < D_800A22C8[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)D_800A22C0[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: VS.BIN:0x8006D15C
int func_8006D15C(BpPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index)
{
    int unused[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (D_800A22C8[list] - 1 > 0) {
        do {
            if (points[segment].index <= index && index <= points[segment + 1].index) {
                matched = func_800704BC(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < D_800A22C8[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: VS.BIN:0x8006EE98
int func_8006EE98(BpPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode)
{
    VsRenderEntry *entry = &D_800A323C[entry_index];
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
            entry = &D_800A323C[candidate_index];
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
                distance = func_8006F1F0(geometry, segment_start, &local_end,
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
                    distance = func_8006F1F0(geometry, &local_start, &local_end,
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
            func_80072FB0(player, &movement, &edge, surface);
            break;
        default:
            func_80072648(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: VS.BIN:0x8006F808
int func_8006F808(VsSurfacePlayer *player)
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
    func_8006F8F4(&player->position, player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        player->surface = surface;
        player->location.entry = &D_800A323C[surface];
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

// FUNCTION: VS.BIN:0x8006F8F4
int func_8006F8F4(VECTOR *position, int start, BpSurfaceState *surface, int mode)
{
    VECTOR local_position;
    VsRenderEntry *entry;
    int result;
    int i;

    entry = &D_800A323C[start];
    local_position = *position;
    result = func_8006DF8C(&local_position, start, surface, mode);
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->related[2 - i] >= 0) {
                result = func_8006DF8C(&local_position, entry->related[2 - i], surface, mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return result;
}

// FUNCTION: VS.BIN:0x8006F9E8
void func_8006F9E8(BpSurfaceState *surface, VECTOR *position)
{
    VsRenderEntry *entry;
    int nx, ny, nz;
    VECTOR squared;
    unsigned int length;
    int magnitude, shift;
    int square_z;
    int dot;
    int dx, dy, dz;
    int denominator;

    entry = &D_800A323C[surface->surface];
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

// FUNCTION: VS.BIN:0x8006FC44
void func_8006FC44(BpSurfaceState *surface, SVECTOR *delta, SVECTOR *result)
{
    BpSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    VsRenderEntry *entry = &D_800A323C[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    func_8006F9E8(&moved, &projected);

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

// FUNCTION: VS.BIN:0x8006FDD8
unsigned int func_8006FDD8(BpSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int nx, ny, nz;
    VsRenderEntry *entry = &D_800A323C[surface->surface];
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

// FUNCTION: VS.BIN:0x80070050
int func_80070050(BpSurfaceState *surface, int heading)
{
    SVECTOR sample;
    SVECTOR relative;
    int normal_y;
    int normal_x;
    int normal_z;
    VsRenderEntry *entry;
    int first_height;
    int second_height;
    int angle;

    normal_y = surface->normal[1];
    normal_x = surface->normal[0];
    normal_z = surface->normal[2];
    entry = &D_800A323C[surface->surface];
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

// FUNCTION: VS.BIN:0x80070270
int func_80070270(BpPlayer *player, BpSurfaceState *previous, BpSurfaceState *next)
{
    int result = 0;
    VECTOR *end = (VECTOR *)&next->x;
    BpSurfaceState *surface = &((VsSurfaceMotionPlayer *)player)->alternate_surface;
    int entry_index = previous->surface;
    VECTOR *start;
    int previous_state = previous->word_50;
    VsRenderEntry *entry = &D_800A323C[entry_index];
    int clearance = ((VsSurfaceCollisionPlayer *)player)->clearance;
    int tolerance;
    int height;
    int i;
    int low;

    next->word_50 = 0;
    surface->y = 0x800;
    surface->surface = -1;
    surface->mode = 2;
    tolerance = D_800A22B8;
    surface->kind = 0;
    surface->x = 0;
    surface->z = 0;
    surface->height = 0;
    surface->word_18 = 0;
    surface->word_54 = 0;
    surface->word_50 = 0;
    height = func_8006DF8C(end, entry_index, surface, 1);
    start = (VECTOR *)&previous->x;
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->related[i] >= 0) {
                height = func_8006DF8C(end, entry->related[i], surface, 1);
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
            result = func_8006EE98(player, start, end, entry_index, 1);
        } else {
            if (height + tolerance < start->vy - clearance) {
                result = -1;
                ((VsSurfaceCollisionPlayer *)player)->velocity.vx = 0;
                ((VsSurfaceCollisionPlayer *)player)->velocity.vy = 0;
                ((VsSurfaceCollisionPlayer *)player)->velocity.vz = 0;
            }
            next->word_50 = -1;
        }
    } else {
        next->word_50 = -2;
    }
    return result;
}

// FUNCTION: VS.BIN:0x800704BC
int func_800704BC(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection)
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

// FUNCTION: VS.BIN:0x80070718
int func_80070718(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed)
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

// FUNCTION: VS.BIN:0x800709D4
void func_800709D4(unsigned char *scene, VsGeometryHeader *geometry)
{
    D_800A323C = (VsRenderEntry *)(scene + 8);
    D_800A22D0 = (unsigned char *)geometry + geometry->offset_08;
    D_800A22D4 = (unsigned char *)geometry + geometry->offset_0c;
    D_800A22D8 = geometry->count_04;
    D_800A22DC = geometry->count_06;
}

// FUNCTION: VS.BIN:0x80070A20
void func_80070A20(void)
{
    int i;
    VsCourseRecord *record;

    i = 0;
    D_800A22E0 = 0;
    D_800A22F0 = D_80097F80[D_800A34B8->selection];
    record = D_800A22F0;
    do {
        i++;
        record->active = ~record->value >> 31;
        record++;
    } while (i < 2);
    D_800A22E4 = 0;
    D_800A22E8 = -1;
    D_800A22EC = 0;
    D_800A3468 = 0;
    switch (D_800A34B8->selection) {
    case 0:
        D_800A3478 = 1;
        D_800A3488 = 1;
        break;
    case 1:
        D_800A3478 = 1;
        D_800A3488 = 4;
        break;
    case 10:
        D_800A3478 = 3;
        D_800A3488 = 3;
        break;
    case 14:
        D_800A3478 = 76;
        D_800A3488 = 76;
        break;
    default:
        D_800A3478 = 1;
        D_800A3488 = 4;
        break;
    }
    func_80071EC0();
}

// FUNCTION: VS.BIN:0x80071794
int func_80071794(VsEdgePlayer *player, VECTOR *start, VECTOR *end,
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
    muted = player->muted;
    switch (surface) {
    case 0x39:
        limit = 0x300;
        if (D_800A34B8->selection == 9) {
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
        if (D_800A34B8->selection == 9) surface = 1;
        break;
    case 0x3b:
        limit = 0x600;
        radius = 0x300;
        height -= 0x2800;
        if (D_800A34B8->selection == 9) surface = 1;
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
            D_800A3468 = length;
            func_80072648((BpPlayer *)player, &segment, &response, surface);
            D_800A3468 = 0;
        }
    } else if (start_distance > limit && D_800A34B8->selection != 8) {
        sample = 31;
    }
    if (sample >= 0 && muted == 0) {
        func_80016860(sample, player->volume);
    }
done:
    return result;
}

// FUNCTION: VS.BIN:0x80071EC0
void func_80071EC0(void)
{
    int *entry;
    int i;
    int empty;

    D_800A22F4 = 0;
    empty = -1;
    i = 63;
    entry = &D_800A22F8[63];
    do {
        *entry = empty;
        i--;
        entry--;
    } while (i >= 0);
}

// FUNCTION: VS.BIN:0x80071EF0
int func_80071EF0(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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
    return func_80092FD8(start, end, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: VS.BIN:0x80072054
int func_80072054(VECTOR *start, VECTOR *end, VECTOR *edge_start,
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

// FUNCTION: VS.BIN:0x80072348
int func_80072348(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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

// FUNCTION: VS.BIN:0x80072FB0
void func_80072FB0(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short secondary_view;
    int edge_heading;
    int movement_heading;
    int heading;
    int difference;
    int speed;
    int component;
    int trig;

    secondary_view = ((VsEdgeMotionView *)player)->secondary_view;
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
    speed = ((VsEdgeMotionView *)player)->speed;
    trig = rcos(difference);
    speed = (speed >> 6) * (trig >> 6);
    trig = rsin(edge_heading);
    component = speed >> 6;
    ((VsEdgeMotionView *)player)->velocity.vx = component * (trig >> 6);
    trig = rcos(edge_heading);
    component = component * (trig >> 6);
    difference = ((VsEdgeMotionView *)player)->velocity.vx >> 6;
    speed = difference * difference;
    difference = component >> 6;
    ((VsEdgeMotionView *)player)->velocity.vz = component;
    ((VsEdgeMotionView *)player)->speed = SquareRoot12(speed + difference * difference);
    if (((VsEdgeMotionView *)player)->collision == -1) {
        ((VsEdgeMotionView *)player)->speed = 0;
        ((VsEdgeMotionView *)player)->velocity.vx = 0;
        ((VsEdgeMotionView *)player)->velocity.vz = 0;
    }
    ((VsEdgeMotionView *)player)->collision = -1;
    if (secondary_view <= 0) {
        D_800A22E8 = 0;
    }
}

// FUNCTION: VS.BIN:0x80073110
void func_80073110(VsFinishPlayer *player, VsFinishPlayer *other, int mode)
{
    unsigned int buttons = 0;
    unsigned int previous;
    int frame;
    int animation;

    func_8007A728(player->effects);
    if (other != 0) {
        func_8007A728(other->effects);
    }
    if (mode == 4) {
        func_80016860(16, 128);
        func_80069F20(0);
        player->state_7c8 = 0;
        for (frame = 0; frame < 30; frame++) {
            previous = buttons;
            func_8005B948();
            buttons = func_800756F4();
            func_800757A8(buttons);
            player->buttons = buttons;
            if (((buttons ^ previous) & buttons & (D_8009D63E << 16)) != 0) {
                D_800A3494 = ~D_800A3494;
            }
            animation = 99;
            if (player->alternate == 0) animation = 97;
            if (D_800A34B8->mode != 3) animation = 97;
            func_800734F8(player, animation, 1, 0);
            if (other != 0) {
                animation = 99;
                if (other->alternate == 0) animation = 97;
                if (D_800A34B8->mode != 3) animation = 97;
                func_800734F8(other, animation, 1, 0);
            }
            func_8005D8BC(mode, mode, 0);
        }
        for (frame = 0; frame < 8; frame++) {
            func_8005B948();
            func_8005D8BC(mode, mode, 0);
        }
        func_80016860(25, 128);
        func_80069F20(1);
    }
    func_80080554(D_800A3268);
    func_80093F84(&player->rotation);
    func_80062E8C((VsPlayerDirectionalImpulseView *)player, 0);
    if (other != 0) {
        func_80062E8C((VsPlayerDirectionalImpulseView *)other, 0);
    }
    for (frame = 0; frame < 30; frame++) {
        previous = buttons;
        func_8005B948();
        buttons = func_800756F4();
        func_800757A8(buttons);
        player->buttons = buttons;
        if (((buttons ^ previous) & buttons & (D_8009D63E << 16)) != 0) {
            D_800A3494 = ~D_800A3494;
        }
        if (frame < 20) {
            animation = 100;
            if (player->alternate == 0) animation = 98;
            if (D_800A34B8->mode != 3) animation = 98;
            func_800734F8(player, animation, 1, -1);
            if (other != 0) {
                animation = 100;
                if (other->alternate == 0) animation = 98;
                if (D_800A34B8->mode != 3) animation = 98;
                func_800734F8(other, animation, 1, -1);
            }
        } else {
            func_800734F8(player, player->direction + 36, 1, -1);
            if (other != 0) {
                func_800734F8(other, other->direction + 36, 1, -1);
            }
        }
        {
            int x = (player->velocity.vx >> 4) / 30 >> 6;
            int squared = x * x;
            x = (player->velocity.vz >> 4) / 30 >> 6;
            x = x * x;
            squared += x;
            squared = SquareRoot12(squared);
            func_8005EEE0((VsPlayerHeadingView *)player, squared >> 12);
        }
        func_8005D8BC(mode, mode, 0);
    }
    func_800756D4();
}

// FUNCTION: VS.BIN:0x800734F8
void func_800734F8(VsFinishPlayer *player, int animation, int active, int mode)
{
    BpSurfaceState query;
    int height;
    int other_height;
    int value;
    long saved_y;
    unsigned char *surface;
    VECTOR *position;
    BpMotionState *motion = ((VsFinishAnimationPlayer *)player)->motion;

    ((VsFinishAnimationPlayer *)player)->motion_x = 0;
    ((VsFinishAnimationPlayer *)player)->motion_y = 0;
    ((VsFinishAnimationPlayer *)player)->motion_z = 0;
    query.x = 0;
    query.y = 0x800;
    query.z = 0;
    query.surface = -1;
    query.mode = 2;
    query.height = 0;
    query.word_18 = 0;
    query.word_54 = 0;
    query.word_50 = 0;
    func_80093F84(&((VsFinishAnimationPlayer *)player)->body_rotation);
    func_8006F808((VsSurfacePlayer *)player);
    position = &((VsFinishAnimationPlayer *)player)->position;
    if (mode == -1) {
        other_height = (((VsFinishAnimationPlayer *)player)->velocity.vx >> 4) / 30 >> 6;
        height = other_height * other_height;
        other_height = (((VsFinishAnimationPlayer *)player)->velocity.vz >> 4) / 30 >> 6;
        value = other_height * other_height;
        ((VsFinishAnimationPlayer *)player)->speed = SquareRoot12(height + value);
        func_8006246C((VsSurfaceMotionPlayer *)player);
        func_8006C868((VsSurfaceMotionPlayer *)player);
    } else {
        height = func_8006DF8C(position, ((VsFinishAnimationPlayer *)player)->surface_index, &query, 0);
        query.x = 0;
        query.y = 0x800;
        query.z = 0;
        query.surface = -1;
        query.mode = 2;
        query.height = 0;
        query.word_18 = 0;
        query.word_54 = 0;
        query.word_50 = 0;
        other_height = func_8006DF8C(position, ((VsFinishAnimationPlayer *)player)->surface_index, &query, 1);
        if (query.surface >= 0 && other_height < height && ((VsFinishAnimationPlayer *)player)->position.vy <= other_height)
            height = other_height;
        position->vy = height;
    }
    func_80060D4C(motion, (int *)position);
    func_80065C58(&((VsFinishAnimationPlayer *)player)->playback, animation, active, 0);
    saved_y = ((VsFinishAnimationPlayer *)player)->secondary_coordinate.coord.t[1];
    ((VsFinishAnimationPlayer *)player)->playback.animation.word_4e0 = animation;
    ((VsFinishAnimationPlayer *)player)->body_coordinate.coord = D_80058E20;
    ((VsFinishAnimationPlayer *)player)->secondary_coordinate.coord = D_80058E20;
    RotMatrixY(((VsFinishAnimationPlayer *)player)->body_rotation.vy, &((VsFinishAnimationPlayer *)player)->body_coordinate.coord);
    RotMatrixX(((VsFinishAnimationPlayer *)player)->secondary_rotation.vx, &((VsFinishAnimationPlayer *)player)->secondary_coordinate.coord);
    ((VsFinishAnimationPlayer *)player)->secondary_coordinate.coord.t[1] = saved_y;
    saved_y = 2;
    surface = (unsigned char *)&((VsFinishAnimationPlayer *)player)->surfaces[0] + 0x30;
    ((VsFinishAnimationPlayer *)player)->body_coordinate.flg = 0;
    ((VsFinishAnimationPlayer *)player)->secondary_coordinate.flg = 0;
    for (; saved_y != 0; saved_y--, surface -= 0x58)
        *(BpSurfaceState *)(surface + 0x28) = *(BpSurfaceState *)(surface - 0x30);
}

// FUNCTION: VS.BIN:0x80073C50
void func_80073C50(VsFinishSequencePlayer *player, VsFinishSequencePlayer *other, int result)
{
    VsFinishSequenceAnimation animations[2];
    int i;
    int sample;
    int timer;
    unsigned int buttons;
    unsigned int other_buttons;
    unsigned int previous_buttons;
    unsigned int previous_other_buttons;
    VsResourceAllocation **players;
    VsFinishSequenceAnimation *entry;
    VsFinishPlayer *current;

    player->secondary_pitch = 0;
    player->finish_flag = 0;
    if (other) {
        other->secondary_pitch = 0;
        other->finish_flag = 0;
    }
    for (timer = 0; timer < 2; timer++) {
        animations[timer].animations[0] = 94;
        animations[timer].animations[1] = 95;
        animations[timer].offset = 0;
        animations[timer].selected = 0;
        animations[timer].mode = 1;
    }
    player->finish_counter = 0;
    other->finish_counter = 0;
    switch (result) {
    case -1:
        player->finish_state = 10;
        other->finish_state = 9;
        rand();
        sample = 9;
        animations[1].animations[0] = 90;
        animations[1].animations[1] = 91;
        animations[1].offset = 0;
        break;
    case -2:
        player->finish_state = 9;
        other->finish_state = 10;
        rand();
        sample = 7;
        animations[0].animations[0] = 90;
        animations[0].animations[1] = 91;
        animations[0].offset = 0;
        break;
    case 0:
    default:
        sample = 8;
        player->finish_state = 11;
        other->finish_state = 11;
        break;
    }
    timer = 0;
    if ((unsigned int)(result + 2) < 2) {
        rand();
        sample = 7;
    }
    other_buttons = 0;
    buttons = 0;
    D_800A34B4 = 0;
    func_80069F20(sample);
    do {
        previous_buttons = buttons;
        previous_other_buttons = other_buttons;
        func_8005B948();
        buttons = func_800756F4();
        other_buttons = func_800757A8(buttons);
        player->buttons = buttons;
        if (other)
            other->buttons = other_buttons;
        players = D_800A3260;
        func_8005BBA8(D_800A34A0, D_800A34B4);
        for (i = 0; i < 40;) {
            entry = (VsFinishSequenceAnimation *)((unsigned char *)animations + i);
            if (((VsFinishAnimationPlayer *)*players)->playback.animation.word_4e0 == entry->animations[0] + entry->offset &&
                ((VsFinishAnimationPlayer *)*players)->playback.animation.word_4dc == -1) {
                entry->selected = 1;
                entry->mode = 2;
            }
            current = (VsFinishPlayer *)*players;
            do {
                players++;
                i += 20;
                func_800734F8(current, entry->animations[entry->selected] + animations[0].offset, entry->mode, 0);
            } while (0);
        }
        func_8005FBF0(2, -1);
        func_8005EEE0((VsPlayerHeadingView *)player, player->camera_value);
        func_8005D8BC(5, 5, -1);
        if ((buttons ^ previous_buttons) & buttons & D_8009D646)
            timer = timer < 180 ? 180 : timer;
        if ((other_buttons ^ previous_other_buttons) & other_buttons & D_8009D646)
            timer = timer < 180 ? 180 : timer;
        if (timer == 180)
            player->finish_timer = 0;
        timer++;
    } while (player->finish_timer != -2);
}

// FUNCTION: VS.BIN:0x80073F34
void func_80073F34(void)
{
    D_800A23F8 = 0;
}

// FUNCTION: VS.BIN:0x80073F44
void func_80073F44(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_80097FF8) {
        D_80097FFA += 10;
        if (D_80097FFA > 255) {
            D_80097FFA = 255;
            D_80097FF8 = 0;
        }
    } else {
        D_80097FFA -= 10;
        if (D_80097FFA < 0) {
            D_80097FFA = 0;
            D_80097FF8 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_80097FFA;
    tile.g0 = D_80097FFA;
    tile.b0 = D_80097FFA;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_80094654(ot->org, &mode);
}

// FUNCTION: VS.BIN:0x80074A10
void func_80074A10(int course)
{
    D_800A2400.entries = D_80098000[course];
    D_800A3230 = D_80099B30[course];
}

// FUNCTION: VS.BIN:0x80074A5C
void func_80074A5C(void)
{
    int course = 0;
    short *base = D_80098000[0];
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

// FUNCTION: VS.BIN:0x80074AB8
void func_80074AB8(VsResourceAllocation *player, short *settings, VsPlaybackRecord *saved)
{
    VsPlaybackRecord *record = &((VsPlaybackResetView *)player)->record;
    int course = D_800A34B8->selection;
    short workspace[2];
    int i;
    int offset;
    int j;
    int *bonuses;
    int *cursor;
    VsPlaybackRecord *row;

    ((VsPlaybackResetView *)player)->frame_count = 0;
    ((VsPlaybackResetView *)player)->history_count = 0;
    bzero((unsigned char *)record, sizeof(*record));
    *(int *)((unsigned char *)player + 0xCC4) = 0;
    ((VsPlaybackResetView *)player)->record.mode = D_80097BEC;
    ((VsPlaybackResetView *)player)->record.course = course;
    ((VsPlaybackResetView *)player)->record.character = settings[0];
    ((VsPlaybackResetView *)player)->record.option = settings[1];
    ((VsPlaybackResetView *)player)->record.finished = 0;
    ((VsPlaybackResetView *)player)->record.value_10 = 0;
    ((VsPlaybackResetView *)player)->record.penalty = 0;
    ((VsPlaybackResetView *)player)->record.word_04 = 0;
    i = 0;
    offset = 0x14;
    do {
        func_80074C70((VsResultEntry *)((unsigned char *)record + offset));
        i++;
        offset += 0x34;
    } while (i < 6);
    func_80074C70(&((VsPlaybackResetView *)player)->current_entry);
    bonuses = D_800A3230;
    ((VsPlaybackResetView *)player)->entries = &record->entries[0];
    i = 0;
    do {
        record->cumulative[i] = 0;
        j = 0;
        if (i > 0) {
            row = (VsPlaybackRecord *)((unsigned char *)record + i * 4);
            cursor = bonuses;
            do {
                row->cumulative[0] += *cursor++;
                j++;
            } while (j < i);
        }
        i++;
    } while (i < 4);
    if (saved != 0 && saved->valid != 0 &&
        saved->course == D_800A34B8->selection &&
        saved->mode == D_80097BEC) {
        *record = *saved;
    }
}

// FUNCTION: VS.BIN:0x80074C70
void func_80074C70(VsResultEntry *entry)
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

// FUNCTION: VS.BIN:0x80074CD4
int func_80074CD4(VsPlaybackResetView *player)
{
    *D_800A34A8 = player->record;
    return sizeof(VsPlaybackRecord);
}

// FUNCTION: VS.BIN:0x80074D24
int func_80074D24(VsPlaybackResetView *player)
{
    player->record = *D_800A34A8;
    return sizeof(VsPlaybackRecord);
}

// FUNCTION: VS.BIN:0x80074D74
void func_80074D74(VsImpactPlayer *player, int impact, VECTOR *position)
{
    VsImpactCameraState *camera = player->camera;
    int sound_enabled = player->sound_enabled;
    int secondary = player->secondary_view;
    int category = player->spawn->variant;
    short *height = &player->height;

    if (camera->mode != 3) {
        if (camera->state == 1 || camera->state == 5) {
            camera->mode = 3;
        } else {
            func_80060A18((VsResourceAllocation *)player, 3);
            camera->height = player->height;
        }
        player->saved_height = *height;
        player->position = *position;
        player->velocity.vx >>= 1;
        player->rotation_x = 0;
        player->impact = impact;
        player->state_7c2 = 0;
        player->velocity.vz >>= 1;
        if (player->count_impacts != 0) {
            player->impact_count++;
        }
        if (secondary == 0 && sound_enabled != 0) {
            func_80069F64(14, category);
        }
    }
}

// FUNCTION: VS.BIN:0x80075384
void func_80075384(VsFrameUpdatePlayer *player, int unused, int entry)
{
    short secondary = player->secondary_view;
    int sound_enabled = player->sound_enabled;
    int count;
    int index;

    if (entry >= 0 && D_800A2400.entries[entry * 6] >= 0) {
        func_80060A18((VsResourceAllocation *)player, 0);
        player->rotation.vx = 0;
        player->rotation.vz = 0;
        func_80093F84(&player->rotation);
        if (((signed char *)D_800A2400.entries)[entry * 12 + 5] != 0) {
            func_80063020((VsPlayerDirectionalImpulseView *)player, 0);
            func_80063020((VsPlayerDirectionalImpulseView *)player, 0);
            func_80063020((VsPlayerDirectionalImpulseView *)player, 0);
            func_80063020((VsPlayerDirectionalImpulseView *)player, 0);
        }
        if (secondary == 0 && sound_enabled != 0) {
            func_80069F20(-1);
        }
    } else {
        func_80075520(player);
    }
    player->frame_state = 0;
    if (secondary <= 0) {
        player->active = 0;
    }
    count = player->history_count;
    if (count < 7500) {
        player->history_count = count + 1;
        player->input_history[count] = player->surfaces[0].kind;
    }
    for (index = 2; index != 0; index--) {
        player->surfaces[index] = player->surfaces[index - 1];
    }
}

// FUNCTION: VS.BIN:0x80075520
void func_80075520(VsManualControlPlayer *player, int side)
{
    VsManualControlMotion *motion = player->motion;
    unsigned int buttons = player->buttons;
    unsigned int previous_buttons = player->previous_buttons;
    int shift;
    int animation;

    player->rotation.vx = 0;
    player->rotation.vz = 0;
    func_80093F84(&player->rotation);
    shift = side << 4;
    if (buttons & ((unsigned int)D_8009D62E << shift)) {
        player->rotation.vy += 40;
    }
    if (buttons & ((unsigned int)D_8009D62C << shift)) {
        player->rotation.vy -= 40;
    }
    player->matrix = D_80058E20;
    RotMatrixY(player->rotation.vy, &player->matrix);
    animation = player->direction + 7;
    player->reset_188 = 0;
    player->playback.animation.word_4e0 = animation;
    func_80062CC0((VsPlayerSlopeView *)player);
    func_80065C58(&player->playback, animation, 2, 0);
    func_800615B4((VsPlayerCameraView *)player, 0, 0);
    *motion->reset_value = 0;
    if ((buttons ^ previous_buttons) & buttons & ((unsigned int)D_8009D632 << shift)) {
        func_80060A18((VsResourceAllocation *)player, 0);
        func_80063020((VsPlayerDirectionalImpulseView *)player, 0);
        func_80063020((VsPlayerDirectionalImpulseView *)player, 0);
        func_80063020((VsPlayerDirectionalImpulseView *)player, 0);
        func_80063020((VsPlayerDirectionalImpulseView *)player, 0);
    }
}

// FUNCTION: VS.BIN:0x800756D4
void func_800756D4(void)
{
    D_800A2408 = 0;
    D_800A3604 = 0;
    D_800A3608 = 0;
}

// FUNCTION: VS.BIN:0x800756F4
unsigned int func_800756F4(void)
{
    BpControllerResult first;
    unsigned int second;

    first.value = func_8001B320(0, D_800A240C);
    second = func_8001B320(1, D_800A240C + 0x24);
    if (first.value & 0xFFFF0000) {
        D_800A3604 = -1;
    } else {
        D_800A3604 = 0;
    }
    if (second & 0xFFFF0000) {
        D_800A3608 = -1;
    } else {
        D_800A3608 = 0;
    }
    second <<= 16;
    first.value = first.buttons;
    return D_800A2408 = first.buttons | second;
}

// FUNCTION: VS.BIN:0x800757A8
unsigned int func_800757A8(unsigned int buttons)
{
    return buttons >> 16;
}

// FUNCTION: VS.BIN:0x800757B0
void func_800757B0(void)

{
  func_80075BE4(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  D_800A2458->r0 = 0x2c;
  D_800A2458->g0 = 100;
  D_800A2458->b0 = 0x3c;
  func_80075BE4(1,0x174,400,0x370,0x1cc,0x10,0x10,-120,0x40,0);
  func_80075BE4(2,0x1ac,400,0x3d0,0x1cc,0x10,0x10,-132,0x58,0);
  func_80075BE4(3,0x1a4,0x100,0x3b0,0x1cc,0x30,0xc,0x4c,-96,0);
  func_80075BE4(4,0x1aa,0x124,0x3c0,0x1cc,0x18,8,0x34,-83,0);
  func_80075BE4(5,0x1aa,300,0x3c0,0x1cc,0x18,8,-152,-71,0);
  func_80075BE4(6,0x1aa,0x134,0x3c0,0x1cc,0x18,8,-152,-62,0);
  func_80075BE4(7,0x19c,0x134,0x3c0,0x1cc,0x18,8,-152,-53,0);
  func_80075BE4(8,0x1a4,0x124,0x3c0,0x1cc,0x18,8,0x34,-65,0);
  func_80075BE4(9,0x194,0x130,0x350,0x1cc,0x20,0xc,-152,-84,0);
  func_80075BE4(10,400,0x184,0x390,0x1cc,0x40,0xc,-144,-44,0);
  func_80075BE4(0xb,0x140,0xb0,0x350,0x1d3,0x40,0xc,-152,-84,0);
  func_80075BE4(0xc,0x140,0xe4,0x390,0x1d3,0x40,0xc,-152,-84,0);
  func_80075BE4(0xd,0x160,400,0x340,0x1d0,0x28,0xc,0,0,0);
  func_80075BE4(0xe,0x140,0,0x300,0x1d2,0x28,0xc,-152,-71,0);
  func_80075BE4(0xf,0x14a,0,0x310,0x1d2,0x40,0xc,-152,-58,0);
  func_80075BE4(0x10,0x14a,0x70,0x3b0,0x1d2,0x58,0x18,0x38,-104,0);
  func_80075BE4(0x11,0x150,0xe4,0x3a0,0x1d3,0x6c,0x14,-54,0x18,0);
  return;
}

// FUNCTION: VS.BIN:0x80075BE4
void func_80075BE4(int index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = D_800A2458 + index;
    DR_MODE *mode = D_800A245C + index;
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

// FUNCTION: VS.BIN:0x80075D18
int func_80075D18(void)
{
    D_800A2458 = func_8001F1A0(18 * sizeof(SPRT));
    if (D_800A2458 == 0) {
        return 0;
    }
    D_800A245C = func_8001F1A0(18 * sizeof(DR_MODE));
    return -(D_800A245C != 0);
}

// FUNCTION: VS.BIN:0x80075D60
void func_80075D60(void)
{
    func_8001F378(D_800A2458);
    func_8001F378(D_800A245C);
}

// FUNCTION: VS.BIN:0x80075D98
void func_80075D98(GsOT *ot, int first, int second)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_800A2458;
    int x = sprites[1].x0;
    int y = sprites[1].y0;

    sprites[1].x0 = x + first;
    sprites[1].y0 = y + second;
    func_800945D0(tag, &sprites[1]);
    func_80094654(tag, &D_800A245C[1]);
    sprites[1].x0 = x;
    sprites[1].y0 = y;
}

// FUNCTION: VS.BIN:0x80075E20
void func_80075E20(GsOT_TAG *tag, int x, int y)
{
    SPRT *sprite = D_800A2458;

    sprite->x0 = x;
    sprite->y0 = y;
    func_800945D0(tag, sprite);
    func_80094654(tag, D_800A245C);
}

// FUNCTION: VS.BIN:0x80075E6C
void func_80075E6C(GsOT *ot, int offset)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_800A2458;

    sprites[2].x0 = offset - sprites[2].w / 2;
    func_800945D0(tag, &sprites[2]);
    func_80094654(tag, &D_800A245C[2]);
}

// FUNCTION: VS.BIN:0x80075EDC
void func_80075EDC(GsOT *ot, int x, int y, int selection)
{
    GsOT_TAG *tag = &ot->org[3];

    if (selection == 0) {
        func_800945D0(tag, &D_800A2458[9]);
        func_80094654(tag, &D_800A245C[9]);
        func_800945D0(tag, &D_800A2458[5]);
        func_80094654(tag, &D_800A245C[5]);
        func_800945D0(tag, &D_800A2458[6]);
        func_80094654(tag, &D_800A245C[6]);
        func_800945D0(tag, &D_800A2458[7]);
        func_80094654(tag, &D_800A245C[7]);
    }
    switch (selection) {
    case 0:
        func_800945D0(tag, &D_800A2458[10]);
        func_80094654(tag, &D_800A245C[10]);
        break;
    case 5:
        D_800A2458[9].x0 = x;
        D_800A2458[9].y0 = y;
        func_800945D0(tag, &D_800A2458[9]);
        func_80094654(tag, &D_800A245C[9]);
        y += 16;
        D_800A2458[14].x0 = x;
        D_800A2458[14].y0 = y;
        func_800945D0(tag, &D_800A2458[14]);
        func_80094654(tag, &D_800A245C[14]);
        y += 16;
        D_800A2458[15].x0 = x;
        D_800A2458[15].y0 = y;
        func_800945D0(tag, &D_800A2458[15]);
        func_80094654(tag, &D_800A245C[15]);
        break;
    case 3:
        D_800A2458[10].x0 = x;
        D_800A2458[10].y0 = y;
        func_800945D0(tag, &D_800A2458[10]);
        func_80094654(tag, &D_800A245C[10]);
        break;
    case 4:
        D_800A2458[12].x0 = x;
        D_800A2458[12].y0 = y;
        func_800945D0(tag, &D_800A2458[12]);
        func_80094654(tag, &D_800A245C[12]);
        break;
    case 2:
        D_800A2458[11].x0 = x;
        D_800A2458[11].y0 = y;
        func_800945D0(tag, &D_800A2458[11]);
        func_80094654(tag, &D_800A245C[11]);
        break;
    default:
        D_800A2458[9].x0 = x;
        D_800A2458[9].y0 = y;
        func_800945D0(tag, &D_800A2458[9]);
        func_80094654(tag, &D_800A245C[9]);
        break;
    }
}

// FUNCTION: VS.BIN:0x80076174
void func_80076174(GsOT *ot, int mode)
{
    GsOT_TAG *tag = ot->org + 3;
    int index;
    SPRT *sprite;
    int x, y;

    func_800945D0(tag, D_800A2458 + 3);
    func_80094654(tag, D_800A245C + 3);
    func_800945D0(tag, D_800A2458 + 4);
    func_80094654(tag, D_800A245C + 4);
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
    sprite = D_800A2458 + index;
    x = sprite->x0;
    y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    func_800945D0(tag, sprite);
    func_80094654(tag, D_800A245C + index);
    sprite->x0 = x;
    sprite->y0 = y;
    func_800945D0(tag, D_800A2458 + 8);
    func_80094654(tag, D_800A245C + 8);
}

// FUNCTION: VS.BIN:0x800762CC
void func_800762CC(GsOT *ot, int x, int y)
{
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprites = D_800A2458;

    sprites[13].x0 = x;
    sprites[13].y0 = y;
    func_800945D0(tag, sprites + 13);
    func_80094654(tag, D_800A245C + 13);
}

// FUNCTION: VS.BIN:0x80076324
void func_80076324(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_800945D0(tag, D_800A2458 + 16);
    func_80094654(tag, D_800A245C + 16);
}

// FUNCTION: VS.BIN:0x80076374
void func_80076374(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_800945D0(tag, D_800A2458 + 17);
    func_80094654(tag, D_800A245C + 17);
}

// FUNCTION: VS.BIN:0x800763C4
void func_800763C4(void)
{
    func_8001EB94(0x140, 0x150, 0x300, 0x1CC);
    func_8001EC68(0x20);
    D_800A3480 = func_800768C8(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    D_800A348C = func_800768C8(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    func_80093B28(D_800A348C, 0, 128, 128, 128);
    func_8007664C(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    func_8007664C(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    func_8007664C(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    func_8007678C(&D_800A246C, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    func_8007664C(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    func_8007664C(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_8007664C(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_8007664C(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    func_8007664C(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: VS.BIN:0x8007664C
void func_8007664C(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = D_800A2460 + index;
    DR_MODE *mode = D_800A2464 + index;
    DVECTOR *size = D_800A2468 + index;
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

// FUNCTION: VS.BIN:0x8007678C
void func_8007678C(POLY_GT4 *polygon, int texture_x, int texture_y,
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

// FUNCTION: VS.BIN:0x800768C8
int func_800768C8(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    VsHudFontInit *font = &D_800A3288[D_800A3280];
    DR_MODE *mode = &font->mode;
    int page_x;
    int page_y;
    int index;

    if (D_800A3280 < 8) {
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
        index = D_800A3280++;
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

// FUNCTION: VS.BIN:0x80076A58
int func_80076A58(void)
{
    D_800A2460 = func_8001F1A0(0xB4);
    if (D_800A2460 == 0) {
        return 0;
    }
    D_800A2464 = func_8001F1A0(0x6C);
    if (D_800A2464 == 0) {
        return 0;
    }
    D_800A2468 = func_8001F1A0(0x24);
    return -(D_800A2468 != 0);
}

// FUNCTION: VS.BIN:0x80076AB8
void func_80076AB8(void)
{
    func_8001F378(D_800A2460);
    func_8001F378(D_800A2464);
    func_8001F378(D_800A2468);
}

// FUNCTION: VS.BIN:0x80076B00
int func_80076B00(GsOT_TAG *ot, int value, int x, int y, int digits)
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
    base = D_800A2460;
    spacing = D_800A2468[1].vx;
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
            func_800945D0(ot, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            count++;
            sprite->x0 += spacing;
        }
    }
    func_80094654(ot, D_800A2464 + 1);
    return count;
}

// FUNCTION: VS.BIN:0x8007C0B0
POLY_FT4 *func_8007C0B0(GsOT_TAG *tag, POLY_FT4 *packet, int value, int frame)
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

// FUNCTION: VS.BIN:0x8009376C
void func_8009376C(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    SPRT *sprite = &D_800A3288[font].sprite;
    DR_MODE *mode = &D_800A3288[font].mode;
    int width = D_800A3288[font].width;
    int height = D_800A3288[font].height;

    func_800935FC(tag, sprite, (unsigned char *)text, x, y, width, height, wrap);
    func_80094654(tag, mode);
}

// FUNCTION: VS.BIN:0x8009394C
void func_8009394C(void)
{
    int i;

    D_800A3280 = 0;
    for (i = 0; i < 8; i++) {
        D_800A3288[i].width = 0;
        D_800A3288[i].height = 0;
        D_800A3288[i].texture_x = -1;
        D_800A3288[i].texture_y = -1;
        D_800A3288[i].clut_x = -1;
        D_800A3288[i].clut_y = -1;
    }
}

// FUNCTION: VS.BIN:0x80076CBC
int func_80076CBC(GsOT_TAG *tag, int value, int x, int y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int i;
    int width = D_800A2468->vx;
    SPRT *sprite;
    int count;
    unsigned char saved_u;

    D_800A2460->r0 = 0x80;
    D_800A2460->g0 = 0x40;
    D_800A2460->b0 = 0x40;
    sprite = D_800A2460;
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
            func_800945D0(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            count++;
            sprite->x0 += width;
        }
    }
    func_80094654(tag, D_800A2464);
    D_800A2460->r0 = 0x80;
    D_800A2460->g0 = 0x80;
    D_800A2460->b0 = 0x80;
    return count;
}

// FUNCTION: VS.BIN:0x80076EBC
int func_80076EBC(GsOT_TAG *tag, int value, short x, short y, int max_places, int pad_value)
{
    short digits[16];
    VsHudFontInit *font;
    int width;
    int places;
    int padding;
    int fixed;
    int i;
    int count;
    unsigned char saved_u;
    unsigned char saved_v;

    font = &D_800A3288[D_800A3480];
    saved_v = font->sprite.v0;
    width = D_800A3288[D_800A3480].width;
    font->sprite.v0 = saved_v + font->sprite.h;
    places = max_places;
    padding = pad_value;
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
    font->sprite.x0 = x;
    font->sprite.y0 = y;
    for (i = places - 1; i >= 0; i--) {
        if (digits[i] >= 0) {
            saved_u = font->sprite.u0;
            font->sprite.u0 = saved_u + font->sprite.w * digits[i];
            func_800945D0(tag, &font->sprite);
            font->sprite.u0 = saved_u;
            count++;
            font->sprite.x0 += width;
        } else if (fixed >= 0) {
            count++;
            font->sprite.x0 += width;
        }
    }
    func_80093560(tag, D_800A3480);
    font->sprite.v0 = saved_v;
    return count;
}

// FUNCTION: VS.BIN:0x800770A8
void func_800770A8(GsOT_TAG *tag, int value, int mode, int x, int y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)D_80058ACC;
    int du = D_800A246C.u1 - D_800A246C.u0;
    int dv = D_800A246C.v2 - D_800A246C.sdk_unnamed_2;
    unsigned char u = D_800A246C.u0;
    unsigned char v = D_800A246C.sdk_unnamed_2;
    int width = D_800A2468[3].vx;
    int height = D_800A2468[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = D_800A246C;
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

// FUNCTION: VS.BIN:0x800772C4
void func_800772C4(GsOT *ot, int x, int y, unsigned int time)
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
    size = D_800A2468;
    sprite = D_800A2460;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    D_800A2460->r0 = 0x60;
    D_800A2460->g0 = 0x80;
    D_800A2460->b0 = 0x60;
    value = (time / 60000) % 10;
    VsDrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
    x += width;
    sprite->u0 = separator_u;
    VsDrawTimeDigits(tag, sprite, x, y, separator_zero, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = (time / 1000) % 60;
    VsDrawTimeDigits(tag, sprite, x, y, value, width, 2, 2, 1, 0);
    x += width * 2;
    sprite->u0 = separator_u;
    VsDrawTimeDigits(tag, sprite, x, y, separator_one, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = time % 1000;
    VsDrawTimeDigits(tag, sprite, x, y, value, width, 3, 3, 1, 0);
    func_80094654(tag, D_800A2464);
    D_800A2460->r0 = 0x80;
    D_800A2460->g0 = 0x80;
    D_800A2460->b0 = 0x80;
}

// FUNCTION: VS.BIN:0x80077A44
void func_80077A44(GsOT *ot, int x, int y, unsigned int time)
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
    func_8009376C(ot->org + 3, D_800A3480, text, x, y, 0);
}

// FUNCTION: VS.BIN:0x80077BB4
void func_80077BB4(GsOT *ot, int x, int y, int value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprite = D_800A2460 + 5;
    int width = D_800A2468[5].vx;
    SPRT *suffix = D_800A2460 + 6;

    VsDrawDigits(tag, sprite, x, y, value, width, 6, 6, 1);
    x += width * 6;
    VsDrawDigits(tag, suffix, x, y, suffix_zero, width, 1, 1, 0);
    VsDrawDigits(tag, suffix, x + width, y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        func_80094654(tag, D_800A2464 + 5);
    }
}

// FUNCTION: VS.BIN:0x80077FD0
void func_80077FD0(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time, int score)
{
    char suffix[4];
    GsOT_TAG *tag = ot->org + 3;

    *(VsPointsSuffix *)suffix = *(VsPointsSuffix *)D_80096ADC;
    func_80077A44(ot, x, y, first_time);
    y += 9;
    func_80077A44(ot, x, y, second_time);
    y += 9;
    func_80076EBC(tag, score, x, y, 5, -1);
    x += 40;
    func_8009376C(ot->org + 3, D_800A3480, suffix, x, y, 0);
}

// FUNCTION: VS.BIN:0x800780C0
void func_800780C0(GsOT *ot, int x, int y, int value, int frame)
{
    int first_length = value / 10;
    GsOT_TAG *tag = ot->org + 3;
    int first_width = D_800A2468[7].vx;
    int first_height = D_800A2468[7].vy;
    SPRT *first = D_800A2460 + 7;
    int second_width = D_800A2468[8].vx;
    SPRT *second = D_800A2460 + 8;
    int second_height = D_800A2468[8].vy;

    VsDrawVariableDigits(tag, first, x, y, frame, first_width, first_length);
    x += first_length * first_width;
    y += first_height - second_height;
    first_length = value % 10;
    VsDrawVariableDigits(tag, second, x, y, frame, second_width, first_length);
    func_80094654(tag, D_800A2464 + 8);
}

// FUNCTION: VS.BIN:0x8007847C
void func_8007847C(void)
{
    return;
}

// FUNCTION: VS.BIN:0x80078484
void func_80078484(GsOT *ot, char *text, int column, int row, int mode)
{
    GsOT_TAG *tag = ot->org + 3;
    VsHudFontInit *font = &D_800A3288[D_800A348C];
    DR_MODE *draw_mode = &D_800A3288[D_800A348C].mode;
    int width = D_800A3288[D_800A348C].width;
    int height = D_800A3288[D_800A348C].height;
    int x;
    int y;

    if (column < 0) {
        x = -strlen(text) * font->sprite.w;
    } else {
        x = column * font->sprite.w - (D_80058E10 >> 1);
    }
    y = 0;
    if (row >= 0) {
        y = row * font->sprite.h - (D_80058E18 >> 1);
    }
    func_800785DC(tag, font, text, x, y, width, height, mode);
    func_80094654(tag, draw_mode);
}

// FUNCTION: VS.BIN:0x800785DC
int func_800785DC(GsOT_TAG *tag, VsHudFontInit *font, char *string,
                  int x, int y, int advance_x, int advance_y, int wrap)
{
    int count = 0;
    unsigned char *text = (unsigned char *)string;

    font->sprite.x0 = x;
    font->sprite.y0 = y;
    advance_x *= 2;
    advance_y *= 2;
    while (text[count]) {
        short column = text[count] & 0xF;
        short row = (text[count] >> 4) - 2;
        unsigned char u = font->sprite.u0;
        unsigned char v = font->sprite.v0;

        font->sprite.u0 += font->sprite.w * column;
        font->sprite.v0 += font->sprite.h * row;
        func_8007875C(tag, &font->sprite);
        font->sprite.x0 += advance_x;
        font->sprite.u0 = u;
        font->sprite.v0 = v;

        if (wrap) {
            if (font->sprite.x0 >= (D_80058E10 >> 1)) {
                font->sprite.x0 = x;
                font->sprite.y0 += advance_y;
                if (font->sprite.y0 >= (D_80058E18 >> 1)) {
                    font->sprite.y0 = -(D_80058E18 >> 1);
                }
            }
        }
        count++;
    }
    return count;
}

// FUNCTION: VS.BIN:0x8007875C
void func_8007875C(GsOT_TAG *tag, SPRT *sprite)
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

// FUNCTION: VS.BIN:0x800788E0
void func_800788E0(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    D_800A24A0 = func_8001F1A0(0x500);
    ring = 0;
    D_800A24A4 = red;
    D_800A24A5 = green;
    D_800A24A6 = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            D_800A24A0[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            D_800A24A0[ring * 16 + column].vy = rsin(latitude);
            D_800A24A0[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            D_800A24A0[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            D_800A24A0[ring * 16 + column + 48].vy = rsin(second_latitude);
            D_800A24A0[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: VS.BIN:0x800796F0
void func_800796F0(void)
{
    func_8001F378(D_800A24A0);
}

// FUNCTION: VS.BIN:0x80079718
void func_80079718(int count)
{
    int i;

    D_800A3244 = count;
    D_800A3458 = func_8001F1A0(count * sizeof(BpRandomPoint));
    for (i = 0; i < count; i++) {
        D_800A3458[i].position.vx = rand() << 1;
        D_800A3458[i].position.vy = rand() << 1;
        D_800A3458[i].position.vz = rand() << 1;
        D_800A3458[i].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: VS.BIN:0x80079C3C
void func_80079C3C(void)
{
    func_8001F378(D_800A3458);
}

// FUNCTION: VS.BIN:0x80079C64
VsEffects *func_80079C64(int count, CVECTOR *color)
{
    VsEffects *effects;
    int i;

    effects = func_8001F1A0(count * sizeof(VsEffectEntry) + sizeof(VsEffects));
    effects->entries = (VsEffectEntry *)(effects + 1);
    effects->count = count;
    effects->value_08 = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    if (color == 0) {
        D_800A34B0.b = 0x7F;
        D_800A34B0.g = 0x7F;
        D_800A34B0.r = 0x7F;
    } else {
        D_800A34B0 = *color;
    }
    for (i = 0; i < effects->count; i++) {
        effects->entries[i].position.vx = effects->entries[i].position.vy =
            effects->entries[i].position.vz = 0;
        effects->entries[i].value_08 = effects->entries[i].value_0c = 0;
        effects->entries[i].value_10 = 0;
    }
    return effects;
}

// FUNCTION: VS.BIN:0x80079D78
void func_80079D78(VsEffects *state, int x, int y, int z, int active)
{
    VsEffects *effects = state;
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

// FUNCTION: VS.BIN:0x8007A728
void func_8007A728(VsEffects *effects)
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

// FUNCTION: VS.BIN:0x8007A7B0
void func_8007A7B0(void *effects)
{
    func_8001F378(effects);
}

// FUNCTION: VS.BIN:0x8007A7D0
PACKET *func_8007A7D0(GsOT_TAG *ot, PACKET *packets, int *counter, int paused)
{
    POLY_FT4 *packet = (POLY_FT4 *)packets;
    SpriteTexture texture;
    int frame;

    do {
        texture = D_80096AE0;
        frame = *counter;

        if (frame < 0) {
            return (PACKET *)packet;
        }
    } while (0);
    if (frame < 5) {
        packet = func_80013654((unsigned long *)ot, packet, 6,
                              (5 - frame) * 223 / 5 - 63, -47, &texture);
    } else if ((frame -= 5) < 11) {
        packet = func_80013654((unsigned long *)ot, packet, D_80099BF0[frame],
                              -63, -47, &texture);
    } else if ((frame -= 11) < 20) {
        packet = func_80013654((unsigned long *)ot, packet, 0, -63, -47, &texture);
    } else if ((frame -= 20) < 10) {
        packet = func_80013654((unsigned long *)ot, packet, 0, -63, -47, &texture);
        packet = func_8007AA80(ot, packet, (frame - 10) * 768, frame * 1024);
    } else if ((frame -= 10) < 4) {
        packet = func_8007AC5C(ot, packet, frame);
        packet = func_8007AA80(ot, packet, 0, (4 - frame) * 1024 + 6144);
    } else if ((frame -= 4) < 20) {
        packet = func_8007AC5C(ot, packet, frame + 4);
        packet = func_8007AA80(ot, packet, 0, 6144);
    } else if ((frame -= 20) < 10) {
        packet = func_8007AC5C(ot, packet, frame + 24);
        packet = func_8007AA80(ot, packet, -frame * 768, (10 - frame) * 6144 / 10);
    } else if (frame < 5) {
        packet = func_8007AC5C(ot, packet, frame + 24);
    } else {
        *counter = -1;
    }
    if (*counter >= 0 && paused == 0) {
        (*counter)++;
    }
    return (PACKET *)packet;
}

// FUNCTION: VS.BIN:0x8007AA80
POLY_FT4 *func_8007AA80(GsOT_TAG *tag, POLY_FT4 *packet, int angle, int scale)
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

// FUNCTION: VS.BIN:0x8007AC5C
POLY_FT4 *func_8007AC5C(GsOT_TAG *ot, POLY_FT4 *packet, int frame)
{
    PACKET *cursor = (PACKET *)packet;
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
                D_800A3500[row][column].vx = rand() % 48 - 24;
                D_800A3500[row][column].vy = rand() % 48 - 32;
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
            sprite = (SPRT_8 *)cursor;
            cursor += sizeof(SPRT_8);
            ((PrimitiveTag *)sprite)->length = length;
            sprite->code = code;
            sprite->x0 = x;
            sprite->x0 = x + ((DVECTOR *)((char *)D_800A3500 + offset))->vx * frame;
            sprite->y0 = y;
            sprite->y0 = y + (((DVECTOR *)((char *)D_800A3500 + offset))->vy * frame + fall);
            sprite->u0 = u;
            u += 8;
            sprite->sdk_unnamed_2 = v;
            sprite->clut = clut;
            sprite->b0 = color;
            sprite->g0 = color;
            sprite->r0 = color;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ot)->address;
            ((PrimitiveTag *)ot)->address = (unsigned long)sprite;
            offset += 4;
            x += 8;
        } while (++column < 16);
    } while (++row < 4);
    page = (DR_TPAGE *)cursor;
    cursor += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x815 : 0x215);
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ot)->address;
    ((PrimitiveTag *)ot)->address = (unsigned long)page;
    return (POLY_FT4 *)cursor;
}

// FUNCTION: VS.BIN:0x8007AF08
PACKET *func_8007AF08(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    BackgroundTextures textures = D_80096AEC;
    BackgroundTextures other_textures = D_80096B00;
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

// FUNCTION: VS.BIN:0x8007B120
PACKET *func_8007B120(GsOT_TAG *tag, PACKET *packet, int score, int *counter, int paused)
{
    VsPopupTextures textures = D_80096B14;
    VsPopupTimings timings = D_80096B5C;
    int frame = *counter;
    int delta;

    if (frame < 0) return packet;
    if (frame == 0) {
        D_80099C0C = score;
        if (score < 0) D_80099C08 = 6;
        else if (score == 0) D_80099C08 = 0;
        else if (score < 600) D_80099C08 = 1;
        else if (score < 700) D_80099C08 = 2;
        else if (score < 800) D_80099C08 = 3;
        else if (score < 900) D_80099C08 = 4;
        else D_80099C08 = 5;
    }
    if (frame < timings.entries[D_80099C08].enter) {
        switch (D_80099C08) {
        case 0:
            if (frame < 5) {
                packet = func_8007BA84(tag, packet, 0, -40,
                    &textures.entries[D_80099C08], frame << 11, 0);
            } else {
                packet = func_8007BA84(tag, packet, 0, -40,
                    &textures.entries[D_80099C08], ((8 - frame) * 8192) / 3 + 4096, 0);
            }
            break;
        case 1:
        case 2:
            delta = timings.entries[D_80099C08].enter - frame;
            packet = func_8007BE5C(tag, packet, delta * delta, -32, D_80099C0C, -104);
            delta = timings.entries[D_80099C08].enter - frame - 4;
            packet = func_8007BA84(tag, packet, 0, -delta * delta - 24,
                &textures.entries[D_80099C08], (frame << 12) / timings.entries[D_80099C08].enter, 0);
            break;
        case 3:
        case 4:
            packet = (void *)func_8007C0B0(tag, (void *)packet, D_80099C0C, frame);
            packet = func_8007BA84(tag, packet, 0, -40, &textures.entries[D_80099C08],
                (frame << 12) / timings.entries[D_80099C08].enter,
                (timings.entries[D_80099C08].enter - frame) * 386);
            break;
        case 5:
            packet = (void *)func_8007C448((void *)tag, (void *)packet, D_80099C0C, frame);
            delta = timings.entries[D_80099C08].enter - frame - 2;
            packet = func_8007BA84(tag, packet, 0, -delta * delta - 36,
                &textures.entries[D_80099C08], (timings.entries[D_80099C08].enter - frame) * 368 + 4096, 0);
            break;
        case 6:
            delta = timings.entries[D_80099C08].enter - frame;
            packet = func_8007BE5C(tag, packet, delta * delta, -32, -D_80099C0C, -104);
            {
                int last = timings.entries[D_80099C08].enter - 1;
                delta = frame * frame - last * last;
            }
            packet = func_8007BA84(tag, packet, 0, delta - 40, &textures.entries[D_80099C08], 4096, 0);
            break;
        }
    } else {
        frame -= timings.entries[D_80099C08].enter;
        switch (D_80099C08) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timings.entries[D_80099C08].hold) {
                packet = func_8007BA84(tag, packet, 0, -40, &textures.entries[D_80099C08], 4096, 0);
                packet = func_8007BE5C(tag, packet, 0, -32, D_80099C0C, -104);
            } else {
                frame -= timings.entries[D_80099C08].hold;
                if (frame < timings.entries[D_80099C08].exit) {
                    delta = frame * frame;
                    packet = func_8007BA84(tag, packet, delta, -40, &textures.entries[D_80099C08], 4096, 0);
                    packet = func_8007BE5C(tag, packet, -delta, -32, D_80099C0C, -104);
                } else *counter = -1;
            }
            break;
        case 0:
            if (frame < timings.entries[0].hold) {
                packet = func_8007BA84(tag, packet, 0, -40, &textures.entries[0], 4096, 0);
            } else {
                frame -= timings.entries[0].hold;
                if (frame < timings.entries[0].exit) {
                    packet = func_8007BA84(tag, packet, frame * frame, -40, &textures.entries[0], 4096, 0);
                } else *counter = -1;
            }
            break;
        case 6:
            if (frame < timings.entries[6].hold) {
                if (frame < 8) {
                    packet = func_8007BA84(tag, packet, 0, (frame - 3) * (frame - 3) - 56, &textures.entries[6], 4096, 0);
                } else {
                    packet = func_8007BA84(tag, packet, 0, -40, &textures.entries[6], 4096, 0);
                }
                packet = func_8007BE5C(tag, packet, 0, -32, -D_80099C0C, -104);
            } else {
                frame -= timings.entries[6].hold;
                if (frame < timings.entries[6].exit) {
                    packet = func_8007BE5C(tag, packet, -frame * frame, -32, -D_80099C0C, -104);
                }
                if (frame < 30) {
                    delta = frame * frame;
                    packet = func_8007BA84(tag, packet, 0, delta - 40, &textures.entries[D_80099C08], 4096, 0);
                } else *counter = -1;
            }
            break;
        }
    }
    if (*counter >= 0 && paused == 0) ++*counter;
    return packet;
}

// FUNCTION: VS.BIN:0x8007BA84
PACKET *func_8007BA84(GsOT_TAG *ordering_table, PACKET *packet,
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

    packet = (PACKET *)(primitive + 1);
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

// FUNCTION: VS.BIN:0x8007BE5C
PACKET *func_8007BE5C(GsOT_TAG *tag, PACKET *packet,
                       int x, int y, int value, int left)
{
    int position;
    int quotient;
    SPRT *sprite;
    DR_TPAGE *page;

    if (x >= left) {
        for (position = 0; x - position >= left;) {
            sprite = (SPRT *)packet;
            packet = (PACKET *)packet + sizeof(SPRT);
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
        packet = (PACKET *)packet + sizeof(SPRT);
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
        packet = (PACKET *)packet + sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = 0xe1000000 |
            ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x816 : 0x216);
        ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: VS.BIN:0x8007C87C
PACKET *func_8007C87C(GsOT_TAG *tag, PACKET *packet, int value, int *counter, int paused)
{
    VsResultTextures textures = D_80096BA4;
    VsResultVariants variants = D_80096BE0;
    VsResultBounce bounce = D_80096C00;
    int frame = *counter;
    int group;
    int kind;
    int alternate;
    int delta;
    int y;
    int lift;

    if (frame < 0) return packet;
    if (frame == 0) {
        D_800A24A8 = 3;
        D_800A24AC = bounce.heights[3];
    }
    kind = value % 4;
    group = value / 4;
    alternate = group == 1;
    if (frame == 0 && group == 2) {
        frame = 36;
        *counter = frame;
    }
    if (frame < 5) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 6,
                    (5 - frame) * 223 / 5 - 63, -47, &textures.entries[alternate]);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, D_80099BF0[frame],
                    -63, -47, &textures.entries[alternate]);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 0,
                    -63, -47, &textures.entries[alternate]);
    } else {
        frame -= 20;
        switch (kind) {
        case 0:
            if (frame < 5) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 6,
                    -frame * 223 / 5 - 63, -47, &textures.entries[alternate]);
            } else *counter = -1;
            break;
        case 1:
            if (frame < 17) {
                if (frame < 5 && group != 2) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 6,
                        -frame * 223 / 5 - 63, -47, &textures.entries[alternate]);
                }
                delta = 12 - frame;
                lift = -delta * delta * 3;
                if (lift < 0) lift += 3;
                y = lift >> 2;
                if (value != 13) {
                    packet = func_8007BA84(tag, packet, 0, y - 5,
                        &textures.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = func_8007BA84(tag, packet, 0, y - 5,
                        &variants.entries[D_800A3600], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (value != 13) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 0,
                        -63, -44, &textures.entries[2]);
                } else {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 0,
                        -variants.entries[D_800A3600].w / 2, -44, &variants.entries[D_800A3600]);
                }
            } else *counter = -1;
            break;
        case 2:
            if (frame < 11) {
                delta = frame * frame - 100;
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 0,
                    -63, frame * frame - 144, &textures.entries[3]);
                if (group != 2) {
                    packet = func_8007D1BC(tag, packet, -32, &textures.entries[alternate],
                        delta < -31 ? -31 : delta);
                }
            } else if ((frame -= 11) < 34) {
                int elapsed = frame - D_800A24AC + 1;
                delta = elapsed * elapsed - bounce.heights[D_800A24A8] * bounce.heights[D_800A24A8];
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 0,
                    -63, delta - 44, &textures.entries[3]);
                if (group < 2) {
                    packet = func_8007D1BC(tag, packet, -32, &textures.entries[alternate],
                        delta < -31 ? -31 : delta);
                }
                if (delta >= 0) {
                    --D_800A24A8;
                    D_800A24AC = bounce.heights[D_800A24A8] + frame;
                }
            } else if ((frame -= 34) < 165) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 0,
                    -63, -44, &textures.entries[3]);
            } else *counter = -1;
            break;
        case 3:
            if (frame < 5) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 6,
                    (5 - frame) * 223 / 5 - 63, -44, &textures.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 6,
                        -frame * 223 / 5 - 63, -47, &textures.entries[alternate]);
                }
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, D_80099BF0[frame],
                    -63, -44, &textures.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 6,
                        -(frame + 5) * 223 / 5 - 63, -47, &textures.entries[alternate]);
                }
            } else if ((frame -= 11) < 194) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet, 0,
                    -63, -44, &textures.entries[4]);
            } else *counter = -1;
            break;
        default:
            *counter = -1;
            break;
        }
    }
    if (*counter >= 0 && paused == 0) ++*counter;
    return packet;
}

// FUNCTION: VS.BIN:0x8007D1BC
PACKET *func_8007D1BC(GsOT_TAG *tag, PACKET *packet, int y,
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

// FUNCTION: VS.BIN:0x8007D2E0
PACKET *func_8007D2E0(GsOT_TAG *tag, PACKET *packet, int flags,
                        int *counter, int paused, int extra)
{
    SpriteTexture texture = D_80096C08;
    int frame = *counter;

    if (frame < 0) return packet;
    if (flags & 1) {
        if (frame < 5) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        6, (5 - frame) * 223 / 5 - 63, -64, &texture);
        } else if ((frame -= 5) < 11) {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                        D_80099BF0[frame], -63, -64, &texture);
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
        packet = func_8007D4CC(tag, packet, 0, -76, extra);
    }
    if (*counter >= 0 && paused == 0) ++*counter;
    return packet;
}

// FUNCTION: VS.BIN:0x8007D4CC
PACKET *func_8007D4CC(GsOT_TAG *tag, PACKET *buffer,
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

    __builtin_memcpy(suffix, D_80096C14, 4);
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

// FUNCTION: VS.BIN:0x8007D840
int func_8007D840(int value, int divisor)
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

// FUNCTION: VS.BIN:0x8007D8CC
int func_8007D8CC(int value, int divisor)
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

// FUNCTION: VS.BIN:0x8007D964
int func_8007D964(int value, int divisor)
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

// FUNCTION: VS.BIN:0x8007D9F8
int func_8007D9F8(int value, int divisor)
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

// FUNCTION: VS.BIN:0x8007DBA8
void func_8007DBA8(int unused, int mode)
{
    SpuVoiceAttr voice;

    if (mode != 2) {
        voice.mask = 0xFF9F;
        voice.voice = 0x200000;
        voice.volume.left = 0;
        voice.volume.right = 0;
        voice.volmode.left = 0;
        voice.volmode.right = 0;
        voice.pitch = D_80096C18[mode];
        voice.a_mode = 1;
        voice.s_mode = 1;
        voice.r_mode = 3;
        voice.ar = 0;
        voice.dr = 0;
        voice.sr = 0;
        voice.rr = 0;
        voice.sl = 0xF;
        voice.addr = sound_transfer_banks[0].transfer_start +
            sound_transfer_banks[0].offsets[D_80096C2C[mode]];
        SpuSetKeyOnWithAttr(&voice);
    }

    voice.mask = 0xFF0F;
    voice.voice = 0x400000;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseVoice(1, 0x400000);
    D_800A24BC = 50;
    SpuSetNoiseClock(D_800A24BC);
    D_800A24C0 = 0;
    SpuSetKey(1, 0x400000);
    D_800A24B0 = 0x5CE;
    D_800A24B4 = 0;
    D_800A24B8 = mode;
}

// FUNCTION: VS.BIN:0x8007DCD4
void func_8007DCD4(int value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: VS.BIN:0x8007E234
void func_8007E234(int sample, int fadeInDuration, short volume)
{
    D_80099C60 = fadeInDuration;
    D_80099C64 = -1;
    D_80099C68 = volume;
    D_800A24C8 = 0;
    func_80015C8C(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: VS.BIN:0x8007E288
int func_8007E288(int fadeOutDuration, int singleStep)
{
    int volume;

    if (fadeOutDuration > 0) {
        D_80099C64 = fadeOutDuration;
        D_80099C60 = -1;
        D_800A24C8 = 0;
    }

    if ((D_80099C60 > 0 && D_800A24C8 < D_80099C60) ||
        (D_80099C64 > 0 && D_800A24C8 < D_80099C64)) {
        D_800A24C8++;
    } else {
        D_800A24C8 = 0;
    }

    if (D_80099C60 > 0) {
        if (D_800A24C8 < D_80099C60) {
            if (!singleStep) {
                D_800A24C8++;
            }
            volume = D_80099C68 * D_800A24C8 / D_80099C60;
        } else {
            volume = D_80099C68;
            D_80099C60 = -1;
        }
    } else if (fadeOutDuration > 0) {
        if (D_800A24C8 < D_80099C64) {
            if (!singleStep) {
                D_800A24C8++;
            }
            volume = D_80099C68 * (D_80099C64 - D_800A24C8) / D_80099C64;
        } else {
            D_80099C64 = -1;
            volume = 0;
        }
    } else {
        volume = D_80099C68;
    }

    func_80015D84(0x100000, volume);
    return volume;
}

// FUNCTION: VS.BIN:0x8007E478
void func_8007E478(void)
{
    D_80099C60 = -1;
    D_80099C64 = -1;
    D_80099C68 = 0;
    D_800A24C8 = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: VS.BIN:0x8007E4C0
void func_8007E4C0(unsigned int mapping)
{
    if (mapping > 4) {
        mapping = 0;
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
    D_8009D636 = D_80099C6C[mapping][0];
    D_8009D632 = D_80099C6C[mapping][1];
    D_8009D630 = D_80099C6C[mapping][2];
    D_8009D634 = D_80099C6C[mapping][3];
    D_8009D63E = D_80099C6C[mapping][4];
    D_8009D640 = D_80099C6C[mapping][5];
}

// FUNCTION: VS.BIN:0x8007E5D0
void func_8007E5D0(BpPathRow *rows)
{
    short i;

    for (i = 0; i < 8; i++) {
        D_800A24D4[i] = 0;
        D_800A24F4[i] = 0;
    }
    D_800A24D0 = rows;
}

// FUNCTION: VS.BIN:0x8007EC94
int func_8007EC94(short side, short first, short second, VECTOR *position, short reverse)
{
    int result;

    if (reverse) {
        position->vx = -D_800A24D0[first].x[side];
    } else {
        position->vx = D_800A24D0[first].x[side];
    }
    position->vz = D_800A24D0[first].z[side];
    if (reverse) {
        result = func_8007EDE0(-D_800A24D0[first].x[side],
                                  D_800A24D0[first].z[side],
                                  -D_800A24D0[second].x[side],
                                  D_800A24D0[second].z[side]);
    } else {
        result = func_8007EDE0(D_800A24D0[first].x[side],
                                  D_800A24D0[first].z[side],
                                  D_800A24D0[second].x[side],
                                  D_800A24D0[second].z[side]);
    }
    return (short)result;
}

// FUNCTION: VS.BIN:0x8007EDE0
int func_8007EDE0(int x1, int z1, int x2, int z2)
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

// FUNCTION: VS.BIN:0x8007EE34
PACKET *func_8007EE34(GsOT *ot, int index, PACKET *packets, int shift)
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
        D_800A2540[i].texture_v -= D_800A2540[i].scroll_step;
        if (D_800A2540[i].texture_v == 0) {
            D_800A2540[i].texture_v = 128;
        }
    }
    for (i = 0; i < 4; i++) {
        D_800A2540[i].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)D_800A2540[i].packet)->length = 12;
        D_800A2540[i].packet->code = 0x3C;
        D_800A2540[i].packet->code |= 2;
        D_800A2540[i].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        D_800A2540[i].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (i = 0; i < 4; i++) {
        D_800A2540[i].packet->u0 = 0;
        D_800A2540[i].packet->sdk_unnamed_2 = D_800A2540[i].texture_v;
        D_800A2540[i].packet->u1 = 95;
        D_800A2540[i].packet->sdk_unnamed_3 = D_800A2540[i].texture_v;
        D_800A2540[i].packet->u2 = 0;
        D_800A2540[i].packet->v2 = (unsigned char)D_800A2540[i].texture_v + 127;
        D_800A2540[i].packet->u3 = 95;
        D_800A2540[i].packet->v3 = (unsigned char)D_800A2540[i].texture_v + 127;
        depth += RotAverage4(&D_800A2540[i].vertices[0], &D_800A2540[i].vertices[1],
                             &D_800A2540[i].vertices[2], &D_800A2540[i].vertices[3],
                             (long *)&D_800A2540[i].packet->x0,
                             (long *)&D_800A2540[i].packet->x1,
                             (long *)&D_800A2540[i].packet->x2,
                             (long *)&D_800A2540[i].packet->x3, &p, &flag);
    }
    depth /= 4;
    if (depth > 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                NormalColor(&D_800A2540[i].normals[j], &colors[j]);
            }
            D_800A2540[i].packet->r0 = colors[0].r * 80 / 100;
            D_800A2540[i].packet->g0 = colors[0].g * 80 / 100;
            D_800A2540[i].packet->b0 = colors[0].b * 80 / 100;
            D_800A2540[i].packet->r1 = colors[1].r * 80 / 100;
            D_800A2540[i].packet->g1 = colors[1].g * 80 / 100;
            D_800A2540[i].packet->b1 = colors[1].b * 80 / 100;
            D_800A2540[i].packet->r2 = colors[2].r * 80 / 100;
            D_800A2540[i].packet->g2 = colors[2].g * 80 / 100;
            D_800A2540[i].packet->b2 = colors[2].b * 80 / 100;
            D_800A2540[i].packet->r3 = colors[3].r * 80 / 100;
            D_800A2540[i].packet->g3 = colors[3].g * 80 / 100;
            D_800A2540[i].packet->b3 = colors[3].b * 80 / 100;
        }
        twin = &D_800A2678[(short)buffer];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(twin, &window);
        ((PrimitiveTag *)twin)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
        ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)twin;
        for (i = 0; i < 4; i++) {
            ((PrimitiveTag *)D_800A2540[i].packet)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
            ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)D_800A2540[i].packet;
        }
        twin2 = &D_800A2660[(short)buffer];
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

// FUNCTION: VS.BIN:0x8007F618
void func_8007F618(short reverse)
{
    BpQuadTemplate vertices;
    BpQuadTemplate normals;
    SVECTOR saved;
    short i, j, side;

    vertices = D_80096CA0;
    normals = D_80096CD0;
    D_800A2540[0].scroll_step = 4;
    D_800A2540[1].scroll_step = 4;
    D_800A2540[2].scroll_step = 2;
    D_800A2540[3].scroll_step = 2;
    for (i = 0; i < 4; i++) {
        D_800A2540[i].texture_v = 128;
        side = i % 2;
        for (j = 0; j < 4; j++) {
            D_800A2540[i].vertices[j].vx = vertices.vectors[side][j].vx;
            D_800A2540[i].vertices[j].vy = vertices.vectors[side][j].vy;
            D_800A2540[i].vertices[j].vz = vertices.vectors[side][j].vz;
            D_800A2540[i].normals[j].vx = normals.vectors[side][j].vx;
            D_800A2540[i].normals[j].vy = normals.vectors[side][j].vy;
            D_800A2540[i].normals[j].vz = normals.vectors[side][j].vz;
        }
    }
    if (reverse) {
        for (i = 0; i < 4; i++) {
            saved.vx = -D_800A2540[i].vertices[0].vx;
            saved.vy = D_800A2540[i].vertices[0].vy;
            saved.vz = D_800A2540[i].vertices[0].vz;
            D_800A2540[i].vertices[0].vx = -D_800A2540[i].vertices[1].vx;
            D_800A2540[i].vertices[0].vy = D_800A2540[i].vertices[1].vy;
            D_800A2540[i].vertices[0].vz = D_800A2540[i].vertices[1].vz;
            D_800A2540[i].vertices[1].vx = saved.vx;
            D_800A2540[i].vertices[1].vy = saved.vy;
            D_800A2540[i].vertices[1].vz = saved.vz;
            saved.vx = -D_800A2540[i].vertices[2].vx;
            saved.vy = D_800A2540[i].vertices[2].vy;
            saved.vz = D_800A2540[i].vertices[2].vz;
            D_800A2540[i].vertices[2].vx = -D_800A2540[i].vertices[3].vx;
            D_800A2540[i].vertices[2].vy = D_800A2540[i].vertices[3].vy;
            D_800A2540[i].vertices[2].vz = D_800A2540[i].vertices[3].vz;
            D_800A2540[i].vertices[3].vx = saved.vx;
            D_800A2540[i].vertices[3].vy = saved.vy;
            D_800A2540[i].vertices[3].vz = saved.vz;
            saved.vx = -D_800A2540[i].normals[0].vx;
            saved.vy = D_800A2540[i].normals[0].vy;
            saved.vz = D_800A2540[i].normals[0].vz;
            D_800A2540[i].normals[0].vx = -D_800A2540[i].normals[1].vx;
            D_800A2540[i].normals[0].vy = D_800A2540[i].normals[1].vy;
            D_800A2540[i].normals[0].vz = D_800A2540[i].normals[1].vz;
            D_800A2540[i].normals[1].vx = saved.vx;
            D_800A2540[i].normals[1].vy = saved.vy;
            D_800A2540[i].normals[1].vz = saved.vz;
            saved.vx = -D_800A2540[i].normals[2].vx;
            saved.vy = D_800A2540[i].normals[2].vy;
            saved.vz = D_800A2540[i].normals[2].vz;
            D_800A2540[i].normals[2].vx = -D_800A2540[i].normals[3].vx;
            D_800A2540[i].normals[2].vy = D_800A2540[i].normals[3].vy;
            D_800A2540[i].normals[2].vz = D_800A2540[i].normals[3].vz;
            D_800A2540[i].normals[3].vx = saved.vx;
            D_800A2540[i].normals[3].vy = saved.vy;
            D_800A2540[i].normals[3].vz = saved.vz;
        }
    }
}

// FUNCTION: VS.BIN:0x8007FBC8
void func_8007FBC8(BpModelResources *resources)
{
    BpCoordinateHeader *coordinates = resources->coordinates;
    void *data = resources->data;

    func_8007FC18(resources->model);
    func_800802D0(coordinates);
    func_80080314(data);
}

// FUNCTION: VS.BIN:0x8007FC18
void func_8007FC18(BpModelHeader *model)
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

// FUNCTION: VS.BIN:0x800802D0
void func_800802D0(BpCoordinateHeader *coordinates)
{
    unsigned short count = coordinates->coordinate_count;
    short i;

    coordinates++;
    for (i = 0; i < count; i++, coordinates = (BpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: VS.BIN:0x80080314
void func_80080314(VsRelativeVectorHeader *data)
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

// FUNCTION: VS.BIN:0x80080368
void func_80080368(void)
{
    RECT rect;

    D_80099CA8++;
    if (D_80099CA8 > 1) {
        rect.x = 0x3F2;
        rect.y = 0x10B;
        rect.w = 2;
        rect.h = 0x29;
        StoreImage(&rect, D_800A2690);
        rect.x = 0x3F4;
        rect.w = 10;
        MoveImage(&rect, 0x3F2, 0x10B);
        rect.x = 0x3FC;
        rect.w = 2;
        LoadImage(&rect, D_800A2690);
        D_80099CA8 = 0;
    }
}

// FUNCTION: VS.BIN:0x80080428
void func_80080428(void)
{
    RECT rect;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    StoreImage(&rect, D_800A27D8);
    rect.x = 0x310;
    StoreImage(&rect, D_800A27D8 + 16);
    DrawSync(0);
}

// FUNCTION: VS.BIN:0x80080498
void func_80080498(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_800A2818;
    } else if (mode == 2) {
        pixels = D_800A27D8;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels + 16);
        return;
    } else {
        pixels = D_800A27D8;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_800A27D8);
}

// FUNCTION: VS.BIN:0x80080554
void func_80080554(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_800A27D8;
    } else if (mode == 2) {
        pixels = D_800A27D8 + 16;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels - 16);
        return;
    } else {
        pixels = D_800A27D8 + 16;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_800A27D8 + 16);
}

// FUNCTION: VS.BIN:0x80080610
void func_80080610(BpModelHeader *model, short course, short skip, short reverse)
{
    switch (course) {
    case 3:
        D_800A2858[0] = -199;
        D_800A2860[0] = 0;
        D_800A2868[0] = -231;
        D_800A2870[0] = 0x31413;
        D_800A2878[0] = 0x303B5;
        D_800A2880[0] = -0x3A152;
        D_800A28E8[0] = 150;
        D_800A28EC.vx = 0;
        D_800A28EE = 454;
        D_800A28EC.vz = 0;
        D_800A2858[1] = -19;
        D_800A2860[1] = 14;
        D_800A2868[1] = -56;
        D_800A2870[1] = 0x381A8;
        D_800A2878[1] = 0x48A31;
        D_800A2880[1] = -0x60434;
        D_800A28E8[1] = 360;
        D_800A28F4 = 139;
        D_800A28F6 = 212;
        D_800A28F8 = -160;
        D_800A28FC[0] = 0;
        D_800A28FC[1] = 0;
        if (reverse) {
            D_800A2858[0] = 199;
            D_800A2858[1] = 19;
            D_800A2870[0] = -0x31413;
            D_800A2870[1] = -0x381A8;
            D_800A28EC.vy = -454;
            D_800A28F6 = -212;
        }
        break;
    case 4:
        D_800A2858[0] = 121;
        D_800A2860[0] = 47;
        D_800A2868[0] = -135;
        D_800A2870[0] = -0x449D7;
        D_800A2878[0] = 0x309E4;
        D_800A2880[0] = -0x1E0AA;
        D_800A28E8[0] = 120;
        D_800A28EC.vx = 0;
        D_800A28EE = 0;
        D_800A28EC.vz = 0;
        D_800A28FC[0] = 0;
        if (reverse) {
            D_800A2858[0] = -121;
            D_800A2870[0] = 0x449D7;
            D_800A28EE = 0;
        }
        break;
    }
    if (!skip) {
        if (reverse) {
            func_8007FC18(model);
        }
        model++;
        GsInitCoordinate2(0, &D_800A2888);
        GsLinkObject4((u_long)model, &D_800A28D8, 0);
        D_800A28D8.coord2 = &D_800A2888;
        D_800A28D8.attribute = 0;
    }
}

// FUNCTION: VS.BIN:0x80080B38
void func_80080B38(void)
{
    RECT rect;
    short i;
    int row;
    int count;

    D_80099CAA++;
    if (D_80099CAA > 1) {
        rect.x = 0x2E8;
        rect.y = 0x178;
        rect.w = 0x18;
        rect.h = 8;
        StoreImage(&rect, D_800A2900);
        i = 0;
        count = 15;
        do {
            row = count - i;
            rect.y = row * 8 + 0xF8;
            MoveImage(&rect, 0x2E8, (row *= 2) * 4 + 0x100);
            i++;
        } while (i < count);
        rect.y = 0x100;
        LoadImage(&rect, D_800A2900);
        D_80099CAA = 0;
    }
}

// FUNCTION: VS.BIN:0x80080C24
void func_80080C24(void)
{
    RECT rect;

    D_80099CAC++;
    if (D_80099CAC > 1) {
        rect.x = 0x360;
        rect.y = 0x100;
        rect.w = 2;
        rect.h = 0x60;
        StoreImage(&rect, D_800A2C00);
        rect.x = 0x362;
        rect.w = 0x1E;
        MoveImage(&rect, 0x360, 0x100);
        rect.x = 0x37E;
        rect.w = 2;
        LoadImage(&rect, D_800A2C00);
        D_80099CAC = 0;
    }
}

// FUNCTION: VS.BIN:0x80080CE4
void func_80080CE4(void *data)
{
    RECT rect;
    u_long *frame;
    u_long *words = data;

    D_800A2538++;
    if (D_800A2538 > 3) {
        D_800A2538 = 0;
        frame = words + words[D_800A253C + 1];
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
        D_800A253C = (D_800A253C + 1) % 2;
    }
}

// FUNCTION: VS.BIN:0x80080DD0
void func_80080DD0(unsigned short value)
{
    D_800A2F20 = 0;
    D_800A2F24 = 0;
    D_800A2F28 = value;
    D_800A2F1C = (void *)D_8009D5A8[D_800A34B8->selection][0];
    D_8009D624++;
    D_800A2F18 = D_8009D5A4[D_800A34B8->selection][0];
}

// FUNCTION: VS.BIN:0x80086A58
PACKET *func_80086A58(GsOT_TAG *tag, PACKET *packet, int alternate,
                       int value, int *state, int flags)
{
    int finished = 0;
    int phase;
    int x;
    int left;

    if (value == 0) return packet;
    if (value < 0) value = -value;
    phase = *state;
    left = -104;
    if (phase < 16) {
        x = 16 - phase;
        packet = func_8007BE5C(tag, packet, x * x, -32, value, left);
    } else {
        phase -= 16;
        if (phase < 20) {
            packet = func_8007BE5C(tag, packet, 0, -32, value, left);
        } else {
            phase -= 20;
            if (phase < 16) {
                packet = func_8007BE5C(tag, packet, -phase * phase, -32, value, left);
            } else {
                finished = 1;
            }
        }
    }
    if (finished) {
        *state = -1;
    } else if (flags == 0) {
        ++*state;
    }
    return packet;
}

// FUNCTION: VS.BIN:0x80086D60
PACKET *func_80086D60(GsOT_TAG *tag, PACKET *packet, int alternate,
                       int *state, int paused, int extra)
{
    int y;

    if (*state >= 0) {
        y = -48;
        if (alternate != 0) {
            y = -16;
        }
        packet = func_8007D4CC(tag, packet, 0, y, extra);
        if (*state >= 41) {
            *state = -1;
        } else if (paused == 0) {
            ++*state;
        }
    }
    return packet;
}

// FUNCTION: VS.BIN:0x80086DE0
int func_80086DE0(int event, int selection, int value, int mode)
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
        *(void **)buffer->unknown_78 = func_80086F9C(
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

// FUNCTION: VS.BIN:0x80086F9C
void *func_80086F9C(u_long *ot, void *cursor, unsigned int pressed,
                    BpMenuState *state, int x, int y)
{
    SpriteTexture texture = D_80097110;
    RECT font = D_8009711C;
    CVECTOR color = D_80097124;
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
        cursor = func_8008778C(ot, cursor, state->selection, x, y, 0, state->mode, 0);
        cursor = func_80087DE8(ot, cursor, state->selection, x, y + 48, 0, state->mode, 0);
        cursor = func_80088474(ot, cursor, state->selection, x, y + 96, 0, state->mode, 0);
        if (pressed != -1 && state->timer == 0) {
            cursor = func_800892B8(ot, cursor, x + 56,
                                  bp_menu_cursor_y(state->value * 48, y + 60),
                                  100 - ((D_80047DC0 & 15) >> 1));
        }
        break;
    case 1:
        cursor = func_8008751C(ot, cursor, state->value, state->selection,
                              state->delay, state->mode, x, y);
        break;
    case 2:
        cursor = func_8008751C(ot, cursor, state->value, state->selection,
                              20 - state->delay, state->mode, x, y);
        break;
    case 3:
        switch (state->value) {
        case 0:
            cursor = func_8008778C(ot, cursor, state->selection, x, y, 256, state->mode, 0);
            break;
        case 1:
            cursor = func_80087DE8(ot, cursor, state->selection, x, y, 256, state->mode, 0);
            break;
        case 2:
            cursor = func_80088474(ot, cursor, state->selection, x, y, 256, state->mode, 0);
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

// FUNCTION: VS.BIN:0x8008751C
unsigned char *func_8008751C(u_long *ot, unsigned char *packet, int value, int selection,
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
    packet = func_8008778C(ot + 1, packet, selection, offset_x + x,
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
    packet = func_80087DE8(ot + 1, packet, selection, offset_x + x,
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
    return func_80088474(ot + 1, packet, selection, offset_x + x,
                         offset_y + y, progress, mode, 0);
}

// FUNCTION: VS.BIN:0x800888D4
PACKET *func_800888D4(unsigned long *ordering_table, PACKET *packet,
                     int x, int y, int index, unsigned int *record, int selected)
{
    VsResultVariants labels = D_80097174;
    VsStatusIcons icons = D_80097194;
    VsStatusPages pages = D_800971B0;
    VsRankingTextures textures = D_800971C0;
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

// FUNCTION: VS.BIN:0x80088CF4
DR_TPAGE *func_80088CF4(unsigned long *ordering_table, SPRT *sprite, int x, int y,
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

// FUNCTION: VS.BIN:0x80088EE0
unsigned char *func_80088EE0(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text)
{
    RECT texture = D_8009711C;
    CVECTOR color = D_80097124;

    return func_80012C30(ordering_table, packet, &texture, 0x733e,
                         x, y + 2, text, &color, 0);
}

// FUNCTION: VS.BIN:0x80088F68
DR_TPAGE *func_80088F68(unsigned long *ordering_table, SPRT *sprite, int start_x, int y,
                        unsigned int value, int highlighted, int mode)
{
    SpriteTexture texture = D_80097238;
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

// FUNCTION: VS.BIN:0x800892B8
DR_TPAGE *func_800892B8(unsigned long *ordering_table, SPRT_16 *sprite,
                        int x, int y, int spacing)
{
    VsMarkerTextures textures;
    int i;
    int shade;

    textures = D_80097244;
    i = 0;
    shade = 0x80;
    x = x - spacing / 2 - 8;
    do {
        sprite = ((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
                  func_80012AE8)(ordering_table, sprite, x, y, &textures.entries[i], shade);
        x += spacing;
        i++;
    } while (i < 2);
    return func_80012B6C(ordering_table, (DR_TPAGE *)sprite, 0x17);
}

// FUNCTION: VS.BIN:0x80089B40
int func_80089B40(unsigned short bits)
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

// FUNCTION: VS.BIN:0x8008AE8C
SPRT *func_8008AE8C(unsigned long *ordering_table, SPRT *sprite, int x, int y,
                    int selection, int *values, int show_second)
{
    BpResultTextures textures = D_800972AC;
    BpResultPositions positions = D_80097308;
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
    sprite = (SPRT *)func_80088CF4(ordering_table, sprite, x + 0x80, 0x60,
                                  values[0], values[3] == 0);
    sprite = (SPRT *)func_80088F68(ordering_table, sprite, x + 0x88, 0x80,
                                  values[1], values[4] == 0, 2);
    sprite = (SPRT *)func_80088F68(ordering_table, sprite, x + 0x88, 0xa0,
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
                sprite = (SPRT *)func_800892B8(ordering_table, (SPRT_16 *)sprite,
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

// FUNCTION: VS.BIN:0x8008B1F8
PACKET *func_8008B1F8(GsOT_TAG *tag, PACKET *packet, int *value,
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
        packet = func_8008B7A8(tag, packet, x, y, -160, -120, 0, -1,
                               value, active, D_80047DC0);
        packet = func_8001DE20(tag, packet, x, y, -160, -120);
    }
    if (paused == 0) {
        *state += 1;
        D_80047DC0 += 2;
    }
    return packet;
}

// FUNCTION: VS.BIN:0x8008B3E4
int func_8008B3E4(int course, int *option, int active)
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

    results = D_80097330;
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
        buttons[0] = func_800756F4();
        buttons[1] = func_800757A8(buttons[0]);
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
        *(PACKET **)current->unknown_78 = func_8008B7A8(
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

// FUNCTION: VS.BIN:0x8008C48C
PACKET *func_8008C48C(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    int x = 0;
    int y = 0;
    SpriteTexture texture = D_80097434;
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
            packet = func_8008C758(tag, packet, x, y, -160, -120, -1, D_80047DC0);
            packet = func_8001DE20(tag, packet, x, y, -160, -120);
        }
    }
    if (*state < 15) {
        int bounce;
        packet = (PACKET *)func_8007BA84(tag, packet, 0,
                                          (bounce = 13 - *state, -bounce * bounce - 28),
                                          &texture, (15 - *state) * 368 + 4096, 0);
    } else {
        packet = (PACKET *)func_8007BA84(tag, packet, 0, -32,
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

// FUNCTION: VS.BIN:0x8008C758
PACKET *func_8008C758(GsOT_TAG *tag, PACKET *packet, int x, int y,
                     int offset_x, int offset_y, int mode, int phase)
{
    int vertical_offset = offset_y;
    int selection = mode;
    int animation_phase = phase;
    BpMenuTextures textures = D_80097440;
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
            packet = (PACKET *)func_800892B8((unsigned long *)tag, (SPRT_16 *)packet,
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

// FUNCTION: VS.BIN:0x8008D74C
unsigned int func_8008D74C(int mode, int value)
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
        cursor = func_8008D970(*(u_long **)buffer->unknown_70 + 2,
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

// FUNCTION: VS.BIN:0x8008DC30
SPRT *func_8008DC30(u_long *ordering_table, SPRT *cursor)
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

// FUNCTION: VS.BIN:0x8008DD08
SPRT *func_8008DD08(u_long *ordering_table, SPRT *cursor, int selection)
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

// FUNCTION: VS.BIN:0x8008E02C
SPRT *func_8008E02C(u_long *ordering_table, SPRT *cursor)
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

// FUNCTION: VS.BIN:0x8008E680
POLY_FT4 *func_8008E680(u_long *ordering_table, POLY_FT4 *cursor,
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

// FUNCTION: VS.BIN:0x8008E9BC
void func_8008E9BC(int radius, SVECTOR *rotation, SVECTOR *result)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result->vx = horizontal * rsin(rotation->vy) >> 12;
    result->vy = radius * rsin(rotation->vx) >> 12;
    result->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: VS.BIN:0x8008EA64
long func_8008EA64(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: VS.BIN:0x8008EAFC
void func_8008EAFC(unsigned char *source, BpKidHeader *dest, unsigned int sourceSize,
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

// FUNCTION: VS.BIN:0x8008ED00
unsigned int func_8008ED00(VsRelativeTableHeader *table)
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

// FUNCTION: VS.BIN:0x8008ED5C
int func_8008ED5C(BpKidHeader *source, unsigned char *output)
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

// FUNCTION: VS.BIN:0x8008EE8C
void func_8008EE8C(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
{
    BpModelObject *model;
    BpPrimitiveHeader *primitive;
    unsigned int remaining;
    SVECTOR *vertices, *normals;
    short transparent;
    SVECTOR *v0, *v1, *v2, *normal;
    EVECTOR *clipped[20];
    CVECTOR color;
    long depth_cue, flags, depth, area;
    long gte_scratch;
    long long status;
    int mode;
    POLY_F3 *packet;
    int result;
    short out0, out1, out2;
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
        transparent = mode & 2;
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
            if (depth < D_800A3240) {
                goto flat_done;
            }
            if (transparent) {
                result = rand() % 60;
                SetDrawMode(&D_800A2F30, 0, 0, GetTPage(0, result == 0, 0, 0), 0);
            }

            if (flags < 0) {
                goto clip_flat;
            }
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                result = func_8008F9D8(&screen[0], &screen[1], &screen[2]);
            }
            if (flags < 0) {
                goto clip_flat;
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
                goto flat_done;
            }
            packet = (POLY_F3 *)D_80058ACC;
            SetPolyF3(packet);
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : : "r" (normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%1)" : "=r" (status) : "r" (&packet->r0) : "memory");
            /* Copy each aligned XY pair as one packet word. */
            *(u_long *)&packet->x0 = scratch[0];
            *(u_long *)&packet->x1 = scratch[1];
            *(u_long *)&packet->x2 = scratch[2];
            packet->code = 0x20;
            depth >>= shift;
            if (transparent) {
                packet->code |= 2;
            }
            ((GsOT_TAG *)packet)->p = ot->org[depth].p;
            ot->org[depth].p = (u_long)packet;
            D_80058ACC += sizeof(POLY_F3);
            if (transparent) {
                func_80094654(&ot->org[depth], &D_800A2F30);
            }
            goto flat_done;

        clip_flat:
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                out0 = func_8008F960(screen[0].vx, screen[0].vy);
                out1 = func_8008F960(screen[1].vx, screen[1].vy);
                out2 = func_8008F960(screen[2].vx, screen[2].vy);
            }

            /* Test each edge using the horizontal and vertical outcode bits. */
            if (!out0 || !out1 || !out2 ||
                ((out0 & 3) != (out1 & 3) && (out0 & 12) != (out1 & 12)) ||
                ((out1 & 3) != (out2 & 3) && (out1 & 12) != (out2 & 12)) ||
                ((out2 & 3) != (out0 & 3) && (out2 & 12) != (out0 & 12))) {
            needs_clip:
                result = -1;
            } else {
                result = 0;
            }
            if (result != -1) {
                goto flat_done;
            }

            count = Clip3FP(v0, v1, v2, clipped);
            if (count < 3) {
                goto flat_done;
            }
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (*(u_long *)&clipped[0]->sxy), "r" (*(u_long *)&clipped[1]->sxy),
                    "r" (*(u_long *)&clipped[2]->sxy) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
            if (area <= 0) {
                goto flat_done;
            }
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : : "r" (normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%0)" : : "r" (&color) : "memory");
            depth >>= shift;

            /* The clipped polygon is a fan anchored at vertex zero. */
            for (i = 1; i < count - 1; i++) {
                packet = (POLY_F3 *)D_80058ACC;
                SetPolyF3(packet);
                *(u_long *)&packet->x0 = *(u_long *)&clipped[i]->sxy;
                *(u_long *)&packet->x1 = *(u_long *)&clipped[i + 1]->sxy;
                *(u_long *)&packet->x2 = *(u_long *)&clipped[0]->sxy;
                *(u_long *)&packet->r0 = *(u_long *)&color;
                packet->code = 0x20;
                D_80058ACC += sizeof(POLY_F3);
                if (transparent) {
                    packet->code |= 2;
                }
                ((GsOT_TAG *)packet)->p = ot->org[depth].p;
                ot->org[depth].p = (u_long)packet;
                if (transparent) {
                    func_80094654(&ot->org[depth], &D_800A2F30);
                }
            }
        flat_done:
            remaining--;
            primitive += 4;
            break;
        }
        /* Read the leading halfword after updating the packet cursor.
         * Each step through the primitive stream advances one 32-bit word. */
        case 0x24:
            D_80058ACC = func_8009230C((BpTexturedTriangle *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x34:
            D_80058ACC = func_800917FC((BpGT3Primitive *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x30:
            D_80058ACC = (PACKET *)func_80091170((BpG3Primitive *)primitive, vertices, normals,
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
            D_80058ACC = func_8008FB84((TMD_P_TNF3 *)primitive, vertices,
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
            D_80058ACC = func_800906A8((TMD_P_TNG3 *)primitive, vertices,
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

// FUNCTION: VS.BIN:0x8008F960
short func_8008F960(short x, short y)
{
    short result = x < D_800A3270;

    if (D_800A3278 < x) {
        result |= 2;
    }
    if (y < D_800A3274) {
        result |= 4;
    }
    if (D_800A327C < y) {
        result |= 8;
    }
    return result;
}

// FUNCTION: VS.BIN:0x8008F9D8
int func_8008F9D8(DVECTOR *first, DVECTOR *second, DVECTOR *third)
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

// FUNCTION: VS.BIN:0x80092D24
void func_80092D24(int near_limit, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    D_800A3240 = near_limit;
    D_800A3630 = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    D_800A3270 = offset_x - D_80058E10 / 2;
    D_800A3278 = offset_x + D_80058E10 / 2;
    D_800A3274 = offset_y - D_80058E18 / 2;
    D_800A327C = offset_y + D_80058E18 / 2;
    projection = ReadGeomScreen();
    InitClip(D_800A2F40, D_80058E10, D_80058E18, projection, 0, 0x7FFF);
}

// FUNCTION: VS.BIN:0x80092DEC
void func_80092DEC(int near_limit)
{
    D_800A3240 = near_limit;
}

// FUNCTION: VS.BIN:0x80092DFC
void func_80092DFC(int near_limit)
{
    D_800A3630 = near_limit;
}

// FUNCTION: VS.BIN:0x80092E0C
long func_80092E0C(short x, short z)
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

// FUNCTION: VS.BIN:0x80092E64
int func_80092E64(short x, short z)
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

// FUNCTION: VS.BIN:0x80092ECC
void func_80092ECC(VECTOR *start, VECTOR *end, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start->vx + (end->vx - start->vx) * distance_start / total;
    out->vy = start->vy + (end->vy - start->vy) * distance_start / total;
    out->vz = start->vz + (end->vz - start->vz) * distance_start / total;
}

// FUNCTION: VS.BIN:0x800933C8
int func_800933C8(int value, char *buffer, int width, char pad)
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

// FUNCTION: VS.BIN:0x80093560
void func_80093560(GsOT_TAG *tag, int font)
{
    *(DR_MODE *)D_80058ACC = D_800A3288[font].mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: VS.BIN:0x800935FC
int func_800935FC(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
            func_800945D0(tag, sprite);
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

// FUNCTION: VS.BIN:0x80093800
void func_80093800(GsOT_TAG *tag, int font, unsigned char *text,
                   int column, int row, int wrap)
{
    SPRT *sprite = &D_800A3288[font].sprite;
    DR_MODE *mode = &D_800A3288[font].mode;
    int width = D_800A3288[font].width;
    int height = D_800A3288[font].height;
    int x;
    int y;

    if (column < 0) {
        x = -(strlen(text) >> 1) * sprite->w;
    } else {
        x = column * sprite->w - (D_80058E10 >> 1);
    }
    y = 0;
    do {
        if (row >= 0) {
            y = row * sprite->h - (D_80058E18 >> 1);
        }
    } while (0);
    func_800935FC(tag, sprite, text, x, y, width, height, wrap);
    func_80094654(tag, mode);
}

// FUNCTION: VS.BIN:0x800939C0
int func_800939C0(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int abr)
{
    VsHudFontInit *font;
    int index;
    int y;

    if (D_800A3280 < 8) {
        font = &D_800A3288[D_800A3280];
        func_800946C4(tim, &font->sprite, &font->mode, abr);
        font->sprite.w = width;
        font->sprite.h = height;

        tim++;
        if ((*tim >> 3) & 1) {
            tim++;
            ((int *)((unsigned char *)font + 0x24))[2] = ((unsigned short *)tim)[2];
            ((int *)((unsigned char *)font + 0x24))[3] = ((unsigned short *)tim)[3];
            tim += *tim / 4;
        } else {
            tim++;
        }
        ((int *)((unsigned char *)font + 0x24))[0] = ((unsigned short *)tim)[2];
        index = D_800A3280++;
        y = ((unsigned short *)tim)[3];
        font->width = advance_x;
        font->height = advance_y;
        ((int *)((unsigned char *)font + 0x24))[1] = y;
    } else {
        index = -1;
    }
    return index;
}

// FUNCTION: VS.BIN:0x80093AF8
void func_80093AF8(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    VsHudFontInit *base = D_800A3288;
    VsHudFontInit *entry;

    entry = &base[font];
    entry->sprite.r0 = red;
    entry->sprite.g0 = green;
    entry->sprite.b0 = blue;
}

// FUNCTION: VS.BIN:0x80093B28
void func_80093B28(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    VsHudFontInit *fonts = D_800A3288;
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

// FUNCTION: VS.BIN:0x80093B7C
void func_80093B7C(VECTOR *input, VECTOR *output)
{
    if (D_800A3248.vx != D_800A34F0.vx ||
        D_800A3248.vy != D_800A34F0.vy ||
        D_800A3248.vz != D_800A34F0.vz) {
        D_800A3610 = D_80058E20;
        D_800A3248.vx = -D_800A34F0.vx;
        D_800A3248.vy = -D_800A34F0.vy;
        D_800A3248.vz = -D_800A34F0.vz;
        RotMatrix(&D_800A3248, &D_800A3610);
        D_800A3248 = D_800A34F0;
    }
    PushMatrix();
    ApplyMatrixLV(&D_800A3610, input, output);
    PopMatrix();
}

// FUNCTION: VS.BIN:0x80093CEC
void func_80093CEC(SVECTOR *input, SVECTOR *output)
{
    if (D_800A3248.vx != D_800A34F0.vx ||
        D_800A3248.vy != D_800A34F0.vy ||
        D_800A3248.vz != D_800A34F0.vz) {
        D_800A3610 = D_80058E20;
        D_800A3248.vx = -D_800A34F0.vx;
        D_800A3248.vy = -D_800A34F0.vy;
        D_800A3248.vz = -D_800A34F0.vz;
        RotMatrix(&D_800A3248, &D_800A3610);
        D_800A3248 = D_800A34F0;
    }
    PushMatrix();
    ApplyMatrixSV(&D_800A3610, input, output);
    PopMatrix();
}

// FUNCTION: VS.BIN:0x80093E5C
void func_80093E5C(SVECTOR *input, SVECTOR *output)
{
    if (D_800A3248.vx != D_800A34F0.vx ||
        D_800A3248.vy != D_800A34F0.vy ||
        D_800A3248.vz != D_800A34F0.vz) {
        D_800A3248 = D_800A34F0;
        D_800A34C8 = D_80058E20;
        RotMatrix(&D_800A34F0, &D_800A34C8);
    }
    PushMatrix();
    ApplyMatrixSV(&D_800A34C8, input, output);
    PopMatrix();
}

// FUNCTION: VS.BIN:0x80093F84
void func_80093F84(SVECTOR *rotation)
{
    D_800A34F0.vx = 0;
    D_800A34F0.vy = 0;
    D_800A34F0.vz = 0;
    D_800A3248 = D_800A34F0;
    D_800A34C8 = D_80058E20;
    D_800A3610 = D_80058E20;
    D_800A34F0 = *rotation;
    D_800A34F0.vx = (D_800A34F0.vx << 20) >> 20;
    D_800A34F0.vy = (D_800A34F0.vy << 20) >> 20;
    D_800A34F0.vz = (D_800A34F0.vz << 20) >> 20;
}

// FUNCTION: VS.BIN:0x800940C8
void func_800940C8(void)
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

// FUNCTION: VS.BIN:0x800945D0
void func_800945D0(GsOT_TAG *tag, SPRT *sprite)
{
    *(SPRT *)D_80058ACC = *sprite;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(SPRT);
}

// FUNCTION: VS.BIN:0x80094654
void func_80094654(GsOT_TAG *tag, DR_MODE *mode)
{
    *(DR_MODE *)D_80058ACC = *mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: VS.BIN:0x800946C4
void func_800946C4(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr)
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

// FUNCTION: VS.BIN:0x80094884
void func_80094884(VsSetupState *setup, int object_address,
                   int coordinate_address, int parameter_address,
                   int object_count, VsSnapshot *snapshot)
{
    BpAnimationState *state = (BpAnimationState *)setup;
    GsDOBJ3 *objects = (GsDOBJ3 *)object_address;
    GsCOORDINATE2 *coordinates = (GsCOORDINATE2 *)coordinate_address;
    GsCOORD2PARAM *parameters = (GsCOORD2PARAM *)parameter_address;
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
    GsLinkObject3((unsigned long)snapshot, objects);
    for (i = 0; i < object_count; i++) {
        if (objects[i].pmd != 0) {
            func_80094190(&objects[i]);
        }
    }
}

// FUNCTION: VS.BIN:0x80094950
void func_80094950(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third)
{
    if (first != 0) {
        D_800A3200[0] = *first;
    }
    if (second != 0) {
        D_800A3200[1] = *second;
    }
    if (third != 0) {
        D_800A3200[2] = *third;
    }
}

// FUNCTION: VS.BIN:0x800949F8
BpAnimationFrame *func_800949F8(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_80094A9C(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: VS.BIN:0x80095084
GsDOBJ3 *func_80095084(BpAnimationState *state, unsigned long id)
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

// FUNCTION: VS.BIN:0x800950DC
GsDOBJ3 *func_800950DC(BpAnimationState *state, unsigned long id, const unsigned long *ids)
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

// FUNCTION: VS.BIN:0x8009518C
GsDOBJ3 *func_8009518C(BpAnimationState *state, unsigned long id)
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

// FUNCTION: VS.BIN:0x80095258
GsDOBJ3 *func_80095258(BpAnimationState *state, unsigned long id)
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

// FUNCTION: VS.BIN:0x800952F4
void func_800952F4(BpAnimationState *state, const int *indices,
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

// FUNCTION: VS.BIN:0x80095420
int func_80095420(unsigned int *entry)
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

// FUNCTION: VS.BIN:0x80095474
BpAnimationFrame *func_80095474(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_80095518(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: VS.BIN:0x80095518
void *func_80095518(void *command, BpAnimationState *state,
                     const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 fallback_object;
    MATRIX fallback_matrix;
    GsCOORD2PARAM fallback_parameters;
    int *cursor = command;
    unsigned int header = *cursor++;
    unsigned int id = header & 0xffff;
    unsigned int opcode = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = func_80095084(state, id);
    GsDOBJ3 *object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        object = &fallback_object;
        matrix = &fallback_matrix;
        parameters = &fallback_parameters;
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
                parameters->rotate.vx -= cursor[0] / 360;
                parameters->rotate.vy -= cursor[1] / 360;
                parameters->rotate.vz -= cursor[2] / 360;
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
                parameters->rotate.vx = cursor[0] / 360;
                parameters->rotate.vy = cursor[1] / 360;
                parameters->rotate.vz = cursor[2] / 360;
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
                object->coord2->super = func_80095084(state, parent_id)->coord2;
            }
        }
        break;
    case 2:
        func_800952F4(state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                func_8009518C(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                func_80095258(state, id);
            }
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: VS.BIN:0x8006C868
void func_8006C868(VsSurfaceMotionPlayer *motion_player)
{
    VsCoursePlayer *player = (VsCoursePlayer *)motion_player;
    BpSurfaceState *previous;
    int speed;
    int heading;
    int velocity_heading;
    unsigned int buttons;
    unsigned int previous_buttons;
    int mode = player->course_mode;
    long velocity_x = player->velocity.vx;
    long velocity_z = player->velocity.vz;
    int motion = player->motion;
    int scratch;
    int initial_mode = player->motion_mode;
    VECTOR *start;
    VECTOR *end;
    BpSurfaceState *surface;
    BpSurfaceState *alternate;
    int angle;
    unsigned int pressed;
    VECTOR *position;
    int velocity_delta, entry_delta, turn_delta;
    int limit;

    speed = player->speed;
    velocity_heading = ratan2(velocity_x, velocity_z);
    buttons = player->surface.kind;
    start = 0;
    previous_buttons = player->previous_surface.kind;
    end = 0;
    func_80071EC0();
    previous = &player->previous_surface;
    surface = &player->surface;
    alternate = &player->alternate_surface;
    player->contact = 0;

    if (mode == 0) {
        /* Find the segment containing the previous position. */
        if (previous->word_50 != -2 || previous->mode != 0 || motion != 0 || initial_mode != 0)
            goto update;
        angle = previous->surface;
        scratch = 0;
        if (scratch < D_800A22BC) {
            do {
                if (D_800A22C0[scratch]->index <= angle &&
                    angle <= D_800A22C0[scratch][D_800A22C8[scratch] - 1].index) {
                    int result = func_8006D15C((BpPlayer *)player, D_800A22C0[scratch],
                                               (VECTOR *)&previous->x, scratch, angle);
                    if (result >= 0) {
                        player->course = scratch;
                        player->segment = result;
                        break;
                    }
                }
                scratch++;
            } while (scratch < D_800A22BC);
        }
        if (scratch >= D_800A22BC) goto update;

        start = &D_800A22C0[player->course][player->segment].position;
        end = &D_800A22C0[player->course][player->segment + 1].position;
        heading = ratan2(end->vx - start->vx, end->vz - start->vz);

        /* Wrap each difference to a signed 12-bit angle. */
        angle = (heading - velocity_heading) << 20 >> 20;
        scratch = 1;
        if (angle > 0) scratch = -1;
        if (angle < 0) velocity_delta = -angle;
        else velocity_delta = angle;
        if (velocity_delta > 0x155) goto update;

        angle = (heading - player->heading) << 20 >> 20;
        if (angle < 0) entry_delta = -angle;
        else entry_delta = angle;
        angle = entry_delta;
        if (angle <= 0x400) entry_delta = angle;
        else entry_delta = 0x800 - angle;
        if (entry_delta >= 0x155) {
            mode = func_800704BC(start, end, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
        } else if (player->trigger == 0) {
            pressed = (buttons ^ previous_buttons) & buttons;
            if ((pressed & D_8009D642) || (pressed & D_8009D63E)) {
                mode = func_800704BC(start, end, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
                if (mode == 3) {
                    if (pressed & D_8009D642) {
                        mode = 1;
                        player->trigger = 1;
                    } else {
                        mode = 2;
                        player->trigger = 2;
                    }
                }
            }
        }
        if (mode != 0) {
            player->timer = 0;
            player->lean = scratch;
        }
    } else {
        start = &D_800A22C0[player->course][player->segment].position;
        end = &D_800A22C0[player->course][player->segment + 1].position;
        heading = ratan2(end->vx - start->vx, end->vz - start->vz);
    }
update:
    if (mode != 0) {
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
        if (mode == 3) {
            scratch = player->lean;
            angle = scratch / 32;
            if (scratch != 0) {
                if (scratch < 0) angle -= 2;
                else angle += 2;
            }
            if (buttons & D_8009D62C) {
                angle--;
                if (scratch >= 0) goto lean_left;
                scratch += angle;
                goto lean_done;
            }
            if (buttons & D_8009D62E) {
                angle++;
                if (scratch <= 0) goto lean_right;
                scratch += angle;
                goto lean_done;
            }
            if (angle == 0) {
                if (previous_buttons & D_8009D62C) {
lean_left:
                    angle = -1;
                    goto lean_add;
                }
                if (previous_buttons & D_8009D62E) {
lean_right:
                    angle = 1;
                }
            }
lean_add:
            scratch += angle;
lean_done:
            player->lean = scratch;
        }

        /* Advance along the segment, then resolve the two surface queries. */
        position = (VECTOR *)&surface->x;
        player->course_heading = heading;
        angle = func_80070718(start, end, position, position, speed);
        player->speed = speed;
        scratch = rsin(angle);
        player->velocity.vx = (speed >> 6) * (scratch >> 6);
        scratch = rcos(angle);
        player->velocity.vz = (speed >> 6) * (scratch >> 6);
        func_8006F8F4(position, surface->surface, surface, 0);
        if (surface->surface >= 0) {
            angle = func_8006F8F4(position, surface->surface, alternate, 1);
            if (alternate->surface >= 0) {
                if (surface->mode != 0) {
                    scratch = player->acceleration_y;
                    player->velocity.vy += scratch / 30;
                    surface->y += (player->velocity.vy >> 4) / 30;
                    if (surface->y >= angle) surface->mode = 0;
                }
                if (surface->mode == 0) {
                    surface->y = angle;
                    player->velocity.vy = 0;
                }
                surface->word_50 = -2;
                alternate->word_18 = -1;
            } else {
                scratch = surface->height - surface->y;
                limit = 100;
                if ((unsigned int)(surface->mode - 1) < 2) {
                    if (scratch <= 0) surface->mode = 0;
                } else if (scratch <= limit) {
                    surface->mode = 0;
                    if (scratch > 0) surface->y = surface->height - (scratch >> 1);
                } else surface->mode = 2;
                surface->word_50 = 0;
                player->velocity.vy = 0;
            }
            alternate->y = surface->y;
            alternate->mode = surface->mode;
            func_80070B6C(player, (VECTOR *)&previous->x, (VECTOR *)&surface->x, surface->height);
            func_800710A4(player, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
        } else {
            alternate->word_18 = 0;
            *surface = *previous;
        }

        if (surface->x == end->vx && surface->z == end->vz) {
            if (surface->mode == 0 && player->segment < D_800A22C8[player->course] - 2)
                player->segment++;
            else mode = 0;
        } else if (surface->mode == 0) {
            if (mode == 3) mode = 0;
            angle = (heading - player->heading) << 20 >> 20;
            if (angle < 0) {
                angle = -angle;
                player->side = 0;
            } else player->side = -1;
            if (angle <= 0x400) turn_delta = angle;
            else turn_delta = 0x800 - angle;
            if (turn_delta >= 0x155) {
                scratch = -0x400;
                if (player->side == 0) scratch = 0x400;
                mode = 3;
                player->heading = (heading + scratch) << 20 >> 20;
            }
        }
        player->acceleration_x = 0;
        player->acceleration_y = 0;
        player->acceleration_z = 0;
    } else {
        func_8006D26C((void *)player, player->fallback);
    }

    player->previous_contact = player->contact;
    ((VsSurfacePlayer *)player)->surface = surface->surface;
    player->location.entry = &D_800A323C[surface->surface];
    player->location.related[0] = player->location.entry->related[0];
    player->location.related[1] = player->location.entry->related[1];
    player->location.related[2] = player->location.entry->related[2];
    player->location.x = ((int *)player->location.entry->unknown_00)[0];
    player->location.y = ((int *)player->location.entry->unknown_00)[1];
    player->location.z = ((int *)player->location.entry->unknown_00)[2];
    if (surface->word_50 == 0) {
        mode = 0;
        player->course_heading = 0;
        player->lean = 0;
    }
    player->course_mode = mode;
    surface->kind = buttons;
}

// FUNCTION: VS.BIN:0x8005B5A8
int func_8005B5A8(void)
{
    int i = 0;
    VsPlayerResources **player = (VsPlayerResources **)D_800A3260;
    int pointer_offset = 0;
    unsigned char *base = D_8009D750;
    unsigned char *detail = base + 0xD00;
    unsigned char *primary = base;
    int data_offset = 0;
    int first_character = D_800A34B8->unknown_00[0];
    int course = D_800A34B8->selection;
    CVECTOR color = D_800959DC;
    CVECTOR *effect_color;
    void *allocation;
    int special;
    int value;
    int second_player;
    int option;
    int color_offset;
    int pitch;
    register int course_index;
    unsigned int buffer_size;
    VsPlayerResources *current;

    for (; i < 2; i++) {
        *player = func_8001F1A0(sizeof(VsPlayerResources));
        allocation = func_8001F1A0(0x1B8);
        *(void **)((unsigned char *)D_8009D6C4 + pointer_offset) = allocation;
        if (*player == 0) return 0;
        if (allocation == 0) return 0;

        effect_color = 0;
        if (D_800A34B8->selection == 6) effect_color = &color;
        (*player)->effects = func_80079C64(1, effect_color);
        func_8007A728((*player)->effects);
        (*player)->primary_data = primary;
        {
            unsigned char *secondary = base + 0x300;
            (*player)->secondary_data = (unsigned char *)(data_offset + (unsigned int)secondary);
        }
        (*player)->detail_data = detail;

        second_player = i != 0;
        if (i == 0) {
            special = first_character == 6;
        } else {
            value = D_800A34B8->unknown_00[5];
            special = value == 6;
        }
        current = *player;
        func_800654E4((VsSetupState *)current->primary_setup,
                      current->alternate_setup, second_player, -special);
        player++;
        pointer_offset += sizeof(void *);
        detail += 0x1288;
        primary += 0x1288;
        data_offset += 0x1288;
    }

    for (i = 0, buffer_size = 0x20C0; i < 2; i++) {
        D_800A2140[i].first = func_8001F1A0(buffer_size);
        if (D_800A2140[i].first == 0) return 0;
        D_800A2140[i].second = func_8001F1A0(buffer_size);
        if (D_800A2140[i].second == 0) return 0;
    }
    D_8009D690 = func_8001F1A0(0x40);
    if (D_8009D690 == 0) return 0;
    D_8009D694 = func_8001F1A0(0x40);
    if (D_8009D694 == 0) return 0;
    D_800A2174 = func_8001F1A0(0x50);
    if (D_800A2174 == 0) return 0;

    course_index = (short)course;
    color_offset = course_index * 8;
    D_800A2184 = course;
    pitch = D_80097A4A[course_index * 2];
    value = D_80097A48[course_index * 2];
    func_800788E0(D_800979CC[color_offset], D_800979CD[color_offset],
                  D_800979CE[color_offset], value, pitch);
    /* Read VsSelectionOptionView.option before clearing the other state. */
    option = *(short *)((unsigned char *)D_800A34B8 + 0x1C);
    D_8009D664 = 0;
    D_8009D660 = option;
    return -1;
}

// FUNCTION: VS.BIN:0x8005BECC
int func_8005BECC(int mode, int frame_limit)
{
    int limit;
    unsigned int previous_second_buttons;
    unsigned short checkpoint;
    short result;
    unsigned int buttons;
    /* After input handling this word holds saved flags, a nearby slot or a sound ID. */
    unsigned int previous_buttons;
    unsigned int pressed;
    BpViewState *control;
    int end_frame;
    BpMenuEntry *event;
    int index;
    VsResourceAllocation *player;
    GsOT *ot;
    BpNearbyPlayer *nearby;
    unsigned char shade;
    int position;
    int scratch;
    int inner;
    short section;
    unsigned int second_buttons;
    VsResourceAllocation *first;
    VsResourceAllocation *second;
    void *table;
    int pause_enabled;
    int running_phase;
    int phase;
    int pause_choice;
    int pause_player;
    int previous_remaining;
    int idle_countdown;
    unsigned short ambient_volume;
    int fade_step;
    int fade_start;

    pause_choice = -1;
    second_buttons = 0;
    pause_player = -1;
    previous_remaining = 0;
    idle_countdown = 150;
    {
        short finish_countdown[2];
        int simulation_state[2];

        short countdown;
        do {
            countdown = 150;
            ambient_volume = 0;
            finish_countdown[0] = countdown;
        } while (0);
        finish_countdown[1] = countdown;
        fade_step = 5;
        fade_start = frame_limit - 255 / fade_step;
        end_frame = frame_limit;
        buttons = 0;
        simulation_state[0] = 0;
        simulation_state[1] = 0;
        table = D_800A3260;
        first = ((VsResourceAllocation **)table)[0];
        second = ((VsResourceAllocation **)table)[1];
        if (fade_start == frame_limit) {
            fade_start = frame_limit - 1;
        }
        D_8009D6B4 = mode;
        func_80015C8C(0x5ce, 0x100000, 0x21, 0);
        func_8007DBA8(4, 0);
        table = D_800A3230;
        D_80097A88 = ((VsTimingPlayerView *)first)->checkpoint_times[0] + *(int *)table;
        D_800A2168[0] = func_8001F1A0(80000);
        if (D_800A2168[0] != 0) {
            D_800A2168[1] = func_8001F1A0(80000);
        }
        func_8001BCB4(-1, 2);
        if (frame_limit == 0) {
            D_8009D6B4 = 2;
        }

        if (D_8009D6B4 == 2) {
            phase = 0;
            func_80073110((VsFinishPlayer *)first, (VsFinishPlayer *)second, 4);
            for (index = 0; index < 2; index++) {
                player = D_800A3260[index];
                checkpoint = ((VsTimingPlayerView *)player)->checkpoint + 1;
                ((VsTimingPlayerView *)player)->checkpoint = checkpoint;
                ((VsTimingPlayerView *)player)->checkpoint_times[(short)checkpoint] = 0;
                for (inner = 0; inner < 3; inner++)
                    ((VsFrameUpdatePlayer *)player)->surfaces[inner].kind = 0;
            }
        } else {
            phase = 3;
            if (D_8009D6B4 != 8)
                func_80060A18(first, 5);
            func_80073110((VsFinishPlayer *)first, (VsFinishPlayer *)second, 3);
            for (index = 0; index < 2; index++) {
                player = D_800A3260[index];
                for (inner = 0; inner < 3; inner++)
                    ((VsFrameUpdatePlayer *)player)->surfaces[inner].kind = 0;
            }
            fade_step = 255 / (end_frame - fade_start);
        }
        D_8009D6CC[1] = *D_8009D6CC;
        pause_enabled = -(unsigned int)(phase != 3);
        running_phase = phase;
        if (-1 < D_800A34B8->record) {
            func_80017074((int)D_800A34B8->record, 2);
        }

        /* Each frame has two player ordering tables and one shared table. */
        while (D_8009D6B8 == 0) {
            {
                index = 0;
                limit = GsGetActiveBuff();
                GsSetWorkBase(D_800A2168[limit]);
                do {
                    D_800A3460[index] = &D_800A20F0[index][limit];
                    ClearOTagR((u_long *)D_800A3460[index]->org, 0x800);
                    index++;
                } while (index < 2);
                D_800A34A0 = &D_8009D668[limit];
                ClearOTagR((u_long *)D_800A34A0->org, 0x10);
            }
            do {
                previous_buttons = buttons;
            } while (0);
            buttons = func_800756F4();
            previous_second_buttons = second_buttons;
            second_buttons = func_800757A8(buttons);

            /* Modes 6 through 8 use recorded inputs. */
            if (D_8009D6B4 < 9) {
                if (D_8009D6B4 <= 5)
                    goto use_controller;
                for (index = 0; index < 2; index++) {
                    player = D_800A3260[index];
                    inner = ((VsInputHistoryPlayer *)player)->input_count;
                    ((VsManualControlPlayer *)player)->buttons = ((VsInputHistoryPlayer *)player)->input_history[inner];
                }
            } else {
use_controller:
                for (index = 0; index < 2; index++) {
                    if (index == 0)
                        ((VsManualControlPlayer *)D_800A3260[index])->buttons = buttons;
                    else
                        ((VsManualControlPlayer *)D_800A3260[index])->buttons = second_buttons;
                }
            }

            /* Draw the shared fade, then apply each viewport intensity. */
            ot = D_800A34A0;
            shade = D_800A34E8;
            if (shade != 0) {
                D_800A2188.r0 = shade;
                D_800A2188.g0 = shade;
                D_800A2188.b0 = shade;
                *(TILE *)D_80058ACC = D_800A2188;
                ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
                ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_80094654(&ot->org[3], &D_800A21A8);
            }
            ot = D_800A3460[0];
            shade = ((VsFrameUpdatePlayer *)first)->active;
            if (shade != 0) {
                D_800A2188.r0 = shade;
                D_800A2188.g0 = shade;
                D_800A2188.b0 = shade;
                *(TILE *)D_80058ACC = D_800A2188;
                ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
                ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_80094654(&ot->org[3], &D_800A21A8);
            }
            ot = D_800A3460[1];
            shade = ((VsFrameUpdatePlayer *)second)->active;
            if (shade != 0) {
                D_800A2188.r0 = shade;
                D_800A2188.g0 = shade;
                D_800A2188.b0 = shade;
                *(TILE *)D_80058ACC = D_800A2188;
                ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
                ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_80094654(&ot->org[3], &D_800A21A8);
            }

            if (D_8009D6B4 == 2) {
                if ((buttons & 0x20) != 0) {
                    if ((D_800A34AC->effect_volume != 0) && (((buttons ^ previous_buttons) & buttons & 1) != 0)) {
                        D_800A347C = -(unsigned int)(D_800A347C == 0);
                    }
                    if ((D_800A34AC->cd_volume != 0) && (((buttons ^ previous_buttons) & buttons & 2) != 0)) {
                        D_800A2178 = -(unsigned short)(D_800A2178 != -1);
                    }
                }
            } else {
                index = 0;
                if (D_800A34E8 == 0) {
                    if (D_8009D6B4 == 8) {
                        index = -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x8f0) != 0);
                    } else if ((((buttons ^ previous_buttons) & buttons & 0x800) != 0) ||
                        (((second_buttons ^ previous_second_buttons) & second_buttons & 0x800) != 0)) {
                        index = -1;
                    }
                }
                if (index == -1) {
                    fade_start = ((VsTimingPlayerView *)first)->elapsed_time;
                    end_frame = fade_start + 255 / fade_step;
                    if (((VsTimingPlayerView *)first)->finished_time < end_frame)
                        fade_step = 255 / (((VsTimingPlayerView *)first)->finished_time - fade_start);
                }
                if (fade_start <= ((VsTimingPlayerView *)first)->elapsed_time) {
                    if (((VsTimingPlayerView *)first)->elapsed_time == fade_start) {
                        func_8001742C(4);
                    }
                    limit = D_800A34E8 + fade_step;
                    limit = limit > 255 ? 255 : limit;
                    D_800A34E8 = limit;
                    if (limit == 255) {
                        D_8009D6B8 = 3;
                    }
                }
            }
            if ((((D_800A3604 != 0) || (D_800A3608 != 0)) && (phase == 0)) &&
                ((((VsImpactPlayer *)first)->camera->mode != 3 &&
                (((VsImpactPlayer *)second)->camera->mode != 3)))) {
                running_phase = 0;
                phase = 2;
                pause_choice = -1;
                pause_player = -(unsigned int)(D_800A3604 == 0);
                func_800607C8();
            }

            switch (phase) {
            case 0:
            case 3:
                if ((pause_enabled != 0) && (*D_8009D6CC != 3)) {
                    if ((((VsImpactPlayer *)second)->camera->mode != 3) &&
                        (((buttons ^ previous_buttons) & buttons & 0x800) != 0 ||
                        (((second_buttons ^ previous_second_buttons) & second_buttons & 0x800) != 0))) {
                        running_phase = phase;
                        phase = 2;
                        pause_choice = -1;
                        pause_player = -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x800) != 0);
                    }
                    if (phase - 1U < 2) {
                        func_80016860(0x16, 0x80);
                        func_800607C8();
                    }
                }

                /* Use the course sections to measure the lead between players. */
                func_8005F894();
                if (D_8009D6A8 != 0) {
                    index = func_8007D718(D_800A34B8->selection, ((VsFrameUpdatePlayer *)first)->surfaces[1].surface);
                    inner = func_8007D718(D_800A34B8->selection, ((VsFrameUpdatePlayer *)second)->surfaces[1].surface);
                    limit = index - inner;
                    if (limit < 0) {
                        D_8009D6A8 = -1;
                        limit = -limit;
                    } else {
                        D_8009D6A8 = -2;
                    }
                    if (limit < 3) {
                        D_8009D6A8 = 1;
                        D_8009D6AC = 0;
                    } else if (limit < 5) {
                        D_8009D6AC = 0x1199;
                    } else {
                        D_8009D6AC = 0x1266;
                    }
                } else {
                    D_8009D6AC = 0;
                }
                for (index = 0; index < 2; index++) {
                    player = D_800A3260[index];
                    control = (BpViewState *)((VsImpactPlayer *)player)->camera;
                    if (index != 0) {
                        inner = D_800A3494;
                        D_800A3494 = 0;
                    }
                    previous_buttons = (unsigned short)((VsImpactPlayer *)player)->count_impacts;

                    switch (control->state) {
                    case 3:
                        ((VsImpactPlayer *)player)->count_impacts = 0;
                        func_80074EB4((VsImpactPlayer *)player, 0);
                        control->unknown_06 = -1;
                        break;
                    case 4:
                        if (((VsImpactPlayer *)player)->secondary_view > 0)
                            goto normal_motion;
                        ((VsImpactPlayer *)player)->count_impacts = 0;
                        func_80075384((VsFrameUpdatePlayer *)player, 0, -1);
                        break;
                    default:
normal_motion:
                        if (control->unknown_06 != 0) {
                            func_80060A18(player, control->unknown_02);
                            control->unknown_06 = 0;
                        }
                        control->unknown_02 = control->state;
                        if (((VsTimingPlayerView *)player)->finished_time == 0) {
                            limit = -(D_8009D6A4 == 2);

                            switch (D_8009D6A8) {
                            case -1:
                                scratch = index == 0 ? D_8009D6AC : 0;
                                break;
                            case -2:
                                scratch = index != 0 ? D_8009D6AC : 0;
                                break;
                            default:
                                scratch = 0;
                                break;
                            }
                            func_8006624C((VsInputHistoryPlayer *)player, limit, scratch);
                        } else {
                            simulation_state[index] = func_8006988C((VsInputHistoryPlayer *)player, simulation_state[index]);
                        }
                        if (*(short *)(player->unknown_00 + 0x48c0) != 0)
                            func_80074D74((VsImpactPlayer *)player, 60, (VECTOR *)(player->unknown_00 + 0x2c));
                    }
                    if (index != 0)
                        D_800A3494 = inner;
                    ((VsImpactPlayer *)player)->count_impacts = previous_buttons;
                    ((VsPlayerHeadingView *)player)->heading = ((VsPlayerHeadingView *)player)->heading << 20 >> 20;
                    ((VsImpactPlayer *)player)->rotation_x = ((VsImpactPlayer *)player)->rotation_x << 20 >> 20;
                }
                if (D_8009D6BC >= 0)
                    D_8009D6BC++;
                break;
            case 1:
                if ((((buttons ^ previous_buttons) & buttons & 0x800) != 0) ||
                    (((second_buttons ^ previous_second_buttons) & second_buttons & 0x800) != 0)) {
                    phase = running_phase;
                    func_80060800();
                    pause_player = -1;
                }
                pressed = (buttons ^ previous_buttons) & buttons & 0x100;
                if ((pressed != 0) || (((second_buttons ^ previous_second_buttons) & second_buttons & 0x100) != 0)) {
                    phase = 2;
                    pause_player = -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x100) != 0);
                }
                break;
            case 2:
                func_80093B28(D_800A348C, 0, 0x80, 0x80, 0x80);
                func_80093800(D_800A34A0->org + 3, D_800A348C, (unsigned char *)D_800959E0, -1, 13, 0);
                if (pause_player == -1) {
                    scratch = (unsigned short)D_800959B4;
                    pause_choice = func_80074454(D_800A34A0, &D_800A3638, 6, (short)scratch, D_800959B6,
                        buttons, previous_buttons);
                } else if (pause_player == 0) {
                    scratch = (unsigned short)D_800959B4;
                    pause_choice = func_80074454(D_800A34A0, &D_800A3638, 6, (short)scratch, D_800959B6,
                        second_buttons, previous_second_buttons);
                }
                if ((((D_800A3604 != 0) || (D_800A3608 != 0)) && (pause_choice != 3)) &&
                    (pause_choice != 5)) {
                    pause_choice = -1;
                }

                switch (pause_choice) {
                case 3:
                    if (((buttons ^ previous_buttons) & buttons & 0x40) != 0) {
                        D_8009D6B8 = 6;
                    } else {
                        D_8009D6B8 = 7;
                    }
                    break;
                case 5:
                    D_8009D6B8 = 3;
                    break;
                case 4:
                    D_8009D6B8 = 2;
                    break;
                case -2:
                case 0:
                case 1:
                case 2:
                default:
                    func_80073F34();
                    pause_choice = -1;
                    pause_player = -1;
                    phase = running_phase;
                    func_80060800();
                case -1:
                    break;
                }
                break;
            }

            func_8005FBF0(D_8009D6B4, -1);
            index = 0;
            func_8005EEE0((VsPlayerHeadingView *)first, ((VsFinishSequencePlayer *)first)->camera_value);
            func_8005F5EC();

            /* The nearby list excludes the current player. */
            do {
                player = D_800A3260[index];
                inner = 0;
                do {
                    limit = 30;
                    if (index != inner) {
                        previous_buttons = index < inner ? inner - 1 : inner;
                        nearby = (BpNearbyPlayer *)(player->unknown_00 + (0x7fc + (short)previous_buttons * 8));
                        position = ((VsFrameUpdatePlayer *)player)->surfaces[1].surface;
                        if (position == ((VsFrameUpdatePlayer *)D_800A3260[inner])->surfaces[1].surface) {
                            limit = 3;
                            nearby->player = inner;
                        } else if (position == ((VsFrameUpdatePlayer *)D_800A3260[inner])->surfaces[1].surface + 1) {
                            limit = 7;
                            nearby->player = inner;
                        }
                        nearby->range = limit;
                        if (limit < 30) {
                            if (nearby->time < 0)
                                nearby->time = 0;
                        } else {
                            nearby->time = -1;
                        }
                    }
                    inner++;
                } while (inner < 2);
                index++;
            } while (index < 2);

            switch (D_8009D6B4) {
            case 2:
                limit = (((((VsSpawnPlayerView *)first)->saved_speed * 36) / 10) * 17) / 11;
                if (limit < ((VsSpawnPlayerView *)first)->speed >> 1) {
                    if ((phase == running_phase) && (((VsSpawnPlayerView *)first)->spawn->placement < 1)) {
                        idle_countdown--;
                    }
                } else {
                    idle_countdown = 150;
                }
                if (idle_countdown == 0) {
                    func_80069F20(-1);
                    idle_countdown = 150;
                }
                if (D_8009D6BC >= 0) {
                    D_80097A88 = func_800601C0(D_80097A88, D_8009D6BC * 33);
                    if (((VsTimingPlayerView *)first)->finished_time > 0 &&
                        ((VsTimingPlayerView *)second)->finished_time > 0)
                        D_8009D6B8 = 5;
                }
                func_8005F440(first);
                func_8005F440(second);
                limit = 2;
                for (index = 0; index < limit; ++index) {
                    short lap_count, lap;
                    player = D_800A3260[index];
                    lap_count = ((VsTimingPlayerView *)player)->checkpoint;
                    if (lap_count > 0) {
                        scratch = D_80097A88;
                        lap = lap_count;
                        if (lap_count > 3)
                            lap = 3;
                        inner = scratch - ((VsTimingPlayerView *)player)->checkpoint_times[lap];
                        if (inner >= 0) {
                            ((VsHudSummaryView *)player)->time = inner;
                            if (inner / 1000 == 10 && previous_remaining / 1000 != 10)
                                func_80069F20(4);
                            finish_countdown[index] = 30;
                        } else {
                            if (phase == running_phase) {
                                control = (BpViewState *)((VsImpactPlayer *)player)->camera;
                                if (1U < (unsigned int)((unsigned short)control->state - 3)) {
                                    if (finish_countdown[index] > 0) {
                                        ((VsPlayerHeadingView *)player)->motion_x /= 2;
                                        ((VsPlayerHeadingView *)player)->motion_z /= 2;
                                    } else if (index == 0) {
                                        if (((VsTimingPlayerView *)first)->finished_time == 0)
                                            D_8009D6B8 = 6;
                                    } else if (((VsTimingPlayerView *)second)->finished_time == 0) {
                                        if (D_8009D6B8 == 6)
                                            D_8009D6B8 = 4;
                                        else
                                            D_8009D6B8 = 7;
                                    }
                                }
                                finish_countdown[index]--;
                            }
                            ((VsHudSummaryView *)player)->time = 0;
                        }
                        if (index == limit - 1)
                            previous_remaining = inner;
                    }
                }

                /* Each course sound is triggered on entering its section. */
                for (index = 0; index < 10; index++) {
                    event = (BpMenuEntry *)(index * sizeof(*event) + (unsigned int)D_800A217C);
                    if (event->enabled) {
                        section = ((VsFrameUpdatePlayer *)first)->surfaces[1].surface;
                        if (section == event->value && ((VsFrameUpdatePlayer *)first)->surfaces[2].surface != section) {
                            previous_buttons = (unsigned short)event->unknown;
                            event->enabled = 0;
                            if ((short)previous_buttons != -1)
                                func_80069F20((short)previous_buttons);
                        }
                    }
                }
                index = ((VsImpactPlayer *)first)->height;
                if (D_800A34B8->selection == 2) {
                    if (index >= D_80097990 && index <= D_80097992)
                        ambient_volume++;
                    else
                        ambient_volume -= 5;
                }
                if (0x80 < (short)ambient_volume) {
                    ambient_volume = 0x80;
                }
                if ((int)((unsigned int)ambient_volume << 0x10) < 0) {
                    ambient_volume = 0;
                }
                if (phase == running_phase) {
                    func_80015D84(0x100000, (int)(short)ambient_volume);
                } else {
                    func_80015D84(0x100000, 0);
                }
                break;
            case 6:
            case 7:
            case 9:
                if (frame_limit <= ((VsTimingPlayerView *)first)->elapsed_time) {
                    D_8009D6B8 = 3;
                }
                break;
            case 8:
                if (frame_limit <= ((VsTimingPlayerView *)first)->elapsed_time) {
                    D_8009D6B8 = 3;
                }
                func_80093B28(D_800A348C, 0, 0x40, 0x40, 0x80);
                func_80093B28(D_800A348C, 0, 0x80, 0x80, 0x80);
                if ((((VsTimingPlayerView *)first)->elapsed_time & 0x30) != 0) {
                    func_80093B28(D_800A348C, 0, 0x40, 0x40, 0x80);
                    func_80076374(D_800A34A0);
                    func_80093800(D_800A34A0->org + 3, D_800A348C,
                        (unsigned char *)D_800959E8, -1, 14, 0);
                    func_80093B28(D_800A348C, 0, 0x80, 0x80, 0x80);
                }
            }

            func_8005D8BC(phase, running_phase, -1);
            if (0 < D_8009D6A4) {
                if (D_8009D6A4 >= 3) {
                    index = 0;
                    if (D_8009D6A4 == 3) {
                        do {
                            player = D_800A3260[index];
                            if (((int)((VsHudPlayerView *)player)->record_count ==
                                *(short *)(player->unknown_00 + 0x888) - 1) &&
                                (((VsTimingPlayerView *)player)->finished_time == 0)) {
                                ((VsTimingPlayerView *)player)->finished_time =
                                (short)((VsTimingPlayerView *)player)->elapsed_time;
                            }
                            index++;
                        } while (index < 2);
                    }
                } else {
                    if ((((VsTimingPlayerView *)first)->finished_time != 0) ||
                        (((VsTimingPlayerView *)second)->finished_time != 0)) {
                        D_8009D6B8 = 5;
                    }
                }
            }

            if (D_8005AB5C == -1) {
                D_8009D6B8 = 3;
                func_8001E414();
            }
        }

        if (D_8009D6B4 == 6) {
            D_8009D6B8 = 8;
        }
        func_8001742C(4);
        SpuSetKey(0, 0x1880ff);

        switch (D_8009D6B8) {
        case 5:
            func_80060400(first, second, 0);
            result = func_80073804(first, second);
            break;
        case 4:
        case 6:
        case 7:
            func_8007DCD4(0);

            switch (D_8009D6B8) {
            case 4:
                inner = -1;
                break;
            case 6:
                inner = 1;
                break;
            case 7:
                inner = 2;
                break;
            }
            func_80060400(first, second, inner);
            if (D_8009D664 < 0) {
                index = 0;
            } else {
                index = -1;
                if (D_8009D664 == 0) {
                    index = -2;
                }
            }
            func_80073C50((VsFinishSequencePlayer *)first, (VsFinishSequencePlayer *)second, index);
            index = 0;
            limit = GsGetActiveBuff();
            GsSetWorkBase(D_800A2168[limit]);
            do {
                D_800A3460[index] = &D_800A20F0[index][limit];
                ClearOTagR((u_long *)D_800A3460[index]->org, 0x800);
                index++;
            } while (index < 2);
            D_800A34A0 = &D_8009D668[limit];
            ClearOTagR((u_long *)D_800A34A0->org, 0x10);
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

        if (D_8009D6B4 == 2) {
            func_80074C70(&((VsPlaybackResetView *)first)->entries[((VsHudPlayerView *)first)->record_count]);
        }
        DrawSync(0);
        func_8001F378(D_800A2168[0]);
        func_8001F378(D_800A2168[1]);
        func_8001728C();
        SpuSetKey(0, 0x7f0000);
        if (D_8009D6B8 == 5) {
            for (index = 0; index < 2; index++)
                *(short *)(D_800A3260[index]->unknown_00 + 0xcd4) = ((VsTimingPlayerView *)D_800A3260[index])->elapsed_time;
        }
        if (result == -1) {
            /* The caller passes the player in a0 even though the callee ignores it. */
            result = ((int (*)())func_80060680)(first);
        } else if (result == -2) {
            result = func_80060738((VsTimingPlayerView *)first);
        }
        func_8001728C();
        func_80015F98();
        SpuSetKey(0, 0x7f80ff);
        return (int)result;
    }
}

// FUNCTION: VS.BIN:0x8005E388
void func_8005E388(GsOT *ot, short *state, void *position,
                   int index, int previous, int depth, int limit,
                   int near_depth, int attribute_depth)
{
    MATRIX matrix;
    VECTOR delta;
    unsigned int attributes;
    unsigned int flags;
    unsigned int object_flags;
    int shift = 3;
    int i;
    int visit;
    VsRenderEntryView *entry;
    unsigned int secondary_mode;
    GsDOBJ2 *object;
    GsDOBJ2 *first_object;
    u_long *scratch;
    int near_object;

    entry = (VsRenderEntryView *)D_800A323C + index;
    for (i = 0; i < D_800A2170; i++) {
        if (D_800A2174[i] == index)
            break;
    }

    visit = i == D_800A2170;
    if (visit && depth < limit) {
        entry->objects[0]->coord2->coord.t[0] -= ((int *)position)[0];
        entry->objects[0]->coord2->coord.t[1] -= ((int *)position)[1];
        entry->objects[0]->coord2->coord.t[2] -= ((int *)position)[2];
        entry->objects[0]->coord2->flg = 0;

        near_object = i;
        if (near_depth < depth) {
            VsCameraModeView *camera = (VsCameraModeView *)state;

            delta.vx = camera->view.vrx - camera->view.vpx;
            delta.vy = camera->view.vry - camera->view.vpy;
            delta.vz = camera->view.vrz - camera->view.vpz;
            if (camera->view.super) {
                PushMatrix();
                ApplyMatrixLV(&camera->camera_coordinate.workm, &delta, &delta);
                PopMatrix();
            }
            near_object = func_8005ED74(0, &entry->objects[0]->coord2->coord, &delta);
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = D_800A2170;
            D_800A2170++;
            D_800A2174[visit] = index;
            if (depth < 2) {
                GsScaleScreen(&D_8009D648);
                shift += D_800975C0;
            } else {
                GsScaleScreen(&D_8009D650);
            }
            GsGetLs(entry->objects[0]->coord2, &matrix);
            GsSetLsMatrix(&matrix);

            flags = (D_800A3658 != 0) << 3;
            attributes = flags;
            object_flags = attributes;
            if (depth <= attribute_depth) {
                attributes |= 0x200;
                object_flags |= 0x200;
            }
            near_object = depth < 2;

            /* Object 5 always uses the standard sorter. */
            secondary_mode = 0;

            scratch = (u_long *)0x1f800000 + D_800975C4;
            first_object = entry->objects[1];
            if (first_object) {
                first_object->attribute = flags;
                ot->org += 8;
                GsSortObject4(first_object, ot, shift, scratch);
                ot->org -= 8;
            }

            scratch = (u_long *)0x1f800000 + D_800975C4;
            object = entry->objects[2];
            if (object) {
                object->attribute = object_flags;
                ot->org += 48;
                GsSortObject4(object, ot, shift, scratch);
                ot->org -= 48;
            }

            scratch = (u_long *)0x1f800000 + D_800975C4;
            object = entry->objects[3];
            if (object) {
                object->attribute = object_flags;
                ot->org += 8;
                switch (near_object) {
                case 1: func_8008EE8C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1f800000 + D_800975C4;
            object = entry->objects[4];
            if (object) {
                object->attribute = attributes;
                ot->org += 32;
                switch (near_object) {
                case 1: func_8008EE8C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 32;
            }

            scratch = (u_long *)0x1f800000 + D_800975C4;
            object = entry->objects[5];
            if (object) {
                object->attribute = object_flags;
                ot->org += 8;
                switch (secondary_mode) {
                case 1: func_8008EE8C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1f800000 + D_800975C4;
            object = entry->objects[0];
            if (object) {
                object->attribute = attributes;
                ot->org += 24;
                switch (near_object) {
                case 1: func_8008EE8C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 24;
            }
        }

        entry->objects[0]->coord2->coord.t[0] += ((int *)position)[0];
        entry->objects[0]->coord2->coord.t[1] += ((int *)position)[1];
        entry->objects[0]->coord2->coord.t[2] += ((int *)position)[2];
    }

    if (depth < limit - 1) {
        for (i = 0; i < 3; i++) {
            int related = entry->related[i];
            if (related != previous && related != -1 && D_800A2170 < 20) {
                if (entry->related[2] == -1)
                    func_8005E388(ot, state, position, related, index, depth + 1,
                                  limit, near_depth, attribute_depth);
                else
                    func_8005E388(ot, state, position, related, index, depth + 1,
                                  limit - 1, near_depth, attribute_depth);
            }
        }
    }
}

// FUNCTION: VS.BIN:0x8005AF34
void func_8005AF34(int course, int mode, int selection, int flags, int option)
{
    int i;
    int load_mode = option;
    int tag_offset;
    int offset;
    GsOT *ot;
    GsOT *ot_base;
    BpInputEntry *input;
    int value;
    GsOT *other_ot;
    VsObjectState *base;
    unsigned char *third;
    int first_offset = 0x80;
    int second_offset = 0x380;
    VsObjectState *data;
    unsigned int character_index;
    unsigned int buffer_index;
    int character;
    int variant;
    int side;
    int player_mode;
    BpMenuEntry *entry;

    D_8009D6B8 = 0;
    func_8005BA10(0, 0);
    D_8009D6BC = 0;
    func_8005BAB0(2);
    i = 0;
    ot_base = D_800A20F0[0];
    other_ot = ot_base + 1;
    tag_offset = 0;
    ot = ot_base;
    D_800975C4 = 0;
    do {
        func_800642D8(ot, ((VsAllocationPair *)((char *)D_800A2140 + tag_offset))->first, 11);
        ot += 2;
        i++;
        func_800642D8(other_ot, ((VsAllocationPair *)((char *)D_800A2140 + tag_offset))->second, 11);
        other_ot += 2;
        tag_offset += sizeof(*D_800A2140);
    } while (i < 2);

    D_800A3234 = 1;
    func_8005BC80(1);
    /* Keep the setup phases scoped separately for register allocation. */
    do {
        func_800642D8(D_8009D668, D_8009D690, 4);
        func_800642D8(D_8009D668 + 1, D_8009D694, 4);
        i = 0;
        base = (VsObjectState *)D_8009D6D0;
        third = &base->unknown_0080[0xd00];
        data = base;
        offset = 0;
    } while (0);
    /* Each reverse object shares the second and third buffers with its player. */
    do {
        character_index = 0;
        if (i != 0) character_index = i != 2;
        input = (BpInputEntry *)D_800A34B8 + character_index;
        character = input->value;
        variant = input->mode;
        value = -1;
        switch (i) {
        case 2: buffer_index = 0; break;
        case 3: buffer_index = 1; break;
        default: buffer_index = i; break;
        }
        if ((unsigned int)i >= 2) character = ~character;
        func_800647E8(data, i, character, variant, value,
            offset + (int)((unsigned char *)base + first_offset),
            buffer_index * sizeof(*data) + (int)((unsigned char *)base + second_offset),
            buffer_index * sizeof(*data) + (int)third);
        if ((unsigned int)i < 2)
            ((VsObjectState *)(D_8009D6D0 + offset))->flag_5b = 0x80;
        data++;
        i++;
        offset += sizeof(*data);
    } while (i < 4);

    i = 0;
    D_8009D6CC = D_8009D6C4[0];
    do {
        side = 1;
        if (i == 0) side = -1;
        do {
            player_mode = mode;
            if (i == 1) player_mode = -(D_80010CE4[D_800A34B8->unknown_00[5]] != 0);
        } while (0);
        func_80064D2C((void *)D_800A3260[i], D_8009D6C4[i], player_mode, 6, side, load_mode);
        func_8005FD5C((VsSpawnPlayerView *)D_800A3260[i],
                      (VsSpawn *)(D_8009D6D0 + i * sizeof(*data)), 0, 0);
        i++;
    } while (i < 2);

    do {
        D_800A217C = D_800975C8 + course * 10;
    } while (0);
    i = 0;
    entry = D_800A217C;
    do {
        entry->enabled = ~entry->value >> 31;
        i++;
        entry++;
    } while (i < 10);

    D_800A2180 = -1;
    D_800A34E8 = 0;
    ((unsigned char *)&D_800A2188.tag)[3] = 3;
    D_800A2188.code = 0x60;
    D_800A2188.r0 = 0;
    D_800A2188.g0 = 0;
    D_800A2188.b0 = 0;
    D_800A2188.code = 0x62;
    D_800A2188.x0 = -D_80058E10 / 2;
    D_800A2188.y0 = -D_80058E18 / 2;
    D_800A2188.w = D_80058E10;
    D_800A2188.h = D_80058E18;
    SetDrawMode(&D_800A21A8, 0, 0, GetTPage(0, 1, 0, 0), 0);

    D_800A34B4 = 0;
    ((unsigned char *)&D_800A2198.tag)[3] = 3;
    D_800A2198.code = 0x60;
    D_800A2198.r0 = 0;
    D_800A2198.g0 = 0;
    D_800A2198.b0 = 0;
    D_800A2198.code = 0x62;
    D_800A2198.x0 = -D_80058E10 / 2;
    D_800A2198.y0 = -D_80058E18 / 2;
    D_800A2198.w = D_80058E10;
    D_800A2198.h = D_80058E18;
    SetDrawMode(&D_800A21B4, 0, 0, GetTPage(0, 2, 0, 0), 0);

    for (i = 0; i < 6; i++) {
        D_800A3638[i] = 0;
    }
    do {
        D_800A3638[2] = D_800959C8;
        D_800A3638[3] = D_800959D4;
        D_800A2178 = (short)selection;
    } while (0);
    do {
        D_800A21C0 = flags;
        /* The menu loop already ended at 6. This redundant assignment and
         * switch keep GCC's loop-exit load while all paths store 5. */
        if (mode) i = 6;
        switch (i) {
        case 1: D_800A34C0 = 5; break;
        case 2: D_800A34C0 = 5; break;
        default: D_800A34C0 = 5; break;
        }
    } while (0);

    i = 0;
    D_8009D648.vx = 0x1000;
    D_8009D648.vy = 0x1000;
    D_8009D648.vz = 0x1000;
    D_8009D650.vx = 0x1000 >> D_800975C0;
    D_8009D650.vy = D_8009D650.vx;
    D_8009D650.vz = D_8009D650.vx;
    do {
        if (((VsSpawnPlayerView *)D_800A3260[i])->spawn->variant == 5)
            (&D_8009D658)[i] = 0xc00;
        else
            (&D_8009D658)[i] = 0x1000;
        i++;
    } while (i < 2);

    for (i = 0; i < 5; i++) {
        D_800A21C4[i] = 0;
    }
    D_8009D6B0 = 0;
    switch (((VsSelectionOptionView *)D_800A34B8)->option) {
    case 0: D_8009D6A4 = 2; break;
    case 1: D_8009D6A4 = 1; break;
    case 2: D_8009D6A4 = 3; break;
    default: D_8009D6A4 = 4; break;
    }
    D_8009D6AC = 0;
    D_8009D6A8 = ((short *)D_800A34B8)[15] != 0;
}

// FUNCTION: VS.BIN:0x8005F440
int func_8005F440(VsResourceAllocation *resource)
{
    int scores[4]; /* Two raw totals followed by two adjusted scores. */
    int *base;
    int player_index;
    int first_rank;
    int entry_or_second_rank;
    int rank;
    int selection = D_800A34B8->selection;

    if (D_8009D6A4 < 5 && (base = scores, D_8009D6A4 >= 3)) {
        player_index = 0;
        do {
            VsHudPlayerView *player = (VsHudPlayerView *)D_800A3260[player_index];
            short checkpoint = ((VsTimingPlayerView *)player)->checkpoint;
            int penalty = player->value_cd6;
            int *times = ((VsTimingPlayerView *)player)->checkpoint_times;
            int count;
            int time_index;
            int adjusted;

            if (checkpoint > 3)
                checkpoint = 3;
            time_index = checkpoint;
            count = player->record_count;
            base[player_index] = 0;
            for (entry_or_second_rank = 0; entry_or_second_rank < count; ++entry_or_second_rank) {
                base[player_index] +=
                    ((VsPlaybackResetView *)player)->entries[entry_or_second_rank].score;
            }
            if (D_8009D6A4 == 4) {
                adjusted = func_8005FCF4(selection, base[player_index],
                                         times[time_index] - times[0], penalty);
            } else {
                adjusted = base[player_index];
            }
            base[player_index + 2] = adjusted;
            ++player_index;
        } while ((int)&base[player_index] < (int)&base[2]);

        first_rank = 2;
        if (scores[2] == scores[3]) {
            first_rank = 1;
            entry_or_second_rank = 1;
        } else if (scores[2] >= scores[3]) {
            first_rank = 1;
            entry_or_second_rank = 2;
        } else {
            entry_or_second_rank = 1;
        }

        if (resource == D_800A3260[0])
            rank = first_rank;
        else
            rank = entry_or_second_rank;
        ((VsSpawnPlayerView *)resource)->spawn_index = rank;
        ((VsSpawnPlayerView *)resource)->spawn->index = rank;
    } else {
        rank = ((VsSpawnPlayerView *)resource)->spawn_index;
    }
    return rank;
}

// FUNCTION: VS.BIN:0x80060400
static __inline__ int vs_result_score(int selection, int value, int elapsed, int penalty)
{
    int result;

    value += 2500;
    value += (D_80097A8C[selection] - elapsed) / 20;
    if (penalty != 0)
        result = value - penalty * 10;
    else
        result = value + 500;
    if (result < 0)
        result = 0;
    return result;
}

void func_80060400(VsResourceAllocation *first, VsResourceAllocation *second, int outcome)
{
    int first_total = 0;
    int second_total = 0;
    int i = 0;
    int bank = D_800A34B8->mode != 3;
    int first_time = ((VsResultPlayerView *)first)->finish_time - ((VsResultPlayerView *)first)->start_time;
    int second_time = ((VsResultPlayerView *)second)->finish_time - ((VsResultPlayerView *)second)->start_time;
    int first_finished = ((VsResultPlayerView *)first)->finished;
    int second_finished = ((VsResultPlayerView *)second)->finished;
    int count = ((VsResultPlayerView *)first)->record_count;
    int selection = D_800A34B8->selection;
    VsResultWork work;
    VsResultEntry *second_record;
    int first_score;
    int second_score;
    int tied;
    int first_rank;
    int second_rank;

    if (count > 0) {
        second_record = ((VsResultPlayerView *)second)->records;
        work.entry = ((VsResultPlayerView *)first)->records;
        do {
            second_total += second_record->score;
            first_total += work.entry->score;
            second_record++;
            work.entry++;
            i++;
        } while (i < count);
    }
    {
        int score;
        int penalty;

        work.value = first_total + 2500;
        work.value += (D_80097A8C[selection] - first_time) / 20;
        penalty = ((VsResultPlayerView *)first)->penalty;
        if (penalty != 0)
            score = work.value - penalty * 10;
        else
            score = work.value + 500;
        if (score < 0)
            score = 0;
        first_score = score;
    }
    second_score = vs_result_score(selection, second_total, second_time, ((VsResultPlayerView *)second)->penalty);

    first_rank = 1;
    second_rank = 1;
    if (outcome == 0) {
        switch (D_8009D660) {
        case 0:
        case 1:
            if (first_finished == 0)
                first_rank = 2;
            else if (second_finished == 0)
                second_rank = 2;
            break;
        case 2:
            if (first_finished == 0)
                first_rank = 2;
            else if (second_finished == 0)
                second_rank = 2;
            else if (first_total != second_total) {
                if (first_total > second_total)
                    second_rank = 2;
                else
                    first_rank = 2;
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
    } else if (outcome == 1) {
        first_rank = 2;
    } else if (outcome == 2) {
        second_rank = 2;
    }

    ((VsResultPlayerView *)first)->result = first_rank;
    ((VsResultPlayerView *)first)->spawn->index = first_rank;
    ((VsResultPlayerView *)second)->result = second_rank;
    ((VsResultPlayerView *)second)->spawn->index = second_rank;
    if (first_rank != second_rank) {
        if (first_rank == 1)
            D_8009D664 = 0;
        else
            D_8009D664 = 1;
    } else {
        D_8009D664 = -1;
    }
    func_8001E468(bank, D_8009D660, D_8009D664);
}

// FUNCTION: VS.BIN:0x80061FBC
int func_80061FBC(VsResourceAllocation *player, int frozen)
{
    VsCameraUpdateState *camera = ((VsCameraUpdatePlayer *)player)->camera;
    int previous_lean = ((VsCameraUpdatePlayer *)player)->previous_lean;
    int lean = ((VsCameraUpdatePlayer *)player)->lean;
    int mode = camera->mode;
    int result = 0;
    int roll;
    int timer;
    int state;
    int saved_z;
    int saved_x;
    int angle;
    int steering;
    VsCameraUpdateState *reset;

    if (((VsCameraUpdatePlayer *)player)->pose->amount >= 0) {
        func_80061D94((VsPosePlayer *)player);
        roll = 0;
        goto apply_view;
    }
    timer = camera->transition;
    if (timer >= 0) {
        timer++;
        if (timer < 4) {
            roll = 150;
            if (mode == 0) {
                camera->height = timer * roll / 4 + 250;
                camera->view.vpz = timer * 585 / 4;
                camera->view.vrz = 0;
            } else {
                state = 4 - timer;
                camera->height = state * roll / 4 + 250;
                camera->view.vpz = state * 585 / 4;
                camera->view.vrz = 0;
            }
            camera->distance = camera->height;
            mode = 1;
        } else {
            func_80060A18((VsResourceAllocation *)player, mode);
            timer = -1;
        }
        camera->transition = timer;
    }
    state = ((VsCameraUpdatePlayer *)player)->state;
    if (state >= 44) state -= 42;
    result = -1;
    switch (mode) {
    case 2:
        reset = ((VsCameraUpdatePlayer *)player)->camera;
        reset->coordinate.coord = D_80058E20;
        RotMatrixX(1024, &reset->coordinate.coord);
        reset->coordinate.coord.t[1] = -1000;
        reset->coordinate.super = 0;
        reset->coordinate.flg = 0;
        reset->saved_height = ((VsCameraUpdatePlayer *)player)->height;
        camera->active = 0;
        break;
    case 5:
        camera->active = 0;
        break;
    case 1:
        if (state == 7) {
            state = ((VsCameraUpdatePlayer *)player)->adjusted_pitch;
            if (((VsCameraUpdatePlayer *)player)->reverse == 0) {
                ((VsCameraUpdatePlayer *)player)->adjusted_pitch = state + 170;
            } else {
                ((VsCameraUpdatePlayer *)player)->adjusted_pitch = state - 170;
            }
        } else if (state == 8) {
            ((VsCameraUpdatePlayer *)player)->adjusted_pitch = ((VsCameraUpdatePlayer *)player)->pitch + ((VsCameraUpdatePlayer *)player)->adjusted_pitch -
                ((((VsCameraUpdatePlayer *)player)->pitch + ((VsCameraUpdatePlayer *)player)->adjusted_pitch) >> 2);
        } else {
            ((VsCameraUpdatePlayer *)player)->adjusted_pitch = ((VsCameraUpdatePlayer *)player)->pitch;
        }
        timer = ((VsCameraUpdatePlayer *)player)->pitch;
        angle = ((VsCameraUpdatePlayer *)player)->adjusted_pitch;
        saved_x = (unsigned short)((VsCameraUpdatePlayer *)player)->rotation.vx;
        saved_z = (unsigned short)((VsCameraUpdatePlayer *)player)->rotation.vz;
        ((VsCameraUpdatePlayer *)player)->rotation.vx = 0;
        ((VsCameraUpdatePlayer *)player)->rotation.vz = 0;
        ((VsCameraUpdatePlayer *)player)->adjusted_pitch = (angle << 20) >> 20;
        ((VsCameraUpdatePlayer *)player)->pitch = ((VsCameraUpdatePlayer *)player)->adjusted_pitch;
        func_80093F84(&((VsCameraUpdatePlayer *)player)->rotation);
        ((VsCameraUpdatePlayer *)player)->rotation.vx = saved_x;
        ((VsCameraUpdatePlayer *)player)->rotation.vz = saved_z;
        camera->active = func_80060F88((VsPlayerCameraView *)player, camera->active, frozen);
        ((VsCameraUpdatePlayer *)player)->pitch = timer;
        break;
    case 0:
        roll = ((VsCameraUpdatePlayer *)player)->velocity.vx >> 6;
        timer = roll * roll;
        roll = ((VsCameraUpdatePlayer *)player)->velocity.vz >> 6;
        timer = SquareRoot12(timer + roll * roll);
        func_800615B4((VsPlayerCameraView *)player, ((timer * 36 / 10) * 17) / 11, frozen);
        camera->active = 0;
        break;
    case 6:
        roll = ((VsCameraUpdatePlayer *)player)->velocity.vx >> 6;
        timer = roll * roll;
        roll = ((VsCameraUpdatePlayer *)player)->velocity.vz >> 6;
        timer = SquareRoot12(timer + roll * roll);
        func_800615B4((VsPlayerCameraView *)player, ((timer * 36 / 10) * 17) / 11, frozen);
        camera->active = 0;
        camera->coordinate.coord.t[1] += 50;
        break;
    }
    if (frozen == 0) {
        if (camera->mode == 1) {
            if (((VsCameraUpdatePlayer *)player)->reverse != 0) steering = ((VsCameraUpdatePlayer *)player)->steering;
            else steering = -((VsCameraUpdatePlayer *)player)->steering;
            roll = steering * 360;
            if (lean != 0) {
                timer = (previous_lean - lean) * (90 - roll / 4096) * 128;
                roll += timer;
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

// FUNCTION: VS.BIN:0x800631B4
int func_800631B4(FileLoadState *state, int mode)
{
    short ready;
    int i, j;
    int initial_state;
    short saved_record;
    int first_option;
    int second_option;
    CardAudioSettings *audio;
    VsSelectionStateView *selection;

    SetDispMask(1);
    if (mode < 0)
        D_800A2274 = D_80047D58[-mode];
    selection = D_800A34B8;
    audio = D_800A34AC;
    first_option = ((short *)selection)[18];
    second_option = ((short *)selection)[19];
    audio->cd_volume = 0;
    audio->effect_volume = 0;
    first_option = first_option != 0;
    second_option = -(second_option != 0);
    D_80097BF0 = first_option;
    D_80097BEC = second_option;

    ready = func_800638B4(state, (void *)selection);
    ready &= func_8005B5A8();
    ready &= func_80075D18();
    ready &= func_80076A58();
    func_80080428();
    func_80065ACC();
    func_800757B0();
    func_800763C4();

    for (i = 0; i < 2; i++) {
        int selection_offset = i * sizeof(SelectionSettings);
        func_800658B8(D_800A3260[i]->unknown_00, i,
            -(*(short *)((char *)D_800A34B8 + selection_offset) == 6));
    }

    if (ready) {
        func_80064358(D_800A21EC, (void *)D_800A323C, D_800A21F0->count);
        if (mode == 0)
            mode = 4;
        else if (mode > 0) {
            if (mode == 2)
                mode = 9;
            else
                mode = 7;
        } else
            mode = 8;
    } else {
        mode = 0;
    }
    initial_state = mode;
    if ((unsigned)mode < 2) goto cleanup;
    if ((unsigned)(mode - 10) < 2) goto cleanup;
    for (;;) {
        if ((unsigned)(mode - 12) < 2) goto cleanup;
        saved_record = 0;
        func_80063600(D_800A34B8->unknown_00, mode, 0, 0);
        func_80092D24(D_800A3650, 400);
        func_80079718(300);
        if (mode < 6) {
            if (mode >= 2)
                mode = func_8005BECC(2, 0);
        }
        if (mode >= 6) {
            if (mode < 9 || (saved_record = -1, mode == 9)) {
                func_80063600(D_800A34B8->unknown_00, mode, -1, saved_record);
                saved_record = D_800A34B8->record;
                switch (mode) {
                case 6:
                case 7:
                    i = ((VsPhasePlayerView *)D_800A3260[0])->time_limit;
                    D_800A34B8->record = 16;
                    break;
                case 8:
                    i = 1800;
                    j = rand();
                    func_80060A18(D_800A3260[0], -((j & 1) == 0) & 5);
                    break;
                case 9:
                    i = ((VsPhasePlayerView *)D_800A3260[0])->time_limit;
                    break;
                }
                for (j = 0; j < 2; j++)
                    ((VsPhasePlayerView *)D_800A3260[j])->elapsed_time = 0;
                ((VsPhasePlayerView *)D_800A3260[0])->state = -1;
                mode = func_8005BECC(mode, i);
                switch (initial_state) {
                case 7: mode = 1; break;
                case 8:
                case 9:
                    mode = -(((VsPhasePlayerView *)D_800A3260[0])->elapsed_time < i) & 13;
                    break;
                }
                D_800A34B8->record = saved_record;
            }
        }
        func_80079C3C();
        if ((unsigned)mode < 2) goto cleanup;
        if ((unsigned)(mode - 10) < 2) break;
    }

cleanup:
    VSync(0);
    SpuSetKey(0, 0x7f80ff);
    func_8005B87C();
    func_80063FF0();
    func_80076AB8();
    func_80075D60();
    switch (mode) {
    case 1: i = 2; break;
    case 10: i = 3; break;
    case 11: i = 4; break;
    case 12: i = 5; break;
    case 13: i = 0; break;
    default: i = 1; break;
    }
    return i;
}

// FUNCTION: VS.BIN:0x8006B724
void func_8006B724(GsOT *ot, BpScore *score, int *timer, int paused, int duration)
{
    char lines[2][256];
    int widths[2];
    TILE tile;
    DR_MODE mode;
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprite = &D_800A3288[D_800A348C].sprite;
    int height = D_800A3288[D_800A348C].height;
    unsigned char red = sprite->r0;
    unsigned char green = sprite->g0;
    unsigned char blue = sprite->b0;
    short fade;
    int count;
    int i;
    int x, y;

    if (*timer < 0) {
        return;
    }
    if (*timer < duration / 2) {
        fade = *timer * 10;
    } else {
        fade = (duration - *timer) * 10;
    }
    if (fade > 128) {
        fade = 128;
    }
    if (fade < 0) {
        fade = 0;
    }

    func_80093B28(D_800A348C, -1, 128, 128, 128);
    for (i = 0; i < 2; i++) {
        widths[i] = func_8006BB1C(score, lines[i], i);
    }
    if (widths[0] + widths[1] >= 34) {
        count = 2;
    } else {
        count = 1;
        if (widths[1] != 0) {
            if (widths[0] != 0) {
                strcat(lines[0], D_80096374);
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
        if (i != 0) {
            y += height;
        }
        sprite->r0 = fade;
        sprite->g0 = fade;
        sprite->b0 = fade;
        func_8009376C(ot->org + 3, D_800A348C, lines[i], x, y, 0);

        SetTile(&tile);
        tile.code |= 2;
        SetDrawMode(&mode, 0, 0, GetTPage(0, 2, 0, 0), 0);
        tile.x0 = x;
        tile.y0 = y;
        tile.w = widths[i];
        tile.h = height;
        tile.r0 = fade;
        tile.g0 = fade;
        tile.b0 = fade;
        *(TILE *)D_80058ACC = tile;
        ((GsOT_TAG *)D_80058ACC)->p = tag->p;
        tag->p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80094654(tag, &mode);
    }

    func_80093B28(D_800A348C, 0, red, green, blue);
    if (paused == 0) {
        if (*timer < duration) {
            (*timer)++;
        } else {
            *timer = -1;
        }
    }
}

// FUNCTION: VS.BIN:0x8006C0F0
void func_8006C0F0(GsOT *ot, int *times, int completed, VsHudRecord *hud_records,
                   int count, int x, int y, int mode, int penalty)
{
    VsResultEntry *records = (VsResultEntry *)hud_records;
    int limit = completed;
    int label_y;
    int total;
    int label_x;
    int i;
    int base_x = -152;
    int style;

    if (limit > 3) limit = 3;
    label_y = -84;
    total = 0;
    label_x = base_x + 34;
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
            style = -1;
            break;
        case 3:
            for (i = 0; i < count; i++)
                total += records[i].score;
            style = -1;
            break;
        case 4:
            for (i = 0; i < count; i++)
                total += records[i].score;
            total = func_8005FCF4(D_800A34B8->selection, total,
                                 times[limit] - times[0], penalty);
            style = -1;
            break;
        default:
            style = -1;
            break;
        }
        func_80077BB4(ot, base_x + x - 8, y - 31, total, style);
        func_80075EDC(ot, base_x + x, y - 44, mode);
        break;
    default:
        func_800772C4(ot, label_x + x, label_y + y, times[limit] - times[0]);
        label_x = base_x + 28;
        label_y += 13;
        for (i = 0; i < 3; i++) {
            if (i < limit - 1 || completed > 3 || i < limit) {
                do {
                    func_80077A44(ot, label_x, label_y, times[i + 1] - times[i]);
                } while (0);
            } else {
                func_8009376C(ot->org + 3, D_800A3480, D_800A22A0,
                              label_x, label_y, 0);
            }
            label_y += 9;
        }
        for (i = 0; i < count; i++)
            total += records[i].score;
        func_80077BB4(ot, -152, -31, total, 0);
        func_80075EDC(ot, -152, -31, mode);
        break;
    }
}

// FUNCTION: VS.BIN:0x8006E290
unsigned int func_8006E290(BpModelObject *object, SVECTOR *point, BpSurfaceState *surface)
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

// FUNCTION: VS.BIN:0x8006F1F0
int func_8006F1F0(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode)
{
    BpModelObject *object = (BpModelObject *)geometry;
    SVECTOR intersection;
    SVECTOR *edges[4];
    unsigned int *primitive;
    SVECTOR *vertices;
    unsigned int count;
    unsigned int primitive_index;
    int best = -1;
    int side;
    int dx, dz, distance;

    primitive = object->primitives;
    count = object->primitive_count;
    vertices = object->vertices;

    for (primitive_index = 0; primitive_index < count; primitive_index++) {
        switch (*primitive >> 24) {
        case 0x20:
            edges[0] = &vertices[((unsigned short *)primitive)[5]];
            edges[1] = &vertices[((unsigned short *)primitive)[6]];
            edges[2] = &vertices[((unsigned short *)primitive)[7]];
            primitive += 4;
            break;
        case 0x24:
            edges[0] = &vertices[((unsigned short *)primitive)[9]];
            edges[1] = &vertices[((unsigned short *)primitive)[10]];
            edges[2] = &vertices[((unsigned short *)primitive)[11]];
            primitive += 6;
            break;
        case 0x30:
            edges[0] = &vertices[((unsigned short *)primitive)[5]];
            edges[1] = &vertices[((unsigned short *)primitive)[7]];
            edges[2] = &vertices[((unsigned short *)primitive)[9]];
            primitive += 5;
            break;
        case 0x34:
            edges[0] = &vertices[((unsigned short *)primitive)[9]];
            edges[1] = &vertices[((unsigned short *)primitive)[11]];
            edges[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 7;
            break;
        case 0x28:
            edges[0] = &vertices[((unsigned short *)primitive)[5]];
            edges[1] = &vertices[((unsigned short *)primitive)[6]];
            edges[2] = &vertices[((unsigned short *)primitive)[7]];
            primitive += 5;
            break;
        case 0x2C:
            edges[0] = &vertices[((unsigned short *)primitive)[11]];
            edges[1] = &vertices[((unsigned short *)primitive)[12]];
            edges[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 8;
            break;
        case 0x38:
            edges[0] = &vertices[((unsigned short *)primitive)[5]];
            edges[1] = &vertices[((unsigned short *)primitive)[7]];
            edges[2] = &vertices[((unsigned short *)primitive)[9]];
            primitive += 6;
            break;
        case 0x3C:
            edges[0] = &vertices[((unsigned short *)primitive)[9]];
            edges[1] = &vertices[((unsigned short *)primitive)[11]];
            edges[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 9;
            break;
        case 0x21:
            edges[0] = &vertices[((unsigned short *)primitive)[4]];
            edges[1] = &vertices[((unsigned short *)primitive)[5]];
            edges[2] = &vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x25:
            edges[0] = &vertices[((unsigned short *)primitive)[10]];
            edges[1] = &vertices[((unsigned short *)primitive)[11]];
            edges[2] = &vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x31:
            edges[0] = &vertices[((unsigned short *)primitive)[8]];
            edges[1] = &vertices[((unsigned short *)primitive)[9]];
            edges[2] = &vertices[((unsigned short *)primitive)[10]];
            primitive += 6;
            break;
        case 0x35:
            edges[0] = &vertices[((unsigned short *)primitive)[14]];
            edges[1] = &vertices[((unsigned short *)primitive)[15]];
            edges[2] = &vertices[((unsigned short *)primitive)[16]];
            primitive += 9;
            break;
        case 0x29:
            edges[0] = &vertices[((unsigned short *)primitive)[4]];
            edges[1] = &vertices[((unsigned short *)primitive)[5]];
            edges[2] = &vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x2D:
            edges[0] = &vertices[((unsigned short *)primitive)[12]];
            edges[1] = &vertices[((unsigned short *)primitive)[13]];
            edges[2] = &vertices[((unsigned short *)primitive)[14]];
            primitive += 8;
            break;
        case 0x39:
            edges[0] = &vertices[((unsigned short *)primitive)[10]];
            edges[1] = &vertices[((unsigned short *)primitive)[11]];
            edges[2] = &vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x3D:
            edges[0] = &vertices[((unsigned short *)primitive)[18]];
            edges[1] = &vertices[((unsigned short *)primitive)[19]];
            edges[2] = &vertices[((unsigned short *)primitive)[20]];
            primitive += 11;
            break;
        }

        /* Even for quads, the first three vertices form the triangle tested here. */
        edges[3] = edges[0];
        if (mode == 1) {
            for (side = 0; side < 3; side++) {
                if (func_80072348(edges[side], edges[side + 1], start, end, &intersection) == -1) {
                    dx = edges[side]->vx - edges[side + 1]->vx;
                    dz = edges[side]->vz - edges[side + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (best < distance || best < 0) {
                        *hit_start = *edges[side];
                        *hit_end = *edges[side + 1];
                        best = distance;
                    }
                }
            }
        } else {
            for (side = 0; side < 3; side++) {
                if (func_80072348(edges[side + 1], edges[side], start, end, &intersection) == -1) {
                    dx = edges[side]->vx - edges[side + 1]->vx;
                    dz = edges[side]->vz - edges[side + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (distance < best || best < 0) {
                        *hit_start = *edges[side + 1];
                        *hit_end = *edges[side];
                        best = distance;
                    }
                }
            }
        }
    }
    return best;
}

// FUNCTION: VS.BIN:0x800740F4
static __inline__ void vs_draw_choice(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_80097FF8) {
        D_80097FFA += 10;
        if (D_80097FFA > 255) {
            D_80097FFA = 255;
            D_80097FF8 = 0;
        }
    } else {
        D_80097FFA -= 10;
        if (D_80097FFA < 0) {
            D_80097FFA = 0;
            D_80097FF8 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_80097FFA;
    tile.g0 = D_80097FFA;
    tile.b0 = D_80097FFA;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_80094654(ot->org, &mode);
}

int func_800740F4(GsOT *ot, unsigned char *text, int column, int line,
                  unsigned int buttons, unsigned int previous_buttons)
{
    int width;
    int result;
    unsigned int pressed;
    char *label = D_80096AB4;

    func_80093B28(D_800A348C, 0, 84, 84, 112);
    if (!*text)
        D_80097FFC = 0;
    func_80093800(&ot->org[3], D_800A348C, text, column, line, 0);
    width = strlen(label) * D_800A3288[D_800A348C].sprite.w / 2;
    line++;
    result = 1;
    func_80093800(&ot->org[3], D_800A348C, (unsigned char *)label, -1, line, 0);

    pressed = (buttons ^ previous_buttons) & buttons;
    if (pressed & 0x840)
        result = -(D_80097FFC != 0);
    if (result == 1) {
        if (pressed & 0x8000)
            D_80097FFC = -width;
        if (pressed & 0x2000)
            D_80097FFC = 0;
    }

    vs_draw_choice(ot, D_80097FFC,
                   line * D_800A3288[D_800A348C].sprite.h - (D_80058E18 >> 1),
                   width, D_800A3288[D_800A348C].sprite.h);
    return result;
}

// FUNCTION: VS.BIN:0x80074454
int func_80074454(GsOT *ot, void *menu, int item_count, int column, int y,
                   unsigned int buttons, unsigned int previous)
{
    unsigned short count = item_count;
    short x = column;
    unsigned short start_y;
    int cell_width = D_800A3288[D_800A348C].sprite.w;
    short width = cell_width << 5;
    unsigned short height;
    int result;
    int i;
    int row;

    start_y = y;
    height = D_800A3288[D_800A348C].sprite.h;

    if (((char **)menu)[D_800A23F8] == 0) {
        for (i = 0; i < (short)count; i++) {
            if (((char **)menu)[i] != 0)
                break;
        }
        D_800A23F8 = i;
    }
    if (((buttons ^ previous) & buttons) & 0x40) {
        result = D_800A23F8;
        if (ot)
            func_80016860(0x12, 0x80);
    } else if (((buttons ^ previous) & buttons) & 0x8B0) {
        result = -2;
    } else {
        result = -1;
        if (((buttons ^ previous) & buttons) & 0x1000) {
            if (ot)
                func_80016860(0x11, 0x80);
            do {
                D_800A23F8--;
                if (D_800A23F8 < 0)
                    D_800A23F8 = (short)count - 1;
            } while (((char **)menu)[D_800A23F8] == 0);
        }
        if (((buttons ^ previous) & buttons) & 0x4000) {
            if (ot)
                func_80016860(0x11, 0x80);
            do {
                D_800A23F8++;
                if (D_800A23F8 == (short)count)
                    D_800A23F8 = 0;
            } while (((char **)menu)[D_800A23F8] == 0);
        }
    }
    if (((char **)menu)[D_800A23F8] == 0) {
        for (i = 0; i < (short)count; i++) {
            if (((char **)menu)[i] != 0)
                break;
        }
        D_800A23F8 = i;
    }
    if (ot) {
        func_80093B28(D_800A348C, 0, 128, 128, 128);
        row = 0;
        for (i = 0; i < (short)count; i++) {
            if (((char **)menu)[i]) {
                if (i == D_800A23F8) {
                    func_80093B28(D_800A348C, 0, 0, 255, 0);
                    func_80093800(&ot->org[3], D_800A348C,
                                   (unsigned char *)((char **)menu)[i], x, (short)start_y + row, 0);
                    if (x < 0) {
                        vs_menu_highlight(ot, -width / 2,
                                          ((short)start_y + row) * (short)height - (D_80058E18 >> 1),
                                          width, height);
                    } else {
                        func_80093800(&ot->org[3], D_800A348C, (unsigned char *)D_80096AC0,
                                       x - 2, (short)start_y + row, 0);
                    }
                    func_80093B28(D_800A348C, 0, 128, 128, 128);
                } else {
                    func_80093800(&ot->org[3], D_800A348C,
                                   (unsigned char *)((char **)menu)[i], x, (short)start_y + row, 0);
                }
                row++;
            }
        }
    }
    return result;
}

// FUNCTION: VS.BIN:0x80074EB4
void func_80074EB4(VsImpactPlayer *impact_player, int side)
{
    VsRespawnPlayer *player = (VsRespawnPlayer *)impact_player;
    int work;
    unsigned int changed;
    VsSurfaceState *surface;
    short old_kind;
    VECTOR *position;
    short *state;
    int entry;
    int remaining;
    int z_squared;

    work = (player->velocity.vx >> 6) * (player->velocity.vx >> 6);
    z_squared = (player->velocity.vz >> 6) * (player->velocity.vz >> 6);
    old_kind = (signed char)player->spawn_kind;
    changed = player->motion[0].unknown_00 ^ player->motion[1].unknown_00;
    surface = player->surface;
    work = SquareRoot12(work + z_squared);
    player->saved_speed = work;

    func_8006246C((VsSurfaceMotionPlayer *)player);
    func_80062828((VsSpeedPlayer *)player, player->motion[1].state, -1,
                  changed & ((unsigned int)D_8009D632 << (side << 4)), 0, 0);
    func_8006C868((VsSurfaceMotionPlayer *)player);

    work = player->forward_order + 7;
    player->playback.animation.word_4e0 = work;
    func_80065C58(&player->playback, work, 2, 0);

    state = &player->motion[1].state;
    position = &player->motion[0].position;
    switch (surface->value_02) {
    case 1:
        func_80061C24((BpMotionPlayer *)player, (int *)&player->position);
        break;
    case 5:
        func_80061C70((BpMotionPlayer *)player, (int *)&player->position);
        break;
    default:
        func_80061BD8((BpMotionPlayer *)player, (int *)&player->position);
        break;
    }
    *((VsManualControlMotion *)surface)->reset_value = 0;

    remaining = player->countdown - 1;
    player->countdown = remaining;
    if (remaining < 30 && old_kind <= 0 && (signed char)player->spawn_kind <= 0) {
        work = ((40 - remaining) * 256) / 40;
        if (work < 256) {
            player->opacity = work;
        } else {
            player->opacity = 255;
        }
    }

    if (player->countdown == 0) {
        short *record;
        int heading;
        int start;
        int angle;

        func_80064BF0(player, player->forward_order);
        func_80060A18((VsResourceAllocation *)player, 4);

        work = 0;
        while (D_800A2400.entries[work * 6] >= 0) {
            if (player->start_entry == D_800A2400.entries[work * 6]) {
                break;
            }
            work++;
        }
        record = (short *)(work * 12 + (unsigned int)D_800A2400.entries);
        entry = work;
        if (record[0] >= 0) {
            start = record[1];
            if (start < 0) {
                start = player->start_entry;
            }
            func_80069CAC((VsSpawnPlayerView *)player, start, record[4], 0, record[5]);
            player->rotation.vy = D_800A2400.entries[work * 6 + 3] +
                                  (player->forward_order ? 0x800 : 0);
            player->placement = (signed char)((unsigned char *)D_800A2400.entries)[work * 12 + 4];
        } else {
            start = player->start_entry;
            func_80069CAC((VsSpawnPlayerView *)player, start, 0, 0, 0);
        }

        player->playback.animation.word_4e4 = -1;
        player->playback.animation.word_4e0 = player->forward_order + 0x24;
        angle = (catan(0x800) * 3600) >> 12;
        heading = player->rotation.vy;
        if (player->forward_order != 0) {
            heading += 0x800;
        }
        /* The caller supplies a full-width angle. The callee uses the low halfword. */
        ((void (*)(VsSurfaceState *, int, int, int, int, int))func_8006088C)(
            surface, angle, heading, position->vx, position->vy, position->vz);

        work = 0;
        do {
            func_800615B4((VsPlayerCameraView *)player, 0, 0);
            work++;
        } while (work < 4);
        *state = 0;

        if (player->score_pending != 0) {
            player->score_pending = 0;
            if (player->score_count < player->score_limit && player->scores != 0) {
                player->scores[player->score_count].score.origin_x = player->origin_x;
                player->scores[player->score_count].score.origin_z = player->origin_z;
                player->score_count++;
            }
        }

        func_80075384((VsFrameUpdatePlayer *)player, side, entry);
        func_8007A728(player->effects);
    } else {
        int count = player->input_count;

        if (count < 7500) {
            player->input_count = count + 1;
            player->inputs[count] = player->motion[0].unknown_00;
        }
        for (work = 2; work != 0; work--) {
            player->motion[work] = player->motion[work - 1];
        }
    }
}

// FUNCTION: VS.BIN:0x8007A1A8
void func_8007A1A8(GsOT *ot, VsEffects *state, GsCOORDINATE2 *coordinate)
{
    VsEffects *effects = state;
    MATRIX matrix;
    DVECTOR screen;
    SVECTOR position;
    long depth;
    void *transfer;
    long sz;
    int i;
    int taper;
    int phase;
    int first, second;
    long height, width;
    int scale;
    long half_width;
    unsigned long *packet;
    POLY_FT4 *quad;

    PushMatrix();
    GsGetLs(coordinate, &matrix);
    i = 0;
    SetRotMatrix(&D_80058EE0);
    SetTransMatrix(&matrix);
    taper = (effects->count * 2) / 3;
    packet = (unsigned long *)D_80058ACC;
    quad = (POLY_FT4 *)packet;
    for (; i < effects->count - 1; i++) {
        first = (effects->value_08 + i + 1) % effects->count;
        second = (effects->value_08 + i + 2) % effects->count;
        if (effects->entries[first].value_10 > 0) {
            long scratch0, scratch1;
            DVECTOR *screen_address, *dest;

            /* Odd cursor positions draw halfway between consecutive samples. */
            if (effects->value_08 & 1) {
                position.vx = (effects->entries[first].position.vx + effects->entries[second].position.vx) / 2;
                position.vy = (effects->entries[first].position.vy + effects->entries[second].position.vy) / 2;
                position.vz = (effects->entries[first].position.vz + effects->entries[second].position.vz) / 2;
                phase = i * 2 + 1;
            } else {
                position = effects->entries[first].position;
                phase = i * 2;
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
                ((GsOT_TAG *)quad)->num = 9;
                quad->code = 0x2C;
                quad->u0 = 0;
                quad->v0 = 0xBC;
                quad->u1 = 0x3F;
                quad->v1 = 0xBC;
                quad->u2 = 0;
                quad->v2 = 0xFB;
                quad->u3 = 0x3F;
                quad->v3 = 0xFB;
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
                if (i < taper) {
                    height = ReadGeomScreen();
                    height = ((phase + 2) * 80 / (effects->count - taper)) * height / depth / 4;
                } else {
                    height = ReadGeomScreen();
                    height = (((effects->count * 2 - phase) * 50 / taper) + 120) * height / depth / 4;
                }
                width = ReadGeomScreen();
                width = ((effects->count * 2 - phase) * 35 + 120) * width / depth / 4;

                /* Scale follows the loop index, independent of the ring cursor. */
                scale = effects->entries[i].value_10;
                width = (width * scale) >> 8;
                height = (height * scale) >> 8;
                half_width = width / 2;

                quad->x0 = screen.vx - half_width;
                quad->y0 = screen.vy - height;
                quad->x1 = screen.vx - half_width + width;
                quad->y1 = screen.vy - height;
                quad->x2 = screen.vx - half_width;
                quad->y2 = screen.vy;
                quad->x3 = screen.vx - half_width + width;
                quad->y3 = screen.vy;
                quad->b0 = 0x40;
                quad->g0 = 0x40;
                quad->r0 = 0x40;
                quad->clut = 0x7435;
                quad->tpage = 0x36;
                quad++;
                ((GsOT_TAG *)packet)->p = ot->org[depth >> 4].p;
                ot->org[depth >> 4].p = (unsigned long)packet;
                packet += 10;
            }
        }
    }
    D_80058ACC = (PACKET *)packet;
    PopMatrix();
}

// FUNCTION: VS.BIN:0x8007D718
int func_8007D718(int selection, int value)
{
    int result;

    if (value < 0) {
        result = 0;
    } else if (value > D_80099C10[selection].limit) {
        result = 255;
    } else {
        switch (selection) {
        case 5:
            result = func_8007D840(value, D_80099C3C);
            break;
        case 6:
            result = func_8007D8CC(value, D_80099C44);
            break;
        case 8:
            result = func_8007D964(value, D_80099C54);
            break;
        case 9:
            result = func_8007D9F8(value, D_80099C5C);
            break;
        default:
            result = value * 255 / D_80099C10[selection].divisor;
            break;
        }
    }
    return result;
}

// FUNCTION: VS.BIN:0x8007DCF8
int func_8007DCF8(int speed, short angle, int active, int mode, int extra)
{
    SpuVoiceAttr voice;
    VsSoundTable clock_scale = D_80096C40;
    VsSoundTable clock_base = D_80096C54;
    VsSoundTable noise_volume = D_80096C68;
    VsSoundTable sample_volume = D_80096C7C;
    int volume, result, scaled;
    int sine;
    int level;
    int abs_angle;
    int folded;
    short current_angle;

    if (speed > 224) {
        speed = 224;
    }
    abs_angle = __builtin_abs(angle);
    current_angle = abs_angle;
    volume = (unsigned char)card_audio_settings.music_volume;

    /* Compute the sample level before smoothing and volume scaling. */
    result = 0;
    if (active) {
        /* The nested scopes keep the signed angle in the result register. */
        do {
            do {
                result = (short)current_angle;
                sine = (rsin(result) >> 5) + 32;
            } while (0);
        } while (0);
        if (mode == 1) {
            do {
                short mirror;

                if (result < 1024) {
                    mirror = current_angle;
                } else {
                    mirror = 2048 - abs_angle;
                }
                current_angle = mirror;
            } while (0);
            folded = (short)current_angle;
            if (folded < 768) {
                level = folded * 3 / 4;
            } else if (folded < 819) {
                level = (folded - 819) * 5 / 3 + 614;
            } else {
                level = folded * 2 - 1024;
            }
            sine = speed * 2;
            scaled = level * speed >> 5;
        } else {
            scaled = speed * 6;
            sine = sine * speed >> 4;
        }
        level = scaled + sine;
        if (extra) {
            level = level * 7 / 4;
        }
        result = level;
        D_800A24B4 = (D_800A24B4 + result) / 2;
    } else {
        D_800A24B4 -= D_800A24B4 / 4;
        if (D_800A24B4 < 0) {
            D_800A24B4 = 0;
        }
    }

    voice.voice = 0x200000;
    voice.pitch = D_80096C18[mode];
    if (D_800478D0 == 0) {
        level = volume * (D_800A24B4 * sample_volume.values[mode]) >> 12;
    } else {
        level = 0;
    }
    if (level > 0x3FFF) {
        level = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = level;
    if (mode == D_800A24B8) {
        voice.mask = 0x13;
        SpuSetVoiceAttr(&voice);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            voice.mask = 0x93;
            voice.addr = sound_transfer_banks[0].transfer_start +
                sound_transfer_banks[0].offsets[D_80096C2C[mode]];
            SpuSetKeyOnWithAttr(&voice);
        } else {
            SpuSetKey(0, 0x200000);
        }
        D_800A24B8 = mode;
    }

    /* Noise uses a slower envelope and a mode-dependent clock. */
    if (active) {
        sine = (rsin((short)current_angle) >> 5) + 16;
        level = speed * 4 + (sine * speed >> 4);
        if (extra) {
            level = level * 7 / 4;
        }
        D_800A24C0 = (D_800A24C0 * 3 + level) / 4;
    } else {
        D_800A24C0 -= D_800A24C0 / 4;
    }
    level = clock_base.values[mode] + speed * clock_scale.values[mode] / 224;
    voice.mask = 3;
    voice.voice = 0x400000;
    D_800A24BC = (D_800A24BC + level) / 2;
    if (D_800478D0 == 0) {
        level = volume * (D_800A24C0 * noise_volume.values[mode]) >> 13;
    } else {
        level = 0;
    }
    if (level > 0x3FFF) {
        level = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = level;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseClock(D_800A24BC);
    return result;
}

// FUNCTION: VS.BIN:0x8007E628
unsigned int func_8007E628(int lane, short row, int x, int z, int unused,
                          short heading, int speed, int maximum_speed, short disabled,
                          int unused2, int direction, short reverse)
{
    short angles[2];
    short difference;
    short error;
    unsigned int turn;
    unsigned int buttons;
    short previous_heading;
    short next;
    unsigned short flags;
    short speed_percent;
    int dx, dz;
    short offset_x;
    int distance_squared;
    VsSteeringChances chances = D_80096C90;

    buttons = 0;
    /* Both route orientations use the stored world coordinates here. */
    if (reverse != 0) {
        previous_heading = func_8007EDE0(D_800A24D4[lane], D_800A24F4[lane], x, z);
    } else {
        previous_heading = func_8007EDE0(D_800A24D4[lane], D_800A24F4[lane], x, z);
    }
    D_800A24D4[lane] = x;
    D_800A24F4[lane] = z;
    if (disabled != 0) {
        return 0;
    }

    if (D_800A2514[lane] == direction) {
        if (D_800A2524[lane] != 0) {
            if (direction < 0) {
                return 0x2000;
            }
            if (direction > 0) {
                return 0x8000;
            }
        }
    } else {
        D_800A2514[lane] = direction;
        if (rand() % 100 < chances.values[lane]) {
            D_800A2524[lane] = 1;
        } else {
            D_800A2524[lane] = 0;
        }
    }

    offset_x = ((VsControlPathRow *)D_800A24D0)[row].offset_x[lane];
    if (offset_x != 0 || ((VsControlPathRow *)D_800A24D0)[row].offset_z[lane] != 0) {
        if (reverse != 0) {
            dx = x - (-D_800A24D0[row].x[lane] - offset_x);
        } else {
            dx = x - (D_800A24D0[row].x[lane] + offset_x);
        }
        dx *= dx;
        dz = z - (D_800A24D0[row].z[lane] +
                  ((VsControlPathRow *)D_800A24D0)[row].offset_z[lane]);
        dz *= dz;
        distance_squared = dx + dz;
        if (distance_squared < 12000000) {
            buttons |= 0x40;
            if (distance_squared < 800000) {
                return 0;
            }
            return buttons;
        }
    }

    flags = ((VsControlPathRow *)D_800A24D0)[row].flags[lane];
    if (flags & 1) {
        buttons |= 0x1000;
    } else if (flags & 2) {
        buttons |= 0x4000;
    }
    if (abs(heading - previous_heading) > 0x300) {
        buttons |= 0x80;
    }

    if (reverse != 0) {
        angles[0] = func_8007EDE0(x, z, -D_800A24D0[row].x[lane], D_800A24D0[row].z[lane]);
        next = ((VsControlPathRow *)D_800A24D0)[row].next[lane];
        angles[1] = func_8007EDE0(x, z, -D_800A24D0[next].x[lane], D_800A24D0[next].z[lane]);
    } else {
        angles[0] = func_8007EDE0(x, z, D_800A24D0[row].x[lane], D_800A24D0[row].z[lane]);
        next = ((VsControlPathRow *)D_800A24D0)[row].next[lane];
        angles[1] = func_8007EDE0(x, z, D_800A24D0[next].x[lane], D_800A24D0[next].z[lane]);
    }

    difference = abs(angles[0] - heading);
    if (difference > 0x600) {
        error = abs(angles[1] - heading);
    } else {
        error = (difference + abs(angles[1] - heading)) / 2;
    }

    if (angles[1] > 0) {
        if (heading > 0) {
            turn = 0x8000;
            if (heading < angles[1]) {
                turn = 0x2000;
            }
        } else {
            turn = 0x2000;
            if (error > 0x800) {
                turn = 0x8000;
            }
        }
    } else {
        if (heading < 0) {
            turn = 0x8000;
            if (heading < angles[1]) {
                turn = 0x2000;
            }
        } else {
            turn = 0x8000;
            if (error > 0x800) {
                turn = 0x2000;
            }
        }
    }

    if (error > 0x30) {
        if (error > 0xC0) {
            buttons &= 0xBFFF;
        }
        if (error > 0x300) {
            buttons |= 0x80;
        }
        buttons |= turn;
    }

    speed_percent = ((VsControlPathRow *)D_800A24D0)[row].speed_percent[lane];
    if (speed_percent != 100 && maximum_speed / 100 * speed_percent < speed) {
        buttons |= 0x80;
    }
    if (buttons & 0x80) {
        if ((buttons & 0xA000) == 0) {
            buttons &= 0xFF7F;
        }
    }
    return buttons;
}

// FUNCTION: VS.BIN:0x800808D8
void func_800808D8(GsOT *ot, int kind_input, short active, int unused,
                   int *position, int shift, u_long *scratch)
{
    unsigned short kind = kind_input;
    MATRIX local_screen;
    MATRIX local = D_80058E20;
    VECTOR translation;

    if (active) {
        if (++D_800A28FC[(short)kind] > D_800A28E8[(short)kind]) {
            D_800A28FC[(short)kind] = D_800A28E8[(short)kind];
        }
    } else {
        D_800A28FC[(short)kind] = 0;
    }
    RotMatrix(&D_800A28EC + (short)kind, &local);
    translation.vx = D_800A2870[(short)kind] +
        D_800A2858[(short)kind] * D_800A28FC[(short)kind] - position[0];
    translation.vy = D_800A2878[(short)kind] +
        D_800A2860[(short)kind] * D_800A28FC[(short)kind] - position[1];
    translation.vz = D_800A2880[(short)kind] +
        D_800A2868[(short)kind] * D_800A28FC[(short)kind] - position[2];
    TransMatrix(&local, &translation);
    D_800A2888.coord = local;
    D_800A2888.flg = 0;
    GsGetLs(&D_800A2888, &local_screen);
    GsSetLsMatrix(&local_screen);
    GsSortObject4(&D_800A28D8, ot, shift, scratch);
}

// FUNCTION: VS.BIN:0x80080E44
int func_80080E44(VsScriptPlayer *player)
{
    int reverse;
    short heading;
    short frame;
    int height;
    int flags;
    GsRVIEW2 *view;
    int *position;
    int *previous;
    VsCameraScriptKey *key;
    VsScriptCamera *camera;
    int speed;
    int index;

    position = player->position;
    previous = player->previous_position;
    camera = player->camera;
    heading = player->heading;
    frame = player->frame;
    height = player->value_cc;
    reverse = player->reverse;
    speed = player->speed;
    flags = player->resource->flags;
    view = &camera->view;

    /* Script entries cover inclusive frame ranges. */
    for (index = 0; index < D_800A2F18; index++) {
        if (frame >= D_800A2F1C[index].first_frame && frame <= D_800A2F1C[index].last_frame)
            break;
    }
    if (index >= D_800A2F18) {
        goto done;
    }

    key = &D_800A2F1C[index];
    if (key->heading == -1) {
        camera->heading = frame;
        camera->heading_copy = frame;
    } else {
        camera->heading = key->heading;
        camera->heading_copy = key->heading;
    }

    /* Eye coordinates are relative to the player. Some modes also set the target. */
    switch (key->eye_mode) {
    case 0:
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpy = key->eye[1] - position[1];
        view->vpz = key->eye[2] - position[2];
        D_800A2F20 = 0;
        break;
    case 1:
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpy = key->eye[1] - 150;
        view->vpz = key->eye[2];
        D_800A2F20 = 0;
        break;
    case 2:
        view->vpx = D_800A2F28 * key->eye[0];
        view->vpy = key->eye[1] - position[1];
        view->vpz = key->eye[2];
        D_800A2F20 = 0;
        break;
    case 3:
        view->vpx = D_800A2F28 * key->eye[0];
        view->vpy = key->eye[1] - 150;
        view->vpz = key->eye[2] - position[2];
        D_800A2F20 = 0;
        break;
    case 4:
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpy = key->eye[1] - position[1];
        view->vpz = key->eye[2];
        D_800A2F20 = 0;
        break;
    case 5:
        view->vpx = D_800A2F28 * key->eye[0];
        view->vpy = key->eye[1] - position[1];
        view->vpz = key->eye[2] - position[2];
        D_800A2F20 = 0;
        break;
    case 6:
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpy = key->eye[1] - 150;
        view->vpz = key->eye[2] - position[2];
        D_800A2F20 = 0;
        break;
    case 7:
        view->vpx = D_800A2F28 * key->eye[0];
        view->vpy = key->eye[1] - 150;
        view->vpz = key->eye[2];
        D_800A2F20 = 0;
        break;
    case 8:
        if (frame < 9) {
            view->vpx = (position[0] - D_800A2F28 * key->target[0]) * key->eye[0];
            view->vpy = (position[1] - key->target[1]) * key->eye[1];
            view->vpz = (position[2] - key->target[2]) * key->eye[2];
            D_800A2F20 = 0;
            D_800A2F00 = view->vpx + position[0];
            D_800A2F04 = view->vpy + position[1];
            D_800A2F08 = view->vpz + position[2];
        } else {
            view->vpx = D_800A2F00 - position[0];
            view->vpy = D_800A2F04 - position[1] - D_800A2F20 * 40;
            view->vpz = D_800A2F08 - position[2];
            if (D_800A2F20 < 60) {
                D_800A2F20++;
            }
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_800A2F10 = 0;
        break;
    case 9:
        view->vpx = (D_800A2F28 * key->target[0] - position[0]) / key->eye[0];
        view->vpy = (key->target[1] - position[1]) / key->eye[1];
        view->vpz = (key->target[2] - position[2]) / key->eye[2];
        D_800A2F20 = 0;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 0;
        break;
    case 10:
        view->vpx = D_800A2F20 * (D_800A2F28 * key->eye[0]);
        view->vpy = D_800A2F20 * key->eye[1] - 550;
        view->vpz = D_800A2F20 * key->eye[2];
        D_800A2F20++;
        break;
    case 18:
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpy = key->eye[1] - position[1] - D_800A2F20 * 10;
        view->vpz = key->eye[2] - position[2];
        D_800A2F20++;
        break;
    case 25:
        view->vpx = D_800A2F28 * key->eye[0] - position[0] + 4000 * rcos(D_800A2F24 * 18) / 4096;
        view->vpy = key->eye[1] - position[1];
        view->vpz = key->eye[2] - position[2] - 4000 * rsin(D_800A2F24 * 32) / 4096;
        D_800A2F20 = 0;
        break;
    case 26:
        view->vpx = D_800A2F28 * key->eye[0] * rcos(D_800A2F24 * 36) / 4096;
        view->vpy = key->eye[1];
        view->vpz = key->eye[2] * rsin(D_800A2F24 * 12) / 4096;
        D_800A2F20 = 0;
        break;
    case 27:
        view->vpx = D_800A2F28 * key->eye[0] + 3000 * rcos(D_800A2F24) / 4096;
        view->vpy = key->eye[1];
        view->vpz = key->eye[2] - 3000 * rsin(D_800A2F24) / 4096;
        D_800A2F20 = 0;
        break;
    case 30:
        view->vpx = D_800A2F28 * key->eye[0] - position[0] + D_800A2F28 * key->target[0] * D_800A2F20;
        view->vpy = key->eye[1] - position[1] + key->target[1] * D_800A2F20;
        view->vpz = key->eye[2] - position[2] + key->target[2] * D_800A2F20;
        if (D_800A2F20 < 121) {
            D_800A2F20++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;

    /* Choose a new camera path when the player crosses either X threshold. */
    case 41:
        if (frame == 1) {
            D_800A2F14 = flags % 4;
            D_800A2F20 = 0;
        }
        if (previous[0] <= -3000 && position[0] > -3000) {
            D_800A2F20 = 0;
            D_800A2F10 = 1;
            D_800A2F14 = D_800A2F24 % 5;
        }
        if (previous[0] >= 3000 && position[0] < 3000) {
            D_800A2F20 = 0;
            D_800A2F10 = -1;
            D_800A2F14 = D_800A2F24 % 5;
        }
        if (D_800A2F14 == 0) {
            view->vpx = D_800A2F10 * key->eye[0] - position[0];
            D_800A2F00 = view->vpx + position[0];
            if (height - position[1] <= 1000) {
                if (D_800A2F20 <= 0) {
                    view->vpy = height - position[1] + key->eye[1];
                    view->vpz = key->eye[2];
                    D_800A2F0C = frame;
                    D_800A2F20 = 0;
                    D_800A2F04 = view->vpy + position[1];
                    D_800A2F08 = view->vpz + position[2];
                    camera->heading = frame;
                    camera->heading_copy = frame;
                } else {
                    view->vpy = D_800A2F04 - position[1] + (position[1] - height) / 2;
                    view->vpz = D_800A2F08 - position[2];
                    camera->heading = D_800A2F0C + 1;
                    camera->heading_copy = D_800A2F0C + 1;
                    if (frame - D_800A2F0C > 5) {
                        D_800A2F20 = 0;
                        camera->heading = frame;
                        camera->heading_copy = frame;
                    }
                }
            } else {
                view->vpy = D_800A2F04 - position[1] + (position[1] - height) / 2;
                view->vpz = D_800A2F08 - position[2];
                D_800A2F20++;
                camera->heading = D_800A2F0C + 1;
                camera->heading_copy = D_800A2F0C + 1;
            }
        } else if (D_800A2F14 == 2) {
            view->vpx = D_800A2F10 * 6000 - position[0];
            D_800A2F00 = view->vpx + position[0];
            if (height - position[1] <= 1000) {
                if (D_800A2F20 <= 0) {
                    view->vpy = height - position[1] - 3000;
                    view->vpz = key->eye[2];
                    D_800A2F0C = frame;
                    D_800A2F20 = 0;
                    D_800A2F04 = view->vpy + position[1];
                    D_800A2F08 = view->vpz + position[2];
                    camera->heading = frame;
                    camera->heading_copy = frame;
                } else {
                    view->vpy = D_800A2F04 - position[1] + (position[1] - height) / 3;
                    view->vpz = D_800A2F08 - position[2];
                    camera->heading = D_800A2F0C + 1;
                    camera->heading_copy = D_800A2F0C + 1;
                    if (frame - D_800A2F0C > 5) {
                        D_800A2F20 = 0;
                        camera->heading = frame;
                        camera->heading_copy = frame;
                    }
                }
            } else {
                view->vpy = D_800A2F04 - position[1] + (position[1] - height) / 3;
                view->vpz = D_800A2F08 - position[2];
                D_800A2F20++;
                camera->heading = D_800A2F0C + 1;
                camera->heading_copy = D_800A2F0C + 1;
            }
        } else if (D_800A2F14 == 1) {
            view->vpx = D_800A2F10 * 3000 - position[0];
            D_800A2F00 = view->vpx + position[0];
            if (height - position[1] <= 1000) {
                if (D_800A2F20 <= 0) {
                    view->vpy = height - position[1] + key->eye[1];
                    view->vpz = key->eye[2];
                    D_800A2F0C = frame;
                    D_800A2F20 = 0;
                    D_800A2F04 = view->vpy + position[1];
                    D_800A2F08 = view->vpz + position[2];
                    camera->heading = frame;
                    camera->heading_copy = frame;
                } else {
                    view->vpy = D_800A2F04 - position[1] + (position[1] - height) / 3;
                    view->vpz = D_800A2F08 - position[2];
                    camera->heading = D_800A2F0C + 1;
                    camera->heading_copy = D_800A2F0C + 1;
                    if (frame - D_800A2F0C > 5) {
                        D_800A2F20 = 0;
                        camera->heading = frame;
                        camera->heading_copy = frame;
                    }
                }
            } else {
                view->vpy = D_800A2F04 - position[1] + (position[1] - height) / 3;
                view->vpz = D_800A2F08 - position[2];
                D_800A2F20++;
                camera->heading = D_800A2F0C + 1;
                camera->heading_copy = D_800A2F0C + 1;
            }
        } else if (D_800A2F14 == 3) {
            if (height - position[1] <= 1000) {
                if (D_800A2F20 <= 0) {
                    view->vpx = -position[0];
                    view->vpy = height - position[1] - 3000;
                    view->vpz = -2000;
                    D_800A2F0C = frame;
                    D_800A2F20 = 0;
                    D_800A2F00 = view->vpx + position[0];
                    D_800A2F04 = view->vpy + position[1];
                    D_800A2F08 = view->vpz + position[2];
                    camera->heading = frame;
                    camera->heading_copy = frame;
                } else {
                    view->vpx = D_800A2F00 - (D_800A2F00 - position[0]) / 80 * D_800A2F20 - position[0];
                    {
                        int adjusted_y = D_800A2F04 + (position[1] - height) / 2;
                        view->vpy = adjusted_y
                            - (adjusted_y - position[1]) / 100 * D_800A2F20 - position[1] - D_800A2F20 * 20;
                    }
                    view->vpz = D_800A2F08 - position[2];
                    camera->heading = D_800A2F0C + 1;
                    camera->heading_copy = D_800A2F0C + 1;
                    if (frame - D_800A2F0C > 5) {
                        D_800A2F20 = 0;
                        camera->heading = frame + 1;
                        camera->heading_copy = frame + 1;
                    }
                }
            } else {
                view->vpx = D_800A2F00 - (D_800A2F00 - position[0]) / 80 * D_800A2F20 - position[0];
                {
                    int adjusted_y = D_800A2F04 + (position[1] - height) / 2;
                    view->vpy = adjusted_y
                        - (adjusted_y - position[1]) / 100 * D_800A2F20 - position[1] - D_800A2F20 * 25;
                }
                view->vpz = D_800A2F08 - position[2];
                camera->heading = D_800A2F0C + 1;
                camera->heading_copy = D_800A2F0C + 1;
                if (D_800A2F20 < 70) {
                    D_800A2F20++;
                }
            }
        } else if (height - position[1] <= 1000) {
            if (D_800A2F20 <= 0) {
                view->vpx = -position[0];
                view->vpy = 1000;
                view->vpz = -6000;
                D_800A2F0C = frame;
                D_800A2F20 = 0;
                camera->heading = frame + 3;
                camera->heading_copy = frame + 3;
            } else {
                view->vpx = D_800A2F00 - position[0];
                view->vpy = D_800A2F04 - position[1];
                view->vpz = D_800A2F08 - position[2];
                camera->heading = D_800A2F0C;
                camera->heading_copy = D_800A2F0C;
                if (frame - D_800A2F0C > 4) {
                    D_800A2F20 = 0;
                    camera->heading = D_800A2F0C;
                    camera->heading_copy = D_800A2F0C;
                }
            }
        } else if (position[1] < previous[1]) {
            {
                int pan_x = D_800A2F20 * 100;
                view->vpx = D_800A2F10 * pan_x - position[0];
            }
            view->vpy = D_800A2F20 * 40 + 1000;
            view->vpz = D_800A2F20 * 200 - 6000;
            if (D_800A2F20 < 41) {
                D_800A2F20++;
            }
            D_800A2F00 = view->vpx + position[0];
            D_800A2F04 = view->vpy + position[1];
            D_800A2F08 = view->vpz + position[2];
            D_800A2F0C = frame;
        } else {
            view->vpx = D_800A2F00 - position[0];
            view->vpy = D_800A2F04 - position[1];
            view->vpz = D_800A2F08 - position[2];
            camera->heading = D_800A2F0C;
            camera->heading_copy = D_800A2F0C;
        }
        if (frame < 5) {
            view->vpx = -1086 - position[0];
            view->vpy = 540 - position[1];
            view->vpz = -4639 - position[2];
            camera->heading = 2;
            camera->heading_copy = 2;
            D_800A2F20 = 0;
        }
        break;
    case 49:
        if (frame < 7) {
            if ((flags & 1) == 0) {
                view->vpx = -6719 - position[0];
                view->vpy = -5782 - position[1];
                view->vpz = -11911 - position[2];
            } else {
                view->vpx = 1822 - position[0];
                view->vpy = 2928 - position[1];
                view->vpz = -11011 - position[2];
            }
            camera->heading = 3;
            camera->heading_copy = 3;
            D_800A2F10++;
        } else if (height - position[1] >= 1500 || D_800A2F10 == 0) {
            if (height - position[1] >= 1500) {
                switch (D_800A2F14) {
                case 0:
                    {
                        int delta = -8398 - position[0];
                        view->vpx = delta + D_800A2F20 * 90;
                    }
                    {
                        int delta = 18068 - position[1];
                        view->vpy = delta - D_800A2F20 * 49;
                    }
                    view->vpz = -31966 - position[2];
                    if (D_800A2F20 < 70) {
                        D_800A2F20++;
                    }
                    break;
                case 1:
                    {
                        int delta = -1212 - position[0];
                        view->vpx = delta - D_800A2F20 * 87;
                    }
                    view->vpy = 15748 - position[1];
                    {
                        int delta = -34081 - position[2];
                        view->vpz = delta + D_800A2F20 * 29;
                    }
                    if (D_800A2F20 < 70) {
                        D_800A2F20++;
                    }
                    break;
                }
                D_800A2F00 = view->vpx + position[0];
                D_800A2F04 = view->vpy + position[1];
                D_800A2F08 = view->vpz + position[2];
                D_800A2F10 = 0;
            } else {
                view->vpx = D_800A2F00 - position[0];
                view->vpy = D_800A2F04 - position[1];
                view->vpz = D_800A2F08 - position[2];
            }
            camera->heading = frame;
            camera->heading_copy = frame;
        } else {
            switch ((short)((short)(D_8009D624 / 2) % 2)) {
            case 0:
                view->vpx = -8398 - position[0];
                view->vpy = 18068 - position[1];
                view->vpz = -31272 - position[2];
                D_800A2F14 = 0;
                camera->heading = 10;
                camera->heading_copy = 10;
                break;
            case 1:
                view->vpx = -1212 - position[0];
                view->vpy = 15748 - position[1];
                view->vpz = -34081 - position[2];
                D_800A2F14 = 1;
                camera->heading = 9;
                camera->heading_copy = 9;
                break;
            }
        }
        break;

    /* Each of the next two modes cycles through seven camera paths. */
    case 50:
        switch ((short)(D_8009D624 % 7)) {
        case 0:
            if (frame < 4) {
                view->vpx = -1022 - position[0];
                view->vpy = -2012 - position[1];
                view->vpz = -3725 - position[2];
                camera->heading = 1;
                camera->heading_copy = 1;
            } else {
                view->vpx = -912 - position[0];
                view->vpy = 7139 - position[1];
                view->vpz = -24509 - position[2];
                camera->heading = 7;
                camera->heading_copy = 7;
            }
            break;
        case 1:
            if (frame < 5) {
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
                camera->heading = frame;
                camera->heading_copy = frame;
            } else {
                view->vpx = 654 - position[0];
                view->vpy = 9649 - position[1];
                view->vpz = -25615 - position[2];
                camera->heading = 7;
                camera->heading_copy = 7;
            }
            break;
        case 2:
            if (frame < 6) {
                view->vpx = 1301 - position[0];
                view->vpy = 2041 - position[1];
                view->vpz = -13478 - position[2];
                camera->heading = 3;
                camera->heading_copy = 3;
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
                camera->heading = frame;
                camera->heading_copy = frame;
            }
            break;
        case 3:
            if (frame < 4) {
                view->vpx = 1779 - position[0];
                view->vpy = 69 - position[1];
                view->vpz = -7458 - position[2];
                camera->heading = 2;
                camera->heading_copy = 2;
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
                camera->heading = frame;
                camera->heading_copy = frame;
            }
            break;
        case 4:
            if (position[1] < 6011) {
                view->vpx = 170 - position[0];
                view->vpy = 1500;
                view->vpz = -25011 - position[2];
                camera->heading = 7;
                camera->heading_copy = 7;
            } else {
                view->vpx = 170 - position[0];
                view->vpy = 7510 - position[1];
                view->vpz = -25011 - position[2];
                camera->heading = 7;
                camera->heading_copy = 7;
            }
            break;
        case 5:
            if (frame == 1) {
                view->vpx = -(-position[0] / 60 * 56) - position[0];
                {
                    int delta = 7000 - position[1];
                    view->vpy = delta - delta / 60 * 56;
                }
                {
                    int delta = -48000 - position[2];
                    view->vpz = delta - delta / 60 * 56;
                }
                D_800A2F20 = 4;
                camera->heading = 2;
                camera->heading_copy = 2;
            } else if (frame < 4) {
                if (D_800A2F20 < 60) {
                    view->vpx = -(-position[0] / 60 * (60 - D_800A2F20)) - position[0];
                    {
                        int delta = 7000 - position[1];
                        view->vpy = delta - delta / 60 * (60 - D_800A2F20);
                    }
                    {
                        int delta = -48000 - position[2];
                        view->vpz = delta - delta / 60 * (60 - D_800A2F20);
                    }
                    camera->heading = D_800A2F20 / 5;
                    camera->heading_copy = D_800A2F20 / 5;
                    D_800A2F20++;
                } else {
                    view->vpx = -position[0];
                    view->vpy = 7000 - position[1];
                    view->vpz = -48000 - position[2];
                    camera->heading = 11;
                    camera->heading_copy = 11;
                }
            } else {
                view->vpx = -(-position[0] / 70 * (D_800A2F20 - 60)) - position[0];
                {
                    int delta = 7000 - position[1];
                    view->vpy = delta - delta / 70 * (D_800A2F20 - 60);
                }
                {
                    int delta = -48000 - position[2];
                    view->vpz = delta - delta / 70 * (D_800A2F20 - 60);
                }
                camera->heading = frame;
                camera->heading_copy = frame;
                if (D_800A2F20 < 125) {
                    D_800A2F20++;
                }
            }
            break;
        case 6:
            if (frame < 6) {
                if (frame < 3) {
                    view->vpx = -position[0];
                    view->vpy = -5563 - position[1];
                    view->vpz = -1822 - position[2];
                    camera->heading = 0;
                    camera->heading_copy = 0;
                } else {
                    view->vpx = -(-position[0] / 80 * D_800A2F20) - position[0];
                    {
                        int delta = -5563 - position[1];
                        view->vpy = delta - delta / 80 * D_800A2F20;
                    }
                    {
                        int delta = -1822 - position[2];
                        view->vpz = delta - delta / 80 * D_800A2F20;
                    }
                    D_800A2F00 = view->vpx + position[0];
                    D_800A2F04 = view->vpy + position[1];
                    D_800A2F08 = view->vpz + position[2];
                    camera->heading = frame;
                    camera->heading_copy = frame;
                    if (D_800A2F20 < 75) {
                        D_800A2F20++;
                    }
                }
            } else {
                view->vpx = D_800A2F00 - (D_800A2F00 - 2026) / 40 * (D_800A2F20 - 75) - position[0];
                view->vpy = D_800A2F04 - (D_800A2F04 - 10070) / 40 * (D_800A2F20 - 75) - position[1];
                view->vpz = D_800A2F08 - (D_800A2F08 + 30529) / 40 * (D_800A2F20 - 75) - position[2];
                if (D_800A2F20 < 115) {
                    D_800A2F20++;
                }
            }
            break;
        }
        break;
    case 51:
        switch ((short)(D_8009D624 % 7)) {
        case 1:
            view->vpx = -2000 - position[0];
            view->vpy = 0;
            if (frame >= 9) {
                {
                    int delta = -65050 - position[2];
                    view->vpz = delta - delta / 100 * (D_800A2F20 / 2 + 80);
                }
                if (D_800A2F20 < 31) {
                    D_800A2F20++;
                }
            } else {
                {
                    int delta = -65050 - position[2];
                    view->vpz = delta - delta / 100 * 80;
                }
            }
            camera->heading = frame;
            camera->heading_copy = frame;
            break;
        case 0:
            if (frame < 6) {
                view->vpx = -931 - position[0];
                view->vpy = 4071 - position[1];
                view->vpz = -12023 - position[2];
                camera->heading = 3;
                camera->heading_copy = 3;
            } else {
                view->vpx = 1407 - position[0];
                view->vpy = 20895 - position[1];
                view->vpz = -40584 - position[2];
                camera->heading = 11;
                camera->heading_copy = 11;
            }
            break;
        case 2:
            if (frame < 9) {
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
                camera->heading = frame;
                camera->heading_copy = frame;
            } else {
                view->vpx = -2415 - position[0];
                view->vpy = 23185 - position[1];
                view->vpz = -41941 - position[2];
                camera->heading = 11;
                camera->heading_copy = 11;
            }
            break;
        case 3:
            if (position[1] >= 22010) {
                view->vpx = -position[0];
                view->vpy = 23510 - position[1];
                view->vpz = -39500 - position[2];
            } else {
                view->vpx = -position[0];
                view->vpy = 1500;
                view->vpz = -39500 - position[2];
            }
            camera->heading = 11;
            camera->heading_copy = 11;
            break;
        case 4:
            if (frame < 10) {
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
                    view->vpy = delta - delta / 50 * 30 + D_800A2F20 * 80;
                }
                {
                    int delta = -39457 - position[2];
                    view->vpz = delta - delta / 50 * (D_800A2F20 + 30);
                }
                if (D_800A2F20 < 41) {
                    D_800A2F20++;
                }
            }
            camera->heading = frame;
            camera->heading_copy = frame;
            break;
        case 5:
            if (frame < 10) {
                if (frame < 5) {
                    view->vpx = -position[0];
                    view->vpy = -5499 - position[1];
                    view->vpz = -1174 - position[2];
                    camera->heading = 0;
                    camera->heading_copy = 0;
                } else {
                    view->vpx = -(-position[0] / 80 * D_800A2F20) - position[0];
                    {
                        int delta = -5499 - position[1];
                        view->vpy = delta - delta / 80 * D_800A2F20;
                    }
                    {
                        int delta = -1174 - position[2];
                        view->vpz = delta - delta / 80 * D_800A2F20;
                    }
                    D_800A2F00 = view->vpx + position[0];
                    D_800A2F04 = view->vpy + position[1];
                    D_800A2F08 = view->vpz + position[2];
                    camera->heading = frame;
                    camera->heading_copy = frame;
                    if (D_800A2F20 < 75) {
                        D_800A2F20++;
                    }
                }
            } else {
                view->vpx = D_800A2F00 - (D_800A2F00 + 2000) / 30 * (D_800A2F20 - 75) - position[0];
                view->vpy = D_800A2F04 - (D_800A2F04 - 23379) / 30 * (D_800A2F20 - 75) - position[1];
                view->vpz = D_800A2F08 - (D_800A2F08 + 44527) / 30 * (D_800A2F20 - 75) - position[2];
                if (D_800A2F20 < 105) {
                    D_800A2F20++;
                }
            }
            break;
        case 6:
            if (frame < 9) {
                view->vpx = -3420 - position[0];
                view->vpy = 3338 - position[1];
                view->vpz = -16114 - position[2];
                camera->heading = 4;
                camera->heading_copy = 4;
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
                camera->heading = 11;
                camera->heading_copy = 11;
            }
            break;
        }
        break;
    case 167:
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpy = key->eye[1] - position[1];
        view->vpz = key->eye[2] - position[2];
        view->vrx = D_800A2F28 * key->target[0];
        view->vry = key->target[1] - position[1];
        view->vrz = key->target[2];
        if (D_800A2F20 < 101) {
            D_800A2F20++;
        }
        break;
    case 168:
        view->vpx = D_800A2F28 * key->eye[0] - (D_800A2F28 * key->eye[0] - position[0]) / 50 * 20 - position[0];
        view->vpy = key->eye[1];
        view->vpz = key->eye[2] - (key->eye[2] - position[2]) / 50 * 20 - position[2];
        D_800A2F20 = 0;
        break;
    case 169:
        if (frame < 170) {
            view->vpx = D_800A2F28 * key->eye[0] * rcos(D_800A2F24 * 36) / 4096;
            view->vpy = key->eye[1];
            view->vpz = key->eye[2] * rsin(D_800A2F24 * 12) / 4096;
            D_800A2F00 = view->vpx + position[0];
            D_800A2F04 = view->vpy + position[1];
            D_800A2F08 = view->vpz + position[2];
            camera->heading = frame;
            camera->heading_copy = frame;
            D_800A2F20 = 0;
        } else {
            view->vpx = D_800A2F00 - position[0];
            view->vpy = D_800A2F04 - position[1] - D_800A2F20 * 30;
            view->vpz = D_800A2F08 - position[2];
            if (D_800A2F20 < 51) {
                D_800A2F20++;
            }
            camera->heading = 170;
            camera->heading_copy = 170;
        }
        break;
    case 171:
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpy = key->eye[1] - position[1];
        view->vpz = key->eye[2] - position[2];
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 4000 - 4000 * rsin(D_800A2F24 * 48) / 4096;
        D_800A2F20 = 0;
        break;
    case 172:
        if (frame < 10) {
            view->vpx = D_800A2F28 * key->eye[0];
            view->vpy = key->eye[1] - position[1];
            view->vpz = key->eye[2] - position[2];
            D_800A2F00 = view->vpx + position[0];
            D_800A2F04 = view->vpy + position[1];
            D_800A2F08 = view->vpz + position[2];
        } else {
            view->vpx = D_800A2F00 - position[0];
            view->vpy = D_800A2F04 - position[1];
            view->vpz = D_800A2F08 - position[2];
        }
        D_800A2F20 = 0;
        break;
    case 173:
        view->vpx = D_800A2F28 * key->eye[0] - (D_800A2F28 * key->eye[0] - position[0]) / 50 * 30 - position[0];
        view->vpy = key->eye[1] - (key->eye[1] - position[1]) / 50 * 30 - position[1] - 1000;
        view->vpz = key->eye[2] - (key->eye[2] - position[2]) / 50 * 30 - position[2];
        D_800A2F20 = 0;
        break;
    case 174:
        if (frame < 37) {
            view->vpx = D_800A2F28 * key->eye[0];
            view->vpy = key->eye[1] - 150;
            view->vpz = key->eye[2] - position[2];
            D_800A2F00 = view->vpx + position[0];
            D_800A2F04 = view->vpy + position[1];
            D_800A2F08 = view->vpz + position[2];
        } else {
            view->vpx = D_800A2F00 - position[0];
            view->vpy = D_800A2F04 - position[1];
            view->vpz = D_800A2F08 - position[2];
        }
        D_800A2F20 = 0;
        break;
    case 175:
        if (frame < 78) {
            view->vpx = D_800A2F20 * (D_800A2F28 * key->eye[0]) + 300;
            view->vpy = D_800A2F20 * key->eye[1] - 750;
            view->vpz = D_800A2F20 * key->eye[2] - 300;
            if (D_800A2F20 < 151) {
                D_800A2F20++;
            }
            D_800A2F00 = view->vpx + position[0];
            D_800A2F04 = view->vpy + position[1];
            D_800A2F08 = view->vpz + position[2];
        } else {
            view->vpx = D_800A2F00 - position[0];
            view->vpy = D_800A2F04 - position[1];
            view->vpz = D_800A2F08 - position[2];
        }
        break;
    case 176:
        if (frame < 14) {
            view->vpx = D_800A2F28 * key->eye[0];
            view->vpy = key->eye[1] - 150;
            view->vpz = key->eye[2] - position[2];
            D_800A2F00 = view->vpx + position[0];
            D_800A2F04 = view->vpy + position[1];
            D_800A2F08 = view->vpz + position[2];
            camera->heading = frame;
            camera->heading_copy = frame;
        } else {
            view->vpx = D_800A2F00 - position[0];
            view->vpy = D_800A2F04 - position[1];
            view->vpz = D_800A2F08 - position[2];
            camera->heading = 13;
            camera->heading_copy = 13;
        }
        D_800A2F20 = 0;
        break;
    case 177:
        if (frame < 19) {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = key->eye[1] - 150;
            view->vpz = key->eye[2];
            D_800A2F00 = view->vpx + position[0];
            D_800A2F04 = view->vpy + position[1];
            D_800A2F08 = view->vpz + position[2];
            camera->heading = frame;
            camera->heading_copy = frame;
        } else {
            view->vpx = D_800A2F00 - position[0];
            view->vpy = D_800A2F04 - position[1];
            view->vpz = D_800A2F08 - position[2];
            camera->heading = 19;
            camera->heading_copy = 19;
        }
        D_800A2F20 = 0;
        break;
    case 180:
        if (height - position[1] > 800) {
            view->vpx = key->target[0] * rsin(key->target[2]) / 4096;
            view->vpz = key->target[0] * rcos(key->target[2]) / 4096;
            view->vpy = key->target[1] - 150;
        } else {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = key->eye[1] - position[1];
            view->vpz = key->eye[2] - position[2];
        }
        view->vrx = 5 * speed / 4096 * rcos(D_800A2F24 * 48) / 4096;
        view->vry = 5 * speed / 4096 * rsin(D_800A2F24 * 36) / 4096 - 150;
        view->vrz = 5 * speed / 4096 * rsin(D_800A2F24 * 32) / 4096;
        D_800A2F20 = 0;
        break;
    case 181:
        if (position[1] <= key->eye[1]) {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = 0;
            view->vpz = key->eye[2] - position[2];
        } else {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = key->eye[1] - position[1];
            view->vpz = key->eye[2] - position[2];
        }
        view->vrx = 0;
        view->vry = D_800A2F20 * 120 - 7350;
        view->vrz = (720 - D_800A2F20 * 12) * speed / 4096 * rcos(D_800A2F24 * 30) / 4096;
        if (D_800A2F20 < 60) {
            D_800A2F20++;
        }
        break;
    case 182:
        if (frame < key->heading) {
            view->vpx = D_800A2F28 * key->eye[0];
            view->vpy = key->eye[1] - position[1];
            view->vpz = key->eye[2] - position[2];
            D_800A2F00 = view->vpx + position[0];
            D_800A2F04 = view->vpy + position[1];
            D_800A2F08 = view->vpz + position[2];
        } else {
            view->vpx = D_800A2F00 - position[0];
            view->vpy = D_800A2F04 - position[1];
            view->vpz = D_800A2F08 - position[2];
        }
        D_800A2F20 = 0;
        break;
    case 183:
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpy = key->eye[1] - position[1];
        view->vpz = key->eye[2] - position[2];
        view->vrx = D_800A2F28 * key->target[0] * D_800A2F20;
        view->vry = key->target[1] * D_800A2F20 - 150;
        view->vrz = key->target[2] * D_800A2F20;
        if (frame < 20 && D_800A2F20 < 150) {
            D_800A2F20++;
        }
        if (frame == 146 && D_800A2F20 < 50) {
            D_800A2F20++;
        }
        if (frame > 170 && D_800A2F20 < 150) {
            D_800A2F20++;
        }
        break;
    case 185:
        view->vpx = D_800A2F28 * key->eye[0] - (D_800A2F28 * key->eye[0] - position[0]) / 100 * 70 - position[0];
        view->vpy = key->eye[1] - (key->eye[1] - position[1]) / 100 * 70 - position[1];
        view->vpz = key->eye[2] - (key->eye[2] - position[2]) / 100 * 70 - position[2];
        D_800A2F20 = 0;
        break;
    case 186:
        view->vpx = D_800A2F28 * key->eye[0]
            - (D_800A2F28 * key->eye[0] - position[0]) / 100 * D_800A2F20 - position[0];
        view->vpy = key->eye[1] - (key->eye[1] - position[1]) / 100 * D_800A2F20 - position[1];
        view->vpz = key->eye[2] - (key->eye[2] - position[2]) / 100 * D_800A2F20 - position[2];
        if (D_800A2F20 < 80) {
            D_800A2F20++;
        }
        break;
    case 187:
        if (position[2] <= -76000) {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = key->eye[1] - position[1];
            view->vpz = key->eye[2] - position[2];
            camera->heading = 58;
            camera->heading_copy = 58;
        } else {
            view->vpx = D_800A2F28 * key->target[0] - position[0];
            view->vpy = key->target[1] - position[1];
            view->vpz = key->target[2] - position[2];
            camera->heading = 54;
            camera->heading_copy = 54;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_800A2F20 = 0;
        break;
    case 188:
        if (position[1] <= key->eye[1]) {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = 1000;
            view->vpz = key->eye[2] - position[2];
        } else {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            {
                int offset_y = position[1] - 1000;
                view->vpy = key->eye[1] - offset_y;
            }
            view->vpz = key->eye[2] - position[2];
        }
        D_800A2F20 = 0;
        break;
    case 189:
        view->vpx = D_800A2F28 * 3000;
        view->vpy = 0;
        view->vpz = 0;
        switch (frame) {
        case 35:
            if (position[0] > D_800A2F28 * 15000) {
                view->vpx = D_800A2F28 * 13253 - position[0];
                view->vpy = 62651 - position[1];
                view->vpz = -161907 - position[2];
                camera->heading = 36;
                camera->heading_copy = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 36:
            if (position[0] > D_800A2F28 * 18650) {
                view->vry = -450;
                view->vpx = D_800A2F28 * 13253 - position[0];
                view->vpy = 62651 - position[1];
                view->vpz = -161907 - position[2];
                camera->heading = 36;
                camera->heading_copy = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 37:
            if (position[0] <= D_800A2F28 * 20690) {
                view->vry = -450;
            } else {
                view->vpx = D_800A2F28 * 13253 - position[0];
                view->vpy = 62651 - position[1];
                view->vpz = -161907 - position[2];
                camera->heading = 36;
                camera->heading_copy = 36;
            }
            break;
        }
        D_800A2F20 = 0;
        break;
    case 190:
        view->vpx = D_800A2F28 * key->eye[0]
            - (D_800A2F28 * key->eye[0] - position[0]) / 70 * (70 - D_800A2F20) - position[0];
        view->vpy = key->eye[1] - (key->eye[1] - position[1]) / 70 * (70 - D_800A2F20) - position[1];
        view->vpz = key->eye[2] - (key->eye[2] - position[2]) / 70 * (70 - D_800A2F20) - position[2];
        view->vrx = D_800A2F28 * key->target[0];
        view->vry = key->target[1] + D_800A2F20 * 20 - 150;
        view->vrz = key->target[2];
        if (D_800A2F20 < 70) {
            D_800A2F20++;
        }
        break;
    case 191:
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpy = key->eye[1] - position[1];
        view->vpz = key->eye[2] - position[2];
        view->vrx = D_800A2F28 * key->target[0];
        view->vry = D_800A2F20 * key->target[1] - 150;
        view->vrz = key->target[2];
        if (D_800A2F20 < 80) {
            D_800A2F20++;
        }
        break;
    case 192:
        view->vpx = D_800A2F28 * key->eye[0] - (D_800A2F28 * key->eye[0] - position[0]) / 50 * 30 - position[0];
        view->vpy = key->eye[1] - (key->eye[1] - position[1]) / 50 * 30 - position[1];
        view->vpz = key->eye[2] - (key->eye[2] - position[2]) / 50 * 30 - position[2];
        D_800A2F20 = 0;
        break;
    case 193:
        if (frame < 154) {
            if (reverse == 0) {
                view->vpx = D_800A2F28 * 3000 + key->eye[0] * rsin(heading * rcos(D_800A2F24 * 12) / 4096) / 4096;
                view->vpz = key->eye[0] * rcos(heading * rcos(D_800A2F24 * 12) / 4096) / 4096 + 100;
                view->vpy = key->eye[1] - 150;
            } else {
                view->vpx = D_800A2F28 * 3000
                    + key->eye[0] * rsin(heading * rcos(D_800A2F24 * 12) / 4096 + 2047) / 4096;
                view->vpz = key->eye[0] * rcos(heading * rcos(D_800A2F24 * 12) / 4096 + 2047) / 4096 + 100;
                view->vpy = key->eye[1] - 150;
            }
            view->vrx = key->target[0] * speed / 4096 * rcos(D_800A2F24 * 48) / 4096;
            view->vry = key->target[0] * speed / 4096 * rsin(D_800A2F24 * 36) / 4096 - 150;
            view->vrz = key->target[2] * speed / 4096 * rsin(D_800A2F24 * 32) / 4096;
            D_800A2F00 = position[0] + view->vpx;
            D_800A2F04 = position[1] + view->vpy;
            D_800A2F08 = position[2] + view->vpz;
            D_800A2F20 = 0;
        } else {
            view->vpx = D_800A2F00 - (D_800A2F00 + D_800A2F28 * 234724) / 50 * D_800A2F20 - position[0];
            view->vpy = D_800A2F04 - (D_800A2F04 - 267511) / 50 * D_800A2F20 - position[1];
            view->vpz = D_800A2F08 - (D_800A2F08 + 226176) / 50 * D_800A2F20 - position[2];
            if (D_800A2F20 < 50) {
                D_800A2F20++;
            }
            view->vrx = key->target[0] * speed / 4096 * rcos(D_800A2F24 * 48) / 4096;
            view->vry = (key->target[0] - D_800A2F20 / 2) * speed / 4096 * rsin(D_800A2F24 * 36) / 4096 - 150;
            view->vrz = key->target[2] * speed / 4096 * rsin(D_800A2F24 * 32) / 4096;
            camera->heading = frame;
            camera->heading_copy = frame;
        }
        break;
    case 194:
        if (position[1] <= key->eye[1]) {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = 0;
            view->vpz = key->eye[2] - position[2];
        } else {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = key->eye[1] - position[1];
            view->vpz = key->eye[2] - position[2];
        }
        D_800A2F20 = 0;
        break;
    case 195:
        view->vpx = D_800A2F28 * key->eye[0]
            - (D_800A2F28 * key->eye[0] - position[0]) / key->target[0] * D_800A2F20 - position[0];
        view->vpy = key->eye[1] - (key->eye[1] - position[1]) / key->target[0] * D_800A2F20 - position[1];
        view->vpz = key->eye[2] - (key->eye[2] - position[2]) / key->target[0] * D_800A2F20 - position[2];
        if (D_800A2F20 < key->target[1]) {
            D_800A2F20++;
        } else {
            view->vrx = 0;
        }
        view->vry = -150;
        view->vrz = 0;
        break;
    case 196:
        if (D_800A2F20 < 90 || D_800A2F20 > 135) {
            D_800A2F20 = 90;
        }
        view->vpx =
            D_800A2F28 * key->eye[0] - (D_800A2F28 * key->eye[0] - D_800A2F28 * key->target[0]) / 45 * (D_800A2F20 % 45) - position[0];
        view->vpy = key->eye[1] - (key->eye[1] - key->target[1]) / 45 * (D_800A2F20 % 45) - position[1];
        view->vpz = key->eye[2] - (key->eye[2] - key->target[2]) / 45 * (D_800A2F20 % 45) - position[2];
        if (D_800A2F20 < 134) {
            D_800A2F20++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 197:
        if (D_800A2F20 < 45 || D_800A2F20 > 90) {
            D_800A2F20 = 45;
        }
        view->vpx =
            D_800A2F28 * key->eye[0] - (D_800A2F28 * key->eye[0] - D_800A2F28 * key->target[0]) / 45 * (D_800A2F20 % 45) - position[0];
        view->vpy = key->eye[1] - (key->eye[1] - key->target[1]) / 45 * (D_800A2F20 % 45) - position[1];
        view->vpz = key->eye[2] - (key->eye[2] - key->target[2]) / 45 * (D_800A2F20 % 45) - position[2];
        if (D_800A2F20 < 89) {
            D_800A2F20++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 198:
        if (D_800A2F20 < 0 || D_800A2F20 > 45) {
            D_800A2F20 = 0;
        }
        view->vpx =
            D_800A2F28 * key->eye[0] - (D_800A2F28 * key->eye[0] - D_800A2F28 * key->target[0]) / 45 * (D_800A2F20 % 45) - position[0];
        view->vpy = key->eye[1] - (key->eye[1] - key->target[1]) / 45 * (D_800A2F20 % 45) - position[1];
        view->vpz = key->eye[2] - (key->eye[2] - key->target[2]) / 45 * (D_800A2F20 % 45) - position[2];
        if (D_800A2F20 < 44) {
            D_800A2F20++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 199:
        if (position[1] <= key->eye[1]) {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = 2000;
            view->vpz = key->eye[2] - position[2];
            D_800A2F20 = 0;
        } else {
            view->vpx = D_800A2F28 * key->eye[0] - position[0] + D_800A2F28 * key->target[0] * D_800A2F20;
            view->vpy = key->eye[1] - position[1] + key->target[1] * D_800A2F20 + 2000;
            view->vpz = key->eye[2] - position[2] + key->target[2] * D_800A2F20;
            if (D_800A2F20 < 80) {
                D_800A2F20++;
            }
        }
        view->rz = 30 * rsin(D_800A2F24 * 30) / 4096 * 4096;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 201:
        if (frame < 81) {
            view->vpx = D_800A2F28 * key->eye[0];
            view->vpy = key->eye[1];
            view->vpz = key->eye[2] - position[2];
            D_800A2F20 = 0;
        } else {
            view->vpx = D_800A2F28 * key->eye[0];
            view->vpy = key->eye[1] - D_800A2F20 * 100;
            view->vpz = key->eye[2] - position[2] - D_800A2F20 * 80;
            if (D_800A2F20 < 120) {
                D_800A2F20++;
            }
        }
        break;
    case 202:
        view->vpx = key->eye[0] - position[0];
        view->vpy = key->eye[1] - position[1];
        view->vpz = key->eye[2] - position[2];
        view->rz = 30 * rcos(D_800A2F20 * 48) / 4096 * 4096;
        D_800A2F20 = 1;
        break;
    case 203:
        if (position[1] < key->eye[1]) {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = key->target[1];
            view->vpz = key->eye[2];
            D_800A2F08 = position[2];
        } else {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = key->eye[1] - position[1] + key->target[1];
            view->vpz = D_800A2F08 - position[2] + key->eye[2];
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_800A2F20 = 0;
        break;
    case 204:
        if (position[0] < -400) {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = key->eye[1] - position[1];
            view->vpz = key->eye[2] - position[2];
        } else {
            view->vpx = D_800A2F28 * key->target[0] - position[0];
            view->vpy = key->target[1] - position[1];
            view->vpz = key->target[2] - position[2];
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_800A2F20 = 0;
        break;
    case 205:
        view->vpx = (key->eye[0] - D_800A2F20 * 10) * D_800A2F28
            - (D_800A2F28 * 3000 - D_800A2F20 * 6) * rcos(D_800A2F20 * 30) / 4096;
        view->vpy = key->eye[1];
        view->vpz = key->eye[2] + 300;
        if (D_800A2F20 < 400) {
            D_800A2F20++;
        }
        break;
    case 206:
        if (position[1] <= key->eye[1]) {
            view->vpy = -150;
        } else {
            view->vpy = key->eye[1] - position[1] - 150;
        }
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpz = key->eye[2] - position[2];
        D_800A2F20 = 0;
        break;
    case 207:
        if (position[1] - height < -400) {
            view->vpx = D_800A2F28 * key->target[0];
            view->vpy = key->target[1];
            view->vpz = key->target[2];
            camera->heading = frame;
            camera->heading_copy = frame;
        } else {
            view->vpx = D_800A2F28 * key->eye[0] - position[0];
            view->vpy = key->eye[1] - position[1];
            view->vpz = key->eye[2] - position[2];
            camera->heading = key->heading;
            camera->heading_copy = key->heading;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_800A2F20 = 0;
        break;
    case 208:
        view->vpx = D_800A2F28 * key->eye[0];
        view->vpy = key->eye[1] - position[1] + D_800A2F20 * 60;
        view->vpz = key->eye[2] - position[2] - D_800A2F20 * 100;
        if (D_800A2F20 < 100) {
            D_800A2F20++;
        }
        break;
    case 209:
        view->vpx = D_800A2F28 * key->eye[0]
            - (D_800A2F28 * key->eye[0] - position[0]) / 100 * D_800A2F20 - position[0];
        view->vpy = key->eye[1] - (key->eye[1] - position[1]) / 100 * D_800A2F20 - position[1];
        view->vpz = key->eye[2] - (key->eye[2] - position[2]) / 100 * D_800A2F20 - position[2];
        if (D_800A2F20 < 80) {
            D_800A2F20++;
        }
        break;
    case 210:
        view->vpx = (D_800A2F28 * 300
            + 2000 * rsin(D_800A2F20 * 40) / 4096 * rsin(key->eye[2] * D_800A2F20 + D_800A2F24)) / 4096;
        view->vpz =
            (300 + 2000 * rcos(D_800A2F20 * 40) / 4096 * rcos(key->eye[2] * D_800A2F20 + D_800A2F24)) / 4096 + 4000;
        view->vpy = key->eye[1] - 150;
        D_800A2F20++;
        break;
    case 211:
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpy = key->eye[1] - position[1] + D_800A2F20 * 40;
        view->vpz = key->eye[2] - position[2];
        if (D_800A2F20 < 151) {
            D_800A2F20++;
        }
        break;
    case 213:
        if (frame < 23) {
            view->vpx = D_800A2F28 * key->eye[0];
            view->vpy = key->eye[1] * D_800A2F20 - 300;
            view->vpz = key->eye[2] - position[2];
            D_800A2F00 = position[0] + view->vpx;
            D_800A2F04 = position[1] + view->vpy;
            D_800A2F08 = position[2] + view->vpz;
            if (D_800A2F20 < 100) {
                D_800A2F20++;
            }
            camera->heading = frame;
            camera->heading_copy = frame;
        } else {
            {
                int pan_x = (D_800A2F20 - 100) * 40;
                view->vpx = D_800A2F00 - position[0] - D_800A2F28 * pan_x;
            }
            view->vpy = D_800A2F04 - position[1];
            view->vpz = D_800A2F08 - position[2] - (D_800A2F20 - 100) * 60;
            if (D_800A2F20 < 200) {
                D_800A2F20++;
            }
            camera->heading = 23;
            camera->heading_copy = 23;
        }
        break;
    case 214:
        {
            int swing = 3000 * rcos(D_800A2F24 * 20);
            view->vpx = D_800A2F28 * key->eye[0] - D_800A2F28 * swing / 4096;
        }
        view->vpy = key->eye[1];
        view->vpz = key->eye[2];
        D_800A2F20++;
        break;
    case 215:
        view->vpx = D_800A2F28 * key->eye[0] - position[0] + 1500 * rcos(D_800A2F24 * 8) / 4096;
        view->vpy = key->eye[1] - position[1];
        view->vpz = key->eye[2] - position[2] - 1500 * rcos(D_800A2F24 * 12) / 4096;
        D_800A2F20 = 0;
        break;
    case 216:
        view->vpx = D_800A2F28 * key->eye[0] - position[0] + 6000 * rsin(D_800A2F24 * 28) / 4096;
        view->vpy = key->eye[1] - position[1];
        view->vpz = key->eye[2] - position[2] - 2500 * rcos(D_800A2F24 * 18) / 4096;
        D_800A2F20 = 0;
        break;
    case 217:
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpy = key->eye[1] - position[1] + D_800A2F20;
        view->vpz = key->eye[2] * D_800A2F20;
        if (D_800A2F20 < 201 && frame != 20) {
            D_800A2F20++;
        }
        break;
    case 218:
        view->vpx = D_800A2F20 * (D_800A2F28 * key->eye[0]) + 300;
        view->vpy = D_800A2F20 * key->eye[1] - 750;
        view->vpz = D_800A2F20 * key->eye[2] - 300;
        if (D_800A2F20 < 151) {
            D_800A2F20++;
        }
        break;
    case 219:
        if (D_800A2F20 < 121) {
            view->vpx = D_800A2F20 * D_800A2F20 * D_800A2F28 * key->eye[0];
            view->vpy = D_800A2F20 * D_800A2F20 * key->eye[1] - 150;
            view->vpz = D_800A2F20 * D_800A2F20 * key->eye[2] - 300;
            D_800A2F00 = position[0] + view->vpx;
            D_800A2F04 = position[1] + view->vpy;
            D_800A2F08 = position[2] + view->vpz;
            D_800A2F20++;
        } else {
            view->vpx = D_800A2F00 - position[0];
            view->vpy = D_800A2F04 - position[1];
            view->vpz = D_800A2F08 - position[2];
        }
        break;
    case 220:
        view->vpx = D_800A2F28 * key->eye[0] - position[0] - D_800A2F20 * 50;
        view->vpy = key->eye[1] - position[1] + D_800A2F20 * 100;
        view->vpz = key->eye[2] - (key->eye[2] - position[2]) / 50 * D_800A2F20 - position[2];
        D_800A2F20++;
        break;
    case 221:
        view->vpx = D_800A2F28 * key->eye[0] - position[0];
        view->vpy = key->eye[1] - position[1] + D_800A2F20 * 100;
        view->vpz = key->eye[2] - (key->eye[2] - position[2]) / 50 * D_800A2F20 - position[2];
        if (D_800A2F20 < 101) {
            D_800A2F20++;
        }
        break;
    case 222:
        view->vpx = D_800A2F28 * -3000 + D_800A2F20 * 5;
        view->vpy = key->eye[1] - (key->eye[1] - position[1]) / 200 * D_800A2F20 - position[1] - 200;
        view->vpz = key->eye[2] - (key->eye[2] - position[2]) / 60 * D_800A2F20 - position[2];
        D_800A2F20++;
        break;
    }

    /* Other target modes keep the reference point set by the eye mode. */
    switch (key->target_mode) {
    case 0:
        view->vrx = D_800A2F28 * key->target[0] - position[0];
        view->vry = key->target[1] - position[1];
        view->vrz = key->target[2] - position[2];
        break;
    case 7:
        view->vrx = D_800A2F28 * key->target[0];
        view->vry = key->target[1] - 150;
        view->vrz = key->target[2];
        break;
    case 12:
        view->vrx = key->target[0] * speed / 4096 * rcos(D_800A2F24 * 48) / 4096;
        view->vry = key->target[1] * speed / 4096 * rsin(D_800A2F24 * 36) / 4096 - 150;
        view->vrz = key->target[2] * speed / 4096 * rsin(D_800A2F24 * 32) / 4096;
        break;
    case 13:
        view->vrx = key->target[0] * speed / 4096 * rcos(D_800A2F24 * 48) / 4096;
        {
            int swing = key->target[0] * speed / 4096 * rsin(D_800A2F24 * 36) / 4096 - 150;
            view->vry = key->target[1] + swing;
        }
        view->vrz = key->target[2] * speed / 4096 * rsin(D_800A2F24 * 32) / 4096;
        break;
    case 14:
        view->vrx = key->target[0] * speed / 4096 * rcos(D_800A2F24 * 48) / 4096;
        view->vry = key->target[1] * speed / 4096 * rsin(D_800A2F24 * 36) / 4096 - 150;
        view->vrz = key->target[2] + key->target[0] * speed / 4096 * rsin(D_800A2F24 * 32) / 4096;
        break;
    case 15:
        view->vrx = key->target[0] * speed / 4096 * rcos(D_800A2F24 * 48) / 4096;
        view->vry = key->target[1] * speed / 4096 * rsin(D_800A2F24 * 36) / 4096 - 450;
        view->vrz = key->target[2] * speed / 4096 * rsin(D_800A2F24 * 32) / 4096;
        break;
    }

    camera->absolute_position[0] = position[0] + view->vpx;
    camera->absolute_position[1] = position[1] + view->vpy;
    camera->absolute_position[2] = position[2] + view->vpz;
    camera->view.super = 0;
    index++;

done:
    D_800A2F24++;
    return index;
}

// FUNCTION: VS.BIN:0x80086B48
PACKET *func_80086B48(GsOT_TAG *tag, PACKET *packet, int different, int first, int second)
{
    int values[2];
    VsGaugeRects rects = D_80097100;
    int i;
    TILE *tile;

    values[0] = first;
    values[1] = second;
    for (i = 0; i < 2; i++) {
        tile = (TILE *)packet;
        packet += sizeof(TILE);
        ((GsOT_TAG *)tile)->num = 3;
        tile->code = 0x60;
        if (different) {
            int amount = values[i];
            tile->y0 = i * 6 - 5;
            tile->x0 = amount / 2 - 144;
        } else {
            tile->x0 = i * 6 - 5;
            tile->y0 = 80 - values[i] / 2;
        }
        tile->w = 4;
        tile->h = 4;
        if (i != 0) tile->r0 = 255;
        else tile->r0 = 0;
        tile->g0 = 32;
        if (i == 0) tile->b0 = 255;
        else tile->b0 = 0;
        ((GsOT_TAG *)tile)->p = tag->p;
        tag->p = (unsigned long)tile;
    }
    tile = (TILE *)packet;
    packet += sizeof(TILE);
    ((GsOT_TAG *)tile)->num = 3;
    tile->code = 0x60;
    tile->x0 = rects.entries[different].x;
    tile->y0 = rects.entries[different].y;
    tile->w = rects.entries[different].w;
    tile->h = rects.entries[different].h;
    tile->b0 = 128;
    tile->g0 = 128;
    tile->r0 = 128;
    tile->code |= 2;
    ((GsOT_TAG *)tile)->p = tag->p;
    tag->p = (unsigned long)tile;
    return (PACKET *)func_80012B6C((unsigned long *)tag, (DR_TPAGE *)packet, 32);
}

// FUNCTION: VS.BIN:0x80094190
void func_80094190(GsDOBJ3 *object)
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

// FUNCTION: VS.BIN:0x80094A9C
void *func_80094A9C(void *command, BpAnimationState *state,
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
    GsDOBJ3 *found = func_80095084(state, id);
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
                object->coord2->super = func_80095084(state, data[0])->coord2;
            }
        }
        break;
    case 2:
        func_800952F4(state, coordinate_indices, id, *(unsigned short *)data);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                func_8009518C(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                func_80095258(state, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                D_800A3200[id].vx += data[0];
                D_800A3200[id].vy += data[1];
                D_800A3200[id].vz += data[2];
            } else {
                D_800A3200[id].vx = data[0];
                D_800A3200[id].vy = data[1];
                D_800A3200[id].vz = data[2];
            }
            data += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                D_800A3200[id].r += ((unsigned char *)data)[0];
                D_800A3200[id].g += ((unsigned char *)data)[1];
                D_800A3200[id].b += ((unsigned char *)data)[2];
            } else {
                D_800A3200[id].r = ((unsigned char *)data)[0];
                D_800A3200[id].g = ((unsigned char *)data)[1];
                D_800A3200[id].b = ((unsigned char *)data)[2];
            }
        }
        GsSetFlatLight(id, &D_800A3200[id]);
        break;
    case 4:
    case 5:
    case 7:
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: VS.BIN:0x80070B6C
unsigned int func_80070B6C(VsCoursePlayer *player, VECTOR *start, VECTOR *end, int height)
{
    VECTOR first;
    VECTOR second;
    VECTOR hit;
    SVECTOR movement;
    SVECTOR edge;
    unsigned short count;
    short muted;
    int flag;
    int state;
    unsigned short *indices;
    BpCourseEdge *record;
    unsigned int surface;
    unsigned int result;
    int i;
    BpBarrierState *motion;
    BpCourseVertex *point;
    BpCourseVertex *other;
    int distance;
    int contact;
    int limit;
    int value;

    flag = 0;
    state = ((VsEdgeCollisionPlayer *)player)->state;
    indices = ((BpBarrierList *)player->location.entry)->indices;
    count = ((BpBarrierList *)player->location.entry)->count;
    result = 0;
    muted = ((VsEdgePlayer *)player)->muted;
    movement.vx = end->vx - start->vx;
    movement.vy = 0;
    movement.vz = end->vz - start->vz;
    motion = &((VsEdgeCollisionPlayer *)player)->motion;
    if (((VsPitchMotionPlayer *)player)->reverse == 0) {
        ratan2(-movement.vx, -movement.vz);
    } else {
        ratan2(movement.vx, movement.vz);
    }
    distance = (func_80092E64(movement.vx, movement.vz) * 0x1A5E0) / 0x29A04;
    if (distance < D_800A22E4 && muted <= 0) {
        D_800A22E4 = distance;
    }

    for (i = 0; i < count; i++) {
        record = &((BpCourseEdge *)D_800A22D4)[indices[i]];
        if (D_80097BEC != -1) {
            point = &((BpCourseVertex *)D_800A22D0)[record->first];
            other = &((BpCourseVertex *)D_800A22D0)[record->second];
        } else {
            point = &((BpCourseVertex *)D_800A22D0)[record->second];
            other = &((BpCourseVertex *)D_800A22D0)[record->first];
        }
        surface = record->value;

        /* A single vertex is tested only once per pass. */
        if (result == 0 && record->first == record->second) {
            if (motion->timer == 0 || motion->last_index != indices[i]) {
                contact = record->first;
                for (value = 0; value < D_800A22F4; value++) {
                    if (contact == D_800A22F8[value]) break;
                }
                if (value < D_800A22F4) continue;

                first.vx = point->x;
                first.vy = height;
                first.vz = point->z;
                value = func_80071794((VsEdgePlayer *)player, start, end, &first, surface);
                D_800A22F8[D_800A22F4++] = record->first;
                if (value != 0) {
                    motion->timer = 300;
                    motion->last_index = indices[i];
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
            first.vx = point->x;
            first.vy = 0;
            first.vz = point->z;
            second.vx = other->x;
            second.vy = 0;
            second.vz = other->z;
            contact = func_80072054(&first, &second, start, end, &hit);
            if (contact != -1 && (contact != -2 || surface != 17)) break;

            limit = 0;
            switch (surface) {
            /* Surfaces 9 through 12 keep the first height limit set. */
            case 9:
                limit = 0x100;
            case 10:
                limit = limit ? limit : 0x200;
            case 11:
                limit = limit ? limit : 0x200;
            case 12:
                limit = limit ? limit : 0x400;
                value = player->previous_surface.height - start->vy;
                if (value > limit) break;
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
                func_80072648((BpPlayer *)player, &movement, &edge, surface);
                result = surface;
                break;
            case 6: case 76:
                first.vy = 0;
                edge.vy = 0;
                first.vx = second.vx - first.vx;
                first.vz = second.vz - first.vz;
                edge.vx = first.vx;
                edge.vz = first.vz;
                func_80072FB0((BpPlayer *)player, &movement, &edge, surface);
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
        ((VsEdgeCollisionPlayer *)player)->flag = flag;
        ((VsEdgeCollisionPlayer *)player)->state = state;
        if (D_800A22E0 != 0 && muted <= 0) {
            D_800A22E0--;
        }
    }
    return result;
}

// FUNCTION: VS.BIN:0x80072648
void func_80072648(BpPlayer *base, SVECTOR *movement, SVECTOR *edge, int type)
{
    VsResponsePlayer *player = (VsResponsePlayer *)base;
    VsResponseMotion *motion;
    VsResponseTable friction;
    VsResponseTable thresholds;
    short ground = *player->surface;
    int volume = player->volume;
    int muted = player->muted;
    VsResponseWork first, second;
    int category = player->course[3];
    int surface;
    int flipped;
    int response_heading;
    int x, angle;
    int subtotal;
    int speed;
    int absolute_difference;
    int velocity, effective_angle, level, severity, score, turn;
    int speed_level, heading_mode;

    first.vector = movement;
    second.vector = edge;
    surface = type;
    friction = D_80096944;
    thresholds = D_80096964;
    motion = &player->motion;

    /* The Z component scratch is reused for the effective impact angle. */
    if (player->forward_order == 0) {
        x = first.vector->vx;
        effective_angle = first.vector->vz;
        x = -x;
        effective_angle = -effective_angle;
        angle = ratan2(x, effective_angle);
    } else {
        x = first.vector->vx;
        effective_angle = first.vector->vz;
        angle = ratan2(x, effective_angle);
    }
    angle = (angle - player->heading) << 20 >> 20;
    do {
        flipped = -(((unsigned int)(angle + 0x400) < 0x801) ^ 1);
        angle = first.vector->vx;
        subtotal = angle * angle;
        angle = first.vector->vz;
        subtotal = SquareRoot0(subtotal + angle * angle);
        subtotal *= 480;
        second.heading = ratan2(second.vector->vx, second.vector->vz);
    } while (0);
    first.heading = ratan2(first.vector->vx, first.vector->vz);

    angle = player->velocity.vx >> 6;
    speed = angle * angle;
    angle = player->velocity.vz >> 6;
    speed = SquareRoot12(speed + angle * angle);

    /* Reflect the movement heading about the edge, wrapping to signed 12 bits. */
    do {
        first.heading -= second.heading;
        first.heading <<= 20;
    } while (0);
    angle = first.heading >> 20;
    second.heading -= angle;
    response_heading = second.heading;
    absolute_difference = __builtin_abs(angle);

    /* Keep each assignment pair in its own single-pass loop. Plain cases swap s1 and s2. */
    do {
        if (absolute_difference > 0x400) {
            angle = 0x800 - absolute_difference;
        } else {
            angle = absolute_difference;
        }

        do {
            switch (surface) {
            case 5: case 7: case 29: case 34: case 35:
                if (D_800A34B8->selection == 5) {
                    do { first.group = 1; second.sample = 30; } while (0);
                } else {
                    do { first.group = 1; second.sample = 11; } while (0);
                }
                break;
            case 3:
                do { first.group = 1; second.sample = 11; } while (0);
                break;
            case 9:
                do { first.group = 1; second.sample = 11; } while (0);
                break;
            case 10:
                do { first.group = 1; second.sample = 11; } while (0);
                break;
            case 27:
                do { first.group = 1; second.sample = 11; } while (0);
                break;
            case 30:
                do { first.group = 1; second.sample = 11; } while (0);
                break;
            case 4:
                do { first.group = 2; second.sample = 30; } while (0);
                break;
            case 11:
                do { first.group = 3; second.sample = 30; } while (0);
                break;
            case 12:
                do { first.group = 3; second.sample = 30; } while (0);
                break;
            case 28:
                do { first.group = 3; second.sample = 30; } while (0);
                break;
            case 31:
                do { first.group = 3; second.sample = 30; } while (0);
                break;
            case 33:
                do { first.group = 3; second.sample = 30; } while (0);
                break;
            case 57:
                do { first.group = 3; second.sample = 30; } while (0);
                break;
            case 58:
                do { first.group = 3; second.sample = 30; } while (0);
                break;
            case 59:
                do { first.group = 3; second.sample = 30; } while (0);
                break;
            case 70:
                do { first.group = 4; second.sample = 12; } while (0);
                break;
            case 1: case 2: default:
                do { first.group = 0; second.sample = 10; } while (0);
                break;
            }

            if (second.sample < 0 || D_800A22E0 != 0) break;
            if (muted == 0 && ground != 3) {
                func_80016860(second.sample, player->volume);
                D_800A22E0 = 15;
            }
            second.sample = -1;
        } while (0);
    } while (0);
    velocity = ((subtotal * 36 / 10) * 17) / 0xb000;
    turn = angle * 90 / 1024;
    effective_angle = D_800A3468;
    if (effective_angle == 0) effective_angle = turn;
    score = (velocity - 40) * 75 + (effective_angle - 15) * 100;
    for (level = 0; level < 3; level++) {
        if (score < thresholds.values[first.group][level]) break;
    }
    switch (level) {
    case 0: severity = 0; break;
    case 1: severity = 1; break;
    case 2: severity = 3; second.sample = 8; break;
    default:
        severity = 4;
        if (surface == 0x46) { severity = 3; second.sample = 8; }
        else second.sample = 7;
        break;
    }
    if (velocity > 40 && turn > 75 && surface != 0x46) {
        second.sample = 9;
        severity = 5;
    }
    if (effective_angle < 16 || velocity < 40) severity = 0;

    speed_level = velocity / 40;
    if (speed_level > 2) speed_level = 2;
    angle = turn / 5;
    first.scale = 9000 - angle * friction.values[first.group][speed_level];
    if (first.scale < 100) first.scale = 100;

    if (speed_level != 2) {
        if (turn < 60) {
            if (speed_level == 0) heading_mode = 1;
            else heading_mode = 2;
        } else heading_mode = 3;
    } else {
        heading_mode = 3;
        if (turn < 45) heading_mode = 2;
    }
    switch (heading_mode) {
    case 1: angle = player->heading; break;
    case 2: case 3:
        angle = response_heading;
        if (heading_mode == 3) {
            motion->timer = 90;
            angle -= 0x800;
        }
        if (player->forward_order == 0) angle -= 0x800;
        if (flipped != 0) angle -= 0x800;
        break;
    }
    if (motion->locked == 0) player->heading = angle << 20 >> 20;

    /* The angle scratch now holds an optional reaction sample. */
    angle = -1;
    switch (severity) {
    case 0: default: break;
    case 1:
        if (absolute_difference > 0x400) motion->second_rotation = -30;
        else motion->second_rotation = 30;
        motion->first_rotation = motion->second_rotation;
        angle = 21;
        break;
    case 2:
        if (absolute_difference > 0x400) motion->second_rotation = -15;
        else motion->second_rotation = 15;
        motion->first_rotation = motion->second_rotation;
        angle = 21;
        break;
    case 3:
        if (player->motion.state == 0) {
            player->motion.state = 1;
            if (absolute_difference <= 0x400) player->motion.rotation = 2;
            else player->motion.rotation = 1;
            player->collision_speed = player->speed;
            if (player->active != 0 && *player->surface != 3) {
                player->collision_count++;
            }
        }
        if (player->volume != 0) func_80016860(7, player->volume);
        angle = 21;
        break;
    case 4:
        if (player->motion.state == 0) {
            player->motion.state = 2;
            player->motion.rotation = 3;
            player->collision_speed = player->speed;
            if (player->active != 0 && *player->surface != 3) {
                player->collision_count++;
            }
        }
        if (player->volume != 0) func_80016860(8, player->volume);
        break;
    case 5:
        if (player->motion.state == 0) {
            player->motion.state = 2;
            player->motion.rotation = 4;
            player->collision_speed = player->speed;
            if (player->active != 0 && *player->surface != 3) {
                player->collision_count++;
            }
        }
        if (player->volume != 0) func_80016860(8, player->volume);
        break;
    }
    if (muted == 0 && volume != 0 && ground != 3 && angle >= 0) {
        func_80069F64(angle, category);
    }

    /* Cancel acceleration and apply the surface's speed loss. */
    do {
        motion->second_acceleration = 0;
        motion->first_acceleration = 0;
        if (motion->locked == 0) motion->acceleration = 0;

        do {
            speed = speed * first.scale / 10000;
            if (speed < 0x3984) speed = 0x3983;
        } while (0);
    } while (0);

    first.component = speed >> 6;
    player->velocity.vx = first.component * (rsin(response_heading) >> 6);
    first.component *= rcos(response_heading) >> 6;
    angle = player->velocity.vx >> 6;
    do {
        subtotal = angle * angle;
        angle = first.component >> 6;
        player->velocity.vz = first.component;
        player->speed = SquareRoot12(subtotal + angle * angle);
    } while (0);

    if (second.sample >= 0 && D_800A22E0 == 0 && muted == 0 && ground != 3) {
        func_80016860(second.sample, player->volume);
        D_800A22E0 = 15;
    }
    if (muted <= 0) D_800A22E8 = 0;
    motion->result = -1;
}

// FUNCTION: VS.BIN:0x80073804
int func_80073804(VsResourceAllocation *first_player, VsResourceAllocation *second_player)
{
    VsFinishSequenceState state;
    VsFinishSequenceAnimation animations[2];
    VsFinishSequencePlayer *player = (VsFinishSequencePlayer *)first_player;
    VsFinishSequencePlayer *other = (VsFinishSequencePlayer *)second_player;
    unsigned int previous_first;
    unsigned int previous_second;
    int volume = 128;
    int sample = 13;
    int i;
    VsFinishSequencePlayer *current;
    int index;
    int selection = -1; /* The velocity test compares this value with itself. */
    int sound;
    int frame;
    unsigned int first;
    unsigned int second;

    for (i = 0; i < 2; i++) {
        index = ((VsSpawnPlayerView *)D_800A3260[i])->spawn->index;
        current = (VsFinishSequencePlayer *)D_800A3260[i];
        current->finish_flag = 0;
        current->finish_counter = 0;
        /* The offset readbacks keep GCC from hoisting animation 94. */
        switch (index) {
        case 1:
            animations[i].animations[0] = 90;
            animations[i].animations[1] = 91;
            animations[i].offset = 0;
            sound = animations[i].offset;
            current->finish_state = 9;
            if (i == 0)
                rand();
            break;
        case 2:
            animations[i].animations[0] = 94;
            animations[i].animations[1] = 95;
            animations[i].offset = 0;
            sound = animations[i].offset;
            current->finish_state = 10;
            if (i == 0)
                rand();
            break;
        default:
            animations[i].animations[0] = 94;
            animations[i].animations[1] = 95;
            animations[i].offset = 0;
            sound = animations[i].offset;
            current->finish_state = 10;
            if (i == 0) {
                rand();
                sample = 14;
            }
            break;
        }

        animations[i].selected = 0;
        animations[i].mode = 1;
        if (selection == -1) {
            ((VsFinishPlayer *)current)->velocity.vx /= 2;
            ((VsFinishPlayer *)current)->velocity.vz /= 2;
        }
        state.timers[i] = 30;
        state.airborne[i] = &((VsInputPlayer *)current)->airborne;
    }

    sound = 7;
    rand();
    if (((VsSpawnPlayerView *)player)->spawn_index == ((VsSpawnPlayerView *)other)->spawn_index) {
        sound = 8;
        player->finish_state = 11;
        other->finish_state = 11;
    }
    func_80015C8C(1486, 0x100000, sample, volume);
    if (sound >= 0)
        func_80069F20(sound);

    frame = 0;
    second = 0;
    first = 0;
    ((VsPlayerReset *)player)->word_0754 = 0;
    ((VsPlayerReset *)player)->value_001a = 0;
    for (;;) {
        func_8005B948();
        previous_first = first;
        first = func_800756F4();
        previous_second = second;
        second = func_800757A8(first);
        for (index = 0; index < 2; index++) {
            if (state.timers[index] != 0) {
                if (*state.airborne[index] == 0) {
                    state.timers[index]--;
                    first = D_8009D62C | D_8009D634;
                } else {
                    first = D_8009D634;
                }
                ((VsFinishSequencePlayer *)D_800A3260[index])->buttons = first;
                if (index == 1)
                    second = first;
                func_8006624C((VsInputHistoryPlayer *)D_800A3260[index], 0, 0);
                if (state.timers[index] == 0)
                    func_80069F64(-1, D_800A34B8->unknown_00[0]);
            } else {
                VsFinishSequenceAnimation *animation = &animations[index];
                if (((VsFinishAnimationPlayer *)D_800A3260[index])->playback.animation.word_4e0 ==
                        animation->animations[0] &&
                    ((VsFinishAnimationPlayer *)D_800A3260[index])->playback.animation.word_4dc == -1) {
                    animation->selected = 1;
                    animation->mode = 2;
                }
                func_800734F8((VsFinishPlayer *)D_800A3260[index],
                              animation->animations[animation->selected], animation->mode, 0);
            }
        }
        func_8005FBF0(2, -1);
        func_8005EEE0((VsPlayerHeadingView *)player, player->camera_value);
        func_8005D8BC(5, 5, -1);
        if ((((first ^ previous_first) & first & D_8009D646) ||
             ((second ^ previous_second) & second & D_8009D646)) &&
            state.timers[0] == 0 && state.timers[1] == 0) {
            frame = frame < 180 ? 180 : frame;
        }
        if (frame == 180)
            player->finish_timer = 0;
        if (player->finish_timer == -2)
            break;

        volume--;
        if (volume > 0)
            func_80015D84(0x100000, volume);
        else
            func_80015D84(0x100000, 0);
        frame++;
    }
    SpuSetKey(0, 0x100000);
    return -1;
}

// FUNCTION: VS.BIN:0x800710A4
void func_800710A4(VsCoursePlayer *course_player, VECTOR *start, VECTOR *end)
{
    VsTriggerPlayer *player = (VsTriggerPlayer *)course_player;
    VsTriggerSamples samples;
    VECTOR first, second, hit;
    unsigned short count;
    BpScoreMotion *motion;
    short initial_kind;
    int player_kind;
    VsTriggerList *list;
    unsigned short *initial_edges;
    unsigned short *edges;
    unsigned int initial_volume;
    unsigned int volume;
    int index_or_mode;
    BpCourseEdge *edge;
    BpCourseVertex *a, *b;
    int kind, result;
    int i;
    int record_index;
    int sentinel;
    int play_sample;

    index_or_mode = 0;
    initial_kind = (signed char)player->player_kind;
    initial_edges = player->course->edges;
    count = player->course->edge_count;
    initial_volume = player->volume;
    samples = D_800967C4;
    motion = &player->motion;
    list = &player->triggers;

    if (count != 0) {
        sentinel = -1;
        player_kind = initial_kind;
        volume = initial_volume;
        edges = initial_edges;
        do {
            edge = &((BpCourseEdge *)D_800A22D4)[*edges];
            if (D_80097BEC != sentinel) {
                a = &((BpCourseVertex *)D_800A22D0)[edge->first];
                b = &((BpCourseVertex *)D_800A22D0)[edge->second];
            } else {
                a = &((BpCourseVertex *)D_800A22D0)[edge->second];
                b = &((BpCourseVertex *)D_800A22D0)[edge->first];
            }
            kind = edge->value;
            switch (kind) {
            case 0x19: case 0x1a: case 0x1b: case 0x1c:
            case 0x1d: case 0x1e: case 0x1f:
            case 0x21: case 0x22: case 0x23: case 0x24:
            case 0x29: case 0x2a: case 0x2b:
            case 0x31: case 0x32: case 0x33: case 0x34:
            case 0x35: case 0x36: case 0x37:
                first.vx = a->x;
                first.vy = 0;
                first.vz = a->z;
                second.vx = b->x;
                second.vy = 0;
                second.vz = b->z;
                result = func_80072054(&first, &second, start, end, &hit);
                if (result == sentinel) {
                    switch (kind) {
                    case 0x31:
                        if (player->checkpoint == 1)
                            player->checkpoint++;
                        break;
                    case 0x32:
                        if (player->checkpoint == 2)
                            player->checkpoint++;
                        break;
                    case 0x34:
                        if (player->checkpoint == 3)
                            player->checkpoint++;
                        break;
                    case 0x33:
                        if (player_kind > 0) break;
                        /* Reuse the intersection result for the crossed edge index. */
                        result = *edges;
                        for (i = 0; i < list->count; i++) {
                            if (list->visited[i] == result) break;
                        }
                        if (i != list->count) break;
                        if (player->record_state == 0 &&
                            player->record_count < player->record_capacity) {
                            if (player->airborne != 0 && motion->reduced_score == 0) {
                                player->record_state = sentinel;
                            } else {
                                record_index = player->record_count++;
                                func_80074C70(&player->records[record_index]);
                                ((BpRunScore *)&player->records[record_index])->score.origin_x = start->vx;
                                ((BpRunScore *)&player->records[record_index])->score.origin_z = start->vz;
                                ((BpRunScore *)&player->records[record_index])->score.unknown_26 = 0;
                                player->state_7d8 = 0;
                                player->state_7dc = 0;
                                if (player_kind == 0 && volume != 0 && motion->reduced_score == 0)
                                    func_80069F20(-1);
                            }
                        }
                        i = list->count;
                        list->visited[i] = result;
                        if (i < 11)
                            list->count = ++i;
                        break;
                    case 0x29: player->mode = 2; break;
                    case 0x2a: player->mode = 1; break;
                    case 0x2b: player->mode = 3; break;
                    case 0x37:
                        if (player_kind > 0) break;
                        switch (D_800A34B8->selection) {
                        case 2:
                            if (list->collected_count < 5) {
                                result = *edges;
                                for (i = 0; i < list->collected_count; i++) {
                                    if (list->collected[i] == result) break;
                                }
                                if (i == list->collected_count) {
                                    list->collected[i] = result;
                                    list->collected_count++;
                                }
                                if (player_kind == 0 && volume != 0 && list->collected_count == 5) {
                                    func_80069F20(7);
                                    i = 0x20;
                                    break;
                                }
                            }
                            /* fall through */
                        case 6:
                            i = 0x20;
                            break;
                        case 8:
                            i = samples.sample[rand() % 3];
                            break;
                        default:
                            i = 0x20;
                            break;
                        }
                        play_sample = i >= 0;
                        if (play_sample)
                            func_80016860(i, player->volume);
                        break;
                    case 0x35:
                        if (player_kind > 0) break;
                        D_800A22E8 = sentinel;
                        D_800A22E4 = 0x1000;
                        break;
                    case 0x36:
                        if (player_kind != 0 || volume == 0) break;
                        if (D_800A22F0[D_800A22EC].value < D_800A22E4 &&
                            D_800A22E8 != 0 && D_800A22F0[D_800A22EC].active != 0)
                            func_80069F20(D_800A22F0[D_800A22EC].unknown_02);
                        D_800A22F0[D_800A22EC].active = 0;
                        D_800A22EC++;
                        if (D_800A22EC > 1) D_800A22EC = 1;
                        break;
                    case 0x19: case 0x1a: case 0x1b: case 0x1c:
                    case 0x1d: case 0x1e: case 0x1f:
                        player->surface = kind;
                        break;
                    case 0x21: case 0x22: case 0x23: case 0x24:
                        player->secondary_surface = kind;
                        break;
                    }
                } else if (result == -2) {
                    switch (kind) {
                    case 0x29: case 0x2a: case 0x2b:
                        player->mode = 0;
                        break;
                    case 0x36:
                        if (player_kind > 0) break;
                        D_800A22EC--;
                        if (D_800A22EC < 0) D_800A22EC = 0;
                        break;
                    case 0x19: case 0x1a: case 0x1b: case 0x1c:
                    case 0x1d: case 0x1e: case 0x1f:
                        player->surface = D_800A3478;
                        break;
                    case 0x21: case 0x22: case 0x23: case 0x24:
                        player->secondary_surface = D_800A3488;
                        break;
                    }
                }
                break;
            }
            edges++;
            index_or_mode++;
        } while (index_or_mode < count);
    }

    if (player->airborne == 0) {
        index_or_mode = func_80065E98(&player->parameters.kind, player->mode);
        player->heading = index_or_mode;
    }
    if (D_800A22E0 != 0 && initial_kind <= 0)
        D_800A22E0--;
}

// FUNCTION: VS.BIN:0x8006624C
void func_8006624C(VsInputHistoryPlayer *player, int timer_mode, int scale)
{
    VsPlayerUpdateView *rider = (VsPlayerUpdateView *)player;
    BpMotionState *terrain;
    BpAnimationPlayback *playback;
    VsRideTuning *tuning;
    BpControlFlags *feedback;
    VsUpdateHud *hud;
    VsSpeedSettings *parameters;
    int *position;
    short volume;
    short secondary_view;
    short voice_category;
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
    BpPlayerControl *motion;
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
    VsResultEntry *result;
    int divisor, step, turn;
    int active;
    int rail_heading;
    int value;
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
    voice_category = rider->spawn->variant;
    previous_lap = rider->lap;
    previous_rail_state = rider->rail_state;
    previous_active = rider->motion.action_time;
    heading = 0;
    rider->surfaces[0].word_18 = 0;
    rider->reset_48c0 = 0;
    terrain = rider->terrain;
    rider->rotation.vx = 0;
    rider->rotation.vz = 0;
    rider->previous_lap = previous_lap;
    rider->previous_rail_state = previous_rail_state;
    rider->motion.previous_action_time = previous_active;
    parameters = rider->parameters;
    volume = rider->volume;
    speed = rider->speed;
    aux = -(old_mode == 0x1e);
    buttons = rider->surfaces[0].kind;
    previous_buttons = rider->surfaces[1].kind;
    func_80093F84(&rider->rotation);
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
    move_id = ((int (*)(VsMovePlayer *, int))func_8006A480)(
        (VsMovePlayer *)rider, rider->selections[trick_group].fallback);
    feedback->reverse =
    -(unsigned short)((int)rider->direction !=
        rider->initial_direction);
    if (((buttons & D_8009D634) == 0) && (1U < (unsigned short)rider->jump_state - 1U)) {
        if (rider->surfaces[0].mode == 0) {
            if ((buttons & D_8009D628) != 0) {
                if (rider->slow >= 0) {
                    rider->slow = rider->slow + 1;
                } else {
                    rider->slow = 1;
                }
            } else if ((buttons & D_8009D62A) != 0) {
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
    if (((rider->jump_state == 2) && (motion->jump_time != 0)) &&
        ((buttons & D_8009D632) == 0)) {
        rider->jump_state = 3;
        rider->impulse_applied = 0;
    }
    switch (rider->jump_state) {
    case 2:
        if (motion->jump_time != 0) {
            if (buttons & D_8009D632) {
                motion->jump_time++;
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
                func_80063020((VsPlayerDirectionalImpulseView *)rider, 0);
                func_80063020((VsPlayerDirectionalImpulseView *)rider, 0);
            }
            if (rider->impulse_applied == 0) {
                func_80062E28((VsPlayerImpulseView *)rider, 0);
                rider->impulse_applied = -1;
                if (secondary_view < 1) {
                    func_80016860(3, volume);
                }
            }
            *airborne = 2;
            if ((motion->spin_input != 0) || (motion->roll_input != 0)
                ) {
                work = D_80097CDC[rand() % 3];
                if ((secondary_view == 0) && (volume != 0)) {
                    func_80069F64(work, voice_category);
                }
            }
        }
        break;
    case 4:
        if (((short)aux == 0) && (speed < 0x8fc9)) {
            func_80063020((VsPlayerDirectionalImpulseView *)rider, 0);
            func_80063020((VsPlayerDirectionalImpulseView *)rider, 0);
        }
        func_80062E28((VsPlayerImpulseView *)rider, 1);
        *airborne = 1;
        rider->jump_state = 0;
        if (secondary_view < 1) {
            func_80016860(3, volume);
        }
        break;
    }
    func_8006246C((VsSurfaceMotionPlayer *)rider);
    /* Either sign of the weight enables the reverse-stance check. */
    work = 0;
    if ((unsigned int)tuning->weight > work) {
        work = -(unsigned int)(feedback->reverse != 0);
    }
    func_80062828((VsSpeedPlayer *)rider, (int)*airborne, work, (buttons ^ previous_buttons) & (unsigned int)D_8009D632, timer_mode,
        scale);
    if ((*airborne == 0) && ((aux = rider->rail_state) == 3)) {
        work = rider->rail_angle;
        work = work * 4096 / 360;
        turn = work < 0 ? -work : work;
        if (turn > 0x355) {
            func_80062E8C((VsPlayerDirectionalImpulseView *)rider, 0);
            rider->rail_state = 0;
            if (rider->motion.action_time == 0) {
                rider->motion.action_time = 3;
                rider->motion.action = 0;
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
    func_8006C868((VsSurfaceMotionPlayer *)rider);
    func_8006A6F0((VsInputPlayer *)rider, 0);
    if ((rider->jump_state == 2) && ((buttons & D_8009D632) != 0)) {
        if ((buttons & D_8009D62E) && (previous_buttons & D_8009D62E)) {
            if (tuning->value_28 < speed) {
                motion->spin_input++;
            }
        } else if (motion->spin_input > 0) {
            motion->spin_input = 0;
        }
        if ((buttons & D_8009D62C) && (previous_buttons & D_8009D62C)) {
            if (tuning->value_28 < speed) {
                motion->spin_input--;
            }
        } else if (motion->spin_input < 0) {
            motion->spin_input = 0;
        }
        if ((buttons & D_8009D628) && (previous_buttons & D_8009D628)) {
            if (tuning->value_28 < speed) {
                motion->roll_input++;
            }
        } else if (motion->roll_input > 0) {
            motion->roll_input = 0;
        }
        if ((buttons & D_8009D62A) && (previous_buttons & D_8009D62A)) {
            if (tuning->value_28 < speed) {
                motion->roll_input--;
            }
        } else if (motion->roll_input < 0) {
            motion->roll_input = 0;
        }
    }
    if (!(((motion->action_time == 0) &&
        ((((rider->short_jump != 0 || (last_animation != 2)) &&
        (rider->jump_state != 2)) &&
        (rider->transition == 0)))))) {
        steer_frames = 0;
        brake_frames = 0;
        if (*airborne == 0) {
            if ((buttons & D_8009D634) != 0) {
                work = func_80062B0C((VsPlayerHeadingView *)rider,
                    tuning->response_scale,
                    tuning->value_38);
                if (rider->direction) {
                    if (work) goto decrease_timer;
                    goto reset_timer;
                }
            } else {
                work = func_80062B0C((VsPlayerHeadingView *)rider, tuning->response, tuning->value_30);
            }
            if (rider->direction == 0 ? !work : work) {
decrease_timer:
                motion->reverse_timer--;
            } else {
reset_timer:
                motion->reverse_timer = 15;
            }
        }
    } else {
        if ((buttons & D_8009D634) != 0) {
            if (steer_frames > 0) {
                if (buttons & D_8009D62E) {
                    end_frame = 6;
                }
            } else if (steer_frames < 0) {
                if (buttons & D_8009D62C) {
                    end_frame = 6;
                }
            }
            steer_frames = 0;
            if (rider->steering >= 0 && (buttons & D_8009D62E) &&
                !(previous_buttons & D_8009D62C)) {
                if (0 < brake_frames) {
                    heading = brake_frames * D_80096218;
                    heading = heading > 0x71 ? 0x71 : heading;
                }
                brake_frames = brake_frames + 1;
            } else if (brake_frames > 0) {
                brake_frames = 0;
            }
            if (((rider->steering < 1) && ((buttons & D_8009D62C) != 0)) &&
                ((previous_buttons & D_8009D62E) == 0)) {
                if (brake_frames < 0) {
                    heading = brake_frames * D_80096218;
                    heading = heading < -0x71 ? -0x71 : heading;
                }
                brake_frames = brake_frames - 1;
            }
            else if (brake_frames < 0) {
                brake_frames = 0;
            }
        } else {
            if (brake_frames > 0) {
                if (buttons & D_8009D62E) {
                    end_frame = 6;
                }
            } else if (brake_frames < 0) {
                if (buttons & D_8009D62C) {
                    end_frame = 6;
                }
            }
            brake_frames = 0;
            if (rider->steering >= 0 && (buttons & D_8009D62E) &&
                !(previous_buttons & D_8009D62C)) {
                if (0 < steer_frames) {
                    value = tuning->value_28;
                    heading = steer_frames * D_80096214;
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
            if (((rider->steering < 1) && ((buttons & D_8009D62C) != 0)) &&
                ((previous_buttons & D_8009D62E) == 0)) {
                if (steer_frames < 0) {
                    value = tuning->value_28;
                    heading = steer_frames * D_80096214;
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
            if (motion->spin_input != 0) {
                aux = motion->spin_input;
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
                if (motion->spin_input > 0 ? heading < 0 : heading > 0) {
                    heading = motion->spin_input > 0 ? 1 : -1;
                }
                rider->motion.spin_total += heading;
                motion->spin_count = (rider->motion.spin_total + 512) >> 11;
            }
        }
        if (rider->rail_state == 0) {
            rider->rotation.vy =
            rider->rotation.vy + (short)heading;
        }
        if (*airborne != 0) {
            int pitch_motion = motion->roll_input;
            if (pitch_motion != 0) {
                pitch_delta = pitch_motion;
                if (pitch_delta >= 0) pitch_delta = SquareRoot0(pitch_delta);
                else pitch_delta = -SquareRoot0(-pitch_delta);
                direction = rider->direction;
                if (direction != 0) pitch_delta = -pitch_delta;
                pitch_delta = pitch_delta * 0xc;
                pitch_delta = pitch_delta * *(int *)(parameters->unknown_00 + 4) / 4096;
                turn = rider->motion.roll_total + (direction ? -pitch_delta : pitch_delta);
                rider->motion.roll_total = turn;
                if (turn >= 0) {
                    motion->roll_count = (turn + 1024) >> 12;
                } else {
                    work = turn - 1024;
                    motion->roll_count = -(-work >> 12);
                }
            }
            rider->secondary_pitch =
            rider->secondary_pitch + (short)pitch_delta;
        }
        rider->secondary_pitch =
        (short)(((int)rider->secondary_pitch << 0x14) >> 0x14);
        if ((*airborne == 0) && (rider->rail_state == 0)) {
            if ((buttons & D_8009D634) != 0) {
                step = tuning->response_scale;
                divisor = tuning->value_38;
            } else {
                step = tuning->response;
                divisor = tuning->value_30;
            }
            func_80062B0C((VsPlayerHeadingView *)rider, step, divisor);
        }
    }
    work = rider->steering;
    if ((buttons & D_8009D62C) && work <= 0) {
        work--;
    } else if ((buttons & D_8009D62E) && work >= 0) {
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
            (((buttons ^ previous_buttons) & buttons & D_8009D632) != 0)) {
            rider->jump_state = 1;
        }
        if (pitch_delta + 0x400U >= 0x801) {
            if (*was_airborne != 0) {
                if (motion->action != 4) {
                    rider->direction = rider->direction ? 0 : 42;
                    angle -= 0x800;
                    feedback->reverse = ~feedback->reverse;
                }
            } else {
                motion->reverse_timer--;
            }
        } else {
            motion->reverse_timer = 15;
        }
        if (((motion->reverse_timer < 1) &&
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
                    if (rider->motion.action_time == 0) {
                        rider->motion.action_time = 3;
                        rider->motion.action = 0;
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
                        if (rider->motion.action_time == 0) {
                            rider->motion.action_time = 3;
                            rider->motion.action = 0;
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
            if ((motion->turn_timer != 0) ||
                (0x800 < (unsigned short)(rider->secondary_pitch + 0x400U))) {
                hud->countdown = 0x3c;
                if (crashed == 0) {
                    if (motion->turn_timer != 0) {
                        if (rider->motion.action_time == 0) {
                            int state;
                            rider->motion.action_time = 1;
                            state = 1;
                            if (motion->turn_timer > 0) {
                                state = 2;
                            }
                            rider->motion.action = state;
                            rider->deceleration = rider->speed;
                            if (rider->flags && *(short *)rider->terrain != 3) {
                                rider->falls++;
                            }
                        }
                    } else if (rider->motion.action_time == 0) {
                        rider->motion.action_time = 3;
                        rider->motion.action = 0;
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
            score->total = func_80069FF8((VsScorePlayer *)rider, score);
            if (rider->score_pending != 0) {
                aux = -1;
                if (motion->action_time != 0) {
                    hud->value_14 = -1;
                } else {
                    if (score->move_bonus[0] || score->rotation_bonus[0] ||
                        score->rotation_bonus[1]) {
                        /* VS disables every landing sample. Keeping the score
                           bands used by BP and TM preserves the observed score
                           reload, though the thresholds are not visible in VS. */
                        work = score->total;
                        if (work < 600) aux = -1;
                        else if (work < 700) aux = -1;
                        else if (work < 800) aux = -1;
                        else if (work < 900) aux = -1;
                        else aux = -1;
                        hud->value_14 = 1;
                    } else {
                        hud->value_14 = 0;
                        score->total = 0;
                        score->unknown_26 = 0;
                    }
                }
                if (((-1 < aux) && (secondary_view == 0)) && (volume != 0)) {
                    func_80069F20(aux);
                }
                feedback->popup_timer = 0x5a;
                feedback->value_08 = 0xfc00;
                if (((int)rider->entry_index <
                    (int)rider->entry_count) &&
                    (rider->entries != 0)) {
                    if (-1 < secondary_view) {
                        result = (VsResultEntry *)(rider->entry_index * sizeof(VsResultEntry) + (unsigned int)rider->entries);
                        *result = *(VsResultEntry *)score;
                        motion->score_total = motion->score_total + (short)score->total;
                    }
                    rider->entry_index = rider->entry_index + 1;
                    hud->value_10 = 0;
                    hud->value_4c = 0;
                }
                rider->score_pending = 0;
            }
            feedback->move_finished = 0;
            motion->jump_time = 0;
            motion->spin_input = 0;
            motion->roll_input = 0;
            rider->secondary_pitch = 0;
            rider->motion.spin_total = 0;
            rider->motion.roll_total = 0;
            rider->jump_state = 0;
            motion->spin_timer = -1;
            motion->roll_timer = -1;
            for (i = 0; i < 2; i++) {
                for (work = 0; work < 2; work++) {
                    rider->motion.entries[i][work].value_0a = 0;
                }
            }
            rider->value_4904 = 0;
            if (*was_airborne == 2) {
                terrain->word_190 = 30;
            }
            turn = func_80065E98((int *)tuning,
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
            feedback->value_0a = 0x3c;
            feedback->value_0c = 0x400;
            feedback->value_18 = 0;
            motion->spin_count = 0;
            motion->roll_count = 0;
            motion->move_duration = 0;
            /* A held input can be -1. Compare against the cleared combined flag. */
            i = 0;
            if (((unsigned int)rider->motion.entries[0][0].value_0a > i) ||
                (rider->motion.entries[0][1].value_0a != 0)) {
                work = motion->spin_input;
                if (work > 0) {
                    if (work < 30) {
                        work = 30;
                    }
                } else if (work > -30) {
                    work = -30;
                }
                motion->spin_input = work;
                work = __builtin_abs(work);
                motion->spin_timer = work ? work / 10 + 1 : -1;
                i = -1;
            }
            if ((rider->motion.entries[1][0].value_0a != 0) ||
                (rider->motion.entries[1][1].value_0a != 0)) {
                work = motion->roll_input;
                if (work > 0) {
                    if (work < 30) {
                        work = 30;
                    }
                } else if (work > -30) {
                    work = -30;
                }
                motion->roll_input = work;
                work = __builtin_abs(work);
                motion->roll_timer = work ? work / 10 + 1 : -1;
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
            motion->spin_timer = -1;
            motion->roll_timer = -1;
        }
        hud->value_48 = -1;
        if (rider->rail_state == 0) {
            rider->air_time = rider->air_time + 1;
        }
    }
    if ((motion->action_time != 0) || (motion->turn_timer != 0)) {
        rider->jump_state = 0;
        motion->jump_time = 0;
        rider->motion.spin_total = 0;
        rider->motion.roll_total = 0;
    }

    /* Select the animation for the current jump or crash state. */
    if (rider->jump_state == 3 && *airborne != 0 &&
        move_id != 0 && motion->action_time == 0 && motion->turn_timer == 0) {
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
        work = motion->spin_input;
        if (((work != 0) &&
            (-1 < motion->spin_timer)) &&
            (animation = 0x10, 0 < work)) {
            animation = 0x11;
        }
        work = motion->roll_input;
        if (((work != 0) && (-1 < motion->roll_timer)) &&
            (animation = 0x13, 0 < work)) {
            animation = 0x12;
        }
        playback_mode = playback->animation.word_4e8;
        break;
    case 0:
    case 4:
    case 5:
        if (motion->action_time != 0) {
            switch (motion->action) {
            case 1:
                animation = 10;
                if (secondary_view == 0 && volume != 0 && last_animation == 10 && playback->animation.word_4e4 == 20) {
                    func_80069F64(20, voice_category);
                }
                break;
            case 2:
                animation = 11;
                if (secondary_view == 0 && volume != 0 && last_animation == 11 && playback->animation.word_4e4 == 20) {
                    func_80069F64(20, voice_category);
                }
                break;
            case 3:
            case 4:
                if (*airborne == 0 && motion->action_time == 1) {
                    animation = 15;
                    if (secondary_view == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
                        func_80069F64(23, voice_category);
                    }
                } else {
                    animation = motion->action == 3 ? 9 : 14;
                }
                break;
            case 0:
            default:
                animation = 7;
                if (*airborne == 0 && motion->action_time == 1) {
                    animation = 8;
                } else {
                    playback_mode = 2;
                }
                break;
            }
            motion->jump_time = 0;
            motion->spin_input = 0;
            motion->roll_input = 0;
            motion->turn_timer = 0;
            motion->turn_direction = 0;
            break;
        } else {
            int lean = motion->turn_timer;
            if (lean != 0) {
                if (lean > 0) {
                    if (((buttons ^ previous_buttons) & buttons & D_8009D62C) != 0) {
                        motion->turn_timer = 0;
                        motion->turn_direction = 0;
                        if (*airborne != 0 && rider->selections[trick_group].fallback != 0) {
                            rider->move_started = 0;
                            rider->trick_phase = 1;
                            animation = 6;
                        }
                    } else if (--motion->turn_timer != 0) {
                        animation = 13;
                    } else {
                        hud->countdown = 60;
                        animation = 11;
                        if (crashed == 0) {
                            if (rider->motion.action_time == 0) {
                                rider->motion.action_time = 1;
                                rider->motion.action = 2;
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
                    if (((buttons ^ previous_buttons) & buttons & D_8009D62E) != 0) {
                        motion->turn_timer = 0;
                        motion->turn_direction = 0;
                        if (*airborne != 0 && rider->selections[trick_group].fallback != 0) {
                            rider->move_started = 0;
                            rider->trick_phase = 1;
                            animation = 6;
                        }
                    } else if (++motion->turn_timer != 0) {
                        animation = 12;
                    } else {
                        hud->countdown = 60;
                        animation = 10;
                        if (crashed == 0) {
                            if (rider->motion.action_time == 0) {
                                rider->motion.action_time = 1;
                                rider->motion.action = 1;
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
                            work = rand() % 3 + 15;
                            func_80069F64(work, voice_category);
                        }
                    } else {
                        animation = 6;
                        work = motion->spin_input;
                        if ((work != 0) &&
                            (-1 < motion->spin_timer)) {
                            animation = 0x10;
                            if (0 < work) {
                                animation = 0x11;
                            }
                            playback_mode = playback->animation.word_4e8;
                            if (playback_mode == 0 || playback_mode == 2) {
                                playback_mode = 1;
                            }
                        }
                        work = motion->roll_input;
                        if ((work != 0) && (-1 < motion->roll_timer)) {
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
                        motion->move_duration = motion->move_duration + 1;
                    }
                } else {
                    if ((move_id != 0) && (rider->trick_phase == 0)) {
                        aux = 0;
                        if (!rider->selections[trick_group].override) {
                            work = current_move;
                            for (offset = 0; D_80097C58[offset].id; offset++) {
                                if (D_80097C58[offset].alias == move_id) {
                                    if ((int)D_80097C58[offset].id == work) {
                                        rider->selections[trick_group].override = move_id;
                                        aux = -1;
                                        if ((secondary_view == 0) && (volume != 0)) {
                                            func_80069F64(rand() % 2 + 18, voice_category);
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
                                    func_80069F64(rand() % 3 + 15, voice_category);
                                }
                            }
                            else if ((rider->selections[1].override == 0)) {
                                work = rider->selections[1].fallback;
                                for (offset = 0; D_80097C58[offset].id; offset++) {
                                    if (D_80097C58[offset].alias == move_id) {
                                        if (((D_80097C58[offset].id == work) &&
                                            (rider->selections[1].override = move_id, secondary_view == 0)) &&
                                            (volume != 0)) {
                                            func_80069F64(rand() % 2 + 18, voice_category);
                                        }
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    /* The two signed move IDs at 0xc42 form a pair per group. */
                    work = rider->move_slot[trick_group];
                    if ((last_animation != *(short *)(((VsInputHistoryPlayer *)rider)->unknown_06d8 +
                                           trick_group * 4 + 0x56a + work * 2))
                        || (playback->animation.word_4dc != -1)) goto update_trick;
                    if (rider->trick_phase == 0 && work == 0 &&
                        rider->selections[trick_group].override != 0) {
                        rider->move_slot[trick_group] = 1;
                        motion->move_duration = 0;
                    } else if (rider->trick_phase == 0 && trick_group == 0 &&
                               rider->selections[1].fallback != 0) {
                        trick_group = 1;
                        rider->move_slot[0] = 0;
                        motion->move_duration = 0;
                    } else if (rider->trick_phase == 0) {
                        if (move_id != *(short *)(((VsInputHistoryPlayer *)rider)->unknown_06d8 +
                                           trick_group * 4 + 0x56a + work * 2)) {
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
                        motion->move_duration = motion->move_duration + 1;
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
                    animation = *(short *)(((VsInputHistoryPlayer *)rider)->unknown_06d8 +
                                           trick_group * 4 + 0x56a + work * 2);
                    break;
reset_feedback:
                    feedback->move_finished = 0;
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
                                if ((((buttons ^ previous_buttons) & buttons & D_8009D642) != 0) &&
                                    (rider->transition != 4)) {
                                    rider->transition = 1;
                                }
                                if ((((buttons ^ previous_buttons) & buttons & D_8009D63E) != 0) &&
                                    (rider->transition != 3)) {
                                    rider->transition = 2;
                                }
                                break;
                            case 1:
                                if (((buttons ^ previous_buttons) & buttons & D_8009D63E) != 0) {
                                    rider->transition = 3;
                                }
                                break;
                            case 2:
                            default:
                                if (((buttons ^ previous_buttons) & buttons & D_8009D642) != 0) {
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
    if ((((motion->previous_action_time == 0) && (motion->action_time != 0)) && (secondary_view == 0)) &&
        (volume != 0)) {
        switch (motion->action) {
        case 0:
            work = 20;
            aux = 12;
            break;
        case 1:
        case 2:
            work = 0;
            aux = 13;
            break;
        case 3:
        case 4:
            work = 22;
            aux = 3;
        }
        if (work != 0) {
            func_80069F64(work, voice_category);
        }
        func_80069F20(aux);
    }
    if ((unsigned int)animation < 2) animation = 2;

    /* Rail transitions can override the animation and slope. */
    slopes = func_80062CC0((VsPlayerSlopeView *)rider);
    slope = (int)slopes >> 0x10;
    aux = (int)(short)slopes;
    if ((*airborne == 0) && (rider->rail_state == 3)) {
        work = 0;
        if (((buttons ^ previous_buttons) & buttons & D_8009D642) != 0) {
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
                func_80065C58(playback, animation, 1, playback->animation.frame_counts[0x16]);
                playback_mode = 3;
                playback->animation.word_4e0 = 0x16;
                state = 4;
            }
            rider->transition = state;
            rider->rail_state = 1;
        }
        if (((buttons ^ previous_buttons) & buttons & D_8009D63E) != 0) {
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
                func_80065C58(playback, animation, 1, playback->animation.frame_counts[0x40]);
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
        func_8006AA6C((BpMotionPlayer *)rider);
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
        ((motion->action_time == 0 && (motion->turn_timer == 0)))) {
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
        if ((buttons & (rider->rail_angle < 0 ? D_8009D62E : D_8009D62C)) != 0 ||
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
    func_80065C58(playback, animation, playback_mode, end_frame);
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
    func_80069B80((VsPlayerCoordinates *)rider);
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
        (active = motion->action_time, active != 0)) {
        if ((motion->action == 3) && (1 < active)) {
            if (rider->speed < 0x3983) {
                motion->action_time = active - 1;
            }
        } else {
            motion->action_time = motion->action_time - 1;
        }
    }
    switch (rider->jump_state) {
    case 1:
        if (playback->animation.word_4dc == -1) {
            rider->jump_state = 2;
            motion->jump_time = 1;
        }
        else if (((previous_buttons ^ buttons) & previous_buttons & (unsigned int)D_8009D632) != 0) {
            rider->jump_state = 0x4;
        }
        break;
    case 3:
        if (playback->animation.word_4dc == -1 &&
            rider->transition == 0) {
            if ((playback->animation.word_4e8 == 1) && (last_animation != 5)) {
                if (0 < motion->spin_timer) {
                    motion->spin_timer = motion->spin_timer - 1;
                }
                if (0 < motion->roll_timer) {
                    motion->roll_timer = motion->roll_timer - 1;
                }
                if ((motion->spin_timer < 1) &&
                    (motion->roll_timer < 1)) {
                    playback->animation.word_4e8 = 3;
                }
            } else {
                rider->jump_state = 0x5;
            }
        }
        break;
    }
    if (((buttons & D_8009D63C) != 0) && ((buttons & D_8009D646) != 0)) {
        D_800A3238 = 0;
        D_800A3498 = 0;
        D_800A34F8 = 0;
    }

    /* Update input history and the previous surface samples. */
    func_80060D4C(rider->terrain, position);
    rider->slope_x = slope;
    rider->slope_z = aux;
    rider->trick_group = trick_group;
    tuning->value_44 = steer_frames;
    tuning->value_48 = brake_frames;
    if (motion->cooldown != 0) {
        motion->cooldown = motion->cooldown - 1;
    }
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
// FUNCTION: VS.BIN:0x8005F5EC
void func_8005F5EC(void)
{
    int entries[2];
    int ranks[2];
    int progress[2];
    int i, j;
    int course = ((VsDonorSettings *)D_800A34B8)->course;

    i = 0;
    do {
        entries[i] = ((VsDonorPlayerRankingView *)D_800A3260[i])->entry;
        ranks[i] = i + 1;
        progress[i] = func_8007D718(course, ((VsDonorPlayerRankingView *)D_800A3260[i])->entry);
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
                        VsDonorSceneModelView *start = (VsDonorSceneModelView *)D_800A323C + entry;
                        VsDonorSceneModelView *end;
                        long angle;
                        long direction;

                        /* Use the highest linked entry to find the course direction. */
                        do {
                            if (entry < start->linked_entries[k]) {
                                entry = start->linked_entries[k];
                            }
                            k++;
                        } while (k < 3);
                        end = (VsDonorSceneModelView *)D_800A323C + entry;

                        angle = ratan2(
                            ((VsDonorPlayerRankingView *)D_800A3260[j])->x -
                            ((VsDonorPlayerRankingView *)D_800A3260[i])->x,
                            ((VsDonorPlayerRankingView *)D_800A3260[j])->z -
                            ((VsDonorPlayerRankingView *)D_800A3260[i])->z);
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
        ((VsDonorPlayerHudView *)D_800A3260[i])->value_491c = ranks[i];
        i++;
    } while (i < 2);
}


// FUNCTION: VS.BIN:0x8005F894
void func_8005F894(void)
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
    VsDonorPlayerCollisionView *candidate;
    VsDonorPlayerCollisionView *player;
    VsDonorPlayerCollisionView *other;

    /* Keep the threshold read separate from the copy used by the pair scan. */
    initial_distance = ((volatile VsDonorPlayerCollisionView *)D_800A3260[0])->collision_distance;
    unpaired = -1;
    i = 1;
    distance = initial_distance;
    do {
        partners[i] = unpaired;
        i--;
    } while (i >= 0);

    for (i = 0; i < 2; i++) {
        player = (VsDonorPlayerCollisionView *)D_800A3260[i];
        position = &player->position;
        previous = &player->previous_position;
        for (j = 0; j < 2; j++) {
            if (i != j && partners[j] < 0) {
                other = (VsDonorPlayerCollisionView *)D_800A3260[j];
                heading = position->vy - other->position.vy;
                if (heading < 0) heading = -heading;
                if (heading < distance &&
                    func_80071794((void *)player, previous, position,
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
            candidate = (VsDonorPlayerCollisionView *)D_800A3260[i];
            if (candidate->object->value_64 < 0) {
                player = candidate;
                other = (VsDonorPlayerCollisionView *)D_800A3260[j];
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
                D_800A3468 = limit;
                func_80072648((void *)player, &motion, &other_motion, 70);
                D_800A3468 = 0;

                angle = ratan2(player->motion.vx, player->motion.vz);
                if (player->forward_order == 0) angle = (angle - 2048) << 20 >> 20;
                player->heading = angle;
            }
        }
    }
}


// FUNCTION: VS.BIN:0x80060844
void func_80060844(const unsigned char *name)
{
    int i = 0;
    VsDonorPlaybackResetView *player = (VsDonorPlaybackResetView *)D_800A3260[0];

    do {
        ((VsDonorPlayerNameView *)player)->name[i] = name[i];
        i++;
    } while (i < 4);
    func_80074CD4((void *)player);
}


// FUNCTION: VS.BIN:0x800638B4
int func_800638B4(FileLoadState *files, VsDonorSettings *settings)
{
    VsDonorTextureSettingsView *choices = (VsDonorTextureSettingsView *)settings;
    int course;
    int i;
    int count;

    /* The single-pass scopes preserve register lifetimes during texture setup. */
    do {
        course = choices->course;
    } while (0);

    {
        VsDonorTextureScratch first = {choices->character};
        int first_texture_index = choices->texture + 4;
        DVECTOR second_image = {0x260, 0};
        DVECTOR second_clut = {0x300, 0x1F4};
        VsDonorTextureScratch second = {choices->second_character};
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
        VsDonorAssetScratch asset;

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
            func_8008ED00((void *)asset.archive);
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
        func_800658F4(first_flag, second_flag);
    }

    D_800A21F8 = (void *)files->file_14;
    D_800A2200 = (void *)files->mode;
    D_800A21FC = (VsDonorResourceArchive *)files->file_17;
    func_8008ED00((void *)D_800A21FC);
    D_800A21E4 = (void *)files->file_18;
    func_8008ED00((void *)D_800A21E4);

    /* Archive word zero is the header. The relocated pointers start at word one. */
    D_800A21E0 = (void *)D_800A21FC;
    if (D_800A21E0 != 0) {
        count = ((VsDonorResourceArchive *)D_800A21E0)->count;
        for (i = 1; i <= count; i++)
            func_80095420(*(unsigned int **)(i * sizeof(unsigned int *) + (unsigned int)D_800A21E0));
    }
    if (D_800A21E4 != 0) {
        count = ((VsDonorResourceArchive *)D_800A21E4)->count;
        for (i = 1; i <= count; i++)
            func_80095420(*(unsigned int **)(i * sizeof(unsigned int *) + (unsigned int)D_800A21E4));
    }

    D_800A21E8 = (BpModelResources *)files->file_13;
    func_8008ED00((void *)D_800A21E8);
    D_800A21EC = (void *)D_800A21E8->model;
    D_800A21F0 = (void *)D_800A21E8->coordinates;
    D_800A21F4 = D_800A21E8->data;
    func_800709D4((unsigned char *)D_800A21F0, (void *)D_800A21F4);

    /* Later archive entries follow the common BpModelResources prefix. */
    D_800A220C = ((VsDonorResourceArchive *)D_800A21E8)->entries[5];
    GsMapModelingData(D_800A220C + 1);
    GsLinkObject4((unsigned long)(D_800A220C + 3), &D_800A2210, 0);
    D_800A2210.coord2 = &D_800A2220;
    D_800A2210.attribute = 0;
    D_800A360C = ((VsDonorResourceArchive *)D_800A21E8)->entries[4];
    GsMapModelingData(D_800A360C + 1);

    switch (course) {
    case 3:
    case 4:
        D_800A2270 = ((VsDonorResourceArchive *)D_800A21E8)->entries[3];
        D_800A3484 = 0;
        break;
    case 9:
        D_800A3484 = ((VsDonorResourceArchive *)D_800A21E8)->entries[3];
        D_800A2270 = 0;
        break;
    case 13:
        D_800A3484 = ((VsDonorResourceArchive *)D_800A21E8)->entries[26];
        D_800A2270 = 0;
        break;
    default:
        D_800A2270 = 0;
        D_800A3484 = 0;
        break;
    }

    if (D_800A2270 != 0)
        GsMapModelingData((unsigned long *)D_800A2270 + 1);

    return func_80063ECC();
}


// FUNCTION: VS.BIN:0x80064358
void func_80064358(void *data, BpRenderEntry *entries, int count)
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
        GsInitCoordinate2(0, &D_800A3470[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)D_800A3470);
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
        GsLinkObject4((unsigned long)(tmd + model * 7), &D_800A3254[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &D_800A3254[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &D_800A3254[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &D_800A3254[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &D_800A3254[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &D_800A3254[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &D_800A3254[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &D_800A3470[model];
                object->attribute = 0;
            }
        }
    }
    if (D_80097BEC == -1) {
        func_8006C654(((short *)D_800A34B8)[10], -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        func_80074A5C();
        func_8007FBC8(D_800A21E8);
        for (; i < count; entry++, i++) {
            coordinate = &D_800A3470[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        func_8006C654(((short *)D_800A34B8)[10], 0);
    }
}


// FUNCTION: VS.BIN:0x80064D2C
void func_80064D2C(VsDonorPlayer *base, void *camera, int reverse,
                   int entry_count, int side, int active)
{
    VsDonorPlayerInit *player;
    VsDonorSpawnMotion *motion;
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int course;
    int column;
    int x;
    short z;
    int i;
    int empty;

    GsInitCoordinate2(0, &((VsDonorPlayerInit *)base)->coordinate);
    player = (VsDonorPlayerInit *)base;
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

    course = ((VsDonorSettings *)D_800A34B8)->course;
    x_offsets = D_80095C50;
    z_offsets = D_80095D10;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;
    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_80097BEC == -1)
        x = -x;
    func_80069CAC((void *)player, 1, x, 0, z);
    player->surfaces[1] = player->surfaces[0];

    player->coordinate.coord.t[0] = 0;
    player->coordinate.coord.t[1] = 0;
    player->coordinate.coord.t[2] = 0;
    player->coordinate.flg = 0;
    player->motion = camera;
    D_800A3650 = 0;
    GsInitCoordinate2(0, &((VsDonorCameraModeView *)camera)->camera_coordinate);
    func_80060A18((void *)player, 0);
    GsSetRefView2(&((VsDonorCameraModeView *)camera)->view);
    func_8006088C(camera, 0, 0, 0, 0, 0);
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
    player->value_0730 = D_800A3478;
    player->value_0732 = D_800A3488;
    player->parameters.kind = 0;
    player->parameters.value_44 = 0;
    player->parameters.value_48 = 0;
    player->mode = func_80065E98((void *)&player->parameters, player->value_072c);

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
    player->auxiliary = &D_800A2210;
    GsInitCoordinate2(0, &D_800A2220);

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
    player->moves[0].masks[0] = D_8009D642;
    player->moves[1].timeout = 15;
    player->moves[1].step_count = 2;
    player->moves[1].id = 24;
    player->moves[1].masks[0] = D_8009D642;
    player->moves[1].masks[1] = D_8009D644;
    player->moves[2].timeout = 15;
    player->moves[2].step_count = 2;
    player->moves[2].id = 25;
    player->moves[2].masks[0] = D_8009D628;
    player->moves[2].masks[1] = D_8009D63E;
    player->moves[3].timeout = 15;
    player->moves[3].step_count = 2;
    player->moves[3].id = 26;
    player->moves[3].masks[0] = D_8009D628;
    player->moves[3].masks[1] = D_8009D640;
    player->moves[4].timeout = 15;
    player->moves[4].step_count = 2;
    player->moves[4].id = 28;
    player->moves[4].masks[0] = D_8009D62A;
    player->moves[4].masks[1] = D_8009D63E;
    player->moves[5].timeout = 15;
    player->moves[5].step_count = 2;
    player->moves[5].id = 29;
    player->moves[5].masks[0] = D_8009D62A;
    player->moves[5].masks[1] = D_8009D640;
    player->moves[6].timeout = 15;
    player->moves[6].step_count = 2;
    player->moves[6].id = 27;
    player->moves[6].masks[0] = D_8009D62A;
    player->moves[6].masks[1] = D_8009D644;
    player->moves[7].timeout = 15;
    player->moves[7].step_count = 3;
    player->moves[7].id = 30;
    player->moves[7].masks[0] = D_8009D628;
    player->moves[7].masks[1] = D_8009D63E;
    player->moves[7].masks[2] = D_8009D644;
    player->moves[8].timeout = 15;
    player->moves[8].step_count = 3;
    player->moves[8].id = 31;
    player->moves[8].masks[0] = D_8009D628;
    player->moves[8].masks[1] = D_8009D640;
    player->moves[8].masks[2] = D_8009D644;
    player->moves[9].timeout = 15;
    player->moves[9].step_count = 3;
    player->moves[9].id = 32;
    player->moves[9].masks[0] = D_8009D62A;
    player->moves[9].masks[1] = D_8009D63E;
    player->moves[9].masks[2] = D_8009D642;
    player->moves[10].timeout = 15;
    player->moves[10].step_count = 3;
    player->moves[10].id = 33;
    player->moves[10].masks[0] = D_8009D62A;
    player->moves[10].masks[1] = D_8009D63E;
    player->moves[10].masks[2] = D_8009D644;
    player->moves[11].timeout = 15;
    player->moves[11].step_count = 3;
    player->moves[11].id = 34;
    player->moves[11].masks[0] = D_8009D628;
    player->moves[11].masks[1] = D_8009D628;
    player->moves[11].masks[2] = D_8009D63E;
    player->moves[12].timeout = 15;
    player->moves[12].step_count = 3;
    player->moves[12].id = 35;
    player->moves[12].masks[0] = D_8009D62A;
    player->moves[12].masks[1] = D_8009D62A;
    player->moves[12].masks[2] = D_8009D640;

    player->entry = D_80097B00;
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
    func_80064BF0((VsDonorPlayerReset *)player, reverse);
}


// FUNCTION: VS.BIN:0x8006BF30
int func_8006BF30(GsOT *ot, VsDonorPlayer *player, int shift, int limit)
{
    SVECTOR vertex;
    SVECTOR projected;
    long p, flag;
    long depth;
    int visible;

    memset_800449E8((unsigned char *)&projected, 0, sizeof(projected));
    projected.vx = 0;
    projected.vy = -((VsDonorPlayerReset *)player)->word_4900;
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


// FUNCTION: VS.BIN:0x8006D26C
int func_8006D26C(VsDonorCoursePlayer *player, int high_clearance)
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
    VsDonorSurfaceState *previous;
    VsDonorSurfaceState *current;
    VsDonorSurfaceState *alternate;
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
        previous_height = func_8006DF8C(&old_position, player->previous_surface.surface, (void *)previous, 0);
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
    height = func_8006F8F4(&new_position, player->previous_surface.surface, (void *)current, 0);
    value = -1;
    if (player->surface.surface < 0) {
        func_8006EE98((void *)player, &old_position, &new_position, player->previous_surface.surface, 0);
        *current = player->previous_surface;
        value = 0;
    }
    if (value != -1) {
        goto done;
    }

    if (height < new_position.vy) {
        contact = -1;
        current->y += (height - new_position.vy) / 4;
        func_8006F9E8((void *)current, &new_position);
        height = func_8006F8F4(&new_position, current->surface, (void *)current, 0);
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
                func_80072648((void *)player, &original, &normal, 2);
                if (((VsDonorPlayerInit *)player)->word_48b8 == -1) {
                    ((VsDonorPlayerInit *)player)->value_48c0 = -1;
                }
            }
        }
    }
    if (contact != -2) {
        value = func_80070270((void *)player, (void *)previous, (void *)current);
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
            short *z = &D_80097DC6;
            short *x = (short *)((unsigned long)z - sizeof(short));
            VsDonorSceneEntry *saved = player->location.entry;

            player->location.entry = (void *)&D_800A323C[entry_index];
            do {
                from = *source;
                from.vx += *x;
                from.vz += *z;
                to = *destination;
                to.vx += *x;
                to.vz += *z;
                hit = ((int (*)(VsDonorCoursePlayer *, VECTOR *, VECTOR *, int))func_80070B6C)(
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
            short *z = &D_80097DC6;
            short *x = (short *)((unsigned long)z - sizeof(short));
            VsDonorSceneEntry *saved = player->location.entry;

            player->location.entry = (void *)&D_800A323C[entry_index];
            do {
                from = *source;
                from.vx += *x;
                from.vz += *z;
                to = *destination;
                to.vx += *x;
                to.vz += *z;
                hit = ((int (*)(VsDonorCoursePlayer *, VECTOR *, VECTOR *, int))func_80070B6C)(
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
    func_800710A4((void *)player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->surface.surface = current->surface;
        player->location.entry = &D_800A323C[current->surface];
        player->location.related[0] = player->location.entry->linked_entries[0];
        player->location.related[1] = player->location.entry->linked_entries[1];
        player->location.related[2] = player->location.entry->linked_entries[2];
        player->location.x = ((int *)player->location.entry->unknown_00)[0];
        player->location.y = ((int *)player->location.entry->unknown_00)[1];
        player->location.z = ((int *)player->location.entry->unknown_00)[2];
        func_800710A4((void *)player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = saved_kind;
    current->word_18 = -1;
    return result;
}


// FUNCTION: VS.BIN:0x8006DF8C
int func_8006DF8C(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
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
    entry = (BpSceneModelView *)D_800A323C + surface_index;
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
            hit = func_8006E290(geometry, &local, surface);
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


// FUNCTION: VS.BIN:0x80078B0C
void func_80078B0C(GsOT *ot, void *buffer, int distance)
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
        vertex = D_800A24A0 + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_800A24A4;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_800A24A4;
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
            vertex = D_800A24A0 + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_800A24A4;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_800A24A4;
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
            vertex = D_800A24A0 + state->vertex;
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


// FUNCTION: VS.BIN:0x800797E4
void func_800797E4(GsOT *ot, int x, int y, int z, int one, void *scratch, int different)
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

    point = D_800A3458;
    for (work->index = 0; work->index < D_800A3244; work->index++, point++) {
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


// FUNCTION: VS.BIN:0x8007C448
POLY_FT4 *func_8007C448(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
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


// FUNCTION: VS.BIN:0x8008778C
unsigned char *func_8008778C(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    BpRecordColors colors = D_80097128;
    CVECTOR color;
    BackgroundTextures textures = D_80097130;
    int pulse;
    int draw_y;
    int remaining;
    int row;
    int column_x;
    unsigned char *label = D_80097144;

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
        packet = func_800888D4(ot, packet, x + 24, draw_y, row,
                    (unsigned int *)((unsigned char *)&D_80057664[selection].words[3] + row * 12),
                    mode && row == ((BpRecordHighlight *)mode)->selected);
        packet = (unsigned char *)func_80088CF4(ot, (SPRT *)packet, x + 52, draw_y,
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
        D_80097145 = row + '1';
        packet = func_80088EE0(ot, packet, column_x, draw_y, label);
        column_x += 20;
        packet = (unsigned char *)func_80088CF4(ot, (SPRT *)packet, column_x, draw_y,
                    D_80057664[selection].words[row],
                    mode && ((BpRecordHighlight *)mode)->flags[row] != 0);
        column_x += 74;
        row++;
    } while (row < 3);

    return ((BpRecordDrawPanel)func_8001DFCC)(
        ot, packet, x + 24, draw_y, 272, 16, 3, &colors.entries[1], 128, 0);
}


// FUNCTION: VS.BIN:0x80087DE8
unsigned char *func_80087DE8(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    BpRecordColors colors = D_80097148;
    CVECTOR color;
    BackgroundTextures textures = D_80097150;
    int extra;
    int pulse;
    int row;
    int remaining;
    int current_y;

    extra = ((unsigned char *)D_80057664[selection].words)[0x9e] != 0;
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
        packet = func_800888D4(ot, packet, x + 24, current_y, row,
                    (unsigned int *)((unsigned char *)&D_80057664[selection].words[12] + row * 12),
                    mode && row == ((BpScoreHighlight *)mode)->row);
        packet = (unsigned char *)func_80088F68(ot, (SPRT *)packet, x + 60, current_y,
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
    packet = (unsigned char *)func_80088F68(ot, (SPRT *)packet, x + 120, current_y,
                D_80057664[selection].words[30],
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
        packet = func_80088EE0(ot, packet, x + 24, current_y,
                    (unsigned char *)&D_80057664[selection].words[31] + row * 34);
        packet = ((BpRecordDrawPanel)func_8001DFCC)(
            ot, packet, x + 24, current_y, 272, 16, 3, &colors.entries[1], 128, 0);
    }
    return packet;
}


// FUNCTION: VS.BIN:0x80088474
unsigned char *func_80088474(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int shade)
{
    CVECTOR base = D_80097164;
    CVECTOR color;
    SpriteTexture texture = D_80097168;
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
        packet = func_800888D4(ot, packet, x + 24, row_y, row,
                    (unsigned int *)((unsigned char *)&D_80057664[selection].words[21] + row * 12),
                    mode && row == ((BpRecordSelection *)mode)->row);
        packet = (unsigned char *)func_80088F68(ot, (SPRT *)packet, x + 60, row_y,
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


// FUNCTION: VS.BIN:0x800893A4
int func_800893A4(int event, int first, int second, int time,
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
    ((unsigned char *)&D_800A3258)[0] =
    ((unsigned char *)&D_800A3258)[1] =
    ((unsigned char *)&D_800A3258)[2] =
    ((unsigned char *)&D_800A3258)[3] = 0x20;
    record = (BpGameRecord *)&D_80057664[event];
    model = 0;
    results.values[0] = time;
    results.values[1] = total;
    results.values[2] = score;
    if (*(short *)&D_800570EE == 0 && D_800570F0 == 0) {
        results.tables[0] = record->tables[0];
        results.tables[1] = record->tables[1];
        results.tables[2] = record->tables[2];
        results.descriptions[0] = text_a;
        results.descriptions[1] = text_b;
        results.before[0] = func_80089B40(D_800570F4.values[10]);
        results.before[1] = func_80089B40(D_800570F4.values[11]);
        results.before[2] = func_80089B40(D_800570F4.values[12]);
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
            D_800570F4.values[10] |= 1 << event;
        if (results.ranks[1] == 0)
            D_800570F4.values[11] |= 1 << event;
        if (results.ranks[2] == 0)
            D_800570F4.values[12] |= 1 << event;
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
        func_8001E968(D_8009724C, &entry_data, 0);
        func_8001E968(D_80097260, &model, 0);
        func_80017074(18, 2);
        func_80015E18(0x20000, 23);
        func_80089B78(entry_data, &results.tables[category][results.ranks[category]].name,
                      category, event, results.values);
        D_800A3258 = results.tables[category][results.ranks[category]].name;
        func_8001F378(entry_data);
        for (i = category + 1; i < 3; i++) {
            if (results.ranks[i] >= 0) {
                results.tables[i][results.ranks[i]].name = results.tables[category][results.ranks[category]].name;
            }
        }
        func_80086DE0(1, event, category, (int)results.values);
        results.after[0] = func_80089B40(D_800570F4.values[10]);
        results.after[1] = func_80089B40(D_800570F4.values[11]);
        results.after[2] = func_80089B40(D_800570F4.values[12]);
        if ((D_800570F4.values[7] & 1) == 0 && results.before[1] == 4 && results.after[1] == 5) {
            D_800570F4.values[7] |= 1;
            unlock_value = func_8008D74C(0, (int)model);
            unlock = 0;
            D_80047D14 = 1;
        }
        if ((D_800570F4.values[7] & 2) == 0 && results.before[2] == 4 && results.after[2] == 5) {
            D_800570F4.values[7] |= 2;
            unlock_value = func_8008D74C(1, (int)model);
            unlock = 1;
            D_80047D14 = 1;
        }
        if ((D_800570F4.values[7] & 4) == 0 && results.before[0] == 4 && results.after[0] == 5) {
            D_800570F4.values[7] |= 4;
            unlock_value = func_8008D74C(2, (int)model);
            unlock = 2;
            D_80047D14 = 1;
        }
        if ((D_800570F4.values[6] & 64) == 0 && results.after[0] == 10 && results.after[1] == 10 && results.after[2] == 10) {
            D_800570F4.values[6] |= 64;
            D_80047D14 = 1;
        }
    } else {
        func_80017074(18, 2);
        func_80086DE0(0, event, 0, (int)results.values);
    }
    result = func_8008A7B8(unlock, model, unlock_value, event, results.values);
    if (model) func_8001F378(model);
    func_8001728C();
    return result;
}


// FUNCTION: VS.BIN:0x80089B78
int func_80089B78(SelectionRecord *data, unsigned int *name, int category,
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

    texture = D_80097274;
    text_texture = D_80097280;
    text_color = D_80097288;
    func_80012868(buffers, 0x2000);
    /* Group the two ordering-table stores with the initial name setup. */
    do {
        *(u_long **)buffers[0].unknown_70 = ordering_tables[0];
        *(u_long **)buffers[1].unknown_70 = ordering_tables[1];
        count = 0;
        saved_name = (unsigned char *)D_800570F4.values;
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
            *(void **)buffer->unknown_78 = func_8008778C(*(u_long **)buffer->unknown_70 + 1,
                *(unsigned char **)buffer->unknown_78, course, 0, 0, 256, (int)results, flash * 255 / 32);
            break;
        case 1:
            *(void **)buffer->unknown_78 = func_80087DE8(*(u_long **)buffer->unknown_70 + 1,
                *(unsigned char **)buffer->unknown_78, course, 0, 0, 256, (int)results, flash * 255 / 32);
            break;
        case 2:
            *(void **)buffer->unknown_78 = func_80088474(*(u_long **)buffer->unknown_70 + 1,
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


// FUNCTION: VS.BIN:0x8008A7B8
int func_8008A7B8(int kind, SelectionRecord *model, unsigned int frame, int course,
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

    font = D_80097280;
    texture = D_80097274;
    color = D_80097288;
    choices = D_8009728C;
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
                    func_80060844((const unsigned char *)&D_800A3258);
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
                packet = func_8008D970(*(u_long **)buffer->unknown_70,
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
                *(unsigned char **)buffer->unknown_78 = func_8008778C(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 0, 0, (int)results, 0);
                *(unsigned char **)buffer->unknown_78 = func_80087DE8(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 48, 0, (int)results, 0);
                *(unsigned char **)buffer->unknown_78 = func_80088474(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 96, 0, (int)results, 0);
            }
        }
        *(PACKET **)buffer->unknown_78 = func_8001DE20(
            (GsOT_TAG *)(*(u_long **)buffer->unknown_70 + 1),
            *(PACKET **)buffer->unknown_78, x, y, 0, 0);
        *(SPRT **)buffer->unknown_78 = func_8008AE8C(*(u_long **)buffer->unknown_70 + 2,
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


// FUNCTION: VS.BIN:0x8008B7A8
PACKET *func_8008B7A8(GsOT_TAG *tag, PACKET *packet, int x, int y,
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

    main_textures = D_80097340;
    sub_textures = D_80097368;
    labels = D_80097390;
    positions = D_800973CC;
    headings = D_800973FC;
    heading_positions = D_80097424;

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

                packet = (PACKET *)func_800892B8((unsigned long *)tag, (SPRT_16 *)packet,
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

                packet = (PACKET *)func_800892B8((unsigned long *)tag, (SPRT_16 *)packet,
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
            packet = func_8008C264(tag, packet, x + (116 + i * 56) + offset_x,
                96 + j * 26 + offset_y, draw_scale, highlight, scores[i][j]);
        }
    }

    /* Highlight only the higher of the two column totals. */
    i = scores[0][0] + scores[0][1] + scores[0][2] + scores[0][3];
    j = scores[1][0] + scores[1][1] + scores[1][2] + scores[1][3];
    packet = func_8008C264(tag, packet, x + 116 + offset_x, offset_y + 200,
        i > j ? scale : 4096, i > j ? &color : 0, i);
    packet = func_8008C264(tag, packet, x + 172 + offset_x, offset_y + 200,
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


// FUNCTION: VS.BIN:0x8008C264
PACKET *func_8008C264(GsOT_TAG *tag, PACKET *packet, int x, int y,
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

// FUNCTION: VS.BIN:0x8008C954
int func_8008C954(int mode)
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
    DisplayTextureSet4 logos = D_80097460;
    SpriteTexture border = D_80097488;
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
        input = func_800756F4();
        input |= func_800757A8(input);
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
            *(POLY_FT4 **)current->unknown_78 = (void *)func_8007BA84(
                (void *)(*(unsigned long **)current->unknown_70 + 2), (void *)*(POLY_FT4 **)current->unknown_78,
                112, offset + (draw_y = logo_y + 120), (void *)&logos.entries[mode], scale, 0);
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

            panels = D_80097440;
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
                    sprite = (SPRT *)func_800892B8(ot, (SPRT_16 *)sprite,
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


// FUNCTION: VS.BIN:0x8008D970
DR_OFFSET *func_8008D970(u_long *ordering_table, void *cursor,
                        int value, int mode, unsigned int frame)
{
    BpResultBarLimits limits = D_80097494;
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
    sprite = (SPRT *)func_8008E680(ordering_table, cursor, (u_long *)value,
                                  &rotation, (short)mode);
    sprite = func_8008DC30(ordering_table, sprite);
    sprite = func_8008DD08(ordering_table, sprite, mode);
    cursor = func_8008E02C(ordering_table, sprite);

    for (index = 0; index < 3; index++) {
        width = (unsigned short)frame * 3 / 2;
        if (width > limits.entries[mode][index] * 9) {
            width = limits.entries[mode][index] * 9;
        }
        cursor = func_8008E1FC(ordering_table, cursor, 220,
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


// FUNCTION: VS.BIN:0x8008E1FC
void *func_8008E1FC(u_long *ordering_table, void *cursor, short x, short y,
                    short width, CVECTOR *colors)
{
    BpBarHeights heights = D_800974A8;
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


// FUNCTION: VS.BIN:0x8008FB84
PACKET *func_8008FB84(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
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

        if (depth < D_800A3240)
            continue;

        if (flag >= 0)
            result = func_8008F9D8(&((BpGT3Scratch *)scratch)->screen[0],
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


// FUNCTION: VS.BIN:0x800906A8
PACKET *func_800906A8(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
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

        if (otz < D_800A3240) continue;
        if (flags >= 0) {
            result = func_8008F9D8(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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


// FUNCTION: VS.BIN:0x80091170
POLY_G3 *func_80091170(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= D_800A3240) {
            if (flag >= 0) {
                visible = func_8008F9D8(&scratch->screen[0], &scratch->screen[1],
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


// FUNCTION: VS.BIN:0x800917FC
PACKET *func_800917FC(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= D_800A3240) {
            if (flag >= 0) {
                visible = func_8008F9D8(&screen[0], &screen[1], &screen[2]);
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


// FUNCTION: VS.BIN:0x8009230C
PACKET *func_8009230C(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= D_800A3240) {
            if (flag >= 0) {
                result = func_8008F9D8(screen, &screen[1], third);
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


// FUNCTION: VS.BIN:0x80092FD8
int func_80092FD8(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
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
