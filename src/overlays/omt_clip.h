#ifndef CB2_OMT_CLIP_H
#define CB2_OMT_CLIP_H

/* Inline OmtGetClipCode for the shared triangle test in bp_tnf3.h. */
static inline short BpClipCode(short x, short y)
{
    short code = x < gOmtClipLeft;

    if (gOmtClipRight < x) code |= 2;
    if (y < gOmtClipTop) code |= 4;
    if (gOmtClipBottom < y) code |= 8;
    return code;
}

#endif
