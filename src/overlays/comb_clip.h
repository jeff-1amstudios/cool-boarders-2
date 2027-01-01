#ifndef CB2_COMB_CLIP_H
#define CB2_COMB_CLIP_H

/* Inline CombGetClipCode for the shared triangle test in bp_tnf3.h. */
static inline short BpClipCode(short x, short y)
{
    short code = x < gCombClipLeft;

    if (gCombClipRight < x) code |= 2;
    if (y < gCombClipTop) code |= 4;
    if (gCombClipBottom < y) code |= 8;
    return code;
}

#endif
