#ifndef CB2_DIGEST_H
#define CB2_DIGEST_H

#include <stddef.h>
#include <stdint.h>

/* Compare mounted data and overlays with the pinned PS1 image hashes. */
int cb_digest_matches(const void *data, size_t length, const uint8_t expected[32]);

#endif
