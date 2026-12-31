#include "ending.h"

extern void func_80015948(unsigned char *first_data, int first_bank,
                          unsigned char *second_data, int second_bank);
extern int func_8001F378(void *allocation);
extern int func_8001C130(FileLoadState *state, short mode);
extern void func_8005B158(void *work);
extern void *func_8005C7BC(void *data);
extern void func_8005CCA8(void *work, void *data);
extern void func_8005B550(int *image);
extern void func_8005B644(void);
extern void func_8005B780(void *work, void *model, void *objects);
extern void func_80061958(int mode);
extern void func_8005CECC(void *work);
/* Overlapping resident save-data view; accepted scalar symbols retain their types. */
extern EndingSaveView ending_save_view;
extern volatile unsigned short card_extra_setting_3;
extern volatile int card_extra_selected_record;
extern int D_8005711C;
extern int D_80057120;

extern void func_8005B398(void);
extern PACKET *D_80064088[2];
extern short D_80064090;
extern short D_80064094;
extern unsigned int D_800640A8;
extern unsigned short D_800751EA;
extern unsigned short D_800751F2;
extern char D_80062EB0[14];
extern char D_80062EC0[18];
extern char D_80062ED4[13];

extern void func_80012770(int width, int height);
extern void *func_8001F1A0(unsigned int size);
extern void func_8005B49C(GsF_LIGHT *lights, short ambient_divisor);
extern GsCOORDINATE2 D_80075198;
extern GsOT_TAG *D_80064080[2];
extern GsF_LIGHT D_800640AC[3];
extern int D_8006409C;
extern int D_800640A4;
extern short D_800751E8;
extern short D_800751EC;
extern short D_800751EE;
extern short D_800751F0;

extern unsigned int func_8001B320(int port, unsigned char *state);
extern short D_80064098;
extern int D_800640A0;

extern short D_80075190;

extern GsF_LIGHT D_800640E0[3];
extern void func_8005F7E0(GsF_LIGHT *lights, short ambient_divisor);
extern PACKET *func_8005D4C4(GsOT *ot, short index, EndingModelPart *parts);
extern void func_80060360(GsOT *ot, unsigned long *scratch, int projection);

extern PACKET *D_80058ACC;

extern EndingAnimationFrame *func_800612AC(unsigned int frame_index,
                              EndingAnimationFrame *frame, void *state,
                              const unsigned long *coordinate_indices,
                              unsigned long *pmd, int mode);
extern MATRIX D_80058E20;
extern unsigned long D_800630EC[16];

extern EndingValueWeights D_80062FD0;
extern EndingSelectionView ending_selection_view;
extern short card_extra_mode;
extern PACKET *func_8005DDA8(GsOT *ot, PACKET *cursor, short x, short y,
                              short row, short value);
extern PACKET *func_8005EA38(GsOT *ot, PACKET *cursor, short x, short y, short total);
extern PACKET *func_8005F0F4(GsOT *ot, PACKET *cursor, short x, short y);
extern PACKET *func_8005F234(GsOT *ot, PACKET *cursor, short x, short y);

extern EndingLabelGlyphs D_80062FE4;
extern EndingLabelCounts D_80062FF8;

extern SVECTOR *D_80064110;
extern unsigned char D_80064114;
extern unsigned char D_80064115;
extern unsigned char D_80064116;

extern void *func_80061350(void *command, EndingCoordinateTable *state,
                              const unsigned long *coordinate_indices,
                              unsigned long *pmd, int mode);
extern GsF_LIGHT D_80064118[];
extern EndingCoordinateEntry *func_80060F6C(EndingCoordinateTable *table, int id);
extern EndingCoordinateEntry *func_80060FC4(EndingCoordinateTable *table, int id);
extern EndingCoordinateEntry *func_800610B4(EndingCoordinateTable *table, int id);
extern unsigned long *func_80061154(unsigned long *model, int *ids, int id);

extern EndingFileChoices D_80063028;
extern EndingFileChoices D_80063034;
extern DiscFileRecord disc_file_records[];
extern int func_800619D8(DiscFileRecord *file, int count);
extern void func_80015EC8(int volume, int effect_volume, int cd_volume);
extern void func_80061D50(EndingMovieState *state);
extern unsigned long *func_80061DF4(DiscFileRecord *file, void (*callback)(void));
extern void func_80061F30(void);
extern int func_800620A4(EndingMovieState *state);
extern void func_80061EB0(DiscFileRecord *file);
extern void func_8006225C(EndingMovieState *state);
extern int D_8007518C;
extern int D_80075188;
extern GsF_LIGHT D_80064118[3];
extern int D_80064148;
extern int D_8006414C;
extern EndingMovieState D_80064150;
extern DECDCTTAB D_80064188;
extern CardAudioSettings card_audio_settings;
extern unsigned long *func_80062134(EndingMovieState *state);

extern int D_80058B08;

extern EndingImageColumns D_80062EE4;

extern void func_80060134(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch);
extern void func_80017044(int track);
extern void func_80017074(int track, int mode);
extern void func_8001728C(void);
extern void func_80015C8C(int pitch, unsigned long voices, int sample, int volume);
extern void func_80015D84(unsigned long voices, int volume);
extern void func_80015E18(unsigned long voices, int sample);
extern void func_8005D390(GsOT *ot, EndingModelPart *parts);
extern int func_8005D63C(GsOT *ot, EndingAnimatedModel *model, short advance);
extern void func_8005AEDC(GsOT *ot, short white);
extern PACKET *func_8005F894(GsOT *ot, PACKET *cursor, short intensity, short blend);
extern PACKET *func_8005D8D4(GsOT *ot, PACKET *cursor);
extern PACKET *func_8005DB70(GsOT *ot, PACKET *cursor, short x, short y);
extern EndingPositions D_80062EEC;
extern EndingPositions D_80062F1C;

extern void func_8006119C(EndingCoordinateTable *table, EndingCoordinateEntry *entries,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters, int count);

/* Individual halfwords of card_game_settings.values[4..6] and [8..9]. */
extern short D_800570FC;
extern short D_800570FE;
extern unsigned short D_80057100;
extern short D_80057104;
extern short D_80057106;
extern volatile unsigned short card_extra_setting_6;
extern unsigned short D_80047D10;
extern EndingModeNames D_80062F70;
extern PACKET *func_8005FA7C(unsigned long *ordering_table, PACKET *cursor,
                            unsigned char *text, short x, short y);
extern PACKET *func_8005FCF0(unsigned long *ordering_table, PACKET *cursor,
                            short label, short x, short y);
extern int func_80018808(void);
extern char D_80062F4C[12];
extern char D_80062F58[12];
extern char D_80062F64[12];
extern char D_80062F7C[17];
extern char D_80062F90[30];
extern char D_80062FB0[12];
extern char D_80062FBC[17];

#include "bp.h"
extern MATRIX D_80058EE0;

// DATA: ENDING.BIN:0x80062EB0 size=0xE
char D_80062EB0[14] = { 72, 115, 121, 110, 99, 32, 61, 32, 37, 48, 51, 100, 10, 0 };

// DATA: ENDING.BIN:0x80062EC0 size=0x12
char D_80062EC0[18] = { 77, 97, 120, 32, 72, 115, 121, 110, 99, 32, 61, 32, 37, 48, 51, 100, 10, 0 };

// DATA: ENDING.BIN:0x80062ED4 size=0xD
char D_80062ED4[13] = { 87, 97, 105, 116, 32, 61, 32, 37, 48, 50, 100, 10, 0 };

// DATA: ENDING.BIN:0x80062EE4 size=0x8
EndingImageColumns D_80062EE4 = { { 512, 576, 384, 448 } };

// DATA: ENDING.BIN:0x80062EEC size=0x30
EndingPositions D_80062EEC = {
    { { -32, -336, -4688, 0 }, { 224, -304, -4768, 0 }, { -292, -352, -4784, 0 } }
};

// DATA: ENDING.BIN:0x80062F1C size=0x30
EndingPositions D_80062F1C = {
    { { -48, -576, -5088, 0 }, { 224, -480, -5024, 0 }, { -292, -472, -4992, 0 } }
};

// DATA: ENDING.BIN:0x80062F4C size=0xC
char D_80062F4C[12] = " HARD MODE ";

// DATA: ENDING.BIN:0x80062F58 size=0xC
char D_80062F58[12] = "MIRROR MODE";

// DATA: ENDING.BIN:0x80062F64 size=0xC
char D_80062F64[12] = "BOOST  MODE";

// DATA: ENDING.BIN:0x80062F70 size=0xC
EndingModeNames D_80062F70 = { { D_80062F4C, D_80062F58, D_80062F64 } };

// DATA: ENDING.BIN:0x80062F7C size=0x11
char D_80062F7C[17] = "NICE SHREADING!!";

// DATA: ENDING.BIN:0x80062F90 size=0x1E
char D_80062F90[30] = "NOW TAKE IT TO THE NEXT LEVEL";

// DATA: ENDING.BIN:0x80062FB0 size=0xC
char D_80062FB0[12] = "Now saving!";

// DATA: ENDING.BIN:0x80062FBC size=0x11
char D_80062FBC[17] = "Save Successful!";

// DATA: ENDING.BIN:0x80062FD0 size=0x12
EndingValueWeights D_80062FD0 = { { 0, 9, 7, 5, 4, 3, 2, 1, 0 } };

// DATA: ENDING.BIN:0x80062FE4 size=0x12
EndingLabelGlyphs D_80062FE4 = { { { 1, 0, 6 }, { 3, 0, 6 }, { 2, 0, 6 } } };

// DATA: ENDING.BIN:0x80062FF8 size=0x6
EndingLabelCounts D_80062FF8 = { { 3, 3, 3 } };

// DATA: ENDING.BIN:0x80063028 size=0xC
EndingFileChoices D_80063028 = { { 14, 16, 17 } };

// DATA: ENDING.BIN:0x80063034 size=0xC
EndingFileChoices D_80063034 = { { 1978, 1422, 4197 } };

// DATA: ENDING.BIN:0x80063040 size=0x1A
char mdec_message_63040[] = "MDEC_rest:bad option(%d)\n";

// DATA: ENDING.BIN:0x8006305C size=0xD
char mdec_message_6305C[] = "MDEC_in_sync";

// DATA: ENDING.BIN:0x8006306C size=0xE
char mdec_message_6306C[] = "MDEC_out_sync";

// DATA: ENDING.BIN:0x8006307C size=0x26
char mdec_message_6307C[] = "\t DMA=(%d,%d), ADDR=(0x%08x->0x%08x)\n";

// DATA: ENDING.BIN:0x800630A4 size=0x35
char mdec_message_630A4[] = "\t FIFO=(%d,%d),BUSY=%d,DREQ=(%d,%d),RGB24=%d,STP=%d\n";

// DATA: ENDING.BIN:0x800630DC size=0xD
char mdec_message_630DC[] = "%s timeout:\n";

// DATA: ENDING.BIN:0x800630EC size=0x40
unsigned long D_800630EC[16] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 };

// DATA: ENDING.BIN:0x8006312C size=0x4
unsigned int mdec_quant_command = 0x40000001;

// DATA: ENDING.BIN:0x80063130 size=0x40
unsigned char mdec_luma[8][8] = {
    { 2, 16, 16, 19, 16, 19, 22, 22 },
    { 22, 22, 22, 22, 26, 24, 26, 27 },
    { 27, 27, 26, 26, 26, 26, 27, 27 },
    { 27, 29, 29, 29, 34, 34, 34, 29 },
    { 29, 29, 27, 27, 29, 29, 32, 32 },
    { 34, 34, 37, 38, 37, 35, 35, 34 },
    { 35, 38, 38, 40, 40, 40, 48, 48 },
    { 46, 46, 56, 56, 58, 69, 69, 83 }
};

// DATA: ENDING.BIN:0x80063170 size=0x40
unsigned char mdec_chroma[8][8] = {
    { 2, 16, 16, 19, 16, 19, 22, 22 },
    { 22, 22, 22, 22, 26, 24, 26, 27 },
    { 27, 27, 26, 26, 26, 26, 27, 27 },
    { 27, 29, 29, 29, 34, 34, 34, 29 },
    { 29, 29, 27, 27, 29, 29, 32, 32 },
    { 34, 34, 37, 38, 37, 35, 35, 34 },
    { 35, 38, 38, 40, 40, 40, 48, 48 },
    { 46, 46, 56, 56, 58, 69, 69, 83 }
};

// DATA: ENDING.BIN:0x800631B0 size=0x4
unsigned int mdec_scale_command = 0x60000000;

// DATA: ENDING.BIN:0x800631B4 size=0x80
short mdec_cosine[8][8] = {
    { 23170, 23170, 23170, 23170, 23170, 23170, 23170, 23170 },
    { 32138, 27245, 18204, 6392, -6393, -18205, -27246, -32139 },
    { 30273, 12539, -12540, -30274, -30274, -12540, 12539, 30273 },
    { 27245, -6393, -32139, -18205, 18204, 32138, 6392, -27246 },
    { 23170, -23171, -23171, 23170, 23170, -23171, -23171, 23170 },
    { 18204, -32139, 6392, 27245, -27246, -6393, 32138, -18205 },
    { 12539, -30274, 30273, -12540, -12540, 30273, -30274, 12539 },
    { 6392, -18205, 27245, -32139, 32138, -27246, 18204, -6393 }
};

// DATA: ENDING.BIN:0x80063234 size=0x3C
volatile unsigned int *mdec_registers[15] = {
    (volatile unsigned int *)0x1F801080, (volatile unsigned int *)0x1F801084, (volatile unsigned int *)0x1F801088, (volatile unsigned int *)0x1F801090,
    (volatile unsigned int *)0x1F801094, (volatile unsigned int *)0x1F801098, (volatile unsigned int *)0x1F8010A0, (volatile unsigned int *)0x1F8010A4,
    (volatile unsigned int *)0x1F8010A8, (volatile unsigned int *)0x1F8010B0, (volatile unsigned int *)0x1F8010B4, (volatile unsigned int *)0x1F8010B8,
    (volatile unsigned int *)0x1F801820, (volatile unsigned int *)0x1F801824, (volatile unsigned int *)0x1F8010F0
};

// DATA: ENDING.BIN:0x80064080 size=0x8
GsOT_TAG *D_80064080[2] = { 0 };

// DATA: ENDING.BIN:0x80064088 size=0x8
PACKET *D_80064088[2] = { 0 };

// DATA: ENDING.BIN:0x80064090 size=0x2
short D_80064090 = 0;

// DATA: ENDING.BIN:0x80064094 size=0x2
short D_80064094 = 0;

// DATA: ENDING.BIN:0x80064098 size=0x2
short D_80064098 = 0;

// DATA: ENDING.BIN:0x8006409C size=0x4
int D_8006409C = 0;

// DATA: ENDING.BIN:0x800640A0 size=0x4
int D_800640A0 = 0;

// DATA: ENDING.BIN:0x800640A4 size=0x4
int D_800640A4 = 0;

// DATA: ENDING.BIN:0x800640A8 size=0x4
unsigned int D_800640A8 = 0;

// DATA: ENDING.BIN:0x800640AC size=0x30
GsF_LIGHT D_800640AC[3] = { 0 };

// DATA: ENDING.BIN:0x800640E0 size=0x30
GsF_LIGHT D_800640E0[3] = { 0 };

// DATA: ENDING.BIN:0x80064110 size=0x4
SVECTOR *D_80064110 = 0;

// DATA: ENDING.BIN:0x80064118 size=0x30
GsF_LIGHT D_80064118[3] = { 0 };

// DATA: ENDING.BIN:0x80064148 size=0x4
int D_80064148 = 0;

// DATA: ENDING.BIN:0x8006414C size=0x4
int D_8006414C = 0;

// DATA: ENDING.BIN:0x80064150 size=0x38
EndingMovieState D_80064150 = { 0 };

// DATA: ENDING.BIN:0x80064188 size=0x11000
DECDCTTAB D_80064188 = { 0 };

// DATA: ENDING.BIN:0x80075188 size=0x4
int D_80075188 = 0;

// DATA: ENDING.BIN:0x8007518C size=0x4
int D_8007518C = 0;

// DATA: ENDING.BIN:0x80075190 size=0x2
short D_80075190 = 0;

// DATA: ENDING.BIN:0x80075198 size=0x50
GsCOORDINATE2 D_80075198 = { 0 };

// DATA: ENDING.BIN:0x800751E8 size=0x2
short D_800751E8 = 0;

// DATA: ENDING.BIN:0x800751EC size=0x2
short D_800751EC = 0;

// DATA: ENDING.BIN:0x800751F0 size=0x2
short D_800751F0 = 0;

// FUNCTION: ENDING.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    unsigned char work[40];
    unsigned char objects[3][0x11A0];
    int *first[4];
    int *second[4];
    void *model;
    int *data;
    short i, j, k;
    short *settings;

    func_80015948((unsigned char *)state->file_18, 0x29,
                  (unsigned char *)state->unknown_20[0], 0x2A);
    i = 0;
    func_8001F378(state->file_18);
    func_8001F378((void *)state->unknown_20[0]);
    func_8005B158(work);
    model = func_8005C7BC(state->file_5c);
    do {
        func_8005CCA8(objects[i], ((void **)state)[i + 4]);
        i++;
    } while (i < 3);
    data = (int *)state->file_13;
    first[0] = data + data[1];
    first[1] = data + data[3];
    first[2] = data + data[5];
    second[0] = data + data[2];
    second[1] = data + data[4];
    second[2] = data + data[6];
    settings = ending_save_view.selection;
    func_8005B550(first[settings[0]]);
    func_8005B550(second[*(short *)&card_extra_setting_3]);
    func_8005B644();
    if (D_80057120 < 3) {
        func_8005B780(work, model, objects);
    }
    func_80061958(2);
    if (D_80057120 < 3) {
        func_8005CECC(work);
    }
    i = 0;
    card_extra_selected_record = 0;
    D_8005711C = 0;
    D_80057120 = 0;
    do {
        ending_save_view.records[i].value = 0;
        ending_save_view.records[i].flag = -1;
        j = 0;
        do {
            k = 0;
            do {
                ending_save_view.records[i].data[j / 2][(short)(j % 2)][k] = 0;
                k++;
            } while (k < 0x22);
            j++;
        } while (j < 4);
        ending_save_view.records[i].state = 0;
        ending_save_view.records[i].word_90 = 0;
        j = 0;
        do {
            ending_save_view.records[i].values[j] = -1;
            j++;
        } while (j < 10);
        i++;
    } while (i < 8);
    func_8001C130(state, 1);
    return 3;
}

// FUNCTION: ENDING.BIN:0x8005AEDC
void func_8005AEDC(GsOT *ot, short white)
{
    short buffer;
    unsigned int hsync;

    buffer = GsGetActiveBuff();
    func_8005B398();
    if (D_80064094 != 0) {
        FntFlush(-1);
    }
    DrawSync(0);
    hsync = VSync(D_80064090);
    GsSwapDispBuff();
    if (white != 0) {
        GsSortClear(255, 255, 255, &ot[buffer]);
    } else {
        GsSortClear(0, 0, 0, &ot[buffer]);
    }
    GsDrawOt(&ot[buffer]);
    buffer = GsGetActiveBuff();
    GsClearOt(0, 0, &ot[buffer]);
    GsSetWorkBase(D_80064088[buffer]);
    if (D_800751F2 & 0x100) {
        D_80064094 = (D_80064094 + 1) % 2;
    }
    if (D_800751F2 & 0x800) {
        D_800640A8 = 0;
    }
    if (D_800751EA & 4) {
        if (D_800751F2 & 0x1000) {
            D_80064090++;
            if (D_80064090 > 30) {
                D_80064090 = 30;
            }
        }
        if (D_800751F2 & 0x4000) {
            D_80064090--;
            if (D_80064090 < 0) {
                D_80064090 = 0;
            }
        }
    }
    if (D_800640A8 < hsync) {
        D_800640A8 = hsync;
    }
    FntPrint(D_80062EB0, hsync);
    FntPrint(D_80062EC0, D_800640A8);
    FntPrint(D_80062ED4, D_80064090);
}

// FUNCTION: ENDING.BIN:0x8005B158
void func_8005B158(void *work)
{
    GsOT *ot = work;
    short i;
    short buffer;

    func_80012770(320, 240);
    GsSetProjection(512);
    GsInitCoordinate2(0, &D_80075198);
    i = 0;
    do {
        D_80064080[i] = func_8001F1A0(0x4180);
        ot[i].length = 12;
        ot[i].point = 0;
        ot[i].offset = 0;
        ot[i].org = D_80064080[i];
        ot[i].tag = D_80064080[i] + 0xFFF;
        i++;
    } while (i < 2);
    buffer = GsGetActiveBuff();
    GsClearOt(0, 0, &ot[buffer]);
    D_80064088[0] = func_8001F1A0(120000);
    D_80064088[1] = func_8001F1A0(120000);
    GsSetWorkBase(D_80064088[buffer]);
    D_80064090 = 3;
    D_80064094 = 0;
    GsSetLightMode(0);
    D_800640AC[0].vx = 0;
    D_800640AC[0].vy = 1;
    D_800640AC[0].vz = -1;
    D_800640AC[0].r = 64;
    D_800640AC[0].g = 64;
    D_800640AC[0].b = 64;
    D_800640AC[1].vx = 1;
    D_800640AC[1].vy = 1;
    D_800640AC[1].vz = 1;
    D_800640AC[1].r = 64;
    D_800640AC[1].g = 64;
    D_800640AC[1].b = 64;
    D_800640AC[2].vx = -1;
    D_800640AC[2].vy = 1;
    D_800640AC[2].vz = 0;
    D_800640AC[2].r = 64;
    D_800640AC[2].g = 64;
    D_800640AC[2].b = 64;
    func_8005B49C(D_800640AC, 4);
    D_8006409C = 0;
    D_800640A4 = 0;
    D_800640A8 = 0;
    D_800751F0 = 0;
    D_800751E8 = 0;
    D_800751F2 = 0;
    D_800751EA = 0;
    D_800751EC = 0;
    D_800751EE = 0;
}

// FUNCTION: ENDING.BIN:0x8005B398
void func_8005B398(void)
{
    unsigned int buttons;

    buttons = func_8001B320(0, 0);
    buttons += func_8001B320(1, 0) << 16;
    D_8006409C = (buttons ^ D_800640A4) & buttons;
    D_800640A0 = D_8006409C;
    if (D_80064098 > 8) {
        D_800640A0 = buttons;
    } else {
        D_80064098++;
    }
    if (D_800640A4 != buttons) {
        D_80064098 = 0;
    }
    D_800640A4 = buttons;
    D_800751E8 = buttons;
    D_800751EA = buttons >> 16;
    D_800751F0 = D_8006409C;
    D_800751F2 = (unsigned int)D_8006409C >> 16;
    D_800751EC = D_800640A0;
    D_800751EE = (unsigned int)D_800640A0 >> 16;
}

// FUNCTION: ENDING.BIN:0x8005B49C
void func_8005B49C(GsF_LIGHT *lights, short ambient_divisor)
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

// FUNCTION: ENDING.BIN:0x8005B550
void func_8005B550(int *image)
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
        LoadImage(&rect, (u_long *)image);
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
        LoadImage(&rect, (u_long *)image);
    }
    DrawSync(0);
}

// FUNCTION: ENDING.BIN:0x8005C7BC
void *func_8005C7BC(void *data)
{
    unsigned long *file = data;
    unsigned long *part_data;
    unsigned long *model;
    EndingModelPart *parts;
    GsCOORDINATE2 *coordinates;
    GsDOBJ2 *primary;
    GsDOBJ2 *secondary;
    GsDOBJ2 *detail;
    GsDOBJ2 *extra;
    GsDOBJ2 *alternate;
    GsDOBJ2 *alternate_extra;
    short i;
    VECTOR translation;
    SVECTOR rotation;

    part_data = file + file[2];
    model = file + file[1];
    part_data++;
    model++;
    D_80075190 = *part_data++;
    parts = (EndingModelPart *)part_data;
    GsMapModelingData(model);
    coordinates = func_8001F1A0(D_80075190 * sizeof(GsCOORDINATE2));
    primary = func_8001F1A0(D_80075190 * sizeof(GsDOBJ2));
    secondary = func_8001F1A0(D_80075190 * sizeof(GsDOBJ2));
    detail = func_8001F1A0(D_80075190 * sizeof(GsDOBJ2));
    i = 0;
    extra = func_8001F1A0(D_80075190 * sizeof(GsDOBJ2));
    model++;
    alternate = func_8001F1A0(D_80075190 * sizeof(GsDOBJ2));
    model++;
    alternate_extra = func_8001F1A0(D_80075190 * sizeof(GsDOBJ2));
    for (; i < D_80075190; i++) {
        GsInitCoordinate2(&D_80075198, &coordinates[i]);
        GsLinkObject4((unsigned long)model, &primary[i], parts[i].primary.index - 1);
        primary[i].coord2 = &coordinates[i];
        if (i == 1) primary[1].attribute = 0x400;
        else primary[i].attribute = 0;
        parts[i].primary.object = &primary[i];
        if (parts[i].secondary.index != 0) {
            GsLinkObject4((unsigned long)model, &secondary[i], parts[i].secondary.index - 1);
            secondary[i].coord2 = &coordinates[i];
            if (i == 1) secondary[1].attribute = 0x200;
            else secondary[i].attribute = 0;
            parts[i].secondary.object = &secondary[i];
        } else {
            parts[i].secondary.object = 0;
        }
        if (parts[i].detail.index != 0) {
            GsLinkObject4((unsigned long)model, &detail[i], parts[i].detail.index - 1);
            detail[i].coord2 = &coordinates[i];
            detail[i].attribute = 0;
            parts[i].detail.object = &detail[i];
        } else {
            parts[i].detail.object = 0;
        }
        if (parts[i].extra.index != 0) {
            GsLinkObject4((unsigned long)model, &extra[i], parts[i].extra.index - 1);
            extra[i].coord2 = &coordinates[i];
            extra[i].attribute = 0;
            parts[i].extra.object = &extra[i];
        } else {
            parts[i].extra.object = 0;
        }
        if (parts[i].alternate.index != 0) {
            GsLinkObject4((unsigned long)model, &alternate[i], parts[i].alternate.index - 1);
            alternate[i].coord2 = &coordinates[i];
            if (i == 1) alternate[1].attribute = 0x400;
            else alternate[i].attribute = 0;
            parts[i].alternate.object = &alternate[i];
        } else {
            parts[i].alternate.object = 0;
        }
        if (parts[i].alternate_extra.index != 0) {
            GsLinkObject4((unsigned long)model, &alternate_extra[i], parts[i].alternate_extra.index - 1);
            alternate_extra[i].coord2 = &coordinates[i];
            if (i == 1) alternate_extra[1].attribute = 0x400;
            else alternate_extra[i].attribute = 0;
            parts[i].alternate_extra.object = &alternate_extra[i];
        } else {
            parts[i].alternate_extra.object = 0;
        }
        translation.vx = parts[i].translation.vx;
        translation.vy = parts[i].translation.vy;
        translation.vz = parts[i].translation.vz;
        TransMatrix(&coordinates[i].coord, &translation);
        rotation.vx = 0;
        rotation.vy = 0;
        rotation.vz = 0;
        RotMatrix(&rotation, &coordinates[i].coord);
        coordinates[i].flg = 0;
    }
    return parts;
}

// FUNCTION: ENDING.BIN:0x8005D390
void func_8005D390(GsOT *ot, EndingModelPart *parts)
{
    int buffer;
    short i;

    buffer = GsGetActiveBuff();
    i = 0;
    do {
        D_800640E0[i].r = 0x30;
        D_800640E0[i].g = 0x30;
        D_800640E0[i].b = 0x30;
        i++;
    } while (i < 3);
    func_8005F7E0(D_800640E0, 4);
    for (i = 0; i < D_80075190; i++) {
        func_8005D4C4(&ot[(short)buffer], i, parts);
    }
    func_80060360(&ot[(short)buffer], (unsigned long *)0x1F800000, 0xC0);
}

// FUNCTION: ENDING.BIN:0x8005D4C4
PACKET *func_8005D4C4(GsOT *ot, short index, EndingModelPart *parts)
{
    MATRIX world;
    MATRIX screen;
    EndingModelPart *part;

    part = (EndingModelPart *)(index * sizeof(EndingModelPart) + (unsigned long)parts);
    GsGetLws(part->primary.object->coord2, &world, &screen);
    GsSetLsMatrix(&screen);
    GsSetLightMatrix(&world);
    ot->org += 0x60;
    GsSortObject4(part->primary.object, ot, 2, (unsigned long *)0x1F800000);
    if (part->secondary.object != 0) {
        GsSortObject4(part->secondary.object, ot, 2, (unsigned long *)0x1F800000);
    }
    ot->org -= 0x40;
    if (part->detail.object != 0) {
        GsSortObject4(part->detail.object, ot, 2, (unsigned long *)0x1F800000);
    }
    ot->org -= 0x1C;
    if (part->extra.object != 0) {
        GsSortObject4(part->extra.object, ot, 2, (unsigned long *)0x1F800000);
    }
    ot->org += 0x5C;
    if (part->alternate.object != 0) {
        GsSortObject4(part->alternate.object, ot, 2, (unsigned long *)0x1F800000);
    }
    ot->org -= 0x40;
    if (part->alternate_extra.object != 0) {
        GsSortObject4(part->alternate_extra.object, ot, 2, (unsigned long *)0x1F800000);
    }
    ot->org -= 0x20;
    return D_80058ACC;
}

// FUNCTION: ENDING.BIN:0x8005D63C
int func_8005D63C(GsOT *ot, EndingAnimatedModel *model, short advance)
{
    MATRIX world;
    MATRIX screen;
    short i;

    if (advance != 0) {
        model->animation_cursor = func_800612AC(model->frame, model->animation_cursor,
            model->object_table, D_800630EC, model->model, 2);
    }
    screen = D_80058E20;
    RotMatrix(&model->rotation, &screen);
    TransMatrix(&screen, &model->translation);
    model->coordinate.coord = screen;
    model->coordinate.flg = 0;
    for (i = 0; i < 32; i++) {
        model->objects[i].coord2->flg = 0;
        if (model->objects[i].id != -1 && model->objects[i].tmd != 0) {
            GsGetLws(model->objects[i].coord2, &world, &screen);
            GsSetLsMatrix(&screen);
            GsSetLightMatrix(&world);
            GsSortObject4(&model->objects[i], ot, 2, (unsigned long *)0x1F800000);
        }
    }
    if (advance != 0) {
        model->frame++;
        if (model->frame == model->starts[model->phase] + model->durations[model->phase]) {
            model->phase++;
            if (model->phase > 3) {
                model->phase = 3;
            }
            model->frame = model->starts[model->phase];
            model->animation_cursor = model->animations[model->phase];
        }
    }
    if (D_800751F2 & 0x800) {
        model->phase = 1;
        model->frame = model->starts[1];
        model->animation_cursor = model->animations[model->phase];
    }
    return model->phase;
}

// FUNCTION: ENDING.BIN:0x8005D8D4
PACKET *func_8005D8D4(GsOT *ot, PACKET *cursor)
{
    short texture_x[4];
    short texture_y[4];
    short clut_x[4];
    short clut_y[4];
    short u[4];
    short v[4];
    short x[4];
    short y[4];
    short width[4];
    short height[4];
    POLY_FT4 *poly;
    short i;

    i = 0;
    texture_x[0] = 0x140;
    texture_y[0] = 0x100;
    clut_x[0] = 0x390;
    clut_y[0] = 0x1CC;
    u[0] = 0;
    v[0] = 0x60;
    x[0] = -0x34;
    y[0] = -0x68;
    width[0] = 0x68;
    height[0] = 0x18;
    texture_x[1] = 0x140;
    texture_y[1] = 0x100;
    clut_x[1] = 0x300;
    clut_y[1] = 0x1CC;
    u[1] = 0;
    v[1] = 0x18;
    x[1] = -0x40;
    y[1] = -0x40;
    width[1] = 0xB0;
    height[1] = 0x10;
    do {
        poly = (POLY_FT4 *)cursor;
        cursor += sizeof(POLY_FT4);
        ((unsigned char *)poly)[3] = 9;
        poly->code = 0x2C;
        poly->tpage = GetTPage(0, 0, texture_x[i], texture_y[i]);
        poly->clut = GetClut(clut_x[i], clut_y[i]);
        poly->r0 = 0x80;
        poly->g0 = 0x80;
        poly->b0 = 0x80;
        poly->u0 = u[i];
        poly->v0 = v[i];
        poly->u1 = u[i] + width[i];
        poly->v1 = v[i];
        poly->u2 = u[i];
        poly->v2 = v[i] + height[i];
        poly->u3 = u[i] + width[i];
        poly->v3 = v[i] + height[i];
        poly->x0 = x[i];
        poly->y0 = y[i];
        poly->x1 = x[i] + width[i];
        poly->y1 = y[i];
        poly->x2 = x[i];
        poly->y2 = y[i] + height[i];
        poly->x3 = x[i] + width[i];
        poly->y3 = y[i] + height[i];
        i++;
        ((PrimitiveTag *)poly)->address = ot->org[4].p;
        ot->org[4].p = (unsigned long)poly;
    } while (i < 2);
    return cursor;
}

// FUNCTION: ENDING.BIN:0x8005DB70
PACKET *func_8005DB70(GsOT *ot, PACKET *cursor, short x, short y)
{
    EndingValueWeights weights;
    short values[10];
    int total;
    short i;

    weights = D_80062FD0;
    total = 0;
    i = 0;
    do {
        values[i] = ending_selection_view.save.records[ending_selection_view.selection].values[i];
        total += weights.values[values[i] + 1];
        i++;
    } while (i < 10);
    i = 0;
    while (i < card_extra_mode) {
        int row_y = y + i * 48;
        if (row_y > 240) {
            break;
        }
        if (row_y > 55) {
            cursor = func_8005DDA8(ot, cursor, x, y, i, values[i]);
        }
        i++;
    }
    cursor = func_8005EA38(ot, cursor, x, y, total);
    if (y + 456 < 240) {
        cursor = func_8005F0F4(ot, cursor, x, y);
    }
    if (y + 608 < 240) {
        cursor = func_8005F234(ot, cursor, x, y);
    }
    return cursor;
}
// FUNCTION: ENDING.BIN:0x8005DDA8
PACKET *func_8005DDA8(GsOT *ot, PACKET *cursor, short x, short y, short row, short value)
{
    short texture_x[16];
    short texture_y[16];
    short clut_x[16];
    short clut_y[16];
    short u[16];
    short v[16];
    short offset_x[16];
    short offset_y[16];
    short width[16];
    short height[16];
    POLY_FT4 *poly;
    SPRT *sprite;
    DR_TPAGE *page;
    short last_row;
    int i;
    texture_x[0] = 320;
    texture_y[0] = 256;
    clut_x[0] = 848;
    clut_y[0] = 461;
    u[0] = 0;
    v[0] = 192;
    offset_x[0] = -60;
    offset_y[0] = -120;
    width[0] = 88;
    height[0] = 16;
    texture_x[1] = 320;
    texture_y[1] = 256;
    clut_x[1] = 976;
    clut_y[1] = 460;
    u[1] = 80;
    v[1] = 128;
    offset_x[1] = -60;
    offset_y[1] = -72;
    width[1] = 112;
    height[1] = 16;
    texture_x[2] = 320;
    texture_y[2] = 256;
    clut_x[2] = 1008;
    clut_y[2] = 460;
    u[2] = 96;
    v[2] = 144;
    offset_x[2] = -60;
    offset_y[2] = -24;
    width[2] = 128;
    height[2] = 16;
    texture_x[3] = 320;
    texture_y[3] = 256;
    clut_x[3] = 992;
    clut_y[3] = 460;
    u[3] = 0;
    v[3] = 144;
    offset_x[3] = -60;
    offset_y[3] = 24;
    width[3] = 96;
    height[3] = 16;
    texture_x[4] = 320;
    texture_y[4] = 256;
    clut_x[4] = 816;
    clut_y[4] = 461;
    u[4] = 120;
    v[4] = 176;
    offset_x[4] = -60;
    offset_y[4] = 72;
    width[4] = 80;
    height[4] = 16;
    texture_x[5] = 320;
    texture_y[5] = 256;
    clut_x[5] = 768;
    clut_y[5] = 461;
    u[5] = 0;
    v[5] = 160;
    offset_x[5] = -60;
    offset_y[5] = 120;
    width[5] = 112;
    height[5] = 16;
    texture_x[6] = 320;
    texture_y[6] = 256;
    clut_x[6] = 784;
    clut_y[6] = 461;
    u[6] = 112;
    v[6] = 160;
    offset_x[6] = -60;
    offset_y[6] = 168;
    width[6] = 104;
    height[6] = 16;
    texture_x[7] = 320;
    texture_y[7] = 256;
    clut_x[7] = 864;
    clut_y[7] = 461;
    u[7] = 88;
    v[7] = 192;
    offset_x[7] = -60;
    offset_y[7] = 216;
    width[7] = 96;
    height[7] = 16;
    texture_x[8] = 320;
    texture_y[8] = 256;
    clut_x[8] = 832;
    clut_y[8] = 461;
    u[8] = 0;
    v[8] = 128;
    offset_x[8] = -60;
    offset_y[8] = 264;
    width[8] = 80;
    height[8] = 16;
    texture_x[9] = 320;
    texture_y[9] = 256;
    clut_x[9] = 800;
    clut_y[9] = 461;
    u[9] = 0;
    v[9] = 176;
    offset_x[9] = -60;
    offset_y[9] = 312;
    width[9] = 120;
    height[9] = 16;
    texture_x[10] = 320;
    texture_y[10] = 256;
    clut_x[10] = 864;
    clut_y[10] = 460;
    u[10] = 160;
    v[10] = 56;
    offset_x[10] = -144;
    offset_y[10] = -120;
    width[10] = 48;
    height[10] = 16;
    texture_x[11] = 320;
    texture_y[11] = 256;
    clut_x[11] = 928;
    clut_y[11] = 460;
    u[11] = 112;
    v[11] = 56;
    offset_x[11] = -136;
    offset_y[11] = -120;
    width[11] = 48;
    height[11] = 16;
    texture_x[12] = 320;
    texture_y[12] = 256;
    clut_x[12] = 880;
    clut_y[12] = 460;
    u[12] = 176;
    v[12] = 24;
    offset_x[12] = -88;
    offset_y[12] = -120;
    width[12] = 8;
    height[12] = 16;
    texture_x[13] = 320;
    texture_y[13] = 256;
    clut_x[13] = 784;
    clut_y[13] = 460;
    u[13] = 0;
    v[13] = 40;
    offset_x[13] = 100;
    offset_y[13] = -120;
    width[13] = 24;
    height[13] = 16;
    texture_x[14] = 320;
    texture_y[14] = 256;
    clut_x[14] = 800;
    clut_y[14] = 460;
    u[14] = 192;
    v[14] = 72;
    offset_x[14] = 84;
    offset_y[14] = -120;
    width[14] = 48;
    height[14] = 16;
    last_row = 9;
    if (card_extra_mode == last_row) {
        last_row--;
    }
    i = 10;
    if (row == last_row) {
        i = 11;
    }
    poly = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    ((unsigned char *)poly)[3] = 9;
    poly->code = 0x2C;
    poly->tpage = GetTPage(0, 0, texture_x[i], texture_y[i]);
    poly->clut = GetClut(clut_x[i], clut_y[i]);
    poly->r0 = 0x80;
    poly->g0 = 0x80;
    poly->b0 = 0x80;
    poly->u0 = u[i];
    poly->v0 = v[i];
    poly->u1 = u[i] + width[i];
    poly->v1 = v[i];
    poly->u2 = u[i];
    poly->v2 = v[i] + height[i];
    poly->u3 = u[i] + width[i];
    poly->v3 = v[i] + height[i];
    poly->x0 = x + offset_x[i];
    poly->y0 = y + offset_y[i] + row * 48;
    poly->x1 = width[i] + (x + offset_x[i]);
    poly->y1 = y + offset_y[i] + row * 48;
    poly->x2 = x + offset_x[i];
    poly->y2 = height[i] + (y + offset_y[i]) + row * 48;
    poly->x3 = width[i] + (x + offset_x[i]);
    poly->y3 = height[i] + (y + offset_y[i]) + row * 48;
    ((PrimitiveTag *)poly)->address = ot->org[3].p;
    ot->org[3].p = (unsigned long)poly;
    if (row != last_row) {
        sprite = (SPRT *)cursor;
        cursor += sizeof(SPRT);
        ((unsigned char *)sprite)[3] = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x80;
        sprite->g0 = 0x80;
        sprite->b0 = 0x80;
        sprite->clut = GetClut(clut_x[12], clut_y[12]);
        sprite->u0 = u[12] + (row + 1) * width[12];
        sprite->v0 = v[12];
        sprite->x0 = x + offset_x[12];
        sprite->y0 = y + offset_y[12] + row * 48;
        sprite->w = width[12];
        sprite->h = height[12];
        ((PrimitiveTag *)sprite)->address = ot->org[3].p;
        ot->org[3].p = (unsigned long)sprite;
        page = (DR_TPAGE *)cursor;
        cursor += sizeof(DR_TPAGE);
        ((unsigned char *)page)[3] = 1;
        page->code[0] = 0xE1000000 | ((GetGraphType() == 1 || GetGraphType() == 2)
            ? (GetTPage(0, 0, texture_x[12], texture_y[12]) & 0x27FF)
            : (GetTPage(0, 0, texture_x[12], texture_y[12]) & 0x9FF));
        ((PrimitiveTag *)page)->address = ot->org[3].p;
        ot->org[3].p = (unsigned long)page;
    }
    poly = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    ((unsigned char *)poly)[3] = 9;
    poly->code = 0x2C;
    poly->tpage = GetTPage(0, 0, texture_x[row], texture_y[row]);
    poly->clut = GetClut(clut_x[row], clut_y[row]);
    poly->r0 = 0x80;
    poly->g0 = 0x80;
    poly->b0 = 0x80;
    poly->u0 = u[row];
    poly->v0 = v[row];
    poly->u1 = u[row] + width[row];
    poly->v1 = v[row];
    poly->u2 = u[row];
    poly->v2 = v[row] + height[row];
    poly->u3 = u[row] + width[row];
    poly->v3 = v[row] + height[row];
    poly->x0 = x + offset_x[row];
    poly->y0 = y + offset_y[row];
    poly->x1 = width[row] + (x + offset_x[row]);
    poly->y1 = y + offset_y[row];
    poly->x2 = x + offset_x[row];
    poly->y2 = height[row] + (y + offset_y[row]);
    poly->x3 = width[row] + (x + offset_x[row]);
    poly->y3 = height[row] + (y + offset_y[row]);
    ((PrimitiveTag *)poly)->address = ot->org[3].p;
    ot->org[3].p = (unsigned long)poly;
    if (value != -1) {
        poly = (POLY_FT4 *)cursor;
        cursor += sizeof(POLY_FT4);
        ((unsigned char *)poly)[3] = 9;
        poly->code = 0x2C;
        poly->tpage = GetTPage(0, 0, texture_x[13], texture_y[13]);
        poly->clut = GetClut(clut_x[13], clut_y[13]);
        poly->r0 = 0x80;
        poly->g0 = 0x80;
        poly->b0 = 0x80;
        poly->u0 = u[13] + width[13] * value;
        poly->v0 = v[13];
        poly->u1 = u[13] + width[13] + width[13] * value;
        poly->v1 = v[13];
        poly->u2 = u[13] + width[13] * value;
        poly->v2 = v[13] + height[13];
        poly->u3 = u[13] + width[13] + width[13] * value;
        poly->v3 = v[13] + height[13];
        poly->x0 = x + offset_x[13];
        poly->y0 = y + offset_y[13] + row * 48;
        poly->x1 = width[13] + (x + offset_x[13]);
        poly->y1 = y + offset_y[13] + row * 48;
        poly->x2 = x + offset_x[13];
        poly->y2 = height[13] + (y + offset_y[13]) + row * 48;
        poly->x3 = width[13] + (x + offset_x[13]);
        poly->y3 = height[13] + (y + offset_y[13]) + row * 48;
        ((PrimitiveTag *)poly)->address = ot->org[3].p;
        ot->org[3].p = (unsigned long)poly;
    } else {
        poly = (POLY_FT4 *)cursor;
        cursor += sizeof(POLY_FT4);
        ((unsigned char *)poly)[3] = 9;
        poly->code = 0x2C;
        poly->tpage = GetTPage(0, 0, texture_x[14], texture_y[14]);
        poly->clut = GetClut(clut_x[14], clut_y[14]);
        poly->r0 = 0x80;
        poly->g0 = 0x80;
        poly->b0 = 0x80;
        poly->u0 = u[14];
        poly->v0 = v[14];
        poly->u1 = u[14] + width[14];
        poly->v1 = v[14];
        poly->u2 = u[14];
        poly->v2 = v[14] + height[14];
        poly->u3 = u[14] + width[14];
        poly->v3 = v[14] + height[14];
        poly->x0 = x + offset_x[14];
        poly->y0 = y + offset_y[14] + row * 48;
        poly->x1 = width[14] + (x + offset_x[14]);
        poly->y1 = y + offset_y[14] + row * 48;
        poly->x2 = x + offset_x[14];
        poly->y2 = height[14] + (y + offset_y[14]) + row * 48;
        poly->x3 = width[14] + (x + offset_x[14]);
        poly->y3 = height[14] + (y + offset_y[14]) + row * 48;
        ((PrimitiveTag *)poly)->address = ot->org[3].p;
        ot->org[3].p = (unsigned long)poly;
    }
    return cursor;
}

// FUNCTION: ENDING.BIN:0x8005EA38
PACKET *func_8005EA38(GsOT *ot, PACKET *cursor, short x, short y, short total)
{
    short texture_x[4];
    short texture_y[4];
    short clut_x[4];
    short clut_y[4];
    short u[4];
    short v[4];
    short offset_x[4];
    short offset_y[4];
    short width[4];
    short height[4];
    POLY_FT4 *poly;
    short i;
    short digit;
    texture_x[0] = 320;
    texture_y[0] = 256;
    clut_x[0] = 816;
    clut_y[0] = 460;
    u[0] = 0;
    v[0] = 56;
    offset_x[0] = -60;
    offset_y[0] = 376;
    width[0] = 112;
    height[0] = 16;
    texture_x[1] = 320;
    texture_y[1] = 256;
    clut_x[1] = 960;
    clut_y[1] = 460;
    u[1] = 200;
    v[1] = 96;
    offset_x[1] = 84;
    offset_y[1] = 376;
    width[1] = 24;
    height[1] = 16;
    texture_x[2] = 320;
    texture_y[2] = 256;
    clut_x[2] = 944;
    clut_y[2] = 460;
    u[2] = 104;
    v[2] = 96;
    offset_x[2] = 60;
    offset_y[2] = 376;
    width[2] = 8;
    height[2] = 16;
    i = 0;
    do {
        poly = (POLY_FT4 *)cursor;
        cursor += sizeof(POLY_FT4);
        ((unsigned char *)poly)[3] = 9;
        poly->code = 0x2C;
        poly->tpage = GetTPage(0, 0, texture_x[i], texture_y[i]);
        poly->clut = GetClut(clut_x[i], clut_y[i]);
        poly->r0 = 0x80;
        poly->g0 = 0x80;
        poly->b0 = 0x80;
        poly->u0 = u[i];
        poly->v0 = v[i];
        poly->u1 = u[i] + width[i];
        poly->v1 = v[i];
        poly->u2 = u[i];
        poly->v2 = v[i] + height[i];
        poly->u3 = u[i] + width[i];
        poly->v3 = v[i] + height[i];
        poly->x0 = x + offset_x[i];
        poly->y0 = y + offset_y[i];
        poly->x1 = width[i] + (x + offset_x[i]);
        poly->y1 = y + offset_y[i];
        poly->x2 = x + offset_x[i];
        poly->y2 = height[i] + (y + offset_y[i]);
        poly->x3 = width[i] + (x + offset_x[i]);
        poly->y3 = height[i] + (y + offset_y[i]);
        ((PrimitiveTag *)poly)->address = ot->org[3].p;
        ot->org[3].p = (unsigned long)poly;
        i++;
    } while (i < 2);
    digit = total / 10;
    if (digit != 0) {
        poly = (POLY_FT4 *)cursor;
        cursor += sizeof(POLY_FT4);
        ((unsigned char *)poly)[3] = 9;
        poly->code = 0x2C;
        poly->tpage = GetTPage(0, 0, texture_x[2], texture_y[2]);
        poly->clut = GetClut(clut_x[2], clut_y[2]);
        poly->r0 = 0x80;
        poly->g0 = 0x80;
        poly->b0 = 0x80;
        poly->u0 = u[2] + digit * 8;
        poly->v0 = v[2];
        poly->u1 = u[2] + width[2] + digit * 8;
        poly->v1 = v[2];
        poly->u2 = u[2] + digit * 8;
        poly->v2 = v[2] + height[2];
        poly->u3 = u[2] + width[2] + digit * 8;
        poly->v3 = v[2] + height[2];
        poly->x0 = x + offset_x[2];
        poly->y0 = y + offset_y[2];
        poly->x1 = width[2] + (x + offset_x[2]);
        poly->y1 = y + offset_y[2];
        poly->x2 = x + offset_x[2];
        poly->y2 = height[2] + (y + offset_y[2]);
        poly->x3 = width[2] + (x + offset_x[2]);
        poly->y3 = height[2] + (y + offset_y[2]);
        ((PrimitiveTag *)poly)->address = ot->org[3].p;
        ot->org[3].p = (unsigned long)poly;
    }
    digit = total % 10;
    poly = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    ((unsigned char *)poly)[3] = 9;
    poly->code = 0x2C;
    poly->tpage = GetTPage(0, 0, texture_x[2], texture_y[2]);
    poly->clut = GetClut(clut_x[2], clut_y[2]);
    poly->r0 = 0x80;
    poly->g0 = 0x80;
    poly->b0 = 0x80;
    poly->u0 = u[2] + digit * 8;
    poly->v0 = v[2];
    poly->u1 = u[2] + width[2] + digit * 8;
    poly->v1 = v[2];
    poly->u2 = u[2] + digit * 8;
    poly->v2 = v[2] + height[2];
    poly->u3 = u[2] + width[2] + digit * 8;
    poly->v3 = v[2] + height[2];
    poly->x0 = width[2] + (x + offset_x[2]);
    poly->y0 = y + offset_y[2];
    poly->x1 = width[2] + (width[2] + (x + offset_x[2]));
    poly->y1 = y + offset_y[2];
    poly->x2 = width[2] + (x + offset_x[2]);
    poly->y2 = height[2] + (y + offset_y[2]);
    poly->x3 = width[2] + (width[2] + (x + offset_x[2]));
    poly->y3 = height[2] + (y + offset_y[2]);
    ((PrimitiveTag *)poly)->address = ot->org[3].p;
    ot->org[3].p = (unsigned long)poly;
    return cursor;
}

// FUNCTION: ENDING.BIN:0x8005F0F4
PACKET *func_8005F0F4(GsOT *ot, PACKET *cursor, short x, short y)
{
    POLY_FT4 *poly;

    poly = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    ((unsigned char *)poly)[3] = 9;
    poly->code = 0x2C;
    poly->r0 = 0x80;
    poly->g0 = 0x80;
    poly->b0 = 0x80;
    poly->tpage = GetTPage(0, 0, 0x140, 0x100);
    poly->clut = GetClut(0x380, 0x1CC);
    poly->u0 = 0;
    poly->v0 = 0x48;
    poly->u1 = 0xC0;
    poly->v1 = 0x48;
    poly->u2 = 0;
    poly->v2 = 0x60;
    poly->u3 = 0xC0;
    poly->v3 = 0x60;
    poly->x0 = x - 0x60;
    poly->y0 = y + 0x1C8;
    poly->x1 = x + 0x60;
    poly->y1 = y + 0x1C8;
    poly->x2 = x - 0x60;
    poly->y2 = y + 0x1E0;
    poly->x3 = x + 0x60;
    poly->y3 = y + 0x1E0;
    ((PrimitiveTag *)poly)->address = ot->org[3].p;
    ot->org[3].p = (unsigned long)poly;
    return cursor;
}

// FUNCTION: ENDING.BIN:0x8005F234
PACKET *func_8005F234(GsOT *ot, PACKET *cursor, short x, short y)
{
    short texture_x[4];
    short texture_y[4];
    short clut_x[4];
    short clut_y[4];
    short u[4];
    short v[4];
    short offset_x[4];
    short offset_y[4];
    short width[4];
    short height[4];
    POLY_FT4 *poly;
    short i;
    short selection;

    i = 0;
    selection = *(short *)&D_80057120;
    texture_x[0] = 320;
    texture_y[0] = 256;
    clut_x[0] = 832;
    clut_y[0] = 460;
    u[0] = 104;
    v[0] = 112;
    offset_x[0] = -92;
    offset_y[0] = 488;
    width[0] = 88;
    height[0] = 16;
    texture_x[1] = 320;
    texture_y[1] = 256;
    clut_x[1] = 880;
    clut_y[1] = 461;
    u[1] = 224;
    v[1] = 96;
    offset_x[1] = -20;
    offset_y[1] = 488;
    width[1] = 24;
    height[1] = 16;
    texture_x[2] = 320;
    texture_y[2] = 256;
    clut_x[2] = 832;
    clut_y[2] = 460;
    u[2] = 208;
    v[2] = 56;
    offset_x[2] = 52;
    offset_y[2] = 488;
    width[2] = 40;
    height[2] = 16;
    texture_x[3] = 320;
    texture_y[3] = 256;
    clut_x[3] = 848;
    clut_y[3] = 460;
    u[3] = 0;
    v[3] = 0;
    offset_x[3] = 12;
    offset_y[3] = 488;
    width[3] = 32;
    height[3] = 24;
    for (i = 0; i < 4; i++) {
        if (i != 1) {
            poly = (POLY_FT4 *)cursor;
            cursor += sizeof(POLY_FT4);
            ((unsigned char *)poly)[3] = 9;
            poly->code = 0x2C;
            poly->tpage = GetTPage(0, 0, texture_x[i], texture_y[i]);
            poly->clut = GetClut(clut_x[i], clut_y[i]);
            poly->r0 = 0x80;
            poly->g0 = 0x80;
            poly->b0 = 0x80;
            if (i != 3) {
                poly->u0 = u[i];
                poly->v0 = v[i];
                poly->u1 = u[i] + width[i] - 1;
                poly->v1 = v[i];
                poly->u2 = u[i];
                poly->v2 = v[i] + height[i] - 1;
                poly->u3 = u[i] + width[i] - 1;
                poly->v3 = v[i] + height[i] - 1;
                poly->x0 = x + offset_x[i];
                poly->y0 = y + offset_y[i];
                poly->x1 = width[i] + (x + offset_x[i]);
                poly->y1 = y + offset_y[i];
                poly->x2 = x + offset_x[i];
                poly->y2 = height[i] + (y + offset_y[i]);
                poly->x3 = width[i] + (x + offset_x[i]);
                poly->y3 = height[i] + (y + offset_y[i]);
            } else {
                poly->u0 = u[3] + selection * 32;
                poly->v0 = v[3];
                poly->u1 = u[3] + selection * 32 + width[3];
                poly->v1 = v[3];
                poly->u2 = u[3] + selection * 32;
                poly->v2 = v[3] + height[3];
                poly->u3 = u[3] + selection * 32 + width[3];
                poly->v3 = v[3] + height[3];
                poly->x0 = x + offset_x[3];
                poly->y0 = y + offset_y[3] - 8;
                poly->x1 = width[3] + (x + offset_x[3]);
                poly->y1 = y + offset_y[3] - 8;
                poly->x2 = x + offset_x[3];
                poly->y2 = height[3] + (y + offset_y[3]) - 8;
                poly->x3 = width[3] + (x + offset_x[3]);
                poly->y3 = height[3] + (y + offset_y[3]) - 8;
            }
            ((PrimitiveTag *)poly)->address = ot->org[3].p;
            ot->org[3].p = (unsigned long)poly;
        }
    }
    poly = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    ((unsigned char *)poly)[3] = 9;
    poly->code = 0x2C;
    poly->tpage = GetTPage(0, 0, 0x140, 0x100);
    poly->clut = GetClut(0x340, 0x1CC);
    poly->r0 = 0x80;
    poly->g0 = 0x80;
    poly->b0 = 0x80;
    poly->u0 = 0;
    poly->v0 = 0xD0;
    poly->u1 = 0xE0;
    poly->v1 = 0xD0;
    poly->u2 = 0;
    poly->v2 = 0xF0;
    poly->u3 = 0xE0;
    poly->v3 = 0xF0;
    poly->x0 = x - 0x70;
    poly->y0 = y + 0x200;
    poly->x1 = x + 0x70;
    poly->y1 = y + 0x200;
    poly->x2 = x - 0x70;
    poly->y2 = y + 0x220;
    poly->x3 = x + 0x70;
    poly->y3 = y + 0x220;
    ((PrimitiveTag *)poly)->address = ot->org[3].p;
    ot->org[3].p = (unsigned long)poly;
    return cursor;
}

// FUNCTION: ENDING.BIN:0x8005F7E0
void func_8005F7E0(GsF_LIGHT *lights, short ambient_divisor)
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

// FUNCTION: ENDING.BIN:0x8005F894
PACKET *func_8005F894(GsOT *ot, PACKET *cursor, short intensity, short blend)
{
    short i;
    POLY_F4 *poly;
    DR_TPAGE *page;

    if (intensity > 255) {
        intensity = 255;
    }
    i = 0;
    if (intensity < 0) {
        intensity = 0;
    }
    do {
        poly = (POLY_F4 *)cursor;
        cursor += sizeof(POLY_F4);
        ((unsigned char *)poly)[3] = 5;
        poly->code = 0x2A;
        poly->r0 = intensity;
        poly->g0 = intensity;
        poly->b0 = intensity;
        poly->x0 = i * 160 - 160;
        poly->y0 = -120;
        poly->x1 = i * 160;
        poly->y1 = -120;
        poly->x2 = i * 160 - 160;
        poly->y2 = 120;
        poly->x3 = i * 160;
        poly->y3 = 120;
        ((PrimitiveTag *)poly)->address = ot->org[2].p;
        ot->org[2].p = (unsigned long)poly;
        i++;
    } while (i < 2);
    page = (DR_TPAGE *)cursor;
    cursor += sizeof(DR_TPAGE);
    ((unsigned char *)page)[3] = 1;
    page->code[0] = 0xE1000000 | ((GetGraphType() == 1 || GetGraphType() == 2)
        ? (GetTPage(0, blend, 320, 240) & 0x27FF)
        : (GetTPage(0, blend, 320, 240) & 0x09FF));
    ((PrimitiveTag *)page)->address = ot->org[2].p;
    ot->org[2].p = (unsigned long)page;
    return cursor;
}

// FUNCTION: ENDING.BIN:0x8005FA7C
PACKET *func_8005FA7C(unsigned long *ordering_table, PACKET *cursor,
                       unsigned char *text, short x, short y)
{
    short length;
    short i;
    short glyph;
    int row;
    SPRT *sprite;
    DR_TPAGE *page;

    length = strlen(text);
    for (i = 0; i < length; i++) {
        glyph = text[i] - 32;
        if (glyph != 0) {
            sprite = (SPRT *)cursor;
            cursor += sizeof(SPRT);
            ((unsigned char *)sprite)[3] = 4;
            sprite->code = 0x64;
            sprite->r0 = 0x80;
            sprite->g0 = 0x80;
            sprite->b0 = 0x80;
            sprite->clut = GetClut(0x300, 0x1CE);
            row = glyph / 16;
            sprite->u0 = (glyph - row * 16) * 8 + 128;
            sprite->v0 = row * 12;
            sprite->x0 = i * 8 + (short)(x - 160);
            sprite->y0 = y - 120;
            sprite->w = 8;
            sprite->h = 12;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        }
    }
    page = (DR_TPAGE *)cursor;
    cursor += sizeof(DR_TPAGE);
    ((unsigned char *)page)[3] = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2)
        ? (0xE1001000 | (GetTPage(0, 0, 0x1C0, 0x100) & 0x27FF))
        : (0xE1000400 | (GetTPage(0, 0, 0x1C0, 0x100) & 0x09FF));
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)page;
    return cursor;
}

// FUNCTION: ENDING.BIN:0x8005FCF0
PACKET *func_8005FCF0(unsigned long *ordering_table, PACKET *cursor,
                      short label, short x, short y)
{
    short clut_x[12];
    short clut_y[12];
    short u[12];
    short v[12];
    short width[12];
    short height[12];
    EndingLabelGlyphs labels = D_80062FE4;
    EndingLabelCounts counts = D_80062FF8;
    short offset;
    short i;
    SPRT *sprite;
    DR_TPAGE *page;

    offset = 0;
    clut_x[0] = 0x350;
    clut_y[0] = 0x1CE;
    u[0] = 0x80;
    v[0] = 0x60;
    width[0] = 0x10;
    height[0] = 0x10;
    clut_x[1] = 0x310;
    clut_y[1] = 0x1CE;
    u[1] = 0x80;
    v[1] = 0x50;
    width[1] = 0x20;
    height[1] = 0x10;
    clut_x[2] = 0x320;
    clut_y[2] = 0x1CE;
    u[2] = 0xA0;
    v[2] = 0x50;
    width[2] = 0x20;
    height[2] = 0x10;
    clut_x[3] = 0x330;
    clut_y[3] = 0x1CE;
    u[3] = 0xC0;
    v[3] = 0x50;
    width[3] = 0x20;
    height[3] = 0x10;
    clut_x[4] = 0x340;
    clut_y[4] = 0x1CE;
    u[4] = 0xE0;
    v[4] = 0x50;
    width[4] = 0x20;
    height[4] = 0x10;
    clut_x[5] = 0x360;
    clut_y[5] = 0x1CE;
    u[5] = 0x90;
    v[5] = 0x60;
    width[5] = 0x10;
    height[5] = 0x10;
    clut_x[6] = 0x370;
    clut_y[6] = 0x1CE;
    u[6] = 0xA0;
    v[6] = 0x60;
    width[6] = 0x10;
    height[6] = 0x10;
    clut_x[7] = 0x380;
    clut_y[7] = 0x1CE;
    u[7] = 0xB0;
    v[7] = 0x60;
    width[7] = 0x10;
    height[7] = 0x10;
    clut_x[8] = 0x390;
    clut_y[8] = 0x1CE;
    u[8] = 0xC0;
    v[8] = 0x60;
    width[8] = 0x10;
    height[8] = 0x10;
    for (i = 0; i < counts.counts[label]; i++) {
        sprite = (SPRT *)cursor;
        cursor += sizeof(SPRT);
        ((unsigned char *)sprite)[3] = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x80;
        sprite->g0 = 0x80;
        sprite->b0 = 0x80;
        sprite->clut = GetClut(clut_x[labels.glyphs[label][i]],
                               clut_y[labels.glyphs[label][i]]);
        sprite->u0 = u[labels.glyphs[label][i]];
        sprite->v0 = v[labels.glyphs[label][i]];
        sprite->x0 = offset + (x - 160);
        sprite->y0 = y - 120;
        sprite->w = width[labels.glyphs[label][i]];
        sprite->h = height[labels.glyphs[label][i]];
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        offset += width[labels.glyphs[label][i]] + 8;
    }
    page = (DR_TPAGE *)cursor;
    cursor += sizeof(DR_TPAGE);
    ((unsigned char *)page)[3] = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2)
        ? (0xE1001000 | (GetTPage(0, 0, 0x1C0, 0x100) & 0x27FF))
        : (0xE1000400 | (GetTPage(0, 0, 0x1C0, 0x100) & 0x09FF));
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)page;
    return cursor;
}

// FUNCTION: ENDING.BIN:0x80060134
void func_80060134(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    D_80064110 = func_8001F1A0(0x500);
    ring = 0;
    D_80064114 = red;
    D_80064115 = green;
    D_80064116 = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            D_80064110[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            D_80064110[ring * 16 + column].vy = rsin(latitude);
            D_80064110[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            D_80064110[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            D_80064110[ring * 16 + column + 48].vy = rsin(second_latitude);
            D_80064110[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: ENDING.BIN:0x80060360
void func_80060360(GsOT *ot, unsigned long *buffer, int distance)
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
        scratch = (BpRingScratch *)buffer;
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
        vertex = D_80064110 + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_80064114;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_80064114;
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
            vertex = D_80064110 + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_80064114;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_80064114;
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
            vertex = D_80064110 + state->vertex;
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

// FUNCTION: ENDING.BIN:0x80060F44
void func_80060F44(void)
{
    func_8001F378(D_80064110);
}

// FUNCTION: ENDING.BIN:0x80060F6C
EndingCoordinateEntry *func_80060F6C(EndingCoordinateTable *table, int id)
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

// FUNCTION: ENDING.BIN:0x80060FC4
EndingCoordinateEntry *func_80060FC4(EndingCoordinateTable *table, int id)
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

// FUNCTION: ENDING.BIN:0x800610B4
EndingCoordinateEntry *func_800610B4(EndingCoordinateTable *table, int id)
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

// FUNCTION: ENDING.BIN:0x80061154
unsigned long *func_80061154(unsigned long *model, int *ids, int id)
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

// FUNCTION: ENDING.BIN:0x8006119C
void func_8006119C(EndingCoordinateTable *table, EndingCoordinateEntry *entries,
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

// FUNCTION: ENDING.BIN:0x80061204
void func_80061204(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third)
{
    if (first != 0) {
        D_80064118[0] = *first;
    }
    if (second != 0) {
        D_80064118[1] = *second;
    }
    if (third != 0) {
        D_80064118[2] = *third;
    }
}

// FUNCTION: ENDING.BIN:0x800612AC
EndingAnimationFrame *func_800612AC(unsigned int frame_index, EndingAnimationFrame *frame,
                                void *state, const unsigned long *coordinate_indices,
                                unsigned long *pmd, int mode)
{
    unsigned int count = frame->command_count;
    unsigned int i;

    if (frame->start <= frame_index) {
        frame++;
        for (i = 0; i < count; i++) {
            frame = func_80061350(frame, state, coordinate_indices, pmd, mode);
        }
    }
    return frame;
}

// FUNCTION: ENDING.BIN:0x80061958
void func_80061958(int mode)
{
    EndingFileChoices files;
    EndingFileChoices counts;

    files = D_80063028;
    counts = D_80063034;
    func_800619D8(&disc_file_records[files.values[mode]], counts.values[mode]);
}

// FUNCTION: ENDING.BIN:0x800619D8
int func_800619D8(DiscFileRecord *file, int count)
{
    void *allocation;
    CdlATV volume[2];
    DISPENV display;
    RECT clear;

    D_8007518C = 0;
    D_80075188 = 0;
    D_8006414C = count;
    D_80064148 = count;
    SetDispMask(0);
    func_80015EC8(-1, -1, -1);
    func_80061D50(&D_80064150);
    allocation = func_80061DF4(file, func_80061F30);
    DecDCTvlcBuild(D_80064188);
    while (func_800620A4(&D_80064150) == -1) {
        func_80061EB0(file);
    }
    if (D_80064148 > 0) {
        do {
            DecDCTin(D_80064150.input[D_80064150.input_index], 3);
            DecDCTout(D_80064150.output[D_80064150.output_index],
                      D_80064150.slice.w * D_80064150.slice.h / 2);
            while (func_800620A4(&D_80064150) == -1) {
                func_80061EB0(file);
            }
            func_8006225C(&D_80064150);
            if (D_80064148 < 16) {
                volume[0].val0 = volume[0].val2 =
                    (short)card_audio_settings.cd_volume / 2 * D_80064148 / 16;
                volume[0].val1 = volume[0].val3 = 0;
                CdMix(volume);
            }
            SetDefDispEnv(&display,
                          D_80064150.display[!D_80064150.display_index].x,
                          D_80064150.display[!D_80064150.display_index].y,
                          320, 240);
            display.screen.h = 239;
            display.screen.x = 0;
            display.screen.y = 0;
            display.screen.w = 0;
            display.isrgb24 = 1;
            VSync(0);
            PutDispEnv(&display);
            SetDispMask(1);
            if (func_8001B320(0, 0) & 0x800) {
                break;
            }
        } while (D_80064148 > 0);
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
    func_8001F378(D_80064150.input[0]);
    func_8001F378(D_80064150.input[1]);
    func_8001F378(D_80064150.output[0]);
    func_8001F378(D_80064150.output[1]);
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

// FUNCTION: ENDING.BIN:0x80061D50
void func_80061D50(EndingMovieState *state)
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

// FUNCTION: ENDING.BIN:0x80061DF4
unsigned long *func_80061DF4(DiscFileRecord *file, void (*callback)(void))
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
    func_80061EB0(file);
    return ring;
}

// FUNCTION: ENDING.BIN:0x80061EB0
void func_80061EB0(DiscFileRecord *file)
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

// FUNCTION: ENDING.BIN:0x80061F30
void func_80061F30(void)
{
    RECT slice;
    int output_index;

    if (D_80058B08) {
        StCdInterrupt();
        D_80058B08 = 0;
    }

    output_index = D_80064150.output_index;
    slice = D_80064150.slice;
    D_80064150.output_index = !D_80064150.output_index;
    D_80064150.slice.x += D_80064150.slice.w;
    if (D_80064150.slice.x < D_80064150.display[D_80064150.display_index].x +
                             D_80064150.display[D_80064150.display_index].w) {
        DecDCTout(D_80064150.output[D_80064150.output_index],
                  D_80064150.slice.w * D_80064150.slice.h / 2);
    } else {
        D_80064150.complete = 1;
        D_80064150.display_index = !D_80064150.display_index;
        D_80064150.slice.x = D_80064150.display[D_80064150.display_index].x;
        D_80064150.slice.y = D_80064150.display[D_80064150.display_index].y;
    }
    LoadImage(&slice, D_80064150.output[output_index]);
}

// FUNCTION: ENDING.BIN:0x800620A4
int func_800620A4(EndingMovieState *state)
{
    unsigned long *bitstream;
    int retries = 2000;

    for (; retries != 0; retries--) {
        bitstream = func_80062134(state);
        if (bitstream != 0) {
            state->input_index = !state->input_index;
            DecDCTvlc2(bitstream, state->input[state->input_index], D_80064188);
            StFreeRing(bitstream);
            return 0;
        }
    }
    return -1;
}

// FUNCTION: ENDING.BIN:0x80062134
unsigned long *func_80062134(EndingMovieState *state)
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
    D_80064148 = D_8006414C - header->frame;
    if (D_80075188 != header->width || D_8007518C != header->height) {
        RECT clear;

        clear.w = 480;
        clear.x = 0;
        clear.y = 0;
        clear.h = 512;
        ClearImage(&clear, 0, 0, 0);
        D_80075188 = header->width;
        D_8007518C = header->height;
    }
    state->display[0].w = state->display[1].w = (unsigned int)header->width * 3 >> 1;
    state->display[0].h = state->display[1].h = header->height;
    state->slice.h = header->height;
    return bitstream;
}

// FUNCTION: ENDING.BIN:0x8006225C
void func_8006225C(EndingMovieState *state)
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

// FUNCTION: ENDING.BIN:0x800622D4
// PSYQ: DecDCTReset
void DecDCTReset(int mode)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x8006230C
// PSYQ: DecDCTGetEnv
DECDCTENV * DecDCTGetEnv(DECDCTENV * env)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062398
// PSYQ: DecDCTPutEnv
DECDCTENV * DecDCTPutEnv(DECDCTENV * env)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062434
// PSYQ: DecDCTBufSize
int DecDCTBufSize(u_long * bs)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062440
// PSYQ: DecDCTin
void DecDCTin(u_long * buf, int mode)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x800624BC
// PSYQ: DecDCTout
void DecDCTout(u_long * buf, int size)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x800624DC
// PSYQ: DecDCTinSync
int DecDCTinSync(int mode)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062518
// PSYQ: DecDCToutSync
int DecDCToutSync(int mode)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062554
// PSYQ: DecDCTinCallback
int DecDCTinCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062578
// PSYQ: DecDCToutCallback
int DecDCToutCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062A38
// PSYQ: DecDCTvlcSize2
int DecDCTvlcSize2(int size)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062A68
// PSYQ: DecDCTvlc2
int DecDCTvlc2(u_long * bs, u_long * buf, DECDCTTAB table)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062DC8
// PSYQ: DecDCTvlcBuild
void DecDCTvlcBuild(u_short * table)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x8006259C
// PSYQ: MDEC_reset
void MDEC_reset(int option)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062698
// PSYQ: MDEC_in
void MDEC_in(int *address, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x8006272C
// PSYQ: MDEC_out
void MDEC_out(int address, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x800627BC
// PSYQ: MDEC_in_sync
int MDEC_in_sync(void)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062854
// PSYQ: MDEC_out_sync
int MDEC_out_sync(void)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x800628EC
// PSYQ: MDEC_status
u_long MDEC_status(void)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062904
// PSYQ: timeout
int timeout(const char *operation)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x8005B644
void func_8005B644(void)
{
    EndingImageColumns columns;
    u_long pixels[1536];
    RECT rect;
    short i;
    unsigned short count;
    short selection;

    columns = D_80062EE4;
    i = 0;
    count = ending_save_view.selection[0];
    selection = ending_selection_view.selection;
    rect.x = columns.x[selection];
    rect.w = 48;
    rect.h = 32;
    if ((short)count > 0) {
        do {
            rect.y = 160;
            StoreImage(&rect, pixels);
            rect.y = 192;
            MoveImage(&rect, columns.x[selection], 160);
            rect.y = 224;
            MoveImage(&rect, columns.x[selection], 192);
            rect.y = 224;
            LoadImage(&rect, pixels);
            i++;
        } while (i < (short)count);
    }
    DrawSync(0);
}

// FUNCTION: ENDING.BIN:0x8005B780
void func_8005B780(void *work, void *model_data, void *objects)
{
    GsOT *ot = work;
    EndingModelPart *model = model_data;
    EndingAnimatedModel *actors = objects;
    short advance[4];
    GsRVIEW2 view;
    VECTOR camera;
    EndingPositions initial;
    EndingPositions positions;
    DR_AREA crop[2];
    DR_AREA full[2];
    RECT rect;
    unsigned char cd_result[8];
    short i, frame, volume, buffer;
    short skipped;
    int scroll;
    int y;
    int *selection;
    GsRVIEW2 *view_ptr;

    /* All five calls pass actors in a2. The callee only uses ot and model. */
    void (*draw_scene)() = func_8005D390;

    skipped = 0;
    scroll = 0;
    initial = D_80062EEC;
    positions = D_80062F1C;

    /* Use a cropped draw area for the scrolling results on both buffers. */
    rect.x = 0;
    rect.y = 328;
    rect.w = 320;
    rect.h = 136;
    SetDrawArea(&crop[0], &rect);
    rect.x = 0;
    rect.y = 72;
    rect.w = 320;
    rect.h = 136;
    SetDrawArea(&crop[1], &rect);
    rect.x = 0;
    rect.y = 256;
    rect.w = 320;
    rect.h = 240;
    SetDrawArea(&full[0], &rect);
    rect.x = 0;
    rect.y = 0;
    rect.w = 320;
    rect.h = 240;
    SetDrawArea(&full[1], &rect);

    func_80060134(42, 89, 176, 0, 0);
    i = 0;
    do {
        actors[i].translation.vx = initial.entries[i].vx;
        actors[i].translation.vy = initial.entries[i].vy;
        actors[i].translation.vz = initial.entries[i].vz;
        actors[i].rotation.vx = 0;
        actors[i].rotation.vy = 2048;
        actors[i].rotation.vz = 0;
        advance[i] = 0;
        i++;
    } while (i < 3);

    selection = &D_80057120;
    view_ptr = &view;
    view_ptr->vpx = 0;
    view_ptr->vpy = 0;
    view_ptr->vpz = 0;
    view_ptr->vrx = model[1].translation.vy + positions.entries[*selection].vx;
    view_ptr->vry = model[1].translation.vy + positions.entries[*selection].vy - 400;
    view_ptr->vrz = model[1].translation.vy + positions.entries[*selection].vz;
    view_ptr->rz = 0;
    view_ptr->super = 0;
    GsSetRefView2(view_ptr);

    /* Fade in and move the camera toward the actors. */
    frame = 0;
    volume = 0;
    func_80017044(19);
    CdSync(0, cd_result);
    camera.vx = positions.entries[*selection].vx - 7168;
    camera.vy = positions.entries[*selection].vy - 896;
    camera.vz = positions.entries[*selection].vz - 3072;
    func_80015C8C(1486, 0x100000, 0, 0);
    while (1) {
        if (skipped) {
            break;
        }
        view.vpx = camera.vx;
        view.vpy = camera.vy;
        view.vpz = camera.vz;
        GsSetRefView2L(&view);
        buffer = GsGetActiveBuff();
        draw_scene(ot, model, actors);
        i = 0;
        do {
            D_800640E0[i].r = 160;
            D_800640E0[i].g = 160;
            D_800640E0[i].b = 160;
            i++;
        } while (i < 3);
        func_8005F7E0(D_800640E0, 2);
        i = 0;
        do {
            func_8005D63C(&ot[buffer], &actors[i], advance[i]);
            i++;
        } while (i < 3);
        if (frame < 64) {
            D_80058ACC = func_8005F894(&ot[buffer], D_80058ACC, (short)(255 - frame * 4), 1);
        } else if (frame == 64) {
            D_80058ACC = func_8005F894(&ot[buffer], D_80058ACC, 0, 1);
        }
        func_8005AEDC(ot, 1);

        if (frame == 55) {
            func_80017074(19, 1);
        }
        if (frame < 64) {
            volume = frame * 16 / 30;
            func_80015D84(0x100000, volume);
        } else if (frame < 264) {
            camera.vx += 28;
            camera.vz += 2;
        } else {
            break;
        }
        frame++;
        if (D_800751F0 & 0x800) {
            skipped = 1;
        }
    }

    /* Pause each animation as it reaches phase 2. */
    if (!skipped) {
        camera.vx = positions.entries[D_80057120].vx + 320;
        camera.vy = positions.entries[D_80057120].vy + 640;
        camera.vz = positions.entries[D_80057120].vz - 1280;
    }
    frame = 0;
    advance[0] = 1;
    advance[1] = 1;
    advance[2] = 1;
    while (1) {
        if (skipped) {
            break;
        }
        view.vpx = camera.vx;
        view.vpy = camera.vy;
        view.vpz = camera.vz;
        GsSetRefView2L(&view);
        buffer = GsGetActiveBuff();
        draw_scene(ot, model, actors);
        i = 0;
        do {
            D_800640E0[i].r = 160;
            D_800640E0[i].g = 160;
            D_800640E0[i].b = 160;
            i++;
        } while (i < 3);
        func_8005F7E0(D_800640E0, 2);
        i = 0;
        do {
            if ((short)func_8005D63C(&ot[buffer], &actors[i], advance[i]) == 2) {
                advance[i] = 0;
            }
            i++;
        } while (i < 3);
        func_8005AEDC(ot, 1);

        frame++;
        if (frame == 50) {
            func_80015E18(0x10000, D_80057120 + 4);
        }
        if (frame < 61) {
            volume -= 2;
            if (volume < 0) {
                volume = 0;
            }
            func_80015D84(0x100000, volume);
        } else {
            break;
        }
        if (D_800751F0 & 0x800) {
            skipped = 1;
        }
    }

    /* Move the actors to their final positions and render the transition. */
    if (!skipped) {
        camera.vx = positions.entries[D_80057120].vx - 2048;
        camera.vy = positions.entries[D_80057120].vy - 192;
        camera.vz = positions.entries[D_80057120].vz - 1920;
        view.vpx = camera.vx;
        view.vpy = camera.vy;
        view.vpz = camera.vz;
        GsSetRefView2L(&view);
        draw_scene(ot, model, actors);
        i = 0;
        do {
            actors[i].translation.vx = positions.entries[i].vx;
            actors[i].translation.vy = positions.entries[i].vy;
            actors[i].translation.vz = positions.entries[i].vz;
            advance[i] = 1;
            D_800640E0[i].r = 160;
            D_800640E0[i].g = 160;
            D_800640E0[i].b = 160;
            i++;
        } while (i < 3);
        func_8005F7E0(D_800640E0, 2);
        i = 0;
        do {
            func_8005D63C(&ot[buffer], &actors[i], advance[i]);
            i++;
        } while (i < 3);
        func_8005AEDC(ot, 1);
    }

    frame = 0;
    advance[0] = 0;
    advance[1] = 0;
    advance[2] = 0;
    while (1) {
        if (skipped) {
            break;
        }
        view.vpx = camera.vx;
        view.vpy = camera.vy;
        view.vpz = camera.vz;
        GsSetRefView2L(&view);
        buffer = GsGetActiveBuff();
        draw_scene(ot, model, actors);
        i = 0;
        do {
            D_800640E0[i].r = 160;
            D_800640E0[i].g = 160;
            D_800640E0[i].b = 160;
            i++;
        } while (i < 3);
        func_8005F7E0(D_800640E0, 2);
        i = 0;
        do {
            func_8005D63C(&ot[buffer], &actors[i], advance[i]);
            i++;
        } while (i < 3);
        func_8005AEDC(ot, 1);

        if (frame < 5) {
            camera.vx += 200;
            camera.vz += 200;
        } else if (frame < 10) {
            camera.vx = camera.vx - 200;
            camera.vy = camera.vy + 200;
            camera.vz = camera.vz + 200;
        } else if (frame < 15) {
            camera.vy += 100;
            camera.vz += 800 - (short)(frame % 10) * 100;
        }
        frame++;
        if (frame == 5) {
            camera.vx = positions.entries[D_80057120].vx + 2048;
            camera.vy = positions.entries[D_80057120].vy - 1536;
            camera.vz = positions.entries[D_80057120].vz - 1920;
        } else if (frame == 10) {
            camera.vx = positions.entries[D_80057120].vx;
            camera.vy = positions.entries[D_80057120].vy - 768;
            camera.vz = positions.entries[D_80057120].vz - 5120;
        } else if (frame == 15) {
            func_80015E18(0x10000, ending_selection_view.selection);
        } else if (frame == 25) {
            advance[0] = 1;
            advance[1] = 1;
            advance[2] = 1;
        } else if (frame > 40) {
            break;
        }
        if (D_800751F0 & 0x800) {
            skipped = 1;
        }
    }

    /* Scroll the results and fade out. */
    frame = 0;
    if (!skipped) {
        func_80015C8C(1486, 0x100000, 1, 64);
        func_80015E18(0x10000, ending_selection_view.selection + 7);
    }
    do {
        if (skipped) {
            goto cleanup;
        }
        view.vpx = camera.vx;
        view.vpy = camera.vy;
        view.vpz = camera.vz;
        GsSetRefView2L(&view);
        buffer = GsGetActiveBuff();
        if (frame > 860) {
            D_80058ACC = func_8005F894(&ot[buffer], D_80058ACC, (short)((frame - 860) * 5), 2);
        }

        D_80058ACC = func_8005D8D4(&ot[buffer], D_80058ACC);
        ((PrimitiveTag *)&full[buffer])->address = ot[buffer].org[3].p;
        ot[buffer].org[3].p = (unsigned int)&full[buffer];

        y = scroll / 100 + 208;
        D_80058ACC = func_8005DB70(&ot[buffer], D_80058ACC, 0, (short)y);
        ((PrimitiveTag *)&crop[buffer])->address = ot[buffer].org[3].p;
        ot[buffer].org[3].p = (unsigned int)&crop[buffer];
        if (y >= -456) {
            scroll -= 83;
        }

        draw_scene(ot, model, actors);
        i = 0;
        do {
            D_800640E0[i].r = 160;
            D_800640E0[i].g = 160;
            D_800640E0[i].b = 160;
            i++;
        } while (i < 3);
        func_8005F7E0(D_800640E0, 2);
        i = 0;
        do {
            func_8005D63C(&ot[buffer], &actors[i], advance[i]);
            i++;
        } while (i < 3);
        func_8005AEDC(ot, 1);

        if (frame < 40) {
            int dx = frame - 30;
            camera.vx += dx;
            {
                int dz = frame - 50;
                camera.vz += dz;
            }
        } else if (frame < 400) {
            camera.vx = camera.vx + 20;
            camera.vy = camera.vy - 5;
            camera.vz = camera.vz - 10;
        } else {
            if (frame > 920) {
                goto cleanup;
            }
            func_80015D84(0x100000, (short)(64 - (frame - 400) / 2));
            camera.vz -= 4;
            view.vry -= 4;
            view.vry -= (frame - 400) / 10;
        }
        frame++;
        if (D_800751F0 & 0x800) {
            skipped = 1;
        }
        if (D_800751E8 & 0x100) {
            if (D_800751E8 & 0x800) {
                break;
            }
        }
    } while (1);
    DrawSync(0);

cleanup:
    func_8001728C();
    func_80015D84(0x100000, 0);
    DrawSync(0);
}

// FUNCTION: ENDING.BIN:0x8005CCA8
void func_8005CCA8(void *work, void *file_data)
{
    EndingAnimatedModel *actor = work;
    unsigned long *file = file_data;
    unsigned long *cursor;
    EndingAnimationFrame *frame;
    EndingCoordinateTable *table;
    GsCOORDINATE2 *coordinates;
    short i;

    D_800640E0[0].vx = 0;
    D_800640E0[0].vy = 1;
    D_800640E0[0].vz = 1;
    D_800640E0[1].vx = 1;
    D_800640E0[1].vy = 1;
    D_800640E0[1].vz = 1;
    D_800640E0[2].vx = -1;
    D_800640E0[2].vy = 1;
    D_800640E0[2].vz = 1;

    cursor = file + file[1];
    cursor++;
    actor->model = cursor;
    GsMapModelingData(cursor);

    cursor = file + file[2];
    cursor++;
    actor->durations[0] = *cursor++;
    frame = (EndingAnimationFrame *)cursor;
    actor->animation_cursor = frame;
    actor->animations[0] = frame;
    actor->starts[0] = frame->start;

    cursor = file + file[3];
    cursor++;
    actor->durations[1] = *cursor++;
    frame = (EndingAnimationFrame *)cursor;
    actor->animations[1] = frame;
    actor->starts[1] = frame->start;

    cursor = file + file[4];
    cursor++;
    actor->durations[2] = *cursor++;
    frame = (EndingAnimationFrame *)cursor;
    actor->animations[2] = frame;
    actor->starts[2] = frame->start;

    cursor = file + file[5];
    cursor++;
    actor->durations[3] = *cursor++;
    frame = (EndingAnimationFrame *)cursor;
    actor->animations[3] = frame;
    actor->starts[3] = frame->start;

    GsInitCoordinate2(&D_80075198, &actor->coordinate);
    table = (EndingCoordinateTable *)actor->object_table;
    coordinates = (GsCOORDINATE2 *)actor->unknown_260;
    func_8006119C(table, (EndingCoordinateEntry *)actor->objects, coordinates,
                  (GsCOORD2PARAM *)(coordinates + 32), 32);
    func_800612AC(0, actor->animations[0], table, D_800630EC, actor->model, 0);

    for (i = 0; i < 32; i++) {
        if (actor->objects[i].id != -1 && actor->objects[i].coord2->super == 0) {
            break;
        }
    }
    actor->objects[i].coord2->super = &actor->coordinate;
    actor->frame = actor->starts[0];
    actor->phase = 0;
}

// FUNCTION: ENDING.BIN:0x8005CECC
void func_8005CECC(void *work)
{
    GsOT *ot = work;
    EndingModeNames modes;
    short mode;
    short frame;
    short buffer;
    int ending = D_80057120;

    mode = 0;
    modes = D_80062F70;
    if (ending == 0) {
        if (*(short *)&card_extra_setting_6 != 0) {
            D_80057100 |= 0x10;
        } else if (D_80057106 != 0 && !(D_80057100 & 0x40)) {
            D_80057100 |= 0x40;
            mode = 3;
        }
    }
    if (D_80057120 < 3) {
        if (*(short *)&card_extra_setting_6 != 0) {
            if (D_80057106 == 0) {
                D_80057106 = 1;
                D_800570FE = 10;
                mode = 0;
            } else {
                mode = -1;
            }
        } else if (D_80057104 == 0) {
            D_80057104 = 1;
            D_800570FE = 3;
            D_800570FC = 10;
            mode = 1;
        } else if (mode == 3) {
            mode = 2;
        } else {
            mode = -1;
        }
    }
    if (mode >= 0) {
        frame = 0;
        do {
            buffer = GsGetActiveBuff();
            if (mode != 2) {
                D_80058ACC = func_8005FA7C(
                    (unsigned long *)(ot[buffer].org + 1), D_80058ACC,
                    (unsigned char *)D_80062F7C, 0x3C, 0x60);
                D_80058ACC = func_8005FA7C(
                    (unsigned long *)(ot[buffer].org + 1), D_80058ACC,
                    (unsigned char *)D_80062F90, 0x3C, 0x70);
                D_80058ACC = func_8005FA7C(
                    (unsigned long *)(ot[buffer].org + 1), D_80058ACC,
                    (unsigned char *)modes.names[mode], 0x44, 0x88);
                D_80058ACC = func_8005FCF0(
                    (unsigned long *)(ot[buffer].org + 1), D_80058ACC,
                    mode, 0xA4, 0x86);
            }
            if (frame > 60 && D_80047D10 != 0) {
                D_80058ACC = func_8005FA7C(
                    (unsigned long *)(ot[buffer].org + 1), D_80058ACC,
                    (unsigned char *)D_80062FB0, 0x74, 0xD0);
            }
            func_8005AEDC(ot, 0);
            frame++;
        } while (frame < 90);
        if (D_80047D10 != 0) {
            func_80018808();
            if (D_80047D10 != 0) {
                frame = 0;
                do {
                    buffer = GsGetActiveBuff();
                    if (mode != 2) {
                        D_80058ACC = func_8005FA7C(
                            (unsigned long *)(ot[buffer].org + 1), D_80058ACC,
                            (unsigned char *)D_80062F7C, 0x3C, 0x60);
                        D_80058ACC = func_8005FA7C(
                            (unsigned long *)(ot[buffer].org + 1), D_80058ACC,
                            (unsigned char *)D_80062F90, 0x3C, 0x70);
                        D_80058ACC = func_8005FA7C(
                            (unsigned long *)(ot[buffer].org + 1), D_80058ACC,
                            (unsigned char *)modes.names[mode], 0x44, 0x88);
                        D_80058ACC = func_8005FCF0(
                            (unsigned long *)(ot[buffer].org + 1), D_80058ACC,
                            mode, 0xA4, 0x86);
                    }
                    D_80058ACC = func_8005FA7C(
                        (unsigned long *)(ot[buffer].org + 1), D_80058ACC,
                        (unsigned char *)D_80062FBC, 0x74, 0xD0);
                    func_8005AEDC(ot, 0);
                    frame++;
                } while (frame < 45);
            }
        }
    }
    DrawSync(0);
}

// FUNCTION: ENDING.BIN:0x80061350
void *func_80061350(void *command, EndingCoordinateTable *table,
                     const unsigned long *ids, unsigned long *model, int mode)
{
    GsDOBJ2 temporary_object;
    MATRIX temporary_matrix;
    GsCOORD2PARAM temporary_parameters;
    unsigned int *cursor = command;
    unsigned int header = *cursor++;
    unsigned int id = header & 0xffff;
    unsigned int operation = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ2 *found;
    GsDOBJ2 *object;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    found = (GsDOBJ2 *)func_80060F6C(table, id);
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
                object->coord2->super = func_80060F6C(table, parent)->coordinate;
            }
        }
        break;
    case 2:
        if (object->tmd == 0) {
            unsigned long *base = func_80061154(model, (int *)ids, *(unsigned short *)cursor);
            GsLinkObject4((unsigned long)base, object, 0);
        }
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                func_80060FC4(table, id);
            }
            break;
        case 1:
            if (found != 0) {
                func_800610B4(table, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                D_80064118[id].vx += cursor[0];
                D_80064118[id].vy += cursor[1];
                D_80064118[id].vz += cursor[2];
            } else {
                D_80064118[id].vx = cursor[0];
                D_80064118[id].vy = cursor[1];
                D_80064118[id].vz = cursor[2];
            }
            cursor += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                D_80064118[id].r += ((unsigned char *)cursor)[0];
                D_80064118[id].g += ((unsigned char *)cursor)[1];
                D_80064118[id].b += ((unsigned char *)cursor)[2];
            } else {
                D_80064118[id].r = ((unsigned char *)cursor)[0];
                D_80064118[id].g = ((unsigned char *)cursor)[1];
                D_80064118[id].b = ((unsigned char *)cursor)[2];
            }
        }
        GsSetFlatLight(id, &D_80064118[id]);
        break;
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}
