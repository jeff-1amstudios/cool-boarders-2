#ifndef MAIN_SEL_H
#define MAIN_SEL_H

short func_8005B6C8(short selection, short *state);

#include "ending.h"

void func_8005BC48(GsOT *tables);

PACKET *func_8005BF24(GsOT *tables, PACKET *cursor, unsigned short selection);

PACKET *func_8005C108(GsOT *tables, PACKET *cursor, short x, short y, short upper);

PACKET *func_8005C8F0(GsOT *tables, PACKET *cursor, short x, short y, short selection);

typedef struct SelectionExpansion {
    short values[4];
} SelectionExpansion;

PACKET *func_8005CB70(GsOT *tables, PACKET *cursor, short x, short y, short selection, short variant, short active);

void func_8005D734(void);

void func_8005D7D0(unsigned long *image);

typedef struct SelectionScreenOffsets {
    short values[16];
} SelectionScreenOffsets;

int func_8005D8C4(void);

int func_8005D9B4(GsOT *tables, RECT *rect, short direction, short slot, POLY_FT4 *quad);

void func_8005E3AC(void);

PACKET *func_8005EB14(GsOT *tables, PACKET *cursor, short selection);

typedef struct SelectionCameraPosition {
    long x;
    long y;
    long z;
} SelectionCameraPosition;

void func_8005FE6C(GsOT *tables, short player);

typedef struct SelectionSetupTable {
    short values[7][6];
} SelectionSetupTable;

typedef struct SelectionSetupPairs {
    short values[6][2];
} SelectionSetupPairs;

void func_8006040C(unsigned long *assets);

PACKET *func_80062250(GsOT *tables, PACKET *cursor, unsigned short player, short *settings, short show_heading);

PACKET *func_800624A8(GsOT *tables, PACKET *cursor, unsigned short player, short show_heading);

PACKET *func_80062F94(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);

PACKET *func_80063414(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);

POLY_FT4 *func_8006375C(GsOT *tables, POLY_FT4 *cursor, short variant);

short func_80063AE8(short selection, int direction);

void func_80063EA0(void);

void func_80064674(short selection);

void func_800647CC(short selection, short variant);

int func_80064830(GsOT *tables, short selection, short variant, short mode,
                  SelectionCameraPosition *position, short *rotation);

PACKET *func_80064B04(GsOT *tables, PACKET *cursor, int selection);

typedef union SelectionDrawContext {
    int *state;
    GsOT *tables;
} SelectionDrawContext;

typedef struct SelectionModelColors {
    unsigned short rgb[16][3];
} SelectionModelColors;

void func_80065BE8(unsigned long *assets);

PACKET *func_80066468(GsOT *tables, PACKET *cursor, short y, short mode, short show_heading);

PACKET *func_8006688C(GsOT *tables, PACKET *cursor, short x, short y, short selection);

PACKET *func_80066F44(GsOT *tables, PACKET *cursor, short x, short y, short selection);

PACKET *func_80067168(GsOT *tables, PACKET *cursor, short y);

typedef struct SelectionStatTable {
    short values[10];
} SelectionStatTable;

typedef struct SelectionTimeTable {
    short values[10][3];
} SelectionTimeTable;

PACKET *func_8006733C(GsOT *tables, PACKET *cursor, short y);

PACKET *func_80067B8C(GsOT *tables, PACKET *cursor, short y_offset);

typedef struct SelectionResultTable {
    short values[3];
} SelectionResultTable;

PACKET *func_80067EF8(GsOT *tables, PACKET *cursor, short y);

PACKET *func_800682DC(GsOT *tables, PACKET *cursor, short y_offset);

PACKET *func_80068618(GsOT *tables, PACKET *cursor, short y);

PACKET *func_80068A4C(GsOT *tables, PACKET *cursor, short y_offset);

PACKET *func_80068D80(GsOT *tables, PACKET *cursor, short y);

PACKET *func_80068FB0(GsOT *tables, PACKET *cursor, short y);

PACKET *func_8006917C(GsOT *tables, PACKET *cursor, short y);

void func_80069350(GsOT *tables, VECTOR *position, SVECTOR *rotation);

int func_80069534(short mode);

void func_80069814(GsF_LIGHT *lights, short ambient_divisor);

void func_8006A660(GsOT *tables, short player);

typedef struct SelectionVertexTable {
    short values[6][3];
} SelectionVertexTable;

typedef struct SelectionQuadTable {
    short values[3][4][3];
} SelectionQuadTable;

typedef struct SelectionQuadPairs {
    short values[3][2];
} SelectionQuadPairs;

void func_8006AA78(unsigned long *assets);

typedef struct SelectionMotionWeights {
    short values[10];
} SelectionMotionWeights;

typedef struct SelectionMotionDeltas {
    short values[2][6][3];
} SelectionMotionDeltas;

POLY_FT4 *func_8006E608(GsOT *tables, POLY_FT4 *cursor, short variant);

PACKET *func_8006EE24(GsOT *tables, PACKET *cursor);

POLY_FT4 *func_8006F934(GsOT *tables, POLY_FT4 *cursor, short player,
                       short x, short y, short mode, unsigned short variant);

POLY_FT4 *func_8006FBF8(GsOT *tables, POLY_FT4 *cursor, short player,
                       short x, short y, short mode, unsigned short variant);

PACKET *func_8006FEE4(GsOT *tables, PACKET *cursor, short x, short y,
                      short selection, short item);

PACKET *func_80070118(GsOT *tables, PACKET *cursor, short x, short y,
                      short selection, short item);

PACKET *func_800703CC(GsOT *tables, PACKET *cursor, short x, short y,
                      short selection);

typedef struct SelectionTexturedTriangle {
    POLY_FT3 polygons[2];
    SVECTOR vertices[3];
} SelectionTexturedTriangle;

short func_80070AB8(unsigned long *model, unsigned long *buffer, int index);

typedef struct SelectionTexturedQuad {
    POLY_FT4 polygons[2];
    SVECTOR vertices[4];
} SelectionTexturedQuad;

short func_80070C8C(unsigned long *model, unsigned long *buffer);

PACKET *func_80070EEC(GsOT *tables, PACKET *cursor, short selection);

void func_80071A94(GsOT *tables);

short func_800733FC(short selection);

typedef struct SelectionCardMessages {
    char *text[12];
} SelectionCardMessages;

PACKET *func_80073C78(GsOT *tables, PACKET *cursor, short *state, short slot);

EndingCoordinateEntry *func_80074AE0(EndingCoordinateTable *table, int id);

EndingCoordinateEntry *func_80074B38(EndingCoordinateTable *table, int id);

EndingCoordinateEntry *func_80074C28(EndingCoordinateTable *table, int id);

unsigned long *func_80074CC8(unsigned long *model, int *ids, int id);

void func_80074D10(EndingCoordinateTable *table, EndingCoordinateEntry *entries,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters, int count);

unsigned long *func_80074E20(unsigned int frame_index, unsigned long *commands,
                            EndingCoordinateTable *state, void *coordinate_indices,
                            unsigned long *pmd, int mode);

void *func_80074EC4(void *command, EndingCoordinateTable *state,
                    void *coordinate_indices, unsigned long *pmd, int mode);

unsigned char *func_80075688(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

unsigned char *func_80075C08(unsigned long *ot, unsigned char *packet, int value,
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

unsigned char *func_80076FC0(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int label, unsigned char *record);

unsigned char *func_800773E4(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int time, int active);

unsigned char *func_800775CC(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *string);

unsigned char *func_80077654(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned int value, int active, int mode);

typedef struct SelectionCursorTextures {
    Sprite16Texture entries[2];
} SelectionCursorTextures;

unsigned char *func_800779A0(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int spacing);

unsigned char *func_80077C08(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

unsigned char *func_800783BC(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, int label, unsigned char *record);

unsigned char *func_800787E0(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *string);

unsigned char *func_80078868(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned int value, int active, int mode);

unsigned char *func_80078D18(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

typedef struct SelectionMenuColors {
    CVECTOR entries[2];
} SelectionMenuColors;

typedef struct SelectionProgressTextures {
    SpriteTexture entries[2];
} SelectionProgressTextures;

PACKET *func_80078E10(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase);

PACKET *func_8007926C(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int label, unsigned int *record_words, int selected);

PACKET *func_80079690(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, unsigned char *record);

PACKET *func_80079758(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, unsigned int value, int active, int mode);

int func_80079E38(void);

short func_80079B9C(short index, EndingSelectionView *selection, short *settings);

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

#endif
