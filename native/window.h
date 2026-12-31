#ifndef CB_NATIVE_WINDOW_H
#define CB_NATIVE_WINDOW_H
#include <stddef.h>
#include <stdint.h>

/* Main thread only. Pick the extracted USA disc directory. Return -1 on cancel or error. */
int cb_window_choose_disc(char *path, size_t capacity);

/* Main thread only. Present one CB_SCREEN_WIDTH x CB_SCREEN_HEIGHT RGBA frame,
 * pump events, and return -1 when the user closes the window. Caller sets pace. */
void cb_window_title(const char *title);
int cb_window_open(const char *title);
int cb_window_present(const uint8_t *rgba);
/* Active-high PS1 masks. In a linked pair, each process uses one gamepad
 * as port one and ignores inputs for port two. */
uint16_t cb_window_buttons(void);
uint16_t cb_window_buttons2(void);
void cb_window_wait_frame(void);
void cb_window_close(void);

#endif
