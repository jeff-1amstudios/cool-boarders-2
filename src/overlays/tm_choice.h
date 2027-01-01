#ifndef CB2_TM_CHOICE_H
#define CB2_TM_CHOICE_H

static __inline__ void tm_draw_choice(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (gTmOverlayPanelEnabled) {
        gTmOverlayPanelPhase += 10;
        if (gTmOverlayPanelPhase > 255) {
            gTmOverlayPanelPhase = 255;
            gTmOverlayPanelEnabled = 0;
        }
    } else {
        gTmOverlayPanelPhase -= 10;
        if (gTmOverlayPanelPhase < 0) {
            gTmOverlayPanelPhase = 0;
            gTmOverlayPanelEnabled = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = gTmOverlayPanelPhase;
    tile.g0 = gTmOverlayPanelPhase;
    tile.b0 = gTmOverlayPanelPhase;
    *(TILE *)gPacketCursor = tile;
    ((GsOT_TAG *)gPacketCursor)->p = ot->org->p;
    ot->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    TmAppendDrawModeCopy(ot->org, &mode);
}


#endif
