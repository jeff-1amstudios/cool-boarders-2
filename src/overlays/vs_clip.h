#ifndef CB2_VS_CLIP_H
#define CB2_VS_CLIP_H

/* Inlined form of func_8008F878. */
static inline short BpClipCode(short x, short y)
{
    GAME_FRAME(0x00000000, 0)
    short code = x < GAME_GLOBAL(gVsClipLeft);

    if (GAME_GLOBAL(gVsClipRight) < x) code |= 2;
    if (y < GAME_GLOBAL(gVsClipTop)) code |= 4;
    if (GAME_GLOBAL(gVsClipBottom) < y) code |= 8;
    return code;
}

#endif
