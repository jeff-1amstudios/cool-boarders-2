#ifndef CB2_BP_CLIP_H
#define CB2_BP_CLIP_H

/* Inlined form of BpGetClipCode. */
static inline short BpClipCode(short x, short y)
{
    short code = x < gBpClipLeft;

    if (gBpClipRight < x) code |= 2;
    if (y < gBpClipTop) code |= 4;
    if (gBpClipBottom < y) code |= 8;
    return code;
}

#endif
