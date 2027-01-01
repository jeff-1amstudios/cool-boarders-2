#ifndef CB2_VS_MENU_H
#define CB2_VS_MENU_H

static __inline__ void vs_menu_highlight(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (gVsOverlayPanelEnabled) {
        gVsOverlayPanelPhase += 10;
        if (gVsOverlayPanelPhase > 255) {
            gVsOverlayPanelPhase = 255;
            gVsOverlayPanelEnabled = 0;
        }
    } else {
        gVsOverlayPanelPhase -= 10;
        if (gVsOverlayPanelPhase < 0) {
            gVsOverlayPanelPhase = 0;
            gVsOverlayPanelEnabled = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = gVsOverlayPanelPhase;
    tile.g0 = gVsOverlayPanelPhase;
    tile.b0 = gVsOverlayPanelPhase;
    *(TILE *)gPacketCursor = tile;
    ((GsOT_TAG *)gPacketCursor)->p = ot->org->p;
    ot->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    VsAppendDrawModeCopy(ot->org, &mode);
}

#endif
