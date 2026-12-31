#ifndef CB2_VS_CLIP_H
#define CB2_VS_CLIP_H

/* Inlined form of func_8008F878. */
static inline short BpClipCode(short x, short y)
{
    short code = x < D_800A3270;

    if (D_800A3278 < x) code |= 2;
    if (y < D_800A3274) code |= 4;
    if (D_800A327C < y) code |= 8;
    return code;
}

#endif
