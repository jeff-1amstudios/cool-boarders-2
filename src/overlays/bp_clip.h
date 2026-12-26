#ifndef CB2_BP_CLIP_H
#define CB2_BP_CLIP_H

/* Inlined form of func_8008F878. */
static inline short BpClipCode(short x, short y)
{
    short code = x < D_8009FA58;

    if (D_8009FA60 < x) code |= 2;
    if (y < D_8009FA5C) code |= 4;
    if (D_8009FA64 < y) code |= 8;
    return code;
}

#endif
