#ifndef CB2_BP_CLIP_H
#define CB2_BP_CLIP_H

/* Inlined form of BpGetClipCode. */
static inline short BpClipCode(short x, short y)
{
    GAME_FRAME(0x00000000, 0)
    short code = x < GAME_GLOBAL(gBpClipLeft);

    if (GAME_GLOBAL(gBpClipRight) < x) code |= 2;
    if (y < GAME_GLOBAL(gBpClipTop)) code |= 4;
    if (GAME_GLOBAL(gBpClipBottom) < y) code |= 8;
    return code;
}

#endif
