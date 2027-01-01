#include "ending.h"

extern void TransferSoundBanks(unsigned char *first_data, int first_bank,
                          unsigned char *second_data, int second_bank);
extern int FreeHeapBlock(void *allocation);
extern int QueueFileSet(FileLoadState *state, short mode);
extern void EndingInitializeEndingGraphics(void *work);
extern void *EndingLoadEndingModel(void *data);
extern void func_8005CCA8(void *work, void *data);
extern void func_8005B550(int *image);
extern void func_8005B644(void);
extern void func_8005B780(void *work, void *model, void *objects);
extern void EndingPlaySelectedMovie(int mode);
extern void func_8005CECC(void *work);
/* Overlapping resident save-data view; accepted scalar symbols retain their types. */

extern void EndingReadEndingInput(void);
extern PACKET *gEndingPacketBuffers[2];
extern short gEndingVSyncInterval;
extern short gEndingShowFrameStats;
extern unsigned int gEndingPeakHSync;
extern unsigned short gEndingSecondButtons;
extern unsigned short gEndingSecondPressedButtons;
extern char gEndingHSyncFormat[14];
extern char gEndingPeakHSyncFormat[18];
extern char gEndingFrameDebugFormat[13];

extern void ConfigureDisplay(int width, int height);
extern void *AllocateFromHeapStart(unsigned int size);
extern void EndingSetModelLights(GsF_LIGHT *lights, short ambient_divisor);
extern GsCOORDINATE2 gEndingModelRoot;
extern GsOT_TAG *gEndingOrderingTableTags[2];
extern GsF_LIGHT gEndingEndingLights[3];
extern int gEndingPressedButtons;
extern int gEndingPreviousButtons;
extern short gEndingFirstButtons;
extern short gEndingFirstRepeatedButtons;
extern short gEndingSecondRepeatedButtons;
extern short gEndingFirstPressedButtons;

extern unsigned int ReadController(int port, unsigned char *state);
extern short gEndingButtonRepeatTimer;
extern int gEndingRepeatedButtons;

extern short gEndingModelPartCount;

extern GsF_LIGHT gEndingModelLights[3];
extern void EndingSetSceneLighting(GsF_LIGHT *lights, short ambient_divisor);
extern PACKET *EndingDrawEndingModelPart(GsOT *ot, short index, EndingModelPart *parts);
extern void func_80060360(GsOT *ot, unsigned long *scratch, int projection);

extern PACKET *gPacketCursor;

extern EndingAnimationFrame *EndingApplyAnimationFrame(unsigned int frame_index,
                              EndingAnimationFrame *frame, void *state,
                              const unsigned long *coordinate_indices,
                              unsigned long *pmd, int mode);
extern MATRIX gIdentityMatrix;
extern unsigned long gEndingModelCoordinateIndices[16];

extern EndingValueWeights gEndingEndingValueWeights;
extern PACKET *EndingDrawResultRow(GsOT *ot, PACKET *cursor, short x, short y,
                              short row, short value);
extern PACKET *EndingDrawResultTotal(GsOT *ot, PACKET *cursor, short x, short y, short total);
extern PACKET *EndingDrawResultDecoration(GsOT *ot, PACKET *cursor, short x, short y);
extern PACKET *EndingDrawResultSelection(GsOT *ot, PACKET *cursor, short x, short y);

extern EndingLabelGlyphs gEndingEndingLabelGlyphs;
extern EndingLabelCounts gEndingEndingLabelCounts;

extern SVECTOR *gEndingSkyVertices;
extern unsigned char gEndingSkyRed;
extern unsigned char gEndingSkyGreen;
extern unsigned char gEndingSkyBlue;

extern void *func_80061350(void *command, EndingCoordinateTable *state,
                              const unsigned long *coordinate_indices,
                              unsigned long *pmd, int mode);
extern GsF_LIGHT gEndingSceneLights[];
extern EndingCoordinateEntry *EndingFindCoordinateEntry(EndingCoordinateTable *table, int id);
extern EndingCoordinateEntry *EndingAddCoordinateEntry(EndingCoordinateTable *table, int id);
extern EndingCoordinateEntry *EndingRemoveCoordinateEntry(EndingCoordinateTable *table, int id);
extern unsigned long *EndingFindModelById(unsigned long *model, int *ids, int id);

extern EndingFileChoices gEndingMovieFileIndices;
extern EndingFileChoices gEndingMovieFrameCounts;
extern int EndingPlayMovieStream(DiscFileRecord *file, int count);
extern void SetAudioMix(int volume, int effect_volume, int cd_volume);
extern void EndingAllocateMovieBuffers(EndingMovieState *state);
extern unsigned long *EndingInitializeMovieStream(DiscFileRecord *file, void (*callback)(void));
extern void EndingHandleMovieSlice(void);
extern int EndingDecodeMovieFrame(EndingMovieState *state);
extern void EndingStartMovieRead(DiscFileRecord *file);
extern void EndingWaitForMovieFrame(EndingMovieState *state);
extern int gEndingMovieHeight;
extern int gEndingMovieWidth;
extern GsF_LIGHT gEndingSceneLights[3];
extern int gEndingMovieFramesRemaining;
extern int gEndingMovieFrameCount;
extern EndingMovieState gEndingMovieState;
extern DECDCTTAB gEndingMovieVlcTable;
extern unsigned long *EndingReadMovieBitstream(EndingMovieState *state);

extern int gMovieCdInterruptPending;

extern EndingImageColumns D_80062EE4;

extern void EndingCreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch);
extern void SeekCdAudioTrack(int track);
extern void PlayCdAudioTrack(int track, int mode);
extern void StopCdAudio(void);
extern void PlayPitchedSample(int pitch, unsigned long voices, int sample, int volume);
extern void SetVoiceVolume(unsigned long voices, int volume);
extern void PlaySampleOnVoices(unsigned long voices, int sample);
extern void EndingDrawEndingScene(GsOT *ot, EndingModelPart *parts);
extern int EndingDrawAnimatedModel(GsOT *ot, EndingAnimatedModel *model, short advance);
extern void EndingPresentEndingFrame(GsOT *ot, short white);
extern PACKET *EndingDrawEndingFade(GsOT *ot, PACKET *cursor, short intensity, short blend);
extern PACKET *EndingDrawEndingSprites(GsOT *ot, PACKET *cursor);
extern PACKET *EndingDrawEndingResults(GsOT *ot, PACKET *cursor, short x, short y);
extern EndingPositions D_80062EEC;
extern EndingPositions D_80062F1C;

extern void EndingInitializeCoordinateTable(EndingCoordinateTable *table, EndingCoordinateEntry *entries,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters, int count);

/* Individual halfwords of card_game_settings.values[4..6] and [8..9]. */
extern unsigned short gSavingEnabled;
extern EndingModeNames D_80062F70;
extern PACKET *EndingDrawEndingText(unsigned long *ordering_table, PACKET *cursor,
                            unsigned char *text, short x, short y);
extern PACKET *EndingDrawEndingLabel(unsigned long *ordering_table, PACKET *cursor,
                            short label, short x, short y);
extern int WriteGameSave(void);
extern char D_80062F4C[12];
extern char D_80062F58[12];
extern char D_80062F64[12];
extern char D_80062F7C[17];
extern char D_80062F90[30];
extern char D_80062FB0[12];
extern char D_80062FBC[17];

#include "bp.h"
extern MATRIX gViewMatrix;

// DATA: ENDING.BIN:0x80062EB0 size=0xE
char gEndingHSyncFormat[14] = {
72, 115, 121, 110, 99, 32, 61, 32, 37, 48, 51, 100, 10, 0
};

// DATA: ENDING.BIN:0x80062EC0 size=0x12
char gEndingPeakHSyncFormat[18] = {
77, 97, 120, 32, 72, 115, 121, 110, 99, 32, 61, 32, 37, 48, 51, 100, 10, 0
};

// DATA: ENDING.BIN:0x80062ED4 size=0xD
char gEndingFrameDebugFormat[13] = {
87, 97, 105, 116, 32, 61, 32, 37, 48, 50, 100, 10, 0
};

// DATA: ENDING.BIN:0x80062EE4 size=0x8
EndingImageColumns D_80062EE4 = {
{ 512, 576, 384, 448 }
};

// DATA: ENDING.BIN:0x80062EEC size=0x30
EndingPositions D_80062EEC = {
    { { -32, -336, -4688, 0 }, { 224, -304, -4768, 0 }, { -292, -352, -4784, 0 } }
};

// DATA: ENDING.BIN:0x80062F1C size=0x30
EndingPositions D_80062F1C = {
    { { -48, -576, -5088, 0 }, { 224, -480, -5024, 0 }, { -292, -472, -4992, 0 } }
};

// DATA: ENDING.BIN:0x80062F4C size=0xC
char D_80062F4C[12] = " HARD MODE ";

// DATA: ENDING.BIN:0x80062F58 size=0xC
char D_80062F58[12] = "MIRROR MODE";

// DATA: ENDING.BIN:0x80062F64 size=0xC
char D_80062F64[12] = "BOOST  MODE";

// DATA: ENDING.BIN:0x80062F70 size=0xC
EndingModeNames D_80062F70 = {
{ D_80062F4C, D_80062F58, D_80062F64 }
};

// DATA: ENDING.BIN:0x80062F7C size=0x11
char D_80062F7C[17] = "NICE SHREADING!!";

// DATA: ENDING.BIN:0x80062F90 size=0x1E
char D_80062F90[30] = "NOW TAKE IT TO THE NEXT LEVEL";

// DATA: ENDING.BIN:0x80062FB0 size=0xC
char D_80062FB0[12] = "Now saving!";

// DATA: ENDING.BIN:0x80062FBC size=0x11
char D_80062FBC[17] = "Save Successful!";

// DATA: ENDING.BIN:0x80062FD0 size=0x12
EndingValueWeights gEndingEndingValueWeights = {
{ 0, 9, 7, 5, 4, 3, 2, 1, 0 }
};

// DATA: ENDING.BIN:0x80062FE4 size=0x12
EndingLabelGlyphs gEndingEndingLabelGlyphs = {
{ { 1, 0, 6 }, { 3, 0, 6 }, { 2, 0, 6 } }
};

// DATA: ENDING.BIN:0x80062FF8 size=0x6
EndingLabelCounts gEndingEndingLabelCounts = {
{ 3, 3, 3 }
};

// DATA: ENDING.BIN:0x80063028 size=0xC
EndingFileChoices gEndingMovieFileIndices = {
{ 14, 16, 17 }
};

// DATA: ENDING.BIN:0x80063034 size=0xC
EndingFileChoices gEndingMovieFrameCounts = {
{ 1978, 1422, 4197 }
};

// DATA: ENDING.BIN:0x800630EC size=0x40
unsigned long gEndingModelCoordinateIndices[16] = {
1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16
};

// DATA: ENDING.BIN:0x80064080 size=0x8
GsOT_TAG *gEndingOrderingTableTags[2] = {
0
};

// DATA: ENDING.BIN:0x80064088 size=0x8
PACKET *gEndingPacketBuffers[2] = {
0
};

// DATA: ENDING.BIN:0x80064090 size=0x2
short gEndingVSyncInterval = 0;

// DATA: ENDING.BIN:0x80064094 size=0x2
short gEndingShowFrameStats = 0;

// DATA: ENDING.BIN:0x80064098 size=0x2
short gEndingButtonRepeatTimer = 0;

// DATA: ENDING.BIN:0x8006409C size=0x4
int gEndingPressedButtons = 0;

// DATA: ENDING.BIN:0x800640A0 size=0x4
int gEndingRepeatedButtons = 0;

// DATA: ENDING.BIN:0x800640A4 size=0x4
int gEndingPreviousButtons = 0;

// DATA: ENDING.BIN:0x800640A8 size=0x4
unsigned int gEndingPeakHSync = 0;

// DATA: ENDING.BIN:0x800640AC size=0x30
GsF_LIGHT gEndingEndingLights[3] = {
0
};

// DATA: ENDING.BIN:0x800640E0 size=0x30
GsF_LIGHT gEndingModelLights[3] = {
0
};

// DATA: ENDING.BIN:0x80064110 size=0x4
SVECTOR *gEndingSkyVertices = 0;

// DATA: ENDING.BIN:0x80064118 size=0x30
GsF_LIGHT gEndingSceneLights[3] = {
0
};

// DATA: ENDING.BIN:0x80064148 size=0x4
int gEndingMovieFramesRemaining = 0;

// DATA: ENDING.BIN:0x8006414C size=0x4
int gEndingMovieFrameCount = 0;

// DATA: ENDING.BIN:0x80064150 size=0x38
EndingMovieState gEndingMovieState = {
0
};

// DATA: ENDING.BIN:0x80064188 size=0x11000
DECDCTTAB gEndingMovieVlcTable = {
0
};

// DATA: ENDING.BIN:0x80075188 size=0x4
int gEndingMovieWidth = 0;

// DATA: ENDING.BIN:0x8007518C size=0x4
int gEndingMovieHeight = 0;

// DATA: ENDING.BIN:0x80075190 size=0x2
short gEndingModelPartCount = 0;

// DATA: ENDING.BIN:0x80075198 size=0x50
GsCOORDINATE2 gEndingModelRoot = {
0
};

// DATA: ENDING.BIN:0x800751E8 size=0x2
short gEndingFirstButtons = 0;

// DATA: ENDING.BIN:0x800751EC size=0x2
short gEndingFirstRepeatedButtons = 0;

// DATA: ENDING.BIN:0x800751F0 size=0x2
short gEndingFirstPressedButtons = 0;

// FUNCTION: ENDING.BIN:0x8005AB6C
int EndingRunEndingOverlay(FileLoadState *file_load_state)
{
    unsigned char work[40];
    unsigned char objects[3][0x11A0];
    int *first[4];
    int *second[4];
    void *model;
    int *ending_assets;
    short record_index, inner_index, sub_index;
    short *settings;

    TransferSoundBanks((unsigned char *)file_load_state->file_18, 0x29,
                  (unsigned char *)file_load_state->unknown_20[0], 0x2A);
    record_index = 0;
    FreeHeapBlock(file_load_state->file_18);
    FreeHeapBlock((void *)file_load_state->unknown_20[0]);
    EndingInitializeEndingGraphics(work);
    model = EndingLoadEndingModel(file_load_state->file_5c);
    do {
        func_8005CCA8(objects[record_index], ((void **)file_load_state)[record_index + 4]);
        record_index++;
    } while (record_index < 3);
    ending_assets = (int *)file_load_state->file_13;
    first[0] = ending_assets + ending_assets[1];
    first[1] = ending_assets + ending_assets[3];
    first[2] = ending_assets + ending_assets[5];
    second[0] = ending_assets + ending_assets[2];
    second[1] = ending_assets + ending_assets[4];
    second[2] = ending_assets + ending_assets[6];
    settings = (&gGameState.players[0].variant);
    func_8005B550(first[settings[0]]);
    func_8005B550(second[*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board_option)]);
    func_8005B644();
    if (gGameState.unknown_58 < 3) {
        func_8005B780(work, model, objects);
    }
    EndingPlaySelectedMovie(2);
    if (gGameState.unknown_58 < 3) {
        func_8005CECC(work);
    }
    record_index = 0;
    gGameState.selected_record = 0;
    gGameState.unknown_54 = 0;
    gGameState.unknown_58 = 0;
    do {
        gGameState.courses[record_index].value = 0;
        gGameState.courses[record_index].flag = -1;
        inner_index = 0;
        do {
            sub_index = 0;
            do {
                gGameState.courses[record_index].data[inner_index / 2][(short)(inner_index % 2)][sub_index] = 0;
                sub_index++;
            } while (sub_index < 0x22);
            inner_index++;
        } while (inner_index < 4);
        gGameState.courses[record_index].state = 0;
        gGameState.courses[record_index].word_90 = 0;
        inner_index = 0;
        do {
            gGameState.courses[record_index].values[inner_index] = -1;
            inner_index++;
        } while (inner_index < 10);
        record_index++;
    } while (record_index < 8);
    QueueFileSet(file_load_state, 1);
    return 3;
}

// FUNCTION: ENDING.BIN:0x8005AEDC
void EndingPresentEndingFrame(GsOT *ordering_table, short white)
{
    short buffer_index;
    unsigned int hsync;

    buffer_index = GsGetActiveBuff();
    EndingReadEndingInput();
    if (gEndingShowFrameStats != 0) {
        FntFlush(-1);
    }
    DrawSync(0);
    hsync = VSync(gEndingVSyncInterval);
    GsSwapDispBuff();
    if (white != 0) {
        GsSortClear(255, 255, 255, &ordering_table[buffer_index]);
    } else {
        GsSortClear(0, 0, 0, &ordering_table[buffer_index]);
    }
    GsDrawOt(&ordering_table[buffer_index]);
    buffer_index = GsGetActiveBuff();
    GsClearOt(0, 0, &ordering_table[buffer_index]);
    GsSetWorkBase(gEndingPacketBuffers[buffer_index]);
    if (gEndingSecondPressedButtons & 0x100) {
        gEndingShowFrameStats = (gEndingShowFrameStats + 1) % 2;
    }
    if (gEndingSecondPressedButtons & 0x800) {
        gEndingPeakHSync = 0;
    }
    if (gEndingSecondButtons & 4) {
        if (gEndingSecondPressedButtons & 0x1000) {
            gEndingVSyncInterval++;
            if (gEndingVSyncInterval > 30) {
                gEndingVSyncInterval = 30;
            }
        }
        if (gEndingSecondPressedButtons & 0x4000) {
            gEndingVSyncInterval--;
            if (gEndingVSyncInterval < 0) {
                gEndingVSyncInterval = 0;
            }
        }
    }
    if (gEndingPeakHSync < hsync) {
        gEndingPeakHSync = hsync;
    }
    FntPrint(gEndingHSyncFormat, hsync);
    FntPrint(gEndingPeakHSyncFormat, gEndingPeakHSync);
    FntPrint(gEndingFrameDebugFormat, gEndingVSyncInterval);
}

// FUNCTION: ENDING.BIN:0x8005B158
void EndingInitializeEndingGraphics(void *work)
{
    GsOT *ordering_table = work;
    short buffer_index;
    short buffer_index_2;

    ConfigureDisplay(320, 240);
    GsSetProjection(512);
    GsInitCoordinate2(0, &gEndingModelRoot);
    buffer_index = 0;
    do {
        gEndingOrderingTableTags[buffer_index] = AllocateFromHeapStart(0x4180);
        ordering_table[buffer_index].length = 12;
        ordering_table[buffer_index].point = 0;
        ordering_table[buffer_index].offset = 0;
        ordering_table[buffer_index].org = gEndingOrderingTableTags[buffer_index];
        ordering_table[buffer_index].tag = gEndingOrderingTableTags[buffer_index] + 0xFFF;
        buffer_index++;
    } while (buffer_index < 2);
    buffer_index_2 = GsGetActiveBuff();
    GsClearOt(0, 0, &ordering_table[buffer_index_2]);
    gEndingPacketBuffers[0] = AllocateFromHeapStart(120000);
    gEndingPacketBuffers[1] = AllocateFromHeapStart(120000);
    GsSetWorkBase(gEndingPacketBuffers[buffer_index_2]);
    gEndingVSyncInterval = 3;
    gEndingShowFrameStats = 0;
    GsSetLightMode(0);
    gEndingEndingLights[0].vx = 0;
    gEndingEndingLights[0].vy = 1;
    gEndingEndingLights[0].vz = -1;
    gEndingEndingLights[0].r = 64;
    gEndingEndingLights[0].g = 64;
    gEndingEndingLights[0].b = 64;
    gEndingEndingLights[1].vx = 1;
    gEndingEndingLights[1].vy = 1;
    gEndingEndingLights[1].vz = 1;
    gEndingEndingLights[1].r = 64;
    gEndingEndingLights[1].g = 64;
    gEndingEndingLights[1].b = 64;
    gEndingEndingLights[2].vx = -1;
    gEndingEndingLights[2].vy = 1;
    gEndingEndingLights[2].vz = 0;
    gEndingEndingLights[2].r = 64;
    gEndingEndingLights[2].g = 64;
    gEndingEndingLights[2].b = 64;
    EndingSetModelLights(gEndingEndingLights, 4);
    gEndingPressedButtons = 0;
    gEndingPreviousButtons = 0;
    gEndingPeakHSync = 0;
    gEndingFirstPressedButtons = 0;
    gEndingFirstButtons = 0;
    gEndingSecondPressedButtons = 0;
    gEndingSecondButtons = 0;
    gEndingFirstRepeatedButtons = 0;
    gEndingSecondRepeatedButtons = 0;
}

// FUNCTION: ENDING.BIN:0x8005B398
void EndingReadEndingInput(void)
{
    unsigned int buttons;

    buttons = ReadController(0, 0);
    buttons += ReadController(1, 0) << 16;
    gEndingPressedButtons = (buttons ^ gEndingPreviousButtons) & buttons;
    gEndingRepeatedButtons = gEndingPressedButtons;
    if (gEndingButtonRepeatTimer > 8) {
        gEndingRepeatedButtons = buttons;
    } else {
        gEndingButtonRepeatTimer++;
    }
    if (gEndingPreviousButtons != buttons) {
        gEndingButtonRepeatTimer = 0;
    }
    gEndingPreviousButtons = buttons;
    gEndingFirstButtons = buttons;
    gEndingSecondButtons = buttons >> 16;
    gEndingFirstPressedButtons = gEndingPressedButtons;
    gEndingSecondPressedButtons = (unsigned int)gEndingPressedButtons >> 16;
    gEndingFirstRepeatedButtons = gEndingRepeatedButtons;
    gEndingSecondRepeatedButtons = (unsigned int)gEndingRepeatedButtons >> 16;
}

// FUNCTION: ENDING.BIN:0x8005B49C
void EndingSetModelLights(GsF_LIGHT *lights, short ambient_divisor)
{
    short light_index;
    int ambient;

    light_index = 0;
    do {
        GsSetFlatLight(light_index, &lights[light_index]);
        light_index++;
    } while (light_index < 3);
    ambient = 0x1000 / ambient_divisor;
    GsSetAmbient(ambient, ambient, ambient);
}

// FUNCTION: ENDING.BIN:0x8005B550
void func_8005B550(int *image)
{
    RECT rect;

    image++;
    if (*image++ & 8) {
        image++;
        rect.x = (short)*image;
        rect.y = ((unsigned short *)image)[1];
        image++;
        rect.w = (short)*image;
        rect.h = ((unsigned short *)image)[1];
        image++;
        LoadImage(&rect, (u_long *)image);
        image += rect.h * rect.w / 2;
    }
    image++;
    rect.x = (short)*image;
    rect.y = ((unsigned short *)image)[1];
    image++;
    rect.w = (short)*image;
    rect.h = ((unsigned short *)image)[1];
    image++;
    if (rect.w > 0 && rect.h > 0) {
        LoadImage(&rect, (u_long *)image);
    }
    DrawSync(0);
}

// FUNCTION: ENDING.BIN:0x8005C7BC
void *EndingLoadEndingModel(void *model_data)
{
    unsigned long *file = model_data;
    unsigned long *part_data;
    unsigned long *model;
    EndingModelPart *parts;
    GsCOORDINATE2 *coordinates;
    GsDOBJ2 *primary;
    GsDOBJ2 *secondary;
    GsDOBJ2 *detail;
    GsDOBJ2 *extra;
    GsDOBJ2 *alternate;
    GsDOBJ2 *alternate_extra;
    short part_index;
    VECTOR translation;
    SVECTOR rotation;

    part_data = file + file[2];
    model = file + file[1];
    part_data++;
    model++;
    gEndingModelPartCount = *part_data++;
    parts = (EndingModelPart *)part_data;
    GsMapModelingData(model);
    coordinates = AllocateFromHeapStart(gEndingModelPartCount * sizeof(GsCOORDINATE2));
    primary = AllocateFromHeapStart(gEndingModelPartCount * sizeof(GsDOBJ2));
    secondary = AllocateFromHeapStart(gEndingModelPartCount * sizeof(GsDOBJ2));
    detail = AllocateFromHeapStart(gEndingModelPartCount * sizeof(GsDOBJ2));
    part_index = 0;
    extra = AllocateFromHeapStart(gEndingModelPartCount * sizeof(GsDOBJ2));
    model++;
    alternate = AllocateFromHeapStart(gEndingModelPartCount * sizeof(GsDOBJ2));
    model++;
    alternate_extra = AllocateFromHeapStart(gEndingModelPartCount * sizeof(GsDOBJ2));
    for (; part_index < gEndingModelPartCount; part_index++) {
        GsInitCoordinate2(&gEndingModelRoot, &coordinates[part_index]);
        GsLinkObject4((unsigned long)model, &primary[part_index], parts[part_index].primary.index - 1);
        primary[part_index].coord2 = &coordinates[part_index];
        if (part_index == 1) primary[1].attribute = 0x400;
        else primary[part_index].attribute = 0;
        parts[part_index].primary.object = &primary[part_index];
        if (parts[part_index].secondary.index != 0) {
            GsLinkObject4((unsigned long)model, &secondary[part_index], parts[part_index].secondary.index - 1);
            secondary[part_index].coord2 = &coordinates[part_index];
            if (part_index == 1) secondary[1].attribute = 0x200;
            else secondary[part_index].attribute = 0;
            parts[part_index].secondary.object = &secondary[part_index];
        } else {
            parts[part_index].secondary.object = 0;
        }
        if (parts[part_index].detail.index != 0) {
            GsLinkObject4((unsigned long)model, &detail[part_index], parts[part_index].detail.index - 1);
            detail[part_index].coord2 = &coordinates[part_index];
            detail[part_index].attribute = 0;
            parts[part_index].detail.object = &detail[part_index];
        } else {
            parts[part_index].detail.object = 0;
        }
        if (parts[part_index].extra.index != 0) {
            GsLinkObject4((unsigned long)model, &extra[part_index], parts[part_index].extra.index - 1);
            extra[part_index].coord2 = &coordinates[part_index];
            extra[part_index].attribute = 0;
            parts[part_index].extra.object = &extra[part_index];
        } else {
            parts[part_index].extra.object = 0;
        }
        if (parts[part_index].alternate.index != 0) {
            GsLinkObject4((unsigned long)model, &alternate[part_index], parts[part_index].alternate.index - 1);
            alternate[part_index].coord2 = &coordinates[part_index];
            if (part_index == 1) alternate[1].attribute = 0x400;
            else alternate[part_index].attribute = 0;
            parts[part_index].alternate.object = &alternate[part_index];
        } else {
            parts[part_index].alternate.object = 0;
        }
        if (parts[part_index].alternate_extra.index != 0) {
            GsLinkObject4((unsigned long)model, &alternate_extra[part_index], parts[part_index].alternate_extra.index - 1);
            alternate_extra[part_index].coord2 = &coordinates[part_index];
            if (part_index == 1) alternate_extra[1].attribute = 0x400;
            else alternate_extra[part_index].attribute = 0;
            parts[part_index].alternate_extra.object = &alternate_extra[part_index];
        } else {
            parts[part_index].alternate_extra.object = 0;
        }
        translation.vx = parts[part_index].translation.vx;
        translation.vy = parts[part_index].translation.vy;
        translation.vz = parts[part_index].translation.vz;
        TransMatrix(&coordinates[part_index].coord, &translation);
        rotation.vx = 0;
        rotation.vy = 0;
        rotation.vz = 0;
        RotMatrix(&rotation, &coordinates[part_index].coord);
        coordinates[part_index].flg = 0;
    }
    return parts;
}

// FUNCTION: ENDING.BIN:0x8005D390
void EndingDrawEndingScene(GsOT *ordering_table, EndingModelPart *parts)
{
    int buffer_index;
    short model_light_index;

    buffer_index = GsGetActiveBuff();
    model_light_index = 0;
    do {
        gEndingModelLights[model_light_index].r = 0x30;
        gEndingModelLights[model_light_index].g = 0x30;
        gEndingModelLights[model_light_index].b = 0x30;
        model_light_index++;
    } while (model_light_index < 3);
    EndingSetSceneLighting(gEndingModelLights, 4);
    for (model_light_index = 0; model_light_index < gEndingModelPartCount; model_light_index++) {
        EndingDrawEndingModelPart(&ordering_table[(short)buffer_index], model_light_index, parts);
    }
    func_80060360(&ordering_table[(short)buffer_index], (unsigned long *)0x1F800000, 0xC0);
}

// FUNCTION: ENDING.BIN:0x8005D4C4
PACKET *EndingDrawEndingModelPart(GsOT *ordering_table, short part_index, EndingModelPart *parts)
{
    MATRIX world;
    MATRIX screen;
    EndingModelPart *part;

    part = (EndingModelPart *)(part_index * sizeof(EndingModelPart) + (unsigned long)parts);
    GsGetLws(part->primary.object->coord2, &world, &screen);
    GsSetLsMatrix(&screen);
    GsSetLightMatrix(&world);
    ordering_table->org += 0x60;
    GsSortObject4(part->primary.object, ordering_table, 2, (unsigned long *)0x1F800000);
    if (part->secondary.object != 0) {
        GsSortObject4(part->secondary.object, ordering_table, 2, (unsigned long *)0x1F800000);
    }
    ordering_table->org -= 0x40;
    if (part->detail.object != 0) {
        GsSortObject4(part->detail.object, ordering_table, 2, (unsigned long *)0x1F800000);
    }
    ordering_table->org -= 0x1C;
    if (part->extra.object != 0) {
        GsSortObject4(part->extra.object, ordering_table, 2, (unsigned long *)0x1F800000);
    }
    ordering_table->org += 0x5C;
    if (part->alternate.object != 0) {
        GsSortObject4(part->alternate.object, ordering_table, 2, (unsigned long *)0x1F800000);
    }
    ordering_table->org -= 0x40;
    if (part->alternate_extra.object != 0) {
        GsSortObject4(part->alternate_extra.object, ordering_table, 2, (unsigned long *)0x1F800000);
    }
    ordering_table->org -= 0x20;
    return gPacketCursor;
}

// FUNCTION: ENDING.BIN:0x8005D63C
int EndingDrawAnimatedModel(GsOT *ordering_table, EndingAnimatedModel *model, short advance)
{
    MATRIX world;
    MATRIX screen;
    short object_index;

    if (advance != 0) {
        model->animation_cursor = EndingApplyAnimationFrame(model->frame, model->animation_cursor,
            model->object_table, gEndingModelCoordinateIndices, model->model, 2);
    }
    screen = gIdentityMatrix;
    RotMatrix(&model->rotation, &screen);
    TransMatrix(&screen, &model->translation);
    model->coordinate.coord = screen;
    model->coordinate.flg = 0;
    for (object_index = 0; object_index < 32; object_index++) {
        model->objects[object_index].coord2->flg = 0;
        if (model->objects[object_index].id != -1 && model->objects[object_index].tmd != 0) {
            GsGetLws(model->objects[object_index].coord2, &world, &screen);
            GsSetLsMatrix(&screen);
            GsSetLightMatrix(&world);
            GsSortObject4(&model->objects[object_index], ordering_table, 2, (unsigned long *)0x1F800000);
        }
    }
    if (advance != 0) {
        model->frame++;
        if (model->frame == model->starts[model->phase] + model->durations[model->phase]) {
            model->phase++;
            if (model->phase > 3) {
                model->phase = 3;
            }
            model->frame = model->starts[model->phase];
            model->animation_cursor = model->animations[model->phase];
        }
    }
    if (gEndingSecondPressedButtons & 0x800) {
        model->phase = 1;
        model->frame = model->starts[1];
        model->animation_cursor = model->animations[model->phase];
    }
    return model->phase;
}

// FUNCTION: ENDING.BIN:0x8005D8D4
PACKET *EndingDrawEndingSprites(GsOT *ordering_table, PACKET *packet_cursor)
{
    short texture_x[4];
    short texture_y[4];
    short clut_x[4];
    short clut_y[4];
    short texture_u[4];
    short texture_v[4];
    short x[4];
    short y[4];
    short width[4];
    short height[4];
    POLY_FT4 *polygon;
    short texture_index;

    texture_index = 0;
    texture_x[0] = 0x140;
    texture_y[0] = 0x100;
    clut_x[0] = 0x390;
    clut_y[0] = 0x1CC;
    texture_u[0] = 0;
    texture_v[0] = 0x60;
    x[0] = -0x34;
    y[0] = -0x68;
    width[0] = 0x68;
    height[0] = 0x18;
    texture_x[1] = 0x140;
    texture_y[1] = 0x100;
    clut_x[1] = 0x300;
    clut_y[1] = 0x1CC;
    texture_u[1] = 0;
    texture_v[1] = 0x18;
    x[1] = -0x40;
    y[1] = -0x40;
    width[1] = 0xB0;
    height[1] = 0x10;
    do {
        polygon = (POLY_FT4 *)packet_cursor;
        packet_cursor += sizeof(POLY_FT4);
        ((unsigned char *)polygon)[3] = 9;
        polygon->code = 0x2C;
        polygon->tpage = GetTPage(0, 0, texture_x[texture_index], texture_y[texture_index]);
        polygon->clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
        polygon->r0 = 0x80;
        polygon->g0 = 0x80;
        polygon->b0 = 0x80;
        polygon->u0 = texture_u[texture_index];
        polygon->v0 = texture_v[texture_index];
        polygon->u1 = texture_u[texture_index] + width[texture_index];
        polygon->v1 = texture_v[texture_index];
        polygon->u2 = texture_u[texture_index];
        polygon->v2 = texture_v[texture_index] + height[texture_index];
        polygon->u3 = texture_u[texture_index] + width[texture_index];
        polygon->v3 = texture_v[texture_index] + height[texture_index];
        polygon->x0 = x[texture_index];
        polygon->y0 = y[texture_index];
        polygon->x1 = x[texture_index] + width[texture_index];
        polygon->y1 = y[texture_index];
        polygon->x2 = x[texture_index];
        polygon->y2 = y[texture_index] + height[texture_index];
        polygon->x3 = x[texture_index] + width[texture_index];
        polygon->y3 = y[texture_index] + height[texture_index];
        texture_index++;
        ((PrimitiveTag *)polygon)->address = ordering_table->org[4].p;
        ordering_table->org[4].p = (unsigned long)polygon;
    } while (texture_index < 2);
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005DB70
PACKET *EndingDrawEndingResults(GsOT *ordering_table, PACKET *packet_cursor, short screen_x, short screen_y)
{
    EndingValueWeights weights;
    short values[10];
    int total;
    short index;

    weights = gEndingEndingValueWeights;
    total = 0;
    index = 0;
    do {
        values[index] = gGameState.courses[gGameState.players[0].rider].values[index];
        total += weights.values[values[index] + 1];
        index++;
    } while (index < 10);
    index = 0;
    while (index < gGameState.options[7]) {
        int row_y = screen_y + index * 48;
        if (row_y > 240) {
            break;
        }
        if (row_y > 55) {
            packet_cursor = EndingDrawResultRow(ordering_table, packet_cursor, screen_x, screen_y, index, values[index]);
        }
        index++;
    }
    packet_cursor = EndingDrawResultTotal(ordering_table, packet_cursor, screen_x, screen_y, total);
    if (screen_y + 456 < 240) {
        packet_cursor = EndingDrawResultDecoration(ordering_table, packet_cursor, screen_x, screen_y);
    }
    if (screen_y + 608 < 240) {
        packet_cursor = EndingDrawResultSelection(ordering_table, packet_cursor, screen_x, screen_y);
    }
    return packet_cursor;
}
// FUNCTION: ENDING.BIN:0x8005DDA8
PACKET *EndingDrawResultRow(GsOT *ordering_table, PACKET *packet_cursor, short screen_x, short screen_y, short row, short row_value)
{
    short texture_x[16];
    short texture_y[16];
    short clut_x[16];
    short clut_y[16];
    short texture_u[16];
    short texture_v[16];
    short offset_x[16];
    short offset_y[16];
    short width[16];
    short height[16];
    POLY_FT4 *polygon;
    SPRT *sprite;
    DR_TPAGE *page;
    short last_row;
    int texture_index;
    texture_x[0] = 320;
    texture_y[0] = 256;
    clut_x[0] = 848;
    clut_y[0] = 461;
    texture_u[0] = 0;
    texture_v[0] = 192;
    offset_x[0] = -60;
    offset_y[0] = -120;
    width[0] = 88;
    height[0] = 16;
    texture_x[1] = 320;
    texture_y[1] = 256;
    clut_x[1] = 976;
    clut_y[1] = 460;
    texture_u[1] = 80;
    texture_v[1] = 128;
    offset_x[1] = -60;
    offset_y[1] = -72;
    width[1] = 112;
    height[1] = 16;
    texture_x[2] = 320;
    texture_y[2] = 256;
    clut_x[2] = 1008;
    clut_y[2] = 460;
    texture_u[2] = 96;
    texture_v[2] = 144;
    offset_x[2] = -60;
    offset_y[2] = -24;
    width[2] = 128;
    height[2] = 16;
    texture_x[3] = 320;
    texture_y[3] = 256;
    clut_x[3] = 992;
    clut_y[3] = 460;
    texture_u[3] = 0;
    texture_v[3] = 144;
    offset_x[3] = -60;
    offset_y[3] = 24;
    width[3] = 96;
    height[3] = 16;
    texture_x[4] = 320;
    texture_y[4] = 256;
    clut_x[4] = 816;
    clut_y[4] = 461;
    texture_u[4] = 120;
    texture_v[4] = 176;
    offset_x[4] = -60;
    offset_y[4] = 72;
    width[4] = 80;
    height[4] = 16;
    texture_x[5] = 320;
    texture_y[5] = 256;
    clut_x[5] = 768;
    clut_y[5] = 461;
    texture_u[5] = 0;
    texture_v[5] = 160;
    offset_x[5] = -60;
    offset_y[5] = 120;
    width[5] = 112;
    height[5] = 16;
    texture_x[6] = 320;
    texture_y[6] = 256;
    clut_x[6] = 784;
    clut_y[6] = 461;
    texture_u[6] = 112;
    texture_v[6] = 160;
    offset_x[6] = -60;
    offset_y[6] = 168;
    width[6] = 104;
    height[6] = 16;
    texture_x[7] = 320;
    texture_y[7] = 256;
    clut_x[7] = 864;
    clut_y[7] = 461;
    texture_u[7] = 88;
    texture_v[7] = 192;
    offset_x[7] = -60;
    offset_y[7] = 216;
    width[7] = 96;
    height[7] = 16;
    texture_x[8] = 320;
    texture_y[8] = 256;
    clut_x[8] = 832;
    clut_y[8] = 461;
    texture_u[8] = 0;
    texture_v[8] = 128;
    offset_x[8] = -60;
    offset_y[8] = 264;
    width[8] = 80;
    height[8] = 16;
    texture_x[9] = 320;
    texture_y[9] = 256;
    clut_x[9] = 800;
    clut_y[9] = 461;
    texture_u[9] = 0;
    texture_v[9] = 176;
    offset_x[9] = -60;
    offset_y[9] = 312;
    width[9] = 120;
    height[9] = 16;
    texture_x[10] = 320;
    texture_y[10] = 256;
    clut_x[10] = 864;
    clut_y[10] = 460;
    texture_u[10] = 160;
    texture_v[10] = 56;
    offset_x[10] = -144;
    offset_y[10] = -120;
    width[10] = 48;
    height[10] = 16;
    texture_x[11] = 320;
    texture_y[11] = 256;
    clut_x[11] = 928;
    clut_y[11] = 460;
    texture_u[11] = 112;
    texture_v[11] = 56;
    offset_x[11] = -136;
    offset_y[11] = -120;
    width[11] = 48;
    height[11] = 16;
    texture_x[12] = 320;
    texture_y[12] = 256;
    clut_x[12] = 880;
    clut_y[12] = 460;
    texture_u[12] = 176;
    texture_v[12] = 24;
    offset_x[12] = -88;
    offset_y[12] = -120;
    width[12] = 8;
    height[12] = 16;
    texture_x[13] = 320;
    texture_y[13] = 256;
    clut_x[13] = 784;
    clut_y[13] = 460;
    texture_u[13] = 0;
    texture_v[13] = 40;
    offset_x[13] = 100;
    offset_y[13] = -120;
    width[13] = 24;
    height[13] = 16;
    texture_x[14] = 320;
    texture_y[14] = 256;
    clut_x[14] = 800;
    clut_y[14] = 460;
    texture_u[14] = 192;
    texture_v[14] = 72;
    offset_x[14] = 84;
    offset_y[14] = -120;
    width[14] = 48;
    height[14] = 16;
    last_row = 9;
    if (gGameState.options[7] == last_row) {
        last_row--;
    }
    texture_index = 10;
    if (row == last_row) {
        texture_index = 11;
    }
    polygon = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    ((unsigned char *)polygon)[3] = 9;
    polygon->code = 0x2C;
    polygon->tpage = GetTPage(0, 0, texture_x[texture_index], texture_y[texture_index]);
    polygon->clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
    polygon->r0 = 0x80;
    polygon->g0 = 0x80;
    polygon->b0 = 0x80;
    polygon->u0 = texture_u[texture_index];
    polygon->v0 = texture_v[texture_index];
    polygon->u1 = texture_u[texture_index] + width[texture_index];
    polygon->v1 = texture_v[texture_index];
    polygon->u2 = texture_u[texture_index];
    polygon->v2 = texture_v[texture_index] + height[texture_index];
    polygon->u3 = texture_u[texture_index] + width[texture_index];
    polygon->v3 = texture_v[texture_index] + height[texture_index];
    polygon->x0 = screen_x + offset_x[texture_index];
    polygon->y0 = screen_y + offset_y[texture_index] + row * 48;
    polygon->x1 = width[texture_index] + (screen_x + offset_x[texture_index]);
    polygon->y1 = screen_y + offset_y[texture_index] + row * 48;
    polygon->x2 = screen_x + offset_x[texture_index];
    polygon->y2 = height[texture_index] + (screen_y + offset_y[texture_index]) + row * 48;
    polygon->x3 = width[texture_index] + (screen_x + offset_x[texture_index]);
    polygon->y3 = height[texture_index] + (screen_y + offset_y[texture_index]) + row * 48;
    ((PrimitiveTag *)polygon)->address = ordering_table->org[3].p;
    ordering_table->org[3].p = (unsigned long)polygon;
    if (row != last_row) {
        sprite = (SPRT *)packet_cursor;
        packet_cursor += sizeof(SPRT);
        ((unsigned char *)sprite)[3] = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x80;
        sprite->g0 = 0x80;
        sprite->b0 = 0x80;
        sprite->clut = GetClut(clut_x[12], clut_y[12]);
        sprite->u0 = texture_u[12] + (row + 1) * width[12];
        sprite->v0 = texture_v[12];
        sprite->x0 = screen_x + offset_x[12];
        sprite->y0 = screen_y + offset_y[12] + row * 48;
        sprite->w = width[12];
        sprite->h = height[12];
        ((PrimitiveTag *)sprite)->address = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)sprite;
        page = (DR_TPAGE *)packet_cursor;
        packet_cursor += sizeof(DR_TPAGE);
        ((unsigned char *)page)[3] = 1;
        page->code[0] = 0xE1000000 | ((GetGraphType() == 1 || GetGraphType() == 2)
            ? (GetTPage(0, 0, texture_x[12], texture_y[12]) & 0x27FF)
            : (GetTPage(0, 0, texture_x[12], texture_y[12]) & 0x9FF));
        ((PrimitiveTag *)page)->address = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)page;
    }
    polygon = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    ((unsigned char *)polygon)[3] = 9;
    polygon->code = 0x2C;
    polygon->tpage = GetTPage(0, 0, texture_x[row], texture_y[row]);
    polygon->clut = GetClut(clut_x[row], clut_y[row]);
    polygon->r0 = 0x80;
    polygon->g0 = 0x80;
    polygon->b0 = 0x80;
    polygon->u0 = texture_u[row];
    polygon->v0 = texture_v[row];
    polygon->u1 = texture_u[row] + width[row];
    polygon->v1 = texture_v[row];
    polygon->u2 = texture_u[row];
    polygon->v2 = texture_v[row] + height[row];
    polygon->u3 = texture_u[row] + width[row];
    polygon->v3 = texture_v[row] + height[row];
    polygon->x0 = screen_x + offset_x[row];
    polygon->y0 = screen_y + offset_y[row];
    polygon->x1 = width[row] + (screen_x + offset_x[row]);
    polygon->y1 = screen_y + offset_y[row];
    polygon->x2 = screen_x + offset_x[row];
    polygon->y2 = height[row] + (screen_y + offset_y[row]);
    polygon->x3 = width[row] + (screen_x + offset_x[row]);
    polygon->y3 = height[row] + (screen_y + offset_y[row]);
    ((PrimitiveTag *)polygon)->address = ordering_table->org[3].p;
    ordering_table->org[3].p = (unsigned long)polygon;
    if (row_value != -1) {
        polygon = (POLY_FT4 *)packet_cursor;
        packet_cursor += sizeof(POLY_FT4);
        ((unsigned char *)polygon)[3] = 9;
        polygon->code = 0x2C;
        polygon->tpage = GetTPage(0, 0, texture_x[13], texture_y[13]);
        polygon->clut = GetClut(clut_x[13], clut_y[13]);
        polygon->r0 = 0x80;
        polygon->g0 = 0x80;
        polygon->b0 = 0x80;
        polygon->u0 = texture_u[13] + width[13] * row_value;
        polygon->v0 = texture_v[13];
        polygon->u1 = texture_u[13] + width[13] + width[13] * row_value;
        polygon->v1 = texture_v[13];
        polygon->u2 = texture_u[13] + width[13] * row_value;
        polygon->v2 = texture_v[13] + height[13];
        polygon->u3 = texture_u[13] + width[13] + width[13] * row_value;
        polygon->v3 = texture_v[13] + height[13];
        polygon->x0 = screen_x + offset_x[13];
        polygon->y0 = screen_y + offset_y[13] + row * 48;
        polygon->x1 = width[13] + (screen_x + offset_x[13]);
        polygon->y1 = screen_y + offset_y[13] + row * 48;
        polygon->x2 = screen_x + offset_x[13];
        polygon->y2 = height[13] + (screen_y + offset_y[13]) + row * 48;
        polygon->x3 = width[13] + (screen_x + offset_x[13]);
        polygon->y3 = height[13] + (screen_y + offset_y[13]) + row * 48;
        ((PrimitiveTag *)polygon)->address = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)polygon;
    } else {
        polygon = (POLY_FT4 *)packet_cursor;
        packet_cursor += sizeof(POLY_FT4);
        ((unsigned char *)polygon)[3] = 9;
        polygon->code = 0x2C;
        polygon->tpage = GetTPage(0, 0, texture_x[14], texture_y[14]);
        polygon->clut = GetClut(clut_x[14], clut_y[14]);
        polygon->r0 = 0x80;
        polygon->g0 = 0x80;
        polygon->b0 = 0x80;
        polygon->u0 = texture_u[14];
        polygon->v0 = texture_v[14];
        polygon->u1 = texture_u[14] + width[14];
        polygon->v1 = texture_v[14];
        polygon->u2 = texture_u[14];
        polygon->v2 = texture_v[14] + height[14];
        polygon->u3 = texture_u[14] + width[14];
        polygon->v3 = texture_v[14] + height[14];
        polygon->x0 = screen_x + offset_x[14];
        polygon->y0 = screen_y + offset_y[14] + row * 48;
        polygon->x1 = width[14] + (screen_x + offset_x[14]);
        polygon->y1 = screen_y + offset_y[14] + row * 48;
        polygon->x2 = screen_x + offset_x[14];
        polygon->y2 = height[14] + (screen_y + offset_y[14]) + row * 48;
        polygon->x3 = width[14] + (screen_x + offset_x[14]);
        polygon->y3 = height[14] + (screen_y + offset_y[14]) + row * 48;
        ((PrimitiveTag *)polygon)->address = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)polygon;
    }
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005EA38
PACKET *EndingDrawResultTotal(GsOT *ordering_table, PACKET *packet_cursor, short screen_x, short screen_y, short total)
{
    short texture_x[4];
    short texture_y[4];
    short clut_x[4];
    short clut_y[4];
    short texture_u[4];
    short texture_v[4];
    short offset_x[4];
    short offset_y[4];
    short width[4];
    short height[4];
    POLY_FT4 *polygon;
    short texture_index;
    short digit;
    texture_x[0] = 320;
    texture_y[0] = 256;
    clut_x[0] = 816;
    clut_y[0] = 460;
    texture_u[0] = 0;
    texture_v[0] = 56;
    offset_x[0] = -60;
    offset_y[0] = 376;
    width[0] = 112;
    height[0] = 16;
    texture_x[1] = 320;
    texture_y[1] = 256;
    clut_x[1] = 960;
    clut_y[1] = 460;
    texture_u[1] = 200;
    texture_v[1] = 96;
    offset_x[1] = 84;
    offset_y[1] = 376;
    width[1] = 24;
    height[1] = 16;
    texture_x[2] = 320;
    texture_y[2] = 256;
    clut_x[2] = 944;
    clut_y[2] = 460;
    texture_u[2] = 104;
    texture_v[2] = 96;
    offset_x[2] = 60;
    offset_y[2] = 376;
    width[2] = 8;
    height[2] = 16;
    texture_index = 0;
    do {
        polygon = (POLY_FT4 *)packet_cursor;
        packet_cursor += sizeof(POLY_FT4);
        ((unsigned char *)polygon)[3] = 9;
        polygon->code = 0x2C;
        polygon->tpage = GetTPage(0, 0, texture_x[texture_index], texture_y[texture_index]);
        polygon->clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
        polygon->r0 = 0x80;
        polygon->g0 = 0x80;
        polygon->b0 = 0x80;
        polygon->u0 = texture_u[texture_index];
        polygon->v0 = texture_v[texture_index];
        polygon->u1 = texture_u[texture_index] + width[texture_index];
        polygon->v1 = texture_v[texture_index];
        polygon->u2 = texture_u[texture_index];
        polygon->v2 = texture_v[texture_index] + height[texture_index];
        polygon->u3 = texture_u[texture_index] + width[texture_index];
        polygon->v3 = texture_v[texture_index] + height[texture_index];
        polygon->x0 = screen_x + offset_x[texture_index];
        polygon->y0 = screen_y + offset_y[texture_index];
        polygon->x1 = width[texture_index] + (screen_x + offset_x[texture_index]);
        polygon->y1 = screen_y + offset_y[texture_index];
        polygon->x2 = screen_x + offset_x[texture_index];
        polygon->y2 = height[texture_index] + (screen_y + offset_y[texture_index]);
        polygon->x3 = width[texture_index] + (screen_x + offset_x[texture_index]);
        polygon->y3 = height[texture_index] + (screen_y + offset_y[texture_index]);
        ((PrimitiveTag *)polygon)->address = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)polygon;
        texture_index++;
    } while (texture_index < 2);
    digit = total / 10;
    if (digit != 0) {
        polygon = (POLY_FT4 *)packet_cursor;
        packet_cursor += sizeof(POLY_FT4);
        ((unsigned char *)polygon)[3] = 9;
        polygon->code = 0x2C;
        polygon->tpage = GetTPage(0, 0, texture_x[2], texture_y[2]);
        polygon->clut = GetClut(clut_x[2], clut_y[2]);
        polygon->r0 = 0x80;
        polygon->g0 = 0x80;
        polygon->b0 = 0x80;
        polygon->u0 = texture_u[2] + digit * 8;
        polygon->v0 = texture_v[2];
        polygon->u1 = texture_u[2] + width[2] + digit * 8;
        polygon->v1 = texture_v[2];
        polygon->u2 = texture_u[2] + digit * 8;
        polygon->v2 = texture_v[2] + height[2];
        polygon->u3 = texture_u[2] + width[2] + digit * 8;
        polygon->v3 = texture_v[2] + height[2];
        polygon->x0 = screen_x + offset_x[2];
        polygon->y0 = screen_y + offset_y[2];
        polygon->x1 = width[2] + (screen_x + offset_x[2]);
        polygon->y1 = screen_y + offset_y[2];
        polygon->x2 = screen_x + offset_x[2];
        polygon->y2 = height[2] + (screen_y + offset_y[2]);
        polygon->x3 = width[2] + (screen_x + offset_x[2]);
        polygon->y3 = height[2] + (screen_y + offset_y[2]);
        ((PrimitiveTag *)polygon)->address = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)polygon;
    }
    digit = total % 10;
    polygon = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    ((unsigned char *)polygon)[3] = 9;
    polygon->code = 0x2C;
    polygon->tpage = GetTPage(0, 0, texture_x[2], texture_y[2]);
    polygon->clut = GetClut(clut_x[2], clut_y[2]);
    polygon->r0 = 0x80;
    polygon->g0 = 0x80;
    polygon->b0 = 0x80;
    polygon->u0 = texture_u[2] + digit * 8;
    polygon->v0 = texture_v[2];
    polygon->u1 = texture_u[2] + width[2] + digit * 8;
    polygon->v1 = texture_v[2];
    polygon->u2 = texture_u[2] + digit * 8;
    polygon->v2 = texture_v[2] + height[2];
    polygon->u3 = texture_u[2] + width[2] + digit * 8;
    polygon->v3 = texture_v[2] + height[2];
    polygon->x0 = width[2] + (screen_x + offset_x[2]);
    polygon->y0 = screen_y + offset_y[2];
    polygon->x1 = width[2] + (width[2] + (screen_x + offset_x[2]));
    polygon->y1 = screen_y + offset_y[2];
    polygon->x2 = width[2] + (screen_x + offset_x[2]);
    polygon->y2 = height[2] + (screen_y + offset_y[2]);
    polygon->x3 = width[2] + (width[2] + (screen_x + offset_x[2]));
    polygon->y3 = height[2] + (screen_y + offset_y[2]);
    ((PrimitiveTag *)polygon)->address = ordering_table->org[3].p;
    ordering_table->org[3].p = (unsigned long)polygon;
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005F0F4
PACKET *EndingDrawResultDecoration(GsOT *ordering_table, PACKET *packet_cursor, short screen_x, short screen_y)
{
    POLY_FT4 *polygon;

    polygon = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    ((unsigned char *)polygon)[3] = 9;
    polygon->code = 0x2C;
    polygon->r0 = 0x80;
    polygon->g0 = 0x80;
    polygon->b0 = 0x80;
    polygon->tpage = GetTPage(0, 0, 0x140, 0x100);
    polygon->clut = GetClut(0x380, 0x1CC);
    polygon->u0 = 0;
    polygon->v0 = 0x48;
    polygon->u1 = 0xC0;
    polygon->v1 = 0x48;
    polygon->u2 = 0;
    polygon->v2 = 0x60;
    polygon->u3 = 0xC0;
    polygon->v3 = 0x60;
    polygon->x0 = screen_x - 0x60;
    polygon->y0 = screen_y + 0x1C8;
    polygon->x1 = screen_x + 0x60;
    polygon->y1 = screen_y + 0x1C8;
    polygon->x2 = screen_x - 0x60;
    polygon->y2 = screen_y + 0x1E0;
    polygon->x3 = screen_x + 0x60;
    polygon->y3 = screen_y + 0x1E0;
    ((PrimitiveTag *)polygon)->address = ordering_table->org[3].p;
    ordering_table->org[3].p = (unsigned long)polygon;
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005F234
PACKET *EndingDrawResultSelection(GsOT *ordering_table, PACKET *packet_cursor, short screen_x, short screen_y)
{
    short texture_x[4];
    short texture_y[4];
    short clut_x[4];
    short clut_y[4];
    short texture_u[4];
    short texture_v[4];
    short offset_x[4];
    short offset_y[4];
    short width[4];
    short height[4];
    POLY_FT4 *polygon;
    short texture_index;
    short selection;

    texture_index = 0;
    selection = *(short *)&gGameState.unknown_58;
    texture_x[0] = 320;
    texture_y[0] = 256;
    clut_x[0] = 832;
    clut_y[0] = 460;
    texture_u[0] = 104;
    texture_v[0] = 112;
    offset_x[0] = -92;
    offset_y[0] = 488;
    width[0] = 88;
    height[0] = 16;
    texture_x[1] = 320;
    texture_y[1] = 256;
    clut_x[1] = 880;
    clut_y[1] = 461;
    texture_u[1] = 224;
    texture_v[1] = 96;
    offset_x[1] = -20;
    offset_y[1] = 488;
    width[1] = 24;
    height[1] = 16;
    texture_x[2] = 320;
    texture_y[2] = 256;
    clut_x[2] = 832;
    clut_y[2] = 460;
    texture_u[2] = 208;
    texture_v[2] = 56;
    offset_x[2] = 52;
    offset_y[2] = 488;
    width[2] = 40;
    height[2] = 16;
    texture_x[3] = 320;
    texture_y[3] = 256;
    clut_x[3] = 848;
    clut_y[3] = 460;
    texture_u[3] = 0;
    texture_v[3] = 0;
    offset_x[3] = 12;
    offset_y[3] = 488;
    width[3] = 32;
    height[3] = 24;
    for (texture_index = 0; texture_index < 4; texture_index++) {
        if (texture_index != 1) {
            polygon = (POLY_FT4 *)packet_cursor;
            packet_cursor += sizeof(POLY_FT4);
            ((unsigned char *)polygon)[3] = 9;
            polygon->code = 0x2C;
            polygon->tpage = GetTPage(0, 0, texture_x[texture_index], texture_y[texture_index]);
            polygon->clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
            polygon->r0 = 0x80;
            polygon->g0 = 0x80;
            polygon->b0 = 0x80;
            if (texture_index != 3) {
                polygon->u0 = texture_u[texture_index];
                polygon->v0 = texture_v[texture_index];
                polygon->u1 = texture_u[texture_index] + width[texture_index] - 1;
                polygon->v1 = texture_v[texture_index];
                polygon->u2 = texture_u[texture_index];
                polygon->v2 = texture_v[texture_index] + height[texture_index] - 1;
                polygon->u3 = texture_u[texture_index] + width[texture_index] - 1;
                polygon->v3 = texture_v[texture_index] + height[texture_index] - 1;
                polygon->x0 = screen_x + offset_x[texture_index];
                polygon->y0 = screen_y + offset_y[texture_index];
                polygon->x1 = width[texture_index] + (screen_x + offset_x[texture_index]);
                polygon->y1 = screen_y + offset_y[texture_index];
                polygon->x2 = screen_x + offset_x[texture_index];
                polygon->y2 = height[texture_index] + (screen_y + offset_y[texture_index]);
                polygon->x3 = width[texture_index] + (screen_x + offset_x[texture_index]);
                polygon->y3 = height[texture_index] + (screen_y + offset_y[texture_index]);
            } else {
                polygon->u0 = texture_u[3] + selection * 32;
                polygon->v0 = texture_v[3];
                polygon->u1 = texture_u[3] + selection * 32 + width[3];
                polygon->v1 = texture_v[3];
                polygon->u2 = texture_u[3] + selection * 32;
                polygon->v2 = texture_v[3] + height[3];
                polygon->u3 = texture_u[3] + selection * 32 + width[3];
                polygon->v3 = texture_v[3] + height[3];
                polygon->x0 = screen_x + offset_x[3];
                polygon->y0 = screen_y + offset_y[3] - 8;
                polygon->x1 = width[3] + (screen_x + offset_x[3]);
                polygon->y1 = screen_y + offset_y[3] - 8;
                polygon->x2 = screen_x + offset_x[3];
                polygon->y2 = height[3] + (screen_y + offset_y[3]) - 8;
                polygon->x3 = width[3] + (screen_x + offset_x[3]);
                polygon->y3 = height[3] + (screen_y + offset_y[3]) - 8;
            }
            ((PrimitiveTag *)polygon)->address = ordering_table->org[3].p;
            ordering_table->org[3].p = (unsigned long)polygon;
        }
    }
    polygon = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    ((unsigned char *)polygon)[3] = 9;
    polygon->code = 0x2C;
    polygon->tpage = GetTPage(0, 0, 0x140, 0x100);
    polygon->clut = GetClut(0x340, 0x1CC);
    polygon->r0 = 0x80;
    polygon->g0 = 0x80;
    polygon->b0 = 0x80;
    polygon->u0 = 0;
    polygon->v0 = 0xD0;
    polygon->u1 = 0xE0;
    polygon->v1 = 0xD0;
    polygon->u2 = 0;
    polygon->v2 = 0xF0;
    polygon->u3 = 0xE0;
    polygon->v3 = 0xF0;
    polygon->x0 = screen_x - 0x70;
    polygon->y0 = screen_y + 0x200;
    polygon->x1 = screen_x + 0x70;
    polygon->y1 = screen_y + 0x200;
    polygon->x2 = screen_x - 0x70;
    polygon->y2 = screen_y + 0x220;
    polygon->x3 = screen_x + 0x70;
    polygon->y3 = screen_y + 0x220;
    ((PrimitiveTag *)polygon)->address = ordering_table->org[3].p;
    ordering_table->org[3].p = (unsigned long)polygon;
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005F7E0
void EndingSetSceneLighting(GsF_LIGHT *lights, short ambient_divisor)
{
    short light_index;
    int ambient;

    light_index = 0;
    do {
        GsSetFlatLight(light_index, &lights[light_index]);
        light_index++;
    } while (light_index < 3);
    ambient = 0x1000 / ambient_divisor;
    GsSetAmbient(ambient, ambient, ambient);
}

// FUNCTION: ENDING.BIN:0x8005F894
PACKET *EndingDrawEndingFade(GsOT *ordering_table, PACKET *packet_cursor, short intensity, short blend)
{
    short index;
    POLY_F4 *polygon;
    DR_TPAGE *page;

    if (intensity > 255) {
        intensity = 255;
    }
    index = 0;
    if (intensity < 0) {
        intensity = 0;
    }
    do {
        polygon = (POLY_F4 *)packet_cursor;
        packet_cursor += sizeof(POLY_F4);
        ((unsigned char *)polygon)[3] = 5;
        polygon->code = 0x2A;
        polygon->r0 = intensity;
        polygon->g0 = intensity;
        polygon->b0 = intensity;
        polygon->x0 = index * 160 - 160;
        polygon->y0 = -120;
        polygon->x1 = index * 160;
        polygon->y1 = -120;
        polygon->x2 = index * 160 - 160;
        polygon->y2 = 120;
        polygon->x3 = index * 160;
        polygon->y3 = 120;
        ((PrimitiveTag *)polygon)->address = ordering_table->org[2].p;
        ordering_table->org[2].p = (unsigned long)polygon;
        index++;
    } while (index < 2);
    page = (DR_TPAGE *)packet_cursor;
    packet_cursor += sizeof(DR_TPAGE);
    ((unsigned char *)page)[3] = 1;
    page->code[0] = 0xE1000000 | ((GetGraphType() == 1 || GetGraphType() == 2)
        ? (GetTPage(0, blend, 320, 240) & 0x27FF)
        : (GetTPage(0, blend, 320, 240) & 0x09FF));
    ((PrimitiveTag *)page)->address = ordering_table->org[2].p;
    ordering_table->org[2].p = (unsigned long)page;
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005FA7C
PACKET *EndingDrawEndingText(unsigned long *ordering_table, PACKET *packet_cursor,
                       unsigned char *text, short screen_x, short screen_y)
{
    short length;
    short character_index;
    short glyph;
    int row;
    SPRT *sprite;
    DR_TPAGE *page;

    length = strlen(text);
    for (character_index = 0; character_index < length; character_index++) {
        glyph = text[character_index] - 32;
        if (glyph != 0) {
            sprite = (SPRT *)packet_cursor;
            packet_cursor += sizeof(SPRT);
            ((unsigned char *)sprite)[3] = 4;
            sprite->code = 0x64;
            sprite->r0 = 0x80;
            sprite->g0 = 0x80;
            sprite->b0 = 0x80;
            sprite->clut = GetClut(0x300, 0x1CE);
            row = glyph / 16;
            sprite->u0 = (glyph - row * 16) * 8 + 128;
            sprite->v0 = row * 12;
            sprite->x0 = character_index * 8 + (short)(screen_x - 160);
            sprite->y0 = screen_y - 120;
            sprite->w = 8;
            sprite->h = 12;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        }
    }
    page = (DR_TPAGE *)packet_cursor;
    packet_cursor += sizeof(DR_TPAGE);
    ((unsigned char *)page)[3] = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2)
        ? (0xE1001000 | (GetTPage(0, 0, 0x1C0, 0x100) & 0x27FF))
        : (0xE1000400 | (GetTPage(0, 0, 0x1C0, 0x100) & 0x09FF));
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)page;
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005FCF0
PACKET *EndingDrawEndingLabel(unsigned long *ordering_table, PACKET *packet_cursor,
                      short label, short screen_x, short screen_y)
{
    short clut_x[12];
    short clut_y[12];
    short texture_u[12];
    short texture_v[12];
    short width[12];
    short height[12];
    EndingLabelGlyphs labels = gEndingEndingLabelGlyphs;
    EndingLabelCounts counts = gEndingEndingLabelCounts;
    short offset;
    short index;
    SPRT *sprite;
    DR_TPAGE *page;

    offset = 0;
    clut_x[0] = 0x350;
    clut_y[0] = 0x1CE;
    texture_u[0] = 0x80;
    texture_v[0] = 0x60;
    width[0] = 0x10;
    height[0] = 0x10;
    clut_x[1] = 0x310;
    clut_y[1] = 0x1CE;
    texture_u[1] = 0x80;
    texture_v[1] = 0x50;
    width[1] = 0x20;
    height[1] = 0x10;
    clut_x[2] = 0x320;
    clut_y[2] = 0x1CE;
    texture_u[2] = 0xA0;
    texture_v[2] = 0x50;
    width[2] = 0x20;
    height[2] = 0x10;
    clut_x[3] = 0x330;
    clut_y[3] = 0x1CE;
    texture_u[3] = 0xC0;
    texture_v[3] = 0x50;
    width[3] = 0x20;
    height[3] = 0x10;
    clut_x[4] = 0x340;
    clut_y[4] = 0x1CE;
    texture_u[4] = 0xE0;
    texture_v[4] = 0x50;
    width[4] = 0x20;
    height[4] = 0x10;
    clut_x[5] = 0x360;
    clut_y[5] = 0x1CE;
    texture_u[5] = 0x90;
    texture_v[5] = 0x60;
    width[5] = 0x10;
    height[5] = 0x10;
    clut_x[6] = 0x370;
    clut_y[6] = 0x1CE;
    texture_u[6] = 0xA0;
    texture_v[6] = 0x60;
    width[6] = 0x10;
    height[6] = 0x10;
    clut_x[7] = 0x380;
    clut_y[7] = 0x1CE;
    texture_u[7] = 0xB0;
    texture_v[7] = 0x60;
    width[7] = 0x10;
    height[7] = 0x10;
    clut_x[8] = 0x390;
    clut_y[8] = 0x1CE;
    texture_u[8] = 0xC0;
    texture_v[8] = 0x60;
    width[8] = 0x10;
    height[8] = 0x10;
    for (index = 0; index < counts.counts[label]; index++) {
        sprite = (SPRT *)packet_cursor;
        packet_cursor += sizeof(SPRT);
        ((unsigned char *)sprite)[3] = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x80;
        sprite->g0 = 0x80;
        sprite->b0 = 0x80;
        sprite->clut = GetClut(clut_x[labels.glyphs[label][index]],
                               clut_y[labels.glyphs[label][index]]);
        sprite->u0 = texture_u[labels.glyphs[label][index]];
        sprite->v0 = texture_v[labels.glyphs[label][index]];
        sprite->x0 = offset + (screen_x - 160);
        sprite->y0 = screen_y - 120;
        sprite->w = width[labels.glyphs[label][index]];
        sprite->h = height[labels.glyphs[label][index]];
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        offset += width[labels.glyphs[label][index]] + 8;
    }
    page = (DR_TPAGE *)packet_cursor;
    packet_cursor += sizeof(DR_TPAGE);
    ((unsigned char *)page)[3] = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2)
        ? (0xE1001000 | (GetTPage(0, 0, 0x1C0, 0x100) & 0x27FF))
        : (0xE1000400 | (GetTPage(0, 0, 0x1C0, 0x100) & 0x09FF));
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)page;
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x80060134
void EndingCreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    gEndingSkyVertices = AllocateFromHeapStart(0x500);
    ring = 0;
    gEndingSkyRed = red;
    gEndingSkyGreen = green;
    gEndingSkyBlue = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            gEndingSkyVertices[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            gEndingSkyVertices[ring * 16 + column].vy = rsin(latitude);
            gEndingSkyVertices[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        accumulated += step;
    } while (ring < 3);
    ring = 0;
    second_latitude = outer_latitude;
    do {
        column = 0;
        do {
            angle = heading + column * 0x100;
            gEndingSkyVertices[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            gEndingSkyVertices[ring * 16 + column + 48].vy = rsin(second_latitude);
            gEndingSkyVertices[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: ENDING.BIN:0x80060360
void func_80060360(GsOT *ot, unsigned long *buffer, int distance)
{
    enum { INVALID_SXY = 0x7FFF7FFF, COLUMNS = 16 };
    MATRIX matrix;
    volatile MATRIX *translation;
    SVECTOR center;
    SVECTOR *pole;
    long ty, tz;
    unsigned long matrix_address;
    long projection = 0;
    BpRingScratch *scratch;
    long *screen;
    short *texture_x;
    unsigned short *texture_u;
    BpRingRenderState *state;
    GsOT_TAG *tag;
    long control;
    volatile void *transfer;
    SVECTOR *vertex;
    long *screen_out;
    volatile long *flag_out;
    long *flag;
    long *pole_flag;

    PushMatrix();
    if (distance > 0) {
        projection = ReadGeomScreen();
        GsSetProjection(distance);
    }

    /* Keep the camera rotation and remove its translation for the dome. */
    do {
        matrix = gViewMatrix;
        matrix.t[0] = matrix.t[1] = matrix.t[2] = 0;
        matrix_address = (unsigned long)&matrix;
    } while (0);
    /* Rejoin the address halves so GCC keeps one base for the GTE loads. */
    translation = (volatile MATRIX *)((matrix_address & 0xFFFF0000UL) |
                                      (unsigned short)matrix_address);
    /* Reuse the TRX temporary for FLAG. The clobbers reserve scratch registers. */
    transfer = translation;
    control = translation->t[0];
    ty = translation->t[1];
    __asm__ volatile ("ctc2 %1, $5" : "=r" (transfer) : "r" (control), "0" (transfer), "r" (&matrix)
                      : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
    tz = ((volatile MATRIX *)transfer)->t[2];
    __asm__ volatile ("ctc2 %0, $6" : : "r" (ty)
                      : "$12", "$13", "memory");
    __asm__ volatile ("ctc2 %0, $7" : : "r" (tz)
                      : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9",
                        "$10", "$11", "$12", "$13", "$14", "memory");

    /* Project the pole. Each RTPS runs while we prepare its packet or UVs. */
    do {
        center.vy = -4096;
        center.vx = center.vz = 0;
        pole = &center;
    } while (0);
    __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                      : "=r" (transfer) : "0" (pole), "m" (center)
                      : "memory");
    texture_x = ((BpRingScratch *)buffer)->texture_x;
    /* Keep the load address live through RTPS. Reserve a scratch output
       while preparing the ordering table and the FLAG destination. */
    do {
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x180001"
                          : "=r" (flag_out) : "r" (transfer) : "$2", "$3", "memory");
        tag = ot->org + ((1 << ot->length) - 1);
        scratch = (BpRingScratch *)buffer;
        screen = scratch->screen;
        texture_u = scratch->texture_u;
        state = &scratch->state;
        state->center = INVALID_SXY;
        state->tag = tag;
        state->next = gPacketCursor;
        pole_flag = &state->flag;
    } while (0);
    __asm__ volatile ("cfc2 %0, $31\n\tnop"
                      : "=r" (control), "=r" (transfer) : "1" (pole_flag) : "memory");
    *(volatile long *)transfer = control;
    /* Keep the original screen address and the GTE transfer copy in
       separate operands for each SWC2. Both addresses pass through unchanged. */
    if (state->flag >= 0) {
        screen_out = &state->center;
        __asm__ volatile ("swc2 $14, 0(%0)"
                          : "=r" (transfer), "=r" (screen_out)
                          : "0" (screen_out), "1" (screen_out) : "memory");
    }

    /* The fan defines the first ring of screen positions for the quad strips.
       Keep the transfer address live through each projection. The tied
       FLAG address passes through CFC2 unchanged for the C store. */
    state->vertex = 0;
    state->column = 0;
    do {
        vertex = gEndingSkyVertices + state->vertex;
        __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                          : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                          : "$2", "$14", "$15", "memory");
        screen[state->column] = INVALID_SXY;
        __asm__ volatile ("cop2 0x180001" : : "r" (transfer) : "memory");
        texture_x[state->column] = state->column * 47;
        texture_u[state->column] = texture_x[state->column] & 127;
        __asm__ volatile ("cfc2 %0, $31\n\tnop"
                          : "=r" (control), "=r" (transfer) : "1" (&state->flag) : "memory");
        *(volatile long *)transfer = control;
        if (state->flag >= 0) {
            screen_out = &screen[state->column];
            __asm__ volatile ("swc2 $14, 0(%0)"
                              : "=r" (transfer), "=r" (screen_out)
                              : "0" (screen_out), "1" (screen_out) : "memory");
        }
        if (state->column > 0 && state->center != INVALID_SXY &&
            screen[state->column] != INVALID_SXY &&
            screen[state->column - 1] != INVALID_SXY) {
            POLY_F3 *packet = (POLY_F3 *)state->next;
            state->next += sizeof(POLY_F3);
            state->triangle = packet;
            /* Copy the packed RGB word, then replace its last byte with the opcode. */
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&gEndingSkyRed;
            ((GsOT_TAG *)state->triangle)->num = 4;
            state->triangle->code = 0x20;
            *(long *)&state->triangle->x0 = state->center;
            *(long *)&state->triangle->x1 = screen[state->column];
            *(long *)&state->triangle->x2 = screen[state->column - 1];
            ((GsOT_TAG *)state->triangle)->p = state->tag->p;
            state->tag->p = (unsigned long)state->triangle;
        }
        state->vertex++;
        state->column++;
    } while (state->column < COLUMNS);
    if (state->center != INVALID_SXY && screen[0] != INVALID_SXY &&
        screen[COLUMNS - 1] != INVALID_SXY) {
        POLY_F3 *packet = (POLY_F3 *)state->next;
        state->next += sizeof(POLY_F3);
        state->triangle = packet;
        *(long *)&state->triangle->x0 = state->center;
        *(long *)&state->triangle->x1 = screen[0];
        *(long *)&state->triangle->x2 = screen[COLUMNS - 1];
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&gEndingSkyRed;
        ((GsOT_TAG *)state->triangle)->num = 4;
        state->triangle->code = 0x20;
        ((GsOT_TAG *)state->triangle)->p = state->tag->p;
        state->tag->p = (unsigned long)state->triangle;
    }

    /* Draw two flat rings. Update the previous row in place, one column
       behind the projection, keeping its first point for the closing quad. */
    state->row = 1;
    do {
        state->column = 0;
        do {
            vertex = gEndingSkyVertices + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&gEndingSkyRed;
            ((GsOT_TAG *)state->quad)->num = 5;
            state->quad->code = 0x28;
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=r" (control), "=r" (transfer) : "1" (&state->flag) : "memory");
            *(volatile long *)transfer = control;
            if (state->flag >= 0) {
                screen_out = &state->current;
                __asm__ volatile ("swc2 $14, 0(%0)"
                                  : "=r" (transfer), "=r" (screen_out)
                                  : "0" (screen_out), "1" (screen_out) : "memory");
            }
            if (state->column == 0) {
                state->first = screen[0];
            } else {
                if (state->current != INVALID_SXY && state->previous != INVALID_SXY &&
                    screen[state->column] != INVALID_SXY &&
                    screen[state->column - 1] != INVALID_SXY) {
                    state->next += sizeof(POLY_F4);
                    *(long *)&state->quad->x0 = state->previous;
                    *(long *)&state->quad->x1 = state->current;
                    *(long *)&state->quad->x2 = screen[state->column - 1];
                    *(long *)&state->quad->x3 = screen[state->column];
                    ((GsOT_TAG *)state->quad)->p = state->tag->p;
                    state->tag->p = (unsigned long)state->quad;
                }
                screen[state->column - 1] = state->previous;
            }
            state->previous = state->current;
            state->vertex++;
            state->column++;
        } while (state->column < COLUMNS);
        if (screen[COLUMNS - 1] != INVALID_SXY && state->first != INVALID_SXY &&
            state->previous != INVALID_SXY && screen[0] != INVALID_SXY) {
            POLY_F4 *packet = (POLY_F4 *)state->next;
            state->next += sizeof(POLY_F4);
            state->quad = packet;
            *(long *)&state->quad->x0 = screen[COLUMNS - 1];
            *(long *)&state->quad->x1 = state->first;
            *(long *)&state->quad->x2 = state->previous;
            *(long *)&state->quad->x3 = screen[0];
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&gEndingSkyRed;
            ((GsOT_TAG *)state->quad)->num = 5;
            state->quad->code = 0x28;
            ((GsOT_TAG *)state->quad)->p = state->tag->p;
            state->tag->p = (unsigned long)state->quad;
        }
        screen[COLUMNS - 1] = state->previous;
        state->row++;
    } while (state->row < 3);

    /* Six textured rings use the same wraparound strip order. */
    state->v_start = 0;
    state->row = 1;
    do {
        state->column = 0;
        state->v_end = ((state->row + 1) * 255) / 7;
        do {
            vertex = gEndingSkyVertices + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->textured = (POLY_FT4 *)state->next;
            __asm__ volatile ("cop2 0x180001" : "=r" (flag) : "r" (transfer) : "memory");
            ((GsOT_TAG *)state->textured)->num = 9;
            state->textured->code = 0x2C;
            state->textured->clut = 0x7FF0;
            do {
                flag = &state->flag;
                state->current = INVALID_SXY;
            } while (0);
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=r" (control), "=r" (transfer) : "1" (flag) : "memory");
            *(volatile long *)transfer = control;
            if (state->flag >= 0) {
                screen_out = &state->current;
                __asm__ volatile ("swc2 $14, 0(%0)"
                                  : "=r" (transfer), "=r" (screen_out)
                                  : "0" (screen_out), "1" (screen_out) : "memory");
            }
            if (state->column == 0) {
                state->first = screen[0];
            } else {
                if (state->previous != INVALID_SXY && state->current != INVALID_SXY &&
                    screen[state->column - 1] != INVALID_SXY &&
                    screen[state->column] != INVALID_SXY) {
                    state->next += sizeof(POLY_FT4);
                    state->textured->r0 = state->textured->g0 = state->textured->b0 = 128;
                    state->textured->tpage =
                        ((((texture_x[state->column - 1] >> 1) + 640) & 0x3C0) >> 6) | 128;
                    state->textured->u0 = state->textured->u2 = texture_u[state->column - 1];
                    state->textured->v0 = state->textured->v1 = state->v_start;
                    state->textured->u1 = state->textured->u3 =
                        texture_u[state->column - 1]
                        + texture_x[state->column] - texture_x[state->column - 1];
                    state->textured->v2 = state->textured->v3 = state->v_end;
                    *(long *)&state->textured->x0 = screen[state->column - 1];
                    *(long *)&state->textured->x1 = screen[state->column];
                    *(long *)&state->textured->x2 = state->previous;
                    *(long *)&state->textured->x3 = state->current;
                    ((GsOT_TAG *)state->textured)->p = state->tag->p;
                    state->tag->p = (unsigned long)state->textured;
                }
                screen[state->column - 1] = state->previous;
            }
            state->previous = state->current;
            state->vertex++;
            state->column++;
        } while (state->column < COLUMNS);
        if (screen[COLUMNS - 1] != INVALID_SXY && state->first != INVALID_SXY &&
            state->previous != INVALID_SXY && screen[0] != INVALID_SXY) {
            POLY_FT4 *packet = (POLY_FT4 *)state->next;
            state->next += sizeof(POLY_FT4);
            state->textured = packet;
            ((GsOT_TAG *)state->textured)->num = 9;
            state->textured->code = 0x2C;
            state->textured->r0 = state->textured->g0 = state->textured->b0 = 128;
            state->textured->tpage =
                ((((texture_x[COLUMNS - 1] >> 1) + 640) & 0x3C0) >> 6) | 128;
            state->textured->clut = 0x7FF0;
            state->textured->u0 = state->textured->u2 = texture_u[COLUMNS - 1];
            state->textured->v0 = state->textured->v1 = state->v_start;
            state->textured->u1 = state->textured->u3 =
                texture_u[COLUMNS - 1] + (0xFF - (unsigned char)texture_x[COLUMNS - 1]);
            state->textured->v2 = state->textured->v3 = state->v_end;
            *(long *)&state->textured->x0 = screen[COLUMNS - 1];
            *(long *)&state->textured->x1 = state->first;
            *(long *)&state->textured->x2 = state->previous;
            *(long *)&state->textured->x3 = screen[0];
            ((GsOT_TAG *)state->textured)->p = state->tag->p;
            state->tag->p = (unsigned long)state->textured;
        }
        screen[COLUMNS - 1] = state->previous;
        state->v_start = state->v_end;
        state->row++;
    } while (state->row < 7);

    gPacketCursor = state->next;
    if (projection > 0) {
        GsSetProjection(projection);
    }
    PopMatrix();
}

// FUNCTION: ENDING.BIN:0x80060F44
void EndingFreeSkyRings(void)
{
    FreeHeapBlock(gEndingSkyVertices);
}

// FUNCTION: ENDING.BIN:0x80060F6C
EndingCoordinateEntry *EndingFindCoordinateEntry(EndingCoordinateTable *ending_coordinate_table, int coordinate_id)
{
    EndingCoordinateEntry *ending_coordinate_entry;
    int coordinate_index;

    ending_coordinate_entry = ending_coordinate_table->entries;
    for (coordinate_index = 0; coordinate_index < ending_coordinate_table->count; coordinate_index++, ending_coordinate_entry++) {
        if (coordinate_id == ending_coordinate_entry->id) {
            break;
        }
    }
    if (coordinate_index == ending_coordinate_table->count) {
        ending_coordinate_entry = 0;
    }
    return ending_coordinate_entry;
}

// FUNCTION: ENDING.BIN:0x80060FC4
EndingCoordinateEntry *EndingAddCoordinateEntry(EndingCoordinateTable *ending_coordinate_table, int coordinate_id)
{
    EndingCoordinateEntry *ending_coordinate_entry;
    int coordinate_index;

    ending_coordinate_entry = ending_coordinate_table->entries;
    for (coordinate_index = 0; coordinate_index < ending_coordinate_table->count; coordinate_index++, ending_coordinate_entry++) {
        if (ending_coordinate_entry->id == -1) {
            break;
        }
    }
    if (coordinate_index < ending_coordinate_table->count) {
        if (ending_coordinate_entry->id == -1) {
            ending_coordinate_entry->id = coordinate_id;
            ending_coordinate_entry->flags = 0;
            ending_coordinate_entry->unknown_08 = 0;
            GsInitCoordinate2(0, ending_coordinate_entry->coordinate);
        }
        return ending_coordinate_entry;
    }
    if (coordinate_index < ending_coordinate_table->capacity) {
        ending_coordinate_entry = &ending_coordinate_table->entries[ending_coordinate_table->count];
        ending_coordinate_table->count++;
        ending_coordinate_entry->flags = 0;
        ending_coordinate_entry->unknown_08 = 0;
        ending_coordinate_entry->id = coordinate_id;
        GsInitCoordinate2(0, ending_coordinate_entry->coordinate);
    } else {
        ending_coordinate_entry = 0;
    }
    return ending_coordinate_entry;
}

// FUNCTION: ENDING.BIN:0x800610B4
EndingCoordinateEntry *EndingRemoveCoordinateEntry(EndingCoordinateTable *ending_coordinate_table, int coordinate_id)
{
    EndingCoordinateEntry *ending_coordinate_entry;
    int coordinate_index;

    ending_coordinate_entry = ending_coordinate_table->entries;
    for (coordinate_index = 0; coordinate_index < ending_coordinate_table->count; coordinate_index++, ending_coordinate_entry++) {
        if (ending_coordinate_entry->id == coordinate_id) {
            break;
        }
    }
    if (coordinate_index < ending_coordinate_table->count) {
        ending_coordinate_entry->id = -1;
        if (coordinate_index == ending_coordinate_table->count - 1) {
            do {
                ending_coordinate_table->count--;
                ending_coordinate_entry--;
            } while (ending_coordinate_entry->id == -1);
        }
    } else {
        ending_coordinate_entry = 0;
    }
    return ending_coordinate_entry;
}

// FUNCTION: ENDING.BIN:0x80061154
unsigned long *EndingFindModelById(unsigned long *model, int *ids, int id)
{
    int remaining;

    model++;
    remaining = *model++;
    for (; remaining > 0 && id != *ids; ids++) {
        model += 7;
        remaining--;
    }
    if (remaining == 0) {
        model = 0;
    }
    return model;
}

// FUNCTION: ENDING.BIN:0x8006119C
void EndingInitializeCoordinateTable(EndingCoordinateTable *ending_coordinate_table, EndingCoordinateEntry *entries,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters, int count)
{
    int coordinate_index;

    ending_coordinate_table->count = 0;
    ending_coordinate_table->entries = entries;
    ending_coordinate_table->capacity = count;
    for (coordinate_index = 0; coordinate_index < count; ) {
        entries->flags = 0x80000000;
        entries->coordinate = coordinates;
        coordinates->param = parameters;
        entries->unknown_08 = 0;
        entries->id = -1;
        entries++;
        coordinates++;
        coordinate_index++;
        parameters++;
    }
}

// FUNCTION: ENDING.BIN:0x80061204
void EndingSetSceneLights(GsF_LIGHT *first_light, GsF_LIGHT *second_light, GsF_LIGHT *third_light)
{
    if (first_light != 0) {
        gEndingSceneLights[0] = *first_light;
    }
    if (second_light != 0) {
        gEndingSceneLights[1] = *second_light;
    }
    if (third_light != 0) {
        gEndingSceneLights[2] = *third_light;
    }
}

// FUNCTION: ENDING.BIN:0x800612AC
EndingAnimationFrame *EndingApplyAnimationFrame(unsigned int frame_index, EndingAnimationFrame *frame,
                                void *animation_state, const unsigned long *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = func_80061350(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: ENDING.BIN:0x80061958
void EndingPlaySelectedMovie(int movie_index)
{
    EndingFileChoices files;
    EndingFileChoices counts;

    files = gEndingMovieFileIndices;
    counts = gEndingMovieFrameCounts;
    EndingPlayMovieStream(&gDiscFileRecords[files.values[movie_index]], counts.values[movie_index]);
}

// FUNCTION: ENDING.BIN:0x800619D8
int EndingPlayMovieStream(DiscFileRecord *file, int count)
{
    void *allocation;
    CdlATV volume[2];
    DISPENV display;
    RECT clear;

    gEndingMovieHeight = 0;
    gEndingMovieWidth = 0;
    gEndingMovieFrameCount = count;
    gEndingMovieFramesRemaining = count;
    SetDispMask(0);
    SetAudioMix(-1, -1, -1);
    EndingAllocateMovieBuffers(&gEndingMovieState);
    allocation = EndingInitializeMovieStream(file, EndingHandleMovieSlice);
    DecDCTvlcBuild(gEndingMovieVlcTable);
    while (EndingDecodeMovieFrame(&gEndingMovieState) == -1) {
        EndingStartMovieRead(file);
    }
    if (gEndingMovieFramesRemaining > 0) {
        do {
            DecDCTin(gEndingMovieState.input[gEndingMovieState.input_index], 3);
            DecDCTout(gEndingMovieState.output[gEndingMovieState.output_index],
                      gEndingMovieState.slice.w * gEndingMovieState.slice.h / 2);
            while (EndingDecodeMovieFrame(&gEndingMovieState) == -1) {
                EndingStartMovieRead(file);
            }
            EndingWaitForMovieFrame(&gEndingMovieState);
            if (gEndingMovieFramesRemaining < 16) {
                volume[0].val0 = volume[0].val2 =
                    (short)gCardAudioSettings.cd_volume / 2 * gEndingMovieFramesRemaining / 16;
                volume[0].val1 = volume[0].val3 = 0;
                CdMix(volume);
            }
            SetDefDispEnv(&display,
                          gEndingMovieState.display[!gEndingMovieState.display_index].x,
                          gEndingMovieState.display[!gEndingMovieState.display_index].y,
                          320, 240);
            display.screen.h = 239;
            display.screen.x = 0;
            display.screen.y = 0;
            display.screen.w = 0;
            display.isrgb24 = 1;
            VSync(0);
            PutDispEnv(&display);
            SetDispMask(1);
            if (ReadController(0, 0) & 0x800) {
                break;
            }
        } while (gEndingMovieFramesRemaining > 0);
    }
    ResetGraph(1);
    StSetMask(1, 0, 0);
    DecDCToutCallback(0);
    StUnSetRing();
    volume[0].val0 = volume[0].val2 = 0;
    volume[0].val1 = volume[0].val3 = 0;
    CdMix(volume);
    CdDataCallback(0);
    CdReadyCallback(0);
    CdControlB(9, 0, 0);
    DrawSync(0);
    FreeHeapBlock(gEndingMovieState.input[0]);
    FreeHeapBlock(gEndingMovieState.input[1]);
    FreeHeapBlock(gEndingMovieState.output[0]);
    FreeHeapBlock(gEndingMovieState.output[1]);
    FreeHeapBlock(allocation);
    clear.w = 480;
    clear.x = 0;
    clear.y = 0;
    clear.h = 512;
    ClearImage(&clear, 0, 0, 0);
    DrawSync(0);
    CdControlB(9, 0, 0);
    return 0;
}

// FUNCTION: ENDING.BIN:0x80061D50
void EndingAllocateMovieBuffers(EndingMovieState *ending_movie_state)
{
    ending_movie_state->input[0] = AllocateFromHeapStart(0x10000);
    ending_movie_state->input[1] = AllocateFromHeapStart(0x10000);
    ending_movie_state->output[0] = AllocateFromHeapStart(0x3000);
    ending_movie_state->output[1] = AllocateFromHeapStart(0x3000);
    ending_movie_state->input_index = 0;
    ending_movie_state->output_index = 0;
    ending_movie_state->display_index = 0;
    ending_movie_state->complete = 0;
    ending_movie_state->display[0].x = 0;
    ending_movie_state->display[0].y = 0;
    ending_movie_state->display[0].w = 480;
    ending_movie_state->display[0].h = 240;
    ending_movie_state->display[1].x = 0;
    ending_movie_state->display[1].y = 256;
    ending_movie_state->display[1].w = 480;
    ending_movie_state->display[1].h = 240;
    ending_movie_state->slice.x = 0;
    ending_movie_state->slice.y = 0;
    ending_movie_state->slice.w = 24;
    ending_movie_state->slice.h = 240;
}

// FUNCTION: ENDING.BIN:0x80061DF4
unsigned long *EndingInitializeMovieStream(DiscFileRecord *file, void (*callback)(void))
{
    unsigned long *ring;
    RECT clear;

    clear.w = 480;
    clear.x = 0;
    clear.y = 0;
    clear.h = 512;
    ClearImage(&clear, 32, 32, 255);
    DrawSync(0);
    ring = AllocateFromHeapStart(0x18000);
    DecDCTReset(0);
    DecDCToutCallback(callback);
    StSetRing(ring, 48);
    StSetStream(1, 1, 0xFFFFFFFF, 0, 0);
    EndingStartMovieRead(file);
    return ring;
}

// FUNCTION: ENDING.BIN:0x80061EB0
void EndingStartMovieRead(DiscFileRecord *file)
{
    unsigned char cd_mode_bytes[8];
    int read_mode = 0x1E0;

    cd_mode_bytes[0] = 0x80;
    do {
        while (CdControl(2, (unsigned char *)&file->pos, 0) == 0) {
        }
        while (CdControl(14, cd_mode_bytes, 0) == 0) {
        }
        VSync(3);
    } while (CdRead2(read_mode) == 0);
}

// FUNCTION: ENDING.BIN:0x80061F30
void EndingHandleMovieSlice(void)
{
    RECT slice;
    int output_index;

    if (gMovieCdInterruptPending) {
        StCdInterrupt();
        gMovieCdInterruptPending = 0;
    }

    output_index = gEndingMovieState.output_index;
    slice = gEndingMovieState.slice;
    gEndingMovieState.output_index = !gEndingMovieState.output_index;
    gEndingMovieState.slice.x += gEndingMovieState.slice.w;
    if (gEndingMovieState.slice.x < gEndingMovieState.display[gEndingMovieState.display_index].x +
                             gEndingMovieState.display[gEndingMovieState.display_index].w) {
        DecDCTout(gEndingMovieState.output[gEndingMovieState.output_index],
                  gEndingMovieState.slice.w * gEndingMovieState.slice.h / 2);
    } else {
        gEndingMovieState.complete = 1;
        gEndingMovieState.display_index = !gEndingMovieState.display_index;
        gEndingMovieState.slice.x = gEndingMovieState.display[gEndingMovieState.display_index].x;
        gEndingMovieState.slice.y = gEndingMovieState.display[gEndingMovieState.display_index].y;
    }
    LoadImage(&slice, gEndingMovieState.output[output_index]);
}

// FUNCTION: ENDING.BIN:0x800620A4
int EndingDecodeMovieFrame(EndingMovieState *ending_movie_state)
{
    unsigned long *bitstream;
    int retries = 2000;

    for (; retries != 0; retries--) {
        bitstream = EndingReadMovieBitstream(ending_movie_state);
        if (bitstream != 0) {
            ending_movie_state->input_index = !ending_movie_state->input_index;
            DecDCTvlc2(bitstream, ending_movie_state->input[ending_movie_state->input_index], gEndingMovieVlcTable);
            StFreeRing(bitstream);
            return 0;
        }
    }
    return -1;
}

// FUNCTION: ENDING.BIN:0x80062134
unsigned long *EndingReadMovieBitstream(EndingMovieState *ending_movie_state)
{
    unsigned long *bitstream;
    EndingMovieFrameHeader *ending_movie_frame_header;
    unsigned long status;
    int retries = 2000;

    do {
        status = StGetNext(&bitstream, (unsigned long **)&ending_movie_frame_header);
        retries--;
        if (status == 0) {
            goto ready;
        }
    } while (retries != 0);
    return 0;

ready:
    gEndingMovieFramesRemaining = gEndingMovieFrameCount - ending_movie_frame_header->frame;
    if (gEndingMovieWidth != ending_movie_frame_header->width || gEndingMovieHeight != ending_movie_frame_header->height) {
        RECT clear;

        clear.w = 480;
        clear.x = 0;
        clear.y = 0;
        clear.h = 512;
        ClearImage(&clear, 0, 0, 0);
        gEndingMovieWidth = ending_movie_frame_header->width;
        gEndingMovieHeight = ending_movie_frame_header->height;
    }
    ending_movie_state->display[0].w = ending_movie_state->display[1].w = (unsigned int)ending_movie_frame_header->width * 3 >> 1;
    ending_movie_state->display[0].h = ending_movie_state->display[1].h = ending_movie_frame_header->height;
    ending_movie_state->slice.h = ending_movie_frame_header->height;
    return bitstream;
}

// FUNCTION: ENDING.BIN:0x8006225C
void EndingWaitForMovieFrame(EndingMovieState *ending_movie_state)
{
    int retries;

    retries = 0x80000000;
    while (ending_movie_state->complete == 0) {
        if (--retries == 0) {
            ending_movie_state->complete = 1;
            ending_movie_state->display_index = !ending_movie_state->display_index;
            ending_movie_state->slice.x = ending_movie_state->display[ending_movie_state->display_index].x;
            ending_movie_state->slice.y = ending_movie_state->display[ending_movie_state->display_index].y;
        }
    }
    ending_movie_state->complete = 0;
}

// FUNCTION: ENDING.BIN:0x800622D4
// PSYQ: DecDCTReset
void DecDCTReset(int mode)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x8006230C
// PSYQ: DecDCTGetEnv
DECDCTENV * DecDCTGetEnv(DECDCTENV * env)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062398
// PSYQ: DecDCTPutEnv
DECDCTENV * DecDCTPutEnv(DECDCTENV * env)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062434
// PSYQ: DecDCTBufSize
int DecDCTBufSize(u_long * bs)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062440
// PSYQ: DecDCTin
void DecDCTin(u_long * buf, int mode)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x800624BC
// PSYQ: DecDCTout
void DecDCTout(u_long * buf, int size)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x800624DC
// PSYQ: DecDCTinSync
int DecDCTinSync(int mode)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062518
// PSYQ: DecDCToutSync
int DecDCToutSync(int mode)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062554
// PSYQ: DecDCTinCallback
int DecDCTinCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062578
// PSYQ: DecDCToutCallback
int DecDCToutCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062A38
// PSYQ: DecDCTvlcSize2
int DecDCTvlcSize2(int size)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062A68
// PSYQ: DecDCTvlc2
int DecDCTvlc2(u_long * bs, u_long * buf, DECDCTTAB table)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062DC8
// PSYQ: DecDCTvlcBuild
void DecDCTvlcBuild(u_short * table)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x8006259C
// PSYQ: MDEC_reset
void MDEC_reset(int option)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062698
// PSYQ: MDEC_in
void MDEC_in(int *address, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x8006272C
// PSYQ: MDEC_out
void MDEC_out(int address, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x800627BC
// PSYQ: MDEC_in_sync
int MDEC_in_sync(void)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062854
// PSYQ: MDEC_out_sync
int MDEC_out_sync(void)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x800628EC
// PSYQ: MDEC_status
u_long MDEC_status(void)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x80062904
// PSYQ: timeout
int timeout(const char *operation)
{
    UNIMPL();
}

// FUNCTION: ENDING.BIN:0x8005B644
void func_8005B644(void)
{
    EndingImageColumns columns;
    u_long pixels[1536];
    RECT rect;
    short i;
    unsigned short count;
    short selection;

    columns = D_80062EE4;
    i = 0;
    count = (&gGameState.players[0].variant)[0];
    selection = gGameState.players[0].rider;
    rect.x = columns.x[selection];
    rect.w = 48;
    rect.h = 32;
    if ((short)count > 0) {
        do {
            rect.y = 160;
            StoreImage(&rect, pixels);
            rect.y = 192;
            MoveImage(&rect, columns.x[selection], 160);
            rect.y = 224;
            MoveImage(&rect, columns.x[selection], 192);
            rect.y = 224;
            LoadImage(&rect, pixels);
            i++;
        } while (i < (short)count);
    }
    DrawSync(0);
}

// FUNCTION: ENDING.BIN:0x8005B780
void func_8005B780(void *work, void *model_data, void *objects)
{
    GsOT *ot = work;
    EndingModelPart *model = model_data;
    EndingAnimatedModel *actors = objects;
    short advance[4];
    GsRVIEW2 view;
    VECTOR camera;
    EndingPositions initial;
    EndingPositions positions;
    DR_AREA crop[2];
    DR_AREA full[2];
    RECT rect;
    unsigned char cd_result[8];
    short i, frame, volume, buffer;
    short skipped;
    int scroll;
    int y;
    int *selection;
    GsRVIEW2 *view_ptr;

    /* All five calls pass actors in a2. The callee only uses ot and model. */
    void (*draw_scene)() = EndingDrawEndingScene;

    skipped = 0;
    scroll = 0;
    initial = D_80062EEC;
    positions = D_80062F1C;

    /* Use a cropped draw area for the scrolling results on both buffers. */
    rect.x = 0;
    rect.y = 328;
    rect.w = 320;
    rect.h = 136;
    SetDrawArea(&crop[0], &rect);
    rect.x = 0;
    rect.y = 72;
    rect.w = 320;
    rect.h = 136;
    SetDrawArea(&crop[1], &rect);
    rect.x = 0;
    rect.y = 256;
    rect.w = 320;
    rect.h = 240;
    SetDrawArea(&full[0], &rect);
    rect.x = 0;
    rect.y = 0;
    rect.w = 320;
    rect.h = 240;
    SetDrawArea(&full[1], &rect);

    EndingCreateSkyRings(42, 89, 176, 0, 0);
    i = 0;
    do {
        actors[i].translation.vx = initial.entries[i].vx;
        actors[i].translation.vy = initial.entries[i].vy;
        actors[i].translation.vz = initial.entries[i].vz;
        actors[i].rotation.vx = 0;
        actors[i].rotation.vy = 2048;
        actors[i].rotation.vz = 0;
        advance[i] = 0;
        i++;
    } while (i < 3);

    selection = &gGameState.unknown_58;
    view_ptr = &view;
    view_ptr->vpx = 0;
    view_ptr->vpy = 0;
    view_ptr->vpz = 0;
    view_ptr->vrx = model[1].translation.vy + positions.entries[*selection].vx;
    view_ptr->vry = model[1].translation.vy + positions.entries[*selection].vy - 400;
    view_ptr->vrz = model[1].translation.vy + positions.entries[*selection].vz;
    view_ptr->rz = 0;
    view_ptr->super = 0;
    GsSetRefView2(view_ptr);

    /* Fade in and move the camera toward the actors. */
    frame = 0;
    volume = 0;
    SeekCdAudioTrack(19);
    CdSync(0, cd_result);
    camera.vx = positions.entries[*selection].vx - 7168;
    camera.vy = positions.entries[*selection].vy - 896;
    camera.vz = positions.entries[*selection].vz - 3072;
    PlayPitchedSample(1486, 0x100000, 0, 0);
    while (1) {
        if (skipped) {
            break;
        }
        view.vpx = camera.vx;
        view.vpy = camera.vy;
        view.vpz = camera.vz;
        GsSetRefView2L(&view);
        buffer = GsGetActiveBuff();
        draw_scene(ot, model, actors);
        i = 0;
        do {
            gEndingModelLights[i].r = 160;
            gEndingModelLights[i].g = 160;
            gEndingModelLights[i].b = 160;
            i++;
        } while (i < 3);
        EndingSetSceneLighting(gEndingModelLights, 2);
        i = 0;
        do {
            EndingDrawAnimatedModel(&ot[buffer], &actors[i], advance[i]);
            i++;
        } while (i < 3);
        if (frame < 64) {
            gPacketCursor = EndingDrawEndingFade(&ot[buffer], gPacketCursor, (short)(255 - frame * 4), 1);
        } else if (frame == 64) {
            gPacketCursor = EndingDrawEndingFade(&ot[buffer], gPacketCursor, 0, 1);
        }
        EndingPresentEndingFrame(ot, 1);

        if (frame == 55) {
            PlayCdAudioTrack(19, 1);
        }
        if (frame < 64) {
            volume = frame * 16 / 30;
            SetVoiceVolume(0x100000, volume);
        } else if (frame < 264) {
            camera.vx += 28;
            camera.vz += 2;
        } else {
            break;
        }
        frame++;
        if (gEndingFirstPressedButtons & 0x800) {
            skipped = 1;
        }
    }

    /* Pause each animation as it reaches phase 2. */
    if (!skipped) {
        camera.vx = positions.entries[gGameState.unknown_58].vx + 320;
        camera.vy = positions.entries[gGameState.unknown_58].vy + 640;
        camera.vz = positions.entries[gGameState.unknown_58].vz - 1280;
    }
    frame = 0;
    advance[0] = 1;
    advance[1] = 1;
    advance[2] = 1;
    while (1) {
        if (skipped) {
            break;
        }
        view.vpx = camera.vx;
        view.vpy = camera.vy;
        view.vpz = camera.vz;
        GsSetRefView2L(&view);
        buffer = GsGetActiveBuff();
        draw_scene(ot, model, actors);
        i = 0;
        do {
            gEndingModelLights[i].r = 160;
            gEndingModelLights[i].g = 160;
            gEndingModelLights[i].b = 160;
            i++;
        } while (i < 3);
        EndingSetSceneLighting(gEndingModelLights, 2);
        i = 0;
        do {
            if ((short)EndingDrawAnimatedModel(&ot[buffer], &actors[i], advance[i]) == 2) {
                advance[i] = 0;
            }
            i++;
        } while (i < 3);
        EndingPresentEndingFrame(ot, 1);

        frame++;
        if (frame == 50) {
            PlaySampleOnVoices(0x10000, gGameState.unknown_58 + 4);
        }
        if (frame < 61) {
            volume -= 2;
            if (volume < 0) {
                volume = 0;
            }
            SetVoiceVolume(0x100000, volume);
        } else {
            break;
        }
        if (gEndingFirstPressedButtons & 0x800) {
            skipped = 1;
        }
    }

    /* Move the actors to their final positions and render the transition. */
    if (!skipped) {
        camera.vx = positions.entries[gGameState.unknown_58].vx - 2048;
        camera.vy = positions.entries[gGameState.unknown_58].vy - 192;
        camera.vz = positions.entries[gGameState.unknown_58].vz - 1920;
        view.vpx = camera.vx;
        view.vpy = camera.vy;
        view.vpz = camera.vz;
        GsSetRefView2L(&view);
        draw_scene(ot, model, actors);
        i = 0;
        do {
            actors[i].translation.vx = positions.entries[i].vx;
            actors[i].translation.vy = positions.entries[i].vy;
            actors[i].translation.vz = positions.entries[i].vz;
            advance[i] = 1;
            gEndingModelLights[i].r = 160;
            gEndingModelLights[i].g = 160;
            gEndingModelLights[i].b = 160;
            i++;
        } while (i < 3);
        EndingSetSceneLighting(gEndingModelLights, 2);
        i = 0;
        do {
            EndingDrawAnimatedModel(&ot[buffer], &actors[i], advance[i]);
            i++;
        } while (i < 3);
        EndingPresentEndingFrame(ot, 1);
    }

    frame = 0;
    advance[0] = 0;
    advance[1] = 0;
    advance[2] = 0;
    while (1) {
        if (skipped) {
            break;
        }
        view.vpx = camera.vx;
        view.vpy = camera.vy;
        view.vpz = camera.vz;
        GsSetRefView2L(&view);
        buffer = GsGetActiveBuff();
        draw_scene(ot, model, actors);
        i = 0;
        do {
            gEndingModelLights[i].r = 160;
            gEndingModelLights[i].g = 160;
            gEndingModelLights[i].b = 160;
            i++;
        } while (i < 3);
        EndingSetSceneLighting(gEndingModelLights, 2);
        i = 0;
        do {
            EndingDrawAnimatedModel(&ot[buffer], &actors[i], advance[i]);
            i++;
        } while (i < 3);
        EndingPresentEndingFrame(ot, 1);

        if (frame < 5) {
            camera.vx += 200;
            camera.vz += 200;
        } else if (frame < 10) {
            camera.vx = camera.vx - 200;
            camera.vy = camera.vy + 200;
            camera.vz = camera.vz + 200;
        } else if (frame < 15) {
            camera.vy += 100;
            camera.vz += 800 - (short)(frame % 10) * 100;
        }
        frame++;
        if (frame == 5) {
            camera.vx = positions.entries[gGameState.unknown_58].vx + 2048;
            camera.vy = positions.entries[gGameState.unknown_58].vy - 1536;
            camera.vz = positions.entries[gGameState.unknown_58].vz - 1920;
        } else if (frame == 10) {
            camera.vx = positions.entries[gGameState.unknown_58].vx;
            camera.vy = positions.entries[gGameState.unknown_58].vy - 768;
            camera.vz = positions.entries[gGameState.unknown_58].vz - 5120;
        } else if (frame == 15) {
            PlaySampleOnVoices(0x10000, gGameState.players[0].rider);
        } else if (frame == 25) {
            advance[0] = 1;
            advance[1] = 1;
            advance[2] = 1;
        } else if (frame > 40) {
            break;
        }
        if (gEndingFirstPressedButtons & 0x800) {
            skipped = 1;
        }
    }

    /* Scroll the results and fade out. */
    frame = 0;
    if (!skipped) {
        PlayPitchedSample(1486, 0x100000, 1, 64);
        PlaySampleOnVoices(0x10000, gGameState.players[0].rider + 7);
    }
    do {
        if (skipped) {
            goto cleanup;
        }
        view.vpx = camera.vx;
        view.vpy = camera.vy;
        view.vpz = camera.vz;
        GsSetRefView2L(&view);
        buffer = GsGetActiveBuff();
        if (frame > 860) {
            gPacketCursor = EndingDrawEndingFade(&ot[buffer], gPacketCursor, (short)((frame - 860) * 5), 2);
        }

        gPacketCursor = EndingDrawEndingSprites(&ot[buffer], gPacketCursor);
        ((PrimitiveTag *)&full[buffer])->address = ot[buffer].org[3].p;
        ot[buffer].org[3].p = (unsigned int)&full[buffer];

        y = scroll / 100 + 208;
        gPacketCursor = EndingDrawEndingResults(&ot[buffer], gPacketCursor, 0, (short)y);
        ((PrimitiveTag *)&crop[buffer])->address = ot[buffer].org[3].p;
        ot[buffer].org[3].p = (unsigned int)&crop[buffer];
        if (y >= -456) {
            scroll -= 83;
        }

        draw_scene(ot, model, actors);
        i = 0;
        do {
            gEndingModelLights[i].r = 160;
            gEndingModelLights[i].g = 160;
            gEndingModelLights[i].b = 160;
            i++;
        } while (i < 3);
        EndingSetSceneLighting(gEndingModelLights, 2);
        i = 0;
        do {
            EndingDrawAnimatedModel(&ot[buffer], &actors[i], advance[i]);
            i++;
        } while (i < 3);
        EndingPresentEndingFrame(ot, 1);

        if (frame < 40) {
            int dx = frame - 30;
            camera.vx += dx;
            {
                int dz = frame - 50;
                camera.vz += dz;
            }
        } else if (frame < 400) {
            camera.vx = camera.vx + 20;
            camera.vy = camera.vy - 5;
            camera.vz = camera.vz - 10;
        } else {
            if (frame > 920) {
                goto cleanup;
            }
            SetVoiceVolume(0x100000, (short)(64 - (frame - 400) / 2));
            camera.vz -= 4;
            view.vry -= 4;
            view.vry -= (frame - 400) / 10;
        }
        frame++;
        if (gEndingFirstPressedButtons & 0x800) {
            skipped = 1;
        }
        if (gEndingFirstButtons & 0x100) {
            if (gEndingFirstButtons & 0x800) {
                break;
            }
        }
    } while (1);
    DrawSync(0);

cleanup:
    StopCdAudio();
    SetVoiceVolume(0x100000, 0);
    DrawSync(0);
}

// FUNCTION: ENDING.BIN:0x8005CCA8
void func_8005CCA8(void *work, void *file_data)
{
    EndingAnimatedModel *actor = work;
    unsigned long *file = file_data;
    unsigned long *cursor;
    EndingAnimationFrame *frame;
    EndingCoordinateTable *table;
    GsCOORDINATE2 *coordinates;
    short i;

    gEndingModelLights[0].vx = 0;
    gEndingModelLights[0].vy = 1;
    gEndingModelLights[0].vz = 1;
    gEndingModelLights[1].vx = 1;
    gEndingModelLights[1].vy = 1;
    gEndingModelLights[1].vz = 1;
    gEndingModelLights[2].vx = -1;
    gEndingModelLights[2].vy = 1;
    gEndingModelLights[2].vz = 1;

    cursor = file + file[1];
    cursor++;
    actor->model = cursor;
    GsMapModelingData(cursor);

    cursor = file + file[2];
    cursor++;
    actor->durations[0] = *cursor++;
    frame = (EndingAnimationFrame *)cursor;
    actor->animation_cursor = frame;
    actor->animations[0] = frame;
    actor->starts[0] = frame->start;

    cursor = file + file[3];
    cursor++;
    actor->durations[1] = *cursor++;
    frame = (EndingAnimationFrame *)cursor;
    actor->animations[1] = frame;
    actor->starts[1] = frame->start;

    cursor = file + file[4];
    cursor++;
    actor->durations[2] = *cursor++;
    frame = (EndingAnimationFrame *)cursor;
    actor->animations[2] = frame;
    actor->starts[2] = frame->start;

    cursor = file + file[5];
    cursor++;
    actor->durations[3] = *cursor++;
    frame = (EndingAnimationFrame *)cursor;
    actor->animations[3] = frame;
    actor->starts[3] = frame->start;

    GsInitCoordinate2(&gEndingModelRoot, &actor->coordinate);
    table = (EndingCoordinateTable *)actor->object_table;
    coordinates = (GsCOORDINATE2 *)actor->unknown_260;
    EndingInitializeCoordinateTable(table, (EndingCoordinateEntry *)actor->objects, coordinates,
                  (GsCOORD2PARAM *)(coordinates + 32), 32);
    EndingApplyAnimationFrame(0, actor->animations[0], table, gEndingModelCoordinateIndices, actor->model, 0);

    for (i = 0; i < 32; i++) {
        if (actor->objects[i].id != -1 && actor->objects[i].coord2->super == 0) {
            break;
        }
    }
    actor->objects[i].coord2->super = &actor->coordinate;
    actor->frame = actor->starts[0];
    actor->phase = 0;
}

// FUNCTION: ENDING.BIN:0x8005CECC
void func_8005CECC(void *work)
{
    GsOT *ot = work;
    EndingModeNames modes;
    short mode;
    short frame;
    short buffer;
    int ending = gGameState.unknown_58;

    mode = 0;
    modes = D_80062F70;
    if (ending == 0) {
        if (*(short *)&(*(volatile unsigned short *)&gGameState.options[5]) != 0) {
            (*(unsigned short *)&gGameState.settings.values[6]) |= 0x10;
        } else if (gGameState.settings.values[9] != 0 && !((*(unsigned short *)&gGameState.settings.values[6]) & 0x40)) {
            (*(unsigned short *)&gGameState.settings.values[6]) |= 0x40;
            mode = 3;
        }
    }
    if (gGameState.unknown_58 < 3) {
        if (*(short *)&(*(volatile unsigned short *)&gGameState.options[5]) != 0) {
            if (gGameState.settings.values[9] == 0) {
                gGameState.settings.values[9] = 1;
                (*(short *)&(*(unsigned short *)&gGameState.settings.values[5])) = 10;
                mode = 0;
            } else {
                mode = -1;
            }
        } else if (gGameState.settings.values[8] == 0) {
            gGameState.settings.values[8] = 1;
            (*(short *)&(*(unsigned short *)&gGameState.settings.values[5])) = 3;
            (*(short *)&(*(unsigned short *)&gGameState.settings.values[4])) = 10;
            mode = 1;
        } else if (mode == 3) {
            mode = 2;
        } else {
            mode = -1;
        }
    }
    if (mode >= 0) {
        frame = 0;
        do {
            buffer = GsGetActiveBuff();
            if (mode != 2) {
                gPacketCursor = EndingDrawEndingText(
                    (unsigned long *)(ot[buffer].org + 1), gPacketCursor,
                    (unsigned char *)D_80062F7C, 0x3C, 0x60);
                gPacketCursor = EndingDrawEndingText(
                    (unsigned long *)(ot[buffer].org + 1), gPacketCursor,
                    (unsigned char *)D_80062F90, 0x3C, 0x70);
                gPacketCursor = EndingDrawEndingText(
                    (unsigned long *)(ot[buffer].org + 1), gPacketCursor,
                    (unsigned char *)modes.names[mode], 0x44, 0x88);
                gPacketCursor = EndingDrawEndingLabel(
                    (unsigned long *)(ot[buffer].org + 1), gPacketCursor,
                    mode, 0xA4, 0x86);
            }
            if (frame > 60 && gSavingEnabled != 0) {
                gPacketCursor = EndingDrawEndingText(
                    (unsigned long *)(ot[buffer].org + 1), gPacketCursor,
                    (unsigned char *)D_80062FB0, 0x74, 0xD0);
            }
            EndingPresentEndingFrame(ot, 0);
            frame++;
        } while (frame < 90);
        if (gSavingEnabled != 0) {
            WriteGameSave();
            if (gSavingEnabled != 0) {
                frame = 0;
                do {
                    buffer = GsGetActiveBuff();
                    if (mode != 2) {
                        gPacketCursor = EndingDrawEndingText(
                            (unsigned long *)(ot[buffer].org + 1), gPacketCursor,
                            (unsigned char *)D_80062F7C, 0x3C, 0x60);
                        gPacketCursor = EndingDrawEndingText(
                            (unsigned long *)(ot[buffer].org + 1), gPacketCursor,
                            (unsigned char *)D_80062F90, 0x3C, 0x70);
                        gPacketCursor = EndingDrawEndingText(
                            (unsigned long *)(ot[buffer].org + 1), gPacketCursor,
                            (unsigned char *)modes.names[mode], 0x44, 0x88);
                        gPacketCursor = EndingDrawEndingLabel(
                            (unsigned long *)(ot[buffer].org + 1), gPacketCursor,
                            mode, 0xA4, 0x86);
                    }
                    gPacketCursor = EndingDrawEndingText(
                        (unsigned long *)(ot[buffer].org + 1), gPacketCursor,
                        (unsigned char *)D_80062FBC, 0x74, 0xD0);
                    EndingPresentEndingFrame(ot, 0);
                    frame++;
                } while (frame < 45);
            }
        }
    }
    DrawSync(0);
}

// FUNCTION: ENDING.BIN:0x80061350
void *func_80061350(void *command, EndingCoordinateTable *table,
                     const unsigned long *ids, unsigned long *model, int mode)
{
    GsDOBJ2 temporary_object;
    MATRIX temporary_matrix;
    GsCOORD2PARAM temporary_parameters;
    unsigned int *cursor = command;
    unsigned int header = *cursor++;
    unsigned int id = header & 0xffff;
    unsigned int operation = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ2 *found;
    GsDOBJ2 *object;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    found = (GsDOBJ2 *)EndingFindCoordinateEntry(table, id);
    object = found;
    if (found == 0) {
        object = &temporary_object;
        matrix = &temporary_matrix;
        parameters = &temporary_parameters;
    } else {
        parameters = found->coord2->param;
        matrix = &found->coord2->coord;
        found->coord2->flg = 0;
    }
    switch (operation) {
    case 0:
        object->attribute = (object->attribute & cursor[0]) | cursor[1];
        break;
    case 1:
        if (flags & 1) {
            if (flags & 2) {
                parameters->rotate.vx += (int)cursor[0] / 360;
                parameters->rotate.vy += (int)cursor[1] / 360;
                parameters->rotate.vz += (int)cursor[2] / 360;
                cursor += 3;
            }
            if (flags & 4) {
                parameters->scale.vx = (parameters->scale.vx * ((short *)cursor)[0]) >> 12;
                parameters->scale.vy = (parameters->scale.vy * ((short *)cursor)[1]) >> 12;
                parameters->scale.vz = (parameters->scale.vz * ((short *)cursor)[2]) >> 12;
                cursor += 2;
            }
            if (flags & 8) {
                parameters->trans.vx += cursor[0];
                parameters->trans.vy += cursor[1];
                parameters->trans.vz += cursor[2];
            }
            RotMatrix(&parameters->rotate, matrix);
            ScaleMatrix(matrix, &parameters->scale);
            TransMatrix(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = (int)cursor[0] / 360;
                parameters->rotate.vy = (int)cursor[1] / 360;
                parameters->rotate.vz = (int)cursor[2] / 360;
                cursor += 3;
                RotMatrix(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)cursor)[0];
                parameters->scale.vy = ((short *)cursor)[1];
                parameters->scale.vz = ((short *)cursor)[2];
                cursor += 2;
                if (!(flags & 2)) {
                    RotMatrix(&parameters->rotate, matrix);
                }
                ScaleMatrix(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = cursor[0];
                parameters->trans.vy = cursor[1];
                parameters->trans.vz = cursor[2];
                TransMatrix(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (mode != 2) {
            unsigned int parent = *cursor;
            if (parent == 0 || parent == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = EndingFindCoordinateEntry(table, parent)->coordinate;
            }
        }
        break;
    case 2:
        if (object->tmd == 0) {
            unsigned long *base = EndingFindModelById(model, (int *)ids, *(unsigned short *)cursor);
            GsLinkObject4((unsigned long)base, object, 0);
        }
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                EndingAddCoordinateEntry(table, id);
            }
            break;
        case 1:
            if (found != 0) {
                EndingRemoveCoordinateEntry(table, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                gEndingSceneLights[id].vx += cursor[0];
                gEndingSceneLights[id].vy += cursor[1];
                gEndingSceneLights[id].vz += cursor[2];
            } else {
                gEndingSceneLights[id].vx = cursor[0];
                gEndingSceneLights[id].vy = cursor[1];
                gEndingSceneLights[id].vz = cursor[2];
            }
            cursor += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                gEndingSceneLights[id].r += ((unsigned char *)cursor)[0];
                gEndingSceneLights[id].g += ((unsigned char *)cursor)[1];
                gEndingSceneLights[id].b += ((unsigned char *)cursor)[2];
            } else {
                gEndingSceneLights[id].r = ((unsigned char *)cursor)[0];
                gEndingSceneLights[id].g = ((unsigned char *)cursor)[1];
                gEndingSceneLights[id].b = ((unsigned char *)cursor)[2];
            }
        }
        GsSetFlatLight(id, &gEndingSceneLights[id]);
        break;
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}
