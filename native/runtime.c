/* Identify the overlay entry from the image loaded by the resident. */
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

struct FileLoadState;
typedef struct {
    const char *name;
    uint32_t size;
    const char *digest;
    int (*run)(struct FileLoadState *state);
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

extern void BootMain(void);
extern int BdeditRunBoardEditorOverlay(struct FileLoadState *state);
extern int BpRunBpOverlay(struct FileLoadState *state);
extern int CombRunCombOverlay(struct FileLoadState *state);
extern int EndingRunEndingOverlay(struct FileLoadState *state);
extern int FreeRunFreeOverlay(struct FileLoadState *state);
extern int HpRunHpOverlay(struct FileLoadState *state);
extern int InitRunInitializationOverlay(struct FileLoadState *state);
extern int MainSelRunMainSelectionOverlay(struct FileLoadState *state);
extern int ModeSelRunModeSelectionOverlay(struct FileLoadState *state);
extern int OmtRunOmtOverlay(struct FileLoadState *state);
extern int Sbc1RunSbcOneOverlay(struct FileLoadState *state);
extern int Sbc2RunSbcTwoOverlay(struct FileLoadState *state);
extern int TmRunTmOverlay(struct FileLoadState *state);
extern int VsRunVersusOverlay(struct FileLoadState *state);

/* All overlays share one load address. Check the image before dispatch. */
#define OVERLAY_BASE UINT32_C(0x8005AB68)
#define OVERLAY_ENTRY (OVERLAY_BASE + 4)
static const Image images[] = {
    {"BDEDIT.BIN", 34464, "1dfa57a92188ebc15370de2eb6f583283c4225ab6aca6d5fb4377e5a18fff6bc",
     BdeditRunBoardEditorOverlay},
    {"BP.BIN", 283488, "b5422780197f468835494e495079871823470f9fe314f2666d1e32c431ddb797",
     BpRunBpOverlay},
    {"COMB.BIN", 308128, "f0ca82e2b50e12013001893d481df64e8037d97f9461b0361b1e3d110ceeb0b4",
     CombRunCombOverlay},
    {"ENDING.BIN", 108172, "4aebf02df55c2a9cfb4bd1d86c297e4bddb705f6823377b3f056cb2c66404312",
     EndingRunEndingOverlay},
    {"FREE.BIN", 299608, "3160df738e593c2a8c695c5a97b223074bc99342006d10c59af222929f4b832e",
     FreeRunFreeOverlay},
    {"HP.BIN", 266504, "9e041531c37cb497cc505dd579aa4cb1c90de7a20b13966d373c1affc0bb8757",
     HpRunHpOverlay},
    {"INIT.BIN", 19496, "870537bf4310495e022e10b6870e0429a9b468441f5420879b05826adb4d959f",
     InitRunInitializationOverlay},
    {"MAIN_SEL.BIN", 139850, "4504dbff01a927157b76e4d366c81690a0817a4d0bb0e292cc498b19e22fecde",
     MainSelRunMainSelectionOverlay},
    {"MODE_SEL.BIN", 164120, "5f817fa3170159e4d193bd25a2e277844f0268bf15a9a433966c702e73c10334",
     ModeSelRunModeSelectionOverlay},
    {"OMT.BIN", 267712, "59f677326310d0c0c90391e20b2f61d9420bd60debf71bcfa433a88f109f9f52",
     OmtRunOmtOverlay},
    {"SBC1.BIN", 221832, "8474cc337395402dfa3c910aaa3e8f2c781accfcc38b66b86a96b66204a44af5",
     Sbc1RunSbcOneOverlay},
    {"SBC2.BIN", 265768, "1837f2d8ca994310346c7ed6644d995c85280dcf4043f2621766416b12fa157b",
     Sbc2RunSbcTwoOverlay},
    {"TM.BIN", 291432, "86a2ad48d483eabbffaafdc6b321ad3ab4cd5f11807befd5bb164647c441a927",
     TmRunTmOverlay},
    {"VS.BIN", 297720, "034388773372b829104acb024fe4f846bd998553fcad414e89a57a281c092642",
     VsRunVersusOverlay},
};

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
void cb_break(void) { stop("Guest BREAK"); }

/* Called only at the resident's overlay entry address. Identify what the
 * original CD loader actually wrote, independently of mode and load order. */
extern void cb_mdec_seed(uint32_t);
int RunLoadedOverlay(int *state)
{
    for (size_t i=0;i<sizeof images/sizeof *images;++i) {
        const Image *candidate = &images[i];
        if (!cb_digest_matches(cb_ptr(OVERLAY_BASE, candidate->size),
                               candidate->size, candidate->digest)) continue;
        active = candidate;
        cb_mdec_seed(!strcmp(active->name,"MODE_SEL.BIN") ? 0x8007062c :
                     !strcmp(active->name,"ENDING.BIN") ? 0x80063270 : 0);
        printf("tick %u: %s at %08x\n", ticks, active->name, OVERLAY_ENTRY);
        int result = active->run((struct FileLoadState *)state);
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
    cb_bind(advance);
    cb_cards_init(headless);
    cb_audio_init(headless);
    cb_display_init(headless);
    BootMain();
    return 0;
}
