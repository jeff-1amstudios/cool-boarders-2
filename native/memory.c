#if defined(__linux__)
#define _DEFAULT_SOURCE
#endif
#include "memory.h"
#ifdef _WIN32
#include <windows.h>
#else
#include <sys/mman.h>
#endif

#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>

/* The heap ends at 0x801f1e00. BDEDIT stores a palette and two planes
 * above it through 0x801f3fff. The executable header supplies initial SP. */
#define STACK_BOTTOM UINT32_C(0x801f4000)
#define STACK_TOP    UINT32_C(0x801ffff0)
#define STACK_ALIGN  16u

static uint8_t *ram;
static uint8_t *scratch;
/* Host bookkeeping keeps guest-visible memory free of allocator metadata. */
static uint32_t stack_frames[(STACK_TOP - STACK_BOTTOM) / STACK_ALIGN];
static size_t stack_depth;

static _Noreturn void fault(const char *reason, uint32_t addr, size_t size)
{
    fprintf(stderr, "PS1 memory: %s at 0x%08" PRIx32 " (%zu bytes)\n", reason, addr, size);
    abort();
}

/* Pointers are ordinary host pointers. Keep their low word equal to the
 * address in a PS1 packet or file so the original casts, tag bitfields
 * and SDK calls retain their exact values. Request only the two regions
 * we use. Never replace an existing mapping at a candidate address. */
static void *map_region(uintptr_t address, size_t size)
{
#ifdef _WIN32
    return VirtualAlloc((void *)address, size, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
#else
    void *p = mmap((void *)address, size, PROT_READ | PROT_WRITE,
                   MAP_ANON | MAP_PRIVATE, -1, 0);
    if (p == MAP_FAILED) return NULL;
    if ((uintptr_t)p == address) return p;
    munmap(p, size);
    return NULL;
#endif
}

static void unmap_region(void *p, size_t size)
{
    if (!p) return;
#ifdef _WIN32
    (void)size;
    VirtualFree(p, 0, MEM_RELEASE);
#else
    munmap(p, size);
#endif
}

int cb_memory_init(void)
{
    if (ram)
        return 0;
    for (uintptr_t bank = 8; bank < 256; ++bank) {
        uintptr_t base = bank << 32;
        ram = map_region(base + CB_RAM_BASE, CB_RAM_SIZE);
        if (!ram) continue;
        scratch = map_region(base + CB_SCRATCH_BASE, CB_SCRATCH_SIZE);
        if (scratch) break;
        unmap_region(ram, CB_RAM_SIZE);
        ram = NULL;
    }
    if (!ram || !scratch) {
        cb_memory_destroy();
        return -1;
    }
    cb_write32(CB_GPU_OT_ADDRESS, CB_GPU_OT_TAG);
    return 0;
}

void cb_memory_destroy(void)
{
    unmap_region(ram, CB_RAM_SIZE);
    unmap_region(scratch, CB_SCRATCH_SIZE);
    ram = scratch = NULL;
    stack_depth = 0;
}

void *cb_ptr(uint32_t addr, size_t size)
{
    if (addr == 0 || addr == UINT32_MAX) {
        if (size)
            fault("sentinel dereference", addr, size);
        return addr ? (void *)UINTPTR_MAX : NULL;
    }
    if (!ram)
        fault("uninitialized", addr, size);

    /* Only translate physical, cached and uncached direct segments. Do
     * not turn arbitrary high bits, heap overruns or I/O into RAM aliases. */
    uint32_t segment = addr >> 29;
    if (segment != 0 && segment != 4 && segment != 5)
        fault("invalid segment", addr, size);
    uint32_t offset = addr & UINT32_C(0x1fffffff);
    if (offset < CB_RAM_SIZE && size <= CB_RAM_SIZE - offset)
        return ram + offset;
    if (offset >= CB_SCRATCH_BASE) {
        offset -= CB_SCRATCH_BASE;
        if (offset < CB_SCRATCH_SIZE && size <= CB_SCRATCH_SIZE - offset)
            return scratch + offset;
    }
    fault("unmapped span", addr, size);
}

uint32_t cb_addr(const void *p)
{
    if (!p)
        return 0;
    uintptr_t value = (uintptr_t)p;
    if (value == UINTPTR_MAX)
        return UINT32_MAX;
    if (ram && value - (uintptr_t)ram < CB_RAM_SIZE)
        return CB_RAM_BASE + (uint32_t)(value - (uintptr_t)ram);
    if (scratch && value - (uintptr_t)scratch < CB_SCRATCH_SIZE)
        return CB_SCRATCH_BASE + (uint32_t)(value - (uintptr_t)scratch);
    fprintf(stderr, "PS1 memory: host pointer %p outside guest storage\n", p);
    abort();
}

uint32_t cb_read32(uint32_t addr)
{
    const uint8_t *p = cb_ptr(addr, 4);
    return p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

void cb_write32(uint32_t addr, uint32_t value)
{
    uint8_t *p = cb_ptr(addr, 4);
    p[0] = (uint8_t)value;
    p[1] = (uint8_t)(value >> 8);
    p[2] = (uint8_t)(value >> 16);
    p[3] = (uint8_t)(value >> 24);
}

uint32_t cb_stack_push(size_t size)
{
    uint32_t sp = stack_depth ? stack_frames[stack_depth - 1] : STACK_TOP;
    if (!ram || !size || size > sp - STACK_BOTTOM)
        fault("invalid stack allocation", sp, size);
    sp = (sp - (uint32_t)size) & ~(STACK_ALIGN - 1);
    stack_frames[stack_depth++] = sp;
    return sp;
}

void cb_stack_pop(uint32_t address)
{
    if (!stack_depth || stack_frames[stack_depth - 1] != address)
        fault("out-of-order stack release", address, 0);
    stack_depth--;
}

void cb_ot_link(uint32_t tag_addr, uint32_t packet_addr)
{
    uint32_t tag = cb_read32(tag_addr);
    uint32_t packet = cb_read32(packet_addr);
    if ((tag_addr & 3) || (tag_addr & UINT32_C(0x1fffffff)) >= CB_RAM_SIZE)
        fault("invalid ordering table", tag_addr, 4);
    if ((packet_addr & 3) || (packet_addr & UINT32_C(0x1fffffff)) >= CB_RAM_SIZE ||
        cb_ot_next(packet_addr) == cb_ot_next(tag_addr))
        fault("invalid packet", packet_addr, 4);
    cb_ptr(packet_addr, 4u * (1u + cb_ot_words(packet)));
    cb_write32(packet_addr, cb_ot_tag(tag, cb_ot_words(packet)));
    cb_write32(tag_addr, cb_ot_tag(packet_addr, cb_ot_words(tag)));
}

uint32_t cb_stack_mark(void)
{
    return (uint32_t)stack_depth;
}

void cb_stack_restore(uint32_t depth)
{
    if (depth > stack_depth) fault("invalid frame", 0, depth);
    stack_depth = depth;
}
