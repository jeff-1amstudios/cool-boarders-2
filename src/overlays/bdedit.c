#include "bdedit.h"

extern void TransferSoundBanks(unsigned char *first_data, int first_bank,
                          unsigned char *second_data, int second_bank);
extern int BdeditRunBoardEditor(void);
extern unsigned int ReadController(int port, unsigned char *state);
extern int QueueFileSet(FileLoadState *state, short mode);
extern int gSaveVersion;
extern int gMenuTrack; GAME_ADDRESS(gMenuTrack, 0x8004536C)

extern CVECTOR gBdeditEditorFillColor; GAME_ADDRESS(gBdeditEditorFillColor, 0x80062E10)
extern CVECTOR gBdeditEditorBorderColor; GAME_ADDRESS(gBdeditEditorBorderColor, 0x80062E14)
extern unsigned char *BdeditDrawEditorMenu(GameULong *ot, unsigned char *packet, int selection);
extern unsigned char *BdeditDrawBoardCanvas(GameULong *ot, unsigned char *packet,
                                  int selection, short *cursor, unsigned char * GAME_PTR *planes,
                                  CVECTOR *palette, int mode, unsigned char *mask, int value9, int flags);
extern unsigned char *BdeditDrawPalettePanel(GameULong *ot, unsigned char *packet,
                                  int x, int y, CVECTOR *palette, int selection);
extern unsigned char *BdeditDrawBorderedGradient(GameULong *ot, unsigned char *packet,
                                  int x, int y, int w, int h,
                                  CVECTOR *border, CVECTOR *fill, unsigned char flags);

extern void BdeditUploadBoardPlane(unsigned char * GAME_PTR *planes, int plane);
extern int gBdeditCanvasOffset; GAME_ADDRESS(gBdeditCanvasOffset, 0x800631FC)

extern BdEditPixelMasks gBdeditUnpackPixelMasks; GAME_ADDRESS(gBdeditUnpackPixelMasks, 0x80062E18)

extern unsigned short gMenuPulsePhase;
extern unsigned char *BdeditPreviewLine(GameULong *ot, unsigned char *packet,
                                  int offset, int x, int y, int brightness);
extern unsigned char *BdeditPreviewRectangle(GameULong *ot, unsigned char *packet,
                                  int offset, int x, int y, int brightness);
extern unsigned char *BdeditDrawCanvasIndicator(GameULong *ot, unsigned char *packet,
                                  int active, int value, int flags);

extern BdEditTextureChoices gBdeditCanvasIndicatorTextures; GAME_ADDRESS(gBdeditCanvasIndicatorTextures, 0x80062E28)
extern SpriteTexture gBdeditCanvasBackground; GAME_ADDRESS(gBdeditCanvasBackground, 0x80062E48)
extern SPRT *AppendShadedSprite(GameULong *ot, SPRT *sprite, short x, short y,
                          SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(GameULong *ot, DR_TPAGE *packet, unsigned int tpage);

extern short gBdeditCursorMode; GAME_ADDRESS(gBdeditCursorMode, 0x800631E8)
extern short gBdeditCursorRepeatState; GAME_ADDRESS(gBdeditCursorRepeatState, 0x800631EC)

extern int gBdeditPaletteIndex; GAME_ADDRESS(gBdeditPaletteIndex, 0x800631F8)
extern void BdeditPackPalette(unsigned short *packed, CVECTOR *palette, int count);
extern void BdeditUploadBoardPalette(unsigned short *packed);

extern CVECTOR gBdeditPaletteFillColor; GAME_ADDRESS(gBdeditPaletteFillColor, 0x80062E6C)
extern unsigned char *BdeditDrawRectangleOutline(GameULong *ot, unsigned char *packet,
                                  int x, int y, int w, int h, CVECTOR *color);
extern unsigned char *BdeditDrawEditorNumber(GameULong *ot, unsigned char *packet,
                                  int x, int y, unsigned int value, int digits, CVECTOR *color);
extern unsigned char *BdeditDrawSolidRectangle(GameULong *ot, unsigned char *packet,
                                  int x, int y, int w, int h, CVECTOR *color, int flags);
extern unsigned char *BdeditDrawBorderedRectangle(GameULong *ot, unsigned char *packet,
                                  int x, int y, int w, int h,
                                  CVECTOR *border, CVECTOR *fill, int flags);

extern int PlaySample(int sample, int volume);
extern void BdeditPositionColorSlider(int *cursor, CVECTOR *palette);
extern int gBdeditSavedCursorX; GAME_ADDRESS(gBdeditSavedCursorX, 0x800631F0)
extern int gBdeditSavedCursorY; GAME_ADDRESS(gBdeditSavedCursorY, 0x800631F4)

extern BdEditMenuTextures gBdeditEditorMenuTextures; GAME_ADDRESS(gBdeditEditorMenuTextures, 0x80062E70)

extern BdEditPixelMasks gBdeditPackPixelMasks; GAME_ADDRESS(gBdeditPackPixelMasks, 0x80062E20)
extern void BdeditUnpackPalette(CVECTOR *palette, unsigned short *packed, int count);
extern BdEditHitRegions gBdeditEditorHitRegions; GAME_ADDRESS(gBdeditEditorHitRegions, 0x80062FC4)
extern unsigned int ScanBoardSlots(short *results);
extern void *AllocateFromHeapStart(unsigned int size);
extern int WriteBoardSave(unsigned int slot, short selected_record,
                         unsigned short *values, unsigned char *data);
extern int FreeHeapBlock(void *allocation);
extern int FormatMemoryCard(void);
extern char gBdeditNoCardText[16]; GAME_ADDRESS(gBdeditNoCardText, 0x80062C44)
extern char gBdeditUnformattedCardText[30]; GAME_ADDRESS(gBdeditUnformattedCardText, 0x80062C54)
extern char gBdeditCardErrorText[19]; GAME_ADDRESS(gBdeditCardErrorText, 0x80062C74)
extern char gBdeditOverwriteBoardPrompt[33]; GAME_ADDRESS(gBdeditOverwriteBoardPrompt, 0x80062C88)
extern char gBdeditSaveBoardPrompt[28]; GAME_ADDRESS(gBdeditSaveBoardPrompt, 0x80062CAC)
extern char gBdeditSavingBoardText[14]; GAME_ADDRESS(gBdeditSavingBoardText, 0x80062CC8)
extern char gBdeditBoardSavedText[17]; GAME_ADDRESS(gBdeditBoardSavedText, 0x80062CD8)
extern char gBdeditInsufficientBlocksText[34]; GAME_ADDRESS(gBdeditInsufficientBlocksText, 0x80062CEC)
extern char gBdeditBoardDataErrorText[13]; GAME_ADDRESS(gBdeditBoardDataErrorText, 0x80062D10)
extern char gBdeditEditorErrorText[8]; GAME_ADDRESS(gBdeditEditorErrorText, 0x80062D20)
extern char gBdeditFormatCardPrompt[30]; GAME_ADDRESS(gBdeditFormatCardPrompt, 0x80062D28)
extern char gBdeditFormattingText[18]; GAME_ADDRESS(gBdeditFormattingText, 0x80062D48)
extern char gBdeditFormatCancelledText[16]; GAME_ADDRESS(gBdeditFormatCancelledText, 0x80062D5C)
extern char gBdeditFormatErrorText[14]; GAME_ADDRESS(gBdeditFormatErrorText, 0x80062D6C)
extern int ReadBoardSave(int slot, unsigned short *values, unsigned char *data);
extern char gBdeditBdeditNowLoading[15]; GAME_ADDRESS(gBdeditBdeditNowLoading, 0x80062DC4)
extern char gBdeditBdeditLoadSuccessful[17]; GAME_ADDRESS(gBdeditBdeditLoadSuccessful, 0x80062DD4)
extern char gBdeditBdeditNoData[9]; GAME_ADDRESS(gBdeditBdeditNoData, 0x80062DE8)
extern void BdeditPositionMenuCursor(int tool, int *cursor);
extern int BdeditApplyPencilTool(int x, int y, unsigned int buttons, unsigned int previous,
                       unsigned char * GAME_PTR *planes, int *color, unsigned char *mask);
extern int BdeditApplyLineTool(int x, int y, unsigned int buttons, unsigned int previous,
                       unsigned char * GAME_PTR *planes, int *color, unsigned char *mask);
extern int BdeditApplyRectangleTool(int x, int y, unsigned int buttons, unsigned int previous,
                       unsigned char * GAME_PTR *planes, int *color, unsigned char *mask);
extern int BdeditApplyFilledRectangleTool(int x, int y, unsigned int buttons, unsigned int previous,
                       unsigned char * GAME_PTR *planes, int *color, unsigned char *mask);
extern int BdeditApplyFillTool(int x, int y, unsigned int buttons, unsigned int previous,
                       unsigned char * GAME_PTR *planes, int *color, unsigned char *mask);
extern void BdeditResetLineAnchor(void);
extern char gBdeditCheckingCardText[22]; GAME_ADDRESS(gBdeditCheckingCardText, 0x80062F24)
extern char gBdeditLoadBoardPrompt[28]; GAME_ADDRESS(gBdeditLoadBoardPrompt, 0x80062F3C)
extern char gBdeditNewBoardPrompt[27]; GAME_ADDRESS(gBdeditNewBoardPrompt, 0x80062F58)
extern char gBdeditExitEditorPrompt[17]; GAME_ADDRESS(gBdeditExitEditorPrompt, 0x80062F74)
extern void BdeditMoveCanvasCursor(int *cursor, unsigned int buttons);
extern void BdeditUpdatePaletteColor(int *cursor, unsigned int buttons, void *unused,
                          CVECTOR *palette, unsigned short *packed);
extern BdEditFrameTextures gBdeditEditorFrameTextures; GAME_ADDRESS(gBdeditEditorFrameTextures, 0x80063030)
extern BackgroundTextures gBdeditFrameCapTextures; GAME_ADDRESS(gBdeditFrameCapTextures, 0x80063064)
extern BdEditFramePositions gBdeditEditorFramePositions; GAME_ADDRESS(gBdeditEditorFramePositions, 0x80063078)
extern BdEditCapPositions gBdeditFrameCapPositions; GAME_ADDRESS(gBdeditFrameCapPositions, 0x800630A0)

extern int gBdeditAnchorY; GAME_ADDRESS(gBdeditAnchorY, 0x80063204)
extern int gBdeditAnchorX; GAME_ADDRESS(gBdeditAnchorX, 0x80063200)

extern void BdeditPaintLine(unsigned char * GAME_PTR *planes, int x0, int y0,
                          int x1, int y1, int color, unsigned char *mask);

extern void BdeditPaintSteepUpLine(unsigned char * GAME_PTR *planes, int x, int y,
                          int dx, int dy, int color, unsigned char *mask);
extern void BdeditPaintSteepDownLine(unsigned char * GAME_PTR *planes, int x, int y,
                          int dx, int dy, int color, unsigned char *mask);
extern void BdeditPaintShallowUpLine(unsigned char * GAME_PTR *planes, int x, int y,
                          int dx, int dy, int color, unsigned char *mask);
extern void BdeditPaintShallowDownLine(unsigned char * GAME_PTR *planes, int x, int y,
                          int dx, int dy, int color, unsigned char *mask);

extern BdEditMaskPositions gBdeditMaskPositions; GAME_ADDRESS(gBdeditMaskPositions, 0x800630B0)
extern char gBdeditEditorTexturePath[17]; GAME_ADDRESS(gBdeditEditorTexturePath, 0x800630C8)
extern char gBdeditDesignTexturePath[19]; GAME_ADDRESS(gBdeditDesignTexturePath, 0x800630DC)
extern int LoadPackedTexture(char *path);


extern void BdeditPaintHorizontalLine(unsigned char * GAME_PTR *planes, int x0, int x1, int y,
                          int color, unsigned char *mask);
extern void BdeditPaintVerticalLine(unsigned char * GAME_PTR *planes, int x, int y0, int y1,
                          int color, unsigned char *mask);

extern unsigned char *BdeditPreviewHorizontalLine(GameULong *ot, unsigned char *packet,
                                  int offset, int x0, int x1, int y, int brightness);
extern unsigned char *BdeditPreviewVerticalLine(GameULong *ot, unsigned char *packet,
                                  int offset, int x, int y0, int y1, int brightness);

extern unsigned char *BdeditPreviewSteepUpLine(GameULong *ot, unsigned char *packet,
                                  int offset, int x, int y, int dx, int dy, int brightness);
extern unsigned char *BdeditPreviewSteepDownLine(GameULong *ot, unsigned char *packet,
                                  int offset, int x, int y, int dx, int dy, int brightness);
extern unsigned char *BdeditPreviewShallowUpLine(GameULong *ot, unsigned char *packet,
                                  int offset, int x, int y, int dx, int dy, int brightness);
extern unsigned char *BdeditPreviewShallowDownLine(GameULong *ot, unsigned char *packet,
                                  int offset, int x, int y, int dx, int dy, int brightness);

extern void BdeditPaintRectangle(unsigned char * GAME_PTR *planes, int x0, int y0,
                          int x1, int y1, int color, unsigned char *mask);

extern void BdeditFillRectangle(unsigned char * GAME_PTR *planes, int x0, int y0,
                          int x1, int y1, int color, unsigned char *mask);

extern void BdeditFloodFillBoard(unsigned char * GAME_PTR *planes, int x, int y,
                          int color, unsigned char *mask);

extern int BdeditFloodFillSpan(unsigned char *pixels, int x, int y, int color,
                          unsigned char *mask, unsigned char *visited,
                          unsigned char *pending, int count, unsigned int original);

extern int BdeditCheckFillPixel(unsigned char *pixels, unsigned char *visited,
                          unsigned char *mask, unsigned int original,
                          int color, int x, int y);

extern unsigned char *BdeditDrawBoardPicker(GameULong *ot, unsigned char *packet, int *state);
extern void BdeditImportBoardTexture(int *state, unsigned char * GAME_PTR *planes,
                          CVECTOR *palette, unsigned short *packed);

extern unsigned char *BdeditDrawEditorText(GameULong *ot, unsigned char *packet,
                                  short x, short y, unsigned char *text, CVECTOR *color);
extern RECT gBdeditPickerDigitTexture; GAME_ADDRESS(gBdeditPickerDigitTexture, 0x800630F0)
extern BdEditMenuColors gBdeditPickerHeadingColors; GAME_ADDRESS(gBdeditPickerHeadingColors, 0x800630F8)
extern BdEditMenuColors gBdeditPickerChoiceColors; GAME_ADDRESS(gBdeditPickerChoiceColors, 0x80063104)
extern BdEditBoardPositions gBdeditPickerBoardPositions; GAME_ADDRESS(gBdeditPickerBoardPositions, 0x80063110)
extern BdEditBoardLabels gBdeditPickerBoardLabels; GAME_ADDRESS(gBdeditPickerBoardLabels, 0x80063168)
extern BdEditTextureChoices gBdeditPickerTextures; GAME_ADDRESS(gBdeditPickerTextures, 0x80063178)
extern unsigned char gBdeditSelectBoardText[17]; GAME_ADDRESS(gBdeditSelectBoardText, 0x80063198)
extern unsigned char gBdeditFreestyleText[11]; GAME_ADDRESS(gBdeditFreestyleText, 0x800631AC)
extern unsigned char gBdeditAllAroundText[11]; GAME_ADDRESS(gBdeditAllAroundText, 0x800631B8)
extern unsigned char gBdeditAlpineText[7]; GAME_ADDRESS(gBdeditAlpineText, 0x800631C4)
extern unsigned char gBdeditTypeOneText[7]; GAME_ADDRESS(gBdeditTypeOneText, 0x800631CC)
extern unsigned char gBdeditTypeTwoText[7]; GAME_ADDRESS(gBdeditTypeTwoText, 0x800631D4)
extern unsigned char gBdeditTypeThreeText[7]; GAME_ADDRESS(gBdeditTypeThreeText, 0x800631DC)
extern unsigned char gBdeditBoardNumberText[4]; GAME_ADDRESS(gBdeditBoardNumberText, 0x800631E4)
extern unsigned char *DrawRightAlignedNumber(GameULong *ot, unsigned char *packet,
                                  RECT *texture, unsigned short clut,
                                  int x, int y, unsigned int number,
                                  int max_digits, CVECTOR *color);

extern RECT gBdeditEditorDigitTexture; GAME_ADDRESS(gBdeditEditorDigitTexture, 0x80063028)

extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern short gDisplayBuffer;
extern BdEditToolLabels gBdeditEditorToolLabels; GAME_ADDRESS(gBdeditEditorToolLabels, 0x80062BE4)
extern void BdeditScrollCanvas(short *cursor, unsigned int buttons);
extern void BdeditInitializeBoardPalette(CVECTOR *palette, unsigned short *packed);
extern void BdeditClearReservedPaletteColors(unsigned short *packed);
extern void BdeditUpdatePaletteSelection(int *cursor, unsigned int buttons, unsigned int pressed,
                   unsigned int repeated, CVECTOR *palette);
extern void BdeditUpdateColorSliders(int *cursor, unsigned int buttons, unsigned int pressed,
                   unsigned int repeated, CVECTOR *palette, unsigned short *packed);
extern void BdeditResetEditorCursor(int *cursor);
extern unsigned char *BdeditDrawEditorPointer(GameULong *ot, unsigned char *packet, int x, int y);
extern unsigned char *BdeditDrawPixelCursor(GameULong *ot, unsigned char *packet, int *cursor);
extern unsigned char *BdeditDrawMenuCursor(GameULong *ot, unsigned char *packet, int *cursor);
extern void BdeditFlipBoardVertically(unsigned char * GAME_PTR *planes);
extern void BdeditScrollPlaneLeft(unsigned char * GAME_PTR *planes, short *cursor);
extern void BdeditScrollPlaneRight(unsigned char * GAME_PTR *planes, short *cursor);
extern void BdeditScrollPlaneUp(unsigned char * GAME_PTR *planes, short *cursor);
extern void BdeditScrollPlaneDown(unsigned char * GAME_PTR *planes, short *cursor);
extern void BdeditClearBoardBuffers(unsigned short * GAME_PTR *planes, unsigned short *palette);
extern void BdeditRestoreBoardPalette(CVECTOR *palette, unsigned short *packed);
extern int BdeditHitTestEditor(int *cursor);
extern int BdeditUpdateBoardSaveDialog(int *state, char * GAME_PTR *message, int *timer, unsigned int buttons,
                  unsigned short * GAME_PTR *boards, unsigned short *values,
                  int unused, int *selection);
extern int BdeditUpdateBoardLoadDialog(int *state, char * GAME_PTR *message, int *timer, unsigned int buttons,
                  unsigned short * GAME_PTR *pixels, unsigned short *palette,
                  int unused, int *selection);
extern void BdeditApplyEditorTool(int tool, short *cursor, unsigned int buttons,
                   unsigned int previous, unsigned int pressed,
                   unsigned char * GAME_PTR *planes, unsigned char *mask);
extern int BdeditUpdateEditorMenu(int selection, int *cursor, unsigned int *flags,
                  char * GAME_PTR *message, int *message_state, unsigned int buttons,
                  unsigned int pressed, unsigned int repeated);
extern unsigned int BdeditReadEditorInput(int *cursor, int mode, CVECTOR *palette, unsigned short *packed);
extern void BdeditCopyBoardBuffers(unsigned short * GAME_PTR *source_planes, unsigned short * GAME_PTR *destination_planes,
                   unsigned short *source_palette, unsigned short *destination_palette);
extern void BdeditSwapBoardBuffers(unsigned short * GAME_PTR *first_planes, unsigned short * GAME_PTR *second_planes,
                   unsigned short *first_palette, unsigned short *second_palette);
extern unsigned char *BdeditDrawEditorFrame(GameULong *ot, unsigned char *packet);

extern unsigned char *BdeditDrawGradientRectangle(GameULong *ot, unsigned char *packet,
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

#ifndef CB2_NATIVE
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
#endif

// FUNCTION: BDEDIT.BIN:0x8005AC10
int BdeditRunBoardEditor(void)
{
    GAME_FRAME(0x8005AC10, 11)
  unsigned short *packed;
  CVECTOR *palette;
  int mode;
  unsigned int held, released, buttons;
  int selection;
  RenderBuffer render_buffers[2];
  GAME_LOCAL(render_buffers, 0)
  GameULong ordering_tables[2][3];
  GAME_LOCAL(ordering_tables, 1)
  int packet_cursor[2];
  GAME_LOCAL(packet_cursor, 2)
  int state[8];
  GAME_LOCAL(state, 3)
  unsigned short * GAME_PTR planes[2];
  GAME_LOCAL(planes, 4)
  unsigned short * GAME_PTR backup[2];
  GAME_LOCAL(backup, 5)
  BdEditToolLabels labels;
  GAME_LOCAL(labels, 6)
  unsigned int flags;
  GAME_LOCAL(flags, 7)
  unsigned char * GAME_PTR message;
  GAME_LOCAL(message, 8)
  int timer;
  GAME_LOCAL(timer, 9)
  int dialog_state;
  GAME_LOCAL(dialog_state, 10)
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
  GameULong *frame_ordering_table, *ordering_table;
  unsigned char *packet;

  has_backup = 0;
  delay = 0;
  GAME_VAR(flags) = 0;
  GAME_VAR(dialog_state) = 0;
  GAME_VAR(message) = 0;
  GAME_VAR(timer) = 0;
  GAME_VAR(labels) = GAME_GLOBAL(gBdeditEditorToolLabels);
  masks = (unsigned char *)AllocateFromHeapStart(0xc00);
  BdeditLoadBoardMask(masks);
  InitializeRenderBuffers(GAME_VAR(render_buffers),0x20000);
  *(GameULong * GAME_PTR *)GAME_VAR(render_buffers)[0].unknown_70 = GAME_VAR(ordering_tables)[0];
  GAME_VAR(render_buffers)[0].draw.dtd = '\0';
  GAME_VAR(render_buffers)[1].draw.dtd = 0;
  *(GameULong * GAME_PTR *)GAME_VAR(render_buffers)[1].unknown_70 = GAME_VAR(ordering_tables)[1];
  GAME_VAR(planes)[0] = (unsigned short *)AllocateFromHeapStart(0x2000);
  GAME_VAR(planes)[1] = (void *)AllocateFromHeapStart(0x2000);
  packed = (unsigned short *)AllocateFromHeapStart(0x200);
  saved_palette = (unsigned short *)AllocateFromHeapStart(0x200);
  palette = (CVECTOR *)AllocateFromHeapStart(0x400);
  GAME_VAR(backup)[0] = (unsigned short *)AllocateFromHeapStart(0x2000);
  GAME_VAR(backup)[1] = AllocateFromHeapStart(0x2000);
  BdeditClearBoardBuffers(&GAME_VAR(backup)[0],saved_palette);
  index = GAME_GLOBAL(gGameState).audio.music_volume;
  if (index < 0) {
    selection = 7;
    GAME_VAR(state)[1] = 0;
    GAME_VAR(state)[2] = 0;
    mask = masks;
    ((void (*)())BdeditInitializeBoardPlanes)((unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],masks);
    BdeditInitializeBoardPalette(palette,packed);
  }
  else {
    selection = 0;
    mask = masks + index * 0x400;
    GAME_VAR(state)[1] = index;
    GAME_VAR(state)[2] = (int)GAME_GLOBAL(gGameState).audio.saved_cd_volume;
    BdeditUnpackBoardPlanes((unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],mask);
    BdeditRestoreBoardPalette(palette,packed);
  }
  previous_selection = 0;
  GAME_VAR(state)[0] = 0;
  GAME_VAR(state)[3] = 0;
  GAME_VAR(state)[4] = 0;
  GAME_VAR(state)[5] = 0;
  BdeditResetEditorCursor(GAME_VAR(packet_cursor));
  mode = BdeditHitTestEditor(GAME_VAR(packet_cursor));
  BdeditResetLineAnchor();
  previous_buttons = 0;
  buffer_index = (int)GAME_GLOBAL(gDisplayBuffer);
  while ((int)selection >= 0) {
    env = GAME_VAR(render_buffers) + buffer_index;
    frame_ordering_table = GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70);
    *(void * GAME_PTR *)env->unknown_78 = GAME_LOAD(env->allocation);
    PSYQ(ClearOTag)(frame_ordering_table,3);
    old_buttons = previous_buttons;
    if ((selection & 0x7f) < 5) {
      held = (unsigned int)BdeditReadEditorInput(GAME_VAR(packet_cursor),mode,palette,packed);
    }
    else {
      held = (unsigned int)ReadController(0,(unsigned char *)0x0);
    }
    previous_buttons = held;
    intersection = old_buttons & held;
    buttons = held ^ intersection;
    released = old_buttons ^ intersection;
    mode = BdeditHitTestEditor(GAME_VAR(packet_cursor));
    if ((((selection & 0x7f) < 5) && (mode == 1)) && (((unsigned int)held & 4) != 0)) {
      if ((buttons & 1) != 0) {
        GAME_VAR(flags) = GAME_VAR(flags) ^ 1;
      }
      if ((buttons & 8) != 0) {
        BdeditFlipBoardVertically((unsigned char * GAME_PTR *)&GAME_VAR(planes)[0]);
      }
      if ((buttons & 2) != 0) {
        GAME_VAR(flags) = GAME_VAR(flags) ^ 2;
      }
      if ((buttons & 0x8000) != 0) {
        BdeditScrollPlaneLeft((unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],(short *)GAME_VAR(packet_cursor));
      }
      if ((buttons & 0x2000) != 0) {
        BdeditScrollPlaneRight((unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],(short *)GAME_VAR(packet_cursor));
      }
      if ((buttons & 0x1000) != 0) {
        BdeditScrollPlaneUp((unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],(short *)GAME_VAR(packet_cursor));
      }
      if ((buttons & 0x4000) != 0) {
        BdeditScrollPlaneDown((unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],(short *)GAME_VAR(packet_cursor));
      }
      if ((buttons & 0x100) != 0) {
        has_backup = 1;
        BdeditCopyBoardBuffers(&GAME_VAR(planes)[0],&GAME_VAR(backup)[0],packed,saved_palette);
      }
      if (((buttons & 0x800) != 0) && (has_backup != 0)) {
        BdeditSwapBoardBuffers(&GAME_VAR(planes)[0],&GAME_VAR(backup)[0],packed,saved_palette);
        BdeditUnpackPalette(palette,packed,0x100);
      }
      BdeditUploadBoardPlane((unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],0);
      BdeditUploadBoardPlane((unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],1);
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
      packet = BdeditDrawEditorPointer(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),
                             GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78),(int)((short *)GAME_VAR(packet_cursor))[1],
                             (int)((short *)GAME_VAR(packet_cursor))[3]);
      *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
      switch (mode) {
      case 1:
        packet = BdeditDrawPixelCursor(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),packet,GAME_VAR(packet_cursor));
        *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
        break;
      case 5:
        packet = BdeditDrawMenuCursor(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),packet,GAME_VAR(packet_cursor));
        *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
        break;
      }
      switch(mode) {
      case 1:
        BdeditApplyEditorTool(selection,(short *)GAME_VAR(packet_cursor),(unsigned int)held,buttons,released,(unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],
                      mask);
        break;
      case 2:
        BdeditUpdatePaletteSelection(GAME_VAR(packet_cursor),(unsigned int)held,buttons,released,palette);
        break;
      case 3:
        BdeditUpdateColorSliders(GAME_VAR(packet_cursor),(unsigned int)held,buttons,released,palette,packed);
        break;
      case 4:
        ((void (*)())BdeditScrollCanvas)((short *)GAME_VAR(packet_cursor),held,buttons,released);
        break;
      case 5:
        new_mode = bdedit_update_menu(selection,GAME_VAR(packet_cursor),&GAME_VAR(flags),(char * GAME_PTR *)&GAME_VAR(message),&GAME_VAR(timer),
                              (unsigned int)held,buttons,released);
        if ((new_mode & 0x7f) == 5) {
          GAME_VAR(dialog_state) = 0;
          delay = 0;
        }
        if ((new_mode & 0x7f) == 6) {
          GAME_VAR(dialog_state) = 8;
          delay = 2;
        }
        if ((new_mode & 0x80) != 0) {
          previous_selection = selection;
        }
        selection = new_mode;
        new_mode = BdeditHitTestEditor(GAME_VAR(packet_cursor));
        if (new_mode == mode) {
          packet = BdeditDrawEditorText(GAME_LOAD((GameULong *)(*(int *)env->unknown_70 + 4)),
                                 GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78),0x16,0xcb,
                                 (unsigned char *)GAME_LOAD(GAME_VAR(labels).entries[(((short *)GAME_VAR(packet_cursor))[3] + -0x3f) / 0xf]),(CVECTOR *)0x0);
          *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
        }
      }
      mode = BdeditHitTestEditor(GAME_VAR(packet_cursor));
      packet = BdeditDrawEditorFrame(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),
                             GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78));
      *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
      packet = BdeditDrawBoardEditor(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),
                             GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78),selection & 0x7f,
                             (unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],palette,(short *)GAME_VAR(packet_cursor),mode,mask,GAME_VAR(state)[1],
                             GAME_VAR(flags));
      *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
      break;
    case 5:
      packet = BdeditDrawEditorText(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),
                             GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78),0x16,0xcb,GAME_LOAD(GAME_VAR(message)),
                             (CVECTOR *)0x0);
      ordering_table = GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70);
      *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
      packet = BdeditDrawEditorFrame(ordering_table,packet);
      *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
      packet = BdeditDrawBoardEditor(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),
                             GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78),selection & 0x7f,
                             (unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],palette,(short *)GAME_VAR(packet_cursor),mode,mask,GAME_VAR(state)[1],
                             GAME_VAR(flags));
      *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
      if (0 < delay) goto LAB_BDEDIT_BIN__8005b3f4;
      delay = BdeditUpdateBoardLoadDialog(&GAME_VAR(dialog_state),(char * GAME_PTR *)&GAME_VAR(message),&GAME_VAR(timer),released,&GAME_VAR(planes)[0],packed,
                               (int)mask,&GAME_VAR(state)[0]);
      if (delay < 0) {
        delay = 0;
        has_backup = 0;
        mask = masks + GAME_VAR(state)[1] * 0x400;
        BdeditUploadBoardPlane((unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],0);
        BdeditUploadBoardPlane((unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],1);
        BdeditUnpackPalette(palette,packed,0x100);
        BdeditUploadBoardPalette(packed);
      }
      if (GAME_VAR(dialog_state) < 0) {
        selection = previous_selection;
        BdeditResetLineAnchor();
      }
      break;
    case 6:
      packet = BdeditDrawEditorText(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),
                             GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78),0x16,0xcb,GAME_LOAD(GAME_VAR(message)),
                             (CVECTOR *)0x0);
      ordering_table = GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70);
      *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
      packet = BdeditDrawEditorFrame(ordering_table,packet);
      *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
      packet = BdeditDrawBoardEditor(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),
                             GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78),selection & 0x7f,
                             (unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],palette,(short *)GAME_VAR(packet_cursor),mode,mask,GAME_VAR(state)[1],
                             GAME_VAR(flags));
      *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
      if (delay > 0) {
LAB_BDEDIT_BIN__8005b3f4:
        delay = delay - 1;
      } else {
        delay = BdeditUpdateBoardSaveDialog(&GAME_VAR(dialog_state),(char * GAME_PTR *)&GAME_VAR(message),&GAME_VAR(timer),released,&GAME_VAR(planes)[0],packed,
                                 (int)mask,&GAME_VAR(state)[0]);
        if (GAME_VAR(dialog_state) < 0) {
          selection = previous_selection;
          BdeditResetLineAnchor();
        }
      }
      break;
    case 7:
      if (selection & 0x80) {
        packet = BdeditDrawEditorText(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),
                               GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78),0x16,0xcb,GAME_LOAD(GAME_VAR(message)),
                               (CVECTOR *)0x0);
        ordering_table = GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70);
        *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
        packet = BdeditDrawEditorFrame(ordering_table,packet);
        *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
        held = selection & 0x7f;
        packet = BdeditDrawBoardEditor(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),
                               GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78),held,
                               (unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],palette,(short *)GAME_VAR(packet_cursor),mode,mask,
                               GAME_VAR(state)[1],GAME_VAR(flags));
        *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
        if (buttons & 0x40) {
          PlaySample(1,0x80);
          selection = held;
          GAME_VAR(state)[0] = 0;
        } else {
          if ((buttons & 0x20) != 0) {
            PlaySample(3,0x80);
            selection = previous_selection;
            GAME_VAR(message) = (unsigned char *)0x0;
            BdeditResetLineAnchor();
          }
        }
      } else {
        packet = BdeditUpdateBoardPicker(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),
                               GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78),GAME_LOAD((void *)held),buttons,released,
                               &GAME_VAR(state)[0],(unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],palette,packed);
        *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
        if (GAME_VAR(state)[6] == 1) {
          selection = 0;
          has_backup = 0;
          mask = masks + GAME_VAR(state)[1] * 0x400;
          BdeditResetEditorCursor(GAME_VAR(packet_cursor));
          mode = BdeditHitTestEditor(GAME_VAR(packet_cursor));
          BdeditResetLineAnchor();
        }
      }
      break;
    case 8:
        packet = BdeditDrawEditorText(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),
                               GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78),0x16,0xcb,GAME_LOAD(GAME_VAR(message)),
                               (CVECTOR *)0x0);
        ordering_table = GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70);
        *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
        packet = BdeditDrawEditorFrame(ordering_table,packet);
        *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
        packet = BdeditDrawBoardEditor(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70),
                               GAME_LOAD(*(unsigned char * GAME_PTR *)env->unknown_78),selection & 0x7f,
                               (unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],palette,(short *)GAME_VAR(packet_cursor),mode,mask,
                               GAME_VAR(state)[1],GAME_VAR(flags));
        *(unsigned char * GAME_PTR *)env->unknown_78 = packet;
      if (buttons & 0x40) {
        PlaySample(1, 0x80);
        selection = -1;
      } else if (buttons & 0x20) {
        PlaySample(3, 0x80);
        selection = previous_selection;
      }
      break;
    }
    PSYQ(DrawSync)(0);
    PSYQ(VSync)(0);
    PSYQ(PutDispEnv)((DISPENV *)&env->disp);
    PSYQ(PutDrawEnv)((DRAWENV *)env);
    PSYQ(DrawOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)env->unknown_70));
    buffer_index = (buffer_index + 1) % 2;
    GAME_GLOBAL(gMenuPulsePhase) = GAME_GLOBAL(gMenuPulsePhase) + 1;
  }
      PSYQ(DrawSync)(0);
      FreeHeapBlock(GAME_LOAD(GAME_VAR(render_buffers)[0].allocation));
      FreeHeapBlock(GAME_LOAD(GAME_VAR(render_buffers)[1].allocation));
      BdeditPackBoardPlanes((unsigned char * GAME_PTR *)&GAME_VAR(planes)[0],mask);
      BdeditClearReservedPaletteColors(packed);
      GAME_GLOBAL(gGameState).audio.music_volume = (short)GAME_VAR(state)[1];
      GAME_GLOBAL(gGameState).audio.saved_cd_volume = (short)GAME_VAR(state)[2];
      FreeHeapBlock(palette);
      FreeHeapBlock(packed);
      FreeHeapBlock(GAME_LOAD(GAME_VAR(planes)[1]));
      FreeHeapBlock(GAME_LOAD(GAME_VAR(planes)[0]));
      FreeHeapBlock(masks);
      GAME_GLOBAL(gDisplayBuffer) = (short)buffer_index;
      return 0;
}

// FUNCTION: BDEDIT.BIN:0x8005AB6C
int BdeditRunBoardEditorOverlay(FileLoadState *file_load_state)
{
    GAME_FRAME(0x8005AB6C, 0)
    TransferSoundBanks((unsigned char *)GAME_LOAD(file_load_state->file_5c), 0x41, 0, -1);
    BdeditRunBoardEditor();
    if (GAME_GLOBAL(gSaveVersion) != 0 && (ReadController(0, 0) & 0x401F) == 0x401F) {
        GAME_GLOBAL(gMenuTrack) = PSYQ(rand)() % 2 + 10;
    }
    QueueFileSet(file_load_state, 1);
    return 3;
}

// FUNCTION: BDEDIT.BIN:0x8005BE94
unsigned char *BdeditDrawBoardEditor(GameULong *ordering_table, unsigned char *packet,
                          int selection, unsigned char * GAME_PTR *planes, CVECTOR *palette, short *packet_cursor,
                          int editor_mode, unsigned char *mask, int indicator_index, int flags)
{
    GAME_FRAME(0x8005BE94, 2)
    CVECTOR fill = GAME_GLOBAL(gBdeditEditorFillColor);
    GAME_COPY(fill, 0)
    CVECTOR border = GAME_GLOBAL(gBdeditEditorBorderColor);
    GAME_COPY(border, 1)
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
    return BdeditDrawBorderedGradient(ordering_table, packet, 16, 201, 285, 16, &GAME_VAR(border), &GAME_VAR(fill), 0);
}

// FUNCTION: BDEDIT.BIN:0x8005C020
void BdeditInitializeBoardPlanes(unsigned char * GAME_PTR *planes)
{
    GAME_FRAME(0x8005C020, 0)
    int plane;
    int pixel;
    short fill;
    unsigned char * GAME_PTR *current;

    plane = 0;
    fill = 0x101;
    current = planes;
    do {
        pixel = 0;
        do {
            ((unsigned short *)GAME_LOAD(*current))[pixel] = fill;
            pixel++;
        } while (pixel < 0x800);
        fill += 0x101;
        plane++;
        current++;
    } while (plane < 2);
    BdeditUploadBoardPlane(planes, 0);
    BdeditUploadBoardPlane(planes, 1);
    GAME_GLOBAL(gBdeditCanvasOffset) = 0;
}

// FUNCTION: BDEDIT.BIN:0x8005C0A8
void BdeditUnpackBoardPlanes(unsigned char * GAME_PTR *planes, unsigned char *packed)
{
    GAME_FRAME(0x8005C0A8, 1)
    BdEditPixelMasks masks = GAME_GLOBAL(gBdeditUnpackPixelMasks);
    GAME_COPY(masks, 0)
    unsigned short *source;
    int plane;
    int pixel;
    unsigned short packed_pixels;
    unsigned short *mask_values;
    unsigned char * GAME_PTR *current;

    source = GAME_LOAD((unsigned short *)0x801F2000);
    plane = 0;
    mask_values = GAME_VAR(masks).values;
    current = planes;
    do {
        pixel = 0;
        do {
            packed_pixels = *source++;
            packed_pixels &= mask_values[*packed & 3];
            ((unsigned short *)GAME_LOAD(*current))[pixel] = packed_pixels;
            packed_pixels = *source++;
            packed_pixels &= mask_values[(*packed >> 2) & 3];
            ((unsigned short *)GAME_LOAD(*current))[pixel + 1] = packed_pixels;
            packed_pixels = *source++;
            packed_pixels &= mask_values[(*packed >> 4) & 3];
            ((unsigned short *)GAME_LOAD(*current))[pixel + 2] = packed_pixels;
            packed_pixels = *source++;
            packed_pixels &= mask_values[*packed++ >> 6];
            ((unsigned short *)GAME_LOAD(*current))[pixel + 3] = packed_pixels;
            pixel += 4;
        } while (pixel < 0x800);
        plane++;
        current++;
    } while (plane < 2);
    BdeditUploadBoardPlane(planes, 0);
    BdeditUploadBoardPlane(planes, 1);
    GAME_GLOBAL(gBdeditCanvasOffset) = 0;
}

// FUNCTION: BDEDIT.BIN:0x8005C328
void BdeditUploadBoardPlane(unsigned char * GAME_PTR *planes, int plane)
{
    GAME_FRAME(0x8005C328, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    GAME_VAR(rectangle).x = 0x300;
    GAME_VAR(rectangle).y = (short)(plane << 5);
    GAME_VAR(rectangle).w = 0x40;
    GAME_VAR(rectangle).h = 0x20;
    PSYQ(LoadImage)(&GAME_VAR(rectangle), (GameULong *)GAME_LOAD(planes[plane]));
}

// FUNCTION: BDEDIT.BIN:0x8005C374
unsigned char *BdeditDrawBoardCanvas(GameULong *ordering_table, unsigned char *packet,
                          int selection, short *cursor, unsigned char * GAME_PTR *planes,
                          CVECTOR *palette, int editor_mode, unsigned char *mask, int indicator_index, int flags)
{
    GAME_FRAME(0x8005C374, 1)
    GameULong *primitive = (GameULong *)packet;
    unsigned char *mask_pixel;
    int column, row;
    int screen_x, screen_y;
    int pixel, plane, offset;
    int brightness;
    unsigned char * GAME_PTR local_planes[2];
    GAME_LOCAL(local_planes, 0)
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
            ((PrimitiveTag *)ordering_table)->address = (GameULong)line;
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
            ((PrimitiveTag *)ordering_table)->address = (GameULong)line;
            primitive += sizeof(LINE_F2) / sizeof(*primitive);
            column++;
        } while (column < 33);
    }
    if (editor_mode == 1) {
        screen_x = (cursor[1] - 106) / 4;
        screen_y = (cursor[3] - 63) / 4;
        if (selection == 1) {
            primitive = (GameULong *)BdeditPreviewLine(ordering_table, (unsigned char *)primitive, GAME_GLOBAL(gBdeditCanvasOffset), screen_x, screen_y, PSYQ(abs)((GAME_GLOBAL(gMenuPulsePhase) & 31) - 16) * 8 + 96);
        } else if ((0 < selection) && (selection < editor_mode + 3)) {
            primitive = (GameULong *)BdeditPreviewRectangle(ordering_table, (unsigned char *)primitive, GAME_GLOBAL(gBdeditCanvasOffset), screen_x, screen_y, PSYQ(abs)((GAME_GLOBAL(gMenuPulsePhase) & 31) - 16) * 8 + 96);
        }
    }
    screen_x = 106;
    column = 0;
    GAME_VAR(local_planes)[0] = GAME_LOAD(planes[0]);
    GAME_VAR(local_planes)[1] = GAME_LOAD(planes[1]);
    do {
        pixel = GAME_GLOBAL(gBdeditCanvasOffset) + column;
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
            palette_index = GAME_LOAD(GAME_VAR(local_planes)[plane])[offset];
            if ((flags & 2) == 0 && ((*mask_pixel >> (pixel % 8)) & 1)) {
                brightness = (GAME_GLOBAL(gMenuPulsePhase) & 63) - 32;
                if (brightness < 0) brightness = -brightness;
                tile->r0 = tile->g0 = tile->b0 = brightness * 2 + 48;
            } else {
                color = GAME_LOAD((CVECTOR *)(palette_index * sizeof(CVECTOR) + (GameULong)palette));
                tile->r0 = color->r;
                tile->g0 = color->g;
                tile->b0 = color->b;
            }
            ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (GameULong)tile;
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
unsigned char *BdeditDrawCanvasIndicator(GameULong *ordering_table, unsigned char *packet,
                          int active, int indicator_index, int flags)
{
    GAME_FRAME(0x8005C7CC, 4)
    LINE_F3 * GAME_PTR lines[2];
    GAME_LOCAL(lines, 0)
    GameULong *primitive = (GameULong *)packet;
    BdEditTextureChoices choices = GAME_GLOBAL(gBdeditCanvasIndicatorTextures);
    GAME_COPY(choices, 1)
    SpriteTexture background = GAME_GLOBAL(gBdeditCanvasBackground);
    GAME_COPY(background, 2)
    SpriteTexture texture;
    GAME_LOCAL(texture, 3)
    int brightness;
    int index;
    int screen_x;

    GAME_VAR(lines)[0] = (LINE_F3 *)primitive;
    primitive += sizeof(LINE_F3) / sizeof(*primitive);
    GAME_VAR(lines)[1] = (LINE_F3 *)primitive;
    ((PrimitiveTag *)GAME_LOAD(GAME_VAR(lines)[0]))->length = 5;
    GAME_LOAD(GAME_VAR(lines)[0])->code = 0x48;
    GAME_LOAD(GAME_VAR(lines)[0])->pad = 0x55555555;
    ((PrimitiveTag *)GAME_LOAD(GAME_VAR(lines)[1]))->length = 5;
    GAME_LOAD(GAME_VAR(lines)[1])->code = 0x48;
    GAME_LOAD(GAME_VAR(lines)[1])->pad = 0x55555555;
    GAME_LOAD(GAME_VAR(lines)[0])->x0 = GAME_LOAD(GAME_VAR(lines)[1])->x0 = GAME_LOAD(GAME_VAR(lines)[1])->x1 = GAME_GLOBAL(gBdeditCanvasOffset) + 31;
    primitive += sizeof(LINE_F3) / sizeof(*primitive);
    GAME_LOAD(GAME_VAR(lines)[0])->x1 = GAME_LOAD(GAME_VAR(lines)[0])->x2 = GAME_LOAD(GAME_VAR(lines)[1])->x2 = GAME_LOAD(GAME_VAR(lines)[0])->x0 + 41;
    GAME_LOAD(GAME_VAR(lines)[0])->y0 = GAME_LOAD(GAME_VAR(lines)[0])->y1 = GAME_LOAD(GAME_VAR(lines)[1])->y0 = 23;
    GAME_LOAD(GAME_VAR(lines)[0])->y2 = GAME_LOAD(GAME_VAR(lines)[1])->y1 = GAME_LOAD(GAME_VAR(lines)[1])->y2 = 56;
    if (active != 0) {
        GAME_LOAD(GAME_VAR(lines)[0])->r0 = GAME_LOAD(GAME_VAR(lines)[0])->g0 = GAME_LOAD(GAME_VAR(lines)[0])->b0 =
            GAME_LOAD(GAME_VAR(lines)[1])->r0 = GAME_LOAD(GAME_VAR(lines)[1])->g0 = GAME_LOAD(GAME_VAR(lines)[1])->b0 = PSYQ(abs)((GAME_GLOBAL(gMenuPulsePhase) & 31) - 16) * 8 + 96;
    } else {
        GAME_LOAD(GAME_VAR(lines)[0])->r0 = GAME_LOAD(GAME_VAR(lines)[0])->g0 = GAME_LOAD(GAME_VAR(lines)[0])->b0 =
            GAME_LOAD(GAME_VAR(lines)[1])->r0 = GAME_LOAD(GAME_VAR(lines)[1])->g0 = GAME_LOAD(GAME_VAR(lines)[1])->b0 = 192;
    }
    ((PrimitiveTag *)GAME_LOAD(GAME_VAR(lines)[0]))->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)GAME_LOAD(GAME_VAR(lines)[0]);
    brightness = PSYQ(abs)((GAME_GLOBAL(gMenuPulsePhase) & 63) - 32) + 28;
    ((PrimitiveTag *)GAME_LOAD(GAME_VAR(lines)[1]))->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)GAME_LOAD(GAME_VAR(lines)[1]);
    index = 0;
    do {
        screen_x = index * 128 + 32;
        if ((flags & 2) == 0) {
            GAME_VAR(texture) = GAME_VAR(choices).entries[indicator_index];
            if (index != 0) GAME_VAR(texture).v += 32;
            primitive = (GameULong *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, unsigned char))AppendShadedSprite)(ordering_table, (SPRT *)primitive, screen_x, 24, &GAME_VAR(texture), brightness);
            primitive = (GameULong *)AppendTexturePage(ordering_table, (DR_TPAGE *)primitive, GAME_VAR(choices).entries[indicator_index].tpage);
        }
        GAME_VAR(background).v = (index * 32) % 256;
        primitive = (GameULong *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, unsigned char))AppendShadedSprite)(ordering_table, (SPRT *)primitive, screen_x, 24, &GAME_VAR(background), 128);
        primitive = (GameULong *)AppendTexturePage(ordering_table, (DR_TPAGE *)primitive, GAME_VAR(background).tpage);
        index++;
    } while (index < 2);
    return (unsigned char *)primitive;
}

// FUNCTION: BDEDIT.BIN:0x8005CB9C
void BdeditMoveCanvasCursor(int *cursor, unsigned int buttons)
{
    GAME_FRAME(0x8005CB9C, 0)
    int column;
    int row;
    int clamped_column;

    if ((GAME_GLOBAL(gBdeditCursorRepeatState) < 2 || (buttons & 8) != 0) && (buttons & 0xF000) != 0) {
        GAME_GLOBAL(gBdeditCursorMode) = 0;
        if (GAME_GLOBAL(gBdeditCursorRepeatState) != 0) {
            GAME_GLOBAL(gBdeditCursorRepeatState) = 4;
        } else {
            GAME_GLOBAL(gBdeditCursorRepeatState) = 11;
        }
        row = (((short *)cursor)[3] - 63) / 4;
        if (buttons & 0x1000) row--;
        if (buttons & 0x4000) row++;
        row = row < 0 ? 0 : row >= 32 ? 31 : row;
        column = (((short *)cursor)[1] - 106) / 4;
        if (buttons & 0x8000) {
            if (column > 0) {
                column--;
            } else if (GAME_GLOBAL(gBdeditCanvasOffset) > 0) {
                GAME_GLOBAL(gBdeditCanvasOffset)--;
                column = 0;
            }
        }
        if (buttons & 0x2000) {
            if (column < 39) {
                column++;
            } else if (GAME_GLOBAL(gBdeditCanvasOffset) < 216) {
                GAME_GLOBAL(gBdeditCanvasOffset)++;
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
    GAME_FRAME(0x8005CF38, 0)
    int position;

    if ((buttons & 0x400000) != 0) {
        position = cursor[1] - 32;
        if (position < 20) {
            GAME_GLOBAL(gBdeditCanvasOffset) = 0;
        } else {
            GAME_GLOBAL(gBdeditCanvasOffset) = position > 236 ? 216 : cursor[1] - 52;
        }
    }
}

// FUNCTION: BDEDIT.BIN:0x8005CF8C
void BdeditInitializeBoardPalette(CVECTOR *palette, unsigned short *packed)
{
    GAME_FRAME(0x8005CF8C, 0)
    int color_index;
    CVECTOR *color;

    GAME_GLOBAL(gBdeditPaletteIndex) = 7;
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
    GAME_FRAME(0x8005D194, 0)
    unsigned short *palette = GAME_LOAD((unsigned short *)0x801F1E00);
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
unsigned char *BdeditDrawPalettePanel(GameULong *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, CVECTOR *palette, int selection)
{
    GAME_FRAME(0x8005D200, 3)
    CVECTOR fill = GAME_GLOBAL(gBdeditPaletteFillColor);
    GAME_COPY(fill, 0)
    CVECTOR border = GAME_GLOBAL(gBdeditEditorBorderColor);
    GAME_COPY(border, 1)
    CVECTOR highlight;
    GAME_LOCAL(highlight, 2)
    int row, column;
    int delta_x, delta_y;
    TILE *tile;
    LINE_F2 *line;
    POLY_G4 *bar;
    CVECTOR *color;

    if (selection == 1) {
        GAME_VAR(highlight).r = GAME_VAR(highlight).g = GAME_VAR(highlight).b = PSYQ(abs)((GAME_GLOBAL(gMenuPulsePhase) & 31) - 16) * 8 + 96;
    } else {
        GAME_VAR(highlight).r = GAME_VAR(highlight).g = GAME_VAR(highlight).b = 192;
    }
    packet = BdeditDrawRectangleOutline(ordering_table, packet, (GAME_GLOBAL(gBdeditPaletteIndex) % 8) * 8 + 24,
                          (GAME_GLOBAL(gBdeditPaletteIndex) / 8) * 8 + 68, 7, 7, &GAME_VAR(highlight));
    row = 0;
    do {
        delta_y = (row + 1) * 8 - 4;
        column = 0;
        do {
            delta_x = column * 8 + 8;
            color = GAME_LOAD((CVECTOR *)((row * 8 + column) * 4 + (int)palette));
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
            ((PrimitiveTag *)ordering_table)->address = (GameULong)tile;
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
            line->r0 = line->g0 = line->b0 = PSYQ(abs)((GAME_GLOBAL(gMenuPulsePhase) & 31) - 16) * 8 + 96;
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
            line->y0 = line->y1 = 167 - (palette[GAME_GLOBAL(gBdeditPaletteIndex)].b >> 3);
            break;
        case 1:
            bar->r0 = bar->r1 = 255;
            line->y0 = line->y1 = 167 - (palette[GAME_GLOBAL(gBdeditPaletteIndex)].r >> 3);
            break;
        case 2:
            bar->g0 = bar->g1 = 255;
            line->y0 = line->y1 = 167 - (palette[GAME_GLOBAL(gBdeditPaletteIndex)].g >> 3);
            break;
        }
        ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (GameULong)line;
        ((PrimitiveTag *)bar)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (GameULong)bar;
        row++;
    } while (row < 3);
    packet = BdeditDrawEditorNumber(ordering_table, packet, 28, 170, palette[GAME_GLOBAL(gBdeditPaletteIndex)].b >> 3, 2, 0);
    packet = BdeditDrawEditorNumber(ordering_table, packet, 48, 170, palette[GAME_GLOBAL(gBdeditPaletteIndex)].r >> 3, 2, 0);
    packet = BdeditDrawEditorNumber(ordering_table, packet, 68, 170, palette[GAME_GLOBAL(gBdeditPaletteIndex)].g >> 3, 2, 0);
    packet = BdeditDrawSolidRectangle(ordering_table, packet, 24, 180, 64, 8, &palette[GAME_GLOBAL(gBdeditPaletteIndex)], 0);
    return BdeditDrawBorderedRectangle(ordering_table, packet, screen_x, screen_y, 80, 127, &GAME_VAR(border), &GAME_VAR(fill), 0);
}

// FUNCTION: BDEDIT.BIN:0x8005D764
void BdeditUpdatePaletteSelection(int *cursor, unsigned int buttons, unsigned int pressed_buttons,
                   unsigned int repeated, CVECTOR *palette)
{
    GAME_FRAME(0x8005D764, 0)
    int column;
    int row;

    if (pressed_buttons & 0x400000) {
        PlaySample(7, 128);
        column = (((short *)cursor)[1] - 24) / 8;
        row = (((short *)cursor)[3] - 68) / 8;
        GAME_GLOBAL(gBdeditPaletteIndex) = row * 8 + column;
    } else if ((repeated & 0x400040) == 0x40 && (buttons & 0xF000) == 0) {
        PlaySample(7, 128);
        GAME_GLOBAL(gBdeditCursorMode) = 0;
        cursor[0] = GAME_GLOBAL(gBdeditSavedCursorX);
        cursor[1] = GAME_GLOBAL(gBdeditSavedCursorY);
    } else if ((repeated & 0x10) != 0 && (buttons & 0xF000) == 0) {
        PlaySample(2, 128);
        BdeditPositionColorSlider(cursor, palette);
    }
}

// FUNCTION: BDEDIT.BIN:0x8005D860
void BdeditPositionPaletteCursor(int *cursor)
{
    GAME_FRAME(0x8005D860, 0)
    cursor[0] = (GAME_GLOBAL(gBdeditPaletteIndex) % 8 * 8 + 28) << 16;
    cursor[1] = (GAME_GLOBAL(gBdeditPaletteIndex) / 8 * 8 + 72) << 16;
}

// FUNCTION: BDEDIT.BIN:0x8005D8C4
void BdeditUploadBoardPalette(unsigned short *packed)
{
    GAME_FRAME(0x8005D8C4, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    GAME_VAR(rectangle).x = 0x300;
    GAME_VAR(rectangle).y = 0x1F7;
    GAME_VAR(rectangle).w = 0x100;
    GAME_VAR(rectangle).h = 1;
    PSYQ(LoadImage)(&GAME_VAR(rectangle), (GameULong *)packed);
}

// FUNCTION: BDEDIT.BIN:0x8005D908
void BdeditUpdatePaletteColor(int *cursor, unsigned int buttons, void *unused_argument,
                   CVECTOR *palette, unsigned short *packed)
{
    GAME_FRAME(0x8005D908, 1)
    int channel;
    int level;
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    if (GAME_GLOBAL(gBdeditCursorRepeatState) < 2 && (buttons & 0x5000) != 0) {
        GAME_GLOBAL(gBdeditCursorMode) = 0;
        if (GAME_GLOBAL(gBdeditCursorRepeatState) == 0) {
            GAME_GLOBAL(gBdeditCursorRepeatState) = 11;
        } else {
            GAME_GLOBAL(gBdeditCursorRepeatState) = 4;
        }
        channel = (((short *)cursor)[1] - 26) / 20;
        switch (channel) {
        case 0:
            level = palette[GAME_GLOBAL(gBdeditPaletteIndex)].b >> 3;
            break;
        case 1:
            level = palette[GAME_GLOBAL(gBdeditPaletteIndex)].r >> 3;
            break;
        case 2:
        default:
            level = palette[GAME_GLOBAL(gBdeditPaletteIndex)].g >> 3;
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
            palette[GAME_GLOBAL(gBdeditPaletteIndex)].b = level;
            break;
        case 1:
            palette[GAME_GLOBAL(gBdeditPaletteIndex)].r = level;
            break;
        case 2:
            palette[GAME_GLOBAL(gBdeditPaletteIndex)].g = level;
            break;
        }
        BdeditPackPalette(packed + GAME_GLOBAL(gBdeditPaletteIndex), palette + GAME_GLOBAL(gBdeditPaletteIndex), 1);
        GAME_VAR(rectangle).x = 0x300;
        GAME_VAR(rectangle).y = 0x1F7;
        GAME_VAR(rectangle).w = 0x100;
        GAME_VAR(rectangle).h = 1;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), (GameULong *)packed);
    }
}

// FUNCTION: BDEDIT.BIN:0x8005DB4C
void BdeditPositionColorSlider(int *cursor, CVECTOR *palette)
{
    GAME_FRAME(0x8005DB4C, 0)
    cursor[0] = 36 << 16;
    cursor[1] = (167 - (palette[GAME_GLOBAL(gBdeditPaletteIndex)].b >> 3)) << 16;
}

// FUNCTION: BDEDIT.BIN:0x8005DB84
void BdeditUpdateColorSliders(int *cursor, unsigned int buttons, unsigned int pressed_buttons,
                   unsigned int repeated, CVECTOR *palette, unsigned short *packed)
{
    GAME_FRAME(0x8005DB84, 1)
    int channel;
    int level;
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    if (buttons & 0x400000) {
        channel = (((short *)cursor)[1] - 26) / 20;
        level = 167 - ((short *)cursor)[3];
        level = level * 255 / 31;
        switch (channel) {
        case 0:
            palette[GAME_GLOBAL(gBdeditPaletteIndex)].b = level;
            break;
        case 1:
            palette[GAME_GLOBAL(gBdeditPaletteIndex)].r = level;
            break;
        case 2:
            palette[GAME_GLOBAL(gBdeditPaletteIndex)].g = level;
            break;
        }
        BdeditPackPalette(packed + GAME_GLOBAL(gBdeditPaletteIndex), palette + GAME_GLOBAL(gBdeditPaletteIndex), 1);
        GAME_VAR(rectangle).x = 0x300;
        GAME_VAR(rectangle).y = 0x1F7;
        GAME_VAR(rectangle).w = 0x100;
        GAME_VAR(rectangle).h = 1;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), (GameULong *)packed);
    } else {
        if (buttons & 0xF000) goto move_channel;
        if ((repeated & 0x400040) == 0x40) {
            PlaySample(7, 128);
            GAME_GLOBAL(gBdeditCursorMode) = 0;
            cursor[0] = GAME_GLOBAL(gBdeditSavedCursorX);
            cursor[1] = GAME_GLOBAL(gBdeditSavedCursorY);
        }
    }
    if ((buttons & 0xF000) == 0 && (repeated & 0x10) != 0) {
        PlaySample(2, 128);
        cursor[0] = (GAME_GLOBAL(gBdeditPaletteIndex) % 8 * 8 + 28) << 16;
        cursor[1] = (GAME_GLOBAL(gBdeditPaletteIndex) / 8 * 8 + 72) << 16;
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
unsigned char *BdeditDrawEditorMenu(GameULong *ordering_table, unsigned char *packet, int selection)
{
    GAME_FRAME(0x8005DE88, 1)
    BdEditMenuTextures textures = GAME_GLOBAL(gBdeditEditorMenuTextures);
    GAME_COPY(textures, 0)
    int item;

    item = 0;
    do {
        packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int,
                      SpriteTexture *, unsigned char))AppendShadedSprite)(ordering_table, (SPRT *)packet, 278, item * 15 + 63,
                      &GAME_VAR(textures).entries[item][item == selection], 128);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                      GAME_VAR(textures).entries[item][item == selection].tpage);
        item++;
    } while (item < 9);
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8005E224
void BdeditPositionMenuCursor(int selection, int *cursor)
{
    GAME_FRAME(0x8005E224, 0)
    cursor[0] = 290 << 16;
    cursor[1] = (selection * 15 + 70) << 16;
}

// FUNCTION: BDEDIT.BIN:0x8005E244
void BdeditResetEditorCursor(int *cursor)
{
    GAME_FRAME(0x8005E244, 0)
    GAME_GLOBAL(gBdeditCursorMode) = 0;
    GAME_GLOBAL(gBdeditCursorRepeatState) = 0;
    cursor[0] = 107 << 16;
    GAME_GLOBAL(gBdeditSavedCursorX) = 107 << 16;
    cursor[1] = 64 << 16;
    GAME_GLOBAL(gBdeditSavedCursorY) = 64 << 16;
    GAME_GLOBAL(gBdeditCanvasOffset) = 0;
}

// FUNCTION: BDEDIT.BIN:0x8005E6A4
unsigned char *BdeditDrawEditorPointer(GameULong *ordering_table, unsigned char *packet, int screen_x, int screen_y)
{
    GAME_FRAME(0x8005E6A4, 0)
    POLY_G4 *polygon;

    if (GAME_GLOBAL(gBdeditCursorMode) != 0) {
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
        ((PrimitiveTag *)ordering_table)->address = (GameULong)polygon;
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8005E784
unsigned char *BdeditDrawPixelCursor(GameULong *ordering_table, unsigned char *packet, int *cursor)
{
    GAME_FRAME(0x8005E784, 1)
    int screen_x;
    int screen_y;
    CVECTOR color;
    GAME_LOCAL(color, 0)

    GAME_GLOBAL(gBdeditSavedCursorX) = *(volatile int *)&cursor[0];
    GAME_GLOBAL(gBdeditSavedCursorY) = *(volatile int *)&cursor[1];
    screen_x = ((cursor[0] >> 16) - 106) / 4 * 4 + 106;
    screen_y = ((cursor[1] >> 16) - 63) / 4 * 4 + 63;
    GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = PSYQ(abs)((GAME_GLOBAL(gMenuPulsePhase) & 31) - 16) * 8 + 96;
    return BdeditDrawRectangleOutline(ordering_table, packet, screen_x, screen_y, 4, 4, &GAME_VAR(color));
}

// FUNCTION: BDEDIT.BIN:0x8005E840
unsigned char *BdeditDrawMenuCursor(GameULong *ordering_table, unsigned char *packet, int *cursor)
{
    GAME_FRAME(0x8005E840, 1)
    int screen_x;
    int screen_y;
    CVECTOR color;
    GAME_LOCAL(color, 0)

    screen_x = ((cursor[0] >> 16) - 278) / 24 * 24 + 277;
    screen_y = ((cursor[1] >> 16) - 63) / 15 * 15 + 62;
    GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = PSYQ(abs)((GAME_GLOBAL(gMenuPulsePhase) & 31) - 16) * 8 + 96;
    return BdeditDrawRectangleOutline(ordering_table, packet, screen_x, screen_y, 25, 16, &GAME_VAR(color));
}

// FUNCTION: BDEDIT.BIN:0x8005E9EC
void BdeditFlipBoardVertically(unsigned char * GAME_PTR *planes)
{
    GAME_FRAME(0x8005E9EC, 0)
    int row;
    int column;
    int opposite;
    unsigned short *pixel;
    unsigned short saved;

    row = 0;
    do {
        column = 0;
        do {
            pixel = GAME_LOAD((unsigned short *)((row * 64 + column) * 2 + (unsigned int)GAME_LOAD(planes[0])));
            opposite = ((31 - row) * 64 + column) * 2;
            saved = *pixel;
            *pixel = *GAME_LOAD((unsigned short *)(opposite + (unsigned int)GAME_LOAD(planes[1])));
            column++;
            *GAME_LOAD((unsigned short *)(opposite + (unsigned int)GAME_LOAD(planes[1]))) = saved;
        } while (column < 64);
        row++;
    } while (row < 32);
}

// FUNCTION: BDEDIT.BIN:0x8005EA68
void BdeditScrollPlaneLeft(unsigned char * GAME_PTR *planes, short *cursor)
{
    GAME_FRAME(0x8005EA68, 0)
    unsigned char *pixels;
    unsigned char *row;
    unsigned char saved;
    int offset;
    int column;

    if (GAME_GLOBAL(gBdeditCanvasOffset) + (cursor[1] - 106) / 4 >= 128) {
        planes++;
    }
    pixels = GAME_LOAD(*planes);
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
void BdeditScrollPlaneRight(unsigned char * GAME_PTR *planes, short *cursor)
{
    GAME_FRAME(0x8005EAF0, 0)
    unsigned char *pixels;
    unsigned char *row;
    unsigned char saved;
    int offset;
    int column;

    if (GAME_GLOBAL(gBdeditCanvasOffset) + (cursor[1] - 106) / 4 >= 128) {
        planes++;
    }
    pixels = GAME_LOAD(*planes);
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
void BdeditScrollPlaneUp(unsigned char * GAME_PTR *planes, short *cursor)
{
    GAME_FRAME(0x8005EB70, 0)
    unsigned char *pixels;
    unsigned char *column;
    unsigned char *pixel;
    unsigned char saved;
    int x;
    int row;
    int offset;

    if (GAME_GLOBAL(gBdeditCanvasOffset) + (cursor[1] - 106) / 4 >= 128) {
        planes++;
    }
    pixels = GAME_LOAD(*planes);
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
void BdeditScrollPlaneDown(unsigned char * GAME_PTR *planes, short *cursor)
{
    GAME_FRAME(0x8005EBF8, 0)
    unsigned char *pixels;
    unsigned char *column;
    unsigned char *pixel;
    unsigned char saved;
    int x;
    int row;
    int offset;

    if (GAME_GLOBAL(gBdeditCanvasOffset) + (cursor[1] - 106) / 4 >= 128) {
        planes++;
    }
    pixels = GAME_LOAD(*planes);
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
void BdeditClearBoardBuffers(unsigned short * GAME_PTR *planes, unsigned short *palette)
{
    GAME_FRAME(0x8005EC7C, 0)
    int pixel_index;

    pixel_index = 0;
    do {
        GAME_LOAD(planes[0])[pixel_index] = 0;
        GAME_LOAD(planes[1])[pixel_index] = 0;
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
void BdeditPackBoardPlanes(unsigned char * GAME_PTR *planes, unsigned char *packed)
{
    GAME_FRAME(0x8005C204, 1)
    BdEditPixelMasks masks = GAME_GLOBAL(gBdeditPackPixelMasks);
    GAME_COPY(masks, 0)
    unsigned short *destination;
    unsigned short packed_pixels;
    int plane;
    int pixel;
    unsigned char * GAME_PTR *current;

    destination = GAME_LOAD((unsigned short *)0x801F2000);
    plane = 0;
    current = planes;
    do {
        pixel = 0;
        do {
            *destination++ = ((unsigned short *)GAME_LOAD(*current))[pixel] |
                             GAME_VAR(masks).values[*packed & 3];
            *destination++ = ((unsigned short *)GAME_LOAD(*current))[pixel + 1] |
                             GAME_VAR(masks).values[(*packed >> 2) & 3];
            *destination++ = ((unsigned short *)GAME_LOAD(*current))[pixel + 2] |
                             GAME_VAR(masks).values[(*packed >> 4) & 3];
            packed_pixels = ((unsigned short *)GAME_LOAD(*current))[pixel + 3];
            packed_pixels |= GAME_VAR(masks).values[*packed >> 6];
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
    GAME_FRAME(0x8005D0F0, 0)
    unsigned short *base = GAME_LOAD((unsigned short *)0x801F1E00);
    int color_index;

    GAME_GLOBAL(gBdeditPaletteIndex) = 0;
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
    GAME_FRAME(0x8005E90C, 1)
    int result = -1;
    BdEditHitRegions regions = GAME_GLOBAL(gBdeditEditorHitRegions);
    GAME_COPY(regions, 0)
    int region_index;
    int x = ((short *)cursor)[1];
    int y = ((short *)cursor)[3];
    int *region;

    for (region_index = 0; region_index < 5; region_index++) {
        region = GAME_VAR(regions).entries[region_index];
        if (x >= region[0] && x < region[1] &&
            y >= region[2] && y < region[3]) {
            result = region[4];
            break;
        }
    }
    return result;
}

// FUNCTION: BDEDIT.BIN:0x8005B76C
int BdeditUpdateBoardSaveDialog(int *dialog_state, char * GAME_PTR *message, int *timer, unsigned int buttons,
                  unsigned short * GAME_PTR *boards, unsigned short *values,
                  int unused_argument, int *selection)
{
    GAME_FRAME(0x8005B76C, 1)
    int result = 0;
    int status;
    unsigned short *board_data;
    int board;
    int sample;
    short card_results[8];
    GAME_LOCAL(card_results, 0)

    switch (*dialog_state) {
    case 8:
        status = ScanBoardSlots(GAME_VAR(card_results));
        switch (status) {
        case -1:
            *message = GAME_GLOBAL(gBdeditNoCardText);
            *timer = 240;
            *dialog_state = 4;
            break;
        case -2:
            *message = GAME_GLOBAL(gBdeditUnformattedCardText);
            *timer = 240;
            *dialog_state = 5;
            break;
        case -6:
            *message = GAME_GLOBAL(gBdeditCardErrorText);
            *timer = 240;
            *dialog_state = 4;
            break;
        default:
            if (status & 1) {
                *message = GAME_GLOBAL(gBdeditOverwriteBoardPrompt);
            } else {
                *message = GAME_GLOBAL(gBdeditSaveBoardPrompt);
            }
            *dialog_state = 0;
            break;
        }
        break;
    case 0:
        if (buttons & 0x40) {
            *message = GAME_GLOBAL(gBdeditSavingBoardText);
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
                board_data[board * 0x800 + sample] = GAME_LOAD(boards[board])[sample];
            }
        }
        values[255] = 0;
        status = WriteBoardSave(0, (short)(selection[1] * 4 + selection[2]),
                              values, (unsigned char *)board_data);
        FreeHeapBlock(board_data);
        switch (status) {
        case 0:
            *message = GAME_GLOBAL(gBdeditBoardSavedText);
            *timer = 120;
            *dialog_state = 4;
            break;
        case -1:
            *message = GAME_GLOBAL(gBdeditNoCardText);
            *timer = 240;
            *dialog_state = 4;
            break;
        case -2:
            *message = GAME_GLOBAL(gBdeditUnformattedCardText);
            *timer = 240;
            *dialog_state = 5;
            break;
        case -3:
            *message = GAME_GLOBAL(gBdeditInsufficientBlocksText);
            *timer = 240;
            *dialog_state = 4;
            break;
        case -4:
            *message = GAME_GLOBAL(gBdeditBoardDataErrorText);
            *timer = 240;
            *dialog_state = 4;
            break;
        case -6:
            *message = GAME_GLOBAL(gBdeditEditorErrorText);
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
            *message = GAME_GLOBAL(gBdeditFormatCardPrompt);
            *dialog_state = 6;
        }
        break;
    case 6:
        if (buttons & 0x40) {
            *message = GAME_GLOBAL(gBdeditFormattingText);
            PlaySample(1, 128);
            result = 2;
            *dialog_state = 7;
        } else if (buttons & 0x20) {
            PlaySample(3, 128);
            *message = GAME_GLOBAL(gBdeditFormatCancelledText);
            *timer = 120;
            *dialog_state = 4;
        }
        break;
    case 7:
        if (FormatMemoryCard() < 0) {
            *message = GAME_GLOBAL(gBdeditFormatErrorText);
            *timer = 240;
            *dialog_state = 4;
        } else {
            result = 2;
            *message = GAME_GLOBAL(gBdeditSavingBoardText);
            *dialog_state = 1;
        }
        break;
    }
    return result;
}

// FUNCTION: BDEDIT.BIN:0x8005BBAC
int BdeditUpdateBoardLoadDialog(int *dialog_state, char * GAME_PTR *message, int *timer, unsigned int buttons,
                  unsigned short * GAME_PTR *pixels, unsigned short *palette,
                  int unused_argument, int *selection)
{
    GAME_FRAME(0x8005BBAC, 0)
    unsigned char *board_data;
    unsigned short *values;
    int result = 0;
    int status;
    int index;
    int bank;

    switch (*dialog_state) {
    case 0:
        if (buttons & 0x40) {
            *message = GAME_GLOBAL(gBdeditBdeditNowLoading);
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
                    GAME_LOAD(pixels[bank])[index] = ((unsigned short *)board_data)[bank * 0x800 + index];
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
            *message = GAME_GLOBAL(gBdeditBdeditLoadSuccessful);
            *timer = 0x78;
            *dialog_state = -1;
            result = -1;
        } else {
            switch (status) {
            case -1:
                *message = GAME_GLOBAL(gBdeditNoCardText);
                break;
            case -5:
            case -2:
                *message = GAME_GLOBAL(gBdeditBdeditNoData);
                break;
            case -4:
                *message = GAME_GLOBAL(gBdeditBoardDataErrorText);
                break;
            case -6:
            case -3:
            default:
                *message = GAME_GLOBAL(gBdeditEditorErrorText);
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
                   unsigned char * GAME_PTR *planes, unsigned char *mask)
{
    GAME_FRAME(0x8005CD14, 1)
    int canvas_x;
    int canvas_y;
    int changed;
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    if ((buttons & 0xF000) == 0) {
        if (pressed & 0x10) {
            PlaySample(2, 0x80);
            BdeditPositionPaletteCursor((int *)cursor);
        } else if (pressed & 0x80) {
            PlaySample(2, 0x80);
            BdeditPositionMenuCursor(tool, (int *)cursor);
        }
    }
    canvas_x = (cursor[1] - 106) / 4 + GAME_GLOBAL(gBdeditCanvasOffset);
    canvas_y = (cursor[3] - 63) / 4;
    switch (tool) {
    case 0:
        changed = BdeditApplyPencilTool(canvas_x, canvas_y, buttons, previous, planes, &GAME_GLOBAL(gBdeditPaletteIndex), mask);
        break;
    case 1:
        changed = BdeditApplyLineTool(canvas_x, canvas_y, buttons, previous, planes, &GAME_GLOBAL(gBdeditPaletteIndex), mask);
        break;
    case 2:
        changed = BdeditApplyRectangleTool(canvas_x, canvas_y, buttons, previous, planes, &GAME_GLOBAL(gBdeditPaletteIndex), mask);
        break;
    case 3:
        changed = BdeditApplyFilledRectangleTool(canvas_x, canvas_y, buttons, previous, planes, &GAME_GLOBAL(gBdeditPaletteIndex), mask);
        break;
    case 4:
        changed = BdeditApplyFillTool(canvas_x, canvas_y, buttons, previous, planes, &GAME_GLOBAL(gBdeditPaletteIndex), mask);
        break;
    default:
        changed = 0;
    }
    if (changed) {
        GAME_VAR(rectangle).x = 0x300;
        GAME_VAR(rectangle).y = 0;
        GAME_VAR(rectangle).w = 0x40;
        GAME_VAR(rectangle).h = 0x20;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), (GameULong *)GAME_LOAD(planes[0]));
        GAME_VAR(rectangle).x = 0x300;
        GAME_VAR(rectangle).y = 0x20;
        GAME_VAR(rectangle).w = 0x40;
        GAME_VAR(rectangle).h = 0x20;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), (GameULong *)GAME_LOAD(planes[1]));
    }
}

// FUNCTION: BDEDIT.BIN:0x8005E010
int BdeditUpdateEditorMenu(int selection, int *cursor, unsigned int *flags,
                  char * GAME_PTR *message, int *message_state, unsigned int buttons,
                  unsigned int pressed_buttons, unsigned int repeated)
{
    GAME_FRAME(0x8005E010, 0)
    int item = (((short *)cursor)[3] - 63) / 15;
    char *text;
    int action = -1;

    if ((pressed_buttons & 0x400000) != 0 && item < 5) {
        action = item;
    } else if ((repeated & 0x400040) == 0x40 && (buttons & 0xF000) == 0) {
        GAME_GLOBAL(gBdeditCursorMode) = 0;
        cursor[0] = GAME_GLOBAL(gBdeditSavedCursorX);
        cursor[1] = GAME_GLOBAL(gBdeditSavedCursorY);
        action = item;
    } else if ((repeated & 0x200020) == 0x20 && (buttons & 0xF000) == 0) {
        PlaySample(3, 128);
        GAME_GLOBAL(gBdeditCursorMode) = 0;
        cursor[0] = GAME_GLOBAL(gBdeditSavedCursorX);
        cursor[1] = GAME_GLOBAL(gBdeditSavedCursorY);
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
            text = GAME_GLOBAL(gBdeditCheckingCardText);
            selection |= 0x80;
            *message = text;
            *message_state = -1;
            *flags &= ~2;
            break;
        case 5:
            PlaySample(5, 128);
            text = GAME_GLOBAL(gBdeditLoadBoardPrompt);
            selection |= 0x80;
            *message = text;
            *message_state = -1;
            *flags &= ~2;
            break;
        case 7:
            PlaySample(5, 128);
            text = GAME_GLOBAL(gBdeditNewBoardPrompt);
            selection |= 0x80;
            *message = text;
            *message_state = -1;
            *flags &= ~2;
            break;
        case 8:
            PlaySample(5, 128);
            selection |= 0x80;
            text = GAME_GLOBAL(gBdeditExitEditorPrompt);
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
    GAME_FRAME(0x8005E284, 1)
    unsigned char state[8];
    GAME_LOCAL(state, 0)
    unsigned int original;
    unsigned int buttons;
    unsigned int mouse_buttons;
    int column;
    int row;
    int menu_index;

    original = ReadController(0, 0);
    buttons = original & 0xFFFF;
    ReadController(1, GAME_VAR(state));
    mouse_buttons = GAME_VAR(state)[3];
    if ((original & 0xF000) == 0) {
        GAME_GLOBAL(gBdeditCursorRepeatState) = 0;
    }
    if (GAME_VAR(state)[4] == 0x12) {
        if (mouse_buttons & 8) buttons |= 0x400040;
        if (mouse_buttons & 4) buttons |= 0x200020;
        if (GAME_VAR(state)[0] != 0 || GAME_VAR(state)[1] != 0) {
            GAME_GLOBAL(gBdeditCursorMode) = 1;
            cursor[0] += (signed char)GAME_VAR(state)[0] << 16;
            cursor[1] += (signed char)GAME_VAR(state)[1] << 16;
            if (cursor[0] < 0) cursor[0] = 0;
            if (cursor[0] > 0x13FFFFF) cursor[0] = 0x13F0000;
            if (cursor[1] < 0x100000) cursor[1] = 0x100000;
            if (cursor[1] > 0xDFFFFF) cursor[1] = 0xDF0000;
            GAME_GLOBAL(gBdeditCursorRepeatState) = 0;
            goto done;
        }
    }
    switch (editor_mode) {
    case 1:
        if ((buttons & 4) == 0) {
            ((void (*)(int *, unsigned int, void *))BdeditMoveCanvasCursor)(cursor, buttons, GAME_VAR(state));
        }
        break;
    case 2:
        if (GAME_GLOBAL(gBdeditCursorRepeatState) < 2 && (buttons & 0xF000) != 0) {
            GAME_GLOBAL(gBdeditCursorMode) = 0;
            if (GAME_GLOBAL(gBdeditCursorRepeatState) != 0) {
                GAME_GLOBAL(gBdeditCursorRepeatState) = 4;
            } else {
                GAME_GLOBAL(gBdeditCursorRepeatState) = 11;
            }
            column = GAME_GLOBAL(gBdeditPaletteIndex) % 8;
            row = GAME_GLOBAL(gBdeditPaletteIndex) / 8;
            if (buttons & 0x8000) column--;
            if (buttons & 0x2000) column++;
            if (buttons & 0x1000) row--;
            if (buttons & 0x4000) row++;
            column = column < 0 ? 0 : column >= 8 ? 7 : column;
            row = row < 0 ? 0 : row >= 8 ? 7 : row;
            cursor[0] = (column * 8 + 29) << 16;
            cursor[1] = (row * 8 + 73) << 16;
            GAME_GLOBAL(gBdeditPaletteIndex) = row * 8 + column;
        }
        break;
    case 3:
        BdeditUpdatePaletteColor(cursor, buttons, GAME_VAR(state), palette, packed);
        break;
    case 5:
        if (GAME_GLOBAL(gBdeditCursorRepeatState) < 2 && (buttons & 0x5000) != 0) {
            GAME_GLOBAL(gBdeditCursorMode) = 0;
            if (GAME_GLOBAL(gBdeditCursorRepeatState) == 0) {
                GAME_GLOBAL(gBdeditCursorRepeatState) = 11;
            } else {
                GAME_GLOBAL(gBdeditCursorRepeatState) = 4;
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
            GAME_GLOBAL(gBdeditCursorMode) = 0;
            cursor[0] = GAME_GLOBAL(gBdeditSavedCursorX);
            cursor[1] = GAME_GLOBAL(gBdeditSavedCursorY);
        }
        break;
    }
done:
    if (GAME_GLOBAL(gBdeditCursorRepeatState) > 0) GAME_GLOBAL(gBdeditCursorRepeatState)--;
    return buttons;
}

// FUNCTION: BDEDIT.BIN:0x8005ECC8
void BdeditCopyBoardBuffers(unsigned short * GAME_PTR *source_planes, unsigned short * GAME_PTR *destination_planes,
                   unsigned short *source_palette, unsigned short *destination_palette)
{
    GAME_FRAME(0x8005ECC8, 0)
    int index;

    index = 0;
    do {
        GAME_LOAD(destination_planes[0])[index] = GAME_LOAD(source_planes[0])[index];
        GAME_LOAD(destination_planes[1])[index] = GAME_LOAD(source_planes[1])[index];
        index++;
    } while (index < 0x1000);

    index = 0;
    do {
        *destination_palette++ = *source_palette++;
        index++;
    } while (index < 0x100);
}

// FUNCTION: BDEDIT.BIN:0x8005ED3C
void BdeditSwapBoardBuffers(unsigned short * GAME_PTR *first_planes, unsigned short * GAME_PTR *second_planes,
                   unsigned short *first_palette, unsigned short *second_palette)
{
    GAME_FRAME(0x8005ED3C, 0)
    unsigned short saved_pixel;
    int index;

    index = 0;
plane_loop:
        saved_pixel = GAME_LOAD(second_planes[0])[index];
        GAME_LOAD(second_planes[0])[index] = GAME_LOAD(first_planes[0])[index];
        GAME_LOAD(first_planes[0])[index] = saved_pixel;
        saved_pixel = GAME_LOAD(second_planes[1])[index];
        GAME_LOAD(second_planes[1])[index] = GAME_LOAD(first_planes[1])[index];
        GAME_LOAD(first_planes[1])[index] = saved_pixel;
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
unsigned char *BdeditDrawRectangleOutline(GameULong *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, int width, int height, CVECTOR *color)
{
    GAME_FRAME(0x8005EDD8, 0)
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
    ((PrimitiveTag *)ordering_table)->address = (GameULong)line;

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
    ((PrimitiveTag *)ordering_table)->address = (GameULong)line;
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8005EEF8
unsigned char *BdeditDrawSolidRectangle(GameULong *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, int width, int height, CVECTOR *color, int flags)
{
    GAME_FRAME(0x8005EEF8, 0)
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
    ((PrimitiveTag *)ordering_table)->address = (GameULong)tile;

    if (flags & 0x80) {
        texture_page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)texture_page)->length = 1;
        texture_page->code[0] = 0xE1000000 |
            ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
             (((flags & 3) << 5) & 0x27FF) : (((flags & 3) << 5) & 0x09FF));
        ((PrimitiveTag *)texture_page)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (GameULong)texture_page;
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8005F058
unsigned char *BdeditDrawGradientRectangle(GameULong *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, int width, int height, CVECTOR *color, int flags)
{
    GAME_FRAME(0x8005F058, 0)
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
    ((PrimitiveTag *)ordering_table)->address = (GameULong)polygon;

    if (flags & 0x80) {
        texture_page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)texture_page)->length = 1;
        texture_page->code[0] = 0xE1000000 |
            ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
             (((flags & 3) << 5) & 0x27FF) : (((flags & 3) << 5) & 0x09FF));
        ((PrimitiveTag *)texture_page)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (GameULong)texture_page;
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8005F238
unsigned char *BdeditDrawBorderedRectangle(GameULong *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, int panel_width, int panel_height,
                          CVECTOR *border, CVECTOR *fill, int flags)
{
    GAME_FRAME(0x8005F238, 0)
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
    ((PrimitiveTag *)ordering_table)->address = (GameULong)line;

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
    ((PrimitiveTag *)ordering_table)->address = (GameULong)line;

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
    ((PrimitiveTag *)ordering_table)->address = (GameULong)packet;

    if (translucent) {
        texture_page = (DR_TPAGE *)next;
        next = (unsigned char *)(texture_page + 1);
        ((PrimitiveTag *)texture_page)->length = 1;
        texture_page->code[0] = 0xE1000000 |
            ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
             (((flags & 3) << 5) & 0x27FF) : (((flags & 3) << 5) & 0x09FF));
        ((PrimitiveTag *)texture_page)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (GameULong)texture_page;
    }
    return next;
}

// FUNCTION: BDEDIT.BIN:0x8005F4AC
unsigned char *BdeditDrawBorderedGradient(GameULong *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, int panel_width, int panel_height,
                          CVECTOR *border, CVECTOR *fill, unsigned char flags)
{
    GAME_FRAME(0x8005F4AC, 0)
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
    ((PrimitiveTag *)ordering_table)->address = (GameULong)line;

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
    ((PrimitiveTag *)ordering_table)->address = (GameULong)line;
    return BdeditDrawGradientRectangle(ordering_table, (unsigned char *)(line + 1), screen_x, screen_y, panel_width, panel_height, fill, flags);
}

// FUNCTION: BDEDIT.BIN:0x8005F634
void BdeditPackPalette(unsigned short *packed, CVECTOR *palette, int color_count)
{
    GAME_FRAME(0x8005F634, 0)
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
    GAME_FRAME(0x8005F6A4, 0)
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
unsigned char *BdeditDrawEditorFrame(GameULong *ordering_table, unsigned char *packet)
{
    GAME_FRAME(0x8005F7E8, 4)
    BdEditFrameTextures textures = GAME_GLOBAL(gBdeditEditorFrameTextures);
    GAME_COPY(textures, 0)
    BackgroundTextures caps = GAME_GLOBAL(gBdeditFrameCapTextures);
    GAME_COPY(caps, 1)
    BdEditFramePositions positions = GAME_GLOBAL(gBdeditEditorFramePositions);
    GAME_COPY(positions, 2)
    BdEditCapPositions cap_positions = GAME_GLOBAL(gBdeditFrameCapPositions);
    GAME_COPY(cap_positions, 3)
    int index;
    POLY_FT4 *polygon;

    index = 0;
    do {
        packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int,
                    SpriteTexture *, unsigned char))AppendShadedSprite)(ordering_table, (SPRT *)packet,
                    GAME_VAR(positions).entries[index][0], GAME_VAR(positions).entries[index][1],
                    &GAME_VAR(textures).entries[index], 128);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                    GAME_VAR(textures).entries[index].tpage);
        index++;
    } while (index < 5);

    index = 0;
    do {
        polygon = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((unsigned char *)polygon)[3] = 9;
        polygon->code = 0x2C;
        polygon->x0 = polygon->x1 = GAME_VAR(cap_positions).entries[index][0];
        polygon->x2 = polygon->x3 = GAME_VAR(cap_positions).entries[index][0] + GAME_VAR(caps).entries[index].h;
        polygon->y0 = polygon->y2 = GAME_VAR(cap_positions).entries[index][1];
        polygon->y1 = polygon->y3 = GAME_VAR(cap_positions).entries[index][1] - GAME_VAR(caps).entries[index].w;
        polygon->u0 = polygon->u2 = GAME_VAR(caps).entries[index].u - 1;
        polygon->u1 = polygon->u3 = GAME_VAR(caps).entries[index].u + GAME_VAR(caps).entries[index].w - 1;
        polygon->v0 = polygon->v1 = GAME_VAR(caps).entries[index].v;
        polygon->v2 = polygon->v3 = GAME_VAR(caps).entries[index].v + GAME_VAR(caps).entries[index].h;
        polygon->tpage = GAME_VAR(caps).entries[index].tpage;
        polygon->clut = GAME_VAR(caps).entries[index].clut;
        polygon->r0 = polygon->g0 = polygon->b0 = 128;
        ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (GameULong)polygon;

        index++;
    } while (index < 2);
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8005FCFC
unsigned char *BdeditDrawEditorText(GameULong *ordering_table, unsigned char *packet,
                           short screen_x, short screen_y, unsigned char *text, CVECTOR *color)
{
    GAME_FRAME(0x8005FCFC, 0)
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
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
    }
    return (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 5);
}

// FUNCTION: BDEDIT.BIN:0x8005FE98
int BdeditTestBoardMask(unsigned char *mask, int pixel_x, int pixel_y)
{
    GAME_FRAME(0x8005FE98, 0)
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
    GAME_FRAME(0x8005FF08, 0)
    GAME_GLOBAL(gBdeditAnchorY) = -1;
    GAME_GLOBAL(gBdeditAnchorX) = -1;
}

// FUNCTION: BDEDIT.BIN:0x8005FF24
int BdeditApplyPencilTool(int canvas_x, int canvas_y, unsigned int buttons, unsigned int previous,
                   unsigned char * GAME_PTR *planes, int *color, unsigned char *mask)
{
    GAME_FRAME(0x8005FF24, 0)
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
            pixels = GAME_LOAD(planes[plane]);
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
            pixels = GAME_LOAD(planes[plane]);
            *color = pixels[canvas_y * 128 + pixel_x];
        }
    }
    return changed;
}

// FUNCTION: BDEDIT.BIN:0x80060108
int BdeditApplyLineTool(int canvas_x, int canvas_y, unsigned int buttons, unsigned int previous,
                   unsigned char * GAME_PTR *planes, int *color, unsigned char *mask)
{
    GAME_FRAME(0x80060108, 0)
    int changed = 0;
    int mask_x;
    int mask_y;
    int allowed;
    int plane;
    int pixel_x;

    if ((buttons & 0x20) == 0 && (previous & 0x40) != 0) {
        if (GAME_GLOBAL(gBdeditAnchorX) < 0 || GAME_GLOBAL(gBdeditAnchorY) < 0) {
            GAME_GLOBAL(gBdeditAnchorX) = canvas_x;
            GAME_GLOBAL(gBdeditAnchorY) = canvas_y;
        } else {
            changed = 1;
            BdeditPaintLine(planes, GAME_GLOBAL(gBdeditAnchorX), GAME_GLOBAL(gBdeditAnchorY), canvas_x, canvas_y, *color, mask);
            GAME_GLOBAL(gBdeditAnchorY) = -1;
            GAME_GLOBAL(gBdeditAnchorX) = -1;
        }
    }
    if ((buttons & 0x40) == 0 && (previous & 0x20) != 0) {
        if (GAME_GLOBAL(gBdeditAnchorX) < 0 || GAME_GLOBAL(gBdeditAnchorY) < 0) {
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
                *color = GAME_LOAD(planes[plane])[canvas_y * 128 + pixel_x];
            } else {
                GAME_GLOBAL(gBdeditAnchorY) = -1;
                GAME_GLOBAL(gBdeditAnchorX) = -1;
            }
        } else {
            GAME_GLOBAL(gBdeditAnchorY) = -1;
            GAME_GLOBAL(gBdeditAnchorX) = -1;
        }
    }
    return changed;
}

// FUNCTION: BDEDIT.BIN:0x80060318
void BdeditPaintLine(unsigned char * GAME_PTR *planes, int x0, int y0,
                   int x1, int y1, int color, unsigned char *mask)
{
    GAME_FRAME(0x80060318, 0)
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
void BdeditPaintSteepUpLine(unsigned char * GAME_PTR *planes, int pixel_x, int pixel_y,
                   int delta_x, int delta_y, int color, unsigned char *mask)
{
    GAME_FRAME(0x800603DC, 1)
    unsigned char * GAME_PTR pixels[4];
    GAME_LOCAL(pixels, 0)
    int step = 0;
    int height;
    int error;
    int row;
    int mask_x;
    int mask_y;
    int allowed;

    GAME_VAR(pixels)[0] = GAME_LOAD(planes[0]);
    GAME_VAR(pixels)[1] = GAME_LOAD(planes[1]);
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
                    GAME_LOAD(GAME_VAR(pixels)[0])[row + pixel_x] = color;
                } else {
                    GAME_LOAD(GAME_VAR(pixels)[1])[row + pixel_x - 128] = color;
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
void BdeditPaintSteepDownLine(unsigned char * GAME_PTR *planes, int pixel_x, int pixel_y,
                   int delta_x, int delta_y, int color, unsigned char *mask)
{
    GAME_FRAME(0x800604F4, 1)
    unsigned char * GAME_PTR pixels[2];
    GAME_LOCAL(pixels, 0)
    int step = 0;
    int error;
    int row;
    int mask_x;
    int mask_y;
    int allowed;

    GAME_VAR(pixels)[0] = GAME_LOAD(planes[0]);
    GAME_VAR(pixels)[1] = GAME_LOAD(planes[1]);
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
                    GAME_LOAD(GAME_VAR(pixels)[0])[row + pixel_x] = color;
                } else {
                    GAME_LOAD(GAME_VAR(pixels)[1])[row + pixel_x - 128] = color;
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
void BdeditPaintShallowUpLine(unsigned char * GAME_PTR *planes, int pixel_x, int pixel_y,
                   int delta_x, int delta_y, int color, unsigned char *mask)
{
    GAME_FRAME(0x80060604, 1)
    unsigned char * GAME_PTR pixels[2];
    GAME_LOCAL(pixels, 0)
    int step;
    int error;
    int row;
    int mask_x;
    int mask_y;
    int allowed;

    error = delta_x / 2;
    GAME_VAR(pixels)[0] = GAME_LOAD(planes[0]);
    GAME_VAR(pixels)[1] = GAME_LOAD(planes[1]);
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
                    GAME_LOAD(GAME_VAR(pixels)[0])[row + pixel_x] = color;
                } else {
                    GAME_LOAD(GAME_VAR(pixels)[1])[row + pixel_x - 128] = color;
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
void BdeditPaintShallowDownLine(unsigned char * GAME_PTR *planes, int pixel_x, int pixel_y,
                   int delta_x, int delta_y, int color, unsigned char *mask)
{
    GAME_FRAME(0x80060714, 1)
    unsigned char * GAME_PTR pixels[2];
    GAME_LOCAL(pixels, 0)
    int step;
    int error;
    int row;
    int mask_x;
    int mask_y;
    int allowed;

    error = delta_x / 2;
    GAME_VAR(pixels)[0] = GAME_LOAD(planes[0]);
    GAME_VAR(pixels)[1] = GAME_LOAD(planes[1]);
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
                    GAME_LOAD(GAME_VAR(pixels)[0])[row + pixel_x] = color;
                } else {
                    GAME_LOAD(GAME_VAR(pixels)[1])[row + pixel_x - 128] = color;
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
    GAME_FRAME(0x8005FB54, 3)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)
    BdEditMaskPositions positions = GAME_GLOBAL(gBdeditMaskPositions);
    GAME_COPY(positions, 1)
    unsigned short image[4096];
    GAME_LOCAL(image, 2)
    int region;
    int index;
    unsigned short *pixels;
    unsigned short packed;
    unsigned char bits;

    region = 0;
    LoadPackedTexture(GAME_GLOBAL(gBdeditEditorTexturePath));
    LoadPackedTexture(GAME_GLOBAL(gBdeditDesignTexturePath));
    do {
        GAME_VAR(rectangle).x = GAME_VAR(positions).entries[region][0];
        GAME_VAR(rectangle).y = GAME_VAR(positions).entries[region][1];
        GAME_VAR(rectangle).w = 32;
        GAME_VAR(rectangle).h = 64;
        PSYQ(StoreImage)(&GAME_VAR(rectangle), (GameULong *)GAME_VAR(image));
        PSYQ(DrawSync)(0);
        pixels = GAME_VAR(image);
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
unsigned char *BdeditPreviewSteepDownLine(GameULong *ordering_table, unsigned char *packet,
                          int offset, int pixel_x, int pixel_y, int delta_x, int delta_y,
                          int shade)
{
    GAME_FRAME(0x80060B18, 0)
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
                ((PrimitiveTag *)ordering_table)->address = (GameULong)tile;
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
unsigned char *BdeditPreviewShallowUpLine(GameULong *ordering_table, unsigned char *packet,
                          int offset, int pixel_x, int pixel_y, int delta_x, int delta_y,
                          int shade)
{
    GAME_FRAME(0x80060C34, 0)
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
                ((PrimitiveTag *)ordering_table)->address = (GameULong)tile;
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
unsigned char *BdeditPreviewShallowDownLine(GameULong *ordering_table, unsigned char *packet,
                          int offset, int pixel_x, int pixel_y, int delta_x, int delta_y,
                          int shade)
{
    GAME_FRAME(0x80060D50, 0)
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
                ((PrimitiveTag *)ordering_table)->address = (GameULong)tile;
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
void BdeditPaintRectangle(unsigned char * GAME_PTR *planes, int x0, int y0,
                   int x1, int y1, int color, unsigned char *mask)
{
    GAME_FRAME(0x8006107C, 0)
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
void BdeditPaintHorizontalLine(unsigned char * GAME_PTR *planes, int x0, int x1, int pixel_y,
                   int color, unsigned char *mask)
{
    GAME_FRAME(0x80061180, 1)
    unsigned char * GAME_PTR pixels[2];
    GAME_LOCAL(pixels, 0)
    int offset;
    int mask_x;
    int mask_y;
    int allowed;
    int valid_y;

    GAME_VAR(pixels)[0] = GAME_LOAD(planes[0]);
    GAME_VAR(pixels)[1] = GAME_LOAD(planes[1]);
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
                    GAME_LOAD(GAME_VAR(pixels)[0])[offset] = color;
                } else {
                    GAME_LOAD(GAME_VAR(pixels)[1])[offset - 128] = color;
                }
            }
            x0++;
            offset++;
        } while (x0 <= x1);
    }
}

// FUNCTION: BDEDIT.BIN:0x8006126C
void BdeditPaintVerticalLine(unsigned char * GAME_PTR *planes, int pixel_x, int y0, int y1,
                   int color, unsigned char *mask)
{
    GAME_FRAME(0x8006126C, 1)
    unsigned char * GAME_PTR pixels[2];
    GAME_LOCAL(pixels, 0)
    int offset;
    int mask_x;
    int mask_y;
    int allowed;
    int valid_x;
    int left_half;

    GAME_VAR(pixels)[0] = GAME_LOAD(planes[0]);
    GAME_VAR(pixels)[1] = GAME_LOAD(planes[1]);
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
                    GAME_LOAD(GAME_VAR(pixels)[0])[offset] = color;
                } else {
                    GAME_LOAD(GAME_VAR(pixels)[1])[offset - 128] = color;
                }
            }
            y0++;
            offset += 128;
        } while (y0 <= y1);
    }
}

// FUNCTION: BDEDIT.BIN:0x8006135C
unsigned char *BdeditPreviewRectangle(GameULong *ordering_table, unsigned char *packet,
                          int offset, int pixel_x, int pixel_y, int brightness)
{
    GAME_FRAME(0x8006135C, 0)
    LINE_F3 *line;
    int left, top;

    if (GAME_GLOBAL(gBdeditAnchorX) < 0 || GAME_GLOBAL(gBdeditAnchorY) < 0) {
        return packet;
    }
    pixel_x += offset;
    line = (LINE_F3 *)packet;
    packet = (unsigned char *)(line + 1);
    ((PrimitiveTag *)line)->length = 5;
    line->code = 0x48;
    line->pad = 0x55555555;
    line->x0 = GAME_GLOBAL(gBdeditAnchorX) + 32;
    line->y0 = GAME_GLOBAL(gBdeditAnchorY) + 24;
    line->x1 = GAME_GLOBAL(gBdeditAnchorX) + 32;
    line->y1 = pixel_y + 24;
    line->x2 = pixel_x + 32;
    line->y2 = pixel_y + 24;
    line->r0 = line->g0 = line->b0 = brightness;
    ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)line;

    line = (LINE_F3 *)packet;
    packet = (unsigned char *)(line + 1);
    ((PrimitiveTag *)line)->length = 5;
    line->code = 0x48;
    line->pad = 0x55555555;
    line->x0 = GAME_GLOBAL(gBdeditAnchorX) + 32;
    line->y0 = GAME_GLOBAL(gBdeditAnchorY) + 24;
    line->x1 = pixel_x + 32;
    line->y1 = GAME_GLOBAL(gBdeditAnchorY) + 24;
    line->x2 = pixel_x + 32;
    line->y2 = pixel_y + 24;
    line->r0 = line->g0 = line->b0 = brightness;
    ((PrimitiveTag *)line)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)line;

    if (GAME_GLOBAL(gBdeditAnchorX) < pixel_x) {
        left = GAME_GLOBAL(gBdeditAnchorX);
    } else {
        left = pixel_x;
        pixel_x = GAME_GLOBAL(gBdeditAnchorX);
    }
    if (GAME_GLOBAL(gBdeditAnchorY) < pixel_y) {
        top = GAME_GLOBAL(gBdeditAnchorY);
    } else {
        top = pixel_y;
        pixel_y = GAME_GLOBAL(gBdeditAnchorY);
    }
    packet = BdeditPreviewHorizontalLine(ordering_table, packet, offset, left, pixel_x, top, brightness);
    packet = BdeditPreviewHorizontalLine(ordering_table, packet, offset, left, pixel_x, pixel_y, brightness);
    packet = BdeditPreviewVerticalLine(ordering_table, packet, offset, left, top, pixel_y, brightness);
    packet = BdeditPreviewVerticalLine(ordering_table, packet, offset, pixel_x, top, pixel_y, brightness);
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x80060824
unsigned char *BdeditPreviewLine(GameULong *ordering_table, unsigned char *packet,
                            int offset, int pixel_x, int pixel_y, int brightness)
{
    GAME_FRAME(0x80060824, 0)
    LINE_F2 *line;
    int x0, y0, delta_y;
    int draw_x, draw_y;
    if (GAME_GLOBAL(gBdeditAnchorX) < 0 || GAME_GLOBAL(gBdeditAnchorY) < 0) return packet;
    pixel_x += offset;
    line = (LINE_F2 *)packet;
    packet += sizeof(LINE_F2);
    ((PrimitiveTag *)line)->length = 3;
    line->code = 0x40;
    line->x1 = pixel_x + 32;
    line->y1 = pixel_y + 24;
    draw_x = GAME_GLOBAL(gBdeditAnchorX);
    draw_y = GAME_GLOBAL(gBdeditAnchorY);
    line->r0 = line->g0 = line->b0 = brightness;
    line->x0 = draw_x + 32;
    line->y0 = draw_y + 24;
    ((BdEditPrimitiveLink *)line)->tag.address = *ordering_table;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)line;
    if (pixel_x < GAME_GLOBAL(gBdeditAnchorX)) {
        x0 = pixel_x;
        y0 = pixel_y;
        pixel_x = GAME_GLOBAL(gBdeditAnchorX);
        pixel_y = GAME_GLOBAL(gBdeditAnchorY);
    } else {
        x0 = GAME_GLOBAL(gBdeditAnchorX);
        y0 = GAME_GLOBAL(gBdeditAnchorY);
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
                   unsigned char * GAME_PTR *planes, int *color, unsigned char *mask)
{
    GAME_FRAME(0x80060E6C, 0)
    int changed = 0;
    int mask_x;
    int mask_y;
    int allowed;
    int plane;
    int pixel_x;

    if ((buttons & 0x20) == 0 && (previous & 0x40) != 0) {
        if (GAME_GLOBAL(gBdeditAnchorX) < 0 || GAME_GLOBAL(gBdeditAnchorY) < 0) {
            GAME_GLOBAL(gBdeditAnchorX) = canvas_x;
            GAME_GLOBAL(gBdeditAnchorY) = canvas_y;
        } else {
            changed = 1;
            BdeditPaintRectangle(planes, GAME_GLOBAL(gBdeditAnchorX), GAME_GLOBAL(gBdeditAnchorY), canvas_x, canvas_y, *color, mask);
            GAME_GLOBAL(gBdeditAnchorY) = -1;
            GAME_GLOBAL(gBdeditAnchorX) = -1;
        }
    }
    if ((buttons & 0x40) == 0 && (previous & 0x20) != 0) {
        if (GAME_GLOBAL(gBdeditAnchorX) < 0 || GAME_GLOBAL(gBdeditAnchorY) < 0) {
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
                *color = GAME_LOAD(planes[plane])[canvas_y * 128 + pixel_x];
            } else {
                GAME_GLOBAL(gBdeditAnchorY) = -1;
                GAME_GLOBAL(gBdeditAnchorX) = -1;
            }
        } else {
            GAME_GLOBAL(gBdeditAnchorY) = -1;
            GAME_GLOBAL(gBdeditAnchorX) = -1;
        }
    }
    return changed;
}

// FUNCTION: BDEDIT.BIN:0x800615CC
unsigned char *BdeditPreviewHorizontalLine(GameULong *ordering_table, unsigned char *packet,
                            int offset, int x0, int x1, int pixel_y, int brightness)
{
    GAME_FRAME(0x800615CC, 0)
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
                ((PrimitiveTag *)ordering_table)->address = (GameULong)tile;
            }
            x0++;
        } while (x0 <= x1);
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8006169C
unsigned char *BdeditPreviewVerticalLine(GameULong *ordering_table, unsigned char *packet,
                        int offset, int pixel_x, int y0, int y1, int brightness)
{
    GAME_FRAME(0x8006169C, 0)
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
            ((PrimitiveTag *)ordering_table)->address = (GameULong)tile;
        }
    }
    return packet;
}

// FUNCTION: BDEDIT.BIN:0x8006177C
int BdeditApplyFilledRectangleTool(int canvas_x, int canvas_y, unsigned int buttons, unsigned int previous,
                   unsigned char * GAME_PTR *planes, int *color, unsigned char *mask)
{
    GAME_FRAME(0x8006177C, 0)
    int changed = 0;
    int mask_x;
    int mask_y;
    int allowed;
    int plane;
    int pixel_x;

    if ((buttons & 0x20) == 0 && (previous & 0x40) != 0) {
        if (GAME_GLOBAL(gBdeditAnchorX) < 0 || GAME_GLOBAL(gBdeditAnchorY) < 0) {
            GAME_GLOBAL(gBdeditAnchorX) = canvas_x;
            GAME_GLOBAL(gBdeditAnchorY) = canvas_y;
        } else {
            changed = 1;
            BdeditFillRectangle(planes, GAME_GLOBAL(gBdeditAnchorX), GAME_GLOBAL(gBdeditAnchorY), canvas_x, canvas_y, *color, mask);
            GAME_GLOBAL(gBdeditAnchorY) = -1;
            GAME_GLOBAL(gBdeditAnchorX) = -1;
        }
    }
    if ((buttons & 0x40) == 0 && (previous & 0x20) != 0) {
        if (GAME_GLOBAL(gBdeditAnchorX) < 0 || GAME_GLOBAL(gBdeditAnchorY) < 0) {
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
                *color = GAME_LOAD(planes[plane])[canvas_y * 128 + pixel_x];
            } else {
                GAME_GLOBAL(gBdeditAnchorY) = -1;
                GAME_GLOBAL(gBdeditAnchorX) = -1;
            }
        } else {
            GAME_GLOBAL(gBdeditAnchorY) = -1;
            GAME_GLOBAL(gBdeditAnchorX) = -1;
        }
    }
    return changed;
}

// FUNCTION: BDEDIT.BIN:0x8006198C
void BdeditFillRectangle(unsigned char * GAME_PTR *planes, int x0, int y0,
                   int x1, int y1, int color, unsigned char *mask)
{
    GAME_FRAME(0x8006198C, 1)
    unsigned char * GAME_PTR pixels[2];
    GAME_LOCAL(pixels, 0)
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
        GAME_VAR(pixels)[0] = GAME_LOAD(planes[0]);
        GAME_VAR(pixels)[1] = GAME_LOAD(planes[1]);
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
                    GAME_LOAD(GAME_VAR(pixels)[0])[pixel_y * 128 + x0] = color;
                } else {
                    GAME_LOAD(GAME_VAR(pixels)[1])[pixel_y * 128 + x0 - 128] = color;
                }
            }
        }
    }
}

// FUNCTION: BDEDIT.BIN:0x80061AC0
int BdeditApplyFillTool(int canvas_x, int canvas_y, unsigned int buttons, unsigned int previous,
                   unsigned char * GAME_PTR *planes, int *color, unsigned char *mask)
{
    GAME_FRAME(0x80061AC0, 0)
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
            *color = GAME_LOAD(planes[plane])[canvas_y * 128 + pixel_x];
        }
    }
    return 1;
}

// FUNCTION: BDEDIT.BIN:0x80061C98
void BdeditFloodFillBoard(unsigned char * GAME_PTR *planes, int pixel_x, int pixel_y,
                   int color, unsigned char *mask)
{
    GAME_FRAME(0x80061C98, 0)
    unsigned char *pixels;
    unsigned int original;
    unsigned char *visited;
    unsigned char *pending;
    unsigned char *clear;
    int count;

    if (pixel_x < 128) {
        pixels = GAME_LOAD(planes[0]);
    } else {
        pixels = GAME_LOAD(planes[1]);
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
    GAME_FRAME(0x80061DC4, 0)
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
    next = GAME_LOAD((unsigned char *)(count * 2 + (int)pending));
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
    GAME_FRAME(0x80061FA0, 0)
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
unsigned char *BdeditUpdateBoardPicker(GameULong *ordering_table, unsigned char *packet, void *unused_argument,
                            unsigned int buttons, unsigned int pressed_buttons, int *picker_state,
                            unsigned char * GAME_PTR *planes, CVECTOR *palette,
                            unsigned short *packed)
{
    GAME_FRAME(0x8006207C, 0)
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
unsigned char *BdeditDrawBoardPicker(GameULong *ordering_table, unsigned char *packet, int *picker_state)
{
    GAME_FRAME(0x8006230C, 7)
    SpriteTexture texture;
    GAME_LOCAL(texture, 0)
    RECT digits = GAME_GLOBAL(gBdeditPickerDigitTexture);
    GAME_COPY(digits, 1)
    unsigned short clut = 0x7334;
    BdEditMenuColors heading_colors = GAME_GLOBAL(gBdeditPickerHeadingColors);
    GAME_COPY(heading_colors, 2)
    BdEditMenuColors choice_colors = GAME_GLOBAL(gBdeditPickerChoiceColors);
    GAME_COPY(choice_colors, 3)
    BdEditBoardPositions positions = GAME_GLOBAL(gBdeditPickerBoardPositions);
    GAME_COPY(positions, 4)
    BdEditBoardLabels labels = GAME_GLOBAL(gBdeditPickerBoardLabels);
    GAME_COPY(labels, 5)
    BdEditTextureChoices textures = GAME_GLOBAL(gBdeditPickerTextures);
    GAME_COPY(textures, 6)
    int index;
    unsigned int selected;
    CVECTOR *color;
    int screen_x, screen_y;

    packet = BdeditDrawEditorText(ordering_table, packet, 0x60, 0x18, GAME_GLOBAL(gBdeditSelectBoardText),
                          &GAME_VAR(heading_colors).entries[2]);
    for (index = 0; index < 4; index++) {
        packet = ((unsigned char *(*)(GameULong *, unsigned char *, int, int,
                                      unsigned char *, CVECTOR *))BdeditDrawEditorText)
                              (ordering_table, packet, GAME_VAR(positions).entries[index][0],
                              GAME_VAR(positions).entries[index][1], GAME_LOAD(GAME_VAR(labels).entries[index]),
                              &GAME_VAR(heading_colors).entries[index == picker_state[0]]);
    }
    GAME_VAR(choice_colors).entries[2].r = GAME_VAR(choice_colors).entries[2].g =
        GAME_VAR(choice_colors).entries[2].b = PSYQ(abs)((GAME_GLOBAL(gMenuPulsePhase) & 31) - 16) * 6 + 0x60;
    selected = picker_state[1] == 0;
    if (picker_state[0] == 0) selected <<= 1;
    packet = BdeditDrawEditorText(ordering_table, packet, 20, 56, GAME_GLOBAL(gBdeditFreestyleText),
                          &GAME_VAR(choice_colors).entries[selected]);
    selected = picker_state[1] == 1;
    if (picker_state[0] == 0) selected <<= 1;
    packet = BdeditDrawEditorText(ordering_table, packet, 120, 56, GAME_GLOBAL(gBdeditAllAroundText),
                          &GAME_VAR(choice_colors).entries[selected]);
    selected = picker_state[1] == 2;
    if (picker_state[0] == 0) selected <<= 1;
    packet = BdeditDrawEditorText(ordering_table, packet, 236, 56, GAME_GLOBAL(gBdeditAlpineText),
                          &GAME_VAR(choice_colors).entries[selected]);
    selected = picker_state[2] == 0;
    if (picker_state[0] == 1) selected <<= 1;
    packet = BdeditDrawEditorText(ordering_table, packet, 36, 92, GAME_GLOBAL(gBdeditTypeOneText),
                          &GAME_VAR(choice_colors).entries[selected]);
    selected = picker_state[2] == 1;
    if (picker_state[0] == 1) selected <<= 1;
    packet = BdeditDrawEditorText(ordering_table, packet, 136, 92, GAME_GLOBAL(gBdeditTypeTwoText),
                          &GAME_VAR(choice_colors).entries[selected]);
    selected = picker_state[2] == 2;
    if (picker_state[0] == 1) selected <<= 1;
    packet = BdeditDrawEditorText(ordering_table, packet, 236, 92, GAME_GLOBAL(gBdeditTypeThreeText),
                          &GAME_VAR(choice_colors).entries[selected]);
    selected = picker_state[0] == 2;
    selected <<= 1;
    color = &GAME_VAR(choice_colors).entries[selected];
    packet = BdeditDrawEditorText(ordering_table, packet, 0xd8, 0x72, GAME_GLOBAL(gBdeditBoardNumberText), color);
    packet = DrawRightAlignedNumber(ordering_table, packet, &GAME_VAR(digits), clut, 0xf0, 0x72,
                          picker_state[3], 2, color);
    packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 0x60, 0x80,
                         &GAME_VAR(textures).entries[picker_state[1]], PSYQ(abs)((GAME_GLOBAL(gMenuPulsePhase) & 63) - 32) + 28);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                         GAME_VAR(textures).entries[picker_state[1]].tpage);
    screen_x = (picker_state[3] % 4) * 64 + 512;
    screen_y = (picker_state[3] / 4) * 64;
    GAME_VAR(texture).u = (screen_x % 64) * 4;
    GAME_VAR(texture).v = screen_y % 256;
    GAME_VAR(texture).w = 128;
    GAME_VAR(texture).h = 64;
    GAME_VAR(texture).clut = ((picker_state[3] + 0x1d7) << 6) | 0x30;
    packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 0x60, 0x80,
                                          &GAME_VAR(texture), 0x80);
    return (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                             (unsigned short)(((screen_y & 0x100) >> 4) | 0x80) | ((screen_x & 0x3ff) >> 6));
}

// FUNCTION: BDEDIT.BIN:0x800628F4
void BdeditImportBoardTexture(int *picker_state, unsigned char * GAME_PTR *planes,
                   CVECTOR *palette, unsigned short *packed)
{
    GAME_FRAME(0x800628F4, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)
    int palette_index;

    GAME_VAR(rectangle).x = (picker_state[3] % 4) * 64 + 512;
    GAME_VAR(rectangle).y = (picker_state[3] / 4) * 64;
    GAME_VAR(rectangle).w = 64;
    GAME_VAR(rectangle).h = 64;
    PSYQ(MoveImage)(&GAME_VAR(rectangle), 768, 0);
    GAME_VAR(rectangle).x = 768;
    GAME_VAR(rectangle).y = picker_state[3] + 471;
    GAME_VAR(rectangle).w = 256;
    GAME_VAR(rectangle).h = 1;
    PSYQ(StoreImage)(&GAME_VAR(rectangle), (GameULong *)packed);
    GAME_VAR(rectangle).x = 768;
    GAME_VAR(rectangle).y = 0;
    GAME_VAR(rectangle).w = 64;
    GAME_VAR(rectangle).h = 32;
    PSYQ(StoreImage)(&GAME_VAR(rectangle), (GameULong *)GAME_LOAD(planes[0]));
    GAME_VAR(rectangle).x = 768;
    GAME_VAR(rectangle).y = 32;
    GAME_VAR(rectangle).w = 64;
    GAME_VAR(rectangle).h = 32;
    PSYQ(StoreImage)(&GAME_VAR(rectangle), (GameULong *)GAME_LOAD(planes[1]));
    PSYQ(DrawSync)(0);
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
    GAME_VAR(rectangle).x = 768;
    GAME_VAR(rectangle).y = 503;
    GAME_VAR(rectangle).w = 256;
    GAME_VAR(rectangle).h = 1;
    PSYQ(LoadImage)(&GAME_VAR(rectangle), (GameULong *)packed);
}

// FUNCTION: BDEDIT.BIN:0x8005F77C
unsigned char *BdeditDrawEditorNumber(GameULong *ordering_table, unsigned char *packet,
                          int screen_x, int screen_y, unsigned int number, int digits, CVECTOR *color)
{
    GAME_FRAME(0x8005F77C, 1)
    RECT texture = GAME_GLOBAL(gBdeditEditorDigitTexture);
    GAME_COPY(texture, 0)

    return DrawRightAlignedNumber(ordering_table, packet, &GAME_VAR(texture), 0x7333, screen_x, screen_y, number, digits, color);
}

// FUNCTION: BDEDIT.BIN:0x800609EC
unsigned char *BdeditPreviewSteepUpLine(GameULong *ordering_table, unsigned char *packet,
                          int offset, int pixel_x, int pixel_y, int delta_x, int delta_y,
                          int shade)
{
    GAME_FRAME(0x800609EC, 0)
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
                ((PrimitiveTag *)ordering_table)->address = (GameULong)tile;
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
