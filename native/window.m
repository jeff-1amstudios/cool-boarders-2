#import <Cocoa/Cocoa.h>
#import <GameController/GameController.h>

#include "gpu.h"
#include "window.h"
#include <errno.h>
#include <math.h>
#include <string.h>
#include <time.h>

static NSWindow *window;
static uint16_t pressed;
static uint16_t taps;
static uint64_t next_frame;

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
static uint16_t button(unsigned key)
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
    uint16_t mask = button(event.keyCode);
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
        NSRect frame = NSMakeRect(0, 0, CB_SCREEN_WIDTH * 3, CB_SCREEN_HEIGHT * 3);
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
        [window makeKeyAndOrderFront:nil];
        next_frame = 0;
        return 0;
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
        CBGameView *view = (CBGameView *)window.contentView;
        memcpy(view.framebuffer.bitmapData, rgba, CB_SCREEN_WIDTH * CB_SCREEN_HEIGHT * 4);
        view.needsDisplay = YES;
        [NSApp updateWindows];
        [view displayIfNeeded];
        return 0;
    }
}

uint16_t cb_window_buttons(void)
{
    @autoreleasepool {
        if (!window.isKeyWindow)
            return 0;
        /* Match physical button positions. MODE_SEL accepts Start or Cross
         * to confirm, Circle or Triangle to cancel. */
        uint16_t result = pressed | taps;
        for (GCController *controller in GCController.controllers) {
            GCExtendedGamepad *pad = controller.extendedGamepad;
            if (!pad)
                continue;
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
            break; /* First connected extended controller is player one. */
        }
        return result;
    }
}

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
