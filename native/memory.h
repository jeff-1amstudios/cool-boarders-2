#ifndef CB2_NATIVE_MEMORY_H
#define CB2_NATIVE_MEMORY_H

#include <stddef.h>
#include <stdint.h>

/* gpu_ot_end in the resident SDK data. */
#define CB_GPU_OT_ADDRESS UINT32_C(0x8004E10C)
#define CB_GPU_OT_TAG     UINT32_C(0x04FFFFFF)

#define CB_RAM_BASE     UINT32_C(0x80000000)
#define CB_RAM_SIZE     UINT32_C(0x00200000)
#define CB_SCRATCH_BASE UINT32_C(0x1f800000)
#define CB_SCRATCH_SIZE UINT32_C(0x400)

/* Returns zero on success. Destroy invalidates all translated pointers. */
int cb_memory_init(void);
void cb_memory_destroy(void);

/* Translate a contiguous guest span. Only zero-length conversions accept
 * NULL or -1. Reverse translation canonicalizes RAM addresses to KSEG0. */
void *cb_ptr(uint32_t addr, size_t size);
uint32_t cb_addr(const void *p);
uint32_t cb_read32(uint32_t addr);
void cb_write32(uint32_t addr, uint32_t value);

/* Reserve guest-visible locals. Pop using the address from the last push. */
uint32_t cb_stack_push(size_t size);
void cb_stack_pop(uint32_t address);
uint32_t cb_stack_mark(void);
void cb_stack_restore(uint32_t depth);

/* Ordering tables use physical links in the low 24 bits of a packet tag. */
#define CB_OT_END UINT32_C(0x00ffffff)

static inline uint32_t cb_ot_tag(uint32_t next, uint8_t words)
{
    return (next & CB_OT_END) | ((uint32_t)words << 24);
}

static inline uint32_t cb_ot_next(uint32_t tag)
{
    return tag & CB_OT_END;
}

static inline uint8_t cb_ot_words(uint32_t tag)
{
    return (uint8_t)(tag >> 24);
}

/* Insert a packet after the given tag, preserving both payload counts. */
void cb_ot_link(uint32_t tag_addr, uint32_t packet_addr);

#endif
