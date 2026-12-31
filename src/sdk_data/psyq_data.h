#ifndef CB2_PSYQ_DATA_H
#define CB2_PSYQ_DATA_H

#include "sdk.h"

/* Register prefix through the serial control halfword at offset 10. */
typedef struct SerialRegisters {
    unsigned char unknown_00[10];
    unsigned short control;
} SerialRegisters;

/* Resident library storage, described by accesses in the retained SDK code. */
typedef struct RotationSample {
    short sine, cosine;
} RotationSample;

typedef struct DebugFontStream {
    TILE background;
    DR_MODE mode;
    int capacity;
    SPRT *sprites;
    char *text;
    int length, flags;
} DebugFontStream;

typedef struct GpuQueueState {
    unsigned char graph_type, queue_enabled, debug, reverse;
    short width, height;
    int busy;
    PsyQCallback draw_sync;
} GpuQueueState;

typedef struct GpuDmaState {
    unsigned int work[4];
    volatile int head, tail;
    int queued, executing;
    int timeout, alarm, counter;
} GpuDmaState;

/* startIntr clears 0x41A words and sets the saved stack pointer
 * relative to the entry context handed to HookEntryInt. */
typedef struct InterruptState {
    short running, nesting;
    PsyQCallback handlers[11];
    unsigned short mask, saved_mask;
    unsigned int dma_control;
    unsigned int entry_context[12];
    unsigned int stack[1024];
} InterruptState;

typedef struct SpuKeyState {
    unsigned int key_status;
    int transfer_mode;
    unsigned int unknown_08[5];
    short low, high;
    unsigned int unknown_20[2];
    unsigned int key_on, key_off;
} SpuKeyState;

typedef struct ReverbPreset {
    unsigned int mask;
    short registers[32];
} ReverbPreset;

typedef struct CdReadState {
    PsyQCallback callback;
    CdlLOC location;
    unsigned int *destination;
    unsigned int *cursor;
    int mode, sector_words;
    volatile int remaining;
    int retries, sector_count, unknown_24;
    volatile int status, unknown_2c;
} CdReadState;

typedef struct GpuMovePacket {
    unsigned int tag;
    unsigned int command[4];
} GpuMovePacket;

typedef struct SerialDeviceDriver {
    char *name;
    int flags, block_size;
    char *description;
    void *operations[16];
} SerialDeviceDriver;

typedef struct SpuTransferState {
    int mode, unknown_04;
    int address_mode, shift, unit_size, mask;
    int complete;
} SpuTransferState;

typedef struct SpuDmaRequest {
    unsigned int address, size, direction;
} SpuDmaRequest;

typedef struct CdControllerState {
    int debug, status, interrupt, media;
    CdlLOC last_position;
    unsigned char mode, command;
} CdControllerState;

/* Recurring library marker. The last four bytes are opaque. */
typedef struct SdkTag {
    char magic[2];
    unsigned char code, variant;
    unsigned int unknown_04;
} SdkTag;

#endif
