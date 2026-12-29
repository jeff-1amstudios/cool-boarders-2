#ifndef CB2_OMT_CLIP_H
#define CB2_OMT_CLIP_H

/* Inline func_8008BC04 for the shared triangle test in bp_tnf3.h. */
static inline short BpClipCode(short x, short y)
{
    short code = x < D_8009BD44;

    if (D_8009BD4C < x) code |= 2;
    if (y < D_8009BD48) code |= 4;
    if (D_8009BD50 < y) code |= 8;
    return code;
}

#endif
