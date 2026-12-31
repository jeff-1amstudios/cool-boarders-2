#import <Cocoa/Cocoa.h>
#import <GameController/GameController.h>

#include "gpu.h"
#include "window.h"
#include <errno.h>
#include <math.h>
#include <string.h>
#include <time.h>

static NSWindow *window;
static uint32_t pressed, taps;
static GCController *controllers[2];
static uint64_t next_frame;
static unsigned linked_console;

static void start_application(void)
{
    static BOOL launched;
    if (!launched) {
        [NSApplication sharedApplication];
        [NSApp setActivationPolicy:NSApplicationActivationPolicyRegular];
        [NSApp finishLaunching];
        launched = YES;
    }
    if (@available(macOS 14.0, *))
        [NSApp activate];
    else
        [NSApp activateIgnoringOtherApps:YES];
}

int cb_window_choose_disc(char *path, size_t capacity)
{
    @autoreleasepool {
        if (![NSThread isMainThread] || !path || !capacity)
            return -1;
        start_application();
        NSOpenPanel *panel = [NSOpenPanel openPanel];
        panel.title = @"Cool Boarders 2";
        panel.message = @"Choose the extracted USA disc folder containing SCUS_943.58 and INIT.BIN.";
        panel.prompt = @"Use Disc";
        panel.canChooseDirectories = YES;
        panel.canChooseFiles = NO;
        panel.allowsMultipleSelection = NO;
        while ([panel runModal] == NSModalResponseOK) {
            NSURL *root = panel.URL;
            NSURL *boot = [root URLByAppendingPathComponent:@"SCUS_943.58"];
            NSURL *init = [root URLByAppendingPathComponent:@"INIT.BIN"];
            if ([boot checkResourceIsReachableAndReturnError:nil] &&
                [init checkResourceIsReachableAndReturnError:nil] &&
                [root getFileSystemRepresentation:path maxLength:capacity])
                return 0;
            NSAlert *alert = [[NSAlert alloc] init];
            alert.messageText = @"Couldn't open this disc folder.";
            alert.informativeText = @"Select the files folder inside orig/disc, or an equivalent USA disc extraction.";
            [alert addButtonWithTitle:@"Choose Again"];
            [alert addButtonWithTitle:@"Cancel"];
            if ([alert runModal] != NSAlertFirstButtonReturn)
                break;
        }
        return -1;
    }
}

@interface CBGameView : NSView <NSWindowDelegate>
@property (strong) NSBitmapImageRep *framebuffer;
@end

@implementation CBGameView
- (BOOL)acceptsFirstResponder { return YES; }

- (void)drawRect:(NSRect)dirty
{
    (void)dirty;
    [[NSColor blackColor] setFill];
    NSRectFill(self.bounds);
    CGFloat scale = MIN(self.bounds.size.width / CB_SCREEN_WIDTH,
                        self.bounds.size.height / CB_SCREEN_HEIGHT);
    NSRect dest = NSMakeRect(0, 0, CB_SCREEN_WIDTH * scale, CB_SCREEN_HEIGHT * scale);
    dest.origin.x = floor((self.bounds.size.width - dest.size.width) / 2);
    dest.origin.y = floor((self.bounds.size.height - dest.size.height) / 2);
    NSGraphicsContext.currentContext.imageInterpolation = NSImageInterpolationNone;
    [self.framebuffer drawInRect:dest];
}

- (void)windowDidResignKey:(NSNotification *)note
{
    (void)note;
    pressed = taps = 0;
}

/* Physical key codes mapped to func_8001B320's active-high button word. */
static uint32_t button(unsigned key)
{
    switch (key) {
    case 126: return 0x1000; /* Up */
    case 124: return 0x2000; /* Right */
    case 125: return 0x4000; /* Down */
    case 123: return 0x8000; /* Left */
    case 36: return 0x0800;  /* Return: Start */
    case 48: return 0x0100;  /* Tab: Select */
    case 6:  return 0x0040;  /* Z: Cross */
    case 7:  return 0x0020;  /* X: Circle */
    case 0:  return 0x0080;  /* A: Square */
    case 1:  return 0x0010;  /* S: Triangle */
    case 12: return 0x0004;  /* Q: L1 */
    case 13: return 0x0008;  /* W: R1 */
    case 18: return 0x0001;  /* 1: L2 */
    case 19: return 0x0002;  /* 2: R2 */
    /* Port two occupies the upper half of the input word. */
    case 34: return 0x10000000u; /* I: Up */
    case 37: return 0x20000000u; /* L: Right */
    case 40: return 0x40000000u; /* K: Down */
    case 38: return 0x80000000u; /* J: Left */
    case 49: return 0x08000000u; /* Space: Start */
    case 11: return 0x01000000u; /* B: Select */
    case 8:  return 0x00400000u; /* C: Cross */
    case 9:  return 0x00200000u; /* V: Circle */
    case 2:  return 0x00800000u; /* D: Square */
    case 3:  return 0x00100000u; /* F: Triangle */
    case 14: return 0x00040000u; /* E: L1 */
    case 15: return 0x00080000u; /* R: R1 */
    case 20: return 0x00010000u; /* 3: L2 */
    case 21: return 0x00020000u; /* 4: R2 */
    default: return 0;
    }
}

- (void)keyDown:(NSEvent *)event
{
    if (event.isARepeat)
        return;
    if (event.keyCode == 53 || ((event.modifierFlags & NSEventModifierFlagCommand) &&
                                (event.keyCode == 12 || event.keyCode == 13))) {
        [self.window close];
        return;
    }
    uint32_t mask = button(event.keyCode);
    pressed |= mask;
    taps |= mask;  /* Keep short key presses even if keyUp arrives in this pump. */
}

- (void)keyUp:(NSEvent *)event
{
    pressed &= ~button(event.keyCode);
}
@end

int cb_window_open(const char *title)
{
    @autoreleasepool {
        if (window || ![NSThread isMainThread])
            return -1;
        start_application();
        const char *id = getenv("CB2_CONSOLE");
        linked_console = id && !strcmp(id, "1") ? 1 : id && !strcmp(id, "2") ? 2 : 0;
        if (linked_console) {
            if (@available(macOS 11.3, *))
                GCController.shouldMonitorBackgroundEvents = YES;
        }
        int scale = linked_console ? 2 : 3;
        NSRect frame = NSMakeRect(0, 0, CB_SCREEN_WIDTH * scale, CB_SCREEN_HEIGHT * scale);
        NSWindowStyleMask style = NSWindowStyleMaskTitled | NSWindowStyleMaskClosable |
                                  NSWindowStyleMaskMiniaturizable | NSWindowStyleMaskResizable;
        window = [[NSWindow alloc] initWithContentRect:frame styleMask:style
                                               backing:NSBackingStoreBuffered defer:NO];
        window.releasedWhenClosed = NO;
        CBGameView *view = [[CBGameView alloc] initWithFrame:frame];
        view.framebuffer = [[NSBitmapImageRep alloc]
            initWithBitmapDataPlanes:NULL pixelsWide:CB_SCREEN_WIDTH pixelsHigh:CB_SCREEN_HEIGHT
            bitsPerSample:8 samplesPerPixel:4 hasAlpha:YES isPlanar:NO colorSpaceName:NSCalibratedRGBColorSpace
            bytesPerRow:CB_SCREEN_WIDTH * 4 bitsPerPixel:32];
        if (!window || !view.framebuffer.bitmapData) {
            cb_window_close();
            return -1;
        }
        memset(view.framebuffer.bitmapData, 0, CB_SCREEN_WIDTH * CB_SCREEN_HEIGHT * 4);
        window.title = [NSString stringWithUTF8String:title];
        window.contentView = view;
        window.delegate = view;
        window.contentMinSize = NSMakeSize(CB_SCREEN_WIDTH, CB_SCREEN_HEIGHT);
        [window makeFirstResponder:view];
        [window center];
        if (linked_console) {
            window.title = [window.title stringByAppendingFormat:@" — Console %u", linked_console];
            NSRect area = window.screen.visibleFrame;
            NSPoint origin = window.frame.origin;
            origin.x = linked_console == 1 ? NSMinX(area) : NSMaxX(area) - NSWidth(window.frame);
            [window setFrameOrigin:origin];
        }
        [window makeKeyAndOrderFront:nil];
        next_frame = 0;
        return 0;
    }
}

/* Keep a pad on its assigned port while another pad is unplugged. */
static void update_controllers(void)
{
    NSArray<GCController *> *connected = GCController.controllers;
    for (unsigned port = 0; port < 2; ++port)
        if (controllers[port] && ![connected containsObject:controllers[port]])
            controllers[port] = nil;
    for (GCController *device in connected) {
        if (!device.extendedGamepad || device == controllers[0] || device == controllers[1])
            continue;
        if (!controllers[0]) controllers[0] = device;
        else if (!controllers[1]) controllers[1] = device;
    }
}

int cb_window_present(const uint8_t *rgba)
{
    @autoreleasepool {
        if (!window || !rgba)
            return -1;
        taps = 0;
        NSEvent *event;
        while ((event = [NSApp nextEventMatchingMask:NSEventMaskAny untilDate:[NSDate distantPast]
                                              inMode:NSDefaultRunLoopMode dequeue:YES])) {
            [NSApp sendEvent:event];
        }
        if (!window.isVisible && !window.isMiniaturized)
            return -1;
        update_controllers();
        CBGameView *view = (CBGameView *)window.contentView;
        memcpy(view.framebuffer.bitmapData, rgba, CB_SCREEN_WIDTH * CB_SCREEN_HEIGHT * 4);
        view.needsDisplay = YES;
        [NSApp updateWindows];
        [view displayIfNeeded];
        return 0;
    }
}

static uint16_t port_buttons(unsigned port)
{
    @autoreleasepool {
        if ((!window.isKeyWindow && !linked_console) || (linked_console && port))
            return 0;
        /* Match physical button positions. MODE_SEL accepts Start or Cross
         * to confirm, Circle or Triangle to cancel. */
        uint16_t result = (pressed | taps) >> (16 * port);
        unsigned index = linked_console ? linked_console - 1 : port;
        GCExtendedGamepad *pad = controllers[index].extendedGamepad;
        if (pad) {
            float x = pad.leftThumbstick.xAxis.value;
            float y = pad.leftThumbstick.yAxis.value;
            if (pad.dpad.up.pressed || y > 0.55f) result |= 0x1000;
            if (pad.dpad.right.pressed || x > 0.55f) result |= 0x2000;
            if (pad.dpad.down.pressed || y < -0.55f) result |= 0x4000;
            if (pad.dpad.left.pressed || x < -0.55f) result |= 0x8000;
            if (pad.buttonMenu.pressed) result |= 0x0800;
            if (pad.buttonOptions.pressed) result |= 0x0100;
            if (pad.buttonA.pressed) result |= 0x0040;
            if (pad.buttonB.pressed) result |= 0x0020;
            if (pad.buttonX.pressed) result |= 0x0080;
            if (pad.buttonY.pressed) result |= 0x0010;
            if (pad.leftShoulder.pressed) result |= 0x0004;
            if (pad.rightShoulder.pressed) result |= 0x0008;
            if (pad.leftTrigger.pressed) result |= 0x0001;
            if (pad.rightTrigger.pressed) result |= 0x0002;
        }
        return result;
    }
}

uint16_t cb_window_buttons(void) { return port_buttons(0); }
uint16_t cb_window_buttons2(void) { return port_buttons(1); }

void cb_window_wait_frame(void)
{
    const uint64_t frame = 1000000000ULL / 60;
    uint64_t now = clock_gettime_nsec_np(CLOCK_MONOTONIC);
    if (!next_frame || now > next_frame + frame)
        next_frame = now;
    next_frame += frame;
    if (now < next_frame) {
        struct timespec delay = {0, (long)(next_frame - now)};
        while (nanosleep(&delay, &delay) && errno == EINTR) {}
    }
}

void cb_window_close(void)
{
    @autoreleasepool {
        [window close];
        window = nil;
        controllers[0] = controllers[1] = nil;
        pressed = taps = 0;
    }
}

void cb_window_title(const char *title)
{
    @autoreleasepool {
        if (window && title)
            window.title = [NSString stringWithUTF8String:title];
    }
}
