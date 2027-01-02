#ifndef CB2_HP_CLIP_H
#define CB2_HP_CLIP_H

/* Inline HpGetClipCode for the shared triangle test in bp_tnf3.h. */
static inline short BpClipCode(short x, short y)
{
    GAME_FRAME(0x00000000, 0)
    short code = x < GAME_GLOBAL(gHpClipLeft);

    if (GAME_GLOBAL(gHpClipRight) < x) code |= 2;
    if (y < GAME_GLOBAL(gHpClipTop)) code |= 4;
    if (GAME_GLOBAL(gHpClipBottom) < y) code |= 8;
    return code;
}

#endif
