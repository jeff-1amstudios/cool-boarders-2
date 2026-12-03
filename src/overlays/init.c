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
extern void *func_8001F1A0(unsigned int size);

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

// FUNCTION: INIT.BIN:0x8005C2A4
int func_8005C2A4(InitEffectPoint *points, int *mode, int count)
{
    int i;
    int time;
    int width = 960;
    int direction;
    int tick;

    *mode = 11;
    tick = VSync(-1);
    time = tick + VSync(1);
    switch (time % 7) {
    case 1:
        *mode = 10;
        width = 1120;
        for (i = 0; i < count; i++) {
            points[i].x = ((rsin((time << 12) / 48) * 384) >> 12) + 320;
            points[i].y = ((rcos((time << 12) / 34) * 384) >> 12) + 240;
            points[i].angle = rsin(time * 19);
            points[i].scale = 512;
            time++;
        }
        break;
    case 2:
        *mode = 9;
        width = 800;
        for (i = 0; i < count; i++) {
            int offset;
            offset = width / *mode;
            offset -= 160;
            points[i].x = i - offset;
            points[i].y = 240;
            points[i].angle = 4096;
            points[i].scale = 512;
        }
        break;
    case 3:
        *mode = 9;
        width = 800;
        direction = (rand() % 2) * 512;
        for (i = 0; i < count; i++) {
            int offset = i - 160;
            points[i].x = count - offset;
            points[i].y = 240;
            points[i].angle = 0;
            points[i].scale = direction;
        }
        break;
    case 4:
        *mode = 9;
        width = 880;
        for (i = 0; i < count; i++) {
            int offset;
            offset = width / *mode;
            offset -= 160;
            points[i].x = i - offset;
            points[i].y = 240;
            if (i & 1)
                points[i].angle = 1024;
            else
                points[i].angle = -1024;
            points[i].scale = 512;
        }
        break;
    case 5:
        *mode = 9;
        width = 800;
        for (i = 0; i < count; i++) {
            int offset;
            offset = (rsin(time * 57) >> 5) + 160;
            points[i].x = i + offset;
            points[i].y = 240;
            points[i].angle = 0;
            points[i].scale = 512;
            time++;
        }
        break;
    case 6:
        *mode = 9;
        width = 800;
        for (i = 0; i < count; i++) {
            int offset;
            offset = (rsin(time * 57) >> 5) + 160;
            points[i].x = i + offset;
            points[i].y = (rsin(time * 72) >> 5) + 240;
            points[i].angle = 0;
            points[i].scale = 512;
            time++;
        }
        break;
    default:
        *mode = 8;
        for (i = 0; i < count; i++) {
            points[i].x = rand() % 640;
            points[i].y = rand() % 480;
            points[i].angle = rand() % 8192 - 4096;
            points[i].scale = rand() % 512 + 4;
        }
        break;
    }
    return width;
}

// FUNCTION: INIT.BIN:0x8005C7C0
void func_8005C7C0(void)
{
    InitPaletteTransfer transfer;
    int i;

    transfer.rect.x = 0x300;
    transfer.rect.y = 0x1ff;
    transfer.rect.w = 0x100;
    transfer.rect.h = 1;
    StoreImage(&transfer.rect, (u_long *)transfer.pixels);
    DrawSync(0);
    for (i = 0; i < 256; i++) {
        if (transfer.pixels[i] != 0) {
            transfer.pixels[i] = (0x7fff - (transfer.pixels[i] & 0x7fff)) | 0x8000;
        }
    }
    transfer.rect.x = 0x300;
    transfer.rect.y = 0x1fe;
    transfer.rect.w = 0x100;
    transfer.rect.h = 1;
    LoadImage(&transfer.rect, (u_long *)transfer.pixels);
    DrawSync(0);
}

// FUNCTION: INIT.BIN:0x8005C87C
int func_8005C87C(unsigned short *pixels, int x, int y, int image_x, int image_y)
{
    RECT palette;
    RECT image;
    int loaded = 0;
    int i;
    int result;

    pixels += 2;
    palette.x = *pixels++;
    palette.y = *pixels++;
    palette.w = *pixels++;
    palette.h = *pixels++;
    image.x = *pixels++;
    image.y = *pixels++;
    image.w = *pixels++;
    image.h = *pixels++;
    palette.x = x >= 0 ? x : palette.x;
    palette.y = y >= 0 ? y : palette.y;
    image.x = image_x >= 0 ? image_x : image.x;
    image.y = image_y >= 0 ? image_y : image.y;
    if (palette.w > 0 && palette.h > 0) {
        for (i = 0; i < palette.w * palette.h; i++) {
            if (pixels[i] != 0) {
                pixels[i] |= 0x8000;
            }
        }
        LoadImage(&palette, (u_long *)pixels);
        loaded += 2;
        pixels += palette.w * palette.h;
    }
    if (image.w > 0 && image.h > 0) {
        LoadImage(&image, (u_long *)pixels);
        loaded++;
    }
    result = -1;
    if (loaded != 0) {
        result = loaded;
    }
    return result;
}

// FUNCTION: INIT.BIN:0x8005CA34
unsigned int func_8005CA34(unsigned char *source, unsigned char **destination)
{
    unsigned int size;
    unsigned int produced;
    unsigned char *output;
    unsigned char *copy;
    unsigned char command;
    unsigned char offset;
    unsigned short count;
    int i;

    if (source[0] != 'L') return -1;
    if (source[1] != 'z') return -1;
    if (source[2] != 'P') return -1;
    if (source[3] != '1') return -2;
    size = *(unsigned int *)(source + 4);
    output = func_8001F1A0(size + 0x400);
    if (output == 0) return -1;
    source += 8;
    *destination = output;
    produced = 0;
    while (produced < size) {
        command = *source++;
        if (command & 0x80) {
            offset = *source++;
            count = ((command >> 1) & 0x3f) + 2;
            copy = output - ((offset | ((command << 8) & 0x100)) + 1);
            for (i = 0; i < count; i++) {
                *output++ = *copy++;
            }
        } else {
            count = (command & 0x7f) + 1;
            for (i = 0; i < count; i++) {
                *output++ = *source++;
            }
        }
        produced += count;
    }
    return size;
}
