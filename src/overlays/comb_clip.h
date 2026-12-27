#ifndef CB2_COMB_CLIP_H
#define CB2_COMB_CLIP_H

/* Inline func_80092084 for the shared triangle test in bp_tnf3.h. */
static inline short BpClipCode(short x, short y)
{
    short code = x < D_800A5B20;

    if (D_800A5B28 < x) code |= 2;
    if (y < D_800A5B24) code |= 4;
    if (D_800A5B2C < y) code |= 8;
    return code;
}

#endif
