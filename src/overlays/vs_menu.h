#ifndef CB2_VS_MENU_H
#define CB2_VS_MENU_H

static __inline__ void vs_menu_highlight(GsOT *ot, short x, short y, short width, short height)
{
    GAME_FRAME(0x00000000, 2)
    TILE tile;
    GAME_LOCAL(tile, 0)
    DR_MODE mode;
    GAME_LOCAL(mode, 1)

    if (GAME_GLOBAL(gVsOverlayPanelEnabled)) {
        GAME_GLOBAL(gVsOverlayPanelPhase) += 10;
        if (GAME_GLOBAL(gVsOverlayPanelPhase) > 255) {
            GAME_GLOBAL(gVsOverlayPanelPhase) = 255;
            GAME_GLOBAL(gVsOverlayPanelEnabled) = 0;
        }
    } else {
        GAME_GLOBAL(gVsOverlayPanelPhase) -= 10;
        if (GAME_GLOBAL(gVsOverlayPanelPhase) < 0) {
            GAME_GLOBAL(gVsOverlayPanelPhase) = 0;
            GAME_GLOBAL(gVsOverlayPanelEnabled) = -1;
        }
    }

    ((GsOT_TAG *)&GAME_VAR(tile))->num = 3;
    GAME_VAR(tile).code = 0x60;
    GAME_VAR(tile).x0 = x;
    GAME_VAR(tile).y0 = y;
    GAME_VAR(tile).w = width;
    GAME_VAR(tile).h = height;
    GAME_VAR(tile).code |= 2;
    GAME_VAR(tile).r0 = GAME_GLOBAL(gVsOverlayPanelPhase);
    GAME_VAR(tile).g0 = GAME_GLOBAL(gVsOverlayPanelPhase);
    GAME_VAR(tile).b0 = GAME_GLOBAL(gVsOverlayPanelPhase);
    *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_VAR(tile);
    ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(ot->org)->p;
    GAME_LOAD(ot->org)->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    GAME_GLOBAL(gPacketCursor) += sizeof(TILE);

    PSYQ(SetDrawMode)(&GAME_VAR(mode), 0, 0, PSYQ(GetTPage)(0, 1, 0, 0), 0);
    VsAppendDrawModeCopy(GAME_LOAD(ot->org), &GAME_VAR(mode));
}

#endif
