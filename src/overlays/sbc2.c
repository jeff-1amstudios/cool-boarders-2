#include "sbc2.h"
#include "comb.h"

extern void func_8001BF08(void);
extern void SpuSetKey(long on_off, unsigned long voices);
extern unsigned int func_80086144(void *data);
extern void func_80012770(int width, int height);
extern int func_80064230(FileLoadState *state, int mode);
extern void func_80015C8C(int pitch, unsigned long voices, int sample, int volume);
extern int func_8001EC78(void *data);
extern int DrawSync(int mode);
extern void func_8005AEE0(FileLoadState *state);
extern int func_8001C67C(unsigned int *state, int mode);
extern int func_8001C208(ModeAssetLoadState *state, short selection);
extern int func_8001C130(FileLoadState *state, short mode);
extern int func_8001C3C4(AssetLoadState *state, short *selection);
extern void func_8001827C(void);
extern short D_80047CF8[10];
extern int D_80047D14;
extern SbcSelectionState *D_8009B7E4;
extern BpRunRecord *D_8009B7CC;
extern short D_8009B7D4[3];

extern EndingSelectionView ending_selection_view;
extern short D_800570DC;
extern CardGameSettings *D_8009B5A0;
extern CardGameSettings *D_8009B7D0;
extern volatile int *D_8009B794;
extern CardGameRecord *D_8009B588;

extern int func_8001F378(void *allocation);
extern int D_800570E0;

extern void *func_8001F1A0(unsigned int size);
extern CVECTOR D_8009B7DC;
extern CombEffects *func_8007A5F4(int count, CVECTOR *color);
extern void func_8007B0B8(CombEffects *effects);
extern void func_8007B140(void *effects);
extern void func_8007A080(void);
extern void func_80066310(void *state, void *work, int index, int mode);
extern void func_80079270(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch);
extern SbcInitPlayer *D_8009B590[];
extern void *D_80091044[];
extern unsigned char D_800910D4[];
extern CVECTOR D_8008CFA4;
extern void *D_8009A4BC[];
extern void *D_8009A4C0[];
extern int *D_8009A4DC;
extern short D_8009A4EC;
extern volatile int card_extra_selected_record;
extern unsigned char D_8008EBFC[];
extern unsigned char D_8008EBFD[];
extern unsigned char D_8008EBFE[];
extern short D_8008EC78[];
extern short D_8008EC7A[];

extern PACKET *D_8009A4D0[2];
extern GsOT D_8009A494[2];
extern GsOT *D_8009B78C[1];

extern unsigned int D_8008ED68;

extern int D_80091040;

extern PACKET *D_80058ACC;
extern TILE D_8009A4F0;
extern DR_MODE D_8009A510;
extern void func_8008BA98(GsOT_TAG *tag, DR_MODE *mode);

extern TILE D_8009A500;
extern DR_MODE D_8009A51C;


extern int D_80058E10;
extern int D_80058E18;
extern DVECTOR D_8009A4C4;
extern short D_8009A4C8;
extern short D_8009A4CA;
extern short D_8009A4CC;
extern short D_8009A4CE;

extern void func_8005F180(GsOT *ot, SbcInitPlayer *player, int first, int second);
extern int func_8005D8E0(GsOT *ot, int index, int first, int second, int mode);
extern void func_80080CF8(void);
extern void func_8005DE98(GsOT *ot, int player, RECT *clip,
                          unsigned char red, unsigned char green, unsigned char blue);
extern void func_80016748(void);
extern void func_80016AEC(void);
extern unsigned char D_8008EBF8[];
extern unsigned char D_8008EBF9[];
extern unsigned char D_8008EBFA[];

extern void func_8005EEFC(GsOT *, SbcRenderPlayer *, int, int);
extern void func_80061B58(SbcRenderPlayer *);
extern void func_80061BC4(SbcRenderPlayer *, int);
extern int func_800630CC(SbcRenderPlayer *, int);
extern void func_8005DFFC(GsOT *, SbcRenderState *, int *, int, void *);
extern int func_8005DF58(int, int);
extern void func_8007949C(GsOT *, void *, int);
extern void func_8007A174(GsOT *, int, int, int, int, void *, int);
extern void func_8007AB38(GsOT *, void *, GsCOORDINATE2 *);
extern void func_8005E8AC(GsOT *, SbcRenderPlayer *, int);
extern int func_8006C830(GsOT *, SbcRenderPlayer *, int, int);
extern void func_8006C934(GsOT *, SbcRenderMarker *, int, int, int, int);
extern void func_8005EB34(GsOT *, SbcRenderPlayer *);
extern void GsScaleScreen(SVECTOR *);
extern int D_8008E770;
extern unsigned short D_80090FB4;
extern SVECTOR D_80090FD0;
extern int D_8008E7F4;
extern int D_8009A528;

extern unsigned char D_80091020[8];
extern int D_8009A4D8;
extern int D_8009A548;
extern SbcRenderLinks *D_8009B570;
extern int D_8009B7EC;
extern MATRIX D_80058E20;
extern void GsSetLightMatrix(MATRIX *matrix);
extern void func_8005E16C(GsOT *, SbcRenderState *, int *, int, int, int, int, int, int);

extern short D_80091054;
extern unsigned char D_80091057;
extern SVECTOR D_80090FD8;
extern int D_8009B988;
extern int func_8005EC74(VECTOR *, MATRIX *, VECTOR *);
extern void func_8005E9FC(GsOT *, int, int, int);

extern void func_8005EDA0(SbcRenderObjectView *);
extern void func_8006BA38(GsOT *, SbcRenderObjectView *, int);

extern SbcRenderTrigger D_8008CE0C[4];
extern int D_8008EECC;
extern int D_8009B7AC;
extern PACKET *func_8007F7C4(GsOT *, int, PACKET *, int);
extern void func_800814C8(void);
extern void func_800815B4(void);
extern void func_80081674(int);

extern void func_80081268(GsOT *ot, short kind, short active, int index,
                          int *position, int shift, u_long *scratch);

extern long ratan2(long y, long x);
extern int func_8007E688(int amount, short angle, int active, int mode, int parameter);

extern int func_8006B9D0(GsOT *, int, int, int, int);
extern void func_8006C704(GsOT *, int, int *, int, int);
extern void func_8006C6C0(GsOT *, int, int *, int, int);
extern void func_8006CCC4(GsOT *, int *, int, int);
extern void func_8006CD54(GsOT *, int *, int, int, int);
extern int func_8006BCA8(GsOT *, int *, int, SbcRenderPlayer *, int, int, int, int);
extern void func_8006C9F0(GsOT *, int *, int, int, int, int, int, int, int);
extern int func_8005F26C(void);
extern void func_8006C7CC(GsOT *, int, int, int, int);
extern ModeDisplayData D_80058090;

extern void func_8006C684(GsOT *, int *, int);
extern void func_8006C754(GsOT *, int *, int);
extern void func_8006B8FC(GsOT *, unsigned int, int, int);
extern void func_8006CEA8(GsOT *, short *);
extern void func_8006B950(GsOT *, int);
extern int D_80091034;

extern int func_8006B7A8(GsOT *, SbcHeadingPlayerView *, unsigned int, int, int);

extern int D_8008ED6C[10];

extern int rand(void);
extern int func_800166DC(unsigned char command);
extern int D_8009A52C[];
extern int *D_8009B568;
extern int D_80091038;

extern SbcRouteDefaults D_8008D05C;
extern short D_800910AC;
extern short D_800910BA;
extern SbcRouteTransition *D_8009A540;
extern int D_8009A544;
extern void func_8005FDD8(SbcRenderPlayer *, SbcRouteProgress *, int, int);

extern int D_8009103C;
extern void func_800603F0(int, int);
extern int func_80061274(SbcRenderProgress *, int, int);
extern short D_800910B8;

extern short D_80010CD4[];

extern SbcResultSounds D_8008D064;
extern void func_80066950(int, int);
extern void func_80081D98(int *, int *, volatile int *, int);
extern int func_800820B8(int, volatile int *, int, int, void *, void *);
extern void func_800618C0(void);

extern int func_80015F68(void);
extern void func_800172B8(void);
extern int func_80015F98(void);
extern void func_800173C0();
extern int func_8007572C(SbcRenderPlayer *player);
extern long D_8009B7E8;
extern long D_8009B7F0;

extern void func_8008AFC0(int *source, int *destination);
extern long func_8008A250(short x, short z);

extern VECTOR D_8008D0A8;

extern void func_8008B3C8(SVECTOR *rotation);

extern void func_800706B8(BpSurfaceState *surface, VECTOR *position);
extern int D_8008D0D8;
extern int D_8008D0DC;
extern int D_8008D0E0;
extern int D_8008D0E4;
extern int D_8008D0E8;

extern int func_80070D20(BpSurfaceState *surface, int heading);

extern void func_8008B2A0(SVECTOR *input, SVECTOR *output);

extern int D_80047D58[];
extern int D_8009A5D8;
extern int D_8008EED0;
extern BpModelHeader *D_8009A55C;
extern Sbc2SceneCountView *D_8009A560;
extern GsRVIEW2 *D_8009B980;
extern int func_8006490C(FileLoadState *state, SbcSelectionState *settings);
extern int func_800767E8(void);
extern int func_80077478(void);
extern void func_80080DB8(void);
extern void func_8006684C(void);
extern void func_80076280(void);
extern void func_80076DE4(void);
extern void func_80065124(void *data, SbcRenderLinks *links, int count);
extern void func_80064658(SbcSelectionState *settings, int mode, int active, int alternate);
extern void func_8008A168(GsRVIEW2 *view, int distance);
extern void func_8007A0A8(int distance);
extern int func_8005BF44(int mode, int duration);
extern void func_8007A5CC(void);
extern void func_80064DDC(void);
extern void func_800774D8(void);
extern void func_80076830(void);
extern short D_80010CE4[];
extern unsigned char D_8009B758[3][16];
extern short D_8009B59C;
extern BpModelHeader *D_8009A5D4;
extern int D_8008EE60;
extern void func_80064E14(int selection);
extern void func_80064E5C(int selection);
extern void func_8008BD94(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third);
extern void func_80075510(SbcInitPlayer *player, short *settings, BpRunRecord *saved);
extern void func_800716F0(void);
extern void func_8005AF6C(int course, int enabled, int option, int alternate, int load_mode);
extern void func_80066BF4(int active);
extern void func_8006B664(int option);
extern void func_8007498C(void);
extern void func_80075468(int selection);
extern void func_800761A4(void);
extern void func_80080E28(short mode);
extern void func_80080FA0(BpModelHeader *model, short selection, short skip, short reverse);
extern void func_8007FFA8(short reverse);
extern void func_800166A4(void);
extern void func_80016804(void);
extern GsDOBJ2 *D_8009B58C;
extern GsCOORDINATE2 *D_8009B798;
extern unsigned int D_8009B56C;
extern unsigned int D_8009B7C0;
extern unsigned int D_8009B7C8;
extern unsigned int D_8009B828;
extern unsigned int D_8009B7B8;
extern unsigned int D_8009B7BC;
extern char *D_8009B79C;
extern char D_8008D15C[30];
extern BpLightingTable D_8008D17C;
extern BpStartOffsets D_8008D254;
extern BpStartOffsets D_8008D314;
extern int func_8006A8DC(BpStartPlayer *player, int start, short x, short y, short z);

extern int func_80066BFC(BpRiderTuning *tuning, int mode);
extern BpRiderCourseValues D_8008D3D4;
extern BpRiderBaseValues D_8008D3F4;
extern BpRiderCourseFlags D_8008D674;
extern BpRiderCourseScales D_8008D7B4;
extern short *D_8008E7A8[10];
extern BpRiderProfile D_8008EDE0[8];

extern BpAnimationHeader **D_8009A550;
extern unsigned long **D_8009A568;
extern const int D_8008ED94[];
extern void func_8008BCC8(BpAnimationState *state, GsDOBJ3 *objects,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                          int count, unsigned long *pmd);
extern void func_80066438(BpAnimationState *state, void *work, int animation,
                          int offset, int extent);
extern BpAnimationFrame *func_8008BE3C(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern GsCOORDINATE2 *func_80066500(BpAnimationState *state, GsCOORDINATE2 *parent,
                                 int offset, int extent);

extern void func_800139C4(unsigned char *buffer);
extern RECT D_8008D7C8;

extern int func_8001ED74(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern void func_80013A20(unsigned char *data);

extern SbcResultSounds D_8008D7D0;
extern BpModeSoundBanks D_8008D7D8;

extern void func_80015FC8(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void func_80016010();
extern int func_80016220(void);

extern BpAnimationFrame *func_8008C8B8(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);

extern Sbc2TuningEntry D_8008EFC4[14];

extern int func_800705C4(VECTOR *position, int start, BpSurfaceState *surface, int mode);

extern int func_80016A24(unsigned long voice_bit, int sample_index);

extern int D_8008EED4[13];
extern unsigned short D_8008EF08[16];
extern unsigned short D_8008EF28[8];
extern void func_8006AF5C(BpScore *score);
extern int func_8006AFEC(BpScore *score);

extern BpMoveAlias D_8008EF38[5];
extern unsigned short D_80090FC2;
extern unsigned short D_80090FC4;
extern unsigned short D_80090FC6;
extern unsigned short D_80090FC8;
extern unsigned short D_80090FAC;
extern unsigned short D_80090FAE;
extern unsigned short D_80090FB0;
extern unsigned short D_80090FB2;
extern unsigned short D_80090FB6;
extern int func_8006B4FC(BpResetEntry *entry, int amount,
                         unsigned int positive, unsigned int negative, unsigned int held);
extern POLY_FT4 D_8009A5E0;
extern char D_8008D85C[9];
extern char D_8009A608[9];
extern int D_8009A618;
extern int D_8009B7A4;
extern int func_8008A2A8(short x, short z);
extern int func_800776DC(GsOT_TAG *tag, int value, int x, int y);
extern void func_800768F0(GsOT_TAG *tag, int x, int y);
extern int func_80077520(GsOT_TAG *ot, int value, int x, int y, int digits);
extern int D_8008F050;
extern int D_8008F054;
extern void func_80076D44(GsOT *ot);
extern void func_80076CEC(GsOT *ot, int x, int y);
extern SVECTOR D_8008D868;
extern MATRIX D_80058EE0;
extern BpFont D_8009B5B8[];
extern int D_8009B7B4;
extern char D_8008D870[2];
extern void func_8008AF6C(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);
extern int func_8006C484(BpScore *score, char *text, int mode);
extern void func_8008ABB0(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern char D_8008D928[10];
extern char D_8008D934[10];
extern char D_8008D940[4];
extern char D_8008D944[5];
extern char *D_8008F058[13];
extern char *D_8008F08C[6];
extern PACKET *func_8007B160(GsOT_TAG *tag, PACKET *packets, int *data, int different);
extern PACKET *func_80081A3C(GsOT_TAG *tag, PACKET *packets, int *counter, int enabled, int inactive);

extern PACKET *func_8007DC70(GsOT_TAG *tag, PACKET *packet, int mode,
                           int *state, int shift, int value);

extern PACKET *func_8007B898(GsOT_TAG *tag, PACKET *packets, int *data, int different);
extern PACKET *func_8008190C(GsOT_TAG *tag, PACKET *packet, int *state, int shift);

extern void func_80077AC8(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void func_80076868(GsOT *ot, int first, int second);
extern void func_8007693C(GsOT *ot, int offset);

extern int D_8009B7A8;
extern void func_800785D4(GsOT *ot, int x, int y, int score, int mode);
extern void func_80077CE4(GsOT *ot, int x, int y, unsigned int elapsed);
extern void func_80078464(GsOT *ot, int x, int y, unsigned int elapsed);
extern void func_800769AC(GsOT *ot, int x, int y, int mode);
extern void func_800789F0(GsOT *ot, int x, int y, unsigned int first, unsigned int second, unsigned int third);
extern void func_80076BBC(GsOT *ot, int stage);

extern void func_80078A50(GsOT *ot, int x, int y, int value, int frame);

extern char D_8008D968[6];

extern int func_8007E0A8(int selection, int node);
extern void func_8008AF3C(int font, unsigned char red, unsigned char green, unsigned char blue);
extern Sbc2MarkerColors D_8008D970;
extern char D_8008D990[2];
extern char D_8008D994[2];
extern int D_8009A620;
extern int D_8009A624;
extern BpCoursePoint *D_8009A628[2];
extern int D_8009A630[2];
extern BpCoursePoint D_8008F0A8[2];
extern BpCoursePoint D_8008F0D0[5];
extern BpCoursePoint D_8008F134[6];
extern BpCoursePoint D_8008F1AC[3];
extern BpCoursePoint D_8008F1E8[4];
extern BpCoursePoint D_8008F238[2];
extern void func_80072B94(void);
extern int func_8006DE2C(Sbc2CoursePlayer *player, BpCoursePoint *points, VECTOR *position,
                         int list, int index);
extern int func_8007118C(VECTOR *start, VECTOR *end, VECTOR *previous, VECTOR *current);
extern int func_800713E8(VECTOR *start, VECTOR *end, VECTOR *from, VECTOR *to, int speed);
extern unsigned short func_8007183C(Sbc2CoursePlayer *player, VECTOR *previous, VECTOR *current, int height);
extern void func_80071D74(Sbc2CoursePlayer *player, VECTOR *previous, VECTOR *current);
extern int func_8006DF3C(Sbc2CoursePlayer *player, int status);
extern int func_8006FEC0(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void func_80073C84(Sbc2CoursePlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void func_8007331C(Sbc2CoursePlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern int func_8007301C(SVECTOR *a, SVECTOR *b, SVECTOR *start, SVECTOR *end, SVECTOR *hit);
extern int func_8006EC5C(VECTOR *position, int entry, BpSurfaceState *surface, int mode);
extern SbcCourseVertex *D_8009A638;
extern SbcCourseEdge *D_8009A63C;
extern unsigned short D_8009A640;
extern unsigned short D_8009A644;
extern SbcCourseRecord D_8008F260[][2];
extern int D_8009A648;
extern int D_8009A64C;
extern int D_8009A650;
extern int D_8009A654;
extern SbcCourseRecord *D_8009A658;
extern int D_8009B790;
extern int D_8009B7A0;
extern int D_8009B7B0;
extern int D_8009A65C;
extern int D_8009A660[64];
extern int func_80072468(Sbc2CoursePlayer *player, VECTOR *previous, VECTOR *current,
                         VECTOR *point, int surface);
extern int func_80072D28(VECTOR *a, VECTOR *b, VECTOR *previous, VECTOR *current, VECTOR *hit);
extern void func_800756C8(BpRunScore *score);
extern int func_80016860(int sample_index, unsigned char volume);
extern short D_8008DCE8[3];
extern int func_8008A41C(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);
extern void func_8006AB94();
extern Sbc2ImpactTable D_8008DE68;
extern Sbc2ImpactTable D_8008DE88;
extern void func_80073F98(Sbc2ForcePlayer *player, int action, int arg2, int arg3);
extern void func_80080EE4(short value);
extern void func_8007A708(CombEffects *effects, int dx, int dy, int dz, int flag);
extern void func_80015D84(unsigned long voices, int volume);
extern unsigned int func_800761C4(void);
extern int func_80076278(unsigned int buttons);
extern void func_80066FB0(SbcTurnPlayer *player, int arg1, int arg2);
extern unsigned char D_8009B818;
extern unsigned short D_80090FB8;
extern unsigned short D_80090FCA;
extern unsigned char D_8009B7E0;
extern int D_8009A760;
extern short D_8008F2D8;
extern short D_8008F2DA;
extern void func_8008AC44(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern char D_8008DFE4[2];
extern short D_8008F2E0[10][348];
extern int D_80090E10[16][3];
extern BpCourseStartSelection D_8009A768;
extern void func_80075E38(SbcRenderPlayer *player, int side, int index);
extern void func_80075FF0(SbcRenderPlayer *player, int side);
extern unsigned int D_8009A770;
extern int D_8009B934;
extern int D_8009B938;
extern unsigned int func_8001B320(int port, unsigned char *state);
extern unsigned char D_8009A774[];
extern SPRT *D_8009A7C0;
extern void func_800766B4(int index, int texture_x, int texture_y, int clut_x, int clut_y,
                          int width, int height, int x, int y, int abr);
extern DR_MODE *D_8009A7C4;
extern void func_8008BA14(GsOT_TAG *tag, SPRT *sprite);
extern void func_8001EB94(int texture_x, int texture_y, int clut_x, short clut_y);
extern void func_8001EC68(int value);
extern int func_800772E8(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void func_8007706C(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void func_800771AC(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern POLY_GT4 D_8009A7D4;
extern SVECTOR *D_8009A808;
extern SPRT *D_8009A7C8;
extern DR_MODE *D_8009A7CC;
extern DVECTOR *D_8009A7D0;
extern int D_8009B5B4;
extern void func_8008A9A4(GsOT_TAG *tag, int font);
extern void func_8008AC44(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern char D_8008DFD8[9];
extern int D_8008F2DC;

extern int func_80078F6C(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int advance_x, int advance_y, int wrap);

extern void func_800790EC(GsOT_TAG *tag, SPRT *sprite);

#include "sbc2_time_digits.h"
#include "sbc2_variable_digits.h"

extern int D_8009B578;
extern BpRandomPoint *D_8009B788;

extern POLY_FT4 *func_80013654(unsigned long *ordering_table, POLY_FT4 *packet,
                               int spacing, int x, int y, SpriteTexture *texture);
extern POLY_FT4 *func_8007B410(unsigned long *ordering_table, POLY_FT4 *packet,
                               int angle, int scale);
extern POLY_FT4 *func_8007B5EC(unsigned long *ordering_table, POLY_FT4 *packet, int frame);
extern SpriteTexture D_8008E000;
extern short D_80090ED0[11];
extern DVECTOR D_8009B830[4][16];
extern BackgroundTextures D_8008E00C;
extern BackgroundTextures D_8008E020;
extern SPRT *func_80012950(unsigned long *ordering_table, SPRT *sprite,
                         short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *func_80012B6C(unsigned long *ordering_table, DR_TPAGE *packet,
                            unsigned int tpage);

extern SbcScoreTextures D_8008E034;
extern SbcScoreTimings D_8008E07C;
extern int D_80090EE8;
extern int D_80090EEC;
extern PACKET *func_8007C414(GsOT_TAG *tag, PACKET *packet, int x, int y,
                             SpriteTexture *texture, int scale, int angle);
extern PACKET *func_8007C7EC(GsOT_TAG *tag, PACKET *packet, int x, int y, int value, int limit);
extern PACKET *func_8007CA40(GsOT_TAG *tag, PACKET *packet, int value, int frame);
extern POLY_FT4 *func_8007CDD8(unsigned long *tag, POLY_FT4 *packet, int value, int frame);

extern BpMessageTextures D_8008E0C4;
extern DisplayTextureSet3 D_8008E100;
extern BpBounceTiming D_8008E120;
extern short D_8009A810;
extern short D_8009A814;
extern int D_8009B930;
extern POLY_FT4 *func_8007DB4C(unsigned long *tag, POLY_FT4 *polygon, int y,
                               SpriteTexture *texture, int height);

extern SpriteTexture D_8008E128;
extern PACKET *func_8007DE5C(GsOT_TAG *tag, PACKET *packet, int x, int y, int value);
extern char D_8008E134[4];
extern Sbc2CourseProgressScale D_80090EF0[10];
extern int func_8007E1D0(int node, int divisor);
extern int func_8007E25C(int node, int divisor);
extern int func_8007E2F4(int node, int divisor);
extern int func_8007E388(int node, int divisor);
extern SoundTransferBank sound_transfer_banks[2];
extern const int D_8008E138[5];
extern const int D_8008E14C[5];
extern int D_8009A818;
extern int D_8009A81C;
extern int D_8009A820;
extern long D_8009A824;
extern int D_8009A828;
extern CardAudioSettings card_audio_settings;
extern unsigned short D_800478D0;
extern const Sbc2SoundModeTable D_8008E160;
extern const Sbc2SoundModeTable D_8008E174;
extern const Sbc2SoundModeTable D_8008E188;
extern const Sbc2SoundModeTable D_8008E19C;
extern int D_80090F40;
extern int D_80090F44;
extern short D_80090F48;
extern int D_8009A830;

extern unsigned short D_80090F4C[5][6];
extern unsigned short D_80090FBA;
extern unsigned short D_80090FBC;
extern unsigned short D_80090FBE;
extern unsigned short D_80090FC0;

extern BpPathRow *D_8009A838;
extern int D_8009A83C[8];
extern int D_8009A85C[8];

extern int func_8007F770(int x1, int z1, int x2, int z2);

extern BpScrollingQuad D_8009A8A8[4];
extern DR_TWIN D_8009A9C8[2];
extern DR_TWIN D_8009A9E0[2];

extern BpQuadTemplate D_8008E1C0;
extern BpQuadTemplate D_8008E1F0;

extern void func_800805A8(BpModelHeader *model);
extern void func_80080C60(BpCoordinateHeader *coordinates);
extern void func_80080CA4(CombRelativeVectorHeader *data);

extern short D_80090F88;
extern u_long D_8009A9F8[];

extern u_long D_8009AB40[];
extern u_long D_8009AB80[];

extern long D_8009ABC0[2];
extern long D_8009ABC8[2];
extern long D_8009ABD0[2];
extern long D_8009ABD8[2];
extern long D_8009ABE0[2];
extern long D_8009ABE8[2];
extern short D_8009AC50[2];
extern short D_8009AC64[2];
extern GsCOORDINATE2 D_8009ABF0;
extern GsDOBJ2 D_8009AC40;
extern SVECTOR D_8009AC54;
extern short D_8009AC56;
extern short D_8009AC5C;
extern short D_8009AC5E;
extern short D_8009AC60;

extern short D_80090F8A;
extern u_long D_8009AC68[];

extern short D_80090F8C;
extern u_long D_8009AF68[];

extern SpriteTexture D_8008E220;
extern SpriteTexture D_8008E22C;

extern SpriteTexture D_8008E238;
extern POLY_FT4 *func_80013340(unsigned long *ordering_table, POLY_FT4 *packet,
                             SpriteTexture *texture, int x, int y, int angle,
                             int scale, CVECTOR *color);

extern BackgroundTextures D_8008E244;

extern RECT D_8008E554;

extern SpriteTexture D_8008E55C;
extern BackgroundTextures D_8008E568;
extern BackgroundTextures D_8008E57C;
extern unsigned short D_80047DC0;

extern DisplayTextureSet3 D_8008E590;
extern Sbc2CardPositions D_8008E5B0;
extern Sbc2CardMessages D_8008E638;
extern RECT D_80090F90;
extern int strlen(char *text);
extern unsigned char *func_80012C30(unsigned long *ordering_table, unsigned char *packet,
                                   RECT *texture, unsigned short clut, int x, int y,
                                   unsigned char *string, CVECTOR *color, unsigned short mode);

extern void func_800178CC(long *events);
extern int func_80017B64(long *events);
extern int func_80017CFC(long *events);
extern void func_80017A00(long *events);
extern int open(char *filename, int flags);
extern int close(int descriptor);
extern char D_8008E654[23];

extern int func_80018968(char *filename, CardSaveBlock *block);
extern void func_80085D28(CardExtraPayload *payload, int *selection);
extern unsigned int func_800181D4(unsigned char *data, unsigned int length);
extern long lseek(long descriptor, long offset, long origin);
extern long write(long descriptor, void *buffer, long size);
extern int func_80017A58(long *events);

extern volatile short card_extra_setting_5;
extern volatile unsigned short card_extra_setting_6;
extern volatile unsigned short card_extra_setting_1;
extern volatile unsigned short card_extra_setting_2;
extern volatile unsigned short card_extra_setting_3;
extern volatile unsigned short card_extra_setting_4;

extern int D_8009B5A4;
extern int D_8009B5A8;
extern int D_8009B5AC;
extern int D_8009B5B0;

extern GsRVIEW2 *D_8009B574;
extern int D_8009B960;
extern EVECTOR D_8009B278[];

extern void func_8008BA14(GsOT_TAG *tag, SPRT *sprite);

extern void func_8008BB08(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

extern SVECTOR D_8009B580;
extern SVECTOR D_8009B820;
extern MATRIX D_8009B940;

extern MATRIX D_8009B7F8;

extern void func_8008B5D4(GsDOBJ3 *object);

extern void *func_8008BEE0(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern void *func_8008C95C(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern GsDOBJ3 *func_8008C4C8(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *func_8008C5D0(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *func_8008C69C(BpAnimationState *state, unsigned long id);
extern void func_8008C738(BpAnimationState *state, const int *indices,
                         unsigned long source_id, int target_index);

extern CVECTOR D_8009A80C;

extern BpRiderCourseFlags D_8008CE1C;
extern unsigned char D_800910AF;
extern SbcRenderState *D_80091050;
extern short *D_80091030;
extern unsigned char D_8008E7D0[];
extern unsigned char D_8008E7E0[];
extern SbcRouteTransition D_8008ECB8[3];
extern SbcRouteTransition D_8008ECD0[3];
extern SbcRouteTransition D_8008ECE8[3];
extern SbcRouteTransition D_8008ED00[2];
extern SbcRouteTransition D_8008ED10[11];
extern SbcCourseRecord D_8008E7F8[][10];
extern SbcCourseRecord *D_8009A4E4;
extern int D_8009A4E8;
extern char *D_8009B968[6];
extern char D_8008CF5C[9];
extern char D_8008CF68[5];
extern char D_8008CF70[7];
extern short D_8009A4E0;
extern unsigned int func_8005BAE0(unsigned int value, int mode);
extern void func_8005BB80(int value);
extern void func_800650A4(GsOT *ot, GsOT_TAG *tags, unsigned long length);
extern void func_8005BD50(int mode);
extern void func_800655B4(BpRider *rider, int player, int character, int tuning, int option,
                          void *first, void *second, void *third);
extern void func_80065B54(SbcInitPlayer *, void *, int, int, int, int);
extern void func_8005F284(void);
extern void func_8006094C(void);
extern void func_80061364(void);
extern void func_80065450(BpStartPlayer *player, int course, int side);

extern void func_80017074(int track, int mode);
extern void func_8001728C(void);
extern void func_8005D744(int first, int second, int mode);
extern void func_8005EDE0(SbcTurnPlayer *player, int amount);
extern void func_8005F940(void);
extern void func_8005FC9C(int mode, unsigned int flags);
extern int func_8006023C(int score, int value);
extern int func_800615B0(int position, void *work, void *data);
extern void func_80061974(void);
extern void func_800619AC(void);
extern int func_8006AB50(int sample_index);
extern int func_80073DE4(Sbc2ForcePlayer *player, int timer, int hold);
extern int func_800742F8(SbcTurnPlayer *player, SbcTurnPlayer *second);
extern void func_8007476C(SbcTurnPlayer *player, SbcTurnPlayer *second);
extern int func_80074EAC(GsOT *ot, char **items, short count, short x, short y,
                         unsigned int buttons, unsigned int previous);
extern void func_800757CC(SbcRenderPlayer *player, int duration, VECTOR *position);
extern void func_8007590C(SbcRenderPlayer *player, int side);
extern void func_80076D94(GsOT *ot);
extern void func_8007E538(int unused, int mode);
extern void func_8007E664(int value);
extern unsigned int func_8007EFB8(int character, int surface, int x, int z, int mode,
                                  int heading, int speed, int limit, int airborne,
                                  int flag, int input, int timer);
extern int D_8005AB5C;
extern short D_8008CDF4[];
extern volatile short D_8008CE08;
extern short D_8008CE0A;
extern short D_8008EBB8[];
extern short D_8008EBBA[];
extern char D_8008CFA8[7];
extern char D_8008CFB0[31];

extern int func_8006AAF0(unsigned long voice_bit);
extern short D_800910B4;
extern short D_800910B6;
extern unsigned char D_80091028[8];
extern short D_8008E7F0;

extern void func_800650CC(SbcRenderPlayer *player);
extern void func_800601F0(BpSetupState *state, BpSetupSource *source, int *progress);
extern int func_8007F624(short side, short first, short second, VECTOR *position, short reverse);
extern void func_80065A18(Sbc2PlayerReset *state, int reverse);

extern void func_80060C58(void);

extern SbcRenderPlayer *D_8009B594[2];

extern void func_80060EB4(SbcRenderPlayer *player, unsigned int excluded_a,
                          unsigned int excluded_b, int mode);

extern GsDOBJ2 D_8009A574[1];
extern GsCOORDINATE2 D_8009A584;

extern int func_8006FB68(Sbc2CoursePlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode);
extern int func_80070F40(Sbc2CoursePlayer *player, BpSurfaceState *previous, BpSurfaceState *current);
extern DVECTOR D_8008F0A4[1];

extern int func_8001EFE4(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int func_8001EEE0(void *data);
extern void func_800666A4(int slot, int selection, void **images, int flip);
extern void func_80066614(int flip_first, int flip_second);
extern int func_8008C864(unsigned int *entry);
extern void func_800716A4(unsigned char *scene, SbcGeometryHeader *geometry);
extern void func_8007EF60(BpPathRow *rows);
extern int func_80064D64(void);
extern int D_8009A554;
extern Sbc2CourseResources *D_8009A558;
extern SbcGeometryHeader *D_8009A564;
extern BpAnimationHeader **D_8009A56C;
extern BpModelHeader *D_8009A570;
extern GsCOORDINATE2 *D_8009A578; /* D_8009A574[0].coord2 */
extern BpModelHeader *D_8009B93C;

extern const Sbc2SteeringChances D_8008E1B0;
extern short D_8009A87C[8];
extern short D_8009A88C[8];

extern unsigned int D_8009A8A0;
extern short D_8009A8A4;

extern int D_80047DA0[];

extern void func_80012868(RenderBuffer *buffers, unsigned int size);
extern void *func_8008244C(u_long *ot, void *cursor, unsigned int buttons,
    Sbc2ResultScreenState *state, void *work, void *data, int arg6, int arg7);
extern short D_800570F0;
extern CardGameSettings card_game_settings;
extern short D_8004534C;

extern SbcResultTextures D_8008E470;
extern DisplayTextureSet3 D_8008E4C0;
extern SpriteTexture D_8008E4E0;
extern SpriteTexture D_8008E4EC;
extern SpriteTexture D_8008E4F8;
extern SpriteTexture D_8008E504;
extern unsigned char D_8008E510[4];
extern unsigned char D_8008E514[4];
extern unsigned char D_8008E518[4];
extern unsigned char D_8008E51C[3];
extern SbcResultLabels D_8008E520;
extern Sbc2ResultColors D_8008E530;
extern RECT D_8008E53C;
extern RECT D_8008E544;
extern RECT D_8008E54C;
extern CVECTOR D_80090FA0;
extern unsigned char *func_80012EA0(unsigned long *, unsigned char *, RECT *, unsigned short, int, int, unsigned int, CVECTOR *);
extern unsigned char *func_800130F0(unsigned long *, unsigned char *, RECT *, unsigned short, int, int, unsigned int, int, CVECTOR *);
extern SPRT *func_800129E8(unsigned long *, SPRT *, short, short, SpriteTexture *, CVECTOR *, int);
extern SPRT *func_80084FC0(unsigned long *, SPRT *, RECT *, unsigned short, int, int, int, int);

/* The existing three-argument calls have the GsSortObject4 scratch pointer live in a3. */
extern void func_800862D0();
extern int D_8005803C;
extern int D_80058040;
extern int D_8005AB58;
extern int D_80058038;
extern int D_80058024;
extern int D_8005A7A8;
extern DR_MODE D_8009B268;
extern short func_80086DA4(short x, short y);
extern int func_80086E1C(DVECTOR *first, DVECTOR *second, DVECTOR *third);
extern PACKET *func_80089750(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *func_80088C40(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_800885B4(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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
extern PACKET *func_80086FC8(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_80087AEC(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNF4(TMD_P_NF4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNF4(TMD_P_TNF4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastNG4(TMD_P_NG4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNG4(TMD_P_TNG4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);

extern GsF_LIGHT D_8009B538[3];

extern void func_80061E5C(BpMotionState *state, int *position);
extern void func_8006355C(Sbc2SurfaceMotionPlayer *player);
extern void func_80063918();
extern int func_80063B88(SbcTurnPlayer *player, int turnLimit, int divisor);
extern unsigned int func_80063D3C(Sbc2MotionHistoryPlayer *player);
extern void func_80063EA4(Sbc2SpeedPlayer *player, int alternate);
extern void func_80063F08(Sbc2ForcePlayer *player, int direction);
extern void func_8006409C(Sbc2ForcePlayer *player, int direction);
extern void func_800669BC(BpAnimationPlayback *playback, int animation, int mode, int end_frame);
extern void func_8006A7B0(Sbc2PlayerCoordinates *player);
extern int func_8006ABBC(Sbc2ScorePlayer *player, BpScore *score);
extern int func_8006B044(Sbc2MovePlayer *player);
extern void func_8006B2B4(SbcInputPlayer *player, unsigned int side);
extern void func_8006B630(Sbc2MotionPlayer *player);
extern void func_8006D538(Sbc2CoursePlayer *player);
extern int D_8008D7F8;
extern int D_8008D7FC;
extern short D_8008EFBC[3];

extern Sbc2ResultLabels D_8008E258;
extern SpriteTexture D_8008E2A8;
extern BackgroundTextures D_8008E2B4;
extern SpriteTexture D_8008E2C8;
extern SpriteTexture D_8008E2D4;
extern RECT D_8008E2E0;
extern Sbc2PanelColors D_8008E2E8;
extern Sbc2ColumnOffsets D_8008E2F0;
extern BackgroundTextures D_8008E304;
extern int D_80090FA4;
extern int D_80090FA8;
extern short card_extra_mode;
extern int func_80015B70(int sample, int volume);
extern int func_80017DE8(void);
extern unsigned char *func_8001DFCC(unsigned long *, unsigned char *, short, short,
    short, int, int, CVECTOR *, unsigned int, unsigned int);
extern SPRT *func_800853EC(unsigned long *, SPRT *, int, int, int, int *);
extern SPRT *func_800856E4(unsigned long *, SPRT *, int, int, int, int *, int);
extern unsigned char *func_80085AD8(unsigned long *, unsigned char *, int, int, int);
extern int func_80085B68(void);
extern int func_80085C04(int *selection);
extern unsigned char *func_800842A0(unsigned long *, unsigned char *, int, int,
    int, int, int, int, Sbc2ResultRow *, int, int, int, int);
extern unsigned char D_8008E318[18];
extern unsigned char D_8008E32C[14];
extern unsigned char D_8008E33C[27];
extern unsigned char D_8008E358[30];
extern unsigned char D_8008E378[23];
extern unsigned char D_8008E390[16];
extern unsigned char D_8008E3A0[14];
extern unsigned char D_8008E3B0[15];
extern unsigned char D_8008E3C0[5];

extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp);
extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern u_long *RCpolyFT3(POLY_FT3 *packet, DIVPOLYGON3 *divp);

extern char text_8008D8F8[];
extern char text_8008D8F0[];
extern char text_8008D8E4[];
extern char text_8008D8D8[];
extern char text_8008D8CC[];
extern char text_8008D8C0[];
extern char text_8008D8B8[];
extern char text_8008D8B0[];
extern char text_8008D8A0[];
extern char text_8008D898[];
extern char text_8008D88C[];
extern char text_8008D880[];
extern char text_8008D874[];
extern char text_8008D920[];
extern char text_8008D914[];
extern char text_8008D90C[];
extern char text_8008D900[];
extern char text_8008E5BC[];
extern char text_8008E5D8[];
extern char text_8008E5E8[];
extern char text_8008E60C[];
extern char text_8008E618[];
extern char text_8008E620[];
extern char text_8008E628[];

// DATA: SBC2.BIN:0x8008CDF4 size=0x10
short mode_pairs[4][2] = {
    { 2, 5 },
    { 9, 1 },
    { 8, 5 },
    { 0, 6 }
};

// DATA: SBC2.BIN:0x8008CE04 size=0x4
// REUSE: BP.BIN:0x800958C8

// DATA: SBC2.BIN:0x8008CE08 size=0x4
// REUSE: BP.BIN:0x800958CC

// DATA: SBC2.BIN:0x8008CE0C size=0x10
SbcRenderTrigger D_8008CE0C[4] = { { 2, 19 }, { 7, 5 }, { 9, 77 }, { 9, 155 } };

// DATA: SBC2.BIN:0x8008CE1C size=0x140
BpRiderCourseFlags D_8008CE1C = {
    {
        {
            { 0, 0, 1, 0, 0, 0, 0, 2 },
            { 0, 1, 4, 1, 0, 0, 0, 2 },
            { 0, 1, 1, 0, 0, 0, 0, 2 },
            { 0, 1, 1, 0, 0, 0, 0, 2 },
            { 0, 2, 4, 1, 0, 0, 0, 2 },
            { 0, 1, 2, 0, 0, 0, 0, 2 },
            { 0, 1, 1, 0, 0, 0, 0, 1 },
            { 1, 1, 1, 0, 0, 2, 0, 1 },
            { 1, 1, 1, 0, 0, 2, 0, 1 },
            { 1, 4, 8, 0, 6, 4, 0, 5 }
        },
        {
            { 1, 4, 8, 0, 0, 0, 0, 5 },
            { 2, 5, 9, 1, 8, 5, 0, 6 },
            { 2, 5, 9, 1, 8, 5, 0, 6 },
            { 1, 4, 8, 0, 2, 2, 1, 5 },
            { 2, 5, 9, 1, 8, 5, 0, 6 },
            { 2, 5, 9, 1, 8, 5, 0, 6 },
            { 2, 5, 8, 1, 4, 4, 0, 6 },
            { 2, 5, 9, 1, 8, 5, 0, 6 },
            { 2, 5, 9, 1, 8, 5, 0, 6 },
            { 2, 5, 9, 1, 8, 5, 0, 6 }
        }
    }
};

// DATA: SBC2.BIN:0x8008CF5C size=0x9
char D_8008CF5C[9] = "Continue";

// DATA: SBC2.BIN:0x8008CF68 size=0x5
char D_8008CF68[5] = "Exit";

// DATA: SBC2.BIN:0x8008CF70 size=0x7
char D_8008CF70[7] = "Retire";

// DATA: SBC2.BIN:0x8008CFA4 size=0x4
CVECTOR D_8008CFA4 = { 112, 112, 116, 0 };

// DATA: SBC2.BIN:0x8008CFA8 size=0x7
char D_8008CFA8[7] = "pause!";

// DATA: SBC2.BIN:0x8008CFB0 size=0x1F
char D_8008CFB0[31] = "Press X Button or Start Button";

// DATA: SBC2.BIN:0x8008D05C size=0x6
SbcRouteDefaults D_8008D05C = { { 20, 21, 22 } };

// DATA: SBC2.BIN:0x8008D064 size=0x8
SbcResultSounds D_8008D064 = { { 35, 36, 37, 38 } };

// DATA: SBC2.BIN:0x8008D0A8 size=0x10
VECTOR D_8008D0A8 = { 1024, 0, 0, 0 };

// DATA: SBC2.BIN:0x8008D0D8 size=0x4
int D_8008D0D8 = 94208;

// DATA: SBC2.BIN:0x8008D0DC size=0x4
int D_8008D0DC = 94208;

// DATA: SBC2.BIN:0x8008D0E0 size=0x4
int D_8008D0E0 = 122880;

// DATA: SBC2.BIN:0x8008D0E4 size=0x4
int D_8008D0E4 = 1474560;

// DATA: SBC2.BIN:0x8008D0E8 size=0x4
int D_8008D0E8 = 614400;

// DATA: SBC2.BIN:0x8008D15C size=0x1E
char D_8008D15C[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: SBC2.BIN:0x8008D17C size=0xC0
BpLightingTable D_8008D17C = {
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

// DATA: SBC2.BIN:0x8008D254 size=0xC0
BpStartOffsets D_8008D254 = {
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

// DATA: SBC2.BIN:0x8008D314 size=0xC0
BpStartOffsets D_8008D314 = {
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

// DATA: SBC2.BIN:0x8008D3D4 size=0x20
BpRiderCourseValues D_8008D3D4 = { { 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 } };

// DATA: SBC2.BIN:0x8008D3F4 size=0x280
BpRiderBaseValues D_8008D3F4 = {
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

// DATA: SBC2.BIN:0x8008D674 size=0x140
BpRiderCourseFlags D_8008D674 = {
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

// DATA: SBC2.BIN:0x8008D7B4 size=0x14
BpRiderCourseScales D_8008D7B4 = { { 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 } };

// DATA: SBC2.BIN:0x8008D7C8 size=0x8
RECT D_8008D7C8 = { 320, 0, 64, 64 };

// DATA: SBC2.BIN:0x8008D7D0 size=0x8
SbcResultSounds D_8008D7D0 = { { 35, 36, 37, 38 } };

// DATA: SBC2.BIN:0x8008D7D8 size=0x20
BpModeSoundBanks D_8008D7D8 = { { 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 } };

// DATA: SBC2.BIN:0x8008D7F8 size=0x4
int D_8008D7F8 = 1;

// DATA: SBC2.BIN:0x8008D7FC size=0x4
int D_8008D7FC = 5;

// DATA: SBC2.BIN:0x8008D85C size=0x9
char D_8008D85C[9] = "-'-- ---";

// DATA: SBC2.BIN:0x8008D868 size=0x8
SVECTOR D_8008D868 = { -96, 0, -96, 0 };

// DATA: SBC2.BIN:0x8008D870 size=0x2
char D_8008D870[2] = " ";

// DATA: SBC2.BIN:0x8008D874 size=0xA
char text_8008D874[] = "Tail Grab";

// DATA: SBC2.BIN:0x8008D880 size=0xA
char text_8008D880[] = "Nose Grab";

// DATA: SBC2.BIN:0x8008D88C size=0xB
char text_8008D88C[] = "Melancholy";

// DATA: SBC2.BIN:0x8008D898 size=0x6
char text_8008D898[] = "Tweak";

// DATA: SBC2.BIN:0x8008D8A0 size=0xE
char text_8008D8A0[] = "Indy Nosebone";

// DATA: SBC2.BIN:0x8008D8B0 size=0x8
char text_8008D8B0[] = "Stiffie";

// DATA: SBC2.BIN:0x8008D8B8 size=0x7
char text_8008D8B8[] = "Method";

// DATA: SBC2.BIN:0x8008D8C0 size=0xA
char text_8008D8C0[] = "Stalefish";

// DATA: SBC2.BIN:0x8008D8CC size=0x9
char text_8008D8CC[] = "Lien Air";

// DATA: SBC2.BIN:0x8008D8D8 size=0xA
char text_8008D8D8[] = "Indy Grab";

// DATA: SBC2.BIN:0x8008D8E4 size=0xA
char text_8008D8E4[] = "Mute Grab";

// DATA: SBC2.BIN:0x8008D8F0 size=0x8
char text_8008D8F0[] = "Shuffle";

// DATA: SBC2.BIN:0x8008D8F8 size=0x7
char text_8008D8F8[] = "Shifty";

// DATA: SBC2.BIN:0x8008D900 size=0xB
char text_8008D900[] = "Corkscrew ";

// DATA: SBC2.BIN:0x8008D90C size=0x7
char text_8008D90C[] = "Misty ";

// DATA: SBC2.BIN:0x8008D914 size=0xA
char text_8008D914[] = "BackFlip ";

// DATA: SBC2.BIN:0x8008D920 size=0x6
char text_8008D920[] = "Flip ";

// DATA: SBC2.BIN:0x8008D928 size=0xA
char D_8008D928[10] = "Fakie to ";

// DATA: SBC2.BIN:0x8008D934 size=0xA
char D_8008D934[10] = "BackSide ";

// DATA: SBC2.BIN:0x8008D940 size=0x4
char D_8008D940[4] = "%d ";

// DATA: SBC2.BIN:0x8008D944 size=0x5
char D_8008D944[5] = " to ";

// DATA: SBC2.BIN:0x8008D968 size=0x6
char D_8008D968[6] = { 37, 52, 100, 127, 32, 0 };

// DATA: SBC2.BIN:0x8008D970 size=0x20
Sbc2MarkerColors D_8008D970 = {
    {
        { 255, 0, 0, 0 },
        { 0, 255, 0, 0 },
        { 0, 0, 255, 0 },
        { 255, 255, 0, 0 },
        { 255, 0, 255, 0 },
        { 0, 255, 255, 0 },
        { 255, 255, 255, 0 },
        { 0 }
    }
};

// DATA: SBC2.BIN:0x8008D990 size=0x2
char D_8008D990[2] = "S";

// DATA: SBC2.BIN:0x8008D994 size=0x2
char D_8008D994[2] = "F";

// DATA: SBC2.BIN:0x8008DCE8 size=0x6
short D_8008DCE8[3] = { 31, 32, 33 };

// DATA: SBC2.BIN:0x8008DE68 size=0x1E
Sbc2ImpactTable D_8008DE68 = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: SBC2.BIN:0x8008DE88 size=0x1E
Sbc2ImpactTable D_8008DE88 = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: SBC2.BIN:0x8008DFD8 size=0x9
char D_8008DFD8[9] = "Yes  No ";

// DATA: SBC2.BIN:0x8008DFE4 size=0x2
char D_8008DFE4[2] = ">";

// DATA: SBC2.BIN:0x8008E000 size=0xA
SpriteTexture D_8008E000 = { 128, 0, 127, 31, 29503, 21 };

// DATA: SBC2.BIN:0x8008E00C size=0x14
BackgroundTextures D_8008E00C = { { { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } } };

// DATA: SBC2.BIN:0x8008E020 size=0x14
BackgroundTextures D_8008E020 = { { { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } } };

// DATA: SBC2.BIN:0x8008E034 size=0x46
SbcScoreTextures D_8008E034 = {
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

// DATA: SBC2.BIN:0x8008E07C size=0x2A
SbcScoreTimings D_8008E07C = {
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

// DATA: SBC2.BIN:0x8008E0C4 size=0x3C
BpMessageTextures D_8008E0C4 = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: SBC2.BIN:0x8008E100 size=0x1E
DisplayTextureSet3 D_8008E100 = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: SBC2.BIN:0x8008E120 size=0x8
BpBounceTiming D_8008E120 = { { 0, 4, 6, 8 } };

// DATA: SBC2.BIN:0x8008E128 size=0xA
SpriteTexture D_8008E128 = { 128, 128, 127, 16, 29554, 21 };

// DATA: SBC2.BIN:0x8008E134 size=0x4
char D_8008E134[4] = "ces";

// DATA: SBC2.BIN:0x8008E138 size=0x14
int sound_pitch[5] = { 1486, 2000, 1486, 1486, 1486 };

// DATA: SBC2.BIN:0x8008E14C size=0x14
int sound_sample[5] = { 4, 5, 6, 37, 35 };

// DATA: SBC2.BIN:0x8008E160 size=0x14
int noise_scale[5] = { 7, 8, 8, 7, 7 };

// DATA: SBC2.BIN:0x8008E174 size=0x14
int noise_base[5] = { 50, 56, 56, 50, 50 };

// DATA: SBC2.BIN:0x8008E188 size=0x14
int noise_volume[5] = { 18, 5, 32, 18, 18 };

// DATA: SBC2.BIN:0x8008E19C size=0x14
int voice_volume[5] = { 32, 64, 32, 32, 32 };

// DATA: SBC2.BIN:0x8008E1B0 size=0x10
Sbc2SteeringChances steering_chances = { { 50, 60, 50, 30, 30, 40, 20, 70 } };

// DATA: SBC2.BIN:0x8008E1C0 size=0x30
BpQuadTemplate D_8008E1C0 = {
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

// DATA: SBC2.BIN:0x8008E1F0 size=0x30
BpQuadTemplate D_8008E1F0 = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: SBC2.BIN:0x8008E220 size=0xA
SpriteTexture D_8008E220 = { 240, 48, 12, 24, 30064, 54 };

// DATA: SBC2.BIN:0x8008E22C size=0xA
SpriteTexture D_8008E22C = { 240, 72, 8, 8, 30074, 54 };

// DATA: SBC2.BIN:0x8008E238 size=0xA
SpriteTexture D_8008E238 = { 160, 232, 95, 23, 30076, 23 };

// DATA: SBC2.BIN:0x8008E244 size=0x14
BackgroundTextures D_8008E244 = { { { 128, 32, 127, 32, 29553, 21 }, { 96, 104, 95, 24, 30075, 22 } } };

// DATA: SBC2.BIN:0x8008E258 size=0x50
Sbc2ResultLabels D_8008E258 = {
    {
        { 0, 176, 128, 16, 29808, 21 },
        { 192, 36, 48, 16, 29809, 22 },
        { 88, 160, 80, 16, 29814, 22 },
        { 192, 0, 32, 12, 29813, 22 },
        { 224, 0, 32, 12, 29813, 22 },
        { 192, 112, 24, 12, 29813, 22 },
        { 80, 192, 40, 12, 29813, 21 },
        { 128, 160, 32, 12, 29813, 21 }
    }
};

// DATA: SBC2.BIN:0x8008E2A8 size=0xA
SpriteTexture D_8008E2A8 = { 0, 144, 136, 16, 29817, 22 };

// DATA: SBC2.BIN:0x8008E2B4 size=0x14
BackgroundTextures D_8008E2B4 = { { { 0, 96, 80, 16, 29555, 22 }, { 200, 120, 16, 16, 29556, 5 } } };

// DATA: SBC2.BIN:0x8008E2C8 size=0xA
SpriteTexture D_8008E2C8 = { 0, 112, 16, 16, 29557, 22 };

// DATA: SBC2.BIN:0x8008E2D4 size=0xA
SpriteTexture D_8008E2D4 = { 240, 80, 16, 16, 29557, 22 };

// DATA: SBC2.BIN:0x8008E2E0 size=0x8
RECT D_8008E2E0 = { 320, 448, 8, 16 };

// DATA: SBC2.BIN:0x8008E2E8 size=0x8
Sbc2PanelColors D_8008E2E8 = { { { 64, 64, 64, 0 }, { 128, 128, 128, 32 } } };

// DATA: SBC2.BIN:0x8008E2F0 size=0x14
Sbc2ColumnOffsets D_8008E2F0 = { { 0, 40, 103, 154, 226 } };

// DATA: SBC2.BIN:0x8008E304 size=0x14
BackgroundTextures D_8008E304 = { { { 240, 128, 16, 16, 30078, 22 }, { 240, 144, 16, 16, 30077, 22 } } };

// DATA: SBC2.BIN:0x8008E318 size=0x12
unsigned char D_8008E318[18] = "Now Formatting...";

// DATA: SBC2.BIN:0x8008E32C size=0xE
unsigned char D_8008E32C[14] = "Now Saving...";

// DATA: SBC2.BIN:0x8008E33C size=0x1B
unsigned char D_8008E33C[27] = "Do Not Remove Memory Card.";

// DATA: SBC2.BIN:0x8008E358 size=0x1E
unsigned char D_8008E358[30] = "Memory Card Is Not Formatted.";

// DATA: SBC2.BIN:0x8008E378 size=0x17
unsigned char D_8008E378[23] = "Do You Wish To Format?";

// DATA: SBC2.BIN:0x8008E390 size=0x10
unsigned char D_8008E390[16] = "  Ok /   Cancel";

// DATA: SBC2.BIN:0x8008E3A0 size=0xE
unsigned char D_8008E3A0[14] = "Overwrite Ok?";

// DATA: SBC2.BIN:0x8008E3B0 size=0xF
unsigned char D_8008E3B0[15] = "NOW LOADING...";

// DATA: SBC2.BIN:0x8008E3C0 size=0x5
unsigned char D_8008E3C0[5] = "____";

// DATA: SBC2.BIN:0x8008E470 size=0x50
SbcResultTextures D_8008E470 = {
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

// DATA: SBC2.BIN:0x8008E4C0 size=0x1E
DisplayTextureSet3 D_8008E4C0 = {
    {
        { 192, 124, 48, 12, 29822, 22 },
        { 192, 136, 48, 12, 29822, 22 },
        { 192, 148, 48, 12, 29822, 22 }
    }
};

// DATA: SBC2.BIN:0x8008E4E0 size=0xA
SpriteTexture D_8008E4E0 = { 240, 144, 16, 12, 29821, 21 };

// DATA: SBC2.BIN:0x8008E4EC size=0xA
SpriteTexture D_8008E4EC = { 88, 0, 8, 12, 29502, 21 };

// DATA: SBC2.BIN:0x8008E4F8 size=0xA
SpriteTexture D_8008E4F8 = { 240, 156, 8, 12, 29820, 21 };

// DATA: SBC2.BIN:0x8008E504 size=0xA
SpriteTexture D_8008E504 = { 120, 36, 8, 12, 29502, 21 };

// DATA: SBC2.BIN:0x8008E510 size=0x4
unsigned char D_8008E510[4] = "T_1";

// DATA: SBC2.BIN:0x8008E514 size=0x4
unsigned char D_8008E514[4] = "T_2";

// DATA: SBC2.BIN:0x8008E518 size=0x4
unsigned char D_8008E518[4] = "T_3";

// DATA: SBC2.BIN:0x8008E51C size=0x3
unsigned char D_8008E51C[3] = "SP";

// DATA: SBC2.BIN:0x8008E520 size=0x10
SbcResultLabels D_8008E520 = { { D_8008E510, D_8008E514, D_8008E518, D_8008E51C } };

// DATA: SBC2.BIN:0x8008E530 size=0xC
Sbc2ResultColors D_8008E530 = { { { 128, 128, 128, 0 }, { 64, 128, 128, 0 }, { 128, 128, 0, 0 } } };

// DATA: SBC2.BIN:0x8008E53C size=0x8
RECT D_8008E53C = { 320, 268, 8, 12 };

// DATA: SBC2.BIN:0x8008E544 size=0x8
RECT D_8008E544 = { 404, 344, 8, 12 };

// DATA: SBC2.BIN:0x8008E54C size=0x8
RECT D_8008E54C = { 320, 256, 8, 12 };

// DATA: SBC2.BIN:0x8008E554 size=0x8
RECT D_8008E554 = { 350, 292, 8, 12 };

// DATA: SBC2.BIN:0x8008E55C size=0xA
SpriteTexture D_8008E55C = { 128, 96, 127, 31, 29758, 21 };

// DATA: SBC2.BIN:0x8008E568 size=0x14
BackgroundTextures D_8008E568 = { { { 192, 84, 48, 16, 29819, 22 }, { 136, 144, 40, 16, 29819, 22 } } };

// DATA: SBC2.BIN:0x8008E57C size=0x14
BackgroundTextures D_8008E57C = { { { 240, 64, 16, 16, 29629, 23 }, { 192, 80, 16, 16, 29630, 23 } } };

// DATA: SBC2.BIN:0x8008E590 size=0x1E
DisplayTextureSet3 D_8008E590 = {
    {
        { 0, 160, 88, 16, 29818, 22 },
        { 160, 168, 88, 16, 29818, 21 },
        { 128, 172, 32, 16, 29819, 21 }
    }
};

// DATA: SBC2.BIN:0x8008E5B0 size=0xC
Sbc2CardPositions D_8008E5B0 = { { 120, 120, 148 } };

// DATA: SBC2.BIN:0x8008E5BC size=0x19
char text_8008E5BC[] = "No Memory Card Detected.";

// DATA: SBC2.BIN:0x8008E5D8 size=0xE
char text_8008E5D8[] = "Not Formatted";

// DATA: SBC2.BIN:0x8008E5E8 size=0x24
char text_8008E5E8[] = "Not Enough Memory Blocks Available.";

// DATA: SBC2.BIN:0x8008E60C size=0xC
char text_8008E60C[] = "Data Error!";

// DATA: SBC2.BIN:0x8008E618 size=0x8
char text_8008E618[] = "No Data";

// DATA: SBC2.BIN:0x8008E620 size=0x7
char text_8008E620[] = "Error!";

// DATA: SBC2.BIN:0x8008E628 size=0x10
char text_8008E628[] = "Save Successful";

// DATA: SBC2.BIN:0x8008E638 size=0x1C
Sbc2CardMessages D_8008E638 = {
    {
        text_8008E5BC, text_8008E5D8, text_8008E5E8, text_8008E60C, text_8008E618, text_8008E620,
        text_8008E628
    }
};

// DATA: SBC2.BIN:0x8008E654 size=0x17
char D_8008E654[23] = "bu00:BASCUS-94358SAVE0";

// DATA: SBC2.BIN:0x8008E770 size=0x4
int D_8008E770 = 1;

// DATA: SBC2.BIN:0x8008E774 size=0x34
short course_ranges[13][2] = {
    { 145, 144 },
    { 130, 0 },
    { 134, 0 },
    { 155, 0 },
    { 83, 0 },
    { 166, 164 },
    { 197, 195 },
    { 157, 0 },
    { 171, 157 },
    { 99, 99 },
    { 99, 99 },
    { 99, 99 },
    { 99, 99 }
};

// DATA: SBC2.BIN:0x8008E7A8 size=0x28
short *course_range_index[10] = {
    course_ranges[0], course_ranges[1], course_ranges[2], course_ranges[3],
    course_ranges[4], course_ranges[5], course_ranges[6], course_ranges[7],
    course_ranges[8], course_ranges[9]
};

// DATA: SBC2.BIN:0x8008E7D0 size=0x20
short rank_adjustments[2][8] = {
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { -10, -7, -5, 0, 0, 0, 0, 0 }
};

// DATA: SBC2.BIN:0x8008E7F0 size=0x2
short D_8008E7F0 = 90;

// DATA: SBC2.BIN:0x8008E7F4 size=0x4
int D_8008E7F4 = 0;

// DATA: SBC2.BIN:0x8008E7F8 size=0x3C0
SbcCourseRecord D_8008E7F8[16][10] = {
    {
        { 2, -1, -1 },
        { 90, -1, -1 },
        { 134, -1, -1 },
        { 39, 4, -1 },
        { 64, 4, -1 },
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
        { 26, 4, -1 },
        { 61, 4, -1 },
        { 97, 2, -1 },
        { 122, 9, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 4, -1, -1 },
        { 18, -1, -1 },
        { 124, -1, -1 },
        { 49, 4, -1 },
        { 95, 4, -1 },
        { 40, 2, -1 },
        { 129, 9, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 9, -1, -1 },
        { 70, -1, -1 },
        { 140, -1, -1 },
        { 35, 4, -1 },
        { 103, 4, -1 },
        { 118, 2, -1 },
        { 147, 9, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 4, -1, -1 },
        { 40, -1, -1 },
        { 76, -1, -1 },
        { 16, 4, -1 },
        { 62, 4, -1 },
        { 80, 9, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 17, -1, -1 },
        { 84, -1, -1 },
        { 130, -1, -1 },
        { 44, 4, -1 },
        { 102, 4, -1 },
        { 80, 2, -1 },
        { 140, 2, -1 },
        { 168, 9, -1 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 20, -1, -1 },
        { 103, -1, -1 },
        { 166, -1, -1 },
        { 57, 4, -1 },
        { 147, 4, -1 },
        { 44, 2, -1 },
        { 178, 2, -1 },
        { 199, 9, -1 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 64, -1, -1 },
        { 122, -1, -1 },
        { 130, -1, -1 },
        { 53, 4, -1 },
        { 89, 4, -1 },
        { 151, 9, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 22, -1, -1 },
        { 70, -1, -1 },
        { 200, -1, -1 },
        { 53, 4, -1 },
        { 192, 4, -1 },
        { 29, 2, -1 },
        { 63, 2, -1 },
        { 171, 2, -1 },
        { 208, 9, -1 }
    },
    {
        { 2, -1, -1 },
        { 16, -1, -1 },
        { 40, -1, -1 },
        { 90, -1, -1 },
        { 107, -1, -1 },
        { 142, -1, -1 },
        { 51, 4, -1 },
        { 170, 4, -1 },
        { 74, 2, -1 },
        { 124, 2, -1 }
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

// DATA: SBC2.BIN:0x8008EBB8 size=0x40
// REUSE: BP.BIN:0x80097940

// DATA: SBC2.BIN:0x8008EBF8 size=0x80
// REUSE: BP.BIN:0x80097980

// DATA: SBC2.BIN:0x8008EC78 size=0x40
// REUSE: BP.BIN:0x80097A00

// DATA: SBC2.BIN:0x8008ECB8 size=0x18
SbcRouteTransition D_8008ECB8[3] = { { 61, 72, 62, 0 }, { 83, 84, -1, 0 }, { 71, 84, -1, 0 } };

// DATA: SBC2.BIN:0x8008ECD0 size=0x18
SbcRouteTransition D_8008ECD0[3] = { { 82, 129, 86, 0 }, { 128, 189, -1, 0 }, { 188, 189, -1, 0 } };

// DATA: SBC2.BIN:0x8008ECE8 size=0x18
SbcRouteTransition D_8008ECE8[3] = { { 74, 75, 87, 0 }, { 96, 97, -1, 0 }, { 86, 97, -1, 0 } };

// DATA: SBC2.BIN:0x8008ED00 size=0x10
SbcRouteTransition D_8008ED00[2] = { { 43, 44, 45, 0 }, { 44, 45, -1, 0 } };

// DATA: SBC2.BIN:0x8008ED10 size=0x58
SbcRouteTransition D_8008ED10[11] = {
    { 3, 24, 4, 0 },
    { 44, 45, -1, 0 },
    { 23, 45, -1, 0 },
    { 57, 99, 58, 0 },
    { 104, 105, 137, 0 },
    { 130, 131, -1, 0 },
    { 133, 165, -1, 0 },
    { 141, 142, -1, 0 },
    { 63, 134, 64, 0 },
    { 136, 142, -1, 0 },
    { 98, 165, -1, 0 }
};

// DATA: SBC2.BIN:0x8008ED68 size=0x4
unsigned int D_8008ED68 = 0;

// DATA: SBC2.BIN:0x8008ED6C size=0x28
int D_8008ED6C[10] = {
    115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000
};

// DATA: SBC2.BIN:0x8008ED94 size=0x30
// REUSE: BP.BIN:0x80097A6C

// DATA: SBC2.BIN:0x8008EDC4 size=0x1C
// REUSE: BP.BIN:0x80097A9C

// DATA: SBC2.BIN:0x8008EDE0 size=0x80
BpRiderProfile D_8008EDE0[8] = {
    { { 0, 16, 0, 0, 0, 20, 0, 0, 200, 255, 23, 0, 6, 0, 105, 0 } },
    { { 0, 12, 0, 0, 0, 12, 0, 0, 0, 0, 11, 0, 12, 0, 113, 0 } },
    { { 0, 12, 0, 0, 0, 16, 0, 0, 234, 255, 23, 0, 6, 0, 109, 0 } },
    { { 0, 14, 0, 0, 0, 16, 0, 0, 120, 255, 29, 0, 0, 0, 105, 0 } },
    { { 0, 10, 0, 0, 0, 12, 0, 0, 0, 0, 23, 0, 9, 0, 109, 0 } },
    { { 0, 8, 0, 0, 0, 12, 0, 0, 56, 0, 17, 0, 12, 0, 109, 0 } },
    { { 0, 16, 0, 0, 0, 20, 0, 0, 211, 255, 29, 0, 9, 0, 105, 0 } },
    { { 0, 20, 0, 0, 0, 20, 0, 0, 165, 255, 11, 0, 0, 0, 111, 0 } }
};

// DATA: SBC2.BIN:0x8008EE60 size=0x4
int D_8008EE60 = 0;

// DATA: SBC2.BIN:0x8008EE64 size=0x65
// REUSE: BP.BIN:0x80097B3C

// DATA: SBC2.BIN:0x8008EECC size=0x4
int D_8008EECC = 0;

// DATA: SBC2.BIN:0x8008EED0 size=0x4
int D_8008EED0 = 0;

// DATA: SBC2.BIN:0x8008EED4 size=0x34
int D_8008EED4[13] = { 50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125 };

// DATA: SBC2.BIN:0x8008EF08 size=0x20
unsigned short D_8008EF08[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25 };

// DATA: SBC2.BIN:0x8008EF28 size=0x10
unsigned short D_8008EF28[8] = { 150, 100, 80, 40, 30, 20, 10, 0 };

// DATA: SBC2.BIN:0x8008EF38 size=0x14
BpMoveAlias D_8008EF38[5] = { { 23, 24 }, { 25, 30 }, { 26, 31 }, { 28, 32 }, { 28, 33 } };

// DATA: SBC2.BIN:0x8008EF4C size=0x4
RaceMovePair move_alias_end = { 0, 0 };

// DATA: SBC2.BIN:0x8008EF50 size=0x6C
RaceMovePair move_values[27] = {
    { 10, 13 },
    { 33, 13 },
    { 0, 12 },
    { 38, 11 },
    { 8, 10 },
    { 9, 9 },
    { 1, 8 },
    { -1, 8 },
    { 4, 7 },
    { -1, 6 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { 2, 3 },
    { 3, 2 },
    { 44, 2 },
    { 45, 2 },
    { 46, 2 },
    { 47, 2 },
    { 6, 1 },
    { 7, 0 },
    { 39, 0 },
    { 40, 0 },
    { 41, 0 }
};

// DATA: SBC2.BIN:0x8008EFBC size=0x6
short D_8008EFBC[3] = { 39, 40, 41 };

// DATA: SBC2.BIN:0x8008EFC4 size=0x8C
Sbc2TuningEntry D_8008EFC4[14] = {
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

// DATA: SBC2.BIN:0x8008F050 size=0x4
int D_8008F050 = 0;

// DATA: SBC2.BIN:0x8008F054 size=0x4
int D_8008F054 = 10;

// DATA: SBC2.BIN:0x8008F058 size=0x34
char *D_8008F058[13] = {
    text_8008D8F8, text_8008D8F0, text_8008D8E4, text_8008D8D8, text_8008D8CC, text_8008D8C0,
    text_8008D8B8, text_8008D8B0, text_8008D8A0, text_8008D898, text_8008D88C, text_8008D880,
    text_8008D874
};

// DATA: SBC2.BIN:0x8008F08C size=0x18
char *D_8008F08C[6] = {
    text_8008D920, text_8008D914, text_8008D90C, text_8008D90C, text_8008D900, text_8008D900
};

// DATA: SBC2.BIN:0x8008F0A4 size=0x4
DVECTOR D_8008F0A4[1] = { 0 };

// DATA: SBC2.BIN:0x8008F0A8 size=0x28
BpCoursePoint D_8008F0A8[2] = { { 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } } };

// DATA: SBC2.BIN:0x8008F0D0 size=0x64
BpCoursePoint D_8008F0D0[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: SBC2.BIN:0x8008F134 size=0x78
BpCoursePoint D_8008F134[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: SBC2.BIN:0x8008F1AC size=0x3C
BpCoursePoint D_8008F1AC[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: SBC2.BIN:0x8008F1E8 size=0x50
BpCoursePoint D_8008F1E8[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: SBC2.BIN:0x8008F238 size=0x28
BpCoursePoint D_8008F238[2] = { { 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } } };

// DATA: SBC2.BIN:0x8008F260 size=0x78
SbcCourseRecord D_8008F260[10][2] = {
    { { -1, 3, 0 }, { -1, 3, 0 } },
    { { 50, 3, -1 }, { -1, 3, 0 } },
    { { 50, 3, -1 }, { -1, 3, 0 } },
    { { 50, 3, -1 }, { -1, 3, 0 } },
    { { -1, 3, 0 }, { -1, 3, 0 } },
    { { 50, 3, -1 }, { 50, 3, -1 } },
    { { 50, 3, -1 }, { 50, 3, -1 } },
    { { -1, 3, 0 }, { -1, 3, 0 } },
    { { 50, 3, -1 }, { -1, 3, 0 } },
    { { 50, 3, -1 }, { 50, 3, -1 } }
};

// DATA: SBC2.BIN:0x8008F2D8 size=0x2
short D_8008F2D8 = -1;

// DATA: SBC2.BIN:0x8008F2DC size=0x4
int D_8008F2DC = 0;

// DATA: SBC2.BIN:0x8008F2E0 size=0x1B30
// REUSE: BP.BIN:0x80097FC0

// DATA: SBC2.BIN:0x80090E10 size=0xC0
int D_80090E10[16][3] = {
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

// DATA: SBC2.BIN:0x80090ED0 size=0x16
short D_80090ED0[11] = { 1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0 };

// DATA: SBC2.BIN:0x80090EE8 size=0x4
int D_80090EE8 = 0;

// DATA: SBC2.BIN:0x80090EEC size=0x4
int D_80090EEC = 0;

// DATA: SBC2.BIN:0x80090EF0 size=0x50
Sbc2CourseProgressScale D_80090EF0[10] = {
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

// DATA: SBC2.BIN:0x80090F40 size=0x4
int D_80090F40 = -1;

// DATA: SBC2.BIN:0x80090F44 size=0x4
int D_80090F44 = -1;

// DATA: SBC2.BIN:0x80090F48 size=0x2
short D_80090F48 = 0;

// DATA: SBC2.BIN:0x80090F4C size=0x3C
// REUSE: BP.BIN:0x80099C2C

// DATA: SBC2.BIN:0x80090F88 size=0x2
short D_80090F88 = 0;

// DATA: SBC2.BIN:0x80090F8C size=0x2
short D_80090F8C = 0;

// DATA: SBC2.BIN:0x80090F90 size=0x8
RECT D_80090F90 = { 320, 256, 8, 12 };

// DATA: SBC2.BIN:0x80090F98 size=0x8
RECT image_rect = { 320, 268, 8, 12 };

// DATA: SBC2.BIN:0x80090FA0 size=0x4
CVECTOR D_80090FA0 = { 128, 128, 128, 32 };

// DATA: SBC2.BIN:0x80090FA4 size=0x4
int D_80090FA4 = 0;

// DATA: SBC2.BIN:0x80090FA8 size=0x4
int D_80090FA8 = 1;

// DATA: SBC2.BIN:0x80090FAC size=0x20
// REUSE: BP.BIN:0x8009D628

// DATA: SBC2.BIN:0x80090FD0 size=0x8
SVECTOR D_80090FD0 = { 0 };

// DATA: SBC2.BIN:0x80090FD8 size=0x8
SVECTOR D_80090FD8 = { 0 };

// DATA: SBC2.BIN:0x80091020 size=0x8
unsigned char D_80091020[8] = { 0 };

// DATA: SBC2.BIN:0x80091028 size=0x8
unsigned char D_80091028[8] = { 0 };

// DATA: SBC2.BIN:0x80091030 size=0x4
short *D_80091030 = 0;

// DATA: SBC2.BIN:0x80091034 size=0x4
int D_80091034 = 0;

// DATA: SBC2.BIN:0x80091038 size=0x4
int D_80091038 = 0;

// DATA: SBC2.BIN:0x8009103C size=0x4
int D_8009103C = 0;

// DATA: SBC2.BIN:0x80091040 size=0x4
int D_80091040 = 0;

// DATA: SBC2.BIN:0x80091044 size=0xC
void *slots_91044[3] = { 0 };

// DATA: SBC2.BIN:0x80091050 size=0x4
SbcRenderState *D_80091050 = 0;

// DATA: SBC2.BIN:0x80091054 size=0x9440
BpRider sbc2_riders[8] = { 0 };

// DATA: SBC2.BIN:0x8009A494 size=0x28
GsOT D_8009A494[2] = { 0 };

// DATA: SBC2.BIN:0x8009A4BC size=0x4
void *slots_9A4BC[1] = { 0 };

// DATA: SBC2.BIN:0x8009A4C4 size=0x4
DVECTOR D_8009A4C4 = { 0 };

// DATA: SBC2.BIN:0x8009A4C8 size=0x2
short D_8009A4C8 = 0;

// DATA: SBC2.BIN:0x8009A4CC size=0x2
short D_8009A4CC = 0;

// DATA: SBC2.BIN:0x8009A4D0 size=0x8
PACKET *D_8009A4D0[2] = { 0 };

// DATA: SBC2.BIN:0x8009A4D8 size=0x4
int D_8009A4D8 = 0;

// DATA: SBC2.BIN:0x8009A4DC size=0x4
int *D_8009A4DC = 0;

// DATA: SBC2.BIN:0x8009A4E0 size=0x2
short D_8009A4E0 = 0;

// DATA: SBC2.BIN:0x8009A4E4 size=0x4
SbcCourseRecord *D_8009A4E4 = 0;

// DATA: SBC2.BIN:0x8009A4E8 size=0x4
int D_8009A4E8 = 0;

// DATA: SBC2.BIN:0x8009A4EC size=0x2
short D_8009A4EC = 0;

// DATA: SBC2.BIN:0x8009A4F0 size=0x10
TILE D_8009A4F0 = { 0 };

// DATA: SBC2.BIN:0x8009A500 size=0x10
TILE D_8009A500 = { 0 };

// DATA: SBC2.BIN:0x8009A510 size=0xC
DR_MODE D_8009A510 = { 0 };

// DATA: SBC2.BIN:0x8009A51C size=0xC
DR_MODE D_8009A51C = { 0 };

// DATA: SBC2.BIN:0x8009A528 size=0x4
int D_8009A528 = 0;

// DATA: SBC2.BIN:0x8009A52C size=0x14
int slots_9A52C[5] = { 0 };

// DATA: SBC2.BIN:0x8009A540 size=0x4
SbcRouteTransition *D_8009A540 = 0;

// DATA: SBC2.BIN:0x8009A544 size=0x4
int D_8009A544 = 0;

// DATA: SBC2.BIN:0x8009A548 size=0x4
int D_8009A548 = 0;

// DATA: SBC2.BIN:0x8009A550 size=0x4
BpAnimationHeader **D_8009A550 = 0;

// DATA: SBC2.BIN:0x8009A554 size=0x4
int D_8009A554 = 0;

// DATA: SBC2.BIN:0x8009A558 size=0x4
Sbc2CourseResources *D_8009A558 = 0;

// DATA: SBC2.BIN:0x8009A55C size=0x4
BpModelHeader *D_8009A55C = 0;

// DATA: SBC2.BIN:0x8009A560 size=0x4
Sbc2SceneCountView *D_8009A560 = 0;

// DATA: SBC2.BIN:0x8009A564 size=0x4
SbcGeometryHeader *D_8009A564 = 0;

// DATA: SBC2.BIN:0x8009A568 size=0x4
unsigned long **D_8009A568 = 0;

// DATA: SBC2.BIN:0x8009A56C size=0x4
BpAnimationHeader **D_8009A56C = 0;

// DATA: SBC2.BIN:0x8009A570 size=0x4
BpModelHeader *D_8009A570 = 0;

// DATA: SBC2.BIN:0x8009A574 size=0x10
GsDOBJ2 D_8009A574[1] = { 0 };

// DATA: SBC2.BIN:0x8009A584 size=0x50
GsCOORDINATE2 D_8009A584 = { 0 };

// DATA: SBC2.BIN:0x8009A5D4 size=0x4
BpModelHeader *D_8009A5D4 = 0;

// DATA: SBC2.BIN:0x8009A5D8 size=0x4
int D_8009A5D8 = 0;

// DATA: SBC2.BIN:0x8009A5E0 size=0x28
POLY_FT4 D_8009A5E0 = { 0 };

// DATA: SBC2.BIN:0x8009A608 size=0x9
char D_8009A608[9] = { 0 };

// DATA: SBC2.BIN:0x8009A618 size=0x4
int D_8009A618 = 0;

// DATA: SBC2.BIN:0x8009A620 size=0x4
int D_8009A620 = 0;

// DATA: SBC2.BIN:0x8009A624 size=0x4
int D_8009A624 = 0;

// DATA: SBC2.BIN:0x8009A628 size=0x8
BpCoursePoint *D_8009A628[2] = { 0 };

// DATA: SBC2.BIN:0x8009A630 size=0x8
int D_8009A630[2] = { 0 };

// DATA: SBC2.BIN:0x8009A638 size=0x4
SbcCourseVertex *D_8009A638 = 0;

// DATA: SBC2.BIN:0x8009A63C size=0x4
SbcCourseEdge *D_8009A63C = 0;

// DATA: SBC2.BIN:0x8009A640 size=0x2
unsigned short D_8009A640 = 0;

// DATA: SBC2.BIN:0x8009A644 size=0x2
unsigned short D_8009A644 = 0;

// DATA: SBC2.BIN:0x8009A648 size=0x4
int D_8009A648 = 0;

// DATA: SBC2.BIN:0x8009A64C size=0x4
int D_8009A64C = 0;

// DATA: SBC2.BIN:0x8009A650 size=0x4
int D_8009A650 = 0;

// DATA: SBC2.BIN:0x8009A654 size=0x4
int D_8009A654 = 0;

// DATA: SBC2.BIN:0x8009A658 size=0x4
SbcCourseRecord *D_8009A658 = 0;

// DATA: SBC2.BIN:0x8009A65C size=0x4
int D_8009A65C = 0;

// DATA: SBC2.BIN:0x8009A660 size=0x100
int D_8009A660[64] = { 0 };

// DATA: SBC2.BIN:0x8009A760 size=0x4
int D_8009A760 = 0;

// DATA: SBC2.BIN:0x8009A768 size=0x8
BpCourseStartSelection D_8009A768 = { 0, 1112760130 };

// DATA: SBC2.BIN:0x8009A770 size=0x4
unsigned int D_8009A770 = 0;

// DATA: SBC2.BIN:0x8009A774 size=0x48
RacePadState race_pad_state[2] = { 0 };

// DATA: SBC2.BIN:0x8009A7C0 size=0x4
SPRT *D_8009A7C0 = 0;

// DATA: SBC2.BIN:0x8009A7C4 size=0x4
DR_MODE *D_8009A7C4 = 0;

// DATA: SBC2.BIN:0x8009A7C8 size=0x4
SPRT *D_8009A7C8 = 0;

// DATA: SBC2.BIN:0x8009A7CC size=0x4
DR_MODE *D_8009A7CC = 0;

// DATA: SBC2.BIN:0x8009A7D0 size=0x4
DVECTOR *D_8009A7D0 = 0;

// DATA: SBC2.BIN:0x8009A7D4 size=0x34
POLY_GT4 D_8009A7D4 = { 0 };

// DATA: SBC2.BIN:0x8009A808 size=0x4
SVECTOR *D_8009A808 = 0;

// DATA: SBC2.BIN:0x8009A80C size=0x4
CVECTOR D_8009A80C = { 0 };

// DATA: SBC2.BIN:0x8009A810 size=0x2
short D_8009A810 = 0;

// DATA: SBC2.BIN:0x8009A814 size=0x2
short D_8009A814 = 0;

// DATA: SBC2.BIN:0x8009A818 size=0x4
int D_8009A818 = 0;

// DATA: SBC2.BIN:0x8009A81C size=0x4
int D_8009A81C = 0;

// DATA: SBC2.BIN:0x8009A820 size=0x4
int D_8009A820 = 0;

// DATA: SBC2.BIN:0x8009A824 size=0x4
long D_8009A824 = 0;

// DATA: SBC2.BIN:0x8009A828 size=0x4
int D_8009A828 = 0;

// DATA: SBC2.BIN:0x8009A830 size=0x4
int D_8009A830 = 0;

// DATA: SBC2.BIN:0x8009A838 size=0x4
BpPathRow *D_8009A838 = 0;

// DATA: SBC2.BIN:0x8009A83C size=0x20
int D_8009A83C[8] = { 0 };

// DATA: SBC2.BIN:0x8009A85C size=0x20
int D_8009A85C[8] = { 0 };

// DATA: SBC2.BIN:0x8009A87C size=0x10
short D_8009A87C[8] = { 0 };

// DATA: SBC2.BIN:0x8009A88C size=0x10
short D_8009A88C[8] = { 0 };

// DATA: SBC2.BIN:0x8009A8A0 size=0x4
unsigned int D_8009A8A0 = 0;

// DATA: SBC2.BIN:0x8009A8A4 size=0x2
short D_8009A8A4 = 0;

// DATA: SBC2.BIN:0x8009A8A8 size=0x120
BpScrollingQuad D_8009A8A8[4] = { 0 };

// DATA: SBC2.BIN:0x8009A9C8 size=0x18
DR_TWIN D_8009A9C8[2] = { 0 };

// DATA: SBC2.BIN:0x8009A9E0 size=0x18
DR_TWIN D_8009A9E0[2] = { 0 };

// DATA: SBC2.BIN:0x8009A9F8 size=0x148
u_long D_8009A9F8[82] = { 0 };

// DATA: SBC2.BIN:0x8009AB40 size=0x40
u_long D_8009AB40[16] = { 0 };

// DATA: SBC2.BIN:0x8009AB80 size=0x40
u_long pixel_buffer[16] = { 0 };

// DATA: SBC2.BIN:0x8009ABC0 size=0x8
long D_8009ABC0[2] = { 0 };

// DATA: SBC2.BIN:0x8009ABC8 size=0x8
long D_8009ABC8[2] = { 0 };

// DATA: SBC2.BIN:0x8009ABD0 size=0x8
long D_8009ABD0[2] = { 0 };

// DATA: SBC2.BIN:0x8009ABD8 size=0x8
long D_8009ABD8[2] = { 0 };

// DATA: SBC2.BIN:0x8009ABE0 size=0x8
long D_8009ABE0[2] = { 0 };

// DATA: SBC2.BIN:0x8009ABE8 size=0x8
long D_8009ABE8[2] = { 0 };

// DATA: SBC2.BIN:0x8009ABF0 size=0x50
GsCOORDINATE2 D_8009ABF0 = { 0 };

// DATA: SBC2.BIN:0x8009AC40 size=0x10
GsDOBJ2 D_8009AC40 = { 0 };

// DATA: SBC2.BIN:0x8009AC50 size=0x4
short D_8009AC50[2] = { 0 };

// DATA: SBC2.BIN:0x8009AC54 size=0x8
SVECTOR D_8009AC54 = { 0 };

// DATA: SBC2.BIN:0x8009AC5C size=0x2
short D_8009AC5C = 0;

// DATA: SBC2.BIN:0x8009AC60 size=0x2
short D_8009AC60 = 0;

// DATA: SBC2.BIN:0x8009AC64 size=0x4
short D_8009AC64[2] = { 0 };

// DATA: SBC2.BIN:0x8009AC68 size=0x300
u_long D_8009AC68[192] = { 0 };

// DATA: SBC2.BIN:0x8009AF68 size=0x300
u_long D_8009AF68[192] = { 0 };

// DATA: SBC2.BIN:0x8009B268 size=0xC
DR_MODE D_8009B268 = { 0 };

// DATA: SBC2.BIN:0x8009B278 size=0x2C0
EVECTOR D_8009B278[16] = { 0 };

// DATA: SBC2.BIN:0x8009B538 size=0x30
GsF_LIGHT D_8009B538[3] = { 0 };

// DATA: SBC2.BIN:0x8009B568 size=0x4
int *D_8009B568 = 0;

// DATA: SBC2.BIN:0x8009B56C size=0x4
unsigned int D_8009B56C = 0;

// DATA: SBC2.BIN:0x8009B570 size=0x4
SbcRenderLinks *D_8009B570 = 0;

// DATA: SBC2.BIN:0x8009B574 size=0x4
GsRVIEW2 *D_8009B574 = 0;

// DATA: SBC2.BIN:0x8009B578 size=0x4
int D_8009B578 = 0;

// DATA: SBC2.BIN:0x8009B580 size=0x8
SVECTOR D_8009B580 = { 0 };

// DATA: SBC2.BIN:0x8009B588 size=0x4
CardGameRecord *D_8009B588 = 0;

// DATA: SBC2.BIN:0x8009B58C size=0x4
GsDOBJ2 *D_8009B58C = 0;

// DATA: SBC2.BIN:0x8009B590 size=0x4
SbcInitPlayer *slots_9B590[1] = { 0 };

// DATA: SBC2.BIN:0x8009B594 size=0x8
SbcRenderPlayer *D_8009B594[2] = { 0 };

// DATA: SBC2.BIN:0x8009B59C size=0x2
short D_8009B59C = 0;

// DATA: SBC2.BIN:0x8009B5A0 size=0x4
CardGameSettings *D_8009B5A0 = 0;

// DATA: SBC2.BIN:0x8009B5A4 size=0x4
int D_8009B5A4 = 0;

// DATA: SBC2.BIN:0x8009B5A8 size=0x4
int D_8009B5A8 = 0;

// DATA: SBC2.BIN:0x8009B5AC size=0x4
int D_8009B5AC = 0;

// DATA: SBC2.BIN:0x8009B5B0 size=0x4
int D_8009B5B0 = 0;

// DATA: SBC2.BIN:0x8009B5B4 size=0x4
int D_8009B5B4 = 0;

// DATA: SBC2.BIN:0x8009B5B8 size=0x1A0
RaceHudFont race_hud_fonts[8] = { 0 };

// DATA: SBC2.BIN:0x8009B758 size=0x30
unsigned char D_8009B758[3][16] = { 0 };

// DATA: SBC2.BIN:0x8009B788 size=0x4
BpRandomPoint *D_8009B788 = 0;

// DATA: SBC2.BIN:0x8009B78C size=0x4
GsOT *D_8009B78C[1] = { 0 };

// DATA: SBC2.BIN:0x8009B790 size=0x4
int D_8009B790 = 0;

// DATA: SBC2.BIN:0x8009B794 size=0x4
volatile int *D_8009B794 = 0;

// DATA: SBC2.BIN:0x8009B798 size=0x4
GsCOORDINATE2 *D_8009B798 = 0;

// DATA: SBC2.BIN:0x8009B79C size=0x4
char *D_8009B79C = 0;

// DATA: SBC2.BIN:0x8009B7A0 size=0x4
int D_8009B7A0 = 0;

// DATA: SBC2.BIN:0x8009B7A4 size=0x4
int D_8009B7A4 = 0;

// DATA: SBC2.BIN:0x8009B7A8 size=0x4
int D_8009B7A8 = 0;

// DATA: SBC2.BIN:0x8009B7AC size=0x4
int D_8009B7AC = 0;

// DATA: SBC2.BIN:0x8009B7B0 size=0x4
int D_8009B7B0 = 0;

// DATA: SBC2.BIN:0x8009B7B4 size=0x4
int D_8009B7B4 = 0;

// DATA: SBC2.BIN:0x8009B7B8 size=0x4
unsigned int D_8009B7B8 = 0;

// DATA: SBC2.BIN:0x8009B7BC size=0x4
unsigned int D_8009B7BC = 0;

// DATA: SBC2.BIN:0x8009B7C0 size=0x4
unsigned int D_8009B7C0 = 0;

// DATA: SBC2.BIN:0x8009B7C8 size=0x4
unsigned int D_8009B7C8 = 0;

// DATA: SBC2.BIN:0x8009B7CC size=0x4
BpRunRecord *D_8009B7CC = 0;

// DATA: SBC2.BIN:0x8009B7D0 size=0x4
CardGameSettings *D_8009B7D0 = 0;

// DATA: SBC2.BIN:0x8009B7D4 size=0x6
short D_8009B7D4[3] = { 0 };

// DATA: SBC2.BIN:0x8009B7DC size=0x4
CVECTOR D_8009B7DC = { 0 };

// DATA: SBC2.BIN:0x8009B7E0 size=0x1
unsigned char D_8009B7E0 = 0;

// DATA: SBC2.BIN:0x8009B7E4 size=0x4
SbcSelectionState *D_8009B7E4 = 0;

// DATA: SBC2.BIN:0x8009B7E8 size=0x4
long D_8009B7E8 = 0;

// DATA: SBC2.BIN:0x8009B7EC size=0x4
int D_8009B7EC = 0;

// DATA: SBC2.BIN:0x8009B7F0 size=0x4
long D_8009B7F0 = 0;

// DATA: SBC2.BIN:0x8009B7F8 size=0x20
MATRIX D_8009B7F8 = { 0 };

// DATA: SBC2.BIN:0x8009B818 size=0x1
unsigned char D_8009B818 = 0;

// DATA: SBC2.BIN:0x8009B820 size=0x8
SVECTOR D_8009B820 = { 0 };

// DATA: SBC2.BIN:0x8009B828 size=0x4
unsigned int D_8009B828 = 0;

// DATA: SBC2.BIN:0x8009B830 size=0x100
DVECTOR D_8009B830[4][16] = { 0 };

// DATA: SBC2.BIN:0x8009B930 size=0x4
int D_8009B930 = 0;

// DATA: SBC2.BIN:0x8009B934 size=0x4
int D_8009B934 = 0;

// DATA: SBC2.BIN:0x8009B938 size=0x4
int D_8009B938 = 0;

// DATA: SBC2.BIN:0x8009B93C size=0x4
BpModelHeader *D_8009B93C = 0;

// DATA: SBC2.BIN:0x8009B940 size=0x20
MATRIX D_8009B940 = { 0 };

// DATA: SBC2.BIN:0x8009B960 size=0x4
int D_8009B960 = 0;

// DATA: SBC2.BIN:0x8009B968 size=0x18
char *D_8009B968[6] = { 0 };

// DATA: SBC2.BIN:0x8009B980 size=0x4
GsRVIEW2 *D_8009B980 = 0;

// DATA: SBC2.BIN:0x8009B988 size=0x4
int D_8009B988 = 0;

// FUNCTION: SBC2.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    short saved_course;
    int result;
    void **assets;
    SbcSelectionState *selection;

    func_8001BF08();
    {
        char *base = (char *)&ending_selection_view;
        int selected;
        int record_index;
        do {
            record_index = D_800570DC;
            D_8009B5A0 = (CardGameSettings *)(base + 0x2C);
            D_8009B7D0 = (CardGameSettings *)(base + 0x46);
            D_8009B794 = (volatile int *)(base + 0x50);
            D_8009B588 = (CardGameRecord *)((char *)&ending_selection_view + 0x59C) + record_index;
        } while (0);
        selected = *D_8009B794;
        D_8009B7E4 = (SbcSelectionState *)base;
        assets = 0;
        if (selected == 0) {
            D_80047D14 = 0;
        }
    }
    SpuSetKey(0, 0x800000);
    if (D_8009B7E4->mode == 0) {
        assets = (void **)state->file_18;
        func_80086144(assets);
        state->file_5c = 0;
    }
    func_80012770(320, 240);
    D_8009B7CC = (void *)state->unknown_04;
    saved_course = D_8009B7E4->course;
    switch (D_8009B7E4->mode) {
    case 0:
    case 5:
        D_8009B7E4->course = 14;
        break;
    case 1:
        D_8009B7E4->course = D_80047CF8[D_8009B7E4->selection];
        break;
    case 2:
    case 3:
    case 4:
        selection = D_8009B7E4;
        if (saved_course != 10) {
            selection->course = D_80047CF8[saved_course];
        } else {
            selection->course = 0;
        }
        break;
    case 7:
        D_8009B7E4->course = 15;
        break;
    case 8:
        D_8009B7E4->course = 20;
        break;
    default:
        D_8009B7E4->course = 0;
        break;
    }
    result = func_80064230(state, 0);
    D_8009B7E4->course = saved_course;
    if (result < 5) {
        if (result >= 2) {
            goto handle;
        }
        goto reset;
    } else if (result != 5) {
        goto reset;
    }
    func_8001C3C4((AssetLoadState *)state, D_8009B7D4);
    return 6;
handle:
    switch (D_8009B7E4->mode) {
    case 0:
        D_8009B7E4->mode = 1;
        func_80015C8C(0xDC9, 0x800000, 12, 192);
        func_8001EC78(assets[3]);
        DrawSync(0);
        func_8001EC78(assets[4]);
        DrawSync(0);
        func_8005AEE0(state);
        return func_8001C67C((unsigned int *)state, 2);
    case 1:
        func_80015C8C(0xDC9, 0x800000, 12, 192);
        D_8009B7E4->mode = 0;
        *D_8009B794 = *D_8009B794 + 1;
        if (result == 2) {
            func_8005AEE0(state);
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
    goto finish;
reset:
    func_8001BF08();
    func_8001C130(state, 1);
finish:
    func_8001827C();
    return 3;
}

// FUNCTION: SBC2.BIN:0x8005AEE0
void func_8005AEE0(FileLoadState *state)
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

// FUNCTION: SBC2.BIN:0x8005B70C
int func_8005B70C(void)
{
    int i;
    SbcInitPlayer **player;
    int pointer_offset;
    unsigned char *base;
    unsigned char *data_c;
    unsigned char *data_a;
    unsigned char *data_b;
    int data_offset;
    int buffer_offset;
    register int allocation_size;
    int selected;
    CVECTOR color;
    void *allocation;
    CVECTOR *color_ptr;
    int index;
    SbcInitPlayer *current;

    i = 0;
    player = D_8009B590;
    pointer_offset = 0;
    base = D_800910D4;
    data_c = base + 0xD00;
    data_a = base;
    data_offset = 0;
    selected = *(short *)D_8009B7E4->unknown_00;
    color = D_8008CFA4;
    do {
        *player = func_8001F1A0(0x492C);
        allocation = func_8001F1A0(0x1B8);
        *(void **)((char *)D_80091044 + pointer_offset) = allocation;
        if (*player == 0) goto fail;
        if (allocation == 0) return 0;
        color_ptr = 0;
        if (D_8009B7E4->selection == 6) color_ptr = &color;
        (*player)->effects = func_8007A5F4(8, color_ptr);
        func_8007B0B8((*player)->effects);
        (*player)->data_1f4 = data_a;
        data_b = base + 0x300;
        (*player)->data_1f8 = (void *)(data_offset + (int)data_b);
        (*player)->data_1fc = data_c;
        switch (i) {
        case 0: index = selected + 1; break;
        case 1: index = 8; break;
        default: index = 7; break;
        }
        current = *player;
        func_80066310((char *)current + 0x1E4, (char *)current + 0xC68, index, 0);
        player++;
        pointer_offset += 4;
        data_c += 0x1288;
        data_a += 0x1288;
        data_offset += 0x1288;
        i++;
    } while (i < 3);
    i = 0;
    allocation_size = 0x20C0;
    buffer_offset = 0;
    do {
        *(void **)((char *)D_8009A4BC + buffer_offset) = func_8001F1A0(allocation_size);
        if (*(void **)((char *)D_8009A4BC + buffer_offset) == 0) return 0;
        *(void **)((char *)D_8009A4C0 + buffer_offset) = func_8001F1A0(allocation_size);
        if (*(void **)((char *)D_8009A4C0 + buffer_offset) == 0) goto fail;
        i++;
        buffer_offset += 8;
    } while (i < 1);
    D_8009A4DC = func_8001F1A0(0x50);
    if (D_8009A4DC == 0) goto fail;
    D_8009A4EC = card_extra_selected_record;
    func_80079270(D_8008EBFC[D_8009A4EC * 8],
                  D_8008EBFD[D_8009A4EC * 8],
                  D_8008EBFE[D_8009A4EC * 8],
                  D_8008EC78[D_8009A4EC * 2],
                  D_8008EC7A[D_8009A4EC * 2]);
    return -1;
fail:
    return 0;
}

// FUNCTION: SBC2.BIN:0x8005B980
void func_8005B980(void)
{
    SbcInitPlayer **player;
    void **work;
    int i;
    int offset;

    i = 0;
    player = D_8009B590;
    work = D_80091044;
    do {
        i++;
        func_8007B140((*player)->effects);
        func_8001F378(*work++);
        func_8001F378(*player++);
    } while (i < 3);
    offset = 0;
    do {
        func_8001F378(*(void **)((char *)D_8009A4BC + offset));
        func_8001F378(*(void **)((char *)D_8009A4C0 + offset));
        offset += 8;
    } while (offset < 1);
    func_8001F378(D_8009A4DC);
    func_8007A080();
}

// FUNCTION: SBC2.BIN:0x8005BA48
void func_8005BA48(void)
{
    GsOT *ot;
    int active;
    GsOT **current;
    int i;
    GsOT_TAG *tags;

    active = GsGetActiveBuff();
    GsSetWorkBase(D_8009A4D0[active]);
    i = 0;
    current = D_8009B78C;
    ot = &D_8009A494[active];
    do {
        *current++ = ot;
        tags = ot->org;
        ot += 2;
        i++;
        ClearOTagR((u_long *)tags, 0x800);
    } while (i < 1);
}

// FUNCTION: SBC2.BIN:0x8005BAE0
unsigned int func_8005BAE0(unsigned int value, int mode)
{
    switch (mode) {
    case 0:
        D_8008ED68 = value;
        break;
    case 1:
        if (D_8008ED68 < ~value)
            D_8008ED68 += value;
        break;
    }
    return D_8008ED68;
}

// FUNCTION: SBC2.BIN:0x8005BB38
void func_8005BB38(void)
{
    if (D_8009103C < 0) {
        D_8009103C = 0;
    }
}

// FUNCTION: SBC2.BIN:0x8005BB5C
void func_8005BB5C(void)
{
    if (D_8009103C >= 0) {
        D_8009103C++;
    }
}

// FUNCTION: SBC2.BIN:0x8005BB80
void func_8005BB80(int value)
{
    if (value >= 0 && value != 1) {
        D_80091040 = value;
    }
}

// FUNCTION: SBC2.BIN:0x8005BBA0
void func_8005BBA0(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8009A4F0.r0 = intensity;
        D_8009A4F0.g0 = intensity;
        D_8009A4F0.b0 = intensity;
        *(TILE *)D_80058ACC = D_8009A4F0;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_8008BA98(&ot->org[3], &D_8009A510);
    }
}

// FUNCTION: SBC2.BIN:0x8005BC78
void func_8005BC78(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8009A500.r0 = intensity;
        D_8009A500.g0 = intensity;
        D_8009A500.b0 = intensity;
        *(TILE *)D_80058ACC = D_8009A500;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_8008BA98(&ot->org[3], &D_8009A51C);
    }
}

// FUNCTION: SBC2.BIN:0x8005BD50
void func_8005BD50(int mode)
{
    switch (mode) {
    case 1:
        D_8009A4C4.vx = D_80058E10 / 4;
        D_8009A4C4.vy = D_80058E18 / 2;
        D_8009A4C8 = D_80058E10 * 3 / 4;
        D_8009A4CA = D_80058E18 / 2;
        D_8009A4C8 = 0;
        D_8009A4CA = 0;
        D_8009A4CC = D_80058E10 / 2;
        D_8009A4CE = D_80058E18;
        (*(unsigned short *)&D_8009A4D0[0]) = D_80058E10 / 2;
        ((DVECTOR *)&D_8009A4D0[0])->vy = 0;
        ((DVECTOR *)&D_8009A4D0[1])->vx = D_80058E10 / 2;
        ((DVECTOR *)&D_8009A4D0[1])->vy = D_80058E18;
        break;
    case 2:
        D_8009A4C4.vx = D_80058E10 / 2;
        D_8009A4C4.vy = D_80058E18 / 4;
        D_8009A4C8 = D_80058E10 / 2;
        D_8009A4CA = D_80058E18 * 3 / 4;
        D_8009A4C8 = 0;
        D_8009A4CA = 0;
        D_8009A4CC = D_80058E10;
        D_8009A4CE = D_80058E18 / 2;
        (*(unsigned short *)&D_8009A4D0[0]) = 0;
        ((DVECTOR *)&D_8009A4D0[0])->vy = D_80058E18 / 2;
        ((DVECTOR *)&D_8009A4D0[1])->vx = D_80058E10;
        ((DVECTOR *)&D_8009A4D0[1])->vy = D_80058E18 / 2;
        break;
    default:
        D_8009A4C8 = 0;
        D_8009A4CA = 0;
        D_8009A4C4.vx = D_80058E10 / 2;
        D_8009A4C4.vy = D_80058E18 / 2;
        D_8009A4CC = D_80058E10;
        D_8009A4CE = D_80058E18;
        break;
    }
}

// FUNCTION: SBC2.BIN:0x8005D744
void func_8005D744(int first, int second, int mode)
{
    int index;
    int byte_offset;
    GsOT **current;
    RECT *clip;
    int results[2];

    index = 0;
    func_8005F180(D_8009B78C[0], D_8009B590[0], first, second);
    results[0] = func_8005D8E0(D_8009B78C[0], 0, first, second, mode);
    if (first == second) {
        func_80080CF8();
    }
    VSync(D_80091040);
    current = D_8009B78C;
    byte_offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(((DVECTOR *)((char *)&D_8009A4C4 + byte_offset))->vx,
                    ((DVECTOR *)((char *)&D_8009A4C4 + byte_offset))->vy);
        clip = (RECT *)&D_8009A4C8 + index;
        GsSetClip(clip);
        if (*(int *)((char *)results + byte_offset) == -1) {
            int color_offset = D_8009A4EC * 8;
            GsSortClear(D_8008EBF8[color_offset], D_8008EBF9[color_offset],
                        D_8008EBFA[color_offset], D_8009B78C[0]);
        } else {
            func_8005DE98(*current, index, clip, 0, 0, 0);
        }
        {
            GsOT *ot = *current++;
            byte_offset += 4;
            index++;
            DrawOTag((u_long *)(ot->org + 0x7FF));
        }
    } while (index < 1);
    func_80016748();
    func_80016AEC();
}

// FUNCTION: SBC2.BIN:0x8005D8E0
int func_8005D8E0(GsOT *ot, int index, int first, int second, int mode)
{
    int count;
    SbcRenderPlayer *player = (SbcRenderPlayer *)D_8009B590[index];
    SbcRenderState *view = player->view;
    int state = view->state;
    int distance = D_8008E770 + 3;
    int different = -(first != second);
    int saved = player->word_738;
    BpMotion *motion = &player->motion;
    int result;
    int next_position;
    int i;
    int value;
    SbcRenderPlayer *other;
    SbcRenderMarker *marker;

    if (player->progress->status >= 0)
        next_position = player->progress->position + 2;
    else
        next_position = -1;
    func_8005EEFC(ot, player, first, second);
    if (first == second && second != 3) {
        i = 0;
        if (player->mode == 0) {
            if (((motion->buttons ^ motion->previous_buttons) & motion->buttons & D_80090FB4) != 0) {
                if (second == 0 && (unsigned)(state - 3) >= 2)
                    i = -(saved == 0);
            } else if (second == 5) {
                if (state == 1) i = -1;
            } else if (player->pending != 0) {
                if (view->previous_state != state && saved == 0) i = -1;
            } else if (saved != 0) {
                if (player->word_73c == 0) {
                    view->previous_state = state;
                    if (state == 1) i = -1;
                }
            } else if (player->word_73c != 0 && view->previous_state != state) {
                i = -1;
            }
        } else if (player->pending == 0) {
            view->previous_state = state;
            if (state == 1) i = -1;
        }
        if (i == -1 && player->progress->status < 0) {
            func_80061B58(player);
            state = view->state;
            func_80061BC4(player, state);
        }
    }
    func_800630CC(player, different);
    func_8005DFFC(ot, view, &motion->x, 1, view->data);
    GsScaleScreen(&D_80090FD0);
    result = func_8005DF58(D_8009B7E4->selection, motion->mode);
    if (result == -1) {
        count = 150;
        if (second != 3) count = -1;
        func_8007949C(ot, (unsigned int *)0x1F800000 + D_8008E7F4, count);
    }
    if (D_8009A528 != 0) {
        if (state != 3 && state != 5) {
            func_8007A174(ot, motion->camera_x - motion->previous_x,
                motion->camera_y - motion->previous_y, motion->camera_z - motion->previous_z,
                1, (unsigned int *)0x1F800000 + D_8008E7F4, first != second);
        } else {
            func_8007A174(ot, 0, 0, 0, 1, (unsigned int *)0x1F800000 + D_8008E7F4, 0);
        }
    }
    i = 0;
    marker = player->markers;
    for (; i < 3; i++) {
        other = (SbcRenderPlayer *)D_8009B590[i];
        if (other->visible == 0) continue;
        if (i == index) {
            if (state == 1 && view->timer < 0 && saved == 0 && player->mode != 3) continue;
            other->coordinate.coord.t[0] = 0;
            other->coordinate.coord.t[1] = 0;
            other->coordinate.coord.t[2] = 0;
        } else {
            if (mode == 0) continue;
            if (next_position != -1 && other->progress->status >= 0 && other->progress->position == next_position) continue;
            if (player->progress->limit > 0 && other->progress->position > player->progress->position) continue;
            other->coordinate.coord.t[0] = other->motion.x - motion->x;
            other->coordinate.coord.t[1] = other->motion.y - motion->y;
            other->coordinate.coord.t[2] = other->motion.z - motion->z;
        }
        func_8007AB38(ot, other->objects, &other->coordinate);
        func_8005E8AC(ot, other, i);
        if (second == 0 && i != index && func_8006C830(ot, other, distance, -32) == 0) {
            SbcRenderMarker *entry;
            if (i <= index) entry = (SbcRenderMarker *)((char *)marker + i * 8);
            else entry = (SbcRenderMarker *)((char *)marker + (i - 1) * 8);
            value = ratan2(other->motion.camera_x - motion->camera_x,
                other->motion.camera_z - motion->camera_z);
            count = (view->heading - value) << 20 >> 20;
            func_8006C934(ot, entry, different, entry->value,
                count, other->value_4924);
        }
        other->coordinate.coord.t[0] = 0;
        other->coordinate.coord.t[1] = 0;
        other->coordinate.coord.t[2] = 0;
    }
    func_8005EB34(ot, player);
    return result;
}

// FUNCTION: SBC2.BIN:0x8005DE98
void func_8005DE98(GsOT *ot, int player, RECT *clip,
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
// FUNCTION: SBC2.BIN:0x8005DF58
int func_8005DF58(int mode, int player_mode)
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

// FUNCTION: SBC2.BIN:0x8005DFFC
void func_8005DFFC(GsOT *ot, SbcRenderState *view, int *position, int mode, void *selection)
{
    int i;
    unsigned char *byte;
    int *word;
    int value;
    unsigned char fill;

    fill = 0x80;
    i = 7;
    byte = &D_80091020[7];
    do {
        *byte-- = fill;
    } while (--i >= 0);
    value = -1;
    i = 19;
    D_8009A4D8 = 0;
    word = &D_8009A4DC[19];
    do {
        *word-- = value;
    } while (--i >= 0);
    i = 0;
    GsSetLightMatrix(&D_80058E20);
    D_8009A548 = -1;
    do {
        int linked = D_8009B570[(int)selection].links[i];
        if (linked >= 0) {
            func_8005E16C(ot, view, position, linked, -1, 0, 1, 0, 0);
        }
        i++;
    } while (i < 3);
    D_8009A548 = (int)selection;
    func_8005E16C(ot, view, position, (int)selection, -1, 0, D_8009B7EC, mode, 2);
}

// FUNCTION: SBC2.BIN:0x8005E16C
void func_8005E16C(GsOT *ot, SbcRenderState *state, int *position, int index,
                   int previous, int depth, int limit, int near_depth, int highlight_depth)
{
    SbcRenderLinks *node;
    int shift;
    int saved_mode;
    int selection;
    int i;
    int *visited;
    MATRIX matrix;
    VECTOR direction;
    unsigned int attribute;
    unsigned int highlight;
    GsDOBJ2 *object;
    u_long *scratch;
    unsigned char *marker;
    int offset;
    int marker_depth;
    SbcRenderLinks *link;

    node = D_8009B570 + index;
    shift = 3;
    selection = D_8009B7E4->selection;
    for (i = 0; i < D_8009A4D8; i++) {
        if (D_8009A4DC[i] == index) break;
    }
    if (i == D_8009A4D8) {
        i = 0;
        if (depth < limit) {
            marker_depth = depth + 1;
            ((SbcRenderObjectsView *)node)->base->coord2->coord.t[0] -= position[0];
            ((SbcRenderObjectsView *)node)->base->coord2->coord.t[1] -= position[1];
            ((SbcRenderObjectsView *)node)->base->coord2->coord.t[2] -= position[2];
            ((SbcRenderObjectsView *)node)->base->coord2->flg = 0;
            marker = &D_80091057;
            offset = 0;
            do {
                if (*(short *)((char *)&D_80091054 + offset) == index) {
                    if (D_8009A548 >= 0) {
                        D_80091020[*marker] = depth;
                    } else {
                        D_80091020[*marker] = marker_depth;
                    }
                }
                marker += 0x1288;
                i++;
                offset += 0x1288;
            } while (i < 8);
            if (near_depth < depth) {
                direction.vx = ((SbcRenderCameraView *)state)->target[0] - ((SbcRenderCameraView *)state)->origin[0];
                direction.vy = ((SbcRenderCameraView *)state)->target[1] - ((SbcRenderCameraView *)state)->origin[1];
                direction.vz = ((SbcRenderCameraView *)state)->target[2] - ((SbcRenderCameraView *)state)->origin[2];
                if (((SbcRenderCameraView *)state)->transform_enabled) {
                    PushMatrix();
                    ApplyMatrixLV(&((SbcRenderCameraView *)state)->transform, &direction, &direction);
                    PopMatrix();
                }
                i = func_8005EC74(0, &((SbcRenderObjectsView *)node)->base->coord2->coord, &direction);
            }
            if (i != 0 || depth <= near_depth) {
                offset = D_8009A4D8;
                visited = D_8009A4DC;
                D_8009A4D8 = offset + 1;
                visited[offset] = index;
                if (depth < 2) {
                    GsScaleScreen(&D_80090FD0);
                    shift += D_8008E770;
                } else {
                    GsScaleScreen(&D_80090FD8);
                }
                GsGetLs(((SbcRenderObjectsView *)node)->base->coord2, &matrix);
                GsSetLsMatrix(&matrix);
                highlight = (D_8009B988 != 0) << 3;
                attribute = highlight;
                if (depth <= highlight_depth) {
                    if (index == D_8009A548) highlight |= 0x400;
                    else highlight |= 0x200;
                    attribute |= 0x200;
                }
                i = depth < 2;
                saved_mode = i;
                scratch = (u_long *)0x1F800000 + D_8008E7F4;
                do {
                    object = ((SbcRenderObjectsView *)node)->objects[0];
                } while (0);
                if (object) {
                    object->attribute = attribute;
                    ot->org += 8;
                    GsSortObject4(object, ot, shift, scratch);
                    ot->org -= 8;
                }
                scratch = (u_long *)0x1F800000 + D_8008E7F4;
                object = ((SbcRenderObjectsView *)node)->objects[1];
                if (object) {
                    object->attribute = attribute;
                    ot->org += 48;
                    switch (i) {
                    case 1:
                        func_800862D0(object, ot, shift);
                        break;
                    case 0:
                        GsSortObject4(object, ot, shift, scratch);
                        break;
                    }
                    ot->org -= 48;
                }
                scratch = (u_long *)0x1F800000 + D_8008E7F4;
                object = ((SbcRenderObjectsView *)node)->objects[2];
                if (object) {
                    object->attribute = attribute;
                    ot->org += 8;
                    switch (i) {
                    case 1:
                        func_800862D0(object, ot, shift);
                        break;
                    case 0:
                        GsSortObject4(object, ot, shift, scratch);
                        break;
                    }
                    ot->org -= 8;
                }
                scratch = (u_long *)0x1F800000 + D_8008E7F4;
                object = ((SbcRenderObjectsView *)node)->objects[3];
                if (object) {
                    object->attribute = highlight;
                    ot->org += 32;
                    switch (i) {
                    case 1:
                        func_800862D0(object, ot, shift);
                        break;
                    case 0:
                        GsSortObject4(object, ot, shift, scratch);
                        break;
                    }
                    ot->org -= 32;
                }
                scratch = (u_long *)0x1F800000 + D_8008E7F4;
                object = ((SbcRenderObjectsView *)node)->objects[4];
                if (object) {
                    object->attribute = attribute;
                    ot->org += 8;
                    switch (saved_mode) {
                    case 1:
                        func_800862D0(object, ot, shift);
                        break;
                    case 0:
                        GsSortObject4(object, ot, shift, scratch);
                        break;
                    }
                    ot->org -= 8;
                }
                scratch = (u_long *)0x1F800000 + D_8008E7F4;
                object = ((SbcRenderObjectsView *)node)->base;
                if (object) {
                    object->attribute = highlight;
                    ot->org += 24;
                    switch (i) {
                    case 1:
                        func_800862D0(object, ot, shift);
                        break;
                    case 0:
                        GsSortObject4(object, ot, shift, scratch);
                        break;
                    }
                    ot->org -= 24;
                }
                func_8005E9FC(ot, shift, selection, index);
            }
            ((SbcRenderObjectsView *)node)->base->coord2->coord.t[0] += position[0];
            ((SbcRenderObjectsView *)node)->base->coord2->coord.t[1] += position[1];
            ((SbcRenderObjectsView *)node)->base->coord2->coord.t[2] += position[2];
        }
    }
    i = 0;
    if (depth < limit - 1) {
        do {
            int next = node->links[i];
            if (next != previous && next != -1 && D_8009A4D8 < 20) {
                if (node->links[2] == -1) {
                    func_8005E16C(ot, state, position, next, index, depth + 1, limit, near_depth, highlight_depth);
                } else {
                    func_8005E16C(ot, state, position, next, index, depth + 1, limit - 1, near_depth, highlight_depth);
                }
            }
            i++;
        } while (i < 3);
    }
}

// FUNCTION: SBC2.BIN:0x8005E8AC
void func_8005E8AC(GsOT *ot, SbcRenderPlayer *player, int unused)
{
    SbcRenderObjectView *view = (SbcRenderObjectView *)player;
    MATRIX local_screen;
    MATRIX local_world;
    int i = 0;
    int count = view->object_count;
    GsDOBJ3 *objects = view->objects;
    int forward = view->forward_order;
    int shift = D_8008E770 + 3;
    GsDOBJ3 *object;

    func_8005EDA0(view);
    for (; i < count; i++) {
        object = &objects[i];
        if (forward == 0) {
            int index = count - 1;
            index -= i;
            object = (GsDOBJ3 *)((char *)objects + index * 24);
        }
        if (object->id != -1 && object->pmd != 0) {
            object->attribute = 0;
            GsGetLws(object->coord2, &local_world, &local_screen);
            GsSetLsMatrix(&local_screen);
            GsSortObject3(object, ot, shift);
        }
    }
    GsGetLs(&view->coordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    ot->org += 4;
    func_8006BA38(ot, view, shift);
    ot->org -= 4;
}

// FUNCTION: SBC2.BIN:0x8005E9FC
void func_8005E9FC(GsOT *ot, int shift, int selection, int index)
{
    int i = 0;

    do {
        if (selection == D_8008CE0C[i].selection && index == D_8008CE0C[i].index) {
            switch (selection) {
            case 2:
                D_80058ACC = func_8007F7C4(ot, (short)D_8008EECC, D_80058ACC, shift);
                break;
            case 7:
                func_800814C8();
                break;
            case 9:
                func_800815B4();
                break;
            }
        }
        i++;
    } while (i < 4);
    if (selection == 9 && ((unsigned int)(index - 142) < 3 ||
                           (unsigned int)(index - 180) < 5)) {
        func_80081674(D_8009B7AC);
    }
}

// FUNCTION: SBC2.BIN:0x8005EB34
void func_8005EB34(GsOT *ot, SbcRenderPlayer *player)
{
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int shift = D_8008E770 + 3;
    BpMotion *motion = (BpMotion *)((unsigned char *)player + 0x28);
    int mode = motion->mode;
    int *position = &motion->x;

    switch (D_8009B7E4->selection) {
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
    if ((unsigned int)(D_8009B7E4->mode - 1) < 2 && kind >= 0) {
        ot->org += offset;
        func_80081268(ot, kind, (short)flags >> 15, (short)D_8008EECC,
                      position, shift, (void *)(D_8008E7F4 * 4 + 0x1F800000));
        ot->org -= offset;
    }
}

// FUNCTION: SBC2.BIN:0x8005EC74
int func_8005EC74(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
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

// FUNCTION: SBC2.BIN:0x8005EDE0
void func_8005EDE0(SbcTurnPlayer *player, int amount)
{
    int mode = player->mode;
    int parameter = player->parameter;
    int active = -(player->state == 0);
    int angle;

    angle = ratan2(-player->direction_x, -player->direction_z) - player->heading;
    angle = (angle << 20) >> 20;
    switch (D_8009B7E4->selection) {
    case 3:
    case 5:
    case 9:
        if (player->status == -1 && active == -1) {
            mode = 4;
        }
        break;
    }
    if ((unsigned int)((unsigned short)player->view->state - 3) < 2) {
        active = 0;
    }
    func_8007E688(amount, (short)angle, active, mode, parameter);
}

// FUNCTION: SBC2.BIN:0x8005EEFC
void func_8005EEFC(GsOT *ot, SbcRenderPlayer *player, int first, int second)
{
    int inactive = -(first != second);
    SbcHudCounters *counters = &((SbcHudPlayerView *)player)->counters;
    int state = player->view->state;
    unsigned short flags = ((SbcHudPlayerView *)player)->flags;
    char *motion = (char *)player + 0x734;
    int amount;
    int rotation;
    unsigned char behind;

    if (state == 1 || D_8009B7E4->mode == 6) {
        ((SbcHudPlayerView *)player)->gauge = func_8006B9D0(ot, ((SbcHudPlayerView *)player)->gauge_mode, ((SbcHudPlayerView *)player)->gauge, 0, 0);
    } else {
        ((SbcHudPlayerView *)player)->gauge = 200;
    }
    func_8006C704(ot, 2, &counters->word_1c, inactive, counters->word_20);
    func_8006C6C0(ot, counters->word_08, &counters->word_04, inactive, player->value_4924);
    func_8006CCC4(ot, &counters->word_44, inactive, ((SbcHudPlayerView *)player)->value_cde);
    if (second != 3) {
        rotation = *(int *)(motion + 0x1C);
        if (rotation != 0) {
            amount = rotation * 180;
            if (amount < 0) amount = -amount;
            func_8006CD54(ot, &counters->word_4c, inactive, amount, counters->word_50);
        }
        if (second != 4) {
            amount = 0;
            if (state != 3 && state != 5 && first != 5 && ((SbcHudPlayerView *)player)->stage > 4) {
                behind = ((SbcHudPlayerView *)player)->progress < ((SbcHudPlayerView *)player)->threshold;
                if (behind || counters->countdown != 0) {
                    amount = -1;
                    if (!behind && inactive == 0 && counters->countdown != 0) {
                        counters->countdown--;
                    }
                }
            }
            counters->result = func_8006BCA8(ot, &counters->word_58, inactive, player,
                counters->word_64, counters->result, amount, 3);
        }
        func_8006C9F0(ot, &((SbcHudPlayerView *)player)->word_e18, ((SbcHudPlayerView *)player)->value_cbe, ((SbcHudPlayerView *)player)->word_858,
            ((SbcHudPlayerView *)player)->value_892, 0, 0, 0, flags);
        func_8006C7CC(ot, func_8005F26C(), D_80058090.value_14 + 1, 0, 0);
    }
}

// FUNCTION: SBC2.BIN:0x8005F180
void func_8005F180(GsOT *ot, SbcInitPlayer *player, int first, int second)
{
    int inactive = -(first != second);
    SbcHudPlayerView *hud = (SbcHudPlayerView *)player;

    func_8006C684(ot, &hud->counters.word_00, inactive);
    func_8006C704(ot, 1, &hud->counters.unknown_0c[3], inactive, 0);
    func_8006C754(ot, &hud->counters.unknown_24[0], inactive);
    if (second != 3) {
        if (hud->counters.unknown_48 >= 0) {
            func_8006B8FC(ot, hud->counters.unknown_48, 0, 0);
        }
        func_8006CEA8(ot, &D_80091054);
    } else {
        if (D_80091034 >= 8) return;
        if (D_80091034 < 6) return;
        func_8006B950(ot, inactive);
    }
}

// FUNCTION: SBC2.BIN:0x8005F26C
int func_8005F26C(void)
{
    return ((SbcRenderPlayer *)D_8009B590[0])->value_4924;
}

// FUNCTION: SBC2.BIN:0x8005FC9C
void func_8005FC9C(int mode, unsigned int flags)
{
    int i = 0;
    int zero = 0;
    GsOT **ot = D_8009B78C;
    SbcHeadingPlayerView *player;
    unsigned int active;

    for (; i < 3; i++) {
        player = (SbcHeadingPlayerView *)D_8009B590[i];
        active = 0;
        if (i == 0 && mode == 2) {
            active = flags & -(unsigned int)(player->view->state != 3);
        }
        player->heading = func_8006B7A8(*ot, player, active, zero, zero);
    }
}

// FUNCTION: SBC2.BIN:0x8005FD70
int func_8005FD70(int index, int amount, int elapsed, int penalty)
{
    int result;

    amount += 2500;
    amount += (D_8008ED6C[index] - elapsed) / 20;
    if (penalty != 0) {
        result = amount - penalty * 10;
    } else {
        result = amount + 500;
    }
    if (result < 0) {
        result = 0;
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x800601F0
void func_800601F0(BpSetupState *state, BpSetupSource *source, int *progress)
{
    state->values = source->values;
    state->word_0c = source->word_0c;
    state->value = source->value;
    state->link = source->link;
    state->link->value = state->value;
    state->link->progress = progress;
}

// FUNCTION: SBC2.BIN:0x8006023C
int func_8006023C(int score, int value)
{
    int i = 0;
    int position = ((SbcResultPlayerView *)D_8009B590[0])->progress->position;
    SbcResultPlayerView *player;
    int result;
    int previous;
    unsigned char command;
    unsigned int random;

    do {
        player = (SbcResultPlayerView *)D_8009B590[i];
        result = player->result;
        previous = player->previous_result;
        if (result < 4) {
            player->result_values[result] = value;
            if (player->value_4924 == 1) {
                D_8009A52C[result] = value;
            }
        }
        if (result >= 2 && previous < result) {
            if (result == 4) {
                player->result_values[3] = value;
            }
            if (result < 4) {
                player->word_7e0 = 0;
            }
            if (i == 0) {
                if (result < 4) {
                    score += D_8009B568[result - 1];
                    random = rand();
                    command = 0x1A;
                    if (random & 1) command = 0x19;
                    func_800166DC(command);
                    if (position == 1) {
                        random = rand();
                        command = 0x1C;
                        if (random & 1) command = 0x1B;
                        func_800166DC(command);
                    }
                    if (position >= 7) {
                        random = rand();
                        command = 0x1E;
                        if (random & 1) command = 0x1D;
                        func_800166DC(command);
                    }
                } else {
                    D_80091038 = 5;
                }
            }
        } else {
            if (player->word_7e4 == 0) {
                player->word_7e4 = -1;
            }
        }
        i++;
    } while (i < 3);
    return score;
}

// FUNCTION: SBC2.BIN:0x80060D80
void func_80060D80(SbcRenderPlayer *player, unsigned int excluded_a,
                   unsigned int excluded_b)
{
    int selected = -1;
    int distance = 0x40;
    int best_position = 8;
    int position = ((SbcRenderPlayer *)D_8009B590[0])->progress->position;
    int i = 0;
    int offset = 0;
    unsigned int id;
    int value;
    SbcRouteProgress *progress;

    do {
        id = *(unsigned char *)((char *)&D_80091057 + offset);
        if (*(short *)((char *)&D_800910BA + offset) <= 0 &&
            id != excluded_a && id != excluded_b && D_80091020[id] <= distance) {
            value = *(short *)((char *)&D_800910AC + offset);
            if (D_80091020[id] == distance) {
                if (position >= value) {
                    if (best_position < position && value < best_position) goto skip;
                } else {
                    if (best_position < value || best_position < position) goto skip;
                }
            }
            distance = D_80091020[id];
            best_position = value;
            selected = i;
        }
    skip:
        i++;
        offset += 0x1288;
    } while (i < 8);
    if (selected < 0) return;
    progress = (SbcRouteProgress *)((char *)&D_80091054 + selected * 0x1288);
    if ((SbcRouteProgress *)player->progress != progress) {
        func_8005FDD8(player, progress, -1, -1);
    }
}

// FUNCTION: SBC2.BIN:0x80060EB4
void func_80060EB4(SbcRenderPlayer *player, unsigned int excluded_a,
                   unsigned int excluded_b, int mode)
{
    int selected = -1;
    int position = ((SbcRenderPlayer *)D_8009B590[0])->progress->position;
    int node = ((SbcRouteProgress *)((SbcRenderPlayer *)D_8009B590[0])->progress)->node;
    SbcRouteDefaults defaults = D_8008D05C;
    int best_position = 8;
    int distance;
    int i;
    int offset;
    unsigned int id;
    unsigned int comparison;
    int value;
    SbcRouteProgress *progress;
    SbcRouteTransition *transition;

    if (mode == 0) distance = 0x40;
    else distance = ((SbcRouteProgress *)player->progress)->range;
    i = 0;
    offset = 0;
    do {
        id = *(unsigned char *)((char *)&D_80091057 + offset);
        if (*(short *)((char *)&D_800910BA + offset) < 0 &&
            id != excluded_a && id != excluded_b) {
            if (mode == 0) {
                value = D_80091020[id] <= distance ? -1 : 0;
            } else {
                value = *(short *)((char *)&D_80091054 + offset) - node;
                if (value < 0) comparison = -value;
                else comparison = value;
                value = (int)comparison <= distance ? -1 : 0;
            }
            comparison = -1;
            if (value == comparison) {
                value = *(short *)((char *)&D_800910AC + offset);
                if (D_80091020[id] == distance) {
                    if (position >= value) {
                        if (best_position < position && value < best_position) goto skip;
                    } else {
                        if (best_position < value || best_position < position) goto skip;
                    }
                }
                distance = D_80091020[id];
                best_position = value;
                selected = i;
            }
        }
    skip:
        i++;
        offset += 0x1288;
    } while (i < 8);
    if (selected < 0) return;
    progress = (SbcRouteProgress *)((char *)&D_80091054 + selected * 0x1288);
    if ((SbcRouteProgress *)player->progress == progress) return;
    if (progress->position > position) {
        value = progress->node;
        for (i = 0; i < D_8009A544; i++) {
            transition = D_8009A540 + i;
            if (value == transition->node) {
                value = transition->alternate;
                if (value < 0 || progress->branch == 0) value = transition->next;
                break;
            }
        }
        if (i >= D_8009A544) value++;
        progress->node = value;
    }
    if ((unsigned int)((unsigned short)player->view->state - 3) >= 2) {
        func_8005FDD8(player, progress, -1, -1);
    }
}

// FUNCTION: SBC2.BIN:0x80061130
void func_80061130(int mode)
{
    int position = D_800910AC;
    int waiting = -1;
    int result = ((SbcResultPlayerView *)D_8009B590[0])->result_values[3];
    int i;
    int value;
    int offset;

    do {
        if (D_8009103C >= 0) D_8009103C++;
        func_800603F0(0, -1);
        i = 0;
        offset = 0;
        for (; i < 8; i++, offset += 0x1288) {
            if (i != 0 && *(short *)((char *)&D_800910BA + offset) <= 0) break;
        }
        if (i >= 8) waiting = 0;
    } while (waiting != 0);

    if (mode != 5) result = -1;
    i = 0;
    mode = 0;
next_result:
    {
        SbcRenderProgress *progress = (SbcRenderProgress *)((int)&D_80091054 + mode);
        waiting = *((unsigned char *)progress + 3);
        if (i == 0) value = result;
        else value = func_80061274(progress, position, result);
        mode += 0x1288;
        i++;
        {
            int *record = (int *)D_8009B794 + waiting * 42;
            record[39] = value;
        }
    }
    if (i < 8) goto next_result;
}

// FUNCTION: SBC2.BIN:0x80061274
int func_80061274(SbcRenderProgress *progress, int position, int previous)
{
    int range = 1000;
    int limit = progress->limit;
    int current_position = progress->position;
    int result;

    if (limit > 0) {
        result = limit * 33;
        range = 33;
        if (result != previous) result += rand() % range;
    }
    else {
        if (previous != -1) {
            result = previous + ((current_position - position) << 1) * range;
        }
        else {
            result = ((SbcResultProgress *)progress)->result;
        }
        result += rand() % (range * 2) - range;
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x80061364
void func_80061364(void)
{
    while (func_800603F0(0, -1), D_800910B8 != 180) {
        if (D_8009103C >= 0) {
            D_8009103C++;
        }
    }
}

// FUNCTION: SBC2.BIN:0x800613D0
int func_800613D0(short *output)
{
    int totals[8];
    int remaining[8];
    int order[8];
    int ranks[8];
    int place;
    int i, j;
    int rank;
    int best, selected;
    int count = ((SbcScoreSelectionView *)D_8009B7E4)->count;
    int player = ((SbcScoreSelectionView *)D_8009B7E4)->player;
    SbcScoreRecord *records = (SbcScoreRecord *)D_8009B794;

    for (i = 0; i < 8; i++) {
        totals[i] = 0;
        for (j = 0; j < count; j++) {
            if ((place = records[i].places[j]) >= 0) totals[i] += D_80010CD4[place];
        }
        remaining[i] = totals[i];
    }
    {
        place = remaining[player];
        rank = 0;
        for (i = 0; i < 8; i++) {
            if (i != player && place < remaining[i]) rank++;
        }
    }
    for (i = 0; i < 7; i++) {
        best = -1;
        selected = -1;
        for (j = 0; j < 8; j++) {
            if (j != player && best < remaining[j]) {
                best = remaining[j];
                selected = j;
            }
        }
        order[i] = selected;
        ranks[selected] = i;
        remaining[selected] = -2;
    }
    order[7] = player;
    ranks[player] = 7;
    i = 0;
    if (rank < 3) {
        short *slot = (short *)((rank << 1) + (int)output);
        int next = 0;
        for (; i < 3; i++, output++) {
            if (i == rank) *slot = player;
            else *output = order[next++];
        }
    } else {
        int next = 0;
        for (; i < 3; i++, output++) *output = order[next++];
    }
    return rank;
}

// FUNCTION: SBC2.BIN:0x800615B0
int func_800615B0(int position, void *work, void *data)
{
    SbcResultSounds sounds = D_8008D064;
    int limit = ((SbcScoreSelectionView *)D_8009B7E4)->count - 1;
    int player = ((SbcScoreSelectionView *)D_8009B7E4)->player;
    int result = 2;
    int action;
    int group;
    int offset;
    int i;
    int empty;

    if (D_80091038 != 3) {
        func_80066950(0x27, 0x28);
        func_80015C8C(0xB9C, 0x800000, 2, 0xC0);
        func_80061130(D_80091038);
        func_80081D98(work, data, D_8009B794, player);
        action = func_800820B8(1, D_8009B794, player, position, work, data);
        if (*D_8009B794 >= limit) {
            group = D_800910AC - 1;
            if (position < 0 || (D_80091038 == 5 && position >= group)) result = 12;
        }
        if (result != 12) {
            SpuSetKey(0, 0x800000);
            func_80066950(0x27, 0x28);
        }
    } else action = -1;

    switch (action) {
    case 0:
        func_80066950(0x1B, sounds.values[player]);
        result = 1;
        break;
    case 1:
        result = 10;
        break;
    case 3:
        group = *D_8009B794 / 3;
        result = 11;
        if (group > 2) group = 2;
        group *= 3;
        empty = -1;
        offset = 0;
        ((SbcResetView *)D_8009B794)->counter = group - 1;
        ((SbcResetView *)D_8009B794)->status = 0;
        for (; offset < 0x540; offset += 0xA8) {
            int player_offset;
            ((SbcResetView *)((char *)D_8009B794 + offset))->record.count = 0;
            for (i = 0, player_offset = offset; i < 2; i++, player_offset += 0x44) {
                ((SbcResetView *)((char *)D_8009B794 + offset))->record.player_indices[i] = empty;
                ((SbcResetPlayer *)((char *)D_8009B794 + player_offset + 0x12))->active = 0;
                ((SbcResetPlayer *)((char *)D_8009B794 + player_offset + 0x12))->pending = 0;
            }
            ((SbcResetView *)((char *)D_8009B794 + offset))->record.unknown_8e = 0;
            ((SbcResetView *)((char *)D_8009B794 + offset))->record.unknown_90 = 0;
            for (i = group; i < 10; i++)
                ((SbcResetView *)((char *)D_8009B794 + offset))->record.entries[i] = empty;
        }
        break;
    case -1:
    default:
        if (result != 12) {
            result = 0;
            func_800618C0();
        }
        break;
    }
    i = func_800613D0(D_8009B7D4);
    ((SbcResetView *)D_8009B794)->unknown_08 = i;
    return result;
}

// FUNCTION: SBC2.BIN:0x800618C0
void func_800618C0(void)
{
    int offset;
    int index;
    int player_offset;
    char *cursor;
    int empty;

    empty = -1;
    {
        int *state = (int *)D_8009B794;
        state[0] = 0;
        state[1] = 0;
    }
    offset = 0;
    do {
        index = 0;
        *(short *)((char *)D_8009B794 + offset + 0xC) = 0;
        player_offset = offset;
        do {
            SbcResetView *state = (SbcResetView *)D_8009B794;
            SbcResetView *view = (SbcResetView *)((char *)state + offset);
            SbcResetView *player = state;
            view->record.player_indices[index] = empty;
            player = (SbcResetView *)((char *)player + player_offset);
            player->record.players[0].active = 0;
            index++;
            *((char *)D_8009B794 + player_offset + 0x34) = 0;
            player_offset += 0x44;
        } while (index < 2);
        index = 9;
        cursor = (char *)D_8009B794 + offset + 0x12;
        *(short *)((char *)D_8009B794 + offset + 0x9A) = 0;
        *(int *)((char *)D_8009B794 + offset + 0x9C) = 0;
        do {
            *(short *)(cursor + 0xA0) = empty;
            index--;
            cursor -= 2;
        } while (index >= 0);
        offset += 0xA8;
    } while (offset < 0x540);
}

// FUNCTION: SBC2.BIN:0x80061974
void func_80061974(void)
{
    func_80015F68();
    func_800172B8();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: SBC2.BIN:0x800619AC
void func_800619AC(void)
{
    int selected;

    func_80015F98();
    selected = D_8009B7E4->course;
    if (selected >= 0) {
        func_800173C0(selected, 2);
    }
}

// FUNCTION: SBC2.BIN:0x800619F0
void func_800619F0(unsigned char *src)
{
    SbcRenderPlayer *player = (SbcRenderPlayer *)D_8009B590[0];
    int i;

    for (i = 0; i < 4; i++) {
        unsigned char *dest = (unsigned char *)player + i;
        dest[0xCCC] = src[i];
    }
    func_8007572C(player);
}

// FUNCTION: SBC2.BIN:0x80061A38
void func_80061A38(BpMotionState *state, short mode, int value, int x, int y, int z)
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
    ReadGeomOffset(&D_8009B7E8, &D_8009B7F0);
}

// FUNCTION: SBC2.BIN:0x80061B58
void func_80061B58(SbcRenderPlayer *player)
{
    SbcRenderState *view = player->view;
    int state = view->state;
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
    view->state = state;
    heading = ((SbcTurnPlayer *)player)->heading;
    if (((SbcRenderObjectView *)player)->forward_order != 0)
        heading += 0x800;
    view->heading = heading;
    view->timer = 0;
}

// FUNCTION: SBC2.BIN:0x80061BC4
void func_80061BC4(SbcRenderPlayer *player, int state)
{
    SbcCameraSetup *camera = (SbcCameraSetup *)player->view;
    int active = -(*(signed char *)&player->unknown_4926 < 1);

    switch (state) {
    case 5: {
        VECTOR *position = (VECTOR *)&player->unknown_000[4];

        camera = (SbcCameraSetup *)player->view;
        camera->state = 5;
        camera->projection = 600;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpx = position->vx;
        camera->view.vpy = (position->vy + player->motion.y) >> 1;
        camera->view.vpz = position->vz;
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
    }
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

// FUNCTION: SBC2.BIN:0x80061E5C
void func_80061E5C(BpMotionState *state, int *position)
{
    unsigned int selected;

    selected = state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    state->selected = selected;
    state->samples[selected].x = position[0];
    state->samples[selected].y = position[1];
    state->samples[selected].z = position[2];
}

// FUNCTION: SBC2.BIN:0x80061EA8
int func_80061EA8(BpMotionState *state, int sample, int target)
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

// FUNCTION: SBC2.BIN:0x80062098
int func_80062098(Sbc2BoardPlayer *player, int active, int frozen)
{
    SbcBoardState *state = player->board;
    unsigned int pitch = (unsigned short)state->pitch;
    int heading = state->heading;
    short *history = state->angle_buffer;
    int position[3];
    int i, j, sample, next_direction;
    BpMotionSample *point;

    int selected, denominator, decay;
    SbcPitchWork angle;
    MATRIX *matrix;

    if (frozen == 0) {
        selected = state->selected + 1;
        point = state->samples;
        if (selected < 4) {
            point += selected;
        }
        position[0] = player->position[0] - point->x;
        position[1] = player->position[1] - point->y;
        position[2] = player->position[2] - point->z;
        func_8008AFC0(position, position);
        denominator = func_8008A250((short)position[0], (short)position[2]);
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

// FUNCTION: SBC2.BIN:0x800626C4
void func_800626C4(Sbc2MotionPlayer *player, int progress, int unchanged)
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
        pitch = func_80061EA8(state, angle, (short)pitch);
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

// FUNCTION: SBC2.BIN:0x80062A50
void func_80062A50(Sbc2MotionPlayer *player, int input, int progress)
{
    BpMotionState *state = player->motion;
    short *height = &player->height;
    unsigned int pitch = (unsigned short)state->mode;
    int yaw = state->value;
    int elevation = state->negative_height;
    int *position = player->position;
    BpMotionSample *current;
    int angle;
    int other;
    int height_clamp;
    int delta;
    int difference[3];
    BpMotionTransform *transform;

    if (player->reverse) {
        input = -input;
    }
    angle = (input * 3600) >> 12;
    pitch = func_80061EA8(state, angle, (short)pitch);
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
    ((BpMotionTransform *)state)->coordinate.coord = D_80058E20;
    angle = ((short)pitch << 12) / 3600;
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

// FUNCTION: SBC2.BIN:0x80062CE8
void func_80062CE8(Sbc2MotionPlayer *player, int *position)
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

// FUNCTION: SBC2.BIN:0x80062D34
void func_80062D34(Sbc2MotionPlayer *player, int *position)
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

// FUNCTION: SBC2.BIN:0x80062D80
void func_80062D80(Sbc2MotionPlayer *player, int *position)
{
    BpCameraState *camera = (BpCameraState *)player->motion;

    camera->view.vpx = camera->position[0] - player->position[0];
    camera->view.vpy = camera->position[1] - player->position[1];
    camera->view.vpz = camera->position[2] - player->position[2];
    camera->view.vrx = position[0] - player->position[0];
    camera->view.vry = position[1] - player->position[1] - 150;
    camera->view.vrz = position[2] - player->position[2];
}

// FUNCTION: SBC2.BIN:0x80062E04
void func_80062E04(Sbc2MotionPlayer *player)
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

// FUNCTION: SBC2.BIN:0x80062EA4
void func_80062EA4(Sbc2PosePlayer *player)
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
    rotation = D_8008D0A8;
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
    ((SbcCameraSetup *)state)->view.rz = 0;
    state->saved_height = *height;
}

// FUNCTION: SBC2.BIN:0x800630CC
int func_800630CC(SbcRenderPlayer *player, int frozen)
{
    SbcCameraSetup *camera = (SbcCameraSetup *)player->view;
    int next = ((BpPlayerReset *)player)->value_0742;
    int current = ((BpPlayerReset *)player)->value_0740;
    int mode = camera->state;
    int result = 0;
    int value, work, action;

    if (player->progress->status >= 0) {
        value = 0;
        func_80062EA4((Sbc2PosePlayer *)player);
    } else {
        work = ((SbcRenderState *)camera)->timer;
        if (work >= 0) {
            work++;
            if (work < 4) {
                value = 100;

                if (mode == 0) {
                    camera->distance = 250 + work * value / 4;
                    camera->view.vpz = work << 7;
                    camera->view.vrz = 0;
                } else {
                    camera->distance = 250 + (4 - work) * value / 4;
                    camera->view.vpz = (4 - work) << 7;
                    camera->view.vrz = 0;
                }
                camera->height = camera->distance;
                mode = 1;
            } else {
                func_80061BC4(player, mode);
                work = -1;
            }
            ((SbcRenderState *)camera)->timer = work;
        }
        action = *(int *)&player->unknown_1d8[0x4ec];
        if (action >= 44) action -= 42;
        result = -1;
        switch (mode) {
        case 5:
            ((SbcBoardState *)camera)->word_190 = 0;
            break;
        case 2: {
            BpPoseState *pose = (BpPoseState *)player->view;

            pose->transform.coordinate.coord = D_80058E20;
            RotMatrixX(0x400, &pose->transform.coordinate.coord);
            pose->transform.coordinate.coord.t[1] = -1000;
            pose->transform.coordinate.super = 0;
            pose->transform.coordinate.flg = 0;
            pose->saved_height = ((Sbc2BoardPlayer *)player)->height;
            ((SbcBoardState *)camera)->word_190 = 0;
            break;
        }
        case 1: {
            short x, z;

            if (action == 7) {
                ((Sbc2BoardPlayer *)player)->unknown_cba +=
                    ((Sbc2BoardPlayer *)player)->reverse ? -170 : 170;
            } else if (action == 8) {
                ((Sbc2BoardPlayer *)player)->unknown_cba =
                    ((Sbc2BoardPlayer *)player)->secondary_pitch + ((Sbc2BoardPlayer *)player)->unknown_cba -
                    ((((Sbc2BoardPlayer *)player)->secondary_pitch +
                      ((Sbc2BoardPlayer *)player)->unknown_cba) >> 2);
            } else {
                ((Sbc2BoardPlayer *)player)->unknown_cba =
                    ((Sbc2BoardPlayer *)player)->secondary_pitch;
            }
            /* Use the wrapped pitch temporarily with only yaw applied. */
            work = ((Sbc2BoardPlayer *)player)->secondary_pitch;
            ((Sbc2BoardPlayer *)player)->unknown_cba =
                (((Sbc2BoardPlayer *)player)->unknown_cba << 20) >> 20;
            ((Sbc2BoardPlayer *)player)->secondary_pitch =
                ((Sbc2BoardPlayer *)player)->unknown_cba;
            x = ((BpPlayerReset *)player)->rotation.vx;
            z = ((BpPlayerReset *)player)->rotation.vz;
            ((BpPlayerReset *)player)->rotation.vx = 0;
            ((BpPlayerReset *)player)->rotation.vz = 0;
            func_8008B3C8(&((BpPlayerReset *)player)->rotation);
            ((BpPlayerReset *)player)->rotation.vx = x;
            ((BpPlayerReset *)player)->rotation.vz = z;
            ((SbcBoardState *)camera)->word_190 = func_80062098(
                (Sbc2BoardPlayer *)player, ((SbcBoardState *)camera)->word_190, frozen);
            ((Sbc2BoardPlayer *)player)->secondary_pitch = work;
            break;
        }
        case 0:
            /* Scale horizontal speed for the motion camera. */
            value = ((BpPlayerReset *)player)->word_48f0 >> 6;
            work = value * value;

            value = ((BpPlayerReset *)player)->word_48f8 >> 6;
            value = SquareRoot12(work + value * value);
            func_800626C4((Sbc2MotionPlayer *)player, value * 36 / 10 * 17 / 11, frozen);
            ((SbcBoardState *)camera)->word_190 = 0;
            break;
        case 6:
            value = ((BpPlayerReset *)player)->word_48f0 >> 6;
            work = value * value;

            value = ((BpPlayerReset *)player)->word_48f8 >> 6;
            value = SquareRoot12(work + value * value);
            func_800626C4((Sbc2MotionPlayer *)player, value * 36 / 10 * 17 / 11, frozen);
            ((SbcBoardState *)camera)->word_190 = 0;
            camera->coordinate.coord.t[1] += 50;
            break;
        }
        /* Preserve the selected roll across GsSetRefView2L. */
        if (!frozen && camera->state == 1) {
            if (((Sbc2BoardPlayer *)player)->reverse)
                value = ((BpPlayerReset *)player)->word_0024 * 360;
            else
                value = -((BpPlayerReset *)player)->word_0024 * 360;
            if (current) {
                work = (next - current) * (90 - value / 4096) << 7;
                value += work;
            }
            camera->view.rz = value;
        } else if (!frozen && camera->state != 5) {
            camera->view.rz = 0;
            value = 0;
        } else {
            value = camera->view.rz;
        }
    }
    camera->view.super->flg = 0;
    GsSetRefView2L(&camera->view);
    camera->view.rz = value;
    return result;
}

// FUNCTION: SBC2.BIN:0x8006355C
void func_8006355C(Sbc2SurfaceMotionPlayer *player)
{
    VECTOR projected;
    BpSurfaceState original;
    BpSurfaceState moved;
    VECTOR delta;
    int damping = player->damping;
    int mode = player->previous.mode;
    int alternate = player->query.word_18;

    switch (mode) {
    case 1:
    case 2:
        delta.vx = 0;
        delta.vy = D_8008D0E0;
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (player->vertical_speed > 0xA000)
            delta.vy = D_8008D0D8;
        else
            delta.vy = D_8008D0DC;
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
            original = player->previous;
        else
            original = player->query;
        moved = original;
        moved.x += delta.vx;
        moved.y += delta.vy;
        moved.z += delta.vz;
        if (original.height - moved.y < 0) {
            func_800706B8(&moved, &projected);
            delta.vx = projected.vx - original.x;
            delta.vy = projected.vy - original.y;
            delta.vz = projected.vz - original.z;
        }
    }
    delta.vx = delta.vx * 0x3840 >> 4;
    delta.vy = delta.vy * 0x3840 >> 4;
    delta.vz = delta.vz * 0x3840 >> 4;
    if (damping > 0) {
        delta.vx = delta.vx * 3 / 10;
        delta.vz = delta.vz * 3 / 10;
    }
    player->acceleration.vx += delta.vx;
    player->acceleration.vy += delta.vy;
    player->acceleration.vz += delta.vz;
}

// FUNCTION: SBC2.BIN:0x80063918
void func_80063918(Sbc2SpeedPlayer *player, int force, int halve, int boost)
{
    int step = 98;
    int limit = player->speed_limit;
    int damping = player->damping;
    int percent = player->scale->percent;
    int active = player->mode_active;
    int mode = player->mode;
    int speed;
    int value;
    int x, z;

    if (halve)
        limit >>= 1;
    else if (damping < 0 && !force)
        limit = limit * percent / 100;

    value = player->speed_x >> 6;
    speed = value * value;
    value = player->speed_z >> 6;
    speed = SquareRoot12(speed + value * value);

    if (active) {
        switch (mode) {
        case 3:
        case 4:
            limit = 0;
            value = 1;
            if (boost)
                value = 4;
            step = player->deceleration * value / 100;
            break;
        case 0:
        default:
            if (speed >= 0x3983) {
                limit = 0;
                step = player->deceleration / 100;
            }
            break;
        case 1:
        case 2:
            limit = 0;
            step = player->deceleration / 100;
            break;
        }
    }

    if (speed >= limit || force) {
        if (speed - limit > 0x5C0) {
            player->acceleration.vx = 0;
            player->acceleration.vz = 0;
            if (halve)
                limit = speed - step * 8;
            else
                limit = speed - step;
        } else if (force) {
            limit = speed - 0x170;
        }

        speed >>= 6;
        limit >>= 6;
        if (speed > 0 && limit > 0) {
            x = player->speed_x * limit / speed;
            z = player->speed_z * limit / speed;
            player->speed_x = x;
            player->speed_z = z;
        }
    }
}

// FUNCTION: SBC2.BIN:0x80063B88
int func_80063B88(SbcTurnPlayer *player, int turnLimit, int divisor)
{
    int x = player->direction_x;
    int z = player->direction_z;
    short heading = player->heading;
    int value;
    int speed;
    int angle;
    int delta;
    int distance;
    int error;

    delta = x >> 6;
    speed = delta * delta;
    delta = z >> 6;
    speed += delta * delta;
    speed = SquareRoot12(speed);
    angle = ratan2(-x, -z);
    value = (unsigned short)heading << 16;
    value >>= 16;
    delta = ((angle - value) << 20) >> 20;
    distance = __builtin_abs(delta);
    error = distance;
    if (error > 0x400)
        error = 0x800 - distance;
    speed = speed * (0x400 - error / divisor) >> 10;

    if (turnLimit < error) {
        int step = turnLimit;
        if (delta < 0)
            step = -step;
        delta = step;
        if (distance >= 0x400)
            angle += delta;
        else
            angle -= delta;
    } else if (distance < 0x400) {
        angle = heading;
    } else {
        angle = ((heading - 0x800) << 20) >> 20;
    }

    x = -(speed * rsin(angle));
    z = -(speed * rcos(angle));
    player->direction_x = x >> 12;
    player->direction_z = z >> 12;
    return -(distance < 0x400);
}

// FUNCTION: SBC2.BIN:0x80063D3C
unsigned int func_80063D3C(Sbc2MotionHistoryPlayer *player)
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

    index = player->sample_counter % 16;
    if (player->query.word_18 == 0)
        surface = &player->current;
    else
        surface = &player->query;

    heading = (player->heading << 20) >> 20;
    history_a = player->motion->history_a;
    history_b = player->motion->history_b;
    first = (short)func_80070D20(surface, heading);
    heading = ((heading - 0x400) << 20) >> 20;
    second = (short)func_80070D20(surface, heading);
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

// FUNCTION: SBC2.BIN:0x80063EA4
void func_80063EA4(Sbc2SpeedPlayer *player, int alternate)
{
    int force;

    if (alternate)
        force = -D_8008D0E8;
    else
        force = -D_8008D0E4;

    force *= *(int *)player->scale->unknown_00 >> 6;
    player->acceleration.vy += force / 64;
}

// FUNCTION: SBC2.BIN:0x80063F08
void func_80063F08(Sbc2ForcePlayer *player, int direction)
{
    SVECTOR delta;
    int force = 0x64000;
    int x;
    int z;

    if (!player->reverse)
        force = -force;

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

    delta.vx = x;
    delta.vy = 0;
    delta.vz = z;
    func_8008B2A0(&delta, &delta);

    player->acceleration.vx += delta.vx * 0x3840;
    player->acceleration.vy += delta.vy * 0x3840;
    player->acceleration.vz += delta.vz * 0x3840;
}

// FUNCTION: SBC2.BIN:0x8006409C
void func_8006409C(Sbc2ForcePlayer *player, int direction)
{
    SVECTOR delta;
    int force = 0x64000;
    int x;
    int z;

    if (!player->reverse)
        force = -force;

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

    delta.vx = x;
    delta.vy = 0;
    delta.vz = z;
    func_8008B2A0(&delta, &delta);

    player->acceleration.vx += delta.vx * 0x3840;
    player->acceleration.vy += delta.vy * 0x3840;
    player->acceleration.vz += delta.vz * 0x3840;
}

// FUNCTION: SBC2.BIN:0x80064230
int func_80064230(FileLoadState *files, int mode)
{
    int duration;
    short success;
    int initial_state;
    short alternate;
    short saved_course;
    int first_flag;
    int second_flag;
    int i;
    SbcInitPlayer **players;
    SbcInitPlayer **player_base;
    SbcSelectionState *settings;
    CardGameSettings *flags;

    SetDispMask(1);
    duration = 0x1B8;
    if (mode < 0)
        D_8009A5D8 = D_80047D58[-mode];
    settings = D_8009B7E4;
    flags = D_8009B7D0;
    first_flag = ((Sbc2SessionSettingsView *)settings)->first_flag;
    second_flag = ((Sbc2SessionSettingsView *)settings)->second_flag;
    flags->values[0] = 0;
    flags->values[1] = 0;
    first_flag = first_flag != 0;
    second_flag = -(second_flag != 0);
    D_8008EED0 = first_flag;
    D_8008EECC = second_flag;
    success = func_8006490C(files, settings);
    success &= func_8005B70C();
    success &= func_800767E8();
    success &= func_80077478();
    func_80080DB8();
    func_8006684C();
    func_80076280();
    func_80076DE4();
    if (success != 0) {
        func_80065124(D_8009A55C, D_8009B570, D_8009A560->count);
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
    player_base = D_8009B590;
    for (;;) {
        if ((unsigned int)(mode - 12) < 2) goto cleanup;
        alternate = -(D_8009B7E4->selection == 1);
        if (D_8009B7E4->selection == 6) alternate = -1;
        if (D_8009B7E4->selection == 15) alternate = -1;
        func_80064658(D_8009B7E4, mode, 0, alternate);
        func_8008A168(D_8009B980, 400);
        func_8007A0A8(300);
        if (mode < 6) {
            if (mode >= 2) mode = func_8005BF44(2, 0);
        }
        if (mode >= 6 && (mode < 9 || (alternate = -1, mode == 9))) {
            func_80064658(D_8009B7E4, mode, -1, alternate);
            saved_course = D_8009B7E4->course;
            switch (mode) {
            case 6:
            case 7:
                duration = ((Sbc2SessionPlayerView *)D_8009B590[0])->duration;
                D_8009B7E4->course = 16;
                break;
            case 8:
                duration = 1800;
                i = rand();
                func_80061BC4((SbcRenderPlayer *)D_8009B590[0], -((i & 1) == 0) & 5);
                break;
            case 9:
                duration = ((Sbc2SessionPlayerView *)D_8009B590[0])->duration;
                break;
            }
            i = 0;
            players = player_base;
            do {
                ((Sbc2SessionPlayerView *)players[i])->progress = 0;
                i++;
            } while (i < 3);
            ((Sbc2SessionPlayerView *)D_8009B590[0])->secondary_view = -1;
            mode = func_8005BF44(mode, duration);
            switch (initial_state) {
            case 7:
                mode = 1;
                break;
            case 8:
            case 9:
                mode = -(((Sbc2SessionPlayerView *)D_8009B590[0])->progress < duration) & 13;
                break;
            }
            D_8009B7E4->course = saved_course;
        }
        func_8007A5CC();
        if ((unsigned int)mode < 2) goto cleanup;
        if ((unsigned int)(mode - 10) < 2) break;
    }
cleanup:
    VSync(0);
    SpuSetKey(0, 0x7F80FF);
    func_8005B980();
    func_80064DDC();
    func_800774D8();
    func_80076830();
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

// FUNCTION: SBC2.BIN:0x80064658
void func_80064658(SbcSelectionState *settings, int mode, int active, int alternate)
{
    int enabled;
    int selection;
    short option;
    short second_option;
    int load_mode;
    int i;
    int model_loaded;
    SbcInitPlayer **player;

    enabled = -(D_80010CE4[*(short *)settings] != 0);
    selection = settings->selection;
    load_mode = -1;
    if (active == 0) {
        option = -(D_8009B7D0->values[0] != 0);
    } else {
        option = -1;
    }
    second_option = -(D_8009B7D0->values[1] != 0);
    func_80064E14(selection);
    func_80064E5C(selection);
    func_8008BD94((void *)D_8009B758[0], (void *)D_8009B758[1], (void *)D_8009B758[2]);
    switch (mode) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
        i = 0;
        player = D_8009B590;
        do {
            if (i == 0) {
                func_80075510(player[0], (short *)settings, 0);
                player[0]->unknown_200[0xACC] = 'U';
                player[0]->unknown_200[0xACD] = 'S';
                player[0]->unknown_200[0xACE] = 'E';
                player[0]->unknown_200[0xACF] = 'R';
            } else {
                func_80075510(player[i], (short *)settings + 5, 0);
                player[i]->unknown_200[0xACC] = 'C';
                player[i]->unknown_200[0xACD] = 'P';
                player[i]->unknown_200[0xACE] = 'U';
                player[i]->unknown_200[0xACF] = ' ';
            }
            i++;
        } while (i < 3);
        break;
    case 6:
        load_mode = 0;
        break;
    }
    model_loaded = 1;
    func_800716F0();
    func_8005AF6C(selection, enabled, option, alternate, load_mode);
    func_80066BF4(active);
    func_8006B664(second_option);
    func_8007498C();
    func_80075468(selection);
    func_800761A4();
    D_8009B59C = 1;
    func_80080E28(1);
    if (selection >= 5) goto finished;
    if (selection < 3) goto finished;
    if (D_8009A5D4 != 0) {
        func_80080FA0(D_8009A5D4, selection, (short)D_8008EE60, (short)D_8008EECC);
        D_8008EE60 = model_loaded;
    }
finished:
    func_8007FFA8((short)D_8008EECC);
    func_800166A4();
    func_80016804();
}

// FUNCTION: SBC2.BIN:0x80064D64
int func_80064D64(void)
{
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = D_8009A55C->object_count;
    coordinate_count = D_8009A560->count;
    D_8009B58C = func_8001F1A0(object_count * sizeof(GsDOBJ2));
    if (D_8009B58C == 0)
        return 0;
    D_8009B798 = func_8001F1A0(coordinate_count * sizeof(GsCOORDINATE2));
    return -(D_8009B798 != 0);
}

// FUNCTION: SBC2.BIN:0x80064DDC
void func_80064DDC(void)
{
    func_8001F378(D_8009B58C);
    func_8001F378(D_8009B798);
}

// FUNCTION: SBC2.BIN:0x80064E14
void func_80064E14(int selection)
{
    char *record_path = D_8008D15C;

    D_8009B56C = 0;
    D_8009B7C0 = 0;
    D_8009B7C8 = 0;
    D_8009B828 = 0;
    D_8009B7B8 = 0;
    D_8009B7BC = 0;
    D_8009B79C = record_path;
}

// FUNCTION: SBC2.BIN:0x80064E5C
void func_80064E5C(int course)
{
    GsFOGPARAM fog;
    BpLightingTable table;
    BpLightColor *colors;
    int offset;

    table = D_8008D17C;

    ((GsF_LIGHT *)D_8009B758[0])->vx = 0;
    ((GsF_LIGHT *)D_8009B758[0])->vy = 1;
    ((GsF_LIGHT *)D_8009B758[0])->vz = -1;
    offset = course * sizeof(table.colors[0]);
    colors = (BpLightColor *)((unsigned char *)&table + offset);
    ((GsF_LIGHT *)D_8009B758[0])->r = colors[0].r;
    ((GsF_LIGHT *)D_8009B758[0])->g = colors[0].g;
    ((GsF_LIGHT *)D_8009B758[0])->b = colors[0].b;
    GsSetFlatLight(0, (GsF_LIGHT *)D_8009B758[0]);

    ((GsF_LIGHT *)D_8009B758[1])->vx = -2;
    ((GsF_LIGHT *)D_8009B758[1])->vy = 1;
    ((GsF_LIGHT *)D_8009B758[1])->vz = 1;
    ((GsF_LIGHT *)D_8009B758[1])->r = colors[1].r;
    ((GsF_LIGHT *)D_8009B758[1])->g = colors[1].g;
    ((GsF_LIGHT *)D_8009B758[1])->b = colors[1].b;
    GsSetFlatLight(1, (GsF_LIGHT *)D_8009B758[1]);

    ((GsF_LIGHT *)D_8009B758[2])->vx = 1;
    ((GsF_LIGHT *)D_8009B758[2])->vy = 1;
    ((GsF_LIGHT *)D_8009B758[2])->vz = 1;
    ((GsF_LIGHT *)D_8009B758[2])->r = colors[2].r;
    ((GsF_LIGHT *)D_8009B758[2])->g = colors[2].g;
    ((GsF_LIGHT *)D_8009B758[2])->b = colors[2].b;
    GsSetFlatLight(2, (GsF_LIGHT *)D_8009B758[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        D_8009B988 = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        D_8009B988 = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: SBC2.BIN:0x800650A4
void func_800650A4(GsOT *ot, GsOT_TAG *tags, unsigned long length)
{
    ot->org = tags;
    ot->length = length;
    ot->tag = tags + (1UL << length) - 1;
    ot->offset = 0;
    ot->point = 0;
}

// FUNCTION: SBC2.BIN:0x800650CC
void func_800650CC(SbcRenderPlayer *player)
{
    SbcCameraSetup *camera = (SbcCameraSetup *)player->view;

    D_8009B980 = 0;
    GsInitCoordinate2(0, &camera->coordinate);
    func_80061BC4(player, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: SBC2.BIN:0x80065450
void func_80065450(BpStartPlayer *player, int course, int side)
{
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = D_8008D254;
    z_offsets = D_8008D314;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_8008EECC == -1)
        x = -x;

    func_8006A8DC(player, 1, x, 0, z);
    player->initial_surface = player->surface;
}

// FUNCTION: SBC2.BIN:0x800655B4
void func_800655B4(BpRider *rider, int player, int character, int tuning, int option,
                   void *first, void *second, void *third)
{
    Sbc2RiderTables tables;
    BpRiderTuning *rider_tuning;
    BpSetupState *setup;
    BpSetupInputs *inputs;
    int course;
    int alternate;
    int course_flag;
    int base_value;
    int interval;

    tables.course_values = D_8008D3D4;
    tables.base_values = D_8008D3F4;
    tables.course_flags = D_8008D674;
    tables.course_scales = D_8008D7B4;

    course = D_8009B7E4->selection;
    rider_tuning = &rider->tuning;
    setup = func_8001F1A0(sizeof(*setup));

    if (character >= 0) {
        alternate = 0;
    } else {
        alternate = -character;
        character = ~character;
    }

    course_flag = tables.course_flags.values[D_8008EED0][course][character];
    base_value = tables.base_values.values[D_8008EED0][course][character];

    rider->unknown_66 = -1;
    rider->active = 1;
    rider->flags = 0xFF;
    rider->profile = &D_8008EDE0[character];
    rider->character = character;
    rider->variant = alternate + 1;
    rider->alternate = alternate;
    rider->unknown_5b = 0;

    rider_tuning->index = tuning;
    rider_tuning->word_44 = 0;
    rider_tuning->word_48 = 0;
    func_80066BFC(rider_tuning, 0);

    rider->course_value = tables.course_values.values[course];
    rider->course_flag = course_flag;
    rider->scaled_value = base_value * tables.course_scales.values[course] / 100;
    rider->unknown_6c = 0;
    interval = rider->scaled_value * 30U / D_8008E7A8[course][rider->course_flag];
    interval /= 1000;
    interval += rand() % 2 - 1;
    rider->interval = interval;
    rider->unknown_62 = 0;

    if (option != 0)
        rider->option = option;
    else
        rider->option = -1;

    inputs = (BpSetupInputs *)setup->unknown_0010;
    inputs->first = first;
    inputs->second = second;
    inputs->third = third;
    interval = character + 1;
    func_80066310(setup, 0, interval, 0);

    rider->values = setup->values;
    rider->word_7c = setup->word_0c;
    rider->value = setup->value;
    rider->link = setup->link;
    func_8001F378(setup);
}

// FUNCTION: SBC2.BIN:0x80065A18
void func_80065A18(Sbc2PlayerReset *state, int reverse)
{
    int row;
    int row_offset;
    short no_entry;
    int initial_value;

    state->rotation.vx = 0;
    if (reverse != 0) {
        state->rotation.vy = 0x800;
        row = 0;
        row_offset = 0;
        initial_value = 0x1CC;
        no_entry = -1;
    } else {
        state->rotation.vy = 0;
        row = 0;
        row_offset = 0;
        initial_value = 0x1CC;
        no_entry = -1;
    }

    state->word_4908 = initial_value;
    state->value_0760 = 15;
    state->rotation.vz = 0;
    state->secondary_pitch = 0;
    state->value_0cba = 0;
    state->secondary_heading = 0;
    state->acceleration.vx = 0;
    state->acceleration.vy = 0;
    state->acceleration.vz = 0;
    state->velocity.vx = 0;
    state->velocity.vy = 0;
    state->velocity.vz = 0;
    state->word_4900 = 0;
    state->deceleration = 0;
    state->distance = 0;
    state->word_07a4 = 0;
    state->word_07a8 = 0;
    state->mode = 0;
    state->mode_active = 0;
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
    state->flags = 0;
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
    state->render_mode = 0;
    state->pending = 0;
    state->value_4912 = 0;
    state->value_4914 = 0;
    state->value_4916 = 0;
    state->value_4918 = 0;
    state->byte_491a = 0;
    state->byte_491b = 0;
    state->value_490c = 0;
}

// FUNCTION: SBC2.BIN:0x80066310
void func_80066310(void *setup, void *work, int index, int mode)
{
    unsigned long *pmd = D_8009A568[index];
    const int *indices = D_8008ED94;
    int extent = 120;
    int i;

    for (i = 1; i < 101; i++)
        ((BpAnimationState *)setup)->animations[i].header = D_8009A550[i];

    ((BpAnimationState *)setup)->word_4dc = -1;
    ((BpAnimationState *)setup)->word_4e0 = -1;
    ((BpAnimationState *)setup)->word_4e8 = 1;
    ((BpAnimationState *)setup)->pmd = pmd;
    ((BpAnimationState *)setup)->coordinate_indices = indices;
    ((BpAnimationState *)setup)->word_4e4 = 0;
    func_8008BCC8(setup, ((BpAnimationState *)setup)->object_buffer, ((BpAnimationState *)setup)->coordinates,
                  ((BpAnimationState *)setup)->parameters, 32, ((BpAnimationState *)setup)->pmd);

    for (i = 1; i < 101; i++) {
        ((BpAnimationState *)setup)->frame_counts[i] = ((BpAnimationState *)setup)->animations[i].header->frame_count;
        ((BpAnimationState *)setup)->first_frame_starts[i] = ((BpAnimationState *)setup)->animations[i].header->first_frame->start;
        ((BpAnimationState *)setup)->animations[i].frames = &((BpAnimationState *)setup)->animations[i].header->first_frame;
    }
    func_80066438(setup, work, 1, -120, extent);
}

// FUNCTION: SBC2.BIN:0x80066438
void func_80066438(BpAnimationState *state, void *parent, int animation,
                   int offset, int extent)
{
    int i = 0;
    BpAnimationFrame *frame = *(animation + state->animations)->frames;
    int count = *(animation + state->frame_counts);
    unsigned int start = *(animation + state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (i < count) {
        do {
            frame = func_8008BE3C(i + start, frame, state, state->coordinate_indices,
                                  state->pmd, 0);
            i++;
        } while (i < count);
    }

    coordinate = func_80066500(state, parent, offset, extent);
    ((BpAnimationPlayback *)state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: SBC2.BIN:0x80066500
GsCOORDINATE2 *func_80066500(BpAnimationState *state, GsCOORDINATE2 *parent,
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
            previous_flags = D_8009B56C;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            D_8009B56C = flags;
            goto done;
        }
    }

    flags = D_8009B56C;
    root = 0;
    flags |= 2;
    D_8009B56C = flags;
done:
    return root;
}

// FUNCTION: SBC2.BIN:0x80066614
void func_80066614(int flip_first, int flip_second)
{
    RECT rect = D_8008D7C8;
    u_long pixels[2048];

    if (flip_first == -1) {
        StoreImage(&rect, pixels);
        DrawSync(0);
        func_800139C4((unsigned char *)pixels);
        LoadImage(&rect, pixels);
        DrawSync(0);
    }
}

// FUNCTION: SBC2.BIN:0x800666A4
void func_800666A4(int slot, int selection, void **images, int flip)
{
    int i;
    int clut_x[2];
    int clut_y;
    int image_x;
    int image_y[2];
    int width, clut_height;
    u_long pixels[1024];
    RECT rect;

    /* Keep the two VRAM base coordinates in a single setup block. */
    do {
        clut_y = 494;
        image_x = 384;
    } while (0);

    clut_x[0] = 864;
    clut_x[1] = 880;
    image_y[0] = 192;
    image_y[1] = 224;
    width = 32;
    clut_height = 2;

    if (slot >= 4) {
        if (slot != 7)
            i = slot + 1;
        else
            i = 4;
    } else {
        i = slot;
    }
    clut_y += clut_height * i;

    if (slot >= 4)
        i = slot - 4;
    else
        i = slot + 4;
    image_x += width * i;

    i = selection / 4;
    i = i * 3 + (selection - i * 4);
    selection = i * 2 + 25;
    for (i = 0; i < 2; i++) {
        func_8001ED74(images[selection + i], clut_x[i], clut_y, image_x, image_y[i]);
        DrawSync(0);
    }

    if (flip == -1) {
        rect.x = image_x;
        rect.y = image_y[0];
        rect.w = width;
        rect.h = 64;
        StoreImage(&rect, pixels);
        func_80013A20((unsigned char *)pixels);
        LoadImage(&rect, pixels);
    }
    DrawSync(0);
}

// FUNCTION: SBC2.BIN:0x8006684C
void func_8006684C(void)
{
    Sbc2SoundBanks banks;

    banks.player = D_8008D7D0;
    banks.course = D_8008D7D8;
    func_80066950(banks.course.banks[D_8009B7E4->selection],
                  banks.player.values[((SbcScoreSelectionView *)D_8009B7E4)->player]);
    func_80016804();
}

// FUNCTION: SBC2.BIN:0x80066950
void func_80066950(int first_bank, int second_bank)
{
    func_80015FC8();
    VSync(3);
    func_80016010(first_bank, second_bank, -1);
    while (func_80016220() != 0) {
        VSync(0);
    }
}

// FUNCTION: SBC2.BIN:0x800669BC
void func_800669BC(BpAnimationPlayback *playback, int animation, int mode, int end_frame)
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
                        frame = func_8008BE3C(index + start, frame, &playback->animation,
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
                func_8008C8B8(index + start, frame, &playback->animation,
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

// FUNCTION: SBC2.BIN:0x80066BF4
void func_80066BF4(int active)
{
    return;
}

// FUNCTION: SBC2.BIN:0x80066BFC
int func_80066BFC(BpRiderTuning *tuning, int mode)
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
        handling = D_8008EFC4[index].handling[2];
        ((int *)tuning)[15] = D_8008EFC4[index].angle[2] * 4096 / 360;
        speed = D_8008EFC4[index].speed[2] * 40960 / 36 * 11 / 17;
        category = 1;
        break;
    case 2:
    case 3:
        handling = D_8008EFC4[index].handling[1];
        ((int *)tuning)[15] = D_8008EFC4[index].angle[1] * 4096 / 360;
        speed = D_8008EFC4[index].speed[1] * 40960 / 36 * 11 / 17;
        category = 2;
        break;
    case 0:
    default:
        handling = D_8008EFC4[index].handling[0];
        ((int *)tuning)[15] = D_8008EFC4[index].angle[0] * 4096 / 360;
        speed = D_8008EFC4[index].speed[0] * 40960 / 36 * 11 / 17;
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
    ((int *)tuning)[16] = D_8008EFC4[index].adjustment;
    ((int *)tuning)[19] = category;
    return mode;
}

// FUNCTION: SBC2.BIN:0x8006A624
void func_8006A624(Sbc2SamplePlayer *player, BpPlayerSample *sample)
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

// FUNCTION: SBC2.BIN:0x8006A69C
int func_8006A69C(Sbc2SamplePlayer *player, BpPlayerSample *sample)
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
        func_8006A8DC(&player->start, sample->secondary_pitch, sample->dx, 0, sample->dz);
        player->body_rotation.vx = sample->pitch;
        player->body_rotation.vy = sample->heading;
        player->body_rotation.vz = 0;
        player->secondary_pitch = 0;
        player->playback.animation.word_4e0 = sample->animation;
        player->start.surface.mode = 0;
    }
    return -1;
}

// FUNCTION: SBC2.BIN:0x8006A7B0
void func_8006A7B0(Sbc2PlayerCoordinates *player)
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

// FUNCTION: SBC2.BIN:0x8006A8DC
int func_8006A8DC(BpStartPlayer *player, int start, short x, short y, short z)
{
    BpSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    BpSurfaceState *surface;
    BpStartLocation *location;
    SbcRenderLinks *entry;
    int result;
    int height;

    entry = &D_8009B570[start];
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
    height = func_800705C4(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        player->surface.surface = surface->surface;
        location = (BpStartLocation *)player->unknown_00;
        location->entry = (BpRenderEntry *)&D_8009B570[surface->surface];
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

// FUNCTION: SBC2.BIN:0x8006AAF0
int func_8006AAF0(unsigned long voice_bit)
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

// FUNCTION: SBC2.BIN:0x8006AB50
int func_8006AB50(int sample_index)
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

// FUNCTION: SBC2.BIN:0x8006AB94
void func_8006AB94(int sample_index)
{
    if (sample_index >= 0) {
        func_80016A24(0x10000, sample_index);
    }
}

// FUNCTION: SBC2.BIN:0x8006ABBC
int func_8006ABBC(Sbc2ScorePlayer *player, BpScore *score)
{
    BpScoreLimit *limit = &player->limit;
    BpScoreMotion *motion = &player->motion;
    int *position = player->position;
    int value, angle, absolute_angle, slot, x, z;
    int result;
    Sbc2ScorePlayer *move_player;

    if (player->motion.heading_active) {
        angle = ratan2(player->velocity.vx, player->velocity.vz);
        value = (int)((unsigned int)(player->rotation.vy - angle) << 20) >> 20;
        absolute_angle = value < 0 ? -value : value;
        value = absolute_angle;
        angle = value > 0x400 ? 0x800 - value : value;
        value = angle >> 7;
        /* Index 8 reads the first halfword of the following table. */
        score->heading_bonus = *(unsigned short *)((unsigned long)D_8008EF28 +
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
                move_player = (Sbc2ScorePlayer *)((unsigned char *)move_player + sizeof(BpScoreMove));
            } while (result < 13);
    score_move:
            /* A missed ID reads the first word at the next table address. */
            value = *(int *)((unsigned long)D_8008EED4 + result * sizeof(int));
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
    score->height_bonus = D_8008EF08[value];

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
        func_8006AF5C(score);
    }
    return func_8006AFEC(score);
}

// FUNCTION: SBC2.BIN:0x8006AF5C
void func_8006AF5C(BpScore *score)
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

// FUNCTION: SBC2.BIN:0x8006AFEC
int func_8006AFEC(BpScore *score)
{
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: SBC2.BIN:0x8006B044
int func_8006B044(Sbc2MovePlayer *player)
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
                        if (result == D_8008EF38[alias].id) {
                            allowed[value++] = D_8008EF38[alias].alias;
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
                    direction_mask = D_80090FC6 | D_80090FC8 | D_80090FC2 | D_80090FC4;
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

// FUNCTION: SBC2.BIN:0x8006B2B4
void func_8006B2B4(SbcInputPlayer *player, unsigned int side)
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
        held = buttons & ((unsigned int)D_80090FB6 << (side << 4));
    } else {
        held = 0;
    }
    {
        SbcInputResults result_y = {0, 0};
        SbcInputResults result_x = {0, 0};
        result_y.first = func_8006B4FC(first_y, motion->y,
            buttons & ((unsigned int)D_80090FB2 << (side << 4)),
            buttons & ((unsigned int)D_80090FB0 << (side << 4)), held);
        result_x.first = func_8006B4FC(first_x, motion->x,
            buttons & ((unsigned int)D_80090FAC << (side << 4)),
            buttons & ((unsigned int)D_80090FAE << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = func_8006B4FC(second_y, y,
            buttons & ((unsigned int)D_80090FB2 << (side << 4)),
            buttons & ((unsigned int)D_80090FB0 << (side << 4)), held);
        result_x.second = func_8006B4FC(second_x, x,
            buttons & ((unsigned int)D_80090FAC << (side << 4)),
            buttons & ((unsigned int)D_80090FAE << (side << 4)), held);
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

// FUNCTION: SBC2.BIN:0x8006B4FC
int func_8006B4FC(BpResetEntry *entry, int amount, unsigned int positive_input,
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

// FUNCTION: SBC2.BIN:0x8006B630
void func_8006B630(Sbc2MotionPlayer *player)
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

// FUNCTION: SBC2.BIN:0x8006B664
void func_8006B664(int mode)
{
    int texture_index = 4;
    int texture_stride;
    int u;

    if (mode != 0) {
        D_8009A618 = -1;
    } else {
        D_8009A618 = 0;
    }

    __builtin_memcpy(D_8009A608, D_8008D85C, sizeof(D_8008D85C));
    D_8009B7A4 = 0;
    D_8009A608[4] = '"';

    SetPolyFT4(&D_8009A5E0);
    D_8009A5E0.r0 = 128;
    D_8009A5E0.g0 = 128;
    D_8009A5E0.b0 = 128;
    D_8009A5E0.clut = GetClut(816, 464);
    D_8009A5E0.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    D_8009A5E0.v0 = 0;
    D_8009A5E0.v1 = 0;
    D_8009A5E0.v2 = 47;
    D_8009A5E0.v3 = 47;
    u = texture_index * texture_stride;
    D_8009A5E0.u0 = u;
    D_8009A5E0.u1 = u + 47;
    D_8009A5E0.u2 = u;
    D_8009A5E0.u3 = u + 47;
}

// FUNCTION: SBC2.BIN:0x8006B7A8
int func_8006B7A8(GsOT *ot, SbcHeadingPlayerView *view, unsigned int draw, int x, int y)
{
    BpDistancePlayer *player = (BpDistancePlayer *)view;
    GsOT_TAG *tag = &ot->org[4];
    int distance;
    int value;
    int number_x = x + 88;
    int number_y = y + 80;

    distance = func_8008A2A8((short)(player->x - player->previous_x),
                             (short)(player->z - player->previous_z));
    value = (distance * 108000) / 170500;
    value = (value * 100) / 110;
    value = (value * 100) / 160;
    if (draw != 0) {
        func_800776DC(tag, value, number_x, number_y);
        func_800768F0(tag, x + 112, number_y);
    }
    return distance;
}

// FUNCTION: SBC2.BIN:0x8006B8FC
void func_8006B8FC(GsOT *ot, unsigned int value, int first, int second)
{
    GsOT_TAG *tag = ot->org + 3;

    value /= 1000;
    second -= 104;
    if (value > 99) {
        value = 99;
    }
    func_80077520(tag, value, first, second, 2);
}

// FUNCTION: SBC2.BIN:0x8006B950
void func_8006B950(GsOT *ot, int different)
{
    if (D_8008F050 != 0) {
        func_80076D44(ot);
    }
    if (different == 0 && --D_8008F054 == 0) {
        D_8008F054 = 10;
        D_8008F050 = -(D_8008F050 == 0);
    }
}

// FUNCTION: SBC2.BIN:0x8006B9D0
int func_8006B9D0(GsOT *ot, int move_left, int position, int x, int y)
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
    func_80076CEC(ot, position + x, y - 52);
    return position;
}

// FUNCTION: SBC2.BIN:0x8006BA38
void func_8006BA38(GsOT *ot, SbcRenderObjectView *player, int shift)
{
    SVECTOR v0, v1, v2, v3;
    long p, flag;
    BpSurfaceState *surface = &((Sbc2SurfaceMotionPlayer *)player)->previous;
    int *position = &surface->x;
    int selected = ((Sbc2SurfaceMotionPlayer *)player)->query.word_18;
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
    v3 = D_8008D868;
    PushMatrix();
    SetRotMatrix(&D_80058EE0);
    quad = (POLY_FT4 *)D_80058ACC;
    *quad = D_8009A5E0;
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((Sbc2SurfaceMotionPlayer *)player)->query.height;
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

// FUNCTION: SBC2.BIN:0x8006BCA8
int func_8006BCA8(GsOT *ot, int *timer, int inactive, SbcRenderPlayer *player,
                  int object_address, int previous_angle, int show, int shift)
{
    GsRVIEW2 view;
    MATRIX matrix;
    VECTOR scale;
    SbcCameraSetup *camera = (SbcCameraSetup *)player->view;
    int state = camera->state;
    int previous_state = player->view->unknown_02;
    int *position = &player->motion.camera_x;
    int full_size = 0;
    int step, maximum;
    SbcRenderLinks *node;
    int *target;
    int angle;
    GsCOORDINATE2 *coord;
    int size;

    view.vpx = 0;
    view.vpy = 0;
    view.vpz = 512;
    view.vrx = 0;
    view.vry = 0;
    view.vrz = 0;
    view.rz = 0;
    view.super = 0;
    /* The original clears the flag even with the world parent at address zero. */
    view.super->flg = 0;
    GsSetProjection(400);
    GsSetRefView2(&view);

    maximum = ((Sbc2SurfaceMotionPlayer *)player)->previous.surface;
    for (step = 0; step < 3; step++) {
        short link = ((Sbc2HudRouteView *)player)->links[step];
        maximum = maximum < link ? link : maximum;
    }
    node = &D_8009B570[maximum];
    for (step = 0; step < 3; step++) {
        short link = node->links[step];
        maximum = maximum < link ? link : maximum;
    }
    node = &D_8009B570[maximum];
    for (step = 0; step < 3; step++) {
        short link = node->links[step];
        maximum = maximum < link ? link : maximum;
    }
    node = D_8009B570 + maximum;
    target = (int *)node->unknown_00;
    angle = ratan2(position[0] - target[0], position[2] - target[2]) - camera->rotation.vy;
    if (state == 1 || state == 5) {
        if (((Sbc2BoardPlayer *)player)->reverse == 0) {
            angle -= ((Sbc2BoardPlayer *)player)->heading;
        } else {
            int reversed = angle + 0x800;
            angle = reversed - ((Sbc2BoardPlayer *)player)->heading;
        }
    }
    angle = (-angle << 20) >> 20;
    if (state != previous_state) {
        previous_angle = angle;
    }
    /* Reuse the route maximum and loop step to bound the signed 12-bit turn. */
    maximum = 91;
    step = ((angle - previous_angle) << 20) >> 20;
    if (step > maximum) {
        angle = previous_angle + maximum;
    } else if (step < -maximum) {
        angle = previous_angle - maximum;
    }
    angle = (angle << 20) >> 20;

    coord = ((GsDOBJ2 *)object_address)->coord2;
    coord->coord = D_80058E20;
    RotMatrixZ(angle, &coord->coord);
    RotMatrixX(0x288, &coord->coord);
    coord->flg = 0;
    GsGetLw(coord, &matrix);
    GsSetLightMatrix(&matrix);
    if (*timer > 0) {
        size = *timer * 352;
        if (size > 4096) {
            size = 4096;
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
    GsSortObject4((GsDOBJ2 *)object_address, ot, shift, (u_long *)0x1F800000 + D_8008E7F4);

    if (!inactive) {
        if (show == -1) {
            if (full_size != -1) {
                if (*timer < 30) {
                    (*timer)++;
                }
            } else {
                *timer = 30;
            }
        } else {
            (*timer)--;
        }
    }
    GsSetProjection(camera->projection);
    return angle;
}

// FUNCTION: SBC2.BIN:0x8006C08C
void func_8006C08C(GsOT *ot, BpScore *score, int *timer, int paused, int duration)
{
    SbcScoreLines lines;
    TILE tile;
    DR_MODE mode;
    GsOT_TAG *tag = &ot->org[3];
    BpFont *font = &D_8009B5B8[D_8009B7B4];
    int height = D_8009B5B8[D_8009B7B4].advance_y;
    unsigned char red = font->sprite.r0;
    unsigned char green = font->sprite.g0;
    unsigned char blue = font->sprite.b0;
    short brightness;
    int count;
    int i;
    int x;
    int y;

    if (*timer < 0) {
        return;
    }
    if (*timer < duration / 2) {
        brightness = *timer * 10;
    } else {
        brightness = (duration - *timer) * 10;
    }
    if (brightness > 128) {
        brightness = 128;
    }
    if (brightness < 0) {
        brightness = 0;
    }

    func_8008AF6C(D_8009B7B4, -1, 128, 128, 128);
    for (i = 0; i < 2; i++) {
        lines.widths[i] = func_8006C484(score, lines.text[i], i);
    }
    if (lines.widths[0] + lines.widths[1] >= 34) {
        count = 2;
    } else {
        count = 1;
        if (lines.widths[1]) {
            if (lines.widths[0]) {
                strcat(lines.text[0], D_8008D870);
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
        func_8008ABB0(&ot->org[3], D_8009B7B4, lines.text[i], x, y, 0);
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
        func_8008BA98(tag, &mode);
    }

    func_8008AF6C(D_8009B7B4, 0, red, green, blue);
    if (!paused) {
        if (*timer < duration) {
            (*timer)++;
        } else {
            *timer = -1;
        }
    }
}

// FUNCTION: SBC2.BIN:0x8006C484
int func_8006C484(BpScore *score, char *text, int mode)
{
    char degrees[16];
    int value;

    text[0] = '\0';
    if (mode == 0) {
        if (score->reverse && (*(int *)score->rotations || score->move_index[0] >= 0)) {
            __builtin_memcpy(text, D_8008D928, sizeof(D_8008D928));
        }
        if (score->reverse_bonus) {
            strcat(text, D_8008D934);
        }
        if (score->rotations[1]) {
            value = score->rotations[1] < 0;
            if (score->rotations[0]) {
                value += 2;
                if (score->combined_flag) {
                    value += 2;
                }
            }
            strcat(text, D_8008F08C[value]);
        }
        value = score->rotations[0];
        if (value) {
            if (value < 0) {
                value = -value;
            }
            sprintf(degrees, D_8008D940, value * 180);
            strcat(text, degrees);
        }
    } else {
        value = score->move_index[0];
        if (value >= 0) {
            strcpy(text, D_8008F058[value]);
        }
        value = score->move_index[1];
        if (value >= 0) {
            strcat(text, D_8008D944);
            strcat(text, D_8008F058[value]);
        }
    }

    value = strlen(text);
    while (value && text[value - 1] == ' ') {
        text[value - 1] = '\0';
        value--;
    }
    return value;
}

// FUNCTION: SBC2.BIN:0x8006C684
void func_8006C684(GsOT *ot, int *data, int different)
{
    D_80058ACC = func_8007B160(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: SBC2.BIN:0x8006C6C0
void func_8006C6C0(GsOT *ot, int unused, int *counter, int inactive, int value)
{
    D_80058ACC = func_80081A3C(&ot->org[3], D_80058ACC, counter, value == 1, inactive);
}

// FUNCTION: SBC2.BIN:0x8006C704
void func_8006C704(GsOT *ot, int mode, int *state, int shift, int value)
{
    D_80058ACC = func_8007DC70(&ot->org[3], D_80058ACC, mode, state, shift, value);
}

// FUNCTION: SBC2.BIN:0x8006C754
void func_8006C754(GsOT *ot, int *state, int shift)
{
    D_80058ACC = func_8008190C(ot->org, D_80058ACC, state, shift);
}

// FUNCTION: SBC2.BIN:0x8006C790
void func_8006C790(GsOT *ot, int *data, int different)
{
    D_80058ACC = func_8007B898(&ot->org[3], D_80058ACC, data, different);
}

// FUNCTION: SBC2.BIN:0x8006C7CC
void func_8006C7CC(GsOT *ot, int value, int mode, int first, int second)
{
    func_80077AC8(&ot->org[3], value, mode, first - 0x84, second + 0x50);
    func_80076868(ot, first, second);
}

// FUNCTION: SBC2.BIN:0x8006C830
int func_8006C830(GsOT *ot, SbcRenderPlayer *player, int shift, int limit)
{
    SVECTOR point;
    SVECTOR screen;
    long p, flag;
    long depth;
    int visible;

    memset_800449E8((unsigned char *)&screen, 0, sizeof(screen));
    screen.vx = 0;
    screen.vy = -((Sbc2PlayerReset *)player)->word_4908;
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

// FUNCTION: SBC2.BIN:0x8006C934
void func_8006C934(GsOT *ot, SbcRenderMarker *marker, int frozen, int duration, int angle, int unused)
{
    int scale;

    if (marker->unknown_00 >= 0) {
        if (marker->unknown_00 < duration) {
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
            func_8007693C(ot, scale / 1024);
        }
        if (frozen == 0) {
            ++marker->unknown_00;
            if (marker->unknown_00 >= (duration << 1)) {
                marker->unknown_00 = 0;
            }
        }
    }
}

// FUNCTION: SBC2.BIN:0x8006C9F0
void func_8006C9F0(GsOT *ot, int *times, int stage, int score_addr, int count,
                   int dx, int dy, int mode, int penalty)
{
    BpRunScore *scores = (BpRunScore *)score_addr;
    int i;
    int x, y;
    int split = stage;
    int total;
    int left = -152;

    if (stage > 3) split = 3;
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
            total = func_8005FD70(D_8009B7E4->selection, total, times[split] - times[0], penalty);
            break;
        }
        func_800785D4(ot, left + dx - 8, dy - 31, total, -1);
        func_800769AC(ot, left + dx, dy - 44, mode);
        break;
    default:
        func_80077CE4(ot, x + dx, y + dy, times[split] - times[0]);
        x = left + 28;
        y += 13;
        for (i = 0; i < 3; i++) {
            if (i < split - 1 || stage > 3) {
                func_80078464(ot, x, y, times[i + 1] - times[i]);
            } else if (i < split) {
                func_80078464(ot, x, y, times[i + 1] - times[i]);
            } else {
                func_8008ABB0(&ot->org[3], D_8009B7A8, D_8009A608, x, y, 0);
            }
            y += 9;
        }
        func_800769AC(ot, left, y, mode);
        break;
    }
    split--;
    if (mode != -1) {
        if (split < 0) split = 0;
        func_800789F0(ot, 76, -83, D_8009B588->words[3], D_8009B588->words[split],
                      D_8009B588->words[12]);
        func_80076BBC(ot, stage);
    }
}

// FUNCTION: SBC2.BIN:0x8006CCC4
void func_8006CCC4(GsOT *ot, int *state, int frozen, int value)
{
    int frame = *state;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    func_80078A50(ot, -152, 88, value, frame / 6);
    *state = frame;
}

// FUNCTION: SBC2.BIN:0x8006CD54
void func_8006CD54(GsOT *ot, int *counter, int different, int value, int direction)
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
        sprintf(text, D_8008D968, value);
        func_8008AF6C(D_8009B7B4, 0, 96, 96, 0);
        func_8008ABB0(&ot->org[3], D_8009B7B4, text, x, y, 0);
        func_8008AF6C(D_8009B7B4, 0, 128, 128, 128);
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

// FUNCTION: SBC2.BIN:0x8006CEA8
void func_8006CEA8(GsOT *ot, short *progress)
{
    int selection = D_8009B7E4->selection;
    DVECTOR origin;
    DVECTOR size;
    DVECTOR marker;
    Sbc2MarkerColors colors;
    DR_MODE mode;
    TILE *tile;
    int width;
    int layer = 3;
    int i;
    int offset;
    int blink;

    origin.vx = -144;
    origin.vy = -104;
    size.vx = 112;
    size.vy = 13;
    marker.vx = 4;
    marker.vy = 4;
    colors = D_8008D970;
    tile = (TILE *)D_80058ACC;
    width = size.vx - marker.vx;
    i = VSync(-1) % 30 - 15;
    blink = -(i > 0);
    for (i = 0; i < 8; i++) {
        if (i != 0 || blink) {
            Sbc2MarkerProgress *rider = &((Sbc2MarkerProgress *)progress)[i];
            int rank = rider->rank;

            offset = width * func_8007E0A8(selection, rider->node) / 255;
            ((GsOT_TAG *)tile)->num = 3;
            tile->code = 0x60;
            tile->w = marker.vx;
            tile->h = marker.vy;
            tile->r0 = colors.entries[rank].r;
            tile->g0 = colors.entries[rank].g;
            tile->b0 = colors.entries[rank].b;
            tile->x0 = origin.vx + offset;
            tile->y0 = origin.vy + rank + 1;
            ((GsOT_TAG *)tile)->p = ot->org[layer].p;
            ot->org[layer].p = (unsigned long)tile;
            tile++;
            layer++;
        }
    }
    ((GsOT_TAG *)tile)->num = 3;
    tile->code = 0x60;
    tile->x0 = origin.vx;
    tile->y0 = origin.vy;
    tile->w = size.vx;
    tile->h = size.vy;
    tile->r0 = 255;
    tile->g0 = 255;
    tile->b0 = 255;
    tile->code |= 2;
    ((GsOT_TAG *)tile)->p = ot->org[layer].p;
    ot->org[layer].p = (unsigned long)tile;
    tile++;
    D_80058ACC = (PACKET *)tile;
    SetDrawMode(&mode, 0, 0, GetTPage(0, 0, 0, 0), 0);
    func_8008BA98(&ot->org[layer], &mode);

    i = origin.vx - 8;
    offset = origin.vy + (size.vy - 8) / 2;
    func_8008AF3C(D_8009B7A8, 32, 255, 32);
    func_8008ABB0(&ot->org[3], D_8009B7A8, D_8008D990, i, offset, 0);
    i = origin.vx + size.vx;
    func_8008AF3C(D_8009B7A8, 32, 32, 255);
    func_8008ABB0(&ot->org[3], D_8009B7A8, D_8008D994, i, offset, 0);
    func_8008AF3C(D_8009B7A8, 128, 128, 128);
}

// FUNCTION: SBC2.BIN:0x8006D324
void func_8006D324(int course, int direction)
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
    D_8009A620 = limit;

    switch (course) {
    case 3:
        D_8009A628[0] = D_8008F0A8;
        D_8009A630[0] = 2;
        D_8009A630[1] = 0;
        D_8009A624 = 1;
        break;
    case 5:
        D_8009A628[0] = D_8008F0D0;
        D_8009A628[1] = D_8008F134;
        D_8009A630[1] = 6;
        D_8009A630[0] = course;
        D_8009A624 = 2;
        break;
    case 9:
        D_8009A628[0] = D_8008F1AC;
        D_8009A630[0] = 3;
        D_8009A630[1] = 0;
        D_8009A624 = 1;
        break;
    case 15:
        D_8009A628[0] = D_8008F1E8;
        D_8009A628[1] = D_8008F238;
        D_8009A630[0] = 4;
        D_8009A630[1] = 2;
        D_8009A624 = 2;
        break;
    default:
        D_8009A630[0] = 0;
        D_8009A630[1] = 0;
        D_8009A624 = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < D_8009A624; list++) {
            for (point = 0; point < D_8009A630[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)D_8009A628[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: SBC2.BIN:0x8006D538
void func_8006D538(Sbc2CoursePlayer *player)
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
    func_80072B94();
    previous = &player->previous;
    current = &player->current;
    query = &player->query;
    player->event = 0;

    if (state == 0) {
        if (previous->word_50 == -2 && !previous->mode && !active && !input) {
            int segment;

            delta = previous->surface;
            for (value = 0; value < D_8009A624; value++) {
                if (D_8009A628[value][0].index <= delta &&
                    delta <= D_8009A628[value][D_8009A630[value] - 1].index) {
                    segment = func_8006DE2C(player, D_8009A628[value],
                                            (VECTOR *)&previous->x, value, delta);
                    if (segment >= 0) {
                        player->list = value;
                        player->segment = segment;
                        break;
                    }
                }
            }
            if (value < D_8009A624) {
                start = &D_8009A628[player->list][player->segment].position;
                end = &D_8009A628[player->list][player->segment + 1].position;
                course_angle = ratan2(end->vx - start->vx, end->vz - start->vz);
                delta = (course_angle - direction) << 20 >> 20;
                value = delta > 0 ? -1 : 1;
                delta = delta < 0 ? -delta : delta;
                if (delta <= 0x155) {
                    delta = (course_angle - player->heading) << 20 >> 20;
                    delta = delta < 0 ? -delta : delta;
                    delta = delta > 0x400 ? 0x800 - delta : delta;
                    if (delta >= 0x155) {
                        state = func_8007118C(start, end, (VECTOR *)&previous->x,
                                              (VECTOR *)&current->x);
                    } else if (!player->action) {
                        unsigned int pressed = (buttons ^ old_buttons) & buttons;
                        if ((pressed & D_80090FC6) || (pressed & D_80090FC2)) {
                            state = func_8007118C(start, end, (VECTOR *)&previous->x,
                                                  (VECTOR *)&current->x);
                            if (state == 3) {
                                if (pressed & D_80090FC6) {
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
        start = &D_8009A628[player->list][player->segment].position;
        end = &D_8009A628[player->list][player->segment + 1].position;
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
            if (buttons & D_80090FB0) {
                if (value < 0)
                    delta--;
                else
                    delta = -1;
            } else if (buttons & D_80090FB2) {
                if (value > 0)
                    delta++;
                else
                    delta = 1;
            } else if (!delta) {
                if (old_buttons & D_80090FB0)
                    delta = -1;
                else if (old_buttons & D_80090FB2)
                    delta = 1;
            }
            value += delta;
            player->balance = value;
        }

        player->course_angle = course_angle;
        delta = func_800713E8(start, end, (VECTOR *)&current->x, (VECTOR *)&current->x, speed);
        player->speed = speed;
        player->velocity.vx = (speed >> 6) * (rsin(delta) >> 6);
        player->velocity.vz = (speed >> 6) * (rcos(delta) >> 6);
        func_800705C4((VECTOR *)&current->x, current->surface, current, 0);
        if (current->surface >= 0) {
            delta = func_800705C4((VECTOR *)&current->x, current->surface, query, 1);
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
            func_8007183C(player, (VECTOR *)&previous->x, (VECTOR *)&current->x, current->height);
            func_80071D74(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
        } else {
            query->word_18 = 0;
            *current = *previous;
        }

        if (current->x == end->vx && current->z == end->vz) {
            if (!current->mode && player->segment < D_8009A630[player->list] - 2)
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
        func_8006DF3C(player, player->status);
    }
    player->previous_event = player->event;
    player->current.surface = current->surface;
    player->location.entry = (BpRenderEntry *)&D_8009B570[current->surface];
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

// FUNCTION: SBC2.BIN:0x8006DE2C
int func_8006DE2C(Sbc2CoursePlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index)
{
    int unused[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (D_8009A630[list] - 1 > 0) {
        do {
            if (points[segment].index <= index && index <= points[segment + 1].index) {
                matched = func_8007118C(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < D_8009A630[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: SBC2.BIN:0x8006EF60
unsigned int func_8006EF60(BpModelObject *object, SVECTOR *point, BpSurfaceState *surface)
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

// FUNCTION: SBC2.BIN:0x8006FB68
int func_8006FB68(Sbc2CoursePlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode)
{
    SbcRenderLinks *entry = &D_8009B570[entry_index];
    BpCollisionEntries entries = {entry_index, entry->links[0], entry->links[1],
                                 entry->links[2]};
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
            entry = &D_8009B570[candidate_index];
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
                distance = func_8006FEC0(geometry, segment_start, &local_end,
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
                    distance = func_8006FEC0(geometry, &local_start, &local_end,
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
            func_80073C84(player, &movement, &edge, surface);
            break;
        default:
            func_8007331C(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: SBC2.BIN:0x8006FEC0
int func_8006FEC0(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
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
                if (func_8007301C(triangle[j], triangle[j + 1], start, end, &hit) == -1) {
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
                if (func_8007301C(triangle[j + 1], triangle[j], start, end, &hit) == -1) {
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

// FUNCTION: SBC2.BIN:0x800704D8
int func_800704D8(BpSurfacePlayer *player)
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
    func_800705C4(&player->position, player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        player->surface = surface;
        player->location.entry = (BpRenderEntry *)&D_8009B570[surface];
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

// FUNCTION: SBC2.BIN:0x800705C4
int func_800705C4(VECTOR *position, int start, BpSurfaceState *surface, int mode)
{
    VECTOR local_position;
    SbcRenderLinks *entry;
    int result;
    int i;

    entry = &D_8009B570[start];
    local_position = *position;
    result = func_8006EC5C(&local_position, start, surface, mode);
    if (surface->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->links[2 - i] >= 0) {
                result = func_8006EC5C(&local_position, entry->links[2 - i], surface, mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x800706B8
void func_800706B8(BpSurfaceState *surface, VECTOR *position)
{
    SbcRenderLinks *entry;
    int nx, ny, nz;
    VECTOR squared;
    unsigned int length;
    int magnitude, shift;
    int square_z;
    int dot;
    int dx, dy, dz;
    int denominator;

    entry = &D_8009B570[surface->surface];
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

// FUNCTION: SBC2.BIN:0x80070914
void func_80070914(BpSurfaceState *surface, SVECTOR *delta, SVECTOR *result)
{
    BpSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    SbcRenderLinks *entry = &D_8009B570[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    func_800706B8(&moved, &projected);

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

// FUNCTION: SBC2.BIN:0x80070AA8
unsigned int func_80070AA8(BpSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int nx, ny, nz;
    SbcRenderLinks *entry = &D_8009B570[surface->surface];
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

// FUNCTION: SBC2.BIN:0x80070D20
int func_80070D20(BpSurfaceState *surface, int heading)
{
    SVECTOR sample;
    SVECTOR relative;
    int normal_y;
    int normal_x;
    int normal_z;
    SbcRenderLinks *entry;
    int first_height;
    int second_height;
    int angle;

    normal_y = surface->normal[1];
    normal_x = surface->normal[0];
    normal_z = surface->normal[2];
    entry = &D_8009B570[surface->surface];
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

// FUNCTION: SBC2.BIN:0x80070F40
int func_80070F40(Sbc2CoursePlayer *player, BpSurfaceState *previous, BpSurfaceState *current)
{
    int result = 0;
    VECTOR *start = (VECTOR *)&previous->x;
    VECTOR *end = (VECTOR *)&current->x;
    BpSurfaceState *query = &player->query;
    int entry_index = previous->surface;
    int previous_state = previous->word_50;
    SbcRenderLinks *entry = &D_8009B570[entry_index];
    int offset = ((Sbc2PlayerReset *)player)->word_4908;
    int limit = D_8009A620;
    int height;
    int y;
    int i;

    current->word_50 = 0;
    query->kind = 0;
    query->x = 0;
    query->y = 0x800;
    query->z = 0;
    query->surface = -1;
    query->mode = 2;
    query->height = 0;
    query->word_18 = 0;
    query->word_54 = 0;
    query->word_50 = 0;
    height = func_8006EC5C(end, entry_index, query, 1);
    if (query->surface < 0) {
        for (i = 0; i < 3; i++) {
            if (entry->links[i] >= 0) {
                height = func_8006EC5C(end, entry->links[i], query, 1);
                if (query->surface >= 0) {
                    break;
                }
            }
        }
        if (query->surface < 0) {
            return result;
        }
    }
    if (query->height >= current->height) {
        current->word_50 = -2;
    } else {
        y = end->vy;
        if (current->height < y) {
            y = current->height;
        }
        if (previous_state == -2 || start->vy < height) {
            query->word_18 = -1;
            current->word_50 = -2;
        } else if (y - offset > height + limit) {
            current->word_50 = -1;
        } else if (previous->word_50 == 0) {
            result = func_8006FB68(player, start, end, entry_index, 1);
        } else {
            if (start->vy - offset > height + limit) {
                result = -1;
                player->velocity.vx = 0;
                player->velocity.vy = 0;
                player->velocity.vz = 0;
            }
            current->word_50 = -1;
        }
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x8007118C
int func_8007118C(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection)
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

// FUNCTION: SBC2.BIN:0x800713E8
int func_800713E8(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed)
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

// FUNCTION: SBC2.BIN:0x800716A4
void func_800716A4(unsigned char *scene, SbcGeometryHeader *geometry)
{
    D_8009B570 = (SbcRenderLinks *)(scene + 8);
    D_8009A638 = (unsigned char *)geometry + geometry->offset_08;
    D_8009A63C = (unsigned char *)geometry + geometry->offset_0c;
    D_8009A640 = geometry->count_04;
    D_8009A644 = geometry->count_06;
}

// FUNCTION: SBC2.BIN:0x800716F0
void func_800716F0(void)
{
    int i;
    SbcCourseRecord *record;

    i = 0;
    D_8009A648 = 0;
    D_8009A658 = D_8008F260[D_8009B7E4->selection];
    record = D_8009A658;
    do {
        i++;
        record->active = ~record->value >> 31;
        record++;
    } while (i < 2);
    D_8009A64C = 0;
    D_8009A650 = -1;
    D_8009A654 = 0;
    D_8009B790 = 0;
    switch (D_8009B7E4->selection) {
    case 0:
        D_8009B7A0 = 1;
        D_8009B7B0 = 1;
        break;
    case 1:
        D_8009B7A0 = 1;
        D_8009B7B0 = 4;
        break;
    case 10:
        D_8009B7A0 = 3;
        D_8009B7B0 = 3;
        break;
    case 14:
        D_8009B7A0 = 76;
        D_8009B7B0 = 76;
        break;
    default:
        D_8009B7A0 = 1;
        D_8009B7B0 = 4;
        break;
    }
    func_80072B94();
}

// FUNCTION: SBC2.BIN:0x8007183C
unsigned short func_8007183C(Sbc2CoursePlayer *player, VECTOR *previous, VECTOR *current, int height)
{
    VECTOR a, b, hit;
    SVECTOR movement, edge;
    SbcContactState *contact = (SbcContactState *)((char *)player + 0x734);
    BpRenderEntry *entry = player->location.entry;
    unsigned short *indices = *(unsigned short **)(entry->unknown_12 + 6);
    unsigned short count = *(unsigned short *)(entry->unknown_12 + 2);
    short mode = *(signed char *)((char *)player + 0x4926);
    int result = 0;
    int flag = 0;
    int state = *(int *)((char *)player + 0x48C0);
    int i, speed;

    movement.vx = current->vx - previous->vx;
    movement.vy = 0;
    movement.vz = current->vz - previous->vz;
    if (((Sbc2ForcePlayer *)player)->reverse == 0)
        ratan2(-movement.vx, -movement.vz);
    else
        ratan2(movement.vx, movement.vz);

    speed = func_8008A2A8(movement.vx, movement.vz) * 108000 / 170500;
    if (speed < D_8009A64C && mode <= 0)
        D_8009A64C = speed;

    for (i = 0; i < count; i++) {
        SbcCourseEdge *segment = &D_8009A63C[indices[i]];
        SbcCourseVertex *first, *second;
        int surface;
        int j, status, limit;

        if (D_8008EECC != -1) {
            first = &D_8009A638[segment->first];
            second = &D_8009A638[segment->second];
        } else {
            first = &D_8009A638[segment->second];
            second = &D_8009A638[segment->first];
        }
        surface = segment->surface;
        if (!result && segment->first == segment->second) {
            if (contact->timer && contact->edge == indices[i])
                continue;
            status = segment->first;
            for (j = 0; j < D_8009A65C; j++) {
                if (status == D_8009A660[j])
                    break;
            }
            if (j < D_8009A65C)
                continue;
            a.vx = first->x;
            a.vy = height;
            a.vz = first->z;
            status = func_80072468(player, previous, current, &a, surface);
            D_8009A660[D_8009A65C++] = segment->first;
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
            status = func_80072D28(&a, &b, previous, current, &hit);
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
                func_8007331C(player, &movement, &edge, surface);
                result = surface;
                break;
            case 6: case 76:
                a.vx = b.vx - a.vx;
                a.vy = 0;
                a.vz = b.vz - a.vz;
                edge.vx = a.vx;
                edge.vy = a.vy;
                edge.vz = a.vz;
                func_80073C84(player, &movement, &edge, surface);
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
        int countdown = D_8009A648;
        *(short *)((char *)player + 0x48C8) = flag;
        *(int *)((char *)player + 0x48C0) = state;
        if (countdown && mode <= 0)
            D_8009A648 = countdown - 1;
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x80071D74
void func_80071D74(Sbc2CoursePlayer *player, VECTOR *previous, VECTOR *current)
{
    Sbc2EventPlayer *events = (Sbc2EventPlayer *)player;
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

    __builtin_memcpy(samples, D_8008DCE8, sizeof(samples));
    for (i = 0; i < count; i++) {
        SbcCourseEdge *segment = &D_8009A63C[indices[i]];
        SbcCourseVertex *first, *second;
        int surface, index, j;

        if (D_8008EECC != -1) {
            first = &D_8009A638[segment->first];
            second = &D_8009A638[segment->second];
        } else {
            first = &D_8009A638[segment->second];
            second = &D_8009A638[segment->first];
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
            index = func_80072D28(&a, &b, previous, current, &hit);
            if (index == -1) {
                switch (surface) {
                case 49:
                    if (events->state == 1)
                        events->state++;
                    break;
                case 50:
                    if (events->state == 2)
                        events->state++;
                    break;
                case 52:
                    if (events->state == 3)
                        events->state++;
                    if (events->progress->limit < 0)
                        events->progress->limit = 0;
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
                            func_800756C8(&events->scores[slot]);
                            events->scores[slot].score.origin_x = previous->vx;
                            events->scores[slot].score.origin_z = previous->vz;
                            events->scores[slot].score.unknown_26 = 0;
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
                    switch (D_8009B7E4->selection) {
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
                                func_8006AB50(34);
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
                        D_8009A650 = -1;
                        D_8009A64C = 4096;
                    }
                    break;
                case 54:
                    if (!mode && volume) {
                        int offset = D_8009A654 * sizeof(SbcCourseRecord);
                        SbcCourseRecord *record = (SbcCourseRecord *)(offset + (int)D_8009A658);
                        if (record->value < D_8009A64C && D_8009A650 && record->active)
                            func_8006AB50(record->unknown_02);
                        D_8009A658[D_8009A654].active = 0;
                        D_8009A654++;
                        if (D_8009A654 > 1)
                            D_8009A654 = 1;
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
                    if (mode <= 0 && --D_8009A654 < 0)
                        D_8009A654 = 0;
                    break;
                case 25: case 26: case 27: case 28: case 29: case 30: case 31:
                    events->surface_a = D_8009B7A0;
                    break;
                case 33: case 34: case 35: case 36:
                    events->surface_b = D_8009B7B0;
                    break;
                }
            }
            break;
        }
    }
    if (!events->current.mode)
        events->surface_value = func_80066BFC(&events->tuning, events->surface_mode);
    if (D_8009A648 && mode <= 0)
        D_8009A648--;
}





// FUNCTION: SBC2.BIN:0x80072468
int func_80072468(Sbc2CoursePlayer *player, VECTOR *previous, VECTOR *current,
                  VECTOR *point, int surface)
{
    VECTOR from_previous, from_current;
    SVECTOR movement, edge;
    VECTOR squares, normal;
    int distance, start_distance, line_distance;
    int outer, inner, height, top;
    int projection;
    int result, side, mode, sample;
    /* The same scratch values hold the lengths, projections and response terms. */
    long scalar;

    memset_800449E8((unsigned char *)&edge, 0, sizeof(edge));
    edge.vx = current->vx - previous->vx;
    edge.vy = 0;
    edge.vz = current->vz - previous->vz;
    movement = edge;
    memset_800449E8((unsigned char *)&normal, 0, sizeof(normal));
    normal.vx = movement.vz;
    normal.vy = 0;
    normal.vz = -movement.vx;
    squares = normal;
    height = point->vy;
    mode = ((Sbc2EventPlayer *)player)->mode;
    side = -1;
    sample = -1;
    result = 0;

    switch ((unsigned int)surface) {
    case 0x39:
        if (D_8009B7E4->selection == 9) {
            outer = 0x200;
            inner = 0x200;
            surface = 1;
        } else {
            outer = 0x300;
            inner = 0x100;
        }
        height -= 0xD00;
        break;
    case 0x3A:
        outer = 0x100;
        inner = 0x100;
        height -= 0xD00;
        if (D_8009B7E4->selection == 9)
            surface = 1;
        break;
    case 0x3B:
        outer = 0x600;
        inner = 0x300;
        height -= 0x2800;
        if (D_8009B7E4->selection == 9)
            surface = 1;
        break;
    case 0x3C:
        outer = 0x80;
        inner = 0x80;
        height -= 0xD00;
        break;
    default:
        goto done;
    }

    top = previous->vy;
    if (top < current->vy)
        top = current->vy;
    scalar = 0;
    if (top < height) {
        distance = outer + 1;
    } else {
        distance = squares.vx * (point->vx - previous->vx) +
                   squares.vz * (point->vz - previous->vz);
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
            : : "r" (&squares) : "memory");
        scalar = SquareRoot0(squares.vx + squares.vz);
        if (scalar)
            distance /= scalar;
    }
    if (distance > outer || !scalar)
        goto done;

    line_distance = distance;
    from_previous.vx = point->vx - previous->vx;
    from_previous.vy = 0;
    from_previous.vz = point->vz - previous->vz;
    from_current.vx = point->vx - current->vx;
    from_current.vy = 0;
    from_current.vz = point->vz - current->vz;
    scalar = movement.vx * from_previous.vx + movement.vz * from_previous.vz;
    projection = movement.vx * from_current.vx + movement.vz * from_current.vz;
    if ((scalar > 0 && projection > 0) || (scalar < 0 && projection < 0)) {
        squares.vx = point->vx - current->vx;
        squares.vz = point->vz - current->vz;
        distance = squares.vx * (point->vx - current->vx) +
                   squares.vz * (point->vz - current->vz);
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
        scalar = SquareRoot0(squares.vx + squares.vz);
        if (scalar)
            distance /= scalar;
    }
    if (distance > outer)
        goto done;

    squares.vx = point->vx - previous->vx;
    squares.vz = point->vz - previous->vz;
    start_distance = squares.vx * (point->vx - previous->vx) +
               squares.vz * (point->vz - previous->vz);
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
    scalar = SquareRoot0(squares.vx + squares.vz);
    if (scalar)
        start_distance /= scalar;

    if (start_distance > inner && distance <= inner) {
        if (line_distance < inner / 4) {
            result = -2;
            edge.vx = movement.vz;
            edge.vy = 0;
            edge.vz = -movement.vx;
            scalar = 0;
        } else {
            result = -1;
            scalar = (short)(movement.vz / 3);
            projection = -movement.vx / 3;
            edge.vx = movement.vx + scalar * side;
            edge.vy = 0;
            edge.vz = movement.vz + projection * side;
            if (side < 0) {
                edge.vx = -edge.vx;
                edge.vz = -edge.vz;
            }
            scalar = ratan2(inner - line_distance, inner);
            scalar = scalar < 0 ? -scalar : scalar;
            if (scalar <= 0x400)
                scalar = scalar * 90 / 0x400 + 15;
            else
                scalar = (0x800 - scalar) * 90 / 0x400 + 15;
        }
        if (surface != 0x3C) {
            D_8009B790 = scalar;
            func_8007331C(player, &movement, &edge, surface);
            D_8009B790 = 0;
        }
    } else if (start_distance > outer && D_8009B7E4->selection != 8) {
        sample = 31;
    }
    if (sample >= 0 && !mode)
        func_80016860(sample, ((Sbc2EventPlayer *)player)->volume);
done:
    return result;
}

// FUNCTION: SBC2.BIN:0x80072B94
void func_80072B94(void)
{
    int *entry;
    int i;
    int empty;

    D_8009A65C = 0;
    empty = -1;
    i = 63;
    entry = &D_8009A660[63];
    do {
        *entry = empty;
        i--;
        entry--;
    } while (i >= 0);
}

// FUNCTION: SBC2.BIN:0x80072BC4
int func_80072BC4(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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
    return func_8008A41C(start, end, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: SBC2.BIN:0x80072D28
int func_80072D28(VECTOR *start, VECTOR *end, VECTOR *edge_start,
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

// FUNCTION: SBC2.BIN:0x8007301C
int func_8007301C(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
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

// FUNCTION: SBC2.BIN:0x8007331C
void func_8007331C(Sbc2CoursePlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short state = ((SbcRenderPlayer *)player)->view->state;
    int volume = ((Sbc2EventPlayer *)player)->volume;
    int mode = ((Sbc2EventPlayer *)player)->mode;
    int rank = ((Sbc2MarkerProgress *)((Sbc2EventPlayer *)player)->progress)->rank;
    Sbc2ImpactState *impact = (Sbc2ImpactState *)&((Sbc2PlayerReset *)player)->mode;
    Sbc2ImpactTable loss = D_8008DE68;
    Sbc2ImpactTable thresholds = D_8008DE88;
    int angle, distance, edge_angle, movement_angle, speed, converted;
    int backwards, reflected, incidence, group, sample, degrees, effective_angle;
    int intensity, level, reaction, turn;

    if (((Sbc2ForcePlayer *)player)->reverse == 0)
        angle = ratan2(-movement->vx, -movement->vz);
    else
        angle = ratan2(movement->vx, movement->vz);
    angle = (int)((unsigned int)(angle - player->heading) << 20) >> 20;
    backwards = (angle < -1024 || angle > 1024) ? -1 : 0;

    angle = movement->vx;
    distance = angle * angle;
    angle = movement->vz;
    distance += angle * angle;
    distance = SquareRoot0(distance);
    distance *= 480;
    edge_angle = ratan2(edge->vx, edge->vz);
    movement_angle = ratan2(movement->vx, movement->vz);
    angle = player->velocity.vx >> 6;
    speed = angle * angle;
    angle = player->velocity.vz >> 6;
    speed = SquareRoot12(speed + angle * angle);

    angle = (int)((unsigned int)(movement_angle - edge_angle) << 20) >> 20;
    reflected = edge_angle - angle;
    incidence = __builtin_abs(angle);
    if (incidence > 1024)
        angle = 2048 - incidence;
    else
        angle = incidence;

    switch (surface) {
    case 5:
    case 7:
    case 29:
    case 34:
    case 35:
        if (D_8009B7E4->selection == 5) {
            group = 1;
            sample = 30;
            break;
        }
        /* fall through */
    case 3:
    case 9:
    case 10:
    case 27:
    case 30:
        group = 1;
        sample = 11;
        break;
    case 4:
        group = 2;
        sample = 30;
        break;
    case 11:
    case 12:
    case 28:
    case 31:
    case 33:
    case 57:
    case 58:
    case 59:
        group = 3;
        sample = 30;
        break;
    case 70:
        group = 4;
        sample = 12;
        break;
    case 1:
    case 2:
    default:
        group = 0;
        sample = 10;
        break;
    }

    if (sample >= 0 && !D_8009A648) {
        if (!mode && state != 3) {
            func_80016860(sample, ((Sbc2EventPlayer *)player)->volume);
            D_8009A648 = 15;
        }
        sample = -1;
    }
    converted = distance * 36 / 10 * 17 / 0xB000;
    degrees = angle * 90 / 1024;
    effective_angle = D_8009B790;
    if (!effective_angle)
        effective_angle = degrees;
    intensity = (converted - 40) * 75 + (effective_angle - 15) * 100;
    for (level = 0; level < 3; level++) {
        if (intensity < thresholds.values[group][level])
            break;
    }
    switch (level) {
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
        if (surface == 70) {
            reaction = 3;
            sample = 8;
        } else {
            reaction = 4;
            sample = 7;
        }
        break;
    }
    if (converted > 40 && degrees > 75 && surface != 70) {
        sample = 9;
        reaction = 5;
    }
    if (effective_angle < 16 || converted < 40)
        reaction = 0;

    level = converted / 40;
    if (level > 2)
        level = 2;
    angle = degrees / 5;
    group = 9000 - angle * loss.values[group][level];
    if (group < 100)
        group = 100;

    if (level != 2) {
        if (degrees < 60)
            turn = level == 0 ? 1 : 2;
        else
            turn = 3;
    } else {
        turn = degrees < 45 ? 2 : 3;
    }
    switch (turn) {
    case 1:
        angle = player->heading;
        break;
    case 2:
    case 3:
        angle = reflected;
        if (turn == 3) {
            impact->timer = 90;
            angle -= 2048;
        }
        if (!((Sbc2ForcePlayer *)player)->reverse)
            angle -= 2048;
        if (backwards)
            angle -= 2048;
        break;
    }
    if (!impact->previous_event)
        player->heading = (int)((unsigned int)angle << 20) >> 20;

    angle = -1;
    switch (reaction) {
    case 0:
        break;
    case 1:
        impact->duration = incidence > 1024 ? -30 : 30;
        impact->input = impact->duration;
        angle = 45;
        break;
    case 2:
        impact->duration = incidence > 1024 ? -15 : 15;
        impact->input = impact->duration;
        angle = 45;
        break;
    case 3:
        if (!player->active) {
            player->active = 1;
            ((Sbc2PlayerReset *)player)->mode = incidence <= 1024 ? 2 : 1;
            ((Sbc2PlayerReset *)player)->deceleration = player->speed;
            if (*(short *)((SbcRenderPlayer *)player)->unknown_4920 && ((SbcRenderPlayer *)player)->view->state != 3)
                ((SbcHudPlayerView *)player)->value_cde++;
        }
        if (((Sbc2EventPlayer *)player)->volume)
            func_80016860(7, ((Sbc2EventPlayer *)player)->volume);
        angle = 45;
        break;
    case 4:
        if (!player->active) {
            player->active = 2;
            ((Sbc2PlayerReset *)player)->mode = 3;
            ((Sbc2PlayerReset *)player)->deceleration = player->speed;
            if (*(short *)((SbcRenderPlayer *)player)->unknown_4920 && ((SbcRenderPlayer *)player)->view->state != 3)
                ((SbcHudPlayerView *)player)->value_cde++;
        }
        if (((Sbc2EventPlayer *)player)->volume)
            func_80016860(8, ((Sbc2EventPlayer *)player)->volume);
        break;
    case 5:
        if (!player->active) {
            player->active = 2;
            ((Sbc2PlayerReset *)player)->mode = 4;
            ((Sbc2PlayerReset *)player)->deceleration = player->speed;
            if (*(short *)((SbcRenderPlayer *)player)->unknown_4920 && ((SbcRenderPlayer *)player)->view->state != 3)
                ((SbcHudPlayerView *)player)->value_cde++;
        }
        if (((Sbc2EventPlayer *)player)->volume)
            func_80016860(8, ((Sbc2EventPlayer *)player)->volume);
        break;
    }
    if (!mode && volume && state != 3 && angle >= 0)
        func_8006AB94(angle, rank);

    impact->word_10 = impact->word_14 = 0;
    if (!impact->previous_event)
        impact->word_20 = 0;
    speed = speed * group / 10000;
    if (speed <= 0x3983)
        speed = 0x3983;
    player->velocity.vx = (speed >> 6) * (rsin(reflected) >> 6);
    player->velocity.vz = (speed >> 6) * (rcos(reflected) >> 6);
    angle = player->velocity.vx >> 6;
    distance = angle * angle;
    angle = player->velocity.vz >> 6;
    distance += angle * angle;
    distance = SquareRoot12(distance);
    player->speed = distance;

    if (sample >= 0 && !D_8009A648) {
        if (!mode && state != 3) {
            func_80016860(sample, ((Sbc2EventPlayer *)player)->volume);
            D_8009A648 = 15;
        }
    }
    if (mode <= 0)
        D_8009A650 = 0;
    impact->event = -1;
}

// FUNCTION: SBC2.BIN:0x80073C84
void func_80073C84(Sbc2CoursePlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short mode = ((Sbc2EventPlayer *)player)->mode;
    int edge_angle, movement_angle, angle, speed;

    edge_angle = ratan2(edge->vx, edge->vz);
    movement_angle = ratan2(movement->vx, movement->vz);
    angle = (int)((unsigned int)(movement_angle - edge_angle) << 20) >> 20;
    if (angle < -1024 || angle > 1024) {
        edge_angle = edge_angle > 0 ? edge_angle - 2048 : edge_angle + 2048;
        angle = (int)((unsigned int)(movement_angle - edge_angle) << 20) >> 20;
    }

    speed = player->speed;
    speed = (speed >> 6) * (rcos(angle) >> 6);
    player->velocity.vx = (speed >> 6) * (rsin(edge_angle) >> 6);
    player->velocity.vz = (speed >> 6) * (rcos(edge_angle) >> 6);
    angle = player->velocity.vx >> 6;
    speed = angle * angle;
    angle = player->velocity.vz >> 6;
    player->speed = SquareRoot12(speed + angle * angle);

    if (((Sbc2PlayerReset *)player)->value_490c == -1) {
        player->speed = 0;
        player->velocity.vx = 0;
        player->velocity.vz = 0;
    }
    ((Sbc2PlayerReset *)player)->value_490c = -1;
    if (mode <= 0)
        D_8009A650 = 0;
}

// FUNCTION: SBC2.BIN:0x80073DE4
int func_80073DE4(Sbc2ForcePlayer *player, int timer, int hold)
{
    short mode = ((Sbc2EventPlayer *)player)->mode;
    int action;

    if (timer == -1)
        timer = 130;
    else if (timer == -2)
        timer = 70;

    if (timer > 70) {
        func_80073F98(player, 96, 1, 0);
        if (!hold || timer > 71)
            timer--;
    } else if (timer > 40) {
        if (timer == 70) {
            *(int *)&player->unknown_000[0x7C8] = 0;
            if (mode <= 0) {
                func_80016860(16, 128);
                func_8006AB50(0);
                if (((Sbc2EventPlayer *)player)->progress->position & 1)
                    D_8009B59C = 1;
                else
                    D_8009B59C = 2;
                func_80080E28(D_8009B59C);
            }
        }
        func_80073F98(player, 97, 1, 0);
        timer--;
    } else if (timer > 30) {
        timer--;
    } else {
        if (timer == 30) {
            func_80080EE4(D_8009B59C);
            func_8008B3C8(&((BpPlayerReset *)player)->rotation);
            func_80063F08(player, 0);
            if (mode <= 0) {
                func_80016860(25, 128);
                func_8006AB50(1);
            }
        }
        action = 98;
        if (timer <= 10)
            action = player->reverse + 36;
        func_80073F98(player, action, 1, -1);
        timer--;
    }
    return timer;
}

// FUNCTION: SBC2.BIN:0x80073F98
void func_80073F98(Sbc2ForcePlayer *player, int action, int mode, int update)
{
    BpMotionState *motion = ((Sbc2MotionPlayer *)player)->motion;
    BpSurfaceState query;
    VECTOR *current, *previous;
    int value, height;
    long saved_y;

    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    query.x = 0;
    query.y = 0x800;
    query.z = 0;
    query.surface = -1;
    query.mode = 2;
    query.height = 0;
    query.word_18 = 0;
    query.word_54 = 0;
    query.word_50 = 0;
    func_8008B3C8(&((Sbc2PlayerCoordinates *)player)->body_rotation);
    func_800704D8((BpSurfacePlayer *)player);
    current = (VECTOR *)&((Sbc2CoursePlayer *)player)->current.x;
    previous = (VECTOR *)&((Sbc2CoursePlayer *)player)->previous.x;
    if (update == -1) {
        value = ((((Sbc2CoursePlayer *)player)->velocity.vx >> 4) / 30) >> 6;
        height = value * value;
        value = ((((Sbc2CoursePlayer *)player)->velocity.vz >> 4) / 30) >> 6;
        ((Sbc2CoursePlayer *)player)->speed = SquareRoot12(height + value * value);
        func_8006355C((Sbc2SurfaceMotionPlayer *)player);
        func_8006D538((Sbc2CoursePlayer *)player);
    } else {
        height = func_8006EC5C(current, ((Sbc2CoursePlayer *)player)->current.surface, &query, 0);
        query.x = 0;
        query.y = 0x800;
        query.z = 0;
        query.surface = -1;
        query.mode = 2;
        query.height = 0;
        query.word_18 = 0;
        query.word_54 = 0;
        query.word_50 = 0;
        value = func_8006EC5C(current, ((Sbc2CoursePlayer *)player)->current.surface, &query, 1);
        if (query.surface >= 0 && value < height && ((Sbc2CoursePlayer *)player)->current.y <= value)
            height = value;
        current->vy = height;
    }
    func_80061E5C(motion, (int *)current);
    func_800669BC(&((Sbc2SamplePlayer *)player)->playback, action, mode, 0);
    saved_y = ((Sbc2PlayerCoordinates *)player)->secondary_coordinate.coord.t[1];
    ((Sbc2SamplePlayer *)player)->playback.animation.word_4e0 = action;
    ((Sbc2PlayerCoordinates *)player)->body_coordinate.coord = D_80058E20;
    ((Sbc2PlayerCoordinates *)player)->secondary_coordinate.coord = D_80058E20;
    RotMatrixY(((Sbc2PlayerCoordinates *)player)->body_rotation.vy, &((Sbc2PlayerCoordinates *)player)->body_coordinate.coord);
    RotMatrixX(((Sbc2PlayerCoordinates *)player)->secondary_pitch, &((Sbc2PlayerCoordinates *)player)->secondary_coordinate.coord);
    ((Sbc2PlayerCoordinates *)player)->secondary_coordinate.coord.t[1] = saved_y;
    ((Sbc2PlayerCoordinates *)player)->body_coordinate.flg = 0;
    ((Sbc2PlayerCoordinates *)player)->secondary_coordinate.flg = 0;

    switch (((Sbc2CoursePlayer *)player)->current.mode) {
    case 0:
        update = 1;
        break;
    case 1:
    case 2:
        update = 0;
        break;
    default:
        update = 1;
        break;
    }
    func_8007A708(((SbcInitPlayer *)player)->effects, current->vx - previous->vx,
                  current->vy - previous->vy, current->vz - previous->vz, update);
    for (update = 2; update != 0; update--)
        ((Sbc2SurfaceHistory *)player)->samples[update] = ((Sbc2SurfaceHistory *)player)->samples[update - 1];
}

// FUNCTION: SBC2.BIN:0x800742F8
int func_800742F8(SbcTurnPlayer *player, SbcTurnPlayer *second)
{
    SbcResultAnimation animations[3];
    int remaining;
    int sample;
    int volume;
    short *airborne = &((SbcInputPlayer *)player)->airborne;
    unsigned int previous;
    int delay = 0;
    int sound;
    int limit;
    unsigned int buttons;
    int frame;
    int i, position;

    remaining = 30;
    sample = -1;
    volume = 128;
    sound = 13;
    limit = 8;
    if (D_80058090.value_14 >= 0) {
        limit = D_80058090.value_14 + 1;
    }
    for (i = 0; i < 3; i++) {
        Sbc2FinishPlayer *rider = (Sbc2FinishPlayer *)D_8009B590[i];

        rider->value_4920 = 0;
        rider->word_7cc = 0;
        rider->word_7d0 = 0;
        position = ((Sbc2FinishPlayer *)D_8009B590[i])->progress->position;
        if (position == 1) {
            animations[i].animations[0] = 90;
            animations[i].animations[1] = 91;
            animations[i].end = 0;
            if (i == 0) {
                sample = 35;
                if (rand() & 1) {
                    sample = 34;
                }
            }
        } else if (position <= limit) {
            animations[i].animations[0] = 92;
            animations[i].animations[1] = 93;
            animations[i].end = 0;
            if (i == 0) {
                sample = 35;
                if (rand() & 1) {
                    sample = 34;
                }
            }
        } else {
            animations[i].animations[0] = 94;
            animations[i].animations[1] = 95;
            animations[i].end = 0;
            if (i == 0) {
                sample = 37;
                if (rand() & 1) {
                    sample = 36;
                }
                sound = 14;
            }
        }
        animations[i].index = 0;
        animations[i].step = 1;
        rider->velocity.vx /= 2;
        rider->velocity.vz /= 2;
    }
    func_80015C8C(0x5CE, 0x100000, sound, volume);
    func_8006AB50(10);
    ((Sbc2PlayerReset *)player)->word_0754 = 0;
    ((Sbc2PlayerReset *)player)->value_001a = 0;
    frame = 0;
    buttons = 0;
    D_8009B818 = 0;
    do {
        func_8005BA48();
        previous = buttons;
        buttons = func_800761C4();
        func_80076278(buttons);
        func_8005BBA0(D_8009B78C[0], D_8009B818);
        if (remaining) {
            unsigned int second_buttons;
            if (delay) {
                delay--;
                buttons = 0;
                second_buttons = 0;
            } else {
                if (!*airborne) {
                    remaining--;
                    buttons = D_80090FB0 | D_80090FB8;
                } else {
                    buttons = D_80090FB8;
                }
                second_buttons = buttons;
            }
            ((SbcInputPlayer *)player)->buttons = buttons;
            if (second) {
                ((SbcInputPlayer *)second)->buttons = second_buttons;
            }
            func_80066FB0(player, 0, 0);
            if (second) {
                func_80066FB0(second, 0, 0);
            }
            ((SbcInputPlayer *)D_8009B590[2])->buttons = 0;
            func_80066FB0((SbcTurnPlayer *)D_8009B590[2], 0, 0);
            if (!remaining) {
                func_8006AB94(sample, *(short *)D_8009B7E4->unknown_00);
            }
        } else {
            for (i = 0; i < 3; i++) {
                SbcResultAnimation *anim = &animations[i];
                if (((Sbc2SamplePlayer *)D_8009B590[i])->playback.animation.word_4e0 == anim->animations[0] &&
                    ((Sbc2SamplePlayer *)D_8009B590[i])->playback.animation.word_4dc == -1) {
                    anim->index = 1;
                    anim->step = 2;
                }
                func_80073F98((Sbc2ForcePlayer *)D_8009B590[i], anim->animations[anim->index], anim->step, 0);
            }
        }
        func_8005FC9C(2, -1);
        func_8005EDE0(player, ((Sbc2PlayerReset *)player)->distance);
        func_8005D744(5, 5, -1);
        if ((buttons ^ previous) & buttons & D_80090FCA) {
            frame = frame < 180 ? 180 : frame;
        }
        if (frame >= 180) {
            position = D_8009B818 + 5;
            if (position < 256) {
                D_8009B818 = position;
            } else {
                D_8009B818 = 255;
            }
        }
        if (D_8009B818 && volume) {
            func_80015D84(0x100000, volume);
            volume -= 3;
            if (volume < 0) {
                volume = 0;
            }
        }
        frame++;
    } while (D_8009B818 != 255);
    SpuSetKey(0, 0x100000);
    return -1;
}

// FUNCTION: SBC2.BIN:0x8007476C
void func_8007476C(SbcTurnPlayer *player, SbcTurnPlayer *second)
{
    SbcResultAnimation animations[3];
    int frame, i;
    unsigned int buttons, previous, secondary;

    ((Sbc2PlayerReset *)player)->secondary_pitch = 0;
    ((Sbc2FinishPlayer *)player)->value_4920 = 0;
    if (second) {
        ((Sbc2PlayerReset *)second)->secondary_pitch = 0;
        ((Sbc2FinishPlayer *)second)->value_4920 = 0;
    }
    for (frame = 0; frame < 3; frame++) {
        animations[frame].animations[0] = 94;
        animations[frame].animations[1] = 95;
        animations[frame].end = 0;
        animations[frame].index = 0;
        animations[frame].step = 1;
    }
    frame = 0;
    buttons = 0;
    *(int *)((unsigned char *)player + 0x7EC) = 0;
    D_8009B7E0 = 0;
    func_8006AB50(33);
    for (;;) {
        func_8005BA48();
        previous = buttons;
        buttons = func_800761C4();
        secondary = func_80076278(buttons);
        ((SbcInputPlayer *)player)->buttons = buttons;
        if (second) {
            ((SbcInputPlayer *)second)->buttons = secondary;
        }
        func_8005BC78(D_8009B78C[0], D_8009B7E0);
        for (i = 0; i < 3; i++) {
            SbcResultAnimation *anim = &animations[i];
            if (((Sbc2SamplePlayer *)D_8009B590[i])->playback.animation.word_4e0 == anim->animations[0] + anim->end &&
                ((Sbc2SamplePlayer *)D_8009B590[i])->playback.animation.word_4dc == -1) {
                anim->index = 1;
                anim->step = 2;
            }
            func_80073F98((Sbc2ForcePlayer *)D_8009B590[i], anim->animations[anim->index] + animations[0].end,
                          anim->step, 0);
        }
        func_8005FC9C(2, -1);
        func_8005EDE0(player, ((Sbc2PlayerReset *)player)->distance);
        func_8005D744(5, 5, -1);
        if ((buttons ^ previous) & buttons & D_80090FCA) {
            frame = frame < 180 ? 180 : frame;
        }
        if (D_8009B7E0 == 255) {
            break;
        }
        if (frame >= 180) {
            int fade = D_8009B7E0 + 5;
            if (fade > 255) {
                fade = 255;
            }
            D_8009B7E0 = fade;
        }
        frame++;
    }
}

// FUNCTION: SBC2.BIN:0x8007498C
void func_8007498C(void)
{
    D_8009A760 = 0;
}

// FUNCTION: SBC2.BIN:0x8007499C
void func_8007499C(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_8008F2D8) {
        D_8008F2DA += 10;
        if (D_8008F2DA > 255) {
            D_8008F2DA = 255;
            D_8008F2D8 = 0;
        }
    } else {
        D_8008F2DA -= 10;
        if (D_8008F2DA < 0) {
            D_8008F2DA = 0;
            D_8008F2D8 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_8008F2DA;
    tile.g0 = D_8008F2DA;
    tile.b0 = D_8008F2DA;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_8008BA98(ot->org, &mode);
}

// FUNCTION: SBC2.BIN:0x80074EAC
int func_80074EAC(GsOT *ot, char **items, short count, short x, short y,
                  unsigned int buttons, unsigned int previous)
{
    int i;
    short width = D_8009B5B8[D_8009B7B4].sprite.w * 32;
    short height = D_8009B5B8[D_8009B7B4].sprite.h;
    int result;
    TILE tile;
    DR_MODE mode;
    int row;

    if (!items[D_8009A760]) {
        for (i = 0; i < count; i++) {
            if (items[i])
                break;
        }
        D_8009A760 = i;
    }

    if ((buttons ^ previous) & buttons & 0x40) {
        result = D_8009A760;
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
                if (--D_8009A760 < 0)
                    D_8009A760 = count - 1;
            } while (!items[D_8009A760]);
        }
        if ((buttons ^ previous) & buttons & 0x4000) {
            if (ot)
                func_80016860(0x11, 0x80);
            do {
                if (++D_8009A760 == count)
                    D_8009A760 = 0;
            } while (!items[D_8009A760]);
        }
    }

    if (!items[D_8009A760]) {
        for (i = 0; i < count; i++) {
            if (items[i])
                break;
        }
        D_8009A760 = i;
    }

    if (ot) {
        func_8008AF6C(D_8009B7B4, 0, 128, 128, 128);
        for (i = 0, row = 0; i < count; i++) {
            if (items[i]) {
                if (i == D_8009A760) {
                    func_8008AF6C(D_8009B7B4, 0, 0, 255, 0);
                    func_8008AC44(&ot->org[3], D_8009B7B4, items[i], x, y + row, 0);
                    if (x < 0) {
                        short left = -width / 2;
                        short top = (y + row) * height - (D_80058E18 >> 1);

                        if (D_8008F2D8) {
                            D_8008F2DA += 10;
                            if (D_8008F2DA > 255) {
                                D_8008F2DA = 255;
                                D_8008F2D8 = 0;
                            }
                        } else {
                            D_8008F2DA -= 10;
                            if (D_8008F2DA < 0) {
                                D_8008F2DA = 0;
                                D_8008F2D8 = -1;
                            }
                        }
                        ((GsOT_TAG *)&tile)->num = 3;
                        tile.code = 0x60;
                        tile.x0 = left;
                        tile.y0 = top;
                        tile.w = width;
                        tile.h = height;
                        tile.code |= 2;
                        tile.r0 = D_8008F2DA;
                        tile.g0 = D_8008F2DA;
                        tile.b0 = D_8008F2DA;
                        *(TILE *)D_80058ACC = tile;
                        ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
                        ot->org->p = (unsigned long)D_80058ACC;
                        D_80058ACC += sizeof(TILE);
                        SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
                        /* Keep the two mode address calculations separate on PSX GCC. */
                        do {
                            break;
                        } while (0);
                        func_8008BA98(ot->org, &mode);
                    } else {
                        func_8008AC44(&ot->org[3], D_8009B7B4, D_8008DFE4, x - 2, y + row, 0);
                    }
                    func_8008AF6C(D_8009B7B4, 0, 128, 128, 128);
                } else {
                    func_8008AC44(&ot->org[3], D_8009B7B4, items[i], x, y + row, 0);
                }
                row++;
            }
        }
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x80075468
void func_80075468(int course)
{
    D_8009A768.entries = D_8008F2E0[course];
    D_8009B568 = D_80090E10[course];
}

// FUNCTION: SBC2.BIN:0x800754B4
void func_800754B4(void)
{
    int course = 0;
    short *base = D_8008F2E0[0];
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

// FUNCTION: SBC2.BIN:0x80075510
void func_80075510(SbcInitPlayer *player, short *settings, BpRunRecord *saved)
{
    BpRunRecord *record = &((Sbc2RunPlayer *)player)->record;
    int selection = D_8009B7E4->selection;
    int i, j;
    int offset;
    int *counts;

    ((Sbc2RunPlayer *)player)->word_0cc8 = 0;
    ((Sbc2RunPlayer *)player)->word_0cc4 = 0;
    bzero((unsigned char *)record, sizeof(*record));
    *(int *)&((Sbc2RunPlayer *)player)->record = 0;
    ((Sbc2RunPlayer *)player)->record.mode = D_8008EECC;
    ((Sbc2RunPlayer *)player)->record.course = selection;
    ((Sbc2RunPlayer *)player)->record.values[0] = settings[0];
    ((Sbc2RunPlayer *)player)->record.values[1] = settings[1];
    ((Sbc2RunPlayer *)player)->record.value_0e = 0;
    ((Sbc2RunPlayer *)player)->record.value_10 = 0;
    ((Sbc2RunPlayer *)player)->record.value_12 = 0;
    ((Sbc2RunPlayer *)player)->record.word_04 = 0;

    i = 0;
    offset = 0x14;
    do {
        func_800756C8((BpRunScore *)((char *)record + offset));
        i++;
        offset += sizeof(BpRunScore);
    } while (i < 6);
    func_800756C8(&((Sbc2RunPlayer *)player)->score);
    counts = D_8009B568;
    ((Sbc2RunPlayer *)player)->current_score = &record->scores[0];
    for (i = 0; i < 4; i++) {
        record->offsets[i] = 0;
        for (j = 0; j < i; j++) {
            record->offsets[i] += counts[j];
        }
    }
    if (saved && saved->signature && saved->course == D_8009B7E4->selection &&
        saved->mode == D_8008EECC) {
        *record = *saved;
    }
}

// FUNCTION: SBC2.BIN:0x800756C8
void func_800756C8(BpRunScore *run)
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

// FUNCTION: SBC2.BIN:0x800757CC
void func_800757CC(SbcRenderPlayer *player, int duration, VECTOR *position)
{
    SbcRenderState *view = player->view;
    int volume = ((Sbc2EventPlayer *)player)->volume;
    int mode = ((Sbc2EventPlayer *)player)->mode;
    int rank = ((Sbc2MarkerProgress *)player->progress)->rank;
    short *motion_mode = &player->motion.mode;

    if (view->state != 3) {
        Sbc2Recovery *recovery;

        if (view->unknown_02 == 1 || view->unknown_02 == 5) {
            view->state = 3;
        } else {
            func_80061BC4(player, 3);
            view->data = (void *)(int)player->motion.mode;
        }
        recovery = (Sbc2Recovery *)&player->unknown_cd0[0x3BF4];
        recovery->mode = *motion_mode;
        recovery->position = *position;
        ((Sbc2SpeedPlayer *)player)->speed_x >>= 1;
        ((Sbc2SpeedPlayer *)player)->speed_z >>= 1;
        ((Sbc2PlayerReset *)player)->secondary_pitch = 0;
        recovery->timer = duration;
        *(short *)((SbcHudPlayerView *)player)->unknown_7c2 = 0;
        if (((Sbc2FinishPlayer *)player)->value_4920)
            ((SbcHudPlayerView *)player)->value_cde++;
        if (!mode && volume)
            func_8006AB94(0x26, rank);
    }
}

// FUNCTION: SBC2.BIN:0x8007590C
void func_8007590C(SbcRenderPlayer *player, int side)
{
    SbcRenderState *view = player->view;
    short mode = ((Sbc2EventPlayer *)player)->mode;
    unsigned int changed = ((Sbc2CoursePlayer *)player)->current.kind ^ ((Sbc2CoursePlayer *)player)->previous.kind;
    int i, value, index;
    short *force;
    VECTOR *current, *previous;

    value = ((Sbc2CoursePlayer *)player)->velocity.vx >> 6;
    i = value * value;
    value = ((Sbc2CoursePlayer *)player)->velocity.vz >> 6;
    ((Sbc2CoursePlayer *)player)->speed = SquareRoot12(i + value * value);
    func_8006355C((Sbc2SurfaceMotionPlayer *)player);
    /* This call also passes two zero stack arguments beyond the four used by the callee. */
    func_80063918((Sbc2SpeedPlayer *)player, ((Sbc2CoursePlayer *)player)->previous.mode, -1,
                  changed & ((unsigned int)D_80090FB6 << (side << 4)), 0, 0);
    func_8006D538((Sbc2CoursePlayer *)player);
    i = ((Sbc2MotionPlayer *)player)->reverse + 7;
    ((Sbc2SamplePlayer *)player)->playback.animation.word_4e0 = i;
    func_800669BC(&((Sbc2SamplePlayer *)player)->playback, i, 2, 0);

    force = &((Sbc2CoursePlayer *)player)->previous.mode;
    current = (VECTOR *)&((Sbc2CoursePlayer *)player)->current.x;
    previous = (VECTOR *)&((Sbc2CoursePlayer *)player)->previous.x;
    switch (view->unknown_02) {
    case 1:
        func_80062D34((Sbc2MotionPlayer *)player, (int *)&((Sbc2RecoveryPlayer *)player)->recovery.position);
        break;
    case 5:
        func_80062D80((Sbc2MotionPlayer *)player, (int *)&((Sbc2RecoveryPlayer *)player)->recovery.position);
        break;
    default:
        func_80062CE8((Sbc2MotionPlayer *)player, (int *)&((Sbc2RecoveryPlayer *)player)->recovery.position);
        break;
    }
    **(int **)&view->unknown_00a[0x1E] = 0;
    if (--((Sbc2RecoveryPlayer *)player)->recovery.timer < 30 && mode <= 0 && ((Sbc2EventPlayer *)player)->mode <= 0) {
        i = (40 - ((Sbc2RecoveryPlayer *)player)->recovery.timer) * 256 / 40;
        if (i < 256)
            player->unknown_740[0x6C] = i;
        else
            player->unknown_740[0x6C] = 255;
    }
    if (((Sbc2RecoveryPlayer *)player)->recovery.timer == 0) {
        func_80065A18((Sbc2PlayerReset *)player, ((Sbc2MotionPlayer *)player)->reverse);
        func_80061BC4(player, 4);
        for (i = 0; ((Sbc2RecoveryEntry *)D_8009A768.entries)[i].mode >= 0; i++) {
            if (((Sbc2RecoveryPlayer *)player)->recovery.mode == ((Sbc2RecoveryEntry *)D_8009A768.entries)[i].mode)
                break;
        }
        index = i;
        if (((Sbc2RecoveryEntry *)D_8009A768.entries)[i].mode >= 0) {
            int start = ((Sbc2RecoveryEntry *)D_8009A768.entries)[i].start;

            if (start < 0)
                start = ((Sbc2RecoveryPlayer *)player)->recovery.mode;
            func_8006A8DC((BpStartPlayer *)player, start,
                          ((Sbc2RecoveryEntry *)D_8009A768.entries)[i].x, 0,
                          ((Sbc2RecoveryEntry *)D_8009A768.entries)[i].z);
            ((Sbc2MotionPlayer *)player)->heading = ((Sbc2RecoveryEntry *)D_8009A768.entries)[i].heading +
                              (((Sbc2MotionPlayer *)player)->reverse ? 2048 : 0);
            ((Sbc2EventPlayer *)player)->surface_mode = ((Sbc2RecoveryEntry *)D_8009A768.entries)[i].surface;
        } else {
            int start = ((Sbc2RecoveryPlayer *)player)->recovery.mode;

            func_8006A8DC((BpStartPlayer *)player, start, 0, 0, 0);
        }
        ((Sbc2SamplePlayer *)player)->playback.animation.word_4e0 = ((Sbc2MotionPlayer *)player)->reverse + 36;
        ((Sbc2SamplePlayer *)player)->playback.animation.word_4e4 = -1;
        func_80061A38((BpMotionState *)view, catan(2048) * 3600 >> 12,
                      ((Sbc2MotionPlayer *)player)->heading + (((Sbc2MotionPlayer *)player)->reverse ? 2048 : 0),
                      current->vx, current->vy, current->vz);
        for (i = 0; i < 4; i++)
            func_800626C4((Sbc2MotionPlayer *)player, 0, 0);
        *force = 0;
        if (((Sbc2EventPlayer *)player)->blocked) {
            Sbc2EventPlayer *event = (Sbc2EventPlayer *)player;
            event->blocked = 0;
            if (event->count < event->limit && event->scores) {
                event->scores[event->count].score.origin_x = event->score.score.origin_x;
                event->scores[event->count].score.origin_z = event->score.score.origin_z;
                event->count++;
            }
        }
        func_80075E38(player, side, index);
        func_8007B0B8(player->objects);
    } else {
        Sbc2RunPlayer *run;

        switch (((Sbc2CoursePlayer *)player)->current.mode) {
        case 0:
            i = 1;
            break;
        case 1:
        case 2:
            i = 0;
            break;
        default:
            i = 1;
            break;
        }
        func_8007A708(player->objects, current->vx - previous->vx,
                      current->vy - previous->vy, current->vz - previous->vz, i);
        run = (Sbc2RunPlayer *)player;
        if (run->word_0cc4 < 7500)
            ((short *)run->record.unknown_015c)[run->word_0cc4++] = ((Sbc2CoursePlayer *)player)->current.kind;
        for (i = 2; i != 0; i--)
            ((Sbc2SurfaceHistory *)player)->samples[i] = ((Sbc2SurfaceHistory *)player)->samples[i - 1];
    }
}

// FUNCTION: SBC2.BIN:0x80075E38
void func_80075E38(SbcRenderPlayer *player, int side, int index)
{
    short mode = ((Sbc2EventPlayer *)player)->mode;
    int volume = ((Sbc2EventPlayer *)player)->volume;
    Sbc2RunPlayer *run;
    int i;

    if (index >= 0 && ((Sbc2RecoveryEntry *)D_8009A768.entries)[index].mode >= 0) {
        SVECTOR *rotation = &((Sbc2PlayerCoordinates *)player)->body_rotation;

        func_80061BC4(player, 0);
        rotation->vx = 0;
        rotation->vz = 0;
        func_8008B3C8(rotation);
        if (*(signed char *)&((Sbc2RecoveryEntry *)D_8009A768.entries)[index].unknown_05) {
            func_8006409C((Sbc2ForcePlayer *)player, 0);
            func_8006409C((Sbc2ForcePlayer *)player, 0);
            func_8006409C((Sbc2ForcePlayer *)player, 0);
            func_8006409C((Sbc2ForcePlayer *)player, 0);
        }
        if (!mode && volume)
            func_8006AB50(6);
    } else {
        func_80075FF0(player, side);
    }
    *(int *)((char *)player + 0x48C0) = 0;
    if (mode <= 0)
        player->unknown_740[0x6C] = 0;
    func_8007A708(player->objects, 0, 0, 0, 1);
    run = (Sbc2RunPlayer *)player;
    if (run->word_0cc4 < 7500)
        ((short *)run->record.unknown_015c)[run->word_0cc4++] = ((Sbc2CoursePlayer *)player)->current.kind;
    for (i = 2; i != 0; i--)
        ((Sbc2SurfaceHistory *)player)->samples[i] = ((Sbc2SurfaceHistory *)player)->samples[i - 1];
}

// FUNCTION: SBC2.BIN:0x80075FF0
void func_80075FF0(SbcRenderPlayer *player, int side)
{
    SbcCameraSetup *camera = (SbcCameraSetup *)player->view;
    unsigned int buttons = ((Sbc2MovePlayer *)player)->input;
    unsigned int previous = ((Sbc2MovePlayer *)player)->previous_input;
    Sbc2SamplePlayer *sample = (Sbc2SamplePlayer *)player;
    int animation;

    sample->body_rotation.vx = 0;
    sample->body_rotation.vz = 0;
    func_8008B3C8(&sample->body_rotation);
    if (buttons & ((unsigned int)D_80090FB2 << (side << 4)))
        sample->body_rotation.vy += 40;
    if (buttons & ((unsigned int)D_80090FB0 << (side << 4)))
        sample->body_rotation.vy -= 40;

    player->coordinate.coord = D_80058E20;
    RotMatrixY(sample->body_rotation.vy, &player->coordinate.coord);
    player->coordinate.flg = 0;
    animation = ((Sbc2MotionPlayer *)player)->reverse + 7;
    sample->playback.animation.word_4e0 = animation;
    func_80063D3C((Sbc2MotionHistoryPlayer *)player);
    func_800669BC(&sample->playback, animation, 2, 0);
    func_800626C4((Sbc2MotionPlayer *)player, 0, 0);
    camera->view.super->flg = 0;

    if ((buttons ^ previous) & buttons & ((unsigned int)D_80090FB6 << (side << 4))) {
        func_80061BC4(player, 0);
        func_8006409C((Sbc2ForcePlayer *)player, 0);
        func_8006409C((Sbc2ForcePlayer *)player, 0);
        func_8006409C((Sbc2ForcePlayer *)player, 0);
        func_8006409C((Sbc2ForcePlayer *)player, 0);
    }
}

// FUNCTION: SBC2.BIN:0x800761A4
void func_800761A4(void)
{
    D_8009A770 = 0;
    D_8009B934 = 0;
    D_8009B938 = 0;
}

// FUNCTION: SBC2.BIN:0x800761C4
unsigned int func_800761C4(void)
{
    BpControllerResult first;
    unsigned int second;

    first.value = func_8001B320(0, D_8009A774);
    second = func_8001B320(1, D_8009A774 + 0x24);
    if (first.value & 0xFFFF0000) {
        D_8009B934 = -1;
    } else {
        D_8009B934 = 0;
    }
    if (second & 0xFFFF0000) {
        D_8009B938 = -1;
    } else {
        D_8009B938 = 0;
    }
    second <<= 16;
    first.value = first.buttons;
    return D_8009A770 = first.buttons | second;
}

// FUNCTION: SBC2.BIN:0x80076278
int func_80076278(unsigned int buttons)
{
    return 0;
}

// FUNCTION: SBC2.BIN:0x80076280
void func_80076280(void)
{
    func_800766B4(0, 362, 400, 784, 460, 24, 16, 112, 80, 0);
    D_8009A7C0->r0 = 44;
    D_8009A7C0->g0 = 100;
    D_8009A7C0->b0 = 60;
    func_800766B4(1, 376, 400, 880, 460, 16, 16, -120, 64, 0);
    func_800766B4(2, 428, 400, 976, 460, 16, 16, -132, 88, 0);
    func_800766B4(3, 420, 256, 944, 460, 48, 12, 76, -96, 0);
    func_800766B4(4, 426, 292, 960, 460, 24, 8, 52, -83, 0);
    func_800766B4(5, 426, 300, 960, 460, 24, 8, -152, -71, 0);
    func_800766B4(6, 426, 308, 960, 460, 24, 8, -152, -62, 0);
    func_800766B4(7, 412, 308, 960, 460, 24, 8, -152, -53, 0);
    func_800766B4(8, 420, 292, 960, 460, 24, 8, 52, -65, 0);
    func_800766B4(9, 404, 304, 848, 460, 32, 12, -152, -84, 0);
    func_800766B4(10, 400, 388, 912, 460, 64, 12, -144, -44, 0);
    func_800766B4(11, 320, 176, 848, 467, 64, 12, -152, -84, 0);
    func_800766B4(12, 320, 228, 912, 467, 64, 12, -152, -84, 0);
    func_800766B4(13, 352, 400, 832, 464, 40, 12, 0, 0, 0);
    func_800766B4(14, 320, 0, 768, 466, 40, 12, -152, -71, 0);
    func_800766B4(15, 330, 0, 784, 466, 64, 12, -152, -58, 0);
    func_800766B4(16, 330, 112, 944, 466, 88, 24, 56, -104, 0);
    func_800766B4(17, 336, 228, 928, 467, 108, 20, -54, 24, 0);
}

// FUNCTION: SBC2.BIN:0x800766B4
void func_800766B4(int index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = D_8009A7C0 + index;
    DR_MODE *mode = D_8009A7C4 + index;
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

// FUNCTION: SBC2.BIN:0x800767E8
int func_800767E8(void)
{
    D_8009A7C0 = func_8001F1A0(18 * sizeof(SPRT));
    if (D_8009A7C0 == 0) {
        return 0;
    }
    D_8009A7C4 = func_8001F1A0(18 * sizeof(DR_MODE));
    return -(D_8009A7C4 != 0);
}

// FUNCTION: SBC2.BIN:0x80076830
void func_80076830(void)
{
    func_8001F378(D_8009A7C0);
    func_8001F378(D_8009A7C4);
}

// FUNCTION: SBC2.BIN:0x80076868
void func_80076868(GsOT *ot, int first, int second)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_8009A7C0;
    int x = sprites[1].x0;
    int y = sprites[1].y0;

    sprites[1].x0 = x + first;
    sprites[1].y0 = y + second;
    func_8008BA14(tag, &sprites[1]);
    func_8008BA98(tag, &D_8009A7C4[1]);
    sprites[1].x0 = x;
    sprites[1].y0 = y;
}

// FUNCTION: SBC2.BIN:0x800768F0
void func_800768F0(GsOT_TAG *tag, int x, int y)
{
    SPRT *sprite = D_8009A7C0;

    sprite->x0 = x;
    sprite->y0 = y;
    func_8008BA14(tag, sprite);
    func_8008BA98(tag, D_8009A7C4);
}

// FUNCTION: SBC2.BIN:0x8007693C
void func_8007693C(GsOT *ot, int offset)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = D_8009A7C0;

    sprites[2].x0 = offset - sprites[2].w / 2;
    func_8008BA14(tag, &sprites[2]);
    func_8008BA98(tag, &D_8009A7C4[2]);
}

// FUNCTION: SBC2.BIN:0x800769AC
void func_800769AC(GsOT *ot, int x, int y, int mode)
{
    GsOT_TAG *tag = &ot->org[3];

    if (mode == 0) {
        func_8008BA14(tag, &D_8009A7C0[9]);
        func_8008BA98(tag, &D_8009A7C4[9]);
        func_8008BA14(tag, &D_8009A7C0[5]);
        func_8008BA98(tag, &D_8009A7C4[5]);
        func_8008BA14(tag, &D_8009A7C0[6]);
        func_8008BA98(tag, &D_8009A7C4[6]);
        func_8008BA14(tag, &D_8009A7C0[7]);
        func_8008BA98(tag, &D_8009A7C4[7]);
    }

    switch (mode) {
    case 5:
        D_8009A7C0[9].x0 = x;
        D_8009A7C0[9].y0 = y;
        func_8008BA14(tag, &D_8009A7C0[9]);
        func_8008BA98(tag, &D_8009A7C4[9]);
        y += 16;
        D_8009A7C0[14].x0 = x;
        D_8009A7C0[14].y0 = y;
        func_8008BA14(tag, &D_8009A7C0[14]);
        func_8008BA98(tag, &D_8009A7C4[14]);
        y += 16;
        D_8009A7C0[15].x0 = x;
        D_8009A7C0[15].y0 = y;
        func_8008BA14(tag, &D_8009A7C0[15]);
        func_8008BA98(tag, &D_8009A7C4[15]);
        break;
    case 2:
        D_8009A7C0[11].x0 = x;
        D_8009A7C0[11].y0 = y;
        func_8008BA14(tag, &D_8009A7C0[11]);
        func_8008BA98(tag, &D_8009A7C4[11]);
        break;
    case 0:
    case 3:
    case 4:
        break;
    default:
        D_8009A7C0[9].x0 = x;
        D_8009A7C0[9].y0 = y;
        func_8008BA14(tag, &D_8009A7C0[9]);
        func_8008BA98(tag, &D_8009A7C4[9]);
        break;
    }
}

// FUNCTION: SBC2.BIN:0x80076BBC
void func_80076BBC(GsOT *ot, int stage)
{
    int saved_x;
    int saved_y;
    SPRT *sprite;
    int index;
    GsOT_TAG *tag = ot->org + 3;

    func_8008BA14(tag, D_8009A7C0 + 3);
    func_8008BA98(tag, D_8009A7C4 + 3);
    func_8008BA14(tag, D_8009A7C0 + 4);
    func_8008BA98(tag, D_8009A7C4 + 4);
    switch (stage) {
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
    sprite = D_8009A7C0 + index;
    saved_x = sprite->x0;
    saved_y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    func_8008BA14(tag, sprite);
    func_8008BA98(tag, D_8009A7C4 + index);
    sprite->x0 = saved_x;
    sprite->y0 = saved_y;
}

// FUNCTION: SBC2.BIN:0x80076CEC
void func_80076CEC(GsOT *ot, int x, int y)
{
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprites = D_8009A7C0;

    sprites[13].x0 = x;
    sprites[13].y0 = y;
    func_8008BA14(tag, sprites + 13);
    func_8008BA98(tag, D_8009A7C4 + 13);
}

// FUNCTION: SBC2.BIN:0x80076D44
void func_80076D44(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_8008BA14(tag, D_8009A7C0 + 16);
    func_8008BA98(tag, D_8009A7C4 + 16);
}

// FUNCTION: SBC2.BIN:0x80076D94
void func_80076D94(GsOT *ot)
{
    GsOT_TAG *tag = ot->org + 3;

    func_8008BA14(tag, D_8009A7C0 + 17);
    func_8008BA98(tag, D_8009A7C4 + 17);
}

// FUNCTION: SBC2.BIN:0x80076DE4
void func_80076DE4(void)
{
    func_8001EB94(0x140, 0x150, 0x300, 0x1CC);
    func_8001EC68(0x20);
    D_8009B7A8 = func_800772E8(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    D_8009B7B4 = func_800772E8(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    func_8008AF6C(D_8009B7B4, 0, 128, 128, 128);
    func_8007706C(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    func_8007706C(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    func_8007706C(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    func_800771AC(&D_8009A7D4, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    func_8007706C(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    func_8007706C(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_8007706C(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    func_8007706C(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    func_8007706C(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: SBC2.BIN:0x8007706C
void func_8007706C(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = D_8009A7C8 + index;
    DR_MODE *mode = D_8009A7CC + index;
    DVECTOR *size = D_8009A7D0 + index;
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

// FUNCTION: SBC2.BIN:0x800771AC
void func_800771AC(POLY_GT4 *polygon, int texture_x, int texture_y,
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

// FUNCTION: SBC2.BIN:0x800772E8
int func_800772E8(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    SbcFontInit *font = (SbcFontInit *)&D_8009B5B8[D_8009B5B4];
    DR_MODE *mode = &font->mode;
    int page_x;
    int page_y;
    int index;

    if (D_8009B5B4 < 8) {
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
        index = D_8009B5B4++;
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

// FUNCTION: SBC2.BIN:0x80077478
int func_80077478(void)
{
    D_8009A7C8 = func_8001F1A0(0xB4);
    if (D_8009A7C8 == 0) {
        return 0;
    }
    D_8009A7CC = func_8001F1A0(0x6C);
    if (D_8009A7CC == 0) {
        return 0;
    }
    D_8009A7D0 = func_8001F1A0(0x24);
    return -(D_8009A7D0 != 0);
}

// FUNCTION: SBC2.BIN:0x800774D8
void func_800774D8(void)
{
    func_8001F378(D_8009A7C8);
    func_8001F378(D_8009A7CC);
    func_8001F378(D_8009A7D0);
}

// FUNCTION: SBC2.BIN:0x80077520
int func_80077520(GsOT_TAG *ot, int value, int x, int y, int digits)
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
    base = D_8009A7C8;
    spacing = D_8009A7D0[1].vx;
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
            func_8008BA14(ot, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            count++;
            sprite->x0 += spacing;
        }
    }
    func_8008BA98(ot, D_8009A7CC + 1);
    return count;
}

// FUNCTION: SBC2.BIN:0x800776DC
int func_800776DC(GsOT_TAG *tag, int value, int x, int y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int i;
    int width = D_8009A7D0->vx;
    SPRT *sprite;
    int count;
    unsigned char saved_u;

    D_8009A7C8->r0 = 0x80;
    D_8009A7C8->g0 = 0x40;
    D_8009A7C8->b0 = 0x40;
    sprite = D_8009A7C8;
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
            func_8008BA14(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            count++;
            sprite->x0 += width;
        }
    }
    func_8008BA98(tag, D_8009A7CC);
    D_8009A7C8->r0 = 0x80;
    D_8009A7C8->g0 = 0x80;
    D_8009A7C8->b0 = 0x80;
    return count;
}

// FUNCTION: SBC2.BIN:0x800778DC
int func_800778DC(GsOT_TAG *tag, int value, int x, int y, int length, int fill)
{
    short digits[16];
    int places;
    int empty;
    int padding;
    int i;
    int width = D_8009B5B8[D_8009B7A8].advance_x;
    SPRT *sprite = &D_8009B5B8[D_8009B7A8].sprite;
    int count;
    unsigned char saved_u;
    unsigned char saved_v = sprite->v0;

    sprite->v0 += sprite->h;
    places = length;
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
            func_8008BA14(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            count++;
            sprite->x0 += width;
        }
    }
    func_8008A9A4(tag, D_8009B7A8);
    sprite->v0 = saved_v;
    return count;
}

// FUNCTION: SBC2.BIN:0x80077AC8
void func_80077AC8(GsOT_TAG *tag, int value, int mode, int x, int y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)D_80058ACC;
    int du = D_8009A7D4.u1 - D_8009A7D4.u0;
    int dv = D_8009A7D4.v2 - D_8009A7D4.sdk_unnamed_2;
    unsigned char u = D_8009A7D4.u0;
    unsigned char v = D_8009A7D4.sdk_unnamed_2;
    int width = D_8009A7D0[3].vx;
    int height = D_8009A7D0[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = D_8009A7D4;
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

// FUNCTION: SBC2.BIN:0x80077CE4
void func_80077CE4(GsOT *ot, int x, int y, unsigned int time)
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
    size = D_8009A7D0;
    sprite = D_8009A7C8;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    D_8009A7C8->r0 = 0x60;
    D_8009A7C8->g0 = 0x80;
    D_8009A7C8->b0 = 0x60;
    value = (time / 60000) % 10;
    Sbc2DrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
    x += width;
    sprite->u0 = separator_u;
    Sbc2DrawTimeDigits(tag, sprite, x, y, separator_zero, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = (time / 1000) % 60;
    Sbc2DrawTimeDigits(tag, sprite, x, y, value, width, 2, 2, 1, 0);
    x += width * 2;
    sprite->u0 = separator_u;
    Sbc2DrawTimeDigits(tag, sprite, x, y, separator_one, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = time % 1000;
    Sbc2DrawTimeDigits(tag, sprite, x, y, value, width, 3, 3, 1, 0);
    func_8008BA98(tag, D_8009A7CC);
    D_8009A7C8->r0 = 0x80;
    D_8009A7C8->g0 = 0x80;
    D_8009A7C8->b0 = 0x80;
}

// FUNCTION: SBC2.BIN:0x80078464
void func_80078464(GsOT *ot, int x, int y, unsigned int time)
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
    func_8008ABB0(ot->org + 3, D_8009B7A8, text, x, y, 0);
}

// FUNCTION: SBC2.BIN:0x800785D4
void func_800785D4(GsOT *ot, int x, int y, int value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *tag = ot->org + 3;
    SPRT *sprite = D_8009A7C8 + 5;
    int width = D_8009A7D0[5].vx;
    SPRT *suffix = D_8009A7C8 + 6;

    Sbc2DrawTimeDigits(tag, sprite, x, y, value, width, 6, 6, 1, -1);
    x += width * 6;
    Sbc2DrawTimeDigits(tag, suffix, x, y, suffix_zero, width, 1, 1, 0, -1);
    Sbc2DrawTimeDigits(tag, suffix, x + width, y, suffix_one, width, 1, 1, 0, -1);
    if (draw_mode) {
        func_8008BA98(tag, D_8009A7CC + 5);
    }
}

// FUNCTION: SBC2.BIN:0x800789F0
void func_800789F0(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time, unsigned int third_time)
{
    func_80078464(ot, x, y, first_time);
    y += 9;
    func_80078464(ot, x, y, second_time);
}

// FUNCTION: SBC2.BIN:0x80078A50
void func_80078A50(GsOT *ot, int x, int y, int value, int frame)
{
    int first_length = value / 10;
    GsOT_TAG *tag = ot->org + 3;
    int first_width = D_8009A7D0[7].vx;
    int first_height = D_8009A7D0[7].vy;
    SPRT *first = D_8009A7C8 + 7;
    int second_width = D_8009A7D0[8].vx;
    SPRT *second = D_8009A7C8 + 8;
    int second_height = D_8009A7D0[8].vy;

    Sbc2DrawVariableDigits(tag, first, x, y, frame, first_width, first_length);
    x += first_length * first_width;
    y += first_height - second_height;
    first_length = value % 10;
    Sbc2DrawVariableDigits(tag, second, x, y, frame, second_width, first_length);
    func_8008BA98(tag, D_8009A7CC + 8);
}

// FUNCTION: SBC2.BIN:0x80078E0C
void func_80078E0C(void)
{
    return;
}

// FUNCTION: SBC2.BIN:0x80078E14
void func_80078E14(GsOT *ot, char *text, int column, int row, int wrap)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprite = &D_8009B5B8[D_8009B7B4].sprite;
    int advance_x = D_8009B5B8[D_8009B7B4].advance_x;
    int advance_y = D_8009B5B8[D_8009B7B4].advance_y;
    DR_MODE *draw_mode = &D_8009B5B8[D_8009B7B4].draw_mode;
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
    func_80078F6C(tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, wrap);
    func_8008BA98(tag, draw_mode);
}

// FUNCTION: SBC2.BIN:0x80078F6C
int func_80078F6C(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
        func_800790EC(tag, sprite);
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

// FUNCTION: SBC2.BIN:0x800790EC
void func_800790EC(GsOT_TAG *tag, SPRT *sprite)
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

// FUNCTION: SBC2.BIN:0x80079270
void func_80079270(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    D_8009A808 = func_8001F1A0(0x500);
    ring = 0;
    D_8009A80C.r = red;
    D_8009A80C.g = green;
    D_8009A80C.b = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            D_8009A808[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            D_8009A808[ring * 16 + column].vy = rsin(latitude);
            D_8009A808[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            D_8009A808[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            D_8009A808[ring * 16 + column + 48].vy = rsin(second_latitude);
            D_8009A808[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: SBC2.BIN:0x8007A080
void func_8007A080(void)
{
    func_8001F378(D_8009A808);
}

// FUNCTION: SBC2.BIN:0x8007A0A8
void func_8007A0A8(int count)
{
    int i;

    D_8009B578 = count;
    D_8009B788 = func_8001F1A0(count * sizeof(BpRandomPoint));
    for (i = 0; i < count; i++) {
        D_8009B788[i].position.vx = rand() << 1;
        D_8009B788[i].position.vy = rand() << 1;
        D_8009B788[i].position.vz = rand() << 1;
        D_8009B788[i].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: SBC2.BIN:0x8007A5CC
void func_8007A5CC(void)
{
    func_8001F378(D_8009B788);
}

// FUNCTION: SBC2.BIN:0x8007A5F4
CombEffects *func_8007A5F4(int count, CVECTOR *color)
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
        D_8009B7DC.b = 0x7F;
        D_8009B7DC.g = 0x7F;
        D_8009B7DC.r = 0x7F;
    } else {
        D_8009B7DC = *color;
    }
    for (i = 0; i < effects->count; i++) {
        effects->entries[i].position.vx = effects->entries[i].position.vy =
            effects->entries[i].position.vz = 0;
        effects->entries[i].value_08 = effects->entries[i].value_0c = 0;
        effects->entries[i].value_10 = 0;
    }
    return effects;
}

// FUNCTION: SBC2.BIN:0x8007A708
void func_8007A708(CombEffects *state, int x, int y, int z, int active)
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

// FUNCTION: SBC2.BIN:0x8007B0B8
void func_8007B0B8(CombEffects *effects)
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

// FUNCTION: SBC2.BIN:0x8007B140
void func_8007B140(void *effects)
{
    func_8001F378(effects);
}

// FUNCTION: SBC2.BIN:0x8007B160
PACKET *func_8007B160(GsOT_TAG *tag, PACKET *packets, int *data, int different)
{
    SpriteTexture texture = D_8008E000;
    unsigned long *ordering_table = (unsigned long *)tag;
    int frame = *data;

    if (frame < 0)
        return packets;

    if (frame < 5) {
        packets = (PACKET *)func_80013654(ordering_table, (POLY_FT4 *)packets, 6,
                               (5 - frame) * 223 / 5 - 63, -47, &texture);
    } else if ((frame -= 5) < 11) {
        packets = (PACKET *)func_80013654(ordering_table, (POLY_FT4 *)packets, D_80090ED0[frame], -63, -47, &texture);
    } else if ((frame -= 11) < 20) {
        packets = (PACKET *)func_80013654(ordering_table, (POLY_FT4 *)packets, 0, -63, -47, &texture);
    } else if ((frame -= 20) < 10) {
        packets = (PACKET *)func_80013654(ordering_table, (POLY_FT4 *)packets, 0, -63, -47, &texture);
        packets = (PACKET *)func_8007B410(ordering_table, (POLY_FT4 *)packets, (frame - 10) * 0x300, frame * 0x400);
    } else if ((frame -= 10) < 4) {
        packets = (PACKET *)func_8007B5EC(ordering_table, (POLY_FT4 *)packets, frame);
        packets = (PACKET *)func_8007B410(ordering_table, (POLY_FT4 *)packets, 0, (4 - frame) * 0x400 + 0x1800);
    } else if ((frame -= 4) < 20) {
        packets = (PACKET *)func_8007B5EC(ordering_table, (POLY_FT4 *)packets, frame + 4);
        packets = (PACKET *)func_8007B410(ordering_table, (POLY_FT4 *)packets, 0, 0x1800);
    } else if ((frame -= 20) < 10) {
        packets = (PACKET *)func_8007B5EC(ordering_table, (POLY_FT4 *)packets, frame + 24);
        packets = (PACKET *)func_8007B410(ordering_table, (POLY_FT4 *)packets, -frame * 0x300,
                               (10 - frame) * 0x1800 / 10);
    } else if (frame < 5) {
        packets = (PACKET *)func_8007B5EC(ordering_table, (POLY_FT4 *)packets, frame + 24);
    } else {
        *data = -1;
    }

    if (*data >= 0 && !different)
        (*data)++;
    return packets;
}

// FUNCTION: SBC2.BIN:0x8007B410
POLY_FT4 *func_8007B410(unsigned long *tag, POLY_FT4 *packet, int angle, int scale)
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

// FUNCTION: SBC2.BIN:0x8007B5EC
POLY_FT4 *func_8007B5EC(unsigned long *ordering_table, POLY_FT4 *packet, int frame)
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
                D_8009B830[row][column].vx = rand() % 48 - 24;
                D_8009B830[row][column].vy = rand() % 48 - 32;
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
            sprite->x0 = x + ((DVECTOR *)((char *)D_8009B830 + offset))->vx * frame;
            sprite->y0 = y;
            sprite->y0 = y + (((DVECTOR *)((char *)D_8009B830 + offset))->vy * frame + fall);
            sprite->u0 = u;
            u += 8;
            sprite->sdk_unnamed_2 = v;
            sprite->clut = clut;
            sprite->b0 = color;
            sprite->g0 = color;
            sprite->r0 = color;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
            offset += 4;
            x += 8;
        } while (++column < 16);
    } while (++row < 4);
    page = (DR_TPAGE *)cursor;
    cursor += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x815 : 0x215);
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)page;
    return (POLY_FT4 *)cursor;
}

// FUNCTION: SBC2.BIN:0x8007B898
PACKET *func_8007B898(GsOT_TAG *tag, PACKET *packet, int *state, int paused)
{
    BackgroundTextures textures = D_8008E00C;
    BackgroundTextures other_textures = D_8008E020;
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

// FUNCTION: SBC2.BIN:0x8007BAB0
PACKET *func_8007BAB0(GsOT_TAG *tag, PACKET *packet, int value, int *state, int paused)
{
    SbcScoreTextures textures = D_8008E034;
    SbcScoreTimings timings = D_8008E07C;
    int frame = *state;
    int offset;

    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        D_80090EEC = value;
        if (value < 0) {
            D_80090EE8 = 6;
        } else if (value == 0) {
            D_80090EE8 = 0;
        } else if (value < 600) {
            D_80090EE8 = 1;
        } else if (value < 700) {
            D_80090EE8 = 2;
        } else if (value < 800) {
            D_80090EE8 = 3;
        } else if (value < 900) {
            D_80090EE8 = 4;
        } else {
            D_80090EE8 = 5;
        }
    }

    if (frame < timings.entries[D_80090EE8].enter) {
        switch (D_80090EE8) {
        case 0:
            if (frame < 5) {
                packet = func_8007C414(tag, packet, 0, -40, &textures.entries[D_80090EE8],
                                       frame << 11, 0);
            } else {
                packet = func_8007C414(tag, packet, 0, -40, &textures.entries[D_80090EE8],
                                       4096 + ((8 - frame) << 13) / 3, 0);
            }
            break;
        case 1:
        case 2:
            offset = timings.entries[D_80090EE8].enter - frame;
            packet = func_8007C7EC(tag, packet, offset * offset, -32, D_80090EEC, -104);
            offset = timings.entries[D_80090EE8].enter - frame - 4;
            packet = func_8007C414(tag, packet, 0, -offset * offset - 24, &textures.entries[D_80090EE8],
                                   (frame << 12) / timings.entries[D_80090EE8].enter, 0);
            break;
        case 3:
        case 4:
            packet = func_8007CA40(tag, packet, D_80090EEC, frame);
            packet = func_8007C414(tag, packet, 0, -40, &textures.entries[D_80090EE8],
                                   (frame << 12) / timings.entries[D_80090EE8].enter,
                                   (timings.entries[D_80090EE8].enter - frame) * 386);
            break;
        case 5:
            packet = (void *)func_8007CDD8((void *)tag, (void *)packet, D_80090EEC, frame);
            offset = timings.entries[D_80090EE8].enter - frame - 2;
            packet = func_8007C414(tag, packet, 0, -offset * offset - 36, &textures.entries[D_80090EE8],
                                   4096 + (timings.entries[D_80090EE8].enter - frame) * 368, 0);
            break;
        case 6:
            offset = timings.entries[D_80090EE8].enter - frame;
            packet = func_8007C7EC(tag, packet, offset * offset, -32, -D_80090EEC, -104);
            offset = frame * frame - (timings.entries[D_80090EE8].enter - 1) *
                                     (timings.entries[D_80090EE8].enter - 1);
            packet = func_8007C414(tag, packet, 0, offset - 40, &textures.entries[D_80090EE8], 4096, 0);
            break;
        }
    } else {
        frame -= timings.entries[D_80090EE8].enter;
        switch (D_80090EE8) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timings.entries[D_80090EE8].hold) {
                packet = func_8007C414(tag, packet, 0, -40, &textures.entries[D_80090EE8], 4096, 0);
                packet = func_8007C7EC(tag, packet, 0, -32, D_80090EEC, -104);
            } else {
                frame -= timings.entries[D_80090EE8].hold;
                if (frame < timings.entries[D_80090EE8].exit) {
                    offset = frame * frame;
                    packet = func_8007C414(tag, packet, offset, -40, &textures.entries[D_80090EE8], 4096, 0);
                    packet = func_8007C7EC(tag, packet, -offset, -32, D_80090EEC, -104);
                } else {
                    *state = -1;
                }
            }
            break;
        case 0:
            if (frame < timings.entries[D_80090EE8].hold) {
                packet = func_8007C414(tag, packet, 0, -40, &textures.entries[D_80090EE8], 4096, 0);
            } else {
                frame -= timings.entries[D_80090EE8].hold;
                if (frame < timings.entries[D_80090EE8].exit) {
                    packet = func_8007C414(tag, packet, frame * frame, -40, &textures.entries[D_80090EE8], 4096, 0);
                } else {
                    *state = -1;
                }
            }
            break;
        case 6:
            if (frame < timings.entries[D_80090EE8].hold) {
                if (frame < 8) {
                    packet = func_8007C414(tag, packet, 0, (frame - 3) * (frame - 3) - 56,
                                           &textures.entries[D_80090EE8], 4096, 0);
                } else {
                    packet = func_8007C414(tag, packet, 0, -40, &textures.entries[D_80090EE8], 4096, 0);
                }
                packet = func_8007C7EC(tag, packet, 0, -32, -D_80090EEC, -104);
            } else {
                frame -= timings.entries[D_80090EE8].hold;
                if (frame < timings.entries[D_80090EE8].exit) {
                    packet = func_8007C7EC(tag, packet, -frame * frame, -32, -D_80090EEC, -104);
                }
                if (frame < 30) {
                    offset = frame * frame;
                    packet = func_8007C414(tag, packet, 0, offset - 40, &textures.entries[D_80090EE8], 4096, 0);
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

// FUNCTION: SBC2.BIN:0x8007C414
PACKET *func_8007C414(GsOT_TAG *ordering_table, PACKET *packet,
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

// FUNCTION: SBC2.BIN:0x8007C7EC
PACKET *func_8007C7EC(GsOT_TAG *tag, PACKET *packet,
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

// FUNCTION: SBC2.BIN:0x8007CA40
PACKET *func_8007CA40(GsOT_TAG *tag, PACKET *packet, int value, int frame)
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

// FUNCTION: SBC2.BIN:0x8007D20C
PACKET *func_8007D20C(GsOT_TAG *tag, PACKET *packet, int value, int *counter, int paused)
{
    BpMessageTextures textures = D_8008E0C4;
    DisplayTextureSet3 variants = D_8008E100;
    BpBounceTiming bounce = D_8008E120;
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
        D_8009A810 = 3;
        D_8009A814 = bounce.frames[3];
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
                                       D_80090ED0[frame], -63, -47,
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
                    packet = func_8007C414(tag, packet, 0, y - 5,
                                           &textures.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = func_8007C414(tag, packet, 0, y - 5,
                                           &variants.entries[D_8009B930], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (value != 13) {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   0, -63, -44, &textures.entries[2]);
                } else {
                    packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   0, -variants.entries[D_8009B930].w / 2,
                                                   -44, &variants.entries[D_8009B930]);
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

                    packet = (PACKET *)func_8007DB4C((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   -32, &textures.entries[index],
                                                   offset >= -31 ? visible : -31);
                }
            } else if ((frame -= 11) < 34) {
                time = frame - D_8009A814 + 1;
                offset = time * time - bounce.frames[D_8009A810] * bounce.frames[D_8009A810];
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                                               0, -63, offset - 44, &textures.entries[3]);
                if (group < 2) {
                    int visible = offset;

                    packet = (PACKET *)func_8007DB4C((unsigned long *)tag, (POLY_FT4 *)packet,
                                                   -32, &textures.entries[index],
                                                   offset >= -31 ? visible : -31);
                }
                if (offset >= 0) {
                    D_8009A810--;
                    D_8009A814 = bounce.frames[D_8009A810] + frame;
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
                                               D_80090ED0[frame], -63, -44,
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

// FUNCTION: SBC2.BIN:0x8007DB4C
POLY_FT4 *func_8007DB4C(unsigned long *tag, POLY_FT4 *polygon, int y,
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

// FUNCTION: SBC2.BIN:0x8007DC70
PACKET *func_8007DC70(GsOT_TAG *tag, PACKET *packet, int mode,
                      int *state, int inactive, int value)
{
    SpriteTexture texture = D_8008E128;
    unsigned long *ordering_table = (unsigned long *)tag;
    int frame = *state;

    if (frame < 0)
        return packet;

    if (mode & 1) {
        if (frame < 5) {
            packet = (PACKET *)func_80013654(ordering_table, (POLY_FT4 *)packet, 6,
                                             (5 - frame) * 223 / 5 - 63, -64, &texture);
        } else if ((frame -= 5) < 11) {
            packet = (PACKET *)func_80013654(ordering_table, (POLY_FT4 *)packet,
                                             D_80090ED0[frame], -63, -64, &texture);
        } else if ((frame -= 11) < 20) {
            packet = (PACKET *)func_80013654(ordering_table, (POLY_FT4 *)packet,
                                             0, -63, -64, &texture);
        } else if ((frame -= 20) < 5) {
            packet = (PACKET *)func_80013654(ordering_table, (POLY_FT4 *)packet, 6,
                                             -frame * 223 / 5 - 63, -64, &texture);
        } else {
            *state = -1;
        }
    } else if (frame >= 41) {
        *state = -1;
    }

    if (mode & 2) {
        if (*state < 0)
            return packet;
        packet = func_8007DE5C(tag, packet, 0, -76, value);
    }

    if (*state >= 0 && !inactive)
        (*state)++;
    return packet;
}

// FUNCTION: SBC2.BIN:0x8007DE5C
PACKET *func_8007DE5C(GsOT_TAG *tag, PACKET *packet,
                      int x, int y, int value)
{
    unsigned char suffix[4];
    int state = 0;
    int sign;
    unsigned char red, blue;
    int i, glyph;
    SPRT *sprite;
    DR_TPAGE *page;

    __builtin_memcpy(suffix, D_8008E134, 4);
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
        ((PrimitiveTag *)sprite)->address = tag->p;
        tag->p = (unsigned long)sprite;
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x15 : 0x15);
    ((PrimitiveTag *)page)->address = tag->p;
    tag->p = (unsigned long)page;
    return packet;
}

// FUNCTION: SBC2.BIN:0x8007E0A8
int func_8007E0A8(int selection, int node)
{
    int progress;

    if (node < 0) {
        progress = 0;
    } else if (node > D_80090EF0[selection].last_node) {
        progress = 255;
    } else {
        switch (selection) {
        case 5:
            progress = func_8007E1D0(node, D_80090EF0[5].divisor);
            break;
        case 6:
            progress = func_8007E25C(node, D_80090EF0[6].divisor);
            break;
        case 8:
            progress = func_8007E2F4(node, D_80090EF0[8].divisor);
            break;
        case 9:
            progress = func_8007E388(node, D_80090EF0[9].divisor);
            break;
        default:
            progress = node * 255 / D_80090EF0[selection].divisor;
            break;
        }
    }
    return progress;
}

// FUNCTION: SBC2.BIN:0x8007E1D0
int func_8007E1D0(int node, int divisor)
{
    int result;

    if (node < 62) {
        result = node;
    } else if (node < 72) {
        result = (node - 61) * 12 / 10 + 61;
    } else {
        result = node - 10;
    }
    return result * 255 / divisor;
}

// FUNCTION: SBC2.BIN:0x8007E25C
int func_8007E25C(int node, int divisor)
{
    int result;

    if (node < 75) {
        result = node;
    } else if (node < 87) {
        result = (node - 74) * 12 / 10 + 74;
    } else if (node < 97) {
        result = node - 12;
    } else {
        result = node - 10;
    }
    return result * 255 / divisor;
}

// FUNCTION: SBC2.BIN:0x8007E2F4
int func_8007E2F4(int node, int divisor)
{
    int result;

    if (node < 83) {
        result = node;
    } else if (node < 129) {
        result = (node - 82) * 59 / 46 + 82;
    } else {
        result = node - 46;
    }
    return result * 255 / divisor;
}

// FUNCTION: SBC2.BIN:0x8007E388
int func_8007E388(int node, int divisor)
{
    int result;

    if (node < 4) {
        result = node;
    } else if (node < 24) {
        result = (node - 3) * 21 / 20 + 3;
    } else if (node < 45) {
        result = node - 20;
    } else if (node < 58) {
        result = node - 20;
    } else if (node < 64) {
        result = node - 20;
    } else if (node < 99) {
        result = node - 20;
    } else if (node < 105) {
        result = node - 61;
    } else if (node < 131) {
        result = (node - 104) * 31 / 26 + 43;
    } else if (node < 134) {
        result = (node - 130) * 4 / 3 + 74;
    } else if (node < 137) {
        result = node * 2 - 223;
    } else if (node < 142) {
        result = (node - 136) * 6 / 5 + 43;
    } else if (node < 165) {
        result = (node - 141) * 25 / 21 + 49;
    } else {
        result = node - 86;
    }
    return result * 255 / divisor;
}

// FUNCTION: SBC2.BIN:0x8007E538
void func_8007E538(int unused, int mode)
{
    SpuVoiceAttr voice;

    if (mode != 2) {
        voice.mask = 0xFF9F;
        voice.voice = 0x200000;
        voice.volume.left = 0;
        voice.volume.right = 0;
        voice.volmode.left = 0;
        voice.volmode.right = 0;
        voice.pitch = D_8008E138[mode];
        voice.a_mode = 1;
        voice.s_mode = 1;
        voice.r_mode = 3;
        voice.ar = 0;
        voice.dr = 0;
        voice.sr = 0;
        voice.rr = 0;
        voice.sl = 0xF;
        voice.addr = sound_transfer_banks[0].transfer_start +
            sound_transfer_banks[0].offsets[D_8008E14C[mode]];
        SpuSetKeyOnWithAttr(&voice);
    }

    voice.mask = 0xFF0F;
    voice.voice = 0x400000;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseVoice(1, 0x400000);
    D_8009A824 = 50;
    SpuSetNoiseClock(D_8009A824);
    D_8009A828 = 0;
    SpuSetKey(1, 0x400000);
    D_8009A818 = 0x5CE;
    D_8009A81C = 0;
    D_8009A820 = mode;
}

// FUNCTION: SBC2.BIN:0x8007E664
void func_8007E664(int value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: SBC2.BIN:0x8007E688
int func_8007E688(int amount, short angle, int active, int mode, int parameter)
{
    SpuVoiceAttr voice;
    Sbc2SoundModeTable clockRange = D_8008E160;
    Sbc2SoundModeTable clockBase = D_8008E174;
    Sbc2SoundModeTable noiseGain = D_8008E188;
    Sbc2SoundModeTable sampleGain = D_8008E19C;
    int volume;
    int level;
    int result;
    int music;

    if (amount > 224) {
        amount = 224;
    }
    angle = __builtin_abs(angle);
    music = (unsigned char)card_audio_settings.music_volume;
    result = 0;
    if (active) {
        level = (rsin(angle) >> 5) + 32;
        if (mode == 1) {
            angle = angle >= 0x400 ? 0x800 - angle : angle;
            if (angle < 0x300) {
                volume = angle * 3 / 4;
            } else if (angle < 0x333) {
                volume = (angle - 0x333) * 5 / 3 + 0x266;
            } else {
                volume = angle * 2 - 0x400;
            }
            volume = amount * 2 + (volume * amount >> 5);
        } else {
            volume = amount * 6 + (level * amount >> 4);
        }
        if (parameter) {
            volume = volume * 7 / 4;
        }
        result = volume;
        D_8009A81C = (D_8009A81C + volume) / 2;
    } else {
        D_8009A81C -= D_8009A81C / 4;
        if (D_8009A81C < 0) {
            D_8009A81C = 0;
        }
    }

    voice.voice = 0x200000;
    voice.pitch = D_8008E138[mode];
    if (!D_800478D0) {
        volume = music * (D_8009A81C * sampleGain.values[mode]) >> 12;
    } else {
        volume = 0;
    }
    if (volume > 0x3FFF) {
        volume = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = volume;
    if (mode == D_8009A820) {
        voice.mask = 0x13;
        SpuSetVoiceAttr(&voice);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            voice.mask = 0x93;
            voice.addr = sound_transfer_banks[0].transfer_start +
                sound_transfer_banks[0].offsets[D_8008E14C[mode]];
            SpuSetKeyOnWithAttr(&voice);
        } else {
            SpuSetKey(0, 0x200000);
        }
        D_8009A820 = mode;
    }

    if (active) {
        level = (rsin(angle) >> 5) + 16;
        volume = amount * 4 + (level * amount >> 4);
        if (parameter) {
            volume = volume * 7 / 4;
        }
        D_8009A828 = (D_8009A828 * 3 + volume) / 4;
    } else {
        D_8009A828 -= D_8009A828 / 4;
    }
    volume = clockBase.values[mode] + amount * clockRange.values[mode] / 224;
    voice.mask = 3;
    voice.voice = 0x400000;
    D_8009A824 = (D_8009A824 + volume) / 2;
    if (!D_800478D0) {
        volume = music * (D_8009A828 * noiseGain.values[mode]) >> 13;
    } else {
        volume = 0;
    }
    if (volume > 0x3FFF) {
        volume = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = volume;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseClock(D_8009A824);
    return result;
}

// FUNCTION: SBC2.BIN:0x8007EBC4
void func_8007EBC4(int sample, int fadeInDuration, short volume)
{
    D_80090F40 = fadeInDuration;
    D_80090F44 = -1;
    D_80090F48 = volume;
    D_8009A830 = 0;
    func_80015C8C(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: SBC2.BIN:0x8007EC18
int func_8007EC18(int fadeOutDuration, int singleStep)
{
    int volume;

    if (fadeOutDuration > 0) {
        D_80090F44 = fadeOutDuration;
        D_80090F40 = -1;
        D_8009A830 = 0;
    }

    if ((D_80090F40 > 0 && D_8009A830 < D_80090F40) ||
        (D_80090F44 > 0 && D_8009A830 < D_80090F44)) {
        D_8009A830++;
    } else {
        D_8009A830 = 0;
    }

    if (D_80090F40 > 0) {
        if (D_8009A830 < D_80090F40) {
            if (!singleStep) {
                D_8009A830++;
            }
            volume = D_80090F48 * D_8009A830 / D_80090F40;
        } else {
            volume = D_80090F48;
            D_80090F40 = -1;
        }
    } else if (fadeOutDuration > 0) {
        if (D_8009A830 < D_80090F44) {
            if (!singleStep) {
                D_8009A830++;
            }
            volume = D_80090F48 * (D_80090F44 - D_8009A830) / D_80090F44;
        } else {
            D_80090F44 = -1;
            volume = 0;
        }
    } else {
        volume = D_80090F48;
    }

    func_80015D84(0x100000, volume);
    return volume;
}

// FUNCTION: SBC2.BIN:0x8007EE08
void func_8007EE08(void)
{
    D_80090F40 = -1;
    D_80090F44 = -1;
    D_80090F48 = 0;
    D_8009A830 = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: SBC2.BIN:0x8007EE50
void func_8007EE50(unsigned int preset)
{
    if (preset > 4) {
        preset = 0;
    }
    D_80090FAC = 0x1000;
    D_80090FAE = 0x4000;
    D_80090FB0 = 0x8000;
    D_80090FB2 = 0x2000;
    D_80090FBC = 0x200;
    D_80090FBE = 0x400;
    D_80090FC0 = 0x100;
    D_80090FC6 = 4;
    D_80090FC8 = 1;
    D_80090FCA = 0x800;
    D_80090FBA = D_80090F4C[preset][0];
    D_80090FB6 = D_80090F4C[preset][1];
    D_80090FB4 = D_80090F4C[preset][2];
    D_80090FB8 = D_80090F4C[preset][3];
    D_80090FC2 = D_80090F4C[preset][4];
    D_80090FC4 = D_80090F4C[preset][5];
}

// FUNCTION: SBC2.BIN:0x8007EF60
void func_8007EF60(BpPathRow *rows)
{
    short i;

    for (i = 0; i < 8; i++) {
        D_8009A83C[i] = 0;
        D_8009A85C[i] = 0;
    }
    D_8009A838 = rows;
}

// FUNCTION: SBC2.BIN:0x8007F624
int func_8007F624(short side, short first, short second, VECTOR *position, short reverse)
{
    int result;

    if (reverse) {
        position->vx = -D_8009A838[first].x[side];
    } else {
        position->vx = D_8009A838[first].x[side];
    }
    position->vz = D_8009A838[first].z[side];
    if (reverse) {
        result = func_8007F770(-D_8009A838[first].x[side],
                                  D_8009A838[first].z[side],
                                  -D_8009A838[second].x[side],
                                  D_8009A838[second].z[side]);
    } else {
        result = func_8007F770(D_8009A838[first].x[side],
                                  D_8009A838[first].z[side],
                                  D_8009A838[second].x[side],
                                  D_8009A838[second].z[side]);
    }
    return (short)result;
}

// FUNCTION: SBC2.BIN:0x8007F770
int func_8007F770(int x1, int z1, int x2, int z2)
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

// FUNCTION: SBC2.BIN:0x8007F7C4
PACKET *func_8007F7C4(GsOT *ot, int index, PACKET *packets, int shift)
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
        D_8009A8A8[i].texture_v -= D_8009A8A8[i].scroll_step;
        if (D_8009A8A8[i].texture_v == 0) {
            D_8009A8A8[i].texture_v = 128;
        }
    }
    for (i = 0; i < 4; i++) {
        D_8009A8A8[i].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)D_8009A8A8[i].packet)->length = 12;
        D_8009A8A8[i].packet->code = 0x3C;
        D_8009A8A8[i].packet->code |= 2;
        D_8009A8A8[i].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        D_8009A8A8[i].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (i = 0; i < 4; i++) {
        D_8009A8A8[i].packet->u0 = 0;
        D_8009A8A8[i].packet->sdk_unnamed_2 = D_8009A8A8[i].texture_v;
        D_8009A8A8[i].packet->u1 = 95;
        D_8009A8A8[i].packet->sdk_unnamed_3 = D_8009A8A8[i].texture_v;
        D_8009A8A8[i].packet->u2 = 0;
        D_8009A8A8[i].packet->v2 = (unsigned char)D_8009A8A8[i].texture_v + 127;
        D_8009A8A8[i].packet->u3 = 95;
        D_8009A8A8[i].packet->v3 = (unsigned char)D_8009A8A8[i].texture_v + 127;
        depth += RotAverage4(&D_8009A8A8[i].vertices[0], &D_8009A8A8[i].vertices[1],
                             &D_8009A8A8[i].vertices[2], &D_8009A8A8[i].vertices[3],
                             (long *)&D_8009A8A8[i].packet->x0,
                             (long *)&D_8009A8A8[i].packet->x1,
                             (long *)&D_8009A8A8[i].packet->x2,
                             (long *)&D_8009A8A8[i].packet->x3, &p, &flag);
    }
    depth /= 4;
    if (depth > 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                NormalColor(&D_8009A8A8[i].normals[j], &colors[j]);
            }
            D_8009A8A8[i].packet->r0 = colors[0].r * 80 / 100;
            D_8009A8A8[i].packet->g0 = colors[0].g * 80 / 100;
            D_8009A8A8[i].packet->b0 = colors[0].b * 80 / 100;
            D_8009A8A8[i].packet->r1 = colors[1].r * 80 / 100;
            D_8009A8A8[i].packet->g1 = colors[1].g * 80 / 100;
            D_8009A8A8[i].packet->b1 = colors[1].b * 80 / 100;
            D_8009A8A8[i].packet->r2 = colors[2].r * 80 / 100;
            D_8009A8A8[i].packet->g2 = colors[2].g * 80 / 100;
            D_8009A8A8[i].packet->b2 = colors[2].b * 80 / 100;
            D_8009A8A8[i].packet->r3 = colors[3].r * 80 / 100;
            D_8009A8A8[i].packet->g3 = colors[3].g * 80 / 100;
            D_8009A8A8[i].packet->b3 = colors[3].b * 80 / 100;
        }
        twin = &D_8009A9E0[(short)buffer];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(twin, &window);
        ((PrimitiveTag *)twin)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
        ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)twin;
        for (i = 0; i < 4; i++) {
            ((PrimitiveTag *)D_8009A8A8[i].packet)->address = ((PrimitiveTag *)&ot->org[depth >> shift])->address;
            ((PrimitiveTag *)&ot->org[depth >> shift])->address = (unsigned long)D_8009A8A8[i].packet;
        }
        twin2 = &D_8009A9C8[(short)buffer];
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

// FUNCTION: SBC2.BIN:0x8007FFA8
void func_8007FFA8(short reverse)
{
    BpQuadTemplate vertices;
    BpQuadTemplate normals;
    SVECTOR saved;
    short i, j, side;

    vertices = D_8008E1C0;
    normals = D_8008E1F0;
    D_8009A8A8[0].scroll_step = 4;
    D_8009A8A8[1].scroll_step = 4;
    D_8009A8A8[2].scroll_step = 2;
    D_8009A8A8[3].scroll_step = 2;
    for (i = 0; i < 4; i++) {
        D_8009A8A8[i].texture_v = 128;
        side = i % 2;
        for (j = 0; j < 4; j++) {
            D_8009A8A8[i].vertices[j].vx = vertices.vectors[side][j].vx;
            D_8009A8A8[i].vertices[j].vy = vertices.vectors[side][j].vy;
            D_8009A8A8[i].vertices[j].vz = vertices.vectors[side][j].vz;
            D_8009A8A8[i].normals[j].vx = normals.vectors[side][j].vx;
            D_8009A8A8[i].normals[j].vy = normals.vectors[side][j].vy;
            D_8009A8A8[i].normals[j].vz = normals.vectors[side][j].vz;
        }
    }
    if (reverse) {
        for (i = 0; i < 4; i++) {
            saved.vx = -D_8009A8A8[i].vertices[0].vx;
            saved.vy = D_8009A8A8[i].vertices[0].vy;
            saved.vz = D_8009A8A8[i].vertices[0].vz;
            D_8009A8A8[i].vertices[0].vx = -D_8009A8A8[i].vertices[1].vx;
            D_8009A8A8[i].vertices[0].vy = D_8009A8A8[i].vertices[1].vy;
            D_8009A8A8[i].vertices[0].vz = D_8009A8A8[i].vertices[1].vz;
            D_8009A8A8[i].vertices[1].vx = saved.vx;
            D_8009A8A8[i].vertices[1].vy = saved.vy;
            D_8009A8A8[i].vertices[1].vz = saved.vz;
            saved.vx = -D_8009A8A8[i].vertices[2].vx;
            saved.vy = D_8009A8A8[i].vertices[2].vy;
            saved.vz = D_8009A8A8[i].vertices[2].vz;
            D_8009A8A8[i].vertices[2].vx = -D_8009A8A8[i].vertices[3].vx;
            D_8009A8A8[i].vertices[2].vy = D_8009A8A8[i].vertices[3].vy;
            D_8009A8A8[i].vertices[2].vz = D_8009A8A8[i].vertices[3].vz;
            D_8009A8A8[i].vertices[3].vx = saved.vx;
            D_8009A8A8[i].vertices[3].vy = saved.vy;
            D_8009A8A8[i].vertices[3].vz = saved.vz;
            saved.vx = -D_8009A8A8[i].normals[0].vx;
            saved.vy = D_8009A8A8[i].normals[0].vy;
            saved.vz = D_8009A8A8[i].normals[0].vz;
            D_8009A8A8[i].normals[0].vx = -D_8009A8A8[i].normals[1].vx;
            D_8009A8A8[i].normals[0].vy = D_8009A8A8[i].normals[1].vy;
            D_8009A8A8[i].normals[0].vz = D_8009A8A8[i].normals[1].vz;
            D_8009A8A8[i].normals[1].vx = saved.vx;
            D_8009A8A8[i].normals[1].vy = saved.vy;
            D_8009A8A8[i].normals[1].vz = saved.vz;
            saved.vx = -D_8009A8A8[i].normals[2].vx;
            saved.vy = D_8009A8A8[i].normals[2].vy;
            saved.vz = D_8009A8A8[i].normals[2].vz;
            D_8009A8A8[i].normals[2].vx = -D_8009A8A8[i].normals[3].vx;
            D_8009A8A8[i].normals[2].vy = D_8009A8A8[i].normals[3].vy;
            D_8009A8A8[i].normals[2].vz = D_8009A8A8[i].normals[3].vz;
            D_8009A8A8[i].normals[3].vx = saved.vx;
            D_8009A8A8[i].normals[3].vy = saved.vy;
            D_8009A8A8[i].normals[3].vz = saved.vz;
        }
    }
}

// FUNCTION: SBC2.BIN:0x80080558
void func_80080558(BpModelResources *resources)
{
    BpCoordinateHeader *coordinates = resources->coordinates;
    void *data = resources->data;

    func_800805A8(resources->model);
    func_80080C60(coordinates);
    func_80080CA4(data);
}

// FUNCTION: SBC2.BIN:0x800805A8
void func_800805A8(BpModelHeader *model)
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

// FUNCTION: SBC2.BIN:0x80080C60
void func_80080C60(BpCoordinateHeader *coordinates)
{
    unsigned short count = coordinates->coordinate_count;
    short i;

    coordinates++;
    for (i = 0; i < count; i++, coordinates = (BpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: SBC2.BIN:0x80080CA4
void func_80080CA4(CombRelativeVectorHeader *data)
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

// FUNCTION: SBC2.BIN:0x80080CF8
void func_80080CF8(void)
{
    RECT rect;

    D_80090F88++;
    if (D_80090F88 > 1) {
        rect.x = 0x3F2;
        rect.y = 0x10B;
        rect.w = 2;
        rect.h = 0x29;
        StoreImage(&rect, D_8009A9F8);
        rect.x = 0x3F4;
        rect.w = 10;
        MoveImage(&rect, 0x3F2, 0x10B);
        rect.x = 0x3FC;
        rect.w = 2;
        LoadImage(&rect, D_8009A9F8);
        D_80090F88 = 0;
    }
}

// FUNCTION: SBC2.BIN:0x80080DB8
void func_80080DB8(void)
{
    RECT rect;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    StoreImage(&rect, D_8009AB40);
    rect.x = 0x310;
    StoreImage(&rect, D_8009AB40 + 16);
    DrawSync(0);
}

// FUNCTION: SBC2.BIN:0x80080E28
void func_80080E28(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_8009AB80;
    } else if (mode == 2) {
        pixels = D_8009AB40;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels + 16);
        return;
    } else {
        pixels = D_8009AB40;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_8009AB40);
}

// FUNCTION: SBC2.BIN:0x80080EE4
void func_80080EE4(short mode)
{
    RECT rect;
    u_long *pixels;

    rect.x = 0x300;
    rect.y = 0x1C7;
    rect.w = 0x10;
    rect.h = 1;
    if (mode == 1) {
        pixels = D_8009AB40;
    } else if (mode == 2) {
        pixels = D_8009AB40 + 16;
        LoadImage(&rect, pixels);
        rect.x = 0x310;
        LoadImage(&rect, pixels - 16);
        return;
    } else {
        pixels = D_8009AB40 + 16;
    }
    LoadImage(&rect, pixels);
    rect.x = 0x310;
    LoadImage(&rect, D_8009AB40 + 16);
}

// FUNCTION: SBC2.BIN:0x80080FA0
void func_80080FA0(BpModelHeader *model, short course, short skip, short reverse)
{
    switch (course) {
    case 3:
        D_8009ABC0[0] = -199;
        D_8009ABC8[0] = 0;
        D_8009ABD0[0] = -231;
        D_8009ABD8[0] = 0x31413;
        D_8009ABE0[0] = 0x303B5;
        D_8009ABE8[0] = -0x3A152;
        D_8009AC50[0] = 150;
        D_8009AC54.vx = 0;
        D_8009AC56 = 454;
        D_8009AC54.vz = 0;
        D_8009ABC0[1] = -19;
        D_8009ABC8[1] = 14;
        D_8009ABD0[1] = -56;
        D_8009ABD8[1] = 0x381A8;
        D_8009ABE0[1] = 0x48A31;
        D_8009ABE8[1] = -0x60434;
        D_8009AC50[1] = 360;
        D_8009AC5C = 139;
        D_8009AC5E = 212;
        D_8009AC60 = -160;
        D_8009AC64[0] = 0;
        D_8009AC64[1] = 0;
        if (reverse) {
            D_8009ABC0[0] = 199;
            D_8009ABC0[1] = 19;
            D_8009ABD8[0] = -0x31413;
            D_8009ABD8[1] = -0x381A8;
            D_8009AC54.vy = -454;
            D_8009AC5E = -212;
        }
        break;
    case 4:
        D_8009ABC0[0] = 121;
        D_8009ABC8[0] = 47;
        D_8009ABD0[0] = -135;
        D_8009ABD8[0] = -0x449D7;
        D_8009ABE0[0] = 0x309E4;
        D_8009ABE8[0] = -0x1E0AA;
        D_8009AC50[0] = 120;
        D_8009AC54.vx = 0;
        D_8009AC56 = 0;
        D_8009AC54.vz = 0;
        D_8009AC64[0] = 0;
        if (reverse) {
            D_8009ABC0[0] = -121;
            D_8009ABD8[0] = 0x449D7;
            D_8009AC56 = 0;
        }
        break;
    }
    if (!skip) {
        if (reverse) {
            func_800805A8(model);
        }
        model++;
        GsInitCoordinate2(0, &D_8009ABF0);
        GsLinkObject4((u_long)model, &D_8009AC40, 0);
        D_8009AC40.coord2 = &D_8009ABF0;
        D_8009AC40.attribute = 0;
    }
}

// FUNCTION: SBC2.BIN:0x80081268
void func_80081268(GsOT *ot, short kind, short active, int index,
                   int *position, int shift, u_long *scratch)
{
    MATRIX local_screen;
    MATRIX transform = D_80058E20;
    VECTOR translation;

    if (active) {
        D_8009AC64[kind]++;
        if (D_8009AC64[kind] > D_8009AC50[kind]) {
            D_8009AC64[kind] = D_8009AC50[kind];
        }
    } else {
        D_8009AC64[kind] = 0;
    }
    RotMatrix(&D_8009AC54 + kind, &transform);
    translation.vx = D_8009ABD8[kind] + D_8009ABC0[kind] * D_8009AC64[kind] - position[0];
    translation.vy = D_8009ABE0[kind] + D_8009ABC8[kind] * D_8009AC64[kind] - position[1];
    translation.vz = D_8009ABE8[kind] + D_8009ABD0[kind] * D_8009AC64[kind] - position[2];
    TransMatrix(&transform, &translation);
    D_8009ABF0.coord = transform;
    D_8009ABF0.flg = 0;
    GsGetLs(&D_8009ABF0, &local_screen);
    GsSetLsMatrix(&local_screen);
    GsSortObject4(&D_8009AC40, ot, shift, scratch);
}

// FUNCTION: SBC2.BIN:0x800814C8
void func_800814C8(void)
{
    RECT rect;
    short i;
    int row;
    int count;

    D_80090F8A++;
    if (D_80090F8A > 1) {
        rect.x = 0x2E8;
        rect.y = 0x178;
        rect.w = 0x18;
        rect.h = 8;
        StoreImage(&rect, D_8009AC68);
        i = 0;
        count = 15;
        do {
            row = count - i;
            rect.y = row * 8 + 0xF8;
            MoveImage(&rect, 0x2E8, (row *= 2) * 4 + 0x100);
            i++;
        } while (i < count);
        rect.y = 0x100;
        LoadImage(&rect, D_8009AC68);
        D_80090F8A = 0;
    }
}

// FUNCTION: SBC2.BIN:0x800815B4
void func_800815B4(void)
{
    RECT rect;

    D_80090F8C++;
    if (D_80090F8C > 1) {
        rect.x = 0x360;
        rect.y = 0x100;
        rect.w = 2;
        rect.h = 0x60;
        StoreImage(&rect, D_8009AF68);
        rect.x = 0x362;
        rect.w = 0x1E;
        MoveImage(&rect, 0x360, 0x100);
        rect.x = 0x37E;
        rect.w = 2;
        LoadImage(&rect, D_8009AF68);
        D_80090F8C = 0;
    }
}

// FUNCTION: SBC2.BIN:0x80081674
void func_80081674(int data)
{
    RECT rect;
    u_long *frame;
    u_long *words = (u_long *)data;

    D_8009A8A0++;
    if (D_8009A8A0 > 3) {
        D_8009A8A0 = 0;
        frame = words + words[D_8009A8A4 + 1];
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
        D_8009A8A4 = (D_8009A8A4 + 1) % 2;
    }
}

// FUNCTION: SBC2.BIN:0x80081760
SPRT *func_80081760(unsigned long *ordering_table, SPRT *packet, int value)
{
    SpriteTexture digits = D_8008E220;
    SpriteTexture separator = D_8008E22C;
    int x;
    int i;
    SPRT *sprite;

    if (value >= 0) {
        x = 22;
        i = 0;
        do {
            if (i == 4 && value == 0)
                return packet;
            if (i != 2) {
                x -= 12;
                digits.clut = (((value % 10) * 16 + 0x300) >> 4 & 0x3F) | 0x7540;
                sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          func_80012950)(ordering_table, packet, x, -64, &digits, 128);
                packet = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)sprite, digits.tpage);
                value /= 10;
            } else {
                x -= 8;
                sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          func_80012950)(ordering_table, packet, x, -48, &separator, 128);
                packet = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)sprite, separator.tpage);
            }
            i++;
        } while (i < 5);
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x8008190C
PACKET *func_8008190C(GsOT_TAG *tag, PACKET *packet, int *state, int shift)
{
    SpriteTexture texture = D_8008E238;

    if (*state >= 0) {
        if (*state < 15) {
            int offset = 13 - *state;
            packet = (PACKET *)func_80013340((unsigned long *)tag, (POLY_FT4 *)packet,
                                   &texture, 0, -offset * offset - 28, 0,
                                   (15 - *state) * 32 + 256, 0);
        } else {
            packet = (PACKET *)func_80013340((unsigned long *)tag, (POLY_FT4 *)packet,
                                   &texture, 0, -32, 0, 256, 0);
        }
        packet = (PACKET *)func_80012B6C((unsigned long *)tag, (DR_TPAGE *)packet,
                                       texture.tpage);
        if (shift == 0) {
            (*state)++;
        }
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x80081A3C
PACKET *func_80081A3C(GsOT_TAG *tag, PACKET *packet, int *counter, int enabled, int inactive)
{
    BackgroundTextures textures = D_8008E244;
    int frame = *counter;

    if (frame < 0) {
        return packet;
    }
    if (frame < 5) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
            6, (5 - frame) * (textures.entries[0].w / 2 + 160) / 5 - textures.entries[0].w / 2,
            -32 - textures.entries[0].h / 2, &textures.entries[0]);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
            D_80090ED0[frame], -textures.entries[0].w / 2,
            -32 - textures.entries[0].h / 2, &textures.entries[0]);
    } else {
        frame -= 11;
        if (enabled && frame >= 20) {
            if ((frame -= 20) < 5) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    6, -frame * (textures.entries[0].w / 2 + 160) / 5 - textures.entries[0].w / 2,
                    -32 - textures.entries[0].h / 2, &textures.entries[0]);
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    6, (5 - frame) * (textures.entries[1].w / 2 + 160) / 5 - textures.entries[1].w / 2,
                    -32 - textures.entries[1].h / 2, &textures.entries[1]);
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    D_80090ED0[frame], -textures.entries[1].w / 2,
                    -32 - textures.entries[1].h / 2, &textures.entries[1]);
            } else {
                packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -textures.entries[1].w / 2,
                    -32 - textures.entries[1].h / 2, &textures.entries[1]);
            }
        } else {
            packet = (PACKET *)func_80013654((unsigned long *)tag, (POLY_FT4 *)packet,
                0, -textures.entries[0].w / 2,
                -32 - textures.entries[0].h / 2, &textures.entries[0]);
        }
    }
    if (!inactive) {
        (*counter)++;
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x80084FC0
SPRT *func_80084FC0(unsigned long *ordering_table, SPRT *packet, RECT *texture,
                    unsigned short clut, int x, int y, int value, int shade)
{
    RECT blank = D_8008E554;
    int i;
    SPRT *sprite;

    for (i = 7; i >= 0; i--) {
        if (value >= 0 || i == 1 || i == 4) {
            sprite = packet++;
            ((PrimitiveTag *)sprite)->length = 4;
            sprite->code = 0x64;
            sprite->w = texture->w;
            sprite->h = texture->h;
            sprite->x0 = x + texture->w * i;
            sprite->y0 = y;
            sprite->r0 = sprite->g0 = sprite->b0 = shade;
            sprite->v0 = texture->y % 256;
            sprite->clut = clut;
            switch (i) {
            case 1:
                sprite->u0 = ((texture->x % 64 << 16) >> 14) + texture->w * 10;
                break;
            case 2:
                sprite->u0 = ((texture->x % 64 << 16) >> 14) + texture->w * (value % 6);
                value /= 6;
                break;
            case 4:
                sprite->u0 = ((texture->x % 64 << 16) >> 14) + texture->w * 11;
                break;
            default:
                sprite->u0 = ((texture->x % 64 << 16) >> 14) + texture->w * (value % 10);
                value /= 10;
                break;
            }
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        }
    }
    packet = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)packet,
        (((unsigned short)texture->y >> 4) & 16) | (((unsigned short)texture->x & 0x3FF) >> 6));
    if (value < 0) {
        for (i = 7; i >= 0; i--) {
            if (i != 1 && i != 4) {
                sprite = packet++;
                ((PrimitiveTag *)sprite)->length = 4;
                sprite->code = 0x64;
                sprite->w = blank.w;
                sprite->h = blank.h;
                sprite->x0 = x + blank.w * i;
                sprite->y0 = y;
                sprite->r0 = sprite->g0 = sprite->b0 = shade;
                sprite->u0 = (blank.x % 64 << 16) >> 14;
                sprite->v0 = blank.y % 256;
                sprite->clut = 0x733E;
                ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
                ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
            }
        }
    }
    return (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)packet,
        (((unsigned short)blank.y >> 4) & 16) | (((unsigned short)blank.x & 0x3FF) >> 6));
}

// FUNCTION: SBC2.BIN:0x800853EC
SPRT *func_800853EC(unsigned long *ordering_table, SPRT *packet,
                       int x, int y, int phase, int *state)
{
    SpriteTexture heading = D_8008E55C;
    BackgroundTextures choices = D_8008E568;
    BackgroundTextures arrows = D_8008E57C;
    int positions[2];
    int brightness;
    int i;
    int row;
    SPRT *sprite;

    positions[0] = 140;
    positions[1] = 144;
    row = __builtin_abs((D_80047DC0 & 31) - 16);
    brightness = row * 8 + 64;
    sprite = (SPRT *)func_80013340(ordering_table, (POLY_FT4 *)packet, &heading, x + 160, y + 96,
                           phase * 288, phase * 19 + 256, 0);
    if (phase == 0) {
        i = 0;
        do {
            if (state[0] != 7 || state[14] == i) {
                sprite = (SPRT *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                         func_80012950)(ordering_table, sprite, positions[i], i * 24 + 128,
                                       &choices.entries[i],
                                       state[14] == i ? (unsigned char)brightness : 96);
                sprite = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)sprite, choices.entries[1].tpage);
            }
            i++;
        } while (i < 2);
        if (state[0] != 7) {
            row = (unsigned int)(D_80047DC0 & 15) >> 1;
            sprite = (SPRT *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                     func_80012950)(ordering_table, (SPRT *)sprite, ((unsigned int)row >> 1) + 114,
                                   state[14] * 24 + 128, &arrows.entries[0], 128);
            sprite = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)sprite, arrows.entries[0].tpage);
            sprite = (SPRT *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                     func_80012950)(ordering_table, (SPRT *)sprite, 190 - ((row + 1) >> 1),
                                   state[14] * 24 + 128, &arrows.entries[1], 128);
            sprite = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)sprite, arrows.entries[1].tpage);
        }
    }
    return sprite;
}

// FUNCTION: SBC2.BIN:0x800856E4
SPRT *func_800856E4(unsigned long *ordering_table, SPRT *packet,
                       int x, int y, int phase, int *state, int status)
{
    CVECTOR color;
    DisplayTextureSet3 choices = D_8008E590;
    BackgroundTextures arrows = D_8008E57C;
    Sbc2CardPositions positions = D_8008E5B0;
    Sbc2CardMessages messages = D_8008E638;
    int brightness;
    int i;
    int row;
    int count;

    row = __builtin_abs((D_80047DC0 & 31) - 16);
    brightness = row * 8 + 64;
    if (phase == 0) {
        count = 2;
        if (state[13] != 0) {
            count = 3;
        }
        for (i = 0; i < count; i++) {
            packet = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                     func_80012950)(ordering_table, packet, positions.entries[i], i * 24 + 96,
                                   &choices.entries[i],
                                   state[14] == i ? (unsigned char)brightness : 96);
            packet = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, choices.entries[i].tpage);
        }
        row = (unsigned int)(D_80047DC0 & 15) >> 1;
        packet = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                 func_80012950)(ordering_table, packet, ((unsigned int)row >> 1) + 94,
                               state[14] * 24 + 96, &arrows.entries[0], 128);
        packet = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, arrows.entries[0].tpage);
        packet = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                 func_80012950)(ordering_table, packet, 210 - ((row + 1) >> 1),
                               state[14] * 24 + 96, &arrows.entries[1], 128);
        packet = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, arrows.entries[1].tpage);
        if (status < 0) {
            if (status >= -6) {
                color.g = color.b = 64;
                color.r = 192 - (D_80047DC0 & 31) * 4;
            } else {
                color.r = color.g = 64;
                color.b = __builtin_abs((D_80047DC0 & 31) - 16) * 8 + 64;
            }
            color.cd = 32;
            status = ~status;
            packet = (SPRT *)func_80012C30(ordering_table, (unsigned char *)packet, &D_80090F90,
                        0x733E, 160 - (strlen(messages.entries[status]) - 1) * 4, 180,
                        (unsigned char *)messages.entries[status], &color, 0);
        }
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x80085AD8
unsigned char *func_80085AD8(unsigned long *ordering_table, unsigned char *packet,
                              int x, int y, int brightness)
{
    LINE_F2 *line = (LINE_F2 *)packet;
    packet += sizeof(LINE_F2);
    ((PrimitiveTag *)line)->length = 3;
    line->code = 0x40;
    line->x0 = x;
    line->y0 = y;
    line->x1 = x + 320;
    line->y1 = y;
    line->r0 = brightness;
    line->g0 = line->b0 = brightness / 4;
    line->tag = (line->tag & 0xFF000000) | (*ordering_table & 0xFFFFFF);
    *ordering_table = (*ordering_table & 0xFF000000) | ((unsigned long)line & 0xFFFFFF);
    return packet;
}

// FUNCTION: SBC2.BIN:0x80085B68
int func_80085B68(void)
{
    int result;
    int status;
    int descriptor;
    long events[8];

    result = 0;
    func_800178CC(events);
    status = func_80017B64(events);
    if (status >= 0) {
        status = func_80017CFC(events);
        if (status == 0) {
            descriptor = open(D_8008E654, 1);
            if (descriptor >= 0) {
                result = 1;
                close(descriptor);
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    } else {
        result = -1;
    }
    func_80017A00(events);
    return result;
}

// FUNCTION: SBC2.BIN:0x80085C04
int func_80085C04(int *selection)
{
    CardSaveBlock block;
    long events[8];
    int status;
    int descriptor;
    int result;

    func_800178CC(events);
    status = func_80017B64(events);
    result = -1;
    if (status >= 0) {
        status = func_80017CFC(events);
        if (status == 0) {
            descriptor = func_80018968(D_8008E654, &block);
            if (descriptor >= 0) {
                ((CardSaveHeaderTail *)block.header.unknown_10)->unknown_10 = 0x9B4;
                func_80085D28((CardExtraPayload *)(block.payload + 0x998), selection);
                ((CardSaveHeaderTail *)block.header.unknown_10)->unknown_18 =
                    func_800181D4(block.payload + 0x998, 0xC4);
                block.header.checksum = func_800181D4(
                    (unsigned char *)&block.header.data_offset, 0x10);
                lseek(descriptor, 0, 0);
                write(descriptor, &block, 0x2000);
                result = -(unsigned int)(func_80017A58(events) > 0) & -6;
                close(descriptor);
            } else {
                result = -3;
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    }
    func_80017A00(events);
    return result;
}

// FUNCTION: SBC2.BIN:0x80085D28
void func_80085D28(CardExtraPayload *payload, int *selection)
{
    int i;
    int j;
    short *record_value;
    short *destination;
    short *source;
    Sbc2CardExtraSource *input = (Sbc2CardExtraSource *)selection;

    *(unsigned int *)payload = 0xC4;
    ((volatile unsigned short *)payload)[2] = input->selected_record + 1;
    ((volatile unsigned short *)payload)[8] = card_extra_setting_5;
    ((volatile unsigned short *)payload)[9] = card_extra_setting_6;
    ((volatile unsigned short *)payload)[3] = ending_selection_view.selection;
    ((volatile unsigned short *)payload)[4] = card_extra_setting_1;
    ((volatile unsigned short *)payload)[5] = card_extra_setting_2;
    ((volatile unsigned short *)payload)[6] = card_extra_setting_3;
    ((volatile unsigned short *)payload)[7] = card_extra_setting_4;
    i = 0;
    record_value = (short *)payload;
    do {
        j = 0;
        destination = (short *)payload + 18;
        record_value[10] = input->records[0].value;
        source = (short *)input;
        do {
            *destination = source[0x50];
            source++;
            j++;
            destination++;
        } while (j < 10);
        input = (Sbc2CardExtraSource *)((char *)input + 0xA8);
        payload = (CardExtraPayload *)((char *)payload + 0x14);
        i++;
        record_value++;
    } while (i < 8);
}

// FUNCTION: SBC2.BIN:0x80085E00
void func_80085E00(int radius, SVECTOR *rotation, SVECTOR *result)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result->vx = horizontal * rsin(rotation->vy) >> 12;
    result->vy = radius * rsin(rotation->vx) >> 12;
    result->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: SBC2.BIN:0x80085EA8
long func_80085EA8(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: SBC2.BIN:0x80085F40
void func_80085F40(unsigned char *source, BpKidHeader *dest, unsigned int sourceSize,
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

// FUNCTION: SBC2.BIN:0x80086144
unsigned int func_80086144(void *data)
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

// FUNCTION: SBC2.BIN:0x800861A0
int func_800861A0(BpKidHeader *source, unsigned char *output)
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

// FUNCTION: SBC2.BIN:0x800862D0
void func_800862D0(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long depth_cue, flags, depth, area;
    long gte_scratch;
    long long status;
    BpModelObject *model;
    BpPrimitiveHeader *primitive;
    unsigned int remaining;
    SVECTOR *vertices, *normals;
    short transparent;
    SVECTOR *v0, *v1, *v2, *normal;
    int mode, result;
    long count;
    int i;
    short c0, c1, c2;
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
        transparent = mode & 2;
        mode &= 0xFD;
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
            if (depth < (long)D_8009B574) goto triangle_done;
            if (transparent != 0) {
                result = rand() % 60;
                SetDrawMode(&D_8009B268, 0, 0, GetTPage(0, result == 0, 0, 0), 0);
            }

            if (flags < 0) goto clip_triangle;
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                result = func_80086E1C(screen, screen + 1, screen + 2);
            }
            if (flags < 0) goto clip_triangle;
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
            if (transparent) poly->code |= 2;
            ((GsOT_TAG *)poly)->p = ot->org[depth].p;
            ot->org[depth].p = (u_long)poly;
            D_80058ACC += sizeof(POLY_F3);
            if (transparent) func_8008BA98(ot->org + depth, &D_8009B268);
            goto triangle_done;

        clip_triangle:
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                c0 = func_80086DA4(screen[0].vx, screen[0].vy);
                c1 = func_80086DA4(screen[1].vx, screen[1].vy);
                c2 = func_80086DA4(screen[2].vx, screen[2].vy);
            }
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
                if (transparent) poly->code |= 2;
                ((GsOT_TAG *)poly)->p = ot->org[depth].p;
                ot->org[depth].p = (u_long)poly;
                if (transparent) func_8008BA98(ot->org + depth, &D_8009B268);
            }
        triangle_done:
            remaining--;
            primitive += 4;
            break;
        }
        /* Each stride counts words. Reload the batch halfword after writing the packet cursor. */
        case 0x24:
            D_80058ACC = func_80089750((BpTexturedTriangle *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x34:
            D_80058ACC = func_80088C40((BpGT3Primitive *)primitive, vertices, normals,
                                       D_80058ACC, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x30:
            D_80058ACC = (PACKET *)func_800885B4((BpG3Primitive *)primitive, vertices, normals,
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
            D_80058ACC = func_80086FC8((TMD_P_TNF3 *)primitive, vertices,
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
            D_80058ACC = func_80087AEC((TMD_P_TNG3 *)primitive, vertices,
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

// FUNCTION: SBC2.BIN:0x80086DA4
short func_80086DA4(short x, short y)
{
    short result = x < D_8009B5A4;

    if (D_8009B5AC < x) {
        result |= 2;
    }
    if (y < D_8009B5A8) {
        result |= 4;
    }
    if (D_8009B5B0 < y) {
        result |= 8;
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x80086E1C
int func_80086E1C(DVECTOR *first, DVECTOR *second, DVECTOR *third)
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

// FUNCTION: SBC2.BIN:0x8008A168
void func_8008A168(GsRVIEW2 *view, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    D_8009B574 = view;
    D_8009B960 = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    D_8009B5A4 = offset_x - D_80058E10 / 2;
    D_8009B5AC = offset_x + D_80058E10 / 2;
    D_8009B5A8 = offset_y - D_80058E18 / 2;
    D_8009B5B0 = offset_y + D_80058E18 / 2;
    projection = ReadGeomScreen();
    InitClip(D_8009B278, D_80058E10, D_80058E18, projection, 0, 0x7FFF);
}

// FUNCTION: SBC2.BIN:0x8008A230
void func_8008A230(GsRVIEW2 *view)
{
    D_8009B574 = view;
}

// FUNCTION: SBC2.BIN:0x8008A240
void func_8008A240(int near_limit)
{
    D_8009B960 = near_limit;
}

// FUNCTION: SBC2.BIN:0x8008A250
long func_8008A250(short x, short z)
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

// FUNCTION: SBC2.BIN:0x8008A2A8
int func_8008A2A8(short x, short z)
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

// FUNCTION: SBC2.BIN:0x8008A310
void func_8008A310(VECTOR *start, VECTOR *end, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start->vx + (end->vx - start->vx) * distance_start / total;
    out->vy = start->vy + (end->vy - start->vy) * distance_start / total;
    out->vz = start->vz + (end->vz - start->vz) * distance_start / total;
}

// FUNCTION: SBC2.BIN:0x8008A80C
int func_8008A80C(int value, char *buffer, int width, char pad)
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

// FUNCTION: SBC2.BIN:0x8008A9A4
void func_8008A9A4(GsOT_TAG *tag, int font)
{
    *(DR_MODE *)D_80058ACC = D_8009B5B8[font].draw_mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: SBC2.BIN:0x8008AA40
int func_8008AA40(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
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
            func_8008BA14(tag, sprite);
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
// FUNCTION: SBC2.BIN:0x8008ABB0
void func_8008ABB0(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    SPRT *sprite = &D_8009B5B8[font].sprite;
    int advance_x = D_8009B5B8[font].advance_x;
    int advance_y = D_8009B5B8[font].advance_y;
    DR_MODE *draw_mode = &D_8009B5B8[font].draw_mode;

    func_8008AA40(tag, sprite, (unsigned char *)text, x, y,
                  advance_x, advance_y, wrap);
    func_8008BA98(tag, draw_mode);
}

// FUNCTION: SBC2.BIN:0x8008AC44
void func_8008AC44(GsOT_TAG *tag, int font, char *text, int column, int row, int wrap)
{
    SPRT *sprite = &D_8009B5B8[font].sprite;
    int advance_x = D_8009B5B8[font].advance_x;
    int advance_y = D_8009B5B8[font].advance_y;
    DR_MODE *draw_mode = &D_8009B5B8[font].draw_mode;
    int y;

    if (column < 0) {
        column = -(strlen(text) >> 1) * sprite->w;
    } else {
        column = column * sprite->w - (D_80058E10 >> 1);
    }
    do {
        y = 0;
        if (row >= 0) {
            y = row * sprite->h - (D_80058E18 >> 1);
        }
    } while (0);
    func_8008AA40(tag, sprite, (unsigned char *)text,
                  column, y, advance_x, advance_y, wrap);
    func_8008BA98(tag, draw_mode);
}

// FUNCTION: SBC2.BIN:0x8008AD90
void func_8008AD90(void)
{
    int i;
    int offset;
    int invalid;

    D_8009B5B4 = 0;
    i = 0;
    invalid = -1;
    offset = 0;
    for (; i < 8; i++) {
        ((SbcFontInit *)((char *)D_8009B5B8 + offset))->width = 0;
        ((SbcFontInit *)((char *)D_8009B5B8 + offset))->height = 0;
        ((SbcFontInit *)((char *)D_8009B5B8 + offset))->texture_x = invalid;
        ((SbcFontInit *)((char *)D_8009B5B8 + offset))->texture_y = invalid;
        ((SbcFontInit *)((char *)D_8009B5B8 + offset))->clut_x = invalid;
        ((SbcFontInit *)((char *)D_8009B5B8 + offset))->clut_y = invalid;
        offset += 0x34;
    }
}

// FUNCTION: SBC2.BIN:0x8008AE04
int func_8008AE04(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int abr)
{
    BpFont *font;
    int index;
    int y;

    if (D_8009B5B4 < 8) {
        font = &D_8009B5B8[D_8009B5B4];
        func_8008BB08(tim, &font->sprite, &font->draw_mode, abr);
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
        index = D_8009B5B4++;
        y = ((unsigned short *)tim)[3];
        font->advance_x = advance_x;
        font->advance_y = advance_y;
        ((int *)font->unknown_24)[1] = y;
    } else {
        index = -1;
    }
    return index;
}

// FUNCTION: SBC2.BIN:0x8008AF3C
void func_8008AF3C(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    BpFont *base = D_8009B5B8;
    BpFont *entry;

    entry = &base[font];
    entry->sprite.r0 = red;
    entry->sprite.g0 = green;
    entry->sprite.b0 = blue;
}

// FUNCTION: SBC2.BIN:0x8008AF6C
void func_8008AF6C(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    BpFont *fonts = D_8009B5B8;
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

// FUNCTION: SBC2.BIN:0x8008AFC0
void func_8008AFC0(int *input, int *output)
{
    if (D_8009B580.vx != D_8009B820.vx ||
        D_8009B580.vy != D_8009B820.vy ||
        D_8009B580.vz != D_8009B820.vz) {
        D_8009B940 = D_80058E20;
        D_8009B580.vx = -D_8009B820.vx;
        D_8009B580.vy = -D_8009B820.vy;
        D_8009B580.vz = -D_8009B820.vz;
        RotMatrix(&D_8009B580, &D_8009B940);
        D_8009B580 = D_8009B820;
    }
    PushMatrix();
    ApplyMatrixLV(&D_8009B940, (VECTOR *)input, (VECTOR *)output);
    PopMatrix();
}

// FUNCTION: SBC2.BIN:0x8008B130
void func_8008B130(SVECTOR *input, SVECTOR *output)
{
    if (D_8009B580.vx != D_8009B820.vx ||
        D_8009B580.vy != D_8009B820.vy ||
        D_8009B580.vz != D_8009B820.vz) {
        D_8009B940 = D_80058E20;
        D_8009B580.vx = -D_8009B820.vx;
        D_8009B580.vy = -D_8009B820.vy;
        D_8009B580.vz = -D_8009B820.vz;
        RotMatrix(&D_8009B580, &D_8009B940);
        D_8009B580 = D_8009B820;
    }
    PushMatrix();
    ApplyMatrixSV(&D_8009B940, input, output);
    PopMatrix();
}

// FUNCTION: SBC2.BIN:0x8008B2A0
void func_8008B2A0(SVECTOR *input, SVECTOR *output)
{
    if (D_8009B580.vx != D_8009B820.vx ||
        D_8009B580.vy != D_8009B820.vy ||
        D_8009B580.vz != D_8009B820.vz) {
        D_8009B580 = D_8009B820;
        D_8009B7F8 = D_80058E20;
        RotMatrix(&D_8009B820, &D_8009B7F8);
    }
    PushMatrix();
    ApplyMatrixSV(&D_8009B7F8, input, output);
    PopMatrix();
}

// FUNCTION: SBC2.BIN:0x8008B3C8
void func_8008B3C8(SVECTOR *rotation)
{
    D_8009B820.vx = 0;
    D_8009B820.vy = 0;
    D_8009B820.vz = 0;
    D_8009B580 = D_8009B820;
    D_8009B7F8 = D_80058E20;
    D_8009B940 = D_80058E20;
    D_8009B820 = *rotation;
    D_8009B820.vx = (D_8009B820.vx << 20) >> 20;
    D_8009B820.vy = (D_8009B820.vy << 20) >> 20;
    D_8009B820.vz = (D_8009B820.vz << 20) >> 20;
}

// FUNCTION: SBC2.BIN:0x8008B50C
void func_8008B50C(void)
{
    D_80090FAC = 0x1000;
    D_80090FAE = 0x4000;
    D_80090FB0 = 0x8000;
    D_80090FB2 = 0x2000;
    D_80090FB4 = 0x10;
    D_80090FB6 = 0x40;
    D_80090FB8 = 0x80;
    D_80090FBA = 0x20;
    D_80090FBC = 0x200;
    D_80090FBE = 0x400;
    D_80090FC0 = 0x100;
    D_80090FC2 = 8;
    D_80090FC4 = 2;
    D_80090FC6 = 4;
    D_80090FC8 = 1;
    D_80090FCA = 0x800;
}

// FUNCTION: SBC2.BIN:0x8008BA14
void func_8008BA14(GsOT_TAG *tag, SPRT *sprite)
{
    *(SPRT *)D_80058ACC = *sprite;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(SPRT);
}

// FUNCTION: SBC2.BIN:0x8008BA98
void func_8008BA98(GsOT_TAG *tag, DR_MODE *mode)
{
    *(DR_MODE *)D_80058ACC = *mode;
    ((GsOT_TAG *)D_80058ACC)->p = tag->p;
    tag->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(DR_MODE);
}

// FUNCTION: SBC2.BIN:0x8008BB08
void func_8008BB08(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr)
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

// FUNCTION: SBC2.BIN:0x8008BCC8
void func_8008BCC8(BpAnimationState *state, GsDOBJ3 *objects,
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
            func_8008B5D4(&objects[i]);
        }
    }
}

// FUNCTION: SBC2.BIN:0x8008BE3C
BpAnimationFrame *func_8008BE3C(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_8008BEE0(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: SBC2.BIN:0x8008BEE0
void *func_8008BEE0(void *command, BpAnimationState *state,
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
    GsDOBJ3 *found = func_8008C4C8(state, id);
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
        /* Relative updates rebuild the matrix from the accumulated transform. */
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
            unsigned long parent = *cursor;
            if (parent == 0 || parent == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = func_8008C4C8(state, parent)->coord2;
            }
        }
        break;
    case 2:
        func_8008C738(state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                func_8008C5D0(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                func_8008C69C(state, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                D_8009B538[id].vx += cursor[0];
                D_8009B538[id].vy += cursor[1];
                D_8009B538[id].vz += cursor[2];
            } else {
                D_8009B538[id].vx = cursor[0];
                D_8009B538[id].vy = cursor[1];
                D_8009B538[id].vz = cursor[2];
            }
            cursor += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                D_8009B538[id].r += ((unsigned char *)cursor)[0];
                D_8009B538[id].g += ((unsigned char *)cursor)[1];
                D_8009B538[id].b += ((unsigned char *)cursor)[2];
            } else {
                D_8009B538[id].r = ((unsigned char *)cursor)[0];
                D_8009B538[id].g = ((unsigned char *)cursor)[1];
                D_8009B538[id].b = ((unsigned char *)cursor)[2];
            }
        }
        GsSetFlatLight(id, &D_8009B538[id]);
        break;
    case 4:
    case 5:
    case 7:
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: SBC2.BIN:0x8008C4C8
GsDOBJ3 *func_8008C4C8(BpAnimationState *state, unsigned long id)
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

// FUNCTION: SBC2.BIN:0x8008C520
GsDOBJ3 *func_8008C520(BpAnimationState *state, unsigned long id, const unsigned long *ids)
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

// FUNCTION: SBC2.BIN:0x8008C5D0
GsDOBJ3 *func_8008C5D0(BpAnimationState *state, unsigned long id)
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

// FUNCTION: SBC2.BIN:0x8008C69C
GsDOBJ3 *func_8008C69C(BpAnimationState *state, unsigned long id)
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

// FUNCTION: SBC2.BIN:0x8008C738
void func_8008C738(BpAnimationState *state, const int *indices,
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

// FUNCTION: SBC2.BIN:0x8008C864
int func_8008C864(unsigned int *entry)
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

// FUNCTION: SBC2.BIN:0x8008C8B8
BpAnimationFrame *func_8008C8B8(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_8008C95C(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: SBC2.BIN:0x8008C95C
void *func_8008C95C(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *cursor = command;
    unsigned int header = *cursor++;
    unsigned int id = header & 0xffff;
    unsigned int opcode = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = func_8008C4C8(state, id);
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
            unsigned long parent_id = *cursor;
            if (parent_id == 0 || parent_id == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = func_8008C4C8(state, parent_id)->coord2;
            }
        }
        break;
    case 2:
        func_8008C738(state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                func_8008C5D0(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                func_8008C69C(state, id);
            }
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: SBC2.BIN:0x80074B4C
static __inline__ void sbc2_draw_choice_highlight(GsOT *ot, short x, short y,
                                                  short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_8008F2D8) {
        D_8008F2DA += 10;
        if (D_8008F2DA > 255) {
            D_8008F2DA = 255;
            D_8008F2D8 = 0;
        }
    } else {
        D_8008F2DA -= 10;
        if (D_8008F2DA < 0) {
            D_8008F2DA = 0;
            D_8008F2D8 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_8008F2DA;
    tile.g0 = D_8008F2DA;
    tile.b0 = D_8008F2DA;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_8008BA98(ot->org, &mode);
}

int func_80074B4C(GsOT *ot, char *prompt, int column, int row,
                  unsigned int buttons, unsigned int previous)
{
    char *choices;
    int result;
    int halfWidth;
    unsigned int pressed;

    func_8008AF6C(D_8009B7B4, 0, 0x54, 0x54, 0x70);
    choices = D_8008DFD8;
    if (!*prompt) {
        D_8008F2DC = 0;
    }
    func_8008AC44(ot->org + 3, D_8009B7B4, prompt, column, row, 0);
    halfWidth = strlen(choices) * D_8009B5B8[D_8009B7B4].sprite.w / 2;
    row++;
    result = 1;
    func_8008AC44(ot->org + 3, D_8009B7B4, choices, -1, row, 0);

    pressed = (buttons ^ previous) & buttons;
    if (pressed & 0x840) {
        result = D_8008F2DC ? -1 : 0;
    }
    if (result == 1) {
        if (pressed & 0x8000) {
            D_8008F2DC = -halfWidth;
        }
        if (pressed & 0x2000) {
            D_8008F2DC = 0;
        }
    }

    {
        short x, y, width, height;

        x = D_8008F2DC;
        height = D_8009B5B8[D_8009B7B4].sprite.h;
        width = halfWidth;
        y = row * height - (D_80058E18 >> 1);
        sbc2_draw_choice_highlight(ot, x, y, width, height);
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x8005AF6C
void func_8005AF6C(int course, int enabled, int option, int alternate, int load_mode)
{
    BpRiderCourseFlags table;
    int selected_character;
    int i;
    int offset;
    int order_offset;
    GsOT *order_base;
    SbcResetRecord *record;
    int first_buffer;
    int second_buffer;
    void *config;
    int next_id;
    int character;
    int tuning;
    int direction;
    int rider_option;
    BpRider *base;
    BpRider *entry;
    unsigned char *extra;
    GsOT *order;
    GsOT *second;
    SbcInitPlayer **scene;
    SbcCourseRecord *course_entry;
    char **text;
    int *word;

    selected_character = ((BpInputEntry *)D_8009B7E4->unknown_00)->value;
    table = D_8008CE1C;
    D_80091038 = 0;
    func_8005BAE0(0, 0);
    D_8009103C = -1;
    func_8005BB80(2);
    i = 0;
    order_base = D_8009A494;
    second = order_base + 1;
    order_offset = 0;
    order = order_base;
    D_8008E7F4 = 0;
    do {
        func_800650A4(order, *(GsOT_TAG **)((char *)D_8009A4BC + order_offset), 11);
        order += 2;
        i++;
        func_800650A4(second, *(GsOT_TAG **)((char *)D_8009A4C0 + order_offset), 11);
        second += 2;
        order_offset += 8;
    } while (i < 1);
    func_8005BD50(0);

    /* The first rider is the selected character. Skip it when filling the CPU slots. */
    next_id = 0;
    i = 0;
    base = (BpRider *)&D_80091054;
    extra = (unsigned char *)base + 0xD80;
    entry = base;
    offset = 0;
    do {
        if (i == 0) {
            character = selected_character;
            record = ((SbcScoreState *)D_8009B794)->riders;
            record += character;
            tuning = record->count;
        } else {
            if (next_id == selected_character) next_id++;
            character = next_id;
            tuning = table.values[D_8008EED0][*D_8009B794][++next_id];
        }
        record = ((SbcScoreState *)D_8009B794)->riders;
        record += character;
        rider_option = record->unknown_90 * 30 / 1000 + 270;
        if (i != 0) character = ~character;
        func_800655B4(entry, i, character, tuning, rider_option,
                      (void *)(first_buffer = (int)base->unknown_0080, offset + first_buffer),
                      (void *)(second_buffer = (int)base->unknown_0080 + 0x300, offset + second_buffer),
                      extra);
        if (i == 0) D_800910AF = 128;
        extra += sizeof(BpRider);
        entry++;
        i++;
        offset += sizeof(BpRider);
    } while (i < 8);

    i = 0;
    scene = D_8009B590;
    offset = 0;
    D_80091050 = D_80091044[0];
scene_setup:
    {
        direction = 1;
        if (i == 0) direction = -1;
        func_80065B54(*scene, D_80091044[i], enabled, 6, direction, load_mode);
        func_8005FDD8((SbcRenderPlayer *)*scene,
                      (SbcRouteProgress *)((char *)&D_80091054 + offset), 0, 0);
        scene++;
        offset += sizeof(BpRider);
        i++;
    }
    if (i < 3) goto scene_setup;

    config = D_8008E7D0;
    if (D_8008EED0 != 0) config = D_8008E7E0;
    D_80091030 = config;
    i = 0;
    func_8005F284();
    func_8006094C();
    func_80061364();
    scene = D_8009B590;
    do {
        short variant = ((SbcRenderPlayer *)*scene)->progress->position;
        direction = 1;
        variant %= 2;
        if (variant != 0) direction = -1;
        func_80065450((BpStartPlayer *)*scene, course, direction);
        i++;
        scene++;
    } while (i < 3);

    switch (course) {
    case 5: D_8009A540 = D_8008ECB8; D_8009A544 = 3; break;
    case 8: D_8009A540 = D_8008ECD0; D_8009A544 = 3; break;
    case 6: D_8009A540 = D_8008ECE8; D_8009A544 = 3; break;
    case 0: D_8009A540 = D_8008ED00; D_8009A544 = 2; break;
    case 9: D_8009A540 = D_8008ED10; D_8009A544 = 11; break;
    }
    D_8009A4E4 = D_8008E7F8[course];
    i = 0;
    course_entry = D_8009A4E4;
    do {
        course_entry->active = ~course_entry->value >> 31;
        course_entry++;
        i++;
    } while (i < 10);
    D_8009A4E8 = -1;

    D_8009B818 = 0;
    ((unsigned char *)&D_8009A4F0.tag)[3] = 3;
    D_8009A4F0.code = 0x60;
    D_8009A4F0.r0 = 0;
    D_8009A4F0.g0 = 0;
    D_8009A4F0.b0 = 0;
    D_8009A4F0.code |= 2;
    D_8009A4F0.x0 = -D_80058E10 / 2;
    D_8009A4F0.y0 = -D_80058E18 / 2;
    D_8009A4F0.w = D_80058E10;
    D_8009A4F0.h = D_80058E18;
    /* Reuse the finished character counter for the two texture page IDs. */
    next_id = GetTPage(0, 1, 0, 0);
    i = 5;
    SetDrawMode(&D_8009A510, 0, 0, next_id, 0);
    D_8009B7E0 = 0;
    ((unsigned char *)&D_8009A500.tag)[3] = 3;
    D_8009A500.code = 0x60;
    D_8009A500.r0 = 0;
    D_8009A500.g0 = 0;
    D_8009A500.b0 = 0;
    D_8009A500.code |= 2;
    D_8009A500.x0 = -D_80058E10 / 2;
    D_8009A500.y0 = -D_80058E18 / 2;
    D_8009A500.w = D_80058E10;
    D_8009A500.h = D_80058E18;
    next_id = GetTPage(0, 2, 0, 0);
    SetDrawMode(&D_8009A51C, 0, 0, next_id, 0);

    text = &D_8009B968[5];
    do {
        *text-- = 0;
        i--;
    } while (i >= 0);
    D_8009B968[2] = D_8008CF5C;
    D_8009B968[5] = D_8008CF68;
    D_8009B968[3] = D_8008CF70;
    D_8009A4E0 = option;
    D_8009A528 = alternate;
    i = 6;
    switch (course) {
    case 2: D_8009B7EC = i; break;
    case 8: D_8009B7EC = 10; break;
    default: D_8009B7EC = 12; break;
    }
    i = 4;
    word = &D_8009A52C[4];
    D_80090FD0.vx = 4096;
    D_80090FD0.vy = 4096;
    D_80090FD0.vz = 4096;
    D_80090FD8.vx = 4096 >> D_8008E770;
    D_80090FD8.vy = D_80090FD8.vx;
    D_80090FD8.vz = D_80090FD8.vx;
    do {
        *word-- = 0;
        i--;
    } while (i >= 0);
}

// FUNCTION: SBC2.BIN:0x8005EDA0
void func_8005EDA0(SbcRenderObjectView *view)
{
    GsDOBJ3 *object = view->objects;
    int count = view->object_count;
    int i = 0;

    view->coordinate.flg = 0;
    ((SbcRenderResetView *)view)->word_c68 = 0;
    for (; i < count; i++) {
        object->coord2->flg = 0;
        object++;
    }
}

// FUNCTION: SBC2.BIN:0x8005BF44
int func_8005BF44(int mode, int end_frame)
{
    int limit;
    unsigned int previous_buttons2;
    unsigned short range;
    /* Reuse this short for sound cues, the saved active flag and nearby slots. */
    short result;
    short timer;
    unsigned int buttons;
    /* The buffer loop counter is reused for the second controller sample. */
    unsigned int input_work;
    unsigned int previous_buttons;
    unsigned int pressed;
    SbcRenderState *control;
    int phase;
    SbcCourseRecord *event;
    int index;
    Sbc2RacePlayer *player;
    int *records;
    int *record;
    GsOT *draw_ot;
    unsigned char shade;
    BpNearbyPlayer *nearby;
    int value;
    short lap_count;
    short lap;
    /* Menu X, race time and course ID have disjoint lifetimes. */
    int scratch;
    int rider_offset;
    int frame_or_time;
    unsigned int buttons2;
    Sbc2RacePlayer *primary;
    SbcTurnPlayer *second;
    int selection;
    int can_pause;
    int resume_state;
    int state;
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
    idle_frames = 150;
    {
        SbcExpiryFrames expiry_frames = { 150, 150 };
        unsigned char work[64];
        unsigned char data[64];

        fade_step = 5;
        fade_start = end_frame - 255 / fade_step;
        phase = end_frame;
        primary = (Sbc2RacePlayer *)D_8009B590[0];
        second = (SbcTurnPlayer *)D_8009B590[1];
        volume = 0;
        finish_fade = 0;
        selection = *(short *)D_8009B7E4;
        if (fade_start == end_frame) {
            fade_start = end_frame - 1;
        }
        D_80091034 = mode;
        func_80015C8C(0x5ce, 0x100000, 0x21, 0);
        func_8007E538(4, 0);
        records = (int *)D_8009B794;
        record = (int *)((unsigned int)records + selection * sizeof(SbcScoreRecord));
        D_8008ED68 = primary->lap_times[0] + *D_8009B568;
        if (D_8008ED68 < (unsigned int)~record[39]) {
            D_8008ED68 += record[39];
        }
        if (*(short *)records < ((SbcScoreSelectionView *)D_8009B7E4)->count - 1) {
            do {
                switch (*(short *)records) {
                case 0:
                case 2:
                case 8:
                    result = 0xd;
                    break;
                case 1:
                case 3:
                case 6:
                    result = 0xe;
                    break;
                case 4:
                case 5:
                    result = 0xf;
                    break;
                default:
                    result = 0x10;
                }
            } while (0);
        } else {
            result = 0x11;
        }
        func_8006AB50(result);
        D_8009A4D0[0] = func_8001F1A0(72000);
        if (D_8009A4D0[0]) {
            D_8009A4D0[1] = func_8001F1A0(72000);
        }
        func_8001BCB4(-1, 2);
        if (end_frame == 0) {
            D_80091034 = 2;
        }
        if (D_80091034 == 2) {
            state = 0;
            for (index = 0; index < 3; index++) {
                player = (Sbc2RacePlayer *)D_8009B590[index];
                range = player->lap + 1;
                player->lap = range;
                player->lap_times[(short)range] = 0;
                for (frame_or_time = 0; frame_or_time < 3; frame_or_time++)
                    player->surfaces[frame_or_time].kind = 0;
            }
        } else {
            state = 3;
            if (D_80091034 != 8) {
                func_80061BC4((SbcRenderPlayer *)primary, 5);
            }
            for (index = 0; index < 3; index++) {
                player = (Sbc2RacePlayer *)D_8009B590[index];
                for (frame_or_time = 0; frame_or_time < 3; frame_or_time++)
                    player->surfaces[frame_or_time].kind = 0;
            }
            fade_step = 255 / (phase - fade_start);
        }

        D_80091050->unknown_02 = D_80091050->state;
        can_pause = -(unsigned int)(state != 3);
        resume_state = state;

        /* Run frames until an exit request is posted. */
        while (!D_80091038) {
            {
                GsOT *ot;
                int buffer;
                input_work = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(D_8009A4D0[buffer]);
                ot = &D_8009A494[buffer];
                do {
                    D_8009B78C[input_work] = &ot[input_work * 2];
                    ClearOTagR((u_long *)ot[input_work * 2].org, 0x800);
                    input_work++;
                } while ((int)input_work < 1);
            }
            {
                unsigned int sample = func_800761C4();
                previous_buttons = buttons;
                buttons = sample;
            }
            input_work = func_80076278(buttons);
            previous_buttons2 = buttons2;
            buttons2 = input_work;

            if (D_80091034 < 9) {
                index = 0;
                if (D_80091034 <= 5)
                    goto use_controller;
                do {
                    player = (Sbc2RacePlayer *)D_8009B590[index];
                    frame_or_time = player->frame;
                    player->surfaces[0].kind = player->input_history[frame_or_time];
                    index++;
                } while (index < 3);
            } else {
                index = 0;
            use_controller:
                do {
                    player = (Sbc2RacePlayer *)D_8009B590[index];
                    if (index == 0) {
                        player->surfaces[0].kind = buttons;
                    } else {
                        frame_or_time = player->heading;
                        if (player->direction != 0)
                            frame_or_time = (frame_or_time + 0x800) << 20 >> 20;
                        limit = ((BpRider *)player->progress)->character;
                        limit = D_8008CDF4[limit] / 4;
                        limit = -(limit >= 2);
                        if (!player->word_071c && !limit && player->reverse != player->direction)
                            frame_or_time = (frame_or_time + 0x800) << 20 >> 20;
                        player->surfaces[0].kind = func_8007EFB8(
                            ((BpRider *)player->progress)->character, player->surfaces[1].surface,
                            player->surfaces[1].x, player->surfaces[1].z, player->mode,
                            (short)frame_or_time, player->speed, player->speed_limit,
                            player->surfaces[0].mode, limit, player->input, (short)D_8008EECC);
                    }
                    index++;
                } while (index < 3);
            }
            draw_ot = D_8009B78C[0];
            shade = D_8009B818;
            if (shade != 0) {
                D_8009A4F0.r0 = shade;
                D_8009A4F0.g0 = shade;
                D_8009A4F0.b0 = shade;
                *(TILE *)D_80058ACC = D_8009A4F0;
                ((GsOT_TAG *)D_80058ACC)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_8008BA98(draw_ot->org + 3, &D_8009A510);
            }
            draw_ot = D_8009B78C[0];
            shade = primary->shade;
            if (shade != 0) {
                D_8009A4F0.r0 = shade;
                D_8009A4F0.g0 = shade;
                D_8009A4F0.b0 = shade;
                *(TILE *)D_80058ACC = D_8009A4F0;
                ((GsOT_TAG *)D_80058ACC)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)D_80058ACC;
                D_80058ACC += sizeof(TILE);
                func_8008BA98(draw_ot->org + 3, &D_8009A510);
            }
            if (D_80091034 == 2) {
                if ((buttons & 0x20) != 0) {
                    if ((D_8009B7D0->values[1] != 0) && (((buttons ^ previous_buttons) & buttons & 1) != 0)) {
                        D_8009B7A4 = -(unsigned int)(D_8009B7A4 == 0);
                    }
                    if ((D_8009B7D0->values[0] != 0) && (((buttons ^ previous_buttons) & buttons & 2) != 0)) {
                        D_8009A4E0 = -(unsigned short)(D_8009A4E0 != -1);
                    }
                }
            } else {
                index = 0;
                if (D_8009B818 == 0) {
                    if (D_80091034 == 8) {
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
                    limit = D_8009B818 + fade_step;
                    limit = limit > 0xff ? 0xff : limit;
                    D_8009B818 = (unsigned char)limit;
                    if (limit == 0xff) {
                        D_80091038 = 3;
                    }
                }
            }
            if (primary->progress->status < 0 && D_8009B934 != 0 &&
                state == 0 && D_80091050->state != 3) {
                state = 2;
                resume_state = 0;
                menu_result = -1;
                pause_controller = -1;
                func_80061974();
            }
            switch (state) {
            case 0:
            case 3:
                /* Advance each player while preserving temporary control flags. */
                if ((can_pause != 0) && (D_80091050->state != 3)) {
                    if (!primary->locked && ((buttons ^ previous_buttons) & buttons & 0x800) != 0) {
                        resume_state = state;
                        state = 2;
                        menu_result = -1;
                        pause_controller =
                            -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x800) != 0);
                    }
                    if (state - 1U < 2) {
                        func_80016860(0x16, 0x80);
                        func_80061974();
                    }
                }
                if (primary->progress->status < 0)
                    func_8005F940();
                for (index = 0; index < 3; ++index) {
                    player = (Sbc2RacePlayer *)D_8009B590[index];
                    control = player->view;
                    if (index != 0) {
                        frame_or_time = D_8009B7BC;
                        D_8009B7BC = 0;
                    }
                    limit = player->progress->status;
                    if (limit < 0) {
                        player->locked = 0;
                        if (!index && !finish_fade) {
                            func_8001728C();
                            if (D_8009B7E4->course >= 0)
                                func_80017074(D_8009B7E4->course, 2);
                            finish_fade = -1;
                        }
                    } else {
                        if (limit <= 60) {
                            do {
                                if (limit == 60) {
                                    short parity = player->progress->position % 2;
                                    short side = parity ? -1 : 1;
                                    func_80065450((BpStartPlayer *)player, D_8009B7E4->selection, side);
                                    timer = -2;
                                    func_8007B0B8(player->effects);
                                } else {
                                    timer = player->timer;
                                }
                                player->timer = func_80073DE4((Sbc2ForcePlayer *)player, timer, 0);
                            } while (0);
                            if (player->timer == 0)
                                player->locked = 0;
                        } else {
                            player->timer = func_80073DE4((Sbc2ForcePlayer *)player, player->timer, -1);
                        }
                        continue;
                    }
                    result = player->active;
                    switch (control->state) {
                    case 3:
                        player->active = 0;
                        func_8007590C((SbcRenderPlayer *)player, 0);
                        control->unknown_06 = -1;
                        break;
                    case 4:
                        if (player->status > 0)
                            goto normal_motion;
                        player->active = 0;
                        func_80075E38((SbcRenderPlayer *)player, 0, -1);
                        break;
                    default:
                    normal_motion:
                        if (control->unknown_06 != 0) {
                            func_80061BC4((SbcRenderPlayer *)player, (int)control->unknown_02);
                            control->unknown_06 = 0;
                        }
                        control->unknown_02 = control->state;
                        func_80066FB0((SbcTurnPlayer *)player, 0, 0);
                        if (player->impact != 0) {
                            func_800757CC((SbcRenderPlayer *)player, 0x3c, (VECTOR *)&player->surfaces[0].x);
                        }
                    }
                    if (index != 0) {
                        D_8009B7BC = frame_or_time;
                    }
                    player->active = result;
                    player->heading = (short)(((int)player->heading << 20) >> 20);
                    player->secondary_pitch = (short)(((int)player->secondary_pitch << 20) >> 20);
                }
                if (D_8009103C >= 0)
                    D_8009103C++;
                break;
            case 1:
                if ((((buttons ^ previous_buttons) & buttons & 0x800) != 0) ||
                    (((buttons2 ^ previous_buttons2) & buttons2 & 0x800) != 0)) {
                    state = resume_state;
                    func_800619AC();
                    pause_controller = -1;
                }
                pressed = (buttons ^ previous_buttons) & buttons & 0x100;
                if ((pressed != 0) || (((buttons2 ^ previous_buttons2) & buttons2 & 0x100) != 0)) {
                    state = 2;
                    pause_controller = -(unsigned int)(pressed != 0);
                }
                break;
            case 2:
                func_8008AF6C(D_8009B7B4, 0, 0x80, 0x80, 0x80);
                func_8008AC44(D_8009B78C[0]->org + 3, D_8009B7B4, D_8008CFA8, -1, 13, 0);
                if (pause_controller == -1) {
                    scratch = (unsigned short)D_8008CE08;
                    menu_result = func_80074EAC(*(GsOT *const *)&D_8009B78C[0], D_8009B968, 6,
                                                (short)scratch, D_8008CE0A, buttons, previous_buttons);
                } else if (pause_controller == 0) {
                    scratch = (unsigned short)D_8008CE08;
                    menu_result = func_80074EAC(0, D_8009B968, 6, (short)scratch, D_8008CE0A, buttons2,
                                                previous_buttons2);
                }
                switch (menu_result) {
                case 3:
                    if ((buttons ^ previous_buttons) & buttons & 0x40)
                        D_80091038 = 6;
                    else
                        D_80091038 = 7;
                    break;
                case 5:
                    D_80091038 = 3;
                    break;
                case 4:
                    D_80091038 = 2;
                    break;
                case -2:
                case 0:
                case 1:
                case 2:
                default:
                    func_8007498C();
                    menu_result = -1;
                    pause_controller = -1;
                    state = resume_state;
                    func_800619AC();
                    break;
                case -1:
                    break;
                }
                break;
            }

            func_8005FC9C(D_80091034, -1);
            index = 0;
            func_8005EDE0((SbcTurnPlayer *)primary, primary->distance);
            func_8005F284();

            /* The nearby table omits the current player. */
            do {
                player = (Sbc2RacePlayer *)D_8009B590[index];
                frame_or_time = 0;
                do {
                    limit = 0x1e;
                    if (index != frame_or_time) {
                        Sbc2RacePlayer *other;
                        result = index < frame_or_time ? frame_or_time - 1 : frame_or_time;
                        nearby = (BpNearbyPlayer *)((unsigned char *)player +
                                                    (0x7fc + result * 8));
                        other = (Sbc2RacePlayer *)D_8009B590[frame_or_time];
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
                } while (frame_or_time < 3);
                ++index;
            } while (index < 3);

            func_800603F0(-(state != resume_state), 0);
            switch (D_80091034) {
            case 2:
                limit = (((primary->speed * 0x24) / 10) * 0x11) / 0xb;
                if (limit < (primary->speed_limit >> 1)) {
                    if (state == resume_state && primary->progress->status < 1) {
                        --idle_frames;
                    }
                } else {
                    idle_frames = 0x96;
                }
                if (idle_frames == 0) {
                    func_8006AB50(7);
                    idle_frames = 0x96;
                }
                if (-1 < D_8009103C) {
                    D_8008ED68 = func_8006023C(D_8008ED68, D_8009103C * 0x21);
                }
                limit = 1;
                for (index = 0; index < limit; ++index) {
                    player = (Sbc2RacePlayer *)D_8009B590[index];
                    lap_count = player->lap;
                    if (lap_count > 0) {
                        lap = lap_count;
                        scratch = D_8008ED68;
                        if (lap_count > 3)
                            lap = 3;
                        frame_or_time = scratch - player->lap_times[lap];
                        if (frame_or_time >= 0) {
                            player->remaining = frame_or_time;
                            if ((frame_or_time / 1000 == 10) && (previous_remaining / 1000 != 10)) {
                                func_8006AB50(8);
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
                                        D_80091038 = 4;
                                    }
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
                    event = (SbcCourseRecord *)(index * sizeof(*event) + (unsigned int)D_8009A4E4);
                    if (event->active) {
                        result = primary->surfaces[1].surface;
                        if (result == event->value &&
                            primary->surfaces[2].surface != result) {
                            result = event->unknown_02;
                            event->active = 0;
                            if (result != -1)
                                func_8006AB50(result);
                        }
                    }
                    index++;
                } while (index < 10);
                scratch = D_8009B7E4->selection;
                index = primary->surfaces[0].surface;
                if (scratch == 2 || scratch == 9) {
                    if (index >= D_8008EBB8[scratch * 2] && index <= D_8008EBBA[scratch * 2]) {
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
                    D_80091038 = 3;
                    goto mode_done;
                }
                break;
            case 8:
                if (end_frame <= primary->frame) {
                    D_80091038 = 3;
                }
                func_8008AF6C(D_8009B7B4, 0, 0x40, 0x40, 0x80);
                func_8008AF6C(D_8009B7B4, 0, 0x80, 0x80, 0x80);
                if ((primary->frame & 0x30) != 0) {
                    func_8008AF6C(D_8009B7B4, 0, 0x40, 0x40, 0x80);
                    func_80076D94(D_8009B78C[0]);
                    func_8008AC44(D_8009B78C[0]->org + 3, D_8009B7B4, D_8008CFB0, -1, 14, 0);
                    func_8008AF6C(D_8009B7B4, 0, 0x80, 0x80, 0x80);
                }
            default:
            mode_done:
                break;
            }
            func_8005D744(state, resume_state, -1);
            index = -1;
            if (D_8005AB5C == index) {
                D_80091038 = 3;
                func_8001E414();
            }
        }

        if (D_80091034 == 6)
            D_80091038 = 8;
        func_8001742C(4);
        SpuSetKey(0, 0x1880ff);
        switch (D_80091038) {
        case 5:
            primary->finish_frame = primary->frame;
            limit = primary->progress->limit;
            frame_or_time = 1;
            for (index = 0, rider_offset = 0; index < 8; index++, rider_offset += sizeof(BpRider)) {
                if (index != 0 && *(short *)((char *)&D_800910BA + rider_offset) > 0 &&
                    *(short *)((char *)&D_800910BA + rider_offset) < limit)
                    frame_or_time++;
            }
            primary->position = frame_or_time;
            primary->progress->position = frame_or_time;
            func_800742F8((SbcTurnPlayer *)primary, second);
            break;
        case 4:
        case 6:
        case 7:
            func_8007E664(0);
            /* This call passes a third argument ignored by the animation. */
            ((void (*)())func_8007476C)((SbcTurnPlayer *)primary, second, -(D_80091038 == 7) & -2);
            {
                GsOT *ot;
                int buffer;
                input_work = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(D_8009A4D0[buffer]);
                ot = &D_8009A494[buffer];
                do {
                    D_8009B78C[input_work] = &ot[input_work * 2];
                    ClearOTagR((u_long *)ot[input_work * 2].org, 0x800);
                    input_work++;
                } while ((int)input_work < 1);
            }
            break;
        case 1:
        case 2:
        case 3:
        case 8:
        default:
            break;
        }
        if (D_80091034 == 2)
            func_800756C8(&primary->scores[primary->score_index]);
        DrawSync(0);
        func_8001F378(D_8009A4D0[0]);
        func_8001F378(D_8009A4D0[1]);
        func_8001728C();
        SpuSetKey(0, 0x7f0000);
        if (D_80091038 == 5) {
            index = 0;
            do {
                Sbc2RacePlayer *finished = (Sbc2RacePlayer *)D_8009B590[index];
                index++;
                finished->result_frame = (short)finished->frame;
            } while (index < 3);
        }
        result = func_800615B0(D_80058090.value_14, work, data);
        func_8001728C();
        func_80015F98();
        SpuSetKey(0, 0x7f80ff);
        return result;
    }
}

// FUNCTION: SBC2.BIN:0x8005F284
void func_8005F284(void)
{
    int segment_table[8];
    int rank_table[8];
    int pending_segment_table[8];
    int time_table[8];
    int finish_table[8];
    int pending_finish_table[8];
    int distance_table[8];
    int order_table[8];
    int player_table[4];
    int priority_table[8];
    int old_rank;
    int i, j, k, rank_offset;
    short *rank_base;
    Sbc2MarkerProgress *records;
    int selection;
    int segment, time, finish, distance, best, priority;
    int node;
    short finish_value;
    Sbc2RacePlayer *first, *second;
    SbcRenderLinks *start, *end;
    long node_or_angle;
    int left, right, swap;
    int sound;

    i = 0;
    rank_base = &D_800910AC;
    records = (Sbc2MarkerProgress *)((unsigned int)rank_base - 0x58);
    old_rank = *rank_base;
    selection = D_8009B7E4->selection;
    do {
        int offset = i * sizeof(*records);

        node = *(short *)((int)&D_80091054 + offset);
        rank_table[i] = i + 1;
        segment_table[i] = node;
        pending_segment_table[i] = node;
        distance_table[i] = *(short *)((int)&D_800910B4 + offset) -
                            *(short *)((int)&D_800910B6 + offset);
        time_table[i] = *(short *)((int)&D_800910B8 + offset);
        finish_value = *(short *)((int)&D_800910BA + offset);
        finish_table[i] = finish_value;
        pending_finish_table[i] = finish_value;
        priority_table[i] = finish_table[i] < 0 ? func_8007E0A8(selection, segment_table[i]) : 511;
        if (time_table[i] < 0) time_table[i] = -1;

        k = 0;
        do {
            if (((Sbc2RacePlayer *)D_8009B590[k])->progress == (SbcRenderProgress *)&records[i]) {
                player_table[k] = i;
            }
            k++;
        } while (k < 3);
        i++;
    } while (i < 8);

    /* Pick each place in turn and mark the winner of this pass as used. */
    i = 0;
    do {
        segment = -1;
        time = 10000;
        finish = 10000;
        distance = 10000;
        best = -1;
        priority = -1;

        j = 0;
        do {
            if (pending_finish_table[j] >= 0) {
                if (pending_finish_table[j] < finish) {
                    finish = pending_finish_table[j];
                    best = j;
                    priority = 511;
                    segment = pending_segment_table[j];
                    time = time_table[j];
                    distance = distance_table[j];
                }
            } else if (priority < 256) {
                if (priority < priority_table[j]) {
                    best = j;
                    priority = priority_table[j];
                    segment = pending_segment_table[j];
                    time = time_table[j];
                    distance = distance_table[j];
                } else if (pending_segment_table[j] == segment) {
                    if (time_table[j] < time) {
                        distance = distance_table[j];
                        time = time_table[j];
                        best = j;
                    } else if (time_table[j] < 0) {
                        if (distance_table[j] < distance) {
                            time = time_table[j];
                            distance = distance_table[j];
                            best = j;
                        }
                    }
                }
            }
            j++;
        } while (j < 8);

        order_table[i] = best;
        i++;
        pending_segment_table[best] = -2;
        time_table[best] = 20000;
        pending_finish_table[best] = 20000;
        distance_table[best] = 20000;
        priority_table[best] = -2;
    } while (i < 8);

    i = 0;
    do {
        rank_table[order_table[i]] = i + 1;
        i++;
    } while (i < 8);

    /* Break ties on the same segment using the direction of travel. */
    i = 0;
    do {
        j = 0;
        do {
            if (i != j && segment_table[i] == segment_table[j] &&
                finish_table[i] < 0 && finish_table[j] < 0) {
                first = 0;
                second = 0;
                k = 0;
                do {
                    if (player_table[k] == i) {
                        if (((Sbc2RacePlayer *)D_8009B590[k])->progress->status < 0) {
                            first = (Sbc2RacePlayer *)D_8009B590[k];
                        }
                    } else if (player_table[k] == j) {
                        if (((Sbc2RacePlayer *)D_8009B590[k])->progress->status < 0) {
                            second = (Sbc2RacePlayer *)D_8009B590[k];
                        }
                    }
                    k++;
                } while (k < 3);

                if (first && second) {
                    k = 0;
                    start = D_8009B570 + segment_table[i];
                    node_or_angle = segment_table[i];
                    do {
                        if (node_or_angle < start->links[k]) node_or_angle = start->links[k];
                        k++;
                    } while (k < 3);
                    end = D_8009B570 + node_or_angle;

                    /* Wrap the heading difference to a signed 12-bit angle. */
                    node_or_angle =
                        ratan2(second->surfaces[1].x - first->surfaces[1].x,
                               second->surfaces[1].z - first->surfaces[1].z) -
                        ratan2(*(int *)end->unknown_00 - *(int *)start->unknown_00,
                               *(int *)(end->unknown_00 + 8) - *(int *)(start->unknown_00 + 8));
                    node_or_angle = (unsigned long)node_or_angle << 20;
                    node_or_angle >>= 20;
                    if ((unsigned int)(node_or_angle + 1024) > 2048) {
                        left = rank_table[i];
                        right = rank_table[j];
                        swap = right < left;
                    } else {
                        left = rank_table[i];
                        right = rank_table[j];
                        swap = left < right;
                    }
                    if (swap) {
                        rank_table[i] = right;
                        rank_table[j] = left;
                    }
                }
            }
            j++;
        } while (j < 8);
        i++;
    } while (i < 8);

    i = 0;
    records = (Sbc2MarkerProgress *)&D_80091054;
    do {
        k = 0;
        rank_offset = i * sizeof(*records);
        *(short *)((int)&D_800910AC + rank_offset) = rank_table[i];
        do {
            first = (Sbc2RacePlayer *)D_8009B590[k];
            if (first->progress == (SbcRenderProgress *)&records[i]) {
                first->position = rank_table[i];
            }
            k++;
        } while (k < 3);
        i++;
    } while (i < 8);

    /* The inverse rank table D_80091028 immediately follows the depth table. */
    i = 0;
    do {
        ((unsigned char *)((unsigned int)D_80091020 + sizeof(D_80091020)))[rank_table[i] - 1] = i;
        i++;
    } while (i < 8);

    if (D_800910B8 >= 0) return;
    if (func_8006AAF0(0x20000) == -1) {
        i = D_800910AC;
        if (i < old_rank && D_8008E7F0 == 0) {
            sound = 12;
            if (rand() & 1) sound = 11;
            func_8006AB50(sound);
            D_8008E7F0 = 60;
        }
        if (old_rank < i) {
            if (D_8008E7F0 != 0) goto cooldown;
            sound = 24;
            if (rand() & 1) sound = 23;
            func_8006AB50(sound);
            D_8008E7F0 = 60;
        }
    }
    if (D_8008E7F0 == 0) return;
cooldown:
    D_8008E7F0--;
}

// FUNCTION: SBC2.BIN:0x8005FDD8
void func_8005FDD8(SbcRenderPlayer *player, SbcRouteProgress *progress, int reset, int placement)
{
    VECTOR position;
    VECTOR velocity;
    int index;
    int speed;
    BpStartMotion *motion;
    BpViewState *view;
    int angle;
    SbcRenderLinks *links;
    SbcRenderLinks *link_base;
    BpRiderTuning *tuning;

    {
        SbcStartPlayer *state = (SbcStartPlayer *)player;
        BpRider *rider = (BpRider *)progress;
        int tuning_index;

        index = rider->active;
        state->rider = rider;
        link_base = D_8009B570;
        motion = state->motion;
        tuning = &state->tuning;
        state->profile = rider->profile;
        state->variant = rider->variant;
        state->alternate = rider->alternate;
        angle = (state->reverse != 0) << 11;
        state->byte_4927 = rider->unknown_5b;
        tuning_index = rider->tuning.index;
        links = link_base + index;
        tuning->word_44 = 0;
        tuning->word_48 = 0;
        state->value_72c = 0;
        tuning->index = tuning_index;
        state->tuning_mode = func_80066BFC(tuning, 0);
    }

    func_800650CC(player);
    func_80061A38(&motion->state.motion, 0, 0, 0, 0, 0);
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
        SbcStartPlayer *state = (SbcStartPlayer *)player;

        func_800601F0(&state->setup, (BpSetupSource *)progress, &state->progress);
        ((BpAnimationState *)&state->setup)->word_4e0 = 1;
    }

    if (placement == -1) {
        int highest = -1;
        int scan_index;

        speed = 0;
        do {
            scan_index = 0;
        } while (0);
        while (scan_index < 3) {
            int value = links->links[scan_index];
            if (value < highest)
                value = highest;
            highest = value;
            scan_index++;
        }

        angle = (short)func_8007F624(((BpRider *)progress)->character, index,
                                     (short)highest, &position, (short)D_8008EECC);
        position.vx -= ((BpSceneModelView *)links)->position[0];
        position.vy = 0;
        position.vz -= ((BpSceneModelView *)links)->position[2];

        speed = ((BpRiderTuningValues *)tuning)->speed;
        velocity.vx = -(speed >> 6) * (rsin(angle) >> 6);
        velocity.vy = 0;
        velocity.vz = -(speed >> 6) * (rcos(angle) >> 6);
        if (((SbcStartPlayer *)player)->surfaces[0].mode == 0)
            velocity.vy = ((SbcStartPlayer *)player)->velocity.vy;
        if (((SbcStartPlayer *)player)->reverse != 0)
            angle = (int)((unsigned int)(angle + 0x800) << 20) >> 20;
    } else {
        speed = 0;
        position.vx = 0;
        position.vy = 0;
        position.vz = 0;
        velocity = position;
    }

    if (reset == -1) {
        SbcStartPlayer *state;
        BpSurfaceState *surface;
        int i;

        func_8007B0B8(((SbcStartPlayer *)player)->effects);
        state = (SbcStartPlayer *)player;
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

        if (((BpRider *)progress)->option < 0) {
            BpStartPlayer *start = (BpStartPlayer *)player;

            func_8006A8DC(start, progress->node, (short)position.vx,
                          (short)position.vy, (short)position.vz);
            start->initial_surface = start->surface;
        } else {
            int direction = 1;
            int variant = player->progress->position;
            short remainder = variant % 2;

            if (remainder != 0)
                direction = -1;
            func_80065450((BpStartPlayer *)player, D_8009B7E4->selection, direction);
        }
    }

    {
        SbcStartPlayer *state = (SbcStartPlayer *)player;

        func_80065A18((Sbc2PlayerReset *)player, state->reverse);
        state->heading = angle;
        state->speed = speed;
        state->velocity = velocity;
    }
}

// FUNCTION: SBC2.BIN:0x800603F0
void func_800603F0(int paused, int mode)
{
    int i = 0;
    int offset;
    int rank = ((Sbc2RacePlayer *)D_8009B590[0])->position;
    int position = ((Sbc2RacePlayer *)D_8009B590[0])->surfaces[0].surface;
    SbcSelectionState *selection = D_8009B7E4;
    int adjustment = D_80091030[rank - 1];
    BpRider *pace_progress;
    BpRider *progress;
    BpRider *player_progress;
    unsigned int racers[3];
    int j;
    SbcInitPlayer **players;
    Sbc2RacePlayer *player;
    SbcRouteTransition *links;
    SbcRouteTransition *link;
    int pace;
    int sign;
    unsigned int speed;
    int elapsed;
    int next;
    unsigned int *racer_base;

    /* In this race, variant holds rank and course_value is the final node.
       A positive adjustment affects riders ahead, a negative one those behind. */
    do {
        pace_progress = (BpRider *)((char *)&D_80091054 + i * sizeof(BpRider));
        if ((adjustment > 0 && pace_progress->variant < rank) ||
            (adjustment < 0 && pace_progress->variant > rank)) {
            pace = pace_progress->scaled_value;
            if (adjustment > 0) {
                pace += (unsigned int)(pace * adjustment) / 100;
                sign = 1;
            } else {
                pace -= (unsigned int)(pace * -adjustment) / 100;
                sign = -1;
            }
            speed = (unsigned int)(pace * 30) /
                D_8008E7A8[selection->selection][pace_progress->course_flag];
            speed = (int)speed / 1000;
            pace_progress->interval = speed + sign;
        } else {
            pace = pace_progress->scaled_value;
            speed = (unsigned int)(pace * 30) /
                D_8008E7A8[selection->selection][pace_progress->course_flag];
            speed = (int)speed / 1000;
            pace_progress->interval = speed;
        }
        i++;
    } while (i < 8);

    i = 0;
    if (mode == 0) {
        next = 0;
        players = D_8009B590;
sync_player:
        {
            player = (Sbc2RacePlayer *)*players;
            player_progress = (BpRider *)player->progress;
            player_progress->active = player->surfaces[0].surface;
            player_progress->unknown_62 = player_progress->interval / 2;
            player_progress->variant = player->position;
            racers[next++] = player_progress->character;
            if ((player_progress->unknown_66 == 0 ||
                 (player_progress->active >= player_progress->course_value &&
                  player_progress->unknown_66 <= 0)) &&
                (D_800910BA < 0 || i == 0)) {
                player_progress->unknown_66 = D_8009103C;
                if (i == 0 && player->lap == 3) {
                    player->lap++;
                }
            }
            i++;
            players++;
        }
        if (i < 3) goto sync_player;
        i = 0;
    }

    /* BpRider.active is the current route node. The halfwords at 0x62
       and 0x66 hold elapsed ticks and finish time during a race. */
    racer_base = racers;
    links = D_8009A540;
    offset = 0;
    do {
        progress = (BpRider *)((char *)&D_80091054 + offset);
        if (paused == 0) {
            if (progress->option >= 0) {
                progress->option--;
            } else if (D_8009103C < 0 && progress->variant == 1) {
                D_8009103C = 0;
            }
        }
        j = 3;
        if (mode == 0) {
            for (j = 0; j < 3; j++) {
                if (progress->character == racer_base[j]) break;
            }
        }
        if (paused == 0 && j >= 3 && progress->option < 0) {
            int character;

            elapsed = progress->unknown_62;
            character = progress->character;
            if (mode == 0 && D_80091020[character] < 3) {
                if (progress->variant < rank) {
                    next = position + 3;
                    next = next > progress->course_value ? progress->course_value - 1 : next;
                } else {
                    next = position - 2;
                    next = next < 0 ? 0 : next;
                }
                if (progress->active < progress->course_value && progress->course_value <= next) {
                    progress->active = progress->course_value;
                    elapsed = progress->interval;
                } else {
                    progress->active = next;
                    elapsed = 0;
                }
            }
            if (elapsed >= progress->interval) {
                next = progress->active;
                for (j = 0; j < D_8009A544; j++) {
                    link = &links[j];
                    if (next == link->node) {
                        next = link->alternate;
                        if (next < 0 || progress->course_flag == 0) {
                            next = link->next;
                        }
                        break;
                    }
                }
                if (j >= D_8009A544) next++;
                if (progress->course_value <= next) {
                    if (progress->unknown_66 <= 0) {
                        progress->unknown_66 = D_8009103C;
                    }
                    next = progress->course_value;
                }
                /* Store the node through the same halfword view as D_80091054. */
                *(short *)progress = next;
                elapsed = 0;
            } else {
                elapsed++;
            }
            progress->unknown_62 = elapsed;
        }
        i++;
        offset += sizeof(BpRider);
    } while (i < 8);
    if (D_800910B8 < 0) {
        func_80060C58();
    } else {
        func_8006094C();
    }
}

// FUNCTION: SBC2.BIN:0x8006094C
void func_8006094C(void)
{
    int positions[8];
    int remaining[8];
    int current[4];
    int order[8];
    SbcRenderProgress *selected[2];
    int selected_index[2];
    int i, j, k, minimum;
    int offset;
    SbcRenderPlayer *player;
    SbcRenderProgress *record;
    SbcRenderProgress *primary;
    SbcRenderProgress *swap;

    primary = ((SbcRenderPlayer *)D_8009B590[0])->progress;
    for (j = 0; j < 8; j++) {
        k = 0;
        offset = j * sizeof(BpRider);
        positions[j] = *(short *)((int)&D_800910AC + offset);
        remaining[j] = positions[j];
        do {
            if (((SbcRenderPlayer *)D_8009B590[k])->progress ==
                (SbcRenderProgress *)&((BpRider *)&D_80091054)[j]) {
                current[k] = j;
            }
            k++;
        } while (k < 3);
    }

    /* Repeatedly pick the lowest remaining position. */
    for (j = 0; j < 8; j++) {
        minimum = 0x100;
        k = -1;
        for (i = 0; i < 8; i++) {
            if (remaining[i] < minimum) {
                minimum = remaining[i];
                k = i;
            }
        }
        order[j] = k;
        remaining[k] = 0x1000;
    }

    /* Start one place before the first rider with a nonnegative status. */
    for (i = 0; i < 8; i++) {
        offset = order[i] * sizeof(BpRider);
        if (*(short *)((int)&D_800910B8 + offset) >= 0) {
            j = 0;
            if (i > 0) i--;
            for (k = 0; k < 3; k++) {
                record = (SbcRenderProgress *)&((BpRider *)&D_80091054)[order[i]];
                if (record != primary) {
                    selected[j] = record;
                    selected_index[j] = order[i];
                    j++;
                }
                if (j >= 2) break;
                i++;
            }
            break;
        }
    }

    /* Keep riders in their current player slots where possible. */
    for (j = 1; j < 3; j++) {
        player = D_8009B594[j - 1];
        for (i = 0; i < 2; i++) {
            if (selected[i] == player->progress) {
                if (j != i + 1) {
                    k = selected_index[i];
                    selected_index[i] = selected_index[(i + 1) % 2];
                    selected_index[(i + 1) % 2] = k;
                    swap = selected[i];
                    selected[i] = selected[(i + 1) % 2];
                    selected[(i + 1) % 2] = swap;
                }
                break;
            }
        }
    }

    for (i = 1; i < 3; i++) {
        if (selected_index[i - 1] >= 0) {
            if (selected[i - 1] != D_8009B594[i - 1]->progress) {
                func_8005FDD8(D_8009B594[i - 1], (SbcRouteProgress *)selected[i - 1], -1, 0);
            }
        }
    }
}

// FUNCTION: SBC2.BIN:0x80060C58
void func_80060C58(void)
{
    unsigned int others[2];
    int i;
    SbcInitPlayer **current;
    SbcInitPlayer **players;
    unsigned int *buffer;
    unsigned int index;
    int j;
    unsigned int *out;
    SbcInitPlayer **scan;
    SbcRenderPlayer *player;
    int elapsed;

    i = 0;
    players = D_8009B590;
    buffer = others;
    current = players;
    do {
        if (i != 0) {
            scan = players;
            j = 0;
            out = buffer;
            do {
                player = (SbcRenderPlayer *)*scan;
                if (j == i) {
                    index = ((BpRider *)player->progress)->character;
                } else {
                    *out = ((BpRider *)player->progress)->character;
                    out++;
                }
                j++;
                scan++;
            } while (j < 3);
            player = (SbcRenderPlayer *)*current;
            elapsed = player->progress->limit;
            j = 0;
            if (elapsed >= 0) {
                j = D_8009103C - elapsed;
            }
            j = j < 31;
            if (!j || D_80091020[index] > 2) {
                func_80060EB4(player, others[0], others[1], -(j ^ 1));
            }
        }
        i++;
        current++;
    } while (i < 3);
}

// FUNCTION: SBC2.BIN:0x80065B54
void func_80065B54(SbcInitPlayer *init, void *view_data, int reverse,
                   int limit, int side, int load_mode)
{
    Sbc2PlayerSetup *player;
    SbcRenderState *view;
    SbcCameraSetup *camera;
    BpStartMotion *motion;
    int i;
    int course;
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    GsInitCoordinate2(0, &((Sbc2PlayerSetup *)init)->coordinate);
    player = (Sbc2PlayerSetup *)init;
    GsInitCoordinate2(&player->coordinate, &player->secondary_coordinate);
    player->secondary_coordinate.coord.t[1] = -120;
    player->secondary_coordinate.flg = 0;

    player->query.kind = 0;
    player->query.x = 0;
    player->query.y = 0x800;
    player->query.z = 0;
    player->query.surface = -1;
    player->query.mode = 2;
    player->query.height = 0;
    player->query.word_18 = 0;
    player->query.word_54 = 0;
    player->query.word_50 = 0;
    for (i = 0; i < 3; i++) {
        player->surfaces[i].kind = 0;
        player->surfaces[i].x = 0;
        player->surfaces[i].y = 0x800;
        player->surfaces[i].z = 0;
        player->surfaces[i].surface = -1;
        player->surfaces[i].mode = 2;
        player->surfaces[i].height = 0;
        player->surfaces[i].word_18 = 0;
        player->surfaces[i].word_54 = 0;
        player->surfaces[i].word_50 = 0;
    }

    course = D_8009B7E4->selection;
    x_offsets = D_8008D254;
    z_offsets = D_8008D314;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;
    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (D_8008EECC == -1)
        x = -x;
    func_8006A8DC((BpStartPlayer *)player, 1, x, 0, z);
    player->surfaces[1] = player->surfaces[0];

    player->coordinate.coord.t[0] = 0;
    player->coordinate.coord.t[1] = 0;
    player->coordinate.coord.t[2] = 0;
    player->coordinate.flg = 0;
    view = view_data;
    camera = view_data;
    motion = view_data;
    player->view = view;
    D_8009B980 = 0;
    GsInitCoordinate2(0, &camera->coordinate);
    func_80061BC4((SbcRenderPlayer *)player, 0);
    GsSetRefView2(&camera->view);
    func_80061A38(&motion->state.motion, 0, 0, 0, 0, 0);
    view->unknown_06 = 0;
    view->timer = -1;
    view->unknown_02 = view->state;
    view->previous_state = view->state;
    motion->state.saved_height = player->surfaces[0].surface;
    motion->x = 0;
    motion->y = 0;
    motion->z = 0;

    player->surface_mode = 0;
    player->surface_value = 0;
    player->surface_a = D_8009B7A0;
    player->surface_b = D_8009B7B0;
    player->tuning.index = 0;
    player->tuning.word_44 = 0;
    player->tuning.word_48 = 0;
    player->surface_value = func_80066BFC(&player->tuning, player->surface_mode);

    player->shade = 0;
    player->value_7b6 = 0;
    player->word_7b0 = -1;
    player->value_7b8 = 0x400;
    player->value_7b4 = -0x400;
    player->gauge = 0x400;
    player->value_7bc = 0x400;
    player->gauge_mode = 0;
    player->value_7c0 = 0;
    player->value_7c2 = 0;
    player->value_7c4 = 0;
    player->value_7c6 = 0;
    player->hud.word_00 = -1;
    player->hud.word_04 = -1;
    player->hud.word_08 = 0;
    player->hud.word_0c = -1;
    player->hud.word_10 = -1;
    player->hud.word_18 = -1;
    player->hud.word_1c = -1;
    player->hud.word_20 = 0;
    player->hud.word_24 = -1;
    player->hud.word_28 = -1;
    player->hud.word_2c = -1;
    player->hud.word_30 = 0;
    for (i = 0; i < 2; i++) {
        player->hud.markers[i].unknown_00 = -1;
        player->hud.markers[i].value = 30;
        player->hud.markers[i].unknown_06 = 0;
    }
    player->hud.word_44 = 0;
    player->hud.remaining = -1;
    player->hud.word_4c = 0;
    player->hud.word_50 = 0;
    player->hud.word_54 = -1;
    player->hud.word_58 = 0;
    player->hud.countdown = 0;
    player->hud.result = 0;
    player->hud.data = D_8009A574;
    GsInitCoordinate2(0, &D_8009A584);

    player->history.scored_count = 0;
    for (i = 0; i < 12; i++) {
        player->history.scored[i] = -1;
    }
    player->history.collected_count = 0;
    for (i = 0; i < 5; i++) {
        player->history.collected[i] = -1;
    }

    player->score.score.move_bonus[0] = 0;
    player->score.score.move_bonus[1] = 0;
    player->score.score.duration_bonus = 0;
    player->score.score.heading_bonus = 0;
    player->score.score.reverse_bonus = 0;
    player->score.score.unknown_07 = 0;
    player->score.score.unknown_08[0] = 0;
    player->score.score.rotation_bonus[0] = 0;
    player->score.score.rotation_bonus[1] = 0;
    player->score.score.combined_bonus = 0;
    player->score.score.distance_bonus = 0;
    player->score.score.total = 0;
    player->score.score.height = 0;
    player->score.score.move_index[0] = -1;
    player->score.score.move_index[1] = -1;
    player->score.score.rotations[0] = 0;
    player->score.score.rotations[1] = 0;
    player->score.value_30 = 0;
    player->score.score.combined_flag = 0;
    player->score.score.unknown_26 = -1;
    player->score.score.origin_x = 0;
    player->score.score.origin_z = 0;
    player->score.score.reverse = 0;
    player->score_limit = limit;
    player->score_index = 0;
    player->blocked = 0;

    for (i = 0; i < 13; i++) {
        player->moves[i].timer = 0;
        player->moves[i].step = 0;
        player->moves[i].state = 0;
    }
    player->moves[0].timeout = 15;
    player->moves[0].step_count = 1;
    player->moves[0].id = 23;
    player->moves[0].masks[0] = D_80090FC6;
    player->moves[1].timeout = 15;
    player->moves[1].step_count = 2;
    player->moves[1].id = 24;
    player->moves[1].masks[0] = D_80090FC6;
    player->moves[1].masks[1] = D_80090FC8;
    player->moves[2].timeout = 15;
    player->moves[2].step_count = 2;
    player->moves[2].id = 25;
    player->moves[2].masks[0] = D_80090FAC;
    player->moves[2].masks[1] = D_80090FC2;
    player->moves[3].timeout = 15;
    player->moves[3].step_count = 2;
    player->moves[3].id = 26;
    player->moves[3].masks[0] = D_80090FAC;
    player->moves[3].masks[1] = D_80090FC4;
    player->moves[4].timeout = 15;
    player->moves[4].step_count = 2;
    player->moves[4].id = 28;
    player->moves[4].masks[0] = D_80090FAE;
    player->moves[4].masks[1] = D_80090FC2;
    player->moves[5].timeout = 15;
    player->moves[5].step_count = 2;
    player->moves[5].id = 29;
    player->moves[5].masks[0] = D_80090FAE;
    player->moves[5].masks[1] = D_80090FC4;
    player->moves[6].timeout = 15;
    player->moves[6].step_count = 2;
    player->moves[6].id = 27;
    player->moves[6].masks[0] = D_80090FAE;
    player->moves[6].masks[1] = D_80090FC8;
    player->moves[7].timeout = 15;
    player->moves[7].step_count = 3;
    player->moves[7].id = 30;
    player->moves[7].masks[0] = D_80090FAC;
    player->moves[7].masks[1] = D_80090FC2;
    player->moves[7].masks[2] = D_80090FC8;
    player->moves[8].timeout = 15;
    player->moves[8].step_count = 3;
    player->moves[8].id = 31;
    player->moves[8].masks[0] = D_80090FAC;
    player->moves[8].masks[1] = D_80090FC4;
    player->moves[8].masks[2] = D_80090FC8;
    player->moves[9].timeout = 15;
    player->moves[9].step_count = 3;
    player->moves[9].id = 32;
    player->moves[9].masks[0] = D_80090FAE;
    player->moves[9].masks[1] = D_80090FC2;
    player->moves[9].masks[2] = D_80090FC6;
    player->moves[10].timeout = 15;
    player->moves[10].step_count = 3;
    player->moves[10].id = 33;
    player->moves[10].masks[0] = D_80090FAE;
    player->moves[10].masks[1] = D_80090FC2;
    player->moves[10].masks[2] = D_80090FC8;
    player->moves[11].timeout = 15;
    player->moves[11].step_count = 3;
    player->moves[11].id = 34;
    player->moves[11].masks[0] = D_80090FAC;
    player->moves[11].masks[1] = D_80090FAC;
    player->moves[11].masks[2] = D_80090FC2;
    player->moves[12].timeout = 15;
    player->moves[12].step_count = 3;
    player->moves[12].id = 35;
    player->moves[12].masks[0] = D_80090FAE;
    player->moves[12].masks[1] = D_80090FAE;
    player->moves[12].masks[2] = D_80090FC4;

    player->profile = D_8008EDE0;
    player->value_c44 = 0;
    player->value_c46 = 0;
    player->value_c48 = -1;
    player->value_c4a = 0;
    player->selections[0].fallback = 0;
    player->selections[0].override = 0;
    player->selections[1].fallback = 0;
    player->selections[1].override = 0;
    player->value_c54 = 0;
    player->value_c56 = 0;
    player->value_c58 = 0;
    player->value_c5a = -1;
    player->damping = 0;
    if (reverse != 0)
        player->reverse = 42;
    else
        player->reverse = 0;
    player->direction = player->reverse;
    player->position = 1;
    player->word_48c0 = 0;
    player->word_48c4 = 0;
    player->impact = 0;
    player->word_48cc = 0;
    player->word_48d0 = 0;
    player->word_48d4 = 0;
    player->word_48dc = 0;
    player->load_mode = load_mode;
    player->value_4922 = 0;
    player->scores = player->record.scores;
    player->secondary_view = 0;
    player->volume = 0;
    player->lap = 0;
    player->previous_result = 0;
    player->progress = 0;
    func_80065A18((Sbc2PlayerReset *)player, reverse);
}

// FUNCTION: SBC2.BIN:0x8006DF3C
int func_8006DF3C(Sbc2CoursePlayer *player, int status)
{
    VECTOR acceleration, velocity, adjusted, scaled;
    VECTOR start, end;
    SVECTOR step, actual, movement, axis;
    VECTOR from, to;
    BpSurfaceState *previous, *current, *query;
    int previousHeight, kind, mode;
    int height, result, check;
    short contact;
    int length, value, sum;

    acceleration = player->acceleration;
    velocity = player->velocity;
    previous = &player->previous;
    current = &player->current;
    query = &player->query;
    start = *(VECTOR *)&previous->x;
    result = 0;
    contact = 0;
    previousHeight = previous->height;
    kind = current->kind;
    mode = current->mode;
    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    if (!previous->word_18) {
        previousHeight = func_8006EC5C(&start, previous->surface, previous, 0);
    }

    velocity.vx += acceleration.vx / 30;
    velocity.vy += acceleration.vy / 30;
    velocity.vz += acceleration.vz / 30;
    step.vx = (velocity.vx >> 4) / 30;
    step.vy = (velocity.vy >> 4) / 30;
    step.vz = (velocity.vz >> 4) / 30;
    actual = step;
    movement = step;
    scaled.vx = step.vx << 4;
    scaled.vy = step.vy << 4;
    scaled.vz = step.vz << 4;
    end.vx = start.vx + movement.vx;
    end.vy = start.vy + movement.vy;
    end.vz = start.vz + movement.vz;

    height = func_800705C4(&end, previous->surface, current, 0);
    check = -1;
    if (current->surface < 0) {
        func_8006FB68(player, &start, &end, previous->surface, 0);
        *current = *previous;
        check = 0;
    }
    if (check != -1)
        goto done;

    if (height < end.vy) {
        contact = -1;
        current->y += (height - end.vy) / 4;
        func_800706B8(current, &end);
        height = func_800705C4(&end, current->surface, current, 0);
        if (current->surface < 0) {
            height = previousHeight;
            if (height >= end.vy)
                height = end.vy;
            end = start;
            *current = *previous;
        }
        end.vy = height;
        current->y = height;
        if (height < start.vy) {
            /* Compare the requested and actual directions using their dot product. */
            check = movement.vx * (end.vx - start.vx);
            check += movement.vy * (end.vy - start.vy);
            check += movement.vz * (end.vz - start.vz);
            sum = movement.vx * movement.vx;
            sum += movement.vy * movement.vy;
            length = SquareRoot0(sum + movement.vz * movement.vz);
            value = end.vx - start.vx;
            sum = value * value;
            value = end.vy - start.vy;
            sum += value * value;
            value = end.vz - start.vz;
            length *= SquareRoot0(sum + value * value);
            length = (length >> 6) * (rcos(0x2AA) >> 6);
            if (check < length) {
                contact = -2;
                axis.vx = -previous->normal[2];
                axis.vy = 0;
                axis.vz = previous->normal[0];
                func_8007331C(player, &movement, &axis, 2);
                if (((Sbc2PlayerSetup *)player)->word_48c0 == -1)
                    ((Sbc2PlayerSetup *)player)->impact = -1;
            }
        }
    }
    if (contact != -2)
        check = func_80070F40(player, previous, current);
    else
        check = 0;
    if (check || contact == -2) {
        *current = *previous;
        goto done;
    }

    if (query->word_18 == -1)
        height = query->height;

    /* Probe the previous entry first, then the current one. Both calls test
       the full return register containing the zero-extended surface ID. */
    {
        VECTOR *a = (VECTOR *)&previous->x;
        VECTOR *b = (VECTOR *)&current->x;
        int surface = previous->surface;
        int hit = 0;
        int i;
        BpRenderEntry *saved;

        if (a->vx != b->vx || a->vz != b->vz) {
            saved = player->location.entry;
            player->location.entry = (BpRenderEntry *)&D_8009B570[surface];
            for (i = 0; i < 1; i++) {
                from = *a;
                from.vx += D_8008F0A4[i].vx;
                from.vz += D_8008F0A4[i].vy;
                to = *b;
                to.vx += D_8008F0A4[i].vx;
                to.vz += D_8008F0A4[i].vy;
                hit = ((int (*)(Sbc2CoursePlayer *, VECTOR *, VECTOR *, int))func_8007183C)(
                    player, &from, &to, height);
                if (hit)
                    break;
            }
            player->location.entry = saved;
        }
        value = hit;
    }
    if (!value) {
        VECTOR *a = (VECTOR *)&previous->x;
        VECTOR *b = (VECTOR *)&current->x;
        int surface = current->surface;
        int hit = 0;
        int i;
        BpRenderEntry *saved;

        if (a->vx != b->vx || a->vz != b->vz) {
            saved = player->location.entry;
            player->location.entry = (BpRenderEntry *)&D_8009B570[surface];
            for (i = 0; i < 1; i++) {
                from = *a;
                from.vx += D_8008F0A4[i].vx;
                from.vz += D_8008F0A4[i].vy;
                to = *b;
                to.vx += D_8008F0A4[i].vx;
                to.vz += D_8008F0A4[i].vy;
                hit = ((int (*)(Sbc2CoursePlayer *, VECTOR *, VECTOR *, int))func_8007183C)(
                    player, &from, &to, height);
                if (hit)
                    break;
            }
            player->location.entry = saved;
        }
        value = hit;
    }
    if (value)
        *current = *previous;
    if (value)
        goto done;

    if (query->word_18 == -1) {
        int limit = 100;
        int gap = height - end.vy;
        if (status > 0)
            limit = 250;
        if (mode == 1 || mode == 2) {
            if (gap <= 0)
                query->mode = 0;
        } else if (gap <= limit) {
            query->mode = 0;
            if (gap > 0)
                query->y = query->height - (gap >> 1);
        } else {
            query->mode = 2;
        }
        current->mode = query->mode;
        end.vy = query->y;
        if (height < end.vy)
            end.vy = height;
    } else {
        int limit = 100;
        int gap = height - end.vy;
        if (status > 0)
            limit = 250;
        if (mode == 1 || mode == 2) {
            if (gap <= 0)
                current->mode = 0;
        } else if (gap <= limit) {
            current->mode = 0;
            if (gap > 0)
                current->y = current->height - (gap >> 1);
        } else {
            current->mode = 2;
        }
        end.vy = current->y;
    }

    actual.vx = end.vx - start.vx;
    value = start.vy;
    actual.vy = end.vy - value;
    actual.vz = end.vz - start.vz;
    adjusted.vx = actual.vx == step.vx ? velocity.vx : actual.vx * 480;
    adjusted.vy = actual.vy == step.vy ? velocity.vy : actual.vy * 480;
    adjusted.vz = actual.vz == step.vz ? velocity.vz : actual.vz * 480;
    {
        int speed;

        /* Rescale the adjusted velocity by the old and new horizontal speeds. */
        value = velocity.vx >> 6;
        sum = value * value;
        value = velocity.vz >> 6;
        check = SquareRoot12(sum + value * value);
        value = adjusted.vx >> 6;
        sum = value * value;
        value = adjusted.vz >> 6;
        length = SquareRoot12(sum + value * value);
        speed = length;
        if (length >> 6) {
            check >>= 6;
            length >>= 6;
        }
        if (length) {
            adjusted.vx = adjusted.vx * check / length;
            adjusted.vy = adjusted.vy * check / length;
            adjusted.vz = adjusted.vz * check / length;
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
    }
    current->y = end.vy;
    func_80071D74(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->current.surface = current->surface;
        player->location.entry = (BpRenderEntry *)&D_8009B570[current->surface];
        player->location.related[0] = player->location.entry->related[0];
        player->location.related[1] = player->location.entry->related[1];
        player->location.related[2] = player->location.entry->related[2];
        player->location.x = ((int *)player->location.entry)[0];
        player->location.y = ((int *)player->location.entry)[1];
        player->location.z = ((int *)player->location.entry)[2];
        func_80071D74(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = kind;
    current->word_18 = -1;
    return result;
}

// FUNCTION: SBC2.BIN:0x8005F940
void func_8005F940(void)
{
    SbcCollisionWork work;
    int height;
    int limit;
    int unmatched = -1;
    int i, j;
    int distance;
    int clamped;
    int degrees;
    int angle;
    VECTOR *position;
    VECTOR *previous;
    Sbc2RacePlayer *player;
    Sbc2RacePlayer *other;
    Sbc2RacePlayer *checked;
    Sbc2SpeedScale *scale;

    limit = ((volatile Sbc2PlayerReset *)D_8009B590[0])->word_4908;
    i = 2;
    height = limit;
    for (; i >= 0; i--)
        work.partners[i] = unmatched;

    /* Find the first unpaired rider within reach of each movement segment. */
    i = 0;
    do {
        j = 0;
        player = (Sbc2RacePlayer *)D_8009B590[i];
        position = (VECTOR *)&player->surfaces[1].x;
        previous = (VECTOR *)&player->surfaces[2].x;
        do {
            if (i != j && work.partners[j] < 0) {
                other = (Sbc2RacePlayer *)D_8009B590[j];
                distance = position->vy - other->surfaces[1].y;
                if (distance < 0)
                    distance = -distance;
                if (distance < height &&
                    func_80072468((Sbc2CoursePlayer *)player, previous, position,
                                  (VECTOR *)&other->surfaces[1].x, 60)) {
                    work.partners[i] = j;
                    work.partners[j] = i;
                    break;
                }
            }
            j++;
        } while (j < 3);
        i++;
    } while (i < 3);

    i = 0;
    do {
        j = work.partners[i];
        if (j >= 0) {
            checked = (Sbc2RacePlayer *)D_8009B590[i];
            if (checked->progress->status < 0) {
                player = checked;
                other = (Sbc2RacePlayer *)D_8009B590[j];
                work.first.vx = player->surfaces[1].x - player->surfaces[2].x;
                work.first.vy = player->surfaces[1].y - player->surfaces[2].y;
                work.first.vz = player->surfaces[1].z - player->surfaces[2].z;
                work.second.vx = other->surfaces[1].x - other->surfaces[2].x;
                work.second.vy = other->surfaces[1].y - other->surfaces[2].y;
                work.second.vz = other->surfaces[1].z - other->surfaces[2].z;

                distance = ratan2(work.first.vx, work.first.vz);
                angle = ratan2(work.second.vx, work.second.vz);
                angle = (int)((unsigned int)(distance - angle) << 20) >> 20;
                if (angle > 0) {
                    work.second.vx = -work.second.vx;
                    work.second.vy = -work.second.vy;
                    work.second.vz = -work.second.vz;
                }
                if (angle < 0)
                    angle = -angle;
                /* Fold the relative heading into a 0 to 90 degree impact angle. */
                if (angle <= 1024)
                    degrees = angle * 90 / 1024;
                else
                    degrees = (2048 - angle) * 90 / 1024;

                scale = ((Sbc2SpeedPlayer *)player)->scale;
                angle = degrees + ((SbcCollisionTuning *)scale)->angle;
                angle = angle < 0 ? 0 : angle;
                clamped = angle > 90 ? 90 : angle;

                D_8009B790 = clamped;
                func_8007331C((Sbc2CoursePlayer *)player, &work.first, &work.second, 70);
                D_8009B790 = 0;

                angle = ratan2(player->velocity.vx, player->velocity.vz);
                if (player->reverse == 0)
                    angle = (int)((unsigned int)(angle - 2048) << 20) >> 20;
                player->heading = angle;
            }
        }
        i++;
    } while (i < 3);
}

// FUNCTION: SBC2.BIN:0x8006490C
int func_8006490C(FileLoadState *files, SbcSelectionState *settings)
{
    SelectionSettings *riders = (SelectionSettings *)settings;
    int i, offset, count;
    int selection = settings->selection;
    int rider = riders[0].values[0];
    int board = riders[0].values[4] + 4;

    /* Image and palette origins in VRAM. */
    DVECTOR rider_image = {0x200, 0};
    DVECTOR rider_clut = {0x300, 0x1ED};
    DVECTOR board_image = {0x140, 0};
    DVECTOR board_clut = {0x300, 0x1FD};
    RECT rect;
    int flip_first = -(D_80010CE4[rider] != 0);
    int flip_second = -(D_80010CE4[riders[1].values[0]] != 0);
    void **assets;

    assets = (void **)((PlayerAssetLoadState *)files)->player_variants[0];
    i = rider * 32;
    func_8001EFE4(assets, rider_clut.vx, rider_clut.vy + rider * 2,
                  rider_image.vx + i, rider_image.vy);
    DrawSync(0);
    func_8001F378(((PlayerAssetLoadState *)files)->player_variants[0]);
    ((PlayerAssetLoadState *)files)->player_variants[0] = 0;
    assets = (void **)((PlayerAssetLoadState *)files)->player_variants[1];
    func_8001EEE0(assets);
    DrawSync(0);
    func_8001F378(((PlayerAssetLoadState *)files)->player_variants[1]);
    ((PlayerAssetLoadState *)files)->player_variants[1] = 0;

    assets = (void **)((PlayerAssetLoadState *)files)->common_data;
    func_80086144(assets);
    func_8001ED74(assets[board], board_clut.vx, board_clut.vy, board_image.vx, board_image.vy);
    DrawSync(0);
    for (offset = 0, i = 0; i < 8; i++, offset += 0xA8) {
        if (i != rider)
            func_800666A4(i, ((SbcResetView *)((char *)D_8009B794 + offset))->record.count,
                          assets, flip_first);
    }
    func_8001F378(((PlayerAssetLoadState *)files)->common_data);
    ((PlayerAssetLoadState *)files)->common_data = 0;
    if (riders[0].values[4] == 23) {
        rect.x = board_clut.vx;
        rect.y = board_clut.vy;
        rect.w = 256;
        rect.h = 1;
        LoadImage(&rect, (u_long *)0x801F1E00);
        rect.x = board_image.vx;
        rect.y = board_image.vy;
        rect.w = 64;
        rect.h = 64;
        LoadImage(&rect, (u_long *)0x801F2000);
    }
    func_80066614(flip_first, flip_second);

    D_8009A568 = (unsigned long **)((PlayerAssetLoadState *)files)->player_data[0];
    func_80086144(D_8009A568);
    D_8009A56C = (BpAnimationHeader **)((PlayerAssetLoadState *)files)->player_data[1];
    func_80086144(D_8009A56C);
    D_8009A554 = 0;
    D_8009A550 = D_8009A56C;
    if (D_8009A550 != 0) {
        count = ((BpRelativeTableHeader *)D_8009A550)->count;
        for (i = 1; i <= count; i++)
            func_8008C864(&D_8009A550[i]->flags);
    }

    D_8009A558 = (Sbc2CourseResources *)((PlayerAssetLoadState *)files)->course_data;
    func_80086144(D_8009A558);
    D_8009A55C = D_8009A558->base.model;
    D_8009A560 = (Sbc2SceneCountView *)D_8009A558->base.coordinates;
    D_8009A564 = D_8009A558->base.data;
    func_800716A4(D_8009A560->unknown_00, D_8009A564);

    D_8009A570 = D_8009A558->hud_model;
    GsMapModelingData((u_long *)&D_8009A570->unknown_04);
    GsLinkObject4((u_long)(D_8009A570 + 1), D_8009A574, 0);
    {
        Sbc2CourseResources *course;

        do {
            course = D_8009A558;
            D_8009A578 = &D_8009A584;
            D_8009A574->attribute = 0;
        } while (0);
        D_8009B93C = course->model_14;
    }
    GsMapModelingData((u_long *)&D_8009B93C->unknown_04);
    switch (selection) {
    case 3:
    case 4:
        D_8009A5D4 = D_8009A558->extra.model;
        D_8009B7AC = 0;
        break;
    /* func_80081674 takes the frame table's address as an int. */
    case 9:
        D_8009B7AC = (int)D_8009A558->extra.frames;
        D_8009A5D4 = 0;
        break;
    case 13:
        D_8009B7AC = (int)((Sbc2Course13Resources *)D_8009A558)->frames;
        D_8009A5D4 = 0;
        break;
    default:
        D_8009A5D4 = 0;
        D_8009B7AC = 0;
        break;
    }
    if (D_8009A5D4 != 0)
        GsMapModelingData((u_long *)&D_8009A5D4->unknown_04);
    func_8007EF60((BpPathRow *)((PlayerAssetLoadState *)files)->variant_data);
    return func_80064D64();
}

// FUNCTION: SBC2.BIN:0x8007EFB8
unsigned int func_8007EFB8(int player, int surface, int x, int z, int rider_mode,
                           int direction, int speed, int max_speed, int surface_mode,
                           int unused_flag, int turn, int reverse)
{
    short angles[2];
    short node = surface;
    short heading = direction;
    short airborne = surface_mode;
    Sbc2SteeringChances chances = D_8008E1B0;
    short mirrored = reverse;
    short previous_angle;
    short difference;
    short error;
    unsigned int flags = 0;
    unsigned int steering;
    int delta, dz, distance_sq;
    int target_x;
    int offset_x;
    Sbc2SteeringPathRow *path;
    unsigned short path_flags;
    short percent;
    int second_error, motion_error;

    /* Both paths measure motion in world coordinates. */
    if (mirrored != 0) {
        previous_angle = func_8007F770(D_8009A83C[player], D_8009A85C[player], x, z);
    } else {
        previous_angle = func_8007F770(D_8009A83C[player], D_8009A85C[player], x, z);
    }
    D_8009A83C[player] = x;
    D_8009A85C[player] = z;
    if (airborne != 0) {
        return 0;
    }

    /* Keep the random decision until the turn input changes. */
    if (D_8009A87C[player] == turn) {
        if (D_8009A88C[player] != 0) {
            if (turn < 0) return 0x2000;
            if (turn > 0) return 0x8000;
        }
    } else {
        D_8009A87C[player] = turn;
        if (rand() % 100 < chances.values[player]) {
            D_8009A88C[player] = 1;
        } else {
            D_8009A88C[player] = 0;
        }
    }

    path = (Sbc2SteeringPathRow *)D_8009A838;
    offset_x = path[node].offset_x[player];
    if (offset_x != 0 || path[node].offset_z[player] != 0) {
        if (mirrored != 0) {
            target_x = -path[node].x[player] - offset_x;
        } else {
            target_x = path[node].x[player] + offset_x;
        }
        delta = x - target_x;
        dz = z - (((Sbc2SteeringPathRow *)D_8009A838)[node].z[player] +
                  ((Sbc2SteeringPathRow *)D_8009A838)[node].offset_z[player]);
        delta *= delta;
        dz *= dz;
        distance_sq = delta + dz;
        if (distance_sq < 12000000) {
            flags |= 0x40;
            if (distance_sq < 800000) {
                return 0;
            }
            return flags;
        }
    }

    path_flags = ((Sbc2SteeringPathRow *)D_8009A838)[node].flags[player];
    if (path_flags & 1) {
        flags |= 0x1000;
    } else if (path_flags & 2) {
        flags |= 0x4000;
    }
    motion_error = __builtin_abs(heading - previous_angle);
    if (motion_error > 0x300) flags |= 0x80;

    if (mirrored != 0) {
        Sbc2SteeringPathRow *current = (Sbc2SteeringPathRow *)D_8009A838;
        Sbc2SteeringPathRow *rows;
        short next;

        angles[0] = func_8007F770(x, z, -current[node].x[player], current[node].z[player]);
        rows = (Sbc2SteeringPathRow *)D_8009A838;
        next = rows[node].next[player];
        angles[1] = func_8007F770(x, z, -rows[next].x[player], rows[next].z[player]);
    } else {
        Sbc2SteeringPathRow *current = (Sbc2SteeringPathRow *)D_8009A838;
        Sbc2SteeringPathRow *rows;
        short next;

        angles[0] = func_8007F770(x, z, current[node].x[player], current[node].z[player]);
        rows = (Sbc2SteeringPathRow *)D_8009A838;
        next = rows[node].next[player];
        angles[1] = func_8007F770(x, z, rows[next].x[player], rows[next].z[player]);
    }

    difference = __builtin_abs(angles[0] - heading);
    if (difference > 0x600) {
        delta = __builtin_abs(angles[1] - heading);
        error = delta;
    } else {
        second_error = angles[1] - heading;
        if (second_error < 0) second_error = -second_error;
        error = (difference + second_error) / 2;
    }

    /* Choose the turn direction across the signed angle wrap. */
    if (angles[1] > 0) {
        if (heading > 0) {
            if (heading < angles[1]) steering = 0x2000;
            else steering = 0x8000;
        } else {
            if (error > 0x800) steering = 0x8000;
            else steering = 0x2000;
        }
    } else {
        if (heading < 0) {
            if (heading < angles[1]) steering = 0x2000;
            else steering = 0x8000;
        } else {
            if (error > 0x800) steering = 0x2000;
            else steering = 0x8000;
        }
    }

    if (error > 0x30) {
        if (error > 0xC0) flags &= 0xBFFF;
        if (error > 0x300) flags |= 0x80;
        flags |= steering;
    }

    percent = ((Sbc2SteeringPathRow *)D_8009A838)[node].percent[player];
    if (percent != 100 && max_speed / 100 * percent < speed) {
        flags |= 0x80;
    }
    if (flags & 0x80) {
        if (!(flags & 0xA000)) flags &= 0xFF7F;
    }
    return flags;
}

// FUNCTION: SBC2.BIN:0x8007572C
int func_8007572C(SbcRenderPlayer *player)
{
    *D_8009B7CC = ((Sbc2RunPlayer *)player)->record;
    return sizeof(BpRunRecord);
}

// FUNCTION: SBC2.BIN:0x8007577C
unsigned int func_8007577C(Sbc2RunPlayer *player)
{
    player->record = *D_8009B7CC;
    return sizeof(player->record);
}

// FUNCTION: SBC2.BIN:0x80081D98
void func_80081D98(int *time_order, int *point_order, volatile int *data, int player)
{
    int scratch[2][8];
    Sbc2RankingRecord *record;
    int selected = 0;
    int previous;
    int rank;
    int i;
    int best;
    int place;
    int offset;

    for (i = 0; i < 8; i++) {
        record = (Sbc2RankingRecord *)data + i;
        if (record->time > 0) scratch[1][i] = record->time;
        else scratch[1][i] = 999998;
        scratch[0][i] = 1;
    }

    previous = -1;
    rank = 0;
    do {
        best = 999999;
        i = 0;
        do {
            if (scratch[0][i] && scratch[1][i] < best) {
                best = scratch[1][i];
                selected = i;
            }
            i++;
        } while (i < 8);
        time_order[selected] = rank;
        scratch[0][selected] = 0;
        if (best < 999998) {
            if (rank > 0 && scratch[1][selected] == scratch[1][previous])
                time_order[rank + 8] = time_order[rank + 7];
            else time_order[rank + 8] = rank;
        } else time_order[rank + 8] = -1;
        previous = selected;
        rank++;
    } while (rank < 8);

    for (offset = 0; offset < 8; offset++) {
        place = time_order[time_order[offset] + 8];
        record = (Sbc2RankingRecord *)data + offset;
        if (place >= 0) record->places[*(int *)data] = place;
        else {
            place = -1;
            record->places[*(int *)data] = place;
        }
        scratch[1][offset] = 0;
        i = 0;
        if (*(int *)data >= 0) {
            do {
                if (record->places[i] >= 0)
                    scratch[1][offset] += D_80047DA0[record->places[i]];
                i++;
            } while (i <= *(int *)data);
        }
        scratch[0][offset] = 1;
    }

    previous = -1;
    rank = 0;
    do {
        best = -1;
        i = 0;
        do {
            if (scratch[0][i] && best < scratch[1][i]) {
                best = scratch[1][i];
                selected = i;
            }
            i++;
        } while (i < 8);
        point_order[selected] = rank;
        scratch[0][selected] = 0;
        if (rank > 0 && scratch[1][selected] == scratch[1][previous])
            point_order[rank + 8] = point_order[rank + 7];
        else point_order[rank + 8] = rank;
        previous = selected;
        rank++;
    } while (rank < 8);

    rank = point_order[player];
    while (rank > 0) {
        if (point_order[rank + 8] != point_order[rank + 7]) break;
        for (i = 0; i < 8; i++) {
            place = point_order[i];
            if (place == rank - 1) {
                point_order[i] = point_order[player];
                point_order[player] = place;
                break;
            }
        }
        rank--;
    }
}

// FUNCTION: SBC2.BIN:0x800820B8
int func_800820B8(int mode, volatile int *selection, int player, int position,
                    void *time_order, void *point_order)
{
    RenderBuffer buffers[2];
    u_long tables[2][3];
    Sbc2ResultScreenState state;
    int rank;
    int special;
    short *setting;
    short *extra;
    CardGameSettings *settings;
    unsigned int previous;
    unsigned int input;
    unsigned int buttons;
    unsigned int old;
    int buffer;
    RenderBuffer *current;

    rank = ((int *)time_order)[((int *)time_order)[player] + 8];
    if (position >= 0 && (position < rank || rank < 0)) {
        func_80017074(0x11, 1);
        SpuSetKey(0, 0x800000);
    } else {
        extra = (short *)&card_extra_setting_5;
        if (*extra == 0 && D_800570F0 == 0) {
            /* The settings start eight bytes after the extra mode flag. */
            settings = (CardGameSettings *)((char *)extra + 8);
            setting = &settings->values[5];
            if (*(short *)&card_extra_setting_6 == 0)
                setting = &settings->values[4];
            if (*(int *)selection == 2 && *setting < 6) {
                *setting = 6;
                D_80047D14 = 1;
            }
            if (*(int *)selection == 5 && *setting < 9) {
                *setting = 9;
                D_80047D14 = 1;
            }
        }
    }
    func_80016804();
    func_800166A4();
    state.selection = selection;
    state.mode = mode;
    state.player = player;
    state.position = position;
    state.unknown_38 = 0;
    state.result = -1;
    special = 0;
    if (*(int *)selection == 2 || *(int *)selection == 5)
        special = 1;
    state.special = special;
    switch (mode) {
    case 3:
        state.timer = 0;
        state.timer_reset = 0;
        break;
    case 1:
        state.timer = 30;
        state.timer_reset = 30;
        rank = ((int *)time_order)[((int *)time_order)[player] + 8];
        if (rank == 0)
            func_800166DC(0);
        rank = rank < 0 ? 9 : rank + 1;
        /* The caller passes a full word and the command queue stores its low byte. */
        ((int (*)(int))func_800166DC)(rank);
        break;
    }
    func_80012868(buffers, 0x2000);
    buffer = D_8004534C;
    *(u_long **)buffers[0].unknown_70 = tables[0];
    *(u_long **)buffers[1].unknown_70 = tables[1];
    previous = -1;
    while (state.mode >= 0) {
        input = func_8001B320(0, 0);
        old = previous;
        previous = input;
        current = &buffers[buffer];
        buttons = previous ^ (old & previous);
        *(void **)current->unknown_78 = current->allocation;
        ClearOTag(*(u_long **)current->unknown_70, 3);
        *(void **)current->unknown_78 = func_8008244C(
            *(u_long **)current->unknown_70, *(void **)current->unknown_78,
            buttons, &state, time_order, point_order, 0, 0);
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
    PutDispEnv(&buffers[buffer].disp);
    D_8004534C = (buffer + 1) % 2;
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    func_8001728C();
    return state.result;
}

// FUNCTION: SBC2.BIN:0x800842A0
unsigned char *func_800842A0(unsigned long *ot, unsigned char *packet, int x, int y,
    int rank, int alternate_rank, int index, int last_event, Sbc2ResultRow *row,
    int score, int mode, int shift, int shade)
{
    CVECTOR color;
    SbcResultTextures textures;
    DisplayTextureSet3 badges;
    SpriteTexture suffix;
    SpriteTexture remaining;
    SpriteTexture missing;
    SpriteTexture separator;
    SbcResultLabels labels;
    Sbc2ResultColors colors;
    RECT digits;
    RECT time_digits;
    RECT font;
    int i;
    unsigned int total;
    unsigned int adjusted;
    int column;
    int position;
    unsigned char brightness;

    textures = D_8008E470;
    badges = D_8008E4C0;
    suffix = D_8008E4E0;
    remaining = D_8008E4EC;
    missing = D_8008E4F8;
    separator = D_8008E504;
    labels = D_8008E520;
    colors = D_8008E530;
    digits = D_8008E53C;
    time_digits = D_8008E544;
    font = D_8008E54C;

    switch (mode) {
    case 1:
        break;
    case 0:
        if (rank >= 0) {
            color = colors.entries[1];
            sbc2_shade_result(&color, shade);
            packet = func_80012EA0(ot, packet, &digits, 0x733e, x + 28, y, rank + 1, &color);
        } else {
            packet = (unsigned char *)((Sbc2DrawSprite)func_80012950)(
                ot, (SPRT *)packet, x + 28, y, &missing, shade);
            packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, missing.tpage);
        }
        break;
    case 2:
        color = colors.entries[1];
        sbc2_shade_result(&color, shade);
        packet = func_80012EA0(ot, packet, &digits, 0x733e, x + 28, y, alternate_rank + 1, &color);
        break;
    }

    packet = (unsigned char *)((Sbc2DrawSprite)func_80012950)(
        ot, (SPRT *)packet, x - sbc_result_center_offset(textures.entries[index].w, 72), y, &textures.entries[index], shade);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[index].tpage);

    i = 0;
    total = 0;
    if (last_event >= 0) {
        do {
            if (row->places[i] >= 0)
                total += D_80047DA0[row->places[i]];
            i++;
        } while (i <= last_event);
    }
    if (rank >= 0 && score <= D_80047DA0[rank])
        adjusted = total - D_80047DA0[rank] + score;
    else
        adjusted = total;

    color = colors.entries[0];
    sbc2_shade_result(&color, shade);
    packet = func_800130F0(ot, packet, &digits, 0x733e,
        shift + sbc2_result_position(x, 218), y, adjusted, 2, &color);
    color = colors.entries[2];
    sbc2_shade_result(&color, shade);
    packet = (unsigned char *)((Sbc2DrawTintedSprite)func_800129E8)(
        ot, (SPRT *)packet, shift + sbc2_result_position(x, 235), y, &suffix, &color, 0);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);

    switch (mode) {
    case 0:
        packet = (unsigned char *)func_80084FC0(ot, (SPRT *)packet, &time_digits, 0x7376,
            x + 98, y, row->time, shade);
        if ((short)(row->badge % 4) == 3)
            i = D_80090F90.w / 2;
        else
            i = 0;
        color = D_80090FA0;
        sbc2_shade_result(&color, shade);
        packet = func_80012C30(ot, packet, &font, 0x733e, i + sbc2_result_position(x, 176), y,
            labels.entries[(short)(row->badge % 4)], &color, 0);
        packet = (unsigned char *)((Sbc2DrawSprite)func_80012950)(
            ot, (SPRT *)packet, x + 164, y, &badges.entries[row->badge / 4], shade);
        packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet,
            badges.entries[row->badge / 4].tpage);

        if (rank >= 0 && D_80047DA0[rank] - score > 0) {
            color = colors.entries[2];
            sbc2_shade_result(&color, shade);
            packet = (unsigned char *)((Sbc2DrawTintedSprite)func_800129E8)(
                ot, (SPRT *)packet, x + 253, y, &remaining, &color, 0);
            packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, remaining.tpage);
            color = colors.entries[0];
            sbc2_shade_result(&color, shade);
            packet = func_800130F0(ot, packet, &digits, 0x733e,
                x + 263, y, D_80047DA0[rank] - score, 2, &color);
            color = colors.entries[2];
            sbc2_shade_result(&color, shade);
            packet = (unsigned char *)((Sbc2DrawTintedSprite)func_800129E8)(
                ot, (SPRT *)packet, x + 280, y, &suffix, &color, 0);
            packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, suffix.tpage);
        }
        break;
    case 2:
        i = 0;
        if (last_event >= 0) {
            column = 0;
            position = x + 138;
            do {
                if (row->places[i] >= 0) {
                    color = colors.entries[0];
                    sbc2_shade_result(&color, shade);
                    packet = func_800130F0(ot, packet, &digits, 0x733e,
                        position, y, D_80047DA0[row->places[i]], 1, &color);
                } else {
                    brightness = shade;
                    packet = (unsigned char *)((Sbc2DrawSprite)func_80012950)(
                        ot, (SPRT *)packet, position, y, &missing, brightness);
                    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, missing.tpage);
                }
                if (i < last_event) {
                    brightness = shade;
                    packet = (unsigned char *)((Sbc2DrawSprite)func_80012950)(
                        ot, (SPRT *)packet, column + sbc2_result_position(x, 146), y,
                        &separator, brightness);
                    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, separator.tpage);
                }
                column += 17;
                position += 17;
                i++;
            } while (i <= last_event);
        }
        break;
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x8008B5D4
void func_8008B5D4(GsDOBJ3 *object)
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

// FUNCTION: SBC2.BIN:0x8008BD94
void func_8008BD94(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third)
{
    if (first != 0) {
        D_8009B538[0] = *first;
    }
    if (second != 0) {
        D_8009B538[1] = *second;
    }
    if (third != 0) {
        D_8009B538[2] = *third;
    }
}

// FUNCTION: SBC2.BIN:0x80066FB0
void func_80066FB0(SbcTurnPlayer *base, int mode, int speed_flags)
{
  BpMotionState *motion;
  BpAnimationPlayback *playback;
  BpRiderTuning *tuning;
  BpControlFlags *flags;
  Sbc2HudSetup *hud;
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

  /* Save the last surface and animation state before updating the rider. */
  crashed = 0;
  playback_mode = 1;
  end_frame = 0;
  pitch = ((Sbc2UpdatePlayer *)base)->rotation.vx;
  move_slot = ((Sbc2UpdatePlayer *)base)->move_slot;
  turn_frames = ((Sbc2UpdatePlayer *)base)->tuning.word_44;
  brake_frames = ((Sbc2UpdatePlayer *)base)->tuning.word_48;
  initial_stance = ((Sbc2UpdatePlayer *)base)->stance;
  player_mode = (signed char)((Sbc2UpdatePlayer *)base)->status;
  motion = ((Sbc2UpdatePlayer *)base)->motion;
  playback = &((Sbc2UpdatePlayer *)base)->playback;
  tuning = &((Sbc2UpdatePlayer *)base)->tuning;
  control = &((Sbc2UpdatePlayer *)base)->control;
  flags = &((Sbc2UpdatePlayer *)base)->flags;
  hud = &((Sbc2UpdatePlayer *)base)->hud;
  score = &((Sbc2UpdatePlayer *)base)->run.score;
  profile = ((Sbc2UpdatePlayer *)base)->profile;
  position = &((Sbc2UpdatePlayer *)base)->surfaces[0].x;
  previous_position = &((Sbc2UpdatePlayer *)base)->surfaces[1].x;
  airborne = &((Sbc2UpdatePlayer *)base)->surfaces[0].mode;
  previous_airborne = &((Sbc2UpdatePlayer *)base)->surfaces[1].mode;
  volume = ((Sbc2UpdatePlayer *)base)->volume;
  rider = ((Sbc2UpdatePlayer *)base)->rider;
  character = rider->character;
  speed = ((Sbc2UpdatePlayer *)base)->speed;
  action_work = -(initial_stance == 0x1e);
  roll_step = 0;
  turn = 0;
  input = ((Sbc2UpdatePlayer *)base)->surfaces[0].kind;
  previous_input = ((Sbc2UpdatePlayer *)base)->surfaces[1].kind;
  ((Sbc2UpdatePlayer *)base)->surfaces[0].word_18 = 0;
  ((Sbc2UpdatePlayer *)base)->impact = 0;
  ((Sbc2UpdatePlayer *)base)->previous_checkpoint = ((Sbc2UpdatePlayer *)base)->checkpoint;
  ((Sbc2UpdatePlayer *)base)->previous_course_state = ((Sbc2UpdatePlayer *)base)->course_state;
  control->previous_action_time = control->action_time;
  ((Sbc2UpdatePlayer *)base)->rotation.vx = 0;
  ((Sbc2UpdatePlayer *)base)->rotation.vz = 0;
  func_8008B3C8(&((Sbc2UpdatePlayer *)base)->rotation);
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
  move_id = ((int (*)(Sbc2MovePlayer *, int))func_8006B044)
      ((Sbc2MovePlayer *)((Sbc2UpdatePlayer *)base),
       ((Sbc2UpdatePlayer *)base)->selections[move_slot].fallback);
  flags->reverse = -(unsigned short)(((Sbc2UpdatePlayer *)base)->reverse != ((Sbc2UpdatePlayer *)base)->initial_reverse);
  if (((input & D_80090FB8) == 0) && (1U < (unsigned short)((Sbc2UpdatePlayer *)base)->jump_state - 1U)) {
    if (*airborne == 0) {
      if (input & D_80090FAC) {
        if (((Sbc2UpdatePlayer *)base)->direction_frames >= 0) {
          ((Sbc2UpdatePlayer *)base)->direction_frames += 1;
        } else {
          ((Sbc2UpdatePlayer *)base)->direction_frames = 1;
        }
      } else if (input & D_80090FAE) {
        if (((Sbc2UpdatePlayer *)base)->direction_frames <= 0) {
          ((Sbc2UpdatePlayer *)base)->direction_frames -= 1;
        } else {
          ((Sbc2UpdatePlayer *)base)->direction_frames = -1;
        }
      } else {
        ((Sbc2UpdatePlayer *)base)->direction_frames = 0;
      }
    }
  } else {
    ((Sbc2UpdatePlayer *)base)->direction_frames = 0;
  }
  if (((((Sbc2UpdatePlayer *)base)->jump_state == 2) && (control->jump_time != 0)) &&
     ((input & D_80090FB6) == 0)) {
    ((Sbc2UpdatePlayer *)base)->jump_state = 3;
    ((Sbc2UpdatePlayer *)base)->jump_started = 0;
  }
  switch (((Sbc2UpdatePlayer *)base)->jump_state) {
  case 2:
    if (control->jump_time != 0) {
      if (input & D_80090FB6) {
        control->jump_time++;
      } else {
        ((Sbc2UpdatePlayer *)base)->jump_state = 3;
        ((Sbc2UpdatePlayer *)base)->jump_started = 0;
      }
    } else {
      ((Sbc2UpdatePlayer *)base)->jump_state = 0;
    }
    break;
  case 3:
    if (*previous_airborne == 0) {
      if (((short)action_work == 0) && (speed < 0x8fc9)) {
        func_8006409C((Sbc2ForcePlayer *)((Sbc2UpdatePlayer *)base), 0);
        func_8006409C((Sbc2ForcePlayer *)((Sbc2UpdatePlayer *)base), 0);
      }
      if (((Sbc2UpdatePlayer *)base)->jump_started == 0) {
        func_80063EA4((Sbc2SpeedPlayer *)((Sbc2UpdatePlayer *)base), 0);
        ((Sbc2UpdatePlayer *)base)->jump_started = -1;
        if (player_mode <= 0) {
          func_80016860(3, volume);
        }
      }
      *airborne = 2;
      if ((control->spin_input != 0) ||
         (control->roll_input != 0)) {
        work = D_8008EFBC[rand() % 3];
        if ((player_mode == 0) && (volume != 0)) {
          func_8006AB94(work, (unsigned int)character);
        }
      }
    }
    break;
  case 4:
    if (((short)action_work == 0) && (speed < 0x8fc9)) {
      func_8006409C((Sbc2ForcePlayer *)((Sbc2UpdatePlayer *)base), 0);
      func_8006409C((Sbc2ForcePlayer *)((Sbc2UpdatePlayer *)base), 0);
    }
    func_80063EA4((Sbc2SpeedPlayer *)((Sbc2UpdatePlayer *)base), 1);
    *airborne = 1;
    ((Sbc2UpdatePlayer *)base)->jump_state = 0;
    if (player_mode <= 0) {
      func_80016860(3, volume);
    }
    break;
  }

  /* Update motion before accumulating held inputs for a jump. */
  func_8006355C((Sbc2SurfaceMotionPlayer *)((Sbc2UpdatePlayer *)base));
  /* Start with reverse braking disabled. The unsigned comparison treats
     either sign of the rider adjustment as enabled. */
  work = 0;
  if ((unsigned int)((BpRiderTuningValues *)tuning)->word_40 > work) {
    work = -(unsigned int)(flags->reverse != 0);
  }
  /* The speed update also receives both forwarded stack arguments. */
  ((void (*)(Sbc2SpeedPlayer *, int, int, unsigned int, int, int))func_80063918)(
      (Sbc2SpeedPlayer *)((Sbc2UpdatePlayer *)base), *airborne, work, (input ^ previous_input) & D_80090FB6, mode, speed_flags);
  if ((*airborne == 0) && ((action_work = ((Sbc2UpdatePlayer *)base)->course_state) == 3)) {
    int course_angle;
    work = ((Sbc2UpdatePlayer *)base)->course_offset;
    work = work * 4096 / 360;
    course_angle = work;
    if (work < 0) {
      course_angle = -work;
    }
    if (course_angle > 0x355) {
      func_80063F08((Sbc2ForcePlayer *)((Sbc2UpdatePlayer *)base), 0);
      ((Sbc2UpdatePlayer *)base)->course_state = 0;
      if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
        ((Sbc2UpdatePlayer *)base)->control.action_time = 3;
        ((Sbc2UpdatePlayer *)base)->control.action = 0;
        ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
        if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
          ++((Sbc2UpdatePlayer *)base)->crash_count;
        }
      }
      if (((Sbc2UpdatePlayer *)base)->volume != 0) {
        func_80016860(7, ((Sbc2UpdatePlayer *)base)->volume);
      }
    }
  }
  func_8006D538((Sbc2CoursePlayer *)((Sbc2UpdatePlayer *)base));
  func_8006B2B4((SbcInputPlayer *)((Sbc2UpdatePlayer *)base), 0);
  if ((((Sbc2UpdatePlayer *)base)->jump_state == 2) && ((input & D_80090FB6) != 0)) {
    if ((input & D_80090FB2) && (previous_input & D_80090FB2)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input++;
      }
    } else if (0 < control->spin_input) {
      control->spin_input = 0;
    }
    if ((input & D_80090FB0) && (previous_input & D_80090FB0)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input--;
      }
    } else if (control->spin_input < 0) {
      control->spin_input = 0;
    }
    if ((input & D_80090FAC) && (previous_input & D_80090FAC)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input++;
      }
    } else if (0 < control->roll_input) {
      control->roll_input = 0;
    }
    if ((input & D_80090FAE) && (previous_input & D_80090FAE)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input--;
      }
    } else if (control->roll_input < 0) {
      control->roll_input = 0;
    }
  }

  /* Resolve ground steering and airborne rotation. */
  if (control->action_time != 0 || (((Sbc2UpdatePlayer *)base)->landing == 0 && previous_animation == 2) ||
      ((Sbc2UpdatePlayer *)base)->jump_state == 2 || ((Sbc2UpdatePlayer *)base)->course_input != 0) {
    turn_frames = 0;
    brake_frames = 0;
    if (*airborne == 0) {
      if (input & D_80090FB8) {
        work = func_80063B88((SbcTurnPlayer *)((Sbc2UpdatePlayer *)base), ((BpRiderTuningValues *)tuning)->word_34,
                                ((BpRiderTuningValues *)tuning)->word_38);
        if (((Sbc2UpdatePlayer *)base)->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      } else {
        work = func_80063B88((SbcTurnPlayer *)((Sbc2UpdatePlayer *)base), ((BpRiderTuningValues *)tuning)->word_2c,
                                ((BpRiderTuningValues *)tuning)->word_30);
        if (((Sbc2UpdatePlayer *)base)->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      }
    }
  } else {
    if (input & D_80090FB8) {
      if (turn_frames > 0) {
        if (input & D_80090FB2) {
          end_frame = 6;
        }
      } else if (turn_frames < 0 && (input & D_80090FB0)) {
        end_frame = 6;
      }
      turn_frames = 0;
      if (((Sbc2UpdatePlayer *)base)->steering >= 0 && (input & D_80090FB2) &&
          !(previous_input & D_80090FB0)) {
        if (brake_frames > 0) {
          turn = brake_frames * D_8008D7FC;
          turn = turn > 0x71 ? 0x71 : turn;
        }
        brake_frames++;
      } else if (brake_frames > 0) {
        brake_frames = 0;
      }
      if (((Sbc2UpdatePlayer *)base)->steering <= 0 && (input & D_80090FB0) &&
          !(previous_input & D_80090FB2)) {
        if (brake_frames < 0) {
          turn = brake_frames * D_8008D7FC;
          turn = turn < -0x71 ? -0x71 : turn;
        }
        brake_frames--;
      } else if (brake_frames < 0) {
        brake_frames = 0;
      }
    } else {
      if (brake_frames > 0) {
        if (input & D_80090FB2) {
          end_frame = 6;
        }
      } else if (brake_frames < 0 && (input & D_80090FB0)) {
        end_frame = 6;
      }
      brake_frames = 0;
      if (((Sbc2UpdatePlayer *)base)->steering >= 0 && (input & D_80090FB2) &&
          !(previous_input & D_80090FB0)) {
        if (turn_frames > 0) {
          turn = turn_frames * D_8008D7F8;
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
      if (((Sbc2UpdatePlayer *)base)->steering <= 0 && (input & D_80090FB0) &&
          !(previous_input & D_80090FB2)) {
        if (turn_frames < 0) {
          turn = turn_frames * D_8008D7F8;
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
      action_work = ((Sbc2UpdatePlayer *)base)->body_roll;
      if (((Sbc2UpdatePlayer *)base)->reverse == 0) {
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
      if (((Sbc2UpdatePlayer *)base)->direction_frames < 0) {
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
        if (((Sbc2UpdatePlayer *)base)->secondary_pitch != 0) {
          turn += action_work * 12;
        } else {
          turn += action_work * 28;
        }
        if (control->spin_input > 0 ? turn < 0 : turn > 0) {
          turn = control->spin_input > 0 ? 1 : -1;
        }
        ((Sbc2UpdatePlayer *)base)->control.spin_total += turn;
        control->spin_count = (((Sbc2UpdatePlayer *)base)->control.spin_total + 0x200) >> 11;
      }
    }
    if (((Sbc2UpdatePlayer *)base)->course_state == 0) {
      ((Sbc2UpdatePlayer *)base)->rotation.vy =
           ((Sbc2UpdatePlayer *)base)->rotation.vy + (short)turn;
    }
    if (*airborne != 0) {
      if (control->roll_input != 0) {
        roll_step = control->roll_input;
        if (roll_step >= 0) {
          roll_step = SquareRoot0(roll_step);
        } else {
          roll_step = -SquareRoot0(-roll_step);
        }
        if (((Sbc2UpdatePlayer *)base)->reverse != 0) {
          roll_step = -roll_step;
        }
        roll_step *= 12;
        rider_limit = *(int *)(profile->bytes + 4);
        roll_step = roll_step * rider_limit / 4096;
        ((Sbc2UpdatePlayer *)base)->control.roll_total +=
            ((Sbc2UpdatePlayer *)base)->reverse ? -roll_step : roll_step;
        if (((Sbc2UpdatePlayer *)base)->control.roll_total >= 0) {
          control->roll_count = (((Sbc2UpdatePlayer *)base)->control.roll_total + 0x400) >> 12;
        } else {
          work = ((Sbc2UpdatePlayer *)base)->control.roll_total - 0x400;
          control->roll_count = -((-work) >> 12);
        }
      }
      ((Sbc2UpdatePlayer *)base)->secondary_pitch = ((Sbc2UpdatePlayer *)base)->secondary_pitch + (short)roll_step;
    }
    ((Sbc2UpdatePlayer *)base)->secondary_pitch = (short)(((int)((Sbc2UpdatePlayer *)base)->secondary_pitch << 0x14) >> 0x14);
    if ((*airborne == 0) && (((Sbc2UpdatePlayer *)base)->course_state == 0)) {
      if (input & D_80090FB8) {
        func_80063B88((SbcTurnPlayer *)((Sbc2UpdatePlayer *)base), ((BpRiderTuningValues *)tuning)->word_34, ((BpRiderTuningValues *)tuning)->word_38);
      } else {
        func_80063B88((SbcTurnPlayer *)((Sbc2UpdatePlayer *)base), ((BpRiderTuningValues *)tuning)->word_2c, ((BpRiderTuningValues *)tuning)->word_30);
      }
    }

  }
  work = ((Sbc2UpdatePlayer *)base)->steering;
  if ((input & D_80090FB0) && work <= 0) {
    work--;
  } else if ((input & D_80090FB2) && work >= 0) {
    work++;
  } else if (work != 0) {
    work = work > 0 ? work - 1 : work + 1;
  }
  {
    rider_limit = *(short *)(profile->bytes + 0xc);
    if (work > rider_limit) work = rider_limit;
    else if (work < -rider_limit) work = -rider_limit;
  }
  ((Sbc2UpdatePlayer *)base)->steering = work;

  /* Compare the board heading to the horizontal velocity on landing. */
  work = ((Sbc2UpdatePlayer *)base)->velocity.vx;
  action_work = ((Sbc2UpdatePlayer *)base)->velocity.vz;
  if (((Sbc2UpdatePlayer *)base)->reverse == 0) {
    heading = ratan2(-work, -action_work);
  } else {
    heading = ratan2(work, action_work);
  }
  roll_step = (heading - ((Sbc2UpdatePlayer *)base)->rotation.vy) * 0x100000 >> 0x14;
  if (*airborne == 0) {
    if ((((Sbc2UpdatePlayer *)base)->course_input == 0) &&
       (((input ^ previous_input) & input & (unsigned int)D_80090FB6) != 0)) {
      ((Sbc2UpdatePlayer *)base)->jump_state = 1;
    }
    if (roll_step < -0x400 || roll_step > 0x400) {
      if (*previous_airborne != 0) {
        if (control->action != 4) {
          ((Sbc2UpdatePlayer *)base)->reverse = ((Sbc2UpdatePlayer *)base)->reverse == 0 ? 42 : 0;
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
      ((Sbc2UpdatePlayer *)base)->reverse = -(unsigned short)(((Sbc2UpdatePlayer *)base)->reverse == 0) & 0x2a;
      playback->animation.word_4e8 = 1;
    }
    if ((*previous_airborne != 0) && (*airborne == 0)) {
      if ((playback->animation.word_4e8 != 3) && (previous_animation - 0x17U < 0xd)) {
        ((Sbc2UpdatePlayer *)base)->rotation.vy = heading;
        hud->countdown = 60;
        if (crashed == 0) {
          if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
            ((Sbc2UpdatePlayer *)base)->control.action_time = 3;
            ((Sbc2UpdatePlayer *)base)->control.action = 0;
            ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
            if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
              ++((Sbc2UpdatePlayer *)base)->crash_count;
            }
          }
          if (((Sbc2UpdatePlayer *)base)->volume != 0) {
            func_80016860(7, ((Sbc2UpdatePlayer *)base)->volume);
          }
          crashed = -1;
        }
      }
      work = ((Sbc2UpdatePlayer *)base)->speed;
      if (((Sbc2UpdatePlayer *)base)->airborne_frames >= 31 &&
          work > ((BpRiderTuningValues *)tuning)->word_28) {
        work = __builtin_abs(roll_step);
        if (work > 0x400) {
          work = 0x800 - work;
        }
        rider_limit = *(short *)(profile->bytes + 8);
        work += rider_limit;
        if (work >= ((BpRiderTuningValues *)tuning)->word_3c) {
          hud->countdown = 60;
          if (crashed == 0) {
            if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
              ((Sbc2UpdatePlayer *)base)->control.action_time = 3;
              ((Sbc2UpdatePlayer *)base)->control.action = 0;
              ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
                ++((Sbc2UpdatePlayer *)base)->crash_count;
              }
            }
            if (((Sbc2UpdatePlayer *)base)->volume != 0) {
              func_80016860(7, ((Sbc2UpdatePlayer *)base)->volume);
            }
            crashed = -1;
          }
          ((Sbc2UpdatePlayer *)base)->rotation.vy = heading;
          ((Sbc2UpdatePlayer *)base)->velocity.vx = (((Sbc2UpdatePlayer *)base)->velocity.vx * 0x23) / 100;
          ((Sbc2UpdatePlayer *)base)->velocity.vy = (((Sbc2UpdatePlayer *)base)->velocity.vy * 0x23) / 100;
          ((Sbc2UpdatePlayer *)base)->velocity.vz = (((Sbc2UpdatePlayer *)base)->velocity.vz * 0x23) / 100;
          ((Sbc2UpdatePlayer *)base)->speed = (((Sbc2UpdatePlayer *)base)->speed * 0x23) / 100;
        }
        ((Sbc2UpdatePlayer *)base)->landing = 0;
      } else {
        ((Sbc2UpdatePlayer *)base)->landing = -1;
      }
      if ((control->turn_timer != 0) ||
         (0x800 < (unsigned short)(((Sbc2UpdatePlayer *)base)->secondary_pitch + 0x400U))) {
        hud->countdown = 60;
        if (crashed == 0) {
          if (control->turn_timer != 0) {
            if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
              ((Sbc2UpdatePlayer *)base)->control.action_time = 1;
              ((Sbc2UpdatePlayer *)base)->control.action = control->turn_timer > 0 ? 2 : 1;
              ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
                ++((Sbc2UpdatePlayer *)base)->crash_count;
              }
            }
          } else {
            if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
              ((Sbc2UpdatePlayer *)base)->control.action_time = 3;
              ((Sbc2UpdatePlayer *)base)->control.action = 0;
              ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
                ++((Sbc2UpdatePlayer *)base)->crash_count;
              }
            }
          }
          if (((Sbc2UpdatePlayer *)base)->volume != 0) {
            func_80016860(7, ((Sbc2UpdatePlayer *)base)->volume);
          }
          crashed = -1;
        }
        ((Sbc2UpdatePlayer *)base)->rotation.vy = heading;
        ((Sbc2UpdatePlayer *)base)->velocity.vx = (((Sbc2UpdatePlayer *)base)->velocity.vx * 0x23) / 100;
        ((Sbc2UpdatePlayer *)base)->velocity.vy = (((Sbc2UpdatePlayer *)base)->velocity.vy * 0x23) / 100;
        ((Sbc2UpdatePlayer *)base)->velocity.vz = (((Sbc2UpdatePlayer *)base)->velocity.vz * 0x23) / 100;
        ((Sbc2UpdatePlayer *)base)->speed = (((Sbc2UpdatePlayer *)base)->speed * 0x23) / 100;
      }

      /* Record the completed jump before clearing its trick inputs. */
      score->total = func_8006ABBC((Sbc2ScorePlayer *)((Sbc2UpdatePlayer *)base), score);
      if (((Sbc2UpdatePlayer *)base)->record_pending != 0) {
        action_work = -1;
        if (control->action_time != 0) {
          hud->unknown_14 = -1;
        } else if (score->move_bonus[0] || score->rotation_bonus[0] ||
                   score->rotation_bonus[1]) {
          /* The shared scoring path reads the total here. SBC2 keeps the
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
          hud->unknown_14 = 1;
        } else {
          action_work = -1;
          hud->unknown_14 = 0;
          score->total = 0;
          score->unknown_26 = 0;
        }
        flags->popup_timer = 90;
        flags->value_08 = -1024;
        if (((int)((Sbc2UpdatePlayer *)base)->record_count <
             (int)((Sbc2UpdatePlayer *)base)->record_capacity) &&
           (((Sbc2UpdatePlayer *)base)->records != 0)) {
          if (player_mode >= 0) {
            ((Sbc2UpdatePlayer *)base)->records[((Sbc2UpdatePlayer *)base)->record_count] = *(BpRunScore *)score;
            control->score_total = control->score_total +
                 (short)score->total;
          }
          ((Sbc2UpdatePlayer *)base)->record_count++;
          hud->word_10 = 0;
          hud->word_54 = 0;
        }
        ((Sbc2UpdatePlayer *)base)->record_pending = 0;
      }
      flags->move_finished = 0;
      control->jump_time = 0;
      control->spin_input = 0;
      control->roll_input = 0;
      ((Sbc2UpdatePlayer *)base)->secondary_pitch = 0;
      ((Sbc2UpdatePlayer *)base)->control.spin_total = 0;
      ((Sbc2UpdatePlayer *)base)->control.roll_total = 0;
      ((Sbc2UpdatePlayer *)base)->jump_state = 0;
      control->spin_timer = -1;
      control->roll_timer = -1;
      for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
        for (work = 0; work < 2; work++) {
          ((Sbc2UpdatePlayer *)base)->control.entries[index_or_flag][work].value_0a = 0;
        }
      }
      ((Sbc2UpdatePlayer *)base)->value_490c = 0;
      if (*previous_airborne == 2) {
        motion->word_190 = 30;
      }
      tuning_mode = func_80066BFC(tuning, ((Sbc2UpdatePlayer *)base)->start_mode);
      ((Sbc2UpdatePlayer *)base)->tuning_mode = tuning_mode;
      rider_limit = ((Sbc2UpdatePlayer *)base)->airborne_frames * 4;
      work = rider_limit + 0x30;
      work = work > 255 ? 255 : work;
      if ((player_mode <= 0) && (volume != 0)) {
        /* The caller passes the full clamped value in a1. */
        ((int (*)(int, int))func_80016860)(((BpRiderTuningValues *)tuning)->mode_group, work);
      }
    }
    if ((((Sbc2UpdatePlayer *)base)->word_48c0 != 0) &&
       (((Sbc2UpdatePlayer *)base)->surfaces[3].word_18 == 0)) {
      ((Sbc2UpdatePlayer *)base)->impact = -1;
    }
    move_slot = 0;
    hud->word_50 = 0;
    ((Sbc2UpdatePlayer *)base)->airborne_frames = 0;
    ((Sbc2UpdatePlayer *)base)->move_exit = 0;
    for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
      ((Sbc2UpdatePlayer *)base)->selections[index_or_flag].fallback = 0;
      ((Sbc2UpdatePlayer *)base)->selections[index_or_flag].override = 0;
      ((Sbc2UpdatePlayer *)base)->move_phase[index_or_flag] = 0;
    }
    ((Sbc2UpdatePlayer *)base)->takeoff_heading = ((Sbc2UpdatePlayer *)base)->rotation.vy;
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
      if (((unsigned int)((Sbc2UpdatePlayer *)base)->control.entries[0][0].value_0a > index_or_flag) ||
         (((Sbc2UpdatePlayer *)base)->control.entries[0][1].value_0a != 0)) {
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
      if ((((Sbc2UpdatePlayer *)base)->control.entries[1][0].value_0a != 0) ||
         (((Sbc2UpdatePlayer *)base)->control.entries[1][1].value_0a != 0)) {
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
      if (((Sbc2UpdatePlayer *)base)->course_input == 0) {
        ((Sbc2UpdatePlayer *)base)->jump_state = 3;
        ((Sbc2UpdatePlayer *)base)->jump_started = -1;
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
           -((int)((Sbc2UpdatePlayer *)base)->reverse !=
            ((Sbc2UpdatePlayer *)base)->initial_reverse) & 0x28;
    }
    if ((player_mode < 0) && (((Sbc2UpdatePlayer *)base)->record_pending != 0)) {
      if ((((Sbc2UpdatePlayer *)base)->record_count < ((Sbc2UpdatePlayer *)base)->record_capacity) &&
         (((Sbc2UpdatePlayer *)base)->records != 0)) {
        ((Sbc2UpdatePlayer *)base)->record_count++;
        hud->word_10 = 0;
        hud->word_54 = 0;
      }
      ((Sbc2UpdatePlayer *)base)->record_pending = 0;
    }
    if (((Sbc2UpdatePlayer *)base)->jump_state != 3) {
      ((Sbc2UpdatePlayer *)base)->jump_state = 0;
    }
    if (previous_animation == 6) {
      control->spin_timer = -1;
      control->roll_timer = -1;
    }
    hud->word_50 = -1;
    if (((Sbc2UpdatePlayer *)base)->course_state == 0) {
      ((Sbc2UpdatePlayer *)base)->airborne_frames++;
    }
  }
  if ((control->action_time != 0) ||
     (control->turn_timer != 0)) {
    ((Sbc2UpdatePlayer *)base)->jump_state = 0;
    control->jump_time = 0;
    ((Sbc2UpdatePlayer *)base)->control.spin_total = 0;
    ((Sbc2UpdatePlayer *)base)->control.roll_total = 0;
  }

  /* Choose the animation for the updated jump and action states. */
  if (((Sbc2UpdatePlayer *)base)->jump_state == 3 && *airborne != 0 &&
      move_id != 0 && control->action_time == 0 && control->turn_timer == 0) {
    ((Sbc2UpdatePlayer *)base)->jump_state = *airborne == 1 ? 4 : 5;
  }
  switch (((Sbc2UpdatePlayer *)base)->jump_state) {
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
          func_8006AB94(44, character);
        }
        break;
      case 2:
        animation = 11;
        if (player_mode == 0 && volume != 0 && previous_animation == 11 && playback->animation.word_4e4 == 20) {
          func_8006AB94(44, character);
        }
        break;
      case 3:
      case 4:
        if (*airborne == 0 && control->action_time == 1) {
          animation = 15;
          if (player_mode == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
            func_8006AB94(47, character);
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
        if (((input ^ previous_input) & input & D_80090FB0) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && ((Sbc2UpdatePlayer *)base)->selections[move_slot].fallback != 0) {
            ((Sbc2UpdatePlayer *)base)->move_held = 0;
            ((Sbc2UpdatePlayer *)base)->move_exit = 1;
            animation = 6;
          }
        } else if (--control->turn_timer != 0) {
          animation = 13;
        } else {
          hud->countdown = 60;
          animation = 11;
          if (crashed == 0) {
            if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
              ((Sbc2UpdatePlayer *)base)->control.action_time = 1;
              ((Sbc2UpdatePlayer *)base)->control.action = 2;
              ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
                ++((Sbc2UpdatePlayer *)base)->crash_count;
              }
            }
            if (((Sbc2UpdatePlayer *)base)->volume != 0) {
              func_80016860(7, ((Sbc2UpdatePlayer *)base)->volume);
            }
          }
        }
      } else {
        if (((input ^ previous_input) & input & D_80090FB2) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && ((Sbc2UpdatePlayer *)base)->selections[move_slot].fallback != 0) {
            ((Sbc2UpdatePlayer *)base)->move_held = 0;
            ((Sbc2UpdatePlayer *)base)->move_exit = 1;
            animation = 6;
          }
        } else if (++control->turn_timer != 0) {
          animation = 12;
        } else {
          hud->countdown = 60;
          animation = 10;
          if (crashed == 0) {
            if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
              ((Sbc2UpdatePlayer *)base)->control.action_time = 1;
              ((Sbc2UpdatePlayer *)base)->control.action = 1;
              ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
                ++((Sbc2UpdatePlayer *)base)->crash_count;
              }
            }
            if (((Sbc2UpdatePlayer *)base)->volume != 0) {
              func_80016860(7, ((Sbc2UpdatePlayer *)base)->volume);
            }
          }
        }
      }
      break;
    }
    if (*airborne != 0) {
      int current_move = ((Sbc2UpdatePlayer *)base)->selections[move_slot].fallback;
      if (current_move == 0) {
        if (move_id != 0) {
          ((Sbc2UpdatePlayer *)base)->selections[move_slot].fallback = (short)move_id;
          ((Sbc2UpdatePlayer *)base)->move_held = -1;
          animation = move_id;
          if ((player_mode == 0) && (volume != 0)) {
            work = rand() % 3 + 39;
            func_8006AB94(work, (unsigned int)character);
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
      } else if (((Sbc2UpdatePlayer *)base)->move_held != 0) {
        if (move_id != current_move) {
          ((Sbc2UpdatePlayer *)base)->move_held = 0;
        }
        animation = playback->animation.word_4dc;
        if ((int)animation < 0) {
          control->move_duration++;
        }

      } else {
        if (move_id != 0 && ((Sbc2UpdatePlayer *)base)->move_exit == 0) {
          action_work = 0;
          if (((Sbc2UpdatePlayer *)base)->selections[move_slot].override == 0) {
            work = current_move;
            /* A zero halfword following the five move pairs ends the scan. */
            for (alias_index = 0; D_8008EF38[alias_index].id != 0; alias_index++) {
              if (D_8008EF38[alias_index].alias == move_id) {
                if (D_8008EF38[alias_index].id == work) {
                  ((Sbc2UpdatePlayer *)base)->selections[move_slot].override = move_id;
                  action_work = -1;
                  if (player_mode == 0 && volume != 0) {
                    func_8006AB94(rand() % 2 + 42, character);
                  }
                }
                break;
              }
            }
          }
          if (action_work == 0 && move_slot == 0 &&
              move_id != ((Sbc2UpdatePlayer *)base)->selections[0].fallback &&
              move_id != ((Sbc2UpdatePlayer *)base)->selections[0].override) {
            if (((Sbc2UpdatePlayer *)base)->selections[1].fallback == 0) {
              ((Sbc2UpdatePlayer *)base)->selections[1].fallback = move_id;
              if (player_mode == 0 && volume != 0) {
                func_8006AB94(rand() % 3 + 39, character);
              }
            } else if (((Sbc2UpdatePlayer *)base)->selections[1].override == 0) {
              work = ((Sbc2UpdatePlayer *)base)->selections[1].fallback;
              for (alias_index = 0; D_8008EF38[alias_index].id != 0; alias_index++) {
                if (D_8008EF38[alias_index].alias == move_id) {
                  if (D_8008EF38[alias_index].id == work) {
                    ((Sbc2UpdatePlayer *)base)->selections[1].override = move_id;
                    if (player_mode == 0 && volume != 0) {
                      func_8006AB94(rand() % 2 + 42, character);
                    }
                  }
                  break;
                }
              }
            }
          }
        }
        /* Each selection contains a fallback followed by its override. */
        work = ((Sbc2UpdatePlayer *)base)->move_phase[move_slot];
        if (previous_animation == *(short *)(((BpPlayer *)((Sbc2UpdatePlayer *)base))->unknown_0200 + move_slot * 4 + 0xa4a + work * 2) &&
            playback->animation.word_4dc == -1) {
          if (((Sbc2UpdatePlayer *)base)->move_exit == 0 && work == 0 &&
              ((Sbc2UpdatePlayer *)base)->selections[move_slot].override != 0) {
            ((Sbc2UpdatePlayer *)base)->move_phase[move_slot] = 1;
            control->move_duration = 0;
          } else if (((Sbc2UpdatePlayer *)base)->move_exit == 0 && move_slot == 0 &&
                     ((Sbc2UpdatePlayer *)base)->selections[1].fallback != 0) {
            move_slot = 1;
            ((Sbc2UpdatePlayer *)base)->move_phase[0] = 0;
            control->move_duration = 0;
          } else if (((Sbc2UpdatePlayer *)base)->move_exit == 0) {
            if (move_id != *(short *)(((BpPlayer *)((Sbc2UpdatePlayer *)base))->unknown_0200 + move_slot * 4 + 0xa4a + work * 2)) {
              ++((Sbc2UpdatePlayer *)base)->move_exit;
            }
          } else if (work != 0) {
            ((Sbc2UpdatePlayer *)base)->move_phase[move_slot] = 0;
          } else {
            ++((Sbc2UpdatePlayer *)base)->move_exit;
          }
        }
        if ((((Sbc2UpdatePlayer *)base)->move_exit == 0) &&
           (playback->animation.word_4dc < 0)) {
          control->move_duration++;
        }
        if (((playback->animation.word_4e8 == 3) && (previous_animation == 0x18)) &&
           (playback->animation.word_4e4 == 4)) {
          ((Sbc2UpdatePlayer *)base)->move_exit = 2;
        }
        if (((Sbc2UpdatePlayer *)base)->move_exit != 0) {
          if (((Sbc2UpdatePlayer *)base)->move_exit != 1) {
            animation = 6;
            goto finish_move;
          }
          playback_mode = 3;
        }
        work = ((Sbc2UpdatePlayer *)base)->move_phase[move_slot];
        animation = *(short *)(((BpPlayer *)((Sbc2UpdatePlayer *)base))->unknown_0200 + move_slot * 4 + 0xa4a + work * 2);
        break;
finish_move:
        flags->move_finished = 0;
      }
    } else if (*previous_airborne != 0) {
      animation = 2;
    } else if (previous_animation == 2 && ((Sbc2UpdatePlayer *)base)->landing == 0) {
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
    } else if (((Sbc2UpdatePlayer *)base)->direction_frames != 0) {
      animation = ((Sbc2UpdatePlayer *)base)->direction_frames > 0 ? 42 : 43;
      playback_mode = 1;
    } else if (move_phase >= 0 && move_group >= 0) {
      if (playback->animation.word_4dc != -1 || (playback->animation.word_4e8 != 3 && previous_animation != 3)) {
        playback_mode = 3;
        animation = previous_animation;
      }
    } else if ((unsigned short)((Sbc2UpdatePlayer *)base)->course_state - 1U > 1U) {
      switch (((Sbc2UpdatePlayer *)base)->course_input) {
      case 0:
      case 3:
      case 4:
        if (((input ^ previous_input) & input & D_80090FC6) && ((Sbc2UpdatePlayer *)base)->course_input != 4) {
          ((Sbc2UpdatePlayer *)base)->course_input = 1;
        }
        if (((input ^ previous_input) & input & D_80090FC2) && ((Sbc2UpdatePlayer *)base)->course_input != 3) {
          ((Sbc2UpdatePlayer *)base)->course_input = 2;
        }
        break;
      case 1:
        if ((input ^ previous_input) & input & D_80090FC2) {
          ((Sbc2UpdatePlayer *)base)->course_input = 3;
        }
        break;
      case 2:
      default:
        if ((input ^ previous_input) & input & D_80090FC6) {
          ((Sbc2UpdatePlayer *)base)->course_input = 4;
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
      work = 44;
      action_work = 31;
      break;
    case 1:
    case 2:
      work = 0;
      action_work = 32;
      break;
    case 3:
    case 4:
      work = 46;
      action_work = 5;
    }
    if (work != 0) {
      func_8006AB94(work, (unsigned int)character);
    }
    func_8006AB50(action_work);
  }
  if ((unsigned int)animation < 2) animation = 2;

  /* The high and low halfwords carry the two body angles. */
  angles = func_80063D3C((Sbc2MotionHistoryPlayer *)((Sbc2UpdatePlayer *)base));
  body_pitch = (int)angles >> 0x10;
  action_work = (int)(short)angles;
  if ((*airborne == 0) && (((Sbc2UpdatePlayer *)base)->course_state == 3)) {
    work = 0;
    if (((input ^ previous_input) & input & (unsigned int)D_80090FC6) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x58;
      if (((Sbc2UpdatePlayer *)base)->turn_side == 0) {
        work = 0x56;
        animation = 0x14;
        end_frame = 8;
        playback_mode = 1;
        ((Sbc2UpdatePlayer *)base)->reverse = 0;
        stance_state = 1;
      } else {
        animation = 0x16;
        end_frame = 0;
        ((Sbc2UpdatePlayer *)base)->reverse = 42;
        func_800669BC(playback, 0x16, 1, playback->animation.frame_counts[22]);
        playback_mode = 3;
        stance_state = 4;
        playback->animation.word_4e0 = 22;
      }
      ((Sbc2UpdatePlayer *)base)->course_input = stance_state;
      ((Sbc2UpdatePlayer *)base)->course_state = 1;
    }
    if (((input ^ previous_input) & input & (unsigned int)D_80090FC2) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x59;
      if (((Sbc2UpdatePlayer *)base)->turn_side == 0) {
        work = 0x57;
        animation = 0x3f;
        end_frame = 8;
        playback_mode = 1;
        ((Sbc2UpdatePlayer *)base)->reverse = 42;
        stance_state = 2;
      } else {
        animation = 0x40;
        end_frame = 0;
        ((Sbc2UpdatePlayer *)base)->reverse = 0;
        func_800669BC(playback, 0x40, 1, playback->animation.frame_counts[64]);
        playback_mode = 3;
        stance_state = 3;
        playback->animation.word_4e0 = 64;
      }
      ((Sbc2UpdatePlayer *)base)->course_input = stance_state;
      ((Sbc2UpdatePlayer *)base)->course_state = 2;
    }
    if (work != 0) {
      if (((Sbc2UpdatePlayer *)base)->turn_side == 0) {
        if (((Sbc2UpdatePlayer *)base)->reverse == 0) {
          index_or_flag = ((Sbc2UpdatePlayer *)base)->course_heading + 0x800;
        } else {
          index_or_flag = ((Sbc2UpdatePlayer *)base)->course_heading;
        }
      } else if (((Sbc2UpdatePlayer *)base)->reverse != 0) {
        index_or_flag = ((Sbc2UpdatePlayer *)base)->course_heading + 0x800;
      } else {
        index_or_flag = ((Sbc2UpdatePlayer *)base)->course_heading;
      }
      ((Sbc2UpdatePlayer *)base)->rotation.vy = (index_or_flag << 20) >> 20;
    }
  }
  state = ((Sbc2UpdatePlayer *)base)->course_input;
  if (state != 0) {
    switch (state) {
    case 1:
      if (((Sbc2UpdatePlayer *)base)->course_state == 0 ||
          (animation = 64, ((Sbc2UpdatePlayer *)base)->reverse == 0)) {
        animation = 20;
      }
      playback_mode = 1;
      break;
    case 2:
      if (((Sbc2UpdatePlayer *)base)->course_state == 0) {
        animation = 21;
      } else {
        animation = 21;
        if (((Sbc2UpdatePlayer *)base)->reverse == 0) {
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
    func_8006B630((Sbc2MotionPlayer *)((Sbc2UpdatePlayer *)base));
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
  if ((3 < animation - 0x26U) && (1U < (unsigned short)((Sbc2UpdatePlayer *)base)->course_state - 1U)) {
    end_frame = 0;
  }
  if (animation - 2U < 0x2a &&
      (playback_mode != 3 || (animation != 0x16 && animation != 0x40))) {
    animation = animation + ((Sbc2UpdatePlayer *)base)->reverse;
  }
  if (((Sbc2UpdatePlayer *)base)->jump_state == 0 && *airborne == 0 && ((Sbc2UpdatePlayer *)base)->course_state == 3 &&
      control->action_time == 0 && control->turn_timer == 0) {
    if (((Sbc2UpdatePlayer *)base)->turn_side == 0) {
      if (((Sbc2UpdatePlayer *)base)->course_offset < 0) {
        ((Sbc2UpdatePlayer *)base)->reverse = 0;
        animation = 0x57;
      } else {
        ((Sbc2UpdatePlayer *)base)->reverse = 42;
        animation = 0x56;
      }
    } else {
      animation = 0x58;
      if (((Sbc2UpdatePlayer *)base)->course_offset < 0) {
        ((Sbc2UpdatePlayer *)base)->reverse = 42;
        animation = 0x59;
      } else {
        ((Sbc2UpdatePlayer *)base)->reverse = 0;
      }
    }
    if ((input & (((Sbc2UpdatePlayer *)base)->course_offset < 0 ? D_80090FB2 : D_80090FB0)) ||
        ((Sbc2UpdatePlayer *)base)->course_timer == 0) {
      if (((playback->animation.word_4e8 == 3) &&
          (0 < playback->animation.word_4dc)) ||
         ((playback->animation.word_4e8 == 1 &&
          (playback->animation.word_4dc < 0)))) {
        playback_mode = 3;
      } else {
        playback_mode = 1;
        ((Sbc2UpdatePlayer *)base)->course_timer = -1;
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
  func_800669BC(playback, animation, playback_mode, end_frame);
  if ((animation != -1) && (playback_mode != 0)) {
    playback->animation.word_4e0 = animation;
  }
  roll = 0;
  if (*airborne == 0) {
    if (((Sbc2UpdatePlayer *)base)->course_state && ((Sbc2UpdatePlayer *)base)->course_state == 3) {
      work = ((Sbc2UpdatePlayer *)base)->course_offset;
      work = work * 4096 / 360;
      pitch = work;
      if (!((Sbc2UpdatePlayer *)base)->turn_side) {
        pitch = -work;
      }
    } else {
      pitch = body_pitch;
    }
    roll = action_work;
  }
  ((Sbc2UpdatePlayer *)base)->rotation.vx = pitch / 2;
  ((Sbc2UpdatePlayer *)base)->rotation.vz = roll / 2;
  func_8006A7B0((Sbc2PlayerCoordinates *)((Sbc2UpdatePlayer *)base));
  work = ((Sbc2UpdatePlayer *)base)->course_input;
  ((Sbc2UpdatePlayer *)base)->rotation.vx = pitch;
  ((Sbc2UpdatePlayer *)base)->rotation.vz = roll;
  if (work != 0 && (animation - 0x14U < 2 || animation - 0x3eU < 2 ||
                      animation == 0x16 || animation == 0x40)) {
    if (playback->animation.word_4dc == -1) {
      if (((work - 1U < 2) || (animation == 0x16)) || (animation == 0x40)) {
        ((Sbc2UpdatePlayer *)base)->reverse = -(unsigned short)(((Sbc2UpdatePlayer *)base)->reverse == 0) & 0x2a;
        if (work - 1U < 2) {
          ((Sbc2UpdatePlayer *)base)->rotation.vy =
               (short)((((Sbc2UpdatePlayer *)base)->rotation.vy + 0x800) * 0x10) >> 4;
        }
        if (*airborne != 0) {
          ((Sbc2UpdatePlayer *)base)->takeoff_heading = ((Sbc2UpdatePlayer *)base)->rotation.vy;
        }
      }
      ((Sbc2UpdatePlayer *)base)->course_input = 0;
      ((Sbc2UpdatePlayer *)base)->course_state = 0;
      goto update_action;
    }
    if (((1U < (unsigned short)((Sbc2UpdatePlayer *)base)->course_state - 1U) ||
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
    ((Sbc2UpdatePlayer *)base)->course_state = 3;
    ((Sbc2UpdatePlayer *)base)->course_input = 0;
    ((Sbc2UpdatePlayer *)base)->course_timer = 0;
    ((Sbc2UpdatePlayer *)base)->rotation.vy = (short)((((Sbc2UpdatePlayer *)base)->course_heading + work) * 0x100000 >> 0x14);
  } else {
    ((Sbc2UpdatePlayer *)base)->course_input = 0;
  }
update_action:
  if (((*airborne == 0) && (playback->animation.word_4dc == -1)) &&
     control->action_time != 0) {
    if ((control->action == 3) && (1 < control->action_time)) {
      if (((Sbc2UpdatePlayer *)base)->speed < 0x3983) {
        control->action_time--;
      }
    } else {
      control->action_time--;
    }
  }
  switch (((Sbc2UpdatePlayer *)base)->jump_state) {
  case 1:
    if (playback->animation.word_4dc == -1) {
      ((Sbc2UpdatePlayer *)base)->jump_state = 2;
      control->jump_time = 1;
    } else if (((previous_input ^ input) & previous_input & (unsigned int)D_80090FB6) != 0) {
      ((Sbc2UpdatePlayer *)base)->jump_state = 4;
    }
    break;
  case 3:
    if ((playback->animation.word_4dc == -1) &&
          (((Sbc2UpdatePlayer *)base)->course_input == 0)) {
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
        ((Sbc2UpdatePlayer *)base)->jump_state = 5;
      }
    }
    break;
  }
  if (((input & D_80090FC0) != 0) && ((input & D_80090FCA) != 0)) {
    D_8009B56C = 0;
    D_8009B7C0 = 0;
    D_8009B828 = 0;
  }
  func_80061E5C(((Sbc2UpdatePlayer *)base)->motion, position);
  ((Sbc2UpdatePlayer *)base)->body_pitch = body_pitch;
  ((Sbc2UpdatePlayer *)base)->body_roll = action_work;
  ((Sbc2UpdatePlayer *)base)->move_slot = move_slot;
  tuning->word_44 = turn_frames;
  tuning->word_48 = brake_frames;
  if (control->cooldown != 0) {
    control->cooldown--;
  }
  if (((Sbc2UpdatePlayer *)base)->surfaces[0].mode == 0) {
    work = 1;
  } else {
    work = 1;
    if (((Sbc2UpdatePlayer *)base)->surfaces[0].mode >= 0) {
      work = ((Sbc2UpdatePlayer *)base)->surfaces[0].mode > 2;
    }
  }
  func_8007A708(((Sbc2UpdatePlayer *)base)->effects, position[0] - previous_position[0],
                position[1] - previous_position[1], position[2] - previous_position[2], work);

  /* Append the input sample and shift the surface history. */
  record_index = ((Sbc2UpdatePlayer *)base)->input_count;
  ((Sbc2UpdatePlayer *)base)->frame++;
  if (record_index < 0x1d4c) {
    ((Sbc2UpdatePlayer *)base)->input_count = record_index + 1;
    ((Sbc2UpdatePlayer *)base)->input_history[record_index] = (short)input;
  }
  index_or_flag = 2;
  do {
    ((Sbc2UpdatePlayer *)base)->surfaces[index_or_flag] =
        ((Sbc2UpdatePlayer *)base)->surfaces[index_or_flag - 1];
    index_or_flag--;
  } while (index_or_flag != 0);
  return;
}

// FUNCTION: SBC2.BIN:0x8008244C
void *func_8008244C(u_long *ot, void *packet, unsigned int input,
        Sbc2ResultScreenState *state, void *time_order, void *point_order, int x, int y)
{
    int i, phase;
    int progress;
    int row_motion;
    int duration, remaining;
    int next_mode;
    int next_timer = -1;
    int brightness = 128;
    int time_x = 0;
    int panels = 1;
    int slide = 0;
    int score_x = 0;
    int reveal = 0;
    int layout = 0;
    int row_offset = 0;
    int header_offset = 0;
    int retry_phase = -1;
    int save_phase = -1;
    int line_shade = 0;
    int line_y;
    int loading = 0;
    CVECTOR color;
    int row_y[8];
    CVECTOR row_colors[8];
    Sbc2ResultLabels labels = D_8008E258;
    SpriteTexture score_label = D_8008E2A8;
    BackgroundTextures round_labels = D_8008E2B4;
    SpriteTexture round_number = D_8008E2C8;
    SpriteTexture final_round = D_8008E2D4;
    RECT digits = D_8008E2E0;
    Sbc2PanelColors panel_colors = D_8008E2E8;
    Sbc2ColumnOffsets offsets = D_8008E2F0;
    BackgroundTextures buttons = D_8008E304;

    /* Slide each row from time order to point order, staggered by its new rank. */
    next_mode = state->mode;
    switch (state->mode) {
    case 4:
        for (i = 0; i < 8; i++) {
            int remaining, scale;
            phase = state->timer_reset - state->timer - ((int *)point_order)[i] * 5;
            if (phase < 0) progress = 0;
            else if (phase > 15) progress = 15;
            else progress = phase;
            remaining = 15 - progress;
            row_motion = remaining * remaining;
            scale = row_motion * 16;
            row_y[i] = ((int *)point_order)[i] * 16 + 77 +
                    (((int *)time_order)[i] - ((int *)point_order)[i]) * scale / 225;
            row_colors[i].r = remaining * 32 / 15 +
                    ((7 - ((int *)point_order)[i]) * 128 / 7 + 32) * progress / 15;
            row_colors[i].g = (((int *)time_order)[i] * 64 / 7 + 64) * remaining / 15 +
                    progress * 32 / 15;
            row_colors[i].b = ((7 - ((int *)time_order)[i]) * 128 / 7 + 32) * remaining / 15 +
                    (((int *)point_order)[i] * 64 / 7 + 64) * progress / 15;
        }
        break;
    case 2:
    case 5:
    case 8:
    case 10:
    case 11:
    case 12:
    case 13:
        for (i = 0; i < 8; i++) {
            row_y[i] = ((int *)point_order)[i] * 16 + 77;
            row_colors[i].b = ((int *)point_order)[i] * 64 / 7 + 64;
            row_colors[i].r = (7 - ((int *)point_order)[i]) * 128 / 7 + 32;
            row_colors[i].g = 32;
        }
        break;
    case 0:
    case 1:
    case 3:
    case 6:
    case 7:
    default:
        for (i = 0; i < 8; i++) {
            row_y[i] = ((int *)time_order)[i] * 16 + 77;
            row_colors[i].g = ((int *)time_order)[i] * 64 / 7 + 64;
            row_colors[i].b = (7 - ((int *)time_order)[i]) * 128 / 7 + 32;
            row_colors[i].r = 32;
        }
        break;
    }

    /* Locate the cutoff line. A negative position uses the rider index as the tie break. */
    if (state->position >= 0 && state->position < 7) {
        int cutoff;
        progress = 9;
        cutoff = 9;
        for (i = 0; i < 8; i++) {
            int place = ((int *)time_order)[i];
            int position = ((int *)time_order)[place + 8];
            if (position >= 0) {
                if (state->position < position && place < cutoff) {
                    progress = i;
                    cutoff = place;
                }
            } else if (place < progress) {
                progress = i;
                cutoff = place;
            }
        }
        line_y = row_y[progress] - 2;
    } else {
        line_y = -1;
    }

    /* Input selects the next mode. Draw the current mode until the end of this frame. */
    switch (state->mode) {
    case 0:
        if (input & 0x840) {
            func_80015B70(1, 128);
            next_mode = 4;
            next_timer = 55;
        }
        break;
    case 5:
        if (input & 0x840) {
            func_80015B70(1, 128);
            if (*state->selection < card_extra_mode - 1) {
                next_mode = 8;
                next_timer = 15;
                D_80090FA4 = 0;
            } else {
                next_mode = -1;
                state->result = -1;
                loading = 128;
                next_timer = 0;
            }
        }
        break;
    case 3:
        if (state->timer_reset - state->timer < 60 && (input & 0x840)) {
            state->timer = state->timer_reset - 60;
        } else if (state->timer == 0) {
            next_mode = 0;
            next_timer = 0;
        }
        if (state->position >= 0 && state->timer == state->timer_reset - 60) {
            int position = ((int *)time_order)[((int *)time_order)[state->player] + 8];
            if (state->position < position || position < 0) {
                next_mode = 6;
                next_timer = 30;
                func_800166DC(10);
                func_800166DC(15);
            }
        }
        break;
    case 1:
        if (state->timer == 0 || (input & 0x800)) {
            next_mode = 3;
            next_timer = 96;
        }
        break;
    case 4:
        if (state->timer == 0) {
            next_mode = 5;
            next_timer = 0;
            if (*state->selection < card_extra_mode - 1)
                ((int (*)(int))func_800166DC)(rand() % 4 + 11);
        }
        break;
    case 2:
    case 7:
        if (state->timer == 0) {
            next_mode = -1;
            next_timer = 0;
        }
        break;
    case 6:
        if (state->timer == 0) {
            if ((input & 0x1000) && state->unknown_38) {
                func_80015B70(0, 128);
                state->unknown_38 = 0;
            } else if ((input & 0x4000) && !state->unknown_38) {
                func_80015B70(0, 128);
                state->unknown_38 = 1;
            } else if (input & 0x840) {
                func_80015B70(1, 128);
                next_mode = 7;
                next_timer = 30;
                if (state->unknown_38)
                    state->result = -1;
                else
                    state->result = 3;
            }
        }
        break;
    case 8:
        if (state->timer == 0) {
            if ((input & 0x1000) && state->unknown_38) {
                func_80015B70(0, 128);
                state->unknown_38--;
            } else if ((input & 0x4000) && state->unknown_38 < state->special + 1) {
                func_80015B70(0, 128);
                state->unknown_38++;
            } else if (input & 0x840) {
                func_80015B70(1, 128);
                if (state->unknown_38 == 2) {
                    next_mode = 11;
                    D_80090FA8 = 1;
                    next_timer = 2;
                } else {
                    next_mode = 10;
                    next_timer = 15;
                    if (state->unknown_38)
                        state->result = 1;
                    else
                        state->result = 0;
                }
            }
        }
        break;
    case 9:
        break;
    case 10:
        if (state->timer == 0) {
            next_mode = -1;
            next_timer = 0;
        }
        break;
    case 11:
        if (state->timer == 3 && func_80017DE8()) {
            D_80090FA4 = -6;
            next_mode = 8;
            next_timer = 0;
        }
        if (state->timer == 0) {
            if (D_80090FA8) {
                phase = func_80085B68();
                if (phase == -2) {
                    next_mode = 12;
                    next_timer = 0;
                    D_80090FA4 = phase;
                    break;
                }
                if (phase < 0) {
                    D_80090FA4 = phase;
                    next_mode = 8;
                    next_timer = 0;
                    break;
                }
                if (phase == 1) {
                    next_mode = 13;
                    next_timer = 0;
                    break;
                }
            }
            phase = func_80085C04((int *)state->selection);
            if (phase == -2) {
                next_mode = 12;
                next_timer = 0;
                D_80090FA4 = phase;
            } else {
                if (phase < 0) {
                    D_80090FA4 = phase;
                } else {
                    state->special = 0;
                    state->unknown_38 = 0;
                    D_80090FA4 = -7;
                }
                next_mode = 8;
                next_timer = 0;
            }
        }
        break;
    case 12:
        if (input & 0x40) {
            next_mode = 11;
            next_timer = 5;
            D_80090FA4 = 0;
        } else if (input & 0x30) {
            next_mode = 8;
            next_timer = 0;
            D_80090FA4 = 0;
        }
        break;
    case 13:
        if (input & 0x40) {
            next_mode = 11;
            next_timer = 2;
            D_80090FA4 = 0;
            D_80090FA8 = 0;
        } else if (input & 0x30) {
            next_mode = 8;
            next_timer = 0;
            D_80090FA4 = 0;
        }
        break;
    }

    /* Compute the panel offsets and draw any memory card prompts. */
    switch (state->mode) {
    case 1:
        slide = state->timer * state->timer * 320 / (state->timer_reset * state->timer_reset);
        line_shade = (32 - (D_80047DC0 & 31)) * 95 / 32 + 160;
        break;
    case 3:
        if (state->timer_reset - state->timer <= 60) {
            reveal = 0;
        } else {
            reveal = (state->timer_reset - state->timer - 60) / 4;
            if (((state->timer_reset - state->timer - 60) & 3) == 0)
                func_80015B70(0, 80);
        }
        line_shade = (32 - (D_80047DC0 & 31)) * 95 / 32 + 160;
        break;
    case 0:
        reveal = 9;
        line_shade = (32 - (D_80047DC0 & 31)) * 95 / 32 + 160;
        break;
    case 5:
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        panels = 2;
        score_x = 0;
        break;
    case 4:
        duration = state->timer_reset * state->timer_reset;
        time_x = (state->timer_reset - state->timer) * 320 * (state->timer_reset - state->timer) / duration;
        remaining = state->timer * state->timer;
        reveal = 9;
        layout = 1;
        panels = 3;
        row_offset = -120 - remaining * -120 / duration;
        header_offset = -142 - remaining * -142 / duration;
        score_x = remaining * -320 / duration;
        break;
    case 2:
        slide = (state->timer_reset - state->timer + 1) * (state->timer_reset - state->timer + 1) * 320 / (state->timer_reset * state->timer_reset);
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        panels = 2;
        score_x = 0;
        break;
    case 6:
        brightness = state->timer * 80 / state->timer_reset + 48;
        reveal = 0;
        retry_phase = state->timer;
        line_shade = ((32 - (D_80047DC0 & 31)) * 95 / 32 + 160) * brightness / 128;
        break;
    case 7:
        slide = (state->timer_reset - state->timer + 1) * (state->timer_reset - state->timer + 1) * 320 / (state->timer_reset * state->timer_reset);
        brightness = 48;
        reveal = 0;
        retry_phase = 0;
        break;
    case 8:
        brightness = state->timer * 80 / state->timer_reset + 48;
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        panels = 2;
        save_phase = state->timer;
        break;
    case 10:
        if (state->timer > 2)
            brightness = 128 - state->timer * 80 / (state->timer_reset - 2);
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        panels = 2;
        score_x = 0;
        loading = 128;
        break;
    case 11:
        brightness = 48;
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        save_phase = -1;
        panels = 2;
        if (state->timer >= 3)
            packet = func_80012C30(ot, packet, &D_80090F90, 0x733E, 96, 160, D_8008E318,
                &D_80090FA0, 0);
        else
            packet = func_80012C30(ot, packet, &D_80090F90, 0x733E, 112, 160, D_8008E32C,
                &D_80090FA0, 0);
        packet = func_80012C30(ot, packet, &D_80090F90, 0x733E, 60, 180, D_8008E33C, &D_80090FA0,
            0);
        break;
    case 12:
        brightness = 48;
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        save_phase = -1;
        panels = 2;
        packet = func_80012C30(ot, packet, &D_80090F90, 0x733E, 44, 140, D_8008E358, &D_80090FA0,
            0);
        packet = func_80012C30(ot, packet, &D_80090F90, 0x733E, 72, 160, D_8008E378, &D_80090FA0,
            0);
        packet = func_80012C30(ot, packet, &D_80090F90, 0x733E, 100, 180, D_8008E390, &D_80090FA0,
            0);
        packet = func_80012950(ot, packet, 100, 178, &buttons.entries[1], 128);
        packet = func_80012950(ot, packet, 156, 178, &buttons.entries[0], 128);
        packet = func_80012B6C(ot, packet, buttons.entries[1].tpage);
        break;
    case 13:
        brightness = 48;
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        save_phase = -1;
        panels = 2;
        packet = func_80012C30(ot, packet, &D_80090F90, 0x733E, 108, 160, D_8008E3A0, &D_80090FA0,
            0);
        packet = func_80012C30(ot, packet, &D_80090F90, 0x733E, 100, 180, D_8008E390, &D_80090FA0,
            0);
        packet = func_80012950(ot, packet, 100, 178, &buttons.entries[1], 128);
        packet = func_80012950(ot, packet, 156, 178, &buttons.entries[0], 128);
        packet = func_80012B6C(ot, packet, buttons.entries[1].tpage);
        break;
    }

    if (loading > 0) {
        packet = func_80012C30(ot, packet, &D_80090F90, 0x733e, 0x68, 0x2b,
            D_8008E3B0, &D_80090FA0, 0);
    }
    if (retry_phase >= 0) {
        packet = func_800853EC(ot, packet, x, y, retry_phase, (int *)state);
    }
    if (save_phase >= 0) {
        packet = func_800856E4(ot, packet, x, y, save_phase, (int *)state, D_80090FA4);
    }
    if (line_shade > 0 && line_y > 0) {
        packet = func_80085AD8(ot, packet, x, line_y + y, line_shade);
    }
    if (panels & 1) {
        packet = ((Sbc2DrawSprite)func_80012950)(ot, packet, 16 + slide + time_x + x, y + 0x11,
            &labels.entries[0], (unsigned char)brightness);
        packet = func_80012B6C(ot, packet, labels.entries[0].tpage);
        packet = ((Sbc2ResultPanelFn)func_8001DFCC)(ot, packet, 16 + slide + time_x + x, y + 0x11,
            labels.entries[0].w, (int)labels.entries[0].h, 2, &panel_colors.entries[0], brightness,
            0);
    }
    if (panels & 2) {
        packet = ((Sbc2DrawSprite)func_80012950)(ot, packet, 16 + slide + score_x + x, y + 0x11,
            &score_label, (unsigned char)brightness);
        packet = func_80012B6C(ot, packet, score_label.tpage);
        packet = ((Sbc2ResultPanelFn)func_8001DFCC)(ot, packet, 16 + slide + score_x + x, y + 0x11,
            score_label.w, (int)score_label.h, 2, &panel_colors.entries[0], brightness, 0);
    }
    packet = ((Sbc2DrawSprite)func_80012950)(ot, packet, 176 + slide + x, y + 17,
        &labels.entries[1], (unsigned char)brightness);
    packet = func_80012B6C(ot, packet, labels.entries[1].tpage);
    color.r = color.g = color.b = brightness;
    packet = func_80012EA0(ot, packet, &digits, 0x7472, 228 + slide + x, y + 0x11,
        *state->selection + 1, &color);
    i = 0x10;
    if (*state->selection < 9) {
        i = 8;
    }
    packet = ((Sbc2ResultPanelFn)func_8001DFCC)(ot, packet, 176 + slide + x, y + 17,
        labels.entries[1].w + i + 4, (int)labels.entries[1].h, 2, &panel_colors.entries[0],
        brightness, 0);
    if (panels & 1) {
        packet = ((Sbc2DrawSprite)func_80012950)(ot, packet, 0x10 + x - slide - time_x,
            y + 0x27, &round_labels.entries[0], (unsigned char)brightness);
        packet = func_80012B6C(ot, packet, round_labels.entries[0].tpage);
        if (state->position >= 0) {
            if (state->position < 6) {
                round_number.u += state->position * 16;
                packet = ((Sbc2DrawSprite)func_80012950)(ot, packet, 0x66 + x - slide - time_x,
                    y + 0x27, &round_number, (unsigned char)brightness);
                packet = func_80012B6C(ot, packet, round_number.tpage);
            } else {
                packet = ((Sbc2DrawSprite)func_80012950)(ot, packet, 0x66 + x - slide - time_x,
                    y + 0x27, &final_round, (unsigned char)brightness);
                packet = func_80012B6C(ot, packet, final_round.tpage);
            }
            packet = ((Sbc2DrawSprite)func_80012950)(ot, packet, 0x7c + x - slide - time_x,
                y + 0x27, &round_labels.entries[1], (unsigned char)brightness);
            packet = func_80012B6C(ot, packet, round_labels.entries[1].tpage);
        } else {
            packet = func_80012C30(ot, packet, &D_80090F90, 0x733e, 0x66 + x - slide - time_x,
                y + 0x29, D_8008E3C0, &D_80090FA0, 0);
        }
        packet = ((Sbc2ResultPanelFn)func_8001DFCC)(ot, packet, 0x10 - slide + x - time_x, y + 0x27,
            0x7c, 0x10, 2, &panel_colors.entries[0], brightness, 0);
    }

    for (i = 0; layout ? i < 2 : i < 5; i++) {
        packet = ((Sbc2DrawSprite)func_80012950)(ot, packet,
            16 + offsets.entries[i] + slide + x, y + 61, &labels.entries[i + 3],
            (unsigned char)brightness);
        packet = func_80012B6C(ot, packet, labels.entries[i + 3].tpage);
    }
    packet = ((Sbc2DrawSprite)func_80012950)(ot, packet,
        16 + offsets.entries[4] + slide + header_offset + x, y + 61, &labels.entries[7],
        (unsigned char)brightness);
    packet = func_80012B6C(ot, packet, labels.entries[7].tpage);
    packet = ((Sbc2ResultPanelFn)func_8001DFCC)(ot, packet, 16 + slide + x, y + 61, 288, 12, 2,
        &panel_colors.entries[0], brightness, 0);
    for (i = 0; i < 8; i++) {
        int place;
        if (state->mode == 1 || state->mode == 7)
            place = ((int *)time_order)[i];
        else
            place = ((int *)point_order)[i];
        do {
            row_motion = (place & 1) ? slide : -slide;
        } while (0);
        packet = func_800842A0(ot, packet, x + row_motion, row_y[i] + y,
            ((int *)time_order)[((int *)time_order)[i] + 8],
            ((int *)point_order)[((int *)point_order)[i] + 8], i, *state->selection,
            (Sbc2ResultRow *)((char *)state->selection + 12 + i * 168),
            reveal, layout, row_offset, brightness);
        color = row_colors[i];
        if (i == state->player) {
            phase = 31 - (D_80047DC0 & 31);
            color.r += (192 - color.r) * phase / 32;
            color.g += (192 - color.g) * phase / 32;
            color.b += (192 - color.b) * phase / 32;
        }
        packet = ((Sbc2ResultPanelFn)func_8001DFCC)(ot, packet, 16 + row_motion + x, row_y[i] + y,
            288, 12, 2, &color, brightness, 0);
    }

    if (state->timer > 0) {
        state->timer--;
    }
    if (next_timer >= 0) {
        if (next_timer != 0)
            state->timer_reset = next_timer;
        else
            state->timer_reset = 1;
        state->timer = next_timer;
    }
    state->mode = next_mode;
    return packet;
}
// FUNCTION: SBC2.BIN:0x80065124
void func_80065124(void *data, SbcRenderLinks *entries, int count)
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
        GsInitCoordinate2(0, &D_8009B798[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)D_8009B798);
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
        GsLinkObject4((unsigned long)(tmd + model * 7), &D_8009B58C[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &D_8009B58C[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &D_8009B58C[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &D_8009B58C[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &D_8009B58C[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &D_8009B58C[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &D_8009B58C[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &D_8009B798[model];
                object->attribute = 0;
            }
        }
    }
    if (D_8008EECC == -1) {
        func_8006D324(((short *)D_8009B7E4)[10], -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        func_800754B4();
        func_80080558((void *)D_8009A558);
        for (; i < count; entry++, i++) {
            coordinate = &D_8009B798[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        func_8006D324(((short *)D_8009B7E4)[10], 0);
    }
}

// FUNCTION: SBC2.BIN:0x8006EC5C
int func_8006EC5C(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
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
    entry = (BpSceneModelView *)D_8009B570 + surface_index;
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
            hit = func_8006EF60(geometry, &local, surface);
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

// FUNCTION: SBC2.BIN:0x8007949C
void func_8007949C(GsOT *ot, void *buffer, int distance)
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
        vertex = D_8009A808 + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8009A80C;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8009A80C;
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
            vertex = D_8009A808 + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8009A80C;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8009A80C;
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
            vertex = D_8009A808 + state->vertex;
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

// FUNCTION: SBC2.BIN:0x8007A174
void func_8007A174(GsOT *ot, int x, int y, int z, int one, void *scratch, int different)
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

    point = D_8009B788;
    for (work->index = 0; work->index < D_8009B578; work->index++, point++) {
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

// FUNCTION: SBC2.BIN:0x8007AB38
void func_8007AB38(GsOT *ot, void *effects, GsCOORDINATE2 *transform)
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

// FUNCTION: SBC2.BIN:0x8007CDD8
POLY_FT4 *func_8007CDD8(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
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

// FUNCTION: SBC2.BIN:0x80086FC8
PACKET *func_80086FC8(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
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

        if (depth < (int)D_8009B574)
            continue;

        if (flag >= 0)
            result = func_80086E1C(&((BpGT3Scratch *)scratch)->screen[0],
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
                Sbc2SetupTNF3Division(&((BpGT3Scratch *)scratch)->division, face, &color, tag);
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).v = *v0;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).uv = *(long *)&face->uv0;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).rgb = color;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).sxy = p0;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).z = z0;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).v = *v1;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).uv = *(long *)&face->uv1;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).rgb = color;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).sxy = p1;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).z = z1;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).v = *v2;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).uv = *(long *)&face->uv2;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).rgb = color;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).sxy = p2;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).z = z2;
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
            result = Sbc2TriangleNeedsClip(((BpGT3Scratch *)scratch)->screen);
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
                Sbc2SetupTNF3Division(&((BpGT3Scratch *)scratch)->division, face, &color, tag);
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).v = clipped[i]->v;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).uv = *(long *)&clipped[i]->txuv;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).rgb = color;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).sxy = clipped[i]->sxy;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).z = clipped[i]->sxyz.vz;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).v = clipped[i + 1]->v;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).uv = *(long *)&clipped[i + 1]->txuv;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).rgb = color;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).sxy = clipped[i + 1]->sxy;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).z = clipped[i + 1]->sxyz.vz;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).v = clipped[0]->v;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).uv = *(long *)&clipped[0]->txuv;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).rgb = color;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).sxy = clipped[0]->sxy;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).z = clipped[0]->sxyz.vz;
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

// FUNCTION: SBC2.BIN:0x80087AEC
PACKET *func_80087AEC(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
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

        if (otz < (int)D_8009B574) continue;
        if (flags >= 0) {
            result = func_80086E1C(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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
            first = Sbc2ClipCode(scratch->screen[0].vx, scratch->screen[0].vy);
            second = Sbc2ClipCode(scratch->screen[1].vx, scratch->screen[1].vy);
            third = Sbc2ClipCode(scratch->screen[2].vx, scratch->screen[2].vy);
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

// FUNCTION: SBC2.BIN:0x800885B4
POLY_G3 *func_800885B4(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= (int)D_8009B574) {
            if (flag >= 0) {
                visible = func_80086E1C(&scratch->screen[0], &scratch->screen[1],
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
                    code0 = Sbc2ClipCode(scratch->screen[0].vx, scratch->screen[0].vy);
                    code1 = Sbc2ClipCode(scratch->screen[1].vx, scratch->screen[1].vy);
                    code2 = Sbc2ClipCode(scratch->screen[2].vx, scratch->screen[2].vy);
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

// FUNCTION: SBC2.BIN:0x80088C40
PACKET *func_80088C40(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= (int)D_8009B574) {
            if (flag >= 0) {
                visible = func_80086E1C(&screen[0], &screen[1], &screen[2]);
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
                    code0 = Sbc2ClipCode(screen[0].vx, screen[0].vy);
                    code1 = Sbc2ClipCode(screen[1].vx, screen[1].vy);
                    code2 = Sbc2ClipCode(screen[2].vx, screen[2].vy);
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

// FUNCTION: SBC2.BIN:0x80089750
PACKET *func_80089750(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= (int)D_8009B574) {
            if (flag >= 0) {
                result = func_80086E1C(screen, &screen[1], third);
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
                    c0 = Sbc2ClipCode(screen[0].vx, screen[0].vy);
                    c1 = Sbc2ClipCode(screen[1].vx, screen[1].vy);
                    c2 = Sbc2ClipCode(screen[2].vx, screen[2].vy);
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

// FUNCTION: SBC2.BIN:0x8008A41C
int func_8008A41C(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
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
