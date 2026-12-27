#ifndef CB2_HP_CLIP_H
#define CB2_HP_CLIP_H

/* Inline func_8008B808 for the shared triangle test in bp_tnf3.h. */
static inline short BpClipCode(short x, short y)
{
    short code = x < D_8009B884;

    if (D_8009B88C < x) code |= 2;
    if (y < D_8009B888) code |= 4;
    if (D_8009B890 < y) code |= 8;
    return code;
}

#endif
