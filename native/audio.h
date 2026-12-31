#ifndef CB2_NATIVE_AUDIO_H
#define CB2_NATIVE_AUDIO_H

#include <stdint.h>

/* Owns the SDL audio subsystem in windowed mode. Destroy before SDL_Quit.
 * Headless mode skips SDL and advances the SPU by 735 frames per VBlank. */
void cb_audio_init(int headless);
void cb_audio_destroy(void);
/* Pass interleaved stereo at 44.1 kHz. Detach with (NULL, 0) before
 * releasing the drive-owned sample data. */
void cb_audio_music(const int16_t *samples, unsigned frames);
void cb_audio_matrix(const uint8_t mix[4]);
unsigned cb_audio_position(void);
void cb_audio_tick(void);
short cb_spu_noise(unsigned control);
void cb_audio_lock(void);
void cb_audio_unlock(void);

#endif
