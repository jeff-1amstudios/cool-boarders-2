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

extern InitGameView ending_selection_view;
extern int D_80057FDC;
extern int D_80057FE0[2][4];
extern int D_80058000;
extern int D_80058004[2][4];

extern char D_8005CB88[10];
extern char D_8005CB94[20];
extern char D_8005CBA8[18];

extern unsigned int D_8005ECB0[10][3];
extern InitScore D_8005ED28[10][3];
extern InitScore D_8005EE90[10][3];
extern InitScore D_8005EFF8[10][3];
extern unsigned int D_8005F160[10];
extern char *D_8005F188[10];
extern InitScore D_8005F1B0[3][3];
extern char *D_8005F21C[3];
extern InitScore D_8005F228[3];
extern char *D_8005F24C;
extern InitEntryView D_8005F250[3];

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

// FUNCTION: INIT.BIN:0x8005ADC4
void func_8005ADC4(void)
{
    int i, j, k;

    ending_selection_view.mode = 1;
    ending_selection_view.unknown_16 = 0;
    ending_selection_view.selection = 0;
    for (i = 0; i < 2; i++) {
        ending_selection_view.players[i].a = 0;
        ending_selection_view.players[i].b = 0;
        ending_selection_view.players[i].character = i;
        ending_selection_view.players[i].board = i;
        ending_selection_view.players[i].extra = 0;
    }

    ending_selection_view.options[0] = 0;
    ending_selection_view.options[1] = 0;
    ending_selection_view.options[2] = 0;
    ending_selection_view.options[3] = 0;
    ending_selection_view.options[4] = 0;
    ending_selection_view.options[5] = 0;
    ending_selection_view.options[6] = 0;
    ending_selection_view.options[7] = 9;
    ((unsigned char *)&ending_selection_view.settings)[0] = 0;
    ((unsigned char *)&ending_selection_view.settings)[1] = 0;
    ((unsigned char *)&ending_selection_view.settings)[2] = 0;
    ((unsigned char *)&ending_selection_view.settings)[3] = 0;
    ending_selection_view.settings.values[2] = 0;
    ending_selection_view.settings.values[3] = 0;
    ending_selection_view.settings.values[4] = 3;
    ending_selection_view.settings.values[5] = 0;
    ending_selection_view.settings.values[6] = 15;
    ending_selection_view.settings.values[7] = 0;
    ending_selection_view.settings.values[8] = 0;
    ending_selection_view.settings.values[9] = 0;
    ending_selection_view.settings.values[11] = 0;
    ending_selection_view.settings.values[12] = 0;
    ending_selection_view.settings.values[10] = 0;
    ending_selection_view.unknown_46 = 0;
    ending_selection_view.unknown_48 = 0;
    ending_selection_view.unknown_4a = -1;
    ending_selection_view.unknown_4c = -1;
    ending_selection_view.selected_record = 0;
    ending_selection_view.unknown_54 = 0;
    ending_selection_view.unknown_58 = 0;

    /* Each course holds two 34-byte strings for each player. */
    for (i = 0; i < 8; i++) {
        ending_selection_view.courses[i].record.value = 0;
        ending_selection_view.courses[i].progress.player_index[1] = -1;
        ending_selection_view.courses[i].progress.player_index[0] = -1;
        for (j = 0; j < 4; j++) {
            for (k = 33; k >= 0; k--) {
                ending_selection_view.courses[i].record.data[j / 2][j % 2][k] = 0;
            }
        }
        ending_selection_view.courses[i].record.state = 0;
        ending_selection_view.courses[i].record.word_90 = 0;
        for (j = 9; j >= 0; j--) {
            ending_selection_view.courses[i].record.values[j] = -1;
        }
    }

    /* Copy the four-byte initials and leave the score padding intact. */
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 3; j++) {
            ending_selection_view.records[i].header[j] = D_8005ECB0[i][j];
        }
        for (j = 0; j < 3; j++) {
            ending_selection_view.records[i].time[j].value = D_8005ED28[i][j].value;
            for (k = 0; k < 4; k++) {
                ending_selection_view.records[i].time[j].name.bytes[k] =
                    D_8005ED28[i][j].name.bytes[k];
            }
            ending_selection_view.records[i].time[j].flags = D_8005ED28[i][j].flags;
            ending_selection_view.records[i].time[j].character = D_8005ED28[i][j].character;
        }
        for (j = 0; j < 3; j++) {
            ending_selection_view.records[i].score[j].value = D_8005EE90[i][j].value;
            for (k = 0; k < 4; k++) {
                ending_selection_view.records[i].score[j].name.bytes[k] =
                    D_8005EE90[i][j].name.bytes[k];
            }
            ending_selection_view.records[i].score[j].flags = D_8005EE90[i][j].flags;
            ending_selection_view.records[i].score[j].character =
                D_8005EE90[i][j].character;
        }
        for (j = 0; j < 3; j++) {
            ending_selection_view.records[i].trick[j].value = D_8005EFF8[i][j].value;
            for (k = 0; k < 4; k++) {
                ending_selection_view.records[i].trick[j].name.bytes[k] =
                    D_8005EFF8[i][j].name.bytes[k];
            }
            ending_selection_view.records[i].trick[j].flags = D_8005EFF8[i][j].flags;
            ending_selection_view.records[i].trick[j].character =
                D_8005EFF8[i][j].character;
        }
        ending_selection_view.records[i].value = D_8005F160[i];
        for (j = 0; j < 34; j++) {
            ending_selection_view.records[i].name[j] = 0;
            ending_selection_view.records[i].extra_name[j] = 0;
        }
        for (j = 0; j < 34; j++) {
            if (!D_8005F188[i][j]) {
                break;
            }
            ending_selection_view.records[i].name[j] = D_8005F188[i][j];
        }
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            ending_selection_view.results[i].scores[j].value = D_8005F1B0[i][j].value;
            for (k = 0; k < 4; k++) {
                ending_selection_view.results[i].scores[j].name.bytes[k] =
                    D_8005F1B0[i][j].name.bytes[k];
            }
            ending_selection_view.results[i].scores[j].flags = D_8005F1B0[i][j].flags;
            ending_selection_view.results[i].scores[j].character =
                D_8005F1B0[i][j].character;
        }
        for (j = 0; j < 34; j++) {
            ending_selection_view.results[i].name[j] = 0;
            ending_selection_view.results[i].extra_name[j] = 0;
        }
        for (j = 0; j < 34; j++) {
            if (!D_8005F21C[i][j]) {
                break;
            }
            ending_selection_view.results[i].name[j] = D_8005F21C[i][j];
        }
    }

    for (j = 0; j < 3; j++) {
        ending_selection_view.progress.scores[j].value = D_8005F228[j].value;
        for (k = 0; k < 4; k++) {
            ending_selection_view.progress.scores[j].name.bytes[k] =
                D_8005F228[j].name.bytes[k];
        }
        ending_selection_view.progress.scores[j].flags = D_8005F228[j].flags;
        ending_selection_view.progress.scores[j].character = D_8005F228[j].character;
    }
    for (j = 0; j < 34; j++) {
        ending_selection_view.progress.name[j] = 0;
        ending_selection_view.progress.extra_name[j] = 0;
    }
    ending_selection_view.progress.value = 800;
    for (j = 0; j < 34; j++) {
        if (!D_8005F24C[j]) {
            break;
        }
        ending_selection_view.progress.name[j] = D_8005F24C[j];
    }

    for (j = 0; j < 3; j++) {
        for (k = 0; k < 4; k++) {
            ending_selection_view.entries[j].name.bytes[k] = D_8005F250[j].name.bytes[k];
        }
        ending_selection_view.entries[j].a = D_8005F250[j].a;
        ending_selection_view.entries[j].b = D_8005F250[j].b;
        ending_selection_view.entries[j].c = D_8005F250[j].c;
        ending_selection_view.entries[j].value = D_8005F250[j].value;
    }

    D_80057FDC = 0;
    for (i = 0; i < 2; i++) {
        D_80057FE0[i][0] = 0;
        D_80057FE0[i][1] = 0;
        D_80057FE0[i][2] = 0;
        D_80057FE0[i][3] = 0;
    }
    D_80058000 = 0;
    for (i = 0; i < 2; i++) {
        D_80058004[i][0] = 0;
        D_80058004[i][1] = 0;
        D_80058004[i][2] = 0;
        D_80058004[i][3] = 0;
    }
}
