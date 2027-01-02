#ifndef CB2_COMB_CLIP_H
#define CB2_COMB_CLIP_H

/* Inline CombGetClipCode for the shared triangle test in bp_tnf3.h. */
static inline short BpClipCode(short x, short y)
{
    GAME_FRAME(0x00000000, 0)
    short code = x < GAME_GLOBAL(gCombClipLeft);

    if (GAME_GLOBAL(gCombClipRight) < x) code |= 2;
    if (y < GAME_GLOBAL(gCombClipTop)) code |= 4;
    if (GAME_GLOBAL(gCombClipBottom) < y) code |= 8;
    return code;
}

#endif
