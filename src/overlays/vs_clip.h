#ifndef CB2_VS_CLIP_H
#define CB2_VS_CLIP_H

/* Inlined form of func_8008F878. */
static inline short BpClipCode(short x, short y)
{
    short code = x < gVsClipLeft;

    if (gVsClipRight < x) code |= 2;
    if (y < gVsClipTop) code |= 4;
    if (gVsClipBottom < y) code |= 8;
    return code;
}

#endif
