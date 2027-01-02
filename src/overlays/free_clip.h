#ifndef CB2_FREE_CLIP_H
#define CB2_FREE_CLIP_H

/* Inline FreeGetClipCode for the shared triangle test in bp_tnf3.h. */
static inline short BpClipCode(short x, short y)
{
    GAME_FRAME(0x00000000, 0)
    short code = x < GAME_GLOBAL(gFreeClipLeft);

    if (GAME_GLOBAL(gFreeClipRight) < x) code |= 2;
    if (y < GAME_GLOBAL(gFreeClipTop)) code |= 4;
    if (GAME_GLOBAL(gFreeClipBottom) < y) code |= 8;
    return code;
}

#endif
