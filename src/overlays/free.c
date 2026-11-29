#include "free.h"

extern int func_8001F378(void *allocation);
extern int D_800570E0;
extern void func_8007B2D8(void *effects);
extern void func_8007A218(void);

extern void *func_8001F1A0(int size);
extern void *func_8007A78C(int count, CVECTOR *color);
extern void func_8007B250(void *effects);
extern void func_80064D78(void *a, void *b, int player, int special);
extern void func_80079408(int r, int g, int b, int x, int y);
extern short *D_800A3C14;
extern CVECTOR D_8009618C;
extern FreeObject *D_800A39C8[];
extern void *D_8009DE68[];
extern unsigned char D_8009DEF4[];
extern void *D_800A28BC;
extern void *D_800A28C0;
extern void *D_800A28DC;
extern short D_800A28EC;
extern unsigned char D_800981C0[];
extern unsigned char D_800981C1[];
extern unsigned char D_800981C2[];
extern short D_8009823C[];
extern short D_8009823E[];

extern void func_8002F750(PACKET *work_base);
extern PACKET *D_800A28D0[2];
extern GsOT D_800A2894[2];
extern GsOT *D_800A3BC4;

extern unsigned int D_8009827C;

extern int D_8009DE64;

extern PACKET *D_80058ACC;
extern TILE D_800A28F0;
extern DR_MODE D_800A2910;
extern void func_80094DF4(GsOT_TAG *tag, DR_MODE *mode);

extern TILE D_800A2900;
extern DR_MODE D_800A291C;

extern int D_80058E10;
extern int D_80058E18;
extern DVECTOR D_800A28C4;
extern short D_800A28C8;
extern short D_800A28CA;
extern short D_800A28CC;
extern short D_800A28CE;

extern void func_8005EE68(GsOT *ot, FreeObject *object, int from, int to);
extern int func_8005D684(GsOT *ot, int player, int from, int to, int mode);
extern void func_80080E90(void);
extern void func_8005DAB0(GsOT *ot, int player, RECT *clip,
                          unsigned char r, unsigned char g, unsigned char b);
extern void func_80016748(void);
extern void func_80016AEC(void);
extern unsigned char D_800981BC[];
extern unsigned char D_800981BD[];
extern unsigned char D_800981BE[];

// FUNCTION: FREE.BIN:0x8005AF4C
void func_8005AF4C(FileLoadState *state)
{
    void *allocation;
    void **entry;
    int index;

    if (D_800570E0 < 2 && (index = 2, D_800570E0 >= 0)) {
        entry = (void **)&state->file_5c;
        do {
            allocation = *entry;
            if (allocation != 0 && (unsigned int)allocation < (unsigned int)state->unknown_04) {
                func_8001F378(allocation);
            }
            index++;
            entry++;
        } while (index < 16);
    }
}

// FUNCTION: FREE.BIN:0x8005B644
int func_8005B644(void)
{
    int i;
    int special;
    int player;
    int offset;
    int index8, index4;
    int size;
    int y;
    int selected;
    int first = D_800A3C14[0];
    int mode = D_800A3C14[10];
    CVECTOR color = D_8009618C;
    CVECTOR *color_ptr;

    for (i = 0; i < 2; i++) {
        D_800A39C8[i] = func_8001F1A0(0x4924);
        D_8009DE68[i] = func_8001F1A0(0x1b8);
        if (D_800A39C8[i] == 0) goto fail;
        if (D_8009DE68[i] == 0) return 0;
        color_ptr = 0;
        if (D_800A3C14[10] == 6) color_ptr = &color;
        D_800A39C8[i]->effects = func_8007A78C(8, color_ptr);
        func_8007B250(D_800A39C8[i]->effects);
        D_800A39C8[i]->buffer_1f4 = D_8009DEF4 + i * 0x1288;
        D_800A39C8[i]->buffer_1f8 = D_8009DEF4 + 0x300 + i * 0x1288;
        D_800A39C8[i]->buffer_1fc = D_8009DEF4 + 0xd00 + i * 0x1288;
        player = i != 0;
        if (i == 0) special = -(first == 6);
        else { special = D_800A3C14[5]; special = -(special == 6); }
        func_80064D78((unsigned char *)D_800A39C8[i] + 0x1e4,
                      (unsigned char *)D_800A39C8[i] + 0xc60, player, special);
    }
    i = 0;
    size = 0x20c0;
    offset = 0;
    for (i = 0; i < 1; i++) {
        *(void **)((unsigned char *)&D_800A28BC + offset) = func_8001F1A0(size);
        if (*(void **)((unsigned char *)&D_800A28BC + offset) == 0) return 0;
        *(void **)((unsigned char *)&D_800A28C0 + offset) = func_8001F1A0(size);
        if (*(void **)((unsigned char *)&D_800A28C0 + offset) == 0) goto fail;
        offset += 8;
    }
    D_800A28DC = func_8001F1A0(0x50);
    if (D_800A28DC == 0) goto fail;
    index4 = (short)mode;
    index8 = index4 * 8;
    index4 *= 4;
    D_800A28EC = mode;
    y = *(short *)((unsigned char *)D_8009823E + index4);
    func_80079408(D_800981C0[index8], D_800981C1[index8],
                  D_800981C2[index8], *(short *)((unsigned char *)D_8009823C + index4), y);
    return -1;
fail:
    return 0;
}

// FUNCTION: FREE.BIN:0x8005B8C4
void func_8005B8C4(void)
{
    int i;
    int offset;

    for (i = 0; i < 2; i++) {
        func_8007B2D8(D_800A39C8[i]->effects);
        func_8001F378(D_8009DE68[i]);
        func_8001F378(D_800A39C8[i]);
    }
    offset = 0;
    do {
        func_8001F378(*(void **)((unsigned char *)&D_800A28BC + offset));
        func_8001F378(*(void **)((unsigned char *)&D_800A28C0 + offset));
        offset += 8;
    } while (offset < 1);
    func_8001F378(D_800A28DC);
    func_8007A218();
}

// FUNCTION: FREE.BIN:0x8005B98C
void func_8005B98C(void)
{
    int active;
    int offset;
    GsOT *ot;
    GsOT **current;
    int i;

    offset = GsGetActiveBuff();
    active = offset;
    offset *= 4;
    current = &D_800A3BC4;
    i = 0;
    func_8002F750(*(PACKET **)((unsigned char *)D_800A28D0 + offset));
    offset = (offset + active) * 4;
    ot = (GsOT *)((unsigned char *)D_800A2894 + offset);
    for (i = 0; i < 1; i++) {
        current[i] = &ot[i * 2];
        ClearOTagR((u_long *)ot[i * 2].org, 0x800);
    }
}

// FUNCTION: FREE.BIN:0x8005BA24
unsigned int func_8005BA24(unsigned int value, int mode)
{
    switch (mode) {
    case 0:
        D_8009827C = value;
        break;
    case 1:
        if (D_8009827C < ~value)
            D_8009827C += value;
        break;
    }
    return D_8009827C;
}

// FUNCTION: FREE.BIN:0x8005BAC4
void func_8005BAC4(int value)
{
    if (value >= 0 && value != 1) {
        D_8009DE64 = value;
    }
}

// FUNCTION: FREE.BIN:0x8005BAE4
void func_8005BAE4(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_800A28F0.r0 = intensity;
        D_800A28F0.g0 = intensity;
        D_800A28F0.b0 = intensity;
        *(TILE *)D_80058ACC = D_800A28F0;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80094DF4(&ot->org[3], &D_800A2910);
    }
}

// FUNCTION: FREE.BIN:0x8005BBBC
void func_8005BBBC(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_800A2900.r0 = intensity;
        D_800A2900.g0 = intensity;
        D_800A2900.b0 = intensity;
        *(TILE *)D_80058ACC = D_800A2900;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80094DF4(&ot->org[3], &D_800A291C);
    }
}

// FUNCTION: FREE.BIN:0x8005BC94
void func_8005BC94(int mode)
{
    switch (mode) {
    case 1:
        D_800A28C4.vx = D_80058E10 / 4;
        D_800A28C4.vy = D_80058E18 / 2;
        D_800A28C8 = D_80058E10 * 3 / 4;
        D_800A28CA = D_80058E18 / 2;
        D_800A28C8 = 0;
        D_800A28CA = 0;
        D_800A28CC = D_80058E10 / 2;
        D_800A28CE = D_80058E18;
        (*(unsigned short *)&D_800A28D0[0]) = D_80058E10 / 2;
        (*((short *)&D_800A28D0[0] + 1)) = 0;
        (*(DVECTOR *)&D_800A28D0[1]).vx = D_80058E10 / 2;
        (*(DVECTOR *)&D_800A28D0[1]).vy = D_80058E18;
        break;
    case 2:
        D_800A28C4.vx = D_80058E10 / 2;
        D_800A28C4.vy = D_80058E18 / 4;
        D_800A28C8 = D_80058E10 / 2;
        D_800A28CA = D_80058E18 * 3 / 4;
        D_800A28C8 = 0;
        D_800A28CA = 0;
        D_800A28CC = D_80058E10;
        D_800A28CE = D_80058E18 / 2;
        (*(unsigned short *)&D_800A28D0[0]) = 0;
        (*((short *)&D_800A28D0[0] + 1)) = D_80058E18 / 2;
        (*(DVECTOR *)&D_800A28D0[1]).vx = D_80058E10;
        (*(DVECTOR *)&D_800A28D0[1]).vy = D_80058E18 / 2;
        break;
    default:
        D_800A28C8 = 0;
        D_800A28CA = 0;
        D_800A28C4.vx = D_80058E10 / 2;
        D_800A28C4.vy = D_80058E18 / 2;
        D_800A28CC = D_80058E10;
        D_800A28CE = D_80058E18;
        break;
    }
}

// FUNCTION: FREE.BIN:0x8005D4BC
void func_8005D4BC(int from, int to, int mode)
{
    int result[2];
    int player;
    int offset;
    int color_offset;
    GsOT **initial;
    GsOT **current;
    RECT *clip;
    GsOT *ot;

    initial = &D_800A3BC4;
    func_8005EE68(*initial, D_800A39C8[0], from, to);
    result[0] = func_8005D684(*initial, 0, from, to, mode);
    if (from == to) func_80080E90();
    if (to == 3 && *(short *)((unsigned char *)D_800A39C8[0] + 0x96) == 0) {
        D_8009DE64 = 2;
    }
    VSync(D_8009DE64);
    ResetGraph(1);
    GsSwapDispBuff();
    player = 0;
    current = &D_800A3BC4;
    offset = 0;
    do {
        GsSetOffset(*(short *)((unsigned char *)&D_800A28C4.vx + offset),
                    *(short *)((unsigned char *)&D_800A28C4.vy + offset));
        clip = (RECT *)(&D_800A28C8 + player * 4);
        GsSetClip(clip);
        if (*(int *)((unsigned char *)result + offset) == -1) {
            color_offset = D_800A28EC * 8;
            GsSortClear(D_800981BC[color_offset], D_800981BD[color_offset],
                        D_800981BE[color_offset], D_800A3BC4);
        } else {
            func_8005DAB0(*current, player, clip, 0, 0, 0);
        }
        ot = *current;
        current++;
        offset += 4;
        player++;
        DrawOTag((u_long *)(ot->org + 0x7ff));
    } while (player < 1);
    func_80016748();
    func_80016AEC();
}
