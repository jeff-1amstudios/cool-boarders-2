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

void MainSelUploadSelectionTim(unsigned long *image);

typedef struct SelectionScreenOffsets {
    short values[16];
} SelectionScreenOffsets;

int MainSelUpdateSelectionOffset(void);

int MainSelAnimateSelectionQuad(GsOT *tables, RECT *rect, short direction, short slot, POLY_FT4 *quad);

void MainSelResetSelectionSlots(void);

PACKET *MainSelDrawSelectionBackground(GsOT *tables, PACKET *cursor, short selection);

typedef struct SelectionCameraPosition {
    long x;
    long y;
    long z;
} SelectionCameraPosition;

void MainSelRunRiderSelection(GsOT *tables, short player);

typedef struct SelectionSetupTable {
    short values[7][6];
} SelectionSetupTable;

typedef struct SelectionSetupPairs {
    short values[6][2];
} SelectionSetupPairs;

void MainSelInitializeRiderModels(unsigned long *assets);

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
    int *state;
    GsOT *tables;
} SelectionDrawContext;

typedef struct SelectionModelColors {
    unsigned short rgb[16][3];
} SelectionModelColors;

void MainSelInitializeBoardModels(unsigned long *assets);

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

void MainSelInitializeSelectionMesh(unsigned long *assets);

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

short MainSelReadModelTriangles(unsigned long *model, unsigned long *buffer, int index);

typedef struct SelectionTexturedQuad {
    POLY_FT4 polygons[2];
    SVECTOR vertices[4];
} SelectionTexturedQuad;

short MainSelReadModelQuads(unsigned long *model, unsigned long *buffer);

PACKET *MainSelDrawMeshSelection(GsOT *tables, PACKET *cursor, short selection);

void MainSelRunSelectionMenu(GsOT *tables);

short MainSelMoveSelectionCursor(short selection);

typedef struct SelectionCardMessages {
    char *text[12];
} SelectionCardMessages;

PACKET *MainSelUpdateGhostCardDialog(GsOT *tables, PACKET *cursor, short *state, short slot);

EndingCoordinateEntry *MainSelFindCoordinateEntry(EndingCoordinateTable *table, int id);

EndingCoordinateEntry *MainSelAddCoordinateEntry(EndingCoordinateTable *table, int id);

EndingCoordinateEntry *MainSelRemoveCoordinateEntry(EndingCoordinateTable *table, int id);

unsigned long *MainSelFindModelById(unsigned long *model, int *ids, int id);

void MainSelInitializeCoordinateTable(EndingCoordinateTable *table, EndingCoordinateEntry *entries,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters, int count);

unsigned long *MainSelApplyAnimationFrame(unsigned int frame_index, unsigned long *commands,
                            EndingCoordinateTable *state, void *coordinate_indices,
                            unsigned long *pmd, int mode);

void *MainSelExecuteCoordinateCommand(void *command, EndingCoordinateTable *state,
                    void *coordinate_indices, unsigned long *pmd, int mode);

unsigned char *MainSelDrawRecordMenu(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

unsigned char *MainSelDrawMenuValue(unsigned long *ot, unsigned char *packet, int value,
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

unsigned char *MainSelDrawRecordLabel(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int label, unsigned char *record);

unsigned char *MainSelDrawHighlightedTime(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int time, int active);

unsigned char *MainSelDrawMenuText(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *string);

unsigned char *MainSelDrawHighlightedNumber(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned int value, int active, int mode);

typedef struct SelectionCursorTextures {
    Sprite16Texture entries[2];
} SelectionCursorTextures;

unsigned char *MainSelDrawSpacedIcons(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int spacing);

unsigned char *MainSelDrawRecordOptions(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

unsigned char *MainSelDrawAlternateRecordLabel(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int label, unsigned char *record);

unsigned char *MainSelDrawRecordMenuText(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *string);

unsigned char *MainSelDrawRecordNumber(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned int value, int active, int mode);

unsigned char *MainSelDrawRecordSelection(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

typedef struct SelectionMenuColors {
    CVECTOR entries[2];
} SelectionMenuColors;

typedef struct SelectionProgressTextures {
    SpriteTexture entries[2];
} SelectionProgressTextures;

PACKET *MainSelDrawRecordPanel(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase);

PACKET *MainSelDrawHalfpipeRecordLabel(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int label, unsigned int *record_words, int selected);

PACKET *MainSelDrawRecordText(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, unsigned char *record);

PACKET *MainSelDrawRecordValue(unsigned long *ordering_table, PACKET *packet,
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

PACKET *func_8005C36C(GsOT *tables, PACKET *cursor, short x, short y,
                       short width, short forward, unsigned char *color_data);

PACKET *func_8005D33C(GsOT *tables, PACKET *cursor, short selection);

PACKET *func_8005E3F0(GsOT *tables, PACKET *cursor, char *text, short x, short y, short color, short font);

typedef struct SelectionMovementTable {
    short values[10];
} SelectionMovementTable;

short func_80060C8C(GsOT *tables, int player);

typedef struct SelectionHeadingExpansion {
    short values[7];
} SelectionHeadingExpansion;

PACKET *func_8006299C(GsOT *tables, PACKET *cursor, short x, short y, short selection);

void func_80063F6C(GsOT *tables, short player);

typedef struct SelectionSlideSteps {
    short values[8];
} SelectionSlideSteps;

void func_80064D54(GsOT *tables);

typedef struct SelectionPulseOffsets {
    short values[7];
} SelectionPulseOffsets;

PACKET *func_80066B00(GsOT *tables, PACKET *cursor, short x, short y, short selection);

PACKET *func_800698C8(GsOT *tables, PACKET *cursor, int mode);

short func_8006AF98(GsOT *tables, short player);

void func_8006EFE4(GsOT *tables, short brightness, short model, short player,
                   VECTOR *position, SVECTOR *rotation, SVECTOR *scale);

short func_800705F0(unsigned long *model, unsigned long *buffer, int index);

typedef struct SelectionCursorPositions {
    DVECTOR values[4];
} SelectionCursorPositions;

/* Local storage from sp+0x18 to the first register save at sp+0x30.
 * Only the four cursor positions are copied from the overlay. */
typedef struct SelectionCursorWork {
    SelectionCursorPositions positions;
    unsigned char unknown_10[8];
} SelectionCursorWork;

short func_80071110(GsOT *tables);

PACKET *func_800718B0(GsOT *tables, PACKET *cursor, int selection);

PACKET *func_80071CEC(GsOT *tables, PACKET *cursor, int selection);

PACKET *func_80072368(GsOT *tables, PACKET *cursor, int selection, int x, int y);

PACKET *func_800727A0(GsOT *tables, PACKET *cursor, int selection);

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

PACKET *func_80072D00(GsOT *tables, PACKET *cursor, int selection);

typedef struct SelectionMenuCoordinates {
    DVECTOR values[2];
} SelectionMenuCoordinates;

void func_80073980(GsOT *tables, int mode);

PACKET *func_8007438C(GsOT *tables, PACKET *cursor, short x, short y, short buttons);

unsigned char *func_80077E1C(unsigned long *ordering_table, unsigned char *packet,
                             int result, int x, int y, int selection, int fade);

typedef struct SelectionImageRow {
    unsigned long *images[3];
} SelectionImageRow;

void func_80063D18(short *settings, int selection);

typedef struct SelectionCourseNames {
    char *text[10];
} SelectionCourseNames;

typedef struct SelectionPlayerNames {
    char *text[8];
} SelectionPlayerNames;

typedef struct SelectionBoardNames {
    char *text[5];
} SelectionBoardNames;

typedef struct SelectionBoardTypes {
    char *text[4];
} SelectionBoardTypes;

typedef struct SelectionCardSlotSummary {
    unsigned int unknown_00[2];
    signed char marker;
    unsigned char course;
    short player;
    short board;
    short unknown_0e;
} SelectionCardSlotSummary;

PACKET *func_8007467C(GsOT *tables, PACKET *cursor, int selection);

typedef union SelectionButtonWork {
    unsigned int value;
    unsigned int mask;
} SelectionButtonWork;

int func_80077A8C(int course, int rank);

void func_80078BB4(int selection);

static __inline__ unsigned int selection_prepare_buffer(RenderBuffer *buffer,
                                                        unsigned int previous,
                                                        unsigned int buttons)
{
    unsigned int pressed;
    *(void **)buffer->unknown_78 = buffer->allocation;
    pressed = buttons ^ (previous & buttons);
    return pressed;
}


/* Shared declarations for authored storage objects. */
extern int gMainSelRiderCoordinateIndices[13];
extern char * gMainSelBoardNames[16];
extern short gMainSelBoardNameIndices[10];
extern unsigned long * gMainSelBoardTextures[10];
extern volatile GsF_LIGHT gMainSelBoardLights[10][3];
extern short gMainSelBoardChoice[2];
extern short gMainSelBoardOption[2];
extern short gMainSelSavedSelection[2];
extern short gMainSelFirstMeshIndex[3];

typedef struct SelectionRiderSettings { short variant, board_option; } SelectionRiderSettings;

#endif
