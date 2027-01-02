#ifndef CB2_TM_CLIP_H
#define CB2_TM_CLIP_H

/* Inlined form of TmGetClipCode. */
static inline short TmClipCode(short x, short y)
{
    GAME_FRAME(0x00000000, 0)
    short code = x < GAME_GLOBAL(gTmClipLeft);

    if (GAME_GLOBAL(gTmClipRight) < x) code |= 2;
    if (y < GAME_GLOBAL(gTmClipTop)) code |= 4;
    if (GAME_GLOBAL(gTmClipBottom) < y) code |= 8;
    return code;
}

static inline int TmTriangleNeedsClip(DVECTOR *screen)
{
    GAME_FRAME(0x00000000, 0)
    short a, b, c;

    a = TmClipCode(screen[0].vx, screen[0].vy);
    b = TmClipCode(screen[1].vx, screen[1].vy);
    c = TmClipCode(screen[2].vx, screen[2].vy);
    if (!a || !b || !c ||
        ((a & 3) != (b & 3) && (a & 12) != (b & 12)) ||
        ((b & 3) != (c & 3) && (b & 12) != (c & 12)) ||
        ((c & 3) != (a & 3) && (c & 12) != (a & 12)))
        return -1;
    return 0;
}

#endif
