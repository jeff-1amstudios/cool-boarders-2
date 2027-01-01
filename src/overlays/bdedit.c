#include "bdedit.h"

extern void TransferSoundBanks(unsigned char *first_data, int first_bank,
                          unsigned char *second_data, int second_bank);
extern int BdeditRunBoardEditor(void);
extern unsigned int ReadController(int port, unsigned char *state);
extern int QueueFileSet(FileLoadState *state, short mode);
extern int gSaveVersion;
extern int gMenuTrack;

extern CVECTOR gBdeditEditorFillColor;
extern CVECTOR gBdeditEditorBorderColor;
extern unsigned char *BdeditDrawEditorMenu(unsigned long *ot, unsigned char *packet, int selection);
extern unsigned char *BdeditDrawBoardCanvas(unsigned long *ot, unsigned char *packet,
                                  int selection, short *cursor, unsigned char **planes,
                                  CVECTOR *palette, int mode, unsigned char *mask, int value9, int flags);
extern unsigned char *BdeditDrawPalettePanel(unsigned long *ot, unsigned char *packet,
                                  int x, int y, CVECTOR *palette, int selection);
extern unsigned char *BdeditDrawBorderedGradient(unsigned long *ot, unsigned char *packet,
                                  int x, int y, int w, int h,
                                  CVECTOR *border, CVECTOR *fill, unsigned char flags);

extern void BdeditUploadBoardPlane(unsigned char **planes, int plane);
extern int gBdeditCanvasOffset;

extern BdEditPixelMasks gBdeditUnpackPixelMasks;

extern unsigned short gMenuPulsePhase;
extern unsigned char *BdeditPreviewLine(unsigned long *ot, unsigned char *packet,
                                  int offset, int x, int y, int brightness);
extern unsigned char *BdeditPreviewRectangle(unsigned long *ot, unsigned char *packet,
                                  int offset, int x, int y, int brightness);
extern unsigned char *BdeditDrawCanvasIndicator(unsigned long *ot, unsigned char *packet,
                                  int active, int value, int flags);

extern BdEditTextureChoices gBdeditCanvasIndicatorTextures;
extern SpriteTexture gBdeditCanvasBackground;
extern SPRT *AppendShadedSprite(unsigned long *ot, SPRT *sprite, short x, short y,
                          SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(unsigned long *ot, DR_TPAGE *packet, unsigned int tpage);

extern short gBdeditCursorMode;
extern short gBdeditCursorRepeatState;

extern int gBdeditPaletteIndex;
extern void BdeditPackPalette(unsigned short *packed, CVECTOR *palette, int count);
extern void BdeditUploadBoardPalette(unsigned short *packed);

extern CVECTOR gBdeditPaletteFillColor;
extern unsigned char *BdeditDrawRectangleOutline(unsigned long *ot, unsigned char *packet,
                                  int x, int y, int w, int h, CVECTOR *color);
extern unsigned char *BdeditDrawEditorNumber(unsigned long *ot, unsigned char *packet,
                                  int x, int y, unsigned int value, int digits, CVECTOR *color);
extern unsigned char *BdeditDrawSolidRectangle(unsigned long *ot, unsigned char *packet,
                                  int x, int y, int w, int h, CVECTOR *color, int flags);
extern unsigned char *BdeditDrawBorderedRectangle(unsigned long *ot, unsigned char *packet,
                                  int x, int y, int w, int h,
                                  CVECTOR *border, CVECTOR *fill, int flags);

extern int PlaySample(int sample, int volume);
extern void BdeditPositionColorSlider(int *cursor, CVECTOR *palette);
extern int gBdeditSavedCursorX;
extern int gBdeditSavedCursorY;

extern BdEditMenuTextures gBdeditEditorMenuTextures;

extern BdEditPixelMasks gBdeditPackPixelMasks;
extern void BdeditUnpackPalette(CVECTOR *palette, unsigned short *packed, int count);
extern BdEditHitRegions gBdeditEditorHitRegions;
extern unsigned int ScanBoardSlots(short *results);
extern void *AllocateFromHeapStart(unsigned int size);
extern int WriteBoardSave(unsigned int slot, short selected_record,
                         unsigned short *values, unsigned char *data);
extern int FreeHeapBlock(void *allocation);
extern int FormatMemoryCard(void);
extern char gBdeditNoCardText[16];
extern char gBdeditUnformattedCardText[30];
extern char gBdeditCardErrorText[19];
extern char gBdeditOverwriteBoardPrompt[33];
extern char gBdeditSaveBoardPrompt[28];
extern char gBdeditSavingBoardText[14];
extern char gBdeditBoardSavedText[17];
extern char gBdeditInsufficientBlocksText[34];
extern char gBdeditBoardDataErrorText[13];
extern char gBdeditEditorErrorText[8];
extern char gBdeditFormatCardPrompt[30];
extern char gBdeditFormattingText[18];
extern char gBdeditFormatCancelledText[16];
extern char gBdeditFormatErrorText[14];
extern int ReadBoardSave(int slot, unsigned short *values, unsigned char *data);
extern char gBdeditBdeditNowLoading[15];
extern char gBdeditBdeditLoadSuccessful[17];
extern char gBdeditBdeditNoData[9];
extern void BdeditPositionMenuCursor(int tool, int *cursor);
extern int BdeditApplyPencilTool(int x, int y, unsigned int buttons, unsigned int previous,
                       unsigned char **planes, int *color, unsigned char *mask);
extern int BdeditApplyLineTool(int x, int y, unsigned int buttons, unsigned int previous,
                       unsigned char **planes, int *color, unsigned char *mask);
extern int BdeditApplyRectangleTool(int x, int y, unsigned int buttons, unsigned int previous,
                       unsigned char **planes, int *color, unsigned char *mask);
extern int BdeditApplyFilledRectangleTool(int x, int y, unsigned int buttons, unsigned int previous,
                       unsigned char **planes, int *color, unsigned char *mask);
extern int BdeditApplyFillTool(int x, int y, unsigned int buttons, unsigned int previous,
                       unsigned char **planes, int *color, unsigned char *mask);
extern void BdeditResetLineAnchor(void);
extern char gBdeditCheckingCardText[22];
extern char gBdeditLoadBoardPrompt[28];
extern char gBdeditNewBoardPrompt[27];
extern char gBdeditExitEditorPrompt[17];
extern void BdeditMoveCanvasCursor(int *cursor, unsigned int buttons);
extern void BdeditUpdatePaletteColor(int *cursor, unsigned int buttons, void *unused,
                          CVECTOR *palette, unsigned short *packed);
extern BdEditFrameTextures gBdeditEditorFrameTextures;
extern BackgroundTextures gBdeditFrameCapTextures;
extern BdEditFramePositions gBdeditEditorFramePositions;
extern BdEditCapPositions gBdeditFrameCapPositions;

extern int gBdeditAnchorY;
extern int gBdeditAnchorX;

extern void BdeditPaintLine(unsigned char **planes, int x0, int y0,
                          int x1, int y1, int color, unsigned char *mask);

extern void BdeditPaintSteepUpLine(unsigned char **planes, int x, int y,
                          int dx, int dy, int color, unsigned char *mask);
extern void BdeditPaintSteepDownLine(unsigned char **planes, int x, int y,
                          int dx, int dy, int color, unsigned char *mask);
extern void BdeditPaintShallowUpLine(unsigned char **planes, int x, int y,
                          int dx, int dy, int color, unsigned char *mask);
extern void BdeditPaintShallowDownLine(unsigned char **planes, int x, int y,
                          int dx, int dy, int color, unsigned char *mask);

extern BdEditMaskPositions gBdeditMaskPositions;
extern char gBdeditEditorTexturePath[17];
extern char gBdeditDesignTexturePath[19];
extern int LoadPackedTexture(char *path);


extern void BdeditPaintHorizontalLine(unsigned char **planes, int x0, int x1, int y,
                          int color, unsigned char *mask);
extern void BdeditPaintVerticalLine(unsigned char **planes, int x, int y0, int y1,
                          int color, unsigned char *mask);

extern unsigned char *BdeditPreviewHorizontalLine(unsigned long *ot, unsigned char *packet,
                                  int offset, int x0, int x1, int y, int brightness);
extern unsigned char *BdeditPreviewVerticalLine(unsigned long *ot, unsigned char *packet,
                                  int offset, int x, int y0, int y1, int brightness);

extern unsigned char *BdeditPreviewSteepUpLine(unsigned long *ot, unsigned char *packet,
                                  int offset, int x, int y, int dx, int dy, int brightness);
extern unsigned char *BdeditPreviewSteepDownLine(unsigned long *ot, unsigned char *packet,
                                  int offset, int x, int y, int dx, int dy, int brightness);
extern unsigned char *BdeditPreviewShallowUpLine(unsigned long *ot, unsigned char *packet,
                                  int offset, int x, int y, int dx, int dy, int brightness);
extern unsigned char *BdeditPreviewShallowDownLine(unsigned long *ot, unsigned char *packet,
                                  int offset, int x, int y, int dx, int dy, int brightness);

extern void BdeditPaintRectangle(unsigned char **planes, int x0, int y0,
                          int x1, int y1, int color, unsigned char *mask);

extern void BdeditFillRectangle(unsigned char **planes, int x0, int y0,
                          int x1, int y1, int color, unsigned char *mask);

extern void BdeditFloodFillBoard(unsigned char **planes, int x, int y,
                          int color, unsigned char *mask);

extern int BdeditFloodFillSpan(unsigned char *pixels, int x, int y, int color,
                          unsigned char *mask, unsigned char *visited,
                          unsigned char *pending, int count, unsigned int original);

extern int BdeditCheckFillPixel(unsigned char *pixels, unsigned char *visited,
                          unsigned char *mask, unsigned int original,
                          int color, int x, int y);

extern unsigned char *BdeditDrawBoardPicker(unsigned long *ot, unsigned char *packet, int *state);
extern void BdeditImportBoardTexture(int *state, unsigned char **planes,
                          CVECTOR *palette, unsigned short *packed);

extern unsigned char *BdeditDrawEditorText(unsigned long *ot, unsigned char *packet,
                                  short x, short y, unsigned char *text, CVECTOR *color);
extern RECT gBdeditPickerDigitTexture;
extern BdEditMenuColors gBdeditPickerHeadingColors;
extern BdEditMenuColors gBdeditPickerChoiceColors;
extern BdEditBoardPositions gBdeditPickerBoardPositions;
extern BdEditBoardLabels gBdeditPickerBoardLabels;
extern BdEditTextureChoices gBdeditPickerTextures;
extern unsigned char gBdeditSelectBoardText[17];
extern unsigned char gBdeditFreestyleText[11];
extern unsigned char gBdeditAllAroundText[11];
extern unsigned char gBdeditAlpineText[7];
extern unsigned char gBdeditTypeOneText[7];
extern unsigned char gBdeditTypeTwoText[7];
extern unsigned char gBdeditTypeThreeText[7];
extern unsigned char gBdeditBoardNumberText[4];
extern unsigned char *DrawRightAlignedNumber(unsigned long *ot, unsigned char *packet,
                                  RECT *texture, unsigned short clut,
                                  int x, int y, unsigned int number,
                                  int max_digits, CVECTOR *color);

extern RECT gBdeditEditorDigitTexture;

extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern short gDisplayBuffer;
extern BdEditToolLabels gBdeditEditorToolLabels;
extern void BdeditScrollCanvas(short *cursor, unsigned int buttons);
extern void BdeditInitializeBoardPalette(CVECTOR *palette, unsigned short *packed);
extern void BdeditClearReservedPaletteColors(unsigned short *packed);
extern void BdeditUpdatePaletteSelection(int *cursor, unsigned int buttons, unsigned int pressed,
                   unsigned int repeated, CVECTOR *palette);
extern void BdeditUpdateColorSliders(int *cursor, unsigned int buttons, unsigned int pressed,
                   unsigned int repeated, CVECTOR *palette, unsigned short *packed);
extern void BdeditResetEditorCursor(int *cursor);
extern unsigned char *BdeditDrawEditorPointer(unsigned long *ot, unsigned char *packet, int x, int y);
extern unsigned char *BdeditDrawPixelCursor(unsigned long *ot, unsigned char *packet, int *cursor);
extern unsigned char *BdeditDrawMenuCursor(unsigned long *ot, unsigned char *packet, int *cursor);
extern void BdeditFlipBoardVertically(unsigned char **planes);
extern void BdeditScrollPlaneLeft(unsigned char **planes, short *cursor);
extern void BdeditScrollPlaneRight(unsigned char **planes, short *cursor);
extern void BdeditScrollPlaneUp(unsigned char **planes, short *cursor);
extern void BdeditScrollPlaneDown(unsigned char **planes, short *cursor);
extern void BdeditClearBoardBuffers(unsigned short **planes, unsigned short *palette);
extern void BdeditRestoreBoardPalette(CVECTOR *palette, unsigned short *packed);
extern int BdeditHitTestEditor(int *cursor);
extern int BdeditUpdateBoardSaveDialog(int *state, char **message, int *timer, unsigned int buttons,
                  unsigned short **boards, unsigned short *values,
                  int unused, int *selection);
extern int BdeditUpdateBoardLoadDialog(int *state, char **message, int *timer, unsigned int buttons,
                  unsigned short **pixels, unsigned short *palette,
                  int unused, int *selection);
extern void BdeditApplyEditorTool(int tool, short *cursor, unsigned int buttons,
                   unsigned int previous, unsigned int pressed,
                   unsigned char **planes, unsigned char *mask);
extern int BdeditUpdateEditorMenu(int selection, int *cursor, unsigned int *flags,
                  char **message, int *message_state, unsigned int buttons,
                  unsigned int pressed, unsigned int repeated);
extern unsigned int BdeditReadEditorInput(int *cursor, int mode, CVECTOR *palette, unsigned short *packed);
extern void BdeditCopyBoardBuffers(unsigned short **source_planes, unsigned short **destination_planes,
                   unsigned short *source_palette, unsigned short *destination_palette);
extern void BdeditSwapBoardBuffers(unsigned short **first_planes, unsigned short **second_planes,
                   unsigned short *first_palette, unsigned short *second_palette);
extern unsigned char *BdeditDrawEditorFrame(unsigned long *ot, unsigned char *packet);

extern unsigned char *BdeditDrawGradientRectangle(unsigned long *ot, unsigned char *packet,
                                  int x, int y, int w, int h, CVECTOR *color, int flags);

extern unsigned char text_80063130[];
extern unsigned char text_8006313C[];
extern unsigned char text_80063148[];
extern unsigned char text_8006315C[];
extern unsigned char text_80062B88[];
extern unsigned char text_80062B94[];
extern unsigned char text_80062BA0[];
extern unsigned char text_80062BAC[];
extern unsigned char text_80062BBC[];
extern unsigned char text_80062BC8[];
extern unsigned char text_80062BD0[];
extern unsigned char text_80062BD8[];
extern unsigned char text_80062BDC[];

// DATA: BDEDIT.BIN:0x80062B88 size=0x9
unsigned char text_80062B88[] = "Pen Mode";

// DATA: BDEDIT.BIN:0x80062B94 size=0xA
unsigned char text_80062B94[] = "Line Mode";

// DATA: BDEDIT.BIN:0x80062BA0 size=0x9
unsigned char text_80062BA0[] = "Box Mode";

// DATA: BDEDIT.BIN:0x80062BAC size=0xD
unsigned char text_80062BAC[] = "Boxfill Mode";

// DATA: BDEDIT.BIN:0x80062BBC size=0xB
unsigned char text_80062BBC[] = "Paint Mode";

// DATA: BDEDIT.BIN:0x80062BC8 size=0x5
unsigned char text_80062BC8[] = "Load";

// DATA: BDEDIT.BIN:0x80062BD0 size=0x5
unsigned char text_80062BD0[] = "Save";

// DATA: BDEDIT.BIN:0x80062BD8 size=0x4
unsigned char text_80062BD8[] = "New";

// DATA: BDEDIT.BIN:0x80062BDC size=0x5
unsigned char text_80062BDC[] = "Exit";

// DATA: BDEDIT.BIN:0x80062BE4 size=0x24
BdEditToolLabels gBdeditEditorToolLabels = {
    {
        text_80062B88, text_80062B94, text_80062BA0, text_80062BAC, text_80062BBC, text_80062BC8,
        text_80062BD0, text_80062BD8, text_80062BDC
    }
};

// DATA: BDEDIT.BIN:0x80062C44 size=0x10
char gBdeditNoCardText[16] = "No Memory Card.";

// DATA: BDEDIT.BIN:0x80062C54 size=0x1E
char gBdeditUnformattedCardText[30] = "Memory Card Is Not Formatted.";

// DATA: BDEDIT.BIN:0x80062C74 size=0x13
char gBdeditCardErrorText[19] = "Memory Card Error.";

// DATA: BDEDIT.BIN:0x80062C88 size=0x21
char gBdeditOverwriteBoardPrompt[33] = {
    79, 118, 101, 114, 119, 114, 105, 116, 101, 32, 66, 111, 97, 114, 100, 32, 68, 97, 116, 97,
    63, 32, 40, 1, 89, 101, 115, 47, 2, 78, 111, 41, 0
};

// DATA: BDEDIT.BIN:0x80062CAC size=0x1C
char gBdeditSaveBoardPrompt[28] = {
    83, 97, 118, 101, 32, 66, 111, 97, 114, 100, 32, 68, 97, 116, 97, 63, 32, 40, 1, 89, 101, 115,
    47, 2, 78, 111, 41, 0
};

// DATA: BDEDIT.BIN:0x80062CC8 size=0xE
char gBdeditSavingBoardText[14] = "Now Saving...";

// DATA: BDEDIT.BIN:0x80062CD8 size=0x11
char gBdeditBoardSavedText[17] = "Save Successful.";

// DATA: BDEDIT.BIN:0x80062CEC size=0x22
char gBdeditInsufficientBlocksText[34] = "Not Enough Memory Blocks To Save.";

// DATA: BDEDIT.BIN:0x80062D10 size=0xD
char gBdeditBoardDataErrorText[13] = "Data Error!!";

// DATA: BDEDIT.BIN:0x80062D20 size=0x8
char gBdeditEditorErrorText[8] = "Error!!";

// DATA: BDEDIT.BIN:0x80062D28 size=0x1E
char gBdeditFormatCardPrompt[30] = {
    70, 111, 114, 109, 97, 116, 32, 77, 101, 109, 111, 114, 121, 32, 67, 97, 114, 100, 63, 40, 1,
    89, 101, 115, 47, 2, 78, 111, 41, 0
};

// DATA: BDEDIT.BIN:0x80062D48 size=0x12
char gBdeditFormattingText[18] = "Now Formatting...";

// DATA: BDEDIT.BIN:0x80062D5C size=0x10
char gBdeditFormatCancelledText[16] = "Did Not Format.";

// DATA: BDEDIT.BIN:0x80062D6C size=0xE
char gBdeditFormatErrorText[14] = "Format Error!";

// DATA: BDEDIT.BIN:0x80062DC4 size=0xF
char gBdeditBdeditNowLoading[15] = "Now Loading...";

// DATA: BDEDIT.BIN:0x80062DD4 size=0x11
char gBdeditBdeditLoadSuccessful[17] = "Load Successful.";

// DATA: BDEDIT.BIN:0x80062DE8 size=0x9
char gBdeditBdeditNoData[9] = "No Data.";

// DATA: BDEDIT.BIN:0x80062E10 size=0x4
CVECTOR gBdeditEditorFillColor = {
32, 32, 96, 0
};

// DATA: BDEDIT.BIN:0x80062E14 size=0x4
CVECTOR gBdeditEditorBorderColor = {
128, 128, 128, 0
};

// DATA: BDEDIT.BIN:0x80062E18 size=0x8
BdEditPixelMasks gBdeditUnpackPixelMasks = {
{ 65535, 65280, 255, 0 }
};

// DATA: BDEDIT.BIN:0x80062E20 size=0x8
BdEditPixelMasks gBdeditPackPixelMasks = {
{ 0, 255, 65280, 65535 }
};

// DATA: BDEDIT.BIN:0x80062E28 size=0x1E
BdEditTextureChoices gBdeditCanvasIndicatorTextures = {
    {
        { 0, 32, 128, 32, 29490, 5 },
        { 128, 32, 128, 32, 29490, 5 },
        { 0, 96, 128, 32, 29490, 5 }
    }
};

// DATA: BDEDIT.BIN:0x80062E48 size=0xA
SpriteTexture gBdeditCanvasBackground = {
0, 0, 128, 32, 32240, 140
};

// DATA: BDEDIT.BIN:0x80062E6C size=0x4
CVECTOR gBdeditPaletteFillColor = {
32, 32, 32, 0
};

// DATA: BDEDIT.BIN:0x80062E70 size=0xB4
BdEditMenuTextures gBdeditEditorMenuTextures = {
    {
        { { 0, 0, 24, 15, 29488, 5 }, { 24, 0, 24, 15, 29488, 5 } },
        { { 48, 0, 24, 15, 29488, 5 }, { 72, 0, 24, 15, 29488, 5 } },
        { { 96, 0, 24, 15, 29488, 5 }, { 120, 0, 24, 15, 29488, 5 } },
        { { 144, 0, 24, 15, 29488, 5 }, { 168, 0, 24, 15, 29488, 5 } },
        { { 192, 0, 24, 15, 29488, 5 }, { 216, 0, 24, 15, 29488, 5 } },
        { { 48, 16, 24, 15, 29488, 5 }, { 72, 16, 24, 15, 29488, 5 } },
        { { 96, 16, 24, 15, 29488, 5 }, { 120, 16, 24, 15, 29488, 5 } },
        { { 0, 160, 24, 15, 29488, 5 }, { 24, 160, 24, 15, 29488, 5 } },
        { { 144, 16, 24, 15, 29488, 5 }, { 168, 16, 24, 15, 29488, 5 } }
    }
};

// DATA: BDEDIT.BIN:0x80062F24 size=0x16
char gBdeditCheckingCardText[22] = "Checking Memory Card.";

// DATA: BDEDIT.BIN:0x80062F3C size=0x1C
char gBdeditLoadBoardPrompt[28] = {
    76, 111, 97, 100, 32, 66, 111, 97, 114, 100, 32, 68, 97, 116, 97, 63, 32, 40, 1, 89, 101, 115,
    47, 2, 78, 111, 41, 0
};

// DATA: BDEDIT.BIN:0x80062F58 size=0x1B
char gBdeditNewBoardPrompt[27] = {
    69, 100, 105, 116, 32, 78, 101, 119, 32, 66, 111, 97, 114, 100, 63, 32, 40, 1, 89, 101, 115,
    47, 2, 78, 111, 41, 0
};

// DATA: BDEDIT.BIN:0x80062F74 size=0x11
char gBdeditExitEditorPrompt[17] = {
69, 120, 105, 116, 63, 32, 40, 1, 89, 101, 115, 47, 2, 78, 111, 41, 0
};

// DATA: BDEDIT.BIN:0x80062FC4 size=0x64
BdEditHitRegions gBdeditEditorHitRegions = {
    {
        { 106, 266, 63, 191, 1 },
        { 24, 88, 68, 132, 2 },
        { 26, 86, 136, 168, 3 },
        { 32, 288, 24, 56, 4 },
        { 278, 302, 63, 198, 5 }
    }
};

// DATA: BDEDIT.BIN:0x80063028 size=0x8
RECT gBdeditEditorDigitTexture = {
352, 104, 8, 8
};

// DATA: BDEDIT.BIN:0x80063030 size=0x32
BdEditFrameTextures gBdeditEditorFrameTextures = {
    {
        { 216, 24, 16, 8, 29489, 5 },
        { 80, 160, 32, 8, 29489, 5 },
        { 240, 0, 16, 8, 29489, 5 },
        { 232, 24, 24, 8, 29489, 5 },
        { 224, 16, 32, 8, 29489, 5 }
    }
};

// DATA: BDEDIT.BIN:0x80063064 size=0x14
BackgroundTextures gBdeditFrameCapTextures = {
{ { 192, 16, 16, 8, 29489, 5 }, { 208, 16, 16, 8, 29489, 5 } }
};

// DATA: BDEDIT.BIN:0x80063078 size=0x28
BdEditFramePositions gBdeditEditorFramePositions = {
{ { 110, 55 }, { 20, 55 }, { 88, 15 }, { 212, 15 }, { 20, 192 } }
};

// DATA: BDEDIT.BIN:0x800630A0 size=0x10
BdEditCapPositions gBdeditFrameCapPositions = {
{ { 23, 48 }, { 286, 48 } }
};

// DATA: BDEDIT.BIN:0x800630B0 size=0x18
BdEditMaskPositions gBdeditMaskPositions = {
{ { 320, 32 }, { 352, 32 }, { 320, 96 } }
};

// DATA: BDEDIT.BIN:0x800630C8 size=0x11
char gBdeditEditorTexturePath[17] = "\\EDIT\\EDIT.FBD;1";

// DATA: BDEDIT.BIN:0x800630DC size=0x13
char gBdeditDesignTexturePath[19] = "\\EDIT\\DESIGN.FBD;1";

// DATA: BDEDIT.BIN:0x800630F0 size=0x8
RECT gBdeditPickerDigitTexture = {
320, 188, 8, 12
};

// DATA: BDEDIT.BIN:0x800630F8 size=0xC
BdEditMenuColors gBdeditPickerHeadingColors = {
{ { 64, 64, 32, 32 }, { 128, 128, 64, 32 }, { 96, 64, 160, 32 } }
};

// DATA: BDEDIT.BIN:0x80063104 size=0xC
BdEditMenuColors gBdeditPickerChoiceColors = {
{ { 56, 56, 56, 32 }, { 128, 128, 128, 32 }, { 128, 128, 128, 32 } }
};

// DATA: BDEDIT.BIN:0x80063110 size=0x20
BdEditBoardPositions gBdeditPickerBoardPositions = {
{ { 116, 42 }, { 120, 78 }, { 64, 114 }, { 116, 200 } }
};

// DATA: BDEDIT.BIN:0x80063130 size=0xC
unsigned char text_80063130[] = "BOARD STYLE";

// DATA: BDEDIT.BIN:0x8006313C size=0xB
unsigned char text_8006313C[] = "BOARD TYPE";

// DATA: BDEDIT.BIN:0x80063148 size=0x12
unsigned char text_80063148[] = "BOARD BASE DESIGN";

// DATA: BDEDIT.BIN:0x8006315C size=0xC
unsigned char text_8006315C[] = "EDIT START!";

// DATA: BDEDIT.BIN:0x80063168 size=0x10
BdEditBoardLabels gBdeditPickerBoardLabels = {
{ text_80063130, text_8006313C, text_80063148, text_8006315C }
};

// DATA: BDEDIT.BIN:0x80063178 size=0x1E
BdEditTextureChoices gBdeditPickerTextures = {
    {
        { 0, 32, 128, 64, 29490, 5 },
        { 128, 32, 128, 64, 29490, 5 },
        { 0, 96, 128, 64, 29490, 5 }
    }
};

// DATA: BDEDIT.BIN:0x80063198 size=0x11
unsigned char gBdeditSelectBoardText[17] = "SELECT NEW BOARD";

// DATA: BDEDIT.BIN:0x800631AC size=0xB
unsigned char gBdeditFreestyleText[11] = "Free Style";

// DATA: BDEDIT.BIN:0x800631B8 size=0xB
unsigned char gBdeditAllAroundText[11] = "All_Around";

// DATA: BDEDIT.BIN:0x800631C4 size=0x7
unsigned char gBdeditAlpineText[7] = "Alpine";

// DATA: BDEDIT.BIN:0x800631CC size=0x7
unsigned char gBdeditTypeOneText[7] = "Type_1";

// DATA: BDEDIT.BIN:0x800631D4 size=0x7
unsigned char gBdeditTypeTwoText[7] = "Type_2";

// DATA: BDEDIT.BIN:0x800631DC size=0x7
unsigned char gBdeditTypeThreeText[7] = "Type_3";

// DATA: BDEDIT.BIN:0x800631E4 size=0x4
unsigned char gBdeditBoardNumberText[4] = "No.";

// DATA: BDEDIT.BIN:0x800631E8 size=0x2
short gBdeditCursorMode = 0;

// DATA: BDEDIT.BIN:0x800631EC size=0x2
short gBdeditCursorRepeatState = 0;

// DATA: BDEDIT.BIN:0x800631F0 size=0x4
int gBdeditSavedCursorX = 0;

// DATA: BDEDIT.BIN:0x800631F4 size=0x4
int gBdeditSavedCursorY = 0;

// DATA: BDEDIT.BIN:0x800631F8 size=0x4
int gBdeditPaletteIndex = 0;

// DATA: BDEDIT.BIN:0x800631FC size=0x4
int gBdeditCanvasOffset = 0;

// DATA: BDEDIT.BIN:0x80063200 size=0x4
int gBdeditAnchorX = 0;

// DATA: BDEDIT.BIN:0x80063204 size=0x4
int gBdeditAnchorY = 0;

// FUNCTION: BDEDIT.BIN:0x8005AC10
int BdeditRunBoardEditor(void)
{
  unsigned short *packed;
  CVECTOR *palette;
  int mode;
  unsigned int held, released, buttons;
  int selection;
  RenderBuffer render_buffers[2];
  unsigned long ordering_tables[2][3];
  int packet_cursor[2];
  int state[8];
  unsigned short *planes[2];
  unsigned short *backup[2];
  BdEditToolLabels labels;
  unsigned int flags;
  unsigned char *message;
  int timer;
  int dialog_state;
  int buffer_index;
  unsigned int previous_buttons;
  unsigned int previous_selection;
  int has_backup;
  unsigned short *saved_palette;
  unsigned char *masks;
  unsigned char *mask;
  int delay;
  int index, new_mode;
  unsigned int old_buttons, intersection;
  RenderBuffer *env;
  unsigned long *frame_ordering_table, *ordering_table;
  unsigned char *packet;

  has_backup = 0;
  delay = 0;
  flags = 0;
  dialog_state = 0;
  message = 0;
  timer = 0;
  labels = gBdeditEditorToolLabels;
  masks = (unsigned char *)AllocateFromHeapStart(0xc00);
  BdeditLoadBoardMask(masks);
  InitializeRenderBuffers(render_buffers,0x20000);
  *(unsigned long **)render_buffers[0].unknown_70 = ordering_tables[0];
  render_buffers[0].draw.dtd = '\0';
  render_buffers[1].draw.dtd = 0;
  *(unsigned long **)render_buffers[1].unknown_70 = ordering_tables[1];
  planes[0] = (unsigned short *)AllocateFromHeapStart(0x2000);
  planes[1] = (void *)AllocateFromHeapStart(0x2000);
  packed = (unsigned short *)AllocateFromHeapStart(0x200);
  saved_palette = (unsigned short *)AllocateFromHeapStart(0x200);
  palette = (CVECTOR *)AllocateFromHeapStart(0x400);
  backup[0] = (unsigned short *)AllocateFromHeapStart(0x2000);
  backup[1] = AllocateFromHeapStart(0x2000);
  BdeditClearBoardBuffers(&backup[0],saved_palette);
  index = gGameState.audio.music_volume;
  if (index < 0) {
    selection = 7;
    state[1] = 0;
    state[2] = 0;
    mask = masks;
    ((void (*)())BdeditInitializeBoardPlanes)((unsigned char **)&planes[0],masks);
    BdeditInitializeBoardPalette(palette,packed);
  }
  else {
    selection = 0;
    mask = masks + index * 0x400;
    state[1] = index;
    state[2] = (int)gGameState.audio.saved_cd_volume;
    BdeditUnpackBoardPlanes((unsigned char **)&planes[0],mask);
    BdeditRestoreBoardPalette(palette,packed);
  }
  previous_selection = 0;
  state[0] = 0;
  state[3] = 0;
  state[4] = 0;
  state[5] = 0;
  BdeditResetEditorCursor(packet_cursor);
  mode = BdeditHitTestEditor(packet_cursor);
  BdeditResetLineAnchor();
  previous_buttons = 0;
  buffer_index = (int)gDisplayBuffer;
  while ((int)selection >= 0) {
    env = render_buffers + buffer_index;
    frame_ordering_table = *(unsigned long **)env->unknown_70;
    *(void **)env->unknown_78 = env->allocation;
    ClearOTag(frame_ordering_table,3);
    old_buttons = previous_buttons;
    if ((selection & 0x7f) < 5) {
      held = (unsigned int)BdeditReadEditorInput(packet_cursor,mode,palette,packed);
    }
    else {
      held = (unsigned int)ReadController(0,(unsigned char *)0x0);
    }
    previous_buttons = held;
    intersection = old_buttons & held;
    buttons = held ^ intersection;
    released = old_buttons ^ intersection;
    mode = BdeditHitTestEditor(packet_cursor);
    if ((((selection & 0x7f) < 5) && (mode == 1)) && (((unsigned int)held & 4) != 0)) {
      if ((buttons & 1) != 0) {
        flags = flags ^ 1;
      }
      if ((buttons & 8) != 0) {
        BdeditFlipBoardVertically((unsigned char **)&planes[0]);
      }
      if ((buttons & 2) != 0) {
        flags = flags ^ 2;
      }
      if ((buttons & 0x8000) != 0) {
        BdeditScrollPlaneLeft((unsigned char **)&planes[0],(short *)packet_cursor);
      }
      if ((buttons & 0x2000) != 0) {
        BdeditScrollPlaneRight((unsigned char **)&planes[0],(short *)packet_cursor);
      }
      if ((buttons & 0x1000) != 0) {
        BdeditScrollPlaneUp((unsigned char **)&planes[0],(short *)packet_cursor);
      }
      if ((buttons & 0x4000) != 0) {
        BdeditScrollPlaneDown((unsigned char **)&planes[0],(short *)packet_cursor);
      }
      if ((buttons & 0x100) != 0) {
        has_backup = 1;
        BdeditCopyBoardBuffers(&planes[0],&backup[0],packed,saved_palette);
      }
      if (((buttons & 0x800) != 0) && (has_backup != 0)) {
        BdeditSwapBoardBuffers(&planes[0],&backup[0],packed,saved_palette);
        BdeditUnpackPalette(palette,packed,0x100);
      }
      BdeditUploadBoardPlane((unsigned char **)&planes[0],0);
      BdeditUploadBoardPlane((unsigned char **)&planes[0],1);
      BdeditUploadBoardPalette(packed);
      released = 0;
      buttons = 0;
      held = (unsigned int)0x0;
    }
    switch(selection & 0x7f) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
      packet = BdeditDrawEditorPointer(*(unsigned long **)env->unknown_70,
                             *(unsigned char **)env->unknown_78,(int)((short *)packet_cursor)[1],
                             (int)((short *)packet_cursor)[3]);
      *(unsigned char **)env->unknown_78 = packet;
      switch (mode) {
      case 1:
        packet = BdeditDrawPixelCursor(*(unsigned long **)env->unknown_70,packet,packet_cursor);
        *(unsigned char **)env->unknown_78 = packet;
        break;
      case 5:
        packet = BdeditDrawMenuCursor(*(unsigned long **)env->unknown_70,packet,packet_cursor);
        *(unsigned char **)env->unknown_78 = packet;
        break;
      }
      switch(mode) {
      case 1:
        BdeditApplyEditorTool(selection,(short *)packet_cursor,(unsigned int)held,buttons,released,(unsigned char **)&planes[0],
                      mask);
        break;
      case 2:
        BdeditUpdatePaletteSelection(packet_cursor,(unsigned int)held,buttons,released,palette);
        break;
      case 3:
        BdeditUpdateColorSliders(packet_cursor,(unsigned int)held,buttons,released,palette,packed);
        break;
      case 4:
        ((void (*)())BdeditScrollCanvas)((short *)packet_cursor,held,buttons,released);
        break;
      case 5:
        new_mode = bdedit_update_menu(selection,packet_cursor,&flags,(char **)&message,&timer,
                              (unsigned int)held,buttons,released);
        if ((new_mode & 0x7f) == 5) {
          dialog_state = 0;
          delay = 0;
        }
        if ((new_mode & 0x7f) == 6) {
          dialog_state = 8;
          delay = 2;
        }
        if ((new_mode & 0x80) != 0) {
          previous_selection = selection;
        }
        selection = new_mode;
        new_mode = BdeditHitTestEditor(packet_cursor);
        if (new_mode == mode) {
          packet = BdeditDrawEditorText((unsigned long *)(*(int *)env->unknown_70 + 4),
                                 *(unsigned char **)env->unknown_78,0x16,0xcb,
                                 (unsigned char *)labels.entries[(((short *)packet_cursor)[3] + -0x3f) / 0xf],(CVECTOR *)0x0);
          *(unsigned char **)env->unknown_78 = packet;
        }
      }
      mode = BdeditHitTestEditor(packet_cursor);
      packet = BdeditDrawEditorFrame(*(unsigned long **)env->unknown_70,
                             *(unsigned char **)env->unknown_78);
      *(unsigned char **)env->unknown_78 = packet;
      packet = BdeditDrawBoardEditor(*(unsigned long **)env->unknown_70,
                             *(unsigned char **)env->unknown_78,selection & 0x7f,
                             (unsigned char **)&planes[0],palette,(short *)packet_cursor,mode,mask,state[1],
                             flags);
      *(unsigned char **)env->unknown_78 = packet;
      break;
    case 5:
      packet = BdeditDrawEditorText(*(unsigned long **)env->unknown_70,
                             *(unsigned char **)env->unknown_78,0x16,0xcb,message,
                             (CVECTOR *)0x0);
      ordering_table = *(unsigned long **)env->unknown_70;
      *(unsigned char **)env->unknown_78 = packet;
      packet = BdeditDrawEditorFrame(ordering_table,packet);
      *(unsigned char **)env->unknown_78 = packet;
      packet = BdeditDrawBoardEditor(*(unsigned long **)env->unknown_70,
                             *(unsigned char **)env->unknown_78,selection & 0x7f,
                             (unsigned char **)&planes[0],palette,(short *)packet_cursor,mode,mask,state[1],
                             flags);
      *(unsigned char **)env->unknown_78 = packet;
      if (0 < delay) goto LAB_BDEDIT_BIN__8005b3f4;
      delay = BdeditUpdateBoardLoadDialog(&dialog_state,(char **)&message,&timer,released,&planes[0],packed,
                               (int)mask,&state[0]);
      if (delay < 0) {
        delay = 0;
        has_backup = 0;
        mask = masks + state[1] * 0x400;
        BdeditUploadBoardPlane((unsigned char **)&planes[0],0);
        BdeditUploadBoardPlane((unsigned char **)&planes[0],1);
        BdeditUnpackPalette(palette,packed,0x100);
        BdeditUploadBoardPalette(packed);
      }
      if (dialog_state < 0) {
        selection = previous_selection;
        BdeditResetLineAnchor();
      }
      break;
    case 6:
      packet = BdeditDrawEditorText(*(unsigned long **)env->unknown_70,
                             *(unsigned char **)env->unknown_78,0x16,0xcb,message,
                             (CVECTOR *)0x0);
      ordering_table = *(unsigned long **)env->unknown_70;
      *(unsigned char **)env->unknown_78 = packet;
      packet = BdeditDrawEditorFrame(ordering_table,packet);
      *(unsigned char **)env->unknown_78 = packet;
      packet = BdeditDrawBoardEditor(*(unsigned long **)env->unknown_70,
                             *(unsigned char **)env->unknown_78,selection & 0x7f,
                             (unsigned char **)&planes[0],palette,(short *)packet_cursor,mode,mask,state[1],
                             flags);
      *(unsigned char **)env->unknown_78 = packet;
      if (delay > 0) {
LAB_BDEDIT_BIN__8005b3f4:
        delay = delay - 1;
      } else {
        delay = BdeditUpdateBoardSaveDialog(&dialog_state,(char **)&message,&timer,released,&planes[0],packed,
                                 (int)mask,&state[0]);
        if (dialog_state < 0) {
          selection = previous_selection;
          BdeditResetLineAnchor();
        }
      }
      break;
    case 7:
      if (selection & 0x80) {
        packet = BdeditDrawEditorText(*(unsigned long **)env->unknown_70,
                               *(unsigned char **)env->unknown_78,0x16,0xcb,message,
                               (CVECTOR *)0x0);
        ordering_table = *(unsigned long **)env->unknown_70;
        *(unsigned char **)env->unknown_78 = packet;
        packet = BdeditDrawEditorFrame(ordering_table,packet);
        *(unsigned char **)env->unknown_78 = packet;
        held = selection & 0x7f;
        packet = BdeditDrawBoardEditor(*(unsigned long **)env->unknown_70,
                               *(unsigned char **)env->unknown_78,held,
                               (unsigned char **)&planes[0],palette,(short *)packet_cursor,mode,mask,
                               state[1],flags);
        *(unsigned char **)env->unknown_78 = packet;
        if (buttons & 0x40) {
          PlaySample(1,0x80);
          selection = held;
          state[0] = 0;
        } else {
          if ((buttons & 0x20) != 0) {
            PlaySample(3,0x80);
            selection = previous_selection;
            message = (unsigned char *)0x0;
            BdeditResetLineAnchor();
          }
        }
      } else {
        packet = BdeditUpdateBoardPicker(*(unsigned long **)env->unknown_70,
                               *(unsigned char **)env->unknown_78,(void *)held,buttons,released,
                               &state[0],(unsigned char **)&planes[0],palette,packed);
        *(unsigned char **)env->unknown_78 = packet;
        if (state[6] == 1) {
          selection = 0;
          has_backup = 0;
          mask = masks + state[1] * 0x400;
          BdeditResetEditorCursor(packet_cursor);
          mode = BdeditHitTestEditor(packet_cursor);
          BdeditResetLineAnchor();
        }
      }
      break;
    case 8:
        packet = BdeditDrawEditorText(*(unsigned long **)env->unknown_70,
                               *(unsigned char **)env->unknown_78,0x16,0xcb,message,
                               (CVECTOR *)0x0);
        ordering_table = *(unsigned long **)env->unknown_70;
        *(unsigned char **)env->unknown_78 = packet;
        packet = BdeditDrawEditorFrame(ordering_table,packet);
        *(unsigned char **)env->unknown_78 = packet;
        packet = BdeditDrawBoardEditor(*(unsigned long **)env->unknown_70,
                               *(unsigned char **)env->unknown_78,selection & 0x7f,
                               (unsigned char **)&planes[0],palette,(short *)packet_cursor,mode,mask,
                               state[1],flags);
        *(unsigned char **)env->unknown_78 = packet;
      if (buttons & 0x40) {
        PlaySample(1, 0x80);
        selection = -1;
      } else if (buttons & 0x20) {
        PlaySample(3, 0x80);
        selection = previous_selection;
      }
      break;
    }
    DrawSync(0);
    VSync(0);
    PutDispEnv((DISPENV *)&env->disp);
    PutDrawEnv((DRAWENV *)env);
    DrawOTag(*(unsigned long **)env->unknown_70);
    buffer_index = (buffer_index + 1) % 2;
    gMenuPulsePhase = gMenuPulsePhase + 1;
  }
      DrawSync(0);
      FreeHeapBlock(render_buffers[0].allocation);
      FreeHeapBlock(render_buffers[1].allocation);
      BdeditPackBoardPlanes((unsigned char **)&planes[0],mask);
      BdeditClearReservedPaletteColors(packed);
      gGameState.audio.music_volume = (short)state[1];
      gGameState.audio.saved_cd_volume = (short)state[2];
      FreeHeapBlock(palette);
      FreeHeapBlock(packed);
      FreeHeapBlock(planes[1]);
      FreeHeapBlock(planes[0]);
      FreeHeapBlock(masks);
      gDisplayBuffer = (short)buffer_index;
      return 0;
}

// FUNCTION: BDEDIT.BIN:0x8005AB6C
int BdeditRunBoardEditorOverlay(FileLoadState *file_load_state)
{
    TransferSoundBanks((unsigned char *)file_load_state->file_5c, 0x41, 0, -1);
    BdeditRunBoardEditor();
    if (gSaveVersion != 0 && (ReadController(0, 0) & 0x401F) == 0x401F) {
        gMenuTrack = rand() % 2 + 10;
    }
    QueueFileSet(file_load_state, 1);
    return 3;
}

// FUNCTION: BDEDIT.BIN:0x8005BE94
unsigned char *BdeditDrawBoardEditor(unsigned long *ordering_table, unsigned char *packet,
                          int selection, unsigned char **planes, CVECTOR *palette, short *packet_cursor,
                          int editor_mode, unsigned char *mask, int indicator_index, int flags)
{
    CVECTOR fill = gBdeditEditorFillColor;
    CVECTOR border = gBdeditEditorBorderColor;
    int item;

    packet = BdeditDrawEditorMenu(ordering_table, packet, selection);
    packet = BdeditDrawBoardCanvas(ordering_table, packet, selection, packet_cursor, planes, palette,
                           editor_mode, mask, indicator_index, flags);
    if (editor_mode != 2) {
        if (editor_mode == 3) {
            item = (packet_cursor[1] - 26) / 20 + 2;
        } else {
            item = 0;
        }
    } else {
        item = 1;
    }
    packet = BdeditDrawPalettePanel(ordering_table, packet, 16, 64, palette, item);
    return BdeditDrawBorderedGradient(ordering_table, packet, 16, 201, 285, 16, &border, &fill, 0);
}

// FUNCTION: BDEDIT.BIN:0x8005C020
void BdeditInitializeBoardPlanes(unsigned char **planes)
{
    int plane;
    int pixel;
    short fill;
    unsigned char **current;

    plane = 0;
    fill = 0x101;
    current = planes;
    do {
        pixel = 0;
        do {
            ((unsigned short *)*current)[pixel] = fill;
            pixel++;
        } while (pixel < 0x800);
        fill += 0x101;
        plane++;
        current++;
    } while (plane < 2);
    BdeditUploadBoardPlane(planes, 0);
    BdeditUploadBoardPlane(planes, 1);
    gBdeditCanvasOffset = 0;
}

// FUNCTION: BDEDIT.BIN:0x8005C0A8
void BdeditUnpackBoardPlanes(unsigned char **planes, unsigned char *packed)
{
    BdEditPixelMasks masks = gBdeditUnpackPixelMasks;
    unsigned short *source;
    int plane;
    int pixel;
    unsigned short packed_pixels;
    unsigned short *mask_values;
    unsigned char **current;

    source = (unsigned short *)0x801F2000;
    plane = 0;
    mask_values = masks.values;
    current = planes;
    do {
        pixel = 0;
        do {
            packed_pixels = *source++;
            packed_pixels &= mask_values[*packed & 3];
            ((unsigned short *)*current)[pixel] = packed_pixels;
            packed_pixels = *source++;
            packed_pixels &= mask_values[(*packed >> 2) & 3];
            ((unsigned short *)*current)[pixel + 1] = packed_pixels;
            packed_pixels = *source++;
            packed_pixels &= mask_values[(*packed >> 4) & 3];
            ((unsigned short *)*current)[pixel + 2] = packed_pixels;
            packed_pixels = *source++;
            packed_pixels &= mask_values[*packed++ >> 6];
            ((unsigned short *)*current)[pixel + 3] = packed_pixels;
            pixel += 4;
        } while (pixel < 0x800);
        plane++;
        current++;
    } while (plane < 2);
    BdeditUploadBoardPlane(planes, 0);
    BdeditUploadBoardPlane(planes, 1);
    gBdeditCanvasOffset = 0;
}

// FUNCTION: BDEDIT.BIN:0x8005C328
void BdeditUploadBoardPlane(unsigned char **planes, int plane)
{
    RECT rectangle;

    rectangle.x = 0x300;
    rectangle.y = (short)(plane << 5);
    rectangle.w = 0x40;
    rectangle.h = 0x20;
    LoadImage(&rectangle, (unsigned long *)planes[plane]);
}

// FUNCTION: BDEDIT.BIN:0x8005C374
unsigned char *BdeditDrawBoardCanvas(unsigned long *ordering_table, unsigned char *packet,
                          int selection, short *cursor, unsigned char **planes,
                          CVECTOR *palette, int editor_mode, unsigned char *mask, int indicator_index, int flags)
{
    unsigned long *primitive = (unsigned long *)packet;
    unsigned char *mask_pixel;
    int column, row;
    int screen_x, screen_y;
    int pixel, plane, offset;
    int brightness;
    unsigned char *local_planes[2];
    unsigned char palette_index;
    CVECTOR *color;
    LINE_F2 *line;
    TILE *tile;

    if ((flags & 1) == 0) {
        column = 0;
        do {
            line = (LINE_F2 *)primitive;
            ((PrimitiveTag *)line)->length = 3;
            line->code = 0x40;
            line->x0 = line->x1 = 106 + column * 4;
            line->y0 = 63;
            line->y1 = 191;
            line->r0 = line->g0 = line->b0 = 64;
            ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)line;
            primitive += sizeof(LINE_F2) / sizeof(*primitive);
            column++;
        } while (column < 41);
        column = 0;
        do {
            line = (LINE_F2 *)primitive;
            ((PrimitiveTag *)line)->length = 3;
            line->code = 0x40;
            line->x0 = 106;
            line->x1 = 266;
            line->y0 = line->y1 = 63 + column * 4;
            line->r0 = line->g0 = line->b0 = 64;
            ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)line;
            primitive += sizeof(LINE_F2) / sizeof(*primitive);
            column++;
        } while (column < 33);
    }
    if (editor_mode == 1) {
        screen_x = (cursor[1] - 106) / 4;
        screen_y = (cursor[3] - 63) / 4;
        if (selection == 1) {
            primitive = (unsigned long *)BdeditPreviewLine(ordering_table, (unsigned char *)primitive, gBdeditCanvasOffset, screen_x, screen_y, abs((gMenuPulsePhase & 31) - 16) * 8 + 96);
        } else if ((0 < selection) && (selection < editor_mode + 3)) {
            primitive = (unsigned long *)BdeditPreviewRectangle(ordering_table, (unsigned char *)primitive, gBdeditCanvasOffset, screen_x, screen_y, abs((gMenuPulsePhase & 31) - 16) * 8 + 96);
        }
    }
    screen_x = 106;
    column = 0;
    local_planes[0] = planes[0];
    local_planes[1] = planes[1];
    do {
        pixel = gBdeditCanvasOffset + column;
        screen_y = 63;
        if (pixel >= 128) {
            pixel -= 128;
            plane = 1;
        } else {
            plane = 0;
        }
        offset = pixel;
        if (plane != 0) mask_pixel = mask + (offset / 8 + 512);
        else mask_pixel = mask + offset / 8;
        row = 0;
        do {
            tile = (TILE *)primitive;
            primitive += sizeof(TILE) / sizeof(*primitive);
            ((PrimitiveTag *)tile)->length = 3;
            tile->code = 0x60;
            tile->w = tile->h = 4;
            tile->x0 = screen_x;
            tile->y0 = screen_y;
            palette_index = local_planes[plane][offset];
            if ((flags & 2) == 0 && ((*mask_pixel >> (pixel % 8)) & 1)) {
                brightness = (gMenuPulsePhase & 63) - 32;
                if (brightness < 0) brightness = -brightness;
                tile->r0 = tile->g0 = tile->b0 = brightness * 2 + 48;
            } else {
                color = (CVECTOR *)(palette_index * sizeof(CVECTOR) + (unsigned long)palette);
                tile->r0 = color->r;
                tile->g0 = color->g;
                tile->b0 = color->b;
            }
            ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
            offset += 128;
            screen_y += 4;
            row++;
            mask_pixel += 16;
        } while (row < 32);
        column++;
        screen_x += 4;
    } while (column < 40);
    return BdeditDrawCanvasIndicator(ordering_table, (unsigned char *)primitive, editor_mode == 4, indicator_index, flags);
}

// FUNCTION: BDEDIT.BIN:0x8005C7CC
unsigned char *BdeditDrawCanvasIndicator(unsigned long *ordering_table, unsigned char *packet,
                          int active, int indicator_index, int flags)
{
    LINE_F3 *lines[2];
    unsigned long *primitive = (unsigned long *)packet;
    BdEditTextureChoices choices = gBdeditCanvasIndicatorTextures;
    SpriteTexture background = gBdeditCanvasBackground;
    SpriteTexture texture;
    int brightness;
    int index;
    int screen_x;

    lines[0] = (LINE_F3 *)primitive;
    primitive += sizeof(LINE_F3) / sizeof(*primitive);
    lines[1] = (LINE_F3 *)primitive;
    ((PrimitiveTag *)lines[0])->length = 5;
    lines[0]->code = 0x48;
    lines[0]->pad = 0x55555555;
    ((PrimitiveTag *)lines[1])->length = 5;
    lines[1]->code = 0x48;
    lines[1]->pad = 0x55555555;
    lines[0]->x0 = lines[1]->x0 = lines[1]->x1 = gBdeditCanvasOffset + 31;
    primitive += sizeof(LINE_F3) / sizeof(*primitive);
    lines[0]->x1 = lines[0]->x2 = lines[1]->x2 = lines[0]->x0 + 41;
    lines[0]->y0 = lines[0]->y1 = lines[1]->y0 = 23;
    lines[0]->y2 = lines[1]->y1 = lines[1]->y2 = 56;
    if (active != 0) {
        lines[0]->r0 = lines[0]->g0 = lines[0]->b0 =
            lines[1]->r0 = lines[1]->g0 = lines[1]->b0 = abs((gMenuPulsePhase & 31) - 16) * 8 + 96;
    } else {
        lines[0]->r0 = lines[0]->g0 = lines[0]->b0 =
            lines[1]->r0 = lines[1]->g0 = lines[1]->b0 = 192;
    }
    ((PrimitiveTag *)lines[0])->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)lines[0];
    brightness = abs((gMenuPulsePhase & 63) - 32) + 28;
    ((PrimitiveTag *)lines[1])->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)lines[1];
    index = 0;
    do {
        screen_x = index * 128 + 32;
        if ((flags & 2) == 0) {
            texture = choices.entries[indicator_index];
            if (index != 0) texture.v += 32;
            primitive = (unsigned long *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))AppendShadedSprite)(ordering_table, (SPRT *)primitive, screen_x, 24, &texture, brightness);
            primitive = (unsigned long *)AppendTexturePage(ordering_table, (DR_TPAGE *)primitive, choices.entries[indicator_index].tpage);
        }
        background.v = (index * 32) % 256;
        primitive = (unsigned long *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))AppendShadedSprite)(ordering_table, (SPRT *)primitive, screen_x, 24, &background, 128);
        primitive = (unsigned long *)AppendTexturePage(ordering_table, (DR_TPAGE *)primitive, background.tpage);
        index++;
    } while (index < 2);
    return (unsigned char *)primitive;
}

// FUNCTION: BDEDIT.BIN:0x8005CB9C
void BdeditMoveCanvasCursor(int *cursor, unsigned int buttons)
{
    int column;
    int row;
    int clamped_column;

    if ((gBdeditCursorRepeatState < 2 || (buttons & 8) != 0) && (buttons & 0xF000) != 0) {
        gBdeditCursorMode = 0;
        if (gBdeditCursorRepeatState != 0) {
            gBdeditCursorRepeatState = 4;
        } else {
            gBdeditCursorRepeatState = 11;
        }
        row = (((short *)cursor)[3] - 63) / 4;
        if (buttons & 0x1000) row--;
        if (buttons & 0x4000) row++;
        row = row < 0 ? 0 : row >= 32 ? 31 : row;
        column = (((short *)cursor)[1] - 106) / 4;
        if (buttons & 0x8000) {
            if (column > 0) {
                column--;
            } else if (gBdeditCanvasOffset > 0) {
                gBdeditCanvasOffset--;
                column = 0;
            }
        }
        if (buttons & 0x2000) {
            if (column < 39) {
                column++;
            } else if (gBdeditCanvasOffset < 216) {
                gBdeditCanvasOffset++;
                column = 39;
            }
        }
        clamped_column = column < 0 ? 0 : column >= 40 ? 39 : column;
        cursor[0] = (clamped_column * 4 + 109) << 16;
        cursor[1] = (row * 4 + 66) << 16;
    }
}

// FUNCTION: BDEDIT.BIN:0x8005CF38
void BdeditScrollCanvas(short *cursor, unsigned int buttons)
{
    int position;

    if ((buttons & 0x400000) != 0) {
        position = cursor[1] - 32;
        if (position < 20) {
            gBdeditCanvasOffset = 0;
        } else {
            gBdeditCanvasOffset = position > 236 ? 216 : cursor[1] - 52;
        }
    }
}

// FUNCTION: BDEDIT.BIN:0x8005CF8C
void BdeditInitializeBoardPalette(CVECTOR *palette, unsigned short *packed)
{
    int color_index;
    CVECTOR *color;

    gBdeditPaletteIndex = 7;
    for (color_index = 0; color_index < 64; color_index++) {
        color = &palette[color_index];
        if ((color_index & 4) > 0) {
            color->g = (8 - color_index / 8) * 255 / 8;
        } else {
            color->g = 0;
        }
        if ((color_index & 2) > 0) {
            color->r = (8 - color_index / 8) * 255 / 8;
        } else {
            color->r = 0;
        }
        if ((color_index & 1) > 0) {
            color->b = (8 - color_index / 8) * 255 / 8;
        } else {
            color->b = 0;
        }
        color->cd = 1;
    }
    for (color_index = 64; color_index < 256; color_index++) {
        color = &palette[color_index];
        color->r = color->g = color->b = color->cd = 0;
    }
    BdeditPackPalette(packed, palette, 256);
    BdeditUploadBoardPalette(packed);
}

// FUNCTION: BDEDIT.BIN:0x8005D194
void BdeditClearReservedPaletteColors(unsigned short *packed)
{
    unsigned short *palette = (unsigned short *)0x801F1E00;
    int color_index;

    for (color_index = 0; color_index < 64; color_index++) {
        palette[color_index] = packed[color_index] | 0x8000;
    }
    for (color_index = 64; color_index < 255; color_index++) {
        palette[color_index] = packed[color_index] & 0x7F;
    }
    palette[255] = 0;
}

// FUNCTION: BDEDIT.BIN:0x8005D200
unsigned char *BdeditDrawPalettePanel(unsigned long *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, CVECTOR *palette, int selection)
{
    CVECTOR fill = gBdeditPaletteFillColor;
    CVECTOR border = gBdeditEditorBorderColor;
    CVECTOR highlight;
    int row, column;
    int delta_x, delta_y;
    TILE *tile;
    LINE_F2 *line;
    POLY_G4 *bar;
    CVECTOR *color;

    if (selection == 1) {
        highlight.r = highlight.g = highlight.b = abs((gMenuPulsePhase & 31) - 16) * 8 + 96;
    } else {
        highlight.r = highlight.g = highlight.b = 192;
    }
    packet = BdeditDrawRectangleOutline(ordering_table, packet, (gBdeditPaletteIndex % 8) * 8 + 24,
                          (gBdeditPaletteIndex / 8) * 8 + 68, 7, 7, &highlight);
    row = 0;
    do {
        delta_y = (row + 1) * 8 - 4;
        column = 0;
        do {
            delta_x = column * 8 + 8;
            color = (CVECTOR *)((row * 8 + column) * 4 + (int)palette);
            tile = (TILE *)packet;
            packet += sizeof(TILE);
            ((PrimitiveTag *)tile)->length = 3;
            tile->code = 0x60;
            tile->w = 8;
            tile->h = 8;
            tile->x0 = screen_x + delta_x;
            tile->y0 = screen_y + delta_y;
            tile->r0 = color->r;
            tile->g0 = color->g;
            tile->b0 = color->b;
            ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
            column++;
        } while (column < 8);
        row++;
    } while (row < 8);
    row = 0;
    do {
        line = (LINE_F2 *)packet;
        packet += sizeof(LINE_F2);
        ((PrimitiveTag *)line)->length = 3;
        line->code = 0x40;
        line->x0 = 30 + row * 20;
        line->x1 = 41 + row * 20;
        if (row + 2 == selection) {
            line->r0 = line->g0 = line->b0 = abs((gMenuPulsePhase & 31) - 16) * 8 + 96;
        } else {
            line->r0 = line->g0 = line->b0 = 255;
        }
        bar = (POLY_G4 *)packet;
        packet += sizeof(POLY_G4);
        ((PrimitiveTag *)bar)->length = 8;
        bar->code = 0x38;
        bar->x0 = bar->x2 = 32 + row * 20;
        bar->x1 = bar->x3 = 40 + row * 20;
        bar->y0 = bar->y1 = 136;
        bar->y2 = bar->y3 = 168;
        bar->r0 = bar->r1 = bar->g0 = bar->g1 = bar->b0 = bar->b1 =
        bar->r2 = bar->r3 = bar->g2 = bar->g3 = bar->b2 = bar->b3 = 0;
        switch (row) {
        case 0:
            bar->b0 = bar->b1 = 255;
            line->y0 = line->y1 = 167 - (palette[gBdeditPaletteIndex].b >> 3);
            break;
        case 1:
            bar->r0 = bar->r1 = 255;
            line->y0 = line->y1 = 167 - (palette[gBdeditPaletteIndex].r >> 3);
            break;
        case 2:
            bar->g0 = bar->g1 = 255;
            line->y0 = line->y1 = 167 - (palette[gBdeditPaletteIndex].g >> 3);
            break;
        }
        ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)line;
        ((PrimitiveTag *)bar)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)bar;
        row++;
    } while (row < 3);
    packet = BdeditDrawEditorNumber(ordering_table, packet, 28, 170, palette[gBdeditPaletteIndex].b >> 3, 2, 0);
    packet = BdeditDrawEditorNumber(ordering_table, packet, 48, 170, palette[gBdeditPaletteIndex].r >> 3, 2, 0);
    packet = BdeditDrawEditorNumber(ordering_table, packet, 68, 170, palette[gBdeditPaletteIndex].g >> 3, 2, 0);
    packet = BdeditDrawSolidRectangle(ordering_table, packet, 24, 180, 64, 8, &palette[gBdeditPaletteIndex], 0);
    return BdeditDrawBorderedRectangle(ordering_table, packet, screen_x, screen_y, 80, 127, &border, &fill, 0);
}

// FUNCTION: BDEDIT.BIN:0x8005D764
void BdeditUpdatePaletteSelection(int *cursor, unsigned int buttons, unsigned int pressed_buttons,
                   unsigned int repeated, CVECTOR *palette)
{
    int column;
    int row;

    if (pressed_buttons & 0x400000) {
        PlaySample(7, 128);
        column = (((short *)cursor)[1] - 24) / 8;
        row = (((short *)cursor)[3] - 68) / 8;
        gBdeditPaletteIndex = row * 8 + column;
    } else if ((repeated & 0x400040) == 0x40 && (buttons & 0xF000) == 0) {
        PlaySample(7, 128);
        gBdeditCursorMode = 0;
        cursor[0] = gBdeditSavedCursorX;
        cursor[1] = gBdeditSavedCursorY;
    } else if ((repeated & 0x10) != 0 && (buttons & 0xF000) == 0) {
        PlaySample(2, 128);
        BdeditPositionColorSlider(cursor, palette);
    }
}

// FUNCTION: BDEDIT.BIN:0x8005D860
void BdeditPositionPaletteCursor(int *cursor)
{
    cursor[0] = (gBdeditPaletteIndex % 8 * 8 + 28) << 16;
    cursor[1] = (gBdeditPaletteIndex / 8 * 8 + 72) << 16;
}

// FUNCTION: BDEDIT.BIN:0x8005D8C4
void BdeditUploadBoardPalette(unsigned short *packed)
{
    RECT rectangle;

    rectangle.x = 0x300;
    rectangle.y = 0x1F7;
    rectangle.w = 0x100;
    rectangle.h = 1;
    LoadImage(&rectangle, (unsigned long *)packed);
}

// FUNCTION: BDEDIT.BIN:0x8005D908
void BdeditUpdatePaletteColor(int *cursor, unsigned int buttons, void *unused_argument,
                   CVECTOR *palette, unsigned short *packed)
{
    int channel;
    int level;
    RECT rectangle;

    if (gBdeditCursorRepeatState < 2 && (buttons & 0x5000) != 0) {
        gBdeditCursorMode = 0;
        if (gBdeditCursorRepeatState == 0) {
            gBdeditCursorRepeatState = 11;
        } else {
            gBdeditCursorRepeatState = 4;
        }
        channel = (((short *)cursor)[1] - 26) / 20;
        switch (channel) {
        case 0:
            level = palette[gBdeditPaletteIndex].b >> 3;
            break;
        case 1:
            level = palette[gBdeditPaletteIndex].r >> 3;
            break;
        case 2:
        default:
            level = palette[gBdeditPaletteIndex].g >> 3;
            break;
        }
        if (buttons & 0x1000) {
            level++;
        }
        if (buttons & 0x4000) {
            level--;
        }
        level = level < 0 ? 0 : level > 31 ? 31 : level;
        cursor[1] = (167 - level) << 16;
        level = level * 255 / 31;
        switch (channel) {
        case 0:
            palette[gBdeditPaletteIndex].b = level;
            break;
        case 1:
            palette[gBdeditPaletteIndex].r = level;
            break;
        case 2:
            palette[gBdeditPaletteIndex].g = level;
            break;
        }
        BdeditPackPalette(packed + gBdeditPaletteIndex, palette + gBdeditPaletteIndex, 1);
        rectangle.x = 0x300;
        rectangle.y = 0x1F7;
        rectangle.w = 0x100;
        rectangle.h = 1;
        LoadImage(&rectangle, (unsigned long *)packed);
    }
}

// FUNCTION: BDEDIT.BIN:0x8005DB4C
void BdeditPositionColorSlider(int *cursor, CVECTOR *palette)
{
    cursor[0] = 36 << 16;
    cursor[1] = (167 - (palette[gBdeditPaletteIndex].b >> 3)) << 16;
}

// FUNCTION: BDEDIT.BIN:0x8005DB84
void BdeditUpdateColorSliders(int *cursor, unsigned int buttons, unsigned int pressed_buttons,
                   unsigned int repeated, CVECTOR *palette, unsigned short *packed)
{
    int channel;
    int level;
    RECT rectangle;

    if (buttons & 0x400000) {
        channel = (((short *)cursor)[1] - 26) / 20;
        level = 167 - ((short *)cursor)[3];
        level = level * 255 / 31;
        switch (channel) {
        case 0:
            palette[gBdeditPaletteIndex].b = level;
            break;
        case 1:
            palette[gBdeditPaletteIndex].r = level;
            break;
        case 2:
            palette[gBdeditPaletteIndex].g = level;
            break;
        }
        BdeditPackPalette(packed + gBdeditPaletteIndex, palette + gBdeditPaletteIndex, 1);
        rectangle.x = 0x300;
        rectangle.y = 0x1F7;
        rectangle.w = 0x100;
        rectangle.h = 1;
        LoadImage(&rectangle, (unsigned long *)packed);
    } else {
        if (buttons & 0xF000) goto move_channel;
        if ((repeated & 0x400040) == 0x40) {
            PlaySample(7, 128);
            gBdeditCursorMode = 0;
            cursor[0] = gBdeditSavedCursorX;
            cursor[1] = gBdeditSavedCursorY;
        }
    }
    if ((buttons & 0xF000) == 0 && (repeated & 0x10) != 0) {
        PlaySample(2, 128);
        cursor[0] = (gBdeditPaletteIndex % 8 * 8 + 28) << 16;
        cursor[1] = (gBdeditPaletteIndex / 8 * 8 + 72) << 16;
    }
move_channel:
    if ((buttons & 0x5000) == 0 && (pressed_buttons & 0xA000) != 0) {
        channel = (((short *)cursor)[1] - 26) / 20;
        if (pressed_buttons & 0x8000) channel--;
        if (pressed_buttons & 0x2000) channel++;
        if (channel < 0) {
            channel = 0;
        } else if (channel >= 3) {
            channel = 2;
        } else {
            PlaySample(0, 128);
        }
        cursor[0] = (channel * 20 + 36) << 16;
    }
}

// FUNCTION: BDEDIT.BIN:0x8005DE88
unsigned char *BdeditDrawEditorMenu(unsigned long *ordering_table, unsigned char *packet, int selection)
{
    BdEditMenuTextures textures = gBdeditEditorMenuTextures;
    int item;

    item = 0;
    do {
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int,
                      SpriteTexture *, unsigned char))AppendShadedSprite)(ordering_table, (SPRT *)packet, 278, item * 15 + 63,
                      &textures.entries[item][item == selection], 128);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                      textures.entries[item][item == selection].tpage);
        item++;
    } while (item < 9);
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8005E224
void BdeditPositionMenuCursor(int selection, int *cursor)
{
    cursor[0] = 290 << 16;
    cursor[1] = (selection * 15 + 70) << 16;
}

// FUNCTION: BDEDIT.BIN:0x8005E244
void BdeditResetEditorCursor(int *cursor)
{
    gBdeditCursorMode = 0;
    gBdeditCursorRepeatState = 0;
    cursor[0] = 107 << 16;
    gBdeditSavedCursorX = 107 << 16;
    cursor[1] = 64 << 16;
    gBdeditSavedCursorY = 64 << 16;
    gBdeditCanvasOffset = 0;
}

// FUNCTION: BDEDIT.BIN:0x8005E6A4
unsigned char *BdeditDrawEditorPointer(unsigned long *ordering_table, unsigned char *packet, int screen_x, int screen_y)
{
    POLY_G4 *polygon;

    if (gBdeditCursorMode != 0) {
        polygon = (POLY_G4 *)packet;
        packet += sizeof(POLY_G4);
        ((PrimitiveTag *)polygon)->length = 8;
        polygon->code = 0x38;
        polygon->x0 = screen_x + 16;
        polygon->y0 = screen_y + 10;
        polygon->x1 = screen_x;
        polygon->y1 = screen_y;
        polygon->x2 = screen_x + 10;
        polygon->y2 = screen_y + 10;
        polygon->x3 = screen_x + 10;
        polygon->y3 = screen_y + 16;
        polygon->r0 = polygon->g0 = polygon->b0 = 64;
        polygon->r1 = polygon->g1 = polygon->b1 = 255;
        polygon->r2 = polygon->g2 = polygon->b2 = 192;
        polygon->r3 = polygon->g3 = polygon->b3 = 64;
        ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)polygon;
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8005E784
unsigned char *BdeditDrawPixelCursor(unsigned long *ordering_table, unsigned char *packet, int *cursor)
{
    int screen_x;
    int screen_y;
    CVECTOR color;

    gBdeditSavedCursorX = *(volatile int *)&cursor[0];
    gBdeditSavedCursorY = *(volatile int *)&cursor[1];
    screen_x = ((cursor[0] >> 16) - 106) / 4 * 4 + 106;
    screen_y = ((cursor[1] >> 16) - 63) / 4 * 4 + 63;
    color.r = color.g = color.b = abs((gMenuPulsePhase & 31) - 16) * 8 + 96;
    return BdeditDrawRectangleOutline(ordering_table, packet, screen_x, screen_y, 4, 4, &color);
}

// FUNCTION: BDEDIT.BIN:0x8005E840
unsigned char *BdeditDrawMenuCursor(unsigned long *ordering_table, unsigned char *packet, int *cursor)
{
    int screen_x;
    int screen_y;
    CVECTOR color;

    screen_x = ((cursor[0] >> 16) - 278) / 24 * 24 + 277;
    screen_y = ((cursor[1] >> 16) - 63) / 15 * 15 + 62;
    color.r = color.g = color.b = abs((gMenuPulsePhase & 31) - 16) * 8 + 96;
    return BdeditDrawRectangleOutline(ordering_table, packet, screen_x, screen_y, 25, 16, &color);
}

// FUNCTION: BDEDIT.BIN:0x8005E9EC
void BdeditFlipBoardVertically(unsigned char **planes)
{
    int row;
    int column;
    int opposite;
    unsigned short *pixel;
    unsigned short saved;

    row = 0;
    do {
        column = 0;
        do {
            pixel = (unsigned short *)((row * 64 + column) * 2 + (unsigned int)planes[0]);
            opposite = ((31 - row) * 64 + column) * 2;
            saved = *pixel;
            *pixel = *(unsigned short *)(opposite + (unsigned int)planes[1]);
            column++;
            *(unsigned short *)(opposite + (unsigned int)planes[1]) = saved;
        } while (column < 64);
        row++;
    } while (row < 32);
}

// FUNCTION: BDEDIT.BIN:0x8005EA68
void BdeditScrollPlaneLeft(unsigned char **planes, short *cursor)
{
    unsigned char *pixels;
    unsigned char *row;
    unsigned char saved;
    int offset;
    int column;

    if (gBdeditCanvasOffset + (cursor[1] - 106) / 4 >= 128) {
        planes++;
    }
    pixels = *planes;
    offset = 0;
    row = pixels;
    do {
        saved = *row;
        column = 0;
        do {
            pixels[offset + column] = pixels[offset + column + 1];
            column++;
        } while (column < 127);
        row[127] = saved;
        offset += 128;
        row += 128;
    } while (offset < 4096);
}

// FUNCTION: BDEDIT.BIN:0x8005EAF0
void BdeditScrollPlaneRight(unsigned char **planes, short *cursor)
{
    unsigned char *pixels;
    unsigned char *row;
    unsigned char saved;
    int offset;
    int column;

    if (gBdeditCanvasOffset + (cursor[1] - 106) / 4 >= 128) {
        planes++;
    }
    pixels = *planes;
    offset = 0;
    row = pixels;
    do {
        saved = row[127];
        column = 127;
        do {
            pixels[offset + column] = pixels[offset + column - 1];
            column--;
        } while (column > 0);
        *row = saved;
        offset += 128;
        row += 128;
    } while (offset < 4096);
}

// FUNCTION: BDEDIT.BIN:0x8005EB70
void BdeditScrollPlaneUp(unsigned char **planes, short *cursor)
{
    unsigned char *pixels;
    unsigned char *column;
    unsigned char *pixel;
    unsigned char saved;
    int x;
    int row;
    int offset;

    if (gBdeditCanvasOffset + (cursor[1] - 106) / 4 >= 128) {
        planes++;
    }
    pixels = *planes;
    x = 0;
    column = pixels;
    do {
        saved = *column;
        row = 0;
        do {
            offset = x + row * 128;
            pixel = pixels + offset;
            *pixel = pixel[128];
            row++;
        } while (row < 31);
        column[3968] = saved;
        x++;
        column++;
    } while (x < 128);
}

// FUNCTION: BDEDIT.BIN:0x8005EBF8
void BdeditScrollPlaneDown(unsigned char **planes, short *cursor)
{
    unsigned char *pixels;
    unsigned char *column;
    unsigned char *pixel;
    unsigned char saved;
    int x;
    int row;
    int offset;

    if (gBdeditCanvasOffset + (cursor[1] - 106) / 4 >= 128) {
        planes++;
    }
    pixels = *planes;
    x = 0;
    column = pixels;
    do {
        saved = column[3968];
        row = 31;
        offset = x + 3968;
        do {
            pixel = pixels + offset;
            offset -= 128;
            row--;
            *pixel = pixel[-128];
        } while (row > 0);
        *column = saved;
        x++;
        column++;
    } while (x < 128);
}

// FUNCTION: BDEDIT.BIN:0x8005EC7C
void BdeditClearBoardBuffers(unsigned short **planes, unsigned short *palette)
{
    int pixel_index;

    pixel_index = 0;
    do {
        planes[0][pixel_index] = 0;
        planes[1][pixel_index] = 0;
        pixel_index++;
    } while (pixel_index < 0x1000);

    pixel_index = 255;
    palette += 255;
    do {
        *palette = 0;
        pixel_index--;
        palette--;
    } while (pixel_index >= 0);
}

// FUNCTION: BDEDIT.BIN:0x8005C204
void BdeditPackBoardPlanes(unsigned char **planes, unsigned char *packed)
{
    BdEditPixelMasks masks = gBdeditPackPixelMasks;
    unsigned short *destination;
    unsigned short packed_pixels;
    int plane;
    int pixel;
    unsigned char **current;

    destination = (unsigned short *)0x801F2000;
    plane = 0;
    current = planes;
    do {
        pixel = 0;
        do {
            *destination++ = ((unsigned short *)*current)[pixel] |
                             masks.values[*packed & 3];
            *destination++ = ((unsigned short *)*current)[pixel + 1] |
                             masks.values[(*packed >> 2) & 3];
            *destination++ = ((unsigned short *)*current)[pixel + 2] |
                             masks.values[(*packed >> 4) & 3];
            packed_pixels = ((unsigned short *)*current)[pixel + 3];
            packed_pixels |= masks.values[*packed >> 6];
            packed++;
            *destination++ = packed_pixels;
            pixel += 4;
        } while (pixel < 0x800);
        plane++;
        current++;
    } while (plane < 2);
}

// FUNCTION: BDEDIT.BIN:0x8005D0F0
void BdeditRestoreBoardPalette(CVECTOR *palette, unsigned short *packed)
{
    unsigned short *base = (unsigned short *)0x801F1E00;
    int color_index;

    gBdeditPaletteIndex = 0;
    for (color_index = 0; color_index < 64; color_index++) {
        packed[color_index] = base[color_index] | 0x8000;
    }
    for (color_index = 64; color_index < 256; color_index++) {
        packed[color_index] = base[color_index] & 0x7F;
    }
    BdeditUnpackPalette(palette, packed, 256);
    BdeditUploadBoardPalette(packed);
}

// FUNCTION: BDEDIT.BIN:0x8005E90C
int BdeditHitTestEditor(int *cursor)
{
    int result = -1;
    BdEditHitRegions regions = gBdeditEditorHitRegions;
    int region_index;
    int x = ((short *)cursor)[1];
    int y = ((short *)cursor)[3];
    int *region;

    for (region_index = 0; region_index < 5; region_index++) {
        region = regions.entries[region_index];
        if (x >= region[0] && x < region[1] &&
            y >= region[2] && y < region[3]) {
            result = region[4];
            break;
        }
    }
    return result;
}

// FUNCTION: BDEDIT.BIN:0x8005B76C
int BdeditUpdateBoardSaveDialog(int *dialog_state, char **message, int *timer, unsigned int buttons,
                  unsigned short **boards, unsigned short *values,
                  int unused_argument, int *selection)
{
    int result = 0;
    int status;
    unsigned short *board_data;
    int board;
    int sample;
    short card_results[8];

    switch (*dialog_state) {
    case 8:
        status = ScanBoardSlots(card_results);
        switch (status) {
        case -1:
            *message = gBdeditNoCardText;
            *timer = 240;
            *dialog_state = 4;
            break;
        case -2:
            *message = gBdeditUnformattedCardText;
            *timer = 240;
            *dialog_state = 5;
            break;
        case -6:
            *message = gBdeditCardErrorText;
            *timer = 240;
            *dialog_state = 4;
            break;
        default:
            if (status & 1) {
                *message = gBdeditOverwriteBoardPrompt;
            } else {
                *message = gBdeditSaveBoardPrompt;
            }
            *dialog_state = 0;
            break;
        }
        break;
    case 0:
        if (buttons & 0x40) {
            *message = gBdeditSavingBoardText;
            PlaySample(1, 128);
            result = 2;
            *dialog_state = 1;
        } else if (buttons & 0x20) {
            *message = 0;
            PlaySample(3, 128);
            *dialog_state = -1;
        }
        break;
    case 1:
        board_data = AllocateFromHeapStart(0x2000);
        for (board = 0; board < 2; board++) {
            for (sample = 0; sample < 0x800; sample++) {
                board_data[board * 0x800 + sample] = boards[board][sample];
            }
        }
        values[255] = 0;
        status = WriteBoardSave(0, (short)(selection[1] * 4 + selection[2]),
                              values, (unsigned char *)board_data);
        FreeHeapBlock(board_data);
        switch (status) {
        case 0:
            *message = gBdeditBoardSavedText;
            *timer = 120;
            *dialog_state = 4;
            break;
        case -1:
            *message = gBdeditNoCardText;
            *timer = 240;
            *dialog_state = 4;
            break;
        case -2:
            *message = gBdeditUnformattedCardText;
            *timer = 240;
            *dialog_state = 5;
            break;
        case -3:
            *message = gBdeditInsufficientBlocksText;
            *timer = 240;
            *dialog_state = 4;
            break;
        case -4:
            *message = gBdeditBoardDataErrorText;
            *timer = 240;
            *dialog_state = 4;
            break;
        case -6:
            *message = gBdeditEditorErrorText;
            *timer = 240;
            *dialog_state = 4;
            break;
        }
        break;
    case 4:
        if (*timer > 0) {
            --*timer;
        }
        if (buttons & 0x70) {
            PlaySample(3, 128);
            *timer = 0;
        }
        if (*timer == 0) {
            *message = 0;
            *dialog_state = -1;
        }
        break;
    case 5:
        if (*timer > 0) {
            --*timer;
        }
        if (buttons & 0x70) {
            PlaySample(3, 128);
            *timer = 0;
        }
        if (*timer == 0) {
            *message = gBdeditFormatCardPrompt;
            *dialog_state = 6;
        }
        break;
    case 6:
        if (buttons & 0x40) {
            *message = gBdeditFormattingText;
            PlaySample(1, 128);
            result = 2;
            *dialog_state = 7;
        } else if (buttons & 0x20) {
            PlaySample(3, 128);
            *message = gBdeditFormatCancelledText;
            *timer = 120;
            *dialog_state = 4;
        }
        break;
    case 7:
        if (FormatMemoryCard() < 0) {
            *message = gBdeditFormatErrorText;
            *timer = 240;
            *dialog_state = 4;
        } else {
            result = 2;
            *message = gBdeditSavingBoardText;
            *dialog_state = 1;
        }
        break;
    }
    return result;
}

// FUNCTION: BDEDIT.BIN:0x8005BBAC
int BdeditUpdateBoardLoadDialog(int *dialog_state, char **message, int *timer, unsigned int buttons,
                  unsigned short **pixels, unsigned short *palette,
                  int unused_argument, int *selection)
{
    unsigned char *board_data;
    unsigned short *values;
    int result = 0;
    int status;
    int index;
    int bank;

    switch (*dialog_state) {
    case 0:
        if (buttons & 0x40) {
            *message = gBdeditBdeditNowLoading;
            PlaySample(1, 0x80);
            *dialog_state = 2;
            result = 2;
        } else if (buttons & 0x20) {
            *message = 0;
            PlaySample(3, 0x80);
            *dialog_state = -1;
        }
        break;
    case 2:
        board_data = AllocateFromHeapStart(0x2000);
        values = AllocateFromHeapStart(0x200);
        status = ReadBoardSave(0, values, board_data);
        if (status >= 0) {
            for (bank = 0; bank < 2; bank++) {
                for (index = 0; index < 0x800; index++) {
                    pixels[bank][index] = ((unsigned short *)board_data)[bank * 0x800 + index];
                }
            }
            for (bank = 0; bank < 0x40; bank++) {
                palette[bank] = values[bank] | 0x8000;
            }
            for (bank = 0x40; bank < 0xff; bank++) {
                palette[bank] = values[bank];
            }
            palette[0xff] = 0;
            selection[1] = status / 4;
            selection[2] = status % 4;
            *message = gBdeditBdeditLoadSuccessful;
            *timer = 0x78;
            *dialog_state = -1;
            result = -1;
        } else {
            switch (status) {
            case -1:
                *message = gBdeditNoCardText;
                break;
            case -5:
            case -2:
                *message = gBdeditBdeditNoData;
                break;
            case -4:
                *message = gBdeditBoardDataErrorText;
                break;
            case -6:
            case -3:
            default:
                *message = gBdeditEditorErrorText;
                break;
            }
            *timer = 0xf0;
            *dialog_state = 4;
            FreeHeapBlock(board_data);
            FreeHeapBlock(values);
        }
        break;
    case 4:
        if (*timer > 0) {
            --*timer;
        }
        if (buttons & 0x70) {
            PlaySample(3, 0x80);
            *timer = 0;
        }
        if (*timer == 0) {
            *message = 0;
            *dialog_state = -1;
        }
        break;
    }
    return result;

}

// FUNCTION: BDEDIT.BIN:0x8005CD14
void BdeditApplyEditorTool(int tool, short *cursor, unsigned int buttons,
                   unsigned int previous, unsigned int pressed,
                   unsigned char **planes, unsigned char *mask)
{
    int canvas_x;
    int canvas_y;
    int changed;
    RECT rectangle;

    if ((buttons & 0xF000) == 0) {
        if (pressed & 0x10) {
            PlaySample(2, 0x80);
            BdeditPositionPaletteCursor((int *)cursor);
        } else if (pressed & 0x80) {
            PlaySample(2, 0x80);
            BdeditPositionMenuCursor(tool, (int *)cursor);
        }
    }
    canvas_x = (cursor[1] - 106) / 4 + gBdeditCanvasOffset;
    canvas_y = (cursor[3] - 63) / 4;
    switch (tool) {
    case 0:
        changed = BdeditApplyPencilTool(canvas_x, canvas_y, buttons, previous, planes, &gBdeditPaletteIndex, mask);
        break;
    case 1:
        changed = BdeditApplyLineTool(canvas_x, canvas_y, buttons, previous, planes, &gBdeditPaletteIndex, mask);
        break;
    case 2:
        changed = BdeditApplyRectangleTool(canvas_x, canvas_y, buttons, previous, planes, &gBdeditPaletteIndex, mask);
        break;
    case 3:
        changed = BdeditApplyFilledRectangleTool(canvas_x, canvas_y, buttons, previous, planes, &gBdeditPaletteIndex, mask);
        break;
    case 4:
        changed = BdeditApplyFillTool(canvas_x, canvas_y, buttons, previous, planes, &gBdeditPaletteIndex, mask);
        break;
    default:
        changed = 0;
    }
    if (changed) {
        rectangle.x = 0x300;
        rectangle.y = 0;
        rectangle.w = 0x40;
        rectangle.h = 0x20;
        LoadImage(&rectangle, (unsigned long *)planes[0]);
        rectangle.x = 0x300;
        rectangle.y = 0x20;
        rectangle.w = 0x40;
        rectangle.h = 0x20;
        LoadImage(&rectangle, (unsigned long *)planes[1]);
    }
}

// FUNCTION: BDEDIT.BIN:0x8005E010
int BdeditUpdateEditorMenu(int selection, int *cursor, unsigned int *flags,
                  char **message, int *message_state, unsigned int buttons,
                  unsigned int pressed_buttons, unsigned int repeated)
{
    int item = (((short *)cursor)[3] - 63) / 15;
    char *text;
    int action = -1;

    if ((pressed_buttons & 0x400000) != 0 && item < 5) {
        action = item;
    } else if ((repeated & 0x400040) == 0x40 && (buttons & 0xF000) == 0) {
        gBdeditCursorMode = 0;
        cursor[0] = gBdeditSavedCursorX;
        cursor[1] = gBdeditSavedCursorY;
        action = item;
    } else if ((repeated & 0x200020) == 0x20 && (buttons & 0xF000) == 0) {
        PlaySample(3, 128);
        gBdeditCursorMode = 0;
        cursor[0] = gBdeditSavedCursorX;
        cursor[1] = gBdeditSavedCursorY;
    }
    if (action >= 0) {
        selection = action;
        switch (selection) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            PlaySample(7, 128);
            BdeditResetLineAnchor();
            *message = 0;
            break;
        case 6:
            PlaySample(5, 128);
            text = gBdeditCheckingCardText;
            selection |= 0x80;
            *message = text;
            *message_state = -1;
            *flags &= ~2;
            break;
        case 5:
            PlaySample(5, 128);
            text = gBdeditLoadBoardPrompt;
            selection |= 0x80;
            *message = text;
            *message_state = -1;
            *flags &= ~2;
            break;
        case 7:
            PlaySample(5, 128);
            text = gBdeditNewBoardPrompt;
            selection |= 0x80;
            *message = text;
            *message_state = -1;
            *flags &= ~2;
            break;
        case 8:
            PlaySample(5, 128);
            selection |= 0x80;
            text = gBdeditExitEditorPrompt;
            *message = text;
            *message_state = -1;
            *flags &= ~2;
            break;
        }
    }
    return selection;
}

// FUNCTION: BDEDIT.BIN:0x8005E284
unsigned int BdeditReadEditorInput(int *cursor, int editor_mode, CVECTOR *palette, unsigned short *packed)
{
    unsigned char state[8];
    unsigned int original;
    unsigned int buttons;
    unsigned int mouse_buttons;
    int column;
    int row;
    int menu_index;

    original = ReadController(0, 0);
    buttons = original & 0xFFFF;
    ReadController(1, state);
    mouse_buttons = state[3];
    if ((original & 0xF000) == 0) {
        gBdeditCursorRepeatState = 0;
    }
    if (state[4] == 0x12) {
        if (mouse_buttons & 8) buttons |= 0x400040;
        if (mouse_buttons & 4) buttons |= 0x200020;
        if (state[0] != 0 || state[1] != 0) {
            gBdeditCursorMode = 1;
            cursor[0] += (signed char)state[0] << 16;
            cursor[1] += (signed char)state[1] << 16;
            if (cursor[0] < 0) cursor[0] = 0;
            if (cursor[0] > 0x13FFFFF) cursor[0] = 0x13F0000;
            if (cursor[1] < 0x100000) cursor[1] = 0x100000;
            if (cursor[1] > 0xDFFFFF) cursor[1] = 0xDF0000;
            gBdeditCursorRepeatState = 0;
            goto done;
        }
    }
    switch (editor_mode) {
    case 1:
        if ((buttons & 4) == 0) {
            ((void (*)(int *, unsigned int, void *))BdeditMoveCanvasCursor)(cursor, buttons, state);
        }
        break;
    case 2:
        if (gBdeditCursorRepeatState < 2 && (buttons & 0xF000) != 0) {
            gBdeditCursorMode = 0;
            if (gBdeditCursorRepeatState != 0) {
                gBdeditCursorRepeatState = 4;
            } else {
                gBdeditCursorRepeatState = 11;
            }
            column = gBdeditPaletteIndex % 8;
            row = gBdeditPaletteIndex / 8;
            if (buttons & 0x8000) column--;
            if (buttons & 0x2000) column++;
            if (buttons & 0x1000) row--;
            if (buttons & 0x4000) row++;
            column = column < 0 ? 0 : column >= 8 ? 7 : column;
            row = row < 0 ? 0 : row >= 8 ? 7 : row;
            cursor[0] = (column * 8 + 29) << 16;
            cursor[1] = (row * 8 + 73) << 16;
            gBdeditPaletteIndex = row * 8 + column;
        }
        break;
    case 3:
        BdeditUpdatePaletteColor(cursor, buttons, state, palette, packed);
        break;
    case 5:
        if (gBdeditCursorRepeatState < 2 && (buttons & 0x5000) != 0) {
            gBdeditCursorMode = 0;
            if (gBdeditCursorRepeatState == 0) {
                gBdeditCursorRepeatState = 11;
            } else {
                gBdeditCursorRepeatState = 4;
            }
            menu_index = (((short *)cursor)[3] - 63) / 15;
            if (buttons & 0x1000) menu_index--;
            if (buttons & 0x4000) menu_index++;
            if (menu_index < 0) {
                menu_index = 0;
            } else if (menu_index > 8) {
                menu_index = 8;
            } else {
                PlaySample(0, 128);
            }
            cursor[0] = 290 << 16;
            cursor[1] = (menu_index * 15 + 70) << 16;
        }
        break;
    case 4:
    default:
        if (buttons & 0xF000) {
            gBdeditCursorMode = 0;
            cursor[0] = gBdeditSavedCursorX;
            cursor[1] = gBdeditSavedCursorY;
        }
        break;
    }
done:
    if (gBdeditCursorRepeatState > 0) gBdeditCursorRepeatState--;
    return buttons;
}

// FUNCTION: BDEDIT.BIN:0x8005ECC8
void BdeditCopyBoardBuffers(unsigned short **source_planes, unsigned short **destination_planes,
                   unsigned short *source_palette, unsigned short *destination_palette)
{
    int index;

    index = 0;
    do {
        destination_planes[0][index] = source_planes[0][index];
        destination_planes[1][index] = source_planes[1][index];
        index++;
    } while (index < 0x1000);

    index = 0;
    do {
        *destination_palette++ = *source_palette++;
        index++;
    } while (index < 0x100);
}

// FUNCTION: BDEDIT.BIN:0x8005ED3C
void BdeditSwapBoardBuffers(unsigned short **first_planes, unsigned short **second_planes,
                   unsigned short *first_palette, unsigned short *second_palette)
{
    unsigned short saved_pixel;
    int index;

    index = 0;
plane_loop:
        saved_pixel = second_planes[0][index];
        second_planes[0][index] = first_planes[0][index];
        first_planes[0][index] = saved_pixel;
        saved_pixel = second_planes[1][index];
        second_planes[1][index] = first_planes[1][index];
        first_planes[1][index] = saved_pixel;
        index++;
    if (index < 0x1000) goto plane_loop;

    index = 0;
    do {
        saved_pixel = *second_palette;
        *second_palette = *first_palette;
        *first_palette = saved_pixel;
        first_palette++;
        second_palette++;
        index++;
    } while (index < 0x100);
}

// FUNCTION: BDEDIT.BIN:0x8005EDD8
unsigned char *BdeditDrawRectangleOutline(unsigned long *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, int width, int height, CVECTOR *color)
{
    LINE_F3 *line;
    short right, bottom;

    line = (LINE_F3 *)packet;

    packet = (unsigned char *)(line + 1);
    ((PrimitiveTag *)line)->length = 5;
    line->code = 0x48;
    line->pad = 0x55555555;
    line->x0 = screen_x;
    line->y0 = screen_y;
    line->y1 = screen_y;
    right = screen_x + width;
    bottom = screen_y + height;
    line->x1 = right;
    line->x2 = right;
    line->y2 = bottom;
    line->r0 = color->r;
    line->g0 = color->g;
    line->b0 = color->b;
    ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)line;

    line = (LINE_F3 *)packet;
    packet = (unsigned char *)(line + 1);
    ((PrimitiveTag *)line)->length = 5;
    line->code = 0x48;
    line->pad = 0x55555555;
    line->x0 = screen_x;
    line->y0 = screen_y;
    line->x1 = screen_x;
    line->y1 = bottom;
    line->x2 = right;
    line->y2 = bottom;
    line->r0 = color->r;
    line->g0 = color->g;
    line->b0 = color->b;
    ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)line;
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8005EEF8
unsigned char *BdeditDrawSolidRectangle(unsigned long *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, int width, int height, CVECTOR *color, int flags)
{
    TILE *tile;
    DR_TPAGE *texture_page;

    tile = (TILE *)packet;
    packet += sizeof(TILE);
    ((PrimitiveTag *)tile)->length = 3;
    tile->code = 0x60;
    tile->x0 = screen_x;
    tile->y0 = screen_y;
    tile->w = width;
    tile->h = height;
    tile->r0 = color->r;
    tile->g0 = color->g;
    tile->b0 = color->b;
    if (flags & 0x80) {
        tile->code |= 2;
    }
    ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;

    if (flags & 0x80) {
        texture_page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)texture_page)->length = 1;
        texture_page->code[0] = 0xE1000000 |
            ((GetGraphType() == 1 || GetGraphType() == 2) ?
             (((flags & 3) << 5) & 0x27FF) : (((flags & 3) << 5) & 0x09FF));
        ((PrimitiveTag *)texture_page)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)texture_page;
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8005F058
unsigned char *BdeditDrawGradientRectangle(unsigned long *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, int width, int height, CVECTOR *color, int flags)
{
    POLY_G4 *polygon;
    DR_TPAGE *texture_page;

    polygon = (POLY_G4 *)packet;
    packet += sizeof(POLY_G4);
    ((PrimitiveTag *)polygon)->length = 8;
    polygon->code = 0x38;
    polygon->x0 = screen_x;
    polygon->y0 = screen_y;
    polygon->y1 = screen_y;
    polygon->x2 = screen_x;
    polygon->x1 = screen_x + width;
    polygon->y2 = screen_y + height;
    polygon->x3 = screen_x + width;
    polygon->y3 = screen_y + height;
    polygon->r0 = polygon->r3 = color->r;
    polygon->g0 = polygon->g3 = color->g;
    polygon->b0 = polygon->b3 = color->b;
    polygon->r1 = polygon->r2 = color->r * 2 / 3;
    polygon->g1 = polygon->g2 = color->g * 2 / 3;
    polygon->b1 = polygon->b2 = color->b * 2 / 3;
    if (flags & 0x80) {
        polygon->code |= 2;
    }
    ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)polygon;

    if (flags & 0x80) {
        texture_page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)texture_page)->length = 1;
        texture_page->code[0] = 0xE1000000 |
            ((GetGraphType() == 1 || GetGraphType() == 2) ?
             (((flags & 3) << 5) & 0x27FF) : (((flags & 3) << 5) & 0x09FF));
        ((PrimitiveTag *)texture_page)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)texture_page;
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8005F238
unsigned char *BdeditDrawBorderedRectangle(unsigned long *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, int panel_width, int panel_height,
                          CVECTOR *border, CVECTOR *fill, int flags)
{
    LINE_F3 *line;
    DR_TPAGE *texture_page;
    int left, top;
    short right;
    int bottom;
    int translucent;
    unsigned char *next;

    left = screen_x - 1;
    top = screen_y - 1;
    line = (LINE_F3 *)packet;

    ((PrimitiveTag *)line)->length = 5;
    line->code = 0x48;
    line->pad = 0x55555555;
    line->x0 = left;
    line->y0 = top;
    line->y1 = top;
    right = left + (short)(panel_width + 1);
    {
        int height = panel_height + 1;
        bottom = top + height;
    }
    line->x1 = right;
    line->x2 = right;
    line->y2 = bottom;
    line->r0 = border->r;
    line->g0 = border->g;
    line->b0 = border->b;
    ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)line;

    line++;
    ((PrimitiveTag *)line)->length = 5;
    line->code = 0x48;
    line->pad = 0x55555555;
    line->x0 = left;
    line->y0 = top;
    line->x1 = left;
    line->y1 = bottom;
    line->x2 = right;
    line->y2 = bottom;
    line->r0 = border->r;
    line->g0 = border->g;
    line->b0 = border->b;
    ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)line;

    packet = (unsigned char *)(line + 1);
    next = packet + sizeof(TILE);
    ((PrimitiveTag *)packet)->length = 3;
    ((TILE *)packet)->code = 0x60;
    ((TILE *)packet)->x0 = screen_x;
    ((TILE *)packet)->y0 = screen_y;
    ((TILE *)packet)->w = panel_width;
    ((TILE *)packet)->h = panel_height;
    translucent = flags & 0x80;
    ((TILE *)packet)->r0 = fill->r;
    ((TILE *)packet)->g0 = fill->g;
    ((TILE *)packet)->b0 = fill->b;
    if (translucent) {
        ((TILE *)packet)->code |= 2;
    }
    ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)packet;

    if (translucent) {
        texture_page = (DR_TPAGE *)next;
        next = (unsigned char *)(texture_page + 1);
        ((PrimitiveTag *)texture_page)->length = 1;
        texture_page->code[0] = 0xE1000000 |
            ((GetGraphType() == 1 || GetGraphType() == 2) ?
             (((flags & 3) << 5) & 0x27FF) : (((flags & 3) << 5) & 0x09FF));
        ((PrimitiveTag *)texture_page)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)texture_page;
    }
    return next;
}

// FUNCTION: BDEDIT.BIN:0x8005F4AC
unsigned char *BdeditDrawBorderedGradient(unsigned long *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, int panel_width, int panel_height,
                          CVECTOR *border, CVECTOR *fill, unsigned char flags)
{
    LINE_F3 *line;
    int left, top;
    short right;
    int bottom;

    left = screen_x - 1;
    top = screen_y - 1;
    line = (LINE_F3 *)packet;

    ((PrimitiveTag *)line)->length = 5;
    line->code = 0x48;
    line->pad = 0x55555555;
    line->x0 = left;
    line->y0 = top;
    line->y1 = top;
    right = left + (short)(panel_width + 1);
    {
        int height = panel_height + 1;
        bottom = top + height;
    }
    line->x1 = right;
    line->x2 = right;
    line->y2 = bottom;
    line->r0 = border->r;
    line->g0 = border->g;
    line->b0 = border->b;
    ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)line;

    line++;
    ((PrimitiveTag *)line)->length = 5;
    line->code = 0x48;
    line->pad = 0x55555555;
    line->x0 = left;
    line->y0 = top;
    line->x1 = left;
    line->y1 = bottom;
    line->x2 = right;
    line->y2 = bottom;
    line->r0 = border->r;
    line->g0 = border->g;
    line->b0 = border->b;
    ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)line;
    return BdeditDrawGradientRectangle(ordering_table, (unsigned char *)(line + 1), screen_x, screen_y, panel_width, panel_height, fill, flags);
}

// FUNCTION: BDEDIT.BIN:0x8005F634
void BdeditPackPalette(unsigned short *packed, CVECTOR *palette, int color_count)
{
    unsigned int blue;
    int green;
    unsigned int red;
    int color_index;

    for (color_index = 0; color_index < color_count; color_index++) {
        blue = (palette[color_index].b << 7) & 0x7C00;
        green = (palette[color_index].g << 2) & 0x3E0;
        red = palette[color_index].r >> 3;
        *packed = (blue | (unsigned short)(palette[color_index].cd ? green | 0x8000 : green)) | red;
        packed++;
    }
}

// FUNCTION: BDEDIT.BIN:0x8005F6A4
void BdeditUnpackPalette(CVECTOR *palette, unsigned short *packed, int color_count)
{
    int color_index;

    for (color_index = 0; color_index < color_count; color_index++) {
        palette[color_index].b = ((*packed >> 10 & 31) * 255) / 31;
        palette[color_index].g = ((*packed >> 5 & 31) * 255) / 31;
        palette[color_index].r = ((*packed & 31) * 255) / 31;
        palette[color_index].cd = *packed >> 15;
        packed++;
    }
}

// FUNCTION: BDEDIT.BIN:0x8005F7E8
unsigned char *BdeditDrawEditorFrame(unsigned long *ordering_table, unsigned char *packet)
{
    BdEditFrameTextures textures = gBdeditEditorFrameTextures;
    BackgroundTextures caps = gBdeditFrameCapTextures;
    BdEditFramePositions positions = gBdeditEditorFramePositions;
    BdEditCapPositions cap_positions = gBdeditFrameCapPositions;
    int index;
    POLY_FT4 *polygon;

    index = 0;
    do {
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int,
                    SpriteTexture *, unsigned char))AppendShadedSprite)(ordering_table, (SPRT *)packet,
                    positions.entries[index][0], positions.entries[index][1],
                    &textures.entries[index], 128);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                    textures.entries[index].tpage);
        index++;
    } while (index < 5);

    index = 0;
    do {
        polygon = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((unsigned char *)polygon)[3] = 9;
        polygon->code = 0x2C;
        polygon->x0 = polygon->x1 = cap_positions.entries[index][0];
        polygon->x2 = polygon->x3 = cap_positions.entries[index][0] + caps.entries[index].h;
        polygon->y0 = polygon->y2 = cap_positions.entries[index][1];
        polygon->y1 = polygon->y3 = cap_positions.entries[index][1] - caps.entries[index].w;
        polygon->u0 = polygon->u2 = caps.entries[index].u - 1;
        polygon->u1 = polygon->u3 = caps.entries[index].u + caps.entries[index].w - 1;
        polygon->v0 = polygon->v1 = caps.entries[index].v;
        polygon->v2 = polygon->v3 = caps.entries[index].v + caps.entries[index].h;
        polygon->tpage = caps.entries[index].tpage;
        polygon->clut = caps.entries[index].clut;
        polygon->r0 = polygon->g0 = polygon->b0 = 128;
        ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)polygon;

        index++;
    } while (index < 2);
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8005FCFC
unsigned char *BdeditDrawEditorText(unsigned long *ordering_table, unsigned char *packet,
                           short screen_x, short screen_y, unsigned char *text, CVECTOR *color)
{
    unsigned char glyph;
    unsigned int glyph_index;
    SPRT *sprite;
    unsigned char *packet_cursor;

    if (text == 0) {
        return packet;
    }
    packet_cursor = text;
    while (*packet_cursor != 0) {
        glyph = *packet_cursor++;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        if (glyph >= 0x20) {
            sprite->w = 8;
            sprite->h = 12;
            sprite->clut = 0x7334;
            if (color != 0) {
                sprite->r0 = color->r;
                sprite->g0 = color->g;
                sprite->b0 = color->b;
            } else {
                sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
            }
            glyph -= 0x20;
            screen_x += 8;
            glyph_index = glyph;
            sprite->u0 = (glyph_index & 15) << 3;
            sprite->v0 = (glyph_index >> 4) * 12 - 0x50;
        } else {
            sprite->y0 = screen_y - 2;
            sprite->w = 16;
            sprite->h = 16;
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
            if (glyph == 2) {
                sprite->clut = 0x7335;
                sprite->u0 = 0x30;
                sprite->v0 = 0xA0;
            } else {
                sprite->clut = 0x7336;
                sprite->u0 = 0x40;
                sprite->v0 = 0xA0;
            }
            screen_x += 16;
        }
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    }
    return (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 5);
}

// FUNCTION: BDEDIT.BIN:0x8005FE98
int BdeditTestBoardMask(unsigned char *mask, int pixel_x, int pixel_y)
{
    int allowed = 0;

    if ((unsigned int)pixel_x < 256 && (unsigned int)pixel_y < 32) {
        if (pixel_x >= 128) {
            pixel_x -= 128;
            pixel_y += 32;
        }
        if (((mask[pixel_y * 16 + pixel_x / 8] >> (pixel_x % 8)) & 1) == 0) {
            allowed = 1;
        }
    }
    return allowed;
}

// FUNCTION: BDEDIT.BIN:0x8005FF08
void BdeditResetLineAnchor(void)
{
    gBdeditAnchorY = -1;
    gBdeditAnchorX = -1;
}

// FUNCTION: BDEDIT.BIN:0x8005FF24
int BdeditApplyPencilTool(int canvas_x, int canvas_y, unsigned int buttons, unsigned int previous,
                   unsigned char **planes, int *color, unsigned char *mask)
{
    int changed = 0;
    int mask_x;
    int mask_y;
    int allowed;
    int plane;
    int pixel_x;
    unsigned char *pixels;

    if ((buttons & 0x60) == 0x40) {
        mask_x = canvas_x;
        mask_y = canvas_y;
        allowed = 0;
        if ((unsigned int)canvas_x < 256 && (unsigned int)canvas_y < 32) {
            if (canvas_x >= 128) {
                mask_x = canvas_x - 128;
                mask_y = canvas_y + 32;
            }
            if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                allowed = 1;
            }
        }
        if (allowed) {
            if (canvas_x < 128) {
                plane = 0;
                pixel_x = canvas_x;
            } else {
                plane = 1;
                pixel_x = canvas_x - 128;
            }
            changed = 1;
            pixels = planes[plane];
            pixels[canvas_y * 128 + pixel_x] = *color;
        }
    }
    if ((buttons & 0x40) == 0 && (previous & 0x20) != 0) {
        mask_x = canvas_x;
        mask_y = canvas_y;
        allowed = 0;
        if ((unsigned int)canvas_x < 256 && (unsigned int)canvas_y < 32) {
            if (canvas_x >= 128) {
                mask_x = canvas_x - 128;
                mask_y = canvas_y + 32;
            }
            if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                allowed = 1;
            }
        }
        if (allowed) {
            PlaySample(4, 128);
            if (canvas_x < 128) {
                plane = 0;
                pixel_x = canvas_x;
            } else {
                plane = 1;
                pixel_x = canvas_x - 128;
            }
            pixels = planes[plane];
            *color = pixels[canvas_y * 128 + pixel_x];
        }
    }
    return changed;
}

// FUNCTION: BDEDIT.BIN:0x80060108
int BdeditApplyLineTool(int canvas_x, int canvas_y, unsigned int buttons, unsigned int previous,
                   unsigned char **planes, int *color, unsigned char *mask)
{
    int changed = 0;
    int mask_x;
    int mask_y;
    int allowed;
    int plane;
    int pixel_x;

    if ((buttons & 0x20) == 0 && (previous & 0x40) != 0) {
        if (gBdeditAnchorX < 0 || gBdeditAnchorY < 0) {
            gBdeditAnchorX = canvas_x;
            gBdeditAnchorY = canvas_y;
        } else {
            changed = 1;
            BdeditPaintLine(planes, gBdeditAnchorX, gBdeditAnchorY, canvas_x, canvas_y, *color, mask);
            gBdeditAnchorY = -1;
            gBdeditAnchorX = -1;
        }
    }
    if ((buttons & 0x40) == 0 && (previous & 0x20) != 0) {
        if (gBdeditAnchorX < 0 || gBdeditAnchorY < 0) {
            mask_x = canvas_x;
            mask_y = canvas_y;
            allowed = 0;
            if ((unsigned int)canvas_x < 256 && (unsigned int)canvas_y < 32) {
                if (canvas_x >= 128) {
                    mask_x = canvas_x - 128;
                    mask_y = canvas_y + 32;
                }
                if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                    allowed = 1;
                }
            }
            if (allowed) {
                PlaySample(4, 128);
                if (canvas_x < 128) {
                    plane = 0;
                    pixel_x = canvas_x;
                } else {
                    plane = 1;
                    pixel_x = canvas_x - 128;
                }
                *color = planes[plane][canvas_y * 128 + pixel_x];
            } else {
                gBdeditAnchorY = -1;
                gBdeditAnchorX = -1;
            }
        } else {
            gBdeditAnchorY = -1;
            gBdeditAnchorX = -1;
        }
    }
    return changed;
}

// FUNCTION: BDEDIT.BIN:0x80060318
void BdeditPaintLine(unsigned char **planes, int x0, int y0,
                   int x1, int y1, int color, unsigned char *mask)
{
    int swap_coordinate;

    if (x1 < x0) {
        swap_coordinate = x1;
        x1 = x0;
        x0 = swap_coordinate;
        swap_coordinate = y1;
        y1 = y0;
        y0 = swap_coordinate;
    }
    x1 -= x0;
    y1 -= y0;
    if (x1 < -y1) {
        BdeditPaintSteepUpLine(planes, x0, y0, x1, y1, color, mask);
    } else if (x1 < y1) {
        BdeditPaintSteepDownLine(planes, x0, y0, x1, y1, color, mask);
    } else if (y1 <= 0) {
        BdeditPaintShallowUpLine(planes, x0, y0, x1, y1, color, mask);
    } else {
        BdeditPaintShallowDownLine(planes, x0, y0, x1, y1, color, mask);
    }
}

// FUNCTION: BDEDIT.BIN:0x800603DC
void BdeditPaintSteepUpLine(unsigned char **planes, int pixel_x, int pixel_y,
                   int delta_x, int delta_y, int color, unsigned char *mask)
{
    unsigned char *pixels[4];
    int step = 0;
    int height;
    int error;
    int row;
    int mask_x;
    int mask_y;
    int allowed;

    pixels[0] = planes[0];
    pixels[1] = planes[1];
    error = -delta_y / 2;
    if (delta_y <= 0) {
        height = -delta_y;
        row = pixel_y * 128;
        do {
            mask_x = pixel_x;
            mask_y = pixel_y;
            allowed = 0;
            if ((unsigned int)pixel_x < 256 && (unsigned int)pixel_y < 32) {
                if (pixel_x >= 128) {
                    mask_x = pixel_x - 128;
                    mask_y = pixel_y + 32;
                }
                if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                    allowed = 1;
                }
            }
            if (allowed) {
                if (pixel_x < 128) {
                    pixels[0][row + pixel_x] = color;
                } else {
                    pixels[1][row + pixel_x - 128] = color;
                }
            }
            error += delta_x;
            if (error >= height) {
                error -= height;
                pixel_x++;
            }
            row -= 128;
            step--;
            pixel_y--;
        } while (step >= delta_y);
    }
}

// FUNCTION: BDEDIT.BIN:0x800604F4
void BdeditPaintSteepDownLine(unsigned char **planes, int pixel_x, int pixel_y,
                   int delta_x, int delta_y, int color, unsigned char *mask)
{
    unsigned char *pixels[2];
    int step = 0;
    int error;
    int row;
    int mask_x;
    int mask_y;
    int allowed;

    pixels[0] = planes[0];
    pixels[1] = planes[1];
    error = delta_y / 2;
    if (delta_y >= 0) {
        row = pixel_y * 128;
        do {
            mask_x = pixel_x;
            mask_y = pixel_y;
            allowed = 0;
            if ((unsigned int)pixel_x < 256 && (unsigned int)pixel_y < 32) {
                if (pixel_x >= 128) {
                    mask_x = pixel_x - 128;
                    mask_y = pixel_y + 32;
                }
                if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                    allowed = 1;
                }
            }
            if (allowed) {
                if (pixel_x < 128) {
                    pixels[0][row + pixel_x] = color;
                } else {
                    pixels[1][row + pixel_x - 128] = color;
                }
            }
            error += delta_x;
            if (error >= delta_y) {
                error -= delta_y;
                pixel_x++;
            }
            row += 128;
            step++;
            pixel_y++;
        } while (step <= delta_y);
    }
}

// FUNCTION: BDEDIT.BIN:0x80060604
void BdeditPaintShallowUpLine(unsigned char **planes, int pixel_x, int pixel_y,
                   int delta_x, int delta_y, int color, unsigned char *mask)
{
    unsigned char *pixels[2];
    int step;
    int error;
    int row;
    int mask_x;
    int mask_y;
    int allowed;

    error = delta_x / 2;
    pixels[0] = planes[0];
    pixels[1] = planes[1];
    step = 0;
    if (delta_x >= 0) {
        row = pixel_y * 128;
        do {
            mask_x = pixel_x;
            mask_y = pixel_y;
            allowed = 0;
            if ((unsigned int)pixel_x < 256 && (unsigned int)pixel_y < 32) {
                if (pixel_x >= 128) {
                    mask_x = pixel_x - 128;
                    mask_y = pixel_y + 32;
                }
                if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                    allowed = 1;
                }
            }
            if (allowed) {
                if (pixel_x < 128) {
                    pixels[0][row + pixel_x] = color;
                } else {
                    pixels[1][row + pixel_x - 128] = color;
                }
            }
            error -= delta_y;
            if (error >= delta_x) {
                error -= delta_x;
                row -= 128;
                pixel_y--;
            }
            step++;
            pixel_x++;
        } while (step <= delta_x);
    }
}

// FUNCTION: BDEDIT.BIN:0x80060714
void BdeditPaintShallowDownLine(unsigned char **planes, int pixel_x, int pixel_y,
                   int delta_x, int delta_y, int color, unsigned char *mask)
{
    unsigned char *pixels[2];
    int step;
    int error;
    int row;
    int mask_x;
    int mask_y;
    int allowed;

    error = delta_x / 2;
    pixels[0] = planes[0];
    pixels[1] = planes[1];
    step = 0;
    if (delta_x >= 0) {
        row = pixel_y * 128;
        do {
            mask_x = pixel_x;
            mask_y = pixel_y;
            allowed = 0;
            if ((unsigned int)pixel_x < 256 && (unsigned int)pixel_y < 32) {
                if (pixel_x >= 128) {
                    mask_x = pixel_x - 128;
                    mask_y = pixel_y + 32;
                }
                if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                    allowed = 1;
                }
            }
            if (allowed) {
                if (pixel_x < 128) {
                    pixels[0][row + pixel_x] = color;
                } else {
                    pixels[1][row + pixel_x - 128] = color;
                }
            }
            error += delta_y;
            if (error >= delta_x) {
                error -= delta_x;
                row += 128;
                pixel_y++;
            }
            step++;
            pixel_x++;
        } while (step <= delta_x);
    }
}

// FUNCTION: BDEDIT.BIN:0x8005FB54
void BdeditLoadBoardMask(unsigned char *mask)
{
    RECT rectangle;
    BdEditMaskPositions positions = gBdeditMaskPositions;
    unsigned short image[4096];
    int region;
    int index;
    unsigned short *pixels;
    unsigned short packed;
    unsigned char bits;

    region = 0;
    LoadPackedTexture(gBdeditEditorTexturePath);
    LoadPackedTexture(gBdeditDesignTexturePath);
    do {
        rectangle.x = positions.entries[region][0];
        rectangle.y = positions.entries[region][1];
        rectangle.w = 32;
        rectangle.h = 64;
        StoreImage(&rectangle, (unsigned long *)image);
        DrawSync(0);
        pixels = image;
        index = 0;
        do {
            packed = *pixels++;
            bits = (packed & 0xF) != 0;
            bits |= (packed & 0xF0) ? 2 : 0;
            bits |= (packed & 0xF00) ? 4 : 0;
            bits |= (packed & 0xF000) ? 8 : 0;
            packed = *pixels++;
            bits |= (packed & 0xF) ? 16 : 0;
            bits |= (packed & 0xF0) ? 32 : 0;
            bits |= (packed & 0xF00) ? 64 : 0;
            bits |= (packed & 0xF000) ? 128 : 0;
            *mask++ = bits;
            index++;
        } while (index < 1024);
        region++;
    } while (region < 3);
}
// FUNCTION: BDEDIT.BIN:0x80060B18
unsigned char *BdeditPreviewSteepDownLine(unsigned long *ordering_table, unsigned char *packet,
                          int offset, int pixel_x, int pixel_y, int delta_x, int delta_y,
                          int shade)
{
    int error;
    int step;
    TILE *tile;
    unsigned char brightness;

    error = delta_y / 2;
    step = 0;
    if (delta_y >= 0) {
        do {
            if (pixel_x >= offset && pixel_x < offset + 40) {
                tile = (TILE *)packet;
                packet += sizeof(TILE);
                ((PrimitiveTag *)tile)->length = 3;
                tile->code = 0x60;
                tile->h = 4;
                tile->w = 4;
                tile->x0 = (pixel_x - offset) * 4 + 106;
                tile->y0 = pixel_y * 4 + 63;
                brightness = shade;
                tile->b0 = brightness;
                tile->g0 = brightness;
                tile->r0 = brightness;
                ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
                ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
            }
            error += delta_x;
            if (error >= delta_y) {
                error -= delta_y;
                pixel_x++;
            }
            step++;
            pixel_y++;
        } while (step <= delta_y);
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x80060C34
unsigned char *BdeditPreviewShallowUpLine(unsigned long *ordering_table, unsigned char *packet,
                          int offset, int pixel_x, int pixel_y, int delta_x, int delta_y,
                          int shade)
{
    int error;
    int step;
    TILE *tile;
    unsigned char brightness;

    error = delta_x / 2;
    step = 0;
    if (delta_x >= 0) {
        do {
            if (pixel_x >= offset && pixel_x < offset + 40) {
                tile = (TILE *)packet;
                packet += sizeof(TILE);
                ((PrimitiveTag *)tile)->length = 3;
                tile->code = 0x60;
                tile->h = 4;
                tile->w = 4;
                tile->x0 = (pixel_x - offset) * 4 + 106;
                tile->y0 = pixel_y * 4 + 63;
                brightness = shade;
                tile->b0 = brightness;
                tile->g0 = brightness;
                tile->r0 = brightness;
                ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
                ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
            }
            error -= delta_y;
            if (error >= delta_x) {
                error -= delta_x;
                pixel_y--;
            }
            step++;
            pixel_x++;
        } while (step <= delta_x);
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x80060D50
unsigned char *BdeditPreviewShallowDownLine(unsigned long *ordering_table, unsigned char *packet,
                          int offset, int pixel_x, int pixel_y, int delta_x, int delta_y,
                          int shade)
{
    int error;
    int step;
    TILE *tile;
    unsigned char brightness;

    error = delta_x / 2;
    step = 0;
    if (delta_x >= 0) {
        do {
            if (pixel_x >= offset && pixel_x < offset + 40) {
                tile = (TILE *)packet;
                packet += sizeof(TILE);
                ((PrimitiveTag *)tile)->length = 3;
                tile->code = 0x60;
                tile->h = 4;
                tile->w = 4;
                tile->x0 = (pixel_x - offset) * 4 + 106;
                tile->y0 = pixel_y * 4 + 63;
                brightness = shade;
                tile->b0 = brightness;
                tile->g0 = brightness;
                tile->r0 = brightness;
                ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
                ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
            }
            error += delta_y;
            if (error >= delta_x) {
                error -= delta_x;
                pixel_y++;
            }
            step++;
            pixel_x++;
        } while (step <= delta_x);
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8006107C
void BdeditPaintRectangle(unsigned char **planes, int x0, int y0,
                   int x1, int y1, int color, unsigned char *mask)
{
    int swap_coordinate;

    if (x1 < x0) {
        swap_coordinate = x1;
        x1 = x0;
        x0 = swap_coordinate;
    }
    if (y1 < y0) {
        swap_coordinate = y1;
        y1 = y0;
        y0 = swap_coordinate;
    }
    BdeditPaintHorizontalLine(planes, x0, x1, y0, color, mask);
    BdeditPaintHorizontalLine(planes, x0, x1, y1, color, mask);
    BdeditPaintVerticalLine(planes, x0, y0, y1, color, mask);
    BdeditPaintVerticalLine(planes, x1, y0, y1, color, mask);
}

// FUNCTION: BDEDIT.BIN:0x80061180
void BdeditPaintHorizontalLine(unsigned char **planes, int x0, int x1, int pixel_y,
                   int color, unsigned char *mask)
{
    unsigned char *pixels[2];
    int offset;
    int mask_x;
    int mask_y;
    int allowed;
    int valid_y;

    pixels[0] = planes[0];
    pixels[1] = planes[1];
    valid_y = (unsigned int)pixel_y < 32;
    if (x0 <= x1) {
        offset = x0 + pixel_y * 128;
        do {
            mask_x = x0;
            mask_y = pixel_y;
            allowed = 0;
            if ((unsigned int)x0 < 256 && valid_y) {
                if (x0 >= 128) {
                    mask_x = x0 - 128;
                    mask_y += 32;
                }
                if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                    allowed = 1;
                }
            }
            if (allowed) {
                if (x0 < 128) {
                    pixels[0][offset] = color;
                } else {
                    pixels[1][offset - 128] = color;
                }
            }
            x0++;
            offset++;
        } while (x0 <= x1);
    }
}

// FUNCTION: BDEDIT.BIN:0x8006126C
void BdeditPaintVerticalLine(unsigned char **planes, int pixel_x, int y0, int y1,
                   int color, unsigned char *mask)
{
    unsigned char *pixels[2];
    int offset;
    int mask_x;
    int mask_y;
    int allowed;
    int valid_x;
    int left_half;

    pixels[0] = planes[0];
    pixels[1] = planes[1];
    valid_x = (unsigned int)pixel_x < 256;
    if (y0 <= y1) {
        left_half = pixel_x < 128;
        offset = y0 * 128 + pixel_x;
        do {
            mask_x = pixel_x;
            mask_y = y0;
            allowed = 0;
            if (valid_x && (unsigned int)y0 < 32) {
                if (!left_half) {
                    mask_x -= 128;
                    mask_y = y0 + 32;
                }
                if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                    allowed = 1;
                }
            }
            if (allowed) {
                if (left_half) {
                    pixels[0][offset] = color;
                } else {
                    pixels[1][offset - 128] = color;
                }
            }
            y0++;
            offset += 128;
        } while (y0 <= y1);
    }
}

// FUNCTION: BDEDIT.BIN:0x8006135C
unsigned char *BdeditPreviewRectangle(unsigned long *ordering_table, unsigned char *packet,
                          int offset, int pixel_x, int pixel_y, int brightness)
{
    LINE_F3 *line;
    int left, top;

    if (gBdeditAnchorX < 0 || gBdeditAnchorY < 0) {
        return packet;
    }
    pixel_x += offset;
    line = (LINE_F3 *)packet;
    packet = (unsigned char *)(line + 1);
    ((PrimitiveTag *)line)->length = 5;
    line->code = 0x48;
    line->pad = 0x55555555;
    line->x0 = gBdeditAnchorX + 32;
    line->y0 = gBdeditAnchorY + 24;
    line->x1 = gBdeditAnchorX + 32;
    line->y1 = pixel_y + 24;
    line->x2 = pixel_x + 32;
    line->y2 = pixel_y + 24;
    line->r0 = line->g0 = line->b0 = brightness;
    ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)line;

    line = (LINE_F3 *)packet;
    packet = (unsigned char *)(line + 1);
    ((PrimitiveTag *)line)->length = 5;
    line->code = 0x48;
    line->pad = 0x55555555;
    line->x0 = gBdeditAnchorX + 32;
    line->y0 = gBdeditAnchorY + 24;
    line->x1 = pixel_x + 32;
    line->y1 = gBdeditAnchorY + 24;
    line->x2 = pixel_x + 32;
    line->y2 = pixel_y + 24;
    line->r0 = line->g0 = line->b0 = brightness;
    ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)line;

    if (gBdeditAnchorX < pixel_x) {
        left = gBdeditAnchorX;
    } else {
        left = pixel_x;
        pixel_x = gBdeditAnchorX;
    }
    if (gBdeditAnchorY < pixel_y) {
        top = gBdeditAnchorY;
    } else {
        top = pixel_y;
        pixel_y = gBdeditAnchorY;
    }
    packet = BdeditPreviewHorizontalLine(ordering_table, packet, offset, left, pixel_x, top, brightness);
    packet = BdeditPreviewHorizontalLine(ordering_table, packet, offset, left, pixel_x, pixel_y, brightness);
    packet = BdeditPreviewVerticalLine(ordering_table, packet, offset, left, top, pixel_y, brightness);
    packet = BdeditPreviewVerticalLine(ordering_table, packet, offset, pixel_x, top, pixel_y, brightness);
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x80060824
unsigned char *BdeditPreviewLine(unsigned long *ordering_table, unsigned char *packet,
                            int offset, int pixel_x, int pixel_y, int brightness)
{
    LINE_F2 *line;
    int x0, y0, delta_y;
    int draw_x, draw_y;
    if (gBdeditAnchorX < 0 || gBdeditAnchorY < 0) return packet;
    pixel_x += offset;
    line = (LINE_F2 *)packet;
    packet += sizeof(LINE_F2);
    ((PrimitiveTag *)line)->length = 3;
    line->code = 0x40;
    line->x1 = pixel_x + 32;
    line->y1 = pixel_y + 24;
    draw_x = gBdeditAnchorX;
    draw_y = gBdeditAnchorY;
    line->r0 = line->g0 = line->b0 = brightness;
    line->x0 = draw_x + 32;
    line->y0 = draw_y + 24;
    ((BdEditPrimitiveLink *)line)->tag.address = *ordering_table;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)line;
    if (pixel_x < gBdeditAnchorX) {
        x0 = pixel_x;
        y0 = pixel_y;
        pixel_x = gBdeditAnchorX;
        pixel_y = gBdeditAnchorY;
    } else {
        x0 = gBdeditAnchorX;
        y0 = gBdeditAnchorY;
    }
    pixel_x -= x0;
    delta_y = pixel_y - y0;
    if (pixel_x < -delta_y) {
        packet = BdeditPreviewSteepUpLine(ordering_table, packet, offset, x0, y0, pixel_x, delta_y, brightness);
    } else if (pixel_x < delta_y) {
        packet = BdeditPreviewSteepDownLine(ordering_table, packet, offset, x0, y0, pixel_x, delta_y, brightness);
    } else if (delta_y <= 0) {
        packet = BdeditPreviewShallowUpLine(ordering_table, packet, offset, x0, y0, pixel_x, delta_y, brightness);
    } else {
        packet = BdeditPreviewShallowDownLine(ordering_table, packet, offset, x0, y0, pixel_x, delta_y, brightness);
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x80060E6C
int BdeditApplyRectangleTool(int canvas_x, int canvas_y, unsigned int buttons, unsigned int previous,
                   unsigned char **planes, int *color, unsigned char *mask)
{
    int changed = 0;
    int mask_x;
    int mask_y;
    int allowed;
    int plane;
    int pixel_x;

    if ((buttons & 0x20) == 0 && (previous & 0x40) != 0) {
        if (gBdeditAnchorX < 0 || gBdeditAnchorY < 0) {
            gBdeditAnchorX = canvas_x;
            gBdeditAnchorY = canvas_y;
        } else {
            changed = 1;
            BdeditPaintRectangle(planes, gBdeditAnchorX, gBdeditAnchorY, canvas_x, canvas_y, *color, mask);
            gBdeditAnchorY = -1;
            gBdeditAnchorX = -1;
        }
    }
    if ((buttons & 0x40) == 0 && (previous & 0x20) != 0) {
        if (gBdeditAnchorX < 0 || gBdeditAnchorY < 0) {
            mask_x = canvas_x;
            mask_y = canvas_y;
            allowed = 0;
            if ((unsigned int)canvas_x < 256 && (unsigned int)canvas_y < 32) {
                if (canvas_x >= 128) {
                    mask_x = canvas_x - 128;
                    mask_y = canvas_y + 32;
                }
                if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                    allowed = 1;
                }
            }
            if (allowed) {
                PlaySample(4, 128);
                if (canvas_x < 128) {
                    plane = 0;
                    pixel_x = canvas_x;
                } else {
                    plane = 1;
                    pixel_x = canvas_x - 128;
                }
                *color = planes[plane][canvas_y * 128 + pixel_x];
            } else {
                gBdeditAnchorY = -1;
                gBdeditAnchorX = -1;
            }
        } else {
            gBdeditAnchorY = -1;
            gBdeditAnchorX = -1;
        }
    }
    return changed;
}

// FUNCTION: BDEDIT.BIN:0x800615CC
unsigned char *BdeditPreviewHorizontalLine(unsigned long *ordering_table, unsigned char *packet,
                            int offset, int x0, int x1, int pixel_y, int brightness)
{
    TILE *tile;
    unsigned char shade;

    if (x0 <= x1) {
        do {
            if (x0 >= offset && x0 < offset + 40) {
                tile = (TILE *)packet;
                packet += sizeof(TILE);
                ((PrimitiveTag *)tile)->length = 3;
                tile->code = 0x60;
                tile->h = 4;
                tile->w = 4;
                tile->x0 = (x0 - offset) * 4 + 106;
                tile->y0 = pixel_y * 4 + 63;
                shade = brightness;
                tile->b0 = shade;
                tile->g0 = shade;
                tile->r0 = shade;
                ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
                ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
            }
            x0++;
        } while (x0 <= x1);
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8006169C
unsigned char *BdeditPreviewVerticalLine(unsigned long *ordering_table, unsigned char *packet,
                        int offset, int pixel_x, int y0, int y1, int brightness)
{
    TILE *tile;
    unsigned char shade;
    int row;

    if (pixel_x >= offset && pixel_x < offset + 40) {
        for (row = y0; row <= y1; row++) {
            tile = (TILE *)packet;
            packet += sizeof(TILE);
            tile->y0 = row * 4 + 63;
            ((PrimitiveTag *)tile)->length = 3;
            tile->code = 0x60;
            tile->h = 4;
            tile->w = 4;
            tile->x0 = (pixel_x - offset) * 4 + 106;
            shade = brightness;
            tile->b0 = shade;
            tile->g0 = shade;
            tile->r0 = shade;
            ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
        }
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8006177C
int BdeditApplyFilledRectangleTool(int canvas_x, int canvas_y, unsigned int buttons, unsigned int previous,
                   unsigned char **planes, int *color, unsigned char *mask)
{
    int changed = 0;
    int mask_x;
    int mask_y;
    int allowed;
    int plane;
    int pixel_x;

    if ((buttons & 0x20) == 0 && (previous & 0x40) != 0) {
        if (gBdeditAnchorX < 0 || gBdeditAnchorY < 0) {
            gBdeditAnchorX = canvas_x;
            gBdeditAnchorY = canvas_y;
        } else {
            changed = 1;
            BdeditFillRectangle(planes, gBdeditAnchorX, gBdeditAnchorY, canvas_x, canvas_y, *color, mask);
            gBdeditAnchorY = -1;
            gBdeditAnchorX = -1;
        }
    }
    if ((buttons & 0x40) == 0 && (previous & 0x20) != 0) {
        if (gBdeditAnchorX < 0 || gBdeditAnchorY < 0) {
            mask_x = canvas_x;
            mask_y = canvas_y;
            allowed = 0;
            if ((unsigned int)canvas_x < 256 && (unsigned int)canvas_y < 32) {
                if (canvas_x >= 128) {
                    mask_x = canvas_x - 128;
                    mask_y = canvas_y + 32;
                }
                if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                    allowed = 1;
                }
            }
            if (allowed) {
                PlaySample(4, 128);
                if (canvas_x < 128) {
                    plane = 0;
                    pixel_x = canvas_x;
                } else {
                    plane = 1;
                    pixel_x = canvas_x - 128;
                }
                *color = planes[plane][canvas_y * 128 + pixel_x];
            } else {
                gBdeditAnchorY = -1;
                gBdeditAnchorX = -1;
            }
        } else {
            gBdeditAnchorY = -1;
            gBdeditAnchorX = -1;
        }
    }
    return changed;
}

// FUNCTION: BDEDIT.BIN:0x8006198C
void BdeditFillRectangle(unsigned char **planes, int x0, int y0,
                   int x1, int y1, int color, unsigned char *mask)
{
    unsigned char *pixels[2];
    int swap_coordinate;
    int pixel_y;
    int mask_x;
    int mask_y;
    int allowed;

    if (x1 < x0) {
        swap_coordinate = x1;
        x1 = x0;
        x0 = swap_coordinate;
    }
    if (y1 < y0) {
        swap_coordinate = y1;
        y1 = y0;
        y0 = swap_coordinate;
    }
    for (; x0 <= x1; x0++) {
        pixels[0] = planes[0];
        pixels[1] = planes[1];
        for (pixel_y = y0; pixel_y <= y1; pixel_y++) {
            mask_x = x0;
            mask_y = pixel_y;
            allowed = 0;
            if ((unsigned int)x0 < 256 && (unsigned int)pixel_y < 32) {
                if (x0 >= 128) {
                    mask_x = x0 - 128;
                    mask_y = pixel_y + 32;
                }
                if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                    allowed = 1;
                }
            }
            if (allowed) {
                if (x0 < 128) {
                    pixels[0][pixel_y * 128 + x0] = color;
                } else {
                    pixels[1][pixel_y * 128 + x0 - 128] = color;
                }
            }
        }
    }
}

// FUNCTION: BDEDIT.BIN:0x80061AC0
int BdeditApplyFillTool(int canvas_x, int canvas_y, unsigned int buttons, unsigned int previous,
                   unsigned char **planes, int *color, unsigned char *mask)
{
    int mask_x;
    int mask_y;
    int allowed;
    int plane;
    int pixel_x;

    if ((previous & 0x40) != 0 && (buttons & 0x20) == 0) {
        mask_x = canvas_x;
        mask_y = canvas_y;
        allowed = 0;
        if ((unsigned int)canvas_x < 256 && (unsigned int)canvas_y < 32) {
            if (canvas_x >= 128) {
                mask_x = canvas_x - 128;
                mask_y = canvas_y + 32;
            }
            if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                allowed = 1;
            }
        }
        if (allowed) {
            BdeditFloodFillBoard(planes, canvas_x, canvas_y, *color, mask);
        }
    }
    if ((buttons & 0x40) == 0 && (previous & 0x20) != 0) {
        mask_x = canvas_x;
        mask_y = canvas_y;
        allowed = 0;
        if ((unsigned int)canvas_x < 256 && (unsigned int)canvas_y < 32) {
            if (canvas_x >= 128) {
                mask_x = canvas_x - 128;
                mask_y = canvas_y + 32;
            }
            if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                allowed = 1;
            }
        }
        if (allowed) {
            PlaySample(4, 128);
            if (canvas_x < 128) {
                plane = 0;
                pixel_x = canvas_x;
            } else {
                plane = 1;
                pixel_x = canvas_x - 128;
            }
            *color = planes[plane][canvas_y * 128 + pixel_x];
        }
    }
    return 1;
}

// FUNCTION: BDEDIT.BIN:0x80061C98
void BdeditFloodFillBoard(unsigned char **planes, int pixel_x, int pixel_y,
                   int color, unsigned char *mask)
{
    unsigned char *pixels;
    unsigned int original;
    unsigned char *visited;
    unsigned char *pending;
    unsigned char *clear;
    int count;

    if (pixel_x < 128) {
        pixels = planes[0];
    } else {
        pixels = planes[1];
        pixel_x -= 128;
    }
    original = pixels[pixel_y * 128 + pixel_x];
    if (original != color) {
        visited = AllocateFromHeapStart(512);
        count = 511;
        clear = visited + 511;
        do {
            *clear-- = 0;
        } while (--count >= 0);
        pending = AllocateFromHeapStart(2048);
        pending[0] = pixel_x;
        pending[1] = pixel_y;
        count = 1;
        do {
            --count;
            count = BdeditFloodFillSpan(pixels, pending[count * 2], pending[count * 2 + 1],
                                  color, mask, visited, pending, count, original);
        } while (count > 0);
        FreeHeapBlock(pending);
        FreeHeapBlock(visited);
    }
}

// FUNCTION: BDEDIT.BIN:0x80061DC4
int BdeditFloodFillSpan(unsigned char *pixels, int pixel_x, int pixel_y, int color,
                   unsigned char *mask, unsigned char *visited,
                   unsigned char *pending, int count, unsigned int original)
{
    unsigned char *next;
    int above;
    int below;
    int allowed;
    int y_above;
    int y_below;
    unsigned char queued_y;

    while (pixel_x > 0) {
        if (!BdeditCheckFillPixel(pixels, visited, mask, original, color, pixel_x - 1, pixel_y)) {
            break;
        }
        --pixel_x;
    }
    below = 0;
    above = 0;
    y_above = pixel_y - 1;
    y_below = pixel_y + 1;
    next = (unsigned char *)(count * 2 + (int)pending);
    do {
        if (pixel_y > 0) {
            allowed = BdeditCheckFillPixel(pixels, visited, mask, original, color, pixel_x, y_above);
            if (allowed && !above && count < 1024) {
                next[0] = pixel_x;
                queued_y = y_above;
                next[1] = queued_y;
                next += 2;
                count++;
            }
            above = allowed;
        }
        if (pixel_y < 31) {
            allowed = BdeditCheckFillPixel(pixels, visited, mask, original, color, pixel_x, y_below);
            if (allowed && !below && count < 1024) {
                next[0] = pixel_x;
                queued_y = y_below;
                next[1] = queued_y;
                next += 2;
                count++;
            }
            below = allowed;
        }
        pixels[pixel_y * 128 + pixel_x] = color;
        pixel_x++;
    } while (pixel_x < 128 && BdeditCheckFillPixel(pixels, visited, mask, original, color, pixel_x, pixel_y));
    return count;
}

// FUNCTION: BDEDIT.BIN:0x80061FA0
int BdeditCheckFillPixel(unsigned char *pixels, unsigned char *visited,
                   unsigned char *mask, unsigned int original,
                   int color, int pixel_x, int pixel_y)
{
    int result;
    int mask_x;
    int mask_y;
    int allowed;

    result = 0;
    if (pixels[pixel_y * 128 + pixel_x] == original) {
        mask_x = pixel_x;
        mask_y = pixel_y;
        allowed = 0;
        if ((unsigned int)pixel_x < 256 && (unsigned int)pixel_y < 32) {
            if (pixel_x >= 128) {
                mask_x = pixel_x - 128;
                mask_y = pixel_y + 32;
            }
            if (((mask[mask_y * 16 + mask_x / 8] >> (mask_x % 8)) & 1) == 0) {
                allowed = 1;
            }
        }
        if (allowed) {
            if (((visited[pixel_y * 16 + pixel_x / 8] >> (pixel_x % 8)) & 1) == 0) {
                result = 1;
            }
        }
    }
    return result;
}

// FUNCTION: BDEDIT.BIN:0x8006207C
unsigned char *BdeditUpdateBoardPicker(unsigned long *ordering_table, unsigned char *packet, void *unused_argument,
                            unsigned int buttons, unsigned int pressed_buttons, int *picker_state,
                            unsigned char **planes, CVECTOR *palette,
                            unsigned short *packed)
{
    int unchanged;

    picker_state[6] = 0;
    unchanged = -1;
    if ((buttons & 0x1000) && picker_state[0] > 0) {
        PlaySample(0, 0x80);
        unchanged = 0;
        picker_state[0]--;
    }
    if (unchanged) {
        if ((buttons & 0x4000) && picker_state[0] < 3) {
            PlaySample(0, 0x80);
            unchanged = 0;
            picker_state[0]++;
        }
        if (unchanged) {
            switch (picker_state[0]) {
            case 0:
                if ((buttons & 0x8000) && picker_state[1] > 0) {
                    PlaySample(0, 0x80);
                    picker_state[1]--;
                }
                if ((buttons & 0x2000) && picker_state[1] < 2) {
                    PlaySample(0, 0x80);
                    picker_state[1]++;
                }
                break;
            case 1:
                if ((buttons & 0x8000) && picker_state[2] > 0) {
                    PlaySample(0, 0x80);
                    picker_state[2]--;
                }
                if ((buttons & 0x2000) && picker_state[2] < 2) {
                    PlaySample(0, 0x80);
                    picker_state[2]++;
                }
                break;
            case 2:
                if ((buttons & 0x8000) && picker_state[3] > 0) {
                    PlaySample(0, 0x80);
                    picker_state[3]--;
                }
                if ((buttons & 0x2000) && picker_state[3] < 31) {
                    PlaySample(0, 0x80);
                    picker_state[3]++;
                }
                break;
            default:
                if (pressed_buttons & 0x40) {
                    PlaySample(1, 0x80);
                    BdeditImportBoardTexture(picker_state, planes, palette, packed);
                    picker_state[6] = 1;
                }
                break;
            }
        }
    }
    packet = BdeditDrawBoardPicker(ordering_table, packet, picker_state);
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8006230C
unsigned char *BdeditDrawBoardPicker(unsigned long *ordering_table, unsigned char *packet, int *picker_state)
{
    SpriteTexture texture;
    RECT digits = gBdeditPickerDigitTexture;
    unsigned short clut = 0x7334;
    BdEditMenuColors heading_colors = gBdeditPickerHeadingColors;
    BdEditMenuColors choice_colors = gBdeditPickerChoiceColors;
    BdEditBoardPositions positions = gBdeditPickerBoardPositions;
    BdEditBoardLabels labels = gBdeditPickerBoardLabels;
    BdEditTextureChoices textures = gBdeditPickerTextures;
    int index;
    unsigned int selected;
    CVECTOR *color;
    int screen_x, screen_y;

    packet = BdeditDrawEditorText(ordering_table, packet, 0x60, 0x18, gBdeditSelectBoardText,
                          &heading_colors.entries[2]);
    for (index = 0; index < 4; index++) {
        packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int,
                                      unsigned char *, CVECTOR *))BdeditDrawEditorText)
                              (ordering_table, packet, positions.entries[index][0],
                              positions.entries[index][1], labels.entries[index],
                              &heading_colors.entries[index == picker_state[0]]);
    }
    choice_colors.entries[2].r = choice_colors.entries[2].g =
        choice_colors.entries[2].b = abs((gMenuPulsePhase & 31) - 16) * 6 + 0x60;
    selected = picker_state[1] == 0;
    if (picker_state[0] == 0) selected <<= 1;
    packet = BdeditDrawEditorText(ordering_table, packet, 20, 56, gBdeditFreestyleText,
                          &choice_colors.entries[selected]);
    selected = picker_state[1] == 1;
    if (picker_state[0] == 0) selected <<= 1;
    packet = BdeditDrawEditorText(ordering_table, packet, 120, 56, gBdeditAllAroundText,
                          &choice_colors.entries[selected]);
    selected = picker_state[1] == 2;
    if (picker_state[0] == 0) selected <<= 1;
    packet = BdeditDrawEditorText(ordering_table, packet, 236, 56, gBdeditAlpineText,
                          &choice_colors.entries[selected]);
    selected = picker_state[2] == 0;
    if (picker_state[0] == 1) selected <<= 1;
    packet = BdeditDrawEditorText(ordering_table, packet, 36, 92, gBdeditTypeOneText,
                          &choice_colors.entries[selected]);
    selected = picker_state[2] == 1;
    if (picker_state[0] == 1) selected <<= 1;
    packet = BdeditDrawEditorText(ordering_table, packet, 136, 92, gBdeditTypeTwoText,
                          &choice_colors.entries[selected]);
    selected = picker_state[2] == 2;
    if (picker_state[0] == 1) selected <<= 1;
    packet = BdeditDrawEditorText(ordering_table, packet, 236, 92, gBdeditTypeThreeText,
                          &choice_colors.entries[selected]);
    selected = picker_state[0] == 2;
    selected <<= 1;
    color = &choice_colors.entries[selected];
    packet = BdeditDrawEditorText(ordering_table, packet, 0xd8, 0x72, gBdeditBoardNumberText, color);
    packet = DrawRightAlignedNumber(ordering_table, packet, &digits, clut, 0xf0, 0x72,
                          picker_state[3], 2, color);
    packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 0x60, 0x80,
                         &textures.entries[picker_state[1]], abs((gMenuPulsePhase & 63) - 32) + 28);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                         textures.entries[picker_state[1]].tpage);
    screen_x = (picker_state[3] % 4) * 64 + 512;
    screen_y = (picker_state[3] / 4) * 64;
    texture.u = (screen_x % 64) * 4;
    texture.v = screen_y % 256;
    texture.w = 128;
    texture.h = 64;
    texture.clut = ((picker_state[3] + 0x1d7) << 6) | 0x30;
    packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 0x60, 0x80,
                                          &texture, 0x80);
    return (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                             (unsigned short)(((screen_y & 0x100) >> 4) | 0x80) | ((screen_x & 0x3ff) >> 6));
}

// FUNCTION: BDEDIT.BIN:0x800628F4
void BdeditImportBoardTexture(int *picker_state, unsigned char **planes,
                   CVECTOR *palette, unsigned short *packed)
{
    RECT rectangle;
    int palette_index;

    rectangle.x = (picker_state[3] % 4) * 64 + 512;
    rectangle.y = (picker_state[3] / 4) * 64;
    rectangle.w = 64;
    rectangle.h = 64;
    MoveImage(&rectangle, 768, 0);
    rectangle.x = 768;
    rectangle.y = picker_state[3] + 471;
    rectangle.w = 256;
    rectangle.h = 1;
    StoreImage(&rectangle, (unsigned long *)packed);
    rectangle.x = 768;
    rectangle.y = 0;
    rectangle.w = 64;
    rectangle.h = 32;
    StoreImage(&rectangle, (unsigned long *)planes[0]);
    rectangle.x = 768;
    rectangle.y = 32;
    rectangle.w = 64;
    rectangle.h = 32;
    StoreImage(&rectangle, (unsigned long *)planes[1]);
    DrawSync(0);
    BdeditUnpackPalette(palette, packed, 32);
    for (palette_index = 0; palette_index < 32; palette_index++) {
        if ((palette_index & 1) > 0)
            palette[palette_index + 32].b = (((31 - palette_index) / 8 + 1) * 255) / 4;
        else
            palette[palette_index + 32].b = 0;
        if ((palette_index & 2) > 0)
            palette[palette_index + 32].r = (((31 - palette_index) / 8 + 1) * 255) / 4;
        else
            palette[palette_index + 32].r = 0;
        if ((palette_index & 4) > 0)
            palette[palette_index + 32].g = (((31 - palette_index) / 8 + 1) * 255) / 4;
        else
            palette[palette_index + 32].g = 0;
        palette[palette_index + 32].cd = 1;
    }
    for (palette_index = 64; palette_index < 256; palette_index++) {
        palette[palette_index].cd = 0;
        palette[palette_index].g = 0;
        palette[palette_index].r = 0;
        palette[palette_index].b = 0;
    }
    BdeditPackPalette(packed, palette, 256);
    rectangle.x = 768;
    rectangle.y = 503;
    rectangle.w = 256;
    rectangle.h = 1;
    LoadImage(&rectangle, (unsigned long *)packed);
}

// FUNCTION: BDEDIT.BIN:0x8005F77C
unsigned char *BdeditDrawEditorNumber(unsigned long *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, unsigned int number, int digits, CVECTOR *color)
{
    RECT texture = gBdeditEditorDigitTexture;

    return DrawRightAlignedNumber(ordering_table, packet, &texture, 0x7333, screen_x, screen_y, number, digits, color);
}

// FUNCTION: BDEDIT.BIN:0x800609EC
unsigned char *BdeditPreviewSteepUpLine(unsigned long *ordering_table, unsigned char *packet,
                          int offset, int pixel_x, int pixel_y, int delta_x, int delta_y,
                          int shade)
{
    int error;
    int step;
    TILE *tile;
    unsigned char brightness;

    error = -delta_y / 2;
    step = 0;
    if (step >= delta_y) {
        do {
            if (pixel_x >= offset && pixel_x < offset + 40) {
                tile = (TILE *)packet;
                packet += sizeof(TILE);
                ((PrimitiveTag *)tile)->length = 3;
                tile->code = 0x60;
                tile->h = 4;
                tile->w = 4;
                tile->x0 = (pixel_x - offset) * 4 + 106;
                tile->y0 = pixel_y * 4 + 63;
                brightness = shade;
                tile->b0 = brightness;
                tile->g0 = brightness;
                tile->r0 = brightness;
                ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
                ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
            }
            error += delta_x;
            if (error >= -delta_y) {
                error -= -delta_y;
                pixel_x++;
            }
            step--;
            pixel_y--;
        } while (step >= delta_y);
    }
    return packet;
}
