#include "sbc2.h"

extern void func_8001BF08(void);
extern void SpuSetKey(long on_off, unsigned long voices);
extern void func_80086144(void *data);
extern void func_80012770(int width, int height);
extern int func_80064230(FileLoadState *state, int mode);
extern void func_80015C8C(int pitch, unsigned long voices, int sample, int volume);
extern int func_8001EC78(void *data);
extern int DrawSync(int mode);
extern void func_8005AEE0(FileLoadState *state);
extern int func_8001C67C(unsigned int *state, int mode);
extern int func_8001C208(ModeAssetLoadState *state, short selection);
extern int func_8001C130(FileLoadState *state, short mode);
extern int func_8001C3C4(AssetLoadState *state, short *selection);
extern void func_8001827C(void);
extern short D_80047CF8[10];
extern int D_80047D14;
extern SbcSelectionState *D_8009B7E4;
extern int D_8009B7CC;
extern short D_8009B7D4[3];

extern EndingSelectionView ending_selection_view;
extern short D_800570DC;
extern CardGameSettings *D_8009B5A0;
extern CardGameSettings *D_8009B7D0;
extern volatile int *D_8009B794;
extern CardGameRecord *D_8009B588;

extern int func_8001F378(void *allocation);
extern int D_800570E0;

// FUNCTION: SBC2.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    short saved_course;
    int result;
    void **assets;
    SbcSelectionState *selection;

    func_8001BF08();
    {
        char *base = (char *)&ending_selection_view;
        int selected;
        int record_index;
        do {
            record_index = D_800570DC;
            D_8009B5A0 = (CardGameSettings *)(base + 0x2C);
            D_8009B7D0 = (CardGameSettings *)(base + 0x46);
            D_8009B794 = (volatile int *)(base + 0x50);
            D_8009B588 = (CardGameRecord *)((char *)&ending_selection_view + 0x59C) + record_index;
        } while (0);
        selected = *D_8009B794;
        D_8009B7E4 = (SbcSelectionState *)base;
        assets = 0;
        if (selected == 0) {
            D_80047D14 = 0;
        }
    }
    SpuSetKey(0, 0x800000);
    if (D_8009B7E4->mode == 0) {
        assets = (void **)state->file_18;
        func_80086144(assets);
        state->file_5c = 0;
    }
    func_80012770(320, 240);
    D_8009B7CC = state->unknown_04;
    saved_course = D_8009B7E4->course;
    switch (D_8009B7E4->mode) {
    case 0:
    case 5:
        D_8009B7E4->course = 14;
        break;
    case 1:
        D_8009B7E4->course = D_80047CF8[D_8009B7E4->selection];
        break;
    case 2:
    case 3:
    case 4:
        selection = D_8009B7E4;
        if (saved_course != 10) {
            selection->course = D_80047CF8[saved_course];
        } else {
            selection->course = 0;
        }
        break;
    case 7:
        D_8009B7E4->course = 15;
        break;
    case 8:
        D_8009B7E4->course = 20;
        break;
    default:
        D_8009B7E4->course = 0;
        break;
    }
    result = func_80064230(state, 0);
    D_8009B7E4->course = saved_course;
    if (result < 5) {
        if (result >= 2) {
            goto handle;
        }
        goto reset;
    } else if (result != 5) {
        goto reset;
    }
    func_8001C3C4((AssetLoadState *)state, D_8009B7D4);
    return 6;
handle:
    switch (D_8009B7E4->mode) {
    case 0:
        D_8009B7E4->mode = 1;
        func_80015C8C(0xDC9, 0x800000, 12, 192);
        func_8001EC78(assets[3]);
        DrawSync(0);
        func_8001EC78(assets[4]);
        DrawSync(0);
        func_8005AEE0(state);
        return func_8001C67C((unsigned int *)state, 2);
    case 1:
        func_80015C8C(0xDC9, 0x800000, 12, 192);
        D_8009B7E4->mode = 0;
        *D_8009B794 = *D_8009B794 + 1;
        if (result == 2) {
            func_8005AEE0(state);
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
    goto finish;
reset:
    func_8001BF08();
    func_8001C130(state, 1);
finish:
    func_8001827C();
    return 3;
}

// FUNCTION: SBC2.BIN:0x8005AEE0
void func_8005AEE0(FileLoadState *state)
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
