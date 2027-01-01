/* Guest addresses are opaque integers in generated host code. Only platform
 * accessors can turn them into host pointers. Code is always native. */
#include "memory.h"
#include "disc.h"
#include "audio.h"
#include "window.h"
#include "display.h"
#include "devices.h"
#include "cards.h"
#include "events.h"
#include "cd.h"
#include "digest.h"
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef void (*Code)(void);
typedef struct { uint32_t address; Code code; } Binding;
typedef struct {
    const char *name;
    uint32_t base, entry, size;
    const uint8_t digest[32];
    const Binding *bindings;
    size_t count;
} Image;

static const Image *active;
static uint32_t trace[512], depth, ticks, limit;
static int verbose;
static FILE *input;
static uint32_t next_frame, buttons, buttons2;
static int two_pads;

static void read_input(void)
{
    char line[128], extra;
    if (!fgets(line, sizeof line, input)) {
        next_frame = UINT32_MAX;
        return;
    }
    int fields = sscanf(line, "%u %x %x %c", &next_frame, &buttons, &buttons2, &extra);
    if (!ticks) two_pads = fields == 3;
    if (fields != 2 + two_pads || buttons > 65535 || buttons2 > 65535 || next_frame <= ticks) {
        fprintf(stderr,"Expected increasing VBlank numbers and one or two hexadecimal pad masks per row\n");
        exit(2);
    }
}

static _Noreturn void stop(const char *reason)
{
    fprintf(stderr, "%s at tick %u, image %s\n", reason,ticks,active ? active->name : "resident");
    for (unsigned i=depth; i; --i) fprintf(stderr, " %08x",trace[i-1]);
    fputc('\n',stderr);
    exit(1);
}

#include "registry.inc"

uint32_t cb_mark(uint32_t address)
{
    /* A polling loop can re-enter a guest function without ever waiting
     * for VBlank. Give pending CD interrupts time on the guest thread. */
    static unsigned budget;
    if (++budget == 4096) { budget = 0; cb_cd_tick(); }
    if (depth >= 512) stop("Guest recursion limit");
    trace[depth++] = address;
    if (verbose && ticks >= (unsigned)(verbose-1)) fprintf(stderr, "%u %u %08x\n",ticks,depth,address);
    return cb_stack_mark();
}
void cb_restore(uint32_t mark)
{
    cb_stack_restore(mark);
    --depth;
}
uint32_t cb_alloc(uint32_t size) { return cb_stack_push(size); }
void cb_break(void) { stop("Guest BREAK"); }

/* A CPU access at physical 0 aliases KSEG0 RAM. Preserve NULL for SDK
 * arguments, and translate it only on an actual guest load or store. */
#define ACCESS(type, tag) \
type cb_load_##tag(uint32_t a) { \
    type v; memcpy(&v,cb_ptr(a ? a : CB_RAM_BASE,sizeof v),sizeof v); return v; \
} \
void cb_store_##tag(type v,uint32_t a) { memcpy(cb_ptr(a ? a : CB_RAM_BASE,sizeof v),&v,sizeof v); }
ACCESS(uint8_t,i8)
ACCESS(uint16_t,i16)
ACCESS(uint32_t,i32)
ACCESS(uint64_t,i64)
ACCESS(uint32_t,ptr)

void cb_copy(uint32_t dest,uint32_t src,uint32_t n,int vol)
{
    (void)vol;
    if (n) memmove(cb_ptr(dest,n),cb_ptr(src,n),n);
}
void cb_copy_constant(uint32_t dest,const void *src,uint32_t n,int vol)
{
    (void)vol;
    if (n) memcpy(cb_ptr(dest,n),src,n);
}
void cb_fill(uint32_t dest,uint8_t value,uint32_t n,int vol)
{
    (void)vol;
    if (n) memset(cb_ptr(dest,n),value,n);
}

Code cb_resolve(uint32_t address)
{
    const Image *image = active && address >= active->base ? active : &images[0];
    for (size_t i=0;i<image->count;++i)
        if (image->bindings[i].address == address) return image->bindings[i].code;
    fprintf(stderr,"Unknown code address %08x\n",address);
    stop("Guest indirect call");
}

static uint32_t invoke(uint32_t address,uint32_t a,uint32_t b,uint32_t c,uint32_t d)
{
    typedef uint32_t (*Callback)(uint32_t,uint32_t,uint32_t,uint32_t);
    return ((Callback)cb_resolve(address))(a,b,c,d);
}

/* Called only at the resident's overlay entry address. Identify what the
 * original CD loader actually wrote, independently of mode and load order. */
extern void cb_mdec_seed(uint32_t);
uint32_t cb_enter(uint32_t state)
{
    for (size_t i=1;i<sizeof images/sizeof *images;++i) {
        const Image *candidate = &images[i];
        if (!cb_digest_matches(cb_ptr(candidate->base, candidate->size),
                               candidate->size, candidate->digest)) continue;
        active = candidate;
        cb_mdec_seed(!strcmp(active->name,"MODE_SEL.BIN") ? 0x8007062c :
                     !strcmp(active->name,"ENDING.BIN") ? 0x80063270 : 0);
        printf("tick %u: %s at %08x\n", ticks, active->name, active->entry);
        typedef uint32_t (*Entry)(uint32_t);
        uint32_t result = ((Entry)cb_resolve(active->entry))(state);
        active = NULL;
        return result;
    }
    stop("Loaded overlay does not match any pinned image");
}

static void advance(void)
{
    ++ticks;
    if (input && ticks == next_frame) {
        printf("tick %u: pad %04x\n",ticks,buttons);
        cb_devices_set_buttons(buttons);
        if (two_pads) cb_devices_set_buttons2(buttons2);
        read_input();
    }
    cb_devices_tick();
    cb_cd_vblank();
    cb_cd_tick();
    if (limit && ticks >= limit) {
        printf("Stopped after %u VBlanks in %s\n",ticks,active ? active->name : "resident");
        exit(0);
    }
}

static void shutdown_platform(void)
{
    cb_cd_destroy();
    cb_audio_destroy();
    cb_window_close();
    cb_disc_destroy();
    cb_memory_destroy();
}

int main(int argc, char **argv)
{
    int headless = 0;
    enum { PATH_CAP = 4096 };
    char disc_path[PATH_CAP];
    const char *dir = SDL_GetBasePath();
    if (!dir) stop(SDL_GetError());
    atexit(SDL_Quit);
    /* SDL returns the Resources directory in a macOS app bundle and
     * the executable directory otherwise, including a trailing separator. */
    const char suffix[] = "/Contents/Resources/";
    int bundled = strlen(dir) >= sizeof suffix - 1 &&
                  !strcmp(dir + strlen(dir) - (sizeof suffix - 1), suffix);
    const char *cue = getenv("CB2_DISC");
    for (int i=1;i<argc;++i) {
        if (!strcmp(argv[i],"--headless")) headless = 1;
        else if (!strcmp(argv[i],"--input") && i+1<argc) {
            input=fopen(argv[++i],"r");
            if (!input) { perror(argv[i]); return 2; }
            read_input();
        }
        else if (!strcmp(argv[i],"--trace")) verbose = 1;
        else if (!strcmp(argv[i],"--trace-from") && i+1<argc) verbose = 1+atoi(argv[++i]);
        else if (!strcmp(argv[i],"--frames") && i+1<argc) limit = strtoul(argv[++i],NULL,10);
        else if (!strcmp(argv[i],"--disc") && i+1<argc) cue = argv[++i];
        else return 2;
    }
    if (!cue || !*cue) {
        const char *image = "orig/images/Cool_Boarders_2_USA/Cool Boarders 2 (USA).cue";
        int n = snprintf(disc_path, sizeof disc_path, "%s%s%s", dir,
                         bundled ? "../../../../../" : "../../", image);
        if (n < 0 || n >= PATH_CAP) stop("Invalid CUE path");
        if (!bundled && !SDL_GetPathInfo(disc_path, NULL)) {
            n = snprintf(disc_path, sizeof disc_path, "%s../../../%s", dir, image);
            if (n < 0 || n >= PATH_CAP) stop("Invalid CUE path");
        }
        if (!SDL_GetPathInfo(disc_path, NULL)) {
            if (headless) stop("Provide --disc PATH to the USA CUE file");
            cue = NULL;
        } else {
            cue = disc_path;
        }
    }
    setbuf(stdout,NULL);
    while (!cue || !cb_disc_init(cue)) {
        if (headless) stop("Cannot mount USA BIN/CUE");
        if (cue)
            SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Cannot mount disc",
                "Select the USA multi-track CUE file with its BIN files in the same folder.", NULL);
        if (cb_window_choose_disc(disc_path, sizeof disc_path)) return 0;
        cue = disc_path;
    }
    atexit(shutdown_platform);
    if (cb_memory_init()) stop("Cannot initialize guest memory");
    uint32_t lba,size;
    if (!cb_disc_find("SCUS_943.58",&lba,&size) || size != 0x41000 ||
        !cb_disc_read(lba,0x800,cb_ptr(0x80010000,size-0x800),size-0x800))
        stop("Resident image unavailable");
    if (!headless && cb_window_open("Cool Boarders 2")) stop("Cannot open window");
    if (headless || input) cb_devices_set_buttons(0);
    if (two_pads) cb_devices_set_buttons2(0);
    cb_bind(invoke,advance);
    cb_cards_init(headless);
    cb_audio_init(headless);
    cb_display_init(headless);
    cb_main_BootMain();
    return 0;
}
