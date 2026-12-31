#ifndef CB2_NATIVE_DISC_H
#define CB2_NATIVE_DISC_H

#include <stddef.h>
#include <stdint.h>

/* Mount the extracted data track. These three operations return 1 on success,
 * 0 on failure. LBA is relative to data track sector zero, before MSF bias. */
int cb_disc_init(const char *root, const char *manifest);
int cb_disc_find(const char *psx_path, uint32_t *lba, uint32_t *size);
/* Logical bytes remaining in the file containing lba, or zero in gaps. */
uint32_t cb_disc_remaining(uint32_t lba);
/* Byte offset from the file's LBA. Raw XA subheaders are excluded. */
int cb_disc_read(uint32_t lba, uint32_t offset, void *dest, size_t size);
/* Caller owns the verified BIN snapshot including its INDEX 00 pregap. */
unsigned cb_disc_audio(uint32_t lba, uint32_t *start, uint32_t *sectors, int16_t **pcm);
void cb_disc_destroy(void);

#endif
