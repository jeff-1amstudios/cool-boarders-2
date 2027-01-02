#ifndef CB2_OMT_CLIP_H
#define CB2_OMT_CLIP_H

/* Inline OmtGetClipCode for the shared triangle test in bp_tnf3.h. */
static inline short BpClipCode(short x, short y)
{
    GAME_FRAME(0x00000000, 0)
    short code = x < GAME_GLOBAL(gOmtClipLeft);

    if (GAME_GLOBAL(gOmtClipRight) < x) code |= 2;
    if (y < GAME_GLOBAL(gOmtClipTop)) code |= 4;
    if (GAME_GLOBAL(gOmtClipBottom) < y) code |= 8;
    return code;
}

#endif
