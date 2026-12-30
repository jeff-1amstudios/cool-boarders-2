#ifndef CB2_VS_MENU_H
#define CB2_VS_MENU_H

static __inline__ void vs_menu_highlight(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_80097FF8) {
        D_80097FFA += 10;
        if (D_80097FFA > 255) {
            D_80097FFA = 255;
            D_80097FF8 = 0;
        }
    } else {
        D_80097FFA -= 10;
        if (D_80097FFA < 0) {
            D_80097FFA = 0;
            D_80097FF8 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_80097FFA;
    tile.g0 = D_80097FFA;
    tile.b0 = D_80097FFA;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_80094654(ot->org, &mode);
}

#endif
