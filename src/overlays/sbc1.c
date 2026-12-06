#include "sbc1.h"
#include "bp.h"

extern void func_8001BF08(void);
extern void SpuSetKey(long on_off, unsigned long voices);
extern void func_800839D0(void *data);
extern void func_80012770(int width, int height);
extern int func_80062494(FileLoadState *state, int mode);
extern void func_80015C8C(int pitch, unsigned long voices, int sample, int volume);
extern int func_8001EC78(void *data);
extern int DrawSync(int mode);
extern void func_8005AEB4(FileLoadState *state);
extern int func_8001C67C(unsigned int *state, int mode);
extern int func_8001C208(ModeAssetLoadState *state, short selection);
extern int func_8001C130(FileLoadState *state, short mode);
extern EndingSelectionView ending_selection_view;
extern short D_800570DC;
extern short D_80047CF8[10];
extern CardGameSettings *D_80090A08;
extern CardGameSettings *D_80090C38;
extern SbcSelectionState *D_80090C44;
extern volatile int *D_80090BFC;
extern CardGameRecord *D_800909F8;
extern int D_80090C34;

extern int func_8001F378(void *allocation);
extern int D_800570E0;

extern void func_8007A288(void *effects);
extern void func_800791C8(void);
extern BpPlayer *D_80090A00;
extern void *D_8008E670;
extern void *D_8008F928;
extern void *D_8008F92C;
extern void *D_8008F948;

extern void func_8002F750(PACKET *work_base);
extern PACKET *D_8008F93C[2];
extern GsOT D_8008F900[2];
extern GsOT *D_80090BF4;

extern unsigned int D_8008C3B0;

extern int D_8008E66C;

extern PACKET *D_80058ACC;
extern TILE D_8008F95C;
extern DR_MODE D_8008F97C;
extern void func_80089324(GsOT_TAG *tag, DR_MODE *mode);

extern TILE D_8008F96C;
extern DR_MODE D_8008F988;

extern int D_80058E10;
extern int D_80058E18;
extern DVECTOR D_8008F930;
extern short D_8008F934;
extern short D_8008F936;
extern short D_8008F938;
extern short D_8008F93A;

extern void func_8005E8A8(GsOT *ot, BpPlayer *player, int mode, int next_mode);
extern int func_8005D360(GsOT *ot, int player, int mode, int next_mode, int value);
extern void func_8007FE40(void);
extern void func_8005D784(GsOT *ot, int player, RECT *clip, unsigned char r, unsigned char g, unsigned char b);
extern void func_80016748(void);
extern void func_80016AEC(void);
extern short D_8008F958;
extern unsigned char D_8008C2F0;
extern unsigned char D_8008C2F1;
extern unsigned char D_8008C2F2;

// FUNCTION: SBC1.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    short saved_course;
    int result;
    void **assets;
    char *base;
    SbcSelectionState *selection;

    func_8001BF08();
    base = (char *)&ending_selection_view;
    D_80090C44 = (SbcSelectionState *)base;
    D_80090A08 = (CardGameSettings *)((char *)&ending_selection_view + 0x2C);
    D_80090C38 = (CardGameSettings *)((char *)&ending_selection_view + 0x46);
    D_80090BFC = (volatile int *)((char *)&ending_selection_view + 0x50);
    D_800909F8 = (CardGameRecord *)((char *)&ending_selection_view + 0x59C) + D_800570DC;
    SpuSetKey(0, 0x800000);
    assets = 0;
    if (D_80090C44->mode == 0) {
        assets = (void **)state->file_18;
        func_800839D0(assets);
        state->file_5c = 0;
    }
    func_80012770(320, 240);
    D_80090C34 = state->unknown_04;
    saved_course = D_80090C44->course;
    switch (D_80090C44->mode) {
    case 0:
    case 5:
        D_80090C44->course = 14;
        break;
    case 1:
        D_80090C44->course = D_80047CF8[D_80090C44->selection];
        break;
    case 2:
    case 3:
    case 4:
        selection = D_80090C44;
        if (saved_course != 10) {
            selection->course = D_80047CF8[saved_course];
        } else {
            selection->course = 0;
        }
        break;
    case 7:
        D_80090C44->course = 15;
        break;
    case 8:
        D_80090C44->course = 20;
        break;
    default:
        D_80090C44->course = 0;
        break;
    }
    result = func_80062494(state, 0);
    D_80090C44->course = saved_course;
    if (result < 5) {
        if (result >= 2) {
            goto handle;
        }
        goto reset;
    } else if (result != 5) {
        goto reset;
    }
    return 3;
handle:
    switch (D_80090C44->mode) {
    case 0:
        D_80090C44->mode = 1;
        func_80015C8C(0xDC9, 0x800000, 12, 192);
        func_8001EC78(assets[3]);
        DrawSync(0);
        func_8001EC78(assets[4]);
        DrawSync(0);
        func_8005AEB4(state);
        return func_8001C67C((unsigned int *)state, 2);
    case 1:
        func_80015C8C(0xDC9, 0x800000, 12, 192);
        D_80090C44->mode = 0;
        *D_80090BFC = *D_80090BFC + 1;
        if (result == 2) {
            func_8005AEB4(state);
            result = func_8001C67C((unsigned int *)state, 1);
            state->file_5c = 0;
            return result;
        }
        func_8001C208((ModeAssetLoadState *)state, result == 4);
        return 6;
    case 2: goto load_mode;
    case 3: goto load_mode;
    case 4: goto load_mode;
    case 5: goto load_mode;
    case 6: goto load_mode;
    case 7: goto load_mode;
    case 8: goto load_mode;
    default: goto load_mode;
    }
load_mode:
    func_8001C208((ModeAssetLoadState *)state, 0);
    return 3;
reset:
    func_8001BF08();
    func_8001C130(state, 1);
    return 3;
}

// FUNCTION: SBC1.BIN:0x8005AEB4
void func_8005AEB4(FileLoadState *state)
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

// FUNCTION: SBC1.BIN:0x8005B6B8
void func_8005B6B8(void)
{
    int index;
    int offset;
    BpPlayer **player;
    void **allocation;

    index = 0;
    player = &D_80090A00;
    allocation = &D_8008E670;
    do {
        index++;
        func_8007A288((*player)->effects);
        func_8001F378(*allocation++);
        func_8001F378(*player++);
    } while (index < 1);
    offset = 0;
    do {
        func_8001F378(*(void **)((char *)&D_8008F928 + offset));
        func_8001F378(*(void **)((char *)&D_8008F92C + offset));
        offset += 8;
    } while (offset < 1);
    func_8001F378(D_8008F948);
    func_800791C8();
}

// FUNCTION: SBC1.BIN:0x8005B77C
void func_8005B77C(void)
{
    GsOT *ot;
    int buffer = GsGetActiveBuff();
    GsOT **current;
    int index;
    GsOT_TAG *tags;

    func_8002F750(D_8008F93C[buffer]);
    index = 0;
    current = &D_80090BF4;
    ot = &D_8008F900[buffer];
    do {
        *current = ot;
        current++;
        tags = ot->org;
        ot += 2;
        index++;
        ClearOTagR((u_long *)tags, 0x800);
    } while (index < 1);
}

// FUNCTION: SBC1.BIN:0x8005B814
unsigned int func_8005B814(unsigned int value, int mode)
{
    switch (mode) {
    case 0:
        D_8008C3B0 = value;
        break;
    case 1:
        if (D_8008C3B0 < ~value)
            D_8008C3B0 += value;
        break;
    }
    return D_8008C3B0;
}

// FUNCTION: SBC1.BIN:0x8005B8B4
void func_8005B8B4(int value)
{
    if (value >= 0 && value != 1) {
        D_8008E66C = value;
    }
}

// FUNCTION: SBC1.BIN:0x8005B8D4
void func_8005B8D4(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8008F95C.r0 = intensity;
        D_8008F95C.g0 = intensity;
        D_8008F95C.b0 = intensity;
        *(TILE *)D_80058ACC = D_8008F95C;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80089324(&ot->org[3], &D_8008F97C);
    }
}

// FUNCTION: SBC1.BIN:0x8005B9AC
void func_8005B9AC(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8008F96C.r0 = intensity;
        D_8008F96C.g0 = intensity;
        D_8008F96C.b0 = intensity;
        *(TILE *)D_80058ACC = D_8008F96C;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_80089324(&ot->org[3], &D_8008F988);
    }
}

// FUNCTION: SBC1.BIN:0x8005BA84
void func_8005BA84(int mode)
{
    switch (mode) {
    case 1:
        D_8008F930.vx = D_80058E10 / 4;
        D_8008F930.vy = D_80058E18 / 2;
        D_8008F934 = D_80058E10 * 3 / 4;
        D_8008F936 = D_80058E18 / 2;
        D_8008F934 = 0;
        D_8008F936 = 0;
        D_8008F938 = D_80058E10 / 2;
        D_8008F93A = D_80058E18;
        ((DVECTOR *)D_8008F93C)[0].vx = D_80058E10 / 2;
        ((DVECTOR *)D_8008F93C)[0].vy = 0;
        ((DVECTOR *)D_8008F93C)[1].vx = D_80058E10 / 2;
        ((DVECTOR *)D_8008F93C)[1].vy = D_80058E18;
        break;
    case 2:
        D_8008F930.vx = D_80058E10 / 2;
        D_8008F930.vy = D_80058E18 / 4;
        D_8008F934 = D_80058E10 / 2;
        D_8008F936 = D_80058E18 * 3 / 4;
        D_8008F934 = 0;
        D_8008F936 = 0;
        D_8008F938 = D_80058E10;
        D_8008F93A = D_80058E18 / 2;
        ((DVECTOR *)D_8008F93C)[0].vx = 0;
        ((DVECTOR *)D_8008F93C)[0].vy = D_80058E18 / 2;
        ((DVECTOR *)D_8008F93C)[1].vx = D_80058E10;
        ((DVECTOR *)D_8008F93C)[1].vy = D_80058E18 / 2;
        break;
    default:
        D_8008F934 = 0;
        D_8008F936 = 0;
        D_8008F930.vx = D_80058E10 / 2;
        D_8008F930.vy = D_80058E18 / 2;
        D_8008F938 = D_80058E10;
        D_8008F93A = D_80058E18;
        break;
    }
}

// FUNCTION: SBC1.BIN:0x8005D1C4
void func_8005D1C4(int mode, int next_mode, int value)
{
    int player;
    GsOT **current;
    GsOT **base;
    int offset;
    int result[2];
    RECT *clip;
    int color;
    GsOT *ot;

    player = 0;
    base = &D_80090BF4;
    func_8005E8A8(*base, D_80090A00, mode, next_mode);
    result[0] = func_8005D360(*base, 0, mode, next_mode, value);
    if (mode == next_mode) {
        func_8007FE40();
    }
    VSync(D_8008E66C);
    current = base;
    offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(*(short *)((char *)&D_8008F930.vx + offset),
                    *(short *)((char *)&D_8008F930.vy + offset));
        clip = (RECT *)&D_8008F934 + player;
        GsSetClip(clip);
        if (*(int *)((char *)result + offset) == -1) {
            color = D_8008F958 * 8;
            GsSortClear((&D_8008C2F0)[color], (&D_8008C2F1)[color],
                        (&D_8008C2F2)[color], D_80090BF4);
        } else {
            func_8005D784(*current, player, clip, 0, 0, 0);
        }
        ot = *current++;
        offset += 4;
        player++;
        DrawOTag((u_long *)(ot->org + 0x7FF));
    } while (player < 1);
    func_80016748();
    func_80016AEC();
}
