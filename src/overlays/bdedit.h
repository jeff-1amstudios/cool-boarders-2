#ifndef CB2_BDEDIT_H
#define CB2_BDEDIT_H

#include "main.h"

int BdeditRunBoardEditorOverlay(FileLoadState *state);

unsigned char *BdeditDrawBoardEditor(unsigned long *ot, unsigned char *packet,
                          int selection, unsigned char **planes,
                          CVECTOR *palette, short *cursor,
                          int mode, unsigned char *mask, int value9, int flags);

void BdeditInitializeBoardPlanes(unsigned char **planes);

typedef struct BdEditPixelMasks {
    unsigned short values[4];
} BdEditPixelMasks;

void BdeditUnpackBoardPlanes(unsigned char **planes, unsigned char *packed);

typedef struct BdEditTextureChoices {
    SpriteTexture entries[3];
} BdEditTextureChoices;

void BdeditPositionPaletteCursor(int *cursor);

typedef struct BdEditMenuTextures {
    SpriteTexture entries[9][2];
} BdEditMenuTextures;

void BdeditPackBoardPlanes(unsigned char **planes, unsigned char *packed);

typedef struct BdEditHitRegions {
    int entries[5][5];
} BdEditHitRegions;

typedef struct BdEditFrameTextures {
    SpriteTexture entries[5];
} BdEditFrameTextures;

typedef struct BdEditFramePositions {
    int entries[5][2];
} BdEditFramePositions;

typedef struct BdEditCapPositions {
    int entries[2][2];
} BdEditCapPositions;

typedef struct BdEditMaskPositions {
    int entries[3][2];
} BdEditMaskPositions;

void BdeditLoadBoardMask(unsigned char *mask);

typedef union BdEditPrimitiveLink {
    PrimitiveTag tag;
    unsigned long word;
} BdEditPrimitiveLink;

unsigned char *BdeditUpdateBoardPicker(unsigned long *ot, unsigned char *packet, void *unused,
                            unsigned int buttons, unsigned int pressed, int *state,
                            unsigned char **planes, CVECTOR *palette,
                            unsigned short *packed);

typedef struct BdEditMenuColors {
    CVECTOR entries[3];
} BdEditMenuColors;

typedef struct BdEditBoardPositions {
    int entries[4][2];
} BdEditBoardPositions;

typedef struct BdEditBoardLabels {
    unsigned char *entries[4];
} BdEditBoardLabels;

typedef struct BdEditToolLabels {
    unsigned char *entries[9];
} BdEditToolLabels;

static __inline__ int bdedit_update_menu(int selection, int *cursor,
                                         unsigned int *flags, char **message,
                                         int *timer, unsigned int buttons,
                                         unsigned int pressed, unsigned int released)
{
    extern int BdeditUpdateEditorMenu(int, int *, unsigned int *, char **, int *,
                             unsigned int, unsigned int, unsigned int);
    int next = BdeditUpdateEditorMenu(selection, cursor, flags, message, timer,
                             buttons, pressed, released);
    return next;
}

unsigned char *BdeditDrawBorderedGradient(unsigned long *ot, unsigned char *packet,
                          int x, int y, int w, int h,
                          CVECTOR *border, CVECTOR *fill, unsigned char flags);

#endif
