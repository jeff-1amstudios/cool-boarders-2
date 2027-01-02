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
#include <sys/stat.h>
#include <unistd.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <io.h>
#define strcasecmp _stricmp
#define strncasecmp _strnicmp
#else
#include <strings.h>
#endif

enum { MAX_FILES = 512, PATH_CAP = 128, SECTOR = 2048, RAW = 2352, PREGAP = 150 };
static const struct {
    uint32_t bytes;
    const char *digest;
} pins[] = {
    /* USA tracks in CUE order, from the verified local dump. */
    {154759248, "9fa6ac71924e178e86722c5304c99a9f1543f90c62e62ce4580efe1e59d6731a"},
    { 41766816, "1161ce1083c419cf787c44971cb3f1c83d22357add59500f5276a13a6eb85d44"},
    { 22518048, "9e572d029ee7eb5986aafddbe7847b1b85b854fcf7d93cf32729fadfd6b19f21"},
    { 35256480, "047c4c8c062834ff97909f846a581fa5c0211cd1e6aae0c6e75f25104c782eea"},
    { 39711168, "eb2b77a973d5a9bcc8cb5f1868a0516422dfcc815b43d01b9593ad9f570d6a8e"},
    { 31194576, "a3db30a59a23b1f25fd7911809f4af40b5cc0a7a84701f633ae85c2c0e52c6f0"},
    { 41414016, "bff59ee2e8cf920941329b1508bd1a6cd7c2644e5ffeb5e0f34b83e2151806c8"},
    { 36077328, "c10fd32bd2186c76accf70e040fb6b52314af0487def1099b8e5fe328f357903"},
    { 36241968, "97ff35b17ad7732f5d30ade494a93d2b31152f454a6598fbfb39e3f25c72d7dc"},
    { 37544976, "f7c589e119c1d486191971a935b4687264ba88f4f4686e471ae3ba9683a6fe2b"},
    { 28456848, "c1d0213a444a9334043568d2c273aeb729eb3d8ebf7ed324472c5f24b75ece96"},
    { 42571200, "fed1394e32f0bb7b72b37eb95185a57aac82edfd2d2ab786cbdc36825cc49629"},
    { 20972784, "8d2bdde4d1a17dc4721189f2bc411baf0cf2460b87b092a723d594a05e3077f1"},
    { 12199824, "096fabb70bb53005626e12e5b1f03572870e59262f1772e4a7129dddf8774a3c"},
    { 33240816, "88a1ae39f3f65886a2ea553ce2a77b486044504d9caab35bcffb1185005b9ed1"},
    { 29813952, "d7b005ce7bdf158c0b7f1533ec3d6cd1d98800bc083df1f80cc4b35d6863b9e6"},
    {  1587600, "e2b6d5daa9a5bd2f120aa04d01e1fa6caedeab3621e36818ef514f5a61417bd5"},
    { 19860288, "be93baf7bbca03a3b0180cea932cbe88f59e54aed454d4ba646e1f9c6b925a51"},
    { 10990896, "34d71981e72ad37878e410fb9d39fb8bc1fa6df89094d4079671c7412bef49cb"},
    { 45859296, "588a8ebfcac51a46bfef1a858eb1dae7e849f22c59cdb172e1e045addc06f292"},
    {  3010560, "d8bbd802f98c667345efc0dc40b77267d0a931e707d856db846f2cea685077f2"},
};
enum { TRACKS = sizeof pins / sizeof pins[0] };

typedef struct {
    uint32_t lba, size;
    unsigned track; /* Zero for data, otherwise the one-based CD-DA track. */
    char name[PATH_CAP];
} DiscFile;

static DiscFile files[MAX_FILES];
static size_t count;
static uint8_t *data;
static char bins[TRACKS][256];

#ifdef _WIN32
static wchar_t image_root[4096];

static int wide_path(wchar_t dest[4096], const char *src)
{
    return MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, src, -1, dest, 4096);
}

static int open_bin(const char *name)
{
    wchar_t path[4096], leaf[4096];
    if (!wide_path(leaf, name) || swprintf(path, 4096, L"%ls/%ls", image_root, leaf) < 0)
        return -1;
    DWORD attrs = GetFileAttributesW(path);
    if (attrs == INVALID_FILE_ATTRIBUTES || (attrs & FILE_ATTRIBUTE_REPARSE_POINT))
        return -1;
    return _wopen(path, _O_RDONLY | _O_BINARY | _O_NOINHERIT);
}
#else
static int image_fd = -1;

static int open_bin(const char *name)
{
    return openat(image_fd, name, O_RDONLY | O_NOFOLLOW | O_NONBLOCK);
}
#endif

void cb_disc_destroy(void)
{
#ifndef _WIN32
    if (image_fd >= 0) close(image_fd);
    image_fd = -1;
#endif
    free(data);
    data = NULL;
    count = 0;
}

/* Only the pinned multi-file layout is supported. INDEX 00 is part of
 * each audio BIN. Never interpret paths in the CUE as directories. */
static int parse_cue(FILE *input)
{
    char line[1024];
    unsigned i = 0;
    enum { FILE_LINE, TRACK_LINE, INDEX_ZERO, INDEX_ONE } state = FILE_LINE;
    while (fgets(line, sizeof line, input)) {
        if (!strchr(line, '\n') && !feof(input)) return 0;
        char *s = line + strspn(line, " \t");
        size_t len = strlen(s);
        while (len && strchr(" \t\r\n", s[len - 1])) s[--len] = 0;
        if (!*s || !strncasecmp(s, "REM ", 4)) continue;
        if (i >= TRACKS) return 0;
        if (state == FILE_LINE) {
            if (strncasecmp(s, "FILE ", 5)) return 0;
            s += 4;
            s += strspn(s, " \t");
            if (*s++ != '"') return 0;
            char *end = strchr(s, '"');
            if (!end || end == s || (size_t)(end - s) >= sizeof bins[i]) return 0;
            *end++ = 0;
            if (*s == '.' || strpbrk(s, "/\\:\t") ||
                strcasecmp(end + strspn(end, " \t"), "BINARY")) return 0;
            strcpy(bins[i], s);
            state = TRACK_LINE;
        } else if (state == TRACK_LINE) {
            char expected[48];
            snprintf(expected, sizeof expected, "TRACK %02u %s", i + 1,
                     i ? "AUDIO" : "MODE2/2352");
            if (strcasecmp(s, expected)) return 0;
            state = i ? INDEX_ZERO : INDEX_ONE;
        } else if (state == INDEX_ZERO) {
            if (strcasecmp(s, "INDEX 00 00:00:00")) return 0;
            state = INDEX_ONE;
        } else {
            if (strcasecmp(s, i ? "INDEX 01 00:02:00" : "INDEX 01 00:00:00")) return 0;
            ++i;
            state = FILE_LINE;
        }
    }
    return !ferror(input) && i == TRACKS;
}

/* Verify the same snapshot used for playback or sector reads. */
static uint8_t *snapshot(unsigned index)
{
    int fd = open_bin(bins[index]);
    if (fd < 0) return NULL;
    size_t total = pins[index].bytes;
    struct stat st;
    if (fstat(fd, &st) || !S_ISREG(st.st_mode) || st.st_size != (off_t)total) {
        close(fd);
        return NULL;
    }
    uint8_t *raw = malloc(total);
    size_t got = 0;
    while (raw && got < total) {
        ssize_t n = read(fd, raw + got, total - got);
        if (n < 0 && errno == EINTR) continue;
        if (n <= 0) break;
        got += (size_t)n;
    }
    close(fd);
    if (got != total || !cb_digest_matches(raw, got, pins[index].digest)) {
        fprintf(stderr, "Disc verification failed for %s\n", bins[index]);
        free(raw);
        return NULL;
    }
    return raw;
}

/* MODE2/2352 has 16 bytes of sync/header and an 8-byte XA subheader. */
static const uint8_t *sector(uint32_t lba)
{
    return data + (size_t)lba * RAW + 24;
}

static uint32_t little32(const uint8_t *p)
{
    return p[0] | p[1] << 8 | p[2] << 16 | (uint32_t)p[3] << 24;
}

/* ISO 9660 directory records contain the original LBAs even for the
 * virtual .DA files, whose extents lie beyond the first BIN. */
static int directory(uint32_t lba, uint32_t size, const char *prefix, unsigned depth)
{
    if (depth > 8 || !size || (uint64_t)lba * SECTOR + size > pins[0].bytes / RAW * SECTOR)
        return 0;
    for (uint32_t pos = 0; pos < size; ) {
        const uint8_t *r = sector(lba + pos / SECTOR) + pos % SECTOR;
        uint32_t left = SECTOR - pos % SECTOR;
        if (!r[0]) {
            pos += left;
            continue;
        }
        if (r[0] < 34 || r[0] > left || r[0] > size - pos || 33 + r[32] > r[0])
            return 0;
        pos += r[0];
        if (r[32] == 1 && r[33] <= 1) continue;
        char name[PATH_CAP];
        int len = snprintf(name, sizeof name, "%s%.*s", prefix, (int)r[32], (const char *)r + 33);
        if (len <= 0 || len >= PATH_CAP) return 0;
        uint32_t start = little32(r + 2), bytes = little32(r + 10);
        if (r[25] & 2) {
            if (len + 1 >= PATH_CAP) return 0;
            strcpy(name + len, "/");
            if (!directory(start, bytes, name, depth + 1)) return 0;
            continue;
        }
        if (count == MAX_FILES) return 0;
        if (len >= 2 && !strcmp(name + len - 2, ";1")) name[len - 2] = 0;
        DiscFile *file = &files[count++];
        *file = (DiscFile){.lba = start, .size = bytes};
        strcpy(file->name, name);
    }
    return 1;
}

static int by_lba(const void *a, const void *b)
{
    const DiscFile *x = a, *y = b;
    return (x->lba > y->lba) - (x->lba < y->lba);
}

static int mount_data(void)
{
    data = snapshot(0);
    if (!data) return 0;
    const uint8_t *pvd = sector(16);
    const uint8_t *root = pvd + 156;
    if (memcmp(pvd, "\001CD001\001", 7) ||
        !directory(little32(root + 2), little32(root + 10), "", 0)) return 0;
    qsort(files, count, sizeof *files, by_lba);
    uint32_t next = pins[0].bytes / RAW;
    unsigned track = 1;
    for (size_t i = 0; i < count; ++i) {
        DiscFile *file = &files[i];
        if ((uint64_t)file->lba * SECTOR + file->size <= pins[0].bytes / RAW * SECTOR)
            continue;
        if (track >= TRACKS || file->lba != next + PREGAP ||
            file->size != (pins[track].bytes / RAW - PREGAP) * SECTOR) return 0;
        next += pins[track].bytes / RAW;
        file->track = ++track;
    }
    return track == TRACKS;
}

int cb_disc_init(const char *cue)
{
    cb_disc_destroy();
    char base[4096];
    if (!cue || strlen(cue) >= sizeof base) return 0;
    strcpy(base, cue);
    char *slash = strrchr(base, '/');
#ifdef _WIN32
    char *back = strrchr(base, '\\');
    if (back && (!slash || back > slash)) slash = back;
#endif
    if (slash) slash[1] = 0;
    else strcpy(base, ".");
#ifdef _WIN32
    wchar_t path[4096];
    if (!wide_path(path, cue) || !wide_path(image_root, base)) return 0;
    FILE *input = _wfopen(path, L"r");
#else
    FILE *input = fopen(cue, "r");
#endif
    if (!input) return 0;
    int valid = parse_cue(input);
    fclose(input);
#ifndef _WIN32
    if (valid) image_fd = open(base, O_RDONLY | O_DIRECTORY);
#endif
    if (!valid || !mount_data()) {
        fprintf(stderr, "Expected the USA multi-BIN CUE and verified Track 01: %s\n", cue);
        cb_disc_destroy();
        return 0;
    }
    return 1;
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
                int fd = open_bin(bins[files[i].track - 1]);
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

unsigned cb_disc_audio(uint32_t lba, uint32_t *start, uint32_t *sectors, int16_t **pcm)
{
    const DiscFile *file = lookup(lba);
    if (!file || !file->track || lba - file->lba >= file->size / SECTOR) return 0;
    uint8_t *raw = snapshot(file->track - 1);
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
    uint8_t *out = dest;
    while (size) {
        size_t within = pos % SECTOR;
        size_t chunk = SECTOR - within;
        if (chunk > size) chunk = size;
        memcpy(out, sector(file->lba + pos / SECTOR) + within, chunk);
        out += chunk;
        pos += chunk;
        size -= chunk;
    }
    return 1;
}
