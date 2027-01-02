#include "ending.h"

extern void TransferSoundBanks(unsigned char *first_data, int first_bank,
                          unsigned char *second_data, int second_bank);
extern int FreeHeapBlock(void *allocation);
extern int QueueFileSet(FileLoadState *state, short mode);
extern void EndingInitializeEndingGraphics(void *work);
extern void *EndingLoadEndingModel(void *data);
extern void EndingInitializeAnimatedModel(void *work, void *data);
extern void EndingUploadTimImage(int *image);
extern void EndingSelectRiderTextureVariant(void);
extern void EndingRunEndingResultsScene(void *work, void *model, void *objects);
extern void EndingPlaySelectedMovie(int mode);
extern void EndingShowUnlockMessages(void *work);
/* Overlapping resident save-data view; accepted scalar symbols retain their types. */

extern void EndingReadEndingInput(void);
extern PACKET * GAME_PTR gEndingPacketBuffers[2]; GAME_ADDRESS(gEndingPacketBuffers, 0x80064088)
extern short gEndingVSyncInterval; GAME_ADDRESS(gEndingVSyncInterval, 0x80064090)
extern short gEndingShowFrameStats; GAME_ADDRESS(gEndingShowFrameStats, 0x80064094)
extern unsigned int gEndingPeakHSync; GAME_ADDRESS(gEndingPeakHSync, 0x800640A8)
extern unsigned short gEndingSecondButtons; GAME_ADDRESS(gEndingSecondButtons, 0x800751EA)
extern unsigned short gEndingSecondPressedButtons; GAME_ADDRESS(gEndingSecondPressedButtons, 0x800751F2)
extern char gEndingHSyncFormat[14]; GAME_ADDRESS(gEndingHSyncFormat, 0x80062EB0)
extern char gEndingPeakHSyncFormat[18]; GAME_ADDRESS(gEndingPeakHSyncFormat, 0x80062EC0)
extern char gEndingFrameDebugFormat[13]; GAME_ADDRESS(gEndingFrameDebugFormat, 0x80062ED4)

extern void ConfigureDisplay(int width, int height);
extern void *AllocateFromHeapStart(unsigned int size);
extern void EndingSetModelLights(GsF_LIGHT *lights, short ambient_divisor);
extern GsCOORDINATE2 gEndingModelRoot; GAME_ADDRESS(gEndingModelRoot, 0x80075198)
extern GsOT_TAG * GAME_PTR gEndingOrderingTableTags[2]; GAME_ADDRESS(gEndingOrderingTableTags, 0x80064080)
extern GsF_LIGHT gEndingEndingLights[3]; GAME_ADDRESS(gEndingEndingLights, 0x800640AC)
extern int gEndingPressedButtons; GAME_ADDRESS(gEndingPressedButtons, 0x8006409C)
extern int gEndingPreviousButtons; GAME_ADDRESS(gEndingPreviousButtons, 0x800640A4)
extern short gEndingFirstButtons; GAME_ADDRESS(gEndingFirstButtons, 0x800751E8)
extern short gEndingFirstRepeatedButtons; GAME_ADDRESS(gEndingFirstRepeatedButtons, 0x800751EC)
extern short gEndingSecondRepeatedButtons; GAME_ADDRESS(gEndingSecondRepeatedButtons, 0x800751EE)
extern short gEndingFirstPressedButtons; GAME_ADDRESS(gEndingFirstPressedButtons, 0x800751F0)

extern unsigned int ReadController(int port, unsigned char *state);
extern short gEndingButtonRepeatTimer; GAME_ADDRESS(gEndingButtonRepeatTimer, 0x80064098)
extern int gEndingRepeatedButtons; GAME_ADDRESS(gEndingRepeatedButtons, 0x800640A0)

extern short gEndingModelPartCount; GAME_ADDRESS(gEndingModelPartCount, 0x80075190)

extern GsF_LIGHT gEndingModelLights[3]; GAME_ADDRESS(gEndingModelLights, 0x800640E0)
extern void EndingSetSceneLighting(GsF_LIGHT *lights, short ambient_divisor);
extern PACKET *EndingDrawEndingModelPart(GsOT *ot, short index, EndingModelPart *parts);
extern void EndingDrawSkyRings(GsOT *ot, GameULong *scratch, int projection);

extern PACKET * GAME_PTR gPacketCursor;

extern EndingAnimationFrame *EndingApplyAnimationFrame(unsigned int frame_index,
                              EndingAnimationFrame *frame, void *state,
                              const GameULong *coordinate_indices,
                              GameULong *pmd, int mode);
extern MATRIX gIdentityMatrix;
extern GameULong gEndingModelCoordinateIndices[16]; GAME_ADDRESS(gEndingModelCoordinateIndices, 0x800630EC)

extern EndingValueWeights gEndingEndingValueWeights; GAME_ADDRESS(gEndingEndingValueWeights, 0x80062FD0)
extern PACKET *EndingDrawResultRow(GsOT *ot, PACKET *cursor, short x, short y,
                              short row, short value);
extern PACKET *EndingDrawResultTotal(GsOT *ot, PACKET *cursor, short x, short y, short total);
extern PACKET *EndingDrawResultDecoration(GsOT *ot, PACKET *cursor, short x, short y);
extern PACKET *EndingDrawResultSelection(GsOT *ot, PACKET *cursor, short x, short y);

extern EndingLabelGlyphs gEndingEndingLabelGlyphs; GAME_ADDRESS(gEndingEndingLabelGlyphs, 0x80062FE4)
extern EndingLabelCounts gEndingEndingLabelCounts; GAME_ADDRESS(gEndingEndingLabelCounts, 0x80062FF8)

extern SVECTOR * GAME_PTR gEndingSkyVertices; GAME_ADDRESS(gEndingSkyVertices, 0x80064110)
extern unsigned char gEndingSkyRed; GAME_ADDRESS(gEndingSkyRed, 0x80064114)
extern unsigned char gEndingSkyGreen; GAME_ADDRESS(gEndingSkyGreen, 0x80064115)
extern unsigned char gEndingSkyBlue; GAME_ADDRESS(gEndingSkyBlue, 0x80064116)

extern void *EndingExecuteAnimationCommand(void *command, EndingCoordinateTable *state,
                              const GameULong *coordinate_indices,
                              GameULong *pmd, int mode);
extern GsF_LIGHT gEndingSceneLights[]; GAME_ADDRESS(gEndingSceneLights, 0x80064118)
extern EndingCoordinateEntry *EndingFindCoordinateEntry(EndingCoordinateTable *table, int id);
extern EndingCoordinateEntry *EndingAddCoordinateEntry(EndingCoordinateTable *table, int id);
extern EndingCoordinateEntry *EndingRemoveCoordinateEntry(EndingCoordinateTable *table, int id);
extern GameULong *EndingFindModelById(GameULong *model, int *ids, int id);

extern EndingFileChoices gEndingMovieFileIndices; GAME_ADDRESS(gEndingMovieFileIndices, 0x80063028)
extern EndingFileChoices gEndingMovieFrameCounts; GAME_ADDRESS(gEndingMovieFrameCounts, 0x80063034)
extern int EndingPlayMovieStream(DiscFileRecord *file, int count);
extern void SetAudioMix(int volume, int effect_volume, int cd_volume);
extern void EndingAllocateMovieBuffers(EndingMovieState *state);
extern GameULong *EndingInitializeMovieStream(DiscFileRecord *file, void (*callback)(void));
extern void EndingHandleMovieSlice(void);
extern int EndingDecodeMovieFrame(EndingMovieState *state);
extern void EndingStartMovieRead(DiscFileRecord *file);
extern void EndingWaitForMovieFrame(EndingMovieState *state);
extern int gEndingMovieHeight; GAME_ADDRESS(gEndingMovieHeight, 0x8007518C)
extern int gEndingMovieWidth; GAME_ADDRESS(gEndingMovieWidth, 0x80075188)
extern GsF_LIGHT gEndingSceneLights[3];
extern int gEndingMovieFramesRemaining; GAME_ADDRESS(gEndingMovieFramesRemaining, 0x80064148)
extern int gEndingMovieFrameCount; GAME_ADDRESS(gEndingMovieFrameCount, 0x8006414C)
extern EndingMovieState gEndingMovieState; GAME_ADDRESS(gEndingMovieState, 0x80064150)
extern DECDCTTAB gEndingMovieVlcTable; GAME_ADDRESS(gEndingMovieVlcTable, 0x80064188)
extern GameULong *EndingReadMovieBitstream(EndingMovieState *state);

extern int gMovieCdInterruptPending;

extern EndingImageColumns gEndingImageColumns; GAME_ADDRESS(gEndingImageColumns, 0x80062EE4)

extern void EndingCreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch);
extern void SeekCdAudioTrack(int track);
extern void PlayCdAudioTrack(int track, int mode);
extern void StopCdAudio(void);
extern void PlayPitchedSample(int pitch, GameULong voices, int sample, int volume);
extern void SetVoiceVolume(GameULong voices, int volume);
extern void PlaySampleOnVoices(GameULong voices, int sample);
extern void EndingDrawEndingScene(GsOT *ot, EndingModelPart *parts);
extern int EndingDrawAnimatedModel(GsOT *ot, EndingAnimatedModel *model, short advance);
extern void EndingPresentEndingFrame(GsOT *ot, short white);
extern PACKET *EndingDrawEndingFade(GsOT *ot, PACKET *cursor, short intensity, short blend);
extern PACKET *EndingDrawEndingSprites(GsOT *ot, PACKET *cursor);
extern PACKET *EndingDrawEndingResults(GsOT *ot, PACKET *cursor, short x, short y);
extern EndingPositions gEndingInitialActorPositions; GAME_ADDRESS(gEndingInitialActorPositions, 0x80062EEC)
extern EndingPositions gEndingResultActorPositions; GAME_ADDRESS(gEndingResultActorPositions, 0x80062F1C)

extern void EndingInitializeCoordinateTable(EndingCoordinateTable *table, EndingCoordinateEntry *entries,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters, int count);

/* Individual halfwords of card_game_settings.values[4..6] and [8..9]. */
extern unsigned short gSavingEnabled;
extern EndingModeNames gEndingModeNames; GAME_ADDRESS(gEndingModeNames, 0x80062F70)
extern PACKET *EndingDrawEndingText(GameULong *ordering_table, PACKET *cursor,
                            unsigned char *text, short x, short y);
extern PACKET *EndingDrawEndingLabel(GameULong *ordering_table, PACKET *cursor,
                            short label, short x, short y);
extern int WriteGameSave(void);
extern char gEndingHardModeText[12]; GAME_ADDRESS(gEndingHardModeText, 0x80062F4C)
extern char gEndingMirrorModeText[12]; GAME_ADDRESS(gEndingMirrorModeText, 0x80062F58)
extern char gEndingBoostModeText[12]; GAME_ADDRESS(gEndingBoostModeText, 0x80062F64)
extern char gEndingCongratulationsText[17]; GAME_ADDRESS(gEndingCongratulationsText, 0x80062F7C)
extern char gEndingNextLevelText[30]; GAME_ADDRESS(gEndingNextLevelText, 0x80062F90)
extern char gEndingSavingText[12]; GAME_ADDRESS(gEndingSavingText, 0x80062FB0)
extern char gEndingSaveSuccessfulText[17]; GAME_ADDRESS(gEndingSaveSuccessfulText, 0x80062FBC)

#include "bp.h"
extern MATRIX gViewMatrix;

#ifndef CB2_NATIVE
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
EndingImageColumns gEndingImageColumns = {
{ 512, 576, 384, 448 }
};

// DATA: ENDING.BIN:0x80062EEC size=0x30
EndingPositions gEndingInitialActorPositions = {
    { { -32, -336, -4688, 0 }, { 224, -304, -4768, 0 }, { -292, -352, -4784, 0 } }
};

// DATA: ENDING.BIN:0x80062F1C size=0x30
EndingPositions gEndingResultActorPositions = {
    { { -48, -576, -5088, 0 }, { 224, -480, -5024, 0 }, { -292, -472, -4992, 0 } }
};

// DATA: ENDING.BIN:0x80062F4C size=0xC
char gEndingHardModeText[12] = " HARD MODE ";

// DATA: ENDING.BIN:0x80062F58 size=0xC
char gEndingMirrorModeText[12] = "MIRROR MODE";

// DATA: ENDING.BIN:0x80062F64 size=0xC
char gEndingBoostModeText[12] = "BOOST  MODE";

// DATA: ENDING.BIN:0x80062F70 size=0xC
EndingModeNames gEndingModeNames = {
{ gEndingHardModeText, gEndingMirrorModeText, gEndingBoostModeText }
};

// DATA: ENDING.BIN:0x80062F7C size=0x11
char gEndingCongratulationsText[17] = "NICE SHREADING!!";

// DATA: ENDING.BIN:0x80062F90 size=0x1E
char gEndingNextLevelText[30] = "NOW TAKE IT TO THE NEXT LEVEL";

// DATA: ENDING.BIN:0x80062FB0 size=0xC
char gEndingSavingText[12] = "Now saving!";

// DATA: ENDING.BIN:0x80062FBC size=0x11
char gEndingSaveSuccessfulText[17] = "Save Successful!";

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
#endif

// FUNCTION: ENDING.BIN:0x8005AB6C
int EndingRunEndingOverlay(FileLoadState *file_load_state)
{
    GAME_FRAME(0x8005AB6C, 4)
    unsigned char work[40];
    GAME_LOCAL(work, 0)
    unsigned char objects[3][0x11A0];
    GAME_LOCAL(objects, 1)
    int * GAME_PTR first[4];
    GAME_LOCAL(first, 2)
    int * GAME_PTR second[4];
    GAME_LOCAL(second, 3)
    void *model;
    int *ending_assets;
    short record_index, inner_index, sub_index;
    short *settings;

    TransferSoundBanks((unsigned char *)GAME_LOAD(file_load_state->file_18), 0x29,
                  GAME_LOAD((unsigned char *)file_load_state->unknown_20[0]), 0x2A);
    record_index = 0;
    FreeHeapBlock(GAME_LOAD(file_load_state->file_18));
    FreeHeapBlock(GAME_LOAD((void *)file_load_state->unknown_20[0]));
    EndingInitializeEndingGraphics(GAME_VAR(work));
    model = EndingLoadEndingModel(GAME_LOAD(file_load_state->file_5c));
    do {
        EndingInitializeAnimatedModel(GAME_VAR(objects)[record_index], GAME_LOAD(((void * GAME_PTR *)file_load_state)[record_index + 4]));
        record_index++;
    } while (record_index < 3);
    ending_assets = (int *)GAME_LOAD(file_load_state->file_13);
    GAME_VAR(first)[0] = ending_assets + ending_assets[1];
    GAME_VAR(first)[1] = ending_assets + ending_assets[3];
    GAME_VAR(first)[2] = ending_assets + ending_assets[5];
    GAME_VAR(second)[0] = ending_assets + ending_assets[2];
    GAME_VAR(second)[1] = ending_assets + ending_assets[4];
    GAME_VAR(second)[2] = ending_assets + ending_assets[6];
    settings = (&GAME_GLOBAL(gGameState).players[0].variant);
    EndingUploadTimImage(GAME_LOAD(GAME_VAR(first)[settings[0]]));
    EndingUploadTimImage(GAME_LOAD(GAME_VAR(second)[*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board_option)]));
    EndingSelectRiderTextureVariant();
    if (GAME_GLOBAL(gGameState).unknown_58 < 3) {
        EndingRunEndingResultsScene(GAME_VAR(work), model, GAME_VAR(objects));
    }
    EndingPlaySelectedMovie(2);
    if (GAME_GLOBAL(gGameState).unknown_58 < 3) {
        EndingShowUnlockMessages(GAME_VAR(work));
    }
    record_index = 0;
    GAME_GLOBAL(gGameState).selected_record = 0;
    GAME_GLOBAL(gGameState).unknown_54 = 0;
    GAME_GLOBAL(gGameState).unknown_58 = 0;
    do {
        GAME_GLOBAL(gGameState).courses[record_index].value = 0;
        GAME_GLOBAL(gGameState).courses[record_index].flag = -1;
        inner_index = 0;
        do {
            sub_index = 0;
            do {
                GAME_GLOBAL(gGameState).courses[record_index].data[inner_index / 2][(short)(inner_index % 2)][sub_index] = 0;
                sub_index++;
            } while (sub_index < 0x22);
            inner_index++;
        } while (inner_index < 4);
        GAME_GLOBAL(gGameState).courses[record_index].state = 0;
        GAME_GLOBAL(gGameState).courses[record_index].word_90 = 0;
        inner_index = 0;
        do {
            GAME_GLOBAL(gGameState).courses[record_index].values[inner_index] = -1;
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
    GAME_FRAME(0x8005AEDC, 0)
    short buffer_index;
    unsigned int hsync;

    buffer_index = PSYQ(GsGetActiveBuff)();
    EndingReadEndingInput();
    if (GAME_GLOBAL(gEndingShowFrameStats) != 0) {
        PSYQ(FntFlush)(-1);
    }
    PSYQ(DrawSync)(0);
    hsync = PSYQ(VSync)(GAME_GLOBAL(gEndingVSyncInterval));
    PSYQ(GsSwapDispBuff)();
    if (white != 0) {
        PSYQ(GsSortClear)(255, 255, 255, &ordering_table[buffer_index]);
    } else {
        PSYQ(GsSortClear)(0, 0, 0, &ordering_table[buffer_index]);
    }
    PSYQ(GsDrawOt)(&ordering_table[buffer_index]);
    buffer_index = PSYQ(GsGetActiveBuff)();
    PSYQ(GsClearOt)(0, 0, &ordering_table[buffer_index]);
    PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gEndingPacketBuffers)[buffer_index]));
    if (GAME_GLOBAL(gEndingSecondPressedButtons) & 0x100) {
        GAME_GLOBAL(gEndingShowFrameStats) = (GAME_GLOBAL(gEndingShowFrameStats) + 1) % 2;
    }
    if (GAME_GLOBAL(gEndingSecondPressedButtons) & 0x800) {
        GAME_GLOBAL(gEndingPeakHSync) = 0;
    }
    if (GAME_GLOBAL(gEndingSecondButtons) & 4) {
        if (GAME_GLOBAL(gEndingSecondPressedButtons) & 0x1000) {
            GAME_GLOBAL(gEndingVSyncInterval)++;
            if (GAME_GLOBAL(gEndingVSyncInterval) > 30) {
                GAME_GLOBAL(gEndingVSyncInterval) = 30;
            }
        }
        if (GAME_GLOBAL(gEndingSecondPressedButtons) & 0x4000) {
            GAME_GLOBAL(gEndingVSyncInterval)--;
            if (GAME_GLOBAL(gEndingVSyncInterval) < 0) {
                GAME_GLOBAL(gEndingVSyncInterval) = 0;
            }
        }
    }
    if (GAME_GLOBAL(gEndingPeakHSync) < hsync) {
        GAME_GLOBAL(gEndingPeakHSync) = hsync;
    }
    PSYQ(FntPrint)(GAME_GLOBAL(gEndingHSyncFormat), hsync);
    PSYQ(FntPrint)(GAME_GLOBAL(gEndingPeakHSyncFormat), GAME_GLOBAL(gEndingPeakHSync));
    PSYQ(FntPrint)(GAME_GLOBAL(gEndingFrameDebugFormat), GAME_GLOBAL(gEndingVSyncInterval));
}

// FUNCTION: ENDING.BIN:0x8005B158
void EndingInitializeEndingGraphics(void *work)
{
    GAME_FRAME(0x8005B158, 0)
    GsOT *ordering_table = work;
    short buffer_index;
    short buffer_index_2;

    ConfigureDisplay(320, 240);
    PSYQ(GsSetProjection)(512);
    PSYQ(GsInitCoordinate2)(0, &GAME_GLOBAL(gEndingModelRoot));
    buffer_index = 0;
    do {
        GAME_GLOBAL(gEndingOrderingTableTags)[buffer_index] = AllocateFromHeapStart(0x4180);
        ordering_table[buffer_index].length = 12;
        ordering_table[buffer_index].point = 0;
        ordering_table[buffer_index].offset = 0;
        ordering_table[buffer_index].org = GAME_LOAD(GAME_GLOBAL(gEndingOrderingTableTags)[buffer_index]);
        ordering_table[buffer_index].tag = GAME_LOAD(GAME_GLOBAL(gEndingOrderingTableTags)[buffer_index]) + 0xFFF;
        buffer_index++;
    } while (buffer_index < 2);
    buffer_index_2 = PSYQ(GsGetActiveBuff)();
    PSYQ(GsClearOt)(0, 0, &ordering_table[buffer_index_2]);
    GAME_GLOBAL(gEndingPacketBuffers)[0] = AllocateFromHeapStart(120000);
    GAME_GLOBAL(gEndingPacketBuffers)[1] = AllocateFromHeapStart(120000);
    PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gEndingPacketBuffers)[buffer_index_2]));
    GAME_GLOBAL(gEndingVSyncInterval) = 3;
    GAME_GLOBAL(gEndingShowFrameStats) = 0;
    PSYQ(GsSetLightMode)(0);
    GAME_GLOBAL(gEndingEndingLights)[0].vx = 0;
    GAME_GLOBAL(gEndingEndingLights)[0].vy = 1;
    GAME_GLOBAL(gEndingEndingLights)[0].vz = -1;
    GAME_GLOBAL(gEndingEndingLights)[0].r = 64;
    GAME_GLOBAL(gEndingEndingLights)[0].g = 64;
    GAME_GLOBAL(gEndingEndingLights)[0].b = 64;
    GAME_GLOBAL(gEndingEndingLights)[1].vx = 1;
    GAME_GLOBAL(gEndingEndingLights)[1].vy = 1;
    GAME_GLOBAL(gEndingEndingLights)[1].vz = 1;
    GAME_GLOBAL(gEndingEndingLights)[1].r = 64;
    GAME_GLOBAL(gEndingEndingLights)[1].g = 64;
    GAME_GLOBAL(gEndingEndingLights)[1].b = 64;
    GAME_GLOBAL(gEndingEndingLights)[2].vx = -1;
    GAME_GLOBAL(gEndingEndingLights)[2].vy = 1;
    GAME_GLOBAL(gEndingEndingLights)[2].vz = 0;
    GAME_GLOBAL(gEndingEndingLights)[2].r = 64;
    GAME_GLOBAL(gEndingEndingLights)[2].g = 64;
    GAME_GLOBAL(gEndingEndingLights)[2].b = 64;
    EndingSetModelLights(GAME_GLOBAL(gEndingEndingLights), 4);
    GAME_GLOBAL(gEndingPressedButtons) = 0;
    GAME_GLOBAL(gEndingPreviousButtons) = 0;
    GAME_GLOBAL(gEndingPeakHSync) = 0;
    GAME_GLOBAL(gEndingFirstPressedButtons) = 0;
    GAME_GLOBAL(gEndingFirstButtons) = 0;
    GAME_GLOBAL(gEndingSecondPressedButtons) = 0;
    GAME_GLOBAL(gEndingSecondButtons) = 0;
    GAME_GLOBAL(gEndingFirstRepeatedButtons) = 0;
    GAME_GLOBAL(gEndingSecondRepeatedButtons) = 0;
}

// FUNCTION: ENDING.BIN:0x8005B398
void EndingReadEndingInput(void)
{
    GAME_FRAME(0x8005B398, 0)
    unsigned int buttons;

    buttons = ReadController(0, 0);
    buttons += ReadController(1, 0) << 16;
    GAME_GLOBAL(gEndingPressedButtons) = (buttons ^ GAME_GLOBAL(gEndingPreviousButtons)) & buttons;
    GAME_GLOBAL(gEndingRepeatedButtons) = GAME_GLOBAL(gEndingPressedButtons);
    if (GAME_GLOBAL(gEndingButtonRepeatTimer) > 8) {
        GAME_GLOBAL(gEndingRepeatedButtons) = buttons;
    } else {
        GAME_GLOBAL(gEndingButtonRepeatTimer)++;
    }
    if (GAME_GLOBAL(gEndingPreviousButtons) != buttons) {
        GAME_GLOBAL(gEndingButtonRepeatTimer) = 0;
    }
    GAME_GLOBAL(gEndingPreviousButtons) = buttons;
    GAME_GLOBAL(gEndingFirstButtons) = buttons;
    GAME_GLOBAL(gEndingSecondButtons) = buttons >> 16;
    GAME_GLOBAL(gEndingFirstPressedButtons) = GAME_GLOBAL(gEndingPressedButtons);
    GAME_GLOBAL(gEndingSecondPressedButtons) = (unsigned int)GAME_GLOBAL(gEndingPressedButtons) >> 16;
    GAME_GLOBAL(gEndingFirstRepeatedButtons) = GAME_GLOBAL(gEndingRepeatedButtons);
    GAME_GLOBAL(gEndingSecondRepeatedButtons) = (unsigned int)GAME_GLOBAL(gEndingRepeatedButtons) >> 16;
}

// FUNCTION: ENDING.BIN:0x8005B49C
void EndingSetModelLights(GsF_LIGHT *lights, short ambient_divisor)
{
    GAME_FRAME(0x8005B49C, 0)
    short light_index;
    int ambient;

    light_index = 0;
    do {
        PSYQ(GsSetFlatLight)(light_index, &lights[light_index]);
        light_index++;
    } while (light_index < 3);
    ambient = 0x1000 / ambient_divisor;
    PSYQ(GsSetAmbient)(ambient, ambient, ambient);
}

// FUNCTION: ENDING.BIN:0x8005B550
void EndingUploadTimImage(int *image)
{
    GAME_FRAME(0x8005B550, 1)
    RECT rect;
    GAME_LOCAL(rect, 0)

    image++;
    if (*image++ & 8) {
        image++;
        GAME_VAR(rect).x = (short)*image;
        GAME_VAR(rect).y = ((unsigned short *)image)[1];
        image++;
        GAME_VAR(rect).w = (short)*image;
        GAME_VAR(rect).h = ((unsigned short *)image)[1];
        image++;
        PSYQ(LoadImage)(&GAME_VAR(rect), (u_long *)image);
        image += GAME_VAR(rect).h * GAME_VAR(rect).w / 2;
    }
    image++;
    GAME_VAR(rect).x = (short)*image;
    GAME_VAR(rect).y = ((unsigned short *)image)[1];
    image++;
    GAME_VAR(rect).w = (short)*image;
    GAME_VAR(rect).h = ((unsigned short *)image)[1];
    image++;
    if (GAME_VAR(rect).w > 0 && GAME_VAR(rect).h > 0) {
        PSYQ(LoadImage)(&GAME_VAR(rect), (u_long *)image);
    }
    PSYQ(DrawSync)(0);
}

// FUNCTION: ENDING.BIN:0x8005C7BC
void *EndingLoadEndingModel(void *model_data)
{
    GAME_FRAME(0x8005C7BC, 2)
    GameULong *file = model_data;
    GameULong *part_data;
    GameULong *model;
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
    GAME_LOCAL(translation, 0)
    SVECTOR rotation;
    GAME_LOCAL(rotation, 1)

    part_data = file + file[2];
    model = file + file[1];
    part_data++;
    model++;
    GAME_GLOBAL(gEndingModelPartCount) = *part_data++;
    parts = (EndingModelPart *)part_data;
    PSYQ(GsMapModelingData)(model);
    coordinates = AllocateFromHeapStart(GAME_GLOBAL(gEndingModelPartCount) * sizeof(GsCOORDINATE2));
    primary = AllocateFromHeapStart(GAME_GLOBAL(gEndingModelPartCount) * sizeof(GsDOBJ2));
    secondary = AllocateFromHeapStart(GAME_GLOBAL(gEndingModelPartCount) * sizeof(GsDOBJ2));
    detail = AllocateFromHeapStart(GAME_GLOBAL(gEndingModelPartCount) * sizeof(GsDOBJ2));
    part_index = 0;
    extra = AllocateFromHeapStart(GAME_GLOBAL(gEndingModelPartCount) * sizeof(GsDOBJ2));
    model++;
    alternate = AllocateFromHeapStart(GAME_GLOBAL(gEndingModelPartCount) * sizeof(GsDOBJ2));
    model++;
    alternate_extra = AllocateFromHeapStart(GAME_GLOBAL(gEndingModelPartCount) * sizeof(GsDOBJ2));
    for (; part_index < GAME_GLOBAL(gEndingModelPartCount); part_index++) {
        PSYQ(GsInitCoordinate2)(&GAME_GLOBAL(gEndingModelRoot), &coordinates[part_index]);
        PSYQ(GsLinkObject4)((GameULong)model, &primary[part_index], parts[part_index].primary.index - 1);
        primary[part_index].coord2 = &coordinates[part_index];
        if (part_index == 1) primary[1].attribute = 0x400;
        else primary[part_index].attribute = 0;
        parts[part_index].primary.object = &primary[part_index];
        if (parts[part_index].secondary.index != 0) {
            PSYQ(GsLinkObject4)((GameULong)model, &secondary[part_index], parts[part_index].secondary.index - 1);
            secondary[part_index].coord2 = &coordinates[part_index];
            if (part_index == 1) secondary[1].attribute = 0x200;
            else secondary[part_index].attribute = 0;
            parts[part_index].secondary.object = &secondary[part_index];
        } else {
            parts[part_index].secondary.object = 0;
        }
        if (parts[part_index].detail.index != 0) {
            PSYQ(GsLinkObject4)((GameULong)model, &detail[part_index], parts[part_index].detail.index - 1);
            detail[part_index].coord2 = &coordinates[part_index];
            detail[part_index].attribute = 0;
            parts[part_index].detail.object = &detail[part_index];
        } else {
            parts[part_index].detail.object = 0;
        }
        if (parts[part_index].extra.index != 0) {
            PSYQ(GsLinkObject4)((GameULong)model, &extra[part_index], parts[part_index].extra.index - 1);
            extra[part_index].coord2 = &coordinates[part_index];
            extra[part_index].attribute = 0;
            parts[part_index].extra.object = &extra[part_index];
        } else {
            parts[part_index].extra.object = 0;
        }
        if (parts[part_index].alternate.index != 0) {
            PSYQ(GsLinkObject4)((GameULong)model, &alternate[part_index], parts[part_index].alternate.index - 1);
            alternate[part_index].coord2 = &coordinates[part_index];
            if (part_index == 1) alternate[1].attribute = 0x400;
            else alternate[part_index].attribute = 0;
            parts[part_index].alternate.object = &alternate[part_index];
        } else {
            parts[part_index].alternate.object = 0;
        }
        if (parts[part_index].alternate_extra.index != 0) {
            PSYQ(GsLinkObject4)((GameULong)model, &alternate_extra[part_index], parts[part_index].alternate_extra.index - 1);
            alternate_extra[part_index].coord2 = &coordinates[part_index];
            if (part_index == 1) alternate_extra[1].attribute = 0x400;
            else alternate_extra[part_index].attribute = 0;
            parts[part_index].alternate_extra.object = &alternate_extra[part_index];
        } else {
            parts[part_index].alternate_extra.object = 0;
        }
        GAME_VAR(translation).vx = parts[part_index].translation.vx;
        GAME_VAR(translation).vy = parts[part_index].translation.vy;
        GAME_VAR(translation).vz = parts[part_index].translation.vz;
        PSYQ(TransMatrix)(&coordinates[part_index].coord, &GAME_VAR(translation));
        GAME_VAR(rotation).vx = 0;
        GAME_VAR(rotation).vy = 0;
        GAME_VAR(rotation).vz = 0;
        PSYQ(RotMatrix)(&GAME_VAR(rotation), &coordinates[part_index].coord);
        coordinates[part_index].flg = 0;
    }
    return parts;
}

// FUNCTION: ENDING.BIN:0x8005D390
void EndingDrawEndingScene(GsOT *ordering_table, EndingModelPart *parts)
{
    GAME_FRAME(0x8005D390, 0)
    int buffer_index;
    short model_light_index;

    buffer_index = PSYQ(GsGetActiveBuff)();
    model_light_index = 0;
    do {
        GAME_GLOBAL(gEndingModelLights)[model_light_index].r = 0x30;
        GAME_GLOBAL(gEndingModelLights)[model_light_index].g = 0x30;
        GAME_GLOBAL(gEndingModelLights)[model_light_index].b = 0x30;
        model_light_index++;
    } while (model_light_index < 3);
    EndingSetSceneLighting(GAME_GLOBAL(gEndingModelLights), 4);
    for (model_light_index = 0; model_light_index < GAME_GLOBAL(gEndingModelPartCount); model_light_index++) {
        EndingDrawEndingModelPart(&ordering_table[(short)buffer_index], model_light_index, parts);
    }
    EndingDrawSkyRings(&ordering_table[(short)buffer_index], GAME_LOAD((GameULong *)0x1F800000), 0xC0);
}

// FUNCTION: ENDING.BIN:0x8005D4C4
PACKET *EndingDrawEndingModelPart(GsOT *ordering_table, short part_index, EndingModelPart *parts)
{
    GAME_FRAME(0x8005D4C4, 2)
    MATRIX world;
    GAME_LOCAL(world, 0)
    MATRIX screen;
    GAME_LOCAL(screen, 1)
    EndingModelPart *part;

    part = GAME_LOAD((EndingModelPart *)(part_index * sizeof(EndingModelPart) + (GameULong)parts));
    PSYQ(GsGetLws)(GAME_LOAD(GAME_LOAD(part->primary.object)->coord2), &GAME_VAR(world), &GAME_VAR(screen));
    PSYQ(GsSetLsMatrix)(&GAME_VAR(screen));
    PSYQ(GsSetLightMatrix)(&GAME_VAR(world));
    ordering_table->org += 0x60;
    PSYQ(GsSortObject4)(GAME_LOAD(part->primary.object), ordering_table, 2, GAME_LOAD((GameULong *)0x1F800000));
    if (GAME_LOAD(part->secondary.object) != 0) {
        PSYQ(GsSortObject4)(GAME_LOAD(part->secondary.object), ordering_table, 2, GAME_LOAD((GameULong *)0x1F800000));
    }
    ordering_table->org -= 0x40;
    if (GAME_LOAD(part->detail.object) != 0) {
        PSYQ(GsSortObject4)(GAME_LOAD(part->detail.object), ordering_table, 2, GAME_LOAD((GameULong *)0x1F800000));
    }
    ordering_table->org -= 0x1C;
    if (GAME_LOAD(part->extra.object) != 0) {
        PSYQ(GsSortObject4)(GAME_LOAD(part->extra.object), ordering_table, 2, GAME_LOAD((GameULong *)0x1F800000));
    }
    ordering_table->org += 0x5C;
    if (GAME_LOAD(part->alternate.object) != 0) {
        PSYQ(GsSortObject4)(GAME_LOAD(part->alternate.object), ordering_table, 2, GAME_LOAD((GameULong *)0x1F800000));
    }
    ordering_table->org -= 0x40;
    if (GAME_LOAD(part->alternate_extra.object) != 0) {
        PSYQ(GsSortObject4)(GAME_LOAD(part->alternate_extra.object), ordering_table, 2, GAME_LOAD((GameULong *)0x1F800000));
    }
    ordering_table->org -= 0x20;
    return GAME_LOAD(GAME_GLOBAL(gPacketCursor));
}

// FUNCTION: ENDING.BIN:0x8005D63C
int EndingDrawAnimatedModel(GsOT *ordering_table, EndingAnimatedModel *model, short advance)
{
    GAME_FRAME(0x8005D63C, 2)
    MATRIX world;
    GAME_LOCAL(world, 0)
    MATRIX screen;
    GAME_LOCAL(screen, 1)
    short object_index;

    if (advance != 0) {
        model->animation_cursor = EndingApplyAnimationFrame(model->frame, GAME_LOAD(model->animation_cursor),
            model->object_table, GAME_GLOBAL(gEndingModelCoordinateIndices), GAME_LOAD(model->model), 2);
    }
    GAME_VAR(screen) = GAME_GLOBAL(gIdentityMatrix);
    PSYQ(RotMatrix)(&model->rotation, &GAME_VAR(screen));
    PSYQ(TransMatrix)(&GAME_VAR(screen), &model->translation);
    model->coordinate.coord = GAME_VAR(screen);
    model->coordinate.flg = 0;
    for (object_index = 0; object_index < 32; object_index++) {
        GAME_LOAD(model->objects[object_index].coord2)->flg = 0;
        if (model->objects[object_index].id != -1 && GAME_LOAD(model->objects[object_index].tmd) != 0) {
            PSYQ(GsGetLws)(GAME_LOAD(model->objects[object_index].coord2), &GAME_VAR(world), &GAME_VAR(screen));
            PSYQ(GsSetLsMatrix)(&GAME_VAR(screen));
            PSYQ(GsSetLightMatrix)(&GAME_VAR(world));
            PSYQ(GsSortObject4)(&model->objects[object_index], ordering_table, 2, GAME_LOAD((GameULong *)0x1F800000));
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
            model->animation_cursor = GAME_LOAD(model->animations[model->phase]);
        }
    }
    if (GAME_GLOBAL(gEndingSecondPressedButtons) & 0x800) {
        model->phase = 1;
        model->frame = model->starts[1];
        model->animation_cursor = GAME_LOAD(model->animations[model->phase]);
    }
    return model->phase;
}

// FUNCTION: ENDING.BIN:0x8005D8D4
PACKET *EndingDrawEndingSprites(GsOT *ordering_table, PACKET *packet_cursor)
{
    GAME_FRAME(0x8005D8D4, 10)
    short texture_x[4];
    GAME_LOCAL(texture_x, 0)
    short texture_y[4];
    GAME_LOCAL(texture_y, 1)
    short clut_x[4];
    GAME_LOCAL(clut_x, 2)
    short clut_y[4];
    GAME_LOCAL(clut_y, 3)
    short texture_u[4];
    GAME_LOCAL(texture_u, 4)
    short texture_v[4];
    GAME_LOCAL(texture_v, 5)
    short x[4];
    GAME_LOCAL(x, 6)
    short y[4];
    GAME_LOCAL(y, 7)
    short width[4];
    GAME_LOCAL(width, 8)
    short height[4];
    GAME_LOCAL(height, 9)
    POLY_FT4 *polygon;
    short texture_index;

    texture_index = 0;
    GAME_VAR(texture_x)[0] = 0x140;
    GAME_VAR(texture_y)[0] = 0x100;
    GAME_VAR(clut_x)[0] = 0x390;
    GAME_VAR(clut_y)[0] = 0x1CC;
    GAME_VAR(texture_u)[0] = 0;
    GAME_VAR(texture_v)[0] = 0x60;
    GAME_VAR(x)[0] = -0x34;
    GAME_VAR(y)[0] = -0x68;
    GAME_VAR(width)[0] = 0x68;
    GAME_VAR(height)[0] = 0x18;
    GAME_VAR(texture_x)[1] = 0x140;
    GAME_VAR(texture_y)[1] = 0x100;
    GAME_VAR(clut_x)[1] = 0x300;
    GAME_VAR(clut_y)[1] = 0x1CC;
    GAME_VAR(texture_u)[1] = 0;
    GAME_VAR(texture_v)[1] = 0x18;
    GAME_VAR(x)[1] = -0x40;
    GAME_VAR(y)[1] = -0x40;
    GAME_VAR(width)[1] = 0xB0;
    GAME_VAR(height)[1] = 0x10;
    do {
        polygon = (POLY_FT4 *)packet_cursor;
        packet_cursor += sizeof(POLY_FT4);
        ((unsigned char *)polygon)[3] = 9;
        polygon->code = 0x2C;
        polygon->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(texture_x)[texture_index], GAME_VAR(texture_y)[texture_index]);
        polygon->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[texture_index], GAME_VAR(clut_y)[texture_index]);
        polygon->r0 = 0x80;
        polygon->g0 = 0x80;
        polygon->b0 = 0x80;
        polygon->u0 = GAME_VAR(texture_u)[texture_index];
        polygon->v0 = GAME_VAR(texture_v)[texture_index];
        polygon->u1 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index];
        polygon->v1 = GAME_VAR(texture_v)[texture_index];
        polygon->u2 = GAME_VAR(texture_u)[texture_index];
        polygon->v2 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index];
        polygon->u3 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index];
        polygon->v3 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index];
        polygon->x0 = GAME_VAR(x)[texture_index];
        polygon->y0 = GAME_VAR(y)[texture_index];
        polygon->x1 = GAME_VAR(x)[texture_index] + GAME_VAR(width)[texture_index];
        polygon->y1 = GAME_VAR(y)[texture_index];
        polygon->x2 = GAME_VAR(x)[texture_index];
        polygon->y2 = GAME_VAR(y)[texture_index] + GAME_VAR(height)[texture_index];
        polygon->x3 = GAME_VAR(x)[texture_index] + GAME_VAR(width)[texture_index];
        polygon->y3 = GAME_VAR(y)[texture_index] + GAME_VAR(height)[texture_index];
        texture_index++;
        ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[4].p;
        GAME_LOAD(ordering_table->org)[4].p = (GameULong)polygon;
    } while (texture_index < 2);
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005DB70
PACKET *EndingDrawEndingResults(GsOT *ordering_table, PACKET *packet_cursor, short screen_x, short screen_y)
{
    GAME_FRAME(0x8005DB70, 2)
    EndingValueWeights weights;
    GAME_LOCAL(weights, 0)
    short values[10];
    GAME_LOCAL(values, 1)
    int total;
    short index;

    GAME_VAR(weights) = GAME_GLOBAL(gEndingEndingValueWeights);
    total = 0;
    index = 0;
    do {
        GAME_VAR(values)[index] = GAME_GLOBAL(gGameState).courses[GAME_GLOBAL(gGameState).players[0].rider].values[index];
        total += GAME_VAR(weights).values[GAME_VAR(values)[index] + 1];
        index++;
    } while (index < 10);
    index = 0;
    while (index < GAME_GLOBAL(gGameState).options[7]) {
        int row_y = screen_y + index * 48;
        if (row_y > 240) {
            break;
        }
        if (row_y > 55) {
            packet_cursor = EndingDrawResultRow(ordering_table, packet_cursor, screen_x, screen_y, index, GAME_VAR(values)[index]);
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
    GAME_FRAME(0x8005DDA8, 10)
    short texture_x[16];
    GAME_LOCAL(texture_x, 0)
    short texture_y[16];
    GAME_LOCAL(texture_y, 1)
    short clut_x[16];
    GAME_LOCAL(clut_x, 2)
    short clut_y[16];
    GAME_LOCAL(clut_y, 3)
    short texture_u[16];
    GAME_LOCAL(texture_u, 4)
    short texture_v[16];
    GAME_LOCAL(texture_v, 5)
    short offset_x[16];
    GAME_LOCAL(offset_x, 6)
    short offset_y[16];
    GAME_LOCAL(offset_y, 7)
    short width[16];
    GAME_LOCAL(width, 8)
    short height[16];
    GAME_LOCAL(height, 9)
    POLY_FT4 *polygon;
    SPRT *sprite;
    DR_TPAGE *page;
    short last_row;
    int texture_index;
    GAME_VAR(texture_x)[0] = 320;
    GAME_VAR(texture_y)[0] = 256;
    GAME_VAR(clut_x)[0] = 848;
    GAME_VAR(clut_y)[0] = 461;
    GAME_VAR(texture_u)[0] = 0;
    GAME_VAR(texture_v)[0] = 192;
    GAME_VAR(offset_x)[0] = -60;
    GAME_VAR(offset_y)[0] = -120;
    GAME_VAR(width)[0] = 88;
    GAME_VAR(height)[0] = 16;
    GAME_VAR(texture_x)[1] = 320;
    GAME_VAR(texture_y)[1] = 256;
    GAME_VAR(clut_x)[1] = 976;
    GAME_VAR(clut_y)[1] = 460;
    GAME_VAR(texture_u)[1] = 80;
    GAME_VAR(texture_v)[1] = 128;
    GAME_VAR(offset_x)[1] = -60;
    GAME_VAR(offset_y)[1] = -72;
    GAME_VAR(width)[1] = 112;
    GAME_VAR(height)[1] = 16;
    GAME_VAR(texture_x)[2] = 320;
    GAME_VAR(texture_y)[2] = 256;
    GAME_VAR(clut_x)[2] = 1008;
    GAME_VAR(clut_y)[2] = 460;
    GAME_VAR(texture_u)[2] = 96;
    GAME_VAR(texture_v)[2] = 144;
    GAME_VAR(offset_x)[2] = -60;
    GAME_VAR(offset_y)[2] = -24;
    GAME_VAR(width)[2] = 128;
    GAME_VAR(height)[2] = 16;
    GAME_VAR(texture_x)[3] = 320;
    GAME_VAR(texture_y)[3] = 256;
    GAME_VAR(clut_x)[3] = 992;
    GAME_VAR(clut_y)[3] = 460;
    GAME_VAR(texture_u)[3] = 0;
    GAME_VAR(texture_v)[3] = 144;
    GAME_VAR(offset_x)[3] = -60;
    GAME_VAR(offset_y)[3] = 24;
    GAME_VAR(width)[3] = 96;
    GAME_VAR(height)[3] = 16;
    GAME_VAR(texture_x)[4] = 320;
    GAME_VAR(texture_y)[4] = 256;
    GAME_VAR(clut_x)[4] = 816;
    GAME_VAR(clut_y)[4] = 461;
    GAME_VAR(texture_u)[4] = 120;
    GAME_VAR(texture_v)[4] = 176;
    GAME_VAR(offset_x)[4] = -60;
    GAME_VAR(offset_y)[4] = 72;
    GAME_VAR(width)[4] = 80;
    GAME_VAR(height)[4] = 16;
    GAME_VAR(texture_x)[5] = 320;
    GAME_VAR(texture_y)[5] = 256;
    GAME_VAR(clut_x)[5] = 768;
    GAME_VAR(clut_y)[5] = 461;
    GAME_VAR(texture_u)[5] = 0;
    GAME_VAR(texture_v)[5] = 160;
    GAME_VAR(offset_x)[5] = -60;
    GAME_VAR(offset_y)[5] = 120;
    GAME_VAR(width)[5] = 112;
    GAME_VAR(height)[5] = 16;
    GAME_VAR(texture_x)[6] = 320;
    GAME_VAR(texture_y)[6] = 256;
    GAME_VAR(clut_x)[6] = 784;
    GAME_VAR(clut_y)[6] = 461;
    GAME_VAR(texture_u)[6] = 112;
    GAME_VAR(texture_v)[6] = 160;
    GAME_VAR(offset_x)[6] = -60;
    GAME_VAR(offset_y)[6] = 168;
    GAME_VAR(width)[6] = 104;
    GAME_VAR(height)[6] = 16;
    GAME_VAR(texture_x)[7] = 320;
    GAME_VAR(texture_y)[7] = 256;
    GAME_VAR(clut_x)[7] = 864;
    GAME_VAR(clut_y)[7] = 461;
    GAME_VAR(texture_u)[7] = 88;
    GAME_VAR(texture_v)[7] = 192;
    GAME_VAR(offset_x)[7] = -60;
    GAME_VAR(offset_y)[7] = 216;
    GAME_VAR(width)[7] = 96;
    GAME_VAR(height)[7] = 16;
    GAME_VAR(texture_x)[8] = 320;
    GAME_VAR(texture_y)[8] = 256;
    GAME_VAR(clut_x)[8] = 832;
    GAME_VAR(clut_y)[8] = 461;
    GAME_VAR(texture_u)[8] = 0;
    GAME_VAR(texture_v)[8] = 128;
    GAME_VAR(offset_x)[8] = -60;
    GAME_VAR(offset_y)[8] = 264;
    GAME_VAR(width)[8] = 80;
    GAME_VAR(height)[8] = 16;
    GAME_VAR(texture_x)[9] = 320;
    GAME_VAR(texture_y)[9] = 256;
    GAME_VAR(clut_x)[9] = 800;
    GAME_VAR(clut_y)[9] = 461;
    GAME_VAR(texture_u)[9] = 0;
    GAME_VAR(texture_v)[9] = 176;
    GAME_VAR(offset_x)[9] = -60;
    GAME_VAR(offset_y)[9] = 312;
    GAME_VAR(width)[9] = 120;
    GAME_VAR(height)[9] = 16;
    GAME_VAR(texture_x)[10] = 320;
    GAME_VAR(texture_y)[10] = 256;
    GAME_VAR(clut_x)[10] = 864;
    GAME_VAR(clut_y)[10] = 460;
    GAME_VAR(texture_u)[10] = 160;
    GAME_VAR(texture_v)[10] = 56;
    GAME_VAR(offset_x)[10] = -144;
    GAME_VAR(offset_y)[10] = -120;
    GAME_VAR(width)[10] = 48;
    GAME_VAR(height)[10] = 16;
    GAME_VAR(texture_x)[11] = 320;
    GAME_VAR(texture_y)[11] = 256;
    GAME_VAR(clut_x)[11] = 928;
    GAME_VAR(clut_y)[11] = 460;
    GAME_VAR(texture_u)[11] = 112;
    GAME_VAR(texture_v)[11] = 56;
    GAME_VAR(offset_x)[11] = -136;
    GAME_VAR(offset_y)[11] = -120;
    GAME_VAR(width)[11] = 48;
    GAME_VAR(height)[11] = 16;
    GAME_VAR(texture_x)[12] = 320;
    GAME_VAR(texture_y)[12] = 256;
    GAME_VAR(clut_x)[12] = 880;
    GAME_VAR(clut_y)[12] = 460;
    GAME_VAR(texture_u)[12] = 176;
    GAME_VAR(texture_v)[12] = 24;
    GAME_VAR(offset_x)[12] = -88;
    GAME_VAR(offset_y)[12] = -120;
    GAME_VAR(width)[12] = 8;
    GAME_VAR(height)[12] = 16;
    GAME_VAR(texture_x)[13] = 320;
    GAME_VAR(texture_y)[13] = 256;
    GAME_VAR(clut_x)[13] = 784;
    GAME_VAR(clut_y)[13] = 460;
    GAME_VAR(texture_u)[13] = 0;
    GAME_VAR(texture_v)[13] = 40;
    GAME_VAR(offset_x)[13] = 100;
    GAME_VAR(offset_y)[13] = -120;
    GAME_VAR(width)[13] = 24;
    GAME_VAR(height)[13] = 16;
    GAME_VAR(texture_x)[14] = 320;
    GAME_VAR(texture_y)[14] = 256;
    GAME_VAR(clut_x)[14] = 800;
    GAME_VAR(clut_y)[14] = 460;
    GAME_VAR(texture_u)[14] = 192;
    GAME_VAR(texture_v)[14] = 72;
    GAME_VAR(offset_x)[14] = 84;
    GAME_VAR(offset_y)[14] = -120;
    GAME_VAR(width)[14] = 48;
    GAME_VAR(height)[14] = 16;
    last_row = 9;
    if (GAME_GLOBAL(gGameState).options[7] == last_row) {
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
    polygon->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(texture_x)[texture_index], GAME_VAR(texture_y)[texture_index]);
    polygon->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[texture_index], GAME_VAR(clut_y)[texture_index]);
    polygon->r0 = 0x80;
    polygon->g0 = 0x80;
    polygon->b0 = 0x80;
    polygon->u0 = GAME_VAR(texture_u)[texture_index];
    polygon->v0 = GAME_VAR(texture_v)[texture_index];
    polygon->u1 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index];
    polygon->v1 = GAME_VAR(texture_v)[texture_index];
    polygon->u2 = GAME_VAR(texture_u)[texture_index];
    polygon->v2 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index];
    polygon->u3 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index];
    polygon->v3 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index];
    polygon->x0 = screen_x + GAME_VAR(offset_x)[texture_index];
    polygon->y0 = screen_y + GAME_VAR(offset_y)[texture_index] + row * 48;
    polygon->x1 = GAME_VAR(width)[texture_index] + (screen_x + GAME_VAR(offset_x)[texture_index]);
    polygon->y1 = screen_y + GAME_VAR(offset_y)[texture_index] + row * 48;
    polygon->x2 = screen_x + GAME_VAR(offset_x)[texture_index];
    polygon->y2 = GAME_VAR(height)[texture_index] + (screen_y + GAME_VAR(offset_y)[texture_index]) + row * 48;
    polygon->x3 = GAME_VAR(width)[texture_index] + (screen_x + GAME_VAR(offset_x)[texture_index]);
    polygon->y3 = GAME_VAR(height)[texture_index] + (screen_y + GAME_VAR(offset_y)[texture_index]) + row * 48;
    ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[3].p;
    GAME_LOAD(ordering_table->org)[3].p = (GameULong)polygon;
    if (row != last_row) {
        sprite = (SPRT *)packet_cursor;
        packet_cursor += sizeof(SPRT);
        ((unsigned char *)sprite)[3] = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x80;
        sprite->g0 = 0x80;
        sprite->b0 = 0x80;
        sprite->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[12], GAME_VAR(clut_y)[12]);
        sprite->u0 = GAME_VAR(texture_u)[12] + (row + 1) * GAME_VAR(width)[12];
        sprite->v0 = GAME_VAR(texture_v)[12];
        sprite->x0 = screen_x + GAME_VAR(offset_x)[12];
        sprite->y0 = screen_y + GAME_VAR(offset_y)[12] + row * 48;
        sprite->w = GAME_VAR(width)[12];
        sprite->h = GAME_VAR(height)[12];
        ((PrimitiveTag *)sprite)->address = GAME_LOAD(ordering_table->org)[3].p;
        GAME_LOAD(ordering_table->org)[3].p = (GameULong)sprite;
        page = (DR_TPAGE *)packet_cursor;
        packet_cursor += sizeof(DR_TPAGE);
        ((unsigned char *)page)[3] = 1;
        page->code[0] = 0xE1000000 | ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2)
            ? (PSYQ(GetTPage)(0, 0, GAME_VAR(texture_x)[12], GAME_VAR(texture_y)[12]) & 0x27FF)
            : (PSYQ(GetTPage)(0, 0, GAME_VAR(texture_x)[12], GAME_VAR(texture_y)[12]) & 0x9FF));
        ((PrimitiveTag *)page)->address = GAME_LOAD(ordering_table->org)[3].p;
        GAME_LOAD(ordering_table->org)[3].p = (GameULong)page;
    }
    polygon = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    ((unsigned char *)polygon)[3] = 9;
    polygon->code = 0x2C;
    polygon->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(texture_x)[row], GAME_VAR(texture_y)[row]);
    polygon->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[row], GAME_VAR(clut_y)[row]);
    polygon->r0 = 0x80;
    polygon->g0 = 0x80;
    polygon->b0 = 0x80;
    polygon->u0 = GAME_VAR(texture_u)[row];
    polygon->v0 = GAME_VAR(texture_v)[row];
    polygon->u1 = GAME_VAR(texture_u)[row] + GAME_VAR(width)[row];
    polygon->v1 = GAME_VAR(texture_v)[row];
    polygon->u2 = GAME_VAR(texture_u)[row];
    polygon->v2 = GAME_VAR(texture_v)[row] + GAME_VAR(height)[row];
    polygon->u3 = GAME_VAR(texture_u)[row] + GAME_VAR(width)[row];
    polygon->v3 = GAME_VAR(texture_v)[row] + GAME_VAR(height)[row];
    polygon->x0 = screen_x + GAME_VAR(offset_x)[row];
    polygon->y0 = screen_y + GAME_VAR(offset_y)[row];
    polygon->x1 = GAME_VAR(width)[row] + (screen_x + GAME_VAR(offset_x)[row]);
    polygon->y1 = screen_y + GAME_VAR(offset_y)[row];
    polygon->x2 = screen_x + GAME_VAR(offset_x)[row];
    polygon->y2 = GAME_VAR(height)[row] + (screen_y + GAME_VAR(offset_y)[row]);
    polygon->x3 = GAME_VAR(width)[row] + (screen_x + GAME_VAR(offset_x)[row]);
    polygon->y3 = GAME_VAR(height)[row] + (screen_y + GAME_VAR(offset_y)[row]);
    ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[3].p;
    GAME_LOAD(ordering_table->org)[3].p = (GameULong)polygon;
    if (row_value != -1) {
        polygon = (POLY_FT4 *)packet_cursor;
        packet_cursor += sizeof(POLY_FT4);
        ((unsigned char *)polygon)[3] = 9;
        polygon->code = 0x2C;
        polygon->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(texture_x)[13], GAME_VAR(texture_y)[13]);
        polygon->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[13], GAME_VAR(clut_y)[13]);
        polygon->r0 = 0x80;
        polygon->g0 = 0x80;
        polygon->b0 = 0x80;
        polygon->u0 = GAME_VAR(texture_u)[13] + GAME_VAR(width)[13] * row_value;
        polygon->v0 = GAME_VAR(texture_v)[13];
        polygon->u1 = GAME_VAR(texture_u)[13] + GAME_VAR(width)[13] + GAME_VAR(width)[13] * row_value;
        polygon->v1 = GAME_VAR(texture_v)[13];
        polygon->u2 = GAME_VAR(texture_u)[13] + GAME_VAR(width)[13] * row_value;
        polygon->v2 = GAME_VAR(texture_v)[13] + GAME_VAR(height)[13];
        polygon->u3 = GAME_VAR(texture_u)[13] + GAME_VAR(width)[13] + GAME_VAR(width)[13] * row_value;
        polygon->v3 = GAME_VAR(texture_v)[13] + GAME_VAR(height)[13];
        polygon->x0 = screen_x + GAME_VAR(offset_x)[13];
        polygon->y0 = screen_y + GAME_VAR(offset_y)[13] + row * 48;
        polygon->x1 = GAME_VAR(width)[13] + (screen_x + GAME_VAR(offset_x)[13]);
        polygon->y1 = screen_y + GAME_VAR(offset_y)[13] + row * 48;
        polygon->x2 = screen_x + GAME_VAR(offset_x)[13];
        polygon->y2 = GAME_VAR(height)[13] + (screen_y + GAME_VAR(offset_y)[13]) + row * 48;
        polygon->x3 = GAME_VAR(width)[13] + (screen_x + GAME_VAR(offset_x)[13]);
        polygon->y3 = GAME_VAR(height)[13] + (screen_y + GAME_VAR(offset_y)[13]) + row * 48;
        ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[3].p;
        GAME_LOAD(ordering_table->org)[3].p = (GameULong)polygon;
    } else {
        polygon = (POLY_FT4 *)packet_cursor;
        packet_cursor += sizeof(POLY_FT4);
        ((unsigned char *)polygon)[3] = 9;
        polygon->code = 0x2C;
        polygon->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(texture_x)[14], GAME_VAR(texture_y)[14]);
        polygon->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[14], GAME_VAR(clut_y)[14]);
        polygon->r0 = 0x80;
        polygon->g0 = 0x80;
        polygon->b0 = 0x80;
        polygon->u0 = GAME_VAR(texture_u)[14];
        polygon->v0 = GAME_VAR(texture_v)[14];
        polygon->u1 = GAME_VAR(texture_u)[14] + GAME_VAR(width)[14];
        polygon->v1 = GAME_VAR(texture_v)[14];
        polygon->u2 = GAME_VAR(texture_u)[14];
        polygon->v2 = GAME_VAR(texture_v)[14] + GAME_VAR(height)[14];
        polygon->u3 = GAME_VAR(texture_u)[14] + GAME_VAR(width)[14];
        polygon->v3 = GAME_VAR(texture_v)[14] + GAME_VAR(height)[14];
        polygon->x0 = screen_x + GAME_VAR(offset_x)[14];
        polygon->y0 = screen_y + GAME_VAR(offset_y)[14] + row * 48;
        polygon->x1 = GAME_VAR(width)[14] + (screen_x + GAME_VAR(offset_x)[14]);
        polygon->y1 = screen_y + GAME_VAR(offset_y)[14] + row * 48;
        polygon->x2 = screen_x + GAME_VAR(offset_x)[14];
        polygon->y2 = GAME_VAR(height)[14] + (screen_y + GAME_VAR(offset_y)[14]) + row * 48;
        polygon->x3 = GAME_VAR(width)[14] + (screen_x + GAME_VAR(offset_x)[14]);
        polygon->y3 = GAME_VAR(height)[14] + (screen_y + GAME_VAR(offset_y)[14]) + row * 48;
        ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[3].p;
        GAME_LOAD(ordering_table->org)[3].p = (GameULong)polygon;
    }
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005EA38
PACKET *EndingDrawResultTotal(GsOT *ordering_table, PACKET *packet_cursor, short screen_x, short screen_y, short total)
{
    GAME_FRAME(0x8005EA38, 10)
    short texture_x[4];
    GAME_LOCAL(texture_x, 0)
    short texture_y[4];
    GAME_LOCAL(texture_y, 1)
    short clut_x[4];
    GAME_LOCAL(clut_x, 2)
    short clut_y[4];
    GAME_LOCAL(clut_y, 3)
    short texture_u[4];
    GAME_LOCAL(texture_u, 4)
    short texture_v[4];
    GAME_LOCAL(texture_v, 5)
    short offset_x[4];
    GAME_LOCAL(offset_x, 6)
    short offset_y[4];
    GAME_LOCAL(offset_y, 7)
    short width[4];
    GAME_LOCAL(width, 8)
    short height[4];
    GAME_LOCAL(height, 9)
    POLY_FT4 *polygon;
    short texture_index;
    short digit;
    GAME_VAR(texture_x)[0] = 320;
    GAME_VAR(texture_y)[0] = 256;
    GAME_VAR(clut_x)[0] = 816;
    GAME_VAR(clut_y)[0] = 460;
    GAME_VAR(texture_u)[0] = 0;
    GAME_VAR(texture_v)[0] = 56;
    GAME_VAR(offset_x)[0] = -60;
    GAME_VAR(offset_y)[0] = 376;
    GAME_VAR(width)[0] = 112;
    GAME_VAR(height)[0] = 16;
    GAME_VAR(texture_x)[1] = 320;
    GAME_VAR(texture_y)[1] = 256;
    GAME_VAR(clut_x)[1] = 960;
    GAME_VAR(clut_y)[1] = 460;
    GAME_VAR(texture_u)[1] = 200;
    GAME_VAR(texture_v)[1] = 96;
    GAME_VAR(offset_x)[1] = 84;
    GAME_VAR(offset_y)[1] = 376;
    GAME_VAR(width)[1] = 24;
    GAME_VAR(height)[1] = 16;
    GAME_VAR(texture_x)[2] = 320;
    GAME_VAR(texture_y)[2] = 256;
    GAME_VAR(clut_x)[2] = 944;
    GAME_VAR(clut_y)[2] = 460;
    GAME_VAR(texture_u)[2] = 104;
    GAME_VAR(texture_v)[2] = 96;
    GAME_VAR(offset_x)[2] = 60;
    GAME_VAR(offset_y)[2] = 376;
    GAME_VAR(width)[2] = 8;
    GAME_VAR(height)[2] = 16;
    texture_index = 0;
    do {
        polygon = (POLY_FT4 *)packet_cursor;
        packet_cursor += sizeof(POLY_FT4);
        ((unsigned char *)polygon)[3] = 9;
        polygon->code = 0x2C;
        polygon->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(texture_x)[texture_index], GAME_VAR(texture_y)[texture_index]);
        polygon->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[texture_index], GAME_VAR(clut_y)[texture_index]);
        polygon->r0 = 0x80;
        polygon->g0 = 0x80;
        polygon->b0 = 0x80;
        polygon->u0 = GAME_VAR(texture_u)[texture_index];
        polygon->v0 = GAME_VAR(texture_v)[texture_index];
        polygon->u1 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index];
        polygon->v1 = GAME_VAR(texture_v)[texture_index];
        polygon->u2 = GAME_VAR(texture_u)[texture_index];
        polygon->v2 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index];
        polygon->u3 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index];
        polygon->v3 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index];
        polygon->x0 = screen_x + GAME_VAR(offset_x)[texture_index];
        polygon->y0 = screen_y + GAME_VAR(offset_y)[texture_index];
        polygon->x1 = GAME_VAR(width)[texture_index] + (screen_x + GAME_VAR(offset_x)[texture_index]);
        polygon->y1 = screen_y + GAME_VAR(offset_y)[texture_index];
        polygon->x2 = screen_x + GAME_VAR(offset_x)[texture_index];
        polygon->y2 = GAME_VAR(height)[texture_index] + (screen_y + GAME_VAR(offset_y)[texture_index]);
        polygon->x3 = GAME_VAR(width)[texture_index] + (screen_x + GAME_VAR(offset_x)[texture_index]);
        polygon->y3 = GAME_VAR(height)[texture_index] + (screen_y + GAME_VAR(offset_y)[texture_index]);
        ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[3].p;
        GAME_LOAD(ordering_table->org)[3].p = (GameULong)polygon;
        texture_index++;
    } while (texture_index < 2);
    digit = total / 10;
    if (digit != 0) {
        polygon = (POLY_FT4 *)packet_cursor;
        packet_cursor += sizeof(POLY_FT4);
        ((unsigned char *)polygon)[3] = 9;
        polygon->code = 0x2C;
        polygon->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(texture_x)[2], GAME_VAR(texture_y)[2]);
        polygon->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[2], GAME_VAR(clut_y)[2]);
        polygon->r0 = 0x80;
        polygon->g0 = 0x80;
        polygon->b0 = 0x80;
        polygon->u0 = GAME_VAR(texture_u)[2] + digit * 8;
        polygon->v0 = GAME_VAR(texture_v)[2];
        polygon->u1 = GAME_VAR(texture_u)[2] + GAME_VAR(width)[2] + digit * 8;
        polygon->v1 = GAME_VAR(texture_v)[2];
        polygon->u2 = GAME_VAR(texture_u)[2] + digit * 8;
        polygon->v2 = GAME_VAR(texture_v)[2] + GAME_VAR(height)[2];
        polygon->u3 = GAME_VAR(texture_u)[2] + GAME_VAR(width)[2] + digit * 8;
        polygon->v3 = GAME_VAR(texture_v)[2] + GAME_VAR(height)[2];
        polygon->x0 = screen_x + GAME_VAR(offset_x)[2];
        polygon->y0 = screen_y + GAME_VAR(offset_y)[2];
        polygon->x1 = GAME_VAR(width)[2] + (screen_x + GAME_VAR(offset_x)[2]);
        polygon->y1 = screen_y + GAME_VAR(offset_y)[2];
        polygon->x2 = screen_x + GAME_VAR(offset_x)[2];
        polygon->y2 = GAME_VAR(height)[2] + (screen_y + GAME_VAR(offset_y)[2]);
        polygon->x3 = GAME_VAR(width)[2] + (screen_x + GAME_VAR(offset_x)[2]);
        polygon->y3 = GAME_VAR(height)[2] + (screen_y + GAME_VAR(offset_y)[2]);
        ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[3].p;
        GAME_LOAD(ordering_table->org)[3].p = (GameULong)polygon;
    }
    digit = total % 10;
    polygon = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    ((unsigned char *)polygon)[3] = 9;
    polygon->code = 0x2C;
    polygon->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(texture_x)[2], GAME_VAR(texture_y)[2]);
    polygon->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[2], GAME_VAR(clut_y)[2]);
    polygon->r0 = 0x80;
    polygon->g0 = 0x80;
    polygon->b0 = 0x80;
    polygon->u0 = GAME_VAR(texture_u)[2] + digit * 8;
    polygon->v0 = GAME_VAR(texture_v)[2];
    polygon->u1 = GAME_VAR(texture_u)[2] + GAME_VAR(width)[2] + digit * 8;
    polygon->v1 = GAME_VAR(texture_v)[2];
    polygon->u2 = GAME_VAR(texture_u)[2] + digit * 8;
    polygon->v2 = GAME_VAR(texture_v)[2] + GAME_VAR(height)[2];
    polygon->u3 = GAME_VAR(texture_u)[2] + GAME_VAR(width)[2] + digit * 8;
    polygon->v3 = GAME_VAR(texture_v)[2] + GAME_VAR(height)[2];
    polygon->x0 = GAME_VAR(width)[2] + (screen_x + GAME_VAR(offset_x)[2]);
    polygon->y0 = screen_y + GAME_VAR(offset_y)[2];
    polygon->x1 = GAME_VAR(width)[2] + (GAME_VAR(width)[2] + (screen_x + GAME_VAR(offset_x)[2]));
    polygon->y1 = screen_y + GAME_VAR(offset_y)[2];
    polygon->x2 = GAME_VAR(width)[2] + (screen_x + GAME_VAR(offset_x)[2]);
    polygon->y2 = GAME_VAR(height)[2] + (screen_y + GAME_VAR(offset_y)[2]);
    polygon->x3 = GAME_VAR(width)[2] + (GAME_VAR(width)[2] + (screen_x + GAME_VAR(offset_x)[2]));
    polygon->y3 = GAME_VAR(height)[2] + (screen_y + GAME_VAR(offset_y)[2]);
    ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[3].p;
    GAME_LOAD(ordering_table->org)[3].p = (GameULong)polygon;
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005F0F4
PACKET *EndingDrawResultDecoration(GsOT *ordering_table, PACKET *packet_cursor, short screen_x, short screen_y)
{
    GAME_FRAME(0x8005F0F4, 0)
    POLY_FT4 *polygon;

    polygon = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    ((unsigned char *)polygon)[3] = 9;
    polygon->code = 0x2C;
    polygon->r0 = 0x80;
    polygon->g0 = 0x80;
    polygon->b0 = 0x80;
    polygon->tpage = PSYQ(GetTPage)(0, 0, 0x140, 0x100);
    polygon->clut = PSYQ(GetClut)(0x380, 0x1CC);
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
    ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[3].p;
    GAME_LOAD(ordering_table->org)[3].p = (GameULong)polygon;
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005F234
PACKET *EndingDrawResultSelection(GsOT *ordering_table, PACKET *packet_cursor, short screen_x, short screen_y)
{
    GAME_FRAME(0x8005F234, 10)
    short texture_x[4];
    GAME_LOCAL(texture_x, 0)
    short texture_y[4];
    GAME_LOCAL(texture_y, 1)
    short clut_x[4];
    GAME_LOCAL(clut_x, 2)
    short clut_y[4];
    GAME_LOCAL(clut_y, 3)
    short texture_u[4];
    GAME_LOCAL(texture_u, 4)
    short texture_v[4];
    GAME_LOCAL(texture_v, 5)
    short offset_x[4];
    GAME_LOCAL(offset_x, 6)
    short offset_y[4];
    GAME_LOCAL(offset_y, 7)
    short width[4];
    GAME_LOCAL(width, 8)
    short height[4];
    GAME_LOCAL(height, 9)
    POLY_FT4 *polygon;
    short texture_index;
    short selection;

    texture_index = 0;
    selection = *(short *)&GAME_GLOBAL(gGameState).unknown_58;
    GAME_VAR(texture_x)[0] = 320;
    GAME_VAR(texture_y)[0] = 256;
    GAME_VAR(clut_x)[0] = 832;
    GAME_VAR(clut_y)[0] = 460;
    GAME_VAR(texture_u)[0] = 104;
    GAME_VAR(texture_v)[0] = 112;
    GAME_VAR(offset_x)[0] = -92;
    GAME_VAR(offset_y)[0] = 488;
    GAME_VAR(width)[0] = 88;
    GAME_VAR(height)[0] = 16;
    GAME_VAR(texture_x)[1] = 320;
    GAME_VAR(texture_y)[1] = 256;
    GAME_VAR(clut_x)[1] = 880;
    GAME_VAR(clut_y)[1] = 461;
    GAME_VAR(texture_u)[1] = 224;
    GAME_VAR(texture_v)[1] = 96;
    GAME_VAR(offset_x)[1] = -20;
    GAME_VAR(offset_y)[1] = 488;
    GAME_VAR(width)[1] = 24;
    GAME_VAR(height)[1] = 16;
    GAME_VAR(texture_x)[2] = 320;
    GAME_VAR(texture_y)[2] = 256;
    GAME_VAR(clut_x)[2] = 832;
    GAME_VAR(clut_y)[2] = 460;
    GAME_VAR(texture_u)[2] = 208;
    GAME_VAR(texture_v)[2] = 56;
    GAME_VAR(offset_x)[2] = 52;
    GAME_VAR(offset_y)[2] = 488;
    GAME_VAR(width)[2] = 40;
    GAME_VAR(height)[2] = 16;
    GAME_VAR(texture_x)[3] = 320;
    GAME_VAR(texture_y)[3] = 256;
    GAME_VAR(clut_x)[3] = 848;
    GAME_VAR(clut_y)[3] = 460;
    GAME_VAR(texture_u)[3] = 0;
    GAME_VAR(texture_v)[3] = 0;
    GAME_VAR(offset_x)[3] = 12;
    GAME_VAR(offset_y)[3] = 488;
    GAME_VAR(width)[3] = 32;
    GAME_VAR(height)[3] = 24;
    for (texture_index = 0; texture_index < 4; texture_index++) {
        if (texture_index != 1) {
            polygon = (POLY_FT4 *)packet_cursor;
            packet_cursor += sizeof(POLY_FT4);
            ((unsigned char *)polygon)[3] = 9;
            polygon->code = 0x2C;
            polygon->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(texture_x)[texture_index], GAME_VAR(texture_y)[texture_index]);
            polygon->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[texture_index], GAME_VAR(clut_y)[texture_index]);
            polygon->r0 = 0x80;
            polygon->g0 = 0x80;
            polygon->b0 = 0x80;
            if (texture_index != 3) {
                polygon->u0 = GAME_VAR(texture_u)[texture_index];
                polygon->v0 = GAME_VAR(texture_v)[texture_index];
                polygon->u1 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index] - 1;
                polygon->v1 = GAME_VAR(texture_v)[texture_index];
                polygon->u2 = GAME_VAR(texture_u)[texture_index];
                polygon->v2 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index] - 1;
                polygon->u3 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index] - 1;
                polygon->v3 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index] - 1;
                polygon->x0 = screen_x + GAME_VAR(offset_x)[texture_index];
                polygon->y0 = screen_y + GAME_VAR(offset_y)[texture_index];
                polygon->x1 = GAME_VAR(width)[texture_index] + (screen_x + GAME_VAR(offset_x)[texture_index]);
                polygon->y1 = screen_y + GAME_VAR(offset_y)[texture_index];
                polygon->x2 = screen_x + GAME_VAR(offset_x)[texture_index];
                polygon->y2 = GAME_VAR(height)[texture_index] + (screen_y + GAME_VAR(offset_y)[texture_index]);
                polygon->x3 = GAME_VAR(width)[texture_index] + (screen_x + GAME_VAR(offset_x)[texture_index]);
                polygon->y3 = GAME_VAR(height)[texture_index] + (screen_y + GAME_VAR(offset_y)[texture_index]);
            } else {
                polygon->u0 = GAME_VAR(texture_u)[3] + selection * 32;
                polygon->v0 = GAME_VAR(texture_v)[3];
                polygon->u1 = GAME_VAR(texture_u)[3] + selection * 32 + GAME_VAR(width)[3];
                polygon->v1 = GAME_VAR(texture_v)[3];
                polygon->u2 = GAME_VAR(texture_u)[3] + selection * 32;
                polygon->v2 = GAME_VAR(texture_v)[3] + GAME_VAR(height)[3];
                polygon->u3 = GAME_VAR(texture_u)[3] + selection * 32 + GAME_VAR(width)[3];
                polygon->v3 = GAME_VAR(texture_v)[3] + GAME_VAR(height)[3];
                polygon->x0 = screen_x + GAME_VAR(offset_x)[3];
                polygon->y0 = screen_y + GAME_VAR(offset_y)[3] - 8;
                polygon->x1 = GAME_VAR(width)[3] + (screen_x + GAME_VAR(offset_x)[3]);
                polygon->y1 = screen_y + GAME_VAR(offset_y)[3] - 8;
                polygon->x2 = screen_x + GAME_VAR(offset_x)[3];
                polygon->y2 = GAME_VAR(height)[3] + (screen_y + GAME_VAR(offset_y)[3]) - 8;
                polygon->x3 = GAME_VAR(width)[3] + (screen_x + GAME_VAR(offset_x)[3]);
                polygon->y3 = GAME_VAR(height)[3] + (screen_y + GAME_VAR(offset_y)[3]) - 8;
            }
            ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[3].p;
            GAME_LOAD(ordering_table->org)[3].p = (GameULong)polygon;
        }
    }
    polygon = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    ((unsigned char *)polygon)[3] = 9;
    polygon->code = 0x2C;
    polygon->tpage = PSYQ(GetTPage)(0, 0, 0x140, 0x100);
    polygon->clut = PSYQ(GetClut)(0x340, 0x1CC);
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
    ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[3].p;
    GAME_LOAD(ordering_table->org)[3].p = (GameULong)polygon;
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005F7E0
void EndingSetSceneLighting(GsF_LIGHT *lights, short ambient_divisor)
{
    GAME_FRAME(0x8005F7E0, 0)
    short light_index;
    int ambient;

    light_index = 0;
    do {
        PSYQ(GsSetFlatLight)(light_index, &lights[light_index]);
        light_index++;
    } while (light_index < 3);
    ambient = 0x1000 / ambient_divisor;
    PSYQ(GsSetAmbient)(ambient, ambient, ambient);
}

// FUNCTION: ENDING.BIN:0x8005F894
PACKET *EndingDrawEndingFade(GsOT *ordering_table, PACKET *packet_cursor, short intensity, short blend)
{
    GAME_FRAME(0x8005F894, 0)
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
        ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[2].p;
        GAME_LOAD(ordering_table->org)[2].p = (GameULong)polygon;
        index++;
    } while (index < 2);
    page = (DR_TPAGE *)packet_cursor;
    packet_cursor += sizeof(DR_TPAGE);
    ((unsigned char *)page)[3] = 1;
    page->code[0] = 0xE1000000 | ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2)
        ? (PSYQ(GetTPage)(0, blend, 320, 240) & 0x27FF)
        : (PSYQ(GetTPage)(0, blend, 320, 240) & 0x09FF));
    ((PrimitiveTag *)page)->address = GAME_LOAD(ordering_table->org)[2].p;
    GAME_LOAD(ordering_table->org)[2].p = (GameULong)page;
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005FA7C
PACKET *EndingDrawEndingText(GameULong *ordering_table, PACKET *packet_cursor,
                       unsigned char *text, short screen_x, short screen_y)
{
    GAME_FRAME(0x8005FA7C, 0)
    short length;
    short character_index;
    short glyph;
    int row;
    SPRT *sprite;
    DR_TPAGE *page;

    length = PSYQ(strlen)(text);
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
            sprite->clut = PSYQ(GetClut)(0x300, 0x1CE);
            row = glyph / 16;
            sprite->u0 = (glyph - row * 16) * 8 + 128;
            sprite->v0 = row * 12;
            sprite->x0 = character_index * 8 + (short)(screen_x - 160);
            sprite->y0 = screen_y - 120;
            sprite->w = 8;
            sprite->h = 12;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
        }
    }
    page = (DR_TPAGE *)packet_cursor;
    packet_cursor += sizeof(DR_TPAGE);
    ((unsigned char *)page)[3] = 1;
    page->code[0] = (PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2)
        ? (0xE1001000 | (PSYQ(GetTPage)(0, 0, 0x1C0, 0x100) & 0x27FF))
        : (0xE1000400 | (PSYQ(GetTPage)(0, 0, 0x1C0, 0x100) & 0x09FF));
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)page;
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x8005FCF0
PACKET *EndingDrawEndingLabel(GameULong *ordering_table, PACKET *packet_cursor,
                      short label, short screen_x, short screen_y)
{
    GAME_FRAME(0x8005FCF0, 8)
    short clut_x[12];
    GAME_LOCAL(clut_x, 0)
    short clut_y[12];
    GAME_LOCAL(clut_y, 1)
    short texture_u[12];
    GAME_LOCAL(texture_u, 2)
    short texture_v[12];
    GAME_LOCAL(texture_v, 3)
    short width[12];
    GAME_LOCAL(width, 4)
    short height[12];
    GAME_LOCAL(height, 5)
    EndingLabelGlyphs labels = GAME_GLOBAL(gEndingEndingLabelGlyphs);
    GAME_COPY(labels, 6)
    EndingLabelCounts counts = GAME_GLOBAL(gEndingEndingLabelCounts);
    GAME_COPY(counts, 7)
    short offset;
    short index;
    SPRT *sprite;
    DR_TPAGE *page;

    offset = 0;
    GAME_VAR(clut_x)[0] = 0x350;
    GAME_VAR(clut_y)[0] = 0x1CE;
    GAME_VAR(texture_u)[0] = 0x80;
    GAME_VAR(texture_v)[0] = 0x60;
    GAME_VAR(width)[0] = 0x10;
    GAME_VAR(height)[0] = 0x10;
    GAME_VAR(clut_x)[1] = 0x310;
    GAME_VAR(clut_y)[1] = 0x1CE;
    GAME_VAR(texture_u)[1] = 0x80;
    GAME_VAR(texture_v)[1] = 0x50;
    GAME_VAR(width)[1] = 0x20;
    GAME_VAR(height)[1] = 0x10;
    GAME_VAR(clut_x)[2] = 0x320;
    GAME_VAR(clut_y)[2] = 0x1CE;
    GAME_VAR(texture_u)[2] = 0xA0;
    GAME_VAR(texture_v)[2] = 0x50;
    GAME_VAR(width)[2] = 0x20;
    GAME_VAR(height)[2] = 0x10;
    GAME_VAR(clut_x)[3] = 0x330;
    GAME_VAR(clut_y)[3] = 0x1CE;
    GAME_VAR(texture_u)[3] = 0xC0;
    GAME_VAR(texture_v)[3] = 0x50;
    GAME_VAR(width)[3] = 0x20;
    GAME_VAR(height)[3] = 0x10;
    GAME_VAR(clut_x)[4] = 0x340;
    GAME_VAR(clut_y)[4] = 0x1CE;
    GAME_VAR(texture_u)[4] = 0xE0;
    GAME_VAR(texture_v)[4] = 0x50;
    GAME_VAR(width)[4] = 0x20;
    GAME_VAR(height)[4] = 0x10;
    GAME_VAR(clut_x)[5] = 0x360;
    GAME_VAR(clut_y)[5] = 0x1CE;
    GAME_VAR(texture_u)[5] = 0x90;
    GAME_VAR(texture_v)[5] = 0x60;
    GAME_VAR(width)[5] = 0x10;
    GAME_VAR(height)[5] = 0x10;
    GAME_VAR(clut_x)[6] = 0x370;
    GAME_VAR(clut_y)[6] = 0x1CE;
    GAME_VAR(texture_u)[6] = 0xA0;
    GAME_VAR(texture_v)[6] = 0x60;
    GAME_VAR(width)[6] = 0x10;
    GAME_VAR(height)[6] = 0x10;
    GAME_VAR(clut_x)[7] = 0x380;
    GAME_VAR(clut_y)[7] = 0x1CE;
    GAME_VAR(texture_u)[7] = 0xB0;
    GAME_VAR(texture_v)[7] = 0x60;
    GAME_VAR(width)[7] = 0x10;
    GAME_VAR(height)[7] = 0x10;
    GAME_VAR(clut_x)[8] = 0x390;
    GAME_VAR(clut_y)[8] = 0x1CE;
    GAME_VAR(texture_u)[8] = 0xC0;
    GAME_VAR(texture_v)[8] = 0x60;
    GAME_VAR(width)[8] = 0x10;
    GAME_VAR(height)[8] = 0x10;
    for (index = 0; index < GAME_VAR(counts).counts[label]; index++) {
        sprite = (SPRT *)packet_cursor;
        packet_cursor += sizeof(SPRT);
        ((unsigned char *)sprite)[3] = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x80;
        sprite->g0 = 0x80;
        sprite->b0 = 0x80;
        sprite->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[GAME_VAR(labels).glyphs[label][index]],
                               GAME_VAR(clut_y)[GAME_VAR(labels).glyphs[label][index]]);
        sprite->u0 = GAME_VAR(texture_u)[GAME_VAR(labels).glyphs[label][index]];
        sprite->v0 = GAME_VAR(texture_v)[GAME_VAR(labels).glyphs[label][index]];
        sprite->x0 = offset + (screen_x - 160);
        sprite->y0 = screen_y - 120;
        sprite->w = GAME_VAR(width)[GAME_VAR(labels).glyphs[label][index]];
        sprite->h = GAME_VAR(height)[GAME_VAR(labels).glyphs[label][index]];
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
        offset += GAME_VAR(width)[GAME_VAR(labels).glyphs[label][index]] + 8;
    }
    page = (DR_TPAGE *)packet_cursor;
    packet_cursor += sizeof(DR_TPAGE);
    ((unsigned char *)page)[3] = 1;
    page->code[0] = (PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2)
        ? (0xE1001000 | (PSYQ(GetTPage)(0, 0, 0x1C0, 0x100) & 0x27FF))
        : (0xE1000400 | (PSYQ(GetTPage)(0, 0, 0x1C0, 0x100) & 0x09FF));
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)page;
    return packet_cursor;
}

// FUNCTION: ENDING.BIN:0x80060134
void EndingCreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    GAME_FRAME(0x80060134, 0)
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    GAME_GLOBAL(gEndingSkyVertices) = AllocateFromHeapStart(0x500);
    ring = 0;
    GAME_GLOBAL(gEndingSkyRed) = red;
    GAME_GLOBAL(gEndingSkyGreen) = green;
    GAME_GLOBAL(gEndingSkyBlue) = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            GAME_LOAD(GAME_GLOBAL(gEndingSkyVertices))[ring * 16 + column].vx = PSYQ(rsin)(angle) * PSYQ(rcos)(latitude) >> 12;
            GAME_LOAD(GAME_GLOBAL(gEndingSkyVertices))[ring * 16 + column].vy = PSYQ(rsin)(latitude);
            GAME_LOAD(GAME_GLOBAL(gEndingSkyVertices))[ring * 16 + column].vz = PSYQ(rcos)(angle) * PSYQ(rcos)(latitude) >> 12;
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
            GAME_LOAD(GAME_GLOBAL(gEndingSkyVertices))[ring * 16 + column + 48].vx = PSYQ(rsin)(angle) * PSYQ(rcos)(second_latitude) >> 12;
            GAME_LOAD(GAME_GLOBAL(gEndingSkyVertices))[ring * 16 + column + 48].vy = PSYQ(rsin)(second_latitude);
            GAME_LOAD(GAME_GLOBAL(gEndingSkyVertices))[ring * 16 + column + 48].vz = PSYQ(rcos)(angle) * PSYQ(rcos)(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: ENDING.BIN:0x80060360
void EndingDrawSkyRings(GsOT *ot, GameULong *buffer, int distance)
{
    GAME_FRAME(0x80060360, 2)
    enum { INVALID_SXY = 0x7FFF7FFF, COLUMNS = 16 };
    MATRIX matrix;
    GAME_LOCAL(matrix, 0)
    volatile MATRIX *translation;
    SVECTOR center;
    GAME_LOCAL(center, 1)
    SVECTOR *pole;
    GameLong ty, tz;
    GameULong matrix_address;
    GameLong projection = 0;
    BpRingScratch *scratch;
    GameLong *screen;
    short *texture_x;
    unsigned short *texture_u;
    BpRingRenderState *state;
    GsOT_TAG *tag;
    GameLong control;
    volatile void *transfer;
    SVECTOR *vertex;
    GameLong *screen_out;
    volatile GameLong *flag_out;
    GameLong *flag;
    GameLong *pole_flag;

    PSYQ(PushMatrix)();
    if (distance > 0) {
        projection = PSYQ(ReadGeomScreen)();
        PSYQ(GsSetProjection)(distance);
    }

    /* Keep the camera rotation and remove its translation for the dome. */
    do {
        GAME_VAR(matrix) = GAME_GLOBAL(gViewMatrix);
        GAME_VAR(matrix).t[0] = GAME_VAR(matrix).t[1] = GAME_VAR(matrix).t[2] = 0;
        matrix_address = (GameULong)&GAME_VAR(matrix);
    } while (0);
    /* Rejoin the address halves so GCC keeps one base for the GTE loads. */
    translation = GAME_LOAD((volatile MATRIX *)((matrix_address & 0xFFFF0000UL) |
                                      (unsigned short)matrix_address));
    /* Reuse the TRX temporary for FLAG. The clobbers reserve scratch registers. */
    transfer = translation;
    control = translation->t[0];
    ty = translation->t[1];
#ifdef CB2_NATIVE
    {
        unsigned cb2_input1 = (unsigned)(control);
        psx_cb2_cop2_ctc2(5, cb2_input1);
    }
#else
    __asm__ volatile ("ctc2 %1, $5" : "=r" (transfer) : "r" (control), "0" (transfer), "r" (&matrix)
                      : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
#endif
    tz = ((volatile MATRIX *)transfer)->t[2];
#ifdef CB2_NATIVE
    {
        unsigned cb2_input0 = (unsigned)(ty);
        psx_cb2_cop2_ctc2(6, cb2_input0);
    }
#else
    __asm__ volatile ("ctc2 %0, $6" : : "r" (ty)
                      : "$12", "$13", "memory");
#endif
#ifdef CB2_NATIVE
    {
        unsigned cb2_input0 = (unsigned)(tz);
        psx_cb2_cop2_ctc2(7, cb2_input0);
    }
#else
    __asm__ volatile ("ctc2 %0, $7" : : "r" (tz)
                      : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9",
                        "$10", "$11", "$12", "$13", "$14", "memory");
#endif

    /* Project the pole. Each RTPS runs while we prepare its packet or UVs. */
    do {
        GAME_VAR(center).vy = -4096;
        GAME_VAR(center).vx = GAME_VAR(center).vz = 0;
        pole = &GAME_VAR(center);
    } while (0);
#ifdef CB2_NATIVE
    {
        unsigned cb2_input1 = (unsigned)(pole);
        psx_cb2_cop2_lwc2(0, cb2_input1 + 0);
        psx_cb2_cop2_lwc2(1, cb2_input1 + 4);
        transfer = GAME_LOAD((__typeof__(transfer))cb2_input1);
    }
#else
    __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                      : "=r" (transfer) : "0" (pole), "m" (center)
                      : "memory");
#endif
    texture_x = ((BpRingScratch *)buffer)->texture_x;
    /* Keep the load address live through RTPS. Reserve a scratch output
       while preparing the ordering table and the FLAG destination. */
    do {
#ifdef CB2_NATIVE
        {
            psx_cb2_cop2_command(0x180001);
        }
#else
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x180001"
                          : "=r" (flag_out) : "r" (transfer) : "$2", "$3", "memory");
#endif
        tag = GAME_LOAD(ot->org) + ((1 << ot->length) - 1);
        scratch = (BpRingScratch *)buffer;
        screen = scratch->screen;
        texture_u = scratch->texture_u;
        state = &scratch->state;
        state->center = INVALID_SXY;
        state->tag = tag;
        state->next = GAME_LOAD(GAME_GLOBAL(gPacketCursor));
        pole_flag = &state->flag;
    } while (0);
#ifdef CB2_NATIVE
    {
        unsigned cb2_input2 = (unsigned)(pole_flag);
        control = (__typeof__(control))psx_cb2_cop2_cfc2(31);
        transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
    }
#else
    __asm__ volatile ("cfc2 %0, $31\n\tnop"
                      : "=r" (control), "=r" (transfer) : "1" (pole_flag) : "memory");
#endif
    *(volatile GameLong *)transfer = control;
    /* Keep the original screen address and the GTE transfer copy in
       separate operands for each SWC2. Both addresses pass through unchanged. */
    if (state->flag >= 0) {
        screen_out = &state->center;
#ifdef CB2_NATIVE
        {
            unsigned cb2_input2 = (unsigned)(screen_out);
            psx_cb2_cop2_swc2(14, cb2_input2 + 0);
            transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
        }
#else
        __asm__ volatile ("swc2 $14, 0(%0)"
                          : "=r" (transfer), "=r" (screen_out)
                          : "0" (screen_out), "1" (screen_out) : "memory");
#endif
    }

    /* The fan defines the first ring of screen positions for the quad strips.
       Keep the transfer address live through each projection. The tied
       FLAG address passes through CFC2 unchanged for the C store. */
    state->vertex = 0;
    state->column = 0;
    do {
        vertex = GAME_LOAD(GAME_GLOBAL(gEndingSkyVertices)) + state->vertex;
#ifdef CB2_NATIVE
        {
            unsigned cb2_input1 = (unsigned)(vertex);
            psx_cb2_cop2_lwc2(0, cb2_input1 + 0);
            psx_cb2_cop2_lwc2(1, cb2_input1 + 4);
            transfer = GAME_LOAD((__typeof__(transfer))cb2_input1);
        }
#else
        __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                          : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                          : "$2", "$14", "$15", "memory");
#endif
        screen[state->column] = INVALID_SXY;
#ifdef CB2_NATIVE
        {
            psx_cb2_cop2_command(0x180001);
        }
#else
        __asm__ volatile ("cop2 0x180001" : : "r" (transfer) : "memory");
#endif
        texture_x[state->column] = state->column * 47;
        texture_u[state->column] = texture_x[state->column] & 127;
#ifdef CB2_NATIVE
        {
            unsigned cb2_input2 = (unsigned)(&state->flag);
            control = (__typeof__(control))psx_cb2_cop2_cfc2(31);
            transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
        }
#else
        __asm__ volatile ("cfc2 %0, $31\n\tnop"
                          : "=r" (control), "=r" (transfer) : "1" (&state->flag) : "memory");
#endif
        *(volatile GameLong *)transfer = control;
        if (state->flag >= 0) {
            screen_out = &screen[state->column];
#ifdef CB2_NATIVE
            {
                unsigned cb2_input2 = (unsigned)(screen_out);
                psx_cb2_cop2_swc2(14, cb2_input2 + 0);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
            }
#else
            __asm__ volatile ("swc2 $14, 0(%0)"
                              : "=r" (transfer), "=r" (screen_out)
                              : "0" (screen_out), "1" (screen_out) : "memory");
#endif
        }
        if (state->column > 0 && state->center != INVALID_SXY &&
            screen[state->column] != INVALID_SXY &&
            screen[state->column - 1] != INVALID_SXY) {
            POLY_F3 *packet = (POLY_F3 *)GAME_LOAD(state->next);
            state->next += sizeof(POLY_F3);
            state->triangle = packet;
            /* Copy the packed RGB word, then replace its last byte with the opcode. */
            *(GameULong *)&GAME_LOAD(state->triangle)->r0 = *(GameULong *)&GAME_GLOBAL(gEndingSkyRed);
            ((GsOT_TAG *)GAME_LOAD(state->triangle))->num = 4;
            GAME_LOAD(state->triangle)->code = 0x20;
            *(GameLong *)&GAME_LOAD(state->triangle)->x0 = state->center;
            *(GameLong *)&GAME_LOAD(state->triangle)->x1 = screen[state->column];
            *(GameLong *)&GAME_LOAD(state->triangle)->x2 = screen[state->column - 1];
            ((GsOT_TAG *)GAME_LOAD(state->triangle))->p = GAME_LOAD(state->tag)->p;
            GAME_LOAD(state->tag)->p = (GameULong)GAME_LOAD(state->triangle);
        }
        state->vertex++;
        state->column++;
    } while (state->column < COLUMNS);
    if (state->center != INVALID_SXY && screen[0] != INVALID_SXY &&
        screen[COLUMNS - 1] != INVALID_SXY) {
        POLY_F3 *packet = (POLY_F3 *)GAME_LOAD(state->next);
        state->next += sizeof(POLY_F3);
        state->triangle = packet;
        *(GameLong *)&GAME_LOAD(state->triangle)->x0 = state->center;
        *(GameLong *)&GAME_LOAD(state->triangle)->x1 = screen[0];
        *(GameLong *)&GAME_LOAD(state->triangle)->x2 = screen[COLUMNS - 1];
        *(GameULong *)&GAME_LOAD(state->triangle)->r0 = *(GameULong *)&GAME_GLOBAL(gEndingSkyRed);
        ((GsOT_TAG *)GAME_LOAD(state->triangle))->num = 4;
        GAME_LOAD(state->triangle)->code = 0x20;
        ((GsOT_TAG *)GAME_LOAD(state->triangle))->p = GAME_LOAD(state->tag)->p;
        GAME_LOAD(state->tag)->p = (GameULong)GAME_LOAD(state->triangle);
    }

    /* Draw two flat rings. Update the previous row in place, one column
       behind the projection, keeping its first point for the closing quad. */
    state->row = 1;
    do {
        state->column = 0;
        do {
            vertex = GAME_LOAD(GAME_GLOBAL(gEndingSkyVertices)) + state->vertex;
#ifdef CB2_NATIVE
            {
                unsigned cb2_input1 = (unsigned)(vertex);
                psx_cb2_cop2_lwc2(0, cb2_input1 + 0);
                psx_cb2_cop2_lwc2(1, cb2_input1 + 4);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input1);
            }
#else
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
#endif
            state->current = INVALID_SXY;
#ifdef CB2_NATIVE
            {
                psx_cb2_cop2_command(0x180001);
            }
#else
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
#endif
            state->quad = (POLY_F4 *)GAME_LOAD(state->next);
            *(GameULong *)&GAME_LOAD(state->quad)->r0 = *(GameULong *)&GAME_GLOBAL(gEndingSkyRed);
            ((GsOT_TAG *)GAME_LOAD(state->quad))->num = 5;
            GAME_LOAD(state->quad)->code = 0x28;
#ifdef CB2_NATIVE
            {
                unsigned cb2_input2 = (unsigned)(&state->flag);
                control = (__typeof__(control))psx_cb2_cop2_cfc2(31);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
            }
#else
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=r" (control), "=r" (transfer) : "1" (&state->flag) : "memory");
#endif
            *(volatile GameLong *)transfer = control;
            if (state->flag >= 0) {
                screen_out = &state->current;
#ifdef CB2_NATIVE
                {
                    unsigned cb2_input2 = (unsigned)(screen_out);
                    psx_cb2_cop2_swc2(14, cb2_input2 + 0);
                    transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
                }
#else
                __asm__ volatile ("swc2 $14, 0(%0)"
                                  : "=r" (transfer), "=r" (screen_out)
                                  : "0" (screen_out), "1" (screen_out) : "memory");
#endif
            }
            if (state->column == 0) {
                state->first = screen[0];
            } else {
                if (state->current != INVALID_SXY && state->previous != INVALID_SXY &&
                    screen[state->column] != INVALID_SXY &&
                    screen[state->column - 1] != INVALID_SXY) {
                    state->next += sizeof(POLY_F4);
                    *(GameLong *)&GAME_LOAD(state->quad)->x0 = state->previous;
                    *(GameLong *)&GAME_LOAD(state->quad)->x1 = state->current;
                    *(GameLong *)&GAME_LOAD(state->quad)->x2 = screen[state->column - 1];
                    *(GameLong *)&GAME_LOAD(state->quad)->x3 = screen[state->column];
                    ((GsOT_TAG *)GAME_LOAD(state->quad))->p = GAME_LOAD(state->tag)->p;
                    GAME_LOAD(state->tag)->p = (GameULong)GAME_LOAD(state->quad);
                }
                screen[state->column - 1] = state->previous;
            }
            state->previous = state->current;
            state->vertex++;
            state->column++;
        } while (state->column < COLUMNS);
        if (screen[COLUMNS - 1] != INVALID_SXY && state->first != INVALID_SXY &&
            state->previous != INVALID_SXY && screen[0] != INVALID_SXY) {
            POLY_F4 *packet = (POLY_F4 *)GAME_LOAD(state->next);
            state->next += sizeof(POLY_F4);
            state->quad = packet;
            *(GameLong *)&GAME_LOAD(state->quad)->x0 = screen[COLUMNS - 1];
            *(GameLong *)&GAME_LOAD(state->quad)->x1 = state->first;
            *(GameLong *)&GAME_LOAD(state->quad)->x2 = state->previous;
            *(GameLong *)&GAME_LOAD(state->quad)->x3 = screen[0];
            *(GameULong *)&GAME_LOAD(state->quad)->r0 = *(GameULong *)&GAME_GLOBAL(gEndingSkyRed);
            ((GsOT_TAG *)GAME_LOAD(state->quad))->num = 5;
            GAME_LOAD(state->quad)->code = 0x28;
            ((GsOT_TAG *)GAME_LOAD(state->quad))->p = GAME_LOAD(state->tag)->p;
            GAME_LOAD(state->tag)->p = (GameULong)GAME_LOAD(state->quad);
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
            vertex = GAME_LOAD(GAME_GLOBAL(gEndingSkyVertices)) + state->vertex;
#ifdef CB2_NATIVE
            {
                unsigned cb2_input1 = (unsigned)(vertex);
                psx_cb2_cop2_lwc2(0, cb2_input1 + 0);
                psx_cb2_cop2_lwc2(1, cb2_input1 + 4);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input1);
            }
#else
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
#endif
            state->textured = (POLY_FT4 *)GAME_LOAD(state->next);
#ifdef CB2_NATIVE
            {
                psx_cb2_cop2_command(0x180001);
            }
#else
            __asm__ volatile ("cop2 0x180001" : "=r" (flag) : "r" (transfer) : "memory");
#endif
            ((GsOT_TAG *)GAME_LOAD(state->textured))->num = 9;
            GAME_LOAD(state->textured)->code = 0x2C;
            GAME_LOAD(state->textured)->clut = 0x7FF0;
            do {
                flag = &state->flag;
                state->current = INVALID_SXY;
            } while (0);
#ifdef CB2_NATIVE
            {
                unsigned cb2_input2 = (unsigned)(flag);
                control = (__typeof__(control))psx_cb2_cop2_cfc2(31);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
            }
#else
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=r" (control), "=r" (transfer) : "1" (flag) : "memory");
#endif
            *(volatile GameLong *)transfer = control;
            if (state->flag >= 0) {
                screen_out = &state->current;
#ifdef CB2_NATIVE
                {
                    unsigned cb2_input2 = (unsigned)(screen_out);
                    psx_cb2_cop2_swc2(14, cb2_input2 + 0);
                    transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
                }
#else
                __asm__ volatile ("swc2 $14, 0(%0)"
                                  : "=r" (transfer), "=r" (screen_out)
                                  : "0" (screen_out), "1" (screen_out) : "memory");
#endif
            }
            if (state->column == 0) {
                state->first = screen[0];
            } else {
                if (state->previous != INVALID_SXY && state->current != INVALID_SXY &&
                    screen[state->column - 1] != INVALID_SXY &&
                    screen[state->column] != INVALID_SXY) {
                    state->next += sizeof(POLY_FT4);
                    GAME_LOAD(state->textured)->r0 = GAME_LOAD(state->textured)->g0 = GAME_LOAD(state->textured)->b0 = 128;
                    GAME_LOAD(state->textured)->tpage =
                        ((((texture_x[state->column - 1] >> 1) + 640) & 0x3C0) >> 6) | 128;
                    GAME_LOAD(state->textured)->u0 = GAME_LOAD(state->textured)->u2 = texture_u[state->column - 1];
                    GAME_LOAD(state->textured)->v0 = GAME_LOAD(state->textured)->v1 = state->v_start;
                    GAME_LOAD(state->textured)->u1 = GAME_LOAD(state->textured)->u3 =
                        texture_u[state->column - 1]
                        + texture_x[state->column] - texture_x[state->column - 1];
                    GAME_LOAD(state->textured)->v2 = GAME_LOAD(state->textured)->v3 = state->v_end;
                    *(GameLong *)&GAME_LOAD(state->textured)->x0 = screen[state->column - 1];
                    *(GameLong *)&GAME_LOAD(state->textured)->x1 = screen[state->column];
                    *(GameLong *)&GAME_LOAD(state->textured)->x2 = state->previous;
                    *(GameLong *)&GAME_LOAD(state->textured)->x3 = state->current;
                    ((GsOT_TAG *)GAME_LOAD(state->textured))->p = GAME_LOAD(state->tag)->p;
                    GAME_LOAD(state->tag)->p = (GameULong)GAME_LOAD(state->textured);
                }
                screen[state->column - 1] = state->previous;
            }
            state->previous = state->current;
            state->vertex++;
            state->column++;
        } while (state->column < COLUMNS);
        if (screen[COLUMNS - 1] != INVALID_SXY && state->first != INVALID_SXY &&
            state->previous != INVALID_SXY && screen[0] != INVALID_SXY) {
            POLY_FT4 *packet = (POLY_FT4 *)GAME_LOAD(state->next);
            state->next += sizeof(POLY_FT4);
            state->textured = packet;
            ((GsOT_TAG *)GAME_LOAD(state->textured))->num = 9;
            GAME_LOAD(state->textured)->code = 0x2C;
            GAME_LOAD(state->textured)->r0 = GAME_LOAD(state->textured)->g0 = GAME_LOAD(state->textured)->b0 = 128;
            GAME_LOAD(state->textured)->tpage =
                ((((texture_x[COLUMNS - 1] >> 1) + 640) & 0x3C0) >> 6) | 128;
            GAME_LOAD(state->textured)->clut = 0x7FF0;
            GAME_LOAD(state->textured)->u0 = GAME_LOAD(state->textured)->u2 = texture_u[COLUMNS - 1];
            GAME_LOAD(state->textured)->v0 = GAME_LOAD(state->textured)->v1 = state->v_start;
            GAME_LOAD(state->textured)->u1 = GAME_LOAD(state->textured)->u3 =
                texture_u[COLUMNS - 1] + (0xFF - (unsigned char)texture_x[COLUMNS - 1]);
            GAME_LOAD(state->textured)->v2 = GAME_LOAD(state->textured)->v3 = state->v_end;
            *(GameLong *)&GAME_LOAD(state->textured)->x0 = screen[COLUMNS - 1];
            *(GameLong *)&GAME_LOAD(state->textured)->x1 = state->first;
            *(GameLong *)&GAME_LOAD(state->textured)->x2 = state->previous;
            *(GameLong *)&GAME_LOAD(state->textured)->x3 = screen[0];
            ((GsOT_TAG *)GAME_LOAD(state->textured))->p = GAME_LOAD(state->tag)->p;
            GAME_LOAD(state->tag)->p = (GameULong)GAME_LOAD(state->textured);
        }
        screen[COLUMNS - 1] = state->previous;
        state->v_start = state->v_end;
        state->row++;
    } while (state->row < 7);

    GAME_GLOBAL(gPacketCursor) = GAME_LOAD(state->next);
    if (projection > 0) {
        PSYQ(GsSetProjection)(projection);
    }
    PSYQ(PopMatrix)();
}

// FUNCTION: ENDING.BIN:0x80060F44
void EndingFreeSkyRings(void)
{
    GAME_FRAME(0x80060F44, 0)
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gEndingSkyVertices)));
}

// FUNCTION: ENDING.BIN:0x80060F6C
EndingCoordinateEntry *EndingFindCoordinateEntry(EndingCoordinateTable *ending_coordinate_table, int coordinate_id)
{
    GAME_FRAME(0x80060F6C, 0)
    EndingCoordinateEntry *ending_coordinate_entry;
    int coordinate_index;

    ending_coordinate_entry = GAME_LOAD(ending_coordinate_table->entries);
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
    GAME_FRAME(0x80060FC4, 0)
    EndingCoordinateEntry *ending_coordinate_entry;
    int coordinate_index;

    ending_coordinate_entry = GAME_LOAD(ending_coordinate_table->entries);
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
            PSYQ(GsInitCoordinate2)(0, GAME_LOAD(ending_coordinate_entry->coordinate));
        }
        return ending_coordinate_entry;
    }
    if (coordinate_index < ending_coordinate_table->capacity) {
        ending_coordinate_entry = &GAME_LOAD(ending_coordinate_table->entries)[ending_coordinate_table->count];
        ending_coordinate_table->count++;
        ending_coordinate_entry->flags = 0;
        ending_coordinate_entry->unknown_08 = 0;
        ending_coordinate_entry->id = coordinate_id;
        PSYQ(GsInitCoordinate2)(0, GAME_LOAD(ending_coordinate_entry->coordinate));
    } else {
        ending_coordinate_entry = 0;
    }
    return ending_coordinate_entry;
}

// FUNCTION: ENDING.BIN:0x800610B4
EndingCoordinateEntry *EndingRemoveCoordinateEntry(EndingCoordinateTable *ending_coordinate_table, int coordinate_id)
{
    GAME_FRAME(0x800610B4, 0)
    EndingCoordinateEntry *ending_coordinate_entry;
    int coordinate_index;

    ending_coordinate_entry = GAME_LOAD(ending_coordinate_table->entries);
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
GameULong *EndingFindModelById(GameULong *model, int *ids, int id)
{
    GAME_FRAME(0x80061154, 0)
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
    GAME_FRAME(0x8006119C, 0)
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
    GAME_FRAME(0x80061204, 0)
    if (first_light != 0) {
        GAME_GLOBAL(gEndingSceneLights)[0] = *first_light;
    }
    if (second_light != 0) {
        GAME_GLOBAL(gEndingSceneLights)[1] = *second_light;
    }
    if (third_light != 0) {
        GAME_GLOBAL(gEndingSceneLights)[2] = *third_light;
    }
}

// FUNCTION: ENDING.BIN:0x800612AC
EndingAnimationFrame *EndingApplyAnimationFrame(unsigned int frame_index, EndingAnimationFrame *frame,
                                void *animation_state, const GameULong *coordinate_indices,
                                GameULong *pmd, int animation_mode)
{
    GAME_FRAME(0x800612AC, 0)
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = EndingExecuteAnimationCommand(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: ENDING.BIN:0x80061958
void EndingPlaySelectedMovie(int movie_index)
{
    GAME_FRAME(0x80061958, 2)
    EndingFileChoices files;
    GAME_LOCAL(files, 0)
    EndingFileChoices counts;
    GAME_LOCAL(counts, 1)

    GAME_VAR(files) = GAME_GLOBAL(gEndingMovieFileIndices);
    GAME_VAR(counts) = GAME_GLOBAL(gEndingMovieFrameCounts);
    EndingPlayMovieStream(&GAME_GLOBAL(gDiscFileRecords)[GAME_VAR(files).values[movie_index]], GAME_VAR(counts).values[movie_index]);
}

// FUNCTION: ENDING.BIN:0x800619D8
int EndingPlayMovieStream(DiscFileRecord *file, int count)
{
    GAME_FRAME(0x800619D8, 3)
    void *allocation;
    CdlATV volume[2];
    GAME_LOCAL(volume, 0)
    DISPENV display;
    GAME_LOCAL(display, 1)
    RECT clear;
    GAME_LOCAL(clear, 2)

    GAME_GLOBAL(gEndingMovieHeight) = 0;
    GAME_GLOBAL(gEndingMovieWidth) = 0;
    GAME_GLOBAL(gEndingMovieFrameCount) = count;
    GAME_GLOBAL(gEndingMovieFramesRemaining) = count;
    PSYQ(SetDispMask)(0);
    SetAudioMix(-1, -1, -1);
    EndingAllocateMovieBuffers(&GAME_GLOBAL(gEndingMovieState));
    allocation = EndingInitializeMovieStream(file, EndingHandleMovieSlice);
    PSYQ(DecDCTvlcBuild)(GAME_GLOBAL(gEndingMovieVlcTable));
    while (EndingDecodeMovieFrame(&GAME_GLOBAL(gEndingMovieState)) == -1) {
        EndingStartMovieRead(file);
    }
    if (GAME_GLOBAL(gEndingMovieFramesRemaining) > 0) {
        do {
            PSYQ(DecDCTin)(GAME_LOAD(GAME_GLOBAL(gEndingMovieState).input[GAME_GLOBAL(gEndingMovieState).input_index]), 3);
            PSYQ(DecDCTout)(GAME_LOAD(GAME_GLOBAL(gEndingMovieState).output[GAME_GLOBAL(gEndingMovieState).output_index]),
                      GAME_GLOBAL(gEndingMovieState).slice.w * GAME_GLOBAL(gEndingMovieState).slice.h / 2);
            while (EndingDecodeMovieFrame(&GAME_GLOBAL(gEndingMovieState)) == -1) {
                EndingStartMovieRead(file);
            }
            EndingWaitForMovieFrame(&GAME_GLOBAL(gEndingMovieState));
            if (GAME_GLOBAL(gEndingMovieFramesRemaining) < 16) {
                GAME_VAR(volume)[0].val0 = GAME_VAR(volume)[0].val2 =
                    (short)GAME_GLOBAL(gCardAudioSettings).cd_volume / 2 * GAME_GLOBAL(gEndingMovieFramesRemaining) / 16;
                GAME_VAR(volume)[0].val1 = GAME_VAR(volume)[0].val3 = 0;
                PSYQ(CdMix)(GAME_VAR(volume));
            }
            PSYQ(SetDefDispEnv)(&GAME_VAR(display),
                          GAME_GLOBAL(gEndingMovieState).display[!GAME_GLOBAL(gEndingMovieState).display_index].x,
                          GAME_GLOBAL(gEndingMovieState).display[!GAME_GLOBAL(gEndingMovieState).display_index].y,
                          320, 240);
            GAME_VAR(display).screen.h = 239;
            GAME_VAR(display).screen.x = 0;
            GAME_VAR(display).screen.y = 0;
            GAME_VAR(display).screen.w = 0;
            GAME_VAR(display).isrgb24 = 1;
            PSYQ(VSync)(0);
            PSYQ(PutDispEnv)(&GAME_VAR(display));
            PSYQ(SetDispMask)(1);
            if (ReadController(0, 0) & 0x800) {
                break;
            }
        } while (GAME_GLOBAL(gEndingMovieFramesRemaining) > 0);
    }
    PSYQ(ResetGraph)(1);
    PSYQ(StSetMask)(1, 0, 0);
    PSYQ(DecDCToutCallback)(0);
    PSYQ(StUnSetRing)();
    GAME_VAR(volume)[0].val0 = GAME_VAR(volume)[0].val2 = 0;
    GAME_VAR(volume)[0].val1 = GAME_VAR(volume)[0].val3 = 0;
    PSYQ(CdMix)(GAME_VAR(volume));
    PSYQ(CdDataCallback)(0);
    PSYQ(CdReadyCallback)(0);
    PSYQ(CdControlB)(9, 0, 0);
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gEndingMovieState).input[0]));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gEndingMovieState).input[1]));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gEndingMovieState).output[0]));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gEndingMovieState).output[1]));
    FreeHeapBlock(allocation);
    GAME_VAR(clear).w = 480;
    GAME_VAR(clear).x = 0;
    GAME_VAR(clear).y = 0;
    GAME_VAR(clear).h = 512;
    PSYQ(ClearImage)(&GAME_VAR(clear), 0, 0, 0);
    PSYQ(DrawSync)(0);
    PSYQ(CdControlB)(9, 0, 0);
    return 0;
}

// FUNCTION: ENDING.BIN:0x80061D50
void EndingAllocateMovieBuffers(EndingMovieState *ending_movie_state)
{
    GAME_FRAME(0x80061D50, 0)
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
GameULong *EndingInitializeMovieStream(DiscFileRecord *file, void (*callback)(void))
{
    GAME_FRAME(0x80061DF4, 1)
    GameULong *ring;
    RECT clear;
    GAME_LOCAL(clear, 0)

    GAME_VAR(clear).w = 480;
    GAME_VAR(clear).x = 0;
    GAME_VAR(clear).y = 0;
    GAME_VAR(clear).h = 512;
    PSYQ(ClearImage)(&GAME_VAR(clear), 32, 32, 255);
    PSYQ(DrawSync)(0);
    ring = AllocateFromHeapStart(0x18000);
    PSYQ(DecDCTReset)(0);
    PSYQ(DecDCToutCallback)(callback);
    PSYQ(StSetRing)(ring, 48);
    PSYQ(StSetStream)(1, 1, 0xFFFFFFFF, 0, 0);
    EndingStartMovieRead(file);
    return ring;
}

// FUNCTION: ENDING.BIN:0x80061EB0
void EndingStartMovieRead(DiscFileRecord *file)
{
    GAME_FRAME(0x80061EB0, 1)
    unsigned char cd_mode_bytes[8];
    GAME_LOCAL(cd_mode_bytes, 0)
    int read_mode = 0x1E0;

    GAME_VAR(cd_mode_bytes)[0] = 0x80;
    do {
        while (PSYQ(CdControl)(2, (unsigned char *)&file->pos, 0) == 0) {
        }
        while (PSYQ(CdControl)(14, GAME_VAR(cd_mode_bytes), 0) == 0) {
        }
        PSYQ(VSync)(3);
    } while (PSYQ(CdRead2)(read_mode) == 0);
}

// FUNCTION: ENDING.BIN:0x80061F30
void EndingHandleMovieSlice(void)
{
    GAME_FRAME(0x80061F30, 1)
    RECT slice;
    GAME_LOCAL(slice, 0)
    int output_index;

    if (GAME_GLOBAL(gMovieCdInterruptPending)) {
        PSYQ(StCdInterrupt)();
        GAME_GLOBAL(gMovieCdInterruptPending) = 0;
    }

    output_index = GAME_GLOBAL(gEndingMovieState).output_index;
    GAME_VAR(slice) = GAME_GLOBAL(gEndingMovieState).slice;
    GAME_GLOBAL(gEndingMovieState).output_index = !GAME_GLOBAL(gEndingMovieState).output_index;
    GAME_GLOBAL(gEndingMovieState).slice.x += GAME_GLOBAL(gEndingMovieState).slice.w;
    if (GAME_GLOBAL(gEndingMovieState).slice.x < GAME_GLOBAL(gEndingMovieState).display[GAME_GLOBAL(gEndingMovieState).display_index].x +
                             GAME_GLOBAL(gEndingMovieState).display[GAME_GLOBAL(gEndingMovieState).display_index].w) {
        PSYQ(DecDCTout)(GAME_LOAD(GAME_GLOBAL(gEndingMovieState).output[GAME_GLOBAL(gEndingMovieState).output_index]),
                  GAME_GLOBAL(gEndingMovieState).slice.w * GAME_GLOBAL(gEndingMovieState).slice.h / 2);
    } else {
        GAME_GLOBAL(gEndingMovieState).complete = 1;
        GAME_GLOBAL(gEndingMovieState).display_index = !GAME_GLOBAL(gEndingMovieState).display_index;
        GAME_GLOBAL(gEndingMovieState).slice.x = GAME_GLOBAL(gEndingMovieState).display[GAME_GLOBAL(gEndingMovieState).display_index].x;
        GAME_GLOBAL(gEndingMovieState).slice.y = GAME_GLOBAL(gEndingMovieState).display[GAME_GLOBAL(gEndingMovieState).display_index].y;
    }
    PSYQ(LoadImage)(&GAME_VAR(slice), GAME_LOAD(GAME_GLOBAL(gEndingMovieState).output[output_index]));
}

// FUNCTION: ENDING.BIN:0x800620A4
int EndingDecodeMovieFrame(EndingMovieState *ending_movie_state)
{
    GAME_FRAME(0x800620A4, 0)
    GameULong *bitstream;
    int retries = 2000;

    for (; retries != 0; retries--) {
        bitstream = EndingReadMovieBitstream(ending_movie_state);
        if (bitstream != 0) {
            ending_movie_state->input_index = !ending_movie_state->input_index;
            PSYQ(DecDCTvlc2)(bitstream, GAME_LOAD(ending_movie_state->input[ending_movie_state->input_index]), GAME_GLOBAL(gEndingMovieVlcTable));
            PSYQ(StFreeRing)(bitstream);
            return 0;
        }
    }
    return -1;
}

// FUNCTION: ENDING.BIN:0x80062134
GameULong *EndingReadMovieBitstream(EndingMovieState *ending_movie_state)
{
    GAME_FRAME(0x80062134, 3)
    GameULong * GAME_PTR bitstream;
    GAME_LOCAL(bitstream, 0)
    EndingMovieFrameHeader * GAME_PTR ending_movie_frame_header;
    GAME_LOCAL(ending_movie_frame_header, 1)
    GameULong status;
    int retries = 2000;

    do {
        status = PSYQ(StGetNext)(&GAME_VAR(bitstream), (GameULong * GAME_PTR *)&GAME_VAR(ending_movie_frame_header));
        retries--;
        if (status == 0) {
            goto ready;
        }
    } while (retries != 0);
    return 0;

ready:
    GAME_GLOBAL(gEndingMovieFramesRemaining) = GAME_GLOBAL(gEndingMovieFrameCount) - GAME_LOAD(GAME_VAR(ending_movie_frame_header))->frame;
    if (GAME_GLOBAL(gEndingMovieWidth) != GAME_LOAD(GAME_VAR(ending_movie_frame_header))->width || GAME_GLOBAL(gEndingMovieHeight) != GAME_LOAD(GAME_VAR(ending_movie_frame_header))->height) {
        RECT clear;
        GAME_LOCAL(clear, 2)

        GAME_VAR(clear).w = 480;
        GAME_VAR(clear).x = 0;
        GAME_VAR(clear).y = 0;
        GAME_VAR(clear).h = 512;
        PSYQ(ClearImage)(&GAME_VAR(clear), 0, 0, 0);
        GAME_GLOBAL(gEndingMovieWidth) = GAME_LOAD(GAME_VAR(ending_movie_frame_header))->width;
        GAME_GLOBAL(gEndingMovieHeight) = GAME_LOAD(GAME_VAR(ending_movie_frame_header))->height;
    }
    ending_movie_state->display[0].w = ending_movie_state->display[1].w = (unsigned int)GAME_LOAD(GAME_VAR(ending_movie_frame_header))->width * 3 >> 1;
    ending_movie_state->display[0].h = ending_movie_state->display[1].h = GAME_LOAD(GAME_VAR(ending_movie_frame_header))->height;
    ending_movie_state->slice.h = GAME_LOAD(GAME_VAR(ending_movie_frame_header))->height;
    return GAME_LOAD(GAME_VAR(bitstream));
}

// FUNCTION: ENDING.BIN:0x8006225C
void EndingWaitForMovieFrame(EndingMovieState *ending_movie_state)
{
    GAME_FRAME(0x8006225C, 0)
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
#ifndef CB2_NATIVE
void DecDCTReset(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x8006230C
// PSYQ: DecDCTGetEnv
#ifndef CB2_NATIVE
DECDCTENV * DecDCTGetEnv(DECDCTENV * env)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x80062398
// PSYQ: DecDCTPutEnv
#ifndef CB2_NATIVE
DECDCTENV * DecDCTPutEnv(DECDCTENV * env)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x80062434
// PSYQ: DecDCTBufSize
#ifndef CB2_NATIVE
int DecDCTBufSize(u_long * bs)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x80062440
// PSYQ: DecDCTin
#ifndef CB2_NATIVE
void DecDCTin(u_long * buf, int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x800624BC
// PSYQ: DecDCTout
#ifndef CB2_NATIVE
void DecDCTout(u_long * buf, int size)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x800624DC
// PSYQ: DecDCTinSync
#ifndef CB2_NATIVE
int DecDCTinSync(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x80062518
// PSYQ: DecDCToutSync
#ifndef CB2_NATIVE
int DecDCToutSync(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x80062554
// PSYQ: DecDCTinCallback
#ifndef CB2_NATIVE
int DecDCTinCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x80062578
// PSYQ: DecDCToutCallback
#ifndef CB2_NATIVE
int DecDCToutCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x80062A38
// PSYQ: DecDCTvlcSize2
#ifndef CB2_NATIVE
int DecDCTvlcSize2(int size)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x80062A68
// PSYQ: DecDCTvlc2
#ifndef CB2_NATIVE
int DecDCTvlc2(u_long * bs, u_long * buf, DECDCTTAB table)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x80062DC8
// PSYQ: DecDCTvlcBuild
#ifndef CB2_NATIVE
void DecDCTvlcBuild(u_short * table)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x8006259C
// PSYQ: MDEC_reset
#ifndef CB2_NATIVE
void MDEC_reset(int option)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x80062698
// PSYQ: MDEC_in
#ifndef CB2_NATIVE
void MDEC_in(int *address, unsigned int size)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x8006272C
// PSYQ: MDEC_out
#ifndef CB2_NATIVE
void MDEC_out(int address, unsigned int size)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x800627BC
// PSYQ: MDEC_in_sync
#ifndef CB2_NATIVE
int MDEC_in_sync(void)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x80062854
// PSYQ: MDEC_out_sync
#ifndef CB2_NATIVE
int MDEC_out_sync(void)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x800628EC
// PSYQ: MDEC_status
#ifndef CB2_NATIVE
u_long MDEC_status(void)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x80062904
// PSYQ: timeout
#ifndef CB2_NATIVE
int timeout(const char *operation)
{
    UNIMPL();
}
#endif

// FUNCTION: ENDING.BIN:0x8005B644
void EndingSelectRiderTextureVariant(void)
{
    GAME_FRAME(0x8005B644, 3)
    EndingImageColumns columns;
    GAME_LOCAL(columns, 0)
    u_long pixels[1536];
    GAME_LOCAL(pixels, 1)
    RECT rect;
    GAME_LOCAL(rect, 2)
    short i;
    unsigned short count;
    short selection;

    GAME_VAR(columns) = GAME_GLOBAL(gEndingImageColumns);
    i = 0;
    count = (&GAME_GLOBAL(gGameState).players[0].variant)[0];
    selection = GAME_GLOBAL(gGameState).players[0].rider;
    GAME_VAR(rect).x = GAME_VAR(columns).x[selection];
    GAME_VAR(rect).w = 48;
    GAME_VAR(rect).h = 32;
    if ((short)count > 0) {
        do {
            GAME_VAR(rect).y = 160;
            PSYQ(StoreImage)(&GAME_VAR(rect), GAME_VAR(pixels));
            GAME_VAR(rect).y = 192;
            PSYQ(MoveImage)(&GAME_VAR(rect), GAME_VAR(columns).x[selection], 160);
            GAME_VAR(rect).y = 224;
            PSYQ(MoveImage)(&GAME_VAR(rect), GAME_VAR(columns).x[selection], 192);
            GAME_VAR(rect).y = 224;
            PSYQ(LoadImage)(&GAME_VAR(rect), GAME_VAR(pixels));
            i++;
        } while (i < (short)count);
    }
    PSYQ(DrawSync)(0);
}

// FUNCTION: ENDING.BIN:0x8005B780
void EndingRunEndingResultsScene(void *work, void *model_data, void *objects)
{
    GAME_FRAME(0x8005B780, 8)
    GsOT *ot = work;
    EndingModelPart *model = model_data;
    EndingAnimatedModel *actors = objects;
    short advance[4];
    GAME_LOCAL(advance, 0)
    GsRVIEW2 view;
    GAME_LOCAL(view, 1)
    VECTOR camera;
    EndingPositions initial;
    GAME_LOCAL(initial, 2)
    EndingPositions positions;
    GAME_LOCAL(positions, 3)
    DR_AREA crop[2];
    GAME_LOCAL(crop, 4)
    DR_AREA full[2];
    GAME_LOCAL(full, 5)
    RECT rect;
    GAME_LOCAL(rect, 6)
    unsigned char cd_result[8];
    GAME_LOCAL(cd_result, 7)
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
    GAME_VAR(initial) = GAME_GLOBAL(gEndingInitialActorPositions);
    GAME_VAR(positions) = GAME_GLOBAL(gEndingResultActorPositions);

    /* Use a cropped draw area for the scrolling results on both buffers. */
    GAME_VAR(rect).x = 0;
    GAME_VAR(rect).y = 328;
    GAME_VAR(rect).w = 320;
    GAME_VAR(rect).h = 136;
    PSYQ(SetDrawArea)(&GAME_VAR(crop)[0], &GAME_VAR(rect));
    GAME_VAR(rect).x = 0;
    GAME_VAR(rect).y = 72;
    GAME_VAR(rect).w = 320;
    GAME_VAR(rect).h = 136;
    PSYQ(SetDrawArea)(&GAME_VAR(crop)[1], &GAME_VAR(rect));
    GAME_VAR(rect).x = 0;
    GAME_VAR(rect).y = 256;
    GAME_VAR(rect).w = 320;
    GAME_VAR(rect).h = 240;
    PSYQ(SetDrawArea)(&GAME_VAR(full)[0], &GAME_VAR(rect));
    GAME_VAR(rect).x = 0;
    GAME_VAR(rect).y = 0;
    GAME_VAR(rect).w = 320;
    GAME_VAR(rect).h = 240;
    PSYQ(SetDrawArea)(&GAME_VAR(full)[1], &GAME_VAR(rect));

    EndingCreateSkyRings(42, 89, 176, 0, 0);
    i = 0;
    do {
        actors[i].translation.vx = GAME_VAR(initial).entries[i].vx;
        actors[i].translation.vy = GAME_VAR(initial).entries[i].vy;
        actors[i].translation.vz = GAME_VAR(initial).entries[i].vz;
        actors[i].rotation.vx = 0;
        actors[i].rotation.vy = 2048;
        actors[i].rotation.vz = 0;
        GAME_VAR(advance)[i] = 0;
        i++;
    } while (i < 3);

    selection = &GAME_GLOBAL(gGameState).unknown_58;
    view_ptr = &GAME_VAR(view);
    view_ptr->vpx = 0;
    view_ptr->vpy = 0;
    view_ptr->vpz = 0;
    view_ptr->vrx = model[1].translation.vy + GAME_VAR(positions).entries[*selection].vx;
    view_ptr->vry = model[1].translation.vy + GAME_VAR(positions).entries[*selection].vy - 400;
    view_ptr->vrz = model[1].translation.vy + GAME_VAR(positions).entries[*selection].vz;
    view_ptr->rz = 0;
    view_ptr->super = 0;
    PSYQ(GsSetRefView2)(view_ptr);

    /* Fade in and move the camera toward the actors. */
    frame = 0;
    volume = 0;
    SeekCdAudioTrack(19);
    PSYQ(CdSync)(0, GAME_VAR(cd_result));
    camera.vx = GAME_VAR(positions).entries[*selection].vx - 7168;
    camera.vy = GAME_VAR(positions).entries[*selection].vy - 896;
    camera.vz = GAME_VAR(positions).entries[*selection].vz - 3072;
    PlayPitchedSample(1486, 0x100000, 0, 0);
    while (1) {
        if (skipped) {
            break;
        }
        GAME_VAR(view).vpx = camera.vx;
        GAME_VAR(view).vpy = camera.vy;
        GAME_VAR(view).vpz = camera.vz;
        PSYQ(GsSetRefView2L)(&GAME_VAR(view));
        buffer = PSYQ(GsGetActiveBuff)();
        draw_scene(ot, model, actors);
        i = 0;
        do {
            GAME_GLOBAL(gEndingModelLights)[i].r = 160;
            GAME_GLOBAL(gEndingModelLights)[i].g = 160;
            GAME_GLOBAL(gEndingModelLights)[i].b = 160;
            i++;
        } while (i < 3);
        EndingSetSceneLighting(GAME_GLOBAL(gEndingModelLights), 2);
        i = 0;
        do {
            EndingDrawAnimatedModel(&ot[buffer], &actors[i], GAME_VAR(advance)[i]);
            i++;
        } while (i < 3);
        if (frame < 64) {
            GAME_GLOBAL(gPacketCursor) = EndingDrawEndingFade(&ot[buffer], GAME_LOAD(GAME_GLOBAL(gPacketCursor)), (short)(255 - frame * 4), 1);
        } else if (frame == 64) {
            GAME_GLOBAL(gPacketCursor) = EndingDrawEndingFade(&ot[buffer], GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 0, 1);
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
        if (GAME_GLOBAL(gEndingFirstPressedButtons) & 0x800) {
            skipped = 1;
        }
    }

    /* Pause each animation as it reaches phase 2. */
    if (!skipped) {
        camera.vx = GAME_VAR(positions).entries[GAME_GLOBAL(gGameState).unknown_58].vx + 320;
        camera.vy = GAME_VAR(positions).entries[GAME_GLOBAL(gGameState).unknown_58].vy + 640;
        camera.vz = GAME_VAR(positions).entries[GAME_GLOBAL(gGameState).unknown_58].vz - 1280;
    }
    frame = 0;
    GAME_VAR(advance)[0] = 1;
    GAME_VAR(advance)[1] = 1;
    GAME_VAR(advance)[2] = 1;
    while (1) {
        if (skipped) {
            break;
        }
        GAME_VAR(view).vpx = camera.vx;
        GAME_VAR(view).vpy = camera.vy;
        GAME_VAR(view).vpz = camera.vz;
        PSYQ(GsSetRefView2L)(&GAME_VAR(view));
        buffer = PSYQ(GsGetActiveBuff)();
        draw_scene(ot, model, actors);
        i = 0;
        do {
            GAME_GLOBAL(gEndingModelLights)[i].r = 160;
            GAME_GLOBAL(gEndingModelLights)[i].g = 160;
            GAME_GLOBAL(gEndingModelLights)[i].b = 160;
            i++;
        } while (i < 3);
        EndingSetSceneLighting(GAME_GLOBAL(gEndingModelLights), 2);
        i = 0;
        do {
            if ((short)EndingDrawAnimatedModel(&ot[buffer], &actors[i], GAME_VAR(advance)[i]) == 2) {
                GAME_VAR(advance)[i] = 0;
            }
            i++;
        } while (i < 3);
        EndingPresentEndingFrame(ot, 1);

        frame++;
        if (frame == 50) {
            PlaySampleOnVoices(0x10000, GAME_GLOBAL(gGameState).unknown_58 + 4);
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
        if (GAME_GLOBAL(gEndingFirstPressedButtons) & 0x800) {
            skipped = 1;
        }
    }

    /* Move the actors to their final positions and render the transition. */
    if (!skipped) {
        camera.vx = GAME_VAR(positions).entries[GAME_GLOBAL(gGameState).unknown_58].vx - 2048;
        camera.vy = GAME_VAR(positions).entries[GAME_GLOBAL(gGameState).unknown_58].vy - 192;
        camera.vz = GAME_VAR(positions).entries[GAME_GLOBAL(gGameState).unknown_58].vz - 1920;
        GAME_VAR(view).vpx = camera.vx;
        GAME_VAR(view).vpy = camera.vy;
        GAME_VAR(view).vpz = camera.vz;
        PSYQ(GsSetRefView2L)(&GAME_VAR(view));
        draw_scene(ot, model, actors);
        i = 0;
        do {
            actors[i].translation.vx = GAME_VAR(positions).entries[i].vx;
            actors[i].translation.vy = GAME_VAR(positions).entries[i].vy;
            actors[i].translation.vz = GAME_VAR(positions).entries[i].vz;
            GAME_VAR(advance)[i] = 1;
            GAME_GLOBAL(gEndingModelLights)[i].r = 160;
            GAME_GLOBAL(gEndingModelLights)[i].g = 160;
            GAME_GLOBAL(gEndingModelLights)[i].b = 160;
            i++;
        } while (i < 3);
        EndingSetSceneLighting(GAME_GLOBAL(gEndingModelLights), 2);
        i = 0;
        do {
            EndingDrawAnimatedModel(&ot[buffer], &actors[i], GAME_VAR(advance)[i]);
            i++;
        } while (i < 3);
        EndingPresentEndingFrame(ot, 1);
    }

    frame = 0;
    GAME_VAR(advance)[0] = 0;
    GAME_VAR(advance)[1] = 0;
    GAME_VAR(advance)[2] = 0;
    while (1) {
        if (skipped) {
            break;
        }
        GAME_VAR(view).vpx = camera.vx;
        GAME_VAR(view).vpy = camera.vy;
        GAME_VAR(view).vpz = camera.vz;
        PSYQ(GsSetRefView2L)(&GAME_VAR(view));
        buffer = PSYQ(GsGetActiveBuff)();
        draw_scene(ot, model, actors);
        i = 0;
        do {
            GAME_GLOBAL(gEndingModelLights)[i].r = 160;
            GAME_GLOBAL(gEndingModelLights)[i].g = 160;
            GAME_GLOBAL(gEndingModelLights)[i].b = 160;
            i++;
        } while (i < 3);
        EndingSetSceneLighting(GAME_GLOBAL(gEndingModelLights), 2);
        i = 0;
        do {
            EndingDrawAnimatedModel(&ot[buffer], &actors[i], GAME_VAR(advance)[i]);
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
            camera.vx = GAME_VAR(positions).entries[GAME_GLOBAL(gGameState).unknown_58].vx + 2048;
            camera.vy = GAME_VAR(positions).entries[GAME_GLOBAL(gGameState).unknown_58].vy - 1536;
            camera.vz = GAME_VAR(positions).entries[GAME_GLOBAL(gGameState).unknown_58].vz - 1920;
        } else if (frame == 10) {
            camera.vx = GAME_VAR(positions).entries[GAME_GLOBAL(gGameState).unknown_58].vx;
            camera.vy = GAME_VAR(positions).entries[GAME_GLOBAL(gGameState).unknown_58].vy - 768;
            camera.vz = GAME_VAR(positions).entries[GAME_GLOBAL(gGameState).unknown_58].vz - 5120;
        } else if (frame == 15) {
            PlaySampleOnVoices(0x10000, GAME_GLOBAL(gGameState).players[0].rider);
        } else if (frame == 25) {
            GAME_VAR(advance)[0] = 1;
            GAME_VAR(advance)[1] = 1;
            GAME_VAR(advance)[2] = 1;
        } else if (frame > 40) {
            break;
        }
        if (GAME_GLOBAL(gEndingFirstPressedButtons) & 0x800) {
            skipped = 1;
        }
    }

    /* Scroll the results and fade out. */
    frame = 0;
    if (!skipped) {
        PlayPitchedSample(1486, 0x100000, 1, 64);
        PlaySampleOnVoices(0x10000, GAME_GLOBAL(gGameState).players[0].rider + 7);
    }
    do {
        if (skipped) {
            goto cleanup;
        }
        GAME_VAR(view).vpx = camera.vx;
        GAME_VAR(view).vpy = camera.vy;
        GAME_VAR(view).vpz = camera.vz;
        PSYQ(GsSetRefView2L)(&GAME_VAR(view));
        buffer = PSYQ(GsGetActiveBuff)();
        if (frame > 860) {
            GAME_GLOBAL(gPacketCursor) = EndingDrawEndingFade(&ot[buffer], GAME_LOAD(GAME_GLOBAL(gPacketCursor)), (short)((frame - 860) * 5), 2);
        }

        GAME_GLOBAL(gPacketCursor) = EndingDrawEndingSprites(&ot[buffer], GAME_LOAD(GAME_GLOBAL(gPacketCursor)));
        ((PrimitiveTag *)&GAME_VAR(full)[buffer])->address = GAME_LOAD(ot[buffer].org)[3].p;
        GAME_LOAD(ot[buffer].org)[3].p = (unsigned int)&GAME_VAR(full)[buffer];

        y = scroll / 100 + 208;
        GAME_GLOBAL(gPacketCursor) = EndingDrawEndingResults(&ot[buffer], GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 0, (short)y);
        ((PrimitiveTag *)&GAME_VAR(crop)[buffer])->address = GAME_LOAD(ot[buffer].org)[3].p;
        GAME_LOAD(ot[buffer].org)[3].p = (unsigned int)&GAME_VAR(crop)[buffer];
        if (y >= -456) {
            scroll -= 83;
        }

        draw_scene(ot, model, actors);
        i = 0;
        do {
            GAME_GLOBAL(gEndingModelLights)[i].r = 160;
            GAME_GLOBAL(gEndingModelLights)[i].g = 160;
            GAME_GLOBAL(gEndingModelLights)[i].b = 160;
            i++;
        } while (i < 3);
        EndingSetSceneLighting(GAME_GLOBAL(gEndingModelLights), 2);
        i = 0;
        do {
            EndingDrawAnimatedModel(&ot[buffer], &actors[i], GAME_VAR(advance)[i]);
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
            GAME_VAR(view).vry -= 4;
            GAME_VAR(view).vry -= (frame - 400) / 10;
        }
        frame++;
        if (GAME_GLOBAL(gEndingFirstPressedButtons) & 0x800) {
            skipped = 1;
        }
        if (GAME_GLOBAL(gEndingFirstButtons) & 0x100) {
            if (GAME_GLOBAL(gEndingFirstButtons) & 0x800) {
                break;
            }
        }
    } while (1);
    PSYQ(DrawSync)(0);

cleanup:
    StopCdAudio();
    SetVoiceVolume(0x100000, 0);
    PSYQ(DrawSync)(0);
}

// FUNCTION: ENDING.BIN:0x8005CCA8
void EndingInitializeAnimatedModel(void *work, void *file_data)
{
    GAME_FRAME(0x8005CCA8, 0)
    EndingAnimatedModel *actor = work;
    GameULong *file = file_data;
    GameULong *cursor;
    EndingAnimationFrame *frame;
    EndingCoordinateTable *table;
    GsCOORDINATE2 *coordinates;
    short i;

    GAME_GLOBAL(gEndingModelLights)[0].vx = 0;
    GAME_GLOBAL(gEndingModelLights)[0].vy = 1;
    GAME_GLOBAL(gEndingModelLights)[0].vz = 1;
    GAME_GLOBAL(gEndingModelLights)[1].vx = 1;
    GAME_GLOBAL(gEndingModelLights)[1].vy = 1;
    GAME_GLOBAL(gEndingModelLights)[1].vz = 1;
    GAME_GLOBAL(gEndingModelLights)[2].vx = -1;
    GAME_GLOBAL(gEndingModelLights)[2].vy = 1;
    GAME_GLOBAL(gEndingModelLights)[2].vz = 1;

    cursor = file + file[1];
    cursor++;
    actor->model = cursor;
    PSYQ(GsMapModelingData)(cursor);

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

    PSYQ(GsInitCoordinate2)(&GAME_GLOBAL(gEndingModelRoot), &actor->coordinate);
    table = (EndingCoordinateTable *)actor->object_table;
    coordinates = (GsCOORDINATE2 *)actor->unknown_260;
    EndingInitializeCoordinateTable(table, (EndingCoordinateEntry *)actor->objects, coordinates,
                  (GsCOORD2PARAM *)(coordinates + 32), 32);
    EndingApplyAnimationFrame(0, GAME_LOAD(actor->animations[0]), table, GAME_GLOBAL(gEndingModelCoordinateIndices), GAME_LOAD(actor->model), 0);

    for (i = 0; i < 32; i++) {
        if (actor->objects[i].id != -1 && GAME_LOAD(GAME_LOAD(actor->objects[i].coord2)->super) == 0) {
            break;
        }
    }
    GAME_LOAD(actor->objects[i].coord2)->super = &actor->coordinate;
    actor->frame = actor->starts[0];
    actor->phase = 0;
}

// FUNCTION: ENDING.BIN:0x8005CECC
void EndingShowUnlockMessages(void *work)
{
    GAME_FRAME(0x8005CECC, 1)
    GsOT *ot = work;
    EndingModeNames modes;
    GAME_LOCAL(modes, 0)
    short mode;
    short frame;
    short buffer;
    int ending = GAME_GLOBAL(gGameState).unknown_58;

    mode = 0;
    GAME_VAR(modes) = GAME_GLOBAL(gEndingModeNames);
    if (ending == 0) {
        if (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).options[5]) != 0) {
            (*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[6]) |= 0x10;
        } else if (GAME_GLOBAL(gGameState).settings.values[9] != 0 && !((*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[6]) & 0x40)) {
            (*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[6]) |= 0x40;
            mode = 3;
        }
    }
    if (GAME_GLOBAL(gGameState).unknown_58 < 3) {
        if (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).options[5]) != 0) {
            if (GAME_GLOBAL(gGameState).settings.values[9] == 0) {
                GAME_GLOBAL(gGameState).settings.values[9] = 1;
                (*(short *)&(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[5])) = 10;
                mode = 0;
            } else {
                mode = -1;
            }
        } else if (GAME_GLOBAL(gGameState).settings.values[8] == 0) {
            GAME_GLOBAL(gGameState).settings.values[8] = 1;
            (*(short *)&(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[5])) = 3;
            (*(short *)&(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[4])) = 10;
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
            buffer = PSYQ(GsGetActiveBuff)();
            if (mode != 2) {
                GAME_GLOBAL(gPacketCursor) = EndingDrawEndingText(
                    (GameULong *)(GAME_LOAD(ot[buffer].org) + 1), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                    (unsigned char *)GAME_GLOBAL(gEndingCongratulationsText), 0x3C, 0x60);
                GAME_GLOBAL(gPacketCursor) = EndingDrawEndingText(
                    (GameULong *)(GAME_LOAD(ot[buffer].org) + 1), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                    (unsigned char *)GAME_GLOBAL(gEndingNextLevelText), 0x3C, 0x70);
                GAME_GLOBAL(gPacketCursor) = EndingDrawEndingText(
                    (GameULong *)(GAME_LOAD(ot[buffer].org) + 1), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                    (unsigned char *)GAME_LOAD(GAME_VAR(modes).names[mode]), 0x44, 0x88);
                GAME_GLOBAL(gPacketCursor) = EndingDrawEndingLabel(
                    (GameULong *)(GAME_LOAD(ot[buffer].org) + 1), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                    mode, 0xA4, 0x86);
            }
            if (frame > 60 && GAME_GLOBAL(gSavingEnabled) != 0) {
                GAME_GLOBAL(gPacketCursor) = EndingDrawEndingText(
                    (GameULong *)(GAME_LOAD(ot[buffer].org) + 1), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                    (unsigned char *)GAME_GLOBAL(gEndingSavingText), 0x74, 0xD0);
            }
            EndingPresentEndingFrame(ot, 0);
            frame++;
        } while (frame < 90);
        if (GAME_GLOBAL(gSavingEnabled) != 0) {
            WriteGameSave();
            if (GAME_GLOBAL(gSavingEnabled) != 0) {
                frame = 0;
                do {
                    buffer = PSYQ(GsGetActiveBuff)();
                    if (mode != 2) {
                        GAME_GLOBAL(gPacketCursor) = EndingDrawEndingText(
                            (GameULong *)(GAME_LOAD(ot[buffer].org) + 1), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                            (unsigned char *)GAME_GLOBAL(gEndingCongratulationsText), 0x3C, 0x60);
                        GAME_GLOBAL(gPacketCursor) = EndingDrawEndingText(
                            (GameULong *)(GAME_LOAD(ot[buffer].org) + 1), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                            (unsigned char *)GAME_GLOBAL(gEndingNextLevelText), 0x3C, 0x70);
                        GAME_GLOBAL(gPacketCursor) = EndingDrawEndingText(
                            (GameULong *)(GAME_LOAD(ot[buffer].org) + 1), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                            (unsigned char *)GAME_LOAD(GAME_VAR(modes).names[mode]), 0x44, 0x88);
                        GAME_GLOBAL(gPacketCursor) = EndingDrawEndingLabel(
                            (GameULong *)(GAME_LOAD(ot[buffer].org) + 1), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                            mode, 0xA4, 0x86);
                    }
                    GAME_GLOBAL(gPacketCursor) = EndingDrawEndingText(
                        (GameULong *)(GAME_LOAD(ot[buffer].org) + 1), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                        (unsigned char *)GAME_GLOBAL(gEndingSaveSuccessfulText), 0x74, 0xD0);
                    EndingPresentEndingFrame(ot, 0);
                    frame++;
                } while (frame < 45);
            }
        }
    }
    PSYQ(DrawSync)(0);
}

// FUNCTION: ENDING.BIN:0x80061350
void *EndingExecuteAnimationCommand(void *command, EndingCoordinateTable *table,
                     const GameULong *ids, GameULong *model, int mode)
{
    GAME_FRAME(0x80061350, 3)
    GsDOBJ2 temporary_object;
    GAME_LOCAL(temporary_object, 0)
    MATRIX temporary_matrix;
    GAME_LOCAL(temporary_matrix, 1)
    GsCOORD2PARAM temporary_parameters;
    GAME_LOCAL(temporary_parameters, 2)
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
        object = &GAME_VAR(temporary_object);
        matrix = &GAME_VAR(temporary_matrix);
        parameters = &GAME_VAR(temporary_parameters);
    } else {
        parameters = GAME_LOAD(GAME_LOAD(found->coord2)->param);
        matrix = &GAME_LOAD(found->coord2)->coord;
        GAME_LOAD(found->coord2)->flg = 0;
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
            PSYQ(RotMatrix)(&parameters->rotate, matrix);
            PSYQ(ScaleMatrix)(matrix, &parameters->scale);
            PSYQ(TransMatrix)(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = (int)cursor[0] / 360;
                parameters->rotate.vy = (int)cursor[1] / 360;
                parameters->rotate.vz = (int)cursor[2] / 360;
                cursor += 3;
                PSYQ(RotMatrix)(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)cursor)[0];
                parameters->scale.vy = ((short *)cursor)[1];
                parameters->scale.vz = ((short *)cursor)[2];
                cursor += 2;
                if (!(flags & 2)) {
                    PSYQ(RotMatrix)(&parameters->rotate, matrix);
                }
                PSYQ(ScaleMatrix)(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = cursor[0];
                parameters->trans.vy = cursor[1];
                parameters->trans.vz = cursor[2];
                PSYQ(TransMatrix)(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (mode != 2) {
            unsigned int parent = *cursor;
            if (parent == 0 || parent == 0xffff) {
                GAME_LOAD(object->coord2)->super = 0;
            } else {
                GAME_LOAD(object->coord2)->super = GAME_LOAD(EndingFindCoordinateEntry(table, parent)->coordinate);
            }
        }
        break;
    case 2:
        if (GAME_LOAD(object->tmd) == 0) {
            GameULong *base = EndingFindModelById(model, (int *)ids, *(unsigned short *)cursor);
            PSYQ(GsLinkObject4)((GameULong)base, object, 0);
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
                GAME_GLOBAL(gEndingSceneLights)[id].vx += cursor[0];
                GAME_GLOBAL(gEndingSceneLights)[id].vy += cursor[1];
                GAME_GLOBAL(gEndingSceneLights)[id].vz += cursor[2];
            } else {
                GAME_GLOBAL(gEndingSceneLights)[id].vx = cursor[0];
                GAME_GLOBAL(gEndingSceneLights)[id].vy = cursor[1];
                GAME_GLOBAL(gEndingSceneLights)[id].vz = cursor[2];
            }
            cursor += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                GAME_GLOBAL(gEndingSceneLights)[id].r += ((unsigned char *)cursor)[0];
                GAME_GLOBAL(gEndingSceneLights)[id].g += ((unsigned char *)cursor)[1];
                GAME_GLOBAL(gEndingSceneLights)[id].b += ((unsigned char *)cursor)[2];
            } else {
                GAME_GLOBAL(gEndingSceneLights)[id].r = ((unsigned char *)cursor)[0];
                GAME_GLOBAL(gEndingSceneLights)[id].g = ((unsigned char *)cursor)[1];
                GAME_GLOBAL(gEndingSceneLights)[id].b = ((unsigned char *)cursor)[2];
            }
        }
        PSYQ(GsSetFlatLight)(id, &GAME_GLOBAL(gEndingSceneLights)[id]);
        break;
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}
