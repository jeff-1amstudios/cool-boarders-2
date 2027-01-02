#ifndef MAIN_SEL_H
#define MAIN_SEL_H

short MainSelUpdatePlayerSelection(short selection, short *state);

#include "ending.h"

void MainSelPresentSelectionFrame(GsOT *tables);

PACKET *MainSelDrawSelectionScreen(GsOT *tables, PACKET *cursor, unsigned short selection);

PACKET *MainSelDrawSelectionStrip(GsOT *tables, PACKET *cursor, short x, short y, short upper);

PACKET *MainSelDrawSelectionMarker(GsOT *tables, PACKET *cursor, short x, short y, short selection);

typedef struct SelectionExpansion {
    short values[4];
} SelectionExpansion;

PACKET *MainSelDrawExpandingSelection(GsOT *tables, PACKET *cursor, short x, short y, short selection, short variant, short active);

void MainSelScrollSelectionTexture(void);

void MainSelUploadSelectionTim(GameULong *image);

typedef struct SelectionScreenOffsets {
    short values[16];
} SelectionScreenOffsets;

int MainSelUpdateSelectionOffset(void);

int MainSelAnimateSelectionQuad(GsOT *tables, RECT *rect, short direction, short slot, POLY_FT4 *quad);

void MainSelResetSelectionSlots(void);

PACKET *MainSelDrawSelectionBackground(GsOT *tables, PACKET *cursor, short selection);

typedef struct SelectionCameraPosition {
    GameLong x;
    GameLong y;
    GameLong z;
} SelectionCameraPosition;

void MainSelRunRiderSelection(GsOT *tables, short player);

typedef struct SelectionSetupTable {
    short values[7][6];
} SelectionSetupTable;

typedef struct SelectionSetupPairs {
    short values[6][2];
} SelectionSetupPairs;

void MainSelInitializeRiderModels(GameULong *assets);

PACKET *MainSelDrawConfiguredRider(GsOT *tables, PACKET *cursor, unsigned short player, short *settings, short show_heading);

PACKET *MainSelDrawSelectedRider(GsOT *tables, PACKET *cursor, unsigned short player, short show_heading);

PACKET *MainSelDrawRiderItem(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);

PACKET *MainSelDrawRiderIcon(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);

POLY_FT4 *MainSelDrawRiderVariant(GsOT *tables, POLY_FT4 *cursor, short variant);

short MainSelCycleAvailableRiders(short selection, int direction);

void MainSelSetRiderLights(void);

void MainSelInitializeRiderPreview(short selection);

void MainSelSelectRiderVariant(short selection, short variant);

int MainSelDrawRiderModel(GsOT *tables, short selection, short variant, short mode,
                  SelectionCameraPosition *position, short *rotation);

PACKET *MainSelUpdateBoardSelection(GsOT *tables, PACKET *cursor, int selection);

typedef union SelectionDrawContext {
    int * GAME_PTR state;
    GsOT * GAME_PTR tables;
} SelectionDrawContext;

typedef struct SelectionModelColors {
    unsigned short rgb[16][3];
} SelectionModelColors;

void MainSelInitializeBoardModels(GameULong *assets);

PACKET *MainSelDrawBoardPanel(GsOT *tables, PACKET *cursor, short y, short mode, short show_heading);

PACKET *MainSelDrawWideBoardHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection);

PACKET *MainSelDrawNarrowBoardHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection);

PACKET *MainSelDrawBoardHeading(GsOT *tables, PACKET *cursor, short y);

typedef struct SelectionStatTable {
    short values[10];
} SelectionStatTable;

typedef struct SelectionTimeTable {
    short values[10][3];
} SelectionTimeTable;

PACKET *MainSelDrawBoardStats(GsOT *tables, PACKET *cursor, short y);

PACKET *MainSelDrawStatBars(GsOT *tables, PACKET *cursor, short y_offset);

typedef struct SelectionResultTable {
    short values[3];
} SelectionResultTable;

PACKET *MainSelDrawBoardResults(GsOT *tables, PACKET *cursor, short y);

PACKET *MainSelDrawResultBars(GsOT *tables, PACKET *cursor, short y_offset);

PACKET *MainSelDrawScaledBoardValue(GsOT *tables, PACKET *cursor, short y);

PACKET *MainSelDrawBoardGauge(GsOT *tables, PACKET *cursor, short y_offset);

PACKET *MainSelDrawCappedBoardValue(GsOT *tables, PACKET *cursor, short y);

PACKET *MainSelDrawBoardPanelStrip(GsOT *tables, PACKET *cursor, short y);

PACKET *MainSelDrawStatIcons(GsOT *tables, PACKET *cursor, short y);

void MainSelDrawBoardModel(GsOT *tables, VECTOR *position, SVECTOR *rotation);

int MainSelUpdateBoardTexture(short mode);

void MainSelSetModelLights(GsF_LIGHT *lights, short ambient_divisor);

void MainSelRunBoardSelection(GsOT *tables, short player);

typedef struct SelectionVertexTable {
    short values[6][3];
} SelectionVertexTable;

typedef struct SelectionQuadTable {
    short values[3][4][3];
} SelectionQuadTable;

typedef struct SelectionQuadPairs {
    short values[3][2];
} SelectionQuadPairs;

void MainSelInitializeSelectionMesh(GameULong *assets);

typedef struct SelectionMotionWeights {
    short values[10];
} SelectionMotionWeights;

typedef struct SelectionMotionDeltas {
    short values[2][6][3];
} SelectionMotionDeltas;

POLY_FT4 *MainSelDrawMeshVariant(GsOT *tables, POLY_FT4 *cursor, short variant);

PACKET *MainSelDrawMeshHeading(GsOT *tables, PACKET *cursor);

POLY_FT4 *MainSelDrawRightPlayerIcon(GsOT *tables, POLY_FT4 *cursor, short player,
                       short x, short y, short mode, unsigned short variant);

POLY_FT4 *MainSelDrawLeftPlayerIcon(GsOT *tables, POLY_FT4 *cursor, short player,
                       short x, short y, short mode, unsigned short variant);

PACKET *MainSelDrawMeshItem(GsOT *tables, PACKET *cursor, short x, short y,
                      short selection, short item);

PACKET *MainSelDrawMeshLabel(GsOT *tables, PACKET *cursor, short x, short y,
                      short selection, short item);

PACKET *MainSelDrawMeshMarker(GsOT *tables, PACKET *cursor, short x, short y,
                      short selection);

typedef struct SelectionTexturedTriangle {
    POLY_FT3 polygons[2];
    SVECTOR vertices[3];
} SelectionTexturedTriangle;

short MainSelReadModelTriangles(GameULong *model, GameULong *buffer, int index);

typedef struct SelectionTexturedQuad {
    POLY_FT4 polygons[2];
    SVECTOR vertices[4];
} SelectionTexturedQuad;

short MainSelReadModelQuads(GameULong *model, GameULong *buffer);

PACKET *MainSelDrawMeshSelection(GsOT *tables, PACKET *cursor, short selection);

void MainSelRunSelectionMenu(GsOT *tables);

short MainSelMoveSelectionCursor(short selection);

typedef struct SelectionCardMessages {
    char * GAME_PTR text[12];
} SelectionCardMessages;

PACKET *MainSelUpdateGhostCardDialog(GsOT *tables, PACKET *cursor, short *state, short slot);

EndingCoordinateEntry *MainSelFindCoordinateEntry(EndingCoordinateTable *table, int id);

EndingCoordinateEntry *MainSelAddCoordinateEntry(EndingCoordinateTable *table, int id);

EndingCoordinateEntry *MainSelRemoveCoordinateEntry(EndingCoordinateTable *table, int id);

GameULong *MainSelFindModelById(GameULong *model, int *ids, int id);

void MainSelInitializeCoordinateTable(EndingCoordinateTable *table, EndingCoordinateEntry *entries,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters, int count);

GameULong *MainSelApplyAnimationFrame(unsigned int frame_index, GameULong *commands,
                            EndingCoordinateTable *state, void *coordinate_indices,
                            GameULong *pmd, int mode);

void *MainSelExecuteCoordinateCommand(void *command, EndingCoordinateTable *state,
                    void *coordinate_indices, GameULong *pmd, int mode);

unsigned char *MainSelDrawRecordMenu(GameULong *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

unsigned char *MainSelDrawMenuValue(GameULong *ot, unsigned char *packet, int value,
                             int selection, int time, int mode, int x, int y);

typedef struct SelectionLabelTextures {
    SpriteTexture entries[3];
} SelectionLabelTextures;

typedef struct SelectionIconTextures {
    Sprite16Texture entries[7];
} SelectionIconTextures;

typedef struct SelectionIconPages {
    unsigned short entries[7];
} SelectionIconPages;

typedef struct SelectionDetailTextures {
    SpriteTexture entries[12];
} SelectionDetailTextures;

unsigned char *MainSelDrawRecordLabel(GameULong *ordering_table, unsigned char *packet,
                             int x, int y, int label, unsigned char *record);

unsigned char *MainSelDrawHighlightedTime(GameULong *ordering_table, unsigned char *packet,
                             int x, int y, int time, int active);

unsigned char *MainSelDrawMenuText(GameULong *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *string);

unsigned char *MainSelDrawHighlightedNumber(GameULong *ordering_table, unsigned char *packet,
                             int x, int y, unsigned int value, int active, int mode);

typedef struct SelectionCursorTextures {
    Sprite16Texture entries[2];
} SelectionCursorTextures;

unsigned char *MainSelDrawSpacedIcons(GameULong *ordering_table, unsigned char *packet,
                             int x, int y, int spacing);

unsigned char *MainSelDrawRecordOptions(GameULong *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

unsigned char *MainSelDrawAlternateRecordLabel(GameULong *ordering_table, unsigned char *packet,
                             int x, int y, int label, unsigned char *record);

unsigned char *MainSelDrawRecordMenuText(GameULong *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *string);

unsigned char *MainSelDrawRecordNumber(GameULong *ordering_table, unsigned char *packet,
                             int x, int y, unsigned int value, int active, int mode);

unsigned char *MainSelDrawRecordSelection(GameULong *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

typedef struct SelectionMenuColors {
    CVECTOR entries[2];
} SelectionMenuColors;

typedef struct SelectionProgressTextures {
    SpriteTexture entries[2];
} SelectionProgressTextures;

PACKET *MainSelDrawRecordPanel(GameULong *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase);

PACKET *MainSelDrawHalfpipeRecordLabel(GameULong *ordering_table, PACKET *packet,
                      int x, int y, int label, unsigned int *record_words, int selected);

PACKET *MainSelDrawRecordText(GameULong *ordering_table, PACKET *packet,
                      int x, int y, unsigned char *record);

PACKET *MainSelDrawRecordValue(GameULong *ordering_table, PACKET *packet,
                      int x, int y, unsigned int value, int active, int mode);

int MainSelGetSelectionLinkState(void);

short MainSelSynchronizeSelection(short index, EndingSelectionView *selection, short *settings);

typedef struct SelectionModeView {
    int mode;
    short option;
    short flag;
} SelectionModeView;

typedef struct MainSelBarHeights {
    short height[10];
} MainSelBarHeights;

PACKET *MainSelAppendSelectionGradientBar(GsOT *tables, PACKET *cursor, short x, short y,
                       short width, short forward, unsigned char *color_data);

PACKET *MainSelAppendSelectionIcons(GsOT *tables, PACKET *cursor, short selection);

PACKET *MainSelAppendSelectionText(GsOT *tables, PACKET *cursor, char *text, short x, short y, short color, short font);

typedef struct SelectionMovementTable {
    short values[10];
} SelectionMovementTable;

short MainSelRunRiderSelectionTransition(GsOT *tables, int player);

typedef struct SelectionHeadingExpansion {
    short values[7];
} SelectionHeadingExpansion;

PACKET *MainSelAppendRiderSelectionHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection);

void MainSelRunRiderConfirmation(GsOT *tables, short player);

typedef struct SelectionSlideSteps {
    short values[8];
} SelectionSlideSteps;

void MainSelRunBoardSelectionTransition(GsOT *tables);

typedef struct SelectionPulseOffsets {
    short values[7];
} SelectionPulseOffsets;

PACKET *MainSelAppendBoardSelectionHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection);

PACKET *MainSelUpdateMeshSelection(GsOT *tables, PACKET *cursor, int mode);

short MainSelRunMeshSelectionTransition(GsOT *tables, short player);

void MainSelDrawSelectionMesh(GsOT *tables, short brightness, short model, short player,
                   VECTOR *position, SVECTOR *rotation, SVECTOR *scale);

short MainSelBuildSelectionMeshQuads(GameULong *model, GameULong *buffer, int index);

typedef struct SelectionCursorPositions {
    DVECTOR values[4];
} SelectionCursorPositions;

/* Local storage from sp+0x18 to the first register save at sp+0x30.
 * Only the four cursor positions are copied from the overlay. */
typedef struct SelectionCursorWork {
    SelectionCursorPositions positions;
    unsigned char unknown_10[8];
} SelectionCursorWork;

short MainSelRunOptionsTransition(GsOT *tables);

PACKET *MainSelUpdateSelectionOptions(GsOT *tables, PACKET *cursor, int selection);

PACKET *MainSelAppendOptionsHeader(GsOT *tables, PACKET *cursor, int selection);

PACKET *MainSelAppendGhostOptionHeader(GsOT *tables, PACKET *cursor, int selection, int x, int y);

PACKET *MainSelAppendCourseOptionHeader(GsOT *tables, PACKET *cursor, int selection);

typedef struct SelectionOptionHeadings {
    char text[4][9];
} SelectionOptionHeadings;

typedef struct SelectionOptionLabels {
    char text[4][24];
} SelectionOptionLabels;

typedef struct SelectionOptionFooter {
    char text[2][6];
} SelectionOptionFooter;

typedef struct SelectionOptionCounts {
    short values[4];
} SelectionOptionCounts;

typedef struct SelectionOptionOrigins {
    DVECTOR xy[4];
} SelectionOptionOrigins;

typedef struct SelectionOptionOffsets {
    DVECTOR xy[4][4];
} SelectionOptionOffsets;

typedef struct SelectionOptionFooterOffsets {
    DVECTOR xy[2];
} SelectionOptionFooterOffsets;

PACKET *MainSelDrawOptionSettings(GsOT *tables, PACKET *cursor, int selection);

typedef struct SelectionMenuCoordinates {
    DVECTOR values[2];
} SelectionMenuCoordinates;

void MainSelRunGhostCardOptions(GsOT *tables, int mode);

PACKET *MainSelAppendButtonIcon(GsOT *tables, PACKET *cursor, short x, short y, short buttons);

unsigned char *MainSelDrawRecordEntryPanel(GameULong *ordering_table, unsigned char *packet,
                             int result, int x, int y, int selection, int fade);

typedef struct SelectionImageRow {
    GameULong * GAME_PTR images[3];
} SelectionImageRow;

void MainSelUploadRiderVariantTextures(short *settings, int selection);

typedef struct SelectionCourseNames {
    char * GAME_PTR text[10];
} SelectionCourseNames;

typedef struct SelectionPlayerNames {
    char * GAME_PTR text[8];
} SelectionPlayerNames;

typedef struct SelectionBoardNames {
    char * GAME_PTR text[5];
} SelectionBoardNames;

typedef struct SelectionBoardTypes {
    char * GAME_PTR text[4];
} SelectionBoardTypes;

typedef struct SelectionCardSlotSummary {
    unsigned int unknown_00[2];
    signed char marker;
    unsigned char course;
    short player;
    short board;
    short unknown_0e;
} SelectionCardSlotSummary;

PACKET *MainSelDrawGhostSlotDetails(GsOT *tables, PACKET *cursor, int selection);

typedef union SelectionButtonWork {
    unsigned int value;
    unsigned int mask;
} SelectionButtonWork;

int MainSelRunRecordOptionsMenu(int course, int rank);

void MainSelRunRecordSelectionScreen(int selection);

static __inline__ unsigned int selection_prepare_buffer(RenderBuffer *buffer,
                                                        unsigned int previous,
                                                        unsigned int buttons)
{
    GAME_FRAME(0x00000000, 0)
    unsigned int pressed;
    *(void * GAME_PTR *)buffer->unknown_78 = GAME_LOAD(buffer->allocation);
    pressed = buttons ^ (previous & buttons);
    return pressed;
}


/* Shared declarations for authored storage objects. */
extern int gMainSelRiderCoordinateIndices[13]; GAME_ADDRESS(gMainSelRiderCoordinateIndices, 0x8007AC1C)
extern char * GAME_PTR  gMainSelBoardNames[16]; GAME_ADDRESS(gMainSelBoardNames, 0x8007AC50)
extern short gMainSelBoardNameIndices[10]; GAME_ADDRESS(gMainSelBoardNameIndices, 0x8007AC90)
extern GameULong * GAME_PTR  gMainSelBoardTextures[10]; GAME_ADDRESS(gMainSelBoardTextures, 0x8007C188)
extern volatile GsF_LIGHT gMainSelBoardLights[10][3]; GAME_ADDRESS(gMainSelBoardLights, 0x8007C1C8)
extern short gMainSelBoardChoice[2]; GAME_ADDRESS(gMainSelBoardChoice, 0x8007CC64)
extern short gMainSelBoardOption[2]; GAME_ADDRESS(gMainSelBoardOption, 0x8007CC68)
extern short gMainSelSavedSelection[2]; GAME_ADDRESS(gMainSelSavedSelection, 0x8007CC6C)
extern short gMainSelFirstMeshIndex[3]; GAME_ADDRESS(gMainSelFirstMeshIndex, 0x8007CC70)

typedef struct SelectionRiderSettings { short variant, board_option; } SelectionRiderSettings;

#endif
