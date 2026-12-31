#include "devices.h"

#include "audio.h"
#include "memory.h"
#include "window.h"

#include <errno.h>
#include <limits.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#else
#include <sys/socket.h>
#include <sys/time.h>
#include <unistd.h>
#endif

extern uint32_t cb_call(uint32_t address, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

/* BIOS events. Polled events latch one completion until TestEvent consumes
 * it. Interrupt-mode handlers run on the same thread as the guest. */
typedef struct {
    uint32_t cls, spec, mode, handler;
    bool used, enabled, pending;
} Event;

enum { EVENT_COUNT = 32 };
static const uint32_t event_base = 0xf1000000;
static Event events[EVENT_COUNT];
static bool critical, in_callback;
static bool callbacks_enabled = true;

static Event *lookup(uint32_t id)
{
    uint32_t slot = id - event_base;
    return slot < EVENT_COUNT && events[slot].used ? &events[slot] : NULL;
}

static void dispatch(uint32_t handler)
{
    in_callback = true;
    cb_call(handler, 0, 0, 0, 0);
    in_callback = false;
}

static void dispatch_pending(void)
{
    if (critical || in_callback || !callbacks_enabled)
        return;
    for (unsigned i = 0; i < EVENT_COUNT; ++i) {
        Event *e = &events[i];
        if (e->enabled && e->pending && e->mode == 0x1000 && e->handler) {
            e->pending = false;
            dispatch(e->handler);
        }
    }
}

uint32_t psx_EnterCriticalSection(void)
{
    bool previous = critical;
    critical = true;
    return !previous;
}

uint32_t psx_ExitCriticalSection(void)
{
    critical = false;
    dispatch_pending();
    return 1;
}

uint32_t psx_ResetCallback(void)
{
    callbacks_enabled = true;
    return 0;
}

uint32_t psx_StopCallback(void) { callbacks_enabled = false; return 0; }
uint32_t psx_RestartCallback(void) { callbacks_enabled = true; return 0; }
uint32_t psx_CheckCallback(void) { return in_callback; }


uint32_t psx_OpenEvent(uint32_t cls, uint32_t spec, uint32_t mode, uint32_t handler)
{
    for (unsigned i = 0; i < EVENT_COUNT; ++i) {
        if (!events[i].used) {
            events[i] = (Event){cls, spec, mode, handler, true, false, false};
            return event_base + i;
        }
    }
    return UINT32_MAX;
}

uint32_t psx_CloseEvent(uint32_t id)
{
    Event *e = lookup(id);
    if (e) *e = (Event){0};
    return e != NULL;
}

uint32_t psx_EnableEvent(uint32_t id)
{
    Event *e = lookup(id);
    if (e) e->enabled = true;
    return e != NULL;
}

uint32_t psx_DisableEvent(uint32_t id)
{
    Event *e = lookup(id);
    if (e) e->enabled = e->pending = false;
    return e != NULL;
}

uint32_t psx_DeliverEvent(uint32_t cls, uint32_t spec)
{
    for (unsigned i = 0; i < EVENT_COUNT; ++i) {
        Event *e = &events[i];
        if (e->enabled && e->cls == cls && e->spec == spec)
            e->pending = true;
    }
    dispatch_pending();
    return 1;
}

uint32_t psx_TestEvent(uint32_t id)
{
    Event *e = lookup(id);
    if (!e || !e->enabled || !e->pending || e->mode != 0x2000)
        return 0;
    e->pending = false;
    return 1;
}

/* Both ports use digital controllers. BIOS packets carry active-low bits
 * in wire order. The high half of PadRead belongs to the second port. */
static uint32_t rx[2];
static uint16_t buttons[2];
static bool override_buttons[2], pad_running;

void cb_devices_set_buttons(uint16_t value)
{
    buttons[0] = value;
    override_buttons[0] = true;
}

void cb_devices_set_buttons2(uint16_t value)
{
    buttons[1] = value;
    override_buttons[1] = true;
}

static void update_pad(void)
{
    for (unsigned port = 0; port < 2; ++port) {
        if (!rx[port]) continue;
        uint8_t *p = cb_ptr(rx[port], 4);
        /* One-pad recordings preserve the original disconnected port.
         * A zero mask in the second column of pad data means connected
         * and idle, as does the second keyboard layout in windowed play. */
        if (port == 1 && override_buttons[0] && !override_buttons[1]) {
            p[0] = 0xff;
            continue;
        }
        p[0] = 0;
        p[1] = 0x41;
        p[2] = (uint8_t)~(buttons[port] >> 8);
        p[3] = (uint8_t)~buttons[port];
    }
}

uint32_t psx_InitPAD(uint32_t first, uint32_t n1, uint32_t second, uint32_t n2)
{
    if ((first && n1 < 4) || (second && n2 < 4))
        return 0;
    pad_running = false;
    rx[0] = first;
    rx[1] = second;
    if (first) memset(cb_ptr(first, n1), 0xff, n1);
    if (second) memset(cb_ptr(second, n2), 0xff, n2);
    return 1;
}

uint32_t psx_SendPAD(uint32_t first, uint32_t n1, uint32_t second, uint32_t n2)
{
    if (first) cb_ptr(first, n1);
    if (second) cb_ptr(second, n2);
    return 1;
}

uint32_t psx_StartPAD(void) { pad_running = true; update_pad(); return 1; }
uint32_t psx_StopPAD(void) { pad_running = false; return 1; }
uint32_t psx_ChangeClearPAD(uint32_t mode) { (void)mode; return 0; }
uint32_t psx_PadInit(uint32_t mode) { (void)mode; return psx_StartPAD(); }
uint32_t psx_PadStop(void) { return psx_StopPAD(); }
uint32_t psx_PadRead(uint32_t id)
{
    (void)id;
    return pad_running ? buttons[0] | ((uint32_t)buttons[1] << 16) : 0;
}

/* No memory card or development host. Card requests must
 * signal the timeout event even when no VBlank occurs during the poll. */
uint32_t psx_InitCARD(uint32_t mode) { (void)mode; return 0; }
uint32_t psx_StartCARD(void) { return 1; }
uint32_t psx_StopCARD(void) { return 1; }
uint32_t psx__bu_init(void) { return 0; }
uint32_t psx__card_info(uint32_t channel)
{
    (void)channel;
    return psx_DeliverEvent(0xf4000001, 0x100);
}
uint32_t psx__card_load(uint32_t channel) { return psx__card_info(channel); }
uint32_t psx__card_clear(uint32_t channel)
{
    (void)channel;
    return psx_DeliverEvent(0xf0000011, 0x100);
}

/* The launcher passes a single endpoint of a private duplex pipe to
 * each console. Only the guest's serial bytes travel over the connection. */
enum { SERIAL_IN = 100, SERIAL_OUT = 101, SERIAL_TIMEOUT = 5 };
static unsigned console_id, lines = 3;

#ifdef _WIN32
static HANDLE cable = INVALID_HANDLE_VALUE;

static bool connect_serial(uintptr_t endpoint)
{
    HANDLE pipe = (HANDLE)endpoint;
    DWORD mode = PIPE_READMODE_BYTE | PIPE_WAIT;
    /* Python creates an overlapped message pipe. Read a byte stream so
     * one guest write can be consumed by several guest reads. */
    if (GetFileType(pipe) != FILE_TYPE_PIPE ||
        !SetNamedPipeHandleState(pipe, &mode, NULL, NULL))
        return false;
    cable = pipe;
    return true;
}

static uint32_t serial_io(uint8_t *data, uint32_t size, bool sending)
{
    OVERLAPPED io = {0};
    io.hEvent = CreateEventW(NULL, TRUE, FALSE, NULL);
    if (!io.hEvent)
        return 0;
    DWORD bytes = 0;
    BOOL ok = sending ? WriteFile(cable, data, size, &bytes, &io)
                      : ReadFile(cable, data, size, &bytes, &io);
    if (!ok && GetLastError() == ERROR_IO_PENDING) {
        if (WaitForSingleObject(io.hEvent, SERIAL_TIMEOUT * 1000) == WAIT_OBJECT_0) {
            ok = GetOverlappedResult(cable, &io, &bytes, FALSE);
        } else {
            /* The pending I/O still refers to this stack frame and guest
             * buffer. Wait for cancellation before invalidating either. */
            CancelIo(cable);
            GetOverlappedResult(cable, &io, &bytes, TRUE);
        }
    }
    CloseHandle(io.hEvent);
    return ok ? bytes : 0;
}

static void close_serial(void)
{
    CloseHandle(cable);
    cable = INVALID_HANDLE_VALUE;
}
#else
static int cable = -1;

static bool connect_serial(uintptr_t endpoint)
{
    if (endpoint > INT_MAX)
        return false;
    int sock = (int)endpoint;
    struct timeval timeout = {SERIAL_TIMEOUT, 0};
#ifdef SO_NOSIGPIPE
    int one = 1;
    if (setsockopt(sock, SOL_SOCKET, SO_NOSIGPIPE, &one, sizeof one))
        return false;
#endif
    if (setsockopt(sock, SOL_SOCKET, SO_RCVTIMEO, &timeout, sizeof timeout) ||
        setsockopt(sock, SOL_SOCKET, SO_SNDTIMEO, &timeout, sizeof timeout))
        return false;
    cable = sock;
    return true;
}

static uint32_t serial_io(uint8_t *data, uint32_t size, bool sending)
{
#ifdef SO_NOSIGPIPE
    int flags = 0;
#else
    int flags = MSG_NOSIGNAL;
#endif
    ssize_t n;
    do {
        n = sending ? send(cable, data, size, flags) : recv(cable, data, size, 0);
    } while (n < 0 && errno == EINTR);
    return n > 0 ? (uint32_t)n : 0;
}

static void close_serial(void)
{
    close(cable);
    cable = -1;
}
#endif

uint32_t psx_AddCOMB(void)
{
    const char *fd = getenv("CB2_SERIAL"), *id = getenv("CB2_CONSOLE");
    if (console_id || !fd || !id || (strcmp(id, "1") && strcmp(id, "2")))
        return 0;
    char *end;
    errno = 0;
    unsigned long long endpoint = strtoull(fd, &end, 10);
    if (errno || *fd < '0' || *fd > '9' || *end || endpoint < 3 ||
        endpoint > UINTPTR_MAX || !connect_serial((uintptr_t)endpoint))
        return 0;
    console_id = id[0] - '0';
    lines = 3;
    return 0;
}

uint32_t psx_DelCOMB(void)
{
    if (console_id)
        close_serial();
    console_id = 0;
    return 0;
}

uint32_t psx__comb_control(uint32_t command, uint32_t arg, uint32_t value)
{
    if (!console_id) return 0;
    if (command == 1 && arg == 1) lines = value;
    if (command != 0) return 0;
    /* Active-low DSR and CTS as the two ends assert DTR and RTS. */
    if (console_id == 1) return lines == 3 ? 0x180 : 0x80;
    return lines == 3 ? 0x100 : 0;
}

uint32_t psx_open(uint32_t path, uint32_t mode)
{
    if (console_id && path && !memcmp(cb_ptr(path, 5), "sio:", 5)) {
        if (mode == 1) return SERIAL_IN;
        if (mode == 2) return SERIAL_OUT;
    }
    return UINT32_MAX;
}
uint32_t psx_close(uint32_t fd) { (void)fd; return UINT32_MAX; }

static uint32_t transfer_serial(uint32_t data, uint32_t size, bool sending)
{
    if (!console_id) return UINT32_MAX;
    uint8_t *bytes = cb_ptr(data, size);
    for (uint32_t done = 0; done < size;) {
        uint32_t n = serial_io(bytes + done, size - done, sending);
        if (!n) {
            psx_DelCOMB();
            if (!sending) memset(bytes, 0, size);
            return UINT32_MAX;
        }
        done += n;
    }
    return size;
}

uint32_t psx_read(uint32_t fd, uint32_t data, uint32_t size)
{
    return fd == SERIAL_IN ? transfer_serial(data, size, false) : UINT32_MAX;
}
uint32_t psx_write(uint32_t fd, uint32_t data, uint32_t size)
{
    return fd == SERIAL_OUT ? transfer_serial(data, size, true) : UINT32_MAX;
}
uint32_t psx_lseek(uint32_t fd, uint32_t offset, uint32_t origin)
{
    (void)fd; (void)offset; (void)origin;
    return UINT32_MAX;
}
uint32_t psx_format(uint32_t device) { (void)device; return 0; }
uint32_t psx_PCcreat(uint32_t name, uint32_t mode) { return psx_open(name, mode); }
uint32_t psx_PCread(uint32_t fd, uint32_t data, uint32_t size) { return psx_read(fd, data, size); }

void cb_devices_tick(void)
{
    if (pad_running) {
        if (!override_buttons[0]) buttons[0] = cb_window_buttons();
        if (!override_buttons[1]) buttons[1] = override_buttons[0] ? 0 : cb_window_buttons2();
        update_pad();
    }
    cb_audio_tick();
    dispatch_pending();
}

/* The development PC file service is disconnected. */
void psx_func_80044830(uint32_t fd) { (void)psx_close(fd); }
