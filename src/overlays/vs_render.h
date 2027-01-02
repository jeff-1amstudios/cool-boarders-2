#ifndef CB2_VS_RENDER_H
#define CB2_VS_RENDER_H

/* Full 56-byte view of the previously opaque render-entry tail. */
typedef struct VsRenderEntryView {
    unsigned char unknown_00[12];
    short related[3];
    unsigned char unknown_12[14];
    GsDOBJ2 * GAME_PTR objects[6];
} VsRenderEntryView;

#endif
