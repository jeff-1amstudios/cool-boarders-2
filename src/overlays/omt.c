#include "omt.h"

extern int func_8001F378(void *allocation);
extern int D_800570E0;

extern void func_800794A4(void *allocation);
extern void func_800783E4(void);
extern OmtPlayerResources *D_8009BD38;
extern void *D_80099984;
extern void *D_8009AC3C;
extern void *D_8009AC40;
extern void *D_8009AC5C;

extern void func_8002F750(PACKET *work_base);
extern PACKET *D_8009AC50[2];
extern GsOT D_8009AC14[2];
extern GsOT *D_8009BF2C;

extern unsigned int D_80093D88;

extern int D_80099980;

extern PACKET *D_80058ACC;
extern TILE D_8009AC70;
extern DR_MODE D_8009AC90;
extern void func_800908F8(GsOT_TAG *tag, DR_MODE *mode);

extern TILE D_8009AC80;
extern DR_MODE D_8009AC9C;

extern int D_80058E10;
extern int D_80058E18;
extern DVECTOR D_8009AC44;
extern short D_8009AC48;
extern short D_8009AC4A;
extern short D_8009AC4C;
extern short D_8009AC4E;

extern void func_8005E9C8(GsOT *ot, OmtPlayerResources *player, int mode, int next_mode);
extern int func_8005D394(GsOT *ot, int player, int mode, int next_mode, int value);
extern void func_8007F05C(void);
extern void func_8005D7B8(GsOT *ot, int player, RECT *clip, unsigned char r, unsigned char g, unsigned char b);
extern void func_80016748(void);
extern void func_80016AEC(void);
extern short D_8009AC6C;
extern unsigned char D_80093CC8;
extern unsigned char D_80093CC9;
extern unsigned char D_80093CCA;

// FUNCTION: OMT.BIN:0x8005AEB8
void func_8005AEB8(FileLoadState *state)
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

// FUNCTION: OMT.BIN:0x8005B6F4
void func_8005B6F4(void)
{
    OmtPlayerResources **player;
    void **allocation;
    int index;
    int offset;

    index = 0;
    player = &D_8009BD38;
    allocation = &D_80099984;
    do {
        index++;
        func_800794A4((*player)->allocation_490c);
        func_8001F378(*allocation++);
        func_8001F378(*player++);
    } while (index < 1);

    offset = 0;
    do {
        func_8001F378(*(void **)((unsigned char *)&D_8009AC3C + offset));
        func_8001F378(*(void **)((unsigned char *)&D_8009AC40 + offset));
        offset += 8;
    } while (offset < 1);
    func_8001F378(D_8009AC5C);
    func_800783E4();
}

// FUNCTION: OMT.BIN:0x8005B7B8
void func_8005B7B8(void)
{
    int buffer;
    GsOT *table;
    GsOT **destination;
    int index;

    buffer = GsGetActiveBuff();
    func_8002F750(D_8009AC50[buffer]);
    table = &D_8009AC14[buffer];
    destination = &D_8009BF2C;
    index = 0;
    do {
        destination[index] = &table[index * 2];
        ClearOTagR((u_long *)table[index * 2].org, 0x800);
        index++;
    } while (index < 1);
}

// FUNCTION: OMT.BIN:0x8005B850
unsigned int func_8005B850(unsigned int value, int mode)
{
    switch (mode) {
    case 0:
        D_80093D88 = value;
        break;
    case 1:
        if (D_80093D88 < ~value)
            D_80093D88 += value;
        break;
    }
    return D_80093D88;
}

// FUNCTION: OMT.BIN:0x8005B8F0
void func_8005B8F0(int value)
{
    if (value >= 0 && value != 1) {
        D_80099980 = value;
    }
}

// FUNCTION: OMT.BIN:0x8005B910
void func_8005B910(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8009AC70.r0 = intensity;
        D_8009AC70.g0 = intensity;
        D_8009AC70.b0 = intensity;
        *(TILE *)D_80058ACC = D_8009AC70;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_800908F8(&ot->org[3], &D_8009AC90);
    }
}

// FUNCTION: OMT.BIN:0x8005B9E8
void func_8005B9E8(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8009AC80.r0 = intensity;
        D_8009AC80.g0 = intensity;
        D_8009AC80.b0 = intensity;
        *(TILE *)D_80058ACC = D_8009AC80;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_800908F8(&ot->org[3], &D_8009AC9C);
    }
}

// FUNCTION: OMT.BIN:0x8005BAC0
void func_8005BAC0(int mode)
{
    switch (mode) {
    case 1:
        D_8009AC44.vx = D_80058E10 / 4;
        D_8009AC44.vy = D_80058E18 / 2;
        D_8009AC48 = D_80058E10 * 3 / 4;
        D_8009AC4A = D_80058E18 / 2;
        D_8009AC48 = 0;
        D_8009AC4A = 0;
        D_8009AC4C = D_80058E10 / 2;
        D_8009AC4E = D_80058E18;
        (*(unsigned short *)&D_8009AC50) = D_80058E10 / 2;
        ((DVECTOR *)&D_8009AC50)[0].vy = 0;
        ((DVECTOR *)&D_8009AC50)[1].vx = D_80058E10 / 2;
        ((DVECTOR *)&D_8009AC50)[1].vy = D_80058E18;
        break;
    case 2:
        D_8009AC44.vx = D_80058E10 / 2;
        D_8009AC44.vy = D_80058E18 / 4;
        D_8009AC48 = D_80058E10 / 2;
        D_8009AC4A = D_80058E18 * 3 / 4;
        D_8009AC48 = 0;
        D_8009AC4A = 0;
        D_8009AC4C = D_80058E10;
        D_8009AC4E = D_80058E18 / 2;
        (*(unsigned short *)&D_8009AC50) = 0;
        ((DVECTOR *)&D_8009AC50)[0].vy = D_80058E18 / 2;
        ((DVECTOR *)&D_8009AC50)[1].vx = D_80058E10;
        ((DVECTOR *)&D_8009AC50)[1].vy = D_80058E18 / 2;
        break;
    default:
        D_8009AC48 = 0;
        D_8009AC4A = 0;
        D_8009AC44.vx = D_80058E10 / 2;
        D_8009AC44.vy = D_80058E18 / 2;
        D_8009AC4C = D_80058E10;
        D_8009AC4E = D_80058E18;
        break;
    }
}

// FUNCTION: OMT.BIN:0x8005D1CC
void func_8005D1CC(int mode, int next_mode, int value)
{
    int result[2];
    int index;
    int offset;
    int color_offset;
    RECT *clip;
    GsOT *ot;
    GsOT **tables;
    GsOT **initial_tables;

    initial_tables = &D_8009BF2C;
    func_8005E9C8(*initial_tables, D_8009BD38, mode, next_mode);
    result[0] = func_8005D394(*initial_tables, 0, mode, next_mode, value);
    if (mode == next_mode) {
        func_8007F05C();
    }
    if (next_mode == 3 && *(short *)(D_8009BD38->unknown_0000 + 0x96) == 0) {
        D_80099980 = 2;
    }
    VSync(D_80099980);
    index = 0;
    tables = &D_8009BF2C;
    offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(*(short *)((unsigned char *)&D_8009AC44.vx + offset),
                    *(short *)((unsigned char *)&D_8009AC44.vy + offset));
        clip = (RECT *)(&D_8009AC48 + index * 4);
        GsSetClip(clip);
        if (*(int *)((unsigned char *)result + offset) == -1) {
            color_offset = D_8009AC6C * 8;
            GsSortClear((&D_80093CC8)[color_offset], (&D_80093CC9)[color_offset],
                        (&D_80093CCA)[color_offset], D_8009BF2C);
        } else {
            func_8005D7B8(*tables, index, clip, 0, 0, 0);
        }
        ot = *tables;
        tables++;
        offset += 4;
        index++;
        DrawOTag((u_long *)(ot->org + 0x7ff));
    } while (index < 1);
    func_80016748();
    func_80016AEC();
}
