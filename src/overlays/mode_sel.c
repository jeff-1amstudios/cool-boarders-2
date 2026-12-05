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
