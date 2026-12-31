#include "main.h"

extern void boot_noop(void);
extern void func_8001228C(void);
extern void func_80015814(void);
extern void func_80016EE4(void);
extern void func_8001B9A4(void);

extern int func_8001C0F4(int *state, int enabled);
extern int func_800123F8(int overlay, int size);
extern void func_800142F0(int mode);
extern void func_80012508(void);
extern void func_8001B59C(void);
extern int func_8005AB6C(int *state);
extern void func_8001B64C(void);
extern void func_8001263C(void);
extern char init_filename[];
extern unsigned int D_800580A8;
extern unsigned long D_800580AC;

extern void func_8001BA78(void);

extern void func_800178AC(void);

extern OverlayFileIndices overlay_file_indices;
extern OverlayHeapStarts overlay_heap_starts;
extern char *overlay_load_addresses[15];
extern int func_80013B60(int file_index, char *destination, int offset, int flags);
extern void func_8001F150(char *heap_start, char *heap_end);

extern DRAWENV D_80058BA0;
extern DRAWENV D_80058E68;
extern DISPENV D_80058C00;
extern DISPENV D_80058EC8;
extern RECT D_80058F70;
extern RECT D_8005AA90;
extern short D_80058030;
extern short D_80058032;
extern short D_80058034;
extern short D_80058036;
extern short D_80058ADC;
extern short D_80058ADE;
extern short D_80058B00;
extern short D_80058B02;

extern int D_80058E10;
extern int D_80058E18;

extern void *func_8001F1A0(unsigned int size);


extern void func_8001B228(void);
extern void func_8001787C(void);

extern void func_8001E8C0(void);

/* Keep the inline return cursor explicit: it affects GCC 2.7.2 scheduling. */
static __inline__ DR_TPAGE *append_draw_tpage(unsigned long *ordering_table, DR_TPAGE *packet, unsigned int tpage)
{
    DR_TPAGE *next = packet + 1;

    ((PrimitiveTag *)packet)->length = 1;
    packet->code[0] = 0xE1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ?
         (tpage & 0x27FF) : (tpage & 0x09FF));
    ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)packet;
    return next;
}

extern DiscFileRecord disc_file_records[];

extern int D_80045364;
extern FileReadRequest D_800502E8[20];

extern void func_800140A0(unsigned char status, unsigned char *result);
extern int D_80045354;
extern int D_80045350;

extern volatile int D_80045358;
extern volatile int D_8004535C;
extern volatile int D_80045360;
extern volatile int D_80045368;
/* Volatile view of fields shared with the CD callback; layout is unchanged. */
extern volatile FileReadRequest shared_read_requests[20];
extern int func_8001EC78(void *data);
extern int func_8001EEE0(void *data);
extern int func_8001F378(void *allocation);
extern void *func_8001F28C(unsigned int size);
extern void func_80013FB8(int index);

extern void func_80013C24(void);
extern void func_80015508(void);
extern void func_800143E0(int mode, ModeDisplayData *data);
extern void func_80014388(void);
extern ModeDisplayData D_80058090;

extern int func_80013C70(void);
extern unsigned int func_8001B320(int port, unsigned char *state);

extern SPRT *func_80012950(unsigned long *ordering_table, SPRT *sprite,
                            short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *func_80012B6C(unsigned long *ordering_table, DR_TPAGE *packet,
                              unsigned int tpage);

extern void func_80015EC8(int volume, int effect_volume, int cd_volume);
extern SpuCommonAttr D_80058068;
extern unsigned long D_8005AB2C;
extern unsigned short D_80050568;

extern int D_80058F90;
extern short D_80057FBC;
extern int D_800478CC;
extern unsigned long *volatile D_80058F8C;
extern unsigned long volatile D_80058F84;

extern void *func_8001579C(void);
extern int func_8001EFE4(void *image, int x, int y, int clut_x, int clut_y);

extern short D_8004534C;
extern void *func_8001EA54(char *filename, void *destination, int sector_offset, int sector_count);
extern char D_80010200[16];

extern volatile SoundBankDescriptor D_800478D8[];
extern short volatile D_80058F80;
extern unsigned long volatile D_80058F88;
extern short volatile D_80058F94;
extern unsigned long volatile D_80058F98;
extern unsigned long volatile D_80058F9C;
extern unsigned long *volatile D_80058FA0;
extern int volatile D_80058FA4;
extern unsigned short D_80057FC0;

extern short D_80057FBE;

extern short D_80057FBA;

extern unsigned short D_800478D0;

extern void *D_80047CF4;
/* Volatile view of the sound status shared with the transfer callback. */
extern volatile unsigned short sound_transfer_status;

extern SoundDiscTransfer *sound_disc_transfer;
extern SoundTransferBank sound_transfer_banks[2];
extern void func_80016354(unsigned char status, unsigned char *result);

extern short D_80057FB8;

extern volatile SoundBankFileRecord D_800478D4[];
extern void func_80016278(void);

/* Separate volatile views preserve the initialization store order. */
extern volatile int sound_bank_sample_count;
extern volatile unsigned short sound_bank_pitch;

extern unsigned char D_80058CC8[64];
extern int D_80058B10;
extern int D_8005A7B8;

extern int func_80016A24(unsigned long voice_bit, int sample_index);

extern int D_8005A7AC;
extern int D_80058B0C;
extern SoundCommand sound_commands[16];

extern volatile SoundCommand pending_sound_commands[16];

/* The byte aliases preserve standalone minute stores; both objects are CdlLOC. */
extern volatile CdlLOC cd_audio_current_pos;
extern volatile unsigned char cd_audio_current_minute;
extern volatile CdlLOC cd_audio_pending_pos;
extern volatile unsigned char cd_audio_pending_minute;
extern CdlLOC cd_audio_starts[26];
extern CdlLOC cd_audio_ends[26];
extern int D_80058048;
extern int D_80047D0C;
extern char D_80010214[16];

extern void func_80017470(unsigned char status, unsigned char *result);
extern short D_80047CF8[10];
extern int D_80050640[10];
extern CdlLOC D_80050678;
extern int D_8005067C;
extern int D_80050680;
extern int D_80050684;
extern CdlLOC D_80050690;
extern int D_80050694;

extern int D_80050688;
extern int D_8005068C;



extern long CloseEvent(long event);

extern long TestEvent(long event);

extern long OpenEvent(unsigned long event_class, long specification, long mode,
                      long (*callback)(void));
extern long EnableEvent(long event);

extern CardResultTable card_result_table;
extern long _card_info(long channel);
extern long _card_clear(long channel);

extern CardLoadResultTable card_load_result_table;
extern long _card_load(long channel);

extern unsigned short D_80047D10;
extern int D_80047D14;
extern int func_80018808(void);

extern long format(char *device);
extern char card_format_device[6];

extern unsigned char *func_80012C30(unsigned long *ordering_table, unsigned char *packet, RECT *texture,
                                      unsigned short clut, int x, int y, unsigned char *string,
                                      CVECTOR *color, unsigned short mode);
extern TILE *func_80018604(unsigned long *ordering_table, TILE *tile);

extern RECT card_message_texture;
extern CardMessageColors card_message_colors;
extern unsigned char card_saving_text[15];
extern unsigned char card_missing_text[16];
extern unsigned char card_changed_text[33];
extern unsigned char card_write_error_text[13];
extern unsigned char card_not_saved_text[14];
extern unsigned char card_save_off_text[15];
extern unsigned char card_saved_text[17];

#include "card_format.h"

extern void func_800178CC(long *events);
extern int func_80017B64(long *events);
extern int func_80017CFC(long *events);
extern void func_80017A00(long *events);
extern long open(char *filename, unsigned long mode);
extern long lseek(long fd, long offset, long origin);
extern long read(long fd, void *buffer, long size);
extern long close(long fd);
extern int func_80018768(unsigned char *data);
extern char card_save_filename[23];

extern unsigned int func_800181D4(unsigned char *data, unsigned int length);
extern unsigned char card_save_signature[9];

extern int func_80018968(char *filename, CardSaveBlock *block);
extern void func_80018CC0(unsigned char *data);
extern int func_80017A58(long *events);
extern long write(long fd, void *buffer, long size);

extern CardSaveTitle card_save_title;
extern CardSavePalette card_save_palette;
extern CardSaveFrames card_save_frames;
extern int func_80018044(unsigned char *destination, int mode, int frame_count,
                          unsigned char *palette, unsigned char *frames, char *title);

extern CardGameSettings card_game_settings;
extern CardAudioSettings card_audio_settings;
extern CardGameSettings card_game_options;
extern CardGameRecord card_game_records[10];
extern CardGameResult card_game_results[3];
extern CardGameProgress card_game_progress;
extern CardGameEntry card_game_entries[3];

extern char card_load_filename[23];
extern int func_80019058(CardSaveHeader *header);
extern int func_80019154(CardSaveHeader *header, CardGamePayload *payload);

extern unsigned char card_load_signature[9];
extern int D_80045370;

extern char card_extra_load_filename[23];
extern int func_80019530(CardSaveHeader *header);
extern int func_800195F8(CardSaveHeader *header, CardExtraPayload *payload);

extern unsigned char card_extra_load_signature[9];

extern volatile int card_extra_selected_record;
extern volatile unsigned short card_extra_setting_0;
extern volatile unsigned short card_extra_setting_1;
extern volatile unsigned short card_extra_setting_2;
extern volatile unsigned short card_extra_setting_3;
extern volatile unsigned short card_extra_setting_4;
extern volatile short card_extra_setting_5;
extern volatile unsigned short card_extra_setting_6;
extern short card_extra_mode;
extern unsigned short card_extra_record_value;

extern CardGhostFilename card_ghost_filename;
extern int func_80019920(char *filename, CardGhostSaveBlock *block,
                          unsigned int slot, int title_index);
extern void func_8001A3DC(void *destination, void *source, unsigned int length);


extern unsigned char card_ghost_signature[9];
extern CardSaveTitle card_ghost_title;
extern CardSavePalette card_ghost_palette_0;
extern CardGhostFrame card_ghost_frame_0;
extern CardSavePalette card_ghost_palette_1;
extern CardGhostFrame card_ghost_frame_1;
extern CardSavePalette card_ghost_palette_2;
extern CardGhostFrame card_ghost_frame_2;
extern CardSavePalette card_ghost_palette_3;
extern CardGhostFrame card_ghost_frame_3;
extern CardSavePalette card_ghost_palette_4;
extern CardGhostFrame card_ghost_frame_4;
extern CardSavePalette card_ghost_palette_5;
extern CardGhostFrame card_ghost_frame_5;
extern CardSavePalette card_ghost_palette_6;
extern CardGhostFrame card_ghost_frame_6;

extern int func_8001A4D4(int slot, unsigned int *data);

extern CardGhostFilename card_ghost_read_filename;
extern int func_8001A608(CardGhostHeader *header, int check_payload);

extern unsigned char card_ghost_read_signature[9];

#include "card_ghost_read.h"

extern CardGhostFilename card_board_filename;
extern int func_8001AAD0(char *filename, CardBoardSaveBlock *block, unsigned int slot);
extern void func_8001ADC8(CardBoardRecord *record, unsigned short *values, unsigned char *data);

extern CardSaveTitle card_board_title;
extern CardSavePalette card_board_palette;
extern CardSaveFrames card_board_frames;
extern unsigned char card_board_signature[9];

extern int func_8001AEE0(int slot);

extern CardGhostFilename card_board_read_filename;
extern int func_8001B1AC(CardBoardRecord *record);

extern unsigned char card_board_read_signature[9];

extern unsigned char pad_receive_buffers[2][34];
extern unsigned char pad_send_buffers[2][34];
extern long InitPAD(char *buffer0, long length0, char *buffer1, long length1);
extern long SendPAD(char *buffer0, long length0, char *buffer1, long length1);
extern long StartPAD(void);


extern int D_80047D18;

extern int D_80050698;
extern int D_8005069C;
extern int D_800506B0;
extern int D_800506B4;
extern char sio_filename[5];
extern void AddCOMB(void);
/* Command-dependent third argument: serial settings or a callback. */
extern long _comb_control(unsigned long cmd, unsigned long arg, unsigned long param);
extern int func_8001C068(int event);
extern void func_8001BF08(void);

extern int D_8005AB5C;
extern unsigned char D_800506A0[7];
extern unsigned char D_800506A7;
extern unsigned char D_800506A8[7];
extern unsigned char D_800506AF;

extern AssetFileIndices asset_file_indices_0;
extern AssetFileIndices asset_file_indices_1;
extern AssetFileIndices asset_file_indices_2;
extern AssetFileIndices asset_file_indices_3;

extern int D_800570E0;
extern int func_8001C6EC(unsigned int *state, int mode);

extern CourseAssetPaths course_board_paths;
extern CourseAssetPaths course_paths;
extern CourseAssetPaths course_loading_paths;
extern CourseFileIndices course_file_indices;
extern CourseAltFileIndices course_alt_file_indices;
extern RECT course_board_rect;
extern RECT course_rect;
extern short course_file_variants[];
extern char course_board_effect_path[28];
extern char course_effect_path[27];
extern int func_8001EB28(char *path);
extern int func_8001E8E0(char *path, void *destination);

extern short D_800570D2[];
extern SelectionHalfwords D_800570D4;
extern short D_800570D6;
extern SelectionHalfwords D_800570D8;

extern int func_8001E968(char *filename, SelectionRecord **destination, int allocator);
extern char *demo_paths[3];
extern int demo_index;
extern short D_800570DC;

extern CVECTOR D_80011258;

extern BackgroundTextures D_8001125C;

extern int D_80058000;
extern int D_80058004[2][4];

extern int D_80057FDC;
extern int D_80057FE0[2][4];

extern char D_80058D10[256];
extern void *D_80058C40;
extern int D_8005AB54;

extern void *func_8001F4A8(void *allocation, unsigned int size);

extern int D_8005AB28;
extern int D_8005AB30;
extern short D_80058F68;
extern unsigned char D_8005AB22;
extern unsigned char D_8005AB21;
extern unsigned char D_8005AB20;
extern short D_80058B14;
extern short D_8005A7B0;
extern short D_80058B16;
extern int D_8005802C;

extern char *D_8005A7C0;
extern HeapBlock *D_8005AB1C;
extern HeapBlock *D_80058F7C;
extern int D_80058C14;

extern int D_8005AB24;

extern short D_8005AB44;
extern short D_8005805C;
extern short D_8005805E;
extern short D_80058060;
extern short D_80058062;


extern PACKET *D_80058ACC;

extern int D_8004F3B4; /* Video mode selected by SetVideoMode. */

extern int AddDrv(void *device);
/* First pointer of the larger saved driver descriptor; only its address is used. */
extern void *D_8004F404;

extern int DelDrv(char *name);
extern void FlushCache(void);
extern char D_80011A48[4];

extern volatile SerialReadState serial_read_state;
extern volatile SerialRegisters *D_8004F3CC;

extern int D_8004F8C4;
extern CB2SdkCallback_func * volatile D_8004F900;
extern volatile unsigned long D_8004F904;
extern long D_8004F45C;

extern volatile unsigned char *PTR_CDROM_REG0_80050198;
extern volatile unsigned char *PTR_CDROM_REG3_800501a4;

extern unsigned long D_8005AB48;
extern unsigned long D_80058B54;
extern unsigned long D_8005AB40;

extern void InitCARD2(int mode);
extern void _patch_card(void);
extern void _patch_card2(void);

extern void StartCARD2(void);

extern volatile unsigned short D_80054C60[1];
extern volatile unsigned short D_80054C62[1];
extern volatile unsigned short D_80054C66;
extern SerialPollCallback D_80054C68;
extern short D_8004F3FC[4];
extern void DeliverEvent(unsigned long event, unsigned long spec);

extern int D_80047D1C;
extern void DelCOMB(void);
extern int func_8001BF48(int countdown);
extern int func_8001BFFC(void);
extern volatile int D_80054C6C[1];
extern unsigned char * volatile D_80054C70;
extern volatile int D_80054C74;
extern volatile unsigned int D_80054C78;
extern unsigned short D_80047DC0;
extern DisplayTextureSet3 D_800100E8;
extern DisplayText30 D_80010108;
extern DisplayText10 D_80010128;
extern DisplayText4 D_80010134;
extern DisplayTextureSet4 D_80010138;
extern DisplayTextureSet4 D_80010160;
extern DisplayPositions D_80010188;
extern RECT D_800101A8;
extern SpriteTexture D_800101B0;
extern SpriteTexture D_800101BC;
extern DisplayTextureSet2 D_800101C8;
extern RECT D_800101DC;
extern SpriteTexture D_800101E4;
extern SpriteTexture D_800101F0;
extern unsigned char D_800101FC[];
extern unsigned char cd_audio_result[8];

#include "cd_audio_callback.h"

extern ModeAssetFileIndices mode_asset_file_indices;
extern short D_800570EA;

extern ModeAssetFileIndices course_selection_indices;
extern short course_score_thresholds;
extern short course_score_limits;
extern short D_80010CD6;
extern void func_8001CC14(CourseLoadState *state, short *selection, int course, int mode);
extern void func_8001D0EC(CourseLoadState *state, short *selection);
extern void func_8001D5C8(CourseLoadState *state, short *selection, int course);
extern unsigned int func_8001D8B4(SelectionRecord *record);
extern int func_8001D968(void);

extern PlayerFileIndices player_file_indices;
extern PlayerAltFileIndices player_alt_file_indices;

extern volatile SerialIoRegisters D_80054C58;
extern short D_8004F3E8[9];

extern void *D_8004862C;

extern void func_80044830(int fd);
extern int func_8001E6F4(char *filename, int x, int y, int width, int height, void *buffer);

extern PadCalibration pad_calibration;

extern unsigned long bank_21_offsets[2];
extern unsigned long bank_22_offsets[2];
extern unsigned long bank_23_offsets[10];
extern unsigned long bank_24_offsets[18];
extern unsigned long bank_25_offsets[10];
extern unsigned long bank_26_offsets[39];
extern unsigned long bank_27_offsets[39];
extern unsigned long bank_28_offsets[39];
extern unsigned long bank_29_offsets[39];
extern unsigned long bank_30_offsets[39];
extern unsigned long bank_31_offsets[39];
extern unsigned long bank_32_offsets[39];
extern unsigned long bank_33_offsets[39];
extern unsigned long bank_34_offsets[39];
extern unsigned long bank_35_offsets[39];
extern unsigned long bank_36_offsets[29];
extern unsigned long bank_37_offsets[29];
extern unsigned long bank_38_offsets[29];
extern unsigned long bank_39_offsets[29];
extern unsigned long bank_40_offsets[69];
extern unsigned long bank_41_offsets[36];
extern unsigned long bank_42_offsets[36];
extern unsigned long bank_43_offsets[36];
extern unsigned long bank_44_offsets[36];
extern unsigned long bank_45_offsets[36];
extern unsigned long bank_46_offsets[31];
extern unsigned long bank_47_offsets[31];
extern unsigned long bank_48_offsets[27];
extern unsigned long bank_49_offsets[48];
extern unsigned long bank_50_offsets[48];
extern unsigned long bank_51_offsets[48];
extern unsigned long bank_52_offsets[48];
extern unsigned long bank_53_offsets[48];
extern unsigned long bank_54_offsets[48];
extern unsigned long bank_55_offsets[48];
extern unsigned long bank_56_offsets[49];
extern unsigned long bank_57_offsets[49];
extern unsigned long bank_58_offsets[49];
extern unsigned long bank_59_offsets[49];
extern unsigned long bank_60_offsets[4];
extern unsigned long bank_61_offsets[17];
extern unsigned long bank_62_offsets[3];
extern unsigned long bank_63_offsets[12];
extern unsigned long bank_64_offsets[27];
extern unsigned long bank_65_offsets[61];
extern unsigned long bank_66_offsets[61];
extern unsigned long bank_67_offsets[61];
extern unsigned long bank_68_offsets[61];
extern unsigned long bank_69_offsets[61];
extern unsigned long bank_70_offsets[61];
extern unsigned long bank_71_offsets[61];
extern unsigned long bank_72_offsets[28];
extern unsigned long bank_73_offsets[32];
extern unsigned long bank_74_offsets[35];
extern unsigned long bank_75_offsets[38];
extern unsigned long bank_76_offsets[33];
extern unsigned long bank_77_offsets[40];
extern unsigned long bank_78_offsets[34];
extern unsigned long bank_79_offsets[35];
extern unsigned long bank_80_offsets[35];
extern unsigned long bank_81_offsets[38];
extern unsigned long bank_82_offsets[27];
extern unsigned long bank_83_offsets[40];
extern unsigned long bank_84_offsets[29];
extern unsigned long bank_85_offsets[29];
extern unsigned long bank_86_offsets[9];

extern char text_80010D78[];
extern char text_80010D94[];
extern char text_80010DB0[];
extern char text_80010DCC[];
extern char text_80010DE8[];
extern char text_80010E04[];
extern char text_80010E20[];
extern char text_80010E3C[];
extern char text_80010E58[];
extern char text_80010E74[];
extern char text_80010EB8[];
extern char text_80010ED0[];
extern char text_80010EE8[];
extern char text_80010F00[];
extern char text_80010F18[];
extern char text_80010F30[];
extern char text_80010F48[];
extern char text_80010F60[];
extern char text_80010F78[];
extern char text_80010F90[];
extern char text_80010FD0[];
extern char text_80010FE8[];
extern char text_80011000[];
extern char text_80011018[];
extern char text_80011030[];
extern char text_80011048[];
extern char text_80011060[];
extern char text_80011078[];
extern char text_80011090[];
extern char text_800110A8[];
extern char text_80010D24[];
extern char text_80010D0C[];
extern char text_80010CF4[];

extern char course_name_11188[];
extern char course_name_11194[];
extern char course_name_111A0[];
extern char course_name_111B0[];
extern char course_name_111C4[];
extern char course_name_111D0[];
extern char course_name_111E0[];
extern char course_name_111F0[];
extern char course_name_11200[];
extern char course_name_11210[];
extern char course_name_11220[];
extern char course_name_11234[];
extern char course_name_11248[];
extern char sdk_text_11270[];
extern char sdk_text_11A3C[];

extern char sdk_text_11B80[];
extern char sdk_text_11B8C[];
extern char sdk_text_11B98[];
extern char sdk_text_11BA4[];
extern char sdk_text_11BB0[];
extern char sdk_text_11BBC[];
extern char sdk_text_11BC8[];
extern char sdk_text_11BD4[];
extern char sdk_text_11BD8[];
extern char sdk_text_11BE4[];
extern char sdk_text_11BF4[];
extern char sdk_text_11C00[];
extern char sdk_text_11C08[];
extern char sdk_text_11C14[];
extern char sdk_text_11C20[];
extern char sdk_text_11C28[];
extern char sdk_text_11C34[];
extern char sdk_text_11C40[];
extern char sdk_text_11C4C[];
extern char sdk_text_11C58[];
extern char sdk_text_11C60[];
extern char sdk_text_11C6C[];
extern char sdk_text_11C74[];
extern char sdk_text_11C7C[];
extern char sdk_text_11C88[];
extern char sdk_text_11C90[];
extern char sdk_text_11C9C[];
extern char sdk_text_11CA8[];
extern char sdk_text_11CB4[];

// DATA: SCUS_943.58:0x80010000 size=0x30
char build_stamp_10000[] = "COOL BOARDERS 2  (c)UEP SYSTEMS 97/9/17 9:44:27";

// DATA: SCUS_943.58:0x80010030 size=0x3C
char *overlay_load_addresses[15] = {
    (char *)0x8005AB68, (char *)0x8005F790, (char *)0x80082C80,
    (char *)0x8007CDB4, (char *)0x80063208, (char *)0x800A1DD0,
    (char *)0x800A1DD0, (char *)0x800A1DD0, (char *)0x800A1DD0,
    (char *)0x800A1DD0, (char *)0x800A1DD0, (char *)0x800A1DD0,
    (char *)0x800A1DD0, (char *)0x800A1DD0, (char *)0x800A1DD0
};

// DATA: SCUS_943.58:0x8001006C size=0xC
char init_filename[] = "\\INIT.BIN;1";

// DATA: SCUS_943.58:0x80010078 size=0x38
OverlayFileIndices overlay_file_indices = { { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13 } };

// DATA: SCUS_943.58:0x800100B0 size=0x38
OverlayHeapStarts overlay_heap_starts = {
    {
        (char *)0x8005F790, (char *)0x80082C80, (char *)0x8007CDB4,
        (char *)0x80063208, (char *)0x800A3660, (char *)0x80090DF0,
        (char *)0x8009B990, (char *)0x800A3DC0, (char *)0x800A5F08,
        (char *)0x8009C128, (char *)0x800A1DD0, (char *)0x8009BC70,
        (char *)0x8009FEC8, (char *)0x800751F4
    }
};

// DATA: SCUS_943.58:0x800100E8 size=0x1E
DisplayTextureSet3 D_800100E8 = {
    {
        { 0, 0, 24, 24, 29872, 37 },
        { 168, 0, 16, 24, 29873, 37 },
        { 0, 48, 16, 24, 29874, 37 }
    }
};

// DATA: SCUS_943.58:0x80010108 size=0x1E
DisplayText30 D_80010108 = {
    {
        0, 0, 1, 16, 2, 32, 3, 48, 4, 72, 1, 88, 5, 104, 6, 120, 16, 136, 0, 152, 17, 168, 0, 184, 17,
        200, 1, 216, 18, 232
    }
};

// DATA: SCUS_943.58:0x80010128 size=0xA
DisplayText10 D_80010128 = { { 0, 0, 1, 13, 2, 28, 3, 39, 4, 51 } };

// DATA: SCUS_943.58:0x80010134 size=0x4
DisplayText4 D_80010134 = { { 0, 0, 0, 13 } };

// DATA: SCUS_943.58:0x80010138 size=0x28
DisplayTextureSet4 D_80010138 = {
    {
        { 0, 72, 72, 16, 29875, 37 },
        { 0, 88, 100, 16, 29876, 37 },
        { 72, 72, 72, 16, 29877, 37 },
        { 0, 104, 100, 16, 29878, 37 }
    }
};

// DATA: SCUS_943.58:0x80010160 size=0x28
DisplayTextureSet4 D_80010160 = {
    {
        { 100, 88, 120, 16, 29880, 37 },
        { 144, 72, 80, 16, 29881, 37 },
        { 100, 104, 80, 16, 29882, 37 },
        { 0, 96, 80, 16, 29555, 54 }
    }
};

// DATA: SCUS_943.58:0x80010188 size=0x20
DisplayPositions D_80010188 = { { { 8, 176 }, { 48, 192 }, { 176, 176 }, { 176, 192 } } };

// DATA: SCUS_943.58:0x800101A8 size=0x8
RECT D_800101A8 = { 320, 148, 8, 12 };

// DATA: SCUS_943.58:0x800101B0 size=0xA
SpriteTexture D_800101B0 = { 128, 152, 80, 16, 29814, 37 };

// DATA: SCUS_943.58:0x800101BC size=0xA
SpriteTexture D_800101BC = { 232, 24, 24, 12, 29816, 37 };

// DATA: SCUS_943.58:0x800101C8 size=0x14
DisplayTextureSet2 D_800101C8 = { { { 128, 168, 16, 16, 29557, 5 }, { 200, 120, 16, 16, 29556, 5 } } };

// DATA: SCUS_943.58:0x800101DC size=0x8
RECT D_800101DC = { 320, 136, 8, 12 };

// DATA: SCUS_943.58:0x800101E4 size=0xA
SpriteTexture D_800101E4 = { 0, 0, 128, 160, 30000, 134 };

// DATA: SCUS_943.58:0x800101F0 size=0xA
SpriteTexture D_800101F0 = { 0, 160, 112, 80, 29936, 134 };

// DATA: SCUS_943.58:0x800101FC size=0x4
char name_template_101FC[] = "___";

// DATA: SCUS_943.58:0x80010200 size=0x10
char D_80010200[16] = "\\LOAD\\LOAD.DAT;1";

// DATA: SCUS_943.58:0x80010214 size=0x10
char D_80010214[16] = "\\CDDA\\BGMA.DA;1";

// DATA: SCUS_943.58:0x80010224 size=0x14
CardResultTable card_result_table = { { 0, -1, -2, 1, -3 } };

// DATA: SCUS_943.58:0x80010238 size=0x10
CardLoadResultTable card_load_result_table = { { 0, -1, -2, 1 } };

// DATA: SCUS_943.58:0x80010248 size=0x6
char card_format_device[6] = "bu00:";

// DATA: SCUS_943.58:0x80010250 size=0x8
RECT card_message_texture = { 320, 256, 8, 12 };

// DATA: SCUS_943.58:0x80010258 size=0x8
CardMessageColors card_message_colors = { { 128, 128, 128, 32 }, { 128, 64, 64, 32 } };

// DATA: SCUS_943.58:0x80010260 size=0xF
char auto_save_10260[] = "Auto Saving...";

// DATA: SCUS_943.58:0x80010270 size=0x10
unsigned char card_missing_text[16] = "No Memory Card!";

// DATA: SCUS_943.58:0x80010280 size=0x21
unsigned char card_changed_text[33] = "Another Memory Card Is Inserted.";

// DATA: SCUS_943.58:0x800102A4 size=0xD
unsigned char card_write_error_text[13] = "Write Error!";

// DATA: SCUS_943.58:0x800102B4 size=0xE
unsigned char card_not_saved_text[14] = "Did Not Save.";

// DATA: SCUS_943.58:0x800102C4 size=0xF
unsigned char card_save_off_text[15] = "Auto Save Off.";

// DATA: SCUS_943.58:0x800102D4 size=0x11
unsigned char card_saved_text[17] = "Save Successful.";

// DATA: SCUS_943.58:0x800102E8 size=0x17
char card_save_filename[23] = "bu00:BASCUS-94358SAVE0";

// DATA: SCUS_943.58:0x80010300 size=0x9
unsigned char card_save_signature[9] = "CB2ASAVE";

// DATA: SCUS_943.58:0x8001030C size=0x41
CardSaveTitle card_save_title = {
    {
        -126, 98, -126, 110, -126, 110, -126, 107, -127, 64, -126, 97, -126, 110, -126, 96, -126, 113,
        -126, 99, -126, 100, -126, 113, -126, 114, -127, 64, -126, 81, -127, 64, -127, 64, -127, 64,
        -126, 114, -126, -103, -126, -109, -126, -108, -126, -123, -126, -115, -127, 64, -126, 99,
        -126, -127, -126, -108, -126, -127, -127, 64, -127, 64, -127, 64, 0
    }
};

// DATA: SCUS_943.58:0x800104F0 size=0x17
char card_load_filename[23] = "bu00:BASCUS-94358SAVE0";

// DATA: SCUS_943.58:0x80010508 size=0x9
unsigned char card_load_signature[9] = "CB2ASAVE";

// DATA: SCUS_943.58:0x80010514 size=0x17
char card_extra_load_filename[23] = "bu00:BASCUS-94358SAVE0";

// DATA: SCUS_943.58:0x8001052C size=0x9
unsigned char card_extra_load_signature[9] = "CB2ASAVE";

// DATA: SCUS_943.58:0x80010538 size=0x18
CardGhostFilename card_ghost_filename = { "bu00:BASCUS-94358GHOSTn" };

// DATA: SCUS_943.58:0x80010550 size=0x9
unsigned char card_ghost_signature[9] = "GHOSTDAT";

// DATA: SCUS_943.58:0x8001055C size=0x41
CardSaveTitle card_ghost_title = {
    {
        -126, 98, -126, 110, -126, 110, -126, 107, -127, 64, -126, 97, -126, 110, -126, 96, -126, 113,
        -126, 99, -126, 100, -126, 113, -126, 114, -127, 64, -126, 81, -127, 64, -127, 64, -127, 64,
        -126, 102, -126, -120, -126, -113, -126, -109, -126, -108, -127, 64, -126, 99, -126, -127,
        -126, -108, -126, -127, -127, 64, -126, 79, -127, 64, -127, 64, 0
    }
};

// DATA: SCUS_943.58:0x80010A00 size=0x18
CardGhostFilename card_ghost_read_filename = { "bu00:BASCUS-94358GHOSTn" };

// DATA: SCUS_943.58:0x80010A18 size=0x9
unsigned char card_ghost_read_signature[9] = "GHOSTDAT";

// DATA: SCUS_943.58:0x80010A24 size=0x18
CardGhostFilename card_board_filename = { "bu00:BASCUS-94358BOARDn" };

// DATA: SCUS_943.58:0x80010A3C size=0x9
unsigned char card_board_signature[9] = "ORGBOARD";

// DATA: SCUS_943.58:0x80010A48 size=0x41
CardSaveTitle card_board_title = {
    {
        -126, 98, -126, 110, -126, 110, -126, 107, -127, 64, -126, 97, -126, 110, -126, 96, -126, 113,
        -126, 99, -126, 100, -126, 113, -126, 114, -127, 64, -126, 81, -127, 64, -126, 110, -126,
        -110, -126, -119, -126, -121, -126, -119, -126, -114, -126, -127, -126, -116, -127, 64, -126,
        97, -126, -113, -126, -127, -126, -110, -126, -124, -127, 64, -127, 64, 0
    }
};

// DATA: SCUS_943.58:0x80010C2C size=0x18
CardGhostFilename card_board_read_filename = { "bu00:BASCUS-94358BOARDn" };

// DATA: SCUS_943.58:0x80010C44 size=0x9
unsigned char card_board_read_signature[9] = "ORGBOARD";

// DATA: SCUS_943.58:0x80010C50 size=0x5
char sio_filename[5] = "sio:";

// DATA: SCUS_943.58:0x80010C58 size=0x14
ModeAssetFileIndices mode_asset_file_indices = { { 100, 101, 102, 103, 104, 105, 106, 107, 108, 109 } };

// DATA: SCUS_943.58:0x80010C94 size=0x10
AssetFileIndices asset_file_indices_0 = { { 112, 116, 120, 124, 0, 0, 0, 0 } };

// DATA: SCUS_943.58:0x80010CA4 size=0x10
AssetFileIndices asset_file_indices_1 = { { 113, 117, 121, 125, 128, 131, 134, 137 } };

// DATA: SCUS_943.58:0x80010CB4 size=0x10
AssetFileIndices asset_file_indices_2 = { { 114, 118, 122, 126, 129, 132, 135, 138 } };

// DATA: SCUS_943.58:0x80010CC4 size=0x10
AssetFileIndices asset_file_indices_3 = { { 115, 119, 123, 127, 130, 133, 136, 139 } };

// DATA: SCUS_943.58:0x80010CD4 size=0x10
short score_thresholds[8] = { 9, 7, 5, 4, 3, 2, 1, 0 };

// DATA: SCUS_943.58:0x80010CE4 size=0x10
short score_flags[4][2] = {
    { 0, 1 },
    { 0, 1 },
    { 1, 0 },
    { 0, 0 }
};

// DATA: SCUS_943.58:0x80010CF4 size=0x17
char text_80010CF4[] = "\\DATA\\DEMO\\DEMO2.DEM;1";

// DATA: SCUS_943.58:0x80010D0C size=0x17
char text_80010D0C[] = "\\DATA\\DEMO\\DEMO1.DEM;1";

// DATA: SCUS_943.58:0x80010D24 size=0x17
char text_80010D24[] = "\\DATA\\DEMO\\DEMO0.DEM;1";

// DATA: SCUS_943.58:0x80010D3C size=0x14
ModeAssetFileIndices course_selection_indices = { { 0, 0, 1, 1, 0, 2, 0, 1, 2, 2 } };

// DATA: SCUS_943.58:0x80010D78 size=0x1C
char text_80010D78[] = "\\DATA\\CRSFBD\\OM\\SBC00.FBD;1";

// DATA: SCUS_943.58:0x80010D94 size=0x1C
char text_80010D94[] = "\\DATA\\CRSFBD\\OM\\SBC01.FBD;1";

// DATA: SCUS_943.58:0x80010DB0 size=0x1C
char text_80010DB0[] = "\\DATA\\CRSFBD\\OM\\SBC02.FBD;1";

// DATA: SCUS_943.58:0x80010DCC size=0x1C
char text_80010DCC[] = "\\DATA\\CRSFBD\\OM\\SBC03.FBD;1";

// DATA: SCUS_943.58:0x80010DE8 size=0x1C
char text_80010DE8[] = "\\DATA\\CRSFBD\\OM\\SBC04.FBD;1";

// DATA: SCUS_943.58:0x80010E04 size=0x1C
char text_80010E04[] = "\\DATA\\CRSFBD\\OM\\SBC05.FBD;1";

// DATA: SCUS_943.58:0x80010E20 size=0x1C
char text_80010E20[] = "\\DATA\\CRSFBD\\OM\\SBC06.FBD;1";

// DATA: SCUS_943.58:0x80010E3C size=0x1C
char text_80010E3C[] = "\\DATA\\CRSFBD\\OM\\SBC07.FBD;1";

// DATA: SCUS_943.58:0x80010E58 size=0x1C
char text_80010E58[] = "\\DATA\\CRSFBD\\OM\\SBC08.FBD;1";

// DATA: SCUS_943.58:0x80010E74 size=0x1C
char text_80010E74[] = "\\DATA\\CRSFBD\\OM\\SBC09.FBD;1";

// DATA: SCUS_943.58:0x80010E90 size=0x28
CourseAssetPaths course_board_paths = {
    {
        text_80010D78, text_80010D94, text_80010DB0, text_80010DCC, text_80010DE8, text_80010E04,
        text_80010E20, text_80010E3C, text_80010E58, text_80010E74
    }
};

// DATA: SCUS_943.58:0x80010EB8 size=0x17
char text_80010EB8[] = "\\DATA\\CRSFBD\\AS3.FBD;1";

// DATA: SCUS_943.58:0x80010ED0 size=0x17
char text_80010ED0[] = "\\DATA\\CRSFBD\\SS1.FBD;1";

// DATA: SCUS_943.58:0x80010EE8 size=0x17
char text_80010EE8[] = "\\DATA\\CRSFBD\\KS1.FBD;1";

// DATA: SCUS_943.58:0x80010F00 size=0x17
char text_80010F00[] = "\\DATA\\CRSFBD\\CS1.FBD;1";

// DATA: SCUS_943.58:0x80010F18 size=0x17
char text_80010F18[] = "\\DATA\\CRSFBD\\SS2.FBD;1";

// DATA: SCUS_943.58:0x80010F30 size=0x17
char text_80010F30[] = "\\DATA\\CRSFBD\\CS2.FBD;1";

// DATA: SCUS_943.58:0x80010F48 size=0x17
char text_80010F48[] = "\\DATA\\CRSFBD\\AS2.FBD;1";

// DATA: SCUS_943.58:0x80010F60 size=0x17
char text_80010F60[] = "\\DATA\\CRSFBD\\AS4.FBD;1";

// DATA: SCUS_943.58:0x80010F78 size=0x17
char text_80010F78[] = "\\DATA\\CRSFBD\\AS1.FBD;1";

// DATA: SCUS_943.58:0x80010F90 size=0x17
char text_80010F90[] = "\\DATA\\CRSFBD\\AS5.FBD;1";

// DATA: SCUS_943.58:0x80010FA8 size=0x28
CourseAssetPaths course_paths = {
    {
        text_80010EB8, text_80010ED0, text_80010EE8, text_80010F00, text_80010F18, text_80010F30,
        text_80010F48, text_80010F60, text_80010F78, text_80010F90
    }
};

// DATA: SCUS_943.58:0x80010FD0 size=0x18
char text_80010FD0[] = "\\DATA\\LOAD\\LOAD01.DAT;1";

// DATA: SCUS_943.58:0x80010FE8 size=0x18
char text_80010FE8[] = "\\DATA\\LOAD\\LOAD02.DAT;1";

// DATA: SCUS_943.58:0x80011000 size=0x18
char text_80011000[] = "\\DATA\\LOAD\\LOAD03.DAT;1";

// DATA: SCUS_943.58:0x80011018 size=0x18
char text_80011018[] = "\\DATA\\LOAD\\LOAD04.DAT;1";

// DATA: SCUS_943.58:0x80011030 size=0x18
char text_80011030[] = "\\DATA\\LOAD\\LOAD05.DAT;1";

// DATA: SCUS_943.58:0x80011048 size=0x18
char text_80011048[] = "\\DATA\\LOAD\\LOAD07.DAT;1";

// DATA: SCUS_943.58:0x80011060 size=0x18
char text_80011060[] = "\\DATA\\LOAD\\LOAD06.DAT;1";

// DATA: SCUS_943.58:0x80011078 size=0x18
char text_80011078[] = "\\DATA\\LOAD\\LOAD08.DAT;1";

// DATA: SCUS_943.58:0x80011090 size=0x18
char text_80011090[] = "\\DATA\\LOAD\\LOAD09.DAT;1";

// DATA: SCUS_943.58:0x800110A8 size=0x18
char text_800110A8[] = "\\DATA\\LOAD\\LOAD10.DAT;1";

// DATA: SCUS_943.58:0x800110C0 size=0x28
CourseAssetPaths course_loading_paths = {
    {
        text_80010FD0, text_80010FE8, text_80011000, text_80011018, text_80011030, text_80011048,
        text_80011060, text_80011078, text_80011090, text_800110A8
    }
};

// DATA: SCUS_943.58:0x800110E8 size=0x18
CourseFileIndices course_file_indices = { { 156, 157, 158, 159, 160, 161 } };

// DATA: SCUS_943.58:0x80011100 size=0x10
CourseAltFileIndices course_alt_file_indices = { { 140, 141, 142, 143 } };

// DATA: SCUS_943.58:0x80011110 size=0x8
RECT course_board_rect = { 768, 467, 256, 2 };

// DATA: SCUS_943.58:0x80011118 size=0x8
RECT course_rect = { 768, 460, 256, 51 };

// DATA: SCUS_943.58:0x80011120 size=0x1C
char course_board_effect_path[28] = "\\DATA\\EFFECT\\EFCT_SBC.FBD;1";

// DATA: SCUS_943.58:0x8001113C size=0x1B
char course_effect_path[27] = "\\DATA\\EFFECT\\EFCT_S1.FBD;1";

// DATA: SCUS_943.58:0x80011158 size=0x1C
PlayerFileIndices player_file_indices = { { 156, 157, 158, 159, 160, 161, 162 } };

// DATA: SCUS_943.58:0x80011174 size=0x14
PlayerAltFileIndices player_alt_file_indices = { { 170, 171, 172, 173, 174 } };

// DATA: SCUS_943.58:0x80011188 size=0xC
char course_name_11188[] = "TITAN'S TOE";

// DATA: SCUS_943.58:0x80011194 size=0x9
char course_name_11194[] = "ICE FANG";

// DATA: SCUS_943.58:0x800111A0 size=0xF
char course_name_111A0[] = "STADIUM KICKER";

// DATA: SCUS_943.58:0x800111B0 size=0x13
char course_name_111B0[] = "DIVE INTO THE CAVE";

// DATA: SCUS_943.58:0x800111C4 size=0xB
char course_name_111C4[] = "SNOW RUINS";

// DATA: SCUS_943.58:0x800111D0 size=0xE
char course_name_111D0[] = "WINDING RIVER";

// DATA: SCUS_943.58:0x800111E0 size=0xF
char course_name_111E0[] = "FREEZING POINT";

// DATA: SCUS_943.58:0x800111F0 size=0x10
char course_name_111F0[] = "PIPELINE CANYON";

// DATA: SCUS_943.58:0x80011200 size=0xD
char course_name_11200[] = "TAKE IT EASY";

// DATA: SCUS_943.58:0x80011210 size=0xE
char course_name_11210[] = "RAILROAD TRIP";

// DATA: SCUS_943.58:0x80011220 size=0x13
char course_name_11220[] = "BEAR IN THE FOREST";

// DATA: SCUS_943.58:0x80011234 size=0x11
char course_name_11234[] = "SUNSET DOWN HILL";

// DATA: SCUS_943.58:0x80011248 size=0xD
char course_name_11248[] = "WHITE RESORT";

// DATA: SCUS_943.58:0x80011258 size=0x4
CVECTOR D_80011258 = { 64, 64, 64, 0 };

// DATA: SCUS_943.58:0x8001125C size=0x14
BackgroundTextures D_8001125C = { { { 120, 192, 64, 48, 29564, 22 }, { 184, 192, 64, 48, 29565, 22 } } };

// DATA: SCUS_943.58:0x80011270 size=0x11
char sdk_text_11270[] = "0123456789ABCDEF";

// DATA: SCUS_943.58:0x80011288 size=0x84
void *sdk_dispatch_11288[33] = {
    (void *)0x80028890, (void *)0x80028948, (void *)0x80028948, (void *)0x80028948,
    (void *)0x80028948, (void *)0x80028948, (void *)0x80028948, (void *)0x80028948,
    (void *)0x80028948, (void *)0x80028948, (void *)0x80028948, (void *)0x80028908,
    (void *)0x80028810, (void *)0x80028948, (void *)0x80028948, (void *)0x80028948,
    (void *)0x80028948, (void *)0x80028948, (void *)0x80028948, (void *)0x80028948,
    (void *)0x80028948, (void *)0x80028948, (void *)0x80028948, (void *)0x80028948,
    (void *)0x80028948, (void *)0x80028948, (void *)0x80028948, (void *)0x80028928,
    (void *)0x80028948, (void *)0x80028948, (void *)0x80028948, (void *)0x80028948,
    (void *)0x80028890
};

// DATA: SCUS_943.58:0x8001130C size=0x16
char sdk_text_1130C[] = "tpage: (%d,%d,%d,%d)\n";

// DATA: SCUS_943.58:0x80011324 size=0xF
char sdk_text_11324[] = "clut: (%d,%d)\n";

// DATA: SCUS_943.58:0x80011334 size=0x18
char sdk_text_11334[] = "clip (%3d,%3d)-(%d,%d)\n";

// DATA: SCUS_943.58:0x8001134C size=0x10
char sdk_text_1134C[] = "ofs  (%3d,%3d)\n";

// DATA: SCUS_943.58:0x8001135C size=0x16
char sdk_text_1135C[] = "tw   (%d,%d)-(%d,%d)\n";

// DATA: SCUS_943.58:0x80011374 size=0xA
char sdk_text_11374[] = "dtd   %d\n";

// DATA: SCUS_943.58:0x80011380 size=0xA
char sdk_text_11380[] = "dfe   %d\n";

// DATA: SCUS_943.58:0x8001138C size=0x1A
char sdk_text_1138C[] = "disp   (%3d,%3d)-(%d,%d)\n";

// DATA: SCUS_943.58:0x800113A8 size=0x1A
char sdk_text_113A8[] = "screen (%3d,%3d)-(%d,%d)\n";

// DATA: SCUS_943.58:0x800113C4 size=0xC
char sdk_text_113C4[] = "isinter %d\n";

// DATA: SCUS_943.58:0x800113D0 size=0xC
char sdk_text_113D0[] = "isrgb24 %d\n";

// DATA: SCUS_943.58:0x800113DC size=0x32
char sdk_text_113DC[] = "$Id: sys.c,v 1.129 1996/12/25 03:36:20 noda Exp $";

// DATA: SCUS_943.58:0x80011410 size=0x1E
char sdk_text_11410[] = "ResetGraph:jtb=%08x,env=%08x\n";

// DATA: SCUS_943.58:0x80011430 size=0x13
char sdk_text_11430[] = "ResetGraph(%d)...\n";

// DATA: SCUS_943.58:0x80011444 size=0x18
char sdk_text_11444[] = "SetGraphReverse(%d)...\n";

// DATA: SCUS_943.58:0x8001145C size=0x2B
char sdk_text_1145C[] = "SetGraphDebug:level:%d,type:%d reverse:%d\n";

// DATA: SCUS_943.58:0x80011488 size=0x13
char sdk_text_11488[] = "SetGrapQue(%d)...\n";

// DATA: SCUS_943.58:0x8001149C size=0x1B
char sdk_text_1149C[] = "DrawSyncCallback(%08x)...\n";

// DATA: SCUS_943.58:0x800114B8 size=0x14
char sdk_text_114B8[] = "SetDispMask(%d)...\n";

// DATA: SCUS_943.58:0x800114CC size=0x11
char sdk_text_114CC[] = "DrawSync(%d)...\n";

// DATA: SCUS_943.58:0x800114E0 size=0xC
char sdk_text_114E0[] = "%s:bad RECT";

// DATA: SCUS_943.58:0x800114EC size=0x11
char sdk_text_114EC[] = "(%d,%d)-(%d,%d)\n";

// DATA: SCUS_943.58:0x80011500 size=0x4
char sdk_text_11500[] = "%s:";

// DATA: SCUS_943.58:0x80011504 size=0xB
char sdk_text_11504[] = "ClearImage";

// DATA: SCUS_943.58:0x80011510 size=0xA
char sdk_text_11510[] = "LoadImage";

// DATA: SCUS_943.58:0x8001151C size=0xB
char sdk_text_1151C[] = "StoreImage";

// DATA: SCUS_943.58:0x80011528 size=0xA
char sdk_text_11528[] = "MoveImage";

// DATA: SCUS_943.58:0x80011534 size=0x17
char sdk_text_11534[] = "ClearOTag(%08x,%d)...\n";

// DATA: SCUS_943.58:0x8001154C size=0x18
char sdk_text_1154C[] = "ClearOTagR(%08x,%d)...\n";

// DATA: SCUS_943.58:0x80011564 size=0x13
char sdk_text_11564[] = "DrawOTag(%08x)...\n";

// DATA: SCUS_943.58:0x80011578 size=0x15
char sdk_text_11578[] = "PutDrawEnv(%08x)...\n";

// DATA: SCUS_943.58:0x80011590 size=0x1B
char sdk_text_11590[] = "DrawOTagEnv(%08x,&08x)...\n";

// DATA: SCUS_943.58:0x800115AC size=0x15
char sdk_text_115AC[] = "PutDispEnv(%08x)...\n";

// DATA: SCUS_943.58:0x800115C4 size=0x32
char sdk_text_115C4[] = "GPU timeout:que=%d,stat=%08x,chcr=%08x,madr=%08x,";

// DATA: SCUS_943.58:0x800115F8 size=0x18
char sdk_text_115F8[] = "func=(%08x)(%08x,%08x)\n";

// DATA: SCUS_943.58:0x80011610 size=0xB
char sdk_text_11610[] = "id  =%08x\n";

// DATA: SCUS_943.58:0x8001161C size=0xB
char sdk_text_1161C[] = "mode=%08x\n";

// DATA: SCUS_943.58:0x80011628 size=0xE
char sdk_text_11628[] = "timaddr=%08x\n";

// DATA: SCUS_943.58:0x80011638 size=0x12
char sdk_text_11638[] = "analizing TMD...\n";

// DATA: SCUS_943.58:0x8001164C size=0x27
char sdk_text_1164C[] = "\tid=%08X, flags=%d, nobj=%d, objid=%d\n";

// DATA: SCUS_943.58:0x80011674 size=0x16
char sdk_text_11674[] = "\tvert=%08X, nvert=%d\n";

// DATA: SCUS_943.58:0x8001168C size=0x16
char sdk_text_1168C[] = "\tnorm=%08X, nnorm=%d\n";

// DATA: SCUS_943.58:0x800116A4 size=0x16
char sdk_text_116A4[] = "\tprim=%08X, nprim=%d\n";

// DATA: SCUS_943.58:0x800116BC size=0x5
char sdk_text_116BC[] = "F3L ";

// DATA: SCUS_943.58:0x800116C4 size=0x5
char sdk_text_116C4[] = "G3L ";

// DATA: SCUS_943.58:0x800116CC size=0x6
char sdk_text_116CC[] = "FT3L ";

// DATA: SCUS_943.58:0x800116D4 size=0x6
char sdk_text_116D4[] = "GT3L ";

// DATA: SCUS_943.58:0x800116DC size=0x4
char sdk_text_116DC[] = "F3 ";

// DATA: SCUS_943.58:0x800116E0 size=0x4
char sdk_text_116E0[] = "G3 ";

// DATA: SCUS_943.58:0x800116E4 size=0x5
char sdk_text_116E4[] = "FT3 ";

// DATA: SCUS_943.58:0x800116EC size=0x5
char sdk_text_116EC[] = "GT3 ";

// DATA: SCUS_943.58:0x800116F4 size=0x5
char sdk_text_116F4[] = "F4L ";

// DATA: SCUS_943.58:0x800116FC size=0x5
char sdk_text_116FC[] = "G4L ";

// DATA: SCUS_943.58:0x80011704 size=0x6
char sdk_text_11704[] = "FT4L ";

// DATA: SCUS_943.58:0x8001170C size=0x6
char sdk_text_1170C[] = "GT4L ";

// DATA: SCUS_943.58:0x80011714 size=0x4
char sdk_text_11714[] = "F4 ";

// DATA: SCUS_943.58:0x80011718 size=0x4
char sdk_text_11718[] = "G4 ";

// DATA: SCUS_943.58:0x8001171C size=0x5
char sdk_text_1171C[] = "FT4 ";

// DATA: SCUS_943.58:0x80011724 size=0x5
char sdk_text_11724[] = "GT4 ";

// DATA: SCUS_943.58:0x8001172C size=0x19
char sdk_text_1172C[] = "unsupported type (%08x)\n";

// DATA: SCUS_943.58:0x80011748 size=0x22
char sdk_text_11748[] = "(%d %d %d) (%d %d %d) (%d %d %d)\n";

// DATA: SCUS_943.58:0x8001176C size=0xC
char sdk_text_1176C[] = "(%d %d %d)\n";

// DATA: SCUS_943.58:0x80011778 size=0x1D
char sdk_text_11778[] = "not supported light mode %d\n";

// DATA: SCUS_943.58:0x80011798 size=0xCC
void *sdk_dispatch_11798[51] = {
    (void *)0x8002FE88, (void *)0x8002FEA0, (void *)0x8002FEB8, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FE88, (void *)0x8002FEA0, (void *)0x8002FEB8, (void *)0x80031408,
    (void *)0x80031428, (void *)0x80031448, (void *)0x80031468, (void *)0x80031488,
    (void *)0x800314A8, (void *)0x800314C8, (void *)0x800314E8, (void *)0x80031508,
    (void *)0x80031530, (void *)0x80031558, (void *)0x80031580, (void *)0x800315A8,
    (void *)0x800315D0, (void *)0x800315F8, (void *)0x80031620
};

// DATA: SCUS_943.58:0x80011864 size=0x1E
char sdk_text_11864[] = "GPU CODE %02xH not assigned.\n";

// DATA: SCUS_943.58:0x80011884 size=0x78
void *sdk_dispatch_11884[30] = {
    (void *)0x80032850, (void *)0x80032894, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x8003285C, (void *)0x80032870, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x80032878, (void *)0x80032894, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x80032884, (void *)0x80032884, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x80032864, (void *)0x8003285C, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x80032870, (void *)0x800328B0, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x800328A4, (void *)0x80032870, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x800328B0, (void *)0x8003289C
};

// DATA: SCUS_943.58:0x800118FC size=0x1A
char sdk_text_118FC[] = "non supported code %x %x\n";

// DATA: SCUS_943.58:0x8001191C size=0x78
void *sdk_dispatch_1191C[30] = {
    (void *)0x80032ACC, (void *)0x80032EC8, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032B50, (void *)0x80032FA4, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032CC4, (void *)0x80032EF4, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032D70, (void *)0x80033098, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032B94, (void *)0x80032F48, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032C60, (void *)0x80032FF4, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032DB4, (void *)0x80033048, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032E60, (void *)0x800330EC
};

// DATA: SCUS_943.58:0x80011994 size=0x10
char sdk_text_11994[] = "VSync: timeout\n";

// DATA: SCUS_943.58:0x800119A4 size=0x34
char sdk_text_119A4[] = "$Id: intr.c,v 1.74 1996/12/04 07:30:16 makoto Exp $";

// DATA: SCUS_943.58:0x800119D8 size=0x1C
char sdk_text_119D8[] = "unexpected interrupt(%04x)\n";

// DATA: SCUS_943.58:0x800119F4 size=0x19
char sdk_text_119F4[] = "intr timeout(%04x:%04x)\n";

// DATA: SCUS_943.58:0x80011A10 size=0x1A
char sdk_text_11A10[] = "DMA bus error: code=%08x\n";

// DATA: SCUS_943.58:0x80011A2C size=0xF
char sdk_text_11A2C[] = "MADR[%d]=%08x\n";

// DATA: SCUS_943.58:0x80011A3C size=0xC
char sdk_text_11A3C[] = "SIO console";

// DATA: SCUS_943.58:0x80011A48 size=0x4
char D_80011A48[4] = "sio";

// DATA: SCUS_943.58:0x80011A4C size=0x34
void *sdk_dispatch_11A4C[13] = {
    (void *)0x8003D748, (void *)0x8003D860, (void *)0x8003D9FC, (void *)0x8003DB54,
    (void *)0x8003DBE4, (void *)0x8003DC00, (void *)0x8003D76C, (void *)0x8003D784,
    (void *)0x8003D7B0, (void *)0x8003D7C4, (void *)0x8003DBDC, (void *)0x8003D80C,
    (void *)0x8003D83C
};

// DATA: SCUS_943.58:0x80011A84 size=0x14
void *sdk_dispatch_11A84[5] = {
    (void *)0x8003DC10, (void *)0x8003D884, (void *)0x8003D904, (void *)0x8003D92C,
    (void *)0x8003D988
};

// DATA: SCUS_943.58:0x80011A98 size=0xE
char sdk_text_11A98[] = "SPU:T/O [%s]\n";

// DATA: SCUS_943.58:0x80011AA8 size=0xD
char sdk_text_11AA8[] = "wait (reset)";

// DATA: SCUS_943.58:0x80011AB8 size=0x13
char sdk_text_11AB8[] = "wait (wrdy H -> L)";

// DATA: SCUS_943.58:0x80011ACC size=0x14
char sdk_text_11ACC[] = "wait (dmaf clear/W)";

// DATA: SCUS_943.58:0x80011AE0 size=0x80
void *sdk_dispatch_11AE0[32] = {
    (void *)0x8003F96C, (void *)0x8003F934, (void *)0x8003F93C, (void *)0x8003F944,
    (void *)0x8003F94C, (void *)0x8003F954, (void *)0x8003F95C, (void *)0x8003F964,
    (void *)0x8003FA34, (void *)0x8003F9FC, (void *)0x8003FA04, (void *)0x8003FA0C,
    (void *)0x8003FA14, (void *)0x8003FA1C, (void *)0x8003FA24, (void *)0x8003FA2C,
    (void *)0x8003FEA8, (void *)0x8003FE70, (void *)0x8003FE78, (void *)0x8003FE80,
    (void *)0x8003FE88, (void *)0x8003FE90, (void *)0x8003FE98, (void *)0x8003FEA0,
    (void *)0x8003FF78, (void *)0x8003FF40, (void *)0x8003FF48, (void *)0x8003FF50,
    (void *)0x8003FF58, (void *)0x8003FF60, (void *)0x8003FF68, (void *)0x8003FF70
};

// DATA: SCUS_943.58:0x80011B60 size=0x15
char sdk_text_11B60[] = "CdInit: Init failed\n";

// DATA: SCUS_943.58:0x80011B78 size=0x5
char sdk_text_11B78[] = "none";

// DATA: SCUS_943.58:0x80011B80 size=0x9
char sdk_text_11B80[] = "CdlReadS";

// DATA: SCUS_943.58:0x80011B8C size=0x9
char sdk_text_11B8C[] = "CdlSeekP";

// DATA: SCUS_943.58:0x80011B98 size=0x9
char sdk_text_11B98[] = "CdlSeekL";

// DATA: SCUS_943.58:0x80011BA4 size=0x9
char sdk_text_11BA4[] = "CdlGetTD";

// DATA: SCUS_943.58:0x80011BB0 size=0x9
char sdk_text_11BB0[] = "CdlGetTN";

// DATA: SCUS_943.58:0x80011BBC size=0xB
char sdk_text_11BBC[] = "CdlGetlocP";

// DATA: SCUS_943.58:0x80011BC8 size=0xB
char sdk_text_11BC8[] = "CdlGetlocL";

// DATA: SCUS_943.58:0x80011BD4 size=0x2
char sdk_text_11BD4[] = "?";

// DATA: SCUS_943.58:0x80011BD8 size=0xB
char sdk_text_11BD8[] = "CdlSetmode";

// DATA: SCUS_943.58:0x80011BE4 size=0xD
char sdk_text_11BE4[] = "CdlSetfilter";

// DATA: SCUS_943.58:0x80011BF4 size=0xA
char sdk_text_11BF4[] = "CdlDemute";

// DATA: SCUS_943.58:0x80011C00 size=0x8
char sdk_text_11C00[] = "CdlMute";

// DATA: SCUS_943.58:0x80011C08 size=0x9
char sdk_text_11C08[] = "CdlReset";

// DATA: SCUS_943.58:0x80011C14 size=0x9
char sdk_text_11C14[] = "CdlPause";

// DATA: SCUS_943.58:0x80011C20 size=0x8
char sdk_text_11C20[] = "CdlStop";

// DATA: SCUS_943.58:0x80011C28 size=0xB
char sdk_text_11C28[] = "CdlStandby";

// DATA: SCUS_943.58:0x80011C34 size=0x9
char sdk_text_11C34[] = "CdlReadN";

// DATA: SCUS_943.58:0x80011C40 size=0xC
char sdk_text_11C40[] = "CdlBackword";

// DATA: SCUS_943.58:0x80011C4C size=0xB
char sdk_text_11C4C[] = "CdlForward";

// DATA: SCUS_943.58:0x80011C58 size=0x8
char sdk_text_11C58[] = "CdlPlay";

// DATA: SCUS_943.58:0x80011C60 size=0xA
char sdk_text_11C60[] = "CdlSetloc";

// DATA: SCUS_943.58:0x80011C6C size=0x7
char sdk_text_11C6C[] = "CdlNop";

// DATA: SCUS_943.58:0x80011C74 size=0x8
char sdk_text_11C74[] = "CdlSync";

// DATA: SCUS_943.58:0x80011C7C size=0xA
char sdk_text_11C7C[] = "DiskError";

// DATA: SCUS_943.58:0x80011C88 size=0x8
char sdk_text_11C88[] = "DataEnd";

// DATA: SCUS_943.58:0x80011C90 size=0xC
char sdk_text_11C90[] = "Acknowledge";

// DATA: SCUS_943.58:0x80011C9C size=0x9
char sdk_text_11C9C[] = "Complete";

// DATA: SCUS_943.58:0x80011CA8 size=0xA
char sdk_text_11CA8[] = "DataReady";

// DATA: SCUS_943.58:0x80011CB4 size=0x7
char sdk_text_11CB4[] = "NoIntr";

// DATA: SCUS_943.58:0x80011CBC size=0xD
char sdk_text_11CBC[] = "CD timeout: ";

// DATA: SCUS_943.58:0x80011CCC size=0x1B
char sdk_text_11CCC[] = "%s:(%s) Sync=%s, Ready=%s\n";

// DATA: SCUS_943.58:0x80011CE8 size=0xC
char sdk_text_11CE8[] = "DiskError: ";

// DATA: SCUS_943.58:0x80011CF4 size=0x19
char sdk_text_11CF4[] = "com=%s,code=(%02x:%02x)\n";

// DATA: SCUS_943.58:0x80011D10 size=0x14
char sdk_text_11D10[] = "CDROM: unknown intr";

// DATA: SCUS_943.58:0x80011D24 size=0x6
char sdk_text_11D24[] = "(%d)\n";

// DATA: SCUS_943.58:0x80011D30 size=0x14
void *sdk_dispatch_11D30[5] = {
    (void *)0x800411AC, (void *)0x80041160, (void *)0x80041060, (void *)0x80041230,
    (void *)0x800412B4
};

// DATA: SCUS_943.58:0x80011D44 size=0x8
char sdk_text_11D44[] = "CD_sync";

// DATA: SCUS_943.58:0x80011D4C size=0x9
char sdk_text_11D4C[] = "CD_ready";

// DATA: SCUS_943.58:0x80011D58 size=0x7
char sdk_text_11D58[] = "%s...\n";

// DATA: SCUS_943.58:0x80011D60 size=0xE
char sdk_text_11D60[] = "%s: no param\n";

// DATA: SCUS_943.58:0x80011D70 size=0x6
char sdk_text_11D70[] = "CD_cw";

// DATA: SCUS_943.58:0x80011D78 size=0x34
char sdk_text_11D78[] = "$Id: bios.c,v 1.81 1996/12/16 06:24:14 makoto Exp $";

// DATA: SCUS_943.58:0x80011DAC size=0x9
char sdk_text_11DAC[] = "CD_init:";

// DATA: SCUS_943.58:0x80011DB8 size=0xB
char sdk_text_11DB8[] = "addr=%08x\n";

// DATA: SCUS_943.58:0x80011DC4 size=0xC
char sdk_text_11DC4[] = "CD_datasync";

// DATA: SCUS_943.58:0x80011DD0 size=0x1B
char sdk_text_11DD0[] = "%s: path level (%d) error\n";

// DATA: SCUS_943.58:0x80011DEC size=0x17
char sdk_text_11DEC[] = "%s: dir was not found\n";

// DATA: SCUS_943.58:0x80011E04 size=0x1A
char sdk_text_11E04[] = "CdSearchFile: disc error\n";

// DATA: SCUS_943.58:0x80011E20 size=0x1F
char sdk_text_11E20[] = "CdSearchFile: searching %s...\n";

// DATA: SCUS_943.58:0x80011E40 size=0xC
char sdk_text_11E40[] = "%s:  found\n";

// DATA: SCUS_943.58:0x80011E4C size=0xF
char sdk_text_11E4C[] = "%s: not found\n";

// DATA: SCUS_943.58:0x80011E5C size=0x29
char sdk_text_11E5C[] = "CD_newmedia: Read error in cd_read(PVD)\n";

// DATA: SCUS_943.58:0x80011E88 size=0x6
char sdk_text_11E88[] = "CD001";

// DATA: SCUS_943.58:0x80011E90 size=0x30
char sdk_text_11E90[] = "CD_newmedia: Disc format error in cd_read(PVD)\n";

// DATA: SCUS_943.58:0x80011EC0 size=0x23
char sdk_text_11EC0[] = "CD_newmedia: Read error (PT:%08x)\n";

// DATA: SCUS_943.58:0x80011EE4 size=0x1D
char sdk_text_11EE4[] = "CD_newmedia: sarching dir..\n";

// DATA: SCUS_943.58:0x80011F04 size=0x14
char sdk_text_11F04[] = "\t%08x,%04x,%04x,%s\n";

// DATA: SCUS_943.58:0x80011F18 size=0x23
char sdk_text_11F18[] = "CD_newmedia: %d dir entries found\n";

// DATA: SCUS_943.58:0x80011F3C size=0x1D
char sdk_text_11F3C[] = "CD_cachefile: dir not found\n";

// DATA: SCUS_943.58:0x80011F5C size=0x1C
char sdk_text_11F5C[] = "CD_cachefile: searching...\n";

// DATA: SCUS_943.58:0x80011F78 size=0x2
char sdk_text_11F78[] = ".";

// DATA: SCUS_943.58:0x80011F7C size=0x3
char sdk_text_11F7C[] = "..";

// DATA: SCUS_943.58:0x80011F80 size=0x1A
char sdk_text_11F80[] = "\t(%02x:%02x:%02x) %8d %s\n";

// DATA: SCUS_943.58:0x80011F9C size=0x1E
char sdk_text_11F9C[] = "CD_cachefile: %d files found\n";

// DATA: SCUS_943.58:0x80011FBC size=0x16
char sdk_text_11FBC[] = "CdRead: sector error\n";

// DATA: SCUS_943.58:0x80011FD4 size=0x17
char sdk_text_11FD4[] = "CdRead: Shell open...\n";

// DATA: SCUS_943.58:0x80011FEC size=0x12
char sdk_text_11FEC[] = "CdRead: retry...\n";

// DATA: SCUS_943.58:0x80012000 size=0x15
char sdk_text_12000[] = "DMA STATUS ERROR %x\n";

// DATA: SCUS_943.58:0x80012018 size=0x11
char sdk_text_12018[] = "0123456789ABCDEF";

// DATA: SCUS_943.58:0x8001202C size=0x11
char sdk_text_1202C[] = "0123456789abcdef";

// DATA: SCUS_943.58:0x80012040 size=0xB4
void *sdk_dispatch_12040[45] = {
    (void *)0x80044D08, (void *)0x80045180, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80045180, (void *)0x80045180, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80045180, (void *)0x80045180, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80044FA0, (void *)0x80045180, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80045180, (void *)0x80045180, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80045180, (void *)0x80045180, (void *)0x80045180, (void *)0x800450A8,
    (void *)0x80044D34, (void *)0x80045180, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80044CF0, (void *)0x80044D34, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80044CFC, (void *)0x80045180, (void *)0x8004514C, (void *)0x80044E9C,
    (void *)0x80044F8C, (void *)0x80045180, (void *)0x80045180, (void *)0x800450C8,
    (void *)0x80045180, (void *)0x80044D84, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80044FB0
};

// DATA: SCUS_943.58:0x8004534C size=0x2
short D_8004534C = 0;

// DATA: SCUS_943.58:0x80045350 size=0x1C
CdReadQueueState cd_read_queue = { 0, 0, 0, 0, 0, 19, 19 };

// DATA: SCUS_943.58:0x80045370 size=0x4
int D_80045370 = 0;

// DATA: SCUS_943.58:0x80045374 size=0x8
unsigned long bank_21_offsets[2] = { 0x0, 0x7790 };

// DATA: SCUS_943.58:0x8004537C size=0x8
unsigned long bank_22_offsets[2] = { 0x0, 0x673e0 };

// DATA: SCUS_943.58:0x80045384 size=0x28
unsigned long bank_23_offsets[10] = { 0x0, 0x950, 0x1120, 0x2d80, 0x39c0, 0x4dc0, 0x6050, 0x70a0, 0x8490, 0x48df0 };

// DATA: SCUS_943.58:0x800453AC size=0x48
unsigned long bank_24_offsets[18] = {
    0x0, 0x6f20, 0x84d0, 0xbb40, 0xe1f0, 0x10590, 0x121d0, 0x143d0, 0x17780, 0x19490, 0x1adc0,
    0x1c730, 0x1f400, 0x20c50, 0x245b0, 0x26ab0, 0x29790, 0x2ac90
};

// DATA: SCUS_943.58:0x800453F4 size=0x28
unsigned long bank_25_offsets[10] = { 0x0, 0x950, 0x1120, 0x2d80, 0x39c0, 0x4dc0, 0x6050, 0x70a0, 0x8490, 0x1d050 };

// DATA: SCUS_943.58:0x8004541C size=0x9C
unsigned long bank_26_offsets[39] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x365b0, 0x36ee0, 0x37a30, 0x380c0,
    0x38880, 0x39190, 0x39620, 0x39980, 0x399b0, 0x39de0, 0x3a200, 0x3a8a0
};

// DATA: SCUS_943.58:0x800454B8 size=0x9C
unsigned long bank_27_offsets[39] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x36850, 0x37180, 0x37cd0, 0x38360,
    0x38b20, 0x39430, 0x398c0, 0x39c20, 0x39c50, 0x3a080, 0x3a4a0, 0x3ab40
};

// DATA: SCUS_943.58:0x80045554 size=0x9C
unsigned long bank_28_offsets[39] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x36060, 0x36a40, 0x37800, 0x38190,
    0x38920, 0x39690, 0x39c90, 0x3a020, 0x3a870, 0x3abd0, 0x3af40, 0x3b790
};

// DATA: SCUS_943.58:0x800455F0 size=0x9C
unsigned long bank_29_offsets[39] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x36300, 0x36ce0, 0x37aa0, 0x38430,
    0x38bc0, 0x39930, 0x39f30, 0x3a2c0, 0x3ab10, 0x3ae70, 0x3b1e0, 0x3ba30
};

// DATA: SCUS_943.58:0x8004568C size=0x9C
unsigned long bank_30_offsets[39] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x368b0, 0x37520, 0x38690, 0x38e20,
    0x39630, 0x3a320, 0x3a970, 0x3b010, 0x3b040, 0x3b350, 0x3b7a0, 0x3be40
};

// DATA: SCUS_943.58:0x80045728 size=0x9C
unsigned long bank_31_offsets[39] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x36b50, 0x377c0, 0x38930, 0x390c0,
    0x398d0, 0x3a5c0, 0x3ac10, 0x3b2b0, 0x3b2e0, 0x3b5f0, 0x3ba40, 0x3c0e0
};

// DATA: SCUS_943.58:0x800457C4 size=0x9C
unsigned long bank_32_offsets[39] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x36020, 0x36b40, 0x381d0, 0x38c60,
    0x39730, 0x39fe0, 0x3a710, 0x3af30, 0x3af60, 0x3b250, 0x3b8d0, 0x3bee0
};

// DATA: SCUS_943.58:0x80045860 size=0x9C
unsigned long bank_33_offsets[39] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x362c0, 0x36de0, 0x38470, 0x38f00,
    0x399d0, 0x3a280, 0x3a9b0, 0x3b1d0, 0x3b200, 0x3b4f0, 0x3bb70, 0x3c180
};

// DATA: SCUS_943.58:0x800458FC size=0x9C
unsigned long bank_34_offsets[39] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x36c30, 0x37cc0, 0x38cc0, 0x39380,
    0x39930, 0x3a3d0, 0x3a770, 0x3acf0, 0x3ad20, 0x3b0c0, 0x3b580, 0x3bae0
};

// DATA: SCUS_943.58:0x80045998 size=0x9C
unsigned long bank_35_offsets[39] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x36ed0, 0x37f60, 0x38f60, 0x39620,
    0x39bd0, 0x3a670, 0x3aa10, 0x3af90, 0x3afc0, 0x3b360, 0x3b820, 0x3bd80
};

// DATA: SCUS_943.58:0x80045A34 size=0x74
unsigned long bank_36_offsets[29] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x364b0, 0x37640
};

// DATA: SCUS_943.58:0x80045AA8 size=0x74
unsigned long bank_37_offsets[29] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x36750, 0x378e0
};

// DATA: SCUS_943.58:0x80045B1C size=0x74
unsigned long bank_38_offsets[29] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x360c0, 0x367a0
};

// DATA: SCUS_943.58:0x80045B90 size=0x74
unsigned long bank_39_offsets[29] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x36360, 0x36a40
};

// DATA: SCUS_943.58:0x80045C04 size=0x114
unsigned long bank_40_offsets[69] = {
    0x0, 0xaa0, 0x15a0, 0x4980, 0x6750, 0x81d0, 0xa100, 0xb480, 0xcad0, 0xd570, 0xe310, 0xf570,
    0x100c0, 0x11290, 0x124b0, 0x13000, 0x13690, 0x13e50, 0x14760, 0x14bf0, 0x14f50, 0x14f80,
    0x153b0, 0x157d0, 0x15e70, 0x16c30, 0x175c0, 0x17d50, 0x18ac0, 0x190c0, 0x19450, 0x19480,
    0x197e0, 0x19b50, 0x1a3a0, 0x1b510, 0x1bca0, 0x1c4b0, 0x1d1a0, 0x1d7f0, 0x1de90, 0x1dec0,
    0x1e1d0, 0x1e620, 0x1ecc0, 0x20350, 0x20de0, 0x218b0, 0x22160, 0x22890, 0x230b0, 0x230e0,
    0x233d0, 0x23a50, 0x24060, 0x25060, 0x25720, 0x25cd0, 0x26770, 0x26b10, 0x27090, 0x270c0,
    0x27460, 0x27920, 0x27e80, 0x28a10, 0x29ba0, 0x2a340, 0x2aa20
};

// DATA: SCUS_943.58:0x80045D18 size=0x90
unsigned long bank_41_offsets[36] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x333c0, 0x33a50,
    0x34210, 0x34b20, 0x34fb0, 0x35310, 0x35340
};

// DATA: SCUS_943.58:0x80045DA8 size=0x90
unsigned long bank_42_offsets[36] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x33630, 0x33fc0,
    0x34750, 0x354c0, 0x35ac0, 0x35e50, 0x366a0
};

// DATA: SCUS_943.58:0x80045E38 size=0x90
unsigned long bank_43_offsets[36] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x339e0, 0x34170,
    0x34980, 0x35670, 0x35cc0, 0x36360, 0x36390
};

// DATA: SCUS_943.58:0x80045EC8 size=0x90
unsigned long bank_44_offsets[36] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x33f00, 0x34990,
    0x35460, 0x35d10, 0x36440, 0x36c60, 0x36c90
};

// DATA: SCUS_943.58:0x80045F58 size=0x90
unsigned long bank_45_offsets[36] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x33870, 0x33f30,
    0x344e0, 0x34f80, 0x35320, 0x358a0, 0x358d0
};

// DATA: SCUS_943.58:0x80045FE8 size=0x7C
unsigned long bank_46_offsets[31] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x33400, 0x34590
};

// DATA: SCUS_943.58:0x80046064 size=0x7C
unsigned long bank_47_offsets[31] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x32f50, 0x336f0
};

// DATA: SCUS_943.58:0x800460E0 size=0x6C
unsigned long bank_48_offsets[27] = {
    0x0, 0xb80, 0xf80, 0x20c0, 0x3620, 0x7690, 0x82d0, 0x8300, 0x8330, 0xae20, 0xae50, 0xb7c0,
    0xc100, 0x20cc0, 0x2ae30, 0x32350, 0x348d0, 0x35060, 0x35820, 0x36c10, 0x377b0, 0x383f0,
    0x387b0, 0x39cf0, 0x39d20, 0x39d50, 0x3be20
};

// DATA: SCUS_943.58:0x8004614C size=0xC0
unsigned long bank_49_offsets[48] = {
    0x0, 0x30, 0x60, 0x90, 0xc0, 0xf0, 0x120, 0x150, 0x180, 0x1b0, 0x1e0, 0x210, 0x240, 0x270,
    0x1810, 0x2cf0, 0x3f00, 0x6a20, 0x7e10, 0x9390, 0xa640, 0xb8f0, 0xc710, 0xda00, 0xead0,
    0xfc20, 0x12060, 0x138f0, 0x153b0, 0x16d30, 0x18600, 0x19d90, 0x1bc10, 0x1d7c0, 0x1e450,
    0x1ed80, 0x1fc30, 0x209e0, 0x21070, 0x21830, 0x22140, 0x225d0, 0x22930, 0x22960, 0x22d90,
    0x231b0, 0x23850, 0x24b00
};

// DATA: SCUS_943.58:0x8004620C size=0xC0
unsigned long bank_50_offsets[48] = {
    0x0, 0x30, 0x60, 0x90, 0xc0, 0xf0, 0x120, 0x150, 0x180, 0x1b0, 0x1e0, 0x210, 0x240, 0x270,
    0x1810, 0x2cf0, 0x3f00, 0x6a20, 0x7e10, 0x9390, 0xa640, 0xb8f0, 0xc710, 0xda00, 0xead0,
    0xfc20, 0x12060, 0x138f0, 0x153b0, 0x16d30, 0x18600, 0x19d90, 0x1bc10, 0x1d7c0, 0x1df00,
    0x1e8e0, 0x1f130, 0x1f980, 0x20310, 0x20aa0, 0x21810, 0x21e10, 0x221a0, 0x221d0, 0x22530,
    0x228a0, 0x230f0, 0x243a0
};

// DATA: SCUS_943.58:0x800462CC size=0xC0
unsigned long bank_51_offsets[48] = {
    0x0, 0x30, 0x60, 0x90, 0xc0, 0xf0, 0x120, 0x150, 0x180, 0x1b0, 0x1e0, 0x210, 0x240, 0x270,
    0x1810, 0x2cf0, 0x3f00, 0x6a20, 0x7e10, 0x9390, 0xa640, 0xb8f0, 0xc710, 0xda00, 0xead0,
    0xfc20, 0x12060, 0x138f0, 0x153b0, 0x16d30, 0x18600, 0x19d90, 0x1bc10, 0x1d7c0, 0x1e750,
    0x1f3c0, 0x20300, 0x21160, 0x218f0, 0x22100, 0x22df0, 0x23440, 0x23ae0, 0x23b10, 0x23e20,
    0x24270, 0x24910, 0x25bc0
};

// DATA: SCUS_943.58:0x8004638C size=0xC0
unsigned long bank_52_offsets[48] = {
    0x0, 0x30, 0x60, 0x90, 0xc0, 0xf0, 0x120, 0x150, 0x180, 0x1b0, 0x1e0, 0x210, 0x240, 0x270,
    0x1810, 0x2cf0, 0x3f00, 0x6a20, 0x7e10, 0x9390, 0xa640, 0xb8f0, 0xc710, 0xda00, 0xead0,
    0xfc20, 0x12060, 0x138f0, 0x153b0, 0x16d30, 0x18600, 0x19d90, 0x1bc10, 0x1d7c0, 0x1de90,
    0x1e9b0, 0x1fc50, 0x20af0, 0x21580, 0x22050, 0x22900, 0x23030, 0x23850, 0x23ae0, 0x23dd0,
    0x24450, 0x24a60, 0x25d10
};

// DATA: SCUS_943.58:0x8004644C size=0xC0
unsigned long bank_53_offsets[48] = {
    0x0, 0xa30, 0x18a0, 0x29b0, 0x3c30, 0x4eb0, 0x6120, 0x72f0, 0x8420, 0x9510, 0xa6a0, 0xb8d0,
    0xd450, 0xf140, 0x106e0, 0x11bc0, 0x12dd0, 0x158f0, 0x16ce0, 0x18260, 0x19510, 0x1a7c0,
    0x1b5e0, 0x1c8d0, 0x1d9a0, 0x1eaf0, 0x20f30, 0x227c0, 0x24280, 0x25c00, 0x274d0, 0x28c60,
    0x2aae0, 0x2c690, 0x2d9a0, 0x2ea30, 0x2fa80, 0x30410, 0x30ad0, 0x31080, 0x31b20, 0x31ec0,
    0x32440, 0x32470, 0x32810, 0x32cd0, 0x33230, 0x344e0
};

// DATA: SCUS_943.58:0x8004650C size=0xC0
unsigned long bank_54_offsets[48] = {
    0x0, 0xa30, 0x18a0, 0x29b0, 0x3c30, 0x4eb0, 0x6120, 0x72f0, 0x8420, 0x9510, 0xa6a0, 0xb8d0,
    0xd450, 0xf140, 0x106e0, 0x11bc0, 0x12dd0, 0x158f0, 0x16ce0, 0x18260, 0x19510, 0x1a7c0,
    0x1b5e0, 0x1c8d0, 0x1d9a0, 0x1eaf0, 0x20f30, 0x227c0, 0x24280, 0x25c00, 0x274d0, 0x28c60,
    0x2aae0, 0x2c690, 0x2d220, 0x2e3b0, 0x2e3e0, 0x2e410, 0x2e440, 0x2e470, 0x2e4a0, 0x2e4d0,
    0x2e500, 0x2e530, 0x2e560, 0x2e590, 0x2e5c0, 0x2f870
};

// DATA: SCUS_943.58:0x800465CC size=0xC0
unsigned long bank_55_offsets[48] = {
    0x0, 0xa30, 0x18a0, 0x29b0, 0x3c30, 0x4eb0, 0x6120, 0x72f0, 0x8420, 0x9510, 0xa6a0, 0xb8d0,
    0xd450, 0xf140, 0x106e0, 0x11bc0, 0x12dd0, 0x158f0, 0x16ce0, 0x18260, 0x19510, 0x1a7c0,
    0x1b5e0, 0x1c8d0, 0x1d9a0, 0x1eaf0, 0x20f30, 0x227c0, 0x24280, 0x25c00, 0x274d0, 0x28c60,
    0x2aae0, 0x2c690, 0x2ce30, 0x2d510, 0x2d540, 0x2d570, 0x2d5a0, 0x2d5d0, 0x2d600, 0x2d630,
    0x2d660, 0x2d690, 0x2d6c0, 0x2d6f0, 0x2d720, 0x2e9d0
};

// DATA: SCUS_943.58:0x8004668C size=0xC4
unsigned long bank_56_offsets[49] = {
    0x0, 0xaa0, 0x15a0, 0x29d0, 0x3fc0, 0x5d60, 0x7b30, 0xa600, 0xca70, 0xe4f0, 0x10420, 0x117a0,
    0x11f70, 0x12bf0, 0x15760, 0x17390, 0x19c90, 0x1b240, 0x1d6d0, 0x1e930, 0x1fc70, 0x207c0,
    0x22370, 0x24110, 0x24f00, 0x25f90, 0x26f60, 0x288a0, 0x2a700, 0x2c3f0, 0x2d9c0, 0x2f4c0,
    0x30690, 0x318b0, 0x32e70, 0x33b00, 0x34430, 0x352e0, 0x36090, 0x36be0, 0x37270, 0x37a30,
    0x38340, 0x387d0, 0x38b30, 0x38b60, 0x38f90, 0x393b0, 0x39a50
};

// DATA: SCUS_943.58:0x80046750 size=0xC4
unsigned long bank_57_offsets[49] = {
    0x0, 0xaa0, 0x15a0, 0x29d0, 0x3fc0, 0x5d60, 0x7b30, 0xa600, 0xca70, 0xe4f0, 0x10420, 0x117a0,
    0x11f70, 0x12bf0, 0x15760, 0x17390, 0x19c90, 0x1b240, 0x1d6d0, 0x1e930, 0x1fc70, 0x207c0,
    0x22370, 0x24110, 0x24f00, 0x25f90, 0x26f60, 0x288a0, 0x2a700, 0x2c3f0, 0x2d9c0, 0x2f4c0,
    0x30690, 0x318b0, 0x32e70, 0x335b0, 0x33f90, 0x347e0, 0x35030, 0x35df0, 0x36780, 0x36f10,
    0x37c80, 0x38280, 0x38610, 0x38640, 0x389a0, 0x38d10, 0x39560
};

// DATA: SCUS_943.58:0x80046814 size=0xC4
unsigned long bank_58_offsets[49] = {
    0x0, 0xaa0, 0x15a0, 0x29d0, 0x3fc0, 0x5d60, 0x7b30, 0xa600, 0xca70, 0xe4f0, 0x10420, 0x117a0,
    0x11f70, 0x12bf0, 0x15760, 0x17390, 0x19c90, 0x1b240, 0x1d6d0, 0x1e930, 0x1fc70, 0x207c0,
    0x22370, 0x24110, 0x24f00, 0x25f90, 0x26f60, 0x288a0, 0x2a700, 0x2c3f0, 0x2d9c0, 0x2f4c0,
    0x30690, 0x318b0, 0x32e70, 0x33e00, 0x34a70, 0x359b0, 0x36810, 0x37980, 0x38110, 0x38920,
    0x39610, 0x39c60, 0x3a300, 0x3a330, 0x3a640, 0x3aa90, 0x3b130
};

// DATA: SCUS_943.58:0x800468D8 size=0xC4
unsigned long bank_59_offsets[49] = {
    0x0, 0xaa0, 0x15a0, 0x29d0, 0x3fc0, 0x5d60, 0x7b30, 0xa600, 0xca70, 0xe4f0, 0x10420, 0x117a0,
    0x11f70, 0x12bf0, 0x15760, 0x17390, 0x19c90, 0x1b240, 0x1d6d0, 0x1e930, 0x1fc70, 0x207c0,
    0x22370, 0x24110, 0x24f00, 0x25f90, 0x26f60, 0x288a0, 0x2a700, 0x2c3f0, 0x2d9c0, 0x2f4c0,
    0x30690, 0x318b0, 0x32e70, 0x33570, 0x34090, 0x35330, 0x361d0, 0x37860, 0x382f0, 0x38dc0,
    0x39670, 0x39da0, 0x3a5c0, 0x3a5f0, 0x3a8e0, 0x3af60, 0x3b570
};

// DATA: SCUS_943.58:0x8004699C size=0x10
unsigned long bank_60_offsets[4] = { 0x0, 0x7c0, 0x1400, 0x4c270 };

// DATA: SCUS_943.58:0x800469AC size=0x44
unsigned long bank_61_offsets[17] = {
    0x0, 0x16b0, 0x2aa0, 0x4020, 0x52d0, 0x6580, 0x73a0, 0x8690, 0x9760, 0xa8b0, 0xc290, 0xdee0,
    0xf2e0, 0x10c60, 0x144b0, 0x171b0, 0x19370
};

// DATA: SCUS_943.58:0x800469F0 size=0xC
unsigned long bank_62_offsets[3] = { 0x0, 0xf470, 0x195e0 };

// DATA: SCUS_943.58:0x800469FC size=0x30
unsigned long bank_63_offsets[12] = {
    0x0, 0x2a50, 0x45b0, 0x6a80, 0x8f50, 0xa340, 0xb810, 0xcbd0, 0xed10, 0x10730, 0x13060, 0x14dc0
};

// DATA: SCUS_943.58:0x80046A2C size=0xF4
unsigned long bank_65_offsets[61] = {
    0x0, 0x1be0, 0x2c30, 0x36d0, 0x4170, 0x5fd0, 0x6bc0, 0x77a0, 0x8290, 0x8c30, 0x9ab0, 0xa280,
    0xa970, 0xb7b0, 0xc440, 0xcdb0, 0xd510, 0xe160, 0xe9c0, 0xf790, 0x10020, 0x10b70, 0x117e0,
    0x121c0, 0x13030, 0x13e00, 0x14da0, 0x16040, 0x17260, 0x18720, 0x19270, 0x19e30, 0x1ab00,
    0x1baa0, 0x1c3f0, 0x1d240, 0x1db90, 0x1e4b0, 0x1fa90, 0x20d90, 0x22810, 0x23e00, 0x25020,
    0x25da0, 0x27f00, 0x2a260, 0x2b430, 0x2c650, 0x2d2e0, 0x2dc10, 0x2e2a0, 0x2ea60, 0x2f370,
    0x2f800, 0x2fb60, 0x2fb90, 0x300d0, 0x31b50, 0x32a00, 0x337b0, 0x34a60
};

// DATA: SCUS_943.58:0x80046B20 size=0xF4
unsigned long bank_66_offsets[61] = {
    0x0, 0x1be0, 0x26a0, 0x3140, 0x3be0, 0x5a40, 0x6630, 0x7210, 0x7d00, 0x86a0, 0x9520, 0x9cf0,
    0xa3e0, 0xb220, 0xbeb0, 0xc820, 0xcf80, 0xdbd0, 0xe430, 0xf200, 0xfa90, 0x105e0, 0x11250,
    0x11c30, 0x12aa0, 0x13870, 0x14810, 0x15ab0, 0x16cd0, 0x18190, 0x18ce0, 0x198a0, 0x1a570,
    0x1b510, 0x1be60, 0x1ccb0, 0x1d600, 0x1df20, 0x1f500, 0x20800, 0x22280, 0x23870, 0x24a90,
    0x25810, 0x27970, 0x29cd0, 0x2aea0, 0x2c0c0, 0x2c800, 0x2d1e0, 0x2db70, 0x2e300, 0x2f070,
    0x2f670, 0x2fa00, 0x2fa30, 0x2ff70, 0x319f0, 0x32240, 0x32bd0, 0x33e80
};

// DATA: SCUS_943.58:0x80046C14 size=0xF4
unsigned long bank_67_offsets[61] = {
    0x0, 0x1be0, 0x2a30, 0x34d0, 0x3f70, 0x5dd0, 0x69c0, 0x75a0, 0x8090, 0x8a30, 0x98b0, 0xa080,
    0xa770, 0xb5b0, 0xc240, 0xcbb0, 0xd310, 0xdf60, 0xe7c0, 0xf590, 0xfe20, 0x10970, 0x115e0,
    0x11fc0, 0x12e30, 0x13c00, 0x14ba0, 0x15e40, 0x17060, 0x18520, 0x19070, 0x19c30, 0x1a900,
    0x1b8a0, 0x1c1f0, 0x1d040, 0x1d990, 0x1e2b0, 0x1f890, 0x20b90, 0x22610, 0x23c00, 0x24e20,
    0x25ba0, 0x27d00, 0x2a060, 0x2b230, 0x2c450, 0x2d3e0, 0x2e050, 0x2e7e0, 0x2eff0, 0x2fce0,
    0x30330, 0x309d0, 0x30a00, 0x30f40, 0x329c0, 0x33900, 0x34760, 0x35a10
};

// DATA: SCUS_943.58:0x80046D08 size=0xF4
unsigned long bank_68_offsets[61] = {
    0x0, 0x1be0, 0x2a30, 0x34d0, 0x3f70, 0x5dd0, 0x69c0, 0x75a0, 0x8090, 0x8a30, 0x98b0, 0xa080,
    0xa770, 0xb5b0, 0xc240, 0xcbb0, 0xd310, 0xdf60, 0xe7c0, 0xf590, 0xfe20, 0x10970, 0x115e0,
    0x11fc0, 0x12e30, 0x13c00, 0x14ba0, 0x15e40, 0x17060, 0x18520, 0x19070, 0x19c30, 0x1a900,
    0x1b8a0, 0x1c1f0, 0x1d040, 0x1d990, 0x1e2b0, 0x1f890, 0x20b90, 0x22610, 0x23c00, 0x24e20,
    0x25ba0, 0x27d00, 0x2a060, 0x2b230, 0x2c450, 0x2cb50, 0x2d220, 0x2dcb0, 0x2e780, 0x2f030,
    0x2f760, 0x2ff80, 0x2ffb0, 0x304f0, 0x31f70, 0x33210, 0x340b0, 0x35360
};

// DATA: SCUS_943.58:0x80046DFC size=0xF4
unsigned long bank_69_offsets[61] = {
    0x0, 0x1be0, 0x27a0, 0x3240, 0x3ce0, 0x5b40, 0x6730, 0x7310, 0x7e00, 0x87a0, 0x9620, 0x9df0,
    0xa4e0, 0xb320, 0xbfb0, 0xc920, 0xd080, 0xdcd0, 0xe530, 0xf300, 0xfb90, 0x106e0, 0x11350,
    0x11d30, 0x12ba0, 0x13970, 0x14910, 0x15bb0, 0x16dd0, 0x18290, 0x18de0, 0x199a0, 0x1a670,
    0x1b610, 0x1bf60, 0x1cdb0, 0x1d700, 0x1e020, 0x1f600, 0x20900, 0x22380, 0x23970, 0x24b90,
    0x25910, 0x27a70, 0x29dd0, 0x2afa0, 0x2c1c0, 0x2d4d0, 0x2e560, 0x2ec20, 0x2f1d0, 0x2fc70,
    0x30010, 0x30590, 0x305c0, 0x30b00, 0x32580, 0x335d0, 0x33f60, 0x35210
};

// DATA: SCUS_943.58:0x80046EF0 size=0xF4
unsigned long bank_70_offsets[61] = {
    0x0, 0x1be0, 0x27d0, 0x3270, 0x3d10, 0x5b70, 0x6760, 0x7340, 0x7e30, 0x87d0, 0x9650, 0x9e20,
    0xa510, 0xb350, 0xbfe0, 0xc950, 0xd0b0, 0xdd00, 0xe560, 0xf330, 0xfbc0, 0x10710, 0x11380,
    0x11d60, 0x12bd0, 0x139a0, 0x14940, 0x15be0, 0x16e00, 0x182c0, 0x18e10, 0x199d0, 0x1a6a0,
    0x1b640, 0x1bf90, 0x1cde0, 0x1d730, 0x1e050, 0x1f630, 0x20930, 0x223b0, 0x239a0, 0x24bc0,
    0x25940, 0x27aa0, 0x29e00, 0x2afd0, 0x2c1f0, 0x2cd80, 0x2df10, 0x2df40, 0x2df70, 0x2dfa0,
    0x2dfd0, 0x2e000, 0x2e030, 0x2e570, 0x2fff0, 0x30020, 0x30050, 0x31300
};

// DATA: SCUS_943.58:0x80046FE4 size=0xF4
unsigned long bank_71_offsets[61] = {
    0x0, 0x1be0, 0x2c30, 0x36d0, 0x4170, 0x5fd0, 0x6bc0, 0x77a0, 0x8290, 0x8c30, 0x9ab0, 0xa280,
    0xa970, 0xb7b0, 0xc440, 0xcdb0, 0xd510, 0xe160, 0xe9c0, 0xf790, 0x10020, 0x10b70, 0x117e0,
    0x121c0, 0x13030, 0x13e00, 0x14da0, 0x16040, 0x17260, 0x18720, 0x19270, 0x19e30, 0x1ab00,
    0x1baa0, 0x1c3f0, 0x1d240, 0x1db90, 0x1e4b0, 0x1fa90, 0x20d90, 0x22810, 0x23e00, 0x25020,
    0x25da0, 0x27f00, 0x2a260, 0x2b430, 0x2c650, 0x2cdf0, 0x2d4d0, 0x2d500, 0x2d530, 0x2d560,
    0x2d590, 0x2d5c0, 0x2d5f0, 0x2db30, 0x2f5b0, 0x2f5e0, 0x2f610, 0x308c0
};

// DATA: SCUS_943.58:0x800470D8 size=0x80
unsigned long bank_73_offsets[32] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x32550, 0x32580, 0x325b0, 0x325e0, 0x32fb0
};

// DATA: SCUS_943.58:0x80047158 size=0x84
unsigned long bank_76_offsets[33] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x35190, 0x351c0, 0x351f0, 0x35220, 0x36760,
    0x37ca0
};

// DATA: SCUS_943.58:0x800471DC size=0x8C
unsigned long bank_74_offsets[35] = {
    0x0, 0xb80, 0xbb0, 0x1cf0, 0x3260, 0x72d0, 0x7300, 0x7330, 0x9350, 0xc970, 0xc9a0, 0xd310,
    0xdc50, 0xe410, 0x18580, 0x1faa0, 0x22020, 0x227b0, 0x22f70, 0x24360, 0x24f00, 0x25b40,
    0x25f00, 0x27440, 0x29650, 0x2b930, 0x2da00, 0x2da30, 0x2da60, 0x2da90, 0x2dac0, 0x2f000,
    0x30540, 0x326d0, 0x34980
};

// DATA: SCUS_943.58:0x80047268 size=0x98
unsigned long bank_75_offsets[38] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x32550, 0x32580, 0x325b0, 0x325e0, 0x32610,
    0x32640, 0x32670, 0x326a0, 0x34e40, 0x38eb0, 0x39a30
};

// DATA: SCUS_943.58:0x80047300 size=0xA0
unsigned long bank_77_offsets[40] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x32550, 0x32580, 0x325b0, 0x325e0, 0x339f0,
    0x33a20, 0x33a50, 0x33a80, 0x33ab0, 0x3be40, 0x3c920, 0x40280, 0x414c0
};

// DATA: SCUS_943.58:0x800473A0 size=0x8C
unsigned long bank_80_offsets[35] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x35190, 0x351c0, 0x351f0, 0x35220, 0x36d10,
    0x39870, 0x3dfd0, 0x3e000
};

// DATA: SCUS_943.58:0x8004742C size=0x88
unsigned long bank_78_offsets[34] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x32550, 0x32580, 0x325b0, 0x325e0, 0x33b20,
    0x35060, 0x365a0
};

// DATA: SCUS_943.58:0x800474B4 size=0x70
unsigned long bank_72_offsets[28] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x35190
};

// DATA: SCUS_943.58:0x80047524 size=0x8C
unsigned long bank_79_offsets[35] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x35190, 0x351c0, 0x351f0, 0x35220, 0x36760,
    0x37ca0, 0x37cd0, 0x39f80
};

// DATA: SCUS_943.58:0x800475B0 size=0x98
unsigned long bank_81_offsets[38] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x35190, 0x351c0, 0x351f0, 0x35220, 0x35250,
    0x35280, 0x365c0, 0x38870, 0x388a0, 0x3c910, 0x3d490
};

// DATA: SCUS_943.58:0x80047648 size=0x6C
unsigned long bank_64_offsets[27] = {
    0x0, 0x1540, 0x1fe0, 0x2ae0, 0x3d00, 0x4f20, 0x6140, 0x7360, 0x8580, 0x9750, 0xa970, 0xc740,
    0xdb50, 0xe5a0, 0xfb60, 0x107d0, 0x123c0, 0x12a50, 0x13210, 0x13b20, 0x13fb0, 0x14310,
    0x14340, 0x14770, 0x14b90, 0x15230, 0x164e0
};

// DATA: SCUS_943.58:0x800476B4 size=0x74
unsigned long bank_84_offsets[29] = {
    0x0, 0x1240, 0x1640, 0x2780, 0x3ce0, 0x7620, 0x8260, 0x8290, 0xad80, 0xadb0, 0xb720, 0xc060,
    0x20c20, 0x20c50, 0x2adc0, 0x322e0, 0x34860, 0x34ff0, 0x357b0, 0x36ba0, 0x37740, 0x38380,
    0x38740, 0x39c80, 0x39cb0, 0x39ce0, 0x3bdb0, 0x42380, 0x42be0
};

// DATA: SCUS_943.58:0x80047728 size=0x6C
unsigned long bank_82_offsets[27] = {
    0x0, 0xb80, 0xf80, 0x20c0, 0x3620, 0x7690, 0x82d0, 0x8300, 0x8330, 0xae20, 0xae50, 0xb7c0,
    0xc100, 0x20cc0, 0x2ae30, 0x32350, 0x348d0, 0x35060, 0x35820, 0x36c10, 0x377b0, 0x383f0,
    0x387b0, 0x39cf0, 0x39d20, 0x39d50, 0x3be20
};

// DATA: SCUS_943.58:0x80047794 size=0xA0
unsigned long bank_83_offsets[40] = {
    0x0, 0xb80, 0x1700, 0x2840, 0x3db0, 0x7e20, 0xbe90, 0xbec0, 0xdee0, 0x11500, 0x11530, 0x11ea0,
    0x127e0, 0x13830, 0x1d9a0, 0x24ec0, 0x24ef0, 0x25680, 0x25e40, 0x27230, 0x28e80, 0x2a6a0,
    0x2a6d0, 0x2a700, 0x2a730, 0x2a760, 0x2c830, 0x2c860, 0x2c890, 0x2c8c0, 0x2dcd0, 0x2f210,
    0x30750, 0x30780, 0x307b0, 0x307e0, 0x38b70, 0x39bf0, 0x41f80, 0x43590
};

// DATA: SCUS_943.58:0x80047834 size=0x74
unsigned long bank_85_offsets[29] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x3c940, 0x3d990
};

// DATA: SCUS_943.58:0x800478A8 size=0x24
unsigned long bank_86_offsets[9] = { 0x0, 0x7c0, 0x1bb0, 0x2750, 0x3390, 0x3750, 0x4c90, 0x5ce0, 0x6620 };

// DATA: SCUS_943.58:0x800478CC size=0x4
int next_sound_voice = 0;

// DATA: SCUS_943.58:0x800478D0 size=0x2
unsigned short D_800478D0 = 0;

// DATA: SCUS_943.58:0x800478D4 size=0x420
volatile SoundBankFileRecord sound_banks[66] = {
    { 21, bank_21_offsets, 1, 4096 },
    { 22, bank_22_offsets, 1, 4096 },
    { 23, bank_23_offsets, 9, 1486 },
    { 24, bank_24_offsets, 17, 1486 },
    { 25, bank_25_offsets, 9, 1486 },
    { 26, bank_26_offsets, 38, 557 },
    { 27, bank_27_offsets, 38, 557 },
    { 28, bank_28_offsets, 38, 557 },
    { 29, bank_29_offsets, 38, 557 },
    { 30, bank_30_offsets, 38, 557 },
    { 31, bank_31_offsets, 38, 557 },
    { 32, bank_32_offsets, 38, 557 },
    { 33, bank_33_offsets, 38, 557 },
    { 34, bank_34_offsets, 38, 557 },
    { 35, bank_35_offsets, 38, 557 },
    { 36, bank_36_offsets, 28, 557 },
    { 37, bank_37_offsets, 28, 557 },
    { 38, bank_38_offsets, 28, 557 },
    { 39, bank_39_offsets, 28, 557 },
    { 40, bank_40_offsets, 68, 557 },
    { 41, bank_41_offsets, 35, 557 },
    { 42, bank_42_offsets, 35, 557 },
    { 43, bank_43_offsets, 35, 557 },
    { 44, bank_44_offsets, 35, 557 },
    { 45, bank_45_offsets, 35, 557 },
    { 46, bank_46_offsets, 30, 557 },
    { 47, bank_47_offsets, 30, 557 },
    { 48, bank_48_offsets, 26, 1486 },
    { 49, bank_49_offsets, 47, 557 },
    { 50, bank_50_offsets, 47, 557 },
    { 51, bank_51_offsets, 47, 557 },
    { 52, bank_52_offsets, 47, 557 },
    { 53, bank_53_offsets, 47, 557 },
    { 54, bank_54_offsets, 47, 557 },
    { 55, bank_55_offsets, 47, 557 },
    { 56, bank_56_offsets, 48, 557 },
    { 57, bank_57_offsets, 48, 557 },
    { 58, bank_58_offsets, 48, 557 },
    { 59, bank_59_offsets, 48, 557 },
    { 60, bank_60_offsets, 3, 1486 },
    { 61, bank_61_offsets, 16, 557 },
    { 62, bank_62_offsets, 2, 1486 },
    { 63, bank_63_offsets, 11, 1486 },
    { 64, bank_64_offsets, 26, 557 },
    { 65, bank_65_offsets, 60, 557 },
    { 66, bank_66_offsets, 60, 557 },
    { 67, bank_67_offsets, 60, 557 },
    { 68, bank_68_offsets, 60, 557 },
    { 69, bank_69_offsets, 60, 557 },
    { 70, bank_70_offsets, 60, 557 },
    { 71, bank_71_offsets, 60, 557 },
    { 72, bank_72_offsets, 27, 1486 },
    { 73, bank_73_offsets, 31, 1486 },
    { 74, bank_74_offsets, 34, 1486 },
    { 75, bank_75_offsets, 37, 1486 },
    { 76, bank_76_offsets, 32, 1486 },
    { 77, bank_77_offsets, 39, 1486 },
    { 78, bank_78_offsets, 33, 1486 },
    { 79, bank_79_offsets, 34, 1486 },
    { 80, bank_80_offsets, 34, 1486 },
    { 81, bank_81_offsets, 37, 1486 },
    { 82, bank_82_offsets, 26, 1486 },
    { 83, bank_83_offsets, 39, 1486 },
    { 84, bank_84_offsets, 28, 1486 },
    { 85, bank_85_offsets, 28, 1486 },
    { 86, bank_86_offsets, 8, 1486 }
};

// DATA: SCUS_943.58:0x80047CF4 size=0x4
void *D_80047CF4 = 0;

// DATA: SCUS_943.58:0x80047CF8 size=0x14
short D_80047CF8[10] = { 4, 5, 6, 7, 8, 10, 9, 11, 12, 13 };

// DATA: SCUS_943.58:0x80047D0C size=0x4
int D_80047D0C = 1;

// DATA: SCUS_943.58:0x80047D10 size=0x2
unsigned short D_80047D10 = 0;

// DATA: SCUS_943.58:0x80047D14 size=0x4
int D_80047D14 = 0;

// DATA: SCUS_943.58:0x80047D18 size=0x8
int pad_countdown[2] = { 0 };

// DATA: SCUS_943.58:0x80047D20 size=0x3C
short course_limits_by_mode[3][10] = {
    { 1, 3, 6, 11, 16, 23, 30, 39, 48, 57 },
    { 3, 7, 12, 17, 22, 27, 34, 43, 52, 61 },
    { 2, 5, 9, 13, 19, 25, 33, 41, 49, 57 }
};

// DATA: SCUS_943.58:0x80047D5C size=0xC
char *demo_paths[3] = { text_80010D24, text_80010D0C, text_80010CF4 };

// DATA: SCUS_943.58:0x80047D68 size=0x4
int demo_index = 0;

// DATA: SCUS_943.58:0x80047D6C size=0x31
char name_alphabet[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789:;<=>[\\]^_@\377";

// DATA: SCUS_943.58:0x80047DA0 size=0x20
int place_points[8] = { 9, 7, 5, 4, 3, 2, 1, 0 };

// DATA: SCUS_943.58:0x80047DC0 size=0x2
unsigned short D_80047DC0 = 0;

// DATA: SCUS_943.58:0x80047DC4 size=0x34
char *course_names[13] = {
    course_name_11248,
    course_name_11234,
    course_name_11220,
    course_name_11210,
    course_name_11200,
    course_name_111F0,
    course_name_111E0,
    course_name_111D0,
    course_name_111C4,
    course_name_111B0,
    course_name_111A0,
    course_name_11194,
    course_name_11188
};

// DATA: SCUS_943.58:0x80047DF8 size=0x802
// TABLE: short quarter_sine[1025]

// DATA: SCUS_943.58:0x800485FC size=0x30
int catan_steps[12] = { 511, 302, 159, 81, 41, 20, 10, 5, 3, 1, 0, 0 };

// DATA: SCUS_943.58:0x8004862C size=0x4
void *D_8004862C = 0;

// DATA: SCUS_943.58:0x8004863C size=0x180
// TABLE: short square_root[192]

// DATA: SCUS_943.58:0x800487D0 size=0x180
// TABLE: short inverse_square_root[192]

// DATA: SCUS_943.58:0x8004895C size=0x4
void *matrix_error_return = 0;

// DATA: SCUS_943.58:0x80048968 size=0x4
int matrix_stack_depth = 0;

// DATA: SCUS_943.58:0x8004896C size=0x280
MATRIX matrix_stack[20] = { 0 };

// DATA: SCUS_943.58:0x80048BEC size=0x80
char matrix_errors[128] = "Error: Can't push matrix,stack(max 20) is full!\n\0Error: Can't pop matrix,stack is empty!\n\0This function is not implemented.\n";

// DATA: SCUS_943.58:0x80048C6C size=0x4000
// TABLE: RotationSample matrix_rotation[4096]

// DATA: SCUS_943.58:0x8004CC6C size=0x802
short atan_octant[1025] = {
    0, 1, 2, 2, 3, 3, 4, 5, 5, 6, 7, 7, 8, 9, 9, 10,
    10, 11, 12, 12, 13, 14, 14, 15, 16, 16, 17, 17, 18, 19, 19, 20,
    21, 21, 22, 23, 23, 24, 24, 25, 26, 26, 27, 28, 28, 29, 30, 30,
    31, 31, 32, 33, 33, 34, 35, 35, 36, 36, 37, 38, 38, 39, 40, 40,
    41, 42, 42, 43, 43, 44, 45, 45, 46, 47, 47, 48, 49, 49, 50, 50,
    51, 52, 52, 53, 54, 54, 55, 55, 56, 57, 57, 58, 59, 59, 60, 61,
    61, 62, 62, 63, 64, 64, 65, 66, 66, 67, 67, 68, 69, 69, 70, 71,
    71, 72, 73, 73, 74, 74, 75, 76, 76, 77, 78, 78, 79, 79, 80, 81,
    81, 82, 83, 83, 84, 84, 85, 86, 86, 87, 88, 88, 89, 89, 90, 91,
    91, 92, 93, 93, 94, 94, 95, 96, 96, 97, 98, 98, 99, 99, 100, 101,
    101, 102, 103, 103, 104, 104, 105, 106, 106, 107, 107, 108, 109, 109, 110, 111,
    111, 112, 112, 113, 114, 114, 115, 116, 116, 117, 117, 118, 119, 119, 120, 120,
    121, 122, 122, 123, 124, 124, 125, 125, 126, 127, 127, 128, 128, 129, 130, 130,
    131, 131, 132, 133, 133, 134, 135, 135, 136, 136, 137, 138, 138, 139, 139, 140,
    141, 141, 142, 142, 143, 144, 144, 145, 145, 146, 147, 147, 148, 148, 149, 150,
    150, 151, 152, 152, 153, 153, 154, 155, 155, 156, 156, 157, 158, 158, 159, 159,
    160, 161, 161, 162, 162, 163, 164, 164, 165, 165, 166, 166, 167, 168, 168, 169,
    169, 170, 171, 171, 172, 172, 173, 174, 174, 175, 175, 176, 177, 177, 178, 178,
    179, 180, 180, 181, 181, 182, 182, 183, 184, 184, 185, 185, 186, 187, 187, 188,
    188, 189, 190, 190, 191, 191, 192, 192, 193, 194, 194, 195, 195, 196, 197, 197,
    198, 198, 199, 199, 200, 201, 201, 202, 202, 203, 203, 204, 205, 205, 206, 206,
    207, 207, 208, 209, 209, 210, 210, 211, 211, 212, 213, 213, 214, 214, 215, 215,
    216, 217, 217, 218, 218, 219, 219, 220, 221, 221, 222, 222, 223, 223, 224, 225,
    225, 226, 226, 227, 227, 228, 228, 229, 230, 230, 231, 231, 232, 232, 233, 234,
    234, 235, 235, 236, 236, 237, 237, 238, 239, 239, 240, 240, 241, 241, 242, 242,
    243, 244, 244, 245, 245, 246, 246, 247, 247, 248, 248, 249, 250, 250, 251, 251,
    252, 252, 253, 253, 254, 254, 255, 256, 256, 257, 257, 258, 258, 259, 259, 260,
    260, 261, 262, 262, 263, 263, 264, 264, 265, 265, 266, 266, 267, 267, 268, 269,
    269, 270, 270, 271, 271, 272, 272, 273, 273, 274, 274, 275, 275, 276, 276, 277,
    278, 278, 279, 279, 280, 280, 281, 281, 282, 282, 283, 283, 284, 284, 285, 285,
    286, 286, 287, 288, 288, 289, 289, 290, 290, 291, 291, 292, 292, 293, 293, 294,
    294, 295, 295, 296, 296, 297, 297, 298, 298, 299, 299, 300, 300, 301, 301, 302,
    302, 303, 303, 304, 304, 305, 305, 306, 307, 307, 308, 308, 309, 309, 310, 310,
    311, 311, 312, 312, 313, 313, 314, 314, 315, 315, 316, 316, 317, 317, 318, 318,
    319, 319, 320, 320, 321, 321, 322, 322, 322, 323, 323, 324, 324, 325, 325, 326,
    326, 327, 327, 328, 328, 329, 329, 330, 330, 331, 331, 332, 332, 333, 333, 334,
    334, 335, 335, 336, 336, 337, 337, 338, 338, 339, 339, 340, 340, 340, 341, 341,
    342, 342, 343, 343, 344, 344, 345, 345, 346, 346, 347, 347, 348, 348, 349, 349,
    349, 350, 350, 351, 351, 352, 352, 353, 353, 354, 354, 355, 355, 356, 356, 356,
    357, 357, 358, 358, 359, 359, 360, 360, 361, 361, 362, 362, 362, 363, 363, 364,
    364, 365, 365, 366, 366, 367, 367, 368, 368, 368, 369, 369, 370, 370, 371, 371,
    372, 372, 372, 373, 373, 374, 374, 375, 375, 376, 376, 377, 377, 377, 378, 378,
    379, 379, 380, 380, 381, 381, 381, 382, 382, 383, 383, 384, 384, 385, 385, 385,
    386, 386, 387, 387, 388, 388, 388, 389, 389, 390, 390, 391, 391, 391, 392, 392,
    393, 393, 394, 394, 395, 395, 395, 396, 396, 397, 397, 398, 398, 398, 399, 399,
    400, 400, 401, 401, 401, 402, 402, 403, 403, 403, 404, 404, 405, 405, 406, 406,
    406, 407, 407, 408, 408, 409, 409, 409, 410, 410, 411, 411, 411, 412, 412, 413,
    413, 413, 414, 414, 415, 415, 416, 416, 416, 417, 417, 418, 418, 418, 419, 419,
    420, 420, 420, 421, 421, 422, 422, 422, 423, 423, 424, 424, 425, 425, 425, 426,
    426, 427, 427, 427, 428, 428, 429, 429, 429, 430, 430, 431, 431, 431, 432, 432,
    432, 433, 433, 434, 434, 434, 435, 435, 436, 436, 436, 437, 437, 438, 438, 438,
    439, 439, 440, 440, 440, 441, 441, 441, 442, 442, 443, 443, 443, 444, 444, 445,
    445, 445, 446, 446, 446, 447, 447, 448, 448, 448, 449, 449, 450, 450, 450, 451,
    451, 451, 452, 452, 453, 453, 453, 454, 454, 454, 455, 455, 456, 456, 456, 457,
    457, 457, 458, 458, 459, 459, 459, 460, 460, 460, 461, 461, 461, 462, 462, 463,
    463, 463, 464, 464, 464, 465, 465, 465, 466, 466, 467, 467, 467, 468, 468, 468,
    469, 469, 469, 470, 470, 471, 471, 471, 472, 472, 472, 473, 473, 473, 474, 474,
    474, 475, 475, 476, 476, 476, 477, 477, 477, 478, 478, 478, 479, 479, 479, 480,
    480, 480, 481, 481, 481, 482, 482, 483, 483, 483, 484, 484, 484, 485, 485, 485,
    486, 486, 486, 487, 487, 487, 488, 488, 488, 489, 489, 489, 490, 490, 490, 491,
    491, 491, 492, 492, 492, 493, 493, 493, 494, 494, 494, 495, 495, 495, 496, 496,
    496, 497, 497, 497, 498, 498, 498, 499, 499, 499, 500, 500, 500, 501, 501, 501,
    502, 502, 502, 503, 503, 503, 504, 504, 504, 505, 505, 505, 506, 506, 506, 507,
    507, 507, 508, 508, 508, 509, 509, 509, 510, 510, 510, 511, 511, 511, 511, 512,
    512
};

// DATA: SCUS_943.58:0x8004D470 size=0x180
DebugFontStream font_streams[8] = { 0 };

// DATA: SCUS_943.58:0x8004D5F0 size=0x4
int font_stream_count = 0;

// DATA: SCUS_943.58:0x8004D5F4 size=0x4
int font_dump_stream = 0;

// DATA: SCUS_943.58:0x8004DFF8 size=0x4
int font_buffer_used = 0;

// DATA: SCUS_943.58:0x8004DFFC size=0x4
char *font_hex_digits = sdk_text_11270;

// DATA: SCUS_943.58:0x8004E000 size=0x8
SdkTag sdk_tag_7 = { "Ps", 7, 12, 0x00379CDA };

// DATA: SCUS_943.58:0x8004E008 size=0x40
void *gpu_driver[16] = {
    (void *)0x800113DC, (void *)0x8002B880, (void *)0x8002B8A4, (void *)0x8002B05C,
    (void *)0x8002B778, (void *)0x8002B7B4, (void *)0x8002B804, (void *)0x8002B4F4,
    (void *)0x8002B2B8, (void *)0x8002BB84, (void *)0x8002B7A0, (void *)0x8002AF74,
    (void *)0x8002B850, (void *)0x8002BE70, (void *)0x8002AF5C, (void *)0x8002BFCC
};

// DATA: SCUS_943.58:0x8004E048 size=0x8
void *gpu_driver_refs[2] = {
    (void *)0x8004E008, (void *)0x80044A18
};

// DATA: SCUS_943.58:0x8004E050 size=0x10
GpuQueueState gpu_queue = { 0 };

// DATA: SCUS_943.58:0x8004E060 size=0x5C
DRAWENV gpu_draw_env = { 0 };

// DATA: SCUS_943.58:0x8004E0BC size=0x14
DISPENV gpu_display_env = { 0 };

// DATA: SCUS_943.58:0x8004E0D0 size=0x14
int gpu_widths[5] = { 1024, 1024, 1024, 1024, 1024 };

// DATA: SCUS_943.58:0x8004E0E4 size=0x14
int gpu_heights[5] = { 512, 1024, 1024, 512, 1024 };

// DATA: SCUS_943.58:0x8004E0F8 size=0x14
GpuMovePacket gpu_move = { 0x04FFFFFF, { 0x80000000, 0, 0, 0 } };

// DATA: SCUS_943.58:0x8004E10C size=0x4
unsigned int gpu_ot_end = 0x04FFFFFF;

// DATA: SCUS_943.58:0x8004E120 size=0x24
volatile unsigned int *gpu_registers[9] = {
    (volatile unsigned int *)0x1F801810, (volatile unsigned int *)0x1F801814, (volatile unsigned int *)0x1F8010A0, (volatile unsigned int *)0x1F8010A4,
    (volatile unsigned int *)0x1F8010A8, (volatile unsigned int *)0x1F8010E0, (volatile unsigned int *)0x1F8010E4, (volatile unsigned int *)0x1F8010E8,
    (volatile unsigned int *)0x1F8010F0
};

// DATA: SCUS_943.58:0x8004E144 size=0x2C
GpuDmaState gpu_dma = { 0 };

// DATA: SCUS_943.58:0x8004E170 size=0x8
SdkTag sdk_tag_8 = { "Ps", 8, 12, 0x00379FDA };

// DATA: SCUS_943.58:0x8004E17C size=0x4
DVECTOR gs_limits = { 1023, 511 };

// DATA: SCUS_943.58:0x8004E180 size=0x130
void *gs_object_dispatch[76] = {
    (void *)0x800259FC, (void *)0x80025B44, (void *)0x800258BC, (void *)0x8003319C,
    (void *)0x800333D4, (void *)0x800336DC, (void *)0x80025780, (void *)0x800338C4,
    (void *)0x800264E8, (void *)0x80026678, (void *)0x800263A8, (void *)0x800342BC,
    (void *)0x80034500, (void *)0x80034844, (void *)0x80026260, (void *)0x80034A3C,
    (void *)0x80039B58, (void *)0x80039CC8, (void *)0x800399F4, (void *)0x80024600,
    (void *)0x80033AAC, (void *)0x80033DAC, (void *)0x80039888, (void *)0x80034034,
    (void *)0x8003A10C, (void *)0x8003A2C0, (void *)0x80039FB0, (void *)0x80024A48,
    (void *)0x80034C38, (void *)0x80034EB0, (void *)0x80039E38, (void *)0x800350E0,
    (void *)0x80025F64, (void *)0x800260DC, (void *)0x80025DF8, (void *)0x8003531C,
    (void *)0x800355A4, (void *)0x80035810, (void *)0x80025C90, (void *)0x80035A48,
    (void *)0x80026B04, (void *)0x80026CE4, (void *)0x80026990, (void *)0x800366C4,
    (void *)0x8003696C, (void *)0x80036C2C, (void *)0x80026810, (void *)0x80036E84,
    (void *)0x8002720C, (void *)0x800273B8, (void *)0x80027070, (void *)0x80035C84,
    (void *)0x80035F20, (void *)0x800361C0, (void *)0x80026ED0, (void *)0x80036440,
    (void *)0x800278C4, (void *)0x80027AD0, (void *)0x8002772C, (void *)0x800370E0,
    (void *)0x800373C8, (void *)0x800376C8, (void *)0x80027570, (void *)0x80037950,
    (void *)0x8003A9B8, (void *)0x8003ABBC, (void *)0x8003ADC0, (void *)0x8003A478,
    (void *)0x8003A664, (void *)0x8003A850, (void *)0x8003AF3C, (void *)0x8003B1C4,
    (void *)0x8003B44C, (void *)0x8003B624, (void *)0x8003B894, (void *)0x8003BB04
};

// DATA: SCUS_943.58:0x8004E2B0 size=0x8
SdkTag sdk_tag_6 = { "Ps", 6, 12, 0x00379BDA };

// DATA: SCUS_943.58:0x8004E2B8 size=0x8
volatile unsigned int *vsync_registers[2] = {
    (volatile unsigned int *)0x1F801814, (volatile unsigned int *)0x1F801110
};

// DATA: SCUS_943.58:0x8004E2C0 size=0x8
int vsync_counters[2] = { 0 };

// DATA: SCUS_943.58:0x8004E2C8 size=0x1068
InterruptState interrupt_state = { 0 };

// DATA: SCUS_943.58:0x8004F330 size=0x20
void *interrupt_driver[8] = {
    (void *)0x800119A4, 0, (void *)0x8003C3A0, (void *)0x8003C0DC,
    (void *)0x8003C4F4, 0, (void *)0x8003C5A0, (void *)0x8004E2C8
};

// DATA: SCUS_943.58:0x8004F350 size=0x10
void *interrupt_registers[4] = {
    (void *)0x8004F330, (void *)0x1F801070, (void *)0x1F801074, (void *)0x1F8010F0
};

// DATA: SCUS_943.58:0x8004F364 size=0x20
void *vsync_callbacks[8] = { 0 };

// DATA: SCUS_943.58:0x8004F384 size=0x4
int vsync_count = 0;

// DATA: SCUS_943.58:0x8004F388 size=0x8
volatile unsigned int *interrupt_ports[2] = {
    (volatile unsigned int *)0x1F801114, (volatile unsigned int *)0x1F8010F4
};

// DATA: SCUS_943.58:0x8004F390 size=0x20
PsyQCallback dma_callbacks[8] = { 0 };

// DATA: SCUS_943.58:0x8004F3B0 size=0x4
volatile unsigned int *dma_channels = (volatile unsigned int *)0x1F801080;

// DATA: SCUS_943.58:0x8004F3B4 size=0x4
int D_8004F3B4 = 0;

// DATA: SCUS_943.58:0x8004F3B8 size=0x4
int pad_initialized = 0;

// DATA: SCUS_943.58:0x8004F3BC size=0x8
volatile unsigned short *pad_ports[2] = {
    (volatile unsigned short *)0x1F801040, (volatile unsigned short *)0x1F801070
};

// DATA: SCUS_943.58:0x8004F3C4 size=0x8
SdkTag sdk_tag_5 = { "Ps", 5, 19, 0xA037E532 };

// DATA: SCUS_943.58:0x8004F3CC size=0x8
volatile SerialRegisters *sio_ports[2] = {
    (volatile SerialRegisters *)0x1F801050, (volatile SerialRegisters *)0x1F801050
};

// DATA: SCUS_943.58:0x8004F3D8 size=0x8
void *sio_handlers[2] = {
    (void *)0x8003DCA4, (void *)0x8003DC28
};

// DATA: SCUS_943.58:0x8004F3E4 size=0x4
volatile unsigned short *sio_irq = (volatile unsigned short *)0x1F801070;

// DATA: SCUS_943.58:0x8004F3E8 size=0x12
short D_8004F3E8[9] = { -1, 0, 256, -1, 512, -1, -1, -1, 768 };

// DATA: SCUS_943.58:0x8004F3FC size=0x8
short D_8004F3FC[4] = { 1, 2, 4, 8 };

// DATA: SCUS_943.58:0x8004F404 size=0x50
SerialDeviceDriver comb_driver = {
    D_80011A48, 3, 1, sdk_text_11A3C,
    {
    (void *)0x8003E03C,
    (void *)0x8003E15C,
    (void *)0x8003E20C,
    (void *)0x8003E164,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E16C,
    (void *)0x8003E2F8
}
};

// DATA: SCUS_943.58:0x8004F454 size=0x8
SdkTag sdk_tag_17 = { "Ps", 17, 12, 0x0037C5DA };

// DATA: SCUS_943.58:0x8004F45C size=0x4
long D_8004F45C = 0;

// DATA: SCUS_943.58:0x8004F460 size=0x30
SpuKeyState spu_keys = { 0 };

// DATA: SCUS_943.58:0x8004F490 size=0x30
unsigned short voice_base_pitch[24] = { 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152 };

// DATA: SCUS_943.58:0x8004F8C0 size=0x4
unsigned int spu_key_mask = 0;

// DATA: SCUS_943.58:0x8004F8C4 size=0x4
int D_8004F8C4 = 0;

// DATA: SCUS_943.58:0x8004F8C8 size=0x1C
volatile unsigned int *spu_registers[7] = {
    (volatile unsigned int *)0x1F801C00, (volatile unsigned int *)0x1F8010C0, (volatile unsigned int *)0x1F8010C4, (volatile unsigned int *)0x1F8010C8,
    (volatile unsigned int *)0x1F8010F0, (volatile unsigned int *)0x1F801014, 0
};

// DATA: SCUS_943.58:0x8004F8E4 size=0x1C
SpuTransferState spu_transfer = { 0, 0, 2, 3, 8, 7, 1 };

// DATA: SCUS_943.58:0x8004F900 size=0x4
PsyQCallback spu_dma_callback = 0;

// DATA: SCUS_943.58:0x8004F904 size=0x4
volatile unsigned long D_8004F904 = 0;

// DATA: SCUS_943.58:0x8004F908 size=0x10
unsigned char spu_transfer_defaults[16] = { 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7 };

// DATA: SCUS_943.58:0x8004F918 size=0xC
SpuDmaRequest spu_dma_request = { 0 };

// DATA: SCUS_943.58:0x8004F930 size=0x50
int reverb_delays[2][10] = {
    { 65534, 64296, 64536, 63224, 61956, 59972, 57640, 53240, 53240, 63616 },
    { 2, 1240, 984, 2312, 3580, 5564, 7896, 12296, 12296, 1920 }
};

// DATA: SCUS_943.58:0x8004F980 size=0x2A8
ReverbPreset reverb_presets[10] = {
    { 0, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
    { 0, { 125, 91, 28032, 21688, -16688, 0, 0, -17792, 22528, 21248, 1238, 819, 1008, 551, 884, 495, 820, 437, 0, 0, 0, 0, 0, 0, 0, 0, 436, 310, 184, 92, -32768, -32768 } },
    { 0, { 51, 37, 28912, 20392, -17184, 17424, -16144, -25600, 21120, 20160, 996, 795, 932, 687, 882, 614, 796, 605, 604, 398, 559, 309, 466, 183, 399, 181, 180, 128, 76, 38, -32768, -32768 } },
    { 0, { 177, 127, 28912, 20392, -17184, 17680, -16656, -19264, 21120, 20160, 2308, 1899, 2084, 1631, 1954, 1558, 1900, 1517, 1516, 1070, 1295, 773, 1122, 695, 1071, 613, 612, 434, 256, 128, -32768, -32768 } },
    { 0, { 227, 169, 28512, 20392, -17184, 17680, -16656, -22912, 22144, 21184, 3579, 2904, 3337, 2620, 3033, 2419, 2905, 2266, 2265, 1513, 2028, 1200, 1775, 978, 1514, 797, 796, 568, 340, 170, -32768, -32768 } },
    { 0, { 421, 313, 24576, 20480, 19456, -18432, -17408, -16384, 24576, 23552, 5562, 4539, 5314, 4285, 4540, 3521, 4544, 3523, 3520, 2497, 3012, 1985, 2560, 1741, 2498, 1473, 1472, 1050, 628, 314, -32768, -32768 } },
    { 0, { 829, 561, 32256, 20480, -19456, -20480, 19456, -20480, 24576, 21504, 7894, 6705, 7444, 6203, 7106, 5810, 6706, 5615, 5614, 4181, 4916, 3885, 4598, 3165, 4182, 2785, 2784, 1954, 1124, 562, -32768, -32768 } },
    { 0, { 1, 1, 32767, 32767, 0, 0, 0, -32512, 0, 0, 8191, 4095, 4101, 5, 0, 0, 4101, 5, 0, 0, 0, 0, 0, 0, 0, 0, 4100, 4098, 4, 2, -32768, -32768 } },
    { 0, { 1, 1, 32767, 32767, 0, 0, 0, 0, 0, 0, 8191, 4095, 4101, 5, 0, 0, 4101, 5, 0, 0, 0, 0, 0, 0, 0, 0, 4100, 4098, 4, 2, -32768, -32768 } },
    { 0, { 23, 19, 28912, 20392, -17184, 17680, -16656, -31488, 24448, 21696, 881, 687, 741, 479, 688, 471, 856, 618, 470, 286, 301, 177, 287, 89, 416, 227, 88, 64, 40, 20, -32768, -32768 } }
};

// DATA: SCUS_943.58:0x8004FC28 size=0x182
// TABLE: unsigned short note_pitch[193]

// DATA: SCUS_943.58:0x8004FDAC size=0x10
volatile unsigned char *cd_ports[4] = {
    (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803
};

// DATA: SCUS_943.58:0x8004FDBC size=0x80
int cd_control_flags[32] = { 0, 0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0 };

// DATA: SCUS_943.58:0x8004FE3C size=0x8
SdkTag sdk_tag_4 = { "Ps", 4, 12, 0x003799DA };

// DATA: SCUS_943.58:0x8004FE44 size=0x8
PsyQCallback cd_callbacks[2] = { 0 };

// DATA: SCUS_943.58:0x8004FE50 size=0x18
CdControllerState cd_controller = { 0, 0, 0, 0, { 2, 0, 0, 0 }, 0, 0 };

// DATA: SCUS_943.58:0x8004FE68 size=0x80
char *cd_command_names[32] = {
    sdk_text_11C74, sdk_text_11C6C, sdk_text_11C60, sdk_text_11C58,
    sdk_text_11C4C, sdk_text_11C40, sdk_text_11C34, sdk_text_11C28,
    sdk_text_11C20, sdk_text_11C14, sdk_text_11C08, sdk_text_11C00,
    sdk_text_11BF4, sdk_text_11BE4, sdk_text_11BD8, sdk_text_11BD4,
    sdk_text_11BC8, sdk_text_11BBC, sdk_text_11BD4, sdk_text_11BB0,
    sdk_text_11BA4, sdk_text_11B98, sdk_text_11B8C, sdk_text_11BD4,
    sdk_text_11BD4, sdk_text_11BD4, sdk_text_11BD4, sdk_text_11B80,
    sdk_text_11BD4, sdk_text_11BD4, sdk_text_11BD4, sdk_text_11BD4
};

// DATA: SCUS_943.58:0x8004FEE8 size=0x20
char *cd_interrupt_names[8] = {
    sdk_text_11CB4, sdk_text_11CA8, sdk_text_11C9C, sdk_text_11C90,
    sdk_text_11C88, sdk_text_11C7C, sdk_text_11BD4, sdk_text_11BD4
};

// DATA: SCUS_943.58:0x8004FF08 size=0x80
int cd_wait_for_completion[32] = { 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0 };

// DATA: SCUS_943.58:0x8004FF88 size=0x80
int cd_command_flags[32] = { 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0 };

// DATA: SCUS_943.58:0x80050008 size=0x80
int cd_status_flags[32] = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 };

// DATA: SCUS_943.58:0x80050088 size=0x80
int cd_parameter_counts[32] = { 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

// DATA: SCUS_943.58:0x80050108 size=0x10
volatile unsigned char *cd_registers[4] = {
    (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803
};

// DATA: SCUS_943.58:0x80050118 size=0x8
volatile unsigned int *cd_bus_ports[2] = {
    (volatile unsigned int *)0x1F801020, (volatile unsigned int *)0x1F801C00
};

// DATA: SCUS_943.58:0x80050120 size=0x4
unsigned char cd_interrupt_flags[4] = { 0 };

// DATA: SCUS_943.58:0x80050124 size=0x18
void *cd_debug_fields[6] = {
    (void *)0x80050120, (void *)0x80054C90, (void *)0x8004FE65, (void *)0x8004FE54,
    (void *)0x8004FE60, (void *)0x80011D78
};

// DATA: SCUS_943.58:0x8005013C size=0x14
volatile unsigned int *cd_dma_ports[5] = {
    (volatile unsigned int *)0x1F801018, (volatile unsigned int *)0x1F8010F0, (volatile unsigned int *)0x1F8010B0, (volatile unsigned int *)0x1F8010B4,
    (volatile unsigned int *)0x1F8010B8
};

// DATA: SCUS_943.58:0x80050150 size=0x4
int cd_new_media = 0;

// DATA: SCUS_943.58:0x80050154 size=0x4
int cd_cached_directory = -1;

// DATA: SCUS_943.58:0x80050158 size=0x30
CdReadState cd_read_state = { 0 };

// DATA: SCUS_943.58:0x80050188 size=0x90
volatile unsigned char *stream_cd_ports[9][4] = {
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 }
};

// DATA: SCUS_943.58:0x80050218 size=0x38
volatile unsigned int *stream_dma_ports[14] = {
    (volatile unsigned int *)0x1F801018, (volatile unsigned int *)0x1F801020, (volatile unsigned int *)0x1F8010F0, (volatile unsigned int *)0x1F8010F4,
    (volatile unsigned int *)0x1F801098, (volatile unsigned int *)0x1F801090, (volatile unsigned int *)0x1F8010A8, (volatile unsigned int *)0x1F8010A0,
    (volatile unsigned int *)0x1F8010B8, (volatile unsigned int *)0x1F8010B0, (volatile unsigned int *)0x1F8010D8, (volatile unsigned int *)0x1F8010D0,
    (volatile unsigned int *)0x1F801070, (volatile unsigned int *)0x1F801074
};

// DATA: SCUS_943.58:0x80050258 size=0x8
SdkTag sdk_tag_3 = { "Ps", 3, 12, 0x003799DA };

// DATA: SCUS_943.58:0x80050260 size=0x4
int boot_stack_size = 0x8000;

// DATA: SCUS_943.58:0x80050264 size=0x4
int boot_ram_size = 0x800000;

// DATA: SCUS_943.58:0x80050274 size=0x4
void *clip_workspace = (void *)0x8005A7D0;

// DATA: SCUS_943.58:0x800502D8 size=0x10
long clip_work[4] = { 0 };

// DATA: SCUS_943.58:0x800502E8 size=0x280
FileReadRequest D_800502E8[20] = { 0 };

// DATA: SCUS_943.58:0x80050568 size=0x2
unsigned short sound_busy = 0;

// DATA: SCUS_943.58:0x80050570 size=0x68
CdlLOC cd_audio_starts[26] = { 0 };

// DATA: SCUS_943.58:0x800505D8 size=0x68
CdlLOC cd_audio_ends[26] = { 0 };

// DATA: SCUS_943.58:0x80050640 size=0x58
CdAudioPlayback cd_playback = { 0 };

// DATA: SCUS_943.58:0x80050698 size=0x20
SerialTransfer serial_transfer = { 0 };

// FUNCTION: SCUS_943.58:0x800121B8
void boot_main(void)
{
    int mode;
    int state[16];
    CdlFILE file;

    boot_noop();
    mode = 6;
    func_8001228C();
    func_80015814();
    func_80016EE4();
    func_8001B9A4();
    CdSearchFile(&file, init_filename);
    D_800580A8 = *(unsigned int *)&file.pos;
    D_800580AC = file.size;
    func_8001C0F4(state, 1);
    do {
        state[1] = func_800123F8(state[0], state[1]);
        func_800142F0(mode);
        func_80012508();
        func_8001B59C();
        mode = func_8005AB6C(state);
        func_8001B64C();
        func_8001263C();
    } while (mode != -1);
    exit();
}

// FUNCTION: SCUS_943.58:0x8001228C
void func_8001228C(void)
{
    RECT rect;

    EnterCriticalSection();
    SetVideoMode(0);
    ResetCallback();
    func_8001B228();
    ChangeClearPAD(0);
    ResetGraph(0);
    InitGeom();
    func_8001787C();
    rect.w = 1024;
    rect.x = 0;
    rect.y = 0;
    rect.h = 512;
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
    GsInitGraph(320, 240, 4, 1, 0);
    D_80058C00.screen.y = 0;
    D_80058C00.screen.h = 239;
    GsDefDispBuff(0, 0, 0, 240);
    GsInit3D();
    func_8001E8C0();
    ExitCriticalSection();
    SetDispMask(1);
}

// FUNCTION: SCUS_943.58:0x80012378
void func_80012378(void)
{
    CdSyncCallback(0);
    CdReadyCallback(0);
    DrawSyncCallback(0);
    SpuSetKey(0, 0xFFFFFF);
    SpuQuit();
    func_8001BA78();
    ResetGraph(3);
    CdFlush();
    StopPAD();
    func_800178AC();
    PadStop();
    StopCallback();
}

// FUNCTION: SCUS_943.58:0x800123F8
int func_800123F8(int overlay, int size)
{
    OverlayFileIndices file_indices;
    OverlayHeapStarts heap_starts;
    char *heap_end;

    file_indices = overlay_file_indices;
    heap_starts = overlay_heap_starts;
    func_80013B60(file_indices.entries[overlay], overlay_load_addresses[0], 0, 1);
    heap_end = (char *)0x801F1E00 - size;
    func_8001F150(heap_starts.entries[overlay], heap_end);
    return (int)heap_end;
}

// FUNCTION: SCUS_943.58:0x80012508
void func_80012508(void)
{
    D_80058E68 = D_80058BA0;
    D_80058EC8 = D_80058C00;
    D_8005AA90 = D_80058F70;
    D_80058ADC = D_80058030;
    D_80058ADE = D_80058032;
    D_80058B00 = D_80058034;
    D_80058B02 = D_80058036;
}

// FUNCTION: SCUS_943.58:0x8001263C
void func_8001263C(void)
{
    D_80058BA0 = D_80058E68;
    D_80058C00 = D_80058EC8;
    D_80058F70 = D_8005AA90;
    D_80058030 = D_80058ADC;
    D_80058032 = D_80058ADE;
    D_80058034 = D_80058B00;
    D_80058036 = D_80058B02;
}

// FUNCTION: SCUS_943.58:0x80012770
void func_80012770(int width, int height)
{
    unsigned char interlaced;

    interlaced = height > 256;
    D_80058C00.screen.h = 239;
    D_80058BA0.ofs[0] = width / 2;
    D_80058BA0.ofs[1] = height / 2;
    D_80058C00.disp.w = width;
    D_80058C00.disp.h = height;
    D_80058C00.screen.y = 0;
    D_80058C00.isinter = interlaced;
    D_80058BA0.clip.w = width;
    D_80058BA0.clip.h = height;
    D_80058BA0.dtd = 1;
    D_80058BA0.dfe = 0;
    D_80058E10 = width;
    D_80058E18 = height;
    D_80058F70.w = width;
    D_80058F70.h = height;
    D_80058032 = 0;
    D_80058030 = 0;
    D_80058034 = 0;
    if (height <= 256) {
        D_80058036 = 256;
    } else {
        D_80058036 = 0;
    }
    GsInit3D();
}

// FUNCTION: SCUS_943.58:0x80012868
void func_80012868(RenderBuffer *buffers, unsigned int size)
{
    SetDefDrawEnv(&buffers[0].draw, 0, 256, 320, 240);
    SetDefDrawEnv(&buffers[1].draw, 0, 0, 320, 240);
    buffers[0].draw.b0 = 0;
    buffers[0].draw.g0 = 0;
    buffers[0].draw.r0 = 0;
    buffers[1].draw.b0 = 0;
    buffers[1].draw.g0 = 0;
    buffers[1].draw.r0 = 0;
    buffers[0].draw.isbg = 1;
    buffers[1].draw.isbg = 1;
    SetDefDispEnv(&buffers[0].disp, 0, 0, 320, 240);
    SetDefDispEnv(&buffers[1].disp, 0, 256, 320, 240);
    buffers[0].disp.screen.h = 239;
    buffers[1].disp.screen.h = 239;
    buffers[0].disp.screen.y = 0;
    buffers[1].disp.screen.y = 0;
    buffers[0].allocation = func_8001F1A0(size);
    buffers[1].allocation = func_8001F1A0(size);
}

// FUNCTION: SCUS_943.58:0x80012950
SPRT *func_80012950(unsigned long *ordering_table, SPRT *sprite, short x, short y,
                    SpriteTexture *texture, unsigned char shade)
{
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->w = texture->w;
    sprite->h = texture->h;
    sprite->r0 = sprite->g0 = sprite->b0 = shade;
    sprite->x0 = x;
    sprite->y0 = y;
    sprite->u0 = texture->u;
    sprite->v0 = texture->v;
    sprite->clut = texture->clut;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    return sprite + 1;
}

// FUNCTION: SCUS_943.58:0x800129E8
SPRT *func_800129E8(unsigned long *ordering_table, SPRT *sprite, short x, short y,
                    SpriteTexture *texture, CVECTOR *color, int semitransparent)
{
    SPRT *primitive = sprite++;

    ((PrimitiveTag *)primitive)->length = 4;
    primitive->code = 0x64;
    primitive->w = texture->w;
    primitive->h = texture->h;
    if (color != 0) {
        primitive->r0 = color->r;
        primitive->g0 = color->g;
        primitive->b0 = color->b;
    } else {
        primitive->r0 = primitive->g0 = primitive->b0 = 0x80;
    }
    primitive->x0 = x;
    primitive->y0 = y;
    primitive->u0 = texture->u;
    primitive->v0 = texture->v;
    primitive->clut = texture->clut;
    if (semitransparent) {
        primitive->code |= 2;
    } else {
        primitive->code &= 0xFD;
    }
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return sprite;
}

// FUNCTION: SCUS_943.58:0x80012AE8
SPRT_16 *func_80012AE8(unsigned long *ordering_table, SPRT_16 *sprite, short x, short y,
                     Sprite16Texture *texture, unsigned char shade)
{
    ((PrimitiveTag *)sprite)->length = 3;
    sprite->code = 0x7C;
    sprite->x0 = x;
    sprite->y0 = y;
    sprite->r0 = sprite->g0 = sprite->b0 = shade;
    sprite->u0 = texture->u;
    sprite->v0 = texture->v;
    sprite->clut = texture->clut;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    return sprite + 1;
}

// FUNCTION: SCUS_943.58:0x80012B6C
DR_TPAGE *func_80012B6C(unsigned long *ordering_table, DR_TPAGE *packet,
                        unsigned int tpage)
{
    DR_TPAGE *primitive = packet++;

    ((PrimitiveTag *)primitive)->length = 1;
    primitive->code[0] = 0xE1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ?
         (tpage & 0x27FF) : (tpage & 0x09FF));
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return packet;
}

// FUNCTION: SCUS_943.58:0x80012C30
unsigned char *func_80012C30(unsigned long *ordering_table, unsigned char *packet, RECT *texture,
                    unsigned short clut, int x, int y, unsigned char *string,
                    CVECTOR *color, unsigned short mode)
{
    int u = (short)(texture->x % 64) << 2;
    int v = (short)(texture->y % 256);
    unsigned char glyph;
    unsigned int index;
    unsigned char *text = string;
    SPRT *sprite;
    unsigned short tpage;

    while (*text != 0) {
        glyph = *text++;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = texture->w;
        sprite->h = texture->h;
        sprite->x0 = x;
        sprite->y0 = y;
        if (color != 0) {
            sprite->r0 = color->r;
            sprite->g0 = color->g;
            sprite->b0 = color->b;
            glyph -= color->cd;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        index = glyph;
        sprite->u0 = u + (index & 15) * texture->w;
        sprite->v0 = v + (index >> 4) * texture->h;
        sprite->clut = clut;
        if (mode >= 128) {
            sprite->code |= 2;
        } else {
            sprite->code &= 0xFD;
        }
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        x += texture->w;
    }
    tpage = ((mode & 3) << 5) | (((unsigned short)texture->y >> 4) & 16) |
            (((unsigned short)texture->x & 0x3FF) >> 6);
    packet = (unsigned char *)append_draw_tpage(ordering_table, (DR_TPAGE *)packet, tpage);
    return packet;
}

// FUNCTION: SCUS_943.58:0x80012EA0
unsigned char *func_80012EA0(unsigned long *ordering_table, unsigned char *packet, RECT *texture,
                    unsigned short clut, int x, int y, unsigned int number, CVECTOR *color)
{
    unsigned int digits[16];
    int count = 0;
    unsigned int quotient;
    int u, v;
    int index;
    SPRT *sprite;
    unsigned int tpage;

    do {
        quotient = number / 10;
        digits[count] = number % 10;
        number = quotient;
        count++;
    } while (number != 0);
    u = (short)(texture->x % 64) << 2;
    v = (short)(texture->y % 256);
    for (index = count - 1; index >= 0; index--) {
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = texture->w;
        sprite->h = texture->h;
        sprite->x0 = x;
        sprite->y0 = y;
        if (color != 0) {
            sprite->r0 = color->r;
            sprite->g0 = color->g;
            sprite->b0 = color->b;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->u0 = u + digits[index] * texture->w;
        sprite->v0 = v;
        sprite->clut = clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        x += texture->w;
    }
    tpage = ((((unsigned short)texture->y >> 8) & 1) << 4) |
            (((unsigned short)texture->x & 0x3FF) >> 6);
    packet = (unsigned char *)append_draw_tpage(ordering_table, (DR_TPAGE *)packet, tpage);
    return packet;
}

// FUNCTION: SCUS_943.58:0x800130F0
unsigned char *func_800130F0(unsigned long *ordering_table, unsigned char *packet, RECT *texture,
                    unsigned short clut, int x, int y, unsigned int number, int max_digits,
                    CVECTOR *color)
{
    int u, v;
    int index;
    SPRT *sprite;
    unsigned int tpage;

    x += texture->w * max_digits;
    u = (short)(texture->x % 64) << 2;
    v = (short)(texture->y % 256);
    for (index = 0; index < max_digits; index++) {
        x -= texture->w;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = texture->w;
        sprite->h = texture->h;
        sprite->x0 = x;
        sprite->y0 = y;
        if (color != 0) {
            sprite->r0 = color->r;
            sprite->g0 = color->g;
            sprite->b0 = color->b;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->u0 = u + (number % 10) * texture->w;
        sprite->v0 = v;
        sprite->clut = clut;
        number /= 10;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        if (number == 0) {
            break;
        }
    }
    tpage = ((((unsigned short)texture->y >> 8) & 1) << 4) |
            (((unsigned short)texture->x & 0x3FF) >> 6);
    packet = (unsigned char *)append_draw_tpage(ordering_table, (DR_TPAGE *)packet, tpage);
    return packet;
}

// FUNCTION: SCUS_943.58:0x80013340
POLY_FT4 *func_80013340(unsigned long *ordering_table, POLY_FT4 *packet,
                      SpriteTexture *texture, int x, int y, int angle,
                      int scale, CVECTOR *color)
{
    int left = -((texture->w / 2) * scale) >> 8;
    int right = (((texture->w + 1) / 2) * scale) >> 8;
    int top = -((texture->h / 2) * scale) >> 8;
    int bottom = (((texture->h + 1) / 2) * scale) >> 8;
    int sine = rsin(angle);
    int cosine = rcos(angle);
    POLY_FT4 *primitive = packet++;
    int left_cos, top_sin, right_cos, bottom_sin;
    int left_sin, top_cos, right_sin, bottom_cos;

    ((PrimitiveTag *)primitive)->length = 9;
    primitive->code = 0x2C;
    primitive->clut = texture->clut;
    primitive->tpage = texture->tpage;
    if (color == 0) {
        primitive->r0 = primitive->g0 = primitive->b0 = 0x80;
    } else {
        primitive->r0 = color->r;
        primitive->g0 = color->g;
        primitive->b0 = color->b;
        if (color->cd != 0) {
            primitive->code |= 2;
        }
    }
    left_cos = left * cosine;
    top_sin = top * sine;
    right_cos = right * cosine;
    bottom_sin = bottom * sine;
    left_sin = left * sine;
    primitive->u0 = primitive->u2 = texture->u;
    primitive->u1 = primitive->u3 = texture->u + (unsigned char)texture->w;
    top_cos = top * cosine;
    primitive->v0 = primitive->v1 = texture->v;
    primitive->v2 = primitive->v3 = texture->v + (unsigned char)texture->h;
    right_sin = right * sine;
    primitive->x0 = x + ((left_cos - top_sin) >> 12);
    primitive->x1 = x + ((right_cos - top_sin) >> 12);
    primitive->x2 = x + ((left_cos - bottom_sin) >> 12);
    bottom_cos = bottom * cosine;
    primitive->x3 = x + ((right_cos - bottom_sin) >> 12);
    primitive->y0 = y + ((left_sin + top_cos) >> 12);
    primitive->y1 = y + ((right_sin + top_cos) >> 12);
    primitive->y2 = y + ((left_sin + bottom_cos) >> 12);
    primitive->y3 = y + ((right_sin + bottom_cos) >> 12);
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return packet;
}

// FUNCTION: SCUS_943.58:0x80013A20
void func_80013A20(unsigned char *data)
{
    int block, index, next;
    unsigned char *front, *back;
    unsigned char first, last;

    for (block = 0; block < 2; block++) {
        for (index = 0; index < 0x400;) {
            front = data + (block * 0x800 + index);
            next = index + 1;
            back = data + ((block + 1) * 0x800 - next);
            first = *front;
            last = *back;
            first = ((first << 4) & 0xF0) | (first >> 4);
            last = ((last << 4) & 0xF0) | (last >> 4);
            *front = last;
            *back = first;
            index = next;
        }
    }
}

// FUNCTION: SCUS_943.58:0x80013C24
void func_80013C24(void)
{
    int result;
    unsigned char mode[8];

    do {
        mode[0] = 0xA0;
        result = CdControl(0x0E, mode, 0);
    } while (result != 1);
}

// FUNCTION: SCUS_943.58:0x80013AA0
void func_80013AA0(char **filenames, int count)
{
    int index;
    int offset;
    char **cursor;
    CdlFILE file;

    index = 1;
    if (index < count) {
        offset = 8;
        cursor = filenames + 1;
        do {
            CdSearchFile(&file, *cursor);
            cursor++;
            /* Copy the aligned CdlLOC representation as one word; direct
             * struct assignment makes GCC 2.7.2 emit unaligned transfers. */
            *(unsigned long *)((char *)&disc_file_records[0].pos + offset) =
                *(unsigned long *)&file.pos;
            index++;
            *(unsigned long *)((char *)&disc_file_records[0].size + offset) = file.size;
            offset += 8;
        } while (index < count);
    }
}

// FUNCTION: SCUS_943.58:0x80013B30
void func_80013B30(int file_index)
{
    CdControlF(0x15, (unsigned char *)&disc_file_records[file_index].pos);
}

// FUNCTION: SCUS_943.58:0x80013B60
int func_80013B60(int file_index, char *destination, int completion_address, int flags)
{
    unsigned long size;
    int slot;

    slot = (D_80045364 + 1) % 20;
    if (D_800502E8[slot].flags == 0) {
        D_800502E8[slot].flags = flags | 1;
        D_800502E8[slot].file_index = file_index;
        size = disc_file_records[file_index].size;
        D_80045364 = slot;
        D_800502E8[slot].destination = destination;
        /* The existing interface carries this pointer as a 32-bit address. */
        D_800502E8[slot].completion = (char **)completion_address;
        D_800502E8[slot].size = size;
        return disc_file_records[file_index].size;
    }
    return -1;
}

// FUNCTION: SCUS_943.58:0x80013FB8
void func_80013FB8(int index)
{
    int sector;
    int file_index;

    sector = CdPosToInt(&disc_file_records[D_800502E8[index].file_index].pos);
    file_index = D_800502E8[index].file_index;
    D_800502E8[index].sector = sector;
    D_800502E8[index].cursor = D_800502E8[index].destination;
    D_800502E8[index].remaining = D_800502E8[index].size;
    D_80045354 = CdPosToInt(&disc_file_records[file_index].pos);
    CdReadyCallback(func_800140A0);
    CdControl(6, (unsigned char *)&disc_file_records[D_800502E8[index].file_index].pos, 0);
    D_80045350 = VSync(-1);
}

// FUNCTION: SCUS_943.58:0x80013654
POLY_FT4 *func_80013654(unsigned long *ordering_table, POLY_FT4 *packet,
                      int spacing, int x, int y, SpriteTexture *texture)
{
    int index = 0;
    short base_x = x;
    POLY_FT4 *primitive;

    for (; index < 3; index++) {
        primitive = packet++;
        ((PrimitiveTag *)primitive)->length = 9;
        primitive->code = 0x2C;
        primitive->x2 = base_x;
        primitive->x0 = x + (index + 1) * spacing;
        primitive->x2 += index * spacing;
        primitive->x3 = primitive->x2 + texture->w;
        primitive->x1 = primitive->x0 + texture->w;
        primitive->y0 = primitive->y1 = y + (index < 2 ? texture->h / (index + 2) : 0);
        primitive->y2 = primitive->y3 = y + texture->h / (index + 1);
        primitive->u0 = primitive->u2 = texture->u;
        primitive->u1 = primitive->u3 = texture->u + (unsigned char)texture->w;
        primitive->v1 = texture->v + (index < 2 ? texture->h / (index + 2) : 0);
        primitive->v0 = primitive->v1 = primitive->v1;
        primitive->v2 = primitive->v3 = texture->v + texture->h / (index + 1);
        primitive->clut = texture->clut;
        primitive->tpage = texture->tpage;
        primitive->r0 = primitive->g0 = primitive->b0 = 0x80;
        ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    }
    return packet;
}

// FUNCTION: SCUS_943.58:0x80013C70
int func_80013C70(void)
{
    int current;
    int flags;
    int count;
    int index;
    char *buffer;
    char *allocation;

    current = D_80045368;
    flags = D_800502E8[current].flags;
    if ((flags & 1) == 0) {
        if (flags & 2) {
            func_8001EC78(shared_read_requests[current].destination);
            DrawSync(0);
            current = D_80045368;
            if (D_800502E8[current].flags & 0x100) {
                func_8001F378(shared_read_requests[current].destination);
            }
            D_800502E8[D_80045368].flags = 0;
        }
        current = D_80045368;
        if (D_800502E8[current].flags & 4) {
            func_8001EEE0(shared_read_requests[current].destination);
            DrawSync(0);
            current = D_80045368;
            if (D_800502E8[current].flags & 0x100) {
                func_8001F378(shared_read_requests[current].destination);
            }
            D_800502E8[D_80045368].flags = 0;
        }
        index = (D_80045368 + 1) % 20;
        if (D_800502E8[index].flags == 0) {
            return 0;
        }
        buffer = shared_read_requests[index].destination;
        D_80045368 = index;
        if (buffer == 0) {
            if (D_800502E8[index].flags & 0x106) {
                int slot;
                allocation = func_8001F28C(disc_file_records[D_800502E8[index].file_index].size);
                slot = D_80045368;
                shared_read_requests[slot].cursor = allocation;
                shared_read_requests[slot].destination = allocation;
            } else {
                int slot;
                allocation = func_8001F1A0(disc_file_records[D_800502E8[index].file_index].size);
                slot = D_80045368;
                shared_read_requests[slot].cursor = allocation;
                shared_read_requests[slot].destination = allocation;
            }
            if (shared_read_requests[D_80045368].destination == 0) {
                return -2;
            }
        }
        current = D_80045368;
        if (D_800502E8[current].completion != 0) {
            *D_800502E8[current].completion = shared_read_requests[current].destination;
        }
    } else {
        index = VSync(-1) - D_80045350;
        if (D_80045354 == 0 || index < 181) {
            goto count_requests;
        }
    }
    func_80013FB8(D_80045368);
count_requests:
    index = 0;
    count = 0;
    do {
        if (D_800502E8[count].flags != 0) {
            index++;
        }
        count++;
    } while (count < 20);
    return index;
}
// FUNCTION: SCUS_943.58:0x800138D0
DR_ENV *func_800138D0(unsigned long *ordering_table, DR_ENV *packet,
                      int x, int y, int width, int height)
{
    DRAWENV env;
    DR_ENV *primitive = packet++;

    env.clip.x = x;
    env.clip.y = y;
    env.clip.w = width;
    env.clip.h = height;
    env.ofs[0] = x + width / 2;
    env.ofs[1] = y + height / 2;
    env.clip.x = 0;
    env.clip.y = 0;
    env.clip.w = 0;
    env.clip.h = 0;
    env.tpage = 0;
    env.dtd = 0;
    env.dfe = 0;
    env.isbg = 0;
    env.r0 = env.g0 = env.b0 = 0;
    SetDrawEnv(primitive, &env);
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return packet;
}

// FUNCTION: SCUS_943.58:0x800139C4
void func_800139C4(unsigned char *buffer)
{
    int index, next, block, end;
    unsigned char *front, *back;
    unsigned char first;
    block = 0;
    end = 0x1000;
    do {
        index = 0;
        do {
            front = buffer + (block * 0x1000 + index);
            next = index + 1;
            back = buffer + (end - next);
            first = *front;
            *front = *back;
            *back = first;
            index = next;
        } while (index < 0x800);
        block++;
        end += 0x1000;
    } while (block < 2);
}

// FUNCTION: SCUS_943.58:0x800142F0
void func_800142F0(int mode)
{
    func_80013C24();
    VSync(3);
    switch (mode) {
    case 3:
        func_80015508();
        break;
    case 7:
        func_800143E0(0, &D_80058090);
        break;
    case 6:
    default:
        func_80014388();
        break;
    }
}

// FUNCTION: SCUS_943.58:0x80014388
void func_80014388(void)
{
    int pending;

    for (;;) {
        pending = func_80013C70() - 1;
        func_8001B320(0, 0);
        if (pending < 0) {
            break;
        }
        rand();
        VSync(0);
    }
}

// FUNCTION: SCUS_943.58:0x800143E0
void func_800143E0(int mode, ModeDisplayData *data)
{
    DRAWENV draw[2];
    DISPENV disp[2];
    unsigned long ordering_tables[2][2];
    unsigned char packets[2][4096];
    CVECTOR colors[2];
    DisplayTextureSet3 fonts;
    DisplayText30 title;
    DisplayText10 subtitle;
    DisplayText4 digits;
    DisplayTextureSet4 variants;
    DisplayTextureSet4 labels;
    DisplayPositions positions;
    RECT number_texture;
    SpriteTexture prompt;
    SpriteTexture marker;
    DisplayTextureSet2 ranks;
    RECT missing_texture;
    SpriteTexture banner;
    SpriteTexture emblem;
    int pending = -1;
    int frame = 0;
    unsigned int previous = -1;
    SpriteTexture *variant_textures;
    CVECTOR *pulse_color;
    int buffer;
    unsigned long *ot;
    unsigned char *packet;
    unsigned int buttons, pressed;
    int count, digit_count, i, value;
    unsigned int old_buttons;
    int *position;
    SpriteTexture *texture;
    int shade;
    register RECT *number;
    register CVECTOR *base_color;
    register SpriteTexture *marker_texture;

    fonts = D_800100E8;
    title = D_80010108;
    subtitle = D_80010128;
    digits = D_80010134;
    variants = D_80010138;
    labels = D_80010160;
    positions = D_80010188;
    number_texture = D_800101A8;
    prompt = D_800101B0;
    marker = D_800101BC;
    ranks = D_800101C8;
    missing_texture = D_800101DC;
    banner = D_800101E4;
    emblem = D_800101F0;
    func_8001507C(draw, disp);
    variant_textures = variants.entries;
    pulse_color = &colors[1];
    buffer = D_8004534C;
    draw[0].dtd = 1;
    draw[1].dtd = 1;
    for (;;) {
        int prompt_y = 64;

        buttons = func_8001B320(0, 0);
        old_buttons = previous;
        previous = buttons;
        pressed = buttons ^ (old_buttons & buttons);
        if (mode == 0) {
            pending = func_80013C70() - 1;
            if (pending < 0 && (pressed & 0x840))
                break;
        }
        if (mode == 1 && frame > 180 && (pressed & 0x840))
            break;
        packet = packets[buffer];
        ot = ordering_tables[buffer];
        ClearOTag(ot, 2);
        packet = func_8001514C(ot, packet, fonts.entries, 5, 20, 32, 24,
            title.bytes, 15, frame);
        packet = func_8001514C(ot, packet, &fonts.entries[1], 0, 25, 110, 48,
            subtitle.bytes, 5, frame - 130);
        if (data->index < 9) {
            digits.bytes[0] = data->index + 1;
            digit_count = 1;
        } else {
            digits.bytes[0] = (data->index + 1) / 10;
            digits.bytes[2] = (data->index + 1) % 10;
            digit_count = 2;
        }
        packet = func_8001514C(ot, packet, &fonts.entries[2], 0, 25, 188, 48,
            digits.bytes, digit_count, frame - 150);
        packet = (unsigned char *)func_80012950(ot, (SPRT *)packet, 16, 64,
            &variant_textures[data->variant * 2], 128);
        packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet,
            *(unsigned short *)((unsigned char *)variant_textures + ((data->variant * 5) << 2) + 8));
        packet = (unsigned char *)func_80012950(ot, (SPRT *)packet, 16, 80,
            &variant_textures[data->variant * 2 + 1], 128);
        packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet,
            *(unsigned short *)((unsigned char *)variant_textures + (((data->variant * 2 + 1) * 5) << 1) + 8));
        if (data->variant == 0) {
            count = 2;
            if (data->index == 0)
                count = 1;
        } else {
            count = 4;
        }
        i = 0;
        if (i < count) {
            position = positions.xy[0];
            texture = labels.entries;
            do {
                packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))func_80012950)(ot, (SPRT *)packet,
                    position[0], position[1], texture, 128);
                position += 2;
                i++;
                packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet,
                    texture->tpage);
                texture++;
            } while (i < count);
        }
        if (((mode == 0 && pending < 0) || mode == 1) && frame > 180) {
            value = (D_80047DC0 & 31) - 16;
            packet = (unsigned char *)func_80012950(ot, (SPRT *)packet, 224, prompt_y,
                &prompt, __builtin_abs(value) * 132 / 16 + 64);
            packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, prompt.tpage);
        }
        number = &number_texture;
        base_color = &colors[0];
        marker_texture = &marker;
        {
            int intensity;
            int max_digits;

            colors[0].r = colors[0].g = 128;
            colors[0].b = 48;
            colors[1].cd = 32;
            intensity = (16 - (D_80047DC0 & 15)) * 6 + 64;
            max_digits = 2;
            shade = colors[1].r = colors[1].g = colors[1].b = intensity;
            packet = func_800130F0(ot, packet, number, 0x733E, 129, 178,
                data->value_08, max_digits, pulse_color);
        }
        packet = (unsigned char *)func_800129E8(ot, (SPRT *)packet, 146, 179,
            marker_texture, base_color, 0);
        packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, marker.tpage);
        if (count > 1) {
            packet = func_800130F0(ot, packet, number, 0x733E, 129, 194,
                data->value_0c, 2, pulse_color);
            packet = (unsigned char *)func_800129E8(ot, (SPRT *)packet, 146, 195,
                marker_texture, base_color, 0);
            packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, marker.tpage);
        }
        if (count > 2) {
            ranks.entries[0].u = data->value_10 * 16 - 128;
            packet = (unsigned char *)func_80012950(ot, (SPRT *)packet, 264, 176,
                &ranks.entries[0], shade);
            packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, ranks.entries[0].tpage);
            if (data->value_14 >= 0) {
                ranks.entries[0].u = data->value_14 * 16 - 128;
                packet = (unsigned char *)func_80012950(ot, (SPRT *)packet, 264, 192,
                    &ranks.entries[0], shade);
                packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, ranks.entries[0].tpage);
                packet = (unsigned char *)func_80012950(ot, (SPRT *)packet, 284, 192,
                    &ranks.entries[1], shade);
                packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, ranks.entries[1].tpage);
            } else {
                packet = func_80012C30(ot, packet, &missing_texture, 0x733E, 260, 195,
                    D_800101FC, pulse_color, 0);
            }
        }
        shade = frame - 180;
        if (frame > 180) {
            if (shade > 128)
                shade = 128;
            packet = (unsigned char *)func_80012950(ot, (SPRT *)packet, 32, 56,
                &banner, shade);
            packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, banner.tpage);
            packet = (unsigned char *)func_80012950(ot, (SPRT *)packet, 184, 88,
                &emblem, shade);
            func_80012B6C(ot, (DR_TPAGE *)packet, emblem.tpage);
        }
        rand();
        DrawSync(0);
        VSync(0);
        PutDispEnv(&disp[buffer]);
        PutDrawEnv(&draw[buffer]);
        DrawOTag(ordering_tables[buffer]);
        frame++;
        D_80047DC0++;
        buffer = (buffer + 1) % 2;
    }
    DrawSync(0);
    D_8004534C = buffer;
}

// FUNCTION: SCUS_943.58:0x8001507C
void func_8001507C(DRAWENV *draw, DISPENV *disp)
{
    SetDefDrawEnv(draw, 0, 256, 320, 240);
    SetDefDrawEnv(draw + 1, 0, 0, 320, 240);
    draw[0].b0 = 0;
    draw[0].g0 = 0;
    draw[0].r0 = 0;
    draw[1].b0 = 0;
    draw[1].g0 = 0;
    draw[1].r0 = 0;
    draw[0].isbg = 1;
    draw[1].isbg = 1;
    SetDefDispEnv(disp, 0, 0, 320, 240);
    SetDefDispEnv(disp + 1, 0, 256, 320, 240);
    disp[0].screen.h = 240;
    disp[1].screen.h = 240;
    disp[0].screen.y = 0;
    disp[1].screen.y = 0;
}

// FUNCTION: SCUS_943.58:0x8001514C
unsigned char *func_8001514C(unsigned long *ordering_table, unsigned char *cursor,
                    SpriteTexture *texture, int step, int duration, int x, int y,
                    unsigned char *glyphs, int count, int time)
{
    SpriteTexture glyph_texture;
    int elapsed = 0;
    int index;
    int layers = 6;
    int progress;
    unsigned char glyph;
    unsigned int glyph_index;
    int offset;
    int glyph_x;
    int expansion;
    int layer;
    int shade;
    POLY_FT4 *poly;

    glyph_texture = *texture;
    for (index = 0; index < count; elapsed += step, index++) {
        progress = time - elapsed;
        if (progress < 0)
            return cursor;
        glyph_x = x;
        glyph = *glyphs++;
        offset = *glyphs++;
        glyph_index = glyph;
        glyph_texture.u = texture->u + (glyph_index & 15) * texture->w;
        glyph_texture.v = texture->v + (glyph_index >> 4) * texture->h;
        progress = duration - progress;
        glyph_x += offset;
        if (progress < 0) {
            /* The legacy call passes promoted coordinates without short narrowing. */
            cursor = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                      func_80012950)(ordering_table, (SPRT *)cursor, glyph_x, y,
                                   &glyph_texture, 128);
            cursor = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)cursor,
                                          texture->tpage);
        } else {
            for (layer = 0; layer < layers; layer++) {
                poly = (POLY_FT4 *)cursor;
                cursor += sizeof(POLY_FT4);
                ((PrimitiveTag *)poly)->length = 9;
                poly->code = 0x2c;
                expansion = texture->w * layer * progress / duration;
                poly->x0 = poly->x2 = glyph_x - (expansion + 1) / 2;
                poly->x1 = poly->x3 = poly->x0 + texture->w + expansion;
                poly->u0 = poly->u2 = glyph_texture.u;
                poly->u1 = poly->u3 = glyph_texture.u + (unsigned char)texture->w - 1;
                expansion = texture->h * layer * progress / duration;
                shade = 128 / layers + layers / 2;
                poly->y0 = poly->y1 = y - (expansion + 1) / 2;
                poly->y2 = poly->y3 = poly->y0 + texture->h + expansion;
                poly->v0 = poly->v1 = glyph_texture.v;
                poly->v2 = poly->v3 = glyph_texture.v + (unsigned char)texture->h - 1;
                poly->tpage = texture->tpage;
                poly->clut = texture->clut;
                poly->r0 = poly->g0 = poly->b0 = shade;
                poly->code |= 2;
                ((PrimitiveTag *)poly)->address = ((PrimitiveTag *)(ordering_table + 1))->address;
                ((PrimitiveTag *)(ordering_table + 1))->address = (unsigned long)poly;
            }
        }
    }
    return cursor;
}

// FUNCTION: SCUS_943.58:0x80015814
void func_80015814(void)
{
    SpuVoiceAttr voice;
    /* Unreferenced stack storage; the original local type is unknown. */
    unsigned char unused_stack[24];

    SpuQuit();
    SpuInit();
    SpuSetMute(0);
    SpuSetTransferMode(0);
    D_80058068.mask = 0x23CF;
    D_80058068.mvol.left = 0x3FFF;
    D_80058068.mvol.right = 0x3FFF;
    D_80058068.mvolmode.left = 0;
    D_80058068.mvolmode.right = 0;
    D_80058068.cd.volume.left = 0x7FFF;
    D_80058068.cd.volume.right = 0x7FFF;
    D_80058068.cd.reverb = 0;
    D_80058068.cd.mix = 1;
    D_80058068.ext.mix = 0;
    SpuSetCommonAttr(&D_80058068);
    voice.mask = 0xFF1F;
    voice.volume.left = 0x2FFF;
    voice.volume.right = 0x2FFF;
    voice.pitch = 0x1000;
    voice.r_mode = 3;
    voice.voice = 0xFFFFFF;
    voice.volmode.left = 0;
    voice.volmode.right = 0;
    voice.a_mode = 1;
    voice.s_mode = 1;
    voice.ar = 0;
    voice.dr = 0;
    voice.sr = 0;
    voice.rr = 0;
    voice.sl = 0xF;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseVoice(0, 0xFFFFFF);
    func_80015EC8(0xC0, 0xC0, 0xC0);
    D_8005AB2C = 0;
    D_80050568 = 0;
}

// FUNCTION: SCUS_943.58:0x80015B70
int func_80015B70(int sample, int volume)
{
    SpuVoiceAttr voice;
    short level;

    if (D_80050568 == 0 && sample < D_80058F90) {
        voice.mask = 0x93;
        voice.pitch = 0x5CE;
        voice.voice = 1 << D_800478CC;
        level = ((volume * D_80057FBC) >> 2) - 1;
        if (level > 0) {
            voice.volume.left = level < 0x4000 ? level : 0x3FFF;
        } else {
            voice.volume.left = 0;
        }
        voice.volume.right = voice.volume.left = voice.volume.left;
        voice.addr = D_80058F84 + D_80058F8C[sample];
        SpuSetKeyOnWithAttr(&voice);
        D_800478CC = (D_800478CC + 1) % 8;
    }
    return D_800478CC;
}
// FUNCTION: SCUS_943.58:0x80015508
void func_80015508(void)
{
    void *image;
    int pending;
    DRAWENV draw;
    DISPENV disp;
    RECT rect;
    DR_TPAGE page0;
    DR_TPAGE page1;
    SPRT sprites[2];

    image = func_8001579C();
    func_8001EFE4(image, 0, 511, 0, 256);
    DrawSync(0);
    func_8001F378(image);
    SetDefDrawEnv(&draw, 0, 0, 320, 240);
    draw.dtd = 0;
    draw.r0 = draw.g0 = draw.b0 = 0;
    draw.isbg = 1;
    draw.r0 = draw.g0 = draw.b0 = 0;
    SetDefDispEnv(&disp, 0, 0, 320, 240);
    disp.screen.h = 239;
    disp.screen.y = 0;
    VSync(0);
    PutDrawEnv(&draw);
    PutDispEnv(&disp);
    ((PrimitiveTag *)&page0)->length = 1;
    page0.code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
                    0xe1001090 : 0xe1000490;
    DrawPrim(&page0);
    ((PrimitiveTag *)&sprites[0])->length = 4;
    sprites[0].code = 0x64;
    sprites[0].w = 256;
    sprites[0].h = 240;
    sprites[0].clut = 0x7fc0;
    sprites[0].x0 = 0;
    sprites[0].y0 = 0;
    sprites[0].u0 = sprites[0].v0 = 0;
    sprites[0].r0 = sprites[0].g0 = sprites[0].b0 = 128;
    DrawPrim(&sprites[0]);
    ((PrimitiveTag *)&page1)->length = 1;
    page1.code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
                    0xe1001092 : 0xe1000492;
    DrawPrim(&page1);
    ((PrimitiveTag *)&sprites[1])->length = 4;
    sprites[1].code = 0x64;
    sprites[1].x0 = 256;
    sprites[1].w = 64;
    sprites[1].h = 240;
    sprites[1].clut = 0x7fc0;
    sprites[1].y0 = 0;
    sprites[1].u0 = sprites[1].v0 = 0;
    sprites[1].r0 = sprites[1].g0 = sprites[1].b0 = 128;
    DrawPrim(&sprites[1]);
    DrawSync(0);
    SetDispMask(1);
    for (;;) {
        pending = func_80013C70() - 1;
        func_8001B320(0, 0);
        if (pending < 0)
            break;
        rand();
        DrawSync(0);
        VSync(0);
    }
    D_8004534C = 1;
    rect.w = 320;
    rect.x = 0;
    rect.y = 0;
    rect.h = 240;
    MoveImage(&rect, 0, 256);
    DrawSync(0);
}
// FUNCTION: SCUS_943.58:0x8001579C
void *func_8001579C(void)
{
    int selection;

    selection = rand() % 11;
    return func_8001EA54(D_80010200, 0, selection * 38, 38);
}
// FUNCTION: SCUS_943.58:0x80015948
void func_80015948(unsigned char *first_data, int first_bank,
                   unsigned char *second_data, int second_bank)
{
    unsigned long addr;
    SpuVoiceAttr voice;

    SpuSetKey(0, 0xFFFFFF);
    SpuQuit();
    SpuStart();
    voice.mask = 0xFF1C;
    voice.pitch = 0x1000;
    voice.a_mode = 1;
    voice.s_mode = 1;
    voice.r_mode = 3;
    voice.voice = 0xFFFFFF;
    voice.volmode.left = 0;
    voice.volmode.right = 0;
    voice.ar = 0;
    voice.dr = 0;
    voice.sr = 0;
    voice.rr = 0;
    voice.sl = 0xF;
    SpuSetVoiceAttr(&voice);
    addr = 0x1010;
    if (first_bank >= 0) {
        D_80058F80 = first_bank;
        D_80058F84 = addr;
        D_80058F88 = D_800478D8[first_bank].offsets[D_800478D8[first_bank].sample_count];
        D_80058F8C = D_800478D8[first_bank].offsets;
        D_80058F90 = D_800478D8[first_bank].sample_count;
        SpuSetTransferStartAddr(0x1010);
        SpuRead(first_data, D_80058F88);
        VSync(0);
        SpuIsTransferCompleted(1);
        addr = ((D_80058F88 + 0xF) & ~0xFUL) + 0x1010;
    }
    if (second_bank >= 0) {
        D_80058F94 = second_bank;
        D_80058F98 = addr;
        D_80058F9C = D_800478D8[second_bank].offsets[D_800478D8[second_bank].sample_count];
        D_80058FA0 = D_800478D8[second_bank].offsets;
        D_80058FA4 = D_800478D8[second_bank].sample_count;
        D_80057FC0 = D_800478D8[second_bank].pitch;
        SpuSetTransferStartAddr(addr);
        SpuRead(second_data, D_80058F9C);
        VSync(0);
        SpuIsTransferCompleted(1);
    }
    D_8005AB2C = 0;
    D_80050568 = 0;
}

// FUNCTION: SCUS_943.58:0x80015C8C
void func_80015C8C(int pitch, unsigned long voices, int sample, int volume)
{
    SpuVoiceAttr voice;
    short level;

    if (D_80050568 == 0 && sample < D_80058F90) {
        voice.voice = voices;
        voice.mask = 0x93;
        if (pitch != 0) {
            voice.pitch = pitch;
        } else {
            voice.pitch = D_80057FC0;
        }
        if (voices == 0x800000) {
            level = ((volume * D_80057FBE) >> 2) - 1;
        } else {
            level = ((volume * D_80057FBC) >> 2) - 1;
        }
        if (level > 0) {
            voice.volume.left = level < 0x4000 ? level : 0x3FFF;
        } else {
            voice.volume.left = 0;
        }
        voice.volume.right = voice.volume.left = voice.volume.left;
        voice.addr = D_80058F84 + D_80058F8C[sample];
        SpuSetKeyOnWithAttr(&voice);
    }
}

// FUNCTION: SCUS_943.58:0x80015D84
void func_80015D84(unsigned long voices, int volume)
{
    SpuVoiceAttr voice;
    short level;

    voice.mask = 3;
    voice.voice = voices;
    if (voices == 0x800000) {
        level = ((volume * D_80057FBE) >> 2) - 1;
    } else {
        level = ((volume * D_80057FBC) >> 2) - 1;
    }
    if (level > 0) {
        voice.volume.left = level < 0x4000 ? level : 0x3FFF;
    } else {
        voice.volume.left = 0;
    }
    voice.volume.right = voice.volume.left = voice.volume.left;
    SpuSetVoiceAttr(&voice);
}

// FUNCTION: SCUS_943.58:0x80015E18
void func_80015E18(unsigned long voices, int sample)
{
    SpuVoiceAttr voice;
    short level;

    if (D_80050568 == 0) {
        voice.voice = voices;
        voice.mask = 0x93;
        voice.pitch = D_80057FC0;
        level = D_80057FBA * 0x20 - 1;
        if (level > 0) {
            voice.volume.left = level < 0x4000 ? level : 0x3FFF;
        } else {
            voice.volume.left = 0;
        }
        voice.volume.right = voice.volume.left = voice.volume.left;
        voice.addr = D_80058F98 + D_80058FA0[sample];
        SpuSetKeyOnWithAttr(&voice);
    }
}

// FUNCTION: SCUS_943.58:0x80015EC8
void func_80015EC8(int volume, int effect_volume, int cd_volume)
{
    CdlATV mix;
    short music = volume;
    short effects = effect_volume;
    short cd = cd_volume;

    if ((unsigned short)volume < 0x100) {
        D_80057FBC = music;
    }
    if ((unsigned short)effect_volume < 0x100) {
        D_80057FBA = effects;
    }
    if ((unsigned short)cd_volume < 0x100) {
        D_80057FB8 = D_80057FBE = cd;
    }
    mix.val3 = 0;
    mix.val1 = 0;
    mix.val0 = mix.val2 = D_80057FB8 / 2;
    CdMix(&mix);
}

// FUNCTION: SCUS_943.58:0x80015F68
int func_80015F68(void)
{
    int result;

    if (D_800478D0 == 0) {
        D_800478D0 = 1;
        result = 0;
    } else {
        result = -1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x80015F98
int func_80015F98(void)
{
    int result;

    if (D_800478D0 != 0) {
        D_800478D0 = 0;
        result = 0;
    } else {
        result = -1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x80015FC8
void func_80015FC8(void)
{
    unsigned char mode[8];

    SpuSetKey(0, 0xFFFFFF);
    mode[0] = 0xA0;
    CdControl(0x0E, mode, 0);
    D_80050568 = 0;
}

// FUNCTION: SCUS_943.58:0x80016010
void func_80016010(int first_bank, int second_bank, unsigned char mode)
{
    SoundDiscTransfer *request;
    SoundDiscTransfer *active;
    unsigned long second_addr;
    int bank;
    int file_index;

    request = func_8001F1A0(0x81C);
    D_80058F80 = first_bank;
    D_80058F84 = 0x1010;
    D_80058F88 = D_800478D8[first_bank].offsets[D_800478D8[first_bank].sample_count];
    D_80058F8C = D_800478D8[first_bank].offsets;
    sound_bank_sample_count = D_800478D8[first_bank].sample_count;
    file_index = D_800478D4[first_bank].file_index;
    D_80047CF4 = request;
    /* Copy the aligned CdlLOC representation: direct SDK struct assignment
       emits unaligned load/store pairs with this compiler. */
    *(unsigned long *)&request->positions[0] = *(unsigned long *)&disc_file_records[file_index].pos;
    request->sizes[0] = disc_file_records[D_800478D4[first_bank].file_index].size;
    if (second_bank >= 0) {
        second_addr = ((D_80058F88 + 0x800) & ~0x7FFUL) + 0x1010;
        D_80058F94 = second_bank;
        D_80058F98 = second_addr;
        D_80058F9C = D_800478D8[second_bank].offsets[D_800478D8[second_bank].sample_count];
        D_80058FA0 = D_800478D8[second_bank].offsets;
        D_80058FA4 = D_800478D8[second_bank].sample_count;
        sound_bank_pitch = D_800478D8[second_bank].pitch;
        *(unsigned long *)&request->positions[1] = *(unsigned long *)&disc_file_records[D_800478D4[second_bank].file_index].pos;
        request->sizes[1] = disc_file_records[D_800478D4[second_bank].file_index].size;
        bank = 1;
    } else {
        bank = 0;
    }
    active = D_80047CF4;
    active->bank_index = bank;
    active->voice = mode;
    func_80016278();
}

// FUNCTION: SCUS_943.58:0x80016220
int func_80016220(void)
{
    if (D_80050568 == 0 && D_80047CF4 != 0) {
        func_8001F378(D_80047CF4);
        D_80047CF4 = 0;
    }
    return (short)sound_transfer_status;
}

// FUNCTION: SCUS_943.58:0x80016278
void func_80016278(void)
{
    int sector;
    unsigned long size;
    SoundDiscTransfer *transfer;
    SoundDiscTransfer *current;

    sector = CdPosToInt(&sound_disc_transfer->positions[sound_disc_transfer->bank_index]);
    transfer = sound_disc_transfer;
    transfer->sector = sector - 1;
    size = transfer->sizes[transfer->bank_index];
    transfer->transfer_pending = 0;
    current = sound_disc_transfer;
    transfer->remaining = (size + 0x7FFU) >> 11;
    sound_transfer_status = 2;
    SpuSetTransferStartAddr(sound_transfer_banks[current->bank_index].transfer_start);
    CdReadyCallback(func_80016354);
    CdControl(6, (unsigned char *)&sound_disc_transfer->positions[sound_disc_transfer->bank_index], 0);
}

// FUNCTION: SCUS_943.58:0x800166A4
void func_800166A4(void)
{
    unsigned char *slot;
    int remaining;
    unsigned char empty;

    empty = 0xFF;
    remaining = 63;
    slot = &D_80058CC8[63];
    D_80058B10 = 0;
    D_8005A7B8 = 0;
    do {
        *slot = empty;
        remaining--;
        slot--;
    } while (remaining >= 0);
}

// FUNCTION: SCUS_943.58:0x800166DC
int func_800166DC(unsigned char command)
{
    if (D_80058CC8[D_8005A7B8] != 0xFF) {
        return -1;
    }
    D_80058CC8[D_8005A7B8] = command;
    D_8005A7B8 = (D_8005A7B8 + 1) % 64;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80016748
void func_80016748(void)
{
    if (D_80058CC8[D_80058B10] != 0xFF &&
        SpuGetKeyStatus(0x20000) != 1) {
        func_80016A24(0x20000, D_80058CC8[D_80058B10]);
        D_80058CC8[D_80058B10] = 0xFF;
        D_80058B10 = (D_80058B10 + 1) % 64;
    }
}

// FUNCTION: SCUS_943.58:0x80016804
void func_80016804(void)
{
    int index;

    index = 0;
    D_8005A7AC = 0;
    D_80058B0C = 0;
    do {
        sound_commands[index].command = 0xFF;
        sound_commands[index].sample_index = 0xFF;
        sound_commands[index].volume = 0;
        index++;
    } while (index < 16);
    D_8005AB2C = 0;
}

// FUNCTION: SCUS_943.58:0x80016860
int func_80016860(int sample_index, unsigned char volume)
{
    int index;

    if (sound_transfer_status != 0) {
        return -1;
    }
    if (sample_index >= sound_transfer_banks[0].sample_count) {
        return -1;
    }
    index = D_8005A7AC;
    if (sound_commands[index].command != 0xFF) {
        return -1;
    }
    sound_commands[index].sample_index = sample_index;
    sound_commands[index].command = 0;
    sound_commands[D_8005A7AC].volume = volume;
    D_8005A7AC = (D_8005A7AC + 1) % 16;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80016928
int func_80016928(int sample_index, unsigned char volume, int pitch_adjustment)
{
    int index;

    if (sound_transfer_status != 0) {
        return -1;
    }
    if (sample_index >= sound_transfer_banks[0].sample_count) {
        return -1;
    }
    index = D_8005A7AC;
    if (pending_sound_commands[index].command != 0xFF) {
        return -1;
    }
    pending_sound_commands[index].sample_index = sample_index;
    pending_sound_commands[index].command = 1;
    pending_sound_commands[D_8005A7AC].volume = volume;
    pending_sound_commands[D_8005A7AC].pitch = (pitch_adjustment + 0x100) * 0x5CE / 0x100;
    D_8005A7AC = (D_8005A7AC + 1) % 16;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80016A24
int func_80016A24(unsigned long voice_bit, int sample_index)
{
    int index;

    if (sound_transfer_status != 0) {
        return -1;
    }
    if (sample_index >= sound_transfer_banks[1].sample_count) {
        return -1;
    }
    index = D_8005A7AC;
    if (sound_commands[index].command != 0xFF) {
        return -1;
    }
    sound_commands[index].sample_index = sample_index;
    sound_commands[index].command = voice_bit;
    sound_commands[D_8005A7AC].volume = 0x80;
    D_8005A7AC = (D_8005A7AC + 1) % 16;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80016AEC
void func_80016AEC(void)
{
    int index;
    int next_voice;
    unsigned long command;
    unsigned long voices;
    int level;
    SpuVoiceAttr voice;

    voices = 0;
    index = D_80058B0C;
    next_voice = D_800478CC;
    while (index != D_8005A7AC) {
        if (sound_commands[index].command != 0xFF) {
            if (sound_commands[index].command >= 16) {
                /* The reference explicitly rereads the queued voice mask. */
                voices |= pending_sound_commands[index].command;
                D_8005AB2C |= sound_commands[index].command;
            } else {
                switch (sound_commands[index].command) {
                case 0:
                    next_voice = (next_voice + 1) % 8;
                    voices |= 1 << next_voice;
                    D_8005AB2C |= 1 << next_voice;
                    break;
                case 1:
                    voices |= 0x8000;
                    D_8005AB2C |= 0x8000;
                    break;
                }
            }
        }
        index = (index + 1) % 16;
    }
    SpuSetKey(0, D_8005AB2C);
    while (D_80058B0C != D_8005A7AC) {
        command = sound_commands[D_80058B0C].command;
        if (command != 0xFF) {
            if (command >= 16) {
                voice.voice = command;
                voice.mask = 0x93;
                voice.pitch = D_80057FC0;
                level = D_80057FBA * 0x20 - 1;
                if (level > 0) {
                    if (level < 0x4000) {
                        voice.volume.left = level;
                    } else {
                        voice.volume.left = 0x3FFF;
                    }
                } else {
                    voice.volume.left = 0;
                }
                voice.volume.right = voice.volume.left = voice.volume.left;
                voice.addr = sound_transfer_banks[1].transfer_start +
                    sound_transfer_banks[1].offsets[sound_commands[D_80058B0C].sample_index];
                SpuSetVoiceAttr(&voice);
            } else {
                switch (command) {
                case 0:
                    D_800478CC = (D_800478CC + 1) % 8;
                    voice.voice = 1 << D_800478CC;
                    voice.mask = 0x93;
                    voice.pitch = 0x5CE;
                    level = ((sound_commands[D_80058B0C].volume * D_80057FBC) >> 2) - 1;
                    if (level > 0) {
                        if (level < 0x4000) {
                            voice.volume.left = level;
                        } else {
                            voice.volume.left = 0x3FFF;
                        }
                    } else {
                        voice.volume.left = 0;
                    }
                    voice.volume.right = voice.volume.left = voice.volume.left;
                    voice.addr = sound_transfer_banks[0].transfer_start +
                        sound_transfer_banks[0].offsets[sound_commands[D_80058B0C].sample_index];
                    SpuSetVoiceAttr(&voice);
                    break;
                case 1:
                    voice.voice = 0x8000;
                    voice.mask = 0x93;
                    voice.pitch = sound_commands[D_80058B0C].pitch;
                    level = ((sound_commands[D_80058B0C].volume * D_80057FBC) >> 2) - 1;
                    if (level > 0) {
                        if (level < 0x4000) {
                            voice.volume.left = level;
                        } else {
                            voice.volume.left = 0x3FFF;
                        }
                    } else {
                        voice.volume.left = 0;
                    }
                    voice.volume.right = voice.volume.left = voice.volume.left;
                    voice.addr = sound_transfer_banks[0].transfer_start +
                        sound_transfer_banks[0].offsets[sound_commands[D_80058B0C].sample_index];
                    SpuSetVoiceAttr(&voice);
                    break;
                }
            }
            voices |= voice.voice;
            sound_commands[D_80058B0C].command = 0xFF;
        }
        D_80058B0C = (D_80058B0C + 1) % 16;
    }
    SpuSetKey(1, voices);
    D_8005AB2C = 0;
}

// FUNCTION: SCUS_943.58:0x80016EE4
void func_80016EE4(void)
{
    char *filename = D_80010214;
    int index;
    int track;
    int current_track;
    CdlLOC *position;
    CdlFILE file;

    cd_audio_current_pos.sector = 0;
    cd_audio_current_pos.second = 0;
    cd_audio_current_minute = 0;
    cd_audio_current_pos.track = 0;
    cd_audio_pending_pos.sector = 0;
    cd_audio_pending_pos.second = 0;
    cd_audio_pending_minute = 0;
    cd_audio_pending_pos.track = 0;
    for (index = 1; index < 26; index++) {
        cd_audio_starts[index].track = 255;
    }
    position = &cd_audio_starts[2];
    D_80058048 = 1;
    D_80047D0C = 0;
    for (track = 2; track < 26; track++) {
        filename[9] = track + 63;
        current_track = track;
        if (CdSearchFile(&file, filename) == 0) {
            return;
        }
        D_80058048++;
        *position = file.pos;
        cd_audio_starts[track].track = current_track;
        CdIntToPos(CdPosToInt(&file.pos) + ((file.size + 2047) >> 11),
                   &cd_audio_ends[track]);
        position++;
    }
}

// FUNCTION: SCUS_943.58:0x80017044
void func_80017044(int track)
{
    CdControlF(0x16, &cd_audio_starts[track].minute);
}

// FUNCTION: SCUS_943.58:0x80017074
void func_80017074(int track, int mode)
{
    int index;
    int first;
    int second;
    int temporary;
    short *source;
    int *destination;
    unsigned char parameter[8];

    if (track <= D_80058048) {
        CdReadyCallback(func_80017470);
        parameter[0] = 4;
        CdControl(14, parameter, 0);
        D_80050684 = 0;
        if (track == 0) {
            mode = 5;
            index = 0;
            destination = D_80050640;
            source = D_80047CF8;
            do {
                *destination++ = *source++;
                index++;
            } while (index < 10);
            index = 0;
            do {
                index++;
                first = rand() % 10;
                second = rand() % 10;
                temporary = D_80050640[first];
                D_80050640[first] = D_80050640[second];
                D_80050640[second] = temporary;
            } while (index < 100);
            track = D_80050640[0];
        }
        D_80050678 = cd_audio_ends[track];
        D_80050678.track = track;
        D_8005067C = CdPosToInt(&D_80050678);
        if (D_80047D0C != 0) {
            D_8005067C -= 75;
        }
        D_80050680 = mode;
        D_80050690 = cd_audio_starts[track];
        D_80050694 = mode;
        CdControlF(3, &cd_audio_starts[track].minute);
        func_80015EC8(-1, -1, -1);
    }
}

// FUNCTION: SCUS_943.58:0x8001728C
void func_8001728C(void)
{
    CdControlF(9, 0);
    D_80050680 = 0;
}

// FUNCTION: SCUS_943.58:0x800172B8
void func_800172B8(void)
{
    int status;
    unsigned char result[8];

    status = CdControl(1, 0, result);
    if (status == 1 && (result[0] & 0x80)) {
        status = CdControl(0x11, 0, result);
        if (status == 1) {
            D_80050690.minute = result[5];
            D_80050690.second = result[6];
            D_80050690.sector = result[7];
            D_80050690.track = result[0];
        } else {
            D_80050690 = cd_audio_starts[D_80050678.track];
        }
        CdControlF(9, 0);
    }
    if (D_80050680 != 6) {
        D_80050694 = D_80050680;
        D_80050680 = 6;
    }
}

// FUNCTION: SCUS_943.58:0x800173C0
void func_800173C0(void)
{
    unsigned char result[8];

    if (D_80050680 == 6) {
        CdControl(1, 0, result);
        if ((result[0] & 0x80) == 0) {
            D_80050680 = D_80050694;
            CdControlF(3, &D_80050690.minute);
        }
    }
}

// FUNCTION: SCUS_943.58:0x8001742C
void func_8001742C(int fade_step)
{
    if (D_80050680 - 1U < 2) {
        D_8005068C = D_80057FB8;
        D_80050688 = fade_step;
        D_80050680 = 3;
    }
}

// FUNCTION: SCUS_943.58:0x8001787C
void func_8001787C(void)
{
    InitCARD(1);
    StartCARD();
    _bu_init();
}

// FUNCTION: SCUS_943.58:0x800178AC
void func_800178AC(void)
{
    StopCARD();
}

// FUNCTION: SCUS_943.58:0x80017A00
void func_80017A00(long *events)
{
    int i;

    EnterCriticalSection();
    for (i = 0; i < 8; i++) {
        CloseEvent(events[i]);
    }
    ExitCriticalSection();
}

// FUNCTION: SCUS_943.58:0x80017A58
int func_80017A58(long *events)
{
    int index;
    long *event;

    do {
        index = 0;
        event = events;
        do {
            if (TestEvent(*event) != 0) {
                return index;
            }
            index++;
            event++;
        } while (index < 4);
    } while (1);
}

// FUNCTION: SCUS_943.58:0x80017AC0
int func_80017AC0(long *events)
{
    int index;
    long *event;

    index = 0;
    event = events;
    do {
        if (TestEvent(*event) != 0) {
            return index;
        }
        index++;
        event++;
    } while (index < 4);
    return -1;
}

// FUNCTION: SCUS_943.58:0x800178CC
void func_800178CC(long *events)
{
    int i;

    EnterCriticalSection();
    events[0] = OpenEvent(0xF4000001, 4, 0x2000, 0);
    events[1] = OpenEvent(0xF4000001, 0x8000, 0x2000, 0);
    events[2] = OpenEvent(0xF4000001, 0x100, 0x2000, 0);
    events[3] = OpenEvent(0xF4000001, 0x2000, 0x2000, 0);
    events[4] = OpenEvent(0xF0000011, 4, 0x2000, 0);
    events[5] = OpenEvent(0xF0000011, 0x8000, 0x2000, 0);
    events[6] = OpenEvent(0xF0000011, 0x100, 0x2000, 0);
    events[7] = OpenEvent(0xF0000011, 0x2000, 0x2000, 0);
    ExitCriticalSection();
    for (i = 0; i < 8; i++) {
        EnableEvent(events[i]);
    }
}

// FUNCTION: SCUS_943.58:0x80017B18
void func_80017B18(long *events)
{
    long event;
    int i;
    long *cursor;

    i = 0;
    cursor = events;
    do {
        event = *cursor;
        cursor++;
        i++;
        TestEvent(event);
    } while (i < 4);
}

// FUNCTION: SCUS_943.58:0x80017B64
int func_80017B64(long *events)
{
    CardResultTable results;
    long event;
    int i;
    long *cursor;
    int index;
    int retries;
    long *flush_cursor;
    int clear_index;
    long *clear_cursor;
    int poll_index;
    long *poll_cursor;

    results = card_result_table;
    i = 0;
    cursor = events;
    do {
        event = *cursor;
        cursor++;
        i++;
        TestEvent(event);
    } while (i < 4);
    retries = 0;
    do {
        _card_info(0);
        do {
            poll_index = 0;
            poll_cursor = events;
            do {
                if (TestEvent(*poll_cursor) != 0) {
                    index = poll_index;
                    goto info_event;
                }
                poll_index++;
                poll_cursor++;
            } while (poll_index < 4);
        } while (1);
info_event:
        if (index == 0) {
            break;
        }
        clear_index = 0;
        if (index == 3) {
            goto clear_flush;
        }
        retries++;
    } while (retries < 16);
    if (index == 3) {
        clear_index = 0;
clear_flush:
        flush_cursor = events + 4;
        do {
            TestEvent(*flush_cursor++);
            clear_index++;
        } while (clear_index < 4);
        retries = 0;
        events += 4;
        do {
            _card_clear(0);
            do {
                clear_index = 0;
                clear_cursor = events;
                do {
                    if (TestEvent(*clear_cursor) != 0) {
                        goto clear_event;
                    }
                    clear_index++;
                    clear_cursor++;
                } while (clear_index < 4);
            } while (1);
clear_event:
            if (clear_index == 0) {
                break;
            }
            retries++;
        } while (retries < 16);
        index = 3;
        if (clear_index != 0) {
            index = 4;
        }
    }
    return results.entries[index];
}

// FUNCTION: SCUS_943.58:0x80017CFC
int func_80017CFC(long *events)
{
    CardLoadResultTable results;
    long event;
    int i;
    long *cursor;
    int index;
    int retries;
    int result_offset;
    long status;

    results = card_load_result_table;
    i = 0;
    cursor = events;
    do {
        event = *cursor;
        cursor++;
        i++;
        TestEvent(event);
    } while (i < 4);
    retries = 0;
    do {
        _card_load(0);
        do {
            index = 0;
            do {
                status = TestEvent(events[index]);
                result_offset = index * sizeof(int);
                if (status != 0) {
                    goto load_event;
                }
                index++;
            } while (index < 4);
        } while (1);
load_event:
        if (index == 0) {
            break;
        }
        retries++;
    } while (retries < 16);
    return *(int *)((char *)&results + result_offset);
}


// FUNCTION: SCUS_943.58:0x80018044
int func_80018044(unsigned char *destination, int mode, int frame_count,
                  unsigned char *palette, unsigned char *frames, char *title)
{
    int i;
    int size;
    int result;
    unsigned char character;
    char *title_cursor;

    result = frame_count + 1;
    size = result * 128;
    for (i = 0; i < size; i++) {
        destination[i] = 0;
    }
    destination[0] = 0x53;
    destination[1] = 0x43;
    destination[2] = frame_count % 4 + 0x10;
    destination[3] = mode;
    title_cursor = title;
    for (i = 0; i < 64; i += 2) {
        character = *title_cursor;
        if (character == 0) {
            break;
        }
        (destination + i)[4] = character;
        (destination + i)[5] = title_cursor[1];
        title_cursor += 2;
    }
    for (i = 0; i < 32; i++) {
        (destination + i)[0x60] = *palette;
        palette++;
    }
    for (i = 0; i < frame_count; i++, destination += 128) {
        mode = 0;
        size = i * 128;
        palette = destination + 128;
        do {
            *palette = frames[size + mode];
            mode++;
            palette++;
        } while (mode < 128);
    }
    return result;
}


// FUNCTION: SCUS_943.58:0x80018150
long func_80018150(char *filename, unsigned long blocks)
{
    long fd;

    fd = open(filename, 1);
    if (fd < 0) {
        fd = open(filename, (blocks << 16) | 0x200);
    }
    if (fd >= 0) {
        close(fd);
    }
    if (fd >= 0) {
        fd = open(filename, 0x8002);
    }
    return fd;
}

// FUNCTION: SCUS_943.58:0x800181D4
unsigned int func_800181D4(unsigned char *data, unsigned int length)
{
    unsigned int value;
    unsigned int left_shift;
    unsigned int right_shift;
    unsigned int index;
    unsigned int checksum;
    /* Preserve the original unused eight-byte stack allocation. */
    unsigned char stack_space[8];

    checksum = 0x6B383658;
    index = 0;
    if (length != 0) {
        do {
            value = *data;
            data++;
            left_shift = index & 0x1F;
            right_shift = 32 - index;
            index++;
            checksum ^= (value << left_shift) |
                        (value << (right_shift & 0x1F));
        } while (index < length);
    }
    return checksum;
}

// FUNCTION: SCUS_943.58:0x80018230
int func_80018230(void)
{
    D_80047D10 = 1;
    D_80047D14 = 0;
    return func_80018808();
}

// FUNCTION: SCUS_943.58:0x80018264
void func_80018264(void)
{
    D_80047D10 = 0;
    D_80047D14 = 0;
}


// FUNCTION: SCUS_943.58:0x80018604
TILE *func_80018604(unsigned long *ordering_table, TILE *tile)
{
    ((PrimitiveTag *)tile)->length = 3;
    tile->code = 0x60;
    tile->w = 320;
    tile->r0 = 0;
    tile->g0 = 0;
    tile->b0 = 0;
    tile->x0 = 0;
    tile->y0 = 0;
    tile->h = 240;
    ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
    return tile + 1;
}

// FUNCTION: SCUS_943.58:0x80017DE8
int func_80017DE8(void)
{
    long events[8];
    int result;

    card_format_open_events(events);
    result = card_format_load_result(events);
    card_format_close_events(events);
    if (result == 1) {
        result = format(card_format_device) - 1;
    } else {
        result = -1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001827C
void func_8001827C(void)
{
    DRAWENV draw;
    DISPENV disp;
    unsigned char packets[4096];
    RECT texture = card_message_texture;
    CardMessageColors colors = card_message_colors;
    unsigned long ordering_table[2];
    unsigned char *packet;
    int result;
    int frames;
    unsigned int previous;
    unsigned int buttons;

    if (D_80047D10 == 0 || D_80047D14 == 0)
        return;
    SetDefDrawEnv(&draw, 0, 0, 320, 240);
    draw.dtd = 0;
    draw.r0 = draw.g0 = draw.b0 = 0;
    draw.isbg = 1;
    draw.r0 = draw.g0 = draw.b0 = 0;
    SetDefDispEnv(&disp, 0, 0, 320, 240);
    PutDrawEnv(&draw);
    PutDispEnv(&disp);
    ClearOTag(ordering_table, 1);
    packet = packets;
    packet = func_80012C30(ordering_table, packet, &texture, 0x733E,
                           176, 192, card_saving_text, &colors.normal, 0);
    func_80018604(ordering_table, (TILE *)packet);
    DrawOTag(ordering_table);
    DrawSync(0);
    SetDispMask(1);
    result = func_80018808();
    ClearOTag(ordering_table, 1);
    packet = packets;
    if (result < 0) {
        switch (result) {
        case -1:
            packet = func_80012C30(ordering_table, packet, &texture, 0x733E,
                                   100, 114, card_missing_text, &colors.error, 0);
            break;
        case -2:
        case -3:
        case -7:
            packet = func_80012C30(ordering_table, packet, &texture, 0x733E,
                                   32, 114, card_changed_text, &colors.error, 0);
            break;
        default:
            packet = func_80012C30(ordering_table, packet, &texture, 0x733E,
                                   112, 114, card_write_error_text, &colors.error, 0);
            break;
        }
        packet = func_80012C30(ordering_table, packet, &texture, 0x733E,
                               108, 138, card_not_saved_text, &colors.error, 0);
        packet = func_80012C30(ordering_table, packet, &texture, 0x733E,
                               104, 162, card_save_off_text, &colors.error, 0);
        frames = 180;
    } else {
        packet = func_80012C30(ordering_table, packet, &texture, 0x733E,
                               160, 192, card_saved_text, &colors.normal, 0);
        frames = 120;
    }
    func_80018604(ordering_table, (TILE *)packet);
    DrawOTag(ordering_table);
    DrawSync(0);
    SetDispMask(1);
    buttons = ~0U;
    while (--frames > 0) {
        previous = buttons;
        buttons = func_8001B320(0, 0);
        if (buttons != (previous & buttons))
            break;
        VSync(0);
    }
}

// FUNCTION: SCUS_943.58:0x80018678
int func_80018678(void)
{
    unsigned char data[128];
    long events[8];
    int result;
    int status;
    int fd;

    result = 0;
    func_800178CC(events);
    status = func_80017B64(events);
    if (status >= 0) {
        status = func_80017CFC(events);
        if (status == 0) {
            fd = open(card_save_filename, 1);
            if (fd >= 0) {
                lseek(fd, 0x200, 0);
                status = read(fd, data, 128);
                if (status == 128) {
                    status = func_80018768(data);
                    result = -4;
                    if (status >= 0) {
                        result = status & 1;
                    }
                } else {
                    result = -6;
                }
                close(fd);
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    } else {
        result = -1;
    }
    func_80017A00(events);
    return result;
}

// FUNCTION: SCUS_943.58:0x80018768
int func_80018768(unsigned char *data)
{
    int result = 0;
    unsigned char *expected = card_save_signature;
    CardSaveHeader *header = (CardSaveHeader *)data;
    unsigned char *cursor = data;

    do {
        if (*cursor != *expected++) {
            return -1;
        }
        cursor++;
    } while ((int)expected < (int)(card_save_signature + 7));
    if (func_800181D4((unsigned char *)&header->data_offset, 16) != header->checksum) {
        return -2;
    }
    if (header->data_offset != 0) {
        result = 1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x80018808
int func_80018808(void)
{
    CardSaveBlock block;
    long events[8];
    int result = 0;
    int status;
    int fd;

    if (D_80047D10 == 0) {
        return 0;
    }
    D_80047D10 = 0;
    func_800178CC(events);
    status = func_80017B64(events);
    if (status == 0) {
        status = func_80017CFC(events);
        if (status == 0) {
            fd = func_80018968(card_save_filename, &block);
            if (fd >= 0) {
                block.header.data_offset = 28;
                func_80018CC0(block.payload);
                ((CardSaveHeaderTail *)block.header.unknown_10)->data_checksum =
                    func_800181D4(block.payload, 0x998);
                block.header.checksum = func_800181D4(
                    (unsigned char *)&block.header.data_offset, 16);
                lseek(fd, 0, 0);
                write(fd, &block, 0x2000);
                if (func_80017A58(events) > 0) {
                    result = -6;
                } else {
                    D_80047D10 = 1;
                    D_80047D14 = 0;
                }
                close(fd);
            } else {
                result = -3;
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    } else {
        result = -1;
        if (status == 1) {
            result = -7;
        }
    }
    func_80017A00(events);
    return result;
}

// FUNCTION: SCUS_943.58:0x80018968
int func_80018968(char *filename, CardSaveBlock *block)
{
    CardSaveTitle title;
    CardSavePalette palette;
    CardSaveFrames frames;
    int fd;
    CardSaveHeader *header;
    int initialize = 0;
    unsigned char *signature = card_save_signature;
    unsigned char *expected;
    unsigned char *output;
    int i;

    title = card_save_title;
    palette = card_save_palette;
    frames = card_save_frames;
    fd = open(filename, 1);
    header = &block->header;
    if (fd >= 0) {
        read(fd, block, 0x2000);
        close(fd);
        for (i = 0; i < 8; i++) {
            if (header->signature[i] != signature[i]) {
                initialize = 1;
            }
        }
    } else {
        fd = open(filename, 0x10200);
        if (fd >= 0) {
            close(fd);
            initialize = 1;
        }
    }
    if (initialize) {
        if (fd < 0) {
            return fd;
        }
        for (i = 0x1fff; i >= 0; i--) {
            ((unsigned char *)block)[i] = 0;
        }
        func_80018044(block->card_header, 1, 3, palette.bytes, frames.bytes, title.text);
        output = header->signature;
        expected = signature;
        do {
            *output = *expected;
            output++;
            expected++;
        } while ((int)output < (int)(header->signature + 8));
        header->data_offset = 0;
        ((CardSaveHeaderTail *)header->unknown_10)->unknown_10 = 0;
        ((CardSaveHeaderTail *)header->unknown_10)->data_checksum = 0;
        ((CardSaveHeaderTail *)header->unknown_10)->unknown_18 = 0;
    }
    if (fd >= 0) {
        fd = open(filename, 0x8002);
    }
    return fd;
}

// FUNCTION: SCUS_943.58:0x80018CC0
void func_80018CC0(unsigned char *data)
{
    CardGamePayload *save = (CardGamePayload *)data;
    int i;

    save->size = 0x998;
    save->settings = card_game_settings;
    save->audio = card_audio_settings;
    save->options = card_game_options;
    for (i = 0; i < 10; i++) {
        /* Preserve the shared base used to address the resident record table. */
        save->records[i] = ((CardGameRecord *)((unsigned char *)&card_game_settings + 0x570))[i];
    }
    for (i = 0; i < 3; i++) {
        save->results[i] = card_game_results[i];
    }
    save->progress = card_game_progress;
    for (i = 0; i < 3; i++) {
        save->entries[i] = card_game_entries[i];
    }
}

// FUNCTION: SCUS_943.58:0x80018F44
int func_80018F44(void)
{
    CardLoadBlock block;
    long events[8];
    int result = 0;
    int status;
    int fd;

    func_800178CC(events);
    status = func_80017B64(events);
    if (status >= 0) {
        status = func_80017CFC(events);
        if (status == 0) {
            fd = open(card_load_filename, 1);
            if (fd >= 0) {
                lseek(fd, 0x200, 0);
                if (read(fd, &block, 0xA80) == 0xA80) {
                    status = func_80019058(&block.header);
                    if (status >= 0 && (status & 1) != 0) {
                        result = func_80019154(&block.header, &block.payload) == 0;
                    } else {
                        result = -4;
                    }
                } else {
                    result = -6;
                }
                close(fd);
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    } else {
        result = -1;
    }
    func_80017A00(events);
    D_80047D10 = result > 0;
    return result;
}

// FUNCTION: SCUS_943.58:0x80019058
int func_80019058(CardSaveHeader *input)
{
    int result = 0;
    unsigned char *signature = card_load_signature;
    unsigned char *expected = signature;
    CardSaveHeader *header = input;
    CardGamePayload *payload = (CardGamePayload *)((unsigned char *)header + header->data_offset);
    int version;

    do {
        if (*(unsigned char *)input != *expected++) {
            return -1;
        }
        /* Walk the serialized signature one byte at a time. */
        input = (CardSaveHeader *)((unsigned char *)input + 1);
    } while ((int)expected < (int)(signature + 7));
    version = header->signature[7];
    if (version != signature[7]) {
        D_80045370 = version;
        if (version <= 0) {
            D_80045370 = 1;
        }
    }
    if (func_800181D4((unsigned char *)&header->data_offset, 16) != header->checksum) {
        return -2;
    }
    if (header->data_offset != 0) {
        result = 0x10000;
        if (func_800181D4((unsigned char *)payload, 0x998) ==
            ((CardSaveHeaderTail *)header->unknown_10)->data_checksum) {
            result = 1;
        }
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x80019154
int func_80019154(CardSaveHeader *header, CardGamePayload *payload)
{
    int i;

    if (payload->size != 0x998) {
        return -1;
    }
    if (func_800181D4((unsigned char *)payload, 0x998) !=
        ((CardSaveHeaderTail *)header->unknown_10)->data_checksum) {
        return -2;
    }
    card_game_settings = payload->settings;
    card_audio_settings = payload->audio;
    card_game_options = payload->options;
    for (i = 0; i < 10; i++) {
        ((CardGameRecord *)((unsigned char *)&card_game_settings + 0x570))[i] = payload->records[i];
    }
    for (i = 0; i < 3; i++) {
        card_game_results[i] = payload->results[i];
    }
    card_game_progress = payload->progress;
    for (i = 0; i < 3; i++) {
        card_game_entries[i] = payload->entries[i];
    }
    return 0;
}

// FUNCTION: SCUS_943.58:0x80019428
int func_80019428(void)
{
    CardExtraLoadBlock block;
    long events[8];
    int result = 0;
    int status;
    int fd;

    func_800178CC(events);
    status = func_80017B64(events);
    if (status >= 0) {
        status = func_80017CFC(events);
        if (status == 0) {
            fd = open(card_extra_load_filename, 1);
            if (fd >= 0) {
                lseek(fd, 0x200, 0);
                if (read(fd, &block, 0xA80) == 0xA80) {
                    status = func_80019530(&block.header);
                    if (status >= 0 && (status & 2) != 0) {
                        result = func_800195F8(&block.header, &block.extra) == 0;
                    } else {
                        result = -4;
                    }
                } else {
                    result = -6;
                }
                close(fd);
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    } else {
        result = -1;
    }
    func_80017A00(events);
    return result;
}

// FUNCTION: SCUS_943.58:0x80019530
int func_80019530(CardSaveHeader *input)
{
    int result = 0;
    unsigned char *signature = card_extra_load_signature;
    unsigned char *expected = signature;
    CardSaveHeader *header = input;
    CardExtraPayload *payload = (CardExtraPayload *)((unsigned char *)header +
        ((CardSaveHeaderTail *)header->unknown_10)->unknown_10);

    do {
        if (*(unsigned char *)input != *expected++) {
            return -1;
        }
        input = (CardSaveHeader *)((unsigned char *)input + 1);
    } while ((int)expected < (int)(signature + 8));
    if (func_800181D4((unsigned char *)&header->data_offset, 16) != header->checksum) {
        return -2;
    }
    if (((CardSaveHeaderTail *)header->unknown_10)->unknown_10 != 0) {
        result = 0x20000;
        if (func_800181D4((unsigned char *)payload, 0xC4) ==
            ((CardSaveHeaderTail *)header->unknown_10)->unknown_18) {
            result = 2;
        }
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x800195F8
int func_800195F8(CardSaveHeader *header, CardExtraPayload *payload)
{
    volatile int *selected;
    int row;
    int column;
    int offset;
    int mode;
    unsigned short *destination;
    unsigned short *output;
    volatile unsigned short *source;
    volatile unsigned short *values;
    volatile unsigned short *cursor;

    if (payload->size != 0xC4) {
        return -1;
    }
    if (func_800181D4((unsigned char *)payload, 0xC4) !=
        ((CardSaveHeaderTail *)header->unknown_10)->unknown_18) {
        return -2;
    }
    selected = &card_extra_selected_record;
    *selected = payload->selected_record;
    card_extra_setting_5 = ((volatile unsigned short *)payload)[3 + 5];
    card_extra_setting_6 = ((volatile unsigned short *)payload)[3 + 6];
    card_extra_setting_0 = ((volatile unsigned short *)payload)[3 + 0];
    row = 0;
    card_extra_setting_1 = ((volatile unsigned short *)payload)[3 + 1];
    cursor = (volatile unsigned short *)payload;
    card_extra_setting_2 = cursor[3 + 2];
    offset = 0;
    card_extra_setting_3 = cursor[3 + 3];
    card_extra_setting_4 = cursor[3 + 4];
    values = cursor;
    destination = (unsigned short *)((unsigned char *)selected + 0xA0);
    do {
        column = 0;
        output = destination;
        *(unsigned short *)((unsigned char *)&card_extra_record_value + offset) = values[10];
        source = cursor + 18;
        do {
            *output = *source++;
            column++;
            output++;
        } while (column < 10);
        cursor += 10;
        destination += 84;
        offset += 168;
        row++;
        values++;
    } while (row < 8);
    mode = *(short *)&card_extra_setting_5;
    if (mode == 0) {
        mode = 9;
    } else {
        mode = 10;
    }
    card_extra_mode = mode;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80019748
int func_80019748(unsigned int slot, CardGhostPayload *data, unsigned int length)
{
    long events[8];
    CardGhostFilename filename;
    CardGhostSaveBlock *block;
    unsigned char *payload;
    int result = 0;
    int status;
    int fd;

    filename = card_ghost_filename;
    if (slot >= 2) {
        return -6;
    }
    filename.text[22] = slot + '1';
    block = func_8001F1A0(0x4000);
    func_800178CC(events);
    status = func_80017B64(events);
    if (status >= 0) {
        status = func_80017CFC(events);
        if (status == 0) {
            fd = func_80019920(filename.text, block, slot, data->title_index);
            if (fd >= 0) {
                payload = block->payload;
                block->data_offset = 24;
                block->data_size = length;
                func_8001A3DC(payload, data, length);
                block->data_checksum = func_800181D4(payload, length);
                block->checksum = func_800181D4((unsigned char *)&block->data_offset, 12);
                lseek(fd, 0, 0);
                write(fd, block, 0x4000);
                func_80017A58(events);
                close(fd);
            } else {
                result = -3;
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    } else {
        result = -1;
    }
    func_80017A00(events);
    func_8001F378(block);
    return result;
}

// FUNCTION: SCUS_943.58:0x80019920
int func_80019920(char *filename, CardGhostSaveBlock *block,
                  unsigned int slot, int title_index)
{
    CardSaveTitle title;
    CardSavePalette palette_0;
    CardGhostFrame frame_0;
    CardSavePalette palette_1;
    CardGhostFrame frame_1;
    CardSavePalette palette_2;
    CardGhostFrame frame_2;
    CardSavePalette palette_3;
    CardGhostFrame frame_3;
    CardSavePalette palette_4;
    CardGhostFrame frame_4;
    CardSavePalette palette_5;
    CardGhostFrame frame_5;
    CardSavePalette palette_6;
    CardGhostFrame frame_6;
    CardGhostAssetPointers frames;
    CardGhostAssetPointers palettes;
    CardGhostAssetPointers temporary;
    int fd;
    int available = 1;
    unsigned char *output;
    int i;
    unsigned char *expected;
    CardGhostHeader *header;

    title = card_ghost_title;
    palette_0 = card_ghost_palette_0;
    frame_0 = card_ghost_frame_0;
    palette_1 = card_ghost_palette_1;
    frame_1 = card_ghost_frame_1;
    palette_2 = card_ghost_palette_2;
    frame_2 = card_ghost_frame_2;
    palette_3 = card_ghost_palette_3;
    frame_3 = card_ghost_frame_3;
    palette_4 = card_ghost_palette_4;
    frame_4 = card_ghost_frame_4;
    palette_5 = card_ghost_palette_5;
    frame_5 = card_ghost_frame_5;
    palette_6 = card_ghost_palette_6;
    frame_6 = card_ghost_frame_6;
    palettes.entries[0] = frame_0.bytes;
    palettes.entries[1] = frame_1.bytes;
    palettes.entries[2] = frame_2.bytes;
    palettes.entries[3] = frame_3.bytes;
    palettes.entries[4] = frame_4.bytes;
    palettes.entries[5] = frame_5.bytes;
    palettes.entries[6] = frame_6.bytes;
    frames = palettes;
    temporary.entries[0] = palette_0.bytes;
    temporary.entries[1] = palette_1.bytes;
    temporary.entries[2] = palette_2.bytes;
    temporary.entries[3] = palette_3.bytes;
    temporary.entries[4] = palette_4.bytes;
    temporary.entries[5] = palette_5.bytes;
    temporary.entries[6] = palette_6.bytes;
    palettes = temporary;
    title.text[59] = slot + 'P';
    fd = open(filename, 1);
    if (fd < 0) {
        fd = open(filename, 0x20200);
        if (fd < 0) {
            goto unavailable;
        }
    }
    close(fd);
    goto opened;
unavailable:
    available = 0;
opened:
    if (available) {
        fd = open(filename, 0x8002);
    }
    for (i = 0x1FFF; i >= 0; i--) {
        ((unsigned char *)block)[i] = 0;
    }
    func_80018044((unsigned char *)block, 2, 1, palettes.entries[title_index],
                  frames.entries[title_index], title.text);
    header = (CardGhostHeader *)block->signature;
    output = header->signature;
    expected = card_ghost_signature;
    do {
        *output = *expected;
        output++;
        expected++;
    } while ((int)output < (int)(header->signature + 8));
    header->data_offset = 0;
    header->data_size = 0;
    header->data_checksum = 0;
    return fd;
}

// FUNCTION: SCUS_943.58:0x8001A3DC
void func_8001A3DC(void *destination, void *source, unsigned int length)
{
    unsigned char scratch[8];
    unsigned char *output = destination;
    unsigned char *input = source;
    unsigned int copied = 0;
    unsigned char value;

    if (length != 0) {
        do {
            value = *input;
            input++;
            copied++;
            *output = value;
            output++;
        } while (copied < length);
    }
}

// FUNCTION: SCUS_943.58:0x8001A410
unsigned short func_8001A410(unsigned int *data)
{
    int status;
    int slot;
    unsigned short result;
    long events[8];

    result = 0;

    func_800178CC(events);
    status = func_80017B64(events);
    if (status >= 0) {
        status = func_80017CFC(events);
        if (status == 0) {
            for (slot = 0; slot < 2; slot++) {
                if (func_8001A4D4(slot, data + slot * 4) == 0) {
                    result |= 1 << slot;
                }
            }
        } else {
            result = 0xFFFA;
            if (status == 1) {
                result = 0xFFFE;
            }
        }
    } else {
        result = 0xFFFF;
    }
    func_80017A00(events);
    return result & 0xFFFF;
}

// FUNCTION: SCUS_943.58:0x8001A4D4
int func_8001A4D4(int slot, unsigned int *data)
{
    CardGhostReadWindow block;
    CardGhostFilename filename;
    int result;
    int fd;

    filename = card_ghost_read_filename;
    result = -1;
    filename.text[22] = slot + '1';
    fd = open(filename.text, 1);
    if (fd >= 0) {
        lseek(fd, 0x100, 0);
        if (read(fd, &block, 0x80) == 0x80) {
            if (func_8001A608(&block.header, 0) == 0) {
                result = 0;
                *(CardGhostSummary *)data = *(CardGhostSummary *)
                    ((unsigned char *)&block + block.header.data_offset);
            }
        }
        close(fd);
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001A6B8
int func_8001A6B8(int slot, unsigned char *destination)
{
    CardGhostFilename filename;
    long events[8];
    CardGhostHeader *block;
    int status;
    int result;
    int fd;

    filename = card_ghost_read_filename;
    block = func_8001F1A0(0x3F00);
    func_800178CC(events);
    filename.text[22] = slot + '1';
    status = func_80017B64(events);
    if (status >= 0) {
        status = func_80017CFC(events);
        if (status == 0) {
            fd = open(filename.text, 1);
            if (fd >= 0) {
                lseek(fd, 0x100, 0);
                if (read(fd, block, 0x3F00) == 0x3F00) {
                    status = card_ghost_read_validate(block);
                    if (status == 0) {
                        unsigned int i = 0;
                        CardGhostHeader *header = block;
                        unsigned char *source = (unsigned char *)header + header->data_offset;
                        while (i < header->data_size) {
                            *destination = *source;
                            source++;
                            i++;
                            destination++;
                        }
                        result = 1;
                    } else {
                        result = -4;
                    }
                } else {
                    result = -6;
                }
                close(fd);
            } else {
                result = -6;
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    } else {
        result = -1;
    }
    func_80017A00(events);
    return result;
}

// FUNCTION: SCUS_943.58:0x8001A900
int func_8001A900(unsigned int slot, short selected_record,
                  unsigned short *values, unsigned char *data)
{
    long events[8];
    CardGhostFilename filename;
    CardBoardSaveBlock *block;
    int result;
    int status;
    int fd;

    filename = card_board_filename;
    if (slot >= 7) {
        return -6;
    }
    filename.text[22] = slot + '1';
    block = func_8001F1A0(0x4000);
    func_800178CC(events);
    status = func_80017B64(events);
    if (status >= 0) {
        status = func_80017CFC(events);
        if (status == 0) {
            fd = func_8001AAD0(filename.text, block, slot);
            if (fd >= 0) {
                block->record.selected_record = selected_record;
                func_8001ADC8(&block->record, values, data);
                block->record.checksum = func_800181D4(
                    (unsigned char *)block->record.values, 0x2200);
                lseek(fd, 0, 0);
                write(fd, block, 0x4000);
                result = -(unsigned int)(func_80017A58(events) > 0) & -6;
                close(fd);
            } else {
                result = -3;
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    } else {
        result = -1;
    }
    func_80017A00(events);
    func_8001F378(block);
    return result;
}

// FUNCTION: SCUS_943.58:0x8001AAD0
int func_8001AAD0(char *filename, CardBoardSaveBlock *block, unsigned int slot)
{
    CardSaveTitle title;
    CardSavePalette palette;
    CardSaveFrames frames;
    int fd;
    int available = 1;
    unsigned char *output;
    unsigned char *expected;
    CardBoardRecord *record;
    unsigned char *end;
    unsigned char *clear_cursor;

    title = card_board_title;
    palette = card_board_palette;
    frames = card_board_frames;
    if ((int)slot > 0) {
        title.text[62] = 0x82;
        title.text[63] = slot + 'P';
    }
    fd = open(filename, 1);
    if (fd < 0) {
        fd = open(filename, 0x20200);
        if (fd < 0) {
            goto unavailable;
        }
    }
    close(fd);
    goto opened;
unavailable:
    available = 0;
opened:
    if (available) {
        fd = open(filename, 0x8002);
    }
    clear_cursor = (unsigned char *)block;
    end = (unsigned char *)block + 0x2280;
    do {
        *clear_cursor = 0;
        clear_cursor++;
    } while (clear_cursor < end);
    func_80018044((unsigned char *)block, 2, 1, palette.bytes, frames.bytes, title.text);
    record = &block->record;
    output = record->signature;
    expected = card_board_signature;
    do {
        *output = *expected;
        output++;
        expected++;
    } while ((int)output < (int)(record->signature + 8));
    record->selected_record = 0;
    record->checksum = 0;
    return fd;
}

// FUNCTION: SCUS_943.58:0x8001ADC8
void func_8001ADC8(CardBoardRecord *record, unsigned short *values, unsigned char *data)
{
    int i;

    for (i = 0; i < 256; i++) {
        record->values[i] = values[i];
    }
    for (i = 0; i < 8192; i++) {
        record->data[i] = data[i];
    }
}

// FUNCTION: SCUS_943.58:0x8001AE14
unsigned int func_8001AE14(short *results)
{
    int value;
    int status;
    unsigned int slot;
    int result;
    long events[8];

    result = 0;
    func_800178CC(events);
    status = func_80017B64(events);
    if (status >= 0) {
        status = func_80017CFC(events);
        if (status == 0) {
            for (slot = 0; (int)slot < 7; slot++) {
                value = (short)func_8001AEE0(slot);
                if (value >= 0) {
                    result |= 1 << slot;
                }
                results[slot] = value;
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    } else {
        result = -1;
    }
    func_80017A00(events);
    return result;
}

// FUNCTION: SCUS_943.58:0x8001AFD0
int func_8001AFD0(int slot, unsigned short *values, unsigned char *data)
{
    long events[8];
    CardGhostFilename filename;
    CardBoardRecord *record;
    int status;
    int result;
    int fd;
    int i;

    filename = card_board_read_filename;
    record = func_8001F1A0(0x4000);
    filename.text[22] = slot + '1';
    func_800178CC(events);
    status = func_80017B64(events);
    if (status >= 0) {
        status = func_80017CFC(events);
        if (status == 0) {
            fd = open(filename.text, 1);
            if (fd >= 0) {
                lseek(fd, 0x200, 0);
                if (read(fd, record, 0x2280) == 0x2280) {
                    if (func_8001B1AC(record) == 0) {
                        CardBoardRecord *source = record;
                        result = source->selected_record;
                        for (i = 0; i < 256; i++) {
                            values[i] = source->values[i];
                        }
                        for (i = 0; i < 8192; i++) {
                            data[i] = source->data[i];
                        }
                    } else {
                        result = -4;
                    }
                } else {
                    result = -6;
                }
                close(fd);
            } else {
                result = -5;
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    } else {
        result = -1;
    }
    func_80017A00(events);
    return result;
}

// FUNCTION: SCUS_943.58:0x8001B1AC
int func_8001B1AC(CardBoardRecord *record)
{
    unsigned char *expected = card_board_read_signature;
    CardBoardRecord *header = record;

    do {
        if (*(unsigned char *)record != *expected) {
            return -1;
        }
        expected++;
        record = (CardBoardRecord *)((unsigned char *)record + 1);
    } while ((int)expected < (int)(card_board_read_signature + 8));
    return -(unsigned int)(func_800181D4((unsigned char *)header->values, 0x2200) !=
                            header->checksum) & -2;
}

// FUNCTION: SCUS_943.58:0x8001B228
void func_8001B228(void)
{
    int i = 0;

    do {
        pad_send_buffers[0][i] = 0;
        pad_send_buffers[1][i] = 0;
        i++;
    } while (i < 34);
    card_game_options.values[0] = card_game_options.values[1] = 128;
    card_game_options.values[2] = card_game_options.values[6] = 24;
    card_game_options.values[3] = card_game_options.values[7] = 96;
    card_game_options.values[8] = card_game_options.values[4] = card_game_options.values[5] = 128;
    card_game_options.values[9] = 8;
    card_game_options.values[10] = 100;
    card_game_options.values[11] = 8;
    card_game_options.values[12] = 200;
    InitPAD(pad_receive_buffers[0], 34, pad_receive_buffers[1], 34);
    SendPAD(pad_send_buffers[0], 34, pad_send_buffers[1], 34);
    StartPAD();
}

// FUNCTION: SCUS_943.58:0x8001B320
unsigned int func_8001B320(int port, unsigned char *state)
{
    unsigned int buttons;
    unsigned int original;

    if (pad_receive_buffers[port][0] == 0) {
        if (state != 0)
            state[4] = pad_receive_buffers[port][1];
        if (pad_receive_buffers[port][1] == 0x41 ||
            pad_receive_buffers[port][1] == 0x53 ||
            pad_receive_buffers[port][1] == 0x73) {
            buttons = ~(pad_receive_buffers[port][2] << 8 |
                        pad_receive_buffers[port][3]) & 0xffff;
        } else {
            buttons = 0;
        }
        switch (pad_receive_buffers[port][1]) {
        case 0x53:
            original = buttons;
            if (state != 0) {
                state[0] = pad_receive_buffers[port][4];
                state[1] = pad_receive_buffers[port][5];
                state[2] = pad_receive_buffers[port][6];
                state[3] = pad_receive_buffers[port][7];
            }
            buttons &= 0xff61;
            buttons |= (original & 4) << 5;
            buttons |= (original & 10) << 1;
            buttons |= (original & 0x10) >> 1;
            original &= 0x80;
            original >>= 6;
            buttons |= original;
            break;
        case 0x73:
            if (state != 0) {
                state[0] = pad_receive_buffers[port][4];
                state[1] = pad_receive_buffers[port][5];
                state[2] = pad_receive_buffers[port][6];
                state[3] = pad_receive_buffers[port][7];
            }
            break;
        case 0x12:
            if (state != 0) {
                state[0] = pad_receive_buffers[port][4];
                state[1] = pad_receive_buffers[port][5];
                state[2] = ~pad_receive_buffers[port][2];
                state[3] = ~pad_receive_buffers[port][3];
                buttons &= ~3;
            }
            break;
        case 0x41:
        default:
            if (state != 0) {
                state[0] = 0;
                state[1] = 0;
                state[2] = 0;
                state[3] = 0;
            }
            break;
        }
    } else {
        buttons = 0xffff0000;
        if (state != 0) {
            state[0] = 0;
            state[1] = 0;
            state[2] = 0;
            state[3] = 0;
            state[4] = 0;
        }
    }
    return buttons;
}

// FUNCTION: SCUS_943.58:0x8001B5B4
int func_8001B5B4(int port, int countdown)
{
    int previous;

    previous = (&D_80047D18)[port];
    (&D_80047D18)[port] = countdown;
    return previous;
}

// FUNCTION: SCUS_943.58:0x8001B9A4
void func_8001B9A4(void)
{
    D_80050698 = -1;
    D_8005069C = -1;
    D_800506B0 = 500000;
    D_800506B4 = 500000;
    AddCOMB();
    EnterCriticalSection();
    D_80050698 = open(sio_filename, 1);
    D_8005069C = open(sio_filename, 2);
    ExitCriticalSection();
    _comb_control(1, 3, 0x1FA400);
    _comb_control(1, 4, 8);
    _comb_control(4, 0, (unsigned int)func_8001C068);
    func_8001BF08();
}

// FUNCTION: SCUS_943.58:0x8001BAFC
unsigned char func_8001BAFC(unsigned char length, unsigned char *data, unsigned char status)
{
    unsigned char result = 0;
    unsigned char *send;
    unsigned char *destination;
    unsigned char *input;
    unsigned char *source;
    unsigned char *status_byte;
    int i;

    if (D_8005AB5C >= 3)
        goto inactive;
    if (D_8005AB5C <= 0)
        goto inactive;
    {
        input = data;
        send = D_800506A0;
        do {
            if ((int)send < (int)(D_800506A0 + length))
                *send = *input;
            else
                *send = 0;
            send++;
            input++;
        } while ((int)send < (int)(D_800506A0 + 8));
        status_byte = &D_800506A7;
        *status_byte = status;
        D_800506B0 = 500000;
        D_800506B4 = 500000;
        if (D_8005AB5C == 1) {
            write(D_8005069C, status_byte - 7, 8);
            if (D_8005AB5C != -1)
                read(D_80050698, D_800506A8, 8);
        } else {
            read(D_80050698, D_800506A8, 8);
            if (D_8005AB5C != -1)
                write(D_8005069C, status_byte - 7, 8);
        }
        for (i = 0; i < length; i++)
            data[i] = D_800506A8[i];
        result = D_800506AF;
        goto done;
    }
inactive:
    {
        if (length != 0) {
            source = data;
            destination = (unsigned char *)(length + (int)data);
            do {
                *source++ = 0;
            } while ((int)source < (int)destination);
        }
    }
done:
    return result;
}

// FUNCTION: SCUS_943.58:0x8001BCB4
unsigned char func_8001BCB4(int countdown, unsigned char value)
{
    int i;
    unsigned char *cursor;
    unsigned char *status_byte;

    if (countdown < 0)
        countdown = 5000000;
    i = 7;
    cursor = &D_800506A7;
    do {
        *cursor = value;
        i--;
        cursor--;
    } while (i >= 0);
    status_byte = &D_800506A7;
    *status_byte = 0xdd;
    D_800506B0 = countdown;
    D_800506B4 = countdown;
    if (D_8005AB5C >= 3)
        goto inactive;
    if (D_8005AB5C <= 0)
        goto inactive;
    if (D_8005AB5C == 1) {
        write(D_8005069C, status_byte - 7, 8);
        if (D_8005AB5C != -1)
            read(D_80050698, D_800506A8, 8);
    } else {
        read(D_80050698, D_800506A8, 8);
        if (D_8005AB5C != -1)
            write(D_8005069C, status_byte - 7, 8);
    }
    value = D_800506A8[0];
    goto done;
inactive:
    value = 0;
done:
    return value;
}

// FUNCTION: SCUS_943.58:0x8001BF08
void func_8001BF08(void)
{
    D_8005AB5C = 0;
    _comb_control(2, 0, 0);
    _comb_control(1, 1, 3);
}

// FUNCTION: SCUS_943.58:0x8001BF48
int func_8001BF48(int countdown)
{
    int result = -1;
    int remaining = countdown;

    while (remaining > 0) {
        if ((_comb_control(0, 0, 0) & 0x180) == 0x80) {
            _comb_control(1, 1, 0);
            _comb_control(1, 1, 0);
            _comb_control(5, 0, 0);
            SetDispMask(1);
            VSync(0);
            D_8005AB5C = 1;
            result = 0;
            break;
        }
        remaining--;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001BFFC
int func_8001BFFC(void)
{
    unsigned int status;

    do {
        status = _comb_control(0, 0, 0);
    } while ((status & 0x100) != 0);
    _comb_control(1, 1, 0);
    _comb_control(5, 0, 0);
    SetDispMask(1);
    VSync(0);
    D_8005AB5C = 2;
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001C068
int func_8001C068(int event)
{
    int keepGoing = 1;

    if (event == 1) {
        if (--D_800506B0 == 0) {
            D_8005AB5C = -1;
            keepGoing = 0;
        }
    } else if (event == 2) {
        if (--D_800506B4 == 0) {
            D_8005AB5C = -1;
            keepGoing = 0;
        }
    }
    return keepGoing;
}

// FUNCTION: SCUS_943.58:0x8001C0D4
void func_8001C0D4(unsigned int *words)
{
    int remaining = 15;

    words += 15;
    do {
        *words = 0;
        remaining--;
        words--;
    } while (remaining >= 0);
}

// FUNCTION: SCUS_943.58:0x8001C0F4
int func_8001C0F4(int *state, int enabled)
{
    int remaining = 15;
    int *cursor = state + 15;

    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    state[0] = 0;
    state[1] = 0;
    if (enabled != 0) {
        state[2] = -1;
    } else {
        state[2] = 0;
    }
    return 3;
}

// FUNCTION: SCUS_943.58:0x8001C130
int func_8001C130(FileLoadState *state, short mode)
{
    int remaining = 15;
    unsigned int *cursor = (unsigned int *)state + 15;

    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    state->active = 1;
    func_80013B60(0x5B, 0, 0, 0x104);
    func_80013B60(0x5C, 0, (int)&state->file_5c, 1);
    func_80013B60(0x13, 0, (int)&state->file_13, 1);
    func_80013B60(0x14, 0, (int)&state->file_14, 1);
    state->mode = mode;
    func_80013B60(0x17, 0, (int)&state->file_17, 1);
    func_80013B60(0x18, 0, (int)&state->file_18, 1);
    return 6;
}

// FUNCTION: SCUS_943.58:0x8001C208
int func_8001C208(ModeAssetLoadState *state, short selection)
{
    ModeAssetFileIndices file_indices;
    int remaining;
    unsigned int *cursor;
    int file_index;
    int *mode;

    file_indices = mode_asset_file_indices;
    remaining = 15;
    cursor = (unsigned int *)state + 15;
    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    state->active = 2;
    state->flags = 0x4000;
    mode = &D_800570E0;
    if (*mode == 0) {
        D_800570DC = card_extra_selected_record;
    }
    func_80013B60(0x5D, 0, 0, 0x104);
    file_index = 0x5E;
    if (D_800570EA != 0 && *mode != 0) {
        file_index = 0x5F;
    }
    func_80013B60(file_index, 0, (int)&state->base_asset, 1);
    switch (D_800570E0) {
    case 0:
        func_80013B60(file_indices.entries[D_800570DC], 0, (int)&state->mode_asset, 1);
        goto done;
    case 2:
    case 3:
    case 4:
        file_index = 0x60;
        break;
    case 7:
        file_index = 0x62;
        break;
    case 8:
        file_index = 0x63;
        break;
    case 5:
        file_index = 0x61;
        break;
    default:
        goto done;
    }
    func_80013B60(file_index, 0, (int)&state->mode_asset, 1);
done:
    state->selection = selection;
    return 6;
}

// FUNCTION: SCUS_943.58:0x8001C3C4
int func_8001C3C4(AssetLoadState *state, short *selection)
{
    AssetFileIndices tables[4];
    int remaining;
    unsigned int *cursor;

    tables[0] = asset_file_indices_0;
    tables[1] = asset_file_indices_1;
    tables[2] = asset_file_indices_2;
    tables[3] = asset_file_indices_3;
    remaining = 15;
    cursor = (unsigned int *)state + 15;
    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    state->active = 13;
    func_80013B60(0x6E, 0, 0, 0x104);
    func_80013B60(0x6F, 0, (int)&state->assets[0], 1);
    func_80013B60(tables[0].entries[*(short *)&card_extra_setting_0], 0, (int)&state->assets[1], 1);
    func_80013B60(tables[1].entries[selection[0]], 0, (int)&state->assets[2], 1);
    func_80013B60(tables[2].entries[selection[1]], 0, (int)&state->assets[3], 1);
    func_80013B60(tables[3].entries[selection[2]], 0, (int)&state->assets[4], 1);
    func_80013B60(0x3E, 0, (int)&state->assets[5], 1);
    func_80013B60(0x3F, 0, (int)&state->assets[6], 1);
    return 6;
}

// FUNCTION: SCUS_943.58:0x8001C628
int func_8001C628(File56LoadState *state)
{
    int remaining = 15;
    unsigned int *cursor = (unsigned int *)state + 15;

    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    state->active = 3;
    state->unknown_04 = 0;
    func_80013B60(0x56, 0, (int)&state->file_56, 1);
    return 3;
}

// FUNCTION: SCUS_943.58:0x8001C67C
void func_8001C67C(unsigned int *state, int mode)
{
    int remaining;
    unsigned int *cursor;

    if (D_800570E0 == 6) {
        card_extra_setting_0 = 0;
        card_extra_setting_1 = 0;
        card_extra_setting_2 = 0;
        card_extra_setting_3 = 0;
        card_extra_setting_4 = 0;
    }
    remaining = 15;
    cursor = state + 15;
    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    func_8001C6EC(state, mode);
}

// FUNCTION: SCUS_943.58:0x8001C6EC
int func_8001C6EC(unsigned int *state, int mode)
{
    short indices[16];
    short *selection = (short *)&card_extra_setting_0;
    int *selected = (int *)(selection + 40);
    int result;
    int alternate;
    int flag;
    CourseProgressRecord *progress;
    int count;
    unsigned short initial;
    int i;
    int sum;
    short *record;
    short *cursor;
    short *limit_base;
    short *limits;
    short *thresholds;

    *(ModeAssetFileIndices *)indices = course_selection_indices;
    result = 6;
    flag = *(short *)&card_extra_setting_5;
    initial = *selected;
    *(int *)&((CourseLoadState *)state)->unknown_00[1] = 4;
    alternate = (unsigned int)flag > 0;
    switch (D_800570E0) {
    case 0:
        selected[1] = 0;

        sum = 0;
        do {
            progress = (CourseProgressRecord *)&card_extra_record_value + sum;
            i = 0;

            progress->selection = selection[1];

            do {
                progress->player_index[i] = -1;
                ((CoursePlayerProgress *)progress)[i].flag_06 = 0;
                ((CoursePlayerProgress *)progress)[i].flag_28 = 0;

                i++;
                progress->unknown_8e = 0;
                progress->unknown_90 = 0;
            } while (i < 2);
            if (*selected == 0) {
                selected[2] = 7;
                for (i = 9; i >= 0; i--)
                    progress->history[i] = -1;
            }
            sum++;

        } while (sum < 8);
        i = indices[*selected] + 10;
        switch (*selected) {
        case 1: selection[10] = 16; break;
        case 6: selection[10] = 17; break;
        default: selection[10] = i; break;
        }
        func_8001CC14((CourseLoadState *)state, selection, *selected, mode);
        result = 7;
        selection[10] = i;
        ((CourseLoadState *)state)->unknown_00[0] = 5;
        ((CourseLoadState *)state)->unknown_00[1] = 0x6ba70;
        break;
    case 1:
        selection[10] = initial;
        func_8001CC14((CourseLoadState *)state, selection, *selected, mode);
        result = 7;
        ((CourseLoadState *)state)->unknown_00[0] = 6;
        ((CourseLoadState *)state)->unknown_00[1] = 0x5ca70;
        break;
    case 5:
        func_8001D5C8((CourseLoadState *)state, selection, selection[10]);
        ((CourseLoadState *)state)->unknown_00[0] = 9;
        ((CourseLoadState *)state)->unknown_00[1] = 0x4000;
        break;
    case 6:
        func_8001D5C8((CourseLoadState *)state, selection, selection[10]);
        ((CourseLoadState *)state)->unknown_00[0] = 10;
        ((CourseLoadState *)state)->unknown_00[1] = 0x4000;
        break;
    case 7:
        func_8001D5C8((CourseLoadState *)state, selection, selection[10]);
        ((CourseLoadState *)state)->unknown_00[0] = 11;
        ((CourseLoadState *)state)->unknown_00[1] = 0xbe00;
        break;
    case 8:
        func_8001D5C8((CourseLoadState *)state, selection, selection[10]);
        ((CourseLoadState *)state)->unknown_00[0] = 12;
        ((CourseLoadState *)state)->unknown_00[1] = 0x4000;
        break;
    case 4:
        ((unsigned int *)state)[11] = 0;
        func_8001D0EC((CourseLoadState *)state, selection);
        if ((unsigned int)(D_8005AB5C - 1) < 2) {
            ((CourseLoadState *)state)->unknown_00[0] = 8;
        } else {
            *(int *)(selection + 12) = 2;
            ((CourseLoadState *)state)->unknown_00[0] = 7;
        }
        ((CourseLoadState *)state)->unknown_00[1] = 0x4000;
        break;
    case 3:
        ((unsigned int *)state)[11] = 0;
        func_8001D0EC((CourseLoadState *)state, selection);
        ((CourseLoadState *)state)->unknown_00[0] = 4;
        ((CourseLoadState *)state)->unknown_00[1] = 0xbe00;
        break;
    default:
        ((CourseLoadState *)state)->unknown_00[1] = 0x4000;
        ((CourseLoadState *)state)->unknown_00[0] = 7;
        ((unsigned int *)state)[11] = mode;
        i = func_8001D8B4((SelectionRecord *)(0x801f1e00 - ((CourseLoadState *)state)->unknown_00[1]));
        switch (mode) {
        case 1:
            *(SelectionSettings *)selection = *(SelectionSettings *)(selection + 5);
            selection[10] = i;
            break;
        case 2:
            ((unsigned int *)state)[11] = ~func_8001D968();
            *(SelectionSettings *)(selection + 5) = *(SelectionSettings *)selection;
            break;
        }
        func_8001D0EC((CourseLoadState *)state, selection);
        break;
    }
    if (((CourseLoadState *)state)->unknown_00[0] != 8)
        func_8001BF08();
    sum = 0;
    if ((unsigned int)*(int *)(selection + 12) < 2) {
        record = (short *)((char *)selected + (selection[0] * 0xa8 + 12));
        i = 0;
        if (*selected > 0) {
            thresholds = &course_score_thresholds;
            count = *selected;
            do {
                if (record[0x4a + i] >= 0)
                    sum += thresholds[record[0x4a + i]];
                i++;
            } while (i < count);
        }
        limit_base = &course_score_limits;
        limits = (short *)((char *)limit_base + alternate * 20);
        i = limits[*selected];
        D_80058090.index = *selected;
        D_80058090.value_0c = sum;
        D_80058090.value_08 = i;
        D_80058090.value_10 = selected[2];
        i -= sum;
        cursor = &D_80010CD6;
        for (sum = 0; sum < 7; sum++, cursor++) {
            if (*cursor < i) {
                i = sum;
                break;
            }
        }
        if (sum >= 7)
            i = -1;
        D_80058090.value_14 = i;
        if (*(int *)(selection + 12) == 0)
            D_80058090.variant = 0;
        else
            D_80058090.variant = 1;
    }
    return result;
}
// FUNCTION: SCUS_943.58:0x8001CC14
void func_8001CC14(CourseLoadState *state, short *selection, int course, int mode)
{
    CourseAssetPaths board_paths;
    CourseAssetPaths paths;
    CourseAssetPaths loading_paths;
    CourseFileIndices file_indices;
    CourseAltFileIndices alt_file_indices;
    int variant_file;
    int alternate_file;
    int other_alternate_file;
    int data_file;
    int data_index;
    int board_file;
    int index;
    int variant;
    int base_file;
    int width;
    int height;
    int buffer_size;
    int selected_file;
    RECT board_rect;
    RECT rect;
    RECT *save_rect;
    u_long *saved;
    CourseImageData *images;

    data_index = selection[10];
    variant = selection[2] * 3 + selection[3];
    index = selection[0];
    board_paths = course_board_paths;
    paths = course_paths;
    loading_paths = course_loading_paths;
    file_indices = course_file_indices;
    alt_file_indices = course_alt_file_indices;
    alternate_file = course + 0x12D;
    other_alternate_file = course + 0x137;
    board_rect = course_board_rect;
    rect = course_rect;
    data_file = data_index + 0xEF;
    base_file = variant + 0xB4;
    variant_file = index * 9 + base_file;
    board_file = course_file_variants[index] * 4 + 0xE8;
    height = rect.h;
    width = rect.w;
    height *= 2;
    buffer_size = width * height;
    saved = func_8001F1A0(buffer_size * 2);
    if (mode >= 0) {
        if (mode < 2) goto board;
    }
    goto alternate;
board:
    {
        save_rect = &board_rect;
        StoreImage(save_rect, saved);
        DrawSync(0);
        func_8001EB28(board_paths.entries[course]);
        func_8001EB28(course_board_effect_path);
        func_8001EB28(course_effect_path);
        LoadImage(save_rect, saved);
        DrawSync(0);
    }
    goto restored;
alternate:
    {
        save_rect = &rect;
        StoreImage(save_rect, saved);
        DrawSync(0);
        func_8001EB28(paths.entries[course]);
        LoadImage(save_rect, saved);
        DrawSync(0);
        func_80013B60(0x90, 0, 0, 0x104);
    }
restored:
    func_8001F378(saved);
    state->workspace = (char *)0x80195394;
    func_80013B60(data_file, 0, (int)&state->course_data, 1);
    switch (mode) {
    case 0:
        func_80013B60(board_file, state->workspace, 0, 1);
    case 1:
        func_80013B60(file_indices.entries[index], 0, (int)&state->geometry, 1);
        state->images = (CourseImageData *)(state->workspace - 0xF000);
        func_8001E8E0(loading_paths.entries[course], state->images);
        if (mode == 1) {
            DrawSync(0);
            images = state->images;
            func_8001EC78((unsigned int *)images + images->image_offset_1);
            func_8001EC78((unsigned int *)images + images->image_offset_2);
            DrawSync(0);
        }
        break;
    case 2:
        func_80013B60(alt_file_indices.entries[index], 0, (int)&state->geometry, 1);
        selected_file = alternate_file;
        if (*(short *)&card_extra_setting_5 != 0) {
            selected_file = other_alternate_file;
        }
        func_80013B60(selected_file, 0, (int)&state->alternate_data, 1);
        break;
    }
    func_80013B60(variant_file, 0, (int)&state->variant_data, 1);
    func_80013B60(0xE4, 0, (int)&state->common_data, 1);
    if (mode == 2) {
        func_80013B60(0x91, 0, (int)&state->extra_data, 1);
    }
}

// FUNCTION: SCUS_943.58:0x8001D0EC

void func_8001D0EC(CourseLoadState *state, short *selection)

{
  int player;
  int second_player;
  unsigned int side;
  int file;
  int course;
  int first;
  int second;
  int file_index;
  int table_contribution;
  PlayerFileIndices files;
  PlayerAltFileIndices alt_files;
  int random_file;
  int remainder;
  int course_file;
  int alternate_file;
  int global_file;
  int first_variant, second_variant;
  int first_category, first_detail, second_category, second_detail;
  int first_base, second_base;
  int first_variant_file;
  int second_variant_file;

  course = (int)selection[10];
  first = (int)*selection;
  first_category = selection[2];
  first_detail = selection[3];
  second = (int)selection[5];
  second_category = selection[7];
  second_detail = selection[8];
  files = player_file_indices;
  alt_files = player_alt_file_indices;
  /* Preserve the matching compiler's allocation of the two variant calculations. */
  do {
    do {
      first_variant = first_category * 3 + first_detail;
    } while (0);
  } while (0);
  second_variant = second_category + second_category;
  second_variant += second_category;
  second_variant += second_detail;
  do {
    first_base = first * 9;
  } while (0);
  do {
    first_variant += 0xb4;
  } while (0);
  first_base += first_variant;
  /* Equivalent paths keep the second calculation ahead of the spill copies. */
  if (first_base != 0) {
    second_base = second * 9;
    do {
      second_variant += 0xb4;
    } while (0);
    second_base += second_variant;
  } else {
    second_base = second * 9;
    do {
      second_variant += 0xb4;
    } while (0);
    second_base += second_variant;
  }
  first_variant_file = first_base;
  second_variant_file = second_base;
  course_file = course + 0xef;
  alternate_file = course + 0x11b;
  global_file = course + 0x101;
  /* The random choice is retained even when mode 3 overrides its file. */
  side = (unsigned int)rand();
  table_contribution = course_file_variants[first] * 4;
  player = (int)side;
  if (player < 0) {
    player += 3;
  }
  remainder = (int)side - (player >> 2) * 4;
  remainder += 0xe5;
  random_file = table_contribution + remainder;
  if (*(int *)(selection + 12) == 3 && (course == 0 || course == 9))
    file_index = course == 0 ? 0x125 : 0x126;
  else
    file_index = global_file;
  func_80013B60(file_index,(char *)0x0,0,0x104);
  func_80013B60(0x129,(char *)0x0,0,0x104);
  if (*(int *)(selection + 0xc) == 3) {
    func_80013B60(alternate_file,(char *)0x0,(int)&((PlayerAssetLoadState *)state)->course_data,1);
    if (first < 5) {
      file = alt_files.entries[first];
    }
    else {
      file = files.entries[first];
    }
    func_80013B60(file,(char *)0x0,(int)&((PlayerAssetLoadState *)state)->player_data[0],1);
    if (second < 5) {
      file = alt_files.entries[second] + 5;
    }
    else {
      file = files.entries[second] + 7;
    }
    func_80013B60(file,(char *)0x0,(int)&((PlayerAssetLoadState *)state)->player_data[1],1);
    file = 0xee;
  }
  else {
    func_80013B60(course_file,(char *)0x0,(int)&((PlayerAssetLoadState *)state)->course_data,1);
    func_80013B60(files.entries[first],(char *)0x0,(int)&((PlayerAssetLoadState *)state)->player_data[0],1);
    func_80013B60(files.entries[second] + 7,(char *)0x0,(int)&((PlayerAssetLoadState *)state)->player_data[1],1);
    file = random_file;
  }
  func_80013B60(file,(char *)0x0,(int)&((PlayerAssetLoadState *)state)->variant_data,1);
  func_80013B60(0xed,(char *)0x0,(int)&((PlayerAssetLoadState *)state)->extra_data,1);
  file = D_8005AB5C;
  side = 0;
  if (1 < (unsigned int)file) {
    side = (unsigned int)(file != 3);
  }
  switch (first) {
  case 4: func_80013B60(side + 0xd8, 0, (int)&((PlayerAssetLoadState *)state)->player_variants[0], 1); break;
  case 5: func_80013B60(side + 0xda, 0, (int)&((PlayerAssetLoadState *)state)->player_variants[0], 1); break;
  case 6: func_80013B60(side + 0xdc, 0, (int)&((PlayerAssetLoadState *)state)->player_variants[0], 1); break;
  default:
    file = first_variant_file;
    if (((PlayerAssetLoadState *)state)->mode < 2 && D_800570EA != 0) {
      player = side == 0 ? first : second;
      switch (player) {
      case 2: {
        short *variant_selection = selection;
        variant_selection += side * 5;
        file = variant_selection[2] + 0xde;
        break;
      }
      case 3: {
        short *variant_selection = selection;
        variant_selection += side * 5;
        file = variant_selection[2] + 0xe1;
        break;
      }
      }
    }
    func_80013B60(file, 0, (int)&((PlayerAssetLoadState *)state)->player_variants[0], 1);
    break;
  }
  side = D_8005AB5C != 2;
  switch (second) {
  case 4: func_80013B60(side + 0xd8, 0, (int)&((PlayerAssetLoadState *)state)->player_variants[1], 1); break;
  case 5: func_80013B60(side + 0xda, 0, (int)&((PlayerAssetLoadState *)state)->player_variants[1], 1); break;
  case 6: func_80013B60(side + 0xdc, 0, (int)&((PlayerAssetLoadState *)state)->player_variants[1], 1); break;
  default:
    file = second_variant_file;
    if (((PlayerAssetLoadState *)state)->mode < 2 && D_800570EA != 0) {
      second_player = side == 0 ? first : second;
      switch (second_player) {
      case 2: {
        short *variant_selection = selection;
        variant_selection += side * 5;
        file = variant_selection[2] + 0xde;
        break;
      }
      case 3: {
        short *variant_selection = selection;
        variant_selection += side * 5;
        file = variant_selection[2] + 0xe1;
        break;
      }
      }
    }
    func_80013B60(file, 0, (int)&((PlayerAssetLoadState *)state)->player_variants[1], 1);
    break;
  }
  func_80013B60(0xe4,(char *)0x0,(int)&((PlayerAssetLoadState *)state)->common_data,1);
  return;
}

// FUNCTION: SCUS_943.58:0x8001D8B4
unsigned int func_8001D8B4(SelectionRecord *record)
{
    short *settings = D_800570D2;
    short category = record->category;
    short index = record->index;
    unsigned int result = -1;
    short quotient;
    short derived;

    if (record->active != 0) {
        record->acknowledged = 1;
        result = record->result;
        settings[0] = category;
        D_800570D4.low = index;
        D_800570D6 = 0;
        D_800570D8.low = 0;
        if (category < 5) {
            quotient = index / 4;
            if ((short)(index % 4) == 3) {
                derived = quotient + 0x12;
            } else {
                derived = quotient * 6;
            }
        } else {
            derived = category + 0x10;
        }
        settings[4] = derived;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001D968
int func_8001D968(void)
{
    short *settings = (short *)&card_extra_setting_0;
    int loaded[2];
    short category;
    short index;
    short quotient;
    short derived;
    short previous;

    if (func_8001E968(demo_paths[demo_index], (SelectionRecord **)loaded, 0) > 0) {
        D_800570DC = *(unsigned char *)(loaded[0] + 9);
        category = *(short *)(loaded[0] + 10);
        settings[0] = category;
        index = *(short *)(loaded[0] + 12);
        card_extra_setting_2 = 0;
        card_extra_setting_3 = 0;
        card_extra_setting_1 = index;
        if (category < 5) {
            quotient = index / 4;
            if ((short)(index % 4) == 3) {
                derived = quotient + 0x12;
            } else {
                derived = quotient * 6;
            }
        } else {
            derived = category + 0x10;
        }
        settings[4] = derived;
    }
    previous = demo_index;
    demo_index = (demo_index + 1) % 3;
    return previous;
}

// FUNCTION: SCUS_943.58:0x8001DA98
int func_8001DA98(unsigned int *records, unsigned int value)
{
    int result = -1;
    int index;

    for (index = 0; index < 3; index++, records += 3) {
        if (value < *records) {
            result = index;
            break;
        }
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001DAD4
int func_8001DAD4(unsigned int *records, unsigned int value)
{
    int result = -1;
    int index;

    for (index = 0; index < 3; index++, records += 3) {
        if (*records < value) {
            result = index;
            break;
        }
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001DB10
void func_8001DB10(unsigned long *ordering_table, unsigned char *packet,
                   TriangleImage *image, int x, int y, int group_index,
                   int scale, CVECTOR *color)
{
    CVECTOR default_color;
    TriangleImageGroup *group;
    char *face_base;
    TriangleImageFace *face;
    TriangleImageFace *faces;
    DVECTOR *vertices;
    POLY_F3 *primitive;
    int index;
    int first;

    default_color = D_80011258;
    if (color == 0)
        color = &default_color;
    group = (TriangleImageGroup *)((char *)image + 12);
    group += group_index;
    face_base = (char *)image + image->faces_offset;
    vertices = (DVECTOR *)((char *)image + image->vertices_offset);
    first = group->first_triangle;
    index = 0;
    if (index < group->triangle_count) {
        faces = (TriangleImageFace *)(first * 6 + (int)face_base);
        do {
            face = &faces[index];
            primitive = (POLY_F3 *)packet;
            packet += sizeof(POLY_F3);
            ((PrimitiveTag *)primitive)->length = 4;
            primitive->code = 0x20;
            primitive->x0 = x + ((vertices[face->vertex0].vx * scale) >> 12);
            primitive->y0 = y + ((vertices[face->vertex0].vy * scale) >> 12);
            primitive->x1 = x + ((vertices[face->vertex1].vx * scale) >> 12);
            primitive->y1 = y + ((vertices[face->vertex1].vy * scale) >> 12);
            primitive->x2 = x + ((vertices[face->vertex2].vx * scale) >> 12);
            primitive->y2 = y + ((vertices[face->vertex2].vy * scale) >> 12);
            primitive->r0 = color->r;
            primitive->g0 = color->g;
            primitive->b0 = color->b;
            primitive->code |= 2;
            ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
        } while (++index < group->triangle_count);
    }
    /* Keep this block: it preserves the packet cursor allocation. */
    do {
        func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x20);
    } while (0);
}

// FUNCTION: SCUS_943.58:0x8001DD60
void func_8001DD60(unsigned long *ordering_table, TILE_16 *tile, int row,
                   int column, CVECTOR *color)
{
    ((PrimitiveTag *)tile)->length = 2;
    tile->code = 0x78;
    tile->x0 = column * 16 + 120;
    tile->y0 = (row + 1) * 22 + 60;
    tile->r0 = color->r;
    tile->g0 = color->g;
    tile->b0 = color->b;
    tile->code |= 2;
    ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
    func_80012B6C(ordering_table, (DR_TPAGE *)(tile + 1), 0x20);
}

// FUNCTION: SCUS_943.58:0x8001DE20
void func_8001DE20(unsigned long *ordering_table, SPRT *sprite, int x, int y,
                   int offset_x, int offset_y)
{
    BackgroundTextures textures;
    int row;
    int column;
    textures = D_8001125C;
    for (row = 0; row < 5; row++) {
        for (column = 0; column < 4; column++) {
            /* Legacy calls pass promoted coordinates; the callee stores halfwords. */
            sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                      func_80012950)(ordering_table, sprite, column * 64 - 32 + x + offset_x,
                                    row * 48 + offset_y, &textures.entries[0], 128);
        }
    }
    sprite = (SPRT *)func_80012B6C(ordering_table, (DR_TPAGE *)sprite, 0x16);
    for (row = 0; row < 5; row++) {
        for (column = 0; column < 2; column++) {
            sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                      func_80012950)(ordering_table, sprite, column * 64 + 224 + offset_x,
                                    row * 48 + y + offset_y, &textures.entries[1], 128);
        }
    }
    func_80012B6C(ordering_table, (DR_TPAGE *)sprite, 0x16);
}

// FUNCTION: SCUS_943.58:0x8001DFCC
unsigned char *func_8001DFCC(unsigned long *ordering_table, unsigned char *packet,
                            short x, short y, short width, int height, int border,
                            CVECTOR *color, unsigned int shade, unsigned int flags)
{
    LINE_F4 *light = (LINE_F4 *)packet;
    LINE_F4 *dark;
    LINE_F2 *bottom;
    LINE_F2 *top;
    POLY_G4 *fill;
    DR_TPAGE *mode;
    short upper;
    short fill_height;
    unsigned long command;
    unsigned int draw_mode;

    packet += sizeof(LINE_F4);
    dark = (LINE_F4 *)packet;
    packet += sizeof(LINE_F4);
    bottom = (LINE_F2 *)packet;
    packet += sizeof(LINE_F2);
    top = (LINE_F2 *)packet;
    packet += sizeof(LINE_F2);

    ((PrimitiveTag *)light)->length = 6;
    light->code = 0x4C;
    light->pad = 0x55555555;
    ((PrimitiveTag *)dark)->length = 6;
    dark->code = 0x4C;
    dark->pad = 0x55555555;
    ((PrimitiveTag *)bottom)->length = 3;
    bottom->code = 0x40;
    ((PrimitiveTag *)top)->length = 3;
    top->code = 0x40;

    light->x0 = light->x1 = bottom->x0 = x - 4;
    light->x2 = dark->x0 = bottom->x1 = light->x1 + 2;
    upper = y - border;
    light->y2 = light->y3 = top->y0 = upper;
    light->y1 = dark->y3 = top->y1 = upper + 2;
    dark->x2 = dark->x3 = top->x1 = x + width + 4;
    light->x3 = dark->x1 = top->x0 = x + width + 2;
    dark->y0 = dark->y1 = bottom->y1 = y + height + border;
    light->y0 = dark->y2 = bottom->y0 = dark->y1 - 2;
    light->r0 = light->g0 = light->b0 = (shade * 255) >> 7;
    dark->r0 = dark->g0 = dark->b0 = (shade * 5) >> 2;
    bottom->r0 = bottom->g0 = bottom->b0 = (shade * 13) >> 3;
    top->r0 = top->g0 = top->b0 = (shade * 13) >> 3;

    ((PrimitiveTag *)bottom)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)bottom;
    ((PrimitiveTag *)top)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)top;
    ((PrimitiveTag *)light)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)light;
    ((PrimitiveTag *)dark)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)dark;

    width += 4;
    fill_height = height + border * 2 + 1;
    fill = (POLY_G4 *)packet;
    packet += sizeof(POLY_G4);
    fill->x0 = x - 3;
    fill->y0 = upper + 1;
    fill->x1 = x + width;
    fill->y1 = upper + 1;
    fill->x2 = x - 3;
    fill->y2 = upper + fill_height;
    fill->x3 = x + width;
    fill->y3 = upper + fill_height;
    /* Copy the packed CVECTOR word, including its command byte. */
    *(unsigned long *)&fill->r0 = *(unsigned long *)&fill->r3 = *(unsigned long *)color;
    fill->r0 = fill->r3 = (color->r * shade) >> 7;
    fill->g0 = fill->g3 = (color->g * shade) >> 7;
    fill->b0 = fill->b3 = (color->b * shade) >> 7;
    fill->r1 = fill->r2 = (color->r * shade) >> 8;
    fill->g1 = fill->g2 = (color->g * shade) >> 8;
    fill->b1 = fill->b2 = (color->b * shade) >> 8;
    ((PrimitiveTag *)fill)->length = 8;
    fill->code = 0x38;
    if (flags & 0x80) {
        fill->code = 0x3A;
    }
    ((PrimitiveTag *)fill)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)fill;

    mode = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)mode)->length = 1;
    if (GetGraphType() == 1 || GetGraphType() == 2) {
        command = 0xE1000800;
    } else {
        command = 0xE1000200;
    }
    draw_mode = (flags & 3) << 5;
    draw_mode |= command;
    mode->code[0] = draw_mode;
    mode->tag = (mode->tag & 0xFF000000) | (*ordering_table & 0xFFFFFF);
    *ordering_table = (*ordering_table & 0xFF000000) | ((unsigned long)mode & 0xFFFFFF);
    return packet;
}

// FUNCTION: SCUS_943.58:0x8001E414
void func_8001E414(void)
{
    int i;

    D_80058000 = 0;
    for (i = 0; i < 2; i++) {
        D_80058004[i][0] = 0;
        D_80058004[i][1] = 0;
        D_80058004[i][2] = 0;
        D_80058004[i][3] = 0;
    }
}

// FUNCTION: SCUS_943.58:0x8001E468
void func_8001E468(int bank, int category, int row)
{
    int (*counters)[4];

    if (bank == 0) {
        counters = D_80057FE0;
        D_80057FDC++;
    } else {
        counters = D_80058004;
        D_80058000++;
    }
    if (row >= 0) {
        switch (category) {
        case 0:
            counters[row][0]++;
            break;
        case 1:
            counters[row][1]++;
            break;
        case 2:
            counters[row][2]++;
            break;
        case 3:
            counters[row][3]++;
            break;
        }
    }
}

// FUNCTION: SCUS_943.58:0x8001E560
void func_8001E560(char *name, void *buffer)
{
    int i;

    for (i = 0; i < 256; i++, name++) {
        D_80058D10[i] = *name;
        if (*name == '\0') {
            break;
        }
    }
    D_80058C40 = buffer;
    D_8005AB54 = 0;
}

// FUNCTION: SCUS_943.58:0x8001E5AC
int func_8001E5AC(int page)
{
    char filename[256];
    char *src;
    char *dst;
    int number;

    if ((unsigned int)D_8005AB54 >= 1000) {
        return 1;
    }

    src = D_80058D10;
    dst = filename;
    while (*src != '\0') {
        *dst++ = *src++;
    }

    number = D_8005AB54;
    dst[2] = '0' + number % 10;
    number /= 10;
    dst[1] = '0' + number % 10;
    number /= 10;
    dst[0] = '0' + number;
    dst[3] = '.';
    dst[4] = 'b';
    dst[5] = 'm';
    dst[6] = 'p';
    dst[7] = '\0';

    DrawSync(0);
    func_8001E6F4(filename, 0, page << 8, 320, 240, D_80058C40);
    D_8005AB54++;
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001E6F4
int func_8001E6F4(char *filename, int x, int y, int width, int height, void *buffer)
{
    BmpHeaderBuffer *header;
    RECT rect;
    unsigned short *pixels;
    char *row;
    int fd;
    int i;
    int line;

    fd = PCcreat(filename, 1);
    if (fd < 0) {
        return -1;
    }

    header = buffer;
    header->signature[0] = 'B';
    header->signature[1] = 'M';
    header->file_size = width * 3 * height + 54;
    header->reserved1 = 0;
    header->reserved2 = 0;
    header->pixel_offset = 54;
    header->info_size = 40;
    header->width = width;
    header->height = height;
    header->planes = 1;
    header->bits_per_pixel = 24;
    header->compression = 0;
    header->image_size = 0;
    header->x_pixels_per_meter = 0;
    header->y_pixels_per_meter = 0;
    header->colors_used = 0;
    header->important_colors = 0;
    PCread(fd, header->signature, 54);

    pixels = buffer;
    row = (char *)(pixels + 1024);
    rect.x = x;
    rect.w = width;
    rect.h = 1;
    DrawSync(0);
    for (line = height - 1; line >= 0; line--) {
        rect.y = y + line;
        StoreImage(&rect, buffer);
        DrawSync(0);
        for (i = 0; i < width; i++) {
            row[i * 3 + 2] = (pixels[i] << 3) & 0xf8;
            row[i * 3 + 1] = (pixels[i] >> 2) & 0xf8;
            row[i * 3] = (pixels[i] >> 7) & 0xf8;
        }
        PCread(fd, row, width * 3);
    }
    func_80044830(fd);
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001E8C0
void func_8001E8C0(void)
{
    CdInit();
}

// FUNCTION: SCUS_943.58:0x8001E968
int func_8001E968(char *filename, SelectionRecord **destination, int allocator)
{
    CdlFILE file;
    unsigned char result[8];
    SelectionRecord *buffer;
    int allocation_size;

    if (CdSearchFile(&file, filename) == 0) {
        return -1;
    }
    allocation_size = (file.size + 0x7FF) & ~0x7FF;
    if (allocator != 0) {
        buffer = func_8001F28C(allocation_size);
    } else {
        buffer = func_8001F1A0(allocation_size);
    }
    *destination = buffer;
    if (buffer == 0) {
        return -1;
    }
    do {
        while (CdControlB(2, (unsigned char *)&file.pos, 0) == 0) {
        }
        CdRead(allocation_size / 2048, (unsigned long *)buffer, 0x80);
    } while (CdReadSync(0, result) != 0);
    func_8001F4A8(buffer, file.size);
    return file.size;
}

// FUNCTION: SCUS_943.58:0x8001EA54
void *func_8001EA54(char *filename, void *destination, int sector_offset, int sector_count)
{
    CdlFILE file;
    unsigned char result[8];
    CdlLOC position;
    unsigned long *buffer;

    if (destination == 0) {
        buffer = func_8001F1A0(sector_count << 11);
        if (buffer == 0) {
            return 0;
        }
    } else {
        buffer = destination;
    }
    if (CdSearchFile(&file, filename) == 0) {
        return 0;
    }
    CdIntToPos(CdPosToInt(&file.pos) + sector_offset, &position);
    do {
        while (CdControlB(2, (unsigned char *)&position, 0) == 0) {
        }
        CdRead(sector_count, buffer, 0x80);
    } while (CdReadSync(0, result) != 0);
    return buffer;
}

// FUNCTION: SCUS_943.58:0x8001EB28
int func_8001EB28(char *path)
{
    SelectionRecord *buffer;
    int result;

    if (func_8001E968(path, &buffer, 0) < 0) {
        return -1;
    }
    result = func_8001EEE0(buffer);
    DrawSync(0);
    func_8001F378(buffer);
    if (result == 0) {
        return -1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001EB94
void func_8001EB94(int texture_x, int texture_y, int clut_x, short clut_y)
{
    D_8005AB28 = (texture_x % 64) * 4;
    D_8005AB30 = texture_y % 256;
    D_80058F68 = (clut_y << 6) | ((clut_x >> 4) & 0x3F);
    D_8005A7B0 = ((texture_y & 0x100) >> 4) | ((texture_x & 0x3C0) >> 6);
    D_8005AB22 = 0x80;
    D_8005AB21 = 0x80;
    D_8005AB20 = 0x80;
    D_80058B14 = 320;
    D_80058B16 = 240;
    D_8005802C = 0;
}

// FUNCTION: SCUS_943.58:0x8001EC50
void func_8001EC50(short width, short height)
{
    D_80058B14 = width;
    D_80058B16 = height;
}

// FUNCTION: SCUS_943.58:0x8001EC68
void func_8001EC68(int value)
{
    D_8005802C = value;
}

// FUNCTION: SCUS_943.58:0x8001EC78
int func_8001EC78(void *data)
{
    int uploaded = 0;
    RECT rect;
    unsigned long flags;

    data += 4;
    flags = *((unsigned long *)data)++;

    if (flags & 8) {
        data += 4;
        rect.x = *((unsigned short *)data)++;
        rect.y = *((unsigned short *)data)++;
        rect.w = *((unsigned short *)data)++;
        rect.h = *((unsigned short *)data)++;
        LoadImage(&rect, (unsigned long *)data);
        uploaded = 2;
        data += rect.h * rect.w * 2;
    }
    data += 4;
    rect.x = *((unsigned short *)data)++;
    rect.y = *((unsigned short *)data)++;
    rect.w = *((unsigned short *)data)++;
    rect.h = *((unsigned short *)data)++;
    if (rect.w > 0 && rect.h > 0) {
        LoadImage(&rect, (unsigned long *)data);
        uploaded++;
    }
    return uploaded;
}

// FUNCTION: SCUS_943.58:0x8001ED74
int func_8001ED74(void *data, int clut_x, int clut_y, int image_x, int image_y)
{
    int uploaded = 0;
    RECT rect;
    unsigned long flags;

    data += 4;
    flags = *((unsigned long *)data)++;
    if (flags & 8) {
        data += 4;
        rect.x = *((unsigned short *)data)++;
        rect.y = *((unsigned short *)data)++;
        rect.w = *((unsigned short *)data)++;
        rect.h = *((unsigned short *)data)++;
        rect.x = clut_x >= 0 ? clut_x : rect.x;
        rect.y = clut_y >= 0 ? clut_y : rect.y;
        LoadImage(&rect, (unsigned long *)data);
        uploaded += 2;
        data += rect.h * rect.w * 2;
    }
    data += 4;
    rect.x = *((unsigned short *)data)++;
    rect.y = *((unsigned short *)data)++;
    rect.w = *((unsigned short *)data)++;
    rect.h = *((unsigned short *)data)++;
    rect.x = image_x >= 0 ? image_x : rect.x;
    rect.y = image_y >= 0 ? image_y : rect.y;
    if (rect.w > 0 && rect.h > 0) {
        LoadImage(&rect, (unsigned long *)data);
        uploaded++;
    }
    return uploaded;
}

// FUNCTION: SCUS_943.58:0x8001EEE0
int func_8001EEE0(void *data)
{
    int uploaded = 0;
    RECT clut;
    RECT image;

    data += 4;
    clut.x = *((unsigned short *)data)++;
    clut.y = *((unsigned short *)data)++;
    clut.w = *((unsigned short *)data)++;
    clut.h = *((unsigned short *)data)++;
    image.x = *((unsigned short *)data)++;
    image.y = *((unsigned short *)data)++;
    image.w = *((unsigned short *)data)++;
    image.h = *((unsigned short *)data)++;
    if (clut.w > 0 && clut.h > 0) {
        LoadImage(&clut, (unsigned long *)data);
        uploaded = 2;
        data += clut.w * clut.h * 2;
    }
    if (image.w > 0 && image.h > 0) {
        LoadImage(&image, (unsigned long *)data);
        uploaded++;
    }
    if (uploaded == 0) {
        return -1;
    }
    return uploaded;
}

// FUNCTION: SCUS_943.58:0x8001EFE4
int func_8001EFE4(void *data, int clut_x, int clut_y, int image_x, int image_y)
{
    int uploaded = 0;
    RECT clut;
    RECT image;

    data += 4;
    clut.x = *((unsigned short *)data)++;
    clut.y = *((unsigned short *)data)++;
    clut.w = *((unsigned short *)data)++;
    clut.h = *((unsigned short *)data)++;
    image.x = *((unsigned short *)data)++;
    image.y = *((unsigned short *)data)++;
    image.w = *((unsigned short *)data)++;
    image.h = *((unsigned short *)data)++;
    clut.x = clut_x >= 0 ? clut_x : clut.x;
    clut.y = clut_y >= 0 ? clut_y : clut.y;
    image.x = image_x >= 0 ? image_x : image.x;
    image.y = image_y >= 0 ? image_y : image.y;
    if (clut.w > 0 && clut.h > 0) {
        LoadImage(&clut, (unsigned long *)data);
        uploaded += 2;
        data += clut.w * clut.h * 2;
    }
    if (image.w > 0 && image.h > 0) {
        LoadImage(&image, (unsigned long *)data);
        uploaded++;
    }
    if (uploaded == 0) {
        return -1;
    }
    return uploaded;
}

// FUNCTION: SCUS_943.58:0x8001F150
void func_8001F150(char *heap_start, char *heap_end)
{
    HeapBlock *block;
    unsigned int size;

    heap_start += 15;
    heap_start = (char *)((unsigned int)heap_start & ~15U);
    block = (HeapBlock *)heap_start;
    heap_end = (char *)((unsigned int)heap_end & ~15U);
    D_8005A7C0 = heap_end;
    size = (unsigned int)heap_end - (unsigned int)block - 16;
    D_8005AB1C = block;
    D_80058F7C = block;
    block->previous = 0;
    block->next = 0;
    block->size = size;
    block->allocated = 0;
    D_80058C14 = 0;
}

// FUNCTION: SCUS_943.58:0x8001F1A0
void *func_8001F1A0(unsigned int size)
{
    HeapBlock *block = D_80058F7C;
    HeapBlock *remainder;

    size = (size + 15) & ~15U;
    for (;;) {
        HeapBlock *next;

        if (!block->allocated && block->size >= size) {
            break;
        }
        next = block->next;
        if (!next) {
            BREAK_1_7();
            return 0;
        }
        block = next;
    }

    if (size + sizeof(HeapBlock) < block->size) {
        remainder = (HeapBlock *)((char *)block + size + sizeof(HeapBlock));
        remainder->previous = block;
        remainder->next = block->next;
        remainder->size = block->size - size - sizeof(HeapBlock);
        remainder->allocated = 0;
        block->next = remainder;
        block->size = size;
        if (remainder->next == 0) {
            D_8005AB1C = remainder;
        } else {
            remainder->next->previous = remainder;
        }
    }
    block->allocated = 1;
    D_80058C14++;
    return block + 1;
}

// FUNCTION: SCUS_943.58:0x8001F28C
void *func_8001F28C(unsigned int size)
{
    HeapBlock *block = D_8005AB1C;
    HeapBlock *previous;

    size = (size + 15) & ~15U;
    do {
        if (block->allocated == 0 && block->size >= size) {
            goto found;
        }
        previous = block->previous;
        if (previous == 0) {
            BREAK_1_7();
            return 0;
        }
        block = previous;
    } while (1);

found:
    if (size + sizeof(HeapBlock) < block->size) {
        previous = block;
        block = (HeapBlock *)((char *)block + (block->size - size));
        block->previous = previous;
        block->next = previous->next;
        block->size = size;
        previous->next = block;
        previous->allocated = 0;
        previous->size = previous->size - size - sizeof(HeapBlock);
        if (block->next == 0) {
            D_8005AB1C = block;
        } else {
            block->next->previous = block;
        }
    }
    block->allocated = 1;
    D_80058C14++;
    return block + 1;
}

// FUNCTION: SCUS_943.58:0x8001F378
int func_8001F378(void *allocation)
{
    HeapBlock *previous;
    HeapBlock *next;
    HeapBlock *block;

    if (allocation == 0) {
        return -1;
    }
    previous = ((HeapBlock *)allocation)[-1].previous;
    next = ((HeapBlock *)allocation)[-1].next;
    block = (HeapBlock *)allocation - 1;
    if (previous != 0 && previous->allocated == 0) {
        if (next != 0 && next->allocated == 0) {
            previous->next = next->next;
            previous->size += 32 + (block->size + next->size);
            if (next->next != 0) {
                next->next->previous = previous;
            } else {
                D_8005AB1C = previous;
            }
        } else {
            previous->next = next;
            previous->size += 16 + block->size;
            if (next != 0) {
                next->previous = previous;
            } else {
                D_8005AB1C = previous;
            }
        }
        previous->allocated = 0;
    } else {
        if (next != 0 && next->allocated == 0) {
            block->next = next->next;
            block->size += 16 + next->size;
            if (next->next != 0) {
                next->next->previous = block;
            } else {
                D_8005AB1C = block;
            }
        }
        block->allocated = 0;
    }
    D_80058C14--;
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001F4A8
void *func_8001F4A8(void *allocation, unsigned int size)
{
    unsigned int aligned_size;
    HeapBlock *next;
    HeapBlock *block;
    HeapBlock *split;
    HeapBlock saved;

    aligned_size = (size + 15) & ~15U;
    next = ((HeapBlock *)allocation)[-1].next;
    block = (HeapBlock *)allocation - 1;
    if (((HeapBlock *)allocation)[-1].allocated == 0) {
        return 0;
    }
    if (size == ((HeapBlock *)allocation)[-1].size) {
        return allocation;
    }
    if (next == 0 || next->allocated == 1) {
        if (((HeapBlock *)allocation)[-1].size < size) {
            return 0;
        }
        split = (HeapBlock *)((char *)block + aligned_size + 16);
        split->previous = block;
        split->next = ((HeapBlock *)allocation)[-1].next;
        split->size = ((HeapBlock *)allocation)[-1].size - aligned_size - 16;
        split->allocated = 0;
        ((HeapBlock *)allocation)[-1].next = split;
        ((HeapBlock *)allocation)[-1].size = aligned_size;
        if (split->next == 0) {
            D_8005AB1C = split;
        }
    } else {
        saved = *next;
        saved.size = 16 + ((HeapBlock *)allocation)[-1].size + saved.size;
        if (saved.size < aligned_size) {
            return 0;
        }
        split = (HeapBlock *)((char *)block + aligned_size + 16);
        split->previous = block;
        split->next = saved.next;
        split->size = saved.size - aligned_size - 16;
        split->allocated = 0;
        ((HeapBlock *)allocation)[-1].next = split;
        ((HeapBlock *)allocation)[-1].size = aligned_size;
    }
    return block + 1;
}

// FUNCTION: SCUS_943.58:0x8001F824
// PSYQ: InitGeom
void InitGeom(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002014C
// PSYQ: ReadGeomScreen
long ReadGeomScreen(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800248F8
// PSYQ: ReadSZfifo3
void ReadSZfifo3(long *sz0, long *sz1, long *sz2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E27C
// PSYQ: SetGeomOffset
void SetGeomOffset(long ofx, long ofy)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002ECA0
// PSYQ: GsSetNearClip
void GsSetNearClip(long clip_near)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002ECB0
// PSYQ: GsDefDispBuff
void GsDefDispBuff(unsigned short x0, unsigned short y0, unsigned short x1, unsigned short y1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EE40
// PSYQ: GsSetProjection
void GsSetProjection(long h)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EE60
// PSYQ: SetGeomScreen
void SetGeomScreen(long h)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F750
// PSYQ: GsSetWorkBase
void GsSetWorkBase(PACKET *outpacketp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80035584
// PSYQ: ReadSZfifo4
void ReadSZfifo4(long *szx, long *sz0, long *sz1, long *sz2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA3C
// PSYQ: GetVideoMode
long GetVideoMode(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003D0D4
// PSYQ: AddCOMB
void AddCOMB(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003D10C
// PSYQ: DelCOMB
void DelCOMB(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003D14C
// PSYQ: ChangeClearSIO
void ChangeClearSIO(long val)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003D154
// PSYQ: SioAnsyncRead
int SioAnsyncRead(unsigned char *destination, int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F094
// PSYQ: SpuQuit
void SpuQuit(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800435A4
// PSYQ: StUnSetRing
void StUnSetRing(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004392C
// PSYQ: StSetMask
void StSetMask(unsigned long mask, unsigned long start, unsigned long end)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044524
// PSYQ: InitCARD
void InitCARD(long mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044578
// PSYQ: StartCARD
long StartCARD(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA24
// PSYQ: SetVideoMode
long SetVideoMode(long mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003D1B4
// PSYQ: SioSyncroRead
int SioSyncroRead(unsigned char *destination, int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80016354
void func_80016354(unsigned char status, unsigned char *result)
{
    CdlLOC position[2];
    SpuVoiceAttr voice;
    int sector;
    unsigned long size;
    SoundDiscTransfer *transfer;
    SoundDiscTransfer *current;
    SoundDiscTransfer *active;
    short level;
    int sample;
    unsigned long voices;
    unsigned short pitch;

    CdReadyCallback(0);
    switch (status) {
    case 1:
        CdGetSector(sound_disc_transfer->data, 3);
        position[0] = *(CdlLOC *)sound_disc_transfer->data;
        sector = CdPosToInt((CdlLOC *)sound_disc_transfer->data);
        if ((sound_disc_transfer->transfer_pending && !SpuIsTransferCompleted(0)) ||
            sector != sound_disc_transfer->sector + 1) {
            CdIntToPos(sound_disc_transfer->sector + 1, position);
            CdReadyCallback(func_80016354);
            CdControl(6, (unsigned char *)position, 0);
            break;
        }
        CdGetSector(sound_disc_transfer->data, 0x200);
        SpuWritePartly(sound_disc_transfer->data, 0x800);
        active = sound_disc_transfer;
        if (--active->remaining != 0) {
            active->sector++;
            CdReadyCallback(func_80016354);
            break;
        }
        if (--active->bank_index < 0) {
            goto completed;
        }
        CdControl(9, 0, 0);
    case 5:
        sector = CdPosToInt(&sound_disc_transfer->positions[sound_disc_transfer->bank_index]);
        transfer = sound_disc_transfer;
        transfer->sector = sector - 1;
        size = transfer->sizes[transfer->bank_index];
        transfer->transfer_pending = 0;
        current = sound_disc_transfer;
        transfer->remaining = (size + 0x7FFU) >> 11;
        sound_transfer_status = 2;
        SpuSetTransferStartAddr(sound_transfer_banks[current->bank_index].transfer_start);
        CdReadyCallback(func_80016354);
        CdControl(6, (unsigned char *)&sound_disc_transfer->positions[sound_disc_transfer->bank_index], 0);
        break;
    }
    goto done;

completed:
    CdControl(9, 0, 0);
    pitch = 0x1000;
    voices = 0x800000;
    sound_transfer_status = 0;
    sample = sound_disc_transfer->voice;
    if (sound_transfer_status == 0 && sample < sound_transfer_banks[0].sample_count) {
        voice.voice = voices;
        voice.mask = 0x93;
        level = D_80057FBE * 0x20 - 1;
        voice.pitch = pitch;
        if (level > 0) {
            voice.volume.left = level < 0x4000 ? level : 0x3FFF;
        } else {
            voice.volume.left = 0;
        }
        voice.volume.right = voice.volume.left = voice.volume.left;
        voice.addr = sound_transfer_banks[0].transfer_start +
            sound_transfer_banks[0].offsets[sample];
        SpuSetKeyOnWithAttr(&voice);
    }

done:
    sound_disc_transfer->transfer_pending = 1;
}

// FUNCTION: SCUS_943.58:0x8001A608
int func_8001A608(CardGhostHeader *input, int check_payload)
{
    unsigned char *expected = card_ghost_read_signature;
    CardGhostHeader *header = input;
    unsigned char *payload = (unsigned char *)header + header->data_offset;

    do {
        if (*(unsigned char *)input != *expected++) {
            return -1;
        }
        input = (CardGhostHeader *)((unsigned char *)input + 1);
    } while ((int)expected < (int)(card_ghost_read_signature + 8));
    if (func_800181D4((unsigned char *)&header->data_offset, 12) != header->checksum) {
        return -2;
    }
    if (check_payload != 0) {
        if (func_800181D4(payload, header->data_size) != header->data_checksum) {
            return -1;
        }
    }
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001AEE0
int func_8001AEE0(int slot)
{
    CardBoardReadWindow block;
    CardGhostFilename filename;
    int fd;
    int result;

    filename = card_board_read_filename;
    result = -1;
    filename.text[22] = slot + '1';
    fd = open(filename.text, 1);
    if (fd >= 0) {
        lseek(fd, 0x200, 0);
        if (read(fd, &block, 0x80) == 0x80) {
            result = block.selected_record;
        }
        close(fd);
    }
    return (short)result;
}

// FUNCTION: SCUS_943.58:0x8001B59C
void func_8001B59C(void)
{
    D_80047D18 = 0;
    D_80047D1C = 0;
}

// FUNCTION: SCUS_943.58:0x8001B64C
void func_8001B64C(void)
{
    int port;

    for (port = 0; port < 2; port++) {
        pad_send_buffers[port][0] = 1;
        pad_send_buffers[port][1] = 0x40;
        pad_send_buffers[port][2] = 0;
        (&D_80047D18)[port] = 0;
    }
}

// FUNCTION: SCUS_943.58:0x8001BA78
void func_8001BA78(void)
{
    EnterCriticalSection();
    func_8001BF08();
    if (D_80050698 != -1) {
        close(D_80050698);
        D_80050698 = -1;
    }
    if (D_8005069C != -1) {
        close(D_8005069C);
        D_8005069C = -1;
    }
    DelCOMB();
    ExitCriticalSection();
}

// FUNCTION: SCUS_943.58:0x8001BDD8
int func_8001BDD8(int countdown)
{
    unsigned int status;

    if (countdown < 0)
        countdown = 500000;
    switch (D_8005AB5C) {
    case 0:
        D_8005AB5C = 3;
        status = _comb_control(0, 0, 0);
        if ((status & 0x180) == 0x180) {
            _comb_control(1, 1, 2);
            goto wait_ready;
        }
        status = _comb_control(0, 0, 0);
        if ((status & 0x180) == 0x100) {
            _comb_control(1, 1, 1);
            func_8001BFFC();
            break;
        }
        goto reset;
    case 3:
        status = _comb_control(0, 0, 0);
        if ((status & 0x180) == 0x80) {
wait_ready:
            func_8001BF48(countdown);
        }
        break;
    default:
        status = _comb_control(0, 0, 0);
        if ((status & 0x180) == 0x180) {
reset:
            D_8005AB5C = 0;
            _comb_control(1, 1, 3);
        }
        break;
    }
    return D_8005AB5C;
}

// FUNCTION: SCUS_943.58:0x8001E8E0
int func_8001E8E0(char *path, void *destination)
{
    CdlFILE file;
    unsigned char result[8];

    if (CdSearchFile(&file, path) == 0) {
        return -1;
    }
    do {
        while (CdControlB(2, (unsigned char *)&file.pos, 0) == 0) {
        }
        CdRead((file.size + 0x7FF) >> 11, destination, 0x80);
    } while (CdReadSync(0, result) != 0);
    return file.size;
}

// FUNCTION: SCUS_943.58:0x8003D434
// PSYQ: SioAnsyncWrite
int SioAnsyncWrite(unsigned char *source, int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80017470
void func_80017470(unsigned char status, unsigned char *result)
{
    int index;
    int step;
    int fade;
    int track;
    unsigned char *source;
    CdlATV volume;

    if (D_80050680 == 0) {
        CdControlF(9, 0);
        return;
    }
    if (D_80050680 == 6) {
        cd_audio_poll();
        return;
    }
    if (D_80050680 == 3) {
        volume.val3 = 0;
        volume.val1 = 0;
        volume.val0 = volume.val2 = D_8005068C / 2;
        CdMix(&volume);
        fade = D_8005068C;
        if (fade < 33) {
            step = D_80050688 / 2;
        } else {
            step = D_80050688;
        }
        D_8005068C = fade - step;
        if (D_8005068C <= 0) {
            CdControlF(9, 0);
            D_80050680 = 0;
        }
    }
    index = 0;
    source = result;
    do {
        cd_audio_result[index] = *source++;
        index++;
    } while (index < 8);
    if (result[4] & 0x80) {
        cd_audio_pending_minute = result[3];
        cd_audio_pending_pos.second = result[4];
        cd_audio_pending_pos.sector = result[5];
        cd_audio_pending_pos.track = result[1];
        return;
    }
    cd_audio_current_pos.minute = result[3];
    cd_audio_current_pos.second = result[4];
    cd_audio_current_pos.sector = result[5];
    cd_audio_current_pos.track = result[1];
    if (CdPosToInt((CdlLOC *)&cd_audio_current_pos) <= D_8005067C) {
        return;
    }
    switch (D_80050680) {
    case 1:
    case 3:
        CdControlF(9, 0);
        D_80050680 = 0;
        break;
    case 2:
        CdControlF(3, &cd_audio_starts[D_80050678.track].minute);
        D_80050684++;
        break;
    case 5:
        D_80050684++;
        if (D_80050684 >= 10) {
            D_80050684 = 0;
        }
        track = D_80050640[D_80050684];
        D_80050678 = cd_audio_ends[track];
        D_80050678.track = track;
        D_8005067C = CdPosToInt(&D_80050678);
        if (D_80047D0C != 0) {
            D_8005067C -= 75;
        }
        CdControlF(3, &cd_audio_starts[D_80050678.track].minute);
        break;
    }
}

// FUNCTION: SCUS_943.58:0x8001D5C8
void func_8001D5C8(CourseLoadState *state, short *selection, int course)
{
    PlayerFileIndices file_indices;
    int index;
    int variant;
    int subvariant;
    int data_file;
    int preload_file;
    int random_file;
    int common_file;
    int variant_file;
    int random_value;
    int random_offset;
    int random_base;
    int selected_file;
    int base_file;
    int index_base;

    index = selection[0];
    variant = selection[2];
    subvariant = selection[3];
    file_indices = player_file_indices;
    data_file = course + 0xEF;
    preload_file = course + 0x101;
    do {
        base_file = variant * 2;
        base_file += variant;
        base_file += subvariant;
    } while (0);
    do {
        index_base = index * 9;
    } while (0);
    base_file += 0xB4;
    variant_file = index_base + base_file;
    random_value = rand();
    random_base = course_file_variants[index] * 4;
    random_offset = random_value % 4 + 0xE5;
    random_file = random_base + random_offset;
    func_80013B60(preload_file, 0, 0, 0x104);
    common_file = 0xED;
    switch (*(int *)(selection + 12)) {
    case 5:
        func_80013B60(0x128, 0, 0, 0x104);
        func_80013B60(0x127, 0, 0, 0x104);
        break;
    case 6:
        func_80013B60(0x12A, 0, 0, 0x104);
        break;
    case 7:
        func_80013B60(0x12B, 0, 0, 0x104);
        break;
    case 8:
        func_80013B60(0x12C, 0, 0, 0x104);
        break;
    default:
        func_80013B60(0x129, 0, 0, 0x104);
        break;
    }
    func_80013B60(data_file, 0, (int)&((CourseRandomLoadState *)state)->course_data, 1);
    func_80013B60(file_indices.entries[index], 0, (int)&((CourseRandomLoadState *)state)->geometry, 1);
    switch (*(int *)(selection + 12)) {
    case 6:
        func_80013B60(random_file, 0, (int)&((CourseRandomLoadState *)state)->workspace, 1);
        break;
    case 8:
        if (index < 6) {
            func_80013B60(random_file, 0, (int)&((CourseRandomLoadState *)state)->workspace, 1);
        } else {
            func_80013B60(common_file, 0, (int)&((CourseRandomLoadState *)state)->alternate_data, 1);
        }
        break;
    default:
        func_80013B60(random_file, 0, (int)&((CourseRandomLoadState *)state)->workspace, 1);
        func_80013B60(common_file, 0, (int)&((CourseRandomLoadState *)state)->alternate_data, 1);
        break;
    }
    switch (index) {
    case 4:
        selected_file = 0xD8;
        break;
    case 5:
        selected_file = 0xDA;
        break;
    case 6:
        selected_file = 0xDC;
        break;
    default:
        selected_file = variant_file;
        if (D_800570EA != 0) {
            switch (index) {
            case 2: selected_file = selection[2] + 0xDE; break;
            case 3: selected_file = selection[2] + 0xE1; break;
            }
        }
        break;
    }
    func_80013B60(selected_file, 0, (int)&((CourseRandomLoadState *)state)->variant_data, 1);
    func_80013B60(0xE4, 0, (int)&((CourseRandomLoadState *)state)->common_data, 1);
}

// FUNCTION: SCUS_943.58:0x8003D498
// PSYQ: SioSyncroWrite
int SioSyncroWrite(unsigned char *source, int count)
{
    UNIMPL();
}


// FUNCTION: SCUS_943.58:0x8003D714
// PSYQ: _comb_control
long _comb_control(unsigned long cmd, unsigned long arg, unsigned long param)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F5DC
// PSYQ: rsin
int rsin(int a)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F6A8
// PSYQ: rcos
int rcos(int a)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F748
// PSYQ: catan
int catan(int a)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F8AC
// PSYQ: SquareRoot0
long SquareRoot0(long a)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F93C
// PSYQ: InvSquareRoot
void InvSquareRoot(long a, long * b, long * c)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F9C8
// PSYQ: VectorNormalS
long VectorNormalS(VECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F9DC
// PSYQ: VectorNormal
long VectorNormal(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FA08
// PSYQ: VectorNormalSS
long VectorNormalSS(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FAF4
// PSYQ: MatrixNormal
void MatrixNormal(MATRIX * m, MATRIX * n)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FBDC
// PSYQ: SquareRoot12
long SquareRoot12(long a)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FC7C
// PSYQ: ApplyMatrixLV
VECTOR * ApplyMatrixLV(MATRIX * m, VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FDDC
// PSYQ: PushMatrix
void PushMatrix(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FE7C
// PSYQ: PopMatrix
void PopMatrix(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FF1C
// PSYQ: ApplyMatrixSV
SVECTOR * ApplyMatrixSV(MATRIX * m, SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FF7C
// PSYQ: TransMatrix
MATRIX *TransMatrix(MATRIX *matrix, VECTOR *translation)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FFAC
// PSYQ: ScaleMatrix
MATRIX * ScaleMatrix(MATRIX * m, VECTOR * v)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800200DC
// PSYQ: SetRotMatrix
void SetRotMatrix(MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002010C
// PSYQ: SetTransMatrix
void SetTransMatrix(MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002012C
// PSYQ: ReadGeomOffset
void ReadGeomOffset(long * ofx, long * ofy)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002015C
// PSYQ: LocalLight
void LocalLight(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020180
// PSYQ: DpqColor
void DpqColor(CVECTOR * sdk_unnamed_2, long p, CVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002019C
// PSYQ: NormalColor
void NormalColor(SVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800201B8
// PSYQ: NormalColor3
void NormalColor3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * v3, CVECTOR * v4, CVECTOR * v5)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800201F4
// PSYQ: NormalColorDpq
void NormalColorDpq(SVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, long p, CVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020218
// PSYQ: NormalColorDpq3
void NormalColorDpq3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * v3, long p, CVECTOR * v4, CVECTOR * v5, CVECTOR * v6)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020260
// PSYQ: NormalColorCol
void NormalColorCol(SVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, CVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020280
// PSYQ: NormalColorCol3
void NormalColorCol3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * v3, CVECTOR * v4, CVECTOR * v5, CVECTOR * v6)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800202C4
// PSYQ: ColorDpq
void ColorDpq(VECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, long p, CVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800202EC
// PSYQ: ColorCol
void ColorCol(VECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, CVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002033C
// PSYQ: RotTransSV
void RotTransSV(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002036C
// PSYQ: SquareSS12
SVECTOR * SquareSS12(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800203A4
// PSYQ: SquareSS0
SVECTOR * SquareSS0(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800203DC
// PSYQ: SquareSL12
VECTOR * SquareSL12(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002040C
// PSYQ: SquareSL0
VECTOR * SquareSL0(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002043C
// PSYQ: RotTransPers
long RotTransPers(SVECTOR * sdk_unnamed_2, long * sxy, long * p, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002046C
// PSYQ: RotTransPers4
long RotTransPers4(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, long * sxy0, long * sxy1, long * sxy2, long * sxy3, long * p, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800204EC
// PSYQ: RotAverage4
long RotAverage4(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, long * sxy0, long * sxy1, long * sxy2, long * sxy3, long * p, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002056C
// PSYQ: RotAverageNclip3
long RotAverageNclip3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, long * sxy0, long * sxy1, long * sxy2, long * p, long * otz, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800205FC
// PSYQ: RotAverageNclip4
long RotAverageNclip4(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, long * sxy0, long * sxy1, long * sxy2, long * sxy3, long * p, long * otz, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800206AC
// PSYQ: RotMatrix
MATRIX * RotMatrix(SVECTOR * r, MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002093C
// PSYQ: RotMatrixX
MATRIX * RotMatrixX(long r, MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020ADC
// PSYQ: RotMatrixY
MATRIX * RotMatrixY(long r, MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020C7C
// PSYQ: RotMatrixZ
MATRIX * RotMatrixZ(long r, MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020E1C
// PSYQ: InitClip
void InitClip(EVECTOR * evbfad, long hw, long vw, long h, long arg5, long arg6)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020F24
// PSYQ: Clip3FP
long Clip3FP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020F94
// PSYQ: Clip3F
long Clip3F(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800210DC
// PSYQ: RotTrans
void RotTrans(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800219B8
// PSYQ: LoadAverage12
void LoadAverage12(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, long p0, long p1, VECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021A08
// PSYQ: LoadAverage0
void LoadAverage0(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, long p0, long p1, VECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021A58
// PSYQ: LoadAverageShort12
void LoadAverageShort12(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, long p0, long p1, SVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021AE0
// PSYQ: LoadAverageShort0
void LoadAverageShort0(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, long p0, long p1, SVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021B68
// PSYQ: LoadAverageByte
void LoadAverageByte(u_char * sdk_unnamed_2, u_char * sdk_unnamed_3, long p0, long p1, u_char * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021BC8
// PSYQ: LoadAverageCol
void LoadAverageCol(u_char * sdk_unnamed_2, u_char * sdk_unnamed_3, long p0, long p1, u_char * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021C48
// PSYQ: Clip3GP
long Clip3GP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021CD0
// PSYQ: Clip4GP
long Clip4GP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021D68
// PSYQ: Clip3G
long Clip3G(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021F0C
// PSYQ: Clip4G
long Clip4G(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80022A18
// PSYQ: Clip3FTP
long Clip3FTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80022AA0
// PSYQ: Clip4FTP
long Clip4FTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80022B38
// PSYQ: Clip3FT
long Clip3FT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80022CA8
// PSYQ: Clip4FT
long Clip4FT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80023770
// PSYQ: Clip3GTP
long Clip3GTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80023810
// PSYQ: Clip4GTP
long Clip4GTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800238C8
// PSYQ: Clip3GT
long Clip3GT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80023A98
// PSYQ: Clip4GT
long Clip4GT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80024918
// PSYQ: RotAverage3
long RotAverage3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, long * sxy0, long * sxy1, long * sxy2, long * p, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80024978
// PSYQ: RotAverageNclipColorCol3
long RotAverageNclipColorCol3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, SVECTOR * v4, SVECTOR * v5, CVECTOR * v6, long * sxy0, long * sxy1, long * sxy2, CVECTOR * v7, CVECTOR * v8, CVECTOR * v9, long * otz, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80025560
// PSYQ: ratan2
long ratan2(long y, long x)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027CE0
// PSYQ: LoadTPage
u_short LoadTPage(u_long * pix, int tp, int abr, int x, int y, int w, int h)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027DCC
// PSYQ: LoadClut
u_short LoadClut(u_long * clut, int x, int y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027E34
// PSYQ: LoadClut2
u_short LoadClut2(u_long * clut, int x, int y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027E9C
// PSYQ: SetDefDrawEnv
DRAWENV * SetDefDrawEnv(DRAWENV * env, int x, int y, int w, int h)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027F6C
// PSYQ: SetDefDispEnv
DISPENV * SetDefDispEnv(DISPENV * env, int x, int y, int w, int h)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027FA8
// PSYQ: SetDumpFnt
void SetDumpFnt(int id)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027FE8
// PSYQ: FntLoad
void FntLoad(int tx, int ty)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002808C
// PSYQ: FntOpen
int FntOpen(int x, int y, int w, int h, int isbg, int n)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028344
// PSYQ: FntFlush
u_long * FntFlush(int id)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028A3C
// PSYQ: GetTPage
u_short GetTPage(int tp, int abr, int x, int y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028B0C
// PSYQ: GetClut
u_short GetClut(int x, int y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028B24
// PSYQ: DumpTPage
void DumpTPage(u_short tpage)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028BF4
// PSYQ: DumpClut
void DumpClut(u_short clut)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028C34
// PSYQ: NextPrim
void * NextPrim(void * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028C50
// PSYQ: IsEndPrim
int IsEndPrim(void * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028C6C
// PSYQ: AddPrim
void AddPrim(void * ot, void * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028CA8
// PSYQ: AddPrims
void AddPrims(void * ot, void * p0, void * p1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028CE4
// PSYQ: CatPrim
void CatPrim(void * p0, void * p1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028D08
// PSYQ: TermPrim
void TermPrim(void * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028D20
// PSYQ: SetSemiTrans
void SetSemiTrans(void * p, int abe)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028D48
// PSYQ: SetShadeTex
void SetShadeTex(void * p, int tge)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028D70
// PSYQ: SetPolyF3
void SetPolyF3(POLY_F3 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028D84
// PSYQ: SetPolyFT3
void SetPolyFT3(POLY_FT3 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028D98
// PSYQ: SetPolyG3
void SetPolyG3(POLY_G3 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028DAC
// PSYQ: SetPolyGT3
void SetPolyGT3(POLY_GT3 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028DC0
// PSYQ: SetPolyF4
void SetPolyF4(POLY_F4 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028DD4
// PSYQ: SetPolyFT4
void SetPolyFT4(POLY_FT4 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028DE8
// PSYQ: SetPolyG4
void SetPolyG4(POLY_G4 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028DFC
// PSYQ: SetPolyGT4
void SetPolyGT4(POLY_GT4 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E10
// PSYQ: SetSprt8
void SetSprt8(SPRT_8 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E24
// PSYQ: SetSprt16
void SetSprt16(SPRT_16 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E38
// PSYQ: SetSprt
void SetSprt(SPRT * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E4C
// PSYQ: SetTile1
void SetTile1(TILE_1 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E60
// PSYQ: SetTile8
void SetTile8(TILE_8 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E74
// PSYQ: SetTile16
void SetTile16(TILE_16 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E88
// PSYQ: SetTile
void SetTile(TILE * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E9C
// PSYQ: SetLineF2
void SetLineF2(LINE_F2 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028EB0
// PSYQ: SetLineG2
void SetLineG2(LINE_G2 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028EC4
// PSYQ: SetLineF3
void SetLineF3(LINE_F3 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028EE4
// PSYQ: SetLineG3
void SetLineG3(LINE_G3 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028F04
// PSYQ: SetLineF4
void SetLineF4(LINE_F4 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028F24
// PSYQ: SetLineG4
void SetLineG4(LINE_G4 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028F44
// PSYQ: SetDrawTPage
void SetDrawTPage(DR_TPAGE * p, int dfe, int dtd, int tpage)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028FF8
// PSYQ: SetDrawMove
void SetDrawMove(DR_MOVE * p, RECT * rect, int x, int y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029058
// PSYQ: SetDrawLoad
void SetDrawLoad(DR_LOAD * p, RECT * rect)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800290C4
// PSYQ: MargePrim
int MargePrim(void * p0, void * p1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800290FC
// PSYQ: DumpDrawEnv
void DumpDrawEnv(DRAWENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002927C
// PSYQ: DumpDispEnv
void DumpDispEnv(DISPENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029328
// PSYQ: ResetGraph
int ResetGraph(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800294AC
// PSYQ: SetGraphReverse
int SetGraphReverse(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800295C0
// PSYQ: SetGraphDebug
int SetGraphDebug(int level)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029624
// PSYQ: SetGraphQueue
int SetGraphQueue(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800296D0
// PSYQ: GetGraphType
int GetGraphType(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800296E0
// PSYQ: GetGraphDebug
int GetGraphDebug(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800296F0
// PSYQ: DrawSyncCallback
u_long DrawSyncCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002974C
// PSYQ: SetDispMask
void SetDispMask(int mask)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800297E8
// PSYQ: DrawSync
int DrawSync(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002997C
// PSYQ: ClearImage
int ClearImage(RECT * rect, u_char r, u_char g, u_char b)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029A10
// PSYQ: ClearImage2
int ClearImage2(RECT * rect, u_char r, u_char g, u_char b)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029AAC
// PSYQ: LoadImage
int LoadImage(RECT * rect, u_long * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029B10
// PSYQ: StoreImage
int StoreImage(RECT * rect, u_long * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029B74
// PSYQ: MoveImage
int MoveImage(RECT * rect, int x, int y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029C38
// PSYQ: ClearOTag
u_long * ClearOTag(u_long * ot, int n)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029CF0
// PSYQ: ClearOTagR
u_long * ClearOTagR(u_long * ot, int n)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029D88
// PSYQ: DrawPrim
void DrawPrim(void * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029DE8
// PSYQ: DrawOTag
void DrawOTag(u_long * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029E5C
// PSYQ: PutDrawEnv
DRAWENV * PutDrawEnv(DRAWENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029F60
// PSYQ: DrawOTagEnv
void DrawOTagEnv(u_long * p, DRAWENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A07C
// PSYQ: GetDrawEnv
DRAWENV * GetDrawEnv(DRAWENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A0B4
// PSYQ: PutDispEnv
DISPENV * PutDispEnv(DISPENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A55C
// PSYQ: GetDispEnv
DISPENV * GetDispEnv(DISPENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A594
// PSYQ: GetODE
int GetODE(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A5C4
// PSYQ: SetTexWindow
void SetTexWindow(DR_TWIN * p, RECT * tw)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A600
// PSYQ: SetDrawArea
void SetDrawArea(DR_AREA * p, RECT * r)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A684
// PSYQ: SetDrawOffset
void SetDrawOffset(DR_OFFSET * p, u_short * ofs)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A6F4
// PSYQ: SetDrawMode
void SetDrawMode(DR_MODE * p, int dfe, int dtd, int tpage, RECT * tw)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A74C
// PSYQ: SetDrawEnv
void SetDrawEnv(DR_ENV * dr_env, DRAWENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C390
// PSYQ: memset
void * memset_8002C390(unsigned char * arg1, unsigned char arg2, int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C3BC
// PSYQ: OpenTIM
int OpenTIM(u_long * addr)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C3CC
// PSYQ: ReadTIM
TIM_IMAGE * ReadTIM(TIM_IMAGE * timimg)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C434
// PSYQ: OpenTMD
int OpenTMD(u_long * tmd, int obj_no)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C474
// PSYQ: ReadTMD
TMD_PRIM * ReadTMD(TMD_PRIM * tmdprim)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002DB58
// PSYQ: GsInitGraph
void GsInitGraph(unsigned short x, unsigned short y, unsigned short intmode, unsigned short dith, unsigned short varmmode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002DD40
// PSYQ: GsInitGraph2
void GsInitGraph2(u_short x, u_short y, u_short intmode, u_short dith, u_short vrammode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E01C
// PSYQ: GsSortClear
void GsSortClear(unsigned char arg1, unsigned char arg2, unsigned char arg3, GsOT * arg4)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E158
// PSYQ: GsGetActiveBuff
int GsGetActiveBuff(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E168
// PSYQ: GsSetDrawBuffOffset
void GsSetDrawBuffOffset(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E29C
// PSYQ: GsSetDrawBuffClip
void GsSetDrawBuffClip(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E32C
// PSYQ: GsSetOffset
void GsSetOffset(long x, long y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E424
// PSYQ: GsSetClip
void GsSetClip(RECT * clip)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E4A4
// PSYQ: GsSwapDispBuff
void GsSwapDispBuff(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E558
// PSYQ: GsInitCoordinate2
void GsInitCoordinate2(GsCOORDINATE2 * super, GsCOORDINATE2 * base)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E5D4
// PSYQ: GsInitCoord2param
void GsInitCoord2param(GsCOORD2PARAM * arg1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E600
// PSYQ: GsSetLsMatrix
void GsSetLsMatrix(MATRIX * mp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E630
// PSYQ: GsSetLightMatrix
void GsSetLightMatrix(MATRIX * mp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E6CC
// PSYQ: GsSetLightMatrix2
void GsSetLightMatrix2(MATRIX * mp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E700
// PSYQ: GsMulCoord0
void GsMulCoord0(MATRIX * m1, MATRIX * m2, MATRIX * m3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E794
// PSYQ: GsMulCoord2
void GsMulCoord2(MATRIX * m1, MATRIX * m2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E818
// PSYQ: GsMulCoord3
void GsMulCoord3(MATRIX * m1, MATRIX * m2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E940
// PSYQ: MulMatrix0
MATRIX * MulMatrix0(MATRIX * m0, MATRIX * m1, MATRIX * m2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EA50
// PSYQ: MulMatrix
MATRIX * MulMatrix(MATRIX * m0, MATRIX * m1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EB60
// PSYQ: MulMatrix2
MATRIX * MulMatrix2(MATRIX * m0, MATRIX * m1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EC70
// PSYQ: SetLightMatrix
void SetLightMatrix(MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002ED50
// PSYQ: GsInit3D
void GsInit3D(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EDC8
// PSYQ: GsMapModelingData
void GsMapModelingData(unsigned long * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EE70
// PSYQ: GsSetFlatLight
int GsSetFlatLight(int id, GsF_LIGHT * lt)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F404
// PSYQ: SetColorMatrix
void SetColorMatrix(MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F434
// PSYQ: GsSetLightMode
void GsSetLightMode(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F4C0
// PSYQ: GsSetFogParam
void GsSetFogParam(GsFOGPARAM * fogparm)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F620
// PSYQ: SetFarColor
void SetFarColor(long rfc, long gfc, long bfc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F640
// PSYQ: GsSetAmbient
void GsSetAmbient(long r, long g, long b)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F668
// PSYQ: SetBackColor
void SetBackColor(long rbk, long gbk, long bbk)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F688
// PSYQ: GsDrawOt
void GsDrawOt(GsOT * ot)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F6AC
// PSYQ: GsClearOt
void GsClearOt(unsigned short offset, unsigned short point, GsOT * otp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F704
// PSYQ: gte_init
void gte_init(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F760
// PSYQ: GsSetRefView2
int GsSetRefView2(GsRVIEW2 * pv)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002FD08
// PSYQ: TransposeMatrix
MATRIX * TransposeMatrix(MATRIX * m0, MATRIX * m1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002FD58
// PSYQ: gte_rotate_z_matrix
void gte_rotate_z_matrix(MATRIX * m, long rz)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002FE10
// PSYQ: Gssub_make_matrix
void Gssub_make_matrix(MATRIX * mp, short s, short c, char rotate)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002FED4
// PSYQ: GsGetLw
void GsGetLw(GsCOORDINATE2 * m, MATRIX * out)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80030198
// PSYQ: GsGetLs
void GsGetLs(GsCOORDINATE2 * m, MATRIX * out)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003046C
// PSYQ: GsGetLws
void GsGetLws(GsCOORDINATE2 * m, MATRIX * outw, MATRIX * outs)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003078C
// PSYQ: GsScaleScreen
void GsScaleScreen(SVECTOR * scale)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800308B4
// PSYQ: GsSetRefView2L
int GsSetRefView2L(GsRVIEW2 * pv)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031014
// PSYQ: csqrt
int csqrt(int a)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800310B0
// PSYQ: LightColor
void LightColor(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800310D8
// PSYQ: DpqColorLight
void DpqColorLight(VECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, long p, CVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031100
// PSYQ: DpqColor3
void DpqColor3(CVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, CVECTOR * v2, long p, CVECTOR * v3, CVECTOR * v4, CVECTOR * v5)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003113C
// PSYQ: Intpl
void Intpl(VECTOR * sdk_unnamed_2, long p, CVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031160
// PSYQ: Square12
VECTOR * Square12(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031188
// PSYQ: Square0
VECTOR * Square0(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800311B0
// PSYQ: AverageZ3
long AverageZ3(long sz0, long sz1, long sz2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800311D0
// PSYQ: AverageZ4
long AverageZ4(long sz0, long sz1, long sz2, long sz3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800311F4
// PSYQ: OuterProduct12
void OuterProduct12(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, VECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003124C
// PSYQ: OuterProduct0
void OuterProduct0(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, VECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800312A4
// PSYQ: Lzc
long Lzc(long data)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800312C0
// PSYQ: GsLinkObject3
u_long GsLinkObject3(unsigned long pmd_base, GsDOBJ3 * objp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031344
// PSYQ: GsSortObject3
void GsSortObject3(GsDOBJ3 * objp, GsOT * ot, int shift)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003167C
// PSYQ: RotPMD_F3
void RotPMD_F3(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003176C
// PSYQ: RotPMD_G3
void RotPMD_G3(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003185C
// PSYQ: RotPMD_FT3
void RotPMD_FT3(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031964
// PSYQ: RotPMD_GT3
void RotPMD_GT3(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031A6C
// PSYQ: RotPMD_F4
void RotPMD_F4(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031B58
// PSYQ: RotPMD_G4
void RotPMD_G4(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031C44
// PSYQ: RotPMD_FT4
void RotPMD_FT4(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031D48
// PSYQ: RotPMD_GT4
void RotPMD_GT4(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031E4C
// PSYQ: RotPMD_SV_F3
void RotPMD_SV_F3(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031F58
// PSYQ: RotPMD_SV_G3
void RotPMD_SV_G3(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80032064
// PSYQ: RotPMD_SV_FT3
void RotPMD_SV_FT3(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80032188
// PSYQ: RotPMD_SV_GT3
void RotPMD_SV_GT3(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800322AC
// PSYQ: RotPMD_SV_F4
void RotPMD_SV_F4(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800323D8
// PSYQ: RotPMD_SV_G4
void RotPMD_SV_G4(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80032504
// PSYQ: RotPMD_SV_FT4
void RotPMD_SV_FT4(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80032648
// PSYQ: RotPMD_SV_GT4
void RotPMD_SV_GT4(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003278C
// PSYQ: GsLinkObject4
void GsLinkObject4(unsigned long tmd_base, GsDOBJ2 * objp, int n)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80032908
// PSYQ: GsSortObject4
void GsSortObject4(GsDOBJ2 * objp, GsOT * ot, int shift, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003360C
// PSYQ: RotAverageNclipColorDpq3
long RotAverageNclipColorDpq3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, SVECTOR * v4, SVECTOR * v5, CVECTOR * v6, long * sxy0, long * sxy1, long * sxy2, CVECTOR * v7, CVECTOR * v8, CVECTOR * v9, long * otz, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003A478
// PSYQ: GsTMDfastG3GL
PACKET * GsTMDfastG3GL(TMD_P_G3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003A664
// PSYQ: GsTMDfastG3GLFG
PACKET * GsTMDfastG3GLFG(TMD_P_G3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003A850
// PSYQ: GsTMDfastG3GNL
PACKET * GsTMDfastG3GNL(TMD_P_G3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003A9B8
// PSYQ: GsTMDfastF3GL
PACKET * GsTMDfastF3GL(TMD_P_F3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003ABBC
// PSYQ: GsTMDfastF3GLFG
PACKET * GsTMDfastF3GLFG(TMD_P_F3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003ADC0
// PSYQ: GsTMDfastF3GNL
PACKET * GsTMDfastF3GNL(TMD_P_F3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003AF3C
// PSYQ: GsTMDfastF4GL
PACKET * GsTMDfastF4GL(TMD_P_F4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003B1C4
// PSYQ: GsTMDfastF4GLFG
PACKET * GsTMDfastF4GLFG(TMD_P_F4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003B44C
// PSYQ: GsTMDfastF4GNL
PACKET * GsTMDfastF4GNL(TMD_P_F4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003B624
// PSYQ: GsTMDfastG4GL
PACKET * GsTMDfastG4GL(TMD_P_G4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003B894
// PSYQ: GsTMDfastG4GLFG
PACKET * GsTMDfastG4GLFG(TMD_P_G4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BB04
// PSYQ: GsTMDfastG4GNL
PACKET * GsTMDfastG4GNL(TMD_P_G4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BCC8
// PSYQ: PadInit
void PadInit(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BD18
// PSYQ: PadRead
u_long PadRead(int id)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BD40
// PSYQ: PadStop
void PadStop(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BD60
// PSYQ: VSync
int VSync(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BF44
// PSYQ: ResetCallback
int ResetCallback(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BFD4
// PSYQ: VSyncCallback
int VSyncCallback(CB2SdkCallback_f * callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C038
// PSYQ: StopCallback
int StopCallback(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C068
// PSYQ: RestartCallback
int RestartCallback(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C098
// PSYQ: CheckCallback
int CheckCallback(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA4C
// PSYQ: InitHeap
void InitHeap(unsigned long * arg1, unsigned long arg2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB2C
// PSYQ: EnterCriticalSection
void EnterCriticalSection(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB3C
// PSYQ: ExitCriticalSection
void ExitCriticalSection(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CBAC
// PSYQ: ChangeClearPAD
void ChangeClearPAD(long mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CD34
// PSYQ: StopPAD
void StopPAD(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E428
// PSYQ: SpuStart
void SpuStart(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F074
// PSYQ: SpuInit
void SpuInit(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F120
// PSYQ: SpuSetMute
long SpuSetMute(long on_off)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F178
// PSYQ: SpuSetNoiseVoice
unsigned long SpuSetNoiseVoice(long on_off, unsigned long voice_bit)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F3A4
// PSYQ: SpuSetNoiseClock
long SpuSetNoiseClock(long n_clock)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F3F4
// PSYQ: SpuSetKey
void SpuSetKey(long on_off, unsigned long voice_bit)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F5F0
// PSYQ: SpuSetKeyOnWithAttr
void SpuSetKeyOnWithAttr(SpuVoiceAttr * attr)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F624
// PSYQ: SpuGetKeyStatus
long SpuGetKeyStatus(unsigned long voice_bit)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F6B8
// PSYQ: SpuRead
unsigned long SpuRead(unsigned char * addr, unsigned long size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F718
// PSYQ: SpuSetTransferStartAddr
unsigned long SpuSetTransferStartAddr(unsigned long addr)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F770
// PSYQ: SpuSetTransferMode
long SpuSetTransferMode(long mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F7A4
// PSYQ: SpuWritePartly
unsigned long SpuWritePartly(unsigned char * addr, unsigned long size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F830
// PSYQ: SpuIsTransferCompleted
long SpuIsTransferCompleted(long flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F8D8
// PSYQ: SpuSetCommonAttr
void SpuSetCommonAttr(SpuCommonAttr * attr)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003FC6C
// PSYQ: SpuSetVoiceAttr
void SpuSetVoiceAttr(SpuVoiceAttr * arg)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040550
// PSYQ: StSetRing
void StSetRing(u_long * ring_addr, u_long ring_size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040580
// PSYQ: CdInit
int CdInit(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040688
// PSYQ: CdStatus
int CdStatus(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040698
// PSYQ: CdMode
int CdMode(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800406A8
// PSYQ: CdLastCom
int CdLastCom(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800406B8
// PSYQ: CdLastPos
CdlLOC * CdLastPos(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800406C8
// PSYQ: CdReset
int CdReset(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040734
// PSYQ: CdFlush
void CdFlush(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040754
// PSYQ: CdSetDebug
int CdSetDebug(int level)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004076C
// PSYQ: CdComstr
char * CdComstr(u_char com)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800407A0
// PSYQ: CdIntstr
char * CdIntstr(u_char intr)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800407D4
// PSYQ: CdSync
int CdSync(int mode, u_char * result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800407F4
// PSYQ: CdReady
int CdReady(int mode, u_char * result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040814
// PSYQ: CdSyncCallback
CdlCB CdSyncCallback(CdlCB callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004082C
// PSYQ: CdReadyCallback
CdlCB CdReadyCallback(CdlCB callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040844
// PSYQ: CdControl
int CdControl(u_char com, u_char * param, u_char * result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004097C
// PSYQ: CdControlF
int CdControlF(u_char com, u_char * param)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040AA8
// PSYQ: CdControlB
int CdControlB(u_char com, u_char * param, u_char * result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040BEC
// PSYQ: CdMix
int CdMix(CdlATV * vol)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040C0C
// PSYQ: CdGetSector
int CdGetSector(void * madr, int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040C2C
// PSYQ: CdDataCallback
CB2SdkCallback__func_49 * CdDataCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040C50
// PSYQ: CdDataSync
int CdDataSync(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040C70
// PSYQ: CdIntToPos
CdlLOC * CdIntToPos(int i, CdlLOC * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040D74
// PSYQ: CdPosToInt
int CdPosToInt(CdlLOC * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800424DC
// PSYQ: CdSearchFile
CdlFILE * CdSearchFile(CdlFILE * sdk_unnamed_30, char * name)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004327C
// PSYQ: CdReadBreak
void CdReadBreak(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800432CC
// PSYQ: CdRead
int CdRead(int sectors, u_long * buf, int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800433AC
// PSYQ: CdReadSync
int CdReadSync(int mode, u_char * result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80043478
// PSYQ: CdReadCallback
CdlCB CdReadCallback(CdlCB callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80043490
// PSYQ: CdRead2
int CdRead2(long mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80043544
// PSYQ: StClearRing
void StClearRing(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004368C
// PSYQ: StGetBackloc
int StGetBackloc(CdlLOC * loc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800436EC
// PSYQ: StSetStream
void StSetStream(u_long mode, u_long start_frame, u_long end_frame, CB2SdkCallback_func1 * callback1, CB2SdkCallback_func2 * callback2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80043774
// PSYQ: StFreeRing
u_long StFreeRing(u_long * base)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80043868
// PSYQ: StGetNext
u_long StGetNext(u_long * * addr, u_long * * header)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004394C
// PSYQ: StCdInterrupt
void StCdInterrupt(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044840
// PSYQ: PCcreat
int PCcreat(char * name, int perms)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044860
// PSYQ: PCread
int PCread(int fd, char * buff, int len)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044938
// PSYQ: exit
void exit(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044950
// PSYQ: puts
void puts(char *text)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044978
// PSYQ: strcat
char * strcat(char * arg1, char * arg2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044998
// PSYQ: strncmp
int strncmp(char * arg1, char * arg2, int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800449A8
// PSYQ: strcpy
char *strcpy(char *destination, const char *source)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800449C8
// PSYQ: bzero
void * bzero(unsigned char * arg1, int arg2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800449E8
// PSYQ: memset
void * memset_800449E8(unsigned char * arg1, unsigned char arg2, int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800449F8
// PSYQ: rand
int rand(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044A08
// PSYQ: srand
void srand(unsigned int arg1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044A18
// PSYQ: printf
int printf(char * fmt, ...)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044A28
// PSYQ: sprintf
int sprintf(char * buffer, char * fmt, ...)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80045284
// PSYQ: memchr
void * memchr(unsigned char * arg1, unsigned char arg2, int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80045294
// PSYQ: memmove
void * memmove(unsigned char * arg1, unsigned char * arg2, int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80045300
// PSYQ: bcmp
int bcmp(unsigned char * arg1, unsigned char * arg2, int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800256E0
// PSYQ: _patch_gte
void _patch_gte(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA5C
// PSYQ: FlushCache
void FlushCache(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA7C
// PSYQ: _bu_init
void _bu_init(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CAAC
// PSYQ: OpenEvent
long OpenEvent(unsigned long event_class, long specification, long mode,
                      long (*callback)(void))
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CABC
// PSYQ: CloseEvent
long CloseEvent(long event)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CACC
// PSYQ: TestEvent
long TestEvent(long event)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CADC
// PSYQ: EnableEvent
long EnableEvent(long event)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB4C
// PSYQ: open
long open(char *filename, unsigned long mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB5C
// PSYQ: lseek
long lseek(long fd, long offset, long origin)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB6C
// PSYQ: read
long read(long fd, void *buffer, long size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB7C
// PSYQ: write
long write(long fd, void *buffer, long size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB8C
// PSYQ: close
long close(long fd)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB9C
// PSYQ: format
long format(char *device)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CC78
// PSYQ: InitPAD
long InitPAD(char *buffer0, long length0, char *buffer1, long length1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CD04
// PSYQ: StartPAD
long StartPAD(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CFB4
// PSYQ: SendPAD
long SendPAD(char *buffer0, long length0, char *buffer1, long length1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E300
// PSYQ: DeliverEvent
void DeliverEvent(unsigned long event, unsigned long spec)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E310
// PSYQ: AddDrv
int AddDrv(void *device)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E320
// PSYQ: DelDrv
int DelDrv(char *name)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F050
// PSYQ: _SpuDataCallback
CB2SdkCallback_func *_SpuDataCallback(CB2SdkCallback_func *callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F110
// PSYQ: DisableEvent
long DisableEvent(long event)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80042E68
// PSYQ: memcpy
void *memcpy_80042E68(void *destination, const void *source, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800444AC
// PSYQ: _card_info
long _card_info(long channel)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800444BC
// PSYQ: _card_load
long _card_load(long channel)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800444CC
// PSYQ: _card_clear
long _card_clear(long channel)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800445E0
// PSYQ: InitCARD2
void InitCARD2(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800445F0
// PSYQ: StartCARD2
void StartCARD2(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044668
// PSYQ: _patch_card
void _patch_card(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044720
// PSYQ: _patch_card2
void _patch_card2(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800449B8
// PSYQ: strlen
int strlen(const char *text)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800449D8
// PSYQ: memcpy
void *memcpy_800449D8(void *destination, const void *source, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800445B0
// PSYQ: StopCARD
long StopCARD(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80024600
// PSYQ: GsTMDdivTF3L
PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80024A48
// PSYQ: GsTMDdivTG3L
PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80024CC0
// PSYQ: RCpolyFT3
u_long *RCpolyFT3(POLY_FT3 *packet, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800250C0
// PSYQ: RCpolyGT3
u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80025780
// PSYQ: GsTMDfastNF3
PACKET *GsTMDfastNF3(TMD_P_NF3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800258BC
// PSYQ: GsTMDfastF3NL
PACKET *GsTMDfastF3NL(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800259FC
// PSYQ: GsTMDfastF3L
PACKET *GsTMDfastF3L(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80025B44
// PSYQ: GsTMDfastF3LFG
PACKET *GsTMDfastF3LFG(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80025C90
// PSYQ: GsTMDfastNF4
PACKET *GsTMDfastNF4(TMD_P_NF4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80025DF8
// PSYQ: GsTMDfastF4NL
PACKET *GsTMDfastF4NL(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80025F64
// PSYQ: GsTMDfastF4L
PACKET *GsTMDfastF4L(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800260DC
// PSYQ: GsTMDfastF4LFG
PACKET *GsTMDfastF4LFG(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026260
// PSYQ: GsTMDfastNG3
PACKET *GsTMDfastNG3(TMD_P_NG3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800263A8
// PSYQ: GsTMDfastG3NL
PACKET *GsTMDfastG3NL(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800264E8
// PSYQ: GsTMDfastG3L
PACKET *GsTMDfastG3L(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026678
// PSYQ: GsTMDfastG3LFG
PACKET *GsTMDfastG3LFG(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026810
// PSYQ: GsTMDfastNG4
PACKET *GsTMDfastNG4(TMD_P_NG4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026990
// PSYQ: GsTMDfastG4NL
PACKET *GsTMDfastG4NL(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026B04
// PSYQ: GsTMDfastG4L
PACKET *GsTMDfastG4L(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026CE4
// PSYQ: GsTMDfastG4LFG
PACKET *GsTMDfastG4LFG(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026ED0
// PSYQ: GsTMDfastTNF4
PACKET *GsTMDfastTNF4(TMD_P_TNF4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027070
// PSYQ: GsTMDfastTF4NL
PACKET *GsTMDfastTF4NL(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002720C
// PSYQ: GsTMDfastTF4L
PACKET *GsTMDfastTF4L(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800273B8
// PSYQ: GsTMDfastTF4LFG
PACKET *GsTMDfastTF4LFG(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027570
// PSYQ: GsTMDfastTNG4
PACKET *GsTMDfastTNG4(TMD_P_TNG4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002772C
// PSYQ: GsTMDfastTG4NL
PACKET *GsTMDfastTG4NL(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800278C4
// PSYQ: GsTMDfastTG4L
PACKET *GsTMDfastTG4L(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027AD0
// PSYQ: GsTMDfastTG4LFG
PACKET *GsTMDfastTG4LFG(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003319C
// PSYQ: GsTMDdivF3L
PACKET *GsTMDdivF3L(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800336DC
// PSYQ: GsTMDdivF3NL
PACKET *GsTMDdivF3NL(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800338C4
// PSYQ: GsTMDdivNF3
PACKET *GsTMDdivNF3(TMD_P_NF3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80033AAC
// PSYQ: GsTMDdivTF3LFG
PACKET *GsTMDdivTF3LFG(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80033DAC
// PSYQ: GsTMDdivTF3NL
PACKET *GsTMDdivTF3NL(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80034034
// PSYQ: GsTMDdivTNF3
PACKET *GsTMDdivTNF3(TMD_P_TNF3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800342BC
// PSYQ: GsTMDdivG3L
PACKET *GsTMDdivG3L(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80034844
// PSYQ: GsTMDdivG3NL
PACKET *GsTMDdivG3NL(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80034A3C
// PSYQ: GsTMDdivNG3
PACKET *GsTMDdivNG3(TMD_P_NG3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80034EB0
// PSYQ: GsTMDdivTG3NL
PACKET *GsTMDdivTG3NL(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800350E0
// PSYQ: GsTMDdivTNG3
PACKET *GsTMDdivTNG3(TMD_P_TNG3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003531C
// PSYQ: GsTMDdivF4L
PACKET *GsTMDdivF4L(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800355A4
// PSYQ: GsTMDdivF4LFG
PACKET *GsTMDdivF4LFG(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80035810
// PSYQ: GsTMDdivF4NL
PACKET *GsTMDdivF4NL(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80035A48
// PSYQ: GsTMDdivNF4
PACKET *GsTMDdivNF4(TMD_P_NF4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80035C84
// PSYQ: GsTMDdivTF4L
PACKET *GsTMDdivTF4L(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80035F20
// PSYQ: GsTMDdivTF4LFG
PACKET *GsTMDdivTF4LFG(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800361C0
// PSYQ: GsTMDdivTF4NL
PACKET *GsTMDdivTF4NL(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80036440
// PSYQ: GsTMDdivTNF4
PACKET *GsTMDdivTNF4(TMD_P_TNF4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800366C4
// PSYQ: GsTMDdivG4L
PACKET *GsTMDdivG4L(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003696C
// PSYQ: GsTMDdivG4LFG
PACKET *GsTMDdivG4LFG(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80036C2C
// PSYQ: GsTMDdivG4NL
PACKET *GsTMDdivG4NL(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80036E84
// PSYQ: GsTMDdivNG4
PACKET *GsTMDdivNG4(TMD_P_NG4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800370E0
// PSYQ: GsTMDdivTG4L
PACKET *GsTMDdivTG4L(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800373C8
// PSYQ: GsTMDdivTG4LFG
PACKET *GsTMDdivTG4LFG(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800376C8
// PSYQ: GsTMDdivTG4NL
PACKET *GsTMDdivTG4NL(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80037950
// PSYQ: GsTMDdivTNG4
PACKET *GsTMDdivTNG4(TMD_P_TNG4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80037BF8
// PSYQ: RCpolyF3
u_long *RCpolyF3(POLY_F3 *packet, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80037F68
// PSYQ: RCpolyG3
u_long *RCpolyG3(POLY_G3 *packet, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80038378
// PSYQ: RCpolyF4
u_long *RCpolyF4(POLY_F4 *packet, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800387F8
// PSYQ: RCpolyFT4
u_long *RCpolyFT4(POLY_FT4 *packet, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80038D18
// PSYQ: RCpolyG4
u_long *RCpolyG4(POLY_G4 *packet, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80039268
// PSYQ: RCpolyGT4
u_long *RCpolyGT4(POLY_GT4 *packet, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80039888
// PSYQ: GsTMDfastTNF3
PACKET *GsTMDfastTNF3(TMD_P_TNF3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800399F4
// PSYQ: GsTMDfastTF3NL
PACKET *GsTMDfastTF3NL(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80039B58
// PSYQ: GsTMDfastTF3L
PACKET *GsTMDfastTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80039CC8
// PSYQ: GsTMDfastTF3LFG
PACKET *GsTMDfastTF3LFG(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80039E38
// PSYQ: GsTMDfastTNG3
PACKET *GsTMDfastTNG3(TMD_P_TNG3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80039FB0
// PSYQ: GsTMDfastTG3NL
PACKET *GsTMDfastTG3NL(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003A10C
// PSYQ: GsTMDfastTG3L
PACKET *GsTMDfastTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003A2C0
// PSYQ: GsTMDfastTG3LFG
PACKET *GsTMDfastTG3LFG(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CAFC
// PSYQ: ReturnFromException
void ReturnFromException(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CF24
// PSYQ: EnablePAD
void EnablePAD(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044504
// PSYQ: _card_write
long _card_write(long channel, long block, unsigned char *buffer)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044514
// PSYQ: _new_card
void _new_card(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044988
// PSYQ: strcmp
int strcmp(const char *first, const char *second)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F618
// PSYQ: sin_1
int sin_1(int angle)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002865C
// PSYQ: FntPrint
int FntPrint(const char *format_or_id, ...)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029854
// PSYQ: checkRECT
void checkRECT(const char *label, RECT *area)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A6C8
// PSYQ: SetPriority
void SetPriority(DR_PRIO *packet, int pbc, int pbw)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A964
// PSYQ: SetDrawEnv2
void SetDrawEnv2(DR_ENV *packet, DRAWENV *environment)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002ABF4
// PSYQ: get_mode
u_long get_mode(int draw_enable, int dither, int texture_page)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002AC4C
// PSYQ: get_cs
u_long get_cs(short x, short y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002AD18
// PSYQ: get_ce
u_long get_ce(short x, short y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002ADE4
// PSYQ: get_ofs
u_long get_ofs(short x, short y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002AE28
// PSYQ: get_tw
u_long get_tw(RECT *window)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002AEAC
// PSYQ: get_dx
u_long get_dx(DISPENV *environment)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002AF5C
// PSYQ: _status
u_long _status(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002AF74
// PSYQ: _otc
int _otc(u_long *table, int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B05C
// PSYQ: _clr
int _clr(RECT *area, u_long color)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B2B8
// PSYQ: _dws
int _dws(RECT *area, u_long *buffer)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B4F4
// PSYQ: _drs
int _drs(RECT *area, u_long *buffer)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B778
// PSYQ: _ctl
void _ctl(u_long command)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B7A0
// PSYQ: _getctl
int _getctl(int index)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B7B4
// PSYQ: _cwb
int _cwb(u_long *buffer, int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B804
// PSYQ: _cwc
void _cwc(u_long *command)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B850
// PSYQ: _param
int _param(int index)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B880
// PSYQ: _addque
void _addque(PsyQCallback operation, u_long *parameters, int value)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B8A4
// PSYQ: _addque2
int _addque2(PsyQCallback operation, void *parameters, int length, int value)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002BB84
// PSYQ: _exeque
int _exeque(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002BE70
// PSYQ: _reset
int _reset(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002BFCC
// PSYQ: _sync
int _sync(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C114
// PSYQ: set_alarm
void set_alarm(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C148
// PSYQ: get_alarm
int get_alarm(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C2B4
// PSYQ: _version
int _version(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F608
// PSYQ: SetDQA
void SetDQA(long value)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F614
// PSYQ: SetDQB
void SetDQB(long value)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BEA8
// PSYQ: v_wait
void v_wait(int count, int limit)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BF74
// PSYQ: InterruptCallback
void InterruptCallback(int interrupt, PsyQCallback handler)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BFA4
// PSYQ: DMACallback
void *DMACallback(int channel, PsyQCallback handler)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C008
// PSYQ: VSyncCallbacks
int VSyncCallbacks(int channel, PsyQCallback handler)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C0A8
// PSYQ: GetIntrMask
u_short GetIntrMask(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C0C0
// PSYQ: SetIntrMask
u_short SetIntrMask(u_short mask)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C0DC
// PSYQ: startIntr
void *startIntr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C1B8
// PSYQ: trapIntr
void trapIntr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C3A0
// PSYQ: setIntr
PsyQCallback setIntr(int interrupt, PsyQCallback handler)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C4F4
// PSYQ: stopIntr
void *stopIntr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C5A0
// PSYQ: restartIntr
void *restartIntr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C628
// PSYQ: memclr
void memclr_8003C628(void *destination, int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C654
// PSYQ: startIntrVSync
void *startIntrVSync(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C6AC
// PSYQ: trapIntrVSync
void trapIntrVSync(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C724
// PSYQ: setIntrVSync
void setIntrVSync(int channel, PsyQCallback handler)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C750
// PSYQ: memclr
void memclr_8003C750(int *destination, int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C77C
// PSYQ: startIntrDMA
void *startIntrDMA(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C7CC
// PSYQ: trapIntrDMA
void trapIntrDMA(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C950
// PSYQ: setIntrDMA
PsyQCallback setIntrDMA(int channel, PsyQCallback handler)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C9F8
// PSYQ: memclr
void memclr_8003C9F8(int *destination, int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA6C
// PSYQ: GPU_cw
void GPU_cw(u_long command)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CBBC
// PSYQ: ChangeClearRCnt
void ChangeClearRCnt(int counter, int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CBCC
// PSYQ: SetInitPadFlag
void SetInitPadFlag(int enabled)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CBDC
// PSYQ: ReadInitPadFlag
int ReadInitPadFlag(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CBEC
// PSYQ: PAD_init
long PAD_init(long mode, long *table, long arg2, long arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CD64
// PSYQ: SetPatchPad
int SetPatchPad(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CDE4
// PSYQ: RemovePatchPad
int RemovePatchPad(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CE1C
// PSYQ: _Pad1
int _Pad1(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CE84
// PSYQ: _IsVSync
int _IsVSync(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CEC4
// PSYQ: InitPAD2
void InitPAD2(char *first, long first_size, char *second, long second_size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CED4
// PSYQ: StartPAD2
void StartPAD2(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CEE4
// PSYQ: StopPAD2
void StopPAD2(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CEF4
// PSYQ: PAD_init2
void PAD_init2(long mode, long *table, long arg2, long arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CF04
// PSYQ: SysEnqIntRP
int SysEnqIntRP(int priority, void *entry)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CF14
// PSYQ: SysDeqIntRP
int SysDeqIntRP(int priority, void *entry)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CF38
// PSYQ: DesablePAD
void DesablePAD(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CF4C
// PSYQ: _patch_pad
void _patch_pad(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003D03C
// PSYQ: _send_pad
void _send_pad(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E330
// PSYQ: _SpuInit
void _SpuInit(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E4A4
// PSYQ: _spu_init
int _spu_init(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E738
// PSYQ: _spu_writeByIO
int _spu_writeByIO(u_char *source, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E904
// PSYQ: _spu_FiDMA
void _spu_FiDMA(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E9D4
// PSYQ: _spu_r_
void _spu_r_(int address, u_short transfer_address, int blocks)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EA90
// PSYQ: _spu_t
int _spu_t(int command, ...)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003ED20
// PSYQ: _spu_write
int _spu_write(u_char *source, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EDA8
// PSYQ: _spu_read
int _spu_read(int address, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EE10
// PSYQ: _spu_FsetRXX
void _spu_FsetRXX(unsigned int offset, unsigned int value, unsigned int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EE58
// PSYQ: _spu_FsetRXXa
unsigned int _spu_FsetRXXa(int offset, unsigned int value)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EEFC
// PSYQ: _spu_FgetRXXa
int _spu_FgetRXXa(int offset, int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EF38
// PSYQ: _spu_FsetPCR
void _spu_FsetPCR(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EF98
// PSYQ: _spu_FsetDelayW
void _spu_FsetDelayW(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EFC4
// PSYQ: _spu_FsetDelayR
void _spu_FsetDelayR(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EFF0
// PSYQ: _spu_FwaitFs
void _spu_FwaitFs(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F19C
// PSYQ: _SpuSetAnyVoice
unsigned int _SpuSetAnyVoice(long enabled, unsigned long voices, int first, int second)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003FC94
// PSYQ: _SpuSetVoiceAttr
int _SpuSetVoiceAttr(SpuVoiceAttr *attributes, int first, int last, int wait)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040304
// PSYQ: _spu_note2pitch
int _spu_note2pitch(int center, u_short center_fraction, int offset, u_short offset_fraction)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800403F4
// PSYQ: _spu_pitch2note
int _spu_pitch2note(u_short note, u_short fine, u_short pitch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040610
// PSYQ: def_cbsync
void def_cbsync(u_char interrupt, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040638
// PSYQ: def_cbready
void def_cbready(u_char interrupt, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040660
// PSYQ: def_cbread
void def_cbread(u_char interrupt, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040DF4
// PSYQ: getintr
int getintr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004137C
// PSYQ: CD_sync
int CD_sync(int mode, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800415FC
// PSYQ: CD_ready
int CD_ready(int mode, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800418C8
// PSYQ: CD_cw
int CD_cw(u_char command, u_char *parameters, u_char *result, int async)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80041CE4
// PSYQ: CD_vol
int CD_vol(CdlATV *volume)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80041D6C
// PSYQ: CD_flush
int CD_flush(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80041E4C
// PSYQ: CD_initvol
int CD_initvol(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80041F40
// PSYQ: CD_initintr
void CD_initintr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80041F90
// PSYQ: CD_init
int CD_init(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004217C
// PSYQ: CD_datasync
int CD_datasync(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800422E8
// PSYQ: CD_getsector
int CD_getsector(void *destination, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800423E8
// PSYQ: CD_set_test_parmnum
void CD_set_test_parmnum(int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800423F8
// PSYQ: callback
void callback(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800427A8
// PSYQ: _cmp
int _cmp(const char *first, const char *second)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800427C8
// PSYQ: CD_newmedia
int CD_newmedia(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80042AA8
// PSYQ: CD_searchdir
int CD_searchdir(int directory, char *name)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80042B50
// PSYQ: CD_cachefile
int CD_cachefile(int directory)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80042DFC
// PSYQ: cd_read
int cd_read(int sectors, int position, u_long *destination)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80042E9C
// PSYQ: cb_read
void cb_read(u_char interrupt, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800430B0
// PSYQ: cd_read_retry
int cd_read_retry(int retry)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80043524
// PSYQ: StCdInterrupt2
void StCdInterrupt2(u_char interrupt, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800435FC
// PSYQ: data_ready_callback
void data_ready_callback(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004382C
// PSYQ: init_ring_status
int init_ring_status(int start, unsigned int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800442BC
// PSYQ: mem2mem
void mem2mem(int *destination, int *source, unsigned int count, unsigned int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800442F0
// PSYQ: dma_execute
void dma_execute(int channel, void *address, int blocks, int words, int control, u_char cause, int arg6)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044600
// PSYQ: StopCARD2
void StopCARD2(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044968
// PSYQ: setjmp
int setjmp(int *environment)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA94
// PSYQ: _96_remove
void _96_remove(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CAEC
// PSYQ: PAD_dr
void PAD_dr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800140A0
void func_800140A0(unsigned char status, unsigned char *result)
{
    CdlLOC position;
    unsigned char data[2048];
    int index;
    int current;
    int next;
    int sector;
    unsigned long bytes;
    unsigned long words;

    CdReadyCallback(0);
    D_80045358++;
    if (status != 1) {
        if (status == 5) {
            int errors = D_8004535C;
            int failed = D_80045368;
            D_8004535C = errors + 1;
            (void)D_8004535C;
            func_80013FB8(failed);
        }
        return;
    }

    CdGetSector(data, 3);
    sector = CdPosToInt((CdlLOC *)data);
    index = D_80045368;
    if (sector != D_800502E8[index].sector) {
        CdIntToPos(D_800502E8[index].sector, &position);
        CdReadyCallback(func_800140A0);
        CdControl(6, (unsigned char *)&position, 0);
        D_80045360++;
        return;
    }

    bytes = D_800502E8[index].remaining;
    bytes = bytes > 2048 ? 2048 : bytes;
    words = (bytes + 3) >> 2;
    CdGetSector(D_800502E8[index].cursor, words);
    current = D_80045368;
    D_800502E8[current].cursor += words * 4;
    D_800502E8[current].remaining -= bytes;
    if ((int)D_800502E8[current].remaining > 0) {
        CdReadyCallback(func_800140A0);
        next = D_80045368;
        sector = D_800502E8[next].sector;
        sector++;
        D_800502E8[next].sector = sector;
        D_80045354 = sector;
        D_80045350 = VSync(-1);
    } else {
        D_800502E8[current].flags &= 0xFFFE;
        CdControl(9, 0, 0);
        D_80045354 = 0;
    }
}

// FUNCTION: SCUS_943.58:0x8001B5D0
void func_8001B5D0(void)
{
    int port;

    for (port = 0; port < 2; port++) {
        if (--(&D_80047D18)[port] >= 0) {
            pad_send_buffers[port][0] = 1;
            pad_send_buffers[port][1] = 0x40;
            pad_send_buffers[port][2] = 1;
        } else {
            pad_send_buffers[port][0] = 1;
            pad_send_buffers[port][1] = 0x40;
            pad_send_buffers[port][2] = 0;
            (&D_80047D18)[port] = 0;
        }
    }
}

// FUNCTION: SCUS_943.58:0x8001B6A8
void func_8001B6A8(unsigned char *input, unsigned char *output)
{
    int i;
    short delta;
    short negative;

    switch (input[4]) {
    case 0x53:
    case 0x73:
        for (i = 0; i < 4; i++) {
            delta = input[i] - pad_calibration.sticks[i / 2].center[i % 2];
            if (delta < 0) {
                delta = -delta;
                negative = -1;
            } else {
                negative = 0;
            }
            delta -= pad_calibration.sticks[i / 2].deadZone;
            if (delta < 0) {
                delta = 0;
            } else if (delta > pad_calibration.sticks[i / 2].range) {
                delta = 127;
            } else {
                delta = delta * 127 / pad_calibration.sticks[i / 2].range;
            }
            output[i] = negative ? -delta + 128 : delta + 128;
        }
        break;

    case 0x23:
        delta = input[0] - pad_calibration.twistCenter;
        if (delta < 0) {
            delta = -delta;
            negative = -1;
        } else {
            negative = 0;
        }
        delta -= pad_calibration.twistDeadZone;
        if (delta < 0) {
            delta = 0;
        } else if (delta > pad_calibration.twistRange) {
            delta = 127;
        } else {
            delta = delta * 127 / pad_calibration.twistRange;
        }
        output[0] = negative ? -delta + 128 : delta + 128;
        for (i = 1; i < 4; i++) {
            delta = input[i] - pad_calibration.buttonDeadZone;
            if (delta < 0) {
                output[i] = 0;
            } else if (delta > pad_calibration.buttonRange) {
                output[i] = 255;
            } else {
                output[i] = delta * 255 / pad_calibration.buttonRange;
            }
        }
        break;

    default:
        for (i = 0; i < 4; i++) {
            output[i] = input[i];
        }
        break;
    }
    output[4] = input[4];
}
