#ifndef CB2_TM_CHOICE_H
#define CB2_TM_CHOICE_H

static __inline__ void tm_draw_choice(GsOT *ot, short x, short y, short width, short height)
{
    GAME_FRAME(0x00000000, 2)
    TILE tile;
    GAME_LOCAL(tile, 0)
    DR_MODE mode;
    GAME_LOCAL(mode, 1)

    if (GAME_GLOBAL(gTmOverlayPanelEnabled)) {
        GAME_GLOBAL(gTmOverlayPanelPhase) += 10;
        if (GAME_GLOBAL(gTmOverlayPanelPhase) > 255) {
            GAME_GLOBAL(gTmOverlayPanelPhase) = 255;
            GAME_GLOBAL(gTmOverlayPanelEnabled) = 0;
        }
    } else {
        GAME_GLOBAL(gTmOverlayPanelPhase) -= 10;
        if (GAME_GLOBAL(gTmOverlayPanelPhase) < 0) {
            GAME_GLOBAL(gTmOverlayPanelPhase) = 0;
            GAME_GLOBAL(gTmOverlayPanelEnabled) = -1;
        }
    }

    ((GsOT_TAG *)&GAME_VAR(tile))->num = 3;
    GAME_VAR(tile).code = 0x60;
    GAME_VAR(tile).x0 = x;
    GAME_VAR(tile).y0 = y;
    GAME_VAR(tile).w = width;
    GAME_VAR(tile).h = height;
    GAME_VAR(tile).code |= 2;
    GAME_VAR(tile).r0 = GAME_GLOBAL(gTmOverlayPanelPhase);
    GAME_VAR(tile).g0 = GAME_GLOBAL(gTmOverlayPanelPhase);
    GAME_VAR(tile).b0 = GAME_GLOBAL(gTmOverlayPanelPhase);
    *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_VAR(tile);
    ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(ot->org)->p;
    GAME_LOAD(ot->org)->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    GAME_GLOBAL(gPacketCursor) += sizeof(TILE);

    PSYQ(SetDrawMode)(&GAME_VAR(mode), 0, 0, PSYQ(GetTPage)(0, 1, 0, 0), 0);
    TmAppendDrawModeCopy(GAME_LOAD(ot->org), &GAME_VAR(mode));
}


#endif
