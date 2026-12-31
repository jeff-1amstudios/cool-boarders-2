#include "window.h"
#include "gpu.h"

#include <SDL3/SDL.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static SDL_Window *window;
static SDL_Renderer *renderer;
static SDL_Texture *framebuffer;
static SDL_Gamepad *controllers[2];
static SDL_InitFlags initialized;
static unsigned linked_console;
static uint32_t pressed, taps;
static uint64_t next_frame;

static int error(const char *operation)
{
    fprintf(stderr, "%s: %s\n", operation, SDL_GetError());
    return -1;
}

/* SDL may invoke the dialog callback off the main thread. The folder list
 * belongs to SDL only for the duration of the callback. */
typedef struct {
    char *path;
    size_t capacity;
    atomic_int done;
} FolderChoice;

static void SDLCALL choose_folder(void *userdata, const char *const *paths, int filter)
{
    (void)filter;
    FolderChoice *choice = userdata;
    int result = -1;
    if (!paths)
        error("Cannot open disc folder picker");
    else if (paths[0]) {
        size_t size = strlen(paths[0]) + 1;
        if (size <= choice->capacity) {
            memcpy(choice->path, paths[0], size);
            result = 1;
        } else {
            result = 2;
        }
    }
    atomic_store(&choice->done, result);
}

static bool contains_file(const char *root, const char *name)
{
    char *path = NULL;
    SDL_PathInfo info;
    if (SDL_asprintf(&path, "%s/%s", root, name) < 0)
        return false;
    bool found = SDL_GetPathInfo(path, &info) && info.type == SDL_PATHTYPE_FILE;
    SDL_free(path);
    return found;
}

int cb_window_choose_disc(char *path, size_t capacity)
{
    if (!path || !capacity || !SDL_IsMainThread())
        return -1;
    if (!SDL_InitSubSystem(SDL_INIT_VIDEO))
        return error("Cannot initialize SDL video");
    SDL_PropertiesID props = SDL_CreateProperties();
    int result = -1;
    if (props) {
        SDL_SetStringProperty(props, SDL_PROP_FILE_DIALOG_TITLE_STRING,
                              "Cool Boarders 2 — Choose the extracted USA disc folder");
        SDL_SetStringProperty(props, SDL_PROP_FILE_DIALOG_ACCEPT_STRING, "Use Disc");
        for (;;) {
            FolderChoice choice = {.path = path, .capacity = capacity, .done = 0};
            SDL_ShowFileDialogWithProperties(SDL_FILEDIALOG_OPENFOLDER, choose_folder, &choice, props);
            int status;
            while (!(status = atomic_load(&choice.done))) {
                SDL_Event event;
                SDL_WaitEventTimeout(&event, 16);
            }
            if (status < 0)
                break;
            if (status == 1 && contains_file(path, "SCUS_943.58") && contains_file(path, "INIT.BIN")) {
                result = 0;
                break;
            }
            SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Couldn't open this disc folder",
                "Select the extracted USA disc folder containing SCUS_943.58 and INIT.BIN.", NULL);
        }
        SDL_DestroyProperties(props);
    } else {
        error("Cannot configure disc folder picker");
    }
    SDL_QuitSubSystem(SDL_INIT_VIDEO);
    return result;
}

/* Preserve assignments across hotplug and use the same device ordering in
 * the two processes of a linked pair. */
static void update_controllers(void)
{
    if (!(initialized & SDL_INIT_GAMEPAD))
        return;
    SDL_JoystickID current[2] = {0};
    for (int i = 0; i < 2; ++i) {
        if (!controllers[i])
            continue;
        if (SDL_GamepadConnected(controllers[i])) {
            current[i] = SDL_GetGamepadID(controllers[i]);
        } else {
            SDL_CloseGamepad(controllers[i]);
            controllers[i] = NULL;
        }
    }
    if (current[0] && current[1])
        return;
    int count = 0;
    SDL_JoystickID *ids = SDL_GetGamepads(&count);
    for (int i = 0; ids && i < count; ++i) {
        if (ids[i] == current[0] || ids[i] == current[1])
            continue;
        int port = controllers[0] ? 1 : 0;
        controllers[port] = SDL_OpenGamepad(ids[i]);
        if (controllers[0] && controllers[1])
            break;
    }
    SDL_free(ids);
}

void cb_window_title(const char *title)
{
    if (!window || !title)
        return;
    if (linked_console) {
        char *label = NULL;
        if (SDL_asprintf(&label, "%s — Console %u", title, linked_console) >= 0) {
            SDL_SetWindowTitle(window, label);
            SDL_free(label);
        }
    } else {
        SDL_SetWindowTitle(window, title);
    }
}

int cb_window_open(const char *title)
{
    if (window || !title || !SDL_IsMainThread())
        return -1;
    const char *id = getenv("CB2_CONSOLE");
    linked_console = id && !strcmp(id, "1") ? 1 : id && !strcmp(id, "2") ? 2 : 0;
    SDL_SetHint(SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS, linked_console ? "1" : "0");
    if (!SDL_InitSubSystem(SDL_INIT_VIDEO))
        return error("Cannot initialize SDL video");
    initialized = SDL_INIT_VIDEO;
    if (SDL_InitSubSystem(SDL_INIT_GAMEPAD))
        initialized |= SDL_INIT_GAMEPAD;
    else
        error("Cannot initialize gamepads, keyboard available");

    int scale = linked_console ? 2 : 3;
    int w = CB_SCREEN_WIDTH * scale, h = CB_SCREEN_HEIGHT * scale;
    window = SDL_CreateWindow(title, w, h, SDL_WINDOW_RESIZABLE | SDL_WINDOW_HIGH_PIXEL_DENSITY |
                                           SDL_WINDOW_HIDDEN);
    if (!window)
        goto failed;
    cb_window_title(title);
    SDL_SetWindowMinimumSize(window, CB_SCREEN_WIDTH, CB_SCREEN_HEIGHT);
    SDL_Rect area;
    if (linked_console && SDL_GetDisplayUsableBounds(SDL_GetPrimaryDisplay(), &area)) {
        int x = linked_console == 1 ? area.x : area.x + area.w - w;
        SDL_SetWindowPosition(window, x, area.y + (area.h - h) / 2);
    }
    renderer = SDL_CreateRenderer(window, NULL);
    if (!renderer || !SDL_SetRenderLogicalPresentation(renderer, CB_SCREEN_WIDTH, CB_SCREEN_HEIGHT,
                                                      SDL_LOGICAL_PRESENTATION_LETTERBOX))
        goto failed;
    framebuffer = SDL_CreateTexture(renderer, SDL_PIXELFORMAT_RGBA32, SDL_TEXTUREACCESS_STREAMING,
                                    CB_SCREEN_WIDTH, CB_SCREEN_HEIGHT);
    if (!framebuffer || !SDL_SetTextureScaleMode(framebuffer, SDL_SCALEMODE_NEAREST) ||
        !SDL_SetTextureBlendMode(framebuffer, SDL_BLENDMODE_NONE) ||
        !SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255) || !SDL_ShowWindow(window))
        goto failed;
    update_controllers();
    return 0;

failed:
    error("Cannot open game window");
    cb_window_close();
    return -1;
}

/* Each key pair maps to one active-high bit on the two PS1 pad ports. */
static uint32_t button(SDL_Scancode key)
{
    static const struct {
        SDL_Scancode first, second;
        uint16_t mask;
    } keys[] = {
        {SDL_SCANCODE_UP,     SDL_SCANCODE_I,     0x1000},
        {SDL_SCANCODE_RIGHT,  SDL_SCANCODE_L,     0x2000},
        {SDL_SCANCODE_DOWN,   SDL_SCANCODE_K,     0x4000},
        {SDL_SCANCODE_LEFT,   SDL_SCANCODE_J,     0x8000},
        {SDL_SCANCODE_RETURN, SDL_SCANCODE_SPACE, 0x0800},
        {SDL_SCANCODE_TAB,    SDL_SCANCODE_B,     0x0100},
        {SDL_SCANCODE_Z,      SDL_SCANCODE_C,     0x0040},
        {SDL_SCANCODE_X,      SDL_SCANCODE_V,     0x0020},
        {SDL_SCANCODE_A,      SDL_SCANCODE_D,     0x0080},
        {SDL_SCANCODE_S,      SDL_SCANCODE_F,     0x0010},
        {SDL_SCANCODE_Q,      SDL_SCANCODE_E,     0x0004},
        {SDL_SCANCODE_W,      SDL_SCANCODE_R,     0x0008},
        {SDL_SCANCODE_1,      SDL_SCANCODE_3,     0x0001},
        {SDL_SCANCODE_2,      SDL_SCANCODE_4,     0x0002},
    };
    for (size_t i = 0; i < SDL_arraysize(keys); ++i) {
        if (keys[i].first == key)
            return keys[i].mask;
        if (keys[i].second == key)
            return (uint32_t)keys[i].mask << 16;
    }
    return 0;
}

int cb_window_present(const uint8_t *rgba)
{
    if (!window || !rgba)
        return -1;
    taps = 0;
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
        switch (event.type) {
        case SDL_EVENT_QUIT:
        case SDL_EVENT_WINDOW_CLOSE_REQUESTED:
            return -1;
        case SDL_EVENT_WINDOW_FOCUS_LOST:
            pressed = taps = 0;
            break;
        case SDL_EVENT_KEY_DOWN: {
            if (event.key.repeat)
                break;
            SDL_Scancode key = event.key.scancode;
            if (key == SDL_SCANCODE_ESCAPE || ((event.key.mod & SDL_KMOD_GUI) &&
                    (key == SDL_SCANCODE_Q || key == SDL_SCANCODE_W)))
                return -1;
            uint32_t mask = button(key);
            pressed |= mask;
            taps |= mask; /* Preserve presses released during this event pump. */
            break;
        }
        case SDL_EVENT_KEY_UP:
            pressed &= ~button(event.key.scancode);
            break;
        case SDL_EVENT_GAMEPAD_ADDED:
        case SDL_EVENT_GAMEPAD_REMOVED:
            update_controllers();
            break;
        }
    }
    if (!SDL_UpdateTexture(framebuffer, NULL, rgba, CB_SCREEN_WIDTH * 4) ||
        !SDL_RenderClear(renderer) || !SDL_RenderTexture(renderer, framebuffer, NULL, NULL) ||
        !SDL_RenderPresent(renderer))
        return error("Cannot display frame");
    return 0;
}

static uint16_t port_buttons(unsigned port)
{
    if (!window || (linked_console && port) ||
        (!linked_console && !(SDL_GetWindowFlags(window) & SDL_WINDOW_INPUT_FOCUS)))
        return 0;
    uint16_t result = (pressed | taps) >> (port * 16);
    SDL_Gamepad *pad = controllers[linked_console ? linked_console - 1 : port];
    if (!pad)
        return result;
    static const struct {
        SDL_GamepadButton button;
        uint16_t mask;
    } buttons[] = {
        {SDL_GAMEPAD_BUTTON_DPAD_UP,        0x1000},
        {SDL_GAMEPAD_BUTTON_DPAD_RIGHT,     0x2000},
        {SDL_GAMEPAD_BUTTON_DPAD_DOWN,      0x4000},
        {SDL_GAMEPAD_BUTTON_DPAD_LEFT,      0x8000},
        {SDL_GAMEPAD_BUTTON_START,          0x0800},
        {SDL_GAMEPAD_BUTTON_BACK,           0x0100},
        {SDL_GAMEPAD_BUTTON_SOUTH,          0x0040},
        {SDL_GAMEPAD_BUTTON_EAST,           0x0020},
        {SDL_GAMEPAD_BUTTON_WEST,           0x0080},
        {SDL_GAMEPAD_BUTTON_NORTH,          0x0010},
        {SDL_GAMEPAD_BUTTON_LEFT_SHOULDER,  0x0004},
        {SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER, 0x0008},
    };
    for (size_t i = 0; i < SDL_arraysize(buttons); ++i)
        if (SDL_GetGamepadButton(pad, buttons[i].button))
            result |= buttons[i].mask;
    int x = SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_LEFTX);
    int y = SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_LEFTY);
    const int threshold = (int)(SDL_JOYSTICK_AXIS_MAX * 0.55f);
    if (x > threshold) result |= 0x2000;
    if (x < -threshold) result |= 0x8000;
    if (y > threshold) result |= 0x4000;
    if (y < -threshold) result |= 0x1000;
    if (SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_LEFT_TRIGGER) > SDL_JOYSTICK_AXIS_MAX / 2)
        result |= 0x0001;
    if (SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER) > SDL_JOYSTICK_AXIS_MAX / 2)
        result |= 0x0002;
    return result;
}

uint16_t cb_window_buttons(void) { return port_buttons(0); }
uint16_t cb_window_buttons2(void) { return port_buttons(1); }

void cb_window_wait_frame(void)
{
    const uint64_t frame = SDL_NS_PER_SECOND / 60;
    uint64_t now = SDL_GetTicksNS();
    if (!next_frame || now > next_frame + frame)
        next_frame = now;
    next_frame += frame;
    if (now < next_frame)
        SDL_DelayPrecise(next_frame - now);
}

void cb_window_close(void)
{
    for (unsigned i = 0; i < 2; ++i) {
        if (controllers[i])
            SDL_CloseGamepad(controllers[i]);
        controllers[i] = NULL;
    }
    if (framebuffer) SDL_DestroyTexture(framebuffer);
    if (renderer) SDL_DestroyRenderer(renderer);
    if (window) SDL_DestroyWindow(window);
    if (initialized) SDL_QuitSubSystem(initialized);
    framebuffer = NULL;
    renderer = NULL;
    window = NULL;
    initialized = 0;
    pressed = taps = 0;
    next_frame = 0;
}
