#include "main_sel.h"

extern int D_800570E0;
extern unsigned short D_8007CDAE;
extern unsigned short D_8007CDB0;
extern unsigned short D_8007CDA6;
extern unsigned short D_8007CDA8;
extern short D_8007AE3C;
extern int func_80015B70(int sample, int volume);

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
