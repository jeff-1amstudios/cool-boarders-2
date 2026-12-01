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
