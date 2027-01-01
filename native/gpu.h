#ifndef CB_NATIVE_GPU_H
#define CB_NATIVE_GPU_H

#include <stddef.h>
#include <stdint.h>

#define CB_SCREEN_WIDTH 320
#define CB_SCREEN_HEIGHT 240
const char *cb_gpu_name(void);

/* A 320 x 240 display window into 1024 x 512 words of VRAM. */
void cb_gpu_reset(void);
int cb_gpu_display(unsigned x, unsigned y);
int cb_gpu_display_24(unsigned x, unsigned y);
int cb_gpu_display_640(unsigned x, unsigned y);
int cb_gpu_clear(unsigned x, unsigned y, unsigned w, unsigned h, unsigned r, unsigned g, unsigned b);
int cb_gpu_view(unsigned x, unsigned y, unsigned width, unsigned height, int centered);
int cb_gpu_store(unsigned x, unsigned y, unsigned w, unsigned h, void *pixels, size_t bytes);
const uint8_t *cb_gpu_rgba(void);
int cb_gpu_write_ppm(const char *path);

/* Uploads take little-endian disc/guest bytes. Width is in 16-bit VRAM words. */
int cb_gpu_load(unsigned x, unsigned y, unsigned w, unsigned h,
                const void *pixels, size_t bytes);
int cb_gpu_upload_tim(const void *file, size_t bytes);

/* Draw accepts host words without a packet tag. DrawOT reads tagged guest RAM. */
int cb_gpu_draw(const uint32_t *gp0, size_t words);
int cb_gpu_draw_ot(uint32_t address);

#endif
