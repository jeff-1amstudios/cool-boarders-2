#include "cd.h"
#include "audio.h"
#include <stdio.h>
#include "disc.h"
#include "memory.h"

#include <stdlib.h>
#include <string.h>

extern uint32_t cb_call(uint32_t address, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

enum {
    SECTOR = 2048, HEADER = 12, RAW = 2340,
    MODE_RAW = 0x20, MODE_DOUBLE = 0x80,
    DATA_READY = 1, COMPLETE = 2, DISK_ERROR = 5,
    MOTOR = 2, READING = 0x20, PLAYING = 0x80, PCM_PER_SECTOR = 588
};

typedef struct {
    uint32_t lba, ready, sync, mode, credit;
    uint32_t read_result;
    uint8_t response[8], completion;
    int16_t *music;
    unsigned track, start, sectors, origin, report;
    uint8_t *stream;
    size_t remaining, offset;
    uint8_t fifo[RAW];
    size_t cursor, limit;
    int pumping, pending_error;
} Drive;

static Drive cd;

static void pause_read(void)
{
    if (cd.music) {
        cb_audio_music(NULL, 0);
        free(cd.music);
        cd.music = NULL;
        cd.track = 0;
    }
    free(cd.stream);
    cd.stream = NULL;
    cd.pending_error = 0;
    cd.offset = cd.remaining = cd.credit = 0;
    cd.cursor = cd.limit = 0;
}

void cb_cd_destroy(void)
{
    pause_read();
    cd = (Drive){0};
}

uint32_t psx_CdInit(void)
{
    cb_cd_destroy();
    cd.completion = COMPLETE;
    cd.response[0] = MOTOR;
    cb_audio_matrix((uint8_t[]){128, 0, 128, 0});
    return 1;
}

uint32_t psx_CdFlush(void)
{
    cd.cursor = cd.limit = 0;
    cd.read_result = 0;
    cd.completion = COMPLETE;
    return 0;
}

static uint8_t bcd(unsigned x) { return (uint8_t)((x / 10) * 16 + x % 10); }
static unsigned decimal(uint8_t x) { return (x >> 4) * 10 + (x & 15); }

static void msf(uint8_t *p, uint32_t frame)
{
    p[0] = bcd(frame / 4500);
    p[1] = bcd(frame / 75 % 60);
    p[2] = bcd(frame % 75);
}

static void position(uint8_t *p, uint32_t lba)
{
    msf(p, lba + 150);
}

uint32_t psx_CdIntToPos(uint32_t sector, uint32_t pos)
{
    position(cb_ptr(pos, 3), sector);
    return pos;
}

uint32_t psx_CdPosToInt(uint32_t pos)
{
    const uint8_t *p = cb_ptr(pos, 3);
    return (decimal(p[0]) * 60 + decimal(p[1])) * 75 + decimal(p[2]) - 150;
}

uint32_t psx_CdSearchFile(uint32_t file, uint32_t name)
{
    char path[144];
    uint32_t lba, bytes;
    if (!file || !name)
        return 0;
    const char *base = path;
    for (unsigned i = 0; ; ++i) {
        if (i == sizeof path)
            return 0;
        path[i] = *(char *)cb_ptr(name + i, 1);
        if (!path[i])
            break;
        if (path[i] == '/' || path[i] == '\\')
            base = path + i + 1;
    }
    if (!cb_disc_find(path, &lba, &bytes))
        return 0;
    /* CdlFILE is CdlLOC, u_long size, char name[16]. */
    uint8_t *out = cb_ptr(file, 24);
    memset(out, 0, 24);
    position(out, lba);
    cb_write32(file + 4, bytes);
    size_t len = strlen(base);
    memcpy(out + 8, base, len > 15 ? 15 : len);
    return file;
}

uint32_t psx_CdReadyCallback(uint32_t callback)
{
    uint32_t prev = cd.ready;
    cd.ready = callback;
    return prev;
}

uint32_t psx_CdSyncCallback(uint32_t callback)
{
    uint32_t prev = cd.sync;
    cd.sync = callback;
    return prev;
}

uint32_t psx_CdMix(uint32_t volume)
{
    cb_audio_matrix(cb_ptr(volume, 4));
    return 1;
}

static uint8_t status(void)
{
    return MOTOR | (cd.stream ? READING : 0) | (cd.music ? PLAYING : 0);
}

static void notify(uint32_t callback, uint32_t event)
{
    if (event == DISK_ERROR) {
        cd.response[0] = status() | 1;
        cd.completion = DISK_ERROR;
    }
    uint32_t result = cb_stack_push(8);
    memset(cb_ptr(result, 8), 0, 8);
    *(uint8_t *)cb_ptr(result, 1) = status() | (event == DISK_ERROR);
    cb_call(callback, event, result, 0, 0);
    cb_stack_pop(result);
}

/* Disc reads verify a whole file at a time. Keep one private snapshot until
 * the drive pauses or seeks. The extracted last sector omits its padding. */
static int start_read(void)
{
    uint32_t bytes = cb_disc_remaining(cd.lba);
    if (!bytes)
        return 0;
    cd.remaining = ((size_t)bytes + SECTOR - 1) / SECTOR * SECTOR;
    cd.stream = calloc(1, cd.remaining);
    if (!cd.stream || !cb_disc_read(cd.lba, 0, cd.stream, bytes)) {
        pause_read();
        return 0;
    }
    return 1;
}

uint32_t psx_CdControl(uint32_t command, uint32_t param, uint32_t result)
{
    switch (command) {
    case 1: /* Nop */
        break;
    case 2: /* Setloc */
    case 0x15: /* SeekL */
    case 0x16: /* SeekP */
        pause_read();
        if (param)
            cd.lba = psx_CdPosToInt(param);
        break;
    case 3: { /* The game supplies the absolute MSF to Play. */
        pause_read();
        if (param) cd.lba = psx_CdPosToInt(param);
        cd.track = cb_disc_audio(cd.lba, &cd.start, &cd.sectors, &cd.music);
        if (!cd.track) return 0;
        cd.origin = cd.report = cd.lba;
        unsigned skip = cd.lba - cd.start;
        cb_audio_music(cd.music + (150 + skip) * PCM_PER_SECTOR * 2,
                       (cd.sectors - skip) * PCM_PER_SECTOR);
        printf("CD-DA track %u at sector %u\n", cd.track, cd.lba);
        break;
    }
    case 0x11: /* GetlocP */
        if (!cd.track) return 0;
        cd.response[0] = bcd(cd.track);
        cd.response[1] = 1;
        msf(cd.response + 2, cd.lba - cd.start);
        position(cd.response + 5, cd.lba);
        if (result) memcpy(cb_ptr(result, 8), cd.response, 8);
        cd.completion = COMPLETE;
        return 1;
    case 6: /* ReadN */
        pause_read();
        if (param)
            cd.lba = psx_CdPosToInt(param);
        /* The controller accepts ReadN immediately. Media errors arrive
         * on a later ready interrupt, leaving retry policy to the guest. */
        cd.pending_error = !start_read();
        break;
    case 9: /* Pause */
        pause_read();
        break;
    case 14: /* Setmode */
        cd.mode = *(uint8_t *)cb_ptr(param, 1);
        break;
    default:
        return 0;
    }
    cd.response[0] = status();
    cd.completion = COMPLETE;
    if (result)
        *(uint8_t *)cb_ptr(result, 1) = cd.response[0];
    if (cd.sync)
        notify(cd.sync, COMPLETE);
    return 1;
}

uint32_t psx_CdSync(uint32_t mode, uint32_t result)
{
    /* Command completion is synchronous. Sector readiness is a separate
     * interrupt, so both polling and blocking can return immediately. */
    (void)mode;
    if (result)
        memcpy(cb_ptr(result, sizeof cd.response), cd.response, sizeof cd.response);
    unsigned event = cd.completion;
    cd.completion = COMPLETE;
    return event;
}

uint32_t psx_CdControlF(uint32_t command, uint32_t param)
{
    return psx_CdControl(command, param, 0);
}

uint32_t psx_CdControlB(uint32_t command, uint32_t param, uint32_t result)
{
    return psx_CdControl(command, param, result);
}

uint32_t psx_CdGetSector(uint32_t destination, uint32_t words)
{
    if (words > (cd.limit - cd.cursor) / 4)
        return 0;
    memcpy(cb_ptr(destination, words * 4), cd.fifo + cd.cursor, words * 4);
    cd.cursor += words * 4;
    return 1;
}

/* Only VBlank advances headless audio. Poll-loop CD ticks do not
 * represent elapsed wall time. Run game callbacks on the game thread. */
void cb_cd_vblank(void)
{
    if (!cd.music) return;
    cd.lba = cd.origin + cb_audio_position() / PCM_PER_SECTOR;
    int ended = cd.lba >= cd.start + cd.sectors;
    if (!ended && cd.lba - cd.report < 10) return;
    cd.report = cd.lba;
    if (cd.ready && (cd.mode & 4)) {
        uint32_t result = cb_stack_push(8);
        uint8_t *p = cb_ptr(result, 8);
        memset(p, 0, 8);
        p[0] = status();
        p[1] = bcd(cd.track);
        p[2] = 1;
        /* The game advances its playlist on the first report past EOF. */
        position(p + 3, cd.lba + ended);
        cb_call(cd.ready, DATA_READY, result, 0, 0);
        cb_stack_pop(result);
    }
    if (ended && cd.music && cd.lba >= cd.start + cd.sectors) pause_read();
}

void cb_cd_tick(void)
{
    if (cd.pumping || !cd.ready)
        return;
    if (cd.pending_error) {
        cd.pumping = 1;
        cd.pending_error = 0;
        notify(cd.ready, DISK_ERROR);
        cd.pumping = 0;
        return;
    }
    if (!cd.stream)
        return;
    cd.pumping = 1;
    cd.credit += cd.mode & MODE_DOUBLE ? 150 : 75;
    while (cd.credit >= 60 && cd.stream && cd.ready) {
        cd.credit -= 60;
        if (!cd.remaining) {
            pause_read();
            notify(cd.ready, DISK_ERROR);
            break;
        }
        /* Mode 2 data sectors. The extraction retains the payload only.
         * Synthesize the MSF, mode and duplicate Form 1 subheaders. */
        memset(cd.fifo, 0, sizeof cd.fifo);
        position(cd.fifo, cd.lba++);
        cd.fifo[3] = 2;
        cd.fifo[6] = cd.fifo[10] = 8;
        memcpy(cd.fifo + HEADER, cd.stream + cd.offset, SECTOR);
        cd.offset += SECTOR;
        cd.remaining -= SECTOR;
        cd.cursor = cd.mode & MODE_RAW ? 0 : HEADER;
        cd.limit = cd.mode & MODE_RAW ? RAW : HEADER + SECTOR;
        /* The callback can replace itself, pause, or start another read. */
        notify(cd.ready, DATA_READY);
    }
    cd.pumping = 0;
}

uint32_t psx_CdRead(uint32_t sectors, uint32_t destination, uint32_t mode)
{
    pause_read();
    /* The high-level transfer uses its own sector layout. Preserve the
     * Setmode layout for the next low-level ReadN callback. */
    cd.read_result = UINT32_MAX;
    if (!sectors || sectors > CB_RAM_SIZE / SECTOR || (mode & MODE_RAW))
        return 0;
    uint32_t bytes = sectors * SECTOR;
    uint32_t available = cb_disc_remaining(cd.lba);
    if (!available || bytes - SECTOR >= available)
        return 0;
    uint8_t *out = cb_ptr(destination, bytes);
    uint32_t take = bytes < available ? bytes : available;
    if (!cb_disc_read(cd.lba, 0, out, take))
        return 0;
    memset(out + take, 0, bytes - take);
    cd.lba += sectors;
    cd.read_result = 0;
    return 1;
}

uint32_t psx_CdReadSync(uint32_t mode, uint32_t result)
{
    (void)mode;
    if (result)
        *(uint8_t *)cb_ptr(result, 1) = status() | (cd.read_result != 0);
    return cd.read_result;
}

/* Streaming reads use the same verified snapshot as ReadN. Preserve sector
 * boundaries, discard interleaved XA audio only when assembling video. */
static uint32_t ring, capacity, first_frame, last_frame, data_callback;
uint32_t psx_CdRead2(uint32_t mode)
{
    pause_read();
    cd.mode=mode;
    return start_read();
}
uint32_t psx_CdDataCallback(uint32_t address)
{
    uint32_t old=data_callback;
    data_callback=address;
    return old;
}
void psx_StSetRing(uint32_t addr,uint32_t sectors)
{
    ring=addr;
    capacity=sectors*SECTOR;
    cb_ptr(ring,capacity);
}
void psx_StUnSetRing(void) { ring=capacity=0; }
void psx_StSetStream(uint32_t mode,uint32_t first,uint32_t last,uint32_t a,uint32_t b)
{
    if (mode!=1 || a || b) abort();
    first_frame=first;
    last_frame=last;
}
void psx_StSetMask(uint32_t mask,uint32_t begin,uint32_t end)
{
    if (mask!=1 || begin || end) abort();
    first_frame=last_frame=0;
}
void psx_StCdInterrupt(void) { cb_cd_tick(); }
uint32_t psx_StFreeRing(uint32_t addr) { return addr==ring+32; }
uint32_t psx_StGetNext(uint32_t dest,uint32_t header)
{
    uint32_t chunks=0;
    while (cd.stream && cd.remaining>=SECTOR) {
        const uint8_t *sector=cd.stream+cd.offset;
        cd.offset+=SECTOR;
        cd.remaining-=SECTOR;
        cd.lba++;
        uint32_t words[8];
        memcpy(words,sector,sizeof words);
        if (words[0]!=0x80010160 || words[2]<first_frame || words[2]>last_frame) continue;
        unsigned index=words[1]&65535, total=words[1]>>16;
        if (index!=chunks || !total || 32+2016*total>capacity) return 1;
        if (!index) memcpy(cb_ptr(ring,32),sector,32);
        memcpy(cb_ptr(ring+32+index*2016,2016),sector+32,2016);
        if (++chunks==total) {
            cb_write32(dest,ring+32);
            cb_write32(header,ring);
            return 0;
        }
    }
    return 1;
}
