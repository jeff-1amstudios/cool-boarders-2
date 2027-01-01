#ifndef CB2_HP_CLIP_H
#define CB2_HP_CLIP_H

/* Inline HpGetClipCode for the shared triangle test in bp_tnf3.h. */
static inline short BpClipCode(short x, short y)
{
    short code = x < gHpClipLeft;

    if (gHpClipRight < x) code |= 2;
    if (y < gHpClipTop) code |= 4;
    if (gHpClipBottom < y) code |= 8;
    return code;
}

#endif
