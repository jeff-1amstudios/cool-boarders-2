#ifndef CB2_SBC1_CLIP_H
#define CB2_SBC1_CLIP_H

/* Inlined form of Sbc1GetClipCode. */
static inline short BpClipCode(short x, short y)
{
    GAME_FRAME(0x00000000, 0)
    short code = x < GAME_GLOBAL(gSbc1ClipLeft);

    if (GAME_GLOBAL(gSbc1ClipRight) < x) code |= 2;
    if (y < GAME_GLOBAL(gSbc1ClipTop)) code |= 4;
    if (GAME_GLOBAL(gSbc1ClipBottom) < y) code |= 8;
    return code;
}

#endif
