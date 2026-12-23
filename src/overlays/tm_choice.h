#ifndef CB2_TM_CHOICE_H
#define CB2_TM_CHOICE_H

static __inline__ void tm_draw_choice(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_80094414) {
        D_80094416 += 10;
        if (D_80094416 > 255) {
            D_80094416 = 255;
            D_80094414 = 0;
        }
    } else {
        D_80094416 -= 10;
        if (D_80094416 < 0) {
            D_80094416 = 0;
            D_80094414 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_80094416;
    tile.g0 = D_80094416;
    tile.b0 = D_80094416;
    *(TILE *)D_80058ACC = tile;
    ((GsOT_TAG *)D_80058ACC)->p = ot->org->p;
    ot->org->p = (unsigned long)D_80058ACC;
    D_80058ACC += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    func_80090AF8(ot->org, &mode);
}


#endif
