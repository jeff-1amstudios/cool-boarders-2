#ifndef CB2_BP_TNF3_H
#define CB2_BP_TNF3_H

/* Access the shared buffer directly. A separate division pointer changes
 * the saved registers used for the packet and scratch cursors. */
#define BP_TNF3_VERTEX(buf, i) (((BpGT3Scratch *)(buf))->division.vertices[(i)])

static inline void BpSetupTNF3Division(BpGT3Division *divp, TMD_P_TNF3 *face,
                                       CVECTOR *color, GsOT_TAG *tag)
{
    GAME_FRAME(0x00000000, 0)
    divp->level = GAME_GLOBAL(gTriangleSubdivisionEnabled);
    divp->width = GAME_GLOBAL(gScreenWidth);
    divp->height = GAME_GLOBAL(gScreenHeight);
    divp->clut = face->clut;
    divp->tpage = face->tpage;
    divp->color = *color;
    divp->tag = tag;
    divp->corners[0] = &divp->vertices[0];
    divp->corners[1] = &divp->vertices[1];
    divp->corners[2] = &divp->vertices[2];
}

static inline int BpTriangleNeedsClip(DVECTOR *screen)
{
    GAME_FRAME(0x00000000, 0)
    short a, b, c;

    a = BpClipCode(screen[0].vx, screen[0].vy);
    b = BpClipCode(screen[1].vx, screen[1].vy);
    c = BpClipCode(screen[2].vx, screen[2].vy);
    if (!a || !b || !c ||
        ((a & 3) != (b & 3) && (a & 12) != (b & 12)) ||
        ((b & 3) != (c & 3) && (b & 12) != (c & 12)) ||
        ((c & 3) != (a & 3) && (c & 12) != (a & 12)))
        return -1;
    return 0;
}

#endif
