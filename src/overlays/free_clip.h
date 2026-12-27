#ifndef CB2_FREE_CLIP_H
#define CB2_FREE_CLIP_H

/* Inline func_80090100 for the shared triangle test in bp_tnf3.h. */
static inline short BpClipCode(short x, short y)
{
    short code = x < D_800A39D8;

    if (D_800A39E0 < x) code |= 2;
    if (y < D_800A39DC) code |= 4;
    if (D_800A39E4 < y) code |= 8;
    return code;
}

#endif
