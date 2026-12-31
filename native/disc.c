#if defined(__APPLE__)
#define _DARWIN_C_SOURCE
#else
#define _POSIX_C_SOURCE 200809L
#endif
#include "disc.h"

#include "digest.h"
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <io.h>
#define strcasecmp _stricmp
#define strncasecmp _strnicmp
#else
#include <strings.h>
#endif
#include <sys/stat.h>
#include <unistd.h>

enum { MAX_FILES = 512, PATH_CAP = 128, SECTOR = 2048, MIXED = 2336, AUDIO = 2352, PREGAP = 150 };

typedef struct {
    uint32_t lba, size, stride;
    unsigned char digest[32];
    char name[PATH_CAP], bin[PATH_CAP];
    unsigned track;
} DiscFile;

static DiscFile files[MAX_FILES];
static size_t count;
#ifdef _WIN32
static wchar_t data_root[4096], image_root[4096];

static int wide_path(wchar_t dest[4096], const char *src)
{
    return MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, src, -1, dest, 4096);
}

static int directory(const wchar_t *path)
{
    DWORD attrs = GetFileAttributesW(path);
    return attrs != INVALID_FILE_ATTRIBUTES && (attrs & FILE_ATTRIBUTE_DIRECTORY);
}

static int open_file(const DiscFile *file)
{
    wchar_t path[4096];
    const wchar_t *base = file->track ? image_root : data_root;
    const char *name = file->track ? file->bin : file->name;
    int n = swprintf(path, 4096, L"%ls/", base);
    if (n < 1 || n + strlen(name) >= 4096) return -1;
    for (;;) {
        if (*name && *name != '/') {
            path[n++] = (unsigned char)*name++;
            continue;
        }
        path[n] = 0;
        DWORD attrs = GetFileAttributesW(path);
        if (attrs == INVALID_FILE_ATTRIBUTES || (attrs & FILE_ATTRIBUTE_REPARSE_POINT))
            return -1;
        if (!*name) break;
        path[n++] = *name++;
    }
    return _wopen(path, _O_RDONLY | _O_BINARY | _O_NOINHERIT);
}
#else
static int root_fd = -1, image_fd = -1;
static int open_file(const DiscFile *file);
#endif

void cb_disc_destroy(void)
{
#ifndef _WIN32
    if (root_fd >= 0)
        close(root_fd);
    if (image_fd >= 0) close(image_fd);
    image_fd = root_fd = -1;
#endif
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
#ifdef _WIN32
    wchar_t path[4096];
    if (!wide_path(path, manifest)) return 0;
    FILE *input = _wfopen(path, L"r");
#else
    FILE *input = fopen(manifest, "r");
#endif
    if (!input)
        return 0;
    char line[2 * PATH_CAP + 40 + 2 * 32];
    uint64_t next = 0;
    unsigned track = 1;
    while (fgets(line, sizeof(line), input)) {
        if (count == MAX_FILES)
            goto invalid;
        DiscFile *file = &files[count];
        *file = (DiscFile){0};
        char *name = line;
        if (!field(&name, &file->lba) || !field(&name, &file->size) ||
            !field(&name, &file->stride) || file->lba < next ||
            (file->stride != SECTOR && file->stride != MIXED && file->stride != AUDIO) ||
            (file->stride != SECTOR && file->size % SECTOR))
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
        if (file->stride == AUDIO) {
            char *bin = strchr(name, '\t');
            if (!bin || track >= 99) goto invalid;
            ++bin;
            size_t len = strcspn(bin, "\n");
            if (!len || len >= PATH_CAP || bin[len] != '\n' || bin[0] == '.' ||
                strpbrk(bin, "/\\:\t")) goto invalid;
            memcpy(file->bin, bin, len);
            file->track = ++track;
            bin[-1] = '\n';
        }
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
    fclose(input);
    const char *dir = getenv("CB2_IMAGE_DIR");
#ifdef _WIN32
    if (!wide_path(data_root, root) || !directory(data_root)) {
        count = 0;
        return 0;
    }
    if (dir && *dir) {
        if (!wide_path(image_root, dir)) image_root[0] = 0;
    } else if (swprintf(image_root, 4096, L"%ls/../../images/Cool_Boarders_2_USA", data_root) < 0) {
        image_root[0] = 0;
    }
    int have_image = directory(image_root);
#else
    root_fd = open(root, O_RDONLY | O_DIRECTORY);
    if (root_fd < 0) {
        count = 0;
        return 0;
    }
    image_fd = dir && *dir ? open(dir, O_RDONLY | O_DIRECTORY) :
               openat(root_fd, "../../images/Cool_Boarders_2_USA", O_RDONLY | O_DIRECTORY);
    int have_image = image_fd >= 0;
#endif
    if (track > 1 && !have_image)
        fprintf(stderr, "CD-DA unavailable. Set CB2_IMAGE_DIR to the USA BIN directory.\n");
    return 1;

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
            if (files[i].track) {
                int fd = open_file(&files[i]);
                if (fd < 0) return 0;
                close(fd);
            }
            *lba = files[i].lba;
            *size = files[i].size;
            return 1;
        }
    }
    return 0;
}

#ifndef _WIN32
/* Only validated index names reach the host filesystem. Refuse symlinks in
 * every component, even if extraction contents changed after indexing. */
static int open_file(const DiscFile *file)
{
    if (file->track)
        return openat(image_fd, file->bin, O_RDONLY | O_NOFOLLOW | O_NONBLOCK);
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
        if (!sep)
            return fd;
        part = sep + 1;
        dir = fd;
    }
}

#endif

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
    if (!file || file->track)
        return 0;
    uint64_t pos = (uint64_t)(lba - file->lba) * SECTOR;
    return pos < file->size ? (uint32_t)(file->size - pos) : 0;
}

static uint8_t *snapshot(const DiscFile *file)
{
    /* Hash the same snapshot we copy, including the EXE header and any
     * raw XA sectors. Never reopen a file between verification and use. */
    uint64_t total = (uint64_t)file->size * file->stride / SECTOR;
    if (file->track) total += PREGAP * AUDIO;
    if (total > UINT32_MAX) return NULL;
    int fd = open_file(file);
    if (fd < 0)
        return 0;
    struct stat st;
    if (fstat(fd, &st) || !S_ISREG(st.st_mode) || st.st_size != (off_t)total) {
        close(fd);
        return NULL;
    }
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
    if (got != total || !cb_digest_matches(raw, got, file->digest)) {
        fprintf(stderr, "Disc verification failed for %s\n", file->name);
        free(raw);
        return 0;
    }
    return raw;
}

unsigned cb_disc_audio(uint32_t lba, uint32_t *start, uint32_t *sectors, int16_t **pcm)
{
    const DiscFile *file = lookup(lba);
    if (!file || !file->track || lba - file->lba >= file->size / SECTOR) return 0;
    uint8_t *raw = snapshot(file);
    if (!raw) return 0;
    *start = file->lba;
    *sectors = file->size / SECTOR;
    *pcm = (int16_t *)raw;
    return file->track;
}

int cb_disc_read(uint32_t lba, uint32_t offset, void *dest, size_t size)
{
    const DiscFile *file = lookup(lba);
    if (!file || file->track || (!dest && size))
        return 0;
    uint64_t pos = (uint64_t)(lba - file->lba) * SECTOR + offset;
    if (pos > file->size || size > file->size - pos)
        return 0;
    uint8_t *raw = snapshot(file);
    if (!raw) return 0;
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
