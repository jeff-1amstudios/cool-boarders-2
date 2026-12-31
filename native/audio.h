#ifndef CB2_NATIVE_AUDIO_H
#define CB2_NATIVE_AUDIO_H

#include <stdint.h>

/* Headless operation skips the output device. The caller owns the input
 * until cb_audio_play returns. One-shot ADPCM only, unity pitch is 4096. */
void cb_audio_init(int headless);
void cb_audio_destroy(void);
int cb_audio_play(unsigned voice, const uint8_t *data, uint32_t bytes,
                  unsigned pitch, unsigned volume);
/* Noise voices share one oscillator. The mixer combines their Q14 gains. */
void cb_audio_noise(unsigned clock, unsigned gain);
void cb_audio_stop(uint32_t mask);

#endif
