#ifndef CB2_NATIVE_GAME_H
#define CB2_NATIVE_GAME_H
#include "memory.h"
#include "cop2.h"

/* MinGW headers can hide Clang's pointer-width keyword. */
#if defined(_WIN32) && defined(__ptr32)
#undef __ptr32
#endif

uint32_t cb_mark(uint32_t address);
void cb_restore(uint32_t mark);
void cb_break(void);

static inline void cb_leave(uint32_t *mark)
{
    cb_restore(*mark);
}

/* A frame advances the CD polling budget and restores guest stack space
 * on every return. Each declaration gets one slot, even inside a loop. */
#define GAME_FRAME(address, slots) \
    uint32_t cb_frame __attribute__((cleanup(cb_leave))) = cb_mark(address); \
    uint32_t cb_locals[(slots) ? (slots) : 1] = {0};

static inline void *cb_local(uint32_t *slot, size_t size)
{
    if (!*slot) *slot = cb_stack_push(size);
    return cb_ptr(*slot, size);
}
#define GAME_LOCAL(name, index) \
    __typeof__(name) *cb_slot_##name = cb_local(&cb_locals[index], sizeof(name));
#define GAME_COPY(name, index) \
    GAME_LOCAL(name, index) \
    __builtin_memcpy(cb_slot_##name, &name, sizeof(name));

/* SBC2 0x8006094C can read order[8] as selected[0] for the last player.
 * Preserve the six arrays in their original contiguous frame. */
#define GAME_RANK_FRAME uint32_t cb_ranking = cb_stack_push(128);
#define GAME_RANK_LOCAL(name, offset) \
    __typeof__(name) *cb_slot_##name = cb_ptr(cb_ranking + (offset), sizeof(name));
#define GAME_VAR(name) (*cb_slot_##name)

/* The comma expression drops the stored address-space qualifier so the
 * result of GAME_LOAD is a full-width pointer to the mapped data. */
#define GAME_GLOBAL(name) (*(__typeof__(name) *)cb_ptr(CB_ADDR_##name, 1))
#define GAME_LOAD(p) ((__typeof__((void)0, *(p)) *)cb_pointer((uintptr_t)(p)))
/* A physical address of zero denotes the start of PS1 RAM in these tables. */
#define GAME_RAM(p) ((__typeof__((void)0, *(p)) *)cb_ptr((uint32_t)(uintptr_t)(p) ?: CB_RAM_BASE, 1))
static inline void *cb_pointer(uintptr_t p)
{
    uint32_t address = (uint32_t)p;
    /* Animation cursors can hold an out-of-range word until the frame
     * index is checked. Only promote actual addresses into the host map. */
    if (address - CB_RAM_BASE <= CB_RAM_SIZE ||
        address - CB_SCRATCH_BASE <= CB_SCRATCH_SIZE)
        return cb_ptr(address, 0);
    return (void *)(uintptr_t)address;
}
#endif
