#ifndef CB2_FREE_CLIP_H
#define CB2_FREE_CLIP_H

/* Inline FreeGetClipCode for the shared triangle test in bp_tnf3.h. */
static inline short BpClipCode(short x, short y)
{
    short code = x < gFreeClipLeft;

    if (gFreeClipRight < x) code |= 2;
    if (y < gFreeClipTop) code |= 4;
    if (gFreeClipBottom < y) code |= 8;
    return code;
}

#endif
