#include "init.h"

extern void func_8005ADC4(void);
extern int func_80018F44(void);
extern void func_8005AC00(void);
extern void func_80013AA0(char **filenames, int count);
extern void func_8005B694(int mode);
extern int func_8001C130(FileLoadState *state, short mode);
extern char *D_8005F280[324];

extern int func_8001EB28(char *path);
extern InitWarningColumns D_8005CBBC;
extern char D_8005CBC8[20];

// FUNCTION: INIT.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    srand(VSync(-1));
    if (state->file_5c == (char *)-1) {
        func_8005ADC4();
        if (func_80018F44() == -1) {
            func_8005AC00();
        }
        func_80013AA0(D_8005F280, 324);
        func_8005B694(0);
    }
    func_8001C130(state, 0);
    return 6;
}

// FUNCTION: INIT.BIN:0x8005AC00
void func_8005AC00(void)
{
    DRAWENV draw;
    DISPENV disp;
    SPRT sprite;
    DR_TPAGE tpage;
    InitWarningColumns columns;
    int i;

    columns = D_8005CBBC;
    SetDispMask(1);
    func_8001EB28(D_8005CBC8);
    SetDefDrawEnv(&draw, 0, 0, 320, 240);
    draw.dtd = 0;
    draw.dfe = 1;
    draw.r0 = draw.g0 = draw.b0 = 128;
    draw.isbg = 1;
    draw.r0 = draw.g0 = draw.b0 = 0;
    SetDefDispEnv(&disp, 0, 0, 320, 240);
    disp.screen.h = 240;
    disp.screen.y = 0;
    PutDrawEnv(&draw);
    PutDispEnv(&disp);
    for (i = 0; i < 2; i++) {
        SetDrawTPage(&tpage, 1, 0, (((unsigned int)(columns.x[i] / 4) >> 6) & 15) | 16);
        DrawPrim(&tpage);
        SetSprt(&sprite);
        sprite.x0 = columns.x[i];
        sprite.y0 = 0;
        sprite.w = columns.x[i + 1] - columns.x[i];
        sprite.h = 240;
        sprite.u0 = 0;
        sprite.v0 = 0;
        sprite.r0 = 128;
        sprite.g0 = 128;
        sprite.b0 = 128;
        sprite.clut = 0x7fc0;
        DrawPrim(&sprite);
        DrawSync(0);
    }
    SetDispMask(1);
}
