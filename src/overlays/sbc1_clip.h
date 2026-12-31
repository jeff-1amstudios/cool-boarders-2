#ifndef CB2_SBC1_CLIP_H
#define CB2_SBC1_CLIP_H

/* Inlined form of func_80084630. */
static inline short BpClipCode(short x, short y)
{
    short code = x < D_80090A0C;

    if (D_80090A14 < x) code |= 2;
    if (y < D_80090A10) code |= 4;
    if (D_80090A18 < y) code |= 8;
    return code;
}

#endif
