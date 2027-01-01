#ifndef CB2_SBC1_CLIP_H
#define CB2_SBC1_CLIP_H

/* Inlined form of Sbc1GetClipCode. */
static inline short BpClipCode(short x, short y)
{
    short code = x < gSbc1ClipLeft;

    if (gSbc1ClipRight < x) code |= 2;
    if (y < gSbc1ClipTop) code |= 4;
    if (gSbc1ClipBottom < y) code |= 8;
    return code;
}

#endif
