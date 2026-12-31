#if defined(__APPLE__)
#define _DARWIN_C_SOURCE
#else
#define _POSIX_C_SOURCE 200809L
#endif
#include "disc.h"

#include <CommonCrypto/CommonDigest.h>
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <sys/stat.h>
#include <unistd.h>

enum { MAX_FILES = 512, PATH_CAP = 128, SECTOR = 2048, MIXED = 2336 };

typedef struct {
    uint32_t lba, size, stride;
    unsigned char digest[CC_SHA256_DIGEST_LENGTH];
    char name[PATH_CAP];
} DiscFile;

static DiscFile files[MAX_FILES];
static size_t count;
static int root_fd = -1;

void cb_disc_destroy(void)
{
    if (root_fd >= 0)
        close(root_fd);
    root_fd = -1;
    count = 0;
}

static int field(char **cursor, uint32_t *value)
{
    char *end;
    errno = 0;
    unsigned long n = strtoul(*cursor, &end, 10);
    if (errno || *cursor == end || !n || n > UINT32_MAX || *end != '\t')
        return 0;
    *cursor = end + 1;
    *value = (uint32_t)n;
    return 1;
}

int cb_disc_init(const char *root, const char *manifest)
{
    cb_disc_destroy();
    FILE *input = fopen(manifest, "r");
    if (!input)
        return 0;
    char line[PATH_CAP + 40 + 2 * CC_SHA256_DIGEST_LENGTH];
    uint64_t next = 0;
    while (fgets(line, sizeof(line), input)) {
        if (count == MAX_FILES)
            goto invalid;
        DiscFile *file = &files[count];
        char *name = line;
        if (!field(&name, &file->lba) || !field(&name, &file->size) ||
            !field(&name, &file->stride) || file->lba < next ||
            (file->stride != SECTOR && file->stride != MIXED) ||
            (file->stride == MIXED && file->size % SECTOR))
            goto invalid;
        static const char hex[] = "0123456789abcdef";
        if (strspn(name, hex) != 2 * sizeof(file->digest) ||
            name[2 * sizeof(file->digest)] != '\t')
            goto invalid;
        for (size_t i = 0; i < sizeof(file->digest); ++i) {
            unsigned hi = (unsigned)(strchr(hex, *name++) - hex);
            unsigned lo = (unsigned)(strchr(hex, *name++) - hex);
            file->digest[i] = (unsigned char)(hi * 16 + lo);
        }
        ++name;
        size_t n = strcspn(name, "\n");
        if (!n || n >= PATH_CAP || name[n] != '\n' || *name == '/' || *name == '.' ||
            name[n - 1] == '/' || strstr(name, "//") || strstr(name, "/.") ||
            strspn(name, "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_./") != n)
            goto invalid;
        name[n] = 0;
        for (size_t i = 0; i < count; ++i)
            if (strcmp(files[i].name, name) == 0)
                goto invalid;
        memcpy(file->name, name, n + 1);
        next = file->lba + ((uint64_t)file->size + SECTOR - 1) / SECTOR;
        ++count;
    }
    if (ferror(input) || !count)
        goto invalid;
    root_fd = open(root, O_RDONLY | O_DIRECTORY);
    fclose(input);
    if (root_fd < 0)
        count = 0;
    return root_fd >= 0;

invalid:
    fprintf(stderr, "Invalid native disc index %s at row %zu\n", manifest, count + 1);
    fclose(input);
    cb_disc_destroy();
    return 0;
}

int cb_disc_find(const char *psx_path, uint32_t *lba, uint32_t *size)
{
    if (!psx_path || !lba || !size)
        return 0;
    if (!strncasecmp(psx_path, "cdrom:", 6))
        psx_path += 6;
    while (*psx_path == '/' || *psx_path == '\\')
        ++psx_path;
    size_t n = strlen(psx_path);
    if (n >= 2 && !strcmp(psx_path + n - 2, ";1"))
        n -= 2;
    char key[PATH_CAP];
    if (!n || n >= sizeof(key))
        return 0;
    for (size_t i = 0; i < n; ++i)
        key[i] = psx_path[i] == '\\' ? '/' : psx_path[i];
    key[n] = 0;
    for (size_t i = 0; i < count; ++i) {
        if (!strcasecmp(files[i].name, key)) {
            *lba = files[i].lba;
            *size = files[i].size;
            return 1;
        }
    }
    return 0;
}

/* Only validated index names reach the host filesystem. Refuse symlinks in
 * every component, even if extraction contents changed after indexing. */
static int open_file(const DiscFile *file)
{
    char path[PATH_CAP];
    strcpy(path, file->name);
    char *part = path;
    int dir = root_fd;
    for (;;) {
        char *sep = strchr(part, '/');
        if (sep)
            *sep = 0;
        int fd = openat(dir, part, O_RDONLY | O_NOFOLLOW | O_NONBLOCK | (sep ? O_DIRECTORY : 0));
        if (dir != root_fd)
            close(dir);
        if (fd < 0)
            return -1;
        if (!sep) {
            struct stat st;
            if (!fstat(fd, &st) && S_ISREG(st.st_mode) &&
                st.st_size == (off_t)file->size * file->stride / SECTOR)
                return fd;
            close(fd);
            return -1;
        }
        part = sep + 1;
        dir = fd;
    }
}

static const DiscFile *lookup(uint32_t lba)
{
    const DiscFile *file = NULL;
    for (size_t i = 0; i < count && files[i].lba <= lba; ++i)
        file = &files[i];
    return file;
}

uint32_t cb_disc_remaining(uint32_t lba)
{
    const DiscFile *file = lookup(lba);
    if (!file)
        return 0;
    uint64_t pos = (uint64_t)(lba - file->lba) * SECTOR;
    return pos < file->size ? (uint32_t)(file->size - pos) : 0;
}

int cb_disc_read(uint32_t lba, uint32_t offset, void *dest, size_t size)
{
    const DiscFile *file = lookup(lba);
    if (!file || (!dest && size))
        return 0;
    uint64_t pos = (uint64_t)(lba - file->lba) * SECTOR + offset;
    if (pos > file->size || size > file->size - pos)
        return 0;
    /* Hash the same snapshot we copy, including the EXE header and any
     * raw XA sectors. Never reopen a file between verification and use. */
    uint64_t total = (uint64_t)file->size * file->stride / SECTOR;
    if (total > UINT32_MAX)
        return 0;
    int fd = open_file(file);
    if (fd < 0)
        return 0;
    uint8_t *raw = malloc(total);
    if (!raw) {
        close(fd);
        return 0;
    }
    size_t got = 0;
    while (got < total) {
        ssize_t n = read(fd, raw + got, total - got);
        if (n < 0 && errno == EINTR)
            continue;
        if (n <= 0)
            break;
        got += (size_t)n;
    }
    close(fd);
    unsigned char digest[CC_SHA256_DIGEST_LENGTH];
    if (got != total || !CC_SHA256(raw, (CC_LONG)got, digest) ||
        memcmp(file->digest, digest, sizeof digest)) {
        fprintf(stderr, "Disc verification failed for %s\n", file->name);
        free(raw);
        return 0;
    }
    uint8_t *out = dest;
    while (size) {
        size_t chunk = size;
        size_t physical = pos;
        if (file->stride == MIXED) {
            size_t within = pos % SECTOR;
            if (chunk > SECTOR - within)
                chunk = SECTOR - within;
            physical = pos / SECTOR * MIXED + 8 + within;
        }
        memcpy(out, raw + physical, chunk);
        out += chunk;
        pos += chunk;
        size -= chunk;
    }
    free(raw);
    return 1;
}
