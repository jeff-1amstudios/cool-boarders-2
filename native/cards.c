#include "cards.h"
#include "devices.h"
#include "memory.h"

#include <SDL3/SDL.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <psyq_internal.h>
#include <psxstack/psyq_names.h>
#include <psxstack/psyq/libapi.h>

/* This game uses bu00: exclusively. Keep the guest's file names inside
 * the card image. They never select a host path. */
enum { CARD_BYTES = 128 * 1024 };
static uint8_t image[CARD_BYTES], committed[CARD_BYTES];
static char path[4096];
static bool failed;

int psyq_trace_state;
int psyq_trace_decide(void) { return 0; }
void psyq_trace_printf(const char *fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    vfprintf(stderr, fmt, args);
    fputc('\n', stderr);
    va_end(args);
}

void port_unimplemented(const char *fn)
{
    fprintf(stderr, "Unsupported card operation %s\n", fn);
    abort();
}

void psyq_vsync_tick(void) { psyq_card_vsync(); }
void cb_cards_tick(void) { psyq_card_vsync(); }

void psyq_api_deliver(u32 desc, s32 spec)
{
    psx_DeliverEvent(desc, failed ? EvSpERROR : spec);
}

/* Exclusive creation also protects a card which exists but could not
 * be inspected, and prevents two writers from sharing a staging file. */
static bool create_image(const char *name)
{
#ifdef _WIN32
    wchar_t *wide = (wchar_t *)SDL_iconv_string("UTF-16LE", "UTF-8", name, strlen(name) + 1);
    FILE *file = wide ? _wfopen(wide, L"wbx") : NULL;
    SDL_free(wide);
#else
    FILE *file = fopen(name, "wbx");
#endif
    if (!file) return false;
    bool complete = fwrite(image, 1, CARD_BYTES, file) == CARD_BYTES;
    if (fclose(file) == 0 && complete) return true;
    SDL_RemovePath(name);
    return false;
}

/* psxstack's write callback has no return value. Detach on a failed
 * write and translate the pending completion into a BIOS error. */
static void persist(int slot)
{
    char temp[sizeof path + 5];
    snprintf(temp, sizeof temp, "%s.tmp", path);
    if (create_image(temp)) {
        size_t size = 0;
        void *disk = SDL_LoadFile(path, &size);
        bool unchanged = disk && size == CARD_BYTES && !memcmp(disk, committed, CARD_BYTES);
        SDL_free(disk);
        if (unchanged && SDL_RenamePath(temp, path)) {
            memcpy(committed, image, CARD_BYTES);
            return;
        }
        SDL_RemovePath(temp);
    }
    fprintf(stderr, "Card detached, image changed or cannot save %s\n", path);
    failed = true;
    psyq_mcrd_set_card(slot, NULL, NULL);
}

void cb_cards_init(int headless)
{
    const char *dir = getenv("CB2_CARD_DIR");
    if ((!dir && headless) || (dir && !strcmp(dir, "off"))) return;
    psyq_trace_state = getenv("CB2_CARD_TRACE") != NULL;
    char *pref = dir ? NULL : SDL_GetPrefPath("CB2", "Cool Boarders 2");
    if (!dir) dir = pref;
    const char *id = getenv("CB2_CONSOLE");
    const char *file = id && !strcmp(id, "2") ? "player2.mcd" : "player1.mcd";
    int n = dir && *dir && SDL_CreateDirectory(dir)
          ? snprintf(path, sizeof path, "%s/%s", dir, file) : -1;
    SDL_free(pref);
    if (n < 0 || (size_t)n >= sizeof path) {
        fprintf(stderr, "Card directory unavailable (%s)\n", SDL_GetError());
        return;
    }
    SDL_PathInfo info;
    if (!SDL_GetPathInfo(path, &info)) {
        psyq_mcrd_format_image(image);
        if (!create_image(path)) {
            fprintf(stderr, "Cannot create card %s\n", path);
            return;
        }
    } else {
        size_t size = 0;
        void *data = info.size == CARD_BYTES ? SDL_LoadFile(path, &size) : NULL;
        if (!data || size != CARD_BYTES) {
            fprintf(stderr, "Cannot read 128 KiB card %s\n", path);
            SDL_free(data);
            return;
        }
        memcpy(image, data, CARD_BYTES);
        SDL_free(data);
    }
    memcpy(committed, image, CARD_BYTES);
    psyq_card_reset();
    psyq_mcrd_set_card(0, image, persist);
    fprintf(stderr, "Memory card %s\n", path);
}

uint32_t psx_InitCARD(uint32_t mode) { InitCARD(mode); return 0; }
uint32_t psx_StartCARD(void) { return StartCARD(); }
uint32_t psx_StopCARD(void) { return StopCARD(); }
uint32_t psx__bu_init(void) { _bu_init(); return 0; }
uint32_t psx__card_info(uint32_t chan) { failed = false; return _card_info(chan); }
uint32_t psx__card_clear(uint32_t chan) { return _card_clear(chan); }
uint32_t psx__card_load(uint32_t chan) { return _card_load(chan); }

uint32_t psx_format(uint32_t device)
{
    if (!device) return 0;
    char *name = cb_ptr(device, 6);
    return memchr(name, 0, 6) && format(name) && !failed;
}

uint32_t cb_card_open(uint32_t addr, uint32_t mode)
{
    if (!addr || memcmp(cb_ptr(addr, 2), "bu", 2)) return UINT32_MAX;
    char *name = cb_ptr(addr, 26);
    if (!memchr(name, 0, 26)) return UINT32_MAX;
    int fd = psyq_api_open(name, mode);
    if (failed && fd >= 0) {
        psyq_api_close(fd);
        return UINT32_MAX;
    }
    return fd;
}

uint32_t psx_close(uint32_t fd) { return psyq_api_close(fd); }
uint32_t psx_lseek(uint32_t fd, uint32_t offset, uint32_t origin)
{
    return psyq_api_lseek(fd, offset, origin);
}

uint32_t cb_card_read(uint32_t fd, uint32_t data, uint32_t size)
{
    if (fd >= 16 || size > CARD_BYTES) return UINT32_MAX;
    return psyq_api_read(fd, cb_ptr(data, size), size);
}

uint32_t cb_card_write(uint32_t fd, uint32_t data, uint32_t size)
{
    if (fd >= 16 || size > CARD_BYTES) return UINT32_MAX;
    int n = psyq_api_write(fd, cb_ptr(data, size), size);
    return failed ? UINT32_MAX : (uint32_t)n;
}

/* The card units also export emulator save-state hooks, unused by CB2. */
void port_state_bytes(PortState *state, const char *tag, void *data, size_t size)
{
    (void)state;
    (void)tag;
    (void)data;
    (void)size;
    port_unimplemented("emulator save states");
}
