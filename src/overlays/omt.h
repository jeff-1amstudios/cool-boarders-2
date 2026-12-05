#ifndef CB2_OMT_H
#define CB2_OMT_H

#include "main.h"

void func_8005AEB8(FileLoadState *state);

typedef struct OmtPlayerResources {
    unsigned char unknown_0000[0x490c];
    void *allocation_490c;
} OmtPlayerResources;

void func_8005B6F4(void);

void func_8005B7B8(void);

unsigned int func_8005B850(unsigned int value, int mode);

void func_8005B8F0(int value);

void func_8005B910(GsOT *ot, unsigned char intensity);

void func_8005B9E8(GsOT *ot, unsigned char intensity);

void func_8005BAC0(int mode);

void func_8005D1CC(int mode, int next_mode, int value);

#endif
