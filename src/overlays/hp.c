#include "hp.h"

extern int func_8001F378(void *allocation);
extern int D_800570E0;

extern void func_8007A41C(void *allocation);
extern void func_8007935C(void);
extern HpCleanupResource *D_8009B878;
extern void *D_80099494;
extern void *D_8009A74C;
extern void *D_8009A750;
extern void *D_8009A76C;

extern void func_8002F750(PACKET *work_base);
extern PACKET *D_8009A760[2];
extern GsOT D_8009A724[2];
extern GsOT *D_8009BA6C;

extern unsigned int D_80093830;

extern int D_80099490;

extern PACKET *D_80058ACC;
extern TILE D_8009A780;
extern DR_MODE D_8009A7A0;
extern void func_800904FC(GsOT_TAG *tag, DR_MODE *mode);

extern TILE D_8009A790;
extern DR_MODE D_8009A7AC;

extern int D_80058E10;
extern int D_80058E18;
extern DVECTOR D_8009A754;
extern short D_8009A758;
extern short D_8009A75A;
extern short D_8009A75C;
extern short D_8009A75E;

// FUNCTION: HP.BIN:0x8005AEB8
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

// FUNCTION: HP.BIN:0x8005B6F0
void func_8005B6F0(void)
{
    HpCleanupResource **resource;
    void **companion;
    int index;
    int offset;

    index = 0;
    resource = &D_8009B878;
    companion = &D_80099494;
    do {
        index++;
        func_8007A41C((*resource)->allocation);
        func_8001F378(*companion++);
        func_8001F378(*resource++);
    } while (index < 1);

    offset = 0;
    do {
        func_8001F378(*(void **)((unsigned char *)&D_8009A74C + offset));
        func_8001F378(*(void **)((unsigned char *)&D_8009A750 + offset));
        offset += 8;
    } while (offset < 1);

    func_8001F378(D_8009A76C);
    func_8007935C();
}

// FUNCTION: HP.BIN:0x8005B7B4
void func_8005B7B4(void)
{
    GsOT *ot;
    int buffer;
    GsOT **current;
    int index;

    buffer = GsGetActiveBuff();
    func_8002F750(D_8009A760[buffer]);
    index = 0;
    current = &D_8009BA6C;
    ot = &D_8009A724[buffer];
    do {
        *current++ = ot;
        ClearOTagR((u_long *)ot->org, 0x800);
        ot += 2;
        index++;
    } while (index < 1);
}

// FUNCTION: HP.BIN:0x8005B84C
unsigned int func_8005B84C(unsigned int value, int mode)
{
    switch (mode) {
    case 0:
        D_80093830 = value;
        break;
    case 1:
        if (D_80093830 < ~value)
            D_80093830 += value;
        break;
    }
    return D_80093830;
}

// FUNCTION: HP.BIN:0x8005B8EC
void func_8005B8EC(int value)
{
    if (value >= 0 && value != 1) {
        D_80099490 = value;
    }
}

// FUNCTION: HP.BIN:0x8005B90C
void func_8005B90C(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8009A780.r0 = intensity;
        D_8009A780.g0 = intensity;
        D_8009A780.b0 = intensity;
        *(TILE *)D_80058ACC = D_8009A780;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_800904FC(&ot->org[3], &D_8009A7A0);
    }
}

// FUNCTION: HP.BIN:0x8005B9E4
void func_8005B9E4(GsOT *ot, unsigned char intensity)
{
    if (intensity != 0) {
        D_8009A790.r0 = intensity;
        D_8009A790.g0 = intensity;
        D_8009A790.b0 = intensity;
        *(TILE *)D_80058ACC = D_8009A790;
        ((GsOT_TAG *)D_80058ACC)->p = ot->org[3].p;
        ot->org[3].p = (unsigned long)D_80058ACC;
        D_80058ACC += sizeof(TILE);
        func_800904FC(&ot->org[3], &D_8009A7AC);
    }
}

// FUNCTION: HP.BIN:0x8005BABC
void func_8005BABC(int mode)
{
    switch (mode) {
    case 1:
        D_8009A754.vx = D_80058E10 / 4;
        D_8009A754.vy = D_80058E18 / 2;
        D_8009A758 = D_80058E10 * 3 / 4;
        D_8009A75A = D_80058E18 / 2;
        D_8009A758 = 0;
        D_8009A75A = 0;
        D_8009A75C = D_80058E10 / 2;
        D_8009A75E = D_80058E18;
        (*(unsigned short *)&D_8009A760[0]) = D_80058E10 / 2;
        ((short *)&D_8009A760[0])[1] = 0;
        (*(DVECTOR *)&D_8009A760[1]).vx = D_80058E10 / 2;
        (*(DVECTOR *)&D_8009A760[1]).vy = D_80058E18;
        break;
    case 2:
        D_8009A754.vx = D_80058E10 / 2;
        D_8009A754.vy = D_80058E18 / 4;
        D_8009A758 = D_80058E10 / 2;
        D_8009A75A = D_80058E18 * 3 / 4;
        D_8009A758 = 0;
        D_8009A75A = 0;
        D_8009A75C = D_80058E10;
        D_8009A75E = D_80058E18 / 2;
        (*(unsigned short *)&D_8009A760[0]) = 0;
        ((short *)&D_8009A760[0])[1] = D_80058E18 / 2;
        (*(DVECTOR *)&D_8009A760[1]).vx = D_80058E10;
        (*(DVECTOR *)&D_8009A760[1]).vy = D_80058E18 / 2;
        break;
    default:
        D_8009A758 = 0;
        D_8009A75A = 0;
        D_8009A754.vx = D_80058E10 / 2;
        D_8009A754.vy = D_80058E18 / 2;
        D_8009A75C = D_80058E10;
        D_8009A75E = D_80058E18;
        break;
    }
}
