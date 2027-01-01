#ifndef CB2_MAIN_H
#define CB2_MAIN_H

#include "sdk.h"

typedef struct DR_PRIO DR_PRIO;
typedef struct DIVPOLYGON3 DIVPOLYGON3;
typedef struct DIVPOLYGON4 DIVPOLYGON4;
typedef struct TMD_P_F3 TMD_P_F3;
typedef struct TMD_P_F4 TMD_P_F4;
typedef struct TMD_P_G3 TMD_P_G3;
typedef struct TMD_P_G4 TMD_P_G4;
typedef struct TMD_P_NF3 TMD_P_NF3;
typedef struct TMD_P_NF4 TMD_P_NF4;
typedef struct TMD_P_NG3 TMD_P_NG3;
typedef struct TMD_P_NG4 TMD_P_NG4;
typedef struct TMD_P_TF3 TMD_P_TF3;
typedef struct TMD_P_TF4 TMD_P_TF4;
typedef struct TMD_P_TG3 TMD_P_TG3;
typedef struct TMD_P_TG4 TMD_P_TG4;
typedef struct TMD_P_TNF3 TMD_P_TNF3;
typedef struct TMD_P_TNF4 TMD_P_TNF4;
typedef struct TMD_P_TNG3 TMD_P_TNG3;
typedef struct TMD_P_TNG4 TMD_P_TNG4;

/* Add reviewed layouts as fresh Ghidra-based reconstructions are accepted. */

typedef struct OverlayFileIndices {
    int entries[14];
} OverlayFileIndices;

typedef struct OverlayHeapStarts {
    char *entries[14];
} OverlayHeapStarts;

typedef struct RenderBuffer {
    DRAWENV draw;
    DISPENV disp;
    unsigned char unknown_70[4];
    void *allocation;
    unsigned char unknown_78[4];
} RenderBuffer;

typedef struct PrimitiveTag {
    unsigned int address : 24;
    unsigned int length : 8;
} PrimitiveTag;

typedef struct SpriteTexture {
    unsigned char u, v;
    short w, h;
    unsigned short clut;
    unsigned short tpage;
} SpriteTexture;

typedef struct Sprite16Texture {
    unsigned char u, v;
    unsigned short clut;
} Sprite16Texture;

typedef struct DiscFileRecord {
    CdlLOC pos;
    unsigned long size;
} DiscFileRecord;

/* Storage views for the resident CD and serial routines. The original
 * field labels remain available to the matched function objects. */
typedef struct CdReadQueueState {
    int start_vsync;
    int requested_sector;
    volatile int ready_callbacks;
    volatile int errors;
    volatile int sector_retries;
    int last_queued;
    volatile int current;
} CdReadQueueState;

typedef struct CdAudioPlayback {
    int playlist[10];
    unsigned char result[8];
    volatile CdlLOC current;
    volatile CdlLOC pending;
    CdlLOC track_end;
    int stop_sector;
    int mode;
    int playlist_index;
    int fade_step;
    int fade_volume;
    CdlLOC resume_position;
    int resume_mode;
} CdAudioPlayback;

typedef struct SerialPacket {
    unsigned char payload[7];
    unsigned char status;
} SerialPacket;

typedef struct SerialTransfer {
    int read_fd, write_fd;
    SerialPacket send, receive;
    int event_countdown[2];
} SerialTransfer;

typedef struct FileReadRequest {
    char *cursor;
    char *destination;
    char **completion;
    unsigned int flags;
    int file_index;
    unsigned long size;
    int sector;
    unsigned long remaining;
} FileReadRequest;

/* Six word fields read by func_800143E0; semantic names remain uncertain. */
typedef struct ModeDisplayData {
    int index;
    int variant;
    int value_08;
    int value_0c;
    int value_10;
    int value_14;
} ModeDisplayData;

typedef struct SoundBankDescriptor {
    unsigned long *offsets;
    int sample_count;
    unsigned long pitch;
    int unknown_0c;
} SoundBankDescriptor;

typedef struct SoundDiscTransfer {
    short bank_index;
    unsigned char voice;
    unsigned char transfer_pending;
    CdlLOC positions[2];
    unsigned long sizes[2];
    int sector;
    unsigned long remaining;
    unsigned char data[2048];
} SoundDiscTransfer;

typedef struct SoundTransferBank {
    short bank_index;
    unsigned char unknown_02[2];
    unsigned long transfer_start;
    unsigned long size;
    unsigned long *offsets;
    int sample_count;
} SoundTransferBank;

/* File-table entries overlap the descriptor view starting at the next word. */
typedef struct SoundBankFileRecord {
    int file_index;
    unsigned long *offsets;
    int sample_count;
    unsigned long pitch;
} SoundBankFileRecord;

/* Queue commands: 0/1 select automatic voices, larger values are voice masks. */
typedef struct SoundCommand {
    volatile unsigned long command;
    unsigned char sample_index;
    unsigned char volume;
    unsigned short pitch;
} SoundCommand;

typedef struct CardResultTable {
    int entries[5];
} CardResultTable;

typedef struct CardLoadResultTable {
    int entries[4];
} CardLoadResultTable;

typedef struct CardMessageColors {
    CVECTOR normal;
    CVECTOR error;
} CardMessageColors;

/* Serialized save header; data_offset points beyond this 28-byte prefix. */
typedef struct CardSaveHeader {
    unsigned char signature[8];
    unsigned int checksum;
    unsigned int data_offset;
    unsigned char unknown_10[12];
} CardSaveHeader;

/* Word view of the serialized tail retained as bytes in CardSaveHeader. */
typedef struct CardSaveHeaderTail {
    unsigned int unknown_10;
    unsigned int data_checksum;
    unsigned int unknown_18;
} CardSaveHeaderTail;

typedef struct CardSaveBlock {
    unsigned char card_header[512];
    CardSaveHeader header;
    unsigned char payload[7652];
} CardSaveBlock;

/* Byte-aligned assets copied into the memory-card header workspace. */
typedef struct CardSaveTitle {
    char text[65];
} CardSaveTitle;

typedef struct CardSavePalette {
    unsigned char bytes[32];
} CardSavePalette;

typedef struct CardSaveFrames {
    unsigned char bytes[384];
} CardSaveFrames;

/* Serialized settings retain halfword alignment and their observed copy extents. */
typedef struct CardGameSettings {
    short values[13];
} CardGameSettings;

typedef struct CardAudioSettings {
    short cd_volume;
    short effect_volume;
    short music_volume;
    short saved_cd_volume;
    unsigned short pitch;
} CardAudioSettings;

typedef struct CardGameRecord {
    unsigned int words[48];
} CardGameRecord;

typedef struct CardGameResult {
    unsigned int words[26];
} CardGameResult;

typedef struct CardGameProgress {
    unsigned int words[27];
} CardGameProgress;

typedef struct CardGameEntry {
    unsigned int words[4];
} CardGameEntry;

typedef struct CardGamePayload {
    unsigned int size;
    CardGameSettings settings;
    CardAudioSettings audio;
    CardGameSettings options;
    CardGameRecord records[10];
    CardGameResult results[3];
    CardGameProgress progress;
    CardGameEntry entries[3];
} CardGamePayload;

/* Read window after the 512-byte memory-card header. */
typedef struct CardLoadBlock {
    CardSaveHeader header;
    CardGamePayload payload;
    unsigned char trailing[204];
} CardLoadBlock;

/* Secondary save payload validated and imported by func_800195F8. */
typedef struct CardExtraPayload {
    unsigned int size;
    short selected_record;
    unsigned short settings[7];
    unsigned short record_values[8];
    unsigned short record_data[8][10];
} CardExtraPayload;

/* The secondary payload occupies the existing load window's trailing bytes. */
typedef struct CardExtraLoadBlock {
    CardSaveHeader header;
    CardGamePayload payload;
    CardExtraPayload extra;
    unsigned char trailing[8];
} CardExtraLoadBlock;

/* Byte-aligned filename template copied before substituting the ghost slot. */
typedef struct CardGhostFilename {
    char text[24];
} CardGhostFilename;

/* Observed prefix of the variable-length ghost payload. */
typedef struct CardGhostPayload {
    unsigned char unknown_00[10];
    short title_index;
} CardGhostPayload;

typedef struct CardGhostSaveBlock {
    unsigned char card_header[256];
    unsigned char signature[8];
    unsigned int checksum;
    unsigned int data_offset;
    unsigned int data_size;
    unsigned int data_checksum;
    unsigned char payload[16104];
} CardGhostSaveBlock;

/* One 16x16 four-bit memory-card icon. */
typedef struct CardGhostFrame {
    unsigned char bytes[128];
} CardGhostFrame;

typedef struct CardGhostAssetPointers {
    unsigned char *entries[7];
} CardGhostAssetPointers;

/* Serialized ghost header embedded at byte 256 of CardGhostSaveBlock. */
typedef struct CardGhostHeader {
    unsigned char signature[8];
    unsigned int checksum;
    unsigned int data_offset;
    unsigned int data_size;
    unsigned int data_checksum;
} CardGhostHeader;

/* Initial ghost-file read: 24-byte header plus the remaining read window. */
typedef struct CardGhostReadWindow {
    CardGhostHeader header;
    unsigned char remaining[104];
} CardGhostReadWindow;

/* Four payload words returned while inspecting a ghost slot. */
typedef struct CardGhostSummary {
    unsigned int words[4];
} CardGhostSummary;

/* Board save record at file offset 512, followed by its checksum region. */
typedef struct CardBoardRecord {
    unsigned char signature[8];
    int selected_record;
    unsigned int checksum;
    unsigned short values[256];
    unsigned char data[8192];
} CardBoardRecord;

typedef struct CardBoardSaveBlock {
    unsigned char card_header[512];
    CardBoardRecord record;
    unsigned char remaining[7152];
} CardBoardSaveBlock;

/* Sixteen-word state cleared here; asset fields receive CD completion pointers. */
typedef struct FileLoadState {
    int active;
    int unknown_04;
    char *file_5c;
    char *file_13;
    char *file_14;
    int mode;
    char *file_17;
    char *file_18;
    unsigned int unknown_20[8];
} FileLoadState;

/* Eight signed file indices copied as one halfword-aligned table. */
typedef struct AssetFileIndices {
    short entries[8];
} AssetFileIndices;

/* Completion destinations for the seven assets queued by func_8001C3C4. */
typedef struct AssetLoadState {
    int active;
    int unknown_04;
    char *assets[7];
    unsigned int unknown_24[7];
} AssetLoadState;

/* Sixteen-word state with a completion destination for file 0x56. */
typedef struct File56LoadState {
    int active;
    int unknown_04;
    char *file_56;
    unsigned int unknown_0c[13];
} File56LoadState;

/* Fixed tables copied by the course-asset loader. */
typedef struct CourseAssetPaths {
    char *entries[10];
} CourseAssetPaths;

typedef struct CourseFileIndices {
    int entries[6];
} CourseFileIndices;

typedef struct CourseAltFileIndices {
    int entries[4];
} CourseAltFileIndices;

/* Observed prefix; offsets in the loaded image are word indices. */
typedef struct CourseImageData {
    unsigned int unknown_00;
    unsigned int image_offset_1;
    unsigned int image_offset_2;
} CourseImageData;

typedef struct CourseLoadState {
    unsigned int unknown_00[3];
    char *course_data;
    char *geometry;
    char *workspace;
    char *alternate_data;
    CourseImageData *images;
    char *common_data;
    char *variant_data;
    char *extra_data;
} CourseLoadState;

/* Prefix of the loaded selection record consumed by func_8001D8B4. */
typedef struct SelectionRecord {
    int active;
    int acknowledged;
    unsigned char unknown_08;
    unsigned char result;
    short category;
    short index;
} SelectionRecord;

/* Halfword view retaining the saved four-byte global extent. */
typedef struct SelectionHalfwords {
    short low;
    short high;
} SelectionHalfwords;

/* Two texture descriptors copied together by func_8001DE20. */
typedef struct BackgroundTextures {
    SpriteTexture entries[2];
} BackgroundTextures;

/* Header preceding each payload in the doubly linked heap block list. */
typedef struct HeapBlock {
    struct HeapBlock *previous;
    struct HeapBlock *next;
    unsigned int size;
    int allocated;
} HeapBlock;

/* Full serial register view used by the synchronous receive routine. */
typedef struct SerialIoRegisters {
    unsigned char data;
    unsigned char unknown_01[3];
    unsigned short status;
    unsigned short unknown_06;
    unsigned short mode;
    unsigned short control;
    unsigned short unknown_0c;
    unsigned short baud;
} SerialIoRegisters;

/* Shared state for the synchronous and asynchronous serial receive routines. */
typedef struct SerialReadState {
    int active;
    unsigned char *cursor;
    int remaining;
} SerialReadState;

typedef int (*SerialPollCallback)(int operation, int poll_count);

/* Initial 128-byte read of the board record at file offset 512. */
typedef struct CardBoardReadWindow {
    unsigned char signature[8];
    int selected_record;
    unsigned char remaining[116];
} CardBoardReadWindow;

/* Ten signed file indices copied as one halfword-aligned table. */
typedef struct ModeAssetFileIndices {
    short entries[10];
} ModeAssetFileIndices;

/* Sixteen-word state with two file completion destinations. */
typedef struct ModeAssetLoadState {
    int active;
    int flags;
    char *base_asset;
    char *mode_asset;
    int selection;
    unsigned int unknown_14[11];
} ModeAssetLoadState;

/* Five halfwords copied between the active and saved selection settings. */
typedef struct SelectionSettings {
    short values[5];
} SelectionSettings;

/* Views of the per-course progress records traversed at a 168-byte stride. */
typedef struct CoursePlayerProgress {
    unsigned char unknown_00[6];
    unsigned char flag_06;
    unsigned char unknown_07[33];
    unsigned char flag_28;
    unsigned char unknown_29[27];
} CoursePlayerProgress;

typedef struct CourseProgressRecord {
    short selection;
    short player_index[2];
    unsigned char player_data[136];
    short unknown_8e;
    int unknown_90;
    short history[10];
} CourseProgressRecord;

/* Scratch shared by the selection flag and progress-table cursor. */
typedef union CourseSelectionScratch {
    int value;
    short *cursor;
} CourseSelectionScratch;

typedef struct DisplayTextureSet3 {
    SpriteTexture entries[3];
} DisplayTextureSet3;

typedef struct DisplayTextureSet4 {
    SpriteTexture entries[4];
} DisplayTextureSet4;

typedef struct DisplayTextureSet2 {
    SpriteTexture entries[2];
} DisplayTextureSet2;

typedef struct DisplayText30 {
    unsigned char bytes[30];
} DisplayText30;

typedef struct DisplayText10 {
    unsigned char bytes[10];
} DisplayText10;

typedef struct DisplayText4 {
    unsigned char bytes[4];
} DisplayText4;

typedef struct DisplayPositions {
    int xy[4][2];
} DisplayPositions;

extern void InitializeLoadingBuffers(DRAWENV *draw, DISPENV *disp);
extern unsigned char *DrawAnimatedGlyphs(unsigned long *ot, unsigned char *packet,
    SpriteTexture *texture, int mode, int delay, int x, int y,
    unsigned char *text, int count, int frame);
extern SPRT *AppendColoredSprite(unsigned long *ot, SPRT *packet, short x, short y,
    SpriteTexture *texture, CVECTOR *color, int semitransparent);
extern unsigned char *DrawRightAlignedNumber(unsigned long *ot, unsigned char *packet, RECT *texture,
    unsigned short clut, int x, int y, unsigned int number, int max_digits, CVECTOR *color);

/* File-index tables copied by the two-player asset loader. */
typedef struct PlayerFileIndices {
    int entries[7];
} PlayerFileIndices;

typedef struct PlayerAltFileIndices {
    int entries[5];
} PlayerAltFileIndices;

/* Observed prefix: queued assets and the mode checked by this loader. */
typedef struct PlayerAssetLoadState {
    unsigned int unknown_00[3];
    char *course_data;
    char *player_data[2];
    char *variant_data;
    char *extra_data;
    char *common_data;
    char *player_variants[2];
    unsigned int mode;
} PlayerAssetLoadState;

/* Completion slots used by the randomized loader; differs after offset 0x18. */
typedef struct CourseRandomLoadState {
    unsigned int unknown_00[3];
    char *course_data;
    char *geometry;
    char *workspace;
    char *alternate_data;
    char *common_data;
    char *variant_data;
} CourseRandomLoadState;

/* Offsets are relative to the start of the serialized triangle image. */
typedef struct TriangleImageGroup {
    short first_triangle;
    short triangle_count;
} TriangleImageGroup;

typedef struct TriangleImageFace {
    short vertex0;
    short vertex1;
    short vertex2;
} TriangleImageFace;

typedef struct TriangleImage {
    unsigned int unknown_00;
    int faces_offset;
    int vertices_offset;
} TriangleImage;

/* State used by the polled serial transmitter. */
typedef struct SerialWriteState {
    volatile int active;
    unsigned char *volatile cursor;
    volatile int remaining;
    int parity;
} SerialWriteState;

/* Resumable allocation-failure breakpoint, explicitly authorized for these heaps. */
#define BREAK_1_7() __asm__ volatile ("break 0x407" ::: "memory")

/* Two leading bytes align the BMP's 32-bit fields in the scratch buffer. */
typedef struct BmpHeaderBuffer {
    unsigned short padding;
    char signature[2];
    unsigned int file_size;
    unsigned short reserved1;
    unsigned short reserved2;
    unsigned int pixel_offset;
    unsigned int info_size;
    int width;
    int height;
    unsigned short planes;
    unsigned short bits_per_pixel;
    unsigned int compression;
    unsigned int image_size;
    int x_pixels_per_meter;
    int y_pixels_per_meter;
    unsigned int colors_used;
    unsigned int important_colors;
} BmpHeaderBuffer;

typedef struct StickCalibration {
    short center[2];
    short deadZone;
    short range;
} StickCalibration;

typedef struct PadCalibration {
    StickCalibration sticks[2];
    short twistCenter;
    short twistDeadZone;
    short twistRange;
    short buttonDeadZone;
    short buttonRange;
} PadCalibration;


typedef struct GameInitials { unsigned char bytes[4]; } GameInitials;
typedef struct GameScore {
    unsigned int value;
    GameInitials name;
    unsigned char flags;
    unsigned char character;
    unsigned short unused;
} GameScore;
typedef struct GameRecord {
    unsigned int header[3];
    GameScore time[3];
    GameScore score[3];
    GameScore trick[3];
    unsigned int value;
    unsigned char name[34];
    unsigned char extra_name[34];
} GameRecord;
typedef struct GameResult {
    GameScore scores[3];
    unsigned char name[34];
    unsigned char extra_name[34];
} GameResult;
typedef struct GameProgress {
    GameScore scores[3];
    unsigned int value;
    unsigned char name[34];
    unsigned char extra_name[34];
} GameProgress;
typedef struct GameEntry {
    GameInitials name;
    unsigned short a, b, c, unused;
    unsigned int value;
} GameEntry;
typedef struct GamePlayerSettings {
    short rider, board, variant, board_option, extra;
} GamePlayerSettings;


typedef struct GameCourseRecord {
    unsigned short value;
    short unknown_02;
    short flag;
    unsigned char data[2][2][34];
    short state;
    int word_90;
    short values[10];
} GameCourseRecord;

/* Shared runtime save/selection state at 0x800570C8 (0xEF0 bytes). */
typedef struct GameState {
    GamePlayerSettings players[2];
    short selection;
    short unknown_16;
    int mode;
    short options[8];
    CardGameSettings settings;
    CardAudioSettings audio;
    int selected_record;
    int unknown_54;
    int unknown_58;
    GameCourseRecord courses[8];
    GameRecord records[10];
    GameResult results[3];
    GameProgress progress;
    GameEntry entries[3];
} GameState;

extern GameState gGameState;

/* Canonical resident storage shared by all images. */
extern short gCourseScoreThresholds[8];
extern unsigned char * gEventMenuLabels[13];
extern DiscFileRecord gDiscFileRecords[];
extern FileReadRequest gSharedReadRequests[20];
extern volatile unsigned short gSoundTransferStatus;
extern SoundTransferBank gSoundTransferBanks[2];
extern CardAudioSettings gCardAudioSettings;
extern void *gSoundDiscTransfer;
extern SoundCommand gSoundCommands[16];
extern PadCalibration gPadCalibration;


/* Shared declarations for authored storage objects. */
extern unsigned char gLoadingPulseText[0x4/sizeof(unsigned char)];
extern unsigned char gCardSavingText[0xf/sizeof(unsigned char)];
extern short gCourseFileVariants[8];
extern int gNextSampleVoice;
extern volatile SoundBankFileRecord gSoundBankFiles[66];
extern int gRumbleTimers[2];
extern short gCourseScoreLimits[30];
extern unsigned char gNameAlphabet[0x31/sizeof(unsigned char)];
extern int gRankingPoints[8];
extern int gSerialReadHandle;

extern int gDiscReadStartFrame;
extern int gDiscReadSector;
extern volatile int gDiscSectorCallbacks;
extern volatile int gDiscReadErrors;
extern volatile int gDiscReadRetries;
extern int gDiscQueueTail;
extern volatile int gDiscQueueHead;
extern int gCdPlaylist[10];
extern unsigned char gCdAudioResult[8];
extern CdlLOC gCdAudioCurrentPosition;
extern CdlLOC gCdAudioPendingPosition;
extern CdlLOC gCdTrackEnd;
extern int gCdEndSector;
extern int gCdPlaybackMode;
extern int gCdPlaylistIndex;
extern int gCdFadeStep;
extern int gCdFadeVolume;
extern CdlLOC gCdPlaybackPosition;
extern int gCdResumeMode;

#endif
