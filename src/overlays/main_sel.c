#include "main_sel.h"

extern int D_800570E0;
extern unsigned short D_80057100;
extern unsigned short D_8007CDAE;
extern unsigned short D_8007CDB0;
extern unsigned short D_8007CDA6;
extern unsigned short D_8007CDA8;
extern short D_8007AE3C;
extern int func_80015B70(int sample, int volume);

extern GsOT_TAG D_8007AE40;
extern short D_8007AE24;
extern short D_8007CDA4;
extern PACKET *D_8007AE1C[2];
extern unsigned char D_8007AE50;
extern unsigned char D_8007AE4C;
extern int D_8005AB5C;
extern short D_800570DC;
extern void func_8005BE14(void);
extern int func_80079CD4(int index, EndingSelectionView *selection, short *settings, int fade);
extern int func_80079E38(void);
extern unsigned char D_8007CD98;
extern unsigned char D_8007CD9C;
extern void func_8001BF08(void);

extern unsigned int func_8001B320(int port, unsigned char *state);
extern short D_8007AE28;
extern unsigned int D_8007AE2C;
extern unsigned int D_8007AE30;
extern unsigned int D_8007AE34;
extern short D_8007CDAA;
extern short D_8007CDAC;

extern PACKET *func_8005EB14(GsOT *tables, PACKET *cursor, short selection);
extern PACKET *func_800718B0(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *func_8005F890(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *func_80064B04(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *func_800698C8(GsOT *tables, PACKET *cursor, int selection);

extern POLY_FT4 *D_8007AE58;

extern SelectionExpansion D_80079ED4;
extern short D_8007AE54;
extern unsigned long D_8007AE60;

extern SelectionScreenOffsets D_80079EDC;
extern short D_8007AC18;
extern DISPENV D_80058C00;

extern short D_8007AE90[6];
extern short D_8007AE9C[6];
extern short D_8007AEA8[6];
extern short D_8007AEB4[6];
extern short D_8007AEC0[6];
extern short D_8007AECC[6];
extern short D_8007AED8[6];
extern short D_8007AEE4[6];
extern SVECTOR D_8007AEF0[6];

extern PACKET *func_8005EE0C(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *func_8005EB80(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *func_8005EFF8(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *func_8005F350(GsOT *tables, PACKET *cursor, int selection);

extern POLY_FT4 *D_8007AF24;
extern short D_8007AF28;

extern short D_800570C8;
extern short D_800570CC;
extern short D_800570CE;
extern short D_800570D2[];
extern short D_800570D6;
extern SelectionHalfwords D_800570D8;
extern short D_800570EA;
extern short func_80063AE8(short selection, int direction);
extern PACKET *func_8006299C(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *func_80063414(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);
extern PACKET *func_80062F94(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);
extern PACKET *func_80062748(GsOT *tables, PACKET *cursor, short selection);

extern PACKET *func_80062DD0(GsOT *tables, PACKET *cursor);

extern PACKET *D_80058ACC;
extern SelectionCameraPosition D_8007C028;
extern short D_8007C038[3];
extern short D_8007AF38[2];
extern short D_8007AF3C[4];
extern RECT D_8007AFD4;
extern POLY_FT4 *D_8007AF34;
extern void func_80063EA0(void);
extern void func_80064674(short selection);
extern void func_80063D18(short *settings, int selection);
extern short func_80060C8C(GsOT *tables, int player);
extern short func_800615F8(GsOT *tables, int player);

extern SelectionSetupTable D_80079F20;
extern SelectionSetupPairs D_80079F74;
extern short D_8007AF44[6];
extern short D_8007AF50[7][6];
extern short D_8007AFA4[6][2];
extern GsCOORDINATE2 D_8007AFDC;
extern short D_8007C040[7][2];
extern short D_8007C05C[7][2];
extern unsigned long *D_8007C078[7][2];
extern unsigned long *D_8007C0B0[12];
extern unsigned long *D_8007C0E0[12];
extern unsigned long *D_8007C110[7];
extern unsigned long *D_8007C12C[7];
extern unsigned long *D_8007C148[7];
extern unsigned char D_8007AFC4;
extern unsigned char D_8007AFC6;
extern unsigned char D_8007AFBC;
extern unsigned char D_8007AFC0;
extern unsigned char D_8007AFBD;
extern unsigned char D_8007AFC1;
extern unsigned char D_8007AFBE;
extern unsigned char D_8007AFC2;
extern unsigned char D_8007AFC8;
extern unsigned char D_8007AFC5;
extern unsigned char D_8007AFC9;
extern unsigned char D_8007AFCA;
extern unsigned char D_8007AFCC;
extern unsigned char D_8007AFD0;
extern unsigned char D_8007AFCD;
extern unsigned char D_8007AFD1;
extern unsigned char D_8007AFCE;
extern unsigned char D_8007AFD2;

extern PACKET *func_8005C36C(GsOT *tables, PACKET *cursor, short x, short y, short value, short variant, unsigned char *colors);
extern int func_80064830(GsOT *tables, short selection, short x, short mode, SelectionCameraPosition *position, short *rotation);

extern EndingCoordinateTable D_8007B02C;
extern EndingCoordinateEntry D_8007B038[30];
extern GsCOORDINATE2 D_8007B218[30];
extern GsCOORD2PARAM D_8007BB78[30];
extern unsigned char D_8007AC1C[];
extern void func_80074D10(EndingCoordinateTable *table, EndingCoordinateEntry *entries,
                         GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters, int capacity);
extern unsigned long *func_80074E20(unsigned int frame, unsigned long *model,
                                    EndingCoordinateTable *table, void *state,
                                    unsigned long *animation, int mode);
extern void func_800647CC(short selection, short variant);
extern unsigned long *D_8007C164;
extern short D_8007C168;

extern MATRIX D_80058E20;

extern unsigned long *D_8007C188[];
extern short D_8007C1B4;
extern short D_8007C1B8;
extern unsigned short D_8007C1BC;
extern short D_800570DE;
extern PACKET *func_80066B00(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *func_8006688C(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *func_80066F44(GsOT *tables, PACKET *cursor, short x, short y, short selection);

extern SelectionModelColors D_8007A0B8;
extern short D_800570EE;
extern unsigned short D_800570FC;
extern unsigned short D_800570FE;
extern GsDOBJ2 *D_8007C1C0;
extern GsCOORDINATE2 *D_8007C1C4;
extern GsF_LIGHT D_8007C1C8[][3];
extern int D_8007C1F8;
extern int D_8007C1FC;
extern int D_8007C200;
extern unsigned char D_8007C204;
extern unsigned char D_8007C205;
extern unsigned char D_8007C206;
extern int D_8007C208;
extern int D_8007C20C;
extern int D_8007C210;
extern unsigned char D_8007C214;
extern unsigned char D_8007C215;
extern unsigned char D_8007C216;
extern int D_8007C218;
extern int D_8007C21C;
extern int D_8007C220;
extern unsigned char D_8007C224;
extern unsigned char D_8007C225;
extern unsigned char D_8007C226;
extern void *func_8001F1A0(unsigned int size);

extern short D_8007C1B0;
extern char *D_8007AC50[];
extern short D_8007AC90[];
extern VECTOR D_8007C3A8;
extern SVECTOR D_8007C3B8;
extern PACKET *func_8005E3F0(GsOT *tables, PACKET *cursor, char *text, short x, short y, short style, short font);
extern PACKET *func_8006733C(GsOT *tables, PACKET *cursor, short y);
extern PACKET *func_80067B8C(GsOT *tables, PACKET *cursor, short y);
extern PACKET *func_80067EF8(GsOT *tables, PACKET *cursor, short y);
extern PACKET *func_800682DC(GsOT *tables, PACKET *cursor, short y);
extern PACKET *func_80067168(GsOT *tables, PACKET *cursor, short y);
extern PACKET *func_80068618(GsOT *tables, PACKET *cursor, short y);
extern PACKET *func_80068A4C(GsOT *tables, PACKET *cursor, short y);
extern PACKET *func_80068D80(GsOT *tables, PACKET *cursor, short y);
extern PACKET *func_80068FB0(GsOT *tables, PACKET *cursor, short y);
extern void func_80069350(GsOT *tables, VECTOR *position, SVECTOR *rotation);

extern POLY_FT4 *D_8007C184;

extern SelectionStatTable D_8007A174;
extern SelectionStatTable D_8007A188;
extern SelectionStatTable D_8007A19C;
extern SelectionTimeTable D_8007A1B0;
extern unsigned int D_8007C174;
extern char D_8007A1EC[4];
extern char D_8007A1F0[8];
extern char D_8007A1F8[14];
extern CardGameRecord card_game_records[10];
extern unsigned short D_80057108;
extern unsigned short D_8005710A;
extern unsigned short D_8005710C;
extern PACKET *func_8006917C(GsOT *tables, PACKET *cursor, short y);

extern SelectionResultTable D_8007A208;
extern SelectionResultTable D_8007A210;
extern unsigned int D_8007C178;
extern char D_8007A218[5];
extern CardGameResult card_game_results[3];

extern unsigned int D_8007C17C;
extern char D_8007A220[4];
extern char D_8007A224[4];
extern char D_8007A228[6];
extern CardGameProgress card_game_progress;

extern unsigned int D_8007C180;
extern char D_8007A230[4];

extern void func_80069814(GsF_LIGHT *lights, short ambient_divisor);

extern short D_8007ACA4;
extern unsigned long D_8007C3C0[256];
extern unsigned long D_8007C7C0[256];

extern short D_800570CA;
extern unsigned short card_extra_setting_4;
extern SelectionHalfwords D_800570D4;
extern short D_8007CC64;
extern short D_8007CC66;
extern unsigned short D_8007CC68;
extern short D_8007CC6A;
extern RECT D_8007CCE4;
extern POLY_FT4 *D_8007CBD0;
extern short func_8006AF98(GsOT *tables, short player);
extern short func_8006CB9C(GsOT *tables, short player);

extern SelectionVertexTable D_8007A234;
extern SelectionQuadTable D_8007A258;
extern SelectionQuadPairs D_8007A2A0;
extern short D_8007CCEC[6][3];
extern short D_8007CC78[3][4][3];
extern short D_8007CCC0[3][2];
extern short D_8007CC70;
extern short D_8007CC72;
extern short D_8007CC74;
extern unsigned long *D_8007CC04[22];
extern short D_8007CBD4[22];
extern unsigned long *D_8007CC58;
extern unsigned long *D_8007CC5C;
extern unsigned long *D_8007CC60;
extern short D_8007CBFE;
extern short D_8007CC00;
extern short D_8007CC02;
extern short D_80057112;
extern short func_800705F0(unsigned long *model, unsigned long *buffer, int index);
extern short func_80070AB8(unsigned long *model, unsigned long *buffer, int index);
extern short func_80070C8C(unsigned long *model, unsigned long *buffer);

extern unsigned char D_8007CCD4;
extern unsigned char D_8007CCD6;
extern unsigned char D_8007CCCC;
extern unsigned char D_8007CCD0;
extern unsigned char D_8007CCCD;
extern unsigned char D_8007CCD1;
extern unsigned char D_8007CCCE;
extern unsigned char D_8007CCD2;
extern unsigned char D_8007CCD8;
extern unsigned char D_8007CCD5;
extern unsigned char D_8007CCD9;
extern unsigned char D_8007CCDA;
extern unsigned char D_8007CCDC;
extern unsigned char D_8007CCE0;
extern unsigned char D_8007CCDD;
extern unsigned char D_8007CCE1;
extern unsigned char D_8007CCDE;
extern unsigned char D_8007CCE2;

extern SelectionMotionWeights D_8007A2C0;
extern SelectionMotionDeltas D_8007A2D4;
extern PACKET *func_80070EEC(GsOT *tables, PACKET *cursor, short selection);
extern PACKET *func_800703CC(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *func_8006FEE4(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);
extern PACKET *func_80070118(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);
extern PACKET *func_8006E9E0(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *func_8006EE24(GsOT *tables, PACKET *cursor);
extern void func_8006EFE4(GsOT *tables, short brightness, short model, short player, VECTOR *position, SVECTOR *rotation, SVECTOR *scale);

extern void func_8001728C(void);
extern void func_80017074(int track, int mode);

extern short D_800570E4;
extern short D_800570E6;
extern short D_800570E8;
extern short D_8007CD40;
extern int *D_8007CDA0;

extern SelectionCardMessages D_8007A5F8;
extern char D_8007A628[16];
extern char D_8007A638[36];
extern short D_8007CD28;
extern short D_8007CD2C;
extern short D_8007CD30;
extern short D_8007CD44;
extern SelectionCardSlotSummary D_8007CD48[2];
extern unsigned short func_8001A410(unsigned int *data);
extern int func_8001A6B8(int slot, unsigned char *destination);
extern int func_80019748(unsigned int slot, CardGhostPayload *data, unsigned int length);
extern int func_80017DE8(void);
extern PACKET *func_8007438C(GsOT *tables, PACKET *cursor, short x, short y, short buttons);

extern GsF_LIGHT D_8007CD68[3];

extern SpriteTexture D_8007A8C8;
extern RECT D_8007A8D4;
extern CVECTOR D_8007A8DC;
extern unsigned char *D_80047DC4[];
extern unsigned short D_80047DC0;
extern SPRT *func_80012950(unsigned long *, SPRT *, short, short, SpriteTexture *, unsigned char);
extern DR_TPAGE *func_80012B6C(unsigned long *, DR_TPAGE *, unsigned int);
extern unsigned char *func_80012C30(unsigned long *, unsigned char *, RECT *, unsigned short,
                                    int, int, unsigned char *, CVECTOR *, unsigned short);
extern unsigned char *func_80075C08(unsigned long *, unsigned char *, int, int, int, int, int, int);
extern unsigned char *func_80075E78(unsigned long *, unsigned char *, int, int, int, int, int, int);
extern unsigned char *func_800764D4(unsigned long *, unsigned char *, int, int, int, int, int, int);
extern unsigned char *func_80076B60(unsigned long *, unsigned char *, int, int, int, int, int, int);
extern unsigned char *func_800779A0(unsigned long *, unsigned char *, int, int, int);

extern SelectionLabelTextures D_8007A92C;
extern SelectionIconTextures D_8007A94C;
extern SelectionIconPages D_8007A968;
extern SelectionDetailTextures D_8007A978;
extern SPRT_16 *func_80012AE8(unsigned long *, SPRT_16 *, short, short, Sprite16Texture *, unsigned char);

extern SpriteTexture D_8007A9F0;
extern SelectionCursorTextures D_8007A9FC;

extern SpriteTexture D_8007AA04;
extern RECT D_8007AA10;
extern CVECTOR D_8007AA18;
extern unsigned char *D_80047DEC[];
extern unsigned char *func_80077E1C(unsigned long *, unsigned char *, int, int, int, int, int);

extern SelectionLabelTextures D_8007AA38;
extern SelectionIconTextures D_8007AA58;
extern SelectionIconPages D_8007AA74;
extern SelectionDetailTextures D_8007AA84;

extern SpriteTexture D_8007AAFC;

extern SpriteTexture D_8007AB08;
extern unsigned char *func_80078E10(unsigned long *, unsigned char *, int, int, int, int);

extern SelectionMenuColors D_8007AB14;
extern SelectionProgressTextures D_8007AB1C;
extern PACKET *func_8007926C(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, int index, unsigned int *record, int selected);
extern PACKET *func_80079758(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, unsigned int value, int selected, int mode);
extern PACKET *func_80079690(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, unsigned char *record);
extern unsigned char *func_8001DFCC(unsigned long *ordering_table, unsigned char *packet,
                            short x, short y, short width, int height, int border,
                            CVECTOR *color, unsigned int shade, unsigned int flags);

extern SelectionLabelTextures D_8007AB30;
extern SelectionIconTextures D_8007AB50;
extern SelectionIconPages D_8007AB6C;
extern SelectionDetailTextures D_8007AB7C;

extern RECT D_8007ABF4;
extern CVECTOR D_8007ABFC;

extern SpriteTexture D_8007AC00;
extern SpriteTexture D_8007AC0C;

extern void func_80012868(RenderBuffer *buffers, unsigned int size);
extern int func_8001F378(void *allocation);
extern short D_8004534C;

extern void func_80015FC8(void);
extern void func_80016010(int first_bank, int second_bank, int mode);
extern int func_80016220(void);
extern void func_80015E18(unsigned long voices, int sample);
extern unsigned char func_8001BCB4(int countdown, unsigned char value);
extern void func_80015C8C(int pitch, unsigned long voices, int sample, int volume);
extern int func_8001C130(FileLoadState *state, short mode);
extern int func_8001C67C(unsigned int *state, int mode);
extern void func_8005BA2C(GsOT *tables);
extern PACKET *func_8005D33C(GsOT *tables, PACKET *cursor, short mode);
extern short func_80071110(GsOT *tables);
extern void func_80064D54(GsOT *tables);
extern short D_80057102; /* card_game_settings.values[7] */
extern char D_80079E48[15];

extern void func_80012770(int width, int height);
extern GsOT_TAG *D_8007AE14[2];
extern int D_8007AE38;

extern MainSelBarHeights D_80079EC0;
extern POLY_F4 *D_8007AE5C;

extern POLY_FT4 *D_8007AF20;

extern SelectionMovementTable D_80079F8C;
extern void func_80063F6C(GsOT *tables, short player);

/* Second setting of each pair in D_8007AF3C. */
extern short D_8007AF3E[];

extern SelectionHeadingExpansion D_80079FA0;
extern short D_8007AF2C;
extern short D_8007AF30;

extern void func_80015EC8(int volume, int effect_volume, int cd_volume);
extern CardAudioSettings card_audio_settings;

extern SelectionSlideSteps D_8007A0A8;

extern SelectionPulseOffsets D_8007A164;
extern short D_8007C16C;
extern short D_8007C170;

extern short D_8007CC6C;
extern short D_8007CC6E;
extern SVECTOR D_8007CBC0;

extern SelectionMotionWeights D_8007A2AC;
extern short D_80057114;

extern SelectionPulseOffsets D_8007A31C;
extern short D_8007CBC8;
extern short D_8007CBCC;

extern SelectionCursorPositions D_8007A32C;
extern POLY_FT4 *D_8007CD34;
extern short D_8007CD38;
extern short D_8007CD3A;
extern short D_8007CD3C;
extern short D_8007CD3E;
extern PACKET *func_80072D00(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *func_80072368(GsOT *tables, PACKET *cursor, int selection, int x, int y);
extern void func_80073980(GsOT *tables, int selection);

extern PACKET *func_80071CEC(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *func_800727A0(GsOT *tables, PACKET *cursor, int selection);

extern SelectionSlideSteps D_8007A33C;
extern short D_8007CD10;
extern short D_8007CD14;

extern short D_8007CD18;
extern short D_8007CD1C;

extern char D_8007A34C[3];
extern char D_8007ACA8[14][26];
extern short D_8007CD20;
extern short D_8007CD24;

extern SelectionOptionHeadings D_8007A350;
extern SelectionOptionLabels D_8007A374;
extern SelectionOptionFooter D_8007A3D4;
extern SelectionOptionCounts D_8007A3E0;
extern SelectionOptionOrigins D_8007A3E8;
extern SelectionOptionOffsets D_8007A3F8;
extern SelectionOptionFooterOffsets D_8007A438;

extern SelectionMenuCoordinates D_8007A440;
extern PACKET *func_8007467C(GsOT *tables, PACKET *cursor, int selection);

#include "free.h"

extern FreeRecordColors D_8007A8E0;
extern BackgroundTextures D_8007A8E8;
extern unsigned char D_8007A8FC[3];
extern unsigned char D_8007A8FD;
extern unsigned int D_80057670[];

extern FreeRecordColors D_8007A900;
extern BackgroundTextures D_8007A908;
extern unsigned int D_80057694[];

extern CVECTOR D_8007A91C;
extern SpriteTexture D_8007A920;
extern unsigned int D_800576B8[];

extern SelectionMenuColors D_8007AA1C;
extern BackgroundTextures D_8007AA24;

extern int func_8001BDD8(int countdown);
extern unsigned char func_8001BAFC(unsigned char length, unsigned char *data, unsigned char status);

extern SelectionCourseNames D_8007A780;
extern SelectionPlayerNames D_8007A7DC;
extern SelectionBoardNames D_8007A838;
extern SelectionBoardTypes D_8007A86C;
extern char D_8007A87C[8];
extern char D_8007A884[7];
extern char D_8007A88C[7];
extern char D_8007A894[7];
extern char D_8007A89C[2];

extern char text_8007A448[];
extern char text_8007A46C[];
extern char text_8007A490[];
extern char text_8007A4B4[];
extern char text_8007A4D8[];
extern char text_8007A4FC[];
extern char text_8007A520[];
extern char text_8007A544[];
extern char text_8007A568[];
extern char text_8007A58C[];
extern char text_8007A5B0[];
extern char text_8007A5D4[];
extern char text_8007A6DC[];
extern char text_8007A6EC[];
extern char text_8007A6FC[];
extern char text_8007A710[];
extern char text_8007A720[];
extern char text_8007A730[];
extern char text_8007A740[];
extern char text_8007A750[];
extern char text_8007A760[];
extern char text_8007A76C[];
extern char text_8007A7A8[];
extern char text_8007A7B0[];
extern char text_8007A7B4[];
extern char text_8007A7BC[];
extern char text_8007A7C4[];
extern char text_8007A7CC[];
extern char text_8007A7D4[];
extern char text_8007A7FC[];
extern char text_8007A808[];
extern char text_8007A814[];
extern char text_8007A820[];
extern char text_8007A82C[];
extern char text_8007A84C[];
extern char text_8007A854[];
extern char text_8007A85C[];
extern char text_8007A864[];

extern char menu_course_79FB0[];
extern char menu_course_79FC0[];
extern char menu_course_79FCC[];
extern char menu_course_79FDC[];
extern char menu_course_79FE8[];
extern char menu_course_79FF4[];
extern char menu_course_7A004[];
extern char menu_course_7A018[];
extern char menu_course_7A024[];
extern char menu_course_7A034[];
extern char menu_course_7A044[];
extern char menu_course_7A054[];
extern char menu_course_7A064[];
extern char menu_course_7A074[];
extern char menu_course_7A088[];
extern char menu_course_7A098[];

// DATA: MAIN_SEL.BIN:0x80079E48 size=0xF
char D_80079E48[15] = "NOW LOADING...";

// DATA: MAIN_SEL.BIN:0x80079EC0 size=0x14
MainSelBarHeights D_80079EC0 = { { 15, 16, 17, 18, 20, 22, 26, 30, 36, 42 } };

// DATA: MAIN_SEL.BIN:0x80079ED4 size=0x8
SelectionExpansion D_80079ED4 = { { 0, 4, 4, 4 } };

// DATA: MAIN_SEL.BIN:0x80079EDC size=0x20
SelectionScreenOffsets D_80079EDC = { { 16, -16, 4, -4, 3, -3, 2, -2, 2, -2, 1, -1, 1, -1, 0, 0 } };

// DATA: MAIN_SEL.BIN:0x80079F20 size=0x54
SelectionSetupTable D_80079F20 = {
    {
        { 6, 8, 4, 4, 6, 2 },
        { 4, 4, 8, 1, 2, 10 },
        { 4, 6, 4, 2, 6, 6 },
        { 5, 6, 2, 10, 10, 2 },
        { 8, 8, 8, 7, 10, 8 },
        { 8, 10, 2, 10, 10, 1 },
        { 4, 2, 10, 0, 10, 10 }
    }
};

// DATA: MAIN_SEL.BIN:0x80079F74 size=0x18
SelectionSetupPairs D_80079F74 = {
    {
        { 20, 112 },
        { 20, 158 },
        { 20, 204 },
        { 220, 112 },
        { 220, 158 },
        { 220, 204 }
    }
};

// DATA: MAIN_SEL.BIN:0x80079F8C size=0x14
SelectionMovementTable D_80079F8C = { { 768, 1024, 1024, 1280, 1280, 1024, 768, 512, 256, 256 } };

// DATA: MAIN_SEL.BIN:0x80079FA0 size=0xE
SelectionHeadingExpansion D_80079FA0 = { { 0, 20, 40, 20, 16, 12, 8 } };

// DATA: MAIN_SEL.BIN:0x80079FB0 size=0xF
char menu_course_79FB0[] = "SNOWBOARD PARK";

// DATA: MAIN_SEL.BIN:0x80079FC0 size=0xA
char menu_course_79FC0[] = "HALF PIPE";

// DATA: MAIN_SEL.BIN:0x80079FCC size=0xD
char menu_course_79FCC[] = "TRICK MASTER";

// DATA: MAIN_SEL.BIN:0x80079FDC size=0xC
char menu_course_79FDC[] = "TITAN'S TOE";

// DATA: MAIN_SEL.BIN:0x80079FE8 size=0x9
char menu_course_79FE8[] = "ICE FANG";

// DATA: MAIN_SEL.BIN:0x80079FF4 size=0xF
char menu_course_79FF4[] = "STADIUM KICKER";

// DATA: MAIN_SEL.BIN:0x8007A004 size=0x13
char menu_course_7A004[] = "DIVE INTO THE CAVE";

// DATA: MAIN_SEL.BIN:0x8007A018 size=0xB
char menu_course_7A018[] = "SNOW RUINS";

// DATA: MAIN_SEL.BIN:0x8007A024 size=0xE
char menu_course_7A024[] = "WINDING RIVER";

// DATA: MAIN_SEL.BIN:0x8007A034 size=0xF
char menu_course_7A034[] = "FREEZING POINT";

// DATA: MAIN_SEL.BIN:0x8007A044 size=0x10
char menu_course_7A044[] = "PIPELINE CANYON";

// DATA: MAIN_SEL.BIN:0x8007A054 size=0xD
char menu_course_7A054[] = "TAKE IT EASY";

// DATA: MAIN_SEL.BIN:0x8007A064 size=0xE
char menu_course_7A064[] = "RAILROAD TRIP";

// DATA: MAIN_SEL.BIN:0x8007A074 size=0x13
char menu_course_7A074[] = "BEAR IN THE FOREST";

// DATA: MAIN_SEL.BIN:0x8007A088 size=0x10
char menu_course_7A088[] = "SUNSET DOWNHILL";

// DATA: MAIN_SEL.BIN:0x8007A098 size=0xD
char menu_course_7A098[] = "WHITE RESORT";

// DATA: MAIN_SEL.BIN:0x8007A0A8 size=0x10
SelectionSlideSteps D_8007A0A8 = { { 128, 256, 484, 788, 788, 484, 256, 128 } };

// DATA: MAIN_SEL.BIN:0x8007A0B8 size=0x60
SelectionModelColors D_8007A0B8 = {
    {
        { 96, 96, 96 },
        { 112, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 64, 64, 80 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A164 size=0xE
SelectionPulseOffsets D_8007A164 = { { 0, 20, 40, 20, 16, 12, 8 } };

// DATA: MAIN_SEL.BIN:0x8007A174 size=0x14
SelectionStatTable D_8007A174 = { { 8869, 9863, 10400, 9233, 5580, 12833, 12246, 9833, 8880, 4316 } };

// DATA: MAIN_SEL.BIN:0x8007A188 size=0x14
SelectionStatTable D_8007A188 = { { 284, 322, 496, 340, 349, 413, 498, 347, 627, 585 } };

// DATA: MAIN_SEL.BIN:0x8007A19C size=0x14
SelectionStatTable D_8007A19C = { { 168, 231, 294, 235, 226, 308, 401, 296, 462, 302 } };

// DATA: MAIN_SEL.BIN:0x8007A1B0 size=0x3C
SelectionTimeTable D_8007A1B0 = {
    {
        { 1, 55, 0 },
        { 2, 0, 0 },
        { 1, 53, 0 },
        { 2, 14, 0 },
        { 1, 11, 0 },
        { 2, 30, 0 },
        { 2, 8, 0 },
        { 1, 55, 0 },
        { 2, 6, 0 },
        { 1, 5, 0 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A1EC size=0x4
char D_8007A1EC[4] = "%5d";

// DATA: MAIN_SEL.BIN:0x8007A1F0 size=0x8
char D_8007A1F0[8] = "%2d.%1d";

// DATA: MAIN_SEL.BIN:0x8007A1F8 size=0xE
char D_8007A1F8[14] = "%1d'%02d'%03d";

// DATA: MAIN_SEL.BIN:0x8007A208 size=0x6
SelectionResultTable D_8007A208 = { { 333, 666, 500 } };

// DATA: MAIN_SEL.BIN:0x8007A210 size=0x6
SelectionResultTable D_8007A210 = { { 200, 370, 480 } };

// DATA: MAIN_SEL.BIN:0x8007A218 size=0x5
char D_8007A218[5] = "____";

// DATA: MAIN_SEL.BIN:0x8007A220 size=0x4
char D_8007A220[4] = "%3d";

// DATA: MAIN_SEL.BIN:0x8007A224 size=0x4
char D_8007A224[4] = "%2d";

// DATA: MAIN_SEL.BIN:0x8007A228 size=0x6
char D_8007A228[6] = "0.%1d";

// DATA: MAIN_SEL.BIN:0x8007A230 size=0x4
char D_8007A230[4] = "%4d";

// DATA: MAIN_SEL.BIN:0x8007A234 size=0x24
SelectionVertexTable D_8007A234 = {
    {
        { 0, 640, 10880 },
        { 2048, 320, 12160 },
        { 2048, 320, 13440 },
        { 0, 0, 14720 },
        { -2048, 320, 13440 },
        { -2048, 320, 12160 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A258 size=0x48
SelectionQuadTable D_8007A258 = {
    {
        { { 1, 10, 10 }, { 1, 9, 9 }, { 2, 8, 8 }, { 4, 10, 10 } },
        { { 3, 6, 5 }, { 4, 5, 4 }, { 5, 4, 4 }, { 7, 6, 5 } },
        { { 6, 3, 2 }, { 7, 2, 2 }, { 8, 1, 1 }, { 9, 3, 2 } }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A2A0 size=0xC
SelectionQuadPairs D_8007A2A0 = { { { 220, 112 }, { 220, 158 }, { 220, 204 } } };

// DATA: MAIN_SEL.BIN:0x8007A2AC size=0x14
SelectionMotionWeights D_8007A2AC = { { 40, 60, 60, 80, 80, 60, 40, 30, 20, 10 } };

// DATA: MAIN_SEL.BIN:0x8007A2C0 size=0x14
SelectionMotionWeights D_8007A2C0 = { { 6, 8, 10, 10, 13, 6, 4, 4, 2, 1 } };

// DATA: MAIN_SEL.BIN:0x8007A2D4 size=0x48
SelectionMotionDeltas D_8007A2D4 = {
    {
        {
            { -1, -1, 1 },
            { -1, 1, -1 },
            { 0, 0, -1 },
            { 1, 1, -1 },
            { 1, -1, 1 },
            { 0, 0, 1 }
        },
        {
            { 1, -1, 1 },
            { 0, 0, 1 },
            { -1, -1, 1 },
            { -1, 1, -1 },
            { 0, 0, -1 },
            { 1, 1, -1 }
        }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A31C size=0xE
SelectionPulseOffsets D_8007A31C = { { 0, 20, 40, 20, 16, 12, 8 } };

// DATA: MAIN_SEL.BIN:0x8007A32C size=0x10
SelectionCursorPositions D_8007A32C = { { { 8, 62 }, { 168, 62 }, { 8, 118 }, { 168, 118 } } };

// DATA: MAIN_SEL.BIN:0x8007A33C size=0x10
SelectionSlideSteps D_8007A33C = { { 0, 15, 30, 20, 16, 12, 8, 0 } };

// DATA: MAIN_SEL.BIN:0x8007A34C size=0x3
char D_8007A34C[3] = "%s";

// DATA: MAIN_SEL.BIN:0x8007A350 size=0x24
SelectionOptionHeadings D_8007A350 = { { "GHOST", "RULES", "GHOST", "HANDICAP" } };

// DATA: MAIN_SEL.BIN:0x8007A374 size=0x60
SelectionOptionLabels D_8007A374 = {
    {
        { 79, 70, 70, 0, 0, 0, 79, 78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        {
            66, 79, 79, 83, 84, 0, 84, 73, 77, 69, 0, 0, 84, 82, 73, 67, 75, 0, 84, 79, 84, 65, 76, 0
        },
        {
            76, 79, 65, 68, 0, 0, 83, 65, 86, 69, 0, 0, 82, 69, 80, 76, 65, 89, 0, 0, 0, 0, 0, 0
        },
        { 79, 70, 70, 0, 0, 0, 79, 78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A3D4 size=0xC
SelectionOptionFooter D_8007A3D4 = { { "DATA1", "DATA2" } };

// DATA: MAIN_SEL.BIN:0x8007A3E0 size=0x8
SelectionOptionCounts D_8007A3E0 = { { 2, 4, 3, 2 } };

// DATA: MAIN_SEL.BIN:0x8007A3E8 size=0x10
SelectionOptionOrigins D_8007A3E8 = { { { 32, 64 }, { 192, 64 }, { 32, 120 }, { 192, 120 } } };

// DATA: MAIN_SEL.BIN:0x8007A3F8 size=0x40
SelectionOptionOffsets D_8007A3F8 = {
    {
        { { 12, 16 }, { 76, 16 }, { 0 }, { 0 } },
        { { 12, 16 }, { 76, 16 }, { 12, 32 }, { 76, 32 } },
        { { 0, 16 }, { 48, 16 }, { 96, 16 }, { 0 } },
        { { 12, 16 }, { 76, 16 }, { 0 }, { 0 } }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A438 size=0x8
SelectionOptionFooterOffsets D_8007A438 = { { { 0, 40 }, { 0, 64 } } };

// DATA: MAIN_SEL.BIN:0x8007A440 size=0x8
SelectionMenuCoordinates D_8007A440 = { { { 8, 158 }, { 8, 182 } } };

// DATA: MAIN_SEL.BIN:0x8007A448 size=0x24
char text_8007A448[] = "        Checking Memory Card.      ";

// DATA: MAIN_SEL.BIN:0x8007A46C size=0x24
char text_8007A46C[] = "      No Memory Card detected.     ";

// DATA: MAIN_SEL.BIN:0x8007A490 size=0x24
char text_8007A490[] = "   Memory Card is not formatted.   ";

// DATA: MAIN_SEL.BIN:0x8007A4B4 size=0x24
char text_8007A4B4[] = "Not enough Memory blocks available.";

// DATA: MAIN_SEL.BIN:0x8007A4D8 size=0x24
char text_8007A4D8[] = "       Do you wish to format?      ";

// DATA: MAIN_SEL.BIN:0x8007A4FC size=0x24
char text_8007A4FC[] = "          Now formatting!          ";

// DATA: MAIN_SEL.BIN:0x8007A520 size=0x24
char text_8007A520[] = "            Now saving!            ";

// DATA: MAIN_SEL.BIN:0x8007A544 size=0x24
char text_8007A544[] = "            Now loading!           ";

// DATA: MAIN_SEL.BIN:0x8007A568 size=0x24
char text_8007A568[] = "              No data!             ";

// DATA: MAIN_SEL.BIN:0x8007A58C size=0x24
char text_8007A58C[] = "            Card error!            ";

// DATA: MAIN_SEL.BIN:0x8007A5B0 size=0x24
char text_8007A5B0[] = "          Over Write OK?           ";

// DATA: MAIN_SEL.BIN:0x8007A5D4 size=0x24
char text_8007A5D4[] = "          Save Successful!         ";

// DATA: MAIN_SEL.BIN:0x8007A5F8 size=0x30
SelectionCardMessages D_8007A5F8 = {
    {
        text_8007A448, text_8007A46C, text_8007A490, text_8007A4B4, text_8007A4D8, text_8007A4FC,
        text_8007A520, text_8007A544, text_8007A568, text_8007A58C, text_8007A5B0, text_8007A5D4
    }
};

// DATA: MAIN_SEL.BIN:0x8007A628 size=0x10
char D_8007A628[16] = "   OK    CANCEL";

// DATA: MAIN_SEL.BIN:0x8007A638 size=0x24
char D_8007A638[36] = "          Hit any Button.          ";

// DATA: MAIN_SEL.BIN:0x8007A6DC size=0xD
char text_8007A6DC[] = "WHITE RESORT";

// DATA: MAIN_SEL.BIN:0x8007A6EC size=0x10
char text_8007A6EC[] = "SUNSET DOWNHILL";

// DATA: MAIN_SEL.BIN:0x8007A6FC size=0x13
char text_8007A6FC[] = "BEAR IN THE FOREST";

// DATA: MAIN_SEL.BIN:0x8007A710 size=0xE
char text_8007A710[] = "RAILROAD TRIP";

// DATA: MAIN_SEL.BIN:0x8007A720 size=0xD
char text_8007A720[] = "TAKE IT EASY";

// DATA: MAIN_SEL.BIN:0x8007A730 size=0x10
char text_8007A730[] = "PIPELINE CANYON";

// DATA: MAIN_SEL.BIN:0x8007A740 size=0xF
char text_8007A740[] = "FREEZING POINT";

// DATA: MAIN_SEL.BIN:0x8007A750 size=0xE
char text_8007A750[] = "WINDING RIVER";

// DATA: MAIN_SEL.BIN:0x8007A760 size=0xB
char text_8007A760[] = "SNOW RUINS";

// DATA: MAIN_SEL.BIN:0x8007A76C size=0x13
char text_8007A76C[] = "DIVE INTO THE CAVE";

// DATA: MAIN_SEL.BIN:0x8007A780 size=0x28
SelectionCourseNames D_8007A780 = {
    {
        text_8007A6DC, text_8007A6EC, text_8007A6FC, text_8007A710, text_8007A720, text_8007A730,
        text_8007A740, text_8007A750, text_8007A760, text_8007A76C
    }
};

// DATA: MAIN_SEL.BIN:0x8007A7A8 size=0x6
char text_8007A7A8[] = "YAGGI";

// DATA: MAIN_SEL.BIN:0x8007A7B0 size=0x4
char text_8007A7B0[] = "JIN";

// DATA: MAIN_SEL.BIN:0x8007A7B4 size=0x6
char text_8007A7B4[] = "CINDY";

// DATA: MAIN_SEL.BIN:0x8007A7BC size=0x5
char text_8007A7BC[] = "IRIN";

// DATA: MAIN_SEL.BIN:0x8007A7C4 size=0x5
char text_8007A7C4[] = "BOSS";

// DATA: MAIN_SEL.BIN:0x8007A7CC size=0x5
char text_8007A7CC[] = "GRAY";

// DATA: MAIN_SEL.BIN:0x8007A7D4 size=0x8
char text_8007A7D4[] = "SNOWMAN";

// DATA: MAIN_SEL.BIN:0x8007A7DC size=0x20
SelectionPlayerNames D_8007A7DC = {
    {
        text_8007A7A8, text_8007A7B0, text_8007A7B4, text_8007A7BC, text_8007A7C4, text_8007A7CC,
        text_8007A7D4, 0
    }
};

// DATA: MAIN_SEL.BIN:0x8007A7FC size=0xA
char text_8007A7FC[] = "FREE RIDE";

// DATA: MAIN_SEL.BIN:0x8007A808 size=0xA
char text_8007A808[] = "ALL ROUND";

// DATA: MAIN_SEL.BIN:0x8007A814 size=0xA
char text_8007A814[] = "ALPINE   ";

// DATA: MAIN_SEL.BIN:0x8007A820 size=0xA
char text_8007A820[] = "GRAY     ";

// DATA: MAIN_SEL.BIN:0x8007A82C size=0xA
char text_8007A82C[] = "SNOWMAN  ";

// DATA: MAIN_SEL.BIN:0x8007A838 size=0x14
SelectionBoardNames D_8007A838 = {
    { text_8007A7FC, text_8007A808, text_8007A814, text_8007A820, text_8007A82C }
};

// DATA: MAIN_SEL.BIN:0x8007A84C size=0x8
char text_8007A84C[] = "TYPE_1 ";

// DATA: MAIN_SEL.BIN:0x8007A854 size=0x8
char text_8007A854[] = "TYPE_2 ";

// DATA: MAIN_SEL.BIN:0x8007A85C size=0x8
char text_8007A85C[] = "TYPE_3 ";

// DATA: MAIN_SEL.BIN:0x8007A864 size=0x8
char text_8007A864[] = "SPECIAL";

// DATA: MAIN_SEL.BIN:0x8007A86C size=0x10
SelectionBoardTypes D_8007A86C = { { text_8007A84C, text_8007A854, text_8007A85C, text_8007A864 } };

// DATA: MAIN_SEL.BIN:0x8007A87C size=0x8
char D_8007A87C[8] = "No Data";

// DATA: MAIN_SEL.BIN:0x8007A884 size=0x7
char D_8007A884[7] = "Course";

// DATA: MAIN_SEL.BIN:0x8007A88C size=0x7
char D_8007A88C[7] = "Player";

// DATA: MAIN_SEL.BIN:0x8007A894 size=0x7
char D_8007A894[7] = "Board ";

// DATA: MAIN_SEL.BIN:0x8007A89C size=0x2
char D_8007A89C[2] = "M";

// DATA: MAIN_SEL.BIN:0x8007A8C8 size=0xA
SpriteTexture D_8007A8C8 = { 176, 224, 80, 24, 29813, 5 };

// DATA: MAIN_SEL.BIN:0x8007A8D4 size=0x8
RECT D_8007A8D4 = { 416, 432, 8, 12 };

// DATA: MAIN_SEL.BIN:0x8007A8DC size=0x4
CVECTOR D_8007A8DC = { 128, 128, 128, 32 };

// DATA: MAIN_SEL.BIN:0x8007A8E0 size=0x8
FreeRecordColors D_8007A8E0 = { { { 0, 64, 128, 0 }, { 64, 64, 64, 0 } } };

// DATA: MAIN_SEL.BIN:0x8007A8E8 size=0x14
BackgroundTextures D_8007A8E8 = { { { 192, 128, 64, 16, 29811, 29 }, { 80, 176, 96, 16, 29810, 29 } } };

// DATA: MAIN_SEL.BIN:0x8007A8FC size=0x3
unsigned char D_8007A8FC[3] = "S1";

// DATA: MAIN_SEL.BIN:0x8007A900 size=0x8
FreeRecordColors D_8007A900 = { { { 64, 128, 0, 0 }, { 64, 64, 64, 0 } } };

// DATA: MAIN_SEL.BIN:0x8007A908 size=0x14
BackgroundTextures D_8007A908 = { { { 192, 144, 64, 16, 29811, 29 }, { 96, 176, 96, 16, 29874, 28 } } };

// DATA: MAIN_SEL.BIN:0x8007A91C size=0x4
CVECTOR D_8007A91C = { 96, 48, 0, 0 };

// DATA: MAIN_SEL.BIN:0x8007A920 size=0xA
SpriteTexture D_8007A920 = { 192, 160, 64, 16, 29811, 29 };

// DATA: MAIN_SEL.BIN:0x8007A92C size=0x1E
SelectionLabelTextures D_8007A92C = {
    {
        { 192, 128, 24, 16, 29815, 62 },
        { 216, 128, 24, 16, 29815, 62 },
        { 192, 144, 24, 16, 29815, 62 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A94C size=0x1C
SelectionIconTextures D_8007A94C = {
    {
        { 208, 176, 29820 },
        { 192, 176, 29819 },
        { 240, 176, 29822 },
        { 224, 176, 29821 },
        { 176, 176, 29823 },
        { 192, 176, 29872 },
        { 208, 176, 29873 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A968 size=0xE
SelectionIconPages D_8007A968 = { { 28, 28, 28, 28, 29, 29, 29 } };

// DATA: MAIN_SEL.BIN:0x8007A978 size=0x78
SelectionDetailTextures D_8007A978 = {
    {
        { 0, 128, 96, 24, 29814, 29 },
        { 96, 128, 96, 24, 29814, 29 },
        { 0, 152, 96, 24, 29814, 29 },
        { 96, 152, 96, 24, 29814, 29 },
        { 0, 128, 96, 24, 29816, 30 },
        { 96, 128, 96, 24, 29816, 30 },
        { 0, 152, 96, 24, 29816, 30 },
        { 96, 152, 96, 24, 29816, 30 },
        { 0, 128, 96, 24, 29817, 31 },
        { 96, 128, 96, 24, 29817, 31 },
        { 0, 152, 96, 24, 29817, 31 },
        { 96, 152, 96, 24, 29817, 31 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A9F0 size=0xA
SpriteTexture D_8007A9F0 = { 216, 144, 24, 16, 29877, 30 };

// DATA: MAIN_SEL.BIN:0x8007A9FC size=0x8
SelectionCursorTextures D_8007A9FC = { { { 224, 176, 29808 }, { 240, 176, 29809 } } };

// DATA: MAIN_SEL.BIN:0x8007AA04 size=0xA
SpriteTexture D_8007AA04 = { 176, 224, 80, 24, 29813, 5 };

// DATA: MAIN_SEL.BIN:0x8007AA10 size=0x8
RECT D_8007AA10 = { 416, 432, 8, 12 };

// DATA: MAIN_SEL.BIN:0x8007AA18 size=0x4
CVECTOR D_8007AA18 = { 128, 128, 128, 32 };

// DATA: MAIN_SEL.BIN:0x8007AA1C size=0x8
SelectionMenuColors D_8007AA1C = { { { 64, 128, 0, 0 }, { 64, 64, 64, 0 } } };

// DATA: MAIN_SEL.BIN:0x8007AA24 size=0x14
BackgroundTextures D_8007AA24 = { { { 0, 176, 80, 16, 29875, 29 }, { 80, 176, 80, 16, 30004, 30 } } };

// DATA: MAIN_SEL.BIN:0x8007AA38 size=0x1E
SelectionLabelTextures D_8007AA38 = {
    {
        { 192, 128, 24, 16, 29815, 62 },
        { 216, 128, 24, 16, 29815, 62 },
        { 192, 144, 24, 16, 29815, 62 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007AA58 size=0x1C
SelectionIconTextures D_8007AA58 = {
    {
        { 208, 176, 29820 },
        { 192, 176, 29819 },
        { 240, 176, 29822 },
        { 224, 176, 29821 },
        { 176, 176, 29823 },
        { 192, 176, 29872 },
        { 208, 176, 29873 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007AA74 size=0xE
SelectionIconPages D_8007AA74 = { { 28, 28, 28, 28, 29, 29, 29 } };

// DATA: MAIN_SEL.BIN:0x8007AA84 size=0x78
SelectionDetailTextures D_8007AA84 = {
    {
        { 0, 128, 96, 24, 29814, 29 },
        { 96, 128, 96, 24, 29814, 29 },
        { 0, 152, 96, 24, 29814, 29 },
        { 96, 152, 96, 24, 29814, 29 },
        { 0, 128, 96, 24, 29816, 30 },
        { 96, 128, 96, 24, 29816, 30 },
        { 0, 152, 96, 24, 29816, 30 },
        { 96, 152, 96, 24, 29816, 30 },
        { 0, 128, 96, 24, 29817, 31 },
        { 96, 128, 96, 24, 29817, 31 },
        { 0, 152, 96, 24, 29817, 31 },
        { 96, 152, 96, 24, 29817, 31 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007AAFC size=0xA
SpriteTexture D_8007AAFC = { 216, 144, 24, 16, 29877, 30 };

// DATA: MAIN_SEL.BIN:0x8007AB08 size=0xA
SpriteTexture D_8007AB08 = { 176, 224, 80, 24, 29813, 5 };

// DATA: MAIN_SEL.BIN:0x8007AB14 size=0x8
SelectionMenuColors D_8007AB14 = { { { 64, 128, 0, 0 }, { 64, 64, 64, 0 } } };

// DATA: MAIN_SEL.BIN:0x8007AB1C size=0x14
SelectionProgressTextures D_8007AB1C = { { { 0, 176, 80, 16, 29875, 30 }, { 96, 176, 88, 16, 29874, 28 } } };

// DATA: MAIN_SEL.BIN:0x8007AB30 size=0x1E
SelectionLabelTextures D_8007AB30 = {
    {
        { 192, 128, 24, 16, 29815, 62 },
        { 216, 128, 24, 16, 29815, 62 },
        { 192, 144, 24, 16, 29815, 62 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007AB50 size=0x1C
SelectionIconTextures D_8007AB50 = {
    {
        { 208, 176, 29820 },
        { 192, 176, 29819 },
        { 240, 176, 29822 },
        { 224, 176, 29821 },
        { 176, 176, 29823 },
        { 192, 176, 29872 },
        { 208, 176, 29873 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007AB6C size=0xE
SelectionIconPages D_8007AB6C = { { 28, 28, 28, 28, 29, 29, 29 } };

// DATA: MAIN_SEL.BIN:0x8007AB7C size=0x78
SelectionDetailTextures D_8007AB7C = {
    {
        { 0, 128, 96, 24, 29814, 29 },
        { 96, 128, 96, 24, 29814, 29 },
        { 0, 152, 96, 24, 29814, 29 },
        { 96, 152, 96, 24, 29814, 29 },
        { 0, 128, 96, 24, 29816, 30 },
        { 96, 128, 96, 24, 29816, 30 },
        { 0, 152, 96, 24, 29816, 30 },
        { 96, 152, 96, 24, 29816, 30 },
        { 0, 128, 96, 24, 29817, 31 },
        { 96, 128, 96, 24, 29817, 31 },
        { 0, 152, 96, 24, 29817, 31 },
        { 96, 152, 96, 24, 29817, 31 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007ABF4 size=0x8
RECT D_8007ABF4 = { 416, 432, 8, 12 };

// DATA: MAIN_SEL.BIN:0x8007ABFC size=0x4
CVECTOR D_8007ABFC = { 128, 128, 128, 32 };

// DATA: MAIN_SEL.BIN:0x8007AC00 size=0xA
SpriteTexture D_8007AC00 = { 216, 144, 24, 16, 29877, 30 };

// DATA: MAIN_SEL.BIN:0x8007AC0C size=0xA
SpriteTexture D_8007AC0C = { 240, 176, 8, 12, 29690, 22 };

// DATA: MAIN_SEL.BIN:0x8007AC18 size=0x2
short D_8007AC18 = 15;

// DATA: MAIN_SEL.BIN:0x8007AC1C size=0x34
int menu_indices[13] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13 };

// DATA: MAIN_SEL.BIN:0x8007AC50 size=0x40
char *menu_course_names[16] = {
    menu_course_7A098, menu_course_7A088, menu_course_7A074, menu_course_7A064,
    menu_course_7A054, menu_course_7A044, menu_course_7A034, menu_course_7A024,
    menu_course_7A018, menu_course_7A004, menu_course_79FF4, menu_course_79FE8,
    menu_course_79FDC, menu_course_79FCC, menu_course_79FC0, menu_course_79FB0
};

// DATA: MAIN_SEL.BIN:0x8007AC90 size=0x14
short menu_course_values[10] = { 10, 10, 11, 11, 10, 12, 10, 11, 12, 12 };

// DATA: MAIN_SEL.BIN:0x8007ACA4 size=0x2
short D_8007ACA4 = 5;

// DATA: MAIN_SEL.BIN:0x8007ACA8 size=0x16C
char D_8007ACA8[14][26] = {
    "  BIG BORN  ",
    {
        84, 72, 69, 32, 82, 69, 68, 32, 72, 79, 84, 32, 0, 32, 32, 32, 32, 32, 32, 32, 77, 65, 77, 77,
        65, 0
    },
    " LYNCH LAW  ",
    "FAST'N LOOSE",
    {
        83, 65, 89, 32, 65, 32, 67, 85, 84, 32, 32, 32, 0, 32, 32, 32, 32, 32, 32, 32, 32, 82, 65, 78,
        75, 0
    },
    "  MR. RAIN  ",
    {
        68, 73, 65, 84, 79, 77, 73, 67, 32, 32, 32, 32, 0, 32, 32, 32, 32, 32, 32, 32, 80, 79, 87, 69,
        82, 0
    },
    {
        84, 72, 65, 84, 32, 85, 32, 32, 32, 32, 32, 32, 0, 32, 32, 32, 32, 32, 32, 83, 67, 82, 69, 65,
        77, 0
    },
    "   TRANZY   ",
    "RAMBLING LOW",
    "   RANDOM   ",
    {
        77, 65, 75, 69, 32, 65, 32, 32, 32, 32, 32, 32, 0, 32, 32, 67, 79, 79, 76, 32, 84, 82, 73, 67,
        75, 0
    },
    " GO TEKE GO ",
    "  Trickee   "
};

// DATA: MAIN_SEL.BIN:0x8007AE14 size=0x8
GsOT_TAG *D_8007AE14[2] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AE1C size=0x8
PACKET *D_8007AE1C[2] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AE24 size=0x2
short D_8007AE24 = 0;

// DATA: MAIN_SEL.BIN:0x8007AE28 size=0x2
short D_8007AE28 = 0;

// DATA: MAIN_SEL.BIN:0x8007AE2C size=0x4
unsigned int D_8007AE2C = 0;

// DATA: MAIN_SEL.BIN:0x8007AE30 size=0x4
unsigned int D_8007AE30 = 0;

// DATA: MAIN_SEL.BIN:0x8007AE34 size=0x4
unsigned int D_8007AE34 = 0;

// DATA: MAIN_SEL.BIN:0x8007AE38 size=0x4
int D_8007AE38 = 0;

// DATA: MAIN_SEL.BIN:0x8007AE3C size=0x2
short D_8007AE3C = 0;

// DATA: MAIN_SEL.BIN:0x8007AE4C size=0x1
unsigned char D_8007AE4C = 0;

// DATA: MAIN_SEL.BIN:0x8007AE50 size=0x1
unsigned char D_8007AE50 = 0;

// DATA: MAIN_SEL.BIN:0x8007AE54 size=0x2
short D_8007AE54 = 0;

// DATA: MAIN_SEL.BIN:0x8007AE58 size=0x4
POLY_FT4 *D_8007AE58 = 0;

// DATA: MAIN_SEL.BIN:0x8007AE5C size=0x4
POLY_F4 *D_8007AE5C = 0;

// DATA: MAIN_SEL.BIN:0x8007AE60 size=0x4
unsigned long D_8007AE60 = 0;

// DATA: MAIN_SEL.BIN:0x8007AE90 size=0xC
short D_8007AE90[6] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AE9C size=0xC
short D_8007AE9C[6] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AEA8 size=0xC
short D_8007AEA8[6] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AEB4 size=0xC
short D_8007AEB4[6] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AEC0 size=0xC
short D_8007AEC0[6] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AECC size=0xC
short D_8007AECC[6] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AED8 size=0xC
short D_8007AED8[6] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AEE4 size=0xC
short D_8007AEE4[6] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AEF0 size=0x30
SVECTOR D_8007AEF0[6] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AF20 size=0x4
POLY_FT4 *D_8007AF20 = 0;

// DATA: MAIN_SEL.BIN:0x8007AF24 size=0x4
POLY_FT4 *D_8007AF24 = 0;

// DATA: MAIN_SEL.BIN:0x8007AF28 size=0x2
short D_8007AF28 = 0;

// DATA: MAIN_SEL.BIN:0x8007AF2C size=0x2
short D_8007AF2C = 0;

// DATA: MAIN_SEL.BIN:0x8007AF30 size=0x2
short D_8007AF30 = 0;

// DATA: MAIN_SEL.BIN:0x8007AF34 size=0x4
POLY_FT4 *D_8007AF34 = 0;

// DATA: MAIN_SEL.BIN:0x8007AF38 size=0x4
short D_8007AF38[2] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AF3C size=0x8
short D_8007AF3C[4] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AF44 size=0xC
short D_8007AF44[6] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AF50 size=0x54
short D_8007AF50[7][6] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AFA4 size=0x18
short D_8007AFA4[6][2] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AFBC size=0x1
unsigned char D_8007AFBC = 0;

// DATA: MAIN_SEL.BIN:0x8007AFC0 size=0x1
unsigned char D_8007AFC0 = 0;

// DATA: MAIN_SEL.BIN:0x8007AFC4 size=0x1
unsigned char D_8007AFC4 = 0;

// DATA: MAIN_SEL.BIN:0x8007AFC8 size=0x1
unsigned char D_8007AFC8 = 0;

// DATA: MAIN_SEL.BIN:0x8007AFCC size=0x1
unsigned char D_8007AFCC = 0;

// DATA: MAIN_SEL.BIN:0x8007AFD0 size=0x1
unsigned char D_8007AFD0 = 0;

// DATA: MAIN_SEL.BIN:0x8007AFD4 size=0x8
RECT D_8007AFD4 = { 0 };

// DATA: MAIN_SEL.BIN:0x8007AFDC size=0x50
GsCOORDINATE2 D_8007AFDC = { 0 };

// DATA: MAIN_SEL.BIN:0x8007B02C size=0xC
EndingCoordinateTable D_8007B02C = { 0 };

// DATA: MAIN_SEL.BIN:0x8007B038 size=0x1E0
EndingCoordinateEntry D_8007B038[30] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007B218 size=0x960
GsCOORDINATE2 D_8007B218[30] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007BB78 size=0x4B0
GsCOORD2PARAM D_8007BB78[30] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C028 size=0xC
SelectionCameraPosition D_8007C028 = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C038 size=0x6
short D_8007C038[3] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C040 size=0x1C
short D_8007C040[7][2] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C05C size=0x1C
short D_8007C05C[7][2] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C078 size=0x38
unsigned long *D_8007C078[7][2] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C0B0 size=0x30
unsigned long *D_8007C0B0[12] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C0E0 size=0x30
unsigned long *D_8007C0E0[12] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C110 size=0x1C
unsigned long *D_8007C110[7] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C12C size=0x1C
unsigned long *D_8007C12C[7] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C148 size=0x1C
unsigned long *D_8007C148[7] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C164 size=0x4
unsigned long *D_8007C164 = 0;

// DATA: MAIN_SEL.BIN:0x8007C168 size=0x2
short D_8007C168 = 0;

// DATA: MAIN_SEL.BIN:0x8007C16C size=0x2
short D_8007C16C = 0;

// DATA: MAIN_SEL.BIN:0x8007C170 size=0x2
short D_8007C170 = 0;

// DATA: MAIN_SEL.BIN:0x8007C174 size=0x4
unsigned int D_8007C174 = 0;

// DATA: MAIN_SEL.BIN:0x8007C178 size=0x4
unsigned int D_8007C178 = 0;

// DATA: MAIN_SEL.BIN:0x8007C17C size=0x4
unsigned int D_8007C17C = 0;

// DATA: MAIN_SEL.BIN:0x8007C180 size=0x4
unsigned int D_8007C180 = 0;

// DATA: MAIN_SEL.BIN:0x8007C184 size=0x4
POLY_FT4 *D_8007C184 = 0;

// DATA: MAIN_SEL.BIN:0x8007C188 size=0x28
unsigned long *menu_models[10] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C1B0 size=0x2
short D_8007C1B0 = 0;

// DATA: MAIN_SEL.BIN:0x8007C1B4 size=0x2
short D_8007C1B4 = 0;

// DATA: MAIN_SEL.BIN:0x8007C1B8 size=0x2
short D_8007C1B8 = 0;

// DATA: MAIN_SEL.BIN:0x8007C1BC size=0x2
unsigned short D_8007C1BC = 0;

// DATA: MAIN_SEL.BIN:0x8007C1C0 size=0x4
GsDOBJ2 *D_8007C1C0 = 0;

// DATA: MAIN_SEL.BIN:0x8007C1C4 size=0x4
GsCOORDINATE2 *D_8007C1C4 = 0;

// DATA: MAIN_SEL.BIN:0x8007C1C8 size=0x1E0
GsF_LIGHT menu_lights[10][3] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C3A8 size=0x10
VECTOR D_8007C3A8 = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C3B8 size=0x8
SVECTOR D_8007C3B8 = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C3C0 size=0x400
unsigned long D_8007C3C0[256] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007C7C0 size=0x400
unsigned long D_8007C7C0[256] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CBC0 size=0x8
SVECTOR D_8007CBC0 = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CBC8 size=0x2
short D_8007CBC8 = 0;

// DATA: MAIN_SEL.BIN:0x8007CBCC size=0x2
short D_8007CBCC = 0;

// DATA: MAIN_SEL.BIN:0x8007CBD0 size=0x4
POLY_FT4 *D_8007CBD0 = 0;

// DATA: MAIN_SEL.BIN:0x8007CBD4 size=0x2C
short D_8007CBD4[22] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CC00 size=0x2
short D_8007CC00 = 0;

// DATA: MAIN_SEL.BIN:0x8007CC04 size=0x58
unsigned long *D_8007CC04[22] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CC5C size=0x4
unsigned long *D_8007CC5C = 0;

// DATA: MAIN_SEL.BIN:0x8007CC60 size=0x4
unsigned long *D_8007CC60 = 0;

// DATA: MAIN_SEL.BIN:0x8007CC64 size=0x4
short player_selection[2] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CC68 size=0x4
short player_variant[2] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CC6C size=0x4
short saved_selection[2] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CC70 size=0x6
short selection_order[3] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CC78 size=0x48
short D_8007CC78[3][4][3] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CCC0 size=0xC
short D_8007CCC0[3][2] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CCCC size=0x1
unsigned char D_8007CCCC = 0;

// DATA: MAIN_SEL.BIN:0x8007CCD0 size=0x1
unsigned char D_8007CCD0 = 0;

// DATA: MAIN_SEL.BIN:0x8007CCD4 size=0x1
unsigned char D_8007CCD4 = 0;

// DATA: MAIN_SEL.BIN:0x8007CCD8 size=0x1
unsigned char D_8007CCD8 = 0;

// DATA: MAIN_SEL.BIN:0x8007CCDC size=0x1
unsigned char D_8007CCDC = 0;

// DATA: MAIN_SEL.BIN:0x8007CCE0 size=0x1
unsigned char D_8007CCE0 = 0;

// DATA: MAIN_SEL.BIN:0x8007CCE4 size=0x8
RECT D_8007CCE4 = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CCEC size=0x24
short D_8007CCEC[6][3] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CD10 size=0x2
short D_8007CD10 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD14 size=0x2
short D_8007CD14 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD18 size=0x2
short D_8007CD18 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD1C size=0x2
short D_8007CD1C = 0;

// DATA: MAIN_SEL.BIN:0x8007CD20 size=0x2
short D_8007CD20 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD24 size=0x2
short D_8007CD24 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD28 size=0x2
short D_8007CD28 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD2C size=0x2
short D_8007CD2C = 0;

// DATA: MAIN_SEL.BIN:0x8007CD30 size=0x2
short D_8007CD30 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD34 size=0x4
POLY_FT4 *D_8007CD34 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD38 size=0x2
short D_8007CD38 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD3C size=0x2
short D_8007CD3C = 0;

// DATA: MAIN_SEL.BIN:0x8007CD40 size=0x2
short D_8007CD40 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD44 size=0x2
short D_8007CD44 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD48 size=0x20
SelectionCardSlotSummary D_8007CD48[2] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CD68 size=0x30
GsF_LIGHT D_8007CD68[3] = { 0 };

// DATA: MAIN_SEL.BIN:0x8007CD98 size=0x1
unsigned char D_8007CD98 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD9C size=0x1
unsigned char D_8007CD9C = 0;

// DATA: MAIN_SEL.BIN:0x8007CDA0 size=0x4
int *D_8007CDA0 = 0;

// DATA: MAIN_SEL.BIN:0x8007CDA4 size=0x2
short D_8007CDA4 = 0;

// DATA: MAIN_SEL.BIN:0x8007CDA8 size=0x2
unsigned short D_8007CDA8 = 0;

// DATA: MAIN_SEL.BIN:0x8007CDAC size=0x2
short D_8007CDAC = 0;

// FUNCTION: MAIN_SEL.BIN:0x80079E38
int func_80079E38(void)
{
    return D_8007CD98;
}

// FUNCTION: MAIN_SEL.BIN:0x8005B6C8
short func_8005B6C8(short selection, short *state)
{
    unsigned int pressed;
    unsigned int held;
    short two_players = 0;

    if (D_800570E0 == 3) {
        two_players = 1;
        pressed = D_8007CDAE | D_8007CDB0;
        held = D_8007CDA6 | D_8007CDA8;
    } else {
        pressed = D_8007CDAE;
        held = D_8007CDA6;
    }

    if (D_800570E0 != 4 && *state != 0) {
        if (pressed & 0x40) {
            func_80015B70(4, 127);
            return selection | 0x8000;
        } else if (pressed & 0x30) {
            func_80015B70(5, 127);
            return selection | 0x4000;
        } else if (pressed & 0x8000) {
            if (*state == 1) {
                func_80015B70(0, 127);
                *state = 2;
            }
        } else if (pressed & 0x2000) {
            if (*state == 2) {
                func_80015B70(0, 127);
                *state = 1;
            }
        } else {
            return selection & 0xf;
        }
    } else if (pressed & 0x30) {
        if (D_800570E0 != 0) {
            func_80015B70(5, 127);
        }
        return selection | 0x4000;
    } else if (pressed & 0x800) {
        return 0x8004;
    } else if (held & 8) {
        return selection;
    } else if (pressed & 0x40) {
        if (two_players && (selection == 0 || selection == 3)) {
            if (D_8007CDAE & 0x40) {
                func_80015B70(4, 127);
                D_8007AE3C = 0;
            } else {
                func_80015B70(4, 127);
                D_8007AE3C = 1;
            }
        }
        return selection | 0x8000;
    } else if (pressed & 0x1000) {
        selection -= 2;
        if (selection < 0) {
            selection += 6;
        }
        if (selection == 1 && D_800570E0 != 2 && D_800570E0 != 3 && D_800570E0 != 4) {
            selection = 5;
        }
    } else if (pressed & 0x4000) {
        selection += 2;
        if (selection > 5) {
            selection -= 6;
        }
        if (selection == 1 && D_800570E0 != 2 && D_800570E0 != 3 && D_800570E0 != 4) {
            selection = 3;
        }
    } else if (pressed & 0x8000) {
        selection -= 1;
        if (selection % 2) {
            selection += 2;
        }
        if (selection == 1 && D_800570E0 != 2 && D_800570E0 != 3 && D_800570E0 != 4) {
            selection = 0;
        }
    } else if (pressed & 0x2000) {
        selection += 1;
        if (!(selection % 2)) {
            selection -= 2;
        }
        if (selection == 1 && D_800570E0 != 2 && D_800570E0 != 3 && D_800570E0 != 4) {
            selection = 0;
        }
    }
    return selection;
}

// FUNCTION: MAIN_SEL.BIN:0x8005BA2C
void func_8005BA2C(GsOT *ordering_tables)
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
    D_8007AE14[0] = func_8001F1A0(0x8000);
    D_8007AE14[1] = func_8001F1A0(0x8000);
    for (i = 0; i < 2; i++) {
        ordering_tables[i].length = 13;
        ordering_tables[i].point = 0;
        ordering_tables[i].offset = 0;
        ordering_tables[i].org = D_8007AE14[i];
        ordering_tables[i].tag = D_8007AE14[i] + 8191;
    }
    i = 0;
    active = GsGetActiveBuff();
    GsClearOt(0, 0, &ordering_tables[active]);
    D_8007AE1C[0] = func_8001F1A0(28000);
    D_8007AE1C[1] = func_8001F1A0(28000);
    GsSetWorkBase(D_8007AE1C[active]);
    D_8007CDA4 = 2;
    D_8007AE24 = 0;
    GsSetLightMode(0);
    /* Only the first light is initialized before all three are submitted. */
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
    D_8007AE2C = 0;
    D_8007AE34 = 0;
    D_8007AE38 = 0;
    D_8007CDAE = 0;
    D_8007CDA6 = 0;
    D_8007CDB0 = 0;
    D_8007CDA8 = 0;
    D_8007CDAA = 0;
    D_8007CDAC = 0;
}

// FUNCTION: MAIN_SEL.BIN:0x8005BC48
void func_8005BC48(GsOT *tables)
{
    short buffer;
    GsOT *ot;
    int *mode;

    buffer = GsGetActiveBuff();
    /* Byte address arithmetic preserves the original operand order. */
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    D_8007AE40.p = ot->org[14].p;
    ot->org[14].p = (unsigned int)&D_8007AE40;
    func_8005BE14();
    if (D_8007AE24 != 0) {
        FntFlush(-1);
    }
    DrawSync(0);
    VSync(D_8007CDA4);
    GsSwapDispBuff();
    GsSortClear(0, 0, 0, ot);
    GsDrawOt(ot);
    buffer = GsGetActiveBuff();
    GsClearOt(0, 0, &tables[buffer]);
    GsSetWorkBase(D_8007AE1C[buffer]);
    /* The settings views start 24 and 14 bytes before the shared mode word. */
    mode = &D_800570E0;
    if (*mode == 4 && D_8007AE50 != 255) {
        if (D_8005AB5C == -1) {
            D_8007AE4C = 255;
            func_80079CD4(0, (EndingSelectionView *)((char *)mode - 24),
                          (short *)((char *)mode - 14), 255);
            func_8001BF08();
        } else {
            D_800570DC = func_80079CD4(
                D_800570DC, (EndingSelectionView *)((char *)mode - 24),
                (short *)((char *)mode - 14), D_8007AE4C);
            D_8007AE50 = func_80079E38();
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8005BE14
void func_8005BE14(void)
{
    unsigned int buttons;

    buttons = func_8001B320(0, 0);
    if (buttons == 0xffff0000) {
        buttons = 0;
    }
    buttons += func_8001B320(1, 0) << 16;
    D_8007AE2C = (buttons ^ D_8007AE34) & buttons;
    D_8007AE30 = D_8007AE2C;
    if (D_8007AE28 > 8) {
        D_8007AE30 = buttons;
    } else {
        D_8007AE28++;
    }
    if (D_8007AE34 != buttons) {
        D_8007AE28 = 0;
    }
    D_8007CDA8 = buttons >> 16;
    D_8007AE34 = buttons;
    D_8007CDA6 = buttons;
    D_8007CDAE = D_8007AE2C;
    D_8007CDB0 = D_8007AE2C >> 16;
    D_8007CDAA = D_8007AE30;
    D_8007CDAC = D_8007AE30 >> 16;
}

// FUNCTION: MAIN_SEL.BIN:0x8005BF24
PACKET *func_8005BF24(GsOT *tables, PACKET *cursor, unsigned short selection)
{
    switch (selection & 0xf) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 10:
    case 11:
    case 13:
        cursor = func_8005EB14(tables, cursor, 1);
        cursor = func_800718B0(tables, cursor, (short)selection);
        cursor = func_8005F890(tables, cursor, (short)selection);
        cursor = func_80064B04(tables, cursor, (short)selection);
        cursor = func_800698C8(tables, cursor, (short)selection);
        break;
    case 12:
        cursor = func_8005EB14(tables, cursor, 0);
        break;
    case 6:
        cursor = func_8005EB14(tables, cursor, 1);
        cursor = func_800718B0(tables, cursor, 11);
        cursor = func_8005F890(tables, cursor, (short)selection);
        cursor = func_80064B04(tables, cursor, 11);
        cursor = func_800698C8(tables, cursor, 11);
        break;
    case 7:
        cursor = func_8005EB14(tables, cursor, 1);
        cursor = func_800718B0(tables, cursor, 11);
        cursor = func_8005F890(tables, cursor, 11);
        cursor = func_80064B04(tables, cursor, (short)selection);
        cursor = func_800698C8(tables, cursor, 11);
        break;
    case 8:
        cursor = func_8005EB14(tables, cursor, 1);
        cursor = func_800718B0(tables, cursor, 11);
        cursor = func_8005F890(tables, cursor, 11);
        cursor = func_80064B04(tables, cursor, 11);
        cursor = func_800698C8(tables, cursor, (short)selection);
        break;
    case 9:
        cursor = func_8005EB14(tables, cursor, 1);
        cursor = func_800718B0(tables, cursor, (short)selection);
        cursor = func_8005F890(tables, cursor, 11);
        cursor = func_80064B04(tables, cursor, 11);
        cursor = func_800698C8(tables, cursor, 11);
        break;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005C108
PACKET *func_8005C108(GsOT *tables, PACKET *cursor, short x, short y, short upper)
{
    short buffer;
    GsOT *ot;
    POLY_FT4 *poly;

    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007AE58 = cursor;
    ((PrimitiveTag *)D_8007AE58)->length = 9;
    D_8007AE58->code = 0x2c;
    D_8007AE58->tpage = GetTPage(0, 0, 0x240, 0x100);
    D_8007AE58->clut = GetClut(0x3d0, 0x1c7);
    cursor += sizeof(POLY_FT4);
    D_8007AE58->r0 = 0x7f;
    D_8007AE58->g0 = 0x7f;
    D_8007AE58->b0 = 0x7f;
    if (upper != 0) {
        D_8007AE58->u0 = 0xf0;
        D_8007AE58->v0 = 0;
        D_8007AE58->u1 = 0xff;
        D_8007AE58->v1 = 0;
        D_8007AE58->u2 = 0xf0;
        D_8007AE58->v2 = 0xf;
        D_8007AE58->u3 = 0xff;
        D_8007AE58->v3 = 0xf;
    } else {
        D_8007AE58->u0 = 0xf0;
        D_8007AE58->v0 = 0x10;
        D_8007AE58->u1 = 0xff;
        D_8007AE58->v1 = 0x10;
        D_8007AE58->u2 = 0xf0;
        D_8007AE58->v2 = 0x1f;
        D_8007AE58->u3 = 0xff;
        D_8007AE58->v3 = 0x1f;
    }
    poly = D_8007AE58;
    poly->x0 = x - 0xa0;
    poly->y0 = y - 0x78;
    poly->x1 = x - 0x90;
    poly->y1 = y - 0x78;
    poly->x2 = x - 0xa0;
    poly->y2 = y - 0x68;
    poly->x3 = x - 0x90;
    poly->y3 = y - 0x68;
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    ((PrimitiveTag *)poly)->address = ot->org[10].p;
    ot->org[10].p = (unsigned int)poly;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005C8F0
PACKET *func_8005C8F0(GsOT *tables, PACKET *cursor, short x, short y, short selection)
{
    PACKET *next = cursor + sizeof(POLY_FT4);
    short u[8];
    short v[8];
    short buffer;
    GsOT *ot;
    POLY_FT4 *poly;

    u[0] = 0xa0;
    v[0] = 0x0;
    u[1] = 0xa0;
    v[1] = 0xc;
    u[2] = 0xa0;
    v[2] = 0x18;
    u[3] = 0xa0;
    v[3] = 0x24;
    u[4] = 0xa0;
    v[4] = 0x30;
    u[5] = 0xa0;
    v[5] = 0x3c;
    u[6] = 0x70;
    v[6] = 0xe8;
    u[7] = 0x70;
    v[7] = 0xf4;
    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007AE58 = (PACKET *)cursor;
    ((PrimitiveTag *)D_8007AE58)->length = 9;
    D_8007AE58->code = 0x2c;
    D_8007AE58->tpage = GetTPage(0, 0, 0x240, 0x100);
    D_8007AE58->clut = GetClut(0x3f0, 0x1c7);
    D_8007AE58->r0 = 0x7f;
    D_8007AE58->g0 = 0x7f;
    D_8007AE58->b0 = 0x7f;
    D_8007AE58->u0 = u[selection];
    D_8007AE58->v0 = v[selection];
    D_8007AE58->u1 = u[selection] + 0x4f;
    D_8007AE58->v1 = v[selection];
    D_8007AE58->u2 = u[selection];
    D_8007AE58->v2 = v[selection] + 0xb;
    D_8007AE58->u3 = u[selection] + 0x4f;
    D_8007AE58->v3 = v[selection] + 0xb;
    poly = D_8007AE58;
    poly->x0 = x - 0xa0;
    poly->y0 = y - 0x78;
    poly->x1 = x - 0x50;
    poly->y1 = y - 0x78;
    poly->x2 = x - 0xa0;
    poly->y2 = y - 0x6c;
    poly->x3 = x - 0x50;
    poly->y3 = y - 0x6c;
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    ((PrimitiveTag *)poly)->address = ot->org[13].p;
    ot->org[13].p = (unsigned int)poly;
    return next;
}

// FUNCTION: MAIN_SEL.BIN:0x8005CB70
PACKET *func_8005CB70(GsOT *tables, PACKET *cursor, short x, short y, short selection, short variant, short active)
{
    short u[4];
    short v[4];
    SelectionExpansion expansion = D_80079ED4;
    short buffer;
    unsigned char shade;
    POLY_FT4 *poly;
    GsOT *ot;

    if (active != 0) {
        D_8007AE54++;
        if (D_8007AE54 > 3) {
            D_8007AE54 = 3;
        }
    } else {
        D_8007AE54 = 0;
    }
    u[0] = 0xe0;
    v[0] = 0x80;
    u[1] = 0xe0;
    v[1] = 0xb0;
    u[2] = 0xd0;
    v[2] = 0x48;
    u[3] = 0xe0;
    v[3] = 0xe0;
    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007AE58 = cursor;
    ((PrimitiveTag *)D_8007AE58)->length = 9;
    D_8007AE58->code = 0x2c;
    D_8007AE58->tpage = GetTPage(0, 0, 0x240, 0x100);
    D_8007AE58->clut = GetClut(0x380, 0x1cf);
    D_8007AE58->u0 = u[variant];
    D_8007AE58->v0 = v[variant];
    D_8007AE58->u1 = u[variant] + 0x1f;
    D_8007AE58->v1 = v[variant];
    D_8007AE58->u2 = u[variant];
    D_8007AE58->v2 = v[variant] + 0x2f;
    D_8007AE58->u3 = u[variant] + 0x1f;
    D_8007AE58->v3 = v[variant] + 0x2f;
    poly = D_8007AE58;
    poly->x0 = x - (short)(expansion.values[D_8007AE54] + 0xa0);
    poly->y0 = y - (short)(expansion.values[D_8007AE54] + 0x78);
    poly->x1 = x + (short)(expansion.values[D_8007AE54] - 0x80);
    poly->y1 = y - (short)(expansion.values[D_8007AE54] + 0x78);
    poly->x2 = x - (short)(expansion.values[D_8007AE54] + 0xa0);
    poly->y2 = y + (short)(expansion.values[D_8007AE54] - 0x48);
    poly->x3 = x + (short)(expansion.values[D_8007AE54] - 0x80);
    poly->y3 = y + (short)(expansion.values[D_8007AE54] - 0x48);
    cursor += sizeof(POLY_FT4);
    if (selection == 10) {
        poly->r0 = 0x7f;
        D_8007AE58->g0 = 0x7f;
        D_8007AE58->b0 = 0x7f;
    } else if (selection == 11) {
        poly->r0 = 0x32;
        D_8007AE58->g0 = 0x32;
        D_8007AE58->b0 = 0x32;
    } else {
        poly->r0 = 0x4c;
        D_8007AE58->g0 = 0x4c;
        D_8007AE58->b0 = 0x4c;
    }
    if (active != 0) {
        ((PrimitiveTag *)D_8007AE58)->address = ((GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables))->org[2].p;
        ((GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables))->org[2].p = (unsigned int)D_8007AE58;
    } else {
        ((PrimitiveTag *)D_8007AE58)->address = ((GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables))->org[8187].p;
        ((GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables))->org[8187].p = (unsigned int)D_8007AE58;
    }
    *(PACKET **)&D_8007AE58 = cursor;
    ((PrimitiveTag *)D_8007AE58)->length = 9;
    D_8007AE58->code = 0x2c;
    D_8007AE58->tpage = GetTPage(0, 0, 0x240, 0x100);
    D_8007AE58->clut = GetClut(0x390, 0x1cf);
    D_8007AE58->u0 = u[variant + 2];
    D_8007AE58->v0 = v[variant + 2];
    D_8007AE58->u1 = u[variant + 2] + 0x1f;
    D_8007AE58->v1 = v[variant + 2];
    D_8007AE58->u2 = u[variant + 2];
    D_8007AE58->v2 = v[variant + 2] + 0x1f;
    D_8007AE58->u3 = u[variant + 2] + 0x1f;
    D_8007AE58->v3 = v[variant + 2] + 0x1f;
    cursor += sizeof(POLY_FT4);
    if (variant != 0) {
        poly = D_8007AE58;
        poly->x0 = x - (short)(expansion.values[D_8007AE54] + 0xa0);
        poly->y0 = y - (short)(expansion.values[D_8007AE54] + 0x70);
        poly->x1 = x + (short)(expansion.values[D_8007AE54] - 0x80);
        poly->y1 = y - (short)(expansion.values[D_8007AE54] + 0x70);
        poly->x2 = x - (short)(expansion.values[D_8007AE54] + 0xa0);
        poly->y2 = y + (short)(expansion.values[D_8007AE54] - 0x50);
        poly->x3 = x + (short)(expansion.values[D_8007AE54] - 0x80);
        poly->y3 = y + (short)(expansion.values[D_8007AE54] - 0x50);
    } else {
        poly = D_8007AE58;
        poly->x0 = x - (short)(expansion.values[D_8007AE54] + 0xa0);
        poly->y0 = y - (short)(expansion.values[D_8007AE54] + 0x71);
        poly->x1 = x + (short)(expansion.values[D_8007AE54] - 0x80);
        poly->y1 = y - (short)(expansion.values[D_8007AE54] + 0x71);
        poly->x2 = x - (short)(expansion.values[D_8007AE54] + 0xa0);
        poly->y2 = y + (short)(expansion.values[D_8007AE54] - 0x51);
        poly->x3 = x + (short)(expansion.values[D_8007AE54] - 0x80);
        poly->y3 = y + (short)(expansion.values[D_8007AE54] - 0x51);
    }
    if (selection == 10) {
        D_8007AE58->r0 = shade = 0x7f;
    } else if (selection == 11) {
        D_8007AE58->r0 = shade = 0x32;
    } else {
        D_8007AE58->r0 = shade = 0x4c;
    }
    D_8007AE58->g0 = shade;
    D_8007AE58->b0 = shade;
    if (active != 0) {
        ((PrimitiveTag *)D_8007AE58)->address = ((GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables))->org[1].p;
        ((GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables))->org[1].p = (unsigned int)D_8007AE58;
    } else {
        ((PrimitiveTag *)D_8007AE58)->address = ((GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables))->org[8186].p;
        ((GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables))->org[8186].p = (unsigned int)D_8007AE58;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005D734
void func_8005D734(void)
{
    RECT rect;

    rect.x = 0x3dc;
    rect.y = 0x1c7;
    rect.w = 1;
    rect.h = 1;
    StoreImage(&rect, &D_8007AE60);
    rect.x = 0x3d1;
    rect.w = 11;
    MoveImage(&rect, 0x3d2, 0x1c7);
    rect.x = 0x3d1;
    rect.w = 1;
    LoadImage(&rect, &D_8007AE60);
    DrawSync(0);
}

// FUNCTION: MAIN_SEL.BIN:0x8005D7D0
void func_8005D7D0(unsigned long *image)
{
    RECT rect;

    image++;
    if (*image++ & 8) {
        image++;
        rect.x = (short)*image;
        rect.y = ((unsigned short *)image)[1];
        image++;
        rect.w = (short)*image;
        rect.h = ((unsigned short *)image)[1];
        image++;
        LoadImage(&rect, image);
        image += rect.h * rect.w / 2;
    }
    image++;
    rect.x = (short)*image;
    rect.y = ((unsigned short *)image)[1];
    image++;
    rect.w = (short)*image;
    rect.h = ((unsigned short *)image)[1];
    image++;
    if (rect.w > 0 && rect.h > 0) {
        LoadImage(&rect, image);
    }
    DrawSync(0);
}

// FUNCTION: MAIN_SEL.BIN:0x8005D8C4
int func_8005D8C4(void)
{
    /* The frame reserves 40 bytes; only the first 16 halfwords are copied. */
    short offsets[20];
    int index;

    *(SelectionScreenOffsets *)offsets = D_80079EDC;

    if (D_8007AC18 == 15) {
        D_8007AC18 = 0;
    }
    index = D_8007AC18;
    D_8007AC18 = index + 1;
    D_80058C00.screen.y = offsets[index];
    return D_8007AC18 == 15;
}

// FUNCTION: MAIN_SEL.BIN:0x8005D9B4
int func_8005D9B4(GsOT *tables, RECT *rect, short direction, short slot, POLY_FT4 *quad)
{
    MATRIX matrix;
    SVECTOR top_left, top_right, bottom_left, bottom_right;
    SVECTOR corner;
    short buffer;

    buffer = GsGetActiveBuff();
    if (D_8007AE90[slot] == 10) {
        D_8007AEF0[slot].vx = 0;
        D_8007AEF0[slot].vy = 0;
        D_8007AEF0[slot].vz = 0;
        D_8007AE90[slot] = 0;
        D_8007AECC[slot] = rect->w;
        D_8007AED8[slot] = rect->h;
        D_8007AE9C[slot] = rect->x + 160;
        D_8007AEA8[slot] = rect->y + 120;
        D_8007AEB4[slot] = (160 - (D_8007AE9C[slot] + (short)(D_8007AECC[slot] / 2))) / 10;
        D_8007AEC0[slot] = (120 - (D_8007AEA8[slot] + (short)(D_8007AED8[slot] / 2))) / 10;
        if (direction == 0) {
            D_8007AEE4[slot] = 0;
        } else {
            D_8007AEE4[slot] = 140;
        }
    }
    if (direction == 0) {
        D_8007AEF0[slot].vz += 410;
        D_8007AEE4[slot] += 14;
    } else {
        D_8007AEF0[slot].vz -= 410;
        D_8007AEE4[slot] -= 14;
    }
    RotMatrix(&D_8007AEF0[slot], &matrix);
    corner.vx = -(short)(D_8007AECC[slot] / 2) - D_8007AEE4[slot];
    corner.vy = -(short)(D_8007AED8[slot] / 2) - D_8007AEE4[slot];
    corner.vz = 0;
    ApplyMatrixSV(&matrix, &corner, &top_left);
    corner.vx = (short)(D_8007AECC[slot] / 2) + D_8007AEE4[slot];
    corner.vy = -(short)(D_8007AED8[slot] / 2) - D_8007AEE4[slot];
    corner.vz = 0;
    ApplyMatrixSV(&matrix, &corner, &top_right);
    corner.vx = -(short)(D_8007AECC[slot] / 2) - D_8007AEE4[slot];
    corner.vy = (short)(D_8007AED8[slot] / 2) + D_8007AEE4[slot];
    corner.vz = 0;
    ApplyMatrixSV(&matrix, &corner, &bottom_left);
    corner.vx = (short)(D_8007AECC[slot] / 2) + D_8007AEE4[slot];
    corner.vy = (short)(D_8007AED8[slot] / 2) + D_8007AEE4[slot];
    corner.vz = 0;
    ApplyMatrixSV(&matrix, &corner, &bottom_right);
    quad->r0 = 127;
    quad->g0 = 127;
    quad->b0 = 127;
    if (direction == 0) {
        quad->x0 = top_left.vx + (short)(D_8007AE9C[slot] - 160) + (short)(D_8007AECC[slot] / 2) + D_8007AE90[slot] * D_8007AEB4[slot];
        quad->y0 = top_left.vy + (short)(D_8007AEA8[slot] - 120) + (short)(D_8007AED8[slot] / 2) + D_8007AE90[slot] * D_8007AEC0[slot];
        quad->x1 = top_right.vx + (short)(D_8007AE9C[slot] - 160) + (short)(D_8007AECC[slot] / 2) + D_8007AE90[slot] * D_8007AEB4[slot];
        quad->y1 = top_right.vy + (short)(D_8007AEA8[slot] - 120) + (short)(D_8007AED8[slot] / 2) + D_8007AE90[slot] * D_8007AEC0[slot];
        quad->x2 = bottom_left.vx + (short)(D_8007AE9C[slot] - 160) + (short)(D_8007AECC[slot] / 2) + D_8007AE90[slot] * D_8007AEB4[slot];
        quad->y2 = bottom_left.vy + (short)(D_8007AEA8[slot] - 120) + (short)(D_8007AED8[slot] / 2) + D_8007AE90[slot] * D_8007AEC0[slot];
        quad->x3 = bottom_right.vx + (short)(D_8007AE9C[slot] - 160) + (short)(D_8007AECC[slot] / 2) + D_8007AE90[slot] * D_8007AEB4[slot];
        quad->y3 = bottom_right.vy + (short)(D_8007AEA8[slot] - 120) + (short)(D_8007AED8[slot] / 2) + D_8007AE90[slot] * D_8007AEC0[slot];
    } else {
        quad->x0 = top_left.vx + (short)(D_8007AE9C[slot] - 160) + (short)(D_8007AECC[slot] / 2) + (10 - D_8007AE90[slot]) * D_8007AEB4[slot];
        quad->y0 = top_left.vy + (short)(D_8007AEA8[slot] - 120) + (short)(D_8007AED8[slot] / 2) + (10 - D_8007AE90[slot]) * D_8007AEC0[slot];
        quad->x1 = top_right.vx + (short)(D_8007AE9C[slot] - 160) + (short)(D_8007AECC[slot] / 2) + (10 - D_8007AE90[slot]) * D_8007AEB4[slot];
        quad->y1 = top_right.vy + (short)(D_8007AEA8[slot] - 120) + (short)(D_8007AED8[slot] / 2) + (10 - D_8007AE90[slot]) * D_8007AEC0[slot];
        quad->x2 = bottom_left.vx + (short)(D_8007AE9C[slot] - 160) + (short)(D_8007AECC[slot] / 2) + (10 - D_8007AE90[slot]) * D_8007AEB4[slot];
        quad->y2 = bottom_left.vy + (short)(D_8007AEA8[slot] - 120) + (short)(D_8007AED8[slot] / 2) + (10 - D_8007AE90[slot]) * D_8007AEC0[slot];
        quad->x3 = bottom_right.vx + (short)(D_8007AE9C[slot] - 160) + (short)(D_8007AECC[slot] / 2) + (10 - D_8007AE90[slot]) * D_8007AEB4[slot];
        quad->y3 = bottom_right.vy + (short)(D_8007AEA8[slot] - 120) + (short)(D_8007AED8[slot] / 2) + (10 - D_8007AE90[slot]) * D_8007AEC0[slot];
    }
    ((PrimitiveTag *)quad)->address = ((GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables))->org[1].p;
    ((GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables))->org[1].p = (unsigned int)quad;
    if (++D_8007AE90[slot] == 10) {
        if (direction == 1) {
            if (slot < 4) {
                func_80015B70(7, 127);
            }
        }
        return 1;
    }
    return 0;
}

// FUNCTION: MAIN_SEL.BIN:0x8005E3AC
void func_8005E3AC(void)
{
    short slot = 0;

    do {
        D_8007AE90[slot] = 10;
        slot++;
    } while (slot < 6);
}

// FUNCTION: MAIN_SEL.BIN:0x8005EB14
PACKET *func_8005EB14(GsOT *tables, PACKET *cursor, short selection)
{
    int mode = selection;

    cursor = func_8005EE0C(tables, cursor, mode);
    cursor = func_8005EB80(tables, cursor, mode);
    cursor = func_8005EFF8(tables, cursor, mode);
    cursor = func_8005F350(tables, cursor, mode);
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005EB80
PACKET *func_8005EB80(GsOT *tables, PACKET *cursor, int selection)
{
    short buffer;
    short column;
    short row;
    short active = selection;
    POLY_FT4 *poly;
    GsOT *ot;

    buffer = GsGetActiveBuff();
    column = 0;
    do {
        row = 0;
        do {
            D_8007AF24 = (POLY_FT4 *)cursor;
            cursor += sizeof(POLY_FT4);
            ((PrimitiveTag *)D_8007AF24)->length = 9;
            D_8007AF24->code = 0x2c;
            D_8007AF24->tpage = GetTPage(0, 0, 0x1c0, 0x100);
            D_8007AF24->clut = GetClut(800, 0x1c7);
            if (active != 0) {
                D_8007AF24->r0 = 0x4c;
                D_8007AF24->g0 = 0x4c;
                D_8007AF24->b0 = 0x4c;
            } else {
                D_8007AF24->r0 = 0x32;
                D_8007AF24->g0 = 0x32;
                D_8007AF24->b0 = 0x32;
            }
            D_8007AF24->u0 = 0xc0;
            D_8007AF24->v0 = 0xc0;
            D_8007AF24->u1 = 0xff;
            D_8007AF24->v1 = 0xc0;
            D_8007AF24->u2 = 0xc0;
            D_8007AF24->v2 = 0xff;
            D_8007AF24->u3 = 0xff;
            D_8007AF24->v3 = 0xff;
            poly = D_8007AF24;
            poly->x0 = column * 64 - 160;
            poly->y0 = row * 64 - 120;
            poly->x1 = column * 64 - 96;
            poly->y1 = row * 64 - 120;
            poly->x2 = column * 64 - 160;
            poly->y2 = row * 64 - 56;
            poly->x3 = column * 64 - 96;
            poly->y3 = row * 64 - 56;
            ot = (GsOT *)((short)buffer * sizeof(GsOT) + (unsigned int)tables);
            ((PrimitiveTag *)poly)->address = ot->org[8191].p;
            ot->org[8191].p = (unsigned int)poly;
            row++;
        } while (row < 4);
        column++;
    } while (column < 5);
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005EE0C
PACKET *func_8005EE0C(GsOT *tables, PACKET *cursor, int selection)
{
    short buffer;
    short active = selection;
    POLY_FT4 *poly;
    GsOT *ot;

    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007AF24 = cursor;
    ((PrimitiveTag *)D_8007AF24)->length = 9;
    D_8007AF24->code = 0x2c;
    D_8007AF24->tpage = GetTPage(1, 0, 0x200, 0x100);
    D_8007AF24->clut = GetClut(0x300, 0x1c5);
    cursor += sizeof(POLY_FT4);
    if (active != 0) {
        D_8007AF24->r0 = 0x4c;
        D_8007AF24->g0 = 0x4c;
        D_8007AF24->b0 = 0x4c;
    } else {
        D_8007AF24->r0 = 0x32;
        D_8007AF24->g0 = 0x32;
        D_8007AF24->b0 = 0x32;
    }
    D_8007AF24->u0 = 0;
    D_8007AF24->v0 = 0;
    D_8007AF24->u1 = 0x80;
    D_8007AF24->v1 = 0;
    D_8007AF24->u2 = 0;
    D_8007AF24->v2 = 0x40;
    D_8007AF24->u3 = 0x80;
    D_8007AF24->v3 = 0x40;
    poly = D_8007AF24;
    poly->x0 = 32;
    poly->y0 = -120;
    poly->x1 = 160;
    poly->y1 = -120;
    poly->x2 = 32;
    poly->y2 = -56;
    poly->x3 = 160;
    poly->y3 = -56;
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    ((PrimitiveTag *)poly)->address = ot->org[8191].p;
    ot->org[8191].p = (unsigned int)poly;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005EFF8
PACKET *func_8005EFF8(GsOT *tables, PACKET *cursor, int selection)
{
    short texture_x[3];
    short texture_y[3];
    short u[3];
    short v[3];
    short x[3];
    short y[3];
    short width[3];
    short height[3];
    short buffer;
    short index;
    short active = selection;
    POLY_FT4 *poly;
    GsOT *ot;

    texture_x[0] = 0x180;
    texture_y[0] = 0x100;
    u[0] = 0;
    v[0] = 0;
    x[0] = -160;
    y[0] = 24;
    width[0] = 128;
    height[0] = 96;
    texture_x[1] = 0x180;
    texture_y[1] = 0x100;
    u[1] = 0;
    v[1] = 96;
    x[1] = 32;
    y[1] = 40;
    width[1] = 128;
    height[1] = 80;
    texture_x[2] = 0x140;
    texture_y[2] = 0;
    u[2] = 0;
    v[2] = 0;
    x[2] = -32;
    y[2] = 56;
    width[2] = 64;
    height[2] = 64;
    buffer = GsGetActiveBuff();
    index = 0;
    do {
        D_8007AF24 = (POLY_FT4 *)cursor;
        cursor += sizeof(POLY_FT4);
        ((PrimitiveTag *)D_8007AF24)->length = 9;
        D_8007AF24->code = 0x2c;
        D_8007AF24->tpage = GetTPage(1, 0, texture_x[index], texture_y[index]);
        D_8007AF24->clut = GetClut(0x300, 0x1c1);
        if (active != 0) {
            D_8007AF24->r0 = 0x4c;
            D_8007AF24->g0 = 0x4c;
            D_8007AF24->b0 = 0x4c;
        } else {
            D_8007AF24->r0 = 0x32;
            D_8007AF24->g0 = 0x32;
            D_8007AF24->b0 = 0x32;
        }
        D_8007AF24->u0 = u[index];
        D_8007AF24->v0 = v[index];
        D_8007AF24->u1 = u[index] + width[index];
        D_8007AF24->v1 = v[index];
        D_8007AF24->u2 = u[index];
        D_8007AF24->v2 = v[index] + height[index];
        D_8007AF24->u3 = u[index] + width[index];
        D_8007AF24->v3 = v[index] + height[index];
        poly = D_8007AF24;
        poly->x0 = x[index];
        poly->y0 = y[index];
        poly->x1 = x[index] + width[index];
        poly->y1 = y[index];
        poly->x2 = x[index];
        poly->y2 = y[index] + height[index];
        poly->x3 = x[index] + width[index];
        poly->y3 = y[index] + height[index];
        ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
        ((PrimitiveTag *)poly)->address = ot->org[8189].p;
        ot->org[8189].p = (unsigned int)poly;
        index++;
    } while (index < 3);
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005F350
PACKET *func_8005F350(GsOT *tables, PACKET *cursor, int selection)
{
    short texture_x[8];
    short texture_y[8];
    short u[8];
    short v[8];
    short x[8];
    short y[8];
    short clut_x[8];
    short clut_y[8];
    short buffer;
    short active = selection;
    POLY_FT4 *poly;
    GsOT *ot;

    texture_x[0] = 0x140;
    texture_y[0] = 0;
    clut_x[0] = 0x310;
    clut_y[0] = 0x1cf;
    u[0] = 0;
    v[0] = 64;
    x[0] = -140;
    y[0] = 26;
    texture_x[1] = 0x140;
    texture_y[1] = 0;
    clut_x[1] = 0x320;
    clut_y[1] = 0x1cf;
    u[1] = 64;
    v[1] = 64;
    x[1] = -137;
    y[1] = 26;
    texture_x[2] = 0x140;
    texture_y[2] = 0;
    clut_x[2] = 0x330;
    clut_y[2] = 0x1cf;
    u[2] = 0;
    v[2] = 80;
    x[2] = -139;
    y[2] = 26;
    texture_x[3] = 0x140;
    texture_y[3] = 0;
    clut_x[3] = 0x340;
    clut_y[3] = 0x1cf;
    u[3] = 64;
    v[3] = 80;
    x[3] = -140;
    y[3] = 26;
    texture_x[4] = 0x140;
    texture_y[4] = 0;
    clut_x[4] = 0x350;
    clut_y[4] = 0x1cf;
    u[4] = 0;
    v[4] = 96;
    x[4] = -138;
    y[4] = 26;
    texture_x[5] = 0x140;
    texture_y[5] = 0;
    clut_x[5] = 0x360;
    clut_y[5] = 0x1cf;
    u[5] = 64;
    v[5] = 96;
    x[5] = -139;
    y[5] = 26;
    D_8007AF28++;
    if (D_8007AF28 > 11) {
        D_8007AF28 = 0;
    }
    buffer = GsGetActiveBuff();
    D_8007AF24 = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007AF24)->length = 9;
    D_8007AF24->code = 0x2c;
    D_8007AF24->tpage = GetTPage(0, 0, texture_x[D_8007AF28 / 2], texture_y[D_8007AF28 / 2]);
    D_8007AF24->clut = GetClut(clut_x[D_8007AF28 / 2], clut_y[D_8007AF28 / 2]);
    if (active != 0) {
        D_8007AF24->r0 = 0x4c;
        D_8007AF24->g0 = 0x4c;
        D_8007AF24->b0 = 0x4c;
    } else {
        D_8007AF24->r0 = 0x32;
        D_8007AF24->g0 = 0x32;
        D_8007AF24->b0 = 0x32;
    }
    D_8007AF24->u0 = u[D_8007AF28 / 2];
    D_8007AF24->v0 = v[D_8007AF28 / 2];
    D_8007AF24->u1 = u[D_8007AF28 / 2] + 64;
    D_8007AF24->v1 = v[D_8007AF28 / 2];
    D_8007AF24->u2 = u[D_8007AF28 / 2];
    D_8007AF24->v2 = v[D_8007AF28 / 2] + 16;
    D_8007AF24->u3 = u[D_8007AF28 / 2] + 64;
    D_8007AF24->v3 = v[D_8007AF28 / 2] + 16;
    poly = D_8007AF24;
    poly->x0 = x[D_8007AF28 / 2];
    poly->y0 = y[D_8007AF28 / 2];
    poly->x1 = x[D_8007AF28 / 2] + 64;
    poly->y1 = y[D_8007AF28 / 2];
    poly->x2 = x[D_8007AF28 / 2];
    poly->y2 = y[D_8007AF28 / 2] + 16;
    poly->x3 = x[D_8007AF28 / 2] + 64;
    poly->y3 = y[D_8007AF28 / 2] + 16;
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    ((PrimitiveTag *)poly)->address = ot->org[8186].p;
    ot->org[8186].p = (unsigned int)poly;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005F890
PACKET *func_8005F890(GsOT *tables, PACKET *cursor, int selection)
{
    short active = selection;

    if (D_800570E0 == 3) {
        if (((D_8007CDA6 & 8) || (D_8007CDA8 & 8)) && (active & 0xf) == 0) {
            if (D_8007CDAE & 0x2000) {
                func_80015B70(3, 127);
                D_800570C8 = func_80063AE8(D_800570C8, -1);
            } else if (D_8007CDAE & 0x8000) {
                func_80015B70(3, 127);
                D_800570C8 = func_80063AE8(D_800570C8, 1);
            }
            if (D_8007CDB0 & 0x2000) {
                func_80015B70(3, 127);
                D_800570D2[0] = func_80063AE8(D_800570D2[0], -1);
            } else if (D_8007CDB0 & 0x8000) {
                func_80015B70(3, 127);
                D_800570D2[0] = func_80063AE8(D_800570D2[0], 1);
            }
            if (D_800570C8 == D_800570D2[0] &&
                D_800570CC == D_800570D6 &&
                D_800570CE == D_800570CC) {
                D_800570D6++;
                if (D_800570D6 > 2) {
                    D_800570D6 = 0;
                }
            }
        }
    } else if ((D_800570E0 != 0 || D_800570DC == 0) && (D_8007CDA6 & 8) && active == 0) {
        if (D_8007CDAE & 0x2000) {
            func_80015B70(3, 127);
            D_800570C8 = func_80063AE8(D_800570C8, -1);
        } else if (D_8007CDAE & 0x8000) {
            func_80015B70(3, 127);
            D_800570C8 = func_80063AE8(D_800570C8, 1);
        }
    }
    if (D_800570EA != 0) {
        if (D_800570E0 != 0 && (unsigned int)((unsigned short)D_800570C8 - 2) < 2) {
            D_800570CE = D_800570CC;
        }
        if (D_800570EA != 0 && D_800570E0 != 0 && (unsigned int)((unsigned short)D_800570D2[0] - 2) < 2) {
            D_800570D8.low = D_800570D6;
        }
    }
    if (active & 0x3000) {
        if ((active & 0xf) == 0) {
            cursor = func_8006299C(tables, cursor, 4, 16, 10);
        } else {
            cursor = func_8006299C(tables, cursor, 4, 16, (short)active);
        }
    } else if ((short)active == 6) {
        cursor = func_8006299C(tables, cursor, 4, 16, 10);
        active = 11;
    } else {
        cursor = func_8006299C(tables, cursor, 4, 16, (short)active);
    }
    if (D_800570E0 == 3) {
        if ((active & 0xf) == 0) {
            cursor = func_80063414(tables, cursor, 152, 16, 10, D_800570C8);
            cursor = func_80063414(tables, cursor, 152, 51, 10, D_800570D2[0]);
            cursor = func_8005CB70(tables, cursor, 119, 7, 10, 0, 1);
            cursor = func_8005CB70(tables, cursor, 119, 42, 10, 1, 1);
        } else {
            cursor = func_80063414(tables, cursor, 152, 16, 11, D_800570C8);
            cursor = func_80063414(tables, cursor, 152, 51, 11, D_800570D2[0]);
            cursor = func_8005CB70(tables, cursor, 119, 7, 11, 0, 0);
            cursor = func_8005CB70(tables, cursor, 119, 42, 11, 1, 0);
        }
    } else {
        cursor = func_80062F94(tables, cursor, 122, 12, (short)active, D_800570C8);
        cursor = func_80063414(tables, cursor, 64, 54, (short)active, D_800570C8);
    }
    cursor = func_80062748(tables, cursor, active & 0xf);
    if (D_800570E0 == 4 && D_800570C8 == D_800570D2[0] &&
        D_800570CC == D_800570D6 &&
        D_800570CE == D_800570D8.low && D_8005AB5C == 2) {
        D_800570CC++;
        if (D_800570CC > 2) {
            D_800570CC = 0;
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005FE6C
void func_8005FE6C(GsOT *tables, short player)
{
    short settings[2];
    short result;
    short saved_player;
    int *mode;
    unsigned short selection;

    D_8007C028.y = -0x400;
    D_8007C028.z = 0x2400;
    D_8007C028.x = 0;
    D_8007C038[0] = 0;
    D_8007C038[1] = 0;
    D_8007C038[2] = 0;
    D_8007AF38[0] = D_800570C8;
    D_8007AF3C[0] = D_800570CC;
    D_8007AF3C[1] = ((SelectionHalfwords *)&D_800570CE)->low;
    D_8007AF38[1] = D_800570D2[0];
    D_8007AF3C[2] = ((SelectionHalfwords *)&D_800570D6)->low;
    D_8007AF3C[3] = D_800570D8.low;
    saved_player = player;
    func_80063EA0();
    func_80064674(D_8007AF38[player]);
    settings[0] = 0;
    settings[1] = 0;
    func_80063D18(settings, 0);
    func_80063D18(settings, 1);
    func_80063D18(settings, 2);
    func_80063D18(settings, 3);
    if (D_8007AF38[player] < 4) {
        func_80063D18(D_8007AF3C + player * 2, D_8007AF38[player]);
    }
    D_8007AFD4.x = -156;
    D_8007AFD4.y = -104;
    D_8007AFD4.w = 120;
    D_8007AFD4.h = 32;
    for (;;) {
        D_8007AF34 = (POLY_FT4 *)func_8005BF24(tables, D_80058ACC, 11);
        D_80058ACC = (PACKET *)(D_8007AF34 + 1);
        ((PrimitiveTag *)D_8007AF34)->length = 9;
        D_8007AF34->code = 0x2c;
        D_8007AF34->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        D_8007AF34->clut = GetClut(0x300, 0x1c2);
        D_8007AF34->u0 = 0;
        D_8007AF34->v0 = 0;
        D_8007AF34->u1 = 119;
        D_8007AF34->v1 = 0;
        D_8007AF34->u2 = 0;
        D_8007AF34->v2 = 31;
        D_8007AF34->u3 = 119;
        D_8007AF34->v3 = 31;
        if ((short)func_8005D9B4(tables, &D_8007AFD4, 0, 0, D_8007AF34) != 0) {
            break;
        }
        func_8005BC48(tables);
    }
    func_8005BC48(tables);
    mode = &D_800570E0;
    for (;;) {
        if (*mode != 0 || *(short *)((char *)mode - 4) == 0) {
            result = func_80060C8C(tables, saved_player);
            if (result == 0) {
                break;
            }
            if (D_8007AF38[saved_player] > 3) {
                break;
            }
        }
        result = func_800615F8(tables, saved_player);
        if ((*mode == 0 && *(short *)((char *)mode - 4) != 0) || result == 1) {
            break;
        }
        func_80063D18(D_8007AF3C + saved_player * 2, D_8007AF38[saved_player]);
    }
    if (result != 0) {
        D_800570C8 = D_8007AF38[0];
        D_800570CC = D_8007AF3C[0];
        D_800570CE = D_8007AF3C[1];
        D_800570D2[0] = D_8007AF38[1];
        D_800570D6 = D_8007AF3C[2];
        D_800570D8.low = D_8007AF3C[3];
    }
    result = 0;
    selection = 11;
    D_8007AFD4.x = -156;
    D_8007AFD4.y = -104;
    D_8007AFD4.w = 120;
    D_8007AFD4.h = 32;
    for (;;) {
        D_8007AF34 = (POLY_FT4 *)func_8005BF24(tables, D_80058ACC, selection);
        D_80058ACC = (PACKET *)(D_8007AF34 + 1);
        ((PrimitiveTag *)D_8007AF34)->length = 9;
        D_8007AF34->code = 0x2c;
        D_8007AF34->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        D_8007AF34->clut = GetClut(0x300, 0x1c2);
        D_8007AF34->u0 = 0;
        D_8007AF34->v0 = 0;
        D_8007AF34->u1 = 119;
        D_8007AF34->v1 = 0;
        D_8007AF34->u2 = 0;
        D_8007AF34->v2 = 31;
        D_8007AF34->u3 = 119;
        D_8007AF34->v3 = 31;
        if (result != 0) {
            if ((short)func_8005D8C4() != 0) {
                func_8005BC48(tables);
                return;
            }
        } else {
            result = func_8005D9B4(tables, &D_8007AFD4, 1, 0, D_8007AF34);
        }
        func_8005BC48(tables);
        if (result != 0) {
            selection = 6;
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8006040C
void func_8006040C(unsigned long *assets)
{
    SelectionSetupTable table;
    SelectionSetupPairs pairs;
    short i;
    short j;
    int color64;
    int color127;
    int code;

    table = D_80079F20;
    pairs = D_80079F74;
    color64 = 64;
    color127 = 127;
    code = 96;
    D_8007AFBC = color64;
    D_8007AFC0 = 0;
    D_8007AFBD = color127;
    D_8007AFC1 = 0;
    D_8007AFBE = color127;
    D_8007AFC2 = color127;
    D_8007AFC4 = code;
    D_8007AFC6 = code;
    D_8007AFC8 = 0;
    D_8007AFC5 = color127;
    D_8007AFC9 = color127;
    D_8007AFCA = 0;
    D_8007AFCC = 192;
    D_8007AFD0 = color127;
    D_8007AFCD = color64;
    D_8007AFD1 = 0;
    D_8007AFCE = color64;
    D_8007AFD2 = 0;
    for (i = 0; i < 6; i++) {
        D_8007AF50[0][i] = table.values[0][i];
        D_8007AF50[1][i] = table.values[1][i];
        D_8007AF50[2][i] = table.values[2][i];
        D_8007AF50[3][i] = table.values[3][i];
        D_8007AF50[4][i] = table.values[4][i];
        D_8007AF50[5][i] = table.values[5][i];
        D_8007AF50[6][i] = table.values[6][i];
        D_8007AFA4[i][0] = pairs.values[i][0];
        D_8007AFA4[i][1] = pairs.values[i][1];
    }
    D_8007AF44[0] = 3;
    D_8007AF44[1] = 4;
    D_8007AF44[2] = 5;
    D_8007AF44[3] = 6;
    D_8007AF44[4] = 7;
    D_8007AF44[5] = 0;
    D_8007C0B0[0] = assets + assets[1];
    D_8007C0E0[0] = assets + assets[2];
    D_8007C0B0[1] = assets + assets[3];
    D_8007C0E0[1] = assets + assets[4];
    D_8007C0B0[2] = assets + assets[5];
    D_8007C0E0[2] = assets + assets[6];
    D_8007C0B0[3] = assets + assets[10];
    D_8007C0E0[3] = assets + assets[11];
    D_8007C0B0[4] = assets + assets[12];
    D_8007C0E0[4] = assets + assets[13];
    D_8007C0B0[5] = assets + assets[14];
    D_8007C0E0[5] = assets + assets[15];
    D_8007C0B0[6] = assets + assets[19];
    D_8007C0E0[6] = assets + assets[20];
    D_8007C0B0[7] = assets + assets[21];
    D_8007C0E0[7] = assets + assets[22];
    D_8007C0B0[8] = assets + assets[23];
    D_8007C0E0[8] = assets + assets[24];
    D_8007C0B0[9] = assets + assets[28];
    D_8007C0E0[9] = assets + assets[29];
    D_8007C0B0[10] = assets + assets[30];
    D_8007C0E0[10] = assets + assets[31];
    D_8007C0B0[11] = assets + assets[32];
    D_8007C0E0[11] = assets + assets[33];
    D_8007C110[0] = assets + assets[9];
    D_8007C110[1] = assets + assets[18];
    D_8007C110[2] = assets + assets[27];
    D_8007C110[3] = assets + assets[36];
    D_8007C110[4] = assets + assets[39];
    D_8007C110[5] = assets + assets[42];
    D_8007C110[6] = assets + assets[45];
    for (i = 0; i < 7; i++) {
        GsMapModelingData(D_8007C110[i] + 1);
    }
    D_8007C12C[0] = assets + assets[7];
    D_8007C148[0] = assets + assets[8];
    D_8007C12C[1] = assets + assets[16];
    D_8007C148[1] = assets + assets[17];
    D_8007C12C[2] = assets + assets[25];
    D_8007C148[2] = assets + assets[26];
    D_8007C12C[3] = assets + assets[34];
    D_8007C148[3] = assets + assets[35];
    D_8007C12C[4] = assets + assets[37];
    D_8007C148[4] = assets + assets[38];
    D_8007C12C[5] = assets + assets[40];
    D_8007C148[5] = assets + assets[41];
    D_8007C12C[6] = assets + assets[43];
    D_8007C148[6] = assets + assets[44];
    GsInitCoordinate2(0, &D_8007AFDC);
    for (i = 0; i < 7; i++) {
        D_8007C078[i][0] = D_8007C12C[i];
        D_8007C078[i][1] = D_8007C148[i];
    }
    for (i = 0; i < 7; i++) {
        for (j = 0; j < 2; j++) {
            D_8007C040[i][j] = D_8007C078[i][j][1];
            D_8007C05C[i][j] = D_8007C078[i][j][3];
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80062250
PACKET *func_80062250(GsOT *tables, PACKET *cursor, unsigned short player, short *settings, short show_heading)
{
    short i;

    if (show_heading != 0) {
        cursor = func_8006299C(tables, cursor, 4, 16, 10);
    }
    cursor = func_80062F94(tables, cursor, 220, 16, 10, D_8007AF38[(short)player]);
    cursor = func_80063414(tables, cursor, 257, 58, 10, D_8007AF38[(short)player]);
    for (i = 0; i < 6; i++) {
        cursor = func_8005C8F0(tables, cursor, D_8007AFA4[i][0], D_8007AFA4[i][1], D_8007AF44[i]);
        if (i < 3) {
            cursor = func_8005C36C(tables, cursor, (short)(D_8007AFA4[i][0] + 80), D_8007AFA4[i][1], settings[i], 0, &D_8007AFBC + (short)(i % 3) * 8);
        } else {
            cursor = func_8005C36C(tables, cursor, D_8007AFA4[i][0], D_8007AFA4[i][1], settings[i], 1, &D_8007AFBC + (short)(i % 3) * 8);
        }
    }
    D_80058ACC = cursor;
    func_80064830(tables, D_8007AF38[(short)player], 0, 1, &D_8007C028, D_8007C038);
    return D_80058ACC;
}

// FUNCTION: MAIN_SEL.BIN:0x800624A8
PACKET *func_800624A8(GsOT *tables, PACKET *cursor, unsigned short player, short show_heading)
{
    short i;

    if (show_heading != 0) {
        cursor = func_8006299C(tables, cursor, 4, 16, 10);
        cursor = func_80062DD0(tables, cursor);
    }
    cursor = func_80062F94(tables, cursor, 220, 16, 10, D_8007AF38[(short)player]);
    cursor = func_80063414(tables, cursor, 257, 58, 10, D_8007AF38[(short)player]);
    for (i = 0; i < 6; i++) {
        cursor = func_8005C8F0(tables, cursor, D_8007AFA4[i][0], D_8007AFA4[i][1], D_8007AF44[i]);
        if (i < 3) {
            cursor = func_8005C36C(tables, cursor, (short)(D_8007AFA4[i][0] + 80), D_8007AFA4[i][1], (short)(D_8007AF50[D_8007AF38[(short)player]][i] * 9), 0, &D_8007AFBC + (short)(i % 3) * 8);
        } else {
            cursor = func_8005C36C(tables, cursor, D_8007AFA4[i][0], D_8007AFA4[i][1], (short)(D_8007AF50[D_8007AF38[(short)player]][i] * 9), 1, &D_8007AFBC + (short)(i % 3) * 8);
        }
    }
    D_80058ACC = cursor;
    func_80064830(tables, D_8007AF38[(short)player], 0, 1, &D_8007C028, D_8007C038);
    return D_80058ACC;
}

// FUNCTION: MAIN_SEL.BIN:0x80062748
PACKET *func_80062748(GsOT *tables, PACKET *cursor, short selection)
{
    short buffer;
    POLY_FT4 *poly;
    GsOT *ot;
    POLY_FT4 *linked;

    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007AF34 = cursor;
    ((PrimitiveTag *)D_8007AF34)->length = 9;
    D_8007AF34->code = 0x2c;
    D_8007AF34->tpage = GetTPage(0, 0, 0x200, 0x100);
    D_8007AF34->clut = GetClut(0x330, 0x1c7);
    cursor += sizeof(POLY_FT4);
    D_8007AF34->u0 = 0;
    D_8007AF34->v0 = 0x40;
    D_8007AF34->u1 = 0xd0;
    D_8007AF34->v1 = 0x40;
    D_8007AF34->u2 = 0;
    D_8007AF34->v2 = 0xa0;
    D_8007AF34->u3 = 0xd0;
    D_8007AF34->v3 = 0xa0;
    poly = D_8007AF34;
    poly->x0 = -156;
    poly->y0 = -118;
    poly->x1 = 52;
    poly->y1 = -118;
    poly->x2 = -156;
    poly->y2 = -22;
    poly->x3 = 52;
    poly->y3 = -22;
    if (selection == 0 || selection == 10) {
        poly->code &= 0xfd;
        D_8007AF34->r0 = 127;
        D_8007AF34->g0 = 127;
        D_8007AF34->b0 = 127;
    } else if (selection == 11) {
        poly->code |= 2;
        D_8007AF34->r0 = 50;
        D_8007AF34->g0 = 50;
        D_8007AF34->b0 = 50;
    } else {
        poly->code |= 2;
        D_8007AF34->r0 = 76;
        D_8007AF34->g0 = 76;
        D_8007AF34->b0 = 76;
    }
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    linked = D_8007AF34;
    ((PrimitiveTag *)linked)->address = ot->org[8190].p;
    ot->org[8190].p = (unsigned int)linked;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80062DD0
PACKET *func_80062DD0(GsOT *tables, PACKET *cursor)
{
    short buffer;
    POLY_FT4 *poly;
    GsOT *ot;
    POLY_FT4 *linked;

    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007AF34 = cursor;
    ((PrimitiveTag *)D_8007AF34)->length = 9;
    D_8007AF34->code = 0x2c;
    D_8007AF34->tpage = GetTPage(0, 0, 0x240, 0x100);
    cursor += sizeof(POLY_FT4);
    D_8007AF34->clut = GetClut(0x3f0, 0x1cf);
    D_8007AF34->u0 = 0x50;
    D_8007AF34->v0 = 0x18;
    D_8007AF34->u1 = 0xa0;
    D_8007AF34->v1 = 0x18;
    D_8007AF34->u2 = 0x50;
    D_8007AF34->v2 = 0x30;
    D_8007AF34->u3 = 0xa0;
    D_8007AF34->v3 = 0x30;
    poly = D_8007AF34;
    poly->x0 = -80;
    poly->y0 = -96;
    poly->x1 = 0;
    poly->y1 = -96;
    poly->x2 = -80;
    poly->y2 = -72;
    poly->x3 = 0;
    poly->y3 = -72;
    poly->r0 = 127;
    D_8007AF34->g0 = 127;
    D_8007AF34->b0 = 127;
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    linked = D_8007AF34;
    ((PrimitiveTag *)linked)->address = ot->org[8184].p;
    ot->org[8184].p = (unsigned int)linked;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80062F94
PACKET *func_80062F94(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item)
{
    short page_x[8];
    short page_y[8];
    short u[8];
    short v[8];
    short clut_x[8];
    short clut_y[8];
    short buffer;
    POLY_FT4 *poly;

    page_x[0] = 0x140;
    page_y[0] = 0x100;
    clut_x[0] = 0x300;
    clut_y[0] = 0x1c8;
    u[0] = 0x0;
    v[0] = 0x50;
    page_x[1] = 0x140;
    page_y[1] = 0x100;
    clut_x[1] = 0x300;
    clut_y[1] = 0x1c9;
    u[1] = 0x40;
    v[1] = 0x50;
    page_x[2] = 0x140;
    page_y[2] = 0x100;
    clut_x[2] = 0x300;
    clut_y[2] = 0x1cb;
    u[2] = 0x40;
    v[2] = 0xa0;
    page_x[3] = 0x140;
    page_y[3] = 0x100;
    clut_x[3] = 0x300;
    clut_y[3] = 0x1ca;
    u[3] = 0x0;
    v[3] = 0xa0;
    page_x[4] = 0x140;
    page_y[4] = 0x100;
    clut_x[4] = 0x300;
    clut_y[4] = 0x1cd;
    u[4] = 0x40;
    v[4] = 0x0;
    page_x[5] = 0x140;
    page_y[5] = 0x100;
    clut_x[5] = 0x300;
    clut_y[5] = 0x1cc;
    u[5] = 0x0;
    v[5] = 0x0;
    page_x[6] = 0x180;
    page_y[6] = 0x100;
    clut_x[6] = 0x300;
    clut_y[6] = 0x1ce;
    u[6] = 0x0;
    v[6] = 0xb0;
    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007AF34 = cursor;
    ((PrimitiveTag *)D_8007AF34)->length = 9;
    D_8007AF34->code = 0x2c;
    D_8007AF34->tpage = GetTPage(1, 0, page_x[item], page_y[item]);
    D_8007AF34->clut = GetClut(clut_x[item], clut_y[item]);
    cursor += sizeof(POLY_FT4);
    if (item == 6) {
        D_8007AF34->u0 = u[6];
        D_8007AF34->v0 = v[6];
        D_8007AF34->u1 = u[6] + 0x3f;
        D_8007AF34->v1 = v[6];
        D_8007AF34->u2 = u[6];
        D_8007AF34->v2 = v[6] + 0x4f;
        D_8007AF34->u3 = u[6] + 0x3f;
        D_8007AF34->v3 = v[6] + 0x4f;
    } else {
        D_8007AF34->u0 = u[item];
        D_8007AF34->v0 = v[item];
        D_8007AF34->u1 = u[item] + 0x40;
        D_8007AF34->v1 = v[item];
        D_8007AF34->u2 = u[item];
        D_8007AF34->v2 = v[item] + 0x50;
        D_8007AF34->u3 = u[item] + 0x40;
        D_8007AF34->v3 = v[item] + 0x50;
    }
    poly = D_8007AF34;
    poly->x0 = x - 0xa0;
    poly->y0 = y - 0x78;
    poly->x1 = x - 0x60;
    poly->y1 = y - 0x78;
    poly->x2 = x - 0xa0;
    poly->y2 = y - 0x28;
    poly->x3 = x - 0x60;
    poly->y3 = y - 0x28;
    if (selection == 0 || selection == 10) {
        poly->r0 = 127;
        D_8007AF34->g0 = 127;
        D_8007AF34->b0 = 127;
        ((PrimitiveTag *)D_8007AF34)->address = tables[buffer].org[8184].p;
        tables[buffer].org[8184].p = (unsigned int)D_8007AF34;
    } else if (selection == 11) {
        poly->r0 = 50;
        D_8007AF34->g0 = 50;
        D_8007AF34->b0 = 50;
        ((PrimitiveTag *)D_8007AF34)->address = tables[buffer].org[8188].p;
        tables[buffer].org[8188].p = (unsigned int)D_8007AF34;
    } else {
        poly->r0 = 76;
        D_8007AF34->g0 = 76;
        D_8007AF34->b0 = 76;
        ((PrimitiveTag *)D_8007AF34)->address = tables[buffer].org[8188].p;
        tables[buffer].org[8188].p = (unsigned int)D_8007AF34;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80063414
PACKET *func_80063414(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item)
{
    short u[8];
    short v[8];
    short buffer;
    POLY_FT4 *poly;

    u[0] = 0x50;
    v[0] = 0xa0;
    u[1] = 0xb0;
    v[1] = 0xa0;
    u[2] = 0x80;
    v[2] = 0xa0;
    u[3] = 0x50;
    v[3] = 0xc0;
    u[4] = 0x80;
    v[4] = 0xc0;
    u[5] = 0xb0;
    v[5] = 0xc0;
    u[6] = 0x80;
    v[6] = 0xe0;
    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007AF34 = cursor;
    ((PrimitiveTag *)D_8007AF34)->length = 9;
    D_8007AF34->code = 0x2c;
    D_8007AF34->tpage = GetTPage(0, 0, 0x140, 0);
    cursor += sizeof(POLY_FT4);
    D_8007AF34->clut = GetClut(0x300, 0x1d0);
    if (item == 6) {
        D_8007AF34->u0 = u[6];
        D_8007AF34->v0 = v[6];
        D_8007AF34->u1 = u[6] + 0x2f;
        D_8007AF34->v1 = v[6];
        D_8007AF34->u2 = u[6];
        D_8007AF34->v2 = v[6] + 0x1f;
        D_8007AF34->u3 = u[6] + 0x2f;
        D_8007AF34->v3 = v[6] + 0x1f;
    } else {
        D_8007AF34->u0 = u[item];
        D_8007AF34->v0 = v[item];
        D_8007AF34->u1 = u[item] + 0x30;
        D_8007AF34->v1 = v[item];
        D_8007AF34->u2 = u[item];
        D_8007AF34->v2 = v[item] + 0x20;
        D_8007AF34->u3 = u[item] + 0x30;
        D_8007AF34->v3 = v[item] + 0x20;
    }
    poly = D_8007AF34;
    poly->x0 = x - 0xa0;
    poly->y0 = y - 0x78;
    poly->x1 = x - 0x70;
    poly->y1 = y - 0x78;
    poly->x2 = x - 0xa0;
    poly->y2 = y - 0x58;
    poly->x3 = x - 0x70;
    poly->y3 = y - 0x58;
    if (selection == 0 || selection == 10) {
        poly->r0 = 127;
        D_8007AF34->g0 = 127;
        D_8007AF34->b0 = 127;
        ((PrimitiveTag *)D_8007AF34)->address = tables[buffer].org[8183].p;
        tables[buffer].org[8183].p = (unsigned int)D_8007AF34;
    } else {
        poly->r0 = 76;
        D_8007AF34->g0 = 76;
        D_8007AF34->b0 = 76;
        ((PrimitiveTag *)D_8007AF34)->address = tables[buffer].org[8183].p;
        tables[buffer].org[8183].p = (unsigned int)D_8007AF34;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006375C
POLY_FT4 *func_8006375C(GsOT *tables, POLY_FT4 *cursor, short variant)
{
    short page_x[4];
    short page_y[4];
    short u[4];
    short v[4];
    short clut_x[4];
    short clut_y[4];
    short x[4];
    short y[4];
    short width[4];
    short height[4];
    short buffer;
    short i;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    page_x[0] = 0x140;
    page_y[0] = 0;
    clut_x[0] = 0x3b0;
    clut_y[0] = 0x1cf;
    u[0] = 0;
    v[0] = 0x90;
    width[0] = 0x30;
    height[0] = 0x10;
    page_x[1] = 0x140;
    page_y[1] = 0;
    clut_x[1] = 0x3b0;
    clut_y[1] = 0x1cf;
    u[1] = 0x30;
    v[1] = 0x90;
    width[1] = 0x30;
    height[1] = 0x10;
    if (variant == 0) {
        x[0] = -0x18;
        y[1] = -0x60;
        u[2] = 0x40;
        y[0] = 0x10;
        x[1] = 0;
        v[2] = 0xd0;
    } else {
        x[1] = -0x18;
        y[1] = -0x20;
        y[0] = -0x60;
        u[2] = 0x40;
        x[0] = 0;
        v[2] = 0xe0;
    }
    page_x[2] = 0x140;
    clut_x[2] = 0x310;
    clut_y[2] = 0x1d0;
    x[2] = 0x30;
    y[2] = -0x60;
    page_y[2] = 0;
    width[2] = 0x10;
    height[2] = 0x10;
    buffer = GsGetActiveBuff();
    i = 0;
    do {
        D_8007AF34 = cursor++;
        *((unsigned char *)D_8007AF34 + 3) = 9;
        D_8007AF34->code = 0x2c;
        D_8007AF34->tpage = GetTPage(0, 0, page_x[i], page_y[i]);
        D_8007AF34->clut = GetClut(clut_x[i], clut_y[i]);
        D_8007AF34->u0 = u[i];
        D_8007AF34->v0 = v[i];
        D_8007AF34->u1 = u[i] + width[i];
        D_8007AF34->v1 = v[i];
        D_8007AF34->u2 = u[i];
        D_8007AF34->v2 = v[i] + height[i];
        D_8007AF34->u3 = u[i] + width[i];
        D_8007AF34->v3 = v[i] + height[i];
        poly = D_8007AF34;
        poly->x0 = x[i];
        poly->y0 = y[i];
        poly->x1 = x[i] + width[i];
        poly->y1 = y[i];
        poly->x2 = x[i];
        poly->y2 = y[i] + height[i];
        poly->x3 = x[i] + width[i];
        poly->y3 = y[i] + height[i];
        poly->r0 = 127;
        D_8007AF34->g0 = 127;
        D_8007AF34->b0 = 127;
        ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
        linked = D_8007AF34;
        ((PrimitiveTag *)linked)->address = ot->org[1].p;
        ot->org[1].p = (unsigned int)linked;
        i++;
    } while (i < 3);
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80063AE8
short func_80063AE8(short selection, int direction)
{
    short choices[7];
    unsigned short *mask;
    short count = 0;
    unsigned short i;

    for (i = 0; (short)i < 7; i++) {
        choices[(short)i] = -1;
        mask = &D_80057100;
        if ((*mask >> (short)i) & 1) {
            choices[count] = i;
            count++;
        }
    }

    count = 0;
    while (1) {
        if ((short)choices[count] == selection) break;
        count++;
    }
    if ((short)direction < 0) {
        count++;
        if (D_800570E0 == 2 || D_800570E0 == 8 || D_800570E0 == 5 ||
            D_800570E0 == 3 || D_800570E0 == 4) {
            if (count >= 7) {
                count = 0;
            }
            if ((short)choices[count] < 0) {
                count = 0;
            }
        } else if (D_800570E0 == 7) {
            if (choices[count] == 6) {
                count = 0;
            }
            if ((short)choices[count] < 0) {
                count = 0;
            }
        } else {
            if (count >= 4) {
                count = 0;
            }
        }
    } else {
        count--;
        if (count < 0) {
            if (D_800570E0 == 2 || D_800570E0 == 8 || D_800570E0 == 5 ||
                D_800570E0 == 3 || D_800570E0 == 4) {
                count = 6;
                while (1) {
                    if ((short)choices[count] > 0) break;
                    count--;
                }
            } else if (D_800570E0 == 7) {
                count = 6;
                while (1) {
                    if ((short)choices[count] > 0) break;
                    count--;
                }
                if (choices[count] == 6) {
                    count--;
                }
            } else {
                count = 3;
            }
        }
    }
    return choices[count];
}

// FUNCTION: MAIN_SEL.BIN:0x80063EA0
void func_80063EA0(void)
{
    GsF_LIGHT lights[3];
    short i;

    lights[0].vx = 0;
    lights[0].vy = 1;
    lights[0].vz = 1;
    lights[0].r = 0x60;
    lights[0].g = 0x60;
    lights[0].b = 0x60;
    lights[1].vx = 0;
    lights[1].vy = 0;
    lights[1].vz = 1;
    lights[1].r = 0x40;
    lights[1].g = 0x40;
    lights[1].b = 0x40;
    lights[2].vx = 0;
    lights[2].vy = -1;
    lights[2].vz = 1;
    lights[2].r = 0x20;
    lights[2].g = 0x20;
    lights[2].b = 0x20;
    for (i = 0; i < 3; i++) {
        GsSetFlatLight(i, &lights[i]);
    }
    GsSetAmbient(0x800, 0x800, 0x800);
}

// FUNCTION: MAIN_SEL.BIN:0x80064674
void func_80064674(short selection)
{
    short chosen = 0;
    short i;

    func_80074D10(&D_8007B02C, D_8007B038, D_8007B218, D_8007BB78, 30);
    func_80074E20(0, D_8007C078[(short)selection][0] + 2, &D_8007B02C,
                   D_8007AC1C, D_8007C110[(short)selection] + 1, 0);
    for (i = 0; i < 30; i++) {
        if (D_8007B038[i].id != -1 && D_8007B038[i].coordinate->super == 0) {
            chosen = i;
            break;
        }
    }
    D_8007B038[chosen].coordinate->super = &D_8007AFDC;
    func_800647CC((short)selection, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x800647CC
void func_800647CC(short selection, short variant)
{
    D_8007C164 = D_8007C078[selection][variant] + 2;
    D_8007C168 = D_8007C05C[selection][variant];
}

// FUNCTION: MAIN_SEL.BIN:0x80064830
int func_80064830(GsOT *tables, short selection, short variant, short mode,
                  SelectionCameraPosition *position, short *rotation)
{
    short buffer;
    short i;
    MATRIX matrix;

    buffer = GsGetActiveBuff();
    if (mode == 0) {
        D_8007C164 = func_80074E20(D_8007C168, D_8007C164, &D_8007B02C,
                                  D_8007AC1C, D_8007C110[selection] + 1, 2);
    }
    matrix = D_80058E20;
    RotMatrix((SVECTOR *)rotation, &matrix);
    D_8007AFDC.coord = matrix;
    D_8007AFDC.coord.t[0] = position->x;
    D_8007AFDC.coord.t[1] = position->y;
    D_8007AFDC.coord.t[2] = position->z;
    D_8007AFDC.flg = 0;
    for (i = 0; i < 30; i++) {
        D_8007B038[i].coordinate->flg = 0;
        if (D_8007B038[i].id != -1 && D_8007B038[i].unknown_08 != 0) {
            GsGetLs(D_8007B038[i].coordinate, &matrix);
            GsSetLsMatrix(&matrix);
            GsSetLightMatrix(&matrix);
            GsSortObject4((GsDOBJ2 *)&D_8007B038[i], &tables[buffer], 1,
                          (unsigned long *)0x1F800000);
        }
    }
    if (mode == 0) {
        D_8007C168++;
        if (D_8007C168 == D_8007C05C[selection][variant] + D_8007C040[selection][variant]) {
            D_8007C168--;
            return 0;
        }
        return 1;
    }
    return 0;
}

// FUNCTION: MAIN_SEL.BIN:0x80064B04
PACKET *func_80064B04(GsOT *tables, PACKET *cursor, int selection)
{
    int index;
    int updated;
    SelectionDrawContext context;
    int mode;
    int sample;
    int volume;
    unsigned short pressed;

    D_8007C1B4 = -1;
    if (D_8005AB5C == 2) {
        index = 0;
        pressed = 0;
        func_8005D7D0(D_8007C188[D_800570DC]);
    } else {
        index = D_8007CDA6 | D_8007CDA8;
        pressed = D_8007CDAE | D_8007CDB0;
    }
    context.state = &D_800570E0;
    if (*context.state != 0 && (index & 8) && (short)selection == 2) {
        index = (unsigned short)D_800570DC - D_8007C1BC;
        if (pressed & 0x8000) {
            if ((short)index == 0) {
                goto draw;
            }
            sample = 3;
            volume = 127;
            updated = index - 1;
        } else {
            if (!(pressed & 0x2000) || (short)index == D_8007C1B8 - 1) {
                goto draw;
            }
            sample = 3;
            volume = 127;
            updated = index + 1;
        }
        func_80015B70(sample, volume);
        func_8005D7D0(D_8007C188[(short)updated]);
        updated += D_8007C1BC;
        D_800570DC = updated;
        mode = *context.state;
        if ((unsigned int)(mode - 2) < 2 || mode == 4) {
            if (D_800570DE != 10) {
                D_800570DE = updated;
            }
        }
    }
draw:
    if ((short)selection == 7) {
        cursor = func_80066B00(tables, cursor, 12, 82, 10);
        selection = 11;
    } else {
        cursor = func_80066B00(tables, cursor, 12, 82, (short)selection);
    }
    cursor = func_8006688C(tables, cursor, 7, 81, (short)selection);
    context.tables = tables;
    return func_80066F44(context.tables, cursor, 87, 89, (short)selection);
}

// FUNCTION: MAIN_SEL.BIN:0x80065BE8
void func_80065BE8(unsigned long *assets)
{
    unsigned long *models[10];
    SelectionModelColors colors;
    short i;

    colors = D_8007A0B8;
    switch (D_800570E0) {
    case 0:
        models[0] = assets + assets[8];
        models[1] = assets + assets[10];
        D_8007C188[0] = assets + assets[9];
        D_8007C188[1] = assets + assets[11];
        D_8007C1B8 = 2;
        D_8007C1BC = D_800570DC;
        break;
    case 2:
    case 3:
    case 4:
        models[0] = assets + assets[8];
        models[1] = assets + assets[10];
        models[2] = assets + assets[12];
        models[3] = assets + assets[14];
        models[4] = assets + assets[16];
        models[5] = assets + assets[18];
        models[6] = assets + assets[20];
        models[7] = assets + assets[22];
        models[8] = assets + assets[24];
        models[9] = assets + assets[26];
        D_8007C188[0] = assets + assets[9];
        D_8007C188[1] = assets + assets[11];
        D_8007C188[2] = assets + assets[13];
        D_8007C188[3] = assets + assets[15];
        D_8007C188[4] = assets + assets[17];
        D_8007C188[5] = assets + assets[19];
        D_8007C188[6] = assets + assets[21];
        D_8007C188[7] = assets + assets[23];
        D_8007C188[8] = assets + assets[25];
        D_8007C188[9] = assets + assets[27];
        if (D_800570EE != 0) {
            D_8007C1B8 = D_800570FE;
        } else {
            D_8007C1B8 = D_800570FC;
        }
        D_8007C1BC = 0;
        break;
    case 5:
        models[0] = assets + assets[8];
        models[1] = assets + assets[10];
        models[2] = assets + assets[12];
        D_8007C188[0] = assets + assets[9];
        D_8007C188[1] = assets + assets[11];
        D_8007C188[2] = assets + assets[13];
        D_8007C1B8 = 3;
        D_8007C1BC = 10;
        break;
    case 7:
        models[0] = assets + assets[8];
        D_8007C188[0] = assets + assets[9];
        D_8007C1B8 = 1;
        D_8007C1BC = 14;
        break;
    case 8:
        models[0] = assets + assets[8];
        D_8007C188[0] = assets + assets[9];
        D_8007C1B8 = 1;
        D_8007C1BC = 15;
        break;
    }
    func_8005D7D0(D_8007C188[D_800570DC - (short)D_8007C1BC]);
    D_8007C1C0 = func_8001F1A0(D_8007C1B8 * sizeof(GsDOBJ2));
    D_8007C1C4 = func_8001F1A0(D_8007C1B8 * sizeof(GsCOORDINATE2));
    for (i = 0; i < D_8007C1B8; i++) {
        if (D_800570E0 == 0 && i == 1) {
            D_8007C1F8 = 0;
            D_8007C1FC = 0;
            D_8007C200 = 1;
            D_8007C208 = 0;
            D_8007C20C = 0;
            D_8007C210 = 1;
            D_8007C218 = 0;
            D_8007C21C = 0;
            D_8007C220 = 1;
            D_8007C204 = colors.rgb[10][0];
            D_8007C205 = colors.rgb[10][1];
            D_8007C206 = colors.rgb[10][2];
            D_8007C214 = colors.rgb[10][0];
            D_8007C215 = colors.rgb[10][1];
            D_8007C216 = colors.rgb[10][2];
            D_8007C224 = colors.rgb[10][0];
            D_8007C225 = colors.rgb[10][1];
            D_8007C226 = colors.rgb[10][2];
        } else {
            D_8007C1C8[i][0].vx = 0;
            D_8007C1C8[i][0].vy = 0;
            D_8007C1C8[i][0].vz = 1;
            D_8007C1C8[i][0].r = colors.rgb[(short)D_8007C1BC + i][0];
            D_8007C1C8[i][0].g = colors.rgb[(short)D_8007C1BC + i][1];
            D_8007C1C8[i][0].b = colors.rgb[(short)D_8007C1BC + i][2];
            D_8007C1C8[i][1].vx = 0;
            D_8007C1C8[i][1].vy = 0;
            D_8007C1C8[i][1].vz = 1;
            D_8007C1C8[i][1].r = colors.rgb[(short)D_8007C1BC + i][0];
            D_8007C1C8[i][1].g = colors.rgb[(short)D_8007C1BC + i][1];
            D_8007C1C8[i][1].b = colors.rgb[(short)D_8007C1BC + i][2];
            D_8007C1C8[i][2].vx = 0;
            D_8007C1C8[i][2].vy = 0;
            D_8007C1C8[i][2].vz = 1;
            D_8007C1C8[i][2].r = colors.rgb[(short)D_8007C1BC + i][0];
            D_8007C1C8[i][2].g = colors.rgb[(short)D_8007C1BC + i][1];
            D_8007C1C8[i][2].b = colors.rgb[(short)D_8007C1BC + i][2];
        }
        GsMapModelingData(models[i] + 1);
        GsInitCoordinate2(0, &D_8007C1C4[i]);
        GsLinkObject4((unsigned long)(models[i] + 3), &D_8007C1C0[i], 0);
        D_8007C1C0[i].coord2 = &D_8007C1C4[i];
        D_8007C1C0[i].attribute = 0;
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80066468
PACKET *func_80066468(GsOT *tables, PACKET *cursor, short y, short mode, short show_heading)
{
    if (show_heading != 0) {
        cursor = func_80066B00(tables, cursor, 8, (short)(y + 16), 10);
    }
    cursor = func_8006688C(tables, cursor, 3, (short)(y + 15), 10);
    cursor = func_80066F44(tables, cursor, 83, (short)(y + 23), 10);
    switch (mode) {
    case 0:
        if (D_8007C1B0 == (short)D_8007C1BC) {
            cursor = func_8005E3F0(tables, cursor, D_8007AC50[(short)D_8007C1BC], 16, (short)(y + 80), 1, 1);
            cursor = func_8006733C(tables, cursor, y);
            cursor = func_80067B8C(tables, cursor, y);
        } else {
            cursor = func_8005E3F0(tables, cursor, D_8007AC50[D_8007AC90[(short)D_8007C1BC]], 16, (short)(y + 80), 1, 1);
            cursor = func_80067EF8(tables, cursor, y);
            cursor = func_800682DC(tables, cursor, y);
        }
        break;
    case 2:
    case 3:
    case 4:
        cursor = func_8005E3F0(tables, cursor, D_8007AC50[D_8007C1B0], 16, (short)(y + 80), 1, 1);
        cursor = func_8006733C(tables, cursor, y);
        cursor = func_80067B8C(tables, cursor, y);
        if (D_800570EE == 0) {
            cursor = func_80067168(tables, cursor, y);
        }
        break;
    case 5:
        cursor = func_8005E3F0(tables, cursor, D_8007AC50[D_8007C1B0], 16, (short)(y + 80), 1, 1);
        cursor = func_80067EF8(tables, cursor, y);
        cursor = func_800682DC(tables, cursor, y);
        cursor = func_80067168(tables, cursor, y);
        break;
    case 7:
        cursor = func_8005E3F0(tables, cursor, D_8007AC50[D_8007C1B0], 16, (short)(y + 80), 1, 1);
        cursor = func_80068618(tables, cursor, y);
        cursor = func_80068A4C(tables, cursor, y);
        cursor = func_80067168(tables, cursor, y);
        break;
    case 8:
        cursor = func_8005E3F0(tables, cursor, D_8007AC50[D_8007C1B0], 16, (short)(y + 80), 1, 1);
        cursor = func_80068D80(tables, cursor, y);
        cursor = func_80068FB0(tables, cursor, y);
        break;
    }
    D_80058ACC = cursor;
    func_80069350(tables, &D_8007C3A8, &D_8007C3B8);
    return D_80058ACC;
}

// FUNCTION: MAIN_SEL.BIN:0x8006688C
PACKET *func_8006688C(GsOT *tables, PACKET *cursor, short x, short y, short selection)
{
    short buffer;
    POLY_FT4 *poly;
    GsOT *ot;

    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007C184 = cursor;
    ((PrimitiveTag *)D_8007C184)->length = 9;
    D_8007C184->code = 0x2c;
    D_8007C184->tpage = GetTPage(0, 0, 0x200, 0x100);
    D_8007C184->clut = GetClut(0x340, 0x1c7);
    D_8007C184->u0 = 0;
    D_8007C184->v0 = 0xa0;
    D_8007C184->u1 = 0xcf;
    D_8007C184->v1 = 0xa0;
    D_8007C184->u2 = 0;
    D_8007C184->v2 = 0xff;
    D_8007C184->u3 = 0xcf;
    D_8007C184->v3 = 0xff;
    poly = D_8007C184;
    poly->x0 = x - 0xa0;
    poly->y0 = y - 0x78;
    poly->x1 = x + 0x30;
    poly->y1 = y - 0x78;
    poly->x2 = x - 0xa0;
    poly->y2 = y - 0x18;
    poly->x3 = x + 0x30;
    poly->y3 = y - 0x18;
    cursor += sizeof(POLY_FT4);
    if (selection == 2 || selection == 10) {
        poly->code &= 0xfd;
        D_8007C184->r0 = 0x7f;
        D_8007C184->g0 = 0x7f;
        D_8007C184->b0 = 0x7f;
    } else if (selection == 11) {
        poly->code |= 2;
        D_8007C184->r0 = 0x32;
        D_8007C184->g0 = 0x32;
        D_8007C184->b0 = 0x32;
    } else {
        poly->code |= 2;
        D_8007C184->r0 = 0x4c;
        D_8007C184->g0 = 0x4c;
        D_8007C184->b0 = 0x4c;
    }
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    ((PrimitiveTag *)D_8007C184)->address = ot->org[8190].p;
    ot->org[8190].p = (unsigned int)D_8007C184;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80066F44
PACKET *func_80066F44(GsOT *tables, PACKET *cursor, short x, short y, short selection)
{
    short buffer;
    POLY_FT4 *poly;
    GsOT *ot;

    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007C184 = cursor;
    ((PrimitiveTag *)D_8007C184)->length = 9;
    D_8007C184->code = 0x2c;
    D_8007C184->tpage = GetTPage(1, 0, 0x240, 0x100);
    D_8007C184->clut = GetClut(0x300, 0x1c6);
    D_8007C184->u0 = 0;
    D_8007C184->v0 = 0x80;
    D_8007C184->u1 = 0x70;
    D_8007C184->v1 = 0x80;
    D_8007C184->u2 = 0;
    D_8007C184->v2 = 0xd0;
    D_8007C184->u3 = 0x70;
    D_8007C184->v3 = 0xd0;
    poly = D_8007C184;
    poly->x0 = x - 0xa0;
    poly->y0 = y - 0x78;
    poly->x1 = x - 0x30;
    poly->y1 = y - 0x78;
    poly->x2 = x - 0xa0;
    poly->y2 = y - 0x28;
    poly->x3 = x - 0x30;
    poly->y3 = y - 0x28;
    cursor += sizeof(POLY_FT4);
    if (selection == 2 || selection == 10) {
        poly->r0 = 0x7f;
        D_8007C184->g0 = 0x7f;
        D_8007C184->b0 = 0x7f;
    } else if (selection == 11) {
        poly->r0 = 0x32;
        D_8007C184->g0 = 0x32;
        D_8007C184->b0 = 0x32;
    } else {
        poly->r0 = 0x4c;
        D_8007C184->g0 = 0x4c;
        D_8007C184->b0 = 0x4c;
    }
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    ((PrimitiveTag *)D_8007C184)->address = ot->org[8188].p;
    ot->org[8188].p = (unsigned int)D_8007C184;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80067168
PACKET *func_80067168(GsOT *tables, PACKET *cursor, short y)
{
    short buffer;
    POLY_FT4 *poly;
    GsOT *ot;
    POLY_FT4 *linked;

    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007C184 = cursor;
    ((PrimitiveTag *)D_8007C184)->length = 9;
    D_8007C184->code = 0x2c;
    D_8007C184->tpage = GetTPage(0, 0, 0x180, 0);
    cursor += sizeof(POLY_FT4);
    D_8007C184->clut = GetClut(0x360, 0x1d2);
    D_8007C184->u0 = 0xd0;
    D_8007C184->v0 = 0x64;
    D_8007C184->u1 = 0xf8;
    D_8007C184->v1 = 0x64;
    D_8007C184->u2 = 0xd0;
    D_8007C184->v2 = 0x74;
    D_8007C184->u3 = 0xf8;
    D_8007C184->v3 = 0x74;
    poly = D_8007C184;
    poly->x0 = 0x5a;
    poly->y0 = y + 0x58;
    poly->x1 = 0x82;
    poly->y1 = y + 0x58;
    poly->x2 = 0x5a;
    poly->y2 = y + 0x68;
    poly->x3 = 0x82;
    poly->y3 = y + 0x68;
    poly->r0 = 0x7f;
    D_8007C184->g0 = 0x7f;
    D_8007C184->b0 = 0x7f;
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    linked = D_8007C184;
    ((PrimitiveTag *)linked)->address = ot->org[8188].p;
    ot->org[8188].p = (unsigned int)linked;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006733C
PACKET *func_8006733C(GsOT *tables, PACKET *cursor, short y)
{
    char text[16];
    SelectionStatTable scores = D_8007A174;
    SelectionStatTable speeds = D_8007A188;
    SelectionStatTable distances = D_8007A19C;
    SelectionTimeTable times = D_8007A1B0;
    unsigned int value;
    unsigned int limit;
    unsigned int total_time;
    short row;

    if (D_8007C1B4 != D_8007C1B0) {
        D_8007C174 = 0;
        D_8007C1B4 = D_8007C1B0;
    }
    value = D_8007C174 * 3;
    if ((unsigned int)scores.values[D_8007C1B0] < value)
        value = scores.values[D_8007C1B0];
    sprintf(text, D_8007A1EC, (short)value);
    cursor = func_8005E3F0(tables, cursor, text, 0x100, (short)(y + 0x17), 1, 1);

    value = D_8007C174 >> 3;
    if ((unsigned int)speeds.values[D_8007C1B0] < value)
        value = speeds.values[D_8007C1B0];
    sprintf(text, D_8007A1F0, (short)((short)value / 10), (short)((short)value % 10));
    cursor = func_8005E3F0(tables, cursor, text, 0x108, (short)(y + 0x2b), 1, 1);

    value = D_8007C174 / 9;
    if ((unsigned int)distances.values[D_8007C1B0] < value)
        value = distances.values[D_8007C1B0];
    sprintf(text, D_8007A1F0, (short)((short)value / 10), (short)((short)value % 10));
    cursor = func_8005E3F0(tables, cursor, text, 0x108, (short)(y + 0x3f), 1, 1);

    value = D_8007C174 * 70;
    if (card_game_records[D_8007C1B0].words[3] < value)
        value = card_game_records[D_8007C1B0].words[3];
    sprintf(text, D_8007A1F8, (short)(value / 60000), (short)(value / 1000 - (value / 60000) * 60), (short)(value % 1000));
    row = y + 0x6f;
    cursor = func_8005E3F0(tables, cursor, text, 0xf5, row, 1, 1);
    if (((int)D_80057108 >> D_8007C1B0) & 1)
        cursor = func_8006917C(tables, cursor, row);

    value = D_8007C174 * 2;
    limit = (short)card_game_records[D_8007C1B0].words[12];
    if (limit < value)
        value = limit;
    sprintf(text, D_8007A1EC, (short)value);
    row = y + 0x80;
    cursor = func_8005E3F0(tables, cursor, text, 0xfb, row, 1, 1);
    if (((int)D_8005710A >> D_8007C1B0) & 1)
        cursor = func_8006917C(tables, cursor, row);

    value = D_8007C174 * 2;
    limit = (short)card_game_records[D_8007C1B0].words[21];
    if (limit < value)
        value = limit;
    sprintf(text, D_8007A1EC, (short)value);
    row = y + 0x92;
    cursor = func_8005E3F0(tables, cursor, text, 0xfb, row, 1, 1);
    if (((int)D_8005710C >> D_8007C1B0) & 1)
        cursor = func_8006917C(tables, cursor, row);

    value = D_8007C174 * 70;
    total_time = times.values[D_8007C1B0][0] * 60000 + times.values[D_8007C1B0][1] * 1000 + times.values[D_8007C1B0][2];
    if (total_time < value)
        value = total_time;
    sprintf(text, D_8007A1F8, (short)(value / 60000), (short)(value / 1000 - (value / 60000) * 60), (short)(value % 1000));
    cursor = func_8005E3F0(tables, cursor, text, 0xe3, (short)(y + 0xb8), 1, 1);
    D_8007C174 += 0x100;
    if (D_8007C174 > 360000)
        D_8007C174 = 360000;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80067B8C
PACKET *func_80067B8C(GsOT *tables, PACKET *cursor, short y_offset)
{
    POLY_FT4 *quad_cursor = (POLY_FT4 *)cursor;
    short page_x[3];
    short page_y[3];
    short clut_x[3];
    short clut_y[3];
    short u[3];
    short v[3];
    short width[3];
    short height[3];
    short x[3];
    short y[3];
    short buffer;
    short i;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    page_x[0] = 0x180;
    page_y[0] = 0;
    clut_x[0] = 0x300;
    clut_y[0] = 0x1d4;
    u[0] = 0;
    v[0] = 0;
    x[0] = 0x30;
    y[0] = -0x68;
    width[0] = 0x68;
    height[0] = 0x46;
    page_x[1] = 0x180;
    page_y[1] = 0;
    clut_x[1] = 0x320;
    clut_y[1] = 0x1d4;
    u[1] = 0;
    v[1] = 0x46;
    x[1] = 0x30;
    y[1] = -0x22;
    width[1] = 0x68;
    height[1] = 0x50;
    page_x[2] = 0x180;
    page_y[2] = 0;
    clut_x[2] = 0x330;
    clut_y[2] = 0x1d4;
    u[2] = 0;
    v[2] = 0x96;
    x[2] = 0x30;
    y[2] = 0x2e;
    width[2] = 0x68;
    height[2] = 0x22;
    buffer = GsGetActiveBuff();
    i = 0;
    do {
        D_8007C184 = quad_cursor++;
        *((unsigned char *)D_8007C184 + 3) = 9;
        D_8007C184->code = 0x2c;
        D_8007C184->tpage = GetTPage(0, 0, page_x[i], page_y[i]);
        D_8007C184->clut = GetClut(clut_x[i], clut_y[i]);
        D_8007C184->u0 = u[i];
        D_8007C184->v0 = v[i];
        D_8007C184->u1 = u[i] + width[i];
        D_8007C184->v1 = v[i];
        D_8007C184->u2 = u[i];
        D_8007C184->v2 = v[i] + height[i];
        D_8007C184->u3 = u[i] + width[i];
        D_8007C184->v3 = v[i] + height[i];
        poly = D_8007C184;
        poly->x0 = x[i];
        poly->y0 = y[i] + y_offset;
        poly->x1 = x[i] + width[i];
        poly->y1 = y[i] + y_offset;
        poly->x2 = x[i];
        poly->y2 = y_offset + (y[i] + height[i]);
        poly->x3 = x[i] + width[i];
        poly->y3 = y_offset + (y[i] + height[i]);
        poly->r0 = 0x7f;
        D_8007C184->g0 = 0x7f;
        D_8007C184->b0 = 0x7f;
        ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
        linked = D_8007C184;
        ((PrimitiveTag *)linked)->address = ot->org[8188].p;
        ot->org[8188].p = (unsigned int)linked;
        i++;
    } while (i < 3);
    return (PACKET *)quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80067EF8
PACKET *func_80067EF8(GsOT *tables, PACKET *cursor, short y)
{
    char text[16];
    SelectionResultTable scores = D_8007A208;
    SelectionResultTable speeds = D_8007A210;
    unsigned int value;
    unsigned int limit;

    if (D_8007C1B4 != D_8007C1B0) {
        D_8007C178 = 0;
        D_8007C1B4 = D_8007C1B0;
    }
    value = D_8007C178 >> 3;
    if (D_800570E0 == 0)
        limit = scores.values[D_8007AC90[(short)D_8007C1BC] - 10];
    else
        limit = scores.values[D_8007C1B0 - (short)D_8007C1BC];
    if (limit < value)
        value = limit;
    sprintf(text, D_8007A1EC, (short)value);
    cursor = func_8005E3F0(tables, cursor, text, 0x100, (short)(y + 0x17), 1, 1);

    value = D_8007C178 / 12;
    if (D_800570E0 == 0)
        limit = speeds.values[D_8007AC90[(short)D_8007C1BC] - 10];
    else
        limit = speeds.values[D_8007C1B0 - (short)D_8007C1BC];
    if (limit < value)
        value = limit;
    sprintf(text, D_8007A1F0, (short)((short)value / 10), (short)((short)value % 10));
    cursor = func_8005E3F0(tables, cursor, text, 0x108, (short)(y + 0x2b), 1, 1);

    sprintf(text, D_8007A218);
    cursor = func_8005E3F0(tables, cursor, text, 0x108, (short)(y + 0x3f), 1, 1);

    value = D_8007C178 / 6;
    if (D_800570E0 == 0) {
        limit = D_8007AC90[(short)D_8007C1BC];
        limit -= 10;
    }
    else
        limit = D_8007C1B0 - (short)D_8007C1BC;
    limit = (short)card_game_results[limit].words[0];
    if (limit < value)
        value = limit;
    sprintf(text, D_8007A1EC, (short)value);
    cursor = func_8005E3F0(tables, cursor, text, 0xf8, (short)(y + 0x65), 1, 1);
    D_8007C178 += 0x100;
    if (D_8007C178 > 360000)
        D_8007C178 = 360000;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800682DC
PACKET *func_800682DC(GsOT *tables, PACKET *cursor, short y_offset)
{
    POLY_FT4 *quad_cursor = (POLY_FT4 *)cursor;
    short page_x[2];
    short page_y[2];
    short clut_x[2];
    short clut_y[2];
    short u[2];
    short v[2];
    short width[2];
    short height[2];
    short x[2];
    short y[2];
    short buffer;
    short i;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    page_x[0] = 0x180;
    page_y[0] = 0;
    clut_x[0] = 0x300;
    clut_y[0] = 0x1d4;
    u[0] = 0;
    v[0] = 0;
    x[0] = 0x30;
    y[0] = -0x68;
    width[0] = 0x68;
    height[0] = 0x46;
    page_x[1] = 0x180;
    page_y[1] = 0;
    clut_x[1] = 0x340;
    clut_y[1] = 0x1d0;
    u[1] = 0x68;
    v[1] = 0x96;
    x[1] = 0x30;
    y[1] = -0x22;
    width[1] = 0x68;
    height[1] = 0x22;
    buffer = GsGetActiveBuff();
    i = 0;
    do {
        D_8007C184 = quad_cursor++;
        *((unsigned char *)D_8007C184 + 3) = 9;
        D_8007C184->code = 0x2c;
        D_8007C184->tpage = GetTPage(0, 0, page_x[i], page_y[i]);
        D_8007C184->clut = GetClut(clut_x[i], clut_y[i]);
        D_8007C184->u0 = u[i];
        D_8007C184->v0 = v[i];
        D_8007C184->u1 = u[i] + width[i];
        D_8007C184->v1 = v[i];
        D_8007C184->u2 = u[i];
        D_8007C184->v2 = v[i] + height[i];
        D_8007C184->u3 = u[i] + width[i];
        D_8007C184->v3 = v[i] + height[i];
        poly = D_8007C184;
        poly->x0 = x[i];
        poly->y0 = y[i] + y_offset;
        poly->x1 = x[i] + width[i];
        poly->y1 = y[i] + y_offset;
        poly->x2 = x[i];
        poly->y2 = y_offset + (y[i] + height[i]);
        poly->x3 = x[i] + width[i];
        poly->y3 = y_offset + (y[i] + height[i]);
        poly->r0 = 0x7f;
        D_8007C184->g0 = 0x7f;
        D_8007C184->b0 = 0x7f;
        ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
        linked = D_8007C184;
        ((PrimitiveTag *)linked)->address = ot->org[8188].p;
        ot->org[8188].p = (unsigned int)linked;
        i++;
    } while (i < 2);
    return (PACKET *)quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80068618
PACKET *func_80068618(GsOT *tables, PACKET *cursor, short y)
{
    char text[16];
    unsigned int value;
    short row;

    value = D_8007C17C / 10;
    if (value > 800)
        value = 800;
    sprintf(text, D_8007A220, (short)value);
    cursor = func_8005E3F0(tables, cursor, text, 0x10a, (short)(y + 0x1a), 1, 1);

    value = D_8007C17C / 120;
    if (value > 20)
        value = 20;
    sprintf(text, D_8007A224, (short)value);
    cursor = func_8005E3F0(tables, cursor, text, 0x112, (short)(y + 0x32), 1, 1);

    value = D_8007C17C / 33;
    if (value > 83)
        value = 83;
    sprintf(text, D_8007A224, (short)value);
    cursor = func_8005E3F0(tables, cursor, text, 0x112, (short)(y + 0x4a), 1, 1);

    value = D_8007C17C / 120;
    if (value > 20)
        value = 20;
    sprintf(text, D_8007A224, (short)value);
    cursor = func_8005E3F0(tables, cursor, text, 0x115, (short)(y + 0x62), 1, 1);

    value = D_8007C17C / 100;
    if (value > 26)
        value = 26;
    sprintf(text, D_8007A224, (short)value);
    cursor = func_8005E3F0(tables, cursor, text, 0x112, (short)(y + 0x7c), 1, 1);

    value = D_8007C17C / 350;
    if (value > 7)
        value = 7;
    sprintf(text, D_8007A228, (short)value);
    row = y + 0x93;
    cursor = func_8005E3F0(tables, cursor, text, 0xf6, row, 1, 1);

    value = D_8007C17C / 36;
    if (value > 85)
        value = 85;
    sprintf(text, D_8007A224, (short)value);
    cursor = func_8005E3F0(tables, cursor, text, 0x120, row, 1, 1);

    value = D_8007C17C / 6;
    if ((unsigned int)(short)card_game_progress.words[0] < value)
        value = (short)card_game_progress.words[0];
    sprintf(text, D_8007A1F0, (short)((short)value / 10), (short)((short)value % 10));
    cursor = func_8005E3F0(tables, cursor, text, 0xf8, (short)(y + 0xb5), 1, 1);
    D_8007C17C += 0x100;
    if (D_8007C17C > 360000)
        D_8007C17C = 360000;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80068A4C
PACKET *func_80068A4C(GsOT *tables, PACKET *cursor, short y_offset)
{
    POLY_FT4 *quad_cursor = (POLY_FT4 *)cursor;
    short page_x[4];
    short page_y[4];
    short clut_x[4];
    short clut_y[4];
    short u[4];
    short v[4];
    short width[4];
    short height[4];
    short x[4];
    short y[4];
    short buffer;
    short i;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    page_x[0] = 0x180;
    page_y[0] = 0;
    clut_x[0] = 0x330;
    clut_y[0] = 0x1d0;
    u[0] = 0x68;
    v[0] = 0;
    x[0] = 0x30;
    y[0] = -0x68;
    width[0] = 0x68;
    height[0] = 0x96;
    page_x[1] = 0x180;
    page_y[1] = 0;
    clut_x[1] = 0x340;
    clut_y[1] = 0x1d0;
    u[1] = 0x68;
    v[1] = 0x96;
    x[1] = 0x30;
    y[1] = 0x2e;
    width[1] = 0x68;
    height[1] = 0x22;
    buffer = GsGetActiveBuff();
    i = 0;
    do {
        D_8007C184 = quad_cursor++;
        *((unsigned char *)D_8007C184 + 3) = 9;
        D_8007C184->code = 0x2c;
        D_8007C184->tpage = GetTPage(0, 0, page_x[i], page_y[i]);
        D_8007C184->clut = GetClut(clut_x[i], clut_y[i]);
        D_8007C184->u0 = u[i];
        D_8007C184->v0 = v[i];
        D_8007C184->u1 = u[i] + width[i];
        D_8007C184->v1 = v[i];
        D_8007C184->u2 = u[i];
        D_8007C184->v2 = v[i] + height[i];
        D_8007C184->u3 = u[i] + width[i];
        D_8007C184->v3 = v[i] + height[i];
        poly = D_8007C184;
        poly->x0 = x[i];
        poly->y0 = y[i] + y_offset;
        poly->x1 = x[i] + width[i];
        poly->y1 = y[i] + y_offset;
        poly->x2 = x[i];
        poly->y2 = y_offset + (y[i] + height[i]);
        poly->x3 = x[i] + width[i];
        poly->y3 = y_offset + (y[i] + height[i]);
        poly->r0 = 0x7f;
        D_8007C184->g0 = 0x7f;
        D_8007C184->b0 = 0x7f;
        ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
        linked = D_8007C184;
        ((PrimitiveTag *)linked)->address = ot->org[8188].p;
        ot->org[8188].p = (unsigned int)linked;
        i++;
    } while (i < 2);
    return (PACKET *)quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80068D80
PACKET *func_80068D80(GsOT *tables, PACKET *cursor, short y)
{
    char text[16];
    unsigned int value;

    value = D_8007C180 * 3;
    if (value > 7833)
        value = 7833;
    sprintf(text, D_8007A230, (short)value);
    cursor = func_8005E3F0(tables, cursor, text, 0x108, (short)(y + 0x17), 1, 1);

    value = D_8007C180 >> 3;
    if (value > 360)
        value = 360;
    sprintf(text, D_8007A1F0, (short)((short)value / 10), (short)((short)value % 10));
    cursor = func_8005E3F0(tables, cursor, text, 0x108, (short)(y + 0x2b), 1, 1);

    value = D_8007C180 / 9;
    if (value > 124)
        value = 124;
    sprintf(text, D_8007A1F0, (short)((short)value / 10), (short)((short)value % 10));
    cursor = func_8005E3F0(tables, cursor, text, 0x108, (short)(y + 0x3f), 1, 1);

    D_8007C180 += 0x100;
    if (D_8007C180 > 360000)
        D_8007C180 = 360000;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80068FB0
PACKET *func_80068FB0(GsOT *tables, PACKET *cursor, short y)
{
    short buffer;
    POLY_FT4 *poly;
    GsOT *ot;
    POLY_FT4 *linked;

    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007C184 = cursor;
    ((PrimitiveTag *)D_8007C184)->length = 9;
    D_8007C184->code = 0x2c;
    D_8007C184->tpage = GetTPage(0, 0, 0x180, 0);
    cursor += sizeof(POLY_FT4);
    D_8007C184->clut = GetClut(0x300, 0x1d4);
    D_8007C184->u0 = 0;
    D_8007C184->v0 = 0;
    D_8007C184->u1 = 0x68;
    D_8007C184->v1 = 0;
    D_8007C184->u2 = 0;
    D_8007C184->v2 = 0x46;
    D_8007C184->u3 = 0x68;
    D_8007C184->v3 = 0x46;
    poly = D_8007C184;
    poly->x0 = 0x30;
    poly->y0 = y - 0x68;
    poly->x1 = 0x98;
    poly->y1 = y - 0x68;
    poly->x2 = 0x30;
    poly->y2 = y - 0x22;
    poly->x3 = 0x98;
    poly->y3 = y - 0x22;
    poly->r0 = 0x7f;
    D_8007C184->g0 = 0x7f;
    D_8007C184->b0 = 0x7f;
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    linked = D_8007C184;
    ((PrimitiveTag *)linked)->address = ot->org[8188].p;
    ot->org[8188].p = (unsigned int)linked;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006917C
PACKET *func_8006917C(GsOT *tables, PACKET *cursor, short y)
{
    short buffer;
    POLY_FT4 *poly;
    GsOT *ot;

    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007C184 = cursor;
    ((PrimitiveTag *)D_8007C184)->length = 9;
    D_8007C184->code = 0x2c;
    D_8007C184->tpage = GetTPage(0, 0, 0x140, 0);
    cursor += sizeof(POLY_FT4);
    D_8007C184->clut = GetClut(0x320, 0x1d0);
    D_8007C184->r0 = 0x7f;
    D_8007C184->g0 = 0x7f;
    D_8007C184->b0 = 0x7f;
    D_8007C184->u0 = 0x50;
    D_8007C184->v0 = 0xe0;
    D_8007C184->u1 = 0x60;
    D_8007C184->v1 = 0xe0;
    D_8007C184->u2 = 0x50;
    D_8007C184->v2 = 0xf0;
    D_8007C184->u3 = 0x60;
    D_8007C184->v3 = 0xf0;
    poly = D_8007C184;
    poly->x0 = 0x28;
    poly->y0 = y - 0x78;
    poly->x1 = 0x38;
    poly->y1 = y - 0x78;
    poly->x2 = 0x28;
    poly->y2 = y - 0x68;
    poly->x3 = 0x38;
    poly->y3 = y - 0x68;
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    ((PrimitiveTag *)poly)->address = ot->org[8187].p;
    ot->org[8187].p = (unsigned int)poly;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80069350
void func_80069350(GsOT *tables, VECTOR *position, SVECTOR *rotation)
{
    short buffer;
    MATRIX matrix;
    MATRIX light_matrix;

    buffer = GsGetActiveBuff();
    func_80069814(D_8007C1C8[D_8007C1B0 - (short)D_8007C1BC], 4);
    matrix = D_80058E20;
    RotMatrix(rotation, &matrix);
    TransMatrix(&matrix, position);
    D_8007C1C4[D_8007C1B0 - (short)D_8007C1BC].coord = matrix;
    D_8007C1C4[D_8007C1B0 - (short)D_8007C1BC].flg = 0;
    GsGetLs(&D_8007C1C4[D_8007C1B0 - (short)D_8007C1BC], &light_matrix);
    GsSetLsMatrix(&light_matrix);
    GsSetLightMatrix(&light_matrix);
    GsSortObject4(&D_8007C1C0[D_8007C1B0 - (short)D_8007C1BC], &tables[buffer], 1,
                  (unsigned long *)0x1F800000);
}

// FUNCTION: MAIN_SEL.BIN:0x80069534
int func_80069534(short mode)
{
    short result;
    RECT rect;
    short steps;
    short word;
    short pixel;
    short step;
    int color;
    int delta;

    rect.x = 0x300;
    rect.y = 0x1C6;
    rect.h = 1;
    rect.w = 0x100;
    if (D_8007ACA4 == 5) {
        StoreImage(&rect, D_8007C3C0);
        DrawSync(0);
        D_8007ACA4 = 0;
    }
    if (mode == 1) {
        steps = 4 - D_8007ACA4;
    } else {
        steps = D_8007ACA4;
    }
    for (word = 0; word < 256; word++) {
        D_8007C7C0[word] = 0;
        for (pixel = 0; pixel < 2; pixel++) {
            color = D_8007C3C0[word] << (pixel * 16);
            if (color & 0xFFFF0000) {
                color &= 0x7C000000;
                delta = -color / 4;
                for (step = 0; step < steps; step++) {
                    color += delta;
                }
                D_8007C7C0[word] |= (color & 0x7C000000) >> (pixel * 16);
                color = (D_8007C3C0[word] << (pixel * 16)) & 0x03E00000;
                delta = (0x02000000 - color) / 4;
                for (step = 0; step < steps; step++) {
                    color += delta;
                }
                D_8007C7C0[word] |= (color & 0x03E00000) >> (pixel * 16);
                color = (D_8007C3C0[word] << (pixel * 16)) & 0x001F0000;
                delta = -color / 4;
                for (step = 0; step < steps; step++) {
                    color += delta;
                }
                D_8007C7C0[word] |= (color & 0x001F0000) >> (pixel * 16);
            }
        }
    }
    D_8007ACA4++;
    if (D_8007ACA4 >= 5) {
        LoadImage(&rect, D_8007C3C0);
        result = 0;
    } else {
        LoadImage(&rect, D_8007C7C0);
        result = mode;
    }
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x80069814
void func_80069814(GsF_LIGHT *lights, short ambient_divisor)
{
    short i;
    int ambient;

    i = 0;
    do {
        GsSetFlatLight(i, &lights[i]);
        i++;
    } while (i < 3);
    ambient = 0x1000 / ambient_divisor;
    GsSetAmbient(ambient, ambient, ambient);
}

// FUNCTION: MAIN_SEL.BIN:0x8006A660
void func_8006A660(GsOT *tables, short player)
{
    short result;
    unsigned short selection;

    D_8007CCE4.x = 38;
    D_8007CCE4.y = -53;
    D_8007CCE4.w = 120;
    D_8007CCE4.h = 32;
    D_8007CC64 = D_800570CA;
    D_8007CC68 = card_extra_setting_4;
    D_8007CC66 = D_800570D4.low;
    D_8007CC6A = D_800570D8.high;
    for (;;) {
        D_8007CBD0 = (POLY_FT4 *)func_8005BF24(tables, D_80058ACC, 11);
        D_80058ACC = (PACKET *)(D_8007CBD0 + 1);
        ((PrimitiveTag *)D_8007CBD0)->length = 9;
        D_8007CBD0->code = 0x2c;
        D_8007CBD0->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        D_8007CBD0->clut = GetClut(0x300, 0x1c3);
        D_8007CBD0->u0 = 0;
        D_8007CBD0->v0 = 40;
        D_8007CBD0->u1 = 119;
        D_8007CBD0->v1 = 40;
        D_8007CBD0->u2 = 0;
        D_8007CBD0->v2 = 71;
        D_8007CBD0->u3 = 119;
        D_8007CBD0->v3 = 71;
        if ((short)func_8005D9B4(tables, &D_8007CCE4, 0, 2, D_8007CBD0) != 0) {
            break;
        }
        func_8005BC48(tables);
    }
    func_8005BC48(tables);
    for (;;) {
        result = func_8006AF98(tables, player);
        if (result == 0) {
            break;
        }
        result = func_8006CB9C(tables, player);
        if (result == 1) {
            break;
        }
    }
    if (result != 0) {
        D_800570CA = D_8007CC64;
        card_extra_setting_4 = D_8007CC68;
        D_800570D4.low = D_8007CC66;
        D_800570D8.high = D_8007CC6A;
    }
    result = 0;
    selection = 11;
    D_8007CCE4.x = 38;
    D_8007CCE4.y = -53;
    D_8007CCE4.w = 120;
    D_8007CCE4.h = 32;
    for (;;) {
        D_8007CBD0 = (POLY_FT4 *)func_8005BF24(tables, D_80058ACC, selection);
        D_80058ACC = (PACKET *)(D_8007CBD0 + 1);
        ((PrimitiveTag *)D_8007CBD0)->length = 9;
        D_8007CBD0->code = 0x2c;
        D_8007CBD0->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        D_8007CBD0->clut = GetClut(0x300, 0x1c3);
        D_8007CBD0->u0 = 0;
        D_8007CBD0->v0 = 40;
        D_8007CBD0->u1 = 119;
        D_8007CBD0->v1 = 40;
        D_8007CBD0->u2 = 0;
        D_8007CBD0->v2 = 71;
        D_8007CBD0->u3 = 119;
        D_8007CBD0->v3 = 71;
        if (result != 0) {
            if ((short)func_8005D8C4() != 0) {
                func_8005BC48(tables);
                return;
            }
        } else {
            result = func_8005D9B4(tables, &D_8007CCE4, 1, 2, D_8007CBD0);
        }
        func_8005BC48(tables);
        if (result != 0) {
            selection = 8;
        }
    }
}
// FUNCTION: MAIN_SEL.BIN:0x8006AA78
void func_8006AA78(unsigned long *assets)
{
    SelectionVertexTable vertices;
    SelectionQuadTable quads;
    SelectionQuadPairs pairs;
    short i;
    short j;
    int color64;
    int color127;
    int code;
    unsigned long *buffer;

    vertices = D_8007A234;
    quads = D_8007A258;
    pairs = D_8007A2A0;
    for (i = 0; i < 6; i++) {
        D_8007CCEC[i][0] = vertices.values[i][0];
        D_8007CCEC[i][1] = vertices.values[i][1];
        D_8007CCEC[i][2] = vertices.values[i][2];
    }
    color64 = 64;
    color127 = 127;
    code = 96;
    D_8007CCCC = color64;
    D_8007CCD0 = 0;
    D_8007CCCD = color127;
    D_8007CCD4 = code;
    D_8007CCD6 = code;
    D_8007CCD1 = 0;
    D_8007CCCE = color127;
    D_8007CCD2 = color127;
    D_8007CCD8 = 0;
    D_8007CCD5 = color127;
    D_8007CCD9 = color127;
    D_8007CCDA = 0;
    D_8007CCDC = 192;
    D_8007CCE0 = color127;
    D_8007CCDD = color64;
    D_8007CCE1 = 0;
    D_8007CCDE = color64;
    D_8007CCE2 = 0;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            D_8007CC78[i][j][0] = quads.values[i][j][0];
            D_8007CC78[i][j][1] = quads.values[i][j][1];
            D_8007CC78[i][j][2] = quads.values[i][j][2];
        }
        D_8007CCC0[i][0] = pairs.values[i][0];
        D_8007CCC0[i][1] = pairs.values[i][1];
    }
    D_8007CC72 = 1;
    D_8007CC70 = 0;
    D_8007CC74 = 2;
    for (i = 0; i < 22; i++) {
        D_8007CC04[i] = func_8001F1A0(0x2300);
        D_8007CBD4[i] = func_800705F0(assets + assets[1], D_8007CC04[i], i);
    }
    buffer = func_8001F1A0(0x1b80);
    D_8007CC58 = buffer;
    D_8007CBFE = func_80070AB8(assets + *(int *)((char *)assets + 8), buffer, 21);
    buffer = func_8001F1A0(0x1b80);
    D_8007CC5C = buffer;
    D_8007CC00 = func_80070AB8(assets + *(int *)((char *)assets + 12), buffer, 22);
    if ((D_800570E0 == 2 || D_800570E0 == 5 || (unsigned int)(D_800570E0 - 7) < 2) && D_80057112 != -1) {
        D_8007CC60 = func_8001F1A0(0x2300);
        D_8007CC02 = func_80070C8C(assets + assets[4], D_8007CC60);
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8006CB9C
short func_8006CB9C(GsOT *tables, short player)
{
    POLY_FT4 *quad;
    short vertices[6][3];
    SelectionMotionWeights weights = D_8007A2C0;
    SelectionMotionDeltas deltas = D_8007A2D4;
    VECTOR position;
    SVECTOR rotation;
    SVECTOR scale;
    short result;
    short first;
    short motion;
    short frame;
    short i;

    rotation.vx = 0;
    rotation.vy = 0;
    rotation.vz = 0;
    scale.vx = 0;
    scale.vy = 0;
    scale.vz = 256;
    for (i = 0; i < 6; i++) {
        vertices[(*((short *)&D_8007CC68 + player) + i) % 6][0] = D_8007CCEC[i][0];
        vertices[(*((short *)&D_8007CC68 + player) + i) % 6][1] = D_8007CCEC[i][1];
        vertices[(*((short *)&D_8007CC68 + player) + i) % 6][2] = D_8007CCEC[i][2];
    }
    motion = 0;
    frame = 0;
    result = 0;
    first = (*((short *)&D_8007CC68 + player) + i) % 6;
    while (1) {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        if (*((short *)&D_8007CC68 + player) != 23 && *((short *)&D_8007CC68 + player) < 18)
            D_80058ACC = func_80070EEC(tables, D_80058ACC, 10);
        if (*((short *)&D_8007CC68 + player) == 23)
            D_80058ACC = func_800703CC(tables, D_80058ACC, 32, 88, 10);
        else
            D_80058ACC = func_8006FEE4(tables, D_80058ACC, 32, 88, 10, (short)(*(&D_8007CC64 + player) % 4));
        D_80058ACC = func_80070118(tables, D_80058ACC, 32, 64, 10, *(&D_8007CC64 + player) / 4);
        for (i = 0; i < 3; i++) {
            D_80058ACC = func_8005C8F0(tables, D_80058ACC, D_8007CCC0[i][0], D_8007CCC0[i][1], *(&D_8007CC70 + i));
            D_80058ACC = func_8005C36C(tables, D_80058ACC, D_8007CCC0[i][0], D_8007CCC0[i][1],
                (short)(D_8007CC78[*(&D_8007CC64 + player) / 4][(short)(*(&D_8007CC64 + player) % 4)][i] * 9),
                1, &D_8007CCCC + i * 8);
        }
        for (i = 0; i < 6; i++) {
            if (*((short *)&D_8007CC68 + player) == 23) {
                position.vx = D_8007CCEC[0][0];
                position.vy = D_8007CCEC[0][1];
                position.vz = D_8007CCEC[0][2];
                func_8006EFE4(tables, 50, *((short *)&D_8007CC68 + player), player, &position, &rotation, &scale);
                break;
            }
            if (*((short *)&D_8007CC68 + player) >= 18) {
                position.vx = D_8007CCEC[0][0];
                position.vy = D_8007CCEC[0][1];
                position.vz = D_8007CCEC[0][2];
                func_8006EFE4(tables, 50, *(&D_8007CC64 + player) / 4 + 18, player, &position, &rotation, &scale);
                break;
            }
            position.vx = vertices[(*((short *)&D_8007CC68 + player) + i) % 6][0];
            position.vy = vertices[(*((short *)&D_8007CC68 + player) + i) % 6][1];
            position.vz = vertices[(*((short *)&D_8007CC68 + player) + i) % 6][2];
                func_8006EFE4(tables, 50, (short)((*((short *)&D_8007CC68 + player) + i) % 6 + *(&D_8007CC64 + player) / 4 * 6), player, &position, &rotation, &scale);
        }
        if (result != 0) {
            D_80058ACC = func_8006E9E0(tables, D_80058ACC, 16, 24, 10);
            D_80058ACC = func_8006EE24(tables, D_80058ACC);
            if ((short)func_8005D8C4() != 0) {
                func_8005BC48(tables);
                break;
            }
        } else {
            quad = (POLY_FT4 *)D_80058ACC;
            D_80058ACC = (PACKET *)(quad + 1);
            D_8007CBD0 = quad;
            ((PrimitiveTag *)D_8007CBD0)->length = 9;
            D_8007CBD0->code = 0x2c;
            D_8007CBD0->tpage = GetTPage(0, 0, 0x240, 0x100);
            D_8007CBD0->clut = GetClut(0x360, 0x1c7);
            D_8007CBD0->u0 = 80;
            D_8007CBD0->v0 = 0;
            D_8007CBD0->u1 = 160;
            D_8007CBD0->v1 = 0;
            D_8007CBD0->u2 = 80;
            D_8007CBD0->v2 = 24;
            D_8007CBD0->u3 = 160;
            D_8007CBD0->v3 = 24;
            D_8007CCE4.x = -80;
            D_8007CCE4.y = -88;
            D_8007CCE4.w = 120;
            D_8007CCE4.h = 32;
            func_8005D9B4(tables, &D_8007CCE4, 1, 5, D_8007CBD0);
            quad = (POLY_FT4 *)D_80058ACC;
            D_80058ACC = (PACKET *)(quad + 1);
            D_8007CBD0 = quad;
            ((PrimitiveTag *)D_8007CBD0)->length = 9;
            D_8007CBD0->code = 0x2c;
            D_8007CBD0->tpage = GetTPage(1, 0, 0x1c0, 0x100);
            D_8007CBD0->clut = GetClut(0x300, 0x1c3);
            D_8007CBD0->u0 = 0;
            D_8007CBD0->v0 = 40;
            D_8007CBD0->u1 = 119;
            D_8007CBD0->v1 = 40;
            D_8007CBD0->u2 = 0;
            D_8007CBD0->v2 = 71;
            D_8007CBD0->u3 = 119;
            D_8007CBD0->v3 = 71;
            D_8007CCE4.x = -144;
            D_8007CCE4.y = -96;
            D_8007CCE4.w = 120;
            D_8007CCE4.h = 32;
            result = func_8005D9B4(tables, &D_8007CCE4, 1, 2, D_8007CBD0);
        }
        func_8005BC48(tables);
        rotation.vy += 96;
    }
    while (1) {
        func_8005D734();
        if (*((short *)&D_8007CC68 + player) != 23 && *((short *)&D_8007CC68 + player) < 18)
            D_80058ACC = func_80070EEC(tables, D_80058ACC, 10);
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        D_80058ACC = func_8006E9E0(tables, D_80058ACC, 16, 24, 10);
        D_80058ACC = func_8006EE24(tables, D_80058ACC);
        if (motion == 0 && *((short *)&D_8007CC68 + player) < 18) {
            D_80058ACC = func_8005C108(tables, D_80058ACC, 120, 140, 0);
            D_80058ACC = func_8005C108(tables, D_80058ACC, 184, 140, 1);
        }
        if (D_800570E0 == 3)
            D_80058ACC = func_8005CB70(tables, D_80058ACC, 16, 32, 10, player, 1);
        if (*((short *)&D_8007CC68 + player) == 23)
            D_80058ACC = func_800703CC(tables, D_80058ACC, 32, 88, 10);
        else
            D_80058ACC = func_8006FEE4(tables, D_80058ACC, 32, 88, 10, (short)(*(&D_8007CC64 + player) % 4));
        D_80058ACC = func_80070118(tables, D_80058ACC, 32, 64, 10, *(&D_8007CC64 + player) / 4);
        for (i = 0; i < 3; i++) {
            D_80058ACC = func_8005C8F0(tables, D_80058ACC, D_8007CCC0[i][0], D_8007CCC0[i][1], *(&D_8007CC70 + i));
            D_80058ACC = func_8005C36C(tables, D_80058ACC, D_8007CCC0[i][0], D_8007CCC0[i][1],
                (short)(D_8007CC78[*(&D_8007CC64 + player) / 4][(short)(*(&D_8007CC64 + player) % 4)][i] * 9),
                1, &D_8007CCCC + i * 8);
        }
        for (i = 0; i < 6; i++) {
            if (*((short *)&D_8007CC68 + player) == 23) {
                position.vx = D_8007CCEC[0][0];
                position.vy = D_8007CCEC[0][1];
                position.vz = D_8007CCEC[0][2];
                func_8006EFE4(tables, 127, *((short *)&D_8007CC68 + player), player, &position, &rotation, &scale);
                break;
            }
            if (*((short *)&D_8007CC68 + player) >= 18) {
                position.vx = D_8007CCEC[0][0];
                position.vy = D_8007CCEC[0][1];
                position.vz = D_8007CCEC[0][2];
                func_8006EFE4(tables, 127, *(&D_8007CC64 + player) / 4 + 18, player, &position, &rotation, &scale);
                break;
            }
            position.vx = vertices[(*((short *)&D_8007CC68 + player) + i) % 6][0];
            position.vy = vertices[(*((short *)&D_8007CC68 + player) + i) % 6][1];
            position.vz = vertices[(*((short *)&D_8007CC68 + player) + i) % 6][2];
            if (i == 0 && motion == 0)
                func_8006EFE4(tables, 127, (short)(*((short *)&D_8007CC68 + player) % 6 + *(&D_8007CC64 + player) / 4 * 6), player, &position, &rotation, &scale);
            else
                func_8006EFE4(tables, 50, (short)((*((short *)&D_8007CC68 + player) + i) % 6 + *(&D_8007CC64 + player) / 4 * 6), player, &position, &rotation, &scale);
        }
        func_8005BC48(tables);
        rotation.vy += 96;
        if (motion != 0) {
            short (*step)[6][3] = deltas.values - 1;
            for (i = 0; i < 6; i++) {
                int delta_offset = motion * 36;
                vertices[(first + i) % 6][0] += weights.values[frame] * ((short (*)[3])((char *)step + delta_offset))[i][0] * 32;
                vertices[(first + i) % 6][1] += weights.values[frame] * ((short (*)[3])((char *)step + delta_offset))[i][1] * 5;
                vertices[(first + i) % 6][2] += weights.values[frame] * ((short (*)[3])((char *)step + delta_offset))[i][2] * 20;
            }
            frame++;
            if (frame == 10) {
                if (motion == 1) {
                    (*((short *)&D_8007CC68 + player))++;
                    if (*((short *)&D_8007CC68 + player) > *(&D_8007CC64 + player) / 4 * 6 + 5)
                        *((short *)&D_8007CC68 + player) = *(&D_8007CC64 + player) / 4 * 6;
                    first++;
                    if (first > 5) first = 0;
                } else {
                    (*((short *)&D_8007CC68 + player))--;
                    if (*((short *)&D_8007CC68 + player) < *(&D_8007CC64 + player) / 4 * 6)
                        *((short *)&D_8007CC68 + player) = *(&D_8007CC64 + player) / 4 * 6 + 5;
                    first--;
                    if (first < 0) first = 5;
                }
                motion = 0;
                frame = 0;
            }
        } else {
            if (D_800570E0 == 3 && player == 1) {
                D_8007CDAE = D_8007CDB0;
                D_8007CDA6 = D_8007CDA8;
                D_8007CDAA = D_8007CDAC;
            }
            if (D_8007CDAE & 0x40) {
                func_80015B70(4, 127);
                result = 1;
                break;
            }
            if (D_8007CDAE & 0x30) {
                func_80015B70(5, 127);
                result = 0;
                break;
            }
            if (*((short *)&D_8007CC68 + player) < 18) {
                if (D_8007CDAE & 0x8000) {
                    func_80015B70(3, 127);
                    motion = 2;
                } else if (D_8007CDAE & 0x2000) {
                    func_80015B70(3, 127);
                    motion = 1;
                }
            }
        }
    }
    while (1) {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        if (*((short *)&D_8007CC68 + player) != 23 && *((short *)&D_8007CC68 + player) < 18)
            D_80058ACC = func_80070EEC(tables, D_80058ACC, 10);
        if (*((short *)&D_8007CC68 + player) == 23)
            D_80058ACC = func_800703CC(tables, D_80058ACC, 32, 88, 10);
        else
            D_80058ACC = func_8006FEE4(tables, D_80058ACC, 32, 88, 10, (short)(*(&D_8007CC64 + player) % 4));
        D_80058ACC = func_80070118(tables, D_80058ACC, 32, 64, 10, *(&D_8007CC64 + player) / 4);
        for (i = 0; i < 3; i++) {
            D_80058ACC = func_8005C8F0(tables, D_80058ACC, D_8007CCC0[i][0], D_8007CCC0[i][1], *(&D_8007CC70 + i));
            D_80058ACC = func_8005C36C(tables, D_80058ACC, D_8007CCC0[i][0], D_8007CCC0[i][1],
                (short)(D_8007CC78[*(&D_8007CC64 + player) / 4][(short)(*(&D_8007CC64 + player) % 4)][i] * 9),
                1, &D_8007CCCC + i * 8);
        }
        for (i = 0; i < 6; i++) {
            if (*((short *)&D_8007CC68 + player) == 23) {
                position.vx = D_8007CCEC[0][0];
                position.vy = D_8007CCEC[0][1];
                position.vz = D_8007CCEC[0][2];
                func_8006EFE4(tables, 50, *((short *)&D_8007CC68 + player), player, &position, &rotation, &scale);
                break;
            }
            if (*((short *)&D_8007CC68 + player) >= 18) {
                position.vx = D_8007CCEC[0][0];
                position.vy = D_8007CCEC[0][1];
                position.vz = D_8007CCEC[0][2];
                func_8006EFE4(tables, 50, *(&D_8007CC64 + player) / 4 + 18, player, &position, &rotation, &scale);
                break;
            }
            position.vx = vertices[(*((short *)&D_8007CC68 + player) + i) % 6][0];
            position.vy = vertices[(*((short *)&D_8007CC68 + player) + i) % 6][1];
            position.vz = vertices[(*((short *)&D_8007CC68 + player) + i) % 6][2];
                func_8006EFE4(tables, 50, (short)((*((short *)&D_8007CC68 + player) + i) % 6 + *(&D_8007CC64 + player) / 4 * 6), player, &position, &rotation, &scale);
        }
            quad = (POLY_FT4 *)D_80058ACC;
            D_80058ACC = (PACKET *)(quad + 1);
            D_8007CBD0 = quad;
            ((PrimitiveTag *)D_8007CBD0)->length = 9;
            D_8007CBD0->code = 0x2c;
            D_8007CBD0->tpage = GetTPage(0, 0, 0x240, 0x100);
            D_8007CBD0->clut = GetClut(0x360, 0x1c7);
            D_8007CBD0->u0 = 80;
            D_8007CBD0->v0 = 0;
            D_8007CBD0->u1 = 160;
            D_8007CBD0->v1 = 0;
            D_8007CBD0->u2 = 80;
            D_8007CBD0->v2 = 24;
            D_8007CBD0->u3 = 160;
            D_8007CBD0->v3 = 24;
            D_8007CCE4.x = -80;
            D_8007CCE4.y = -88;
            D_8007CCE4.w = 120;
            D_8007CCE4.h = 32;
            func_8005D9B4(tables, &D_8007CCE4, 0, 5, D_8007CBD0);
            quad = (POLY_FT4 *)D_80058ACC;
            D_80058ACC = (PACKET *)(quad + 1);
            D_8007CBD0 = quad;
            ((PrimitiveTag *)D_8007CBD0)->length = 9;
            D_8007CBD0->code = 0x2c;
            D_8007CBD0->tpage = GetTPage(1, 0, 0x1c0, 0x100);
            D_8007CBD0->clut = GetClut(0x300, 0x1c3);
            D_8007CBD0->u0 = 0;
            D_8007CBD0->v0 = 40;
            D_8007CBD0->u1 = 119;
            D_8007CBD0->v1 = 40;
            D_8007CBD0->u2 = 0;
            D_8007CBD0->v2 = 71;
            D_8007CBD0->u3 = 119;
            D_8007CBD0->v3 = 71;
            D_8007CCE4.x = -144;
            D_8007CCE4.y = -96;
            D_8007CCE4.w = 120;
            D_8007CCE4.h = 32;
        if ((short)func_8005D9B4(tables, &D_8007CCE4, 0, 2, D_8007CBD0) != 0) break;
        func_8005BC48(tables);
        rotation.vy += 96;
    }
    func_8005BC48(tables);
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x8006E608
POLY_FT4 *func_8006E608(GsOT *tables, POLY_FT4 *cursor, short variant)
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
    short buffer;
    short i;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    page_x[0] = 0x200;
    page_y[0] = 0x100;
    clut_x[0] = 0x350;
    clut_y[0] = 0x1c7;
    u[0] = 0xd0;
    v[0] = 0x40;
    x[0] = 0x1f;
    y[0] = -0x44;
    width[0] = 0x30;
    height[0] = 0x80;
    page_x[1] = 0x240;
    page_y[1] = 0x100;
    clut_x[1] = 0x350;
    clut_y[1] = 0x1c7;
    u[1] = 0;
    v[1] = 0;
    x[1] = 0x4f;
    y[1] = -0x44;
    width[1] = 0x50;
    height[1] = 0x80;
    buffer = GsGetActiveBuff();
    i = 0;
    do {
        D_8007CBD0 = cursor++;
        *((unsigned char *)D_8007CBD0 + 3) = 9;
        D_8007CBD0->code = 0x2c;
        D_8007CBD0->tpage = GetTPage(0, 0, page_x[i], page_y[i]);
        D_8007CBD0->clut = GetClut(clut_x[i], clut_y[i]);
        D_8007CBD0->u0 = u[i];
        D_8007CBD0->v0 = v[i];
        D_8007CBD0->u1 = u[i] + width[i] - 1;
        D_8007CBD0->v1 = v[i];
        D_8007CBD0->u2 = u[i];
        D_8007CBD0->v2 = v[i] + height[i] - 1;
        D_8007CBD0->u3 = u[i] + width[i] - 1;
        D_8007CBD0->v3 = v[i] + height[i] - 1;
        poly = D_8007CBD0;
        poly->x0 = x[i];
        poly->y0 = y[i];
        poly->x1 = x[i] + width[i];
        poly->y1 = y[i];
        poly->x2 = x[i];
        poly->y2 = y[i] + height[i];
        poly->x3 = x[i] + width[i];
        poly->y3 = y[i] + height[i];
        if (variant == 3 || variant == 10) {
            poly->code &= ~2;
            D_8007CBD0->r0 = 127;
            D_8007CBD0->g0 = 127;
            D_8007CBD0->b0 = 127;
        } else if (variant == 11) {
            poly->code |= 2;
            D_8007CBD0->r0 = 50;
            D_8007CBD0->g0 = 50;
            D_8007CBD0->b0 = 50;
        } else {
            poly->code |= 2;
            D_8007CBD0->r0 = 76;
            D_8007CBD0->g0 = 76;
            D_8007CBD0->b0 = 76;
        }
        ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
        linked = D_8007CBD0;
        ((PrimitiveTag *)linked)->address = ot->org[8190].p;
        ot->org[8190].p = (unsigned int)linked;
        i++;
    } while (i < 2);
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006EE24
PACKET *func_8006EE24(GsOT *tables, PACKET *cursor)
{
    short buffer;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    buffer = GsGetActiveBuff();
    D_8007CBD0 = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    *((unsigned char *)D_8007CBD0 + 3) = 9;
    D_8007CBD0->code = 0x2c;
    D_8007CBD0->tpage = GetTPage(0, 0, 0x240, 0x100);
    D_8007CBD0->clut = GetClut(0x360, 0x1c7);
    D_8007CBD0->u0 = 80;
    D_8007CBD0->v0 = 0;
    D_8007CBD0->u1 = 160;
    D_8007CBD0->v1 = 0;
    D_8007CBD0->u2 = 80;
    D_8007CBD0->v2 = 24;
    D_8007CBD0->u3 = 160;
    D_8007CBD0->v3 = 24;
    poly = D_8007CBD0;
    poly->x0 = -80;
    poly->y0 = -88;
    poly->x1 = 0;
    poly->y1 = -88;
    poly->x2 = -80;
    poly->y2 = -64;
    poly->x3 = 0;
    poly->y3 = -64;
    D_8007CBD0->r0 = 127;
    D_8007CBD0->g0 = 127;
    D_8007CBD0->b0 = 127;
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    linked = D_8007CBD0;
    ((PrimitiveTag *)linked)->address = ot->org[8184].p;
    ot->org[8184].p = (unsigned int)linked;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006F934
POLY_FT4 *func_8006F934(GsOT *tables, POLY_FT4 *cursor, short player,
                       short x, short y, short mode, unsigned short variant)
{
    short u[4];
    short v[4];
    short buffer;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    u[0] = 0x60;
    v[0] = 0x70;
    u[1] = 0;
    v[1] = 0x80;
    u[2] = 0x20;
    v[2] = 0x80;
    u[3] = 0x40;
    v[3] = 0x80;
    if (*(short *)((unsigned char *)&D_800570C8 + player * 10) > 4) {
        variant = 3;
    }
    buffer = GsGetActiveBuff();
    D_8007CBD0 = cursor;
    cursor++;
    *((unsigned char *)D_8007CBD0 + 3) = 9;
    D_8007CBD0->code = 0x2c;
    D_8007CBD0->tpage = GetTPage(0, 0, 0x140, 0);
    D_8007CBD0->clut = GetClut(0x370, 0x1cf);
    D_8007CBD0->u0 = u[(short)variant];
    D_8007CBD0->v0 = v[(short)variant];
    D_8007CBD0->u1 = u[(short)variant] + 32;
    D_8007CBD0->v1 = v[(short)variant];
    D_8007CBD0->u2 = u[(short)variant];
    D_8007CBD0->v2 = v[(short)variant] + 16;
    D_8007CBD0->u3 = u[(short)variant] + 32;
    D_8007CBD0->v3 = v[(short)variant] + 16;
    poly = D_8007CBD0;
    poly->x0 = x - 160;
    poly->y0 = y - 120;
    poly->x1 = x - 128;
    poly->y1 = y - 120;
    poly->x2 = x - 160;
    poly->y2 = y - 104;
    poly->x3 = x - 128;
    poly->y3 = y - 104;
    if (mode == 3 || mode == 10) {
        poly->r0 = 127;
        D_8007CBD0->g0 = 127;
        D_8007CBD0->b0 = 127;
    } else {
        poly->r0 = 76;
        D_8007CBD0->g0 = 76;
        D_8007CBD0->b0 = 76;
    }
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    linked = D_8007CBD0;
    ((PrimitiveTag *)linked)->address = ot->org[8186].p;
    ot->org[8186].p = (unsigned int)linked;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006FBF8
POLY_FT4 *func_8006FBF8(GsOT *tables, POLY_FT4 *cursor, short player,
                       short x, short y, short mode, unsigned short variant)
{
    short u[8];
    short v[8];
    short buffer;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    u[0] = 0;
    v[0] = 0x70;
    u[1] = 0x40;
    v[1] = 0x70;
    u[2] = 0x20;
    v[2] = 0x70;
    u[3] = 0xe0;
    v[3] = 0xb0;
    u[4] = 0xe0;
    v[4] = 0xc0;
    if (*(short *)((unsigned char *)&D_800570C8 + player * 10) == 5) {
        variant = 3;
    }
    if (*(short *)((unsigned char *)&D_800570C8 + player * 10) == 6) {
        variant = 4;
    }
    buffer = GsGetActiveBuff();
    D_8007CBD0 = cursor;
    cursor++;
    *((unsigned char *)D_8007CBD0 + 3) = 9;
    D_8007CBD0->code = 0x2c;
    D_8007CBD0->tpage = GetTPage(0, 0, 0x140, 0);
    D_8007CBD0->clut = GetClut(0x370, 0x1cf);
    D_8007CBD0->u0 = u[(short)variant];
    D_8007CBD0->v0 = v[(short)variant];
    D_8007CBD0->u1 = u[(short)variant] + 31;
    D_8007CBD0->v1 = v[(short)variant];
    D_8007CBD0->u2 = u[(short)variant];
    D_8007CBD0->v2 = v[(short)variant] + 15;
    D_8007CBD0->u3 = u[(short)variant] + 31;
    D_8007CBD0->v3 = v[(short)variant] + 15;
    poly = D_8007CBD0;
    poly->x0 = x - 160;
    poly->y0 = y - 120;
    poly->x1 = x - 128;
    poly->y1 = y - 120;
    poly->x2 = x - 160;
    poly->y2 = y - 104;
    poly->x3 = x - 128;
    poly->y3 = y - 104;
    if (mode == 3 || mode == 10) {
        poly->r0 = 127;
        D_8007CBD0->g0 = 127;
        D_8007CBD0->b0 = 127;
    } else if (mode == 11) {
        poly->r0 = 50;
        D_8007CBD0->g0 = 50;
        D_8007CBD0->b0 = 50;
    } else {
        poly->r0 = 76;
        D_8007CBD0->g0 = 76;
        D_8007CBD0->b0 = 76;
    }
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    linked = D_8007CBD0;
    ((PrimitiveTag *)linked)->address = ot->org[15].p;
    ot->org[15].p = (unsigned int)linked;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006FEE4
PACKET *func_8006FEE4(GsOT *tables, PACKET *cursor, short x, short y,
                      short selection, short item)
{
    short buffer;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    buffer = GsGetActiveBuff();
    D_8007CBD0 = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    *((unsigned char *)D_8007CBD0 + 3) = 9;
    D_8007CBD0->code = 0x2c;
    D_8007CBD0->tpage = GetTPage(0, 0, 0x140, 0x100);
    D_8007CBD0->clut = GetClut(0x3c0, 0x1c7);
    D_8007CBD0->u0 = item * 64;
    D_8007CBD0->v0 = 240;
    D_8007CBD0->u1 = item * 64 + 63;
    D_8007CBD0->v1 = 240;
    D_8007CBD0->u2 = item * 64;
    D_8007CBD0->v2 = 255;
    D_8007CBD0->u3 = item * 64 + 63;
    D_8007CBD0->v3 = 255;
    poly = D_8007CBD0;
    poly->x0 = x - 160;
    poly->y0 = y - 120;
    poly->x1 = x - 96;
    poly->y1 = y - 120;
    poly->x2 = x - 160;
    poly->y2 = y - 104;
    poly->x3 = x - 96;
    poly->y3 = y - 104;
    if (selection == 3 || selection == 10) {
        poly->r0 = 127;
        D_8007CBD0->g0 = 127;
        D_8007CBD0->b0 = 127;
    } else if (selection == 11) {
        poly->r0 = 50;
        D_8007CBD0->g0 = 50;
        D_8007CBD0->b0 = 50;
    } else {
        poly->r0 = 76;
        D_8007CBD0->g0 = 76;
        D_8007CBD0->b0 = 76;
    }
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    linked = D_8007CBD0;
    ((PrimitiveTag *)linked)->address = ot->org[5].p;
    ot->org[5].p = (unsigned int)linked;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80070118
PACKET *func_80070118(GsOT *tables, PACKET *cursor, short x, short y,
                      short selection, short item)
{
    short clut_x[3];
    short clut_y[3];
    short u[3];
    short v[3];
    short buffer;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    clut_x[0] = 0x380;
    clut_y[0] = 0x1c7;
    clut_x[1] = 0x3a0;
    clut_y[1] = 0x1c7;
    clut_x[2] = 0x390;
    clut_y[2] = 0x1c7;
    u[0] = 0;
    v[0] = 0xd0;
    u[1] = 0;
    v[1] = 0xe8;
    u[2] = 0x70;
    v[2] = 0xd0;
    buffer = GsGetActiveBuff();
    D_8007CBD0 = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    *((unsigned char *)D_8007CBD0 + 3) = 9;
    D_8007CBD0->code = 0x2c;
    D_8007CBD0->tpage = GetTPage(0, 0, 0x240, 0x100);
    D_8007CBD0->clut = GetClut(clut_x[item], clut_y[item]);
    D_8007CBD0->u0 = u[item];
    D_8007CBD0->v0 = v[item];
    D_8007CBD0->u1 = u[item] + 111;
    D_8007CBD0->v1 = v[item];
    D_8007CBD0->u2 = u[item];
    D_8007CBD0->v2 = v[item] + 23;
    D_8007CBD0->u3 = u[item] + 111;
    D_8007CBD0->v3 = v[item] + 23;
    poly = D_8007CBD0;
    poly->x0 = x - 160;
    poly->y0 = y - 120;
    poly->x1 = x - 48;
    poly->y1 = y - 120;
    poly->x2 = x - 160;
    poly->y2 = y - 96;
    poly->x3 = x - 48;
    poly->y3 = y - 96;
    if (selection == 3 || selection == 10) {
        poly->r0 = 127;
        D_8007CBD0->g0 = 127;
        D_8007CBD0->b0 = 127;
    } else if (selection == 11) {
        poly->r0 = 50;
        D_8007CBD0->g0 = 50;
        D_8007CBD0->b0 = 50;
    } else {
        poly->r0 = 76;
        D_8007CBD0->g0 = 76;
        D_8007CBD0->b0 = 76;
    }
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    linked = D_8007CBD0;
    ((PrimitiveTag *)linked)->address = ot->org[5].p;
    ot->org[5].p = (unsigned int)linked;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800703CC
PACKET *func_800703CC(GsOT *tables, PACKET *cursor, short x, short y,
                      short selection)
{
    short buffer;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    buffer = GsGetActiveBuff();
    D_8007CBD0 = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    *((unsigned char *)D_8007CBD0 + 3) = 9;
    D_8007CBD0->code = 0x2c;
    D_8007CBD0->tpage = GetTPage(0, 0, 0x180, 0);
    D_8007CBD0->clut = GetClut(0x340, 0x1d2);
    D_8007CBD0->u0 = 128;
    D_8007CBD0->v0 = 240;
    D_8007CBD0->u1 = 191;
    D_8007CBD0->v1 = 240;
    D_8007CBD0->u2 = 128;
    D_8007CBD0->v2 = 255;
    D_8007CBD0->u3 = 191;
    D_8007CBD0->v3 = 255;
    poly = D_8007CBD0;
    poly->x0 = x - 160;
    poly->y0 = y - 120;
    poly->x1 = x - 96;
    poly->y1 = y - 120;
    poly->x2 = x - 160;
    poly->y2 = y - 104;
    poly->x3 = x - 96;
    poly->y3 = y - 104;
    if (selection == 3 || selection == 10) {
        poly->r0 = 127;
        D_8007CBD0->g0 = 127;
        D_8007CBD0->b0 = 127;
    } else if (selection == 11) {
        poly->r0 = 50;
        D_8007CBD0->g0 = 50;
        D_8007CBD0->b0 = 50;
    } else {
        poly->r0 = 76;
        D_8007CBD0->g0 = 76;
        D_8007CBD0->b0 = 76;
    }
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    linked = D_8007CBD0;
    ((PrimitiveTag *)linked)->address = ot->org[5].p;
    ot->org[5].p = (unsigned int)linked;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80070AB8
short func_80070AB8(unsigned long *model, unsigned long *buffer, int index)
{
    int count;
    int i;
    TMD_PRIM primitive;
    SelectionTexturedTriangle *triangle;

    triangle = (SelectionTexturedTriangle *)buffer;
    count = OpenTMD(model, 0);
    if (count > 80) {
        count = 80;
    }
    for (i = 0; i < count; i++) {
        if (ReadTMD(&primitive) == 0) {
            break;
        }
        ((PrimitiveTag *)&triangle->polygons[0])->length = 7;
        triangle->polygons[0].code = 0x24;
        ((PrimitiveTag *)&triangle->polygons[1])->length = 7;
        triangle->polygons[1].code = 0x24;
        triangle->polygons[0].tpage = primitive.tpage;
        triangle->polygons[1].tpage = primitive.tpage;
        triangle->polygons[0].clut = primitive.clut;
        triangle->polygons[1].clut = primitive.clut;
        triangle->polygons[0].u0 = primitive.u0;
        triangle->polygons[0].sdk_unnamed_2 = primitive.sdk_unnamed_2;
        triangle->polygons[0].u1 = primitive.u1;
        triangle->polygons[0].sdk_unnamed_3 = primitive.sdk_unnamed_3;
        triangle->polygons[0].u2 = primitive.u2;
        triangle->polygons[0].v2 = primitive.v2;
        triangle->polygons[1].u0 = primitive.u0;
        triangle->polygons[1].sdk_unnamed_2 = primitive.sdk_unnamed_2;
        triangle->polygons[1].u1 = primitive.u1;
        triangle->polygons[1].sdk_unnamed_3 = primitive.sdk_unnamed_3;
        triangle->polygons[1].u2 = primitive.u2;
        triangle->polygons[1].v2 = primitive.v2;
        triangle->vertices[0].vx = primitive.x0.vx;
        triangle->vertices[0].vy = primitive.x0.vy;
        triangle->vertices[0].vz = primitive.x0.vz;
        triangle->vertices[1].vx = primitive.x1.vx;
        triangle->vertices[1].vy = primitive.x1.vy;
        triangle->vertices[1].vz = primitive.x1.vz;
        triangle->vertices[2].vx = primitive.x2.vx;
        triangle->vertices[2].vy = primitive.x2.vy;
        triangle->vertices[2].vz = primitive.x2.vz;
        triangle++;
    }
    return count;
}

// FUNCTION: MAIN_SEL.BIN:0x80070C8C
short func_80070C8C(unsigned long *model, unsigned long *buffer)
{
    int count;
    int i;
    TMD_PRIM primitive;
    SelectionTexturedQuad *quad;

    quad = (SelectionTexturedQuad *)buffer;
    count = OpenTMD(model, 0);
    if (count > 80) {
        count = 80;
    }
    for (i = 0; i < count; i++) {
        if (ReadTMD(&primitive) == 0) {
            break;
        }
        ((PrimitiveTag *)&quad->polygons[0])->length = 9;
        quad->polygons[0].code = 0x2c;
        if (i < 12) {
            quad->polygons[0].code = 0x2e;
        }
        quad->polygons[0].code &= 0xfe;
        ((PrimitiveTag *)&quad->polygons[1])->length = 9;
        quad->polygons[1].code = 0x2c;
        if (i < 12) {
            quad->polygons[1].code = 0x2e;
        }
        quad->polygons[1].code &= 0xfe;
        quad->polygons[0].tpage = primitive.tpage;
        quad->polygons[1].tpage = primitive.tpage;
        quad->polygons[0].clut = primitive.clut;
        quad->polygons[1].clut = primitive.clut;
        quad->polygons[0].u0 = primitive.u0;
        quad->polygons[0].v0 = primitive.sdk_unnamed_2;
        quad->polygons[0].u1 = primitive.u1;
        quad->polygons[0].v1 = primitive.sdk_unnamed_3;
        quad->polygons[0].u2 = primitive.u2;
        quad->polygons[0].v2 = primitive.v2;
        quad->polygons[0].u3 = primitive.u3;
        quad->polygons[0].v3 = primitive.v3;
        quad->polygons[1].u0 = primitive.u0;
        quad->polygons[1].v0 = primitive.sdk_unnamed_2;
        quad->polygons[1].u1 = primitive.u1;
        quad->polygons[1].v1 = primitive.sdk_unnamed_3;
        quad->polygons[1].u2 = primitive.u2;
        quad->polygons[1].v2 = primitive.v2;
        quad->polygons[1].u3 = primitive.u3;
        quad->polygons[1].v3 = primitive.v3;
        quad->vertices[0].vx = primitive.x0.vx;
        quad->vertices[0].vy = primitive.x0.vy;
        quad->vertices[0].vz = primitive.x0.vz;
        quad->vertices[1].vx = primitive.x1.vx;
        quad->vertices[1].vy = primitive.x1.vy;
        quad->vertices[1].vz = primitive.x1.vz;
        quad->vertices[2].vx = primitive.x2.vx;
        quad->vertices[2].vy = primitive.x2.vy;
        quad->vertices[2].vz = primitive.x2.vz;
        quad->vertices[3].vx = primitive.x3.vx;
        quad->vertices[3].vy = primitive.x3.vy;
        quad->vertices[3].vz = primitive.x3.vz;
        quad++;
    }
    return count;
}

// FUNCTION: MAIN_SEL.BIN:0x80070EEC
PACKET *func_80070EEC(GsOT *tables, PACKET *cursor, short selection)
{
    short buffer;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    buffer = GsGetActiveBuff();
    D_8007CBD0 = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    *((unsigned char *)D_8007CBD0 + 3) = 9;
    D_8007CBD0->code = 0x2c;
    D_8007CBD0->tpage = GetTPage(1, 0, 0x1c0, 0x100);
    D_8007CBD0->clut = GetClut(0x300, 0x1d5);
    D_8007CBD0->u0 = 0;
    D_8007CBD0->v0 = 72;
    D_8007CBD0->u1 = 127;
    D_8007CBD0->v1 = 72;
    D_8007CBD0->u2 = 0;
    D_8007CBD0->v2 = 135;
    D_8007CBD0->u3 = 127;
    D_8007CBD0->v3 = 135;
    poly = D_8007CBD0;
    poly->x0 = 16;
    poly->y0 = -104;
    poly->x1 = 144;
    poly->y1 = -104;
    poly->x2 = 16;
    poly->y2 = -40;
    poly->x3 = 144;
    poly->y3 = -40;
    if (selection == 3 || selection == 10) {
        poly->r0 = 127;
        D_8007CBD0->g0 = 127;
        D_8007CBD0->b0 = 127;
    } else if (selection == 11) {
        poly->r0 = 50;
        D_8007CBD0->g0 = 50;
        D_8007CBD0->b0 = 50;
    } else {
        poly->r0 = 76;
        D_8007CBD0->g0 = 76;
        D_8007CBD0->b0 = 76;
    }
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    linked = D_8007CBD0;
    ((PrimitiveTag *)linked)->address = ot->org[5].p;
    ot->org[5].p = (unsigned int)linked;
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80071A94
void func_80071A94(GsOT *tables)
{
    short playing = 0;
    unsigned short original;
    /* The selection halfword lies two bytes before the shared mode word. */
    short *selection = (short *)&D_800570E0;

    if ((unsigned int)(*(int *)selection - 2) < 2 || *(int *)selection == 4) {
        original = D_800570DE;
        func_8001728C();
        selection--;
        while (1) {
            PACKET *cursor;
            int current;

            func_8005D734();
            cursor = func_8005BF24(tables, D_80058ACC, 13);
            current = *selection;
            D_80058ACC = cursor;
            if (current != 10) {
                D_80058ACC = func_8005C108(tables, D_80058ACC, 236, 188, 1);
            }
            if (*selection != 0) {
                D_80058ACC = func_8005C108(tables, D_80058ACC, 76, 188, 0);
            }
            func_8005BC48(tables);
            if (*(int *)(selection + 1) == 3) {
                D_8007CDAE |= D_8007CDB0;
                D_8007CDA6 |= D_8007CDA8;
                D_8007CDAA |= D_8007CDAC;
            }
            if (D_8007CDAE & 0x30) {
                func_80015B70(5, 127);
                *selection = original;
                break;
            }
            if (D_8007CDAE & 0x40) {
                if (playing || *selection == 10) {
                    func_80015B70(4, 127);
                    break;
                }
                func_80015B70(4, 127);
                func_80017074(*selection + 4, 2);
                playing = 1;
            }
            if (D_8007CDAE & 0x8000) {
                if (*selection != 0) {
                    (*selection)--;
                    func_80015B70(3, 127);
                }
                playing = 0;
            } else if (D_8007CDAE & 0x2000) {
                if (*selection != 10) {
                    (*selection)++;
                    func_80015B70(3, 127);
                }
                playing = 0;
            }
        }
        func_80017074(3, 2);
    }
}

// FUNCTION: MAIN_SEL.BIN:0x800733FC
short func_800733FC(short selection)
{
    short result = selection;
    short *option;

    if (D_8007CDAE & 0x30) {
        if (selection & 0x100) {
            func_80015B70(4, 0x7f);
            result = selection & 0xf;
        } else if (selection & 0x400) {
            func_80015B70(5, 0x7f);
            result = (selection & 0xf) | 0x100;
        } else {
            func_80015B70(5, 0x7f);
            result = -1;
        }
        return result;
    }
    if (D_8007CDAE & 0x40) {
        if (selection & 0x100) {
            selection &= 0xf;
            result = selection;
            if (selection == 2) {
                switch (D_8007CD40) {
                case 0:
                case 1:
                    result = -3;
                    break;
                case 2:
                    if (*D_8007CDA0 == 0) {
                        func_80015B70(6, 0x7f);
                        result = selection | 0x100;
                    } else {
                        func_80015B70(4, 0x7f);
                        result = -2;
                    }
                    break;
                }
            } else {
                func_80015B70(4, 0x7f);
            }
        } else {
            if ((unsigned int)(D_800570E0 - 3) < 2) {
                if (selection == 0 || selection == 2) {
                    func_80015B70(6, 0x7f);
                } else {
                    func_80015B70(4, 0x7f);
                    result = selection | 0x100;
                }
            } else if (selection == 1 || selection == 3) {
                func_80015B70(6, 0x7f);
            } else {
                func_80015B70(4, 0x7f);
                result = selection | 0x100;
            }
        }
        return result;
    }
    if (D_8007CDAE & 0x1000) {
        if (selection & 0x100) {
            if ((selection & 0xf) == 1) {
                option = &D_800570E4;
                if (*option >= 2) {
                    func_80015B70(3, 0x7f);
                    *option -= 2;
                }
            }
        } else if (selection & 0x400) {
            if (selection & 0x2000) {
                func_80015B70(3, 0x7f);
                result = (selection & 0xfff) | 0x1000;
            }
        } else if (selection >= 2) {
            func_80015B70(3, 0x7f);
            result = selection - 2;
        }
        return result;
    }
    if (D_8007CDAE & 0x4000) {
        if (selection & 0x100) {
            if ((selection & 0xf) == 1) {
                option = &D_800570E4;
                if (*option < 2) {
                    func_80015B70(3, 0x7f);
                    *option += 2;
                }
            }
        } else if (selection & 0x400) {
            if (selection & 0x1000) {
                func_80015B70(3, 0x7f);
                result = (selection & 0xfff) | 0x2000;
            }
        } else if (selection < 2) {
            func_80015B70(3, 0x7f);
            result = selection + 2;
        }
        return result;
    }
    if (D_8007CDAE & 0x8000) {
        if (selection & 0x100) {
            switch (selection & 0xf) {
            case 0:
                option = &D_800570E8;
                if (*option != 0) {
                    func_80015B70(3, 0x7f);
                    *option = 0;
                }
                break;
            case 1:
                option = &D_800570E4;
                if (*option == 1 || *option == 3) {
                    func_80015B70(3, 0x7f);
                    --*option;
                }
                break;
            case 2:
                if (D_8007CD40 > 0) {
                    func_80015B70(3, 0x7f);
                    --D_8007CD40;
                }
                break;
            case 3:
                option = &D_800570E6;
                if (*option != 0) {
                    func_80015B70(3, 0x7f);
                    *option = 0;
                }
                break;
            }
        } else if (!(selection & 0x400)) {
            if (selection == 1 || selection == 3) {
                func_80015B70(3, 0x7f);
                result = selection - 1;
            }
        }
        return result;
    }
    if (D_8007CDAE & 0x2000) {
        if (selection & 0x100) {
            switch (selection & 0xf) {
            case 0:
                option = &D_800570E8;
                if (*option == 0) {
                    func_80015B70(3, 0x7f);
                    ++*option;
                }
                break;
            case 1:
                option = &D_800570E4;
                if (*option == 0 || *option == 2) {
                    func_80015B70(3, 0x7f);
                    ++*option;
                }
                break;
            case 2:
                if (D_8007CD40 < 2) {
                    func_80015B70(3, 0x7f);
                    ++D_8007CD40;
                }
                break;
            case 3:
                option = &D_800570E6;
                if (*option == 0) {
                    func_80015B70(3, 0x7f);
                    ++*option;
                }
                break;
            }
        } else if (!(selection & 0x400)) {
            if (selection == 0 || selection == 2) {
                func_80015B70(3, 0x7f);
                result = selection + 1;
            }
        }
        return result;
    }
    return selection;
}

// FUNCTION: MAIN_SEL.BIN:0x80073C78
PACKET *func_80073C78(GsOT *tables, PACKET *cursor, short *state, short slot)
{
    SelectionCardMessages messages = D_8007A5F8;
    POLY_F4 *poly;
    GsOT *ot;
    short buffer;

    if (D_8007CD30 >= 5) {
        switch (*state) {
        case 2:
            cursor = func_8005E3F0(tables, cursor, messages.text[0], 20, 107, 1, 1);
            break;
        case 3:
            cursor = func_8005E3F0(tables, cursor, messages.text[7], 20, 107, 1, 1);
            break;
        case 4:
            cursor = func_8005E3F0(tables, cursor, messages.text[6], 20, 107, 1, 1);
            break;
        case 9:
            cursor = func_8005E3F0(tables, cursor, messages.text[11], 20, 107, 1, 1);
            break;
        case 5:
            cursor = func_8005E3F0(tables, cursor, messages.text[5], 20, 107, 1, 1);
            break;
        case 6:
            cursor = func_8005E3F0(tables, cursor, messages.text[4], 20, 107, 1, 1);
            cursor = func_8005E3F0(tables, cursor, D_8007A628, 84, 121, 1, 1);
            cursor = func_8007438C(tables, cursor, 132, 119, 64);
            cursor = func_8007438C(tables, cursor, 212, 119, 48);
            break;
        case 7:
            cursor = func_8005E3F0(tables, cursor, messages.text[10], 20, 107, 1, 1);
            cursor = func_8005E3F0(tables, cursor, D_8007A628, 84, 121, 1, 1);
            cursor = func_8007438C(tables, cursor, 132, 119, 64);
            cursor = func_8007438C(tables, cursor, 212, 119, 48);
            break;
        case 8:
            cursor = func_8005E3F0(tables, cursor, messages.text[8], 20, 107, 1, 1);
            cursor = func_8005E3F0(tables, cursor, D_8007A638, 20, 119, 1, 1);
            break;
        case -1:
            cursor = func_8005E3F0(tables, cursor, messages.text[1], 20, 107, 1, 1);
            cursor = func_8005E3F0(tables, cursor, D_8007A638, 20, 119, 1, 1);
            break;
        case -3:
            cursor = func_8005E3F0(tables, cursor, messages.text[3], 20, 107, 1, 1);
            cursor = func_8005E3F0(tables, cursor, D_8007A638, 20, 119, 1, 1);
            break;
        case -6:
        case -4:
            cursor = func_8005E3F0(tables, cursor, messages.text[9], 20, 107, 1, 1);
            cursor = func_8005E3F0(tables, cursor, D_8007A638, 20, 119, 1, 1);
            break;
        case -2:
            cursor = func_8005E3F0(tables, cursor, messages.text[2], 20, 107, 1, 1);
            cursor = func_8005E3F0(tables, cursor, D_8007A638, 20, 119, 1, 1);
            break;
        }
        ++D_8007CD2C;
        if (D_8007CD2C >= 3) {
            D_8007CD2C = 3;
        }
    } else {
        ++D_8007CD30;
        D_8007CD2C = 0;
    }
    buffer = GsGetActiveBuff();
    poly = (POLY_F4 *)cursor;
    cursor += sizeof(POLY_F4);
    *((unsigned char *)poly + 3) = 5;
    poly->code = 0x28;
    poly->r0 = 0x85;
    poly->g0 = 0xbf;
    poly->b0 = 0xdd;
    poly->code |= 2;
    poly->x0 = -(D_8007CD30 * 30);
    poly->y0 = -(D_8007CD30 * 3);
    poly->x1 = D_8007CD30 * 30;
    poly->y1 = -(D_8007CD30 * 3);
    poly->x2 = -(D_8007CD30 * 30);
    poly->y2 = D_8007CD30 * 3;
    poly->x3 = D_8007CD30 * 30;
    poly->y3 = D_8007CD30 * 3;
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    ((PrimitiveTag *)poly)->address = ot->org[5].p;
    ot->org[5].p = (unsigned int)poly;
    if (D_8007CD2C < 3) {
        return cursor;
    }
    switch (*state) {
    case 2:
        D_8007CD44 = func_8001A410((unsigned int *)D_8007CD48);
        if (D_8007CD44 == 0) {
            if (D_8007CD40 == 0) {
                *state = 8;
            } else {
                *state = 0;
            }
            D_8007CD2C = 0;
            D_8007CD30 = 0;
        } else if (D_8007CD44 > 0) {
            *state = 0;
            D_8007CD2C = 0;
            D_8007CD30 = 0;
        } else {
            *state = D_8007CD44;
            D_8007CD44 = 0;
            D_8007CD2C = 0;
            D_8007CD30 = 0;
        }
        break;
    case 3:
        *state = func_8001A6B8(slot, (unsigned char *)D_8007CDA0);
        D_8007CD2C = 0;
        D_8007CD30 = 0;
        break;
    case 4:
        *state = func_80019748(slot, (CardGhostPayload *)D_8007CDA0, 0x3c90);
        if (*state >= 0) {
            D_8007CD44 = func_8001A410((unsigned int *)D_8007CD48);
            D_8007CD28 = 0;
            *state = 9;
        }
        D_8007CD2C = 0;
        D_8007CD30 = 0;
        break;
    case 9:
        ++D_8007CD28;
        if (D_8007CD28 >= 31) {
            *state = 0;
            D_8007CD2C = 0;
            D_8007CD30 = 0;
        } else {
            *state = 9;
        }
        break;
    case 5:
        func_80017DE8();
        *state = 2;
        D_8007CD2C = 0;
        D_8007CD30 = 0;
        break;
    case -2:
        if (D_8007CDAE != 0) {
            *state = 6;
            D_8007CD2C = 0;
            D_8007CD30 = 0;
        }
        break;
    case 6:
        if (D_8007CDAE & 0x40) {
            *state = 5;
            D_8007CD2C = 0;
            D_8007CD30 = 0;
        }
        if (D_8007CDAE & 0x30) {
            *state = 1;
            D_8007CD2C = 0;
            D_8007CD30 = 0;
        }
        break;
    case 7:
        if (D_8007CDAE & 0x40) {
            *state = 4;
            D_8007CD2C = 0;
            D_8007CD30 = 0;
        }
        if (D_8007CDAE & 0x30) {
            *state = 0;
            D_8007CD2C = 0;
            D_8007CD30 = 0;
        }
        break;
    case -6:
    case -4:
    case -3:
    case -1:
    case 8:
        if (D_8007CDAE != 0) {
            *state = 1;
            D_8007CD2C = 0;
            D_8007CD30 = 0;
        }
        break;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80074AE0
EndingCoordinateEntry *func_80074AE0(EndingCoordinateTable *table, int id)
{
    EndingCoordinateEntry *entry;
    int index;

    entry = table->entries;
    for (index = 0; index < table->count; index++, entry++) {
        if (id == entry->id) {
            break;
        }
    }
    if (index == table->count) {
        entry = 0;
    }
    return entry;
}

// FUNCTION: MAIN_SEL.BIN:0x80074B38
EndingCoordinateEntry *func_80074B38(EndingCoordinateTable *table, int id)
{
    EndingCoordinateEntry *entry;
    int index;

    entry = table->entries;
    for (index = 0; index < table->count; index++, entry++) {
        if (entry->id == -1) {
            break;
        }
    }
    if (index < table->count) {
        if (entry->id == -1) {
            entry->id = id;
            entry->flags = 0;
            entry->unknown_08 = 0;
            GsInitCoordinate2(0, entry->coordinate);
        }
        return entry;
    }
    if (index < table->capacity) {
        entry = &table->entries[table->count];
        table->count++;
        entry->flags = 0;
        entry->unknown_08 = 0;
        entry->id = id;
        GsInitCoordinate2(0, entry->coordinate);
    } else {
        entry = 0;
    }
    return entry;
}

// FUNCTION: MAIN_SEL.BIN:0x80074C28
EndingCoordinateEntry *func_80074C28(EndingCoordinateTable *table, int id)
{
    EndingCoordinateEntry *entry;
    int index;

    entry = table->entries;
    for (index = 0; index < table->count; index++, entry++) {
        if (entry->id == id) {
            break;
        }
    }
    if (index < table->count) {
        entry->id = -1;
        if (index == table->count - 1) {
            do {
                table->count--;
                entry--;
            } while (entry->id == -1);
        }
    } else {
        entry = 0;
    }
    return entry;
}

// FUNCTION: MAIN_SEL.BIN:0x80074CC8
unsigned long *func_80074CC8(unsigned long *model, int *ids, int id)
{
    int remaining;

    model++;
    remaining = *model++;
    for (; remaining > 0 && id != *ids; ids++) {
        model += 7;
        remaining--;
    }
    if (remaining == 0) {
        model = 0;
    }
    return model;
}

// FUNCTION: MAIN_SEL.BIN:0x80074D10
void func_80074D10(EndingCoordinateTable *table, EndingCoordinateEntry *entries,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters, int count)
{
    int i;

    table->count = 0;
    table->entries = entries;
    table->capacity = count;
    for (i = 0; i < count; ) {
        entries->flags = 0x80000000;
        entries->coordinate = coordinates;
        coordinates->param = parameters;
        entries->unknown_08 = 0;
        entries->id = -1;
        entries++;
        coordinates++;
        i++;
        parameters++;
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80074D78
void func_80074D78(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third)
{
    if (first != 0) {
        D_8007CD68[0] = *first;
    }
    if (second != 0) {
        D_8007CD68[1] = *second;
    }
    if (third != 0) {
        D_8007CD68[2] = *third;
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80074E20
unsigned long *func_80074E20(unsigned int frame_index, unsigned long *commands,
                                EndingCoordinateTable *state, void *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    EndingAnimationFrame *frame = (EndingAnimationFrame *)commands;
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_80074EC4(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return (unsigned long *)frame;
}

// FUNCTION: MAIN_SEL.BIN:0x80074EC4
void *func_80074EC4(void *command, EndingCoordinateTable *state,
                    void *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ2 temporary_object;
    MATRIX temporary_matrix;
    GsCOORD2PARAM temporary_parameters;
    int *data = command;
    unsigned int word = *data++;
    unsigned int id = word & 0xffff;
    unsigned int opcode = (word >> 16) & 15;
    unsigned int flags = (word >> 20) & 15;
    unsigned int length = word >> 24;
    EndingCoordinateEntry *entry = func_80074AE0(state, id);
    GsDOBJ2 *object = (GsDOBJ2 *)entry;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (entry == 0) {
        object = &temporary_object;
        matrix = &temporary_matrix;
        parameters = &temporary_parameters;
    } else {
        parameters = object->coord2->param;
        matrix = &object->coord2->coord;
        object->coord2->flg = 0;
    }
    switch (opcode) {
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
                object->coord2->super = func_80074AE0(state, data[0])->coordinate;
            }
        }
        break;
    case 2:
        if (object->tmd == 0) {
            unsigned long *model = func_80074CC8(pmd, coordinate_indices, *(unsigned short *)data);
            GsLinkObject4((unsigned long)model, object, 0);
        }
        break;
    case 8:
        switch (flags) {
        case 0:
            if (entry == 0) {
                func_80074B38(state, id);
            }
            break;
        case 1:
            if (entry != 0) {
                func_80074C28(state, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                D_8007CD68[id].vx += data[0];
                D_8007CD68[id].vy += data[1];
                D_8007CD68[id].vz += data[2];
            } else {
                D_8007CD68[id].vx = data[0];
                D_8007CD68[id].vy = data[1];
                D_8007CD68[id].vz = data[2];
            }
            data += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                D_8007CD68[id].r += ((unsigned char *)data)[0];
                D_8007CD68[id].g += ((unsigned char *)data)[1];
                D_8007CD68[id].b += ((unsigned char *)data)[2];
            } else {
                D_8007CD68[id].r = ((unsigned char *)data)[0];
                D_8007CD68[id].g = ((unsigned char *)data)[1];
                D_8007CD68[id].b = ((unsigned char *)data)[2];
            }
        }
        GsSetFlatLight(id, &D_8007CD68[id]);
        break;
    case 4:
    case 5:
    case 7:
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: MAIN_SEL.BIN:0x80075688
unsigned char *func_80075688(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y)
{
    SpriteTexture texture = D_8007A8C8;
    RECT text_texture = D_8007A8D4;
    CVECTOR color = D_8007A8DC;
    int next_mode;
    int transition;
    int blink;
    int selection;

    selection = -1;
    blink = -1;
    next_mode = state[2];
    transition = -1;
    switch (next_mode) {
    case 0:
        if (buttons == -1U) break;
        if (buttons & 0x830) {
            next_mode = -1;
        } else if (buttons & 0x40) {
            func_80015B70(4, 0x80);
            next_mode = 2;
            transition = 20;
        } else if ((buttons & 0x1000) && state[3] > 0) {
            func_80015B70(1, 0x80);
            state[5] = 0;
            state[3]--;
        } else if ((buttons & 0x4000) && state[3] < 2) {
            func_80015B70(1, 0x80);
            state[5] = 0;
            state[3]++;
        }
        break;
    case 1:
        if (state[4] == 0) next_mode = 0;
        break;
    case 2:
        if (state[4] == 0) next_mode = 3;
        break;
    case 3:
        if (buttons & 0x70) {
            func_80015B70(4, 0x80);
            next_mode = 1;
            transition = 20;
            blink = 0;
        }
        break;
    }
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                                           func_80012950)(ordering_table, (SPRT *)packet,
                                            x + 16, y + 16, &texture, 0x80);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    color.r = color.g = color.b = 0x80;
    packet = func_80012C30(ordering_table, packet, &text_texture, 0x73FA,
                           x + 128, y + 24, D_80047DC4[state[0]], &color, 0x81);
    switch (state[2]) {
    case 0:
        packet = func_80075E78(ordering_table, packet, state[0], x, y, 0, state[6], 0);
        packet = func_800764D4(ordering_table, packet, state[0], x, y + 48, 0, state[6], 0);
        packet = func_80076B60(ordering_table, packet, state[0], x, y + 96, 0, state[6], 0);
        if (buttons != -1U && state[5] == 0) {
            int row_y = state[3] * 48;
            int cursor_y = y + 60;
            packet = func_800779A0(ordering_table, packet, x + 56,
                                   row_y + cursor_y,
                                   100 - ((D_80047DC0 & 15) >> 1));
        }
        break;
    case 1:
        packet = func_80075C08(ordering_table, packet, state[3], state[0], state[4], state[6], x, y);
        break;
    case 2:
        packet = func_80075C08(ordering_table, packet, state[3], state[0], 20 - state[4], state[6], x, y);
        break;
    case 3:
        switch (state[3]) {
        case 0:
            packet = func_80075E78(ordering_table, packet, state[0], x, y, 256, state[6], 0);
            break;
        case 1:
            packet = func_800764D4(ordering_table, packet, state[0], x, y, 256, state[6], 0);
            break;
        case 2:
            packet = func_80076B60(ordering_table, packet, state[0], x, y, 256, state[6], 0);
            break;
        }
        break;
    }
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

// FUNCTION: MAIN_SEL.BIN:0x800775CC
unsigned char *func_800775CC(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *string)
{
    RECT texture = D_8007A8D4;
    CVECTOR color = D_8007A8DC;

    return func_80012C30(ordering_table, packet, &texture, 0x73FA,
                         x, y + 2, string, &color, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x80075C08
unsigned char *func_80075C08(unsigned long *ot, unsigned char *packet, int value, int selection,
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
    packet = func_80075E78(ot + 1, packet, selection, offset_x + x,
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
    packet = func_800764D4(ot + 1, packet, selection, offset_x + x,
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
    return func_80076B60(ot + 1, packet, selection, offset_x + x,
                         offset_y + y, progress, mode, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x80076FC0
unsigned char *func_80076FC0(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int label, unsigned char *record)
{
    SelectionLabelTextures labels = D_8007A92C;
    SelectionIconTextures icons = D_8007A94C;
    SelectionIconPages pages = D_8007A968;
    SelectionDetailTextures details = D_8007A978;
    int i;
    unsigned char character;
    SPRT_16 *sprite;

    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
        func_80012950)(ordering_table, (SPRT *)packet, x, y, &labels.entries[label], 0x80);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, labels.entries[label].tpage);
    for (i = 0; i < 4; i++) {
        character = (record + i)[4];
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        ((PrimitiveTag *)sprite)->length = 3;
        sprite->code = 0x7c;
        sprite->x0 = (short)(x + 0x60) + i * 16;
        sprite->y0 = y;
        sprite->clut = 0x7474;
        sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        character -= 0x30;
        sprite->u0 = (character % 16) * 16;
        sprite->v0 = (character / 16) * 16 - 0x80;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    }
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x1c);
    packet = (unsigned char *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
        func_80012AE8)(ordering_table, (SPRT_16 *)packet, x + 0xa2, y, &icons.entries[record[8]], 0x80);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, pages.entries[record[8]]);
    if (record[8] < 5) {
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
            func_80012950)(ordering_table, (SPRT *)packet, x + 0xb6, y - 3, &details.entries[record[9]], 0x80);
        packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, details.entries[record[9]].tpage);
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x800773E4
unsigned char *func_800773E4(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int time, int active)
{
    int phase = (D_80047DC0 + 18) % 32;
    int i;
    int digit;
    SPRT *sprite;

    i = 7;
    do {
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
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = x + i * 8;
        sprite->y0 = y;
        sprite->u0 = digit * 8;
        sprite->v0 = 0xb0;
        sprite->clut = 0x747a;
        if (active) {
            sprite->r0 = 0xc0;
            sprite->g0 = sprite->b0 = 0xc0 - phase * 144 / 32;
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    } while (--i >= 0);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x1c);
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80077654
unsigned char *func_80077654(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned int value, int active, int mode)
{
    SpriteTexture texture = D_8007A9F0;
    int phase = (D_80047DC0 + 20) % 32;
    int i;
    unsigned char digit;
    SPRT *sprite;

    int draw_x;

    draw_x = x + 56;
    i = 2;
    do {
        draw_x -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = draw_x;
        sprite->y0 = y;
        sprite->u0 = texture.u + i * 8;
        sprite->v0 = texture.v;
        if (active) {
            if (mode == 1) {
                sprite->g0 = 0xc0;
                sprite->r0 = sprite->b0 = 0xc0 - phase * 5;
            } else {
                sprite->b0 = 0xc0;
                sprite->r0 = sprite->g0 = 0xc0 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->clut = texture.clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    } while (--i >= 0);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x1e);
    draw_x -= 2;
    do {
        draw_x -= 8;
        digit = value % 10;
        value /= 10;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = draw_x;
        sprite->y0 = y;
        sprite->u0 = digit * 8;
        sprite->v0 = 0xb0;
        if (active) {
            if (mode == 1) {
                sprite->g0 = 0xc0;
                sprite->r0 = sprite->b0 = 0xc0 - phase * 5;
            } else {
                sprite->b0 = 0xc0;
                sprite->r0 = sprite->g0 = 0xc0 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->clut = 0x73fa;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    } while (value != 0);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x1c);
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x800779A0
unsigned char *func_800779A0(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int spacing)
{
    SelectionCursorTextures textures = D_8007A9FC;
    int i = 0;
    int shade = 0x80;
    Sprite16Texture *texture = textures.entries;
    int draw_x = x - spacing / 2 - 8;

    do {
        packet = (unsigned char *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int,
                                                Sprite16Texture *, int))func_80012AE8)(
            ordering_table, (SPRT_16 *)packet, draw_x, y, texture, shade);
        draw_x += spacing;
        i++;
        texture++;
    } while (i < 2);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x1d);
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80077C08
unsigned char *func_80077C08(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y)
{
    SpriteTexture texture = D_8007AA04;
    RECT text_texture = D_8007AA10;
    CVECTOR color = D_8007AA18;
    int next_mode;
    int transition;
    int blink;
    int selection;

    selection = -1;
    blink = -1;
    next_mode = state[2];
    transition = -1;
    if (buttons != -1U && (buttons & 0x870)) {
        next_mode = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                                           func_80012950)(ordering_table, (SPRT *)packet,
                                            x + 16, y + 16, &texture, 0x80);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    color.r = color.g = color.b = 0x80;
    packet = func_80012C30(ordering_table, packet, &text_texture, 0x73FA,
                           x + 128, y + 24, D_80047DEC[state[0]], &color, 0x81);
    packet = func_80077E1C(ordering_table, packet, state[0], x, y, state[3], 0);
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

// FUNCTION: MAIN_SEL.BIN:0x800783BC
unsigned char *func_800783BC(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int label, unsigned char *record)
{
    SelectionLabelTextures labels = D_8007AA38;
    SelectionIconTextures icons = D_8007AA58;
    SelectionIconPages pages = D_8007AA74;
    SelectionDetailTextures details = D_8007AA84;
    int i;
    unsigned char character;
    SPRT_16 *sprite;

    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
        func_80012950)(ordering_table, (SPRT *)packet, x, y, &labels.entries[label], 0x80);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, labels.entries[label].tpage);
    for (i = 0; i < 4; i++) {
        character = (record + i)[4];
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        ((PrimitiveTag *)sprite)->length = 3;
        sprite->code = 0x7c;
        sprite->x0 = (short)(x + 0x60) + i * 16;
        sprite->y0 = y;
        sprite->clut = 0x7474;
        sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        character -= 0x30;
        sprite->u0 = (character % 16) * 16;
        sprite->v0 = (character / 16) * 16 - 0x80;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    }
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x1c);
    packet = (unsigned char *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
        func_80012AE8)(ordering_table, (SPRT_16 *)packet, x + 0xa2, y, &icons.entries[record[8]], 0x80);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, pages.entries[record[8]]);
    if (record[8] < 5) {
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
            func_80012950)(ordering_table, (SPRT *)packet, x + 0xb6, y - 3, &details.entries[record[9]], 0x80);
        packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, details.entries[record[9]].tpage);
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x800787E0
unsigned char *func_800787E0(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *string)
{
    RECT texture = D_8007AA10;
    CVECTOR color = D_8007AA18;

    return func_80012C30(ordering_table, packet, &texture, 0x73FA,
                         x, y + 2, string, &color, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x80078868
unsigned char *func_80078868(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned int value, int active, int mode)
{
    SpriteTexture texture = D_8007AAFC;
    int phase = (D_80047DC0 + 20) % 32;
    int i;
    unsigned char digit;
    SPRT *sprite;

    int draw_x;

    draw_x = x + 56;
    i = 2;
    do {
        draw_x -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = draw_x;
        sprite->y0 = y;
        sprite->u0 = texture.u + i * 8;
        sprite->v0 = texture.v;
        if (active) {
            if (mode == 1) {
                sprite->g0 = 0xc0;
                sprite->r0 = sprite->b0 = 0xc0 - phase * 5;
            } else {
                sprite->b0 = 0xc0;
                sprite->r0 = sprite->g0 = 0xc0 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->clut = texture.clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    } while (--i >= 0);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x1e);
    draw_x -= 2;
    do {
        draw_x -= 8;
        digit = value % 10;
        value /= 10;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = draw_x;
        sprite->y0 = y;
        sprite->u0 = digit * 8;
        sprite->v0 = 0xb0;
        if (active) {
            if (mode == 1) {
                sprite->g0 = 0xc0;
                sprite->r0 = sprite->b0 = 0xc0 - phase * 5;
            } else {
                sprite->b0 = 0xc0;
                sprite->r0 = sprite->g0 = 0xc0 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->clut = 0x73fa;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    } while (value != 0);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x1c);
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80078D18
unsigned char *func_80078D18(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y)
{
    SpriteTexture texture = D_8007AB08;
    int next_state = state[0];

    if (buttons != -1U && (buttons & 0x870)) {
        next_state = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                                           func_80012950)(ordering_table, (SPRT *)packet,
                                            x + 16, y + 16, &texture, 0x80);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    packet = func_80078E10(ordering_table, packet, x, y, state[1], 0);
    state[0] = next_state;
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80078E10
PACKET *func_80078E10(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase)
{
    SelectionMenuColors colors = D_8007AB14;
    CVECTOR highlight;
    SelectionProgressTextures textures = D_8007AB1C;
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
        packet = func_8007926C(ordering_table, packet, draw_x, row_y, row,
                               (unsigned int *)((int)&card_game_progress + record_offset), selection == row);
        packet = func_80079758(ordering_table, packet, x + 60, row_y,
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
        packet = func_80079690(ordering_table, packet, x + 24, row_y,
                               (unsigned char *)&card_game_progress + 40 + row * 34);
        packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))func_8001DFCC)
                  (ordering_table, packet, x + 24, row_y, 272, 16, 3, &colors.entries[1], 128, 0);
        ++row;
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x8007926C
PACKET *func_8007926C(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int label, unsigned int *record_words, int selected)
{
    SelectionLabelTextures labels = D_8007AB30;
    SelectionIconTextures icons = D_8007AB50;
    SelectionIconPages pages = D_8007AB6C;
    SelectionDetailTextures details = D_8007AB7C;
    int i;
    unsigned char character;
    SPRT_16 *sprite;

    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
        func_80012950)(ordering_table, (SPRT *)packet, x, y, &labels.entries[label], 0x80);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, labels.entries[label].tpage);
    for (i = 0; i < 4; i++) {
        character = ((unsigned char *)record_words + i)[4];
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        ((PrimitiveTag *)sprite)->length = 3;
        sprite->code = 0x7c;
        sprite->x0 = (short)(x + 0x60) + i * 16;
        sprite->y0 = y;
        sprite->clut = 0x7474;
        sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        character -= 0x30;
        sprite->u0 = (character % 16) * 16;
        sprite->v0 = (character / 16) * 16 - 0x80;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    }
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x1c);
    packet = (unsigned char *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
        func_80012AE8)(ordering_table, (SPRT_16 *)packet, x + 0xa2, y, &icons.entries[((unsigned char *)record_words)[8]], 0x80);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, pages.entries[((unsigned char *)record_words)[8]]);
    if (((unsigned char *)record_words)[8] < 5) {
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
            func_80012950)(ordering_table, (SPRT *)packet, x + 0xb6, y - 3, &details.entries[((unsigned char *)record_words)[9]], 0x80);
        packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, details.entries[((unsigned char *)record_words)[9]].tpage);
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80079690
PACKET *func_80079690(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, unsigned char *record)
{
    PACKET *output = packet;
    RECT texture = D_8007ABF4;
    CVECTOR color = D_8007ABFC;
    unsigned char string[35];
    unsigned char *cursor = string;
    unsigned char *source = record;

    do {
        *cursor = *source;
        ++cursor;
        ++source;
    } while ((int)cursor < (int)(string + 34));
    string[34] = 0;
    return func_80012C30(ordering_table, output, &texture, 0x73FA,
                         x, y + 2, string, &color, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x80079758
PACKET *func_80079758(unsigned long *ordering_table, PACKET *packet,
                             int x, int y, unsigned int value, int active, int mode)
{
    SpriteTexture texture = D_8007AC00;
    SpriteTexture separator = D_8007AC0C;
    int phase = (D_80047DC0 + 20) % 32;
    int i;
    unsigned char digit;
    SPRT *sprite;

    int draw_x;

    draw_x = x + 56;
    i = 2;
    do {
        draw_x -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = draw_x;
        sprite->y0 = y;
        sprite->u0 = texture.u + i * 8;
        sprite->v0 = texture.v;
        if (active) {
            if (mode == 1) {
                sprite->g0 = 0xc0;
                sprite->r0 = sprite->b0 = 0xc0 - phase * 5;
            } else {
                sprite->b0 = 0xc0;
                sprite->r0 = sprite->g0 = 0xc0 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->clut = texture.clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    } while (--i >= 0);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x1e);
    i = 0;
    draw_x -= 2;
    do {
        draw_x -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        if (active) {
            if (mode == 1) {
                sprite->g0 = 0xc0;
                sprite->r0 = sprite->b0 = 0xc0 - phase * 5;
            } else {
                sprite->b0 = 0xc0;
                sprite->r0 = sprite->g0 = 0xc0 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        if (i != 1) {
            sprite->x0 = draw_x;
            sprite->y0 = y;
            sprite->w = 8;
            sprite->h = 16;
            digit = value % 10;
            sprite->u0 = digit * 8;
            sprite->v0 = 0xb0;
            sprite->clut = 0x73fa;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
            value /= 10;
            packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x1c);
        } else {
            sprite->x0 = draw_x;
            sprite->y0 = y + 3;
            sprite->w = separator.w;
            sprite->h = separator.h;
            sprite->u0 = separator.u;
            sprite->v0 = separator.v;
            sprite->clut = separator.clut;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
            packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, separator.tpage);
        }
        i++;
    } while (value != 0 || i < 3);
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x800754CC
int func_800754CC(int animate, int selection, int row, int mode)
{
    RenderBuffer buffers[2];
    unsigned long ordering_tables[2][3];
    int state[7];
    RenderBuffer *buffer;
    int index;
    unsigned int buttons;
    unsigned int pressed;
    unsigned int current;
    unsigned int previous;

    func_80012868(buffers, 0x4000);
    *(unsigned long **)buffers[0].unknown_70 = ordering_tables[0];
    *(unsigned long **)buffers[1].unknown_70 = ordering_tables[1];
    if (animate == 1) {
        func_80015B70(4, 0x80);
        state[2] = 1;
        state[4] = 20;
    } else {
        state[2] = 0;
        state[4] = 0;
    }
    state[3] = row;
    state[0] = selection;
    state[1] = selection;
    state[6] = mode;
    state[5] = 0;

    index = D_8004534C;
    buttons = -1U;
    while (state[2] >= 0) {
        unsigned int held;
        current = func_8001B320(0, 0);
        previous = buttons;
        buttons = current;
        held = previous & buttons;
        pressed = buttons ^ held;
        buffer = &buffers[index];
        *(unsigned char **)buffer->unknown_78 = buffer->allocation;
        ClearOTag(*(unsigned long **)buffer->unknown_70, 3);
        *(unsigned char **)buffer->unknown_78 =
            func_80075688(*(unsigned long **)buffer->unknown_70,
                          *(unsigned char **)buffer->unknown_78, pressed, state, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        DrawOTag(*(unsigned long **)buffer->unknown_70);
        index = (index + 1) % 2;
        D_80047DC0++;
    }
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = index;
    return state[0];
}

// FUNCTION: MAIN_SEL.BIN:0x80079B9C
short func_80079B9C(short index, EndingSelectionView *selection, short *settings)
{
    short result = 0;

    do {
        index = func_80079CD4(index, selection, settings, 1);
        VSync(0);
    } while ((D_8005AB5C == 1 || D_8005AB5C == 2) && D_8007CD98 != 1);

    switch (D_8005AB5C) {
    case 1:
    case 2:
        if (D_8007CD9C != 0xBB) {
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

// FUNCTION: MAIN_SEL.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    unsigned short tpage;
    short result;
    int *mode;
    int current_mode;
    PACKET *cursor;
    short buffer;
    unsigned int buttons;
    short frame;
    unsigned long *assets;
    short selection;
    short previous;
    GsOT tables[2];
    int record_state[7];
    int result_state[6];
    int progress_state[4];
    RECT rect;
    short menu_state;
    short saved_flags;
    short entry_flag;
    unsigned long *snapshot;

    selection = 0;
    menu_state = 0;
    func_80015FC8();
    VSync(3);
    previous = 0;
    saved_flags = 0;
    if (D_800570E0 == 0) {
        func_80016010(4, 3, -1);
    } else {
        func_80016010(2, 3, -1);
    }
    while (func_80016220() != 0) {
    }
    func_80017074(3, 2);
    func_8005BA2C(tables);
    func_8006040C((unsigned long *)state->file_5c);
    func_80065BE8((unsigned long *)state->file_13);
    func_8006AA78((unsigned long *)state->file_13);
    func_8005E3AC();

    tpage = GetTPage(0, 1, 320, 240);
    SetDrawMode((DR_MODE *)&D_8007AE40, 0, 0, tpage, 0);
    D_8007AE3C = 0;
    D_800570DE = D_800570DC;
    /* The file_14 slot carries an entry flag in this overlay. */
    entry_flag = *(int *)&state->file_14;
    if (D_800570E0 == 3) {
        D_800570CA = 2;
        D_800570D4.low = 2;
    }
    D_8007CDA0 = (int *)state->unknown_04;
    if (entry_flag == 2) {
        entry_flag = 0;
        *D_8007CDA0 = 0;
    }

    snapshot = 0;
    if (entry_flag == 0) {
        if (D_800570E0 != 0) {
            goto load_assets;
        }
        if (D_800570DC != 0) {
            rect.w = 0x140;
            rect.x = 0;
            rect.y = 0;
            rect.h = 0x100;
            snapshot = (unsigned long *)func_8001F1A0(0x50000);
            StoreImage(&rect, snapshot);
            DrawSync(0);
        }
    }
    if (D_800570E0 == 0) {
        saved_flags = D_80057102;
        D_80057102 = 0;
    }

load_assets:
    if ((D_800570E0 == 2 || D_800570E0 == 5 || (unsigned int)(D_800570E0 - 7) < 2) &&
        D_80057112 != -1) {
        assets = (unsigned long *)state->file_13;
        func_8005D7D0(assets + assets[D_80057112 + 5]);
        rect.x = 0x300;
        rect.y = 0x1ea;
        rect.w = 0x100;
        rect.h = 1;
        LoadImage(&rect, (unsigned long *)0x801F1E00);
        rect.x = 0x340;
        rect.y = 0x140;
        rect.w = 0x40;
        rect.h = 0x40;
        LoadImage(&rect, (unsigned long *)0x801F2000);
    }

    D_8007AE4C = 5;
    D_8007AE50 = 5;
    if (D_800570E0 == 4 && func_8001BCB4(-1, 5) != 5) {
        D_8007AE4C = 0xff;
    }

    result = 0;
    while (1) {
        if (D_800570E0 == 4) {
            if ((D_8007AE50 & 15) < 5) {
                menu_state = 2;
                break;
            }
            if (D_8007AE4C == 0xff) {
                menu_state = 2;
                break;
            }
        }
        if (menu_state != 0) {
            D_80058ACC = func_8005BF24(tables, D_80058ACC, 11);
            D_80058ACC = func_8005D33C(tables, D_80058ACC, menu_state);
        } else {
            /* This call passes the low halfword sign-extended. */
            PACKET *(*draw)(GsOT *, PACKET *, short) =
                (PACKET *(*)(GsOT *, PACKET *, short))func_8005BF24;
            D_80058ACC = draw(tables, D_80058ACC, selection);
        }
        func_8005BC48(tables);
        selection = func_8005B6C8(selection, &menu_state);
        if (previous != (selection & 15) && menu_state == 0) {
            /* Separate cases share a single sound call in the switch table. */
            switch (selection & 15) {
            case 0: func_80015B70(0, 127); break;
            case 1: func_80015B70(0, 127); break;
            case 2: func_80015B70(0, 127); break;
            case 3: func_80015B70(0, 127); break;
            case 4: func_80015B70(0, 127); break;
            case 5: func_80015B70(0, 127); break;
            }
            previous = selection;
        }

        if (selection & 0x4000) {
            if (menu_state == 0) {
                if ((D_800570E0 != 0 || D_800570DC == 0) && D_800570E0 != 4) {
                    menu_state = 1;
                }
            } else {
                menu_state = 0;
            }
            selection &= 15;
            continue;
        }
        if (selection & 0x8000) {
            if (menu_state == 2) {
                break;
            }
            if (menu_state == 1) {
                menu_state = 0;
                selection &= 15;
                continue;
            }
            selection &= 15;
            if (selection == 4) {
                func_80015E18(0x20000, 2);
                break;
            }
            switch (selection) {
            case 0:
                func_80015B70(4, 127);
                func_8005FE6C(tables, D_8007AE3C);
                break;
            case 1:
                if (D_8005AB5C != 2) {
                    func_80015B70(4, 127);
                    result = func_80071110(tables);
                } else {
                    func_80015B70(6, 127);
                }
                break;
            case 2:
                if (D_8005AB5C != 2) {
                    func_80015B70(4, 127);
                    func_80064D54(tables);
                } else {
                    func_80015B70(6, 127);
                }
                break;
            case 3:
                if (*(short *)((char *)&D_800570C8 + D_8007AE3C * 10) < 5) {
                    func_80015B70(4, 127);
                    func_8006A660(tables, D_8007AE3C);
                } else {
                    func_80015B70(6, 127);
                }
                break;
            case 5:
                if ((unsigned int)(D_800570E0 - 2) < 2 || D_800570E0 == 4) {
                    func_80015B70(4, 127);
                } else {
                    func_80015B70(6, 127);
                }
                func_80071A94(tables);
                break;
            }
        }
        if (result != 0) {
            break;
        }
    }

    if (result != 0) {
        DrawSync(0);
        func_8001728C();
        if (entry_flag == 0 && D_800570E0 == 0 && D_800570DC != 0) {
            func_8001F378(snapshot);
        }
        func_8001F378(state->file_5c);
        func_8001F378(state->file_13);
        D_800570E0 = 2;
        func_8001C67C((unsigned int *)state, 1);
        return 3;
    }

    frame = 0;
    if (D_8007AE4C != 0xff) {
        D_8007AE4C = 6;
    }
    if (D_8005AB5C == 1) {
        D_8007AE4C |= (*(unsigned char *)&D_800570E6) << 4;
        D_8007AE4C |= (*(unsigned char *)&D_800570E4) << 6;
    }
    do {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 11);
        func_8005BC48(tables);
        if (D_800570E0 == 4) {
            if (D_8007AE4C == 0xff) {
                menu_state = 2;
                break;
            }
            if ((D_8007AE50 & 0xf) == 6) {
                break;
            }
        } else if (++frame >= 16) {
            break;
        }
    } while (1);
    if (D_8005AB5C == 2) {
        D_800570E6 = D_8007AE50 >> 4 & 1;
        D_800570E4 = D_8007AE50 >> 6;
    }

    if (menu_state == 0) {
        frame = 0;
        buttons = -1U;
        /* D_800570DC is the selection four bytes before the mode word. */
        mode = &D_800570E0;
        do {
            if (*mode == 0) {
                goto restore_settings;
            }
            if (*mode == 8) {
                break;
            }
            buffer = GsGetActiveBuff();
            cursor = func_8005E3F0(tables, D_80058ACC, D_80079E48, 192, 56, 1, 1);
            current_mode = ((SelectionModeView *)mode)->mode;
            D_80058ACC = cursor;
            switch (current_mode) {
            case 2:
            case 3:
            case 4:
                record_state[2] = 0;
                record_state[3] = 0;
                record_state[4] = 0;
                record_state[5] = 0;
                record_state[6] = 0;
                record_state[1] = record_state[0] = ((short *)mode)[-2];
                D_80058ACC = func_80075688((unsigned long *)tables[buffer].org, cursor,
                                           buttons, record_state, -160, -120);
                break;
            case 5:
                result_state[2] = 1;
                result_state[3] = -1;
                result_state[4] = 0;
                result_state[5] = 0;
                result_state[1] = result_state[0] = ((short *)mode)[-2] - 10;
                D_80058ACC = func_80077C08((unsigned long *)tables[buffer].org, cursor,
                                           buttons, result_state, -160, -120);
                break;
            case 7:
                progress_state[1] = -1;
                progress_state[0] = 1;
                progress_state[2] = 0;
                progress_state[3] = 0;
                D_80058ACC = func_80078D18((unsigned long *)tables[buffer].org, cursor,
                                           buttons, progress_state, -160, -120);
                break;
            }
            func_8005BC48(tables);
            frame++;
        } while (frame < 11);
    }

    if (D_800570E0 == 0) {
restore_settings:
        assets = (unsigned long *)state->file_13;
        func_8005D7D0(assets + assets[12]);
        func_8005D7D0(assets + assets[13]);
        DrawSync(0);
        D_80057102 = saved_flags;
    }
    DrawSync(0);
    func_8001728C();
    if (entry_flag == 0 && D_800570E0 == 0 && D_800570DC != 0) {
        func_8001F378(snapshot);
    }
    func_8001F378(state->file_5c);
    func_8001F378(state->file_13);
    if (menu_state == 2) {
        func_8001C130(state, 1);
        return 3;
    } else {
        int *last_mode = &D_800570E0;

        if (*last_mode == 0) {
            func_80015C8C(0xdc9, 0x800000, 8, 0xc0);
        }
        if (*last_mode == 0) {
            result = func_8001C67C((unsigned int *)state, 0);
        } else if (D_800570E0 == 8) {
            func_8001C67C((unsigned int *)state, 0);
            result = 3;
        } else {
            func_8001C67C((unsigned int *)state, 0);
            result = 6;
        }
    }
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x8005C36C
PACKET *func_8005C36C(GsOT *tables, PACKET *cursor, short x, short y,
                       short width, short forward, unsigned char *color_data)
{
    MainSelBarHeights heights;
    short buffer;
    short dr, dg, db;
    short left;
    short direction;
    short right;
    short remainder;
    short i;

    heights = D_80079EC0;
    buffer = GsGetActiveBuff();
    if (forward == 0) {
        left = -1;
        right = 0;
        direction = -1;
    } else {
        left = 0;
        right = 1;
        direction = 1;
    }
    dr = (((CVECTOR *)color_data)[1].r - ((CVECTOR *)color_data)[0].r) / 10;
    dg = (((CVECTOR *)color_data)[1].g - ((CVECTOR *)color_data)[0].g) / 10;
    db = (((CVECTOR *)color_data)[1].b - ((CVECTOR *)color_data)[0].b) / 10;
    for (i = 0; i < (short)(width / 9); i++) {
        POLY_F4 *poly;

        *(PACKET **)&D_8007AE5C = cursor;
        ((PrimitiveTag *)D_8007AE5C)->length = 5;
        D_8007AE5C->code = 0x28;
        D_8007AE5C->code |= 2;
        D_8007AE5C->r0 = ((CVECTOR *)color_data)[0].r + i * dr;
        D_8007AE5C->g0 = ((CVECTOR *)color_data)[0].g + i * dg;
        D_8007AE5C->b0 = ((CVECTOR *)color_data)[0].b + i * db;
        poly = D_8007AE5C;
        poly->x0 = x + (short)(left * 8 - 160) + (short)(i * direction * 9);
        poly->y0 = y - (short)(heights.height[i] + 120);
        poly->x1 = x + (short)(right * 8 - 160) + (short)(i * direction * 9);
        poly->y1 = y - (short)(heights.height[i] + 120);
        poly->x2 = x + (short)(left * 8 - 160) + (short)(i * direction * 9);
        poly->y2 = y - 120;
        poly->x3 = x + (short)(right * 8 - 160) + (short)(i * direction * 9);
        poly->y3 = y - 120;
        ((PrimitiveTag *)poly)->address = tables[buffer].org[14].p;
        tables[buffer].org[14].p = (unsigned int)poly;
        cursor += sizeof(POLY_F4);
    }
    i = width / 9;
    remainder = width % 9;
    if (remainder != 0) {
        POLY_F4 *poly;

        *(PACKET **)&D_8007AE5C = cursor;
        ((PrimitiveTag *)D_8007AE5C)->length = 5;
        D_8007AE5C->code = 0x28;
        D_8007AE5C->code |= 2;
        D_8007AE5C->r0 = ((CVECTOR *)color_data)[0].r + i * dr;
        D_8007AE5C->g0 = ((CVECTOR *)color_data)[0].g + i * dg;
        D_8007AE5C->b0 = ((CVECTOR *)color_data)[0].b + i * db;
        poly = D_8007AE5C;
        poly->x0 = x + (short)(left * remainder - 160) + (short)(i * direction * 9);
        poly->y0 = y - (short)(heights.height[i] + 120);
        poly->x1 = x + (short)(right * remainder - 160) + (short)(i * direction * 9);
        poly->y1 = y - (short)(heights.height[i] + 120);
        poly->x2 = x + (short)(left * remainder - 160) + (short)(i * direction * 9);
        poly->y2 = y - 120;
        poly->x3 = x + (short)(right * remainder - 160) + (short)(i * direction * 9);
        poly->y3 = y - 120;
        ((PrimitiveTag *)poly)->address = tables[buffer].org[14].p;
        tables[buffer].org[14].p = (unsigned int)poly;
        cursor += sizeof(POLY_F4);
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005D33C
PACKET *func_8005D33C(GsOT *tables, PACKET *cursor, short selection)
{
    short page_x[3];
    short page_y[3];
    short clut_x[3];
    short clut_y[3];
    short u[3];
    short v[3];
    short width[3];
    short height[3];
    short x[3];
    short y[3];
    short buffer;
    unsigned short i;
    int shade;
    int index;
    GsOT *ot;
    POLY_FT4 *poly;
    POLY_FT4 *linked;

    page_x[0] = 0x180;
    page_y[0] = 0;
    clut_x[0] = 0x3e0;
    clut_y[0] = 0x1d0;
    u[0] = 0xc8;
    v[0] = 0xc0;
    width[0] = 0x38;
    height[0] = 0x40;
    x[0] = -0x1c;
    y[0] = -0x20;
    page_x[1] = 0x180;
    page_y[1] = 0;
    clut_x[1] = 0x3f0;
    clut_y[1] = 0x1d0;
    u[1] = 0x88;
    v[1] = 0xd0;
    width[1] = 0x20;
    height[1] = 0x20;
    x[1] = -0x20;
    y[1] = 0;
    page_x[2] = 0x180;
    page_y[2] = 0;
    clut_x[2] = 0x3f0;
    clut_y[2] = 0x1d0;
    u[2] = 0xa8;
    v[2] = 0xd0;
    width[2] = 0x20;
    height[2] = 0x20;
    x[2] = 0;
    y[2] = 0;
    buffer = GsGetActiveBuff();
    i = 0;
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    do {
        index = (short)i;
        D_8007AE58 = (POLY_FT4 *)cursor;
        cursor += sizeof(POLY_FT4);
        ((PrimitiveTag *)D_8007AE58)->length = 9;
        linked = D_8007AE58;
        linked->code = 0x2c;
        D_8007AE58->tpage = GetTPage(0, 0, page_x[index], page_y[index]);
        D_8007AE58->clut = GetClut(clut_x[index], clut_y[index]);
        D_8007AE58->u0 = u[index];
        D_8007AE58->v0 = v[index];
        D_8007AE58->u1 = u[index] + width[index] - 1;
        D_8007AE58->v1 = v[index];
        D_8007AE58->u2 = u[index];
        D_8007AE58->v2 = v[index] + height[index] - 1;
        D_8007AE58->u3 = u[index] + width[index] - 1;
        D_8007AE58->v3 = v[index] + height[index] - 1;
        poly = D_8007AE58;
        poly->x0 = x[index];
        poly->y0 = y[index];
        poly->x1 = x[index] + width[index];
        poly->y1 = y[index];
        poly->x2 = x[index];
        poly->y2 = y[index] + height[index];
        poly->x3 = x[index] + width[index];
        poly->y3 = y[index] + height[index];
        shade = index == selection;
        if (shade) {
            shade = 0x4c;
        } else {
            shade = 0x7f;
        }
        poly->r0 = shade;
        linked = D_8007AE58;
        linked->g0 = shade;
        linked = D_8007AE58;
        linked->b0 = shade;
        if (i << 16) {
            ((PrimitiveTag *)D_8007AE58)->address = ot->org[1].p;
            ot->org[1].p = (unsigned int)D_8007AE58;
        } else {
            ((PrimitiveTag *)D_8007AE58)->address = ot->org[2].p;
            ot->org[2].p = (unsigned int)D_8007AE58;
        }
        i++;
    } while ((short)i < 3);
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005E3F0
PACKET *func_8005E3F0(GsOT *tables, PACKET *cursor, char *text, short x, short y, short color, short font)
{
    short page_x[4];
    short page_y[4];
    short clut_x[4];
    short clut_y[4];
    short u[4];
    short v[4];
    short width[4];
    short height[4];
    short buffer;
    short length;
    short i;
    short glyph;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    page_x[0] = 0x140;
    page_y[0] = 0;
    clut_x[0] = 0x3e0;
    clut_y[0] = 0x1c7;
    u[0] = 0x80;
    v[0] = 0;
    width[0] = 8;
    height[0] = 12;
    page_x[1] = 0x180;
    page_y[1] = 0x100;
    clut_x[1] = 0x3a0;
    clut_y[1] = 0x1cf;
    u[1] = 0x80;
    v[1] = 0xb0;
    width[1] = 8;
    height[1] = 12;
    page_x[2] = 0x140;
    page_y[2] = 0;
    clut_x[2] = 0x310;
    clut_y[2] = 0x1d4;
    u[2] = 0x60;
    v[2] = 0x80;
    width[2] = 8;
    height[2] = 8;
    length = strlen(text);
    buffer = GsGetActiveBuff();
    for (i = 0; i < length; i++) {
        glyph = (short)((unsigned char)text[i] - 0x20);
        if (glyph != 0) {
            D_8007AF20 = (POLY_FT4 *)cursor;
            cursor += sizeof(POLY_FT4);
            ((PrimitiveTag *)D_8007AF20)->length = 9;
            D_8007AF20->code = 0x2c;
            D_8007AF20->tpage = GetTPage(0, 0, page_x[font], page_y[font]);
            D_8007AF20->clut = GetClut(clut_x[font], clut_y[font]);
            if (font < 2) {
                D_8007AF20->u0 = (glyph % 16) * width[font] + u[font];
                D_8007AF20->v0 = (glyph / 16) * height[font] + v[font];
                D_8007AF20->u1 = (glyph % 16) * width[font] + u[font] + width[font] - 1;
                D_8007AF20->v1 = (glyph / 16) * height[font] + v[font];
                D_8007AF20->u2 = (glyph % 16) * width[font] + u[font];
                D_8007AF20->v2 = (glyph / 16) * height[font] + v[font] + height[font] - 1;
                D_8007AF20->u3 = (glyph % 16) * width[font] + u[font] + width[font] - 1;
                D_8007AF20->v3 = (glyph / 16) * height[font] + v[font] + height[font] - 1;
            } else {
                D_8007AF20->u0 = (glyph % 16) * width[font] + u[font];
                D_8007AF20->v0 = (glyph / 16) * height[font] + v[font];
                D_8007AF20->u1 = (glyph % 16) * width[font] + u[font] + width[font];
                D_8007AF20->v1 = (glyph / 16) * height[font] + v[font];
                D_8007AF20->u2 = (glyph % 16) * width[font] + u[font];
                D_8007AF20->v2 = (glyph / 16) * height[font] + v[font] + height[font];
                D_8007AF20->u3 = (glyph % 16) * width[font] + u[font] + width[font];
                D_8007AF20->v3 = (glyph / 16) * height[font] + v[font] + height[font];
            }
            poly = D_8007AF20;
            poly->x0 = x + (short)(i * width[font] - 0xa0);
            poly->y0 = y - 0x78;
            poly->x1 = x + (short)(width[font] - 0xa0) + i * width[font];
            poly->y1 = y - 0x78;
            poly->x2 = x + (short)(i * width[font] - 0xa0);
            poly->y2 = y + (short)(height[font] - 0x78);
            poly->x3 = x + (short)(width[font] - 0xa0) + i * width[font];
            poly->y3 = y + (short)(height[font] - 0x78);
            switch (color) {
            case 1:
                D_8007AF20->r0 = 0x7f;
                D_8007AF20->g0 = 0x7f;
                D_8007AF20->b0 = 0x7f;
                break;
            case 0:
                D_8007AF20->r0 = 0x4c;
                D_8007AF20->g0 = 0x4c;
                D_8007AF20->b0 = 0x4c;
                break;
            case 2:
                D_8007AF20->r0 = 0x32;
                D_8007AF20->g0 = 0x32;
                D_8007AF20->b0 = 0x32;
                break;
            case 3:
                D_8007AF20->r0 = 0xc0;
                D_8007AF20->g0 = 0x60;
                D_8007AF20->b0 = 0x60;
                break;
            case 4:
                D_8007AF20->r0 = 0x60;
                D_8007AF20->g0 = 0xc0;
                D_8007AF20->b0 = 0x60;
                break;
            case 5:
                D_8007AF20->r0 = 0x60;
                D_8007AF20->g0 = 0x60;
                D_8007AF20->b0 = 0xc0;
                break;
            case 6:
                D_8007AF20->r0 = 0xc0;
                D_8007AF20->g0 = 0xc0;
                D_8007AF20->b0 = 0x60;
                break;
            case 7:
                D_8007AF20->r0 = 0xc0;
                D_8007AF20->g0 = 0x60;
                D_8007AF20->b0 = 0xc0;
                break;
            case 8:
                D_8007AF20->r0 = 0x60;
                D_8007AF20->g0 = 0xc0;
                D_8007AF20->b0 = 0xc0;
                break;
            }
            linked = D_8007AF20;
            ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
            ((PrimitiveTag *)linked)->address = ot->org[5].p;
            ot->org[5].p = (unsigned int)linked;
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80060C8C
short func_80060C8C(GsOT *tables, int player)
{
    short widths[8];
    SelectionMovementTable movement;
    short saved_player = player;
    short i;
    short direction;
    short frame;
    short transition;
    int *mode;
    int current_mode;
    PACKET *cursor;
    /* These calls pass the player index sign-extended. */
    PACKET *(*draw_settings)(GsOT *, PACKET *, short, short *, short) =
        (PACKET *(*)(GsOT *, PACKET *, short, short *, short))func_80062250;

    movement = D_80079F8C;
    for (i = 0; i < 6; i++) {
        widths[i] = 0;
    }
    direction = 0;
    frame = 0;
    transition = 0;
    D_8007AFD4.x = -156;
    D_8007AFD4.y = -104;
    D_8007AFD4.w = 120;
    D_8007AFD4.h = 32;
    for (;;) {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        D_8007AF34 = (POLY_FT4 *)draw_settings(tables, D_80058ACC, saved_player, widths, transition);
        D_80058ACC = (PACKET *)(D_8007AF34 + 1);
        ((PrimitiveTag *)D_8007AF34)->length = 9;
        D_8007AF34->code = 0x2c;
        D_8007AF34->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        D_8007AF34->clut = GetClut(0x300, 0x1c2);
        D_8007AF34->u0 = 0;
        D_8007AF34->v0 = 0;
        D_8007AF34->u1 = 119;
        D_8007AF34->v1 = 0;
        D_8007AF34->u2 = 0;
        D_8007AF34->v2 = 31;
        D_8007AF34->u3 = 119;
        D_8007AF34->v3 = 31;
        if (transition != 0) {
            if ((short)func_8005D8C4() != 0) {
                func_8005BC48(tables);
                break;
            }
        } else {
            transition = func_8005D9B4(tables, &D_8007AFD4, 1, 0, D_8007AF34);
        }
        func_8005BC48(tables);
        D_8007C038[1] += 0x40;
        for (i = 0; i < 6; i++) {
            widths[i] += 8;
            if (widths[i] > D_8007AF50[D_8007AF38[saved_player]][i] * 9) {
                widths[i] = D_8007AF50[D_8007AF38[saved_player]][i] * 9;
            }
        }
    }
    mode = &D_800570E0;
    for (;;) {
        func_8005D734();
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        cursor = draw_settings(tables, D_80058ACC, saved_player, widths, 1);
        current_mode = ((SelectionModeView *)mode)->mode;
        D_80058ACC = cursor;
        if (current_mode == 3) {
            D_80058ACC = func_8005CB70(tables, D_80058ACC, 16, 32, 10, saved_player, 1);
        }
        if (direction == 0 && (*mode != 0 || *(short *)((char *)mode - 4) == 0)) {
            D_80058ACC = func_8005C108(tables, D_80058ACC, 200, 104, 1);
            D_80058ACC = func_8005C108(tables, D_80058ACC, 104, 104, 0);
        }
        func_8005BC48(tables);
        D_8007C038[1] += 0x40;
        for (i = 0; i < 6; i++) {
            widths[i] += 8;
            if (widths[i] > D_8007AF50[D_8007AF38[saved_player]][i] * 9) {
                widths[i] = D_8007AF50[D_8007AF38[saved_player]][i] * 9;
            }
        }
        if (direction != 0) {
            D_8007C028.x += direction * movement.values[frame];
            frame++;
            if (frame == 4) {
                D_8007C028.x = direction < 0 ? 4096 : -4096;
                D_8007AF38[saved_player] = func_80063AE8(D_8007AF38[saved_player], direction);
                func_80064674(D_8007AF38[saved_player]);
                for (i = 0; i < 6; i++) {
                    widths[i] = 0;
                }
            }
            if (frame == 10) {
                direction = 0;
                frame = 0;
            }
        } else {
            if (D_800570E0 == 3 && saved_player == 1) {
                D_8007CDAE = D_8007CDB0;
                D_8007CDA6 = D_8007CDA8;
                D_8007CDAA = D_8007CDAC;
            }
            if (D_8007CDAE & 0x40) {
                func_80015B70(4, 127);
                transition = 1;
                break;
            } else if (D_8007CDAE & 0x30) {
                func_80015B70(5, 127);
                transition = 0;
                break;
            } else if (*mode != 0 || *(short *)((char *)mode - 4) == 0) {
                if (D_8007CDAE & 0x8000) {
                    func_80015B70(3, 127);
                    direction = 1;
                } else if (D_8007CDAE & 0x2000) {
                    func_80015B70(3, 127);
                    direction = -1;
                }
            }
        }
    }
    if (transition == 1 && D_8007AF38[saved_player] > 3) {
        func_80063F6C(tables, saved_player);
    }
    D_8007AFD4.x = -156;
    D_8007AFD4.y = -104;
    D_8007AFD4.w = 120;
    D_8007AFD4.h = 32;
    for (;;) {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        D_8007AF34 = (POLY_FT4 *)draw_settings(tables, D_80058ACC, saved_player, widths, 0);
        D_80058ACC = (PACKET *)(D_8007AF34 + 1);
        ((PrimitiveTag *)D_8007AF34)->length = 9;
        D_8007AF34->code = 0x2c;
        D_8007AF34->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        D_8007AF34->clut = GetClut(0x300, 0x1c2);
        D_8007AF34->u0 = 0;
        D_8007AF34->v0 = 0;
        D_8007AF34->u1 = 119;
        D_8007AF34->v1 = 0;
        D_8007AF34->u2 = 0;
        D_8007AF34->v2 = 31;
        D_8007AF34->u3 = 119;
        D_8007AF34->v3 = 31;
        if ((short)func_8005D9B4(tables, &D_8007AFD4, 0, 0, D_8007AF34) != 0) {
            func_8005BC48(tables);
            break;
        }
        func_8005BC48(tables);
        if (D_8007AF38[saved_player] < 4) {
            D_8007C038[1] += 0x40;
        }
        for (i = 0; i < 6; i++) {
            widths[i] += 8;
            if (widths[i] > D_8007AF50[D_8007AF38[saved_player]][i] * 9) {
                widths[i] = D_8007AF50[D_8007AF38[saved_player]][i] * 9;
            }
        }
    }
    return transition;
}

// FUNCTION: MAIN_SEL.BIN:0x800615F8
short func_800615F8(GsOT *tables, int player_arg)
{
    short player;
    int index;
    int settings_offset;
    short *all_settings;
    short phase;
    int finished;
    short *setting;
    short *selection;
    short row;
    short *settings;
    short *unlocked;
    int *mode;
    PACKET *cursor;
    /* As in func_80060C8C, the player argument is sign-extended. */
    PACKET *(*draw_player)(GsOT *, PACKET *, short, short) =
        (PACKET *(*)(GsOT *, PACKET *, short, short))func_800624A8;

    row = 0;
    player = player_arg;
    if (D_8007AF38[player] != *(short *)((char *)&D_800570C8 + player * 10)) {
        D_8007AF3C[player * 2] = 0;
        D_8007AF3E[player * 2] = 0;
    }

    /* Keep phase in the same register for the transition and the menu result. */
    do {
        phase = 0;
    } while (0);
    do {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        D_80058ACC = draw_player(tables, D_80058ACC, player, phase);
        if (phase != 0) {
            if ((short)func_8005D8C4() != 0) {
                func_8005BC48(tables);
                break;
            }
        } else {
            {
                PACKET *quad_start = D_80058ACC;

                D_80058ACC += sizeof(POLY_FT4);
                D_8007AF34 = (POLY_FT4 *)quad_start;
            }
            ((PrimitiveTag *)D_8007AF34)->length = 9;
            D_8007AF34->code = 0x2c;
            D_8007AF34->tpage = GetTPage(0, 0, 0x240, 0x100);
            D_8007AF34->clut = GetClut(0x3f0, 0x1cf);
            D_8007AF34->u0 = 80;
            D_8007AF34->v0 = 24;
            D_8007AF34->u1 = 160;
            D_8007AF34->v1 = 24;
            D_8007AF34->u2 = 80;
            D_8007AF34->v2 = 48;
            D_8007AF34->u3 = 160;
            D_8007AF34->v3 = 48;
            D_8007AFD4.x = -80;
            D_8007AFD4.y = -96;
            D_8007AFD4.w = 120;
            D_8007AFD4.h = 32;
            func_8005D9B4(tables, &D_8007AFD4, 1, 4, D_8007AF34);
            {
                PACKET *quad_start = D_80058ACC;

                D_80058ACC += sizeof(POLY_FT4);
                D_8007AF34 = (POLY_FT4 *)quad_start;
            }
            ((PrimitiveTag *)D_8007AF34)->length = 9;
            D_8007AF34->code = 0x2c;
            D_8007AF34->tpage = GetTPage(1, 0, 0x1c0, 0x100);
            D_8007AF34->clut = GetClut(0x300, 0x1c2);
            D_8007AF34->u0 = 0;
            D_8007AF34->v0 = 0;
            D_8007AF34->u1 = 119;
            D_8007AF34->v1 = 0;
            D_8007AF34->u2 = 0;
            D_8007AF34->v2 = 31;
            D_8007AF34->u3 = 119;
            D_8007AF34->v3 = 31;
            D_8007AFD4.x = -156;
            D_8007AFD4.y = -104;
            D_8007AFD4.w = 120;
            D_8007AFD4.h = 32;
            phase = func_8005D9B4(tables, &D_8007AFD4, 1, 0, D_8007AF34);
        }
        func_8005BC48(tables);
        D_8007C038[1] += 0x40;
    } while (1);

    /* The mode word at D_800570E0 is ten bytes before this flag. */
    unlocked = &D_800570EA;
    all_settings = D_8007AF3C;
    for (;;) {
        index = player;
        selection = &D_8007AF38[index];
        settings_offset = index * 4;
        settings = (short *)((char *)all_settings + settings_offset);

        func_8005D734();
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        D_80058ACC = draw_player(tables, D_80058ACC, index, 1);
        if (*unlocked == 0 || *(int *)((char *)unlocked - 10) == 0 ||
            (unsigned int)((unsigned short)*selection - 2) >= 2U) {
            D_80058ACC = (PACKET *)func_8006375C(tables, (POLY_FT4 *)D_80058ACC, row);
        }

        mode = &D_800570E0;
        if (*mode == 3) {
            D_80058ACC = func_8005CB70(tables, D_80058ACC, 16, 32, 10, index, 1);
        }
        if (D_800570EA != 0 && *mode != 0 &&
            (unsigned int)((unsigned short)*selection - 2) < 2U) {
            D_80058ACC = func_8005C108(tables, D_80058ACC, 200, 104, 1);
            D_80058ACC = func_8005C108(tables, D_80058ACC, 104, 104, 0);
        } else if (row == 0) {
            D_80058ACC = func_8005C108(tables, D_80058ACC, 200, 88, 1);
            D_80058ACC = func_8005C108(tables, D_80058ACC, 104, 88, 0);
        } else {
            D_80058ACC = func_8005C108(tables, D_80058ACC, 200, 136, 1);
            D_80058ACC = func_8005C108(tables, D_80058ACC, 104, 136, 0);
        }
        func_8005BC48(tables);
        D_8007C038[1] += 0x40;

        if (D_800570E0 == 3 && index == 1) {
            D_8007CDAE = D_8007CDB0;
            D_8007CDA6 = D_8007CDA8;
            D_8007CDAA = D_8007CDAC;
        }

        if ((D_8007CDAE & 0x40) != 0) {
            if (D_800570E0 == 3 && all_settings[0] == all_settings[2] &&
                all_settings[1] == all_settings[3] && D_8007AF38[0] == D_8007AF38[1]) {
                func_80015B70(6, 127);
            } else {
                func_80015B70(4, 127);
                phase = 1;
                break;
            }
        }
        if ((D_8007CDAE & 0x30) != 0) {
            func_80015B70(5, 127);
            phase = 0;
            break;
        }

        /* Selections 2 and 3 can require both settings to change together. */
        if (D_8007CDAE & 0x8000) {
            func_80015B70(3, 127);
            if (*unlocked != 0 && *(int *)((char *)unlocked - 10) != 0 &&
                (unsigned int)((unsigned short)*selection - 2) < 2U) {
                *settings = *(short *)((char *)D_8007AF3C + settings_offset) + 1;
                if (*(short *)((char *)D_8007AF3C + settings_offset) > 2) {
                    *(short *)((char *)D_8007AF3C + settings_offset) = 0;
                    *(short *)((char *)D_8007AF3E + settings_offset) = 0;
                }
                *(short *)((char *)D_8007AF3E + settings_offset) =
                    *(short *)((char *)D_8007AF3C + settings_offset);
            } else {
                setting = (short *)(row * 2 + (unsigned int)settings);
                *setting += 1;
                if (*setting > 2) {
                    *setting = 0;
                }
            }
            func_80063D18((short *)(settings_offset + (unsigned int)all_settings), *selection);
        } else if (D_8007CDAE & 0x2000) {
            func_80015B70(3, 127);
            if (*unlocked != 0 && *(int *)((char *)unlocked - 10) != 0 &&
                (unsigned int)((unsigned short)*selection - 2) < 2U) {
                *settings = *(short *)((char *)D_8007AF3C + settings_offset) - 1;
                if (*(short *)((char *)D_8007AF3C + settings_offset) < 0) {
                    *(short *)((char *)D_8007AF3C + settings_offset) = 2;
                }
                *(short *)((char *)D_8007AF3E + settings_offset) =
                    *(short *)((char *)D_8007AF3C + settings_offset);
            } else {
                setting = (short *)(row * 2 + (unsigned int)settings);
                *setting -= 1;
                if (*setting < 0) {
                    *setting = 2;
                }
            }
            func_80063D18((short *)(settings_offset + (unsigned int)all_settings), *selection);
        } else if (*unlocked == 0 || *(int *)((char *)unlocked - 10) == 0 ||
            (unsigned int)((unsigned short)*selection - 2) >= 2U) {
            if (D_8007CDAE & 0x1000) {
                if (row != 0) {
                    func_80015B70(3, 127);
                    row = 0;
                }
            } else if ((D_8007CDAE & 0x4000) && row == 0) {
                func_80015B70(3, 127);
                row = 1;
            }
        }
    }

    /* Cancel restores settings only if the original selection is still active. */
    if (phase == 0) {
        if (D_8007AF38[player] != *(short *)((char *)&D_800570C8 + player * 10)) {
            D_8007AF3C[player * 2] = 0;
            D_8007AF3E[player * 2] = 0;
        } else {
            /* Keep the first store ahead of the second load. */
            do {
                D_8007AF3C[player * 2] = *(short *)((char *)&D_800570CC + player * 10);
            } while (0);
            D_8007AF3E[player * 2] = *(short *)((char *)&D_800570CE + player * 10);
        }
    }
    if (phase == 1 && D_8007AF38[player] < 4) {
        func_80063F6C(tables, player);
    }

    /* Animate the two quads out before returning the menu result. */
    while (1) {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        cursor = draw_player(tables, D_80058ACC, player, 0);
        D_80058ACC = cursor + sizeof(POLY_FT4);
        D_8007AF34 = (POLY_FT4 *)cursor;
        ((PrimitiveTag *)D_8007AF34)->length = 9;
        D_8007AF34->code = 0x2c;
        D_8007AF34->tpage = GetTPage(0, 0, 0x240, 0x100);
        D_8007AF34->clut = GetClut(0x3f0, 0x1cf);
        D_8007AF34->u0 = 80;
        D_8007AF34->v0 = 24;
        D_8007AF34->u1 = 160;
        D_8007AF34->v1 = 24;
        D_8007AF34->u2 = 80;
        D_8007AF34->v2 = 48;
        D_8007AF34->u3 = 160;
        D_8007AF34->v3 = 48;
        D_8007AFD4.x = -80;
        D_8007AFD4.y = -96;
        D_8007AFD4.w = 120;
        D_8007AFD4.h = 32;
        func_8005D9B4(tables, &D_8007AFD4, 0, 4, D_8007AF34);
        {
            PACKET *quad_start = D_80058ACC;

            D_80058ACC += sizeof(POLY_FT4);
            D_8007AF34 = (POLY_FT4 *)quad_start;
        }
        ((PrimitiveTag *)D_8007AF34)->length = 9;
        D_8007AF34->code = 0x2c;
        D_8007AF34->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        D_8007AF34->clut = GetClut(0x300, 0x1c2);
        D_8007AF34->u0 = 0;
        D_8007AF34->v0 = 0;
        D_8007AF34->u1 = 119;
        D_8007AF34->v1 = 0;
        D_8007AF34->u2 = 0;
        D_8007AF34->v2 = 31;
        D_8007AF34->u3 = 119;
        D_8007AF34->v3 = 31;
        D_8007AFD4.x = -156;
        D_8007AFD4.y = -104;
        D_8007AFD4.w = 120;
        D_8007AFD4.h = 32;
        finished = func_8005D9B4(tables, &D_8007AFD4, 0, 0, D_8007AF34);
        if ((short)finished != 0) {
            break;
        }
        func_8005BC48(tables);
    }
    func_8005BC48(tables);
    return phase;
}

// FUNCTION: MAIN_SEL.BIN:0x8006299C
PACKET *func_8006299C(GsOT *tables, PACKET *cursor, short x, short y, short selection)
{
    SelectionHeadingExpansion expansion = D_80079FA0;
    int buffer;
    POLY_FT4 *poly;

    if (selection == 0) {
        D_8007AF2C++;
        if (D_8007AF2C > 6) {
            D_8007AF2C = 6;
        }
        D_8007AF30++;
        if (D_8007AF30 > 30) {
            D_8007AF30 = 0;
            D_8007AF2C = 0;
        }
    } else {
        D_8007AF2C = 0;
        D_8007AF30 = 0;
    }
    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007AF34 = cursor;
    ((PrimitiveTag *)D_8007AF34)->length = 9;
    D_8007AF34->code = 0x2c;
    D_8007AF34->tpage = GetTPage(1, 0, 0x1c0, 0x100);
    D_8007AF34->clut = GetClut(0x300, 0x1c2);
    D_8007AF34->u0 = 0;
    D_8007AF34->v0 = 0;
    D_8007AF34->u1 = 119;
    D_8007AF34->v1 = 0;
    D_8007AF34->u2 = 0;
    D_8007AF34->v2 = 31;
    D_8007AF34->u3 = 119;
    D_8007AF34->v3 = 31;
    poly = D_8007AF34;
    poly->x0 = x - (short)(expansion.values[D_8007AF2C] + 160);
    poly->y0 = y - (short)(expansion.values[D_8007AF2C] + 120);
    poly->x1 = x + (short)(expansion.values[D_8007AF2C] - 40);
    poly->y1 = y - (short)(expansion.values[D_8007AF2C] + 120);
    poly->x2 = x - (short)(expansion.values[D_8007AF2C] + 160);
    poly->y2 = y + (short)(expansion.values[D_8007AF2C] - 88);
    poly->x3 = x + (short)(expansion.values[D_8007AF2C] - 40);
    poly->y3 = y + (short)(expansion.values[D_8007AF2C] - 88);
    cursor += sizeof(POLY_FT4);
    if (selection == 0 || selection == 10) {
        poly->code &= 0xfd;
        D_8007AF34->r0 = 127;
        D_8007AF34->g0 = 127;
        D_8007AF34->b0 = 127;
        ((PrimitiveTag *)D_8007AF34)->address = tables[(short)buffer].org[8185].p;
        tables[(short)buffer].org[8185].p = (unsigned int)D_8007AF34;
    } else if (selection == 11) {
        poly->code &= 0xfd;
        D_8007AF34->r0 = 50;
        D_8007AF34->g0 = 50;
        D_8007AF34->b0 = 50;
        ((PrimitiveTag *)D_8007AF34)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)D_8007AF34;
    } else {
        poly->code &= 0xfd;
        D_8007AF34->r0 = 76;
        D_8007AF34->g0 = 76;
        D_8007AF34->b0 = 76;
        ((PrimitiveTag *)D_8007AF34)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)D_8007AF34;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80063F6C
void func_80063F6C(GsOT *tables, short player)
{
    short i;
    short effect_volume;
    short frame = 0;

    /* Rotate the selection to the start of a full turn. */
    for (;;) {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        D_80058ACC = func_8006299C(tables, D_80058ACC, 4, 16, 10);
        if (D_8007AF38[player] < 4) {
            D_80058ACC = func_80062DD0(tables, D_80058ACC);
        }
        D_80058ACC = func_80062F94(tables, D_80058ACC, 220, 16, 10, D_8007AF38[player]);
        D_80058ACC = func_80063414(tables, D_80058ACC, 257, 58, 10, D_8007AF38[player]);

        for (i = 0; i < 6; i++) {
            D_80058ACC = func_8005C8F0(tables, D_80058ACC, D_8007AFA4[i][0],
                                       D_8007AFA4[i][1], D_8007AF44[i]);
            if (i < 3) {
                D_80058ACC = func_8005C36C(tables, D_80058ACC,
                                           (short)(D_8007AFA4[i][0] + 80), D_8007AFA4[i][1],
                                           (short)(D_8007AF50[D_8007AF38[player]][i] * 9),
                                           0, &D_8007AFBC + (short)(i % 3) * 8);
            } else {
                D_80058ACC = func_8005C36C(tables, D_80058ACC,
                                           D_8007AFA4[i][0], D_8007AFA4[i][1],
                                           (short)(D_8007AF50[D_8007AF38[player]][i] * 9),
                                           1, &D_8007AFBC + (short)(i % 3) * 8);
            }
        }

        if (D_800570E0 == 3) {
            D_80058ACC = func_8005CB70(tables, D_80058ACC, 16, 32, 10, player, 1);
        }
        func_80064830(tables, D_8007AF38[player], 0, 1, &D_8007C028, D_8007C038);
        func_8005BC48(tables);
        if (((unsigned short)D_8007C038[1] % 0x1000) == 0) {
            break;
        }
        if (((unsigned short)D_8007C038[1] % 0x80) != 0) {
            D_8007C038[1] += 0x40;
        } else {
            D_8007C038[1] += 0x80;
        }
    }

    func_800647CC(D_8007AF38[player], 1);
    effect_volume = card_audio_settings.effect_volume;
    if (effect_volume != 0) {
        if (effect_volume + 50 >= 256) {
            func_80015EC8(-1, 255, -1);
        } else {
            func_80015EC8(-1, (short)(effect_volume + 50), -1);
        }
    }
    func_80015E18(0x10000, D_8007AF38[player] + 8);

    /* Wait for the animation to finish, then hold its final pose. */
    do {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        D_80058ACC = func_8006299C(tables, D_80058ACC, 4, 16, 10);
        if (D_8007AF38[player] < 4) {
            D_80058ACC = func_80062DD0(tables, D_80058ACC);
        }
        D_80058ACC = func_80062F94(tables, D_80058ACC, 220, 16, 10, D_8007AF38[player]);
        D_80058ACC = func_80063414(tables, D_80058ACC, 257, 58, 10, D_8007AF38[player]);

        for (i = 0; i < 6; i++) {
            D_80058ACC = func_8005C8F0(tables, D_80058ACC, D_8007AFA4[i][0],
                                       D_8007AFA4[i][1], D_8007AF44[i]);
            if (i < 3) {
                D_80058ACC = func_8005C36C(tables, D_80058ACC,
                                           (short)(D_8007AFA4[i][0] + 80), D_8007AFA4[i][1],
                                           (short)(D_8007AF50[D_8007AF38[player]][i] * 9),
                                           0, &D_8007AFBC + (short)(i % 3) * 8);
            } else {
                D_80058ACC = func_8005C36C(tables, D_80058ACC,
                                           D_8007AFA4[i][0], D_8007AFA4[i][1],
                                           (short)(D_8007AF50[D_8007AF38[player]][i] * 9),
                                           1, &D_8007AFBC + (short)(i % 3) * 8);
            }
        }

        if (D_800570E0 == 3) {
            D_80058ACC = func_8005CB70(tables, D_80058ACC, 16, 32, 10, player, 1);
        }
        if ((short)func_80064830(tables, D_8007AF38[player], 1, frame, &D_8007C028, D_8007C038) == 0) {
            frame++;
        }
        func_8005BC48(tables);
    } while (frame != 10);
    func_80015EC8(-1, effect_volume, -1);
}

// FUNCTION: MAIN_SEL.BIN:0x80064D54
void func_80064D54(GsOT *tables)
{
    long *x_position;
    int *mode;
    int *menu_mode;
    int current_mode;
    short animation;
    short buffer;
    int initial_state;
    short offset;
    int detail_y;
    unsigned int buttons;
    short transition;
    short vertical;
    short horizontal;
    SelectionSlideSteps slide_steps;
    RECT rect;
    int rider_state[8];
    int board_state[6];
    int extra_state[4];
    short frame;
    /* The last transition passes a sign-extended background index. */
    PACKET *(*draw_background)(GsOT *, PACKET *, short) =
        (PACKET *(*)(GsOT *, PACKET *, short))func_8005BF24;

    slide_steps = D_8007A0A8;
    vertical = 0;
    horizontal = 0;
    offset = 0;
    D_8007C3B8.vx = 0x180;
    D_8007C3A8.vx = -0x100;
    D_8007C3A8.vy = 0x100;
    D_8007C3A8.vz = 0x640;
    rect.x = -148;
    rect.y = -38;
    rect.w = 96;
    frame = 0;
    D_8007C3B8.vy = 0;
    D_8007C3B8.vz = 0;
    rect.h = 64;
    D_8007C1B0 = D_800570DC;

    for (;;) {
        D_8007C184 = (POLY_FT4 *)func_8005BF24(tables, D_80058ACC, 11);
        D_80058ACC = (PACKET *)(D_8007C184 + 1);
        ((PrimitiveTag *)D_8007C184)->length = 9;
        D_8007C184->code = 0x2c;
        D_8007C184->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        D_8007C184->clut = GetClut(0x300, 0x1c4);
        D_8007C184->u0 = 0;
        D_8007C184->v0 = 0xc0;
        D_8007C184->u1 = 95;
        D_8007C184->v1 = 0xc0;
        D_8007C184->u2 = 0;
        D_8007C184->v2 = 0xff;
        D_8007C184->u3 = 95;
        D_8007C184->v3 = 0xff;

        if ((short)func_8005D9B4(tables, &rect, 0, 1, D_8007C184) != 0) {
            break;
        }
        func_8005BC48(tables);
    }
    func_8005BC48(tables);

    transition = 0;
    rect.x = -152;
    rect.y = -104;
    for (;;) {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        D_8007C184 = (POLY_FT4 *)func_80066468(tables, D_80058ACC, offset,
                                               (short)D_800570E0, transition);
        D_80058ACC = (PACKET *)(D_8007C184 + 1);
        ((PrimitiveTag *)D_8007C184)->length = 9;
        D_8007C184->code = 0x2c;
        D_8007C184->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        D_8007C184->clut = GetClut(0x300, 0x1c4);
        D_8007C184->u0 = 0;
        D_8007C184->v0 = 0xc0;
        D_8007C184->u1 = 95;
        D_8007C184->v1 = 0xc0;
        D_8007C184->u2 = 0;
        D_8007C184->v2 = 0xff;
        D_8007C184->u3 = 95;
        D_8007C184->v3 = 0xff;

        if (transition != 0) {
            if ((short)func_8005D8C4() != 0) {
                func_8005BC48(tables);
                break;
            }
        } else {
            transition = func_8005D9B4(tables, &rect, 1, 1, D_8007C184);
        }
        func_8005BC48(tables);
        D_8007C3B8.vy -= 0x10;
    }

    animation = 0;
    detail_y = -240;
    menu_mode = &D_800570E0;
    x_position = &D_8007C3A8.vx;
    for (;;) {
        if (D_800570E0 == 3) {
            D_8007CDAE |= D_8007CDB0;
            D_8007CDA6 |= D_8007CDA8;
            D_8007CDAA |= D_8007CDAC;
        }
        func_8005D734();
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        if (horizontal == 0 && vertical == 0 && offset != detail_y) {
            if (D_8007C1B0 != (short)D_8007C1BC) {
                D_80058ACC = func_8005C108(tables, D_80058ACC, 24, 136, 0);
            }
            if (D_8007C1B0 != (short)D_8007C1BC + D_8007C1B8 - 1) {
                D_80058ACC = func_8005C108(tables, D_80058ACC, 172, 136, 1);
            }
        }
        if (offset != detail_y) {
            D_80058ACC = func_80066468(tables, D_80058ACC, offset, (short)D_800570E0, 1);
        }

        if (offset != 0) {
            buffer = GsGetActiveBuff();
            if (D_8007CDA4 != 0) {
                buttons = -1;
            } else {
                buttons = D_8007CDAE;
            }
            switch (D_800570E0) {
            case 2:
            case 3:
            case 4:
                D_80058ACC = func_80075688((unsigned long *)tables[buffer].org, D_80058ACC,
                                           buttons, rider_state, -160, offset + 120);
                break;
            case 5:
                D_80058ACC = func_80077C08((unsigned long *)tables[buffer].org, D_80058ACC,
                                           buttons, board_state, -160, offset + 120);
                break;
            case 7:
                D_80058ACC = func_80078D18((unsigned long *)tables[buffer].org, D_80058ACC,
                                           buttons, extra_state, -160, offset + 120);
                break;
            }
        }
        func_8005BC48(tables);
        if (*menu_mode == 3) {
            D_8007CDAE |= D_8007CDB0;
            D_8007CDA6 |= D_8007CDA8;
            D_8007CDAA |= D_8007CDAC;
        }
        D_8007C3B8.vy -= 0x10;
        if (animation != 0) {
            animation = func_80069534(animation);
        }

        if (horizontal != 0) {
            *x_position += horizontal * slide_steps.values[frame];
            frame++;
            /* Swap the image halfway through the eight-frame slide. */
            if (frame == 4) {
                if (horizontal > 0) {
                    *x_position = -0x778;
                    D_8007C1B0--;
                } else {
                    *x_position = 0x578;
                    D_8007C1B0++;
                }
                func_8005D7D0(D_8007C188[D_8007C1B0 - (short)D_8007C1BC]);
                animation = func_80069534(1);
                continue;
            }
            if (frame == 8) {
                frame = 0;
                horizontal = 0;
            }
            continue;
        }
        if (vertical != 0) {
            if (vertical < 0) {
                offset -= 20;
                D_8007C3A8.vy -= 100;
                if (offset == detail_y) {
                    D_8007CDA4 = 0;
                    vertical = 0;
                }
            } else {
                offset += 20;
                D_8007C3A8.vy += 100;
                if (offset == 0) {
                    vertical = 0;
                }
            }
            continue;
        }

        D_80047DC0++;
        if (offset == detail_y) {
            if ((rider_state[2] == 0 && (D_8007CDAE & 0x830)) ||
                board_state[2] == -1 || extra_state[0] == -1) {
                func_80015B70(5, 127);
                D_8007CDA4 = 2;
                vertical = 1;
            }
            continue;
        }

        if ((D_8007CDAE & 0x40) != 0) {
            func_80015B70(4, 127);
            transition = 1;
            break;
        }
        if ((D_8007CDAE & 0x30) != 0) {
            func_80015B70(5, 127);
            transition = 0;
            break;
        }
        if ((D_8007CDAE & 0x8000) != 0) {
            if (D_8007C1B0 == (short)D_8007C1BC) {
                continue;
            }
            func_80015B70(3, 127);
            horizontal = 1;
            animation = func_80069534(2);
            continue;
        }
        if ((D_8007CDAE & 0x2000) != 0) {
            if (D_8007C1B0 == (short)D_8007C1BC + D_8007C1B8 - 1) {
                continue;
            }
            func_80015B70(3, 127);
            horizontal = -1;
            animation = func_80069534(2);
            continue;
        }
        if ((D_8007CDAE & 0x4000) && *(short *)((char *)menu_mode + 14) == 0 &&
            *menu_mode != 0) {
            if (*menu_mode != 8) {
                vertical = -1;
                func_80015B70(0, 127);
            }
            switch (*menu_mode) {
            case 2:
            case 3:
            case 4:
                rider_state[0] = D_8007C1B0;
                rider_state[2] = 0;
                rider_state[3] = 0;
                rider_state[4] = 0;
                rider_state[5] = 0;
                rider_state[6] = 0;
                rider_state[1] = rider_state[0];
                break;
            case 5:
                board_state[2] = 1;
                board_state[4] = 0;
                board_state[5] = 0;
                board_state[0] = D_8007C1B0 - 10;
                board_state[1] = board_state[0];
                break;
            case 7:
                initial_state = 1;
                extra_state[0] = initial_state;
                initial_state = -1;
                extra_state[1] = initial_state;
                extra_state[2] = 0;
                extra_state[3] = 0;
                break;
            }
        }
    }

    mode = &D_800570E0;
    for (;;) {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        D_8007C184 = (POLY_FT4 *)func_80066468(tables, D_80058ACC, offset,
                                               (short)*mode, 0);
        D_80058ACC = (PACKET *)(D_8007C184 + 1);
        ((PrimitiveTag *)D_8007C184)->length = 9;
        D_8007C184->code = 0x2c;
        D_8007C184->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        D_8007C184->clut = GetClut(0x300, 0x1c4);
        D_8007C184->u0 = 0;
        D_8007C184->v0 = 0xc0;
        D_8007C184->u1 = 95;
        D_8007C184->v1 = 0xc0;
        D_8007C184->u2 = 0;
        D_8007C184->v2 = 0xff;
        D_8007C184->u3 = 95;
        D_8007C184->v3 = 0xff;

        if ((short)func_8005D9B4(tables, &rect, 0, 1, D_8007C184) != 0) {
            break;
        }
        func_8005BC48(tables);
        D_8007C3B8.vy -= 0x10;
    }

    current_mode = *mode;
    if (current_mode != 0) {
        /* The transition flag holds the confirm/cancel choice until the menu closes. */
        if (transition) {
            *(short *)((char *)mode - 4) = D_8007C1B0;
            if (current_mode - 2U < 2 || current_mode == 4) {
                *(short *)((char *)mode - 2) = D_8007C1B0;
            }
        } else {
            func_8005D7D0(D_8007C188[*(short *)((char *)mode - 4) - (short)D_8007C1BC]);
        }
        if (D_800570E0 != 0) {
            goto close_screen;
        }
    }
    func_8005D7D0(D_8007C188[D_800570DC - (short)D_8007C1BC]);

close_screen:
    animation = 11;
    transition = 0;
    rect.x = -148;
    rect.y = -38;
    for (;;) {
        D_8007C184 = (POLY_FT4 *)draw_background(tables, D_80058ACC, animation);
        D_80058ACC = (PACKET *)(D_8007C184 + 1);
        ((PrimitiveTag *)D_8007C184)->length = 9;
        D_8007C184->code = 0x2c;
        D_8007C184->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        D_8007C184->clut = GetClut(0x300, 0x1c4);
        D_8007C184->u0 = 0;
        D_8007C184->v0 = 0xc0;
        D_8007C184->u1 = 95;
        D_8007C184->v1 = 0xc0;
        D_8007C184->u2 = 0;
        D_8007C184->v2 = 0xff;
        D_8007C184->u3 = 95;
        D_8007C184->v3 = 0xff;

        if (transition == 0) {
            transition = func_8005D9B4(tables, &rect, 1, 1, D_8007C184);
        } else {
            if ((short)func_8005D8C4() != 0) {
                func_8005BC48(tables);
                return;
            }
        }
        func_8005BC48(tables);
        if (transition != 0) {
            animation = 7;
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80066B00
PACKET *func_80066B00(GsOT *tables, PACKET *cursor, short x, short y, short selection)
{
    SelectionPulseOffsets offsets = D_8007A164;
    int buffer;
    POLY_FT4 *poly;

    if (selection == 2) {
        D_8007C16C++;
        if (D_8007C16C > 6) {
            D_8007C16C = 6;
        }
        D_8007C170++;
        if (D_8007C170 > 30) {
            D_8007C170 = 0;
            D_8007C16C = 0;
        }
    } else {
        D_8007C16C = 0;
        D_8007C170 = 0;
    }
    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007C184 = cursor;
    ((PrimitiveTag *)D_8007C184)->length = 9;
    D_8007C184->code = 0x2c;
    D_8007C184->tpage = GetTPage(1, 0, 0x1c0, 0x100);
    D_8007C184->clut = GetClut(0x300, 0x1c4);
    D_8007C184->u0 = 0;
    D_8007C184->v0 = 0xc0;
    D_8007C184->u1 = 0x5f;
    D_8007C184->v1 = 0xc0;
    D_8007C184->u2 = 0;
    D_8007C184->v2 = 0xff;
    D_8007C184->u3 = 0x5f;
    D_8007C184->v3 = 0xff;
    poly = D_8007C184;
    poly->x0 = x - (short)(offsets.values[D_8007C16C] + 0xa0);
    poly->y0 = y - (short)(offsets.values[D_8007C16C] + 0x78);
    poly->x1 = x + (short)(offsets.values[D_8007C16C] - 0x40);
    poly->y1 = y - (short)(offsets.values[D_8007C16C] + 0x78);
    poly->x2 = x - (short)(offsets.values[D_8007C16C] + 0xa0);
    poly->y2 = y + (short)(offsets.values[D_8007C16C] - 0x38);
    poly->x3 = x + (short)(offsets.values[D_8007C16C] - 0x40);
    poly->y3 = y + (short)(offsets.values[D_8007C16C] - 0x38);
    cursor += sizeof(POLY_FT4);
    if (selection == 2 || selection == 10) {
        poly->code &= 0xfd;
        D_8007C184->r0 = 0x7f;
        D_8007C184->g0 = 0x7f;
        D_8007C184->b0 = 0x7f;
        ((PrimitiveTag *)D_8007C184)->address = tables[(short)buffer].org[8185].p;
        tables[(short)buffer].org[8185].p = (unsigned int)D_8007C184;
    } else if (selection == 11) {
        poly->code &= 0xfd;
        D_8007C184->r0 = 0x32;
        D_8007C184->g0 = 0x32;
        D_8007C184->b0 = 0x32;
        ((PrimitiveTag *)D_8007C184)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)D_8007C184;
    } else {
        poly->code &= 0xfd;
        D_8007C184->r0 = 0x4c;
        D_8007C184->g0 = 0x4c;
        D_8007C184->b0 = 0x4c;
        ((PrimitiveTag *)D_8007C184)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)D_8007C184;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800698C8
PACKET *func_800698C8(GsOT *tables, PACKET *cursor, int mode)
{
    /* The draw calls pass a signed variant. Both helpers index their tables with (short)variant. */
    typedef POLY_FT4 *(*DrawVariant)(GsOT *, POLY_FT4 *, short player, short x, short y,
                                    short mode, short variant);
    POLY_FT4 *quad = (POLY_FT4 *)cursor;
    unsigned short selection = mode;
    int *game_mode = &D_800570E0;
    short index;
    short item;
    short setting;
    VECTOR position;
    SVECTOR scale;

    /* Every fourth item needs the unlock bit for its group. */
    if (*game_mode == 3) {
        if (((D_8007CDA6 & 8) || (D_8007CDA8 & 8)) && (selection & 15) == 3) {
            if (D_800570C8 < 5) {
                index = D_800570CA;
                if (D_8007CDAE & 0x8000) {
                    func_80015B70(3, 127);
                    index--;
                    if (index < 0) {
                        index += 12;
                    }
                    if ((short)(index % 4) == 3 &&
                        (((unsigned short)D_80057102 >> (index / 4)) & 1) == 0) {
                        index--;
                    }
                } else if (D_8007CDAE & 0x2000) {
                    func_80015B70(3, 127);
                    index++;
                    if (index > 11) {
                        index -= 12;
                    }
                    if ((short)(index % 4) == 3 &&
                        (((unsigned short)D_80057102 >> (index / 4)) & 1) == 0) {
                        index++;
                    }
                    if (index > 11) {
                        index -= 12;
                    }
                }

                /* Save the model within its group. Zero means no saved model. */
                item = index % 4;
                if (item == 3) {
                    short *saved = &D_8007CC6C;
                    if (*saved == 0) {
                        *saved = (short)card_extra_setting_4 % 6 + 1;
                    }
                    card_extra_setting_4 = (index / 4) + 18;
                } else {
                    short *saved = &D_8007CC6C;
                    if (*saved != 0) {
                        card_extra_setting_4 = *saved + ((index / 4) * 6 - 1);
                        *saved = 0;
                    } else {
                        unsigned short *model = &card_extra_setting_4;
                        setting = (short)*model % 6;
                        *model = setting + (index / 4) * 6;
                    }
                }
                D_800570CA = index;
            }

            if (D_800570D2[0] < 5) {
                index = D_800570D4.low;
                if (D_8007CDB0 & 0x8000) {
                    func_80015B70(3, 127);
                    index--;
                    if (index < 0) {
                        index += 12;
                    }
                    if ((short)(index % 4) == 3 &&
                        (((unsigned short)D_80057102 >> (index / 4)) & 1) == 0) {
                        index--;
                    }
                } else if (D_8007CDB0 & 0x2000) {
                    func_80015B70(3, 127);
                    index++;
                    if (index > 11) {
                        index -= 12;
                    }
                    if ((short)(index % 4) == 3 &&
                        (((unsigned short)D_80057102 >> (index / 4)) & 1) == 0) {
                        index++;
                    }
                    if (index > 11) {
                        index -= 12;
                    }
                }
                item = index % 4;
                if (item == 3) {
                    short *saved = &D_8007CC6E;
                    if (*saved == 0) {
                        *saved = D_800570D8.high % 6 + 1;
                    }
                    D_800570D8.high = (index / 4) + 18;
                } else {
                    short *saved = &D_8007CC6E;
                    if (*saved != 0) {
                        short base = (index / 4) * 6 - 1;
                        D_800570D8.high = *saved + base;
                        *saved = 0;
                    } else {
                        setting = D_800570D8.high % 6;
                        D_800570D8.high = setting + (index / 4) * 6;
                    }
                }
                D_800570D4.low = index;
            }
        }
    } else if ((D_8007CDA6 & 8) && (short)selection == 3 &&
               (D_8007CDAE & 0xa000) && D_800570C8 < 5) {
        index = D_800570CA;
        if (D_8007CDAE & 0x8000) {
            func_80015B70(3, 127);
            index--;
            if (index < 0) {
                index += 12;
                if (*game_mode == 7) {
                    index -= 8;
                }
            }
            if ((short)(index % 4) == 3 &&
                (((unsigned short)D_80057102 >> (index / 4)) & 1) == 0) {
                index--;
            }
        } else if (D_8007CDAE & 0x2000) {
            func_80015B70(3, 127);
            index++;
            if (*game_mode == 7) {
                if (index > 3) {
                    index -= 4;
                }
                if ((short)(index % 4) == 3 &&
                    (((unsigned short)D_80057102 >> (index / 4)) & 1) == 0) {
                    index = 0;
                }
            } else {
                if (index > 11) {
                    index -= 12;
                }
                if ((short)(index % 4) == 3 &&
                    (((unsigned short)D_80057102 >> (index / 4)) & 1) == 0) {
                    index++;
                }
            }
            if (index > 11) {
                index -= 12;
            }
        }
        item = index % 4;
        if (item == 3) {
            short *saved = &D_8007CC6C;
            if (*saved == 0) {
                *saved = (short)card_extra_setting_4 % 6 + 1;
            }
            card_extra_setting_4 = (index / 4) + 18;
        } else {
            short *saved = &D_8007CC6C;
            if (*saved != 0) {
                card_extra_setting_4 = *saved + ((index / 4) * 6 - 1);
                *saved = 0;
            } else {
                unsigned short *model = &card_extra_setting_4;
                setting = (short)*model % 6;
                *model = setting + (index / 4) * 6;
            }
        }
        D_800570CA = index;
    }

    position.vx = 0x900;
    position.vy = 0x140;
    position.vz = 0x31a0;
    scale.vz = 0x200;
    scale.vx = 0;
    scale.vy = 0;

    if (selection & 0x3000) {
        if ((selection & 15) == 3) {
            quad = (POLY_FT4 *)func_8006E9E0(tables, (PACKET *)quad, 198, 67, 10);
        } else {
            quad = (POLY_FT4 *)func_8006E9E0(tables, (PACKET *)quad, 198, 67, (short)selection);
        }
    } else {
        if ((short)selection == 8) {
            quad = (POLY_FT4 *)func_8006E9E0(tables, (PACKET *)quad, 198, 67, 10);
            selection = 11;
        } else {
            quad = (POLY_FT4 *)func_8006E9E0(tables, (PACKET *)quad, 198, 67, (short)selection);
        }
    }

    /* D_800570D2[1] and D_800570D4.low both hold player two's selection. */
    if (D_800570E0 == 3) {
        if ((selection & 15) == 3) {
            quad = ((DrawVariant)func_8006F934)(tables, quad, 0, 276, 107, 10, (short)(D_800570CA % 4));
            quad = ((DrawVariant)func_8006F934)(tables, quad, 1, 276, 139, 10, (short)(D_800570D4.low % 4));
            quad = ((DrawVariant)func_8006FBF8)(tables, quad, 0, 243, 108, 10, D_800570CA / 4);
            quad = ((DrawVariant)func_8006FBF8)(tables, quad, 1, 243, 139, 10, D_800570D2[1] / 4);
            quad = (POLY_FT4 *)func_8005CB70(tables, (PACKET *)quad, 210, 94, 10, 0, 1);
            quad = (POLY_FT4 *)func_8005CB70(tables, (PACKET *)quad, 210, 120, 10, 1, 1);
        } else {
            quad = ((DrawVariant)func_8006F934)(tables, quad, 0, 276, 107, 11, (short)(D_800570CA % 4));
            quad = ((DrawVariant)func_8006F934)(tables, quad, 1, 276, 139, 11, (short)(D_800570D4.low % 4));
            quad = ((DrawVariant)func_8006FBF8)(tables, quad, 0, 243, 108, 11, D_800570CA / 4);
            quad = ((DrawVariant)func_8006FBF8)(tables, quad, 1, 243, 139, 11, D_800570D2[1] / 4);
            quad = (POLY_FT4 *)func_8005CB70(tables, (PACKET *)quad, 210, 94, 11, 0, 0);
            quad = (POLY_FT4 *)func_8005CB70(tables, (PACKET *)quad, 210, 120, 11, 1, 0);
        }
    } else {
        quad = ((DrawVariant)func_8006F934)(tables, quad, 0, 276, 139, (short)selection, (short)(D_800570CA % 4));
        quad = ((DrawVariant)func_8006FBF8)(tables, quad, 0, 210, 108, (short)selection, D_800570CA / 4);
        if ((short)selection == 3) {
            func_8006EFE4(tables, 127, (short)card_extra_setting_4, 0, &position, &D_8007CBC0, &scale);
            D_8007CBC0.vy += 96;
        } else {
            if ((short)selection == 11) {
                func_8006EFE4(tables, 50, (short)card_extra_setting_4, 0, &position, &D_8007CBC0, &scale);
            } else {
                func_8006EFE4(tables, 76, (short)card_extra_setting_4, 0, &position, &D_8007CBC0, &scale);
            }
            D_8007CBC0.vy = 0;
        }
    }
    return (PACKET *)func_8006E608(tables, quad, (short)selection);
}

// FUNCTION: MAIN_SEL.BIN:0x8006AF98
short func_8006AF98(GsOT *tables, short player)
{
    SelectionMotionWeights steps;
    short widths[3];
    VECTOR position;
    SVECTOR rotation;
    SVECTOR scale;
    short result;
    short direction;
    short page_x;
    short frame;
    short i;
    short *saved;
    int *mode;

    steps = D_8007A2AC;
    page_x = 104;
    direction = 0;
    frame = 0;
    rotation.vx = 0;
    rotation.vy = 0;
    rotation.vz = 0;
    scale.vx = 0;
    scale.vy = 0;
    scale.vz = 256;
    for (i = 0; i < 3; i++) widths[i] = 0;
    result = 0;

    /* Each player has a selection (D_8007CC64/66) and model (D_8007CC68/6A).
       Each page has four rows and six rotating models. Model 23 is the saved board. */

    /* Open the panel and grow the three stat bars. */
    D_8007CCE4.x = -144;
    D_8007CCE4.y = -96;
    D_8007CCE4.w = 120;
    D_8007CCE4.h = 32;
    while (1) {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        if (D_800570E0 == 2 || D_800570E0 == 5 || (unsigned int)(D_800570E0 - 7) < 2) {
            short *page = &D_80057112;
            if (*page == (&D_8007CC64)[player] / 4) {
                if (((short *)&D_8007CC68)[player] == 23)
                    D_80058ACC = func_800703CC(tables, D_80058ACC, 128, 92, 10);
                else
                    D_80058ACC = func_800703CC(tables, D_80058ACC, 128, 92, 11);
            }
        }
        for (i = 0; i < 4; i++) {
            if ((((unsigned short)D_80057102 >> ((&D_8007CC64)[player] / 4)) & 1) == 0 && i == 3)
                break;
            if (i == (short)((&D_8007CC64)[player] % 4) && ((short *)&D_8007CC68)[player] != 23)
                D_80058ACC = func_8006FEE4(tables, D_80058ACC, 128, (short)(i * 22 + 114), 10, i);
            else
                D_80058ACC = func_8006FEE4(tables, D_80058ACC, 128, (short)(i * 22 + 114), 11, i);
        }
        D_80058ACC = func_80070118(tables, D_80058ACC, page_x, 64, 10, (&D_8007CC64)[player] / 4);
        for (i = 0; i < 3; i++) {
            D_80058ACC = func_8005C8F0(tables, D_80058ACC, D_8007CCC0[i][0], D_8007CCC0[i][1],
                                      (&D_8007CC70)[i]);
            D_80058ACC = func_8005C36C(tables, D_80058ACC, D_8007CCC0[i][0], D_8007CCC0[i][1],
                                      widths[i], 1, &D_8007CCCC + i * 8);
        }
        for (i = 0; i < 6; i++) {
            position.vx = D_8007CCEC[i][0];
            position.vy = D_8007CCEC[i][1];
            position.vz = D_8007CCEC[i][2];
            if (((short *)&D_8007CC68)[player] == 23) {
                func_8006EFE4(tables, 50, 23, player, &position, &rotation, &scale);
                break;
            }
            if ((short)((&D_8007CC64)[player] % 4) == 3 && i == 0) {
                func_8006EFE4(tables, 50, (&D_8007CC64)[player] / 4 + 18,
                              player, &position, &rotation, &scale);
                break;
            }
            func_8006EFE4(tables, 50,
                          (short)((((short *)&D_8007CC68)[player] + i) % 6 +
                                  ((&D_8007CC64)[player] / 4) * 6),
                          player, &position, &rotation, &scale);
        }

        D_8007CBD0 = (POLY_FT4 *)D_80058ACC;
        D_80058ACC += sizeof(POLY_FT4);
        ((PrimitiveTag *)D_8007CBD0)->length = 9;
        D_8007CBD0->code = 0x2c;
        D_8007CBD0->tpage = GetTPage(1, 0, 448, 256);
        D_8007CBD0->clut = GetClut(768, 451);
        D_8007CBD0->u0 = 0;
        D_8007CBD0->v0 = 40;
        D_8007CBD0->u1 = 119;
        D_8007CBD0->v1 = 40;
        D_8007CBD0->u2 = 0;
        D_8007CBD0->v2 = 71;
        D_8007CBD0->u3 = 119;
        D_8007CBD0->v3 = 71;
        if (result != 0) {
            D_80058ACC = func_8006E9E0(tables, D_80058ACC, 16, 24, 10);
            if ((short)func_8005D8C4() != 0) {
                func_8005BC48(tables);
                break;
            }
        } else {
            result = func_8005D9B4(tables, &D_8007CCE4, 1, 2, D_8007CBD0);
        }
        func_8005BC48(tables);
        rotation.vy += 96;
        for (i = 0; i < 3; i++) {
            widths[i] += 4;
            if (widths[i] > D_8007CC78[(&D_8007CC64)[player] / 4][(short)((&D_8007CC64)[player] % 4)][i] * 9)
                widths[i] = D_8007CC78[(&D_8007CC64)[player] / 4][(short)((&D_8007CC64)[player] % 4)][i] * 9;
        }
    }

    /* Draw the current page and handle input between slides. */
    while (1) {
        func_8005D734();
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        D_80058ACC = func_8006E9E0(tables, D_80058ACC, 16, 24, 10);
        /* D_80057112 and D_80057114 hold the saved board's page and row. */
        saved = &D_80057112;
        if (direction == 0 && D_800570E0 != 7) {
            D_80058ACC = func_8005C108(tables, D_80058ACC, 80, 68, 0);
            D_80058ACC = func_8005C108(tables, D_80058ACC, 224, 68, 1);
        }
        mode = &D_800570E0;
        if (*mode == 3)
            D_80058ACC = func_8005CB70(tables, D_80058ACC, 16, 32, 10, player, 1);
        if (*mode == 2 || *mode == 5 || (unsigned int)(*mode - 7) < 2) {
            if (saved[0] == (&D_8007CC64)[player] / 4) {
                if (((short *)&D_8007CC68)[player] == 23)
                    D_80058ACC = func_800703CC(tables, D_80058ACC, 128, 92, 10);
                else
                    D_80058ACC = func_800703CC(tables, D_80058ACC, 128, 92, 11);
            }
        }
        for (i = 0; i < 4; i++) {
            if ((((unsigned short)D_80057102 >> ((&D_8007CC64)[player] / 4)) & 1) == 0 && i == 3)
                break;
            if (i == (short)((&D_8007CC64)[player] % 4) && ((short *)&D_8007CC68)[player] != 23)
                D_80058ACC = func_8006FEE4(tables, D_80058ACC, 128, (short)(i * 22 + 114), 10, i);
            else
                D_80058ACC = func_8006FEE4(tables, D_80058ACC, 128, (short)(i * 22 + 114), 11, i);
        }
        D_80058ACC = func_80070118(tables, D_80058ACC, page_x, 64, 10, (&D_8007CC64)[player] / 4);
        for (i = 0; i < 3; i++) {
            D_80058ACC = func_8005C8F0(tables, D_80058ACC, D_8007CCC0[i][0], D_8007CCC0[i][1],
                                      (&D_8007CC70)[i]);
            D_80058ACC = func_8005C36C(tables, D_80058ACC, D_8007CCC0[i][0], D_8007CCC0[i][1],
                                      widths[i], 1, &D_8007CCCC + i * 8);
        }
        for (i = 0; i < 6; i++) {
            position.vx = D_8007CCEC[i][0];
            position.vy = D_8007CCEC[i][1];
            position.vz = D_8007CCEC[i][2];
            if (((short *)&D_8007CC68)[player] == 23) {
                func_8006EFE4(tables, 50, 23, player, &position, &rotation, &scale);
                break;
            }
            if ((short)((&D_8007CC64)[player] % 4) == 3 && i == 0) {
                func_8006EFE4(tables, 50, (&D_8007CC64)[player] / 4 + 18,
                              player, &position, &rotation, &scale);
                break;
            }
            func_8006EFE4(tables, 50,
                          (short)((((short *)&D_8007CC68)[player] + i) % 6 +
                                  ((&D_8007CC64)[player] / 4) * 6),
                          player, &position, &rotation, &scale);
        }
        func_8005BC48(tables);
        rotation.vy += 96;
        for (i = 0; i < 3; i++) {
            widths[i] += 4;
            if (widths[i] > D_8007CC78[(&D_8007CC64)[player] / 4][(short)((&D_8007CC64)[player] % 4)][i] * 9)
                widths[i] = D_8007CC78[(&D_8007CC64)[player] / 4][(short)((&D_8007CC64)[player] % 4)][i] * 9;
        }
        if (direction != 0) {
            page_x += direction * steps.values[frame];
            frame++;
        }
        /* After four steps the page is offscreen. Wrap on the opposite side. */
        if (frame == 4) {
            if (page_x > 0) {
                (&D_8007CC64)[player] -= 4;
                if ((&D_8007CC64)[player] < 0) (&D_8007CC64)[player] += 12;
                if ((short)((&D_8007CC64)[player] % 4) == 3 &&
                    (((unsigned short)D_80057102 >> ((&D_8007CC64)[player] / 4)) & 1) == 0)
                    (&D_8007CC64)[player]--;
                if (((short *)&D_8007CC68)[player] == 23 && saved[0] != (&D_8007CC64)[player] / 4) {
                    (&D_8007CC64)[player] = ((&D_8007CC64)[player] / 4) * 4;
                    ((short *)&D_8007CC68)[player] = ((&D_8007CC64)[player] / 4) * 6;
                }
                page_x = -136;
            } else {
                (&D_8007CC64)[player] += 4;
                if ((&D_8007CC64)[player] > 11) (&D_8007CC64)[player] -= 12;
                if ((short)((&D_8007CC64)[player] % 4) == 3 &&
                    (((unsigned short)D_80057102 >> ((&D_8007CC64)[player] / 4)) & 1) == 0)
                    (&D_8007CC64)[player]--;
                if (((short *)&D_8007CC68)[player] == 23 && saved[0] != (&D_8007CC64)[player] / 4) {
                    (&D_8007CC64)[player] = ((&D_8007CC64)[player] / 4) * 4;
                    ((short *)&D_8007CC68)[player] = ((&D_8007CC64)[player] / 4) * 6;
                }
                page_x = 344;
            }
            for (i = 0; i < 3; i++) widths[i] = 0;
        }
        if (frame == 10) {
            direction = 0;
            frame = 0;
        }
        if (direction != 0) continue;

        if (D_800570E0 == 3 && player == 1) {
            D_8007CDAE = D_8007CDB0;
            D_8007CDA6 = D_8007CDA8;
            D_8007CDAA = D_8007CDAC;
        }
        if (D_8007CDAE & 0x40) {
            func_80015B70(4, 127);
            result = 1;
            if (((short *)&D_8007CC68)[player] == 23)
                (&D_8007CC64)[player] = saved[1] + saved[0] * 4;
            else if ((short)((&D_8007CC64)[player] % 4) == 3)
                ((short *)&D_8007CC68)[player] = (&D_8007CC64)[player] / 4 + 18;
            else
                ((short *)&D_8007CC68)[player] = ((short *)&D_8007CC68)[player] % 6 +
                                                ((&D_8007CC64)[player] / 4) * 6;
            break;
        }
        if (D_8007CDAE & 0x30) {
            func_80015B70(5, 127);
            result = 0;
            break;
        }
        if (D_800570E0 != 7 && (D_8007CDAE & 0x2000)) {
            func_80015B70(2, 127);
            direction = -1;
        } else if (D_800570E0 != 7 && (D_8007CDAE & 0x8000)) {
            func_80015B70(2, 127);
            direction = 1;
        } else if (D_8007CDAE & 0x4000) {
            if (((short *)&D_8007CC68)[player] == 23) {
                (&D_8007CC64)[player] = saved[0] * 4;
                ((short *)&D_8007CC68)[player] = saved[0] * 6;
                func_80015B70(1, 127);
                for (i = 0; i < 3; i++) widths[i] = 0;
            } else if ((((unsigned short)D_80057102 >> ((&D_8007CC64)[player] / 4)) & 1) != 0) {
                if ((short)((&D_8007CC64)[player] % 4) != 3) {
                    (&D_8007CC64)[player]++;
                    func_80015B70(1, 127);
                    for (i = 0; i < 3; i++) widths[i] = 0;
                }
            } else if ((short)((&D_8007CC64)[player] % 4) != 2) {
                (&D_8007CC64)[player]++;
                func_80015B70(1, 127);
                for (i = 0; i < 3; i++) widths[i] = 0;
            }
        } else if (D_8007CDAE & 0x1000) {
            /* D_800570E0 is 0x32 bytes before the saved page. */
            int *saved_mode = (int *)((char *)saved - 0x32);
            if ((&D_8007CC64)[player] / 4 == saved[0] && ((&D_8007CC64)[player] & 3) == 0 &&
                (*saved_mode == 2 || *saved_mode == 5 || (unsigned int)(*saved_mode - 7) < 2)) {
                (&D_8007CC64)[player] = saved[1] + saved[0] * 4;
                ((short *)&D_8007CC68)[player] = 23;
                func_80015B70(1, 127);
                for (i = 0; i < 3; i++) widths[i] = 0;
            } else if (((&D_8007CC64)[player] & 3) != 0) {
                (&D_8007CC64)[player]--;
                func_80015B70(1, 127);
                for (i = 0; i < 3; i++) widths[i] = 0;
            }
        }
    }

    /* Close the panel before returning the player's decision. */
    D_8007CCE4.x = -144;
    D_8007CCE4.y = -96;
    D_8007CCE4.w = 120;
    D_8007CCE4.h = 32;
    while (1) {
        D_80058ACC = func_8005BF24(tables, D_80058ACC, 12);
        if (D_800570E0 == 2 || D_800570E0 == 5 || (unsigned int)(D_800570E0 - 7) < 2) {
            short *page = &D_80057112;
            if (*page == (&D_8007CC64)[player] / 4) {
                if (((short *)&D_8007CC68)[player] == 23)
                    D_80058ACC = func_800703CC(tables, D_80058ACC, 128, 92, 10);
                else
                    D_80058ACC = func_800703CC(tables, D_80058ACC, 128, 92, 11);
            }
        }
        for (i = 0; i < 4; i++) {
            if ((((unsigned short)D_80057102 >> ((&D_8007CC64)[player] / 4)) & 1) == 0 && i == 3)
                break;
            if (i == (short)((&D_8007CC64)[player] % 4) && ((short *)&D_8007CC68)[player] != 23)
                D_80058ACC = func_8006FEE4(tables, D_80058ACC, 128, (short)(i * 22 + 114), 10, i);
            else
                D_80058ACC = func_8006FEE4(tables, D_80058ACC, 128, (short)(i * 22 + 114), 11, i);
        }
        D_80058ACC = func_80070118(tables, D_80058ACC, page_x, 64, 10, (&D_8007CC64)[player] / 4);
        for (i = 0; i < 3; i++) {
            D_80058ACC = func_8005C8F0(tables, D_80058ACC, D_8007CCC0[i][0], D_8007CCC0[i][1],
                                      (&D_8007CC70)[i]);
            D_80058ACC = func_8005C36C(tables, D_80058ACC, D_8007CCC0[i][0], D_8007CCC0[i][1],
                                      widths[i], 1, &D_8007CCCC + i * 8);
        }
        for (i = 0; i < 6; i++) {
            position.vx = D_8007CCEC[i][0];
            position.vy = D_8007CCEC[i][1];
            position.vz = D_8007CCEC[i][2];
            if (((short *)&D_8007CC68)[player] == 23) {
                func_8006EFE4(tables, 50, 23, player, &position, &rotation, &scale);
                break;
            }
            if ((short)((&D_8007CC64)[player] % 4) == 3 && i == 0) {
                func_8006EFE4(tables, 50, (&D_8007CC64)[player] / 4 + 18,
                              player, &position, &rotation, &scale);
                break;
            }
            func_8006EFE4(tables, 50,
                          (short)((((short *)&D_8007CC68)[player] + i) % 6 +
                                  ((&D_8007CC64)[player] / 4) * 6),
                          player, &position, &rotation, &scale);
        }

        D_8007CBD0 = (POLY_FT4 *)D_80058ACC;
        D_80058ACC += sizeof(POLY_FT4);
        ((PrimitiveTag *)D_8007CBD0)->length = 9;
        D_8007CBD0->code = 0x2c;
        D_8007CBD0->tpage = GetTPage(1, 0, 448, 256);
        D_8007CBD0->clut = GetClut(768, 451);
        D_8007CBD0->u0 = 0;
        D_8007CBD0->v0 = 40;
        D_8007CBD0->u1 = 119;
        D_8007CBD0->v1 = 40;
        D_8007CBD0->u2 = 0;
        D_8007CBD0->v2 = 71;
        D_8007CBD0->u3 = 119;
        D_8007CBD0->v3 = 71;
        if ((short)func_8005D9B4(tables, &D_8007CCE4, 0, 2, D_8007CBD0) != 0) {
            func_8005BC48(tables);
            break;
        }
        func_8005BC48(tables);
        rotation.vy += 96;
        for (i = 0; i < 3; i++) {
            widths[i] += 4;
            if (widths[i] > D_8007CC78[(&D_8007CC64)[player] / 4][(short)((&D_8007CC64)[player] % 4)][i] * 9)
                widths[i] = D_8007CC78[(&D_8007CC64)[player] / 4][(short)((&D_8007CC64)[player] % 4)][i] * 9;
        }
    }
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x8006E9E0
PACKET *func_8006E9E0(GsOT *tables, PACKET *cursor, short x, short y, short selection)
{
    SelectionPulseOffsets offsets = D_8007A31C;
    int buffer;
    POLY_FT4 *poly;

    if (selection == 3) {
        D_8007CBC8++;
        if (D_8007CBC8 > 6) {
            D_8007CBC8 = 6;
        }
        D_8007CBCC++;
        if (D_8007CBCC > 30) {
            D_8007CBCC = 0;
            D_8007CBC8 = 0;
        }
    } else {
        D_8007CBC8 = 0;
        D_8007CBCC = 0;
    }
    buffer = GsGetActiveBuff();
    *(PACKET **)&D_8007CBD0 = cursor;
    ((PrimitiveTag *)D_8007CBD0)->length = 9;
    D_8007CBD0->code = 0x2c;
    D_8007CBD0->tpage = GetTPage(1, 0, 0x1c0, 0x100);
    D_8007CBD0->clut = GetClut(0x300, 0x1c3);
    D_8007CBD0->u0 = 0;
    D_8007CBD0->v0 = 40;
    D_8007CBD0->u1 = 119;
    D_8007CBD0->v1 = 40;
    D_8007CBD0->u2 = 0;
    D_8007CBD0->v2 = 71;
    D_8007CBD0->u3 = 119;
    D_8007CBD0->v3 = 71;
    poly = D_8007CBD0;
    poly->x0 = x - (short)(offsets.values[D_8007CBC8] + 160);
    poly->y0 = y - (short)(offsets.values[D_8007CBC8] + 120);
    poly->x1 = x + (short)(offsets.values[D_8007CBC8] - 40);
    poly->y1 = y - (short)(offsets.values[D_8007CBC8] + 120);
    poly->x2 = x - (short)(offsets.values[D_8007CBC8] + 160);
    poly->y2 = y + (short)(offsets.values[D_8007CBC8] - 88);
    poly->x3 = x + (short)(offsets.values[D_8007CBC8] - 40);
    poly->y3 = y + (short)(offsets.values[D_8007CBC8] - 88);
    cursor += sizeof(POLY_FT4);
    if (selection == 3 || selection == 10) {
        poly->code &= 0xfd;
        D_8007CBD0->r0 = 127;
        D_8007CBD0->g0 = 127;
        D_8007CBD0->b0 = 127;
        ((PrimitiveTag *)D_8007CBD0)->address = tables[(short)buffer].org[8185].p;
        tables[(short)buffer].org[8185].p = (unsigned int)D_8007CBD0;
    } else if (selection == 11) {
        poly->code &= 0xfd;
        D_8007CBD0->r0 = 50;
        D_8007CBD0->g0 = 50;
        D_8007CBD0->b0 = 50;
        ((PrimitiveTag *)D_8007CBD0)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)D_8007CBD0;
    } else {
        poly->code &= 0xfd;
        D_8007CBD0->r0 = 76;
        D_8007CBD0->g0 = 76;
        D_8007CBD0->b0 = 76;
        ((PrimitiveTag *)D_8007CBD0)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)D_8007CBD0;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006EFE4
void func_8006EFE4(GsOT *tables, short brightness, short model, short player,
                   VECTOR *position, SVECTOR *rotation, SVECTOR *scale)
{
    MATRIX matrix;
    SVECTOR v0, v1, v2, v3;
    VECTOR origin;
    long flag, p, depth;
    short active;
    short i;
    short *selection;
    unsigned char color;

    active = GsGetActiveBuff();
    origin.vx = 0;
    origin.vy = 0;
    origin.vz = 0;
    if (brightness == 127) {
        brightness -= 10;
    }
    color = brightness * 127 / 100;

    selection = &D_800570C8 + player * 5;
    if (*selection == 5) {
        model = 21;
    }
    if (*selection == 6) {
        model = 22;
    }

    /* Counts 21 through 23 overlap D_8007CBFE, D_8007CC00 and D_8007CC02. */
    for (i = 0; i < D_8007CBD4[model]; i++) {
        RotMatrix(rotation, &matrix);
        TransMatrix(&matrix, &origin);
        GsSetLsMatrix(&matrix);
        GsSetLightMatrix(&matrix);

        selection = &D_800570C8 + player * 5;
        if (*selection == 5) {
            RotTransSV(&(*(SelectionTexturedTriangle **)&D_8007CC58)[i].vertices[0], &v0, &flag);
            RotTransSV(&(*(SelectionTexturedTriangle **)&D_8007CC58)[i].vertices[1], &v1, &flag);
            RotTransSV(&(*(SelectionTexturedTriangle **)&D_8007CC58)[i].vertices[2], &v2, &flag);
        } else if (*selection == 6) {
            RotTransSV(&(*(SelectionTexturedTriangle **)&D_8007CC5C)[i].vertices[0], &v0, &flag);
            RotTransSV(&(*(SelectionTexturedTriangle **)&D_8007CC5C)[i].vertices[1], &v1, &flag);
            RotTransSV(&(*(SelectionTexturedTriangle **)&D_8007CC5C)[i].vertices[2], &v2, &flag);
        } else if (model == 23) {
            RotTransSV(&((SelectionTexturedQuad *)D_8007CC60)[i].vertices[0], &v0, &flag);
            RotTransSV(&((SelectionTexturedQuad *)D_8007CC60)[i].vertices[1], &v1, &flag);
            RotTransSV(&((SelectionTexturedQuad *)D_8007CC60)[i].vertices[2], &v2, &flag);
            RotTransSV(&((SelectionTexturedQuad *)D_8007CC60)[i].vertices[3], &v3, &flag);
        } else {
            RotTransSV(&((SelectionTexturedQuad *)D_8007CC04[model])[i].vertices[0], &v0, &flag);
            RotTransSV(&((SelectionTexturedQuad *)D_8007CC04[model])[i].vertices[1], &v1, &flag);
            RotTransSV(&((SelectionTexturedQuad *)D_8007CC04[model])[i].vertices[2], &v2, &flag);
            RotTransSV(&((SelectionTexturedQuad *)D_8007CC04[model])[i].vertices[3], &v3, &flag);
        }

        RotMatrix(scale, &matrix);
        TransMatrix(&matrix, position);
        SetRotMatrix(&matrix);
        SetTransMatrix(&matrix);

        /* The triangle paths reload the buffer for x2 and the final tag link. */
        selection = &D_800570C8 + player * 5;
        if (*selection == 5) {
            if (RotAverageNclip3(&v0, &v1, &v2,
                    (long *)&((SelectionTexturedTriangle *)D_8007CC58)[i].polygons[active].x0,
                    (long *)&((SelectionTexturedTriangle *)D_8007CC58)[i].polygons[active].x1,
                    (long *)&(*(SelectionTexturedTriangle **)&D_8007CC58)[i].polygons[active].x2,
                    &p, &depth, &flag) > 0 && depth > 0) {
                (&((SelectionTexturedTriangle *)D_8007CC58)[i].polygons[active])->r0 = color;
                (&((SelectionTexturedTriangle *)D_8007CC58)[i].polygons[active])->g0 = color;
                (&((SelectionTexturedTriangle *)D_8007CC58)[i].polygons[active])->b0 = color;
                ((PrimitiveTag *)&((SelectionTexturedTriangle *)D_8007CC58)[i].polygons[active])->address =
                    tables[active].org[depth >> 1].p;
                tables[active].org[depth >> 1].p =
                    (unsigned int)&(*(SelectionTexturedTriangle **)&D_8007CC58)[i].polygons[active];
            }
        } else if (*selection == 6) {
            if (RotAverageNclip3(&v0, &v1, &v2,
                    (long *)&((SelectionTexturedTriangle *)D_8007CC5C)[i].polygons[active].x0,
                    (long *)&((SelectionTexturedTriangle *)D_8007CC5C)[i].polygons[active].x1,
                    (long *)&(*(SelectionTexturedTriangle **)&D_8007CC5C)[i].polygons[active].x2,
                    &p, &depth, &flag) > 0 && depth > 0) {
                (&((SelectionTexturedTriangle *)D_8007CC5C)[i].polygons[active])->r0 = color;
                (&((SelectionTexturedTriangle *)D_8007CC5C)[i].polygons[active])->g0 = color;
                (&((SelectionTexturedTriangle *)D_8007CC5C)[i].polygons[active])->b0 = color;
                ((PrimitiveTag *)&((SelectionTexturedTriangle *)D_8007CC5C)[i].polygons[active])->address =
                    tables[active].org[depth >> 1].p;
                tables[active].org[depth >> 1].p =
                    (unsigned int)&(*(SelectionTexturedTriangle **)&D_8007CC5C)[i].polygons[active];
            }
        } else if (model == 23) {
            if (RotAverageNclip4(&v0, &v1, &v2, &v3,
                    (long *)&((SelectionTexturedQuad *)D_8007CC60)[i].polygons[active].x0,
                    (long *)&((SelectionTexturedQuad *)D_8007CC60)[i].polygons[active].x1,
                    (long *)&((SelectionTexturedQuad *)D_8007CC60)[i].polygons[active].x2,
                    (long *)&((SelectionTexturedQuad *)D_8007CC60)[i].polygons[active].x3,
                    &p, &depth, &flag) > 0 && depth > 0) {
                (&((SelectionTexturedQuad *)D_8007CC60)[i].polygons[active])->r0 = color;
                (&((SelectionTexturedQuad *)D_8007CC60)[i].polygons[active])->g0 = color;
                (&((SelectionTexturedQuad *)D_8007CC60)[i].polygons[active])->b0 = color;
                ((PrimitiveTag *)&((SelectionTexturedQuad *)D_8007CC60)[i].polygons[active])->address =
                    tables[active].org[depth >> 1].p;
                tables[active].org[depth >> 1].p =
                    (unsigned int)&((SelectionTexturedQuad *)D_8007CC60)[i].polygons[active];
            }
        } else {
            if (RotAverageNclip4(&v0, &v1, &v2, &v3,
                    (long *)&((SelectionTexturedQuad *)D_8007CC04[model])[i].polygons[active].x0,
                    (long *)&((SelectionTexturedQuad *)D_8007CC04[model])[i].polygons[active].x1,
                    (long *)&((SelectionTexturedQuad *)D_8007CC04[model])[i].polygons[active].x2,
                    (long *)&((SelectionTexturedQuad *)D_8007CC04[model])[i].polygons[active].x3,
                    &p, &depth, &flag) > 0 && depth > 0) {
                (&((SelectionTexturedQuad *)D_8007CC04[model])[i].polygons[active])->r0 = color;
                (&((SelectionTexturedQuad *)D_8007CC04[model])[i].polygons[active])->g0 = color;
                (&((SelectionTexturedQuad *)D_8007CC04[model])[i].polygons[active])->b0 = color;
                ((PrimitiveTag *)&((SelectionTexturedQuad *)D_8007CC04[model])[i].polygons[active])->address =
                    tables[active].org[depth >> 1].p;
                tables[active].org[depth >> 1].p =
                    (unsigned int)&((SelectionTexturedQuad *)D_8007CC04[model])[i].polygons[active];
            }
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x800705F0
short func_800705F0(unsigned long *model, unsigned long *buffer, int index)
{
    TMD_PRIM primitive;
    int count;
    int i;
    int variant;
    int clut_y;
    int u_offset;
    int v_offset;
    int v_delta;
    SelectionTexturedQuad *output;

    count = OpenTMD(model, 0);
    if (count > 80) {
        count = 80;
    }
    i = 0;
    if (i < count) {
        variant = (short)index;
        clut_y = variant + 0x1eb;
        u_offset = (short)(variant % 2) << 7;
        output = (SelectionTexturedQuad *)buffer;
        do {
            if (ReadTMD(&primitive) == 0) {
                break;
            }
            ((PrimitiveTag *)&output->polygons[0])->length = 9;
            output->polygons[0].code = 0x2c;
            ((PrimitiveTag *)&output->polygons[1])->length = 9;
            output->polygons[1].code = 0x2c;
            if (variant < 16) {
                if ((short)(variant % 4) >= 2) {
                    output->polygons[0].tpage = GetTPage(1, 0, 0x380, 0);
                    output->polygons[1].tpage = GetTPage(1, 0, 0x380, 0);
                } else {
                    output->polygons[0].tpage = GetTPage(1, 0, 0x300, 0);
                    output->polygons[1].tpage = GetTPage(1, 0, 0x300, 0);
                }
                output->polygons[0].clut = GetClut(0x300, clut_y);
                output->polygons[1].clut = GetClut(0x300, clut_y);
                output->polygons[0].u0 = primitive.u0 + u_offset;
                v_offset = variant;
                output->polygons[0].v0 = primitive.sdk_unnamed_2 + ((v_offset / 4) << 6);
                output->polygons[0].u1 = primitive.u1 + u_offset;
                v_delta = (v_offset / 4) << 6;
                output->polygons[0].v1 = primitive.sdk_unnamed_3 + v_delta;
                output->polygons[0].u2 = primitive.u2 + u_offset;
                output->polygons[0].v2 = primitive.v2 + v_delta;
                output->polygons[0].u3 = primitive.u3 + u_offset;
                output->polygons[0].v3 = primitive.v3 + v_delta;
                output->polygons[1].u0 = primitive.u0 + u_offset;
                output->polygons[1].v0 = primitive.sdk_unnamed_2 + v_delta;
                output->polygons[1].u1 = primitive.u1 + u_offset;
                output->polygons[1].v1 = primitive.sdk_unnamed_3 + v_delta;
                output->polygons[1].u2 = primitive.u2 + u_offset;
                output->polygons[1].v2 = primitive.v2 + v_delta;
                output->polygons[1].u3 = primitive.u3 + u_offset;
                output->polygons[1].v3 = primitive.v3 + v_delta;
            } else {
                int lower_u_offset;
                if ((short)(variant % 4) >= 2) {
                    output->polygons[0].tpage = GetTPage(1, 0, 0x380, 0x100);
                    output->polygons[1].tpage = GetTPage(1, 0, 0x380, 0x100);
                } else {
                    output->polygons[0].tpage = GetTPage(1, 0, 0x300, 0x100);
                    output->polygons[1].tpage = GetTPage(1, 0, 0x300, 0x100);
                }
                output->polygons[0].clut = GetClut(0x300, clut_y);
                output->polygons[1].clut = GetClut(0x300, clut_y);
                v_offset = variant - 16;
                lower_u_offset = (v_offset % 2) << 7;
                output->polygons[0].u0 = primitive.u0 + lower_u_offset;
                output->polygons[0].v0 = primitive.sdk_unnamed_2 + ((v_offset / 4) << 6);
                output->polygons[0].u1 = primitive.u1 + lower_u_offset;
                v_delta = (v_offset / 4) << 6;
                output->polygons[0].v1 = primitive.sdk_unnamed_3 + v_delta;
                output->polygons[0].u2 = primitive.u2 + lower_u_offset;
                output->polygons[0].v2 = primitive.v2 + v_delta;
                output->polygons[0].u3 = primitive.u3 + lower_u_offset;
                output->polygons[0].v3 = primitive.v3 + v_delta;
                output->polygons[1].u0 = primitive.u0 + lower_u_offset;
                output->polygons[1].v0 = primitive.sdk_unnamed_2 + v_delta;
                output->polygons[1].u1 = primitive.u1 + lower_u_offset;
                output->polygons[1].v1 = primitive.sdk_unnamed_3 + v_delta;
                output->polygons[1].u2 = primitive.u2 + lower_u_offset;
                output->polygons[1].v2 = primitive.v2 + v_delta;
                output->polygons[1].u3 = primitive.u3 + lower_u_offset;
                output->polygons[1].v3 = primitive.v3 + v_delta;
            }
            output->vertices[0].vx = primitive.x0.vx;
            output->vertices[0].vy = primitive.x0.vy;
            output->vertices[0].vz = primitive.x0.vz;
            output->vertices[1].vx = primitive.x1.vx;
            output->vertices[1].vy = primitive.x1.vy;
            output->vertices[1].vz = primitive.x1.vz;
            output->vertices[2].vx = primitive.x2.vx;
            output->vertices[2].vy = primitive.x2.vy;
            output->vertices[2].vz = primitive.x2.vz;
            output->vertices[3].vx = primitive.x3.vx;
            output->vertices[3].vy = primitive.x3.vy;
            output->vertices[3].vz = primitive.x3.vz;
            output++;
            i++;
        } while (i < count);
    }
    return (short)count;
}

// FUNCTION: MAIN_SEL.BIN:0x80071110
short func_80071110(GsOT *tables)
{
    SelectionCursorWork work;
    short selection;
    unsigned short parent_selection;
    short transition_done;
    RECT *rect;
    short outcome;
    unsigned char uv_start;
    unsigned char u_right;
    unsigned char v_bottom;

    work.positions = D_8007A32C;
    selection = 0;

    /* These four halfwords are passed together as a RECT. */
    D_8007CD38 = 45;
    D_8007CD3A = -112;
    D_8007CD3C = 112;
    D_8007CD3E = 48;
    for (;;) {
        D_8007CD34 = (POLY_FT4 *)func_8005BF24(tables, D_80058ACC, 11);
        D_80058ACC = (PACKET *)(D_8007CD34 + 1);
        ((PrimitiveTag *)D_8007CD34)->length = 9;
        D_8007CD34->code = 0x2c;
        D_8007CD34->tpage = GetTPage(0, 0, 0x1c0, 0x100);
        D_8007CD34->clut = GetClut(0x310, 0x1c7);
        D_8007CD34->u0 = 0x90;
        D_8007CD34->v0 = 0x90;
        D_8007CD34->u1 = 0xff;
        D_8007CD34->v1 = 0x90;
        D_8007CD34->u2 = 0x90;
        D_8007CD34->v2 = 0xbf;
        D_8007CD34->u3 = 0xff;
        D_8007CD34->v3 = 0xbf;
        if ((short)func_8005D9B4(tables, (RECT *)&D_8007CD38, 0, 3, D_8007CD34) != 0) {
            break;
        }
        func_8005BC48(tables);
    }
    func_8005BC48(tables);

    transition_done = 0;
    D_8007CD38 = -152;
    D_8007CD3A = -112;
    for (;;) {
        D_8007CD34 = (POLY_FT4 *)func_80072D00(tables, D_80058ACC, 4);
        D_80058ACC = (PACKET *)(D_8007CD34 + 1);
        ((PrimitiveTag *)D_8007CD34)->length = 9;
        D_8007CD34->code = 0x2c;
        D_8007CD34->tpage = GetTPage(0, 0, 0x1c0, 0x100);
        D_8007CD34->clut = GetClut(0x310, 0x1c7);
        D_8007CD34->u0 = 0x90;
        D_8007CD34->v0 = 0x90;
        D_8007CD34->u1 = 0xff;
        D_8007CD34->v1 = 0x90;
        D_8007CD34->u2 = 0x90;
        D_8007CD34->v2 = 0xbf;
        D_8007CD34->u3 = 0xff;
        D_8007CD34->v3 = 0xbf;
        if (transition_done != 0) {
            D_80058ACC = func_80072368(tables, D_80058ACC, 9, 8, 8);
            if ((short)func_8005D8C4() != 0) {
                func_8005BC48(tables);
                break;
            }
        } else {
            transition_done = func_8005D9B4(tables, (RECT *)&D_8007CD38, 1, 3, D_8007CD34);
        }
        func_8005BC48(tables);
    }

    for (;;) {
        func_8005D734();
        D_80058ACC = func_80072368(tables, D_80058ACC, 9, 8, 8);
        D_80058ACC = func_80072D00(tables, D_80058ACC, selection);
        if (!(selection & 0x100)) {
            D_80058ACC = func_8005C108(tables, D_80058ACC,
                work.positions.values[selection].vx, work.positions.values[selection].vy, 1);
        }
        func_8005BC48(tables);
        if (D_800570E0 == 3) {
            D_8007CDAE |= D_8007CDB0;
            D_8007CDA6 |= D_8007CDA8;
            D_8007CDAA |= D_8007CDAC;
        }
        selection = func_800733FC(selection);
        if (selection == -3) {
            func_80073980(tables, D_8007CD40);
            selection = 0x102;
        }
        if (selection == -2) {
            outcome = 1;
            goto done;
        }
        if (selection == -1) {
            break;
        }
    }

    /* Reverse the transition when returning to the parent menu. */
    uv_start = 0x90;
    u_right = 0xff;
    v_bottom = 0xbf;
    rect = (RECT *)&D_8007CD38;
    for (;;) {
        D_8007CD34 = (POLY_FT4 *)func_80072D00(tables, D_80058ACC, 4);
        D_80058ACC = (PACKET *)(D_8007CD34 + 1);
        ((PrimitiveTag *)D_8007CD34)->length = 9;
        D_8007CD34->code = 0x2c;
        D_8007CD34->tpage = GetTPage(0, 0, 0x1c0, 0x100);
        D_8007CD34->clut = GetClut(0x310, 0x1c7);
        D_8007CD34->u0 = uv_start;
        D_8007CD34->v0 = uv_start;
        D_8007CD34->u1 = u_right;
        D_8007CD34->v1 = uv_start;
        D_8007CD34->u2 = uv_start;
        D_8007CD34->v2 = v_bottom;
        D_8007CD34->u3 = u_right;
        D_8007CD34->v3 = v_bottom;
        if ((short)func_8005D9B4(tables, rect, 0, 3, D_8007CD34) != 0) {
            break;
        }
        func_8005BC48(tables);
    }

    parent_selection = 11;
    transition_done = 0;
    rect->x = 45;
    D_8007CD3A = -112;
    for (;;) {
        D_8007CD34 = (POLY_FT4 *)func_8005BF24(tables, D_80058ACC, parent_selection);
        D_80058ACC = (PACKET *)(D_8007CD34 + 1);
        ((PrimitiveTag *)D_8007CD34)->length = 9;
        D_8007CD34->code = 0x2c;
        D_8007CD34->tpage = GetTPage(0, 0, 0x1c0, 0x100);
        D_8007CD34->clut = GetClut(0x310, 0x1c7);
        D_8007CD34->u0 = 0x90;
        D_8007CD34->v0 = 0x90;
        D_8007CD34->u1 = 0xff;
        D_8007CD34->v1 = 0x90;
        D_8007CD34->u2 = 0x90;
        D_8007CD34->v2 = 0xbf;
        D_8007CD34->u3 = 0xff;
        D_8007CD34->v3 = 0xbf;
        if (transition_done != 0) {
            if ((short)func_8005D8C4() != 0) {
                func_8005BC48(tables);
                outcome = 0;
                goto done;
            }
        } else {
            transition_done = func_8005D9B4(tables, (RECT *)&D_8007CD38, 1, 3, D_8007CD34);
        }
        func_8005BC48(tables);
        if (transition_done != 0) {
            parent_selection = 9;
        }
    }

done:
    return outcome;
}

// FUNCTION: MAIN_SEL.BIN:0x800718B0
PACKET *func_800718B0(GsOT *tables, PACKET *cursor, int selection)
{
    unsigned short item = selection;
    unsigned short pressed;

    if (D_800570E0 == 3) {
        if (((D_8007CDA6 & 8) || (D_8007CDA8 & 8)) && (item & 0xf) == 5) {
            pressed = D_8007CDAE | D_8007CDB0;
            if (pressed & 0x2000) {
                if (D_800570DE < 10) {
                    D_800570DE++;
                    func_80015B70(3, 127);
                }
            } else if (pressed & 0x8000) {
                if (D_800570DE > 0) {
                    D_800570DE--;
                    func_80015B70(3, 127);
                }
            }
        }
    } else if (D_800570E0 == 2 || D_800570E0 == 4) {
        if ((D_8007CDA6 & 8) && (item & 0xf) == 5) {
            pressed = D_8007CDAE;
            if (pressed & 0x2000) {
                if (D_800570DE < 10) {
                    D_800570DE++;
                    func_80015B70(3, 127);
                }
            } else if (pressed & 0x8000) {
                if (D_800570DE > 0) {
                    D_800570DE--;
                    func_80015B70(3, 127);
                }
            }
        }
    }
    if ((item & 0xf) == 13) {
        item = 5;
    }
    cursor = func_80071CEC(tables, cursor, (short)item);
    cursor = func_80072368(tables, cursor, (short)item, 205, 8);
    return func_800727A0(tables, cursor, (short)item);
}

// FUNCTION: MAIN_SEL.BIN:0x80071CEC
PACKET *func_80071CEC(GsOT *tables, PACKET *cursor, int item)
{
    SelectionSlideSteps offsets = D_8007A33C;
    short selection = item;
    int buffer;
    short second_buffer;
    POLY_FT4 *poly;
    POLY_FT4 *second_poly;

    if (selection == 4) {
        D_8007CD10++;
        if (D_8007CD10 > 7) {
            D_8007CD10 = 7;
        }
        D_8007CD14++;
        if (D_8007CD14 > 30) {
            D_8007CD14 = 0;
            D_8007CD10 = 0;
        }
    } else {
        D_8007CD10 = 0;
        D_8007CD14 = 0;
    }
    buffer = GsGetActiveBuff();
    second_buffer = buffer;
    *(PACKET **)&D_8007CD34 = cursor;
    ((PrimitiveTag *)D_8007CD34)->length = 9;
    D_8007CD34->code = 0x2c;
    D_8007CD34->tpage = GetTPage(0, 0, 0x240, 0x100);
    D_8007CD34->clut = GetClut(0x300, 0x1cf);
    D_8007CD34->u0 = 0x90;
    D_8007CD34->v0 = 0x48;
    D_8007CD34->u1 = 0xcf;
    D_8007CD34->v1 = 0x48;
    D_8007CD34->u2 = 0x90;
    D_8007CD34->v2 = 0x77;
    D_8007CD34->u3 = 0xcf;
    D_8007CD34->v3 = 0x77;
    poly = D_8007CD34;
    poly->x0 = -140 - offsets.values[D_8007CD10];
    poly->y0 = 38 - offsets.values[D_8007CD10];
    poly->x1 = -76 + offsets.values[D_8007CD10];
    poly->y1 = 38 - offsets.values[D_8007CD10];
    poly->x2 = -140 - offsets.values[D_8007CD10];
    poly->y2 = 86 + offsets.values[D_8007CD10];
    poly->x3 = -76 + offsets.values[D_8007CD10];
    poly->y3 = 86 + offsets.values[D_8007CD10];
    cursor += sizeof(POLY_FT4);
    if (selection == 4) {
        poly->code &= ~2;
        D_8007CD34->r0 = 127;
        D_8007CD34->g0 = 127;
        D_8007CD34->b0 = 127;
        ((PrimitiveTag *)D_8007CD34)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)D_8007CD34;
    } else if (selection == 11) {
        poly->code |= 2;
        D_8007CD34->r0 = 50;
        D_8007CD34->g0 = 50;
        D_8007CD34->b0 = 50;
        ((PrimitiveTag *)D_8007CD34)->address = tables[(short)buffer].org[8188].p;
        tables[(short)buffer].org[8188].p = (unsigned int)D_8007CD34;
    } else {
        poly->code |= 2;
        D_8007CD34->r0 = 76;
        D_8007CD34->g0 = 76;
        D_8007CD34->b0 = 76;
        ((PrimitiveTag *)D_8007CD34)->address = tables[(short)buffer].org[8188].p;
        tables[(short)buffer].org[8188].p = (unsigned int)D_8007CD34;
    }
    *(PACKET **)&D_8007CD34 = cursor;
    ((PrimitiveTag *)D_8007CD34)->length = 9;
    D_8007CD34->code = 0x2c;
    D_8007CD34->tpage = GetTPage(0, 0, 0x240, 0x100);
    D_8007CD34->clut = GetClut(0x370, 0x1c7);
    D_8007CD34->u0 = 0x50;
    D_8007CD34->v0 = 0x48;
    D_8007CD34->u1 = 0x90;
    D_8007CD34->v1 = 0x48;
    D_8007CD34->u2 = 0x50;
    D_8007CD34->v2 = 0x78;
    D_8007CD34->u3 = 0x90;
    D_8007CD34->v3 = 0x78;
    cursor += sizeof(POLY_FT4);
    second_poly = D_8007CD34;
    second_poly->x0 = -140;
    second_poly->y0 = 38;
    second_poly->x1 = -76;
    second_poly->y1 = 38;
    second_poly->x2 = -140;
    second_poly->y2 = 86;
    second_poly->x3 = -76;
    second_poly->y3 = 86;
    if (selection == 4) {
        second_poly->code &= ~2;
        D_8007CD34->r0 = 127;
        D_8007CD34->g0 = 127;
        D_8007CD34->b0 = 127;
        ((PrimitiveTag *)D_8007CD34)->address = tables[second_buffer].org[8187].p;
        tables[second_buffer].org[8187].p = (unsigned int)D_8007CD34;
    } else if (selection == 11) {
        second_poly->code |= 2;
        D_8007CD34->r0 = 50;
        D_8007CD34->g0 = 50;
        D_8007CD34->b0 = 50;
        ((PrimitiveTag *)D_8007CD34)->address = tables[second_buffer].org[8188].p;
        tables[second_buffer].org[8188].p = (unsigned int)D_8007CD34;
    } else {
        second_poly->code |= 2;
        D_8007CD34->r0 = 76;
        D_8007CD34->g0 = 76;
        D_8007CD34->b0 = 76;
        ((PrimitiveTag *)D_8007CD34)->address = tables[second_buffer].org[8188].p;
        tables[second_buffer].org[8188].p = (unsigned int)D_8007CD34;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80072368
PACKET *func_80072368(GsOT *tables, PACKET *cursor, int item, int left, int top)
{
    short y = top;
    SelectionSlideSteps expansion = D_8007A33C;
    short selection = item;
    short x = left;
    int buffer;
    POLY_FT4 *poly;
    short *amount;

    if ((unsigned int)(D_800570E0 - 2) >= 2 && D_800570E0 != 4) {
        return cursor;
    }
    {
        if (selection == 1) {
            D_8007CD18++;
            if (D_8007CD18 > 7) {
                D_8007CD18 = 7;
            }
            D_8007CD1C++;
            if (D_8007CD1C > 30) {
                D_8007CD1C = 0;
                D_8007CD18 = 0;
            }
        } else {
            D_8007CD18 = 0;
            D_8007CD1C = 0;
        }
        buffer = GsGetActiveBuff();
        *(PACKET **)&D_8007CD34 = cursor;
        ((PrimitiveTag *)D_8007CD34)->length = 9;
        D_8007CD34->code = 0x2c;
        D_8007CD34->tpage = GetTPage(0, 0, 448, 256);
        D_8007CD34->clut = GetClut(784, 455);
        D_8007CD34->u0 = 144;
        D_8007CD34->v0 = 144;
        D_8007CD34->u1 = 255;
        D_8007CD34->v1 = 144;
        D_8007CD34->u2 = 144;
        D_8007CD34->v2 = 191;
        D_8007CD34->u3 = 255;
        D_8007CD34->v3 = 191;
        amount = (short *)(D_8007CD18 * sizeof(short) + (unsigned int)expansion.values);
        poly = D_8007CD34;
        poly->x0 = x - (short)(*amount + 160);
        poly->y0 = y - (short)(*amount + 120);
        poly->x1 = x + (short)(*amount - 48);
        poly->y1 = y - (short)(*amount + 120);
        poly->x2 = x - (short)(*amount + 160);
        poly->y2 = y + (short)(*amount - 72);
        poly->x3 = x + (short)(*amount - 48);
        poly->y3 = y + (short)(*amount - 72);
        cursor += sizeof(POLY_FT4);
        if (selection == 1 || selection == 9) {
            poly->r0 = 127;
            D_8007CD34->g0 = 127;
            D_8007CD34->b0 = 127;
            {
                GsOT *order = (GsOT *)((short)buffer * sizeof(GsOT) + (unsigned int)tables);
                POLY_FT4 *packet = D_8007CD34;
                ((PrimitiveTag *)packet)->address = order->org[8186].p;
                order->org[8186].p = (unsigned int)packet;
            }
        } else if (selection == 11) {
            poly->r0 = 50;
            D_8007CD34->g0 = 50;
            D_8007CD34->b0 = 50;
            {
                GsOT *order = (GsOT *)((short)buffer * sizeof(GsOT) + (unsigned int)tables);
                POLY_FT4 *packet = D_8007CD34;
                ((PrimitiveTag *)packet)->address = order->org[8190].p;
                order->org[8190].p = (unsigned int)packet;
            }
        } else {
            poly->r0 = 76;
            D_8007CD34->g0 = 76;
            D_8007CD34->b0 = 76;
            {
                GsOT *order = (GsOT *)((short)buffer * sizeof(GsOT) + (unsigned int)tables);
                POLY_FT4 *packet = D_8007CD34;
                ((PrimitiveTag *)packet)->address = order->org[8190].p;
                order->org[8190].p = (unsigned int)packet;
            }
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800727A0
PACKET *func_800727A0(GsOT *tables, PACKET *cursor, int item)
{
    SelectionSlideSteps expansion = D_8007A33C;
    short selection = item;
    char text[32];
    int buffer;
    short style;
    short *title;
    char *format;
    int shade;
    short step;
    POLY_FT4 *poly;

    switch (D_800570E0) {
    case 0: D_800570DE = D_800570DC; break;
    case 5: D_800570DE = 11; break;
    case 7: D_800570DE = 13; break;
    case 8: D_800570DE = 12; break;
    }
    if (selection == 5) {
        D_8007CD20++;
        if (D_8007CD20 > 7) D_8007CD20 = 7;
        D_8007CD24++;
        if (D_8007CD24 > 30) {
            D_8007CD24 = 0;
            D_8007CD20 = 0;
        }
    } else {
        D_8007CD20 = 0;
        D_8007CD24 = 0;
    }
    buffer = GsGetActiveBuff();
    D_8007CD34 = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007CD34)->length = 9;
    D_8007CD34->code = 0x2c;
    D_8007CD34->tpage = GetTPage(0, 0, 0x1c0, 0x100);
    D_8007CD34->clut = GetClut(0x300, 0x1c7);
    D_8007CD34->u0 = 0;
    D_8007CD34->v0 = 0x90;
    D_8007CD34->u1 = 0x8f;
    D_8007CD34->v1 = 0x90;
    D_8007CD34->u2 = 0;
    D_8007CD34->v2 = 0xbf;
    D_8007CD34->u3 = 0x8f;
    D_8007CD34->v3 = 0xbf;
    poly = D_8007CD34;
    step = D_8007CD20;
    poly->x0 = -60 - expansion.values[step];
    poly->y0 = 52 - expansion.values[step];
    poly->x1 = 84 + expansion.values[step];
    poly->y1 = 52 - expansion.values[step];
    poly->x2 = -60 - expansion.values[step];
    poly->y2 = 100 + expansion.values[step];
    poly->x3 = 84 + expansion.values[step];
    poly->y3 = 100 + expansion.values[step];
    if (selection == 5) {
        poly->r0 = 127;
        D_8007CD34->g0 = 127;
        D_8007CD34->b0 = 127;
        ((PrimitiveTag *)D_8007CD34)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)D_8007CD34;
        style = 1;
    } else {
        if (selection == 11) {
            shade = 50;
            poly->r0 = shade;
        } else {
            shade = 76;
            poly->r0 = shade;
        }
        D_8007CD34->g0 = shade;
        D_8007CD34->b0 = shade;
        ((PrimitiveTag *)D_8007CD34)->address = tables[(short)buffer].org[8188].p;
        tables[(short)buffer].org[8188].p = (unsigned int)D_8007CD34;
        style = 0;
    }
    format = D_8007A34C;
    title = &D_800570DE;
    sprintf(text, format, D_8007ACA8[*title]);
    if (D_8007ACA8[*title][13] == 0) {
        cursor = func_8005E3F0(tables, cursor, text, 112, 190, style, 0);
    } else {
        cursor = func_8005E3F0(tables, cursor, text, 112, 182, style, 0);
        sprintf(text, format, D_8007ACA8[*title] + 13);
        cursor = func_8005E3F0(tables, cursor, text, 112, 198, style, 0);
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80072D00
PACKET *func_80072D00(GsOT *tables, PACKET *cursor, int selection)
{
    unsigned short flags = selection;
    SelectionOptionHeadings headings = D_8007A350;
    SelectionOptionLabels labels = D_8007A374;
    SelectionOptionFooter footer = D_8007A3D4;
    SelectionOptionCounts counts = D_8007A3E0;
    SelectionOptionOrigins origins = D_8007A3E8;
    SelectionOptionOffsets offsets = D_8007A3F8;
    SelectionOptionFooterOffsets footer_offsets = D_8007A438;
    short settings[4];
    short row, item;
    short style;

    if (D_800570E8 != 0) settings[0] = 1;
    else settings[0] = 0;
    settings[1] = D_800570E4;
    if ((unsigned short)D_8007CD40 > 2) D_8007CD40 = 0;
    settings[2] = D_8007CD40;
    if (D_800570E6 != 0) settings[3] = 1;
    else settings[3] = 0;

    for (row = 0; row < 4; row++) {
        if ((flags & 0x500) && row != ((short)flags & 0xf)) {
            style = 2;
        } else {
            style = 1;
            if ((unsigned int)(D_800570E0 - 3) < 2) {
                if (row == 0 || row == 2) style = 0;
            } else {
                if (row == 1 || row == 3) style = 0;
            }
        }
        cursor = func_8005E3F0(tables, cursor, headings.text[row],
                              origins.xy[row].vx, origins.xy[row].vy, style, 1);
        for (item = 0; item < counts.values[row]; item++) {
            if (!(flags & 0x500) || row == ((short)flags & 0xf)) {
                if (item == settings[row]) {
                    style = 1;
                    if ((unsigned int)(D_800570E0 - 3) < 2) {
                        if (row == 0 || row == 2) style = 0;
                    } else {
                        if (row == 1 || row == 3) style = 0;
                    }
                } else {
                    style = 0;
                }
            } else {
                style = 2;
            }
            cursor = func_8005E3F0(tables, cursor, labels.text[row] + item * 6,
                (short)(offsets.xy[row][item].vx + origins.xy[row].vx),
                (short)(offsets.xy[row][item].vy + origins.xy[row].vy), style, 1);
        }
    }
    if (flags & 0x400) {
        if (flags & 0x1000) {
            cursor = func_8005E3F0(tables, cursor, footer.text[0],
                (short)(footer_offsets.xy[0].vx + origins.xy[2].vx),
                (short)(footer_offsets.xy[0].vy + origins.xy[2].vy), 3, 1);
            cursor = func_8005E3F0(tables, cursor, footer.text[1],
                (short)(footer_offsets.xy[1].vx + origins.xy[2].vx),
                (short)(footer_offsets.xy[1].vy + origins.xy[2].vy), 0, 1);
        } else {
            cursor = func_8005E3F0(tables, cursor, footer.text[0],
                (short)(footer_offsets.xy[0].vx + origins.xy[2].vx),
                (short)(footer_offsets.xy[0].vy + origins.xy[2].vy), 0, 1);
            cursor = func_8005E3F0(tables, cursor, footer.text[1],
                (short)(footer_offsets.xy[1].vx + origins.xy[2].vx),
                (short)(footer_offsets.xy[1].vy + origins.xy[2].vy), 5, 1);
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80073980
void func_80073980(GsOT *tables, int option)
{
    SelectionMenuCoordinates coordinates = D_8007A440;
    short state[4];
    short flags = 0x1102;
    short selection = 0;
    short mode = option;

    state[0] = 2;
    if (mode == 1 && *D_8007CDA0 == 0) {
        state[0] = 8;
    }
    for (;;) {
        func_8005D734();
        if (state[0] != 0) {
            D_80058ACC = func_80073C78(tables, D_80058ACC, state, selection);
        }
        D_80058ACC = func_80072368(tables, D_80058ACC, 9, 8, 8);
        D_80058ACC = func_80072D00(tables, D_80058ACC, flags);
        if (flags & 0x400) {
            D_80058ACC = func_8005C108(tables, D_80058ACC,
                coordinates.values[flags >> 13].vx,
                coordinates.values[flags >> 13].vy, 1);
            if (flags & 0x1000) {
                D_80058ACC = func_8007467C(tables, D_80058ACC, 1);
            } else {
                D_80058ACC = func_8007467C(tables, D_80058ACC, 2);
            }
        }
        func_8005BC48(tables);
        if (state[0] == 1) {
            break;
        }
        if (state[0] == 0) {
            flags |= 0x400;
            if (D_8007CDAE & 0x30) {
                func_80015B70(5, 127);
                return;
            }
            if (D_8007CDAE & 0x40) {
                switch (mode) {
                case 0:
                    if (((flags >> 12) & D_8007CD44) == 0) {
                        func_80015B70(6, 127);
                    } else {
                        func_80015B70(4, 127);
                        selection = flags >> 13;
                        state[0] = 3;
                    }
                    break;
                case 1:
                    if ((flags >> 12) & D_8007CD44) {
                        func_80015B70(4, 127);
                        selection = flags >> 13;
                        state[0] = 7;
                    } else {
                        func_80015B70(4, 127);
                        selection = flags >> 13;
                        state[0] = 4;
                    }
                    break;
                }
            } else if (D_8007CDAE & 0x1000) {
                if (flags & 0x2000) {
                    func_80015B70(3, 127);
                    flags = (flags & 0xfff) | 0x1000;
                }
            } else if (D_8007CDAE & 0x4000) {
                if (flags & 0x1000) {
                    func_80015B70(3, 127);
                    flags = (flags & 0xfff) | 0x2000;
                }
            }
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8007438C
PACKET *func_8007438C(GsOT *tables, PACKET *cursor, short x, short y, short buttons)
{
    short page_x = 0;
    short page_y = 0;
    short clut_x = 0;
    short clut_y = 0;
    unsigned char u = 0;
    unsigned char v = 0;
    short buffer;
    SPRT *sprite;
    DR_TPAGE *page;
    unsigned long tpage;

    buffer = GsGetActiveBuff();
    switch (buttons) {
    case 0x10:
        page_x = 0x200;
        page_y = 0x100;
        clut_x = 0x380;
        clut_y = 0x1d2;
        u = 0xd0;
        v = 0xc0;
        break;
    case 0x40:
        page_x = 0x200;
        page_y = 0x100;
        clut_x = 0x390;
        /* The single-pass scopes keep the two row values in their saved registers. */
        do {
            clut_y = 0x1d2;
        } while (0);
        u = 0xd0;
        do {
            v = 0xd0;
        } while (0);
        break;
    case 0x80:
        page_x = 0x200;
        page_y = 0x100;
        clut_x = 0x3a0;
        clut_y = 0x1d2;
        u = 0xd0;
        v = 0xe0;
        break;
    case 0x20:
    case 0x30:
        page_x = 0x200;
        page_y = 0x100;
        clut_x = 0x3b0;
        clut_y = 0x1d2;
        u = 0xd0;
        v = 0xf0;
        break;
    }

    sprite = (SPRT *)cursor;
    cursor += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = GetClut(clut_x, clut_y);
    sprite->u0 = u;
    sprite->v0 = v;
    sprite->x0 = x - 160;
    sprite->y0 = y - 120;
    sprite->w = 16;
    sprite->h = 16;

    ((PrimitiveTag *)sprite)->address = tables[buffer].org[1].p;
    tables[buffer].org[1].p = (unsigned long)sprite;

    page = (DR_TPAGE *)cursor;
    cursor += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    if (GetGraphType() == 1 || GetGraphType() == 2) {
        do {
            tpage = (GetTPage(0, 0, page_x & 0xffff, page_y & 0xffff) & 0x27ff) | 0xe1000000;
        } while (0);
    } else {
        tpage = (GetTPage(0, 0, page_x & 0xffff, page_y & 0xffff) & 0x9ff) | 0xe1000000;
    }
    page->code[0] = tpage;

    ((PrimitiveTag *)page)->address = tables[buffer].org[1].p;
    tables[buffer].org[1].p = (unsigned long)page;

    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80075E78
unsigned char *func_80075E78(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    FreeRecordColors colors = D_8007A8E0;
    CVECTOR color;
    BackgroundTextures textures = D_8007A8E8;
    int pulse;
    int draw_y;
    int remaining;
    int row;
    int column_x;
    unsigned char *label = D_8007A8FC;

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
        /* The caller passes a highlight flag even though the row renderer ignores it. */
        packet = ((unsigned char *(*)(u_long *, unsigned char *, int, int, int,
                    unsigned char *, int))func_80076FC0)(
                    ot, packet, x + 24, draw_y, row,
                    (unsigned char *)&card_game_records[selection].words[3] + row * 12,
                    mode && row == ((FreeRecordHighlight *)mode)->selected);
        packet = func_800773E4(ot, packet, x + 52, draw_y,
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
        D_8007A8FD = row + '1';
        packet = func_800775CC(ot, packet, column_x, draw_y, label);
        column_x += 20;
        packet = func_800773E4(ot, packet, column_x, draw_y,
                    card_game_records[selection].words[row],
                    mode && ((FreeRecordHighlight *)mode)->flags[row] != 0);
        column_x += 74;
        row++;
    } while (row < 3);

    return ((FreeRecordDrawPanel)func_8001DFCC)(
        ot, packet, x + 24, draw_y, 272, 16, 3, &colors.entries[1], 128, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x800764D4
unsigned char *func_800764D4(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    FreeRecordColors colors = D_8007A900;
    CVECTOR color;
    BackgroundTextures textures = D_8007A908;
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
        /* The row renderer ignores the seventh argument passed here. */
        packet = ((unsigned char *(*)(u_long *, unsigned char *, int, int, int,
                    unsigned char *, int))func_80076FC0)(
                    ot, packet, x + 24, current_y, row,
                    (unsigned char *)&card_game_records[selection].words[12] + row * 12,
                    mode && row == ((FreeScoreHighlight *)mode)->row);
        packet = func_80077654(ot, packet, x + 60, current_y,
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
    packet = func_80077654(ot, packet, x + 120, current_y,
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
        packet = func_800775CC(ot, packet, x + 24, current_y,
                    (unsigned char *)&card_game_records[selection].words[31] + row * 34);
        packet = ((FreeRecordDrawPanel)func_8001DFCC)(
            ot, packet, x + 24, current_y, 272, 16, 3, &colors.entries[1], 128, 0);
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80076B60
unsigned char *func_80076B60(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int shade)
{
    CVECTOR base = D_8007A91C;
    CVECTOR color;
    SpriteTexture texture = D_8007A920;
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
        /* The row renderer ignores the seventh argument passed here. */
        packet = ((unsigned char *(*)(u_long *, unsigned char *, int, int, int,
                    unsigned char *, int))func_80076FC0)(
                    ot, packet, x + 24, row_y, row,
                    (unsigned char *)&card_game_records[selection].words[21] + row * 12,
                    mode && row == ((FreeRecordSelection *)mode)->row);
        packet = func_80077654(ot, packet, x + 60, row_y,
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

// FUNCTION: MAIN_SEL.BIN:0x80077E1C
unsigned char *func_80077E1C(unsigned long *ordering_table, unsigned char *packet,
                             int result, int x, int y, int selection, int fade)
{
    /* This caller also passes a selection flag, unused by the record renderer. */
    typedef unsigned char *(*DrawRecord)(unsigned long *, unsigned char *, int, int,
                                         int, unsigned char *, int);
    SelectionMenuColors colors = D_8007AA1C;
    CVECTOR highlight;
    BackgroundTextures textures = D_8007AA24;
    int draw_x;
    int draw_y;
    int i;
    int result_offset;
    int value_offset;

    draw_x = x + 24;
    draw_y = y + 60;
    packet = (unsigned char *)((FreeRecordDrawSprite)func_80012950)(
        ordering_table, (SPRT *)packet, draw_x, draw_y, &textures.entries[0], 128);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet,
                                          textures.entries[0].tpage);
    packet = (unsigned char *)((FreeRecordDrawSprite)func_80012950)(
        ordering_table, (SPRT *)packet, textures.entries[0].w + draw_x, draw_y,
        &textures.entries[1], 128);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet,
                                          textures.entries[1].tpage);
    packet = ((FreeRecordDrawPanel)func_8001DFCC)(ordering_table, packet,
                draw_x, draw_y, textures.entries[0].w + textures.entries[1].w,
                textures.entries[0].h, 3, &colors.entries[0], 128, 0);

    draw_y = y + 82;
    packet = ((DrawRecord)func_800783BC)(ordering_table, packet, draw_x, draw_y, 0,
                           (unsigned char *)&card_game_results[result], selection == 0);
    packet = func_80078868(ordering_table, packet, x + 60, draw_y,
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
        packet = func_800787E0(ordering_table, packet, x + 24, draw_y,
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
        packet = ((DrawRecord)func_800783BC)(
            ordering_table, packet, x + 24, draw_y, i,
            (unsigned char *)((int)card_game_results + result_offset + i * 12), selection == 0);
        value_offset = result_offset + i * 12;
        packet = func_80078868(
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

// FUNCTION: MAIN_SEL.BIN:0x80079CD4
int func_80079CD4(int index, EndingSelectionView *selection, short *settings, int fade)
{
    int connection = D_8005AB5C;
    short selected = index;
    unsigned char state = fade;
    unsigned char data[8];

    D_8007CD98 = 0;
    D_8007CD9C = 0;
    if (connection == 0 || connection == 3) {
        connection = func_8001BDD8(0xFF);
    }
    if ((unsigned int)(connection - 1) < 2) {
        data[0] = state;
        /* The packet uses the low byte of each of the first five halfwords. */
        data[1] = ((short *)selection)[0];
        data[2] = ((short *)selection)[1];
        data[3] = ((short *)selection)[2];
        data[4] = ((short *)selection)[3];
        data[5] = ((short *)selection)[4];
        data[6] = selected;
        data[7] = 0xBB;
        D_8007CD9C = func_8001BAFC(8, &data[0], 0xBB);
        if (D_8007CD9C == 0xBB) {
            connection = D_8005AB5C;
            settings[0] = data[1];
            settings[1] = data[2];
            settings[2] = data[3];
            settings[3] = data[4];
            settings[4] = data[5];
            if (connection != 1) {
                selected = data[6];
            }
            D_8007CD98 = data[0];
        } else {
            D_8005AB5C = -1;
        }
    }
    return selected;
}

// FUNCTION: MAIN_SEL.BIN:0x80063D18
void func_80063D18(short *settings, int selection)
{
    unsigned long buffer[1536];
    RECT rect;
    int x;
    short i;
    unsigned short row_selection;

    row_selection = selection;
    func_8005D7D0(((SelectionImageRow *)D_8007C0B0)[(short)selection].images[settings[0]]);
    func_8005D7D0(((SelectionImageRow *)D_8007C0E0)[(short)selection].images[settings[1]]);
    if (D_800570EA == 0 || D_800570E0 == 0 ||
        (unsigned short)(selection - 2) > 1) {
        rect.x = ((int)((unsigned int)row_selection << 16) >> 10) + 0x200;
        rect.w = 0x30;
        rect.h = 0x20;
        for (i = 0; i < settings[0]; i++) {
            rect.y = 0xa0;
            StoreImage(&rect, buffer);
            x = ((int)((unsigned int)row_selection << 16) >> 10) + 0x200;
            rect.y = 0xc0;
            MoveImage(&rect, x, 0xa0);
            rect.y = 0xe0;
            MoveImage(&rect, x, 0xc0);
            rect.y = 0xe0;
            LoadImage(&rect, buffer);
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8007467C
PACKET *func_8007467C(GsOT *tables, PACKET *cursor, int selection)
{
    char text[40];
    SelectionCourseNames courses;
    SelectionPlayerNames players;
    SelectionBoardNames boards;
    SelectionBoardTypes types;
    short style;
    short board;
    short type;
    int player;

    courses = D_8007A780;
    players = D_8007A7DC;
    boards = D_8007A838;
    types = D_8007A86C;
    style = 5;
    if ((short)selection == 1) {
        style = 3;
    }
    if (!(selection & (unsigned short)D_8007CD44)) {
        cursor = func_8005E3F0(tables, cursor, D_8007A87C, 0x80, 0xb0, 1, 1);
    } else {
        cursor = func_8005E3F0(tables, cursor, D_8007A884, 0x60, 0xa0, style, 1);
        cursor = func_8005E3F0(tables, cursor, D_8007A88C, 0x60, 0xb0, style, 1);
        cursor = func_8005E3F0(tables, cursor, D_8007A894, 0x60, 0xc0, style, 1);
        sprintf(text, D_8007A34C, courses.text[D_8007CD48[(short)selection - 1].course]);
        cursor = func_8005E3F0(tables, cursor, text, 0x98, 0xa0, 1, 1);
        sprintf(text, D_8007A34C, players.text[D_8007CD48[(short)selection - 1].player]);
        cursor = func_8005E3F0(tables, cursor, text, 0x98, 0xb0, 1, 1);
        if (D_8007CD48[(short)selection - 1].player == 5) {
            board = 3;
        } else if (D_8007CD48[(short)selection - 1].player == 6) {
            board = 4;
        } else {
            board = D_8007CD48[(short)selection - 1].board / 4;
        }
        sprintf(text, D_8007A34C, boards.text[board]);
        cursor = func_8005E3F0(tables, cursor, text, 0x98, 0xc0, 1, 1);
        player = D_8007CD48[(short)selection - 1].player;
        if ((unsigned int)player == 5 || player == 6) {
            type = 3;
        } else {
            type = D_8007CD48[(short)selection - 1].board % 4;
        }
        sprintf(text, D_8007A34C, types.text[type]);
        cursor = func_8005E3F0(tables, cursor, text, 0x98, 0xd0, 1, 1);
        if (D_8007CD48[(short)selection - 1].marker) {
            cursor = func_8005E3F0(tables, cursor, D_8007A89C, 0x58, 0xa0, 4, 1);
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80077A8C
int func_80077A8C(int course, int rank)
{
    RenderBuffer buffers[2];
    unsigned long ordering_tables[2][3];
    int state[6];
    unsigned int previous;
    unsigned int buttons;
    SelectionButtonWork pressed;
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
        *(unsigned char **)buffer->unknown_78 = func_80077C08(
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

// FUNCTION: MAIN_SEL.BIN:0x80078BB4
void func_80078BB4(int selection)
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
        pressed = selection_prepare_buffer(buffer, pressed, buttons);
        ClearOTag(*(u_long **)buffer->unknown_70, 3);
        *(unsigned char **)buffer->unknown_78 = func_80078D18(
            *(u_long **)buffer->unknown_70, *(unsigned char **)buffer->unknown_78,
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
