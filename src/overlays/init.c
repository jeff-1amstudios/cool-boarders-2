#include "init.h"

extern void func_8005ADC4(void);
extern int func_80018F44(void);
extern void func_8005AC00(void);
extern void func_80013AA0(char **filenames, int count);
extern void func_8005B694(int mode);
extern int func_8001C130(FileLoadState *state, short mode);
extern char *D_8005F280[324];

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
