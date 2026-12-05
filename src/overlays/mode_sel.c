#include "mode_sel.h"
#include "main.h"

extern volatile unsigned short D_80082C7A;
extern unsigned short D_80082C72;
extern short D_800714A0;
extern short D_80057106;
extern short D_80057104;
extern short D_800570F0;
extern short D_800570EE;
extern volatile short card_extra_setting_5;
extern short card_extra_mode;
extern int rand(void);
extern int func_80015B70(int sample, int volume);
extern void func_80015E18(unsigned long voices, int sample);

extern int D_800570E0;
extern short D_800570DC;
extern short D_800570CC;
extern short D_800570CE;
extern short D_800570D6;
extern SelectionHalfwords D_800570D8;

extern GsOT_TAG *D_80071488[2];
extern PACKET *D_80071490[2];
extern short D_80071498;
extern int D_800714A4;
extern int D_800714AC;
extern int D_800714B0;
extern short D_800714B4;
extern unsigned short D_80082C7E;
extern unsigned short D_80082C7C;
extern unsigned short D_80082C74;
extern unsigned short D_80082C76;
extern unsigned short D_80082C78;
extern void func_80012770(int width, int height);
extern void func_8002EE40(long projection);
extern void *func_8001F1A0(unsigned int size);
extern void func_8002F750(PACKET *work_base);

#include "ending.h"

extern unsigned char D_800714B8;
extern unsigned char D_800714BC;
extern int D_8005AB5C;
extern EndingSelectionView ending_selection_view;
extern void func_8005C93C(void);
extern short func_8006EE30(short selection, const short *source, short *destination, unsigned char state);
extern unsigned char func_8006EF94(void);
extern void func_8001BF08(void);

extern unsigned int func_8001B320(int port, unsigned char *state);
extern short D_8007149C;
extern int D_800714A8;

extern ModeSelectionSequence D_8006FBC4;
extern short D_80071440;
extern short D_80071444;
extern short D_80071448;
extern short D_8007144C[8];

extern ModeButtonSequence D_8006FBD4;
extern short D_8007145C;
extern short D_80071460;
extern short D_80071464;
extern short D_800570EA;

extern ModeSelectionSequence D_8006FBF8;
extern short D_80071468;
extern short D_8007146C;
extern short D_80071470;
extern short D_80071474[8];

extern short D_80071484;

// FUNCTION: MODE_SEL.BIN:0x8005B3C8
int func_8005B3C8(short selection)
{
    unsigned short result = selection;
    int current = (short)selection;
    unsigned short buttons;
    int sound;
    short handled;
    short item;

    if ((int)((unsigned int)selection << 16) < 0) {
        return current;
    }
    handled = 0;
    if (D_80082C7A & 0x840) {
        switch (current) {
        case 0: result = selection | 0x10; break;
        case 1: result = selection | 0x10; break;
        case 3: result = selection | 0x10; break;
        default:
            result |= 0x8000;
            break;
        }
        if (result & 0x8000) {
            if ((result & 0x1F) == 0x10) {
                if (D_80057106 && (D_80082C72 & 4)) {
                    card_extra_setting_5 = 1;
                    card_extra_mode = 10;
                } else if (D_80057104 && (D_80082C72 & 8)) {
                    D_800570EE = 1;
                } else {
                    goto confirm_extra;
                }
                sound = rand();
                func_80015E18(0x20000, sound % 2 + 15);
                handled = 1;
            } else if (result & 0x30) {
                if ((short)(result & 0xF) == 3) {
                    if (D_800570F0) {
                        handled = 1;
                        func_80015E18(0x20000, 1);
                    }
                    if (D_80057104 && (D_80082C72 & 8)) {
                        D_800570EE = 1;
                        if (!handled) {
                            handled = 1;
                            func_80015E18(0x20000, rand() % 2 + 15);
                        }
                    }
                } else {
                    goto confirm_done;
                }
            }
        }
confirm_extra:
        item = result & 0xF;
        if (item == 3 && (result & 0x20) && D_800714A0) {
            func_80015B70(6, 127);
            result &= 0x7FFF;
            handled = 1;
        }
confirm_done:
        if (!handled) {
            func_80015B70(4, 127);
        }
    } else {
        buttons = D_80082C7A;
        if (buttons & 0x30) {
            if (!(selection & 0xF0)) {
                result = selection | 0x4000;
            } else {
                result = selection & 0xF;
            }
            func_80015B70(5, 127);
        } else if (buttons & 0x1000) {
            switch (current) {
            case 0: result = 4; break;
            case 1: result = 3; break;
            case 2: result = 1; break;
            case 3: result = 0; break;
            case 4:
            case 5: result = 2; break;
            }
            if (!(result & 0xF0)) {
                func_80015B70(0, 127);
            }
        } else if (buttons & 0x4000) {
            switch (current) {
            case 0: result = 3; break;
            case 1: result = 2; break;
            case 2: result = 4; break;
            case 3: result = 1; break;
            case 4:
            case 5: result = 0; break;
            }
            if (!(result & 0xF0)) {
                func_80015B70(0, 127);
            }
        } else if (!(selection & 0xF0)) {
            if (buttons & 0x8000) {
                if (current == 4) {
                    result = 5;
                } else if (current == 5) {
                    result = 4;
                } else {
                    goto done;
                }
                func_80015B70(0, 127);
            } else if (buttons & 0x2000) {
                if (current == 4) {
                    result = 5;
                } else if (current == 5) {
                    result = 4;
                } else {
                    goto done;
                }
                func_80015B70(0, 127);
            }
        } else {
            if (buttons & 0x8000) {
                if (selection & 0x10) {
                    result = (selection & 0xF) | 0x20;
                } else {
                    result = (selection & 0xF) | 0x10;
                }
                func_80015B70(3, 127);
            }
            if ((D_80082C7A & 0x2000) && (result & 0xF0)) {
                if (result & 0x10) {
                    result = (result & 0xF) | 0x20;
                } else {
                    result = (result & 0xF) | 0x10;
                }
                func_80015B70(3, 127);
            }
        }
    }
done:
    return (short)result;
}

// FUNCTION: MODE_SEL.BIN:0x8005BF1C
void func_8005BF1C(short selection, short option)
{
    switch (selection) {
    case 0:
        if (option == 1) {
            D_800570E0 = 0;
            D_800570DC = 0;
        } else {
            D_800570E0 = 0;
        }
        break;
    case 1:
        if (option == 1) {
            D_800570E0 = 5;
            D_800570DC = 10;
        } else {
            D_800570E0 = 6;
            D_800570DC = 13;
        }
        break;
    case 2:
        D_800570E0 = 7;
        D_800570DC = 14;
        break;
    case 3:
        if (option == 1) {
            D_800570E0 = 2;
        } else if (option == 2) {
            D_800570E0 = 3;
            D_800570CC = 0;
            D_800570CE = 0;
            D_800570D6 = 1;
            D_800570D8.low = 1;
        } else {
            D_800570E0 = 4;
        }
        D_800570DC = 0;
        break;
    case 4:
        D_800570DC = 15;
        D_800570E0 = 8;
        break;
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005C078
unsigned char *func_8005C078(GsOT *buffers, unsigned char *packet)
{
    short page_x[4];
    short page_y[4];
    short texture_u[4];
    short texture_v[4];
    short clut_x[4];
    short clut_y[4];
    short screen_x[4];
    short screen_y[4];
    short width[4];
    short height[4];
    short i;
    GsOT *ot;
    SPRT *sprite;
    DR_TPAGE *page;
    short active;

    page_x[0] = 0x340;
    page_y[0] = 0;
    clut_x[0] = 0x300;
    clut_y[0] = 0x1FF;
    texture_u[0] = 0x40;
    texture_v[0] = 0;
    screen_x[0] = -160;
    screen_y[0] = -120;
    width[0] = 160;
    height[0] = 240;
    page_x[1] = 0x380;
    page_y[1] = 0;
    clut_x[1] = 0x300;
    clut_y[1] = 0x1FF;
    texture_u[1] = 0x60;
    texture_v[1] = 0;
    screen_x[1] = 0;
    screen_y[1] = -120;
    width[1] = 160;
    height[1] = 240;

    active = GsGetActiveBuff();
    i = 0;
    ot = (GsOT *)(active * sizeof(GsOT) + (unsigned int)buffers);
    for (; i < 2; i++) {
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x7F;
        sprite->g0 = 0x7F;
        sprite->b0 = 0x7F;
        sprite->clut = GetClut(clut_x[i], clut_y[i]);
        sprite->u0 = texture_u[i];
        sprite->v0 = texture_v[i];
        sprite->x0 = screen_x[i];
        sprite->y0 = screen_y[i];
        sprite->w = width[i];
        sprite->h = height[i];
        ((PrimitiveTag *)sprite)->address = ot->org[15].p;
        ot->org[15].p = (unsigned long)sprite;
        page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
            (0xE1001000 | (GetTPage(1, 0, page_x[i], page_y[i]) & 0x27FF)) :
            (0xE1000400 | (GetTPage(1, 0, page_x[i], page_y[i]) & 0x09FF));
        ((PrimitiveTag *)page)->address = ot->org[15].p;
        ot->org[15].p = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8005C5C0
void func_8005C5C0(GsOT *buffers)
{
    GsF_LIGHT lights[3];
    GsRVIEW2 view;
    short i;
    short active;

    func_80012770(320, 240);
    func_8002EE40(512);
    view.vpx = 0;
    view.vpy = 0;
    view.vpz = -1000;
    view.vrx = 0;
    view.vry = 0;
    view.vrz = 0;
    view.rz = 0;
    view.super = 0;
    GsSetRefView2(&view);
    for (i = 0; i < 2; i++) {
        D_80071488[i] = func_8001F1A0(64);
        buffers[i].length = 4;
        buffers[i].point = 0;
        buffers[i].offset = 0;
        buffers[i].org = D_80071488[i];
        buffers[i].tag = D_80071488[i] + 15;
    }
    i = 0;
    active = GsGetActiveBuff();
    GsClearOt(0, 0, &buffers[active]);
    D_80071490[0] = func_8001F1A0(24000);
    D_80071490[1] = func_8001F1A0(24000);
    func_8002F750(D_80071490[active]);
    D_800714B4 = 2;
    D_80071498 = 0;
    GsSetLightMode(0);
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
    D_800714A4 = 0;
    D_800714AC = 0;
    D_800714B0 = 0;
    D_80082C7E = 0;
    D_80082C7A = 0;
    D_80082C72 = 0;
    D_80082C7C = 0;
    D_80082C74 = 0;
    D_80082C76 = 0;
    D_80082C78 = 0;
}

// FUNCTION: MODE_SEL.BIN:0x8005C7D4
void func_8005C7D4(GsOT *buffers)
{
    int active;
    GsOT *ot;

    active = GsGetActiveBuff();
    func_8005C93C();
    if (D_80071498 != 0) {
        FntFlush(-1);
    }
    DrawSync(0);
    VSync(D_800714B4);
    GsSwapDispBuff();
    ot = &buffers[(short)active];
    GsSortClear(0, 0, 0, ot);
    GsDrawOt(ot);
    active = GsGetActiveBuff();
    GsClearOt(0, 0, &buffers[(short)active]);
    func_8002F750(D_80071490[(short)active]);
    if (D_800714BC != 0xFF) {
        if (D_8005AB5C == -1) {
            D_800714B8 = 0xFF;
            func_8006EE30(0, (short *)&ending_selection_view,
                         (short *)&ending_selection_view + 5, 0xFF);
            func_8001BF08();
        } else {
            func_8006EE30(0, (short *)&ending_selection_view,
                         (short *)&ending_selection_view + 5, D_800714B8);
            D_800714BC = func_8006EF94();
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005C93C
void func_8005C93C(void)
{
    unsigned int buttons;
    unsigned int second;

    buttons = func_8001B320(0, 0);
    if (buttons == 0xFFFF0000) {
        buttons = 0;
    }
    second = func_8001B320(1, 0);
    if (second == 0xFFFF0000) {
        D_800714A0 = -1;
    } else {
        D_800714A0 = 0;
    }
    buttons += second << 16;
    D_800714A4 = (buttons ^ D_800714AC) & buttons;
    D_800714A8 = D_800714A4;
    if (D_8007149C > 8) {
        D_800714A8 = buttons;
    } else {
        D_8007149C++;
    }
    if (D_800714AC != buttons) {
        D_8007149C = 0;
    }
    D_80082C74 = buttons >> 16;
    D_800714AC = buttons;
    D_80082C72 = buttons;
    D_80082C7A = D_800714A4;
    D_80082C7C = (unsigned int)D_800714A4 >> 16;
    D_80082C76 = D_800714A8;
    D_80082C78 = (unsigned int)D_800714A8 >> 16;
}

// FUNCTION: MODE_SEL.BIN:0x8005CA78
int func_8005CA78(short selection)
{
    ModeSelectionSequence sequence = D_8006FBC4;
    unsigned short result = 0;
    short i;
    int index;

    if (selection == 3 && D_80071448 < 6) {
        D_80071448 = 0;
        D_8007144C[D_80071448] = selection;
        D_80071448++;
        D_80071440 = 0;
        D_80071444 = selection;
    } else {
        selection &= 0xF;
        if (D_80071444 != selection) {
            index = D_80071448;
            D_8007144C[index] = selection;
            D_80071448++;
            if (D_80071448 > 7) {
                D_80071448 = 0;
            }
        }
        D_80071444 = selection;
    }
    D_80071440++;
    if (D_80071448 == 7) {
        for (i = 0; i < 7; i++) {
            if (D_8007144C[i] != sequence.entries[i]) {
                break;
            }
        }
        result = 0;
        if (i == 7) {
            result = D_80071440;
        }
    }
    if (D_80071440 > 120) {
        result = 0;
        D_80071448 = 0;
        D_8007144C[D_80071448] = selection;
        D_80071448++;
        D_80071440 = 0;
        D_80071444 = selection;
    }
    return (short)result;
}

// FUNCTION: MODE_SEL.BIN:0x8005CC60
void func_8005CC60(short reset)
{
    ModeButtonSequence sequence = D_8006FBD4;
    unsigned short buttons;
    short *enabled;

    if (reset != 0) {
        D_8007145C = 0;
        D_80071460 = 0;
        D_80071464 = 0;
    }
    enabled = &D_800570EA;
    if (*enabled == 0) {
        buttons = D_80082C7A;
        if (buttons != 0) {
            if (buttons & sequence.entries[D_8007145C][D_80071460]) {
                D_80071460++;
                D_80071464 = 0;
                if (D_80071460 == 3 || sequence.entries[D_8007145C][D_80071460] == 0) {
                    D_8007145C++;
                    D_80071460 = 0;
                    func_80015E18(0x20000, 1);
                    if (D_8007145C == 6) {
                        func_80015E18(0x20000, 1);
                        *enabled = 1;
                    }
                }
            } else {
                D_80071460 = 0;
            }
        }
        D_80071464++;
        if (D_80071464 > 15) {
            D_80071460 = 0;
            D_80071464 = 0;
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005CE90
int func_8005CE90(short selection)
{
    ModeSelectionSequence sequence = D_8006FBF8;
    unsigned short result = 0;
    short i;
    int index;

    if (selection == 3 && D_80071470 < 6) {
        D_80071470 = 0;
        D_80071474[D_80071470] = selection;
        D_80071470++;
        D_80071468 = 0;
        D_8007146C = selection;
    } else {
        selection &= 0xF;
        if (D_8007146C != selection) {
            index = D_80071470;
            D_80071474[index] = selection;
            D_80071470++;
            if (D_80071470 > 7) {
                D_80071470 = 0;
            }
        }
        D_8007146C = selection;
    }
    D_80071468++;
    if (D_80071470 == 7) {
        for (i = 0; i < 7; i++) {
            if (D_80071474[i] != sequence.entries[i]) {
                break;
            }
        }
        result = 0;
        if (i == 7) {
            result = D_80071468;
        }
    }
    if (D_80071468 > 120) {
        result = 0;
        D_80071470 = 0;
        D_80071474[D_80071470] = selection;
        D_80071470++;
        D_80071468 = 0;
        D_8007146C = selection;
    }
    return (short)result;
}

// FUNCTION: MODE_SEL.BIN:0x8005D078
void func_8005D078(unsigned int selection)
{
    if ((selection & 0xF) == 3 && (selection & 0x30) != 0) {
        if (D_80082C7A & 0x80) {
            D_80071484++;
        }
        if (D_80071484 == 4) {
            D_800570F0 = 1;
            return;
        }
    } else {
        D_80071484 = 0;
    }
    D_800570F0 = 0;
}
