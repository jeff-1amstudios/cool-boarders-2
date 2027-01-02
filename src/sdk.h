#ifndef CB2_SDK_H
#define CB2_SDK_H

#include "game_types.h"

#define UNIMPL() ((void)0)

/* PsyQ 3.7.0 declarations for accepted SDK entries in config/psyq-sdk.json.
 * Archive SHA-256: 6ef2e0ad9957f7af035a351b1c656af1fb91fe2bdc81a2b0a7ec0207bb7cf370.
 * Types/prototypes follow the archive; matched layouts retain authored field names.
 * Other unnamed fields have valid C identifiers.
 * Duplicate resident names carry address suffixes; overlay addresses are local
 * to the containing image. Names without archive prototypes are omitted.
 */

typedef void (*PsyQCallback)();

typedef unsigned char   undefined;

typedef struct VECTOR VECTOR, *PVECTOR;

struct VECTOR {
    GameLong vx;
    GameLong vy;
    GameLong vz;
    GameLong pad;
};

typedef struct MATRIX MATRIX, *PMATRIX;

struct MATRIX {
    short m[3][3];
    GameLong t[3];
};

typedef struct SVECTOR SVECTOR, *PSVECTOR;

struct SVECTOR {
    short vx;
    short vy;
    short vz;
    short pad;
};

typedef unsigned char u_char;

typedef struct CdlLOC CdlLOC, *PCdlLOC;

struct CdlLOC {
    unsigned char minute;
    unsigned char second;
    unsigned char sector;
    unsigned char track;
};

typedef struct CdlATV CdlATV, *PCdlATV;

struct CdlATV {
    unsigned char val0;
    unsigned char val1;
    unsigned char val2;
    unsigned char val3;
};

#ifndef CB2_PLATFORM
typedef GameULong u_long;
#endif

typedef void (*CdlCB)(unsigned char status, unsigned char *result);

typedef struct CdlFILE CdlFILE, *PCdlFILE;

struct CdlFILE {
    CdlLOC pos;
    GameULong size;
    char name[16];
};

typedef struct RECT RECT, *PRECT;

struct RECT {
    short x, y, w, h;
};

typedef struct EVECTOR EVECTOR, *PEVECTOR;

typedef struct DVECTOR DVECTOR, *PDVECTOR;

typedef struct CVECTOR CVECTOR, *PCVECTOR;

struct CVECTOR {
    unsigned char r, g, b, cd;
};

struct DVECTOR {
    short vx;
    short vy;
};

struct EVECTOR {
    struct SVECTOR v;
    struct VECTOR sxyz;
    struct DVECTOR sxy;
    struct CVECTOR rgb;
    short txuv;
    short pad;
    GameLong chx;
    GameLong chy;
};

typedef struct DECDCTENV DECDCTENV, *PDECDCTENV;

struct DECDCTENV {
    u_char iq_y[64];
    u_char iq_c[64];
    short dct[64];
};

typedef unsigned short u_short;

typedef u_short DECDCTTAB[34816];

typedef struct DRAWENV DRAWENV, *PDRAWENV;

typedef struct DR_ENV DR_ENV, *PDR_ENV;

struct DR_ENV {
    GameULong tag;
    GameULong code[15];
};

struct DRAWENV {
    RECT clip;
    short ofs[2];
    RECT tw;
    unsigned short tpage;
    unsigned char dtd, dfe;
    unsigned char isbg;
    unsigned char r0, g0, b0;
    DR_ENV dr_env;
};

typedef struct DISPENV DISPENV, *PDISPENV;

struct DISPENV {
    RECT disp;
    RECT screen;
    unsigned char isinter;
    unsigned char isrgb24;
    unsigned char pad0, pad1;
};

typedef struct GsOT GsOT, *PGsOT;

typedef struct GsOT_TAG GsOT_TAG, *PGsOT_TAG;

struct GsOT {
    GameULong length;
    struct GsOT_TAG * GAME_PTR org;
    GameULong offset;
    GameULong point;
    struct GsOT_TAG * GAME_PTR tag;
};

struct GsOT_TAG {
    unsigned int p:24;
    unsigned char num:8;
};

typedef struct _GsCOORDINATE2 _GsCOORDINATE2, *P_GsCOORDINATE2;

typedef struct _GsCOORDINATE2 GsCOORDINATE2;

typedef struct GsCOORD2PARAM GsCOORD2PARAM, *PGsCOORD2PARAM;

struct GsCOORD2PARAM {
    struct VECTOR scale;
    struct SVECTOR rotate;
    struct VECTOR trans;
};

struct _GsCOORDINATE2 {
    GameULong flg;
    struct MATRIX coord;
    struct MATRIX workm;
    struct GsCOORD2PARAM * GAME_PTR param;
    struct _GsCOORDINATE2 * GAME_PTR super;
    struct _GsCOORDINATE2 * GAME_PTR sub;
};

typedef struct GsDOBJ3 GsDOBJ3, *PGsDOBJ3;

struct GsDOBJ3 {
    GameULong attribute;
    GsCOORDINATE2 * GAME_PTR coord2;
    GameULong * GAME_PTR pmd;
    GameULong * GAME_PTR base;
    GameULong * GAME_PTR sv;
    GameULong id;
};

typedef struct GsDOBJ2 GsDOBJ2, *PGsDOBJ2;

struct GsDOBJ2 {
    GameULong attribute;
    GsCOORDINATE2 * GAME_PTR coord2;
    GameULong * GAME_PTR tmd;
    GameULong id;
};

typedef struct GsF_LIGHT GsF_LIGHT, *PGsF_LIGHT;

struct GsF_LIGHT {
    int vx;
    int vy;
    int vz;
    unsigned char r;
    unsigned char g;
    unsigned char b;
};

typedef struct GsFOGPARAM GsFOGPARAM, *PGsFOGPARAM;

struct GsFOGPARAM {
    short dqa;
    GameLong dqb;
    unsigned char rfc;
    unsigned char gfc;
    unsigned char bfc;
};

typedef struct GsRVIEW2 GsRVIEW2, *PGsRVIEW2;

struct GsRVIEW2 {
    GameLong vpx;
    GameLong vpy;
    GameLong vpz;
    GameLong vrx;
    GameLong vry;
    GameLong vrz;
    GameLong rz;
    GsCOORDINATE2 * GAME_PTR super;
};

typedef unsigned char PACKET;

typedef struct TMD_P_F3G TMD_P_F3G, *PTMD_P_F3G;

struct TMD_P_F3G {
    u_char out;
    u_char in;
    u_char dummy;
    u_char cd;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    u_char r1;
    u_char g1;
    u_char b1;
    u_char dummy1;
    u_char r2;
    u_char g2;
    u_char b2;
    u_char dummy2;
    u_short n0;
    u_short sdk_unnamed_2;
    u_short sdk_unnamed_3;
    u_short v2;
};

typedef struct VERT VERT, *PVERT;

struct VERT {
    short vx;
    short vy;
    short vz;
    u_char tu;
    u_char tv;
};

typedef struct TMD_P_F4G TMD_P_F4G, *PTMD_P_F4G;

struct TMD_P_F4G {
    u_char out;
    u_char in;
    u_char dummy;
    u_char cd;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    u_char r1;
    u_char g1;
    u_char b1;
    u_char dummy1;
    u_char r2;
    u_char g2;
    u_char b2;
    u_char dummy2;
    u_char r3;
    u_char g3;
    u_char b3;
    u_char dummy3;
    u_short n0;
    u_short sdk_unnamed_2;
    u_short sdk_unnamed_3;
    u_short v2;
    u_short v3;
    u_short dummy4;
};

typedef struct TMD_P_G3G TMD_P_G3G, *PTMD_P_G3G;

struct TMD_P_G3G {
    u_char out;
    u_char in;
    u_char dummy;
    u_char cd;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    u_char r1;
    u_char g1;
    u_char b1;
    u_char dummy1;
    u_char r2;
    u_char g2;
    u_char b2;
    u_char dummy2;
    u_short n0;
    u_short sdk_unnamed_2;
    u_short n1;
    u_short sdk_unnamed_3;
    u_short n2;
    u_short v2;
};

typedef struct TMD_P_G4G TMD_P_G4G, *PTMD_P_G4G;

struct TMD_P_G4G {
    u_char out;
    u_char in;
    u_char dummy;
    u_char cd;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    u_char r1;
    u_char g1;
    u_char b1;
    u_char dummy1;
    u_char r2;
    u_char g2;
    u_char b2;
    u_char dummy2;
    u_char r3;
    u_char g3;
    u_char b3;
    u_char dummy3;
    u_short n0;
    u_short sdk_unnamed_2;
    u_short n1;
    u_short sdk_unnamed_3;
    u_short n2;
    u_short v2;
    u_short n3;
    u_short v3;
};

typedef struct TIM_IMAGE TIM_IMAGE, *PTIM_IMAGE;

struct TIM_IMAGE {
    GameULong mode;
    struct RECT * GAME_PTR crect;
    GameULong * GAME_PTR caddr;
    struct RECT * GAME_PTR prect;
    GameULong * GAME_PTR paddr;
};

typedef struct TMD_PRIM TMD_PRIM, *PTMD_PRIM;

struct TMD_PRIM {
    GameULong id;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char p0;
    u_char r1;
    u_char g1;
    u_char b1;
    u_char p1;
    u_char r2;
    u_char g2;
    u_char b2;
    u_char p2;
    u_char r3;
    u_char g3;
    u_char b3;
    u_char p3;
    u_short tpage;
    u_short clut;
    u_char u0;
    u_char sdk_unnamed_2;
    u_char u1;
    u_char sdk_unnamed_3;
    u_char u2;
    u_char v2;
    u_char u3;
    u_char v3;
    struct SVECTOR x0;
    struct SVECTOR x1;
    struct SVECTOR x2;
    struct SVECTOR x3;
    struct SVECTOR n0;
    struct SVECTOR n1;
    struct SVECTOR n2;
    struct SVECTOR n3;
    struct SVECTOR * GAME_PTR v_ofs;
    struct SVECTOR * GAME_PTR n_ofs;
    u_short vert0;
    u_short vert1;
    u_short vert2;
    u_short vert3;
    u_short norm0;
    u_short norm1;
    u_short norm2;
    u_short norm3;
};

typedef struct DR_AREA DR_AREA, *PDR_AREA;

struct DR_AREA {
    GameULong tag;
    GameULong code[2];
};

typedef struct DR_LOAD DR_LOAD, *PDR_LOAD;

struct DR_LOAD {
    GameULong tag;
    GameULong code[3];
    GameULong p[13];
};

typedef struct DR_MODE DR_MODE, *PDR_MODE;

struct DR_MODE {
    GameULong tag;
    GameULong code[2];
};

typedef struct DR_MOVE DR_MOVE, *PDR_MOVE;

struct DR_MOVE {
    GameULong tag;
    GameULong code[5];
};

typedef struct DR_OFFSET DR_OFFSET, *PDR_OFFSET;

struct DR_OFFSET {
    GameULong tag;
    GameULong code[2];
};

typedef struct DR_TPAGE DR_TPAGE, *PDR_TPAGE;

struct DR_TPAGE {
    GameULong tag;
    GameULong code[1];
};

typedef struct LINE_F2 LINE_F2, *PLINE_F2;

struct LINE_F2 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    short x1;
    short y1;
};

typedef struct LINE_F3 LINE_F3, *PLINE_F3;

struct LINE_F3 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    short x1;
    short y1;
    short x2;
    short y2;
    GameULong pad;
};

typedef struct LINE_F4 LINE_F4, *PLINE_F4;

struct LINE_F4 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    short x1;
    short y1;
    short x2;
    short y2;
    short x3;
    short y3;
    GameULong pad;
};

typedef struct LINE_G2 LINE_G2, *PLINE_G2;

struct LINE_G2 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    u_char r1;
    u_char g1;
    u_char b1;
    u_char p1;
    short x1;
    short y1;
};

typedef struct LINE_G3 LINE_G3, *PLINE_G3;

struct LINE_G3 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    u_char r1;
    u_char g1;
    u_char b1;
    u_char p1;
    short x1;
    short y1;
    u_char r2;
    u_char g2;
    u_char b2;
    u_char p2;
    short x2;
    short y2;
    GameULong pad;
};

typedef struct LINE_G4 LINE_G4, *PLINE_G4;

struct LINE_G4 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    u_char r1;
    u_char g1;
    u_char b1;
    u_char p1;
    short x1;
    short y1;
    u_char r2;
    u_char g2;
    u_char b2;
    u_char p2;
    short x2;
    short y2;
    u_char r3;
    u_char g3;
    u_char b3;
    u_char p3;
    short x3;
    short y3;
    GameULong pad;
};

typedef struct POLY_F3 POLY_F3, *PPOLY_F3;

struct POLY_F3 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    short x1;
    short y1;
    short x2;
    short y2;
};

typedef struct POLY_F4 POLY_F4, *PPOLY_F4;

struct POLY_F4 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    short x1;
    short y1;
    short x2;
    short y2;
    short x3;
    short y3;
};

typedef struct POLY_FT3 POLY_FT3, *PPOLY_FT3;

struct POLY_FT3 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    u_char u0;
    u_char sdk_unnamed_2;
    u_short clut;
    short x1;
    short y1;
    u_char u1;
    u_char sdk_unnamed_3;
    u_short tpage;
    short x2;
    short y2;
    u_char u2;
    u_char v2;
    u_short pad1;
};

typedef struct POLY_FT4 POLY_FT4, *PPOLY_FT4;

struct POLY_FT4 {
    GameULong tag;
    unsigned char r0, g0, b0, code;
    short x0, y0;
    unsigned char u0, v0;
    unsigned short clut;
    short x1, y1;
    unsigned char u1, v1;
    unsigned short tpage;
    short x2, y2;
    unsigned char u2, v2;
    unsigned short pad1;
    short x3, y3;
    unsigned char u3, v3;
    unsigned short pad2;
};

typedef struct POLY_G3 POLY_G3, *PPOLY_G3;

struct POLY_G3 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    u_char r1;
    u_char g1;
    u_char b1;
    u_char pad1;
    short x1;
    short y1;
    u_char r2;
    u_char g2;
    u_char b2;
    u_char pad2;
    short x2;
    short y2;
};

typedef struct POLY_G4 POLY_G4, *PPOLY_G4;

struct POLY_G4 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    u_char r1;
    u_char g1;
    u_char b1;
    u_char pad1;
    short x1;
    short y1;
    u_char r2;
    u_char g2;
    u_char b2;
    u_char pad2;
    short x2;
    short y2;
    u_char r3;
    u_char g3;
    u_char b3;
    u_char pad3;
    short x3;
    short y3;
};

typedef struct POLY_GT3 POLY_GT3, *PPOLY_GT3;

struct POLY_GT3 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    u_char u0;
    u_char sdk_unnamed_2;
    u_short clut;
    u_char r1;
    u_char g1;
    u_char b1;
    u_char p1;
    short x1;
    short y1;
    u_char u1;
    u_char sdk_unnamed_3;
    u_short tpage;
    u_char r2;
    u_char g2;
    u_char b2;
    u_char p2;
    short x2;
    short y2;
    u_char u2;
    u_char v2;
    u_short pad2;
};

typedef struct POLY_GT4 POLY_GT4, *PPOLY_GT4;

struct POLY_GT4 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    u_char u0;
    u_char sdk_unnamed_2;
    u_short clut;
    u_char r1;
    u_char g1;
    u_char b1;
    u_char p1;
    short x1;
    short y1;
    u_char u1;
    u_char sdk_unnamed_3;
    u_short tpage;
    u_char r2;
    u_char g2;
    u_char b2;
    u_char p2;
    short x2;
    short y2;
    u_char u2;
    u_char v2;
    u_short pad2;
    u_char r3;
    u_char g3;
    u_char b3;
    u_char p3;
    short x3;
    short y3;
    u_char u3;
    u_char v3;
    u_short pad3;
};

typedef struct SPRT SPRT, *PSPRT;

struct SPRT {
    GameULong tag;
    unsigned char r0, g0, b0, code;
    short x0, y0;
    unsigned char u0, v0;
    unsigned short clut;
    short w, h;
};

typedef struct SPRT_16 SPRT_16, *PSPRT_16;

struct SPRT_16 {
    GameULong tag;
    unsigned char r0, g0, b0, code;
    short x0, y0;
    unsigned char u0, v0;
    unsigned short clut;
};

typedef struct SPRT_8 SPRT_8, *PSPRT_8;

struct SPRT_8 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    u_char u0;
    u_char sdk_unnamed_2;
    u_short clut;
};

typedef struct DR_TWIN DR_TWIN, *PDR_TWIN;

struct DR_TWIN {
    GameULong tag;
    GameULong code[2];
};

typedef struct TILE TILE, *PTILE;

struct TILE {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
    short w;
    short h;
};

typedef struct TILE_1 TILE_1, *PTILE_1;

struct TILE_1 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
};

typedef struct TILE_16 TILE_16, *PTILE_16;

struct TILE_16 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
};

typedef struct TILE_8 TILE_8, *PTILE_8;

struct TILE_8 {
    GameULong tag;
    u_char r0;
    u_char g0;
    u_char b0;
    u_char code;
    short x0;
    short y0;
};

typedef struct SpuCommonAttr SpuCommonAttr, *PSpuCommonAttr;

typedef struct SpuVolume SpuVolume, *PSpuVolume;

typedef struct SpuExtAttr SpuExtAttr, *PSpuExtAttr;

struct SpuVolume {
    short left;
    short right;
};

struct SpuExtAttr {
    SpuVolume volume;
    GameLong reverb;
    GameLong mix;
};

struct SpuCommonAttr {
    GameULong mask;
    SpuVolume mvol;
    SpuVolume mvolmode;
    SpuVolume mvolx;
    SpuExtAttr cd;
    SpuExtAttr ext;
};

typedef struct SpuVoiceAttr SpuVoiceAttr, *PSpuVoiceAttr;

struct SpuVoiceAttr {
    GameULong voice;
    GameULong mask;
    SpuVolume volume;
    SpuVolume volmode;
    SpuVolume volumex;
    unsigned short pitch;
    unsigned short note;
    unsigned short sample_note;
    short envx;
    GameULong addr;
    GameULong loop_addr;
    GameLong a_mode;
    GameLong s_mode;
    GameLong r_mode;
    unsigned short ar;
    unsigned short dr;
    unsigned short sr;
    unsigned short rr;
    unsigned short sl;
    unsigned short adsr1;
    unsigned short adsr2;
};

/* Callback function types used by archive prototypes. */
typedef undefined CB2SdkCallback__func_49(void);
typedef void CB2SdkCallback_func(void);
typedef void CB2SdkCallback_func1(void);
typedef void CB2SdkCallback_func2(void);
typedef void CB2SdkCallback_f(void);

/* Shared signatures for the platform routines taking host pointers. */
extern CdlLOC * PSYQ(CdIntToPos)(int i, CdlLOC * p);
extern int PSYQ(CdPosToInt)(CdlLOC * p);
extern CdlFILE * PSYQ(CdSearchFile)(CdlFILE * sdk_unnamed_30, char * name);
extern int PSYQ(ClearImage)(RECT * rect, u_char r, u_char g, u_char b);
extern GameULong * PSYQ(ClearOTag)(GameULong * ot, int n);
extern GameULong * PSYQ(ClearOTagR)(GameULong * ot, int n);
extern void PSYQ(DrawOTag)(GameULong * p);
extern void PSYQ(DrawPrim)(void * p);
extern u_short PSYQ(GetClut)(int x, int y);
extern u_short PSYQ(GetTPage)(int tp, int abr, int x, int y);
extern int PSYQ(LoadImage)(RECT * rect, GameULong * p);
extern void PSYQ(SetDrawTPage)(DR_TPAGE * p, int dfe, int dtd, int tpage);
extern void PSYQ(SetPolyF3)(POLY_F3 * p);
extern void SetPolyF4(POLY_F4 * p);
extern void PSYQ(SetPolyFT3)(POLY_FT3 * p);
extern void PSYQ(SetPolyFT4)(POLY_FT4 * p);
extern void PSYQ(SetPolyG3)(POLY_G3 * p);
extern void SetPolyG4(POLY_G4 * p);
extern void PSYQ(SetPolyGT3)(POLY_GT3 * p);
extern void PSYQ(SetPolyGT4)(POLY_GT4 * p);
extern void SetSemiTrans(void * p, int abe);
extern void SetShadeTex(void * p, int tge);
extern void PSYQ(SetSprt)(SPRT * p);
extern void PSYQ(SetTile)(TILE * p);
extern int PSYQ(StoreImage)(RECT * rect, GameULong * p);

#ifndef CB2_PLATFORM
/* Available SDK entry points; addresses are in config/sdk/*.ld. */
extern void AddPrim(void * ot, void * p);
extern void AddPrims(void * ot, void * p0, void * p1);
extern VECTOR * PSYQ(ApplyMatrixLV)(MATRIX * m, VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3);
extern SVECTOR * PSYQ(ApplyMatrixSV)(MATRIX * m, SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3);
extern GameLong AverageZ3(GameLong sz0, GameLong sz1, GameLong sz2);
extern GameLong AverageZ4(GameLong sz0, GameLong sz1, GameLong sz2, GameLong sz3);
extern void CatPrim(void * p0, void * p1);
extern char * CdComstr(u_char com);
extern int PSYQ(CdControl)(u_char com, u_char * param, u_char * result);
extern int PSYQ(CdControlB)(u_char com, u_char * param, u_char * result);
extern int PSYQ(CdControlF)(u_char com, u_char * param);
extern CB2SdkCallback__func_49 * PSYQ(CdDataCallback)(CB2SdkCallback_func * callback);
extern int CdDataSync(int mode);
extern void PSYQ(CdFlush)(void);
extern int PSYQ(CdGetSector)(void * madr, int size);
extern int PSYQ(CdInit)(void);
extern char * CdIntstr(u_char intr);
extern int CdLastCom(void);
extern CdlLOC * CdLastPos(void);
extern int PSYQ(CdMix)(CdlATV * vol);
extern int CdMode(void);
extern int PSYQ(CdRead)(int sectors, u_long * buf, int mode);
extern int PSYQ(CdRead2)(GameLong mode);
extern void CdReadBreak(void);
extern CdlCB CdReadCallback(CdlCB callback);
extern int PSYQ(CdReadSync)(int mode, u_char * result);
extern int CdReady(int mode, u_char * result);
extern CdlCB PSYQ(CdReadyCallback)(CdlCB callback);
extern int CdReset(int mode);
extern int CdSetDebug(int level);
extern int CdStatus(void);
extern int PSYQ(CdSync)(int mode, u_char * result);
extern CdlCB PSYQ(CdSyncCallback)(CdlCB callback);
extern int PSYQ(CheckCallback)(void);
extern int ClearImage2(RECT * rect, u_char r, u_char g, u_char b);
extern GameLong Clip3F(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, EVECTOR * GAME_PTR * evmx);
extern GameLong PSYQ(Clip3FP)(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, EVECTOR * GAME_PTR * evmx);
extern GameLong Clip3FT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, EVECTOR * GAME_PTR * evmx);
extern GameLong PSYQ(Clip3FTP)(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, EVECTOR * GAME_PTR * evmx);
extern GameLong Clip3G(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * GAME_PTR * evmx);
extern GameLong PSYQ(Clip3GP)(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * GAME_PTR * evmx);
extern GameLong Clip3GT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * GAME_PTR * evmx);
extern GameLong PSYQ(Clip3GTP)(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * GAME_PTR * evmx);
extern GameLong Clip4FT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, EVECTOR * GAME_PTR * evmx);
extern GameLong Clip4FTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, EVECTOR * GAME_PTR * evmx);
extern GameLong Clip4G(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * GAME_PTR * evmx);
extern GameLong Clip4GP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * GAME_PTR * evmx);
extern GameLong Clip4GT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * GAME_PTR * evmx);
extern GameLong Clip4GTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * GAME_PTR * evmx);
extern void ColorCol(VECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, CVECTOR * v2);
extern void ColorDpq(VECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, GameLong p, CVECTOR * v2);
extern int DecDCTBufSize(u_long * bs);
extern DECDCTENV * DecDCTGetEnv(DECDCTENV * env);
extern DECDCTENV * DecDCTPutEnv(DECDCTENV * env);
extern void PSYQ(DecDCTReset)(int mode);
extern void PSYQ(DecDCTin)(u_long * buf, int mode);
extern int DecDCTinCallback(CB2SdkCallback_func * callback);
extern int DecDCTinSync(int mode);
extern void PSYQ(DecDCTout)(u_long * buf, int size);
extern int PSYQ(DecDCToutCallback)(CB2SdkCallback_func * callback);
extern int DecDCToutSync(int mode);
extern int PSYQ(DecDCTvlc2)(u_long * bs, u_long * buf, DECDCTTAB table);
extern void PSYQ(DecDCTvlcBuild)(u_short * table);
extern int DecDCTvlcSize2(int size);
extern void DpqColor(CVECTOR * sdk_unnamed_2, GameLong p, CVECTOR * sdk_unnamed_3);
extern void DpqColor3(CVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, CVECTOR * v2, GameLong p, CVECTOR * v3, CVECTOR * v4, CVECTOR * v5);
extern void DpqColorLight(VECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, GameLong p, CVECTOR * v2);
extern void DrawOTagEnv(u_long * p, DRAWENV * env);
extern int PSYQ(DrawSync)(int mode);
extern u_long PSYQ(DrawSyncCallback)(CB2SdkCallback_func * callback);
extern void DumpClut(u_short clut);
extern void DumpDispEnv(DISPENV * env);
extern void DumpDrawEnv(DRAWENV * env);
extern void DumpTPage(u_short tpage);
extern u_long * PSYQ(FntFlush)(int id);
extern void FntLoad(int tx, int ty);
extern int FntOpen(int x, int y, int w, int h, int isbg, int n);
extern int PSYQ(FntPrint)(const char *format_or_id, ...);
extern DISPENV * PSYQ(GetDispEnv)(DISPENV * env);
extern DRAWENV * PSYQ(GetDrawEnv)(DRAWENV * env);
extern int GetGraphDebug(void);
extern int GetODE(void);
extern void PSYQ(GsClearOt)(unsigned short offset, unsigned short point, GsOT * otp);
extern void PSYQ(GsDrawOt)(GsOT * ot);
extern int PSYQ(GsGetActiveBuff)(void);
extern void PSYQ(GsGetLs)(GsCOORDINATE2 * m, MATRIX * out);
extern void PSYQ(GsGetLw)(GsCOORDINATE2 * m, MATRIX * out);
extern void PSYQ(GsGetLws)(GsCOORDINATE2 * m, MATRIX * outw, MATRIX * outs);
extern void PSYQ(GsInit3D)(void);
extern void GsInitCoord2param(GsCOORD2PARAM * );
extern void PSYQ(GsInitCoordinate2)(GsCOORDINATE2 * super, GsCOORDINATE2 * base);
extern void PSYQ(GsInitGraph)(unsigned short x, unsigned short y, unsigned short intmode, unsigned short dith, unsigned short varmmode);
extern void GsInitGraph2(u_short x, u_short y, u_short intmode, u_short dith, u_short vrammode);
extern u_long PSYQ(GsLinkObject3)(GameULong pmd_base, GsDOBJ3 * objp);
extern void PSYQ(GsLinkObject4)(GameULong tmd_base, GsDOBJ2 * objp, int n);
extern void PSYQ(GsMapModelingData)(GameULong * p);
extern void GsMulCoord0(MATRIX * m1, MATRIX * m2, MATRIX * m3);
extern void GsMulCoord2(MATRIX * m1, MATRIX * m2);
extern void GsMulCoord3(MATRIX * m1, MATRIX * m2);
extern void PSYQ(GsScaleScreen)(SVECTOR * scale);
extern void PSYQ(GsSetAmbient)(GameLong r, GameLong g, GameLong b);
extern void PSYQ(GsSetClip)(RECT * clip);
extern void GsSetDrawBuffClip(void);
extern void GsSetDrawBuffOffset(void);
extern int PSYQ(GsSetFlatLight)(int id, GsF_LIGHT * lt);
extern void PSYQ(GsSetFogParam)(GsFOGPARAM * fogparm);
extern void PSYQ(GsSetLightMatrix)(MATRIX * mp);
extern void GsSetLightMatrix2(MATRIX * mp);
extern void PSYQ(GsSetLightMode)(int mode);
extern void PSYQ(GsSetLsMatrix)(MATRIX * mp);
extern void PSYQ(GsSetOffset)(GameLong x, GameLong y);
extern int PSYQ(GsSetRefView2)(GsRVIEW2 * pv);
extern int PSYQ(GsSetRefView2L)(GsRVIEW2 * pv);
extern void PSYQ(GsSortClear)(unsigned char , unsigned char , unsigned char , GsOT * );
extern void PSYQ(GsSortObject3)(GsDOBJ3 * objp, GsOT * ot, int shift);
extern void PSYQ(GsSortObject4)(GsDOBJ2 * objp, GsOT * ot, int shift, u_long * scratch);
extern void PSYQ(GsSwapDispBuff)(void);
extern PACKET * GsTMDfastF3GL(TMD_P_F3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch);
extern PACKET * GsTMDfastF3GLFG(TMD_P_F3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch);
extern PACKET * GsTMDfastF3GNL(TMD_P_F3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch);
extern PACKET * GsTMDfastF4GL(TMD_P_F4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch);
extern PACKET * GsTMDfastF4GLFG(TMD_P_F4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch);
extern PACKET * GsTMDfastF4GNL(TMD_P_F4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch);
extern PACKET * GsTMDfastG3GL(TMD_P_G3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch);
extern PACKET * GsTMDfastG3GLFG(TMD_P_G3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch);
extern PACKET * GsTMDfastG3GNL(TMD_P_G3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch);
extern PACKET * GsTMDfastG4GL(TMD_P_G4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch);
extern PACKET * GsTMDfastG4GLFG(TMD_P_G4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch);
extern PACKET * GsTMDfastG4GNL(TMD_P_G4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch);
extern void Gssub_make_matrix(MATRIX * mp, short s, short c, char rotate);
extern void PSYQ(InitClip)(EVECTOR * evbfad, GameLong hw, GameLong vw, GameLong h, GameLong , GameLong );
extern void InitHeap(GameULong * , GameULong );
extern void Intpl(VECTOR * sdk_unnamed_2, GameLong p, CVECTOR * sdk_unnamed_3);
extern void InvSquareRoot(GameLong a, GameLong * b, GameLong * c);
extern int IsEndPrim(void * p);
extern void LightColor(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3);
extern void LoadAverage0(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, GameLong p0, GameLong p1, VECTOR * v2);
extern void LoadAverage12(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, GameLong p0, GameLong p1, VECTOR * v2);
extern void LoadAverageByte(u_char * sdk_unnamed_2, u_char * sdk_unnamed_3, GameLong p0, GameLong p1, u_char * v2);
extern void LoadAverageCol(u_char * sdk_unnamed_2, u_char * sdk_unnamed_3, GameLong p0, GameLong p1, u_char * v2);
extern void LoadAverageShort0(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, GameLong p0, GameLong p1, SVECTOR * v2);
extern void LoadAverageShort12(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, GameLong p0, GameLong p1, SVECTOR * v2);
extern u_short LoadClut(u_long * clut, int x, int y);
extern u_short LoadClut2(u_long * clut, int x, int y);
extern u_short LoadTPage(u_long * pix, int tp, int abr, int x, int y, int w, int h);
extern void LocalLight(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3);
extern GameLong Lzc(GameLong data);
extern int MargePrim(void * p0, void * p1);
extern void MatrixNormal(MATRIX * m, MATRIX * n);
extern int PSYQ(MoveImage)(RECT * rect, int x, int y);
extern MATRIX * MulMatrix(MATRIX * m0, MATRIX * m1);
extern MATRIX * MulMatrix0(MATRIX * m0, MATRIX * m1, MATRIX * m2);
extern MATRIX * MulMatrix2(MATRIX * m0, MATRIX * m1);
extern void * NextPrim(void * p);
extern void PSYQ(NormalColor)(SVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3);
extern void NormalColor3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * v3, CVECTOR * v4, CVECTOR * v5);
extern void NormalColorCol(SVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, CVECTOR * v2);
extern void NormalColorCol3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * v3, CVECTOR * v4, CVECTOR * v5, CVECTOR * v6);
extern void NormalColorDpq(SVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, GameLong p, CVECTOR * v2);
extern void NormalColorDpq3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * v3, GameLong p, CVECTOR * v4, CVECTOR * v5, CVECTOR * v6);
extern int OpenTIM(u_long * addr);
extern int PSYQ(OpenTMD)(u_long * tmd, int obj_no);
extern void OuterProduct0(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, VECTOR * v2);
extern void OuterProduct12(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, VECTOR * v2);
extern int PSYQ(PCcreat)(char * name, int perms);
extern int PSYQ(PCread)(int fd, char * buff, int len);
extern void PSYQ(PadInit)(int mode);
extern u_long PSYQ(PadRead)(int id);
extern void PSYQ(PadStop)(void);
extern void PSYQ(PopMatrix)(void);
extern void PSYQ(PushMatrix)(void);
extern DISPENV * PSYQ(PutDispEnv)(DISPENV * env);
extern DRAWENV * PSYQ(PutDrawEnv)(DRAWENV * env);
extern void PSYQ(ReadGeomOffset)(GameLong * ofx, GameLong * ofy);
extern TIM_IMAGE * ReadTIM(TIM_IMAGE * timimg);
extern TMD_PRIM * PSYQ(ReadTMD)(TMD_PRIM * tmdprim);
extern int PSYQ(ResetCallback)(void);
extern int PSYQ(ResetGraph)(int mode);
extern int PSYQ(RestartCallback)(void);
extern GameLong RotAverage3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, GameLong * sxy0, GameLong * sxy1, GameLong * sxy2, GameLong * p, GameLong * flag);
extern GameLong PSYQ(RotAverage4)(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, GameLong * sxy0, GameLong * sxy1, GameLong * sxy2, GameLong * sxy3, GameLong * p, GameLong * flag);
extern GameLong PSYQ(RotAverageNclip3)(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, GameLong * sxy0, GameLong * sxy1, GameLong * sxy2, GameLong * p, GameLong * otz, GameLong * flag);
extern GameLong PSYQ(RotAverageNclip4)(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, GameLong * sxy0, GameLong * sxy1, GameLong * sxy2, GameLong * sxy3, GameLong * p, GameLong * otz, GameLong * flag);
extern GameLong RotAverageNclipColorCol3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, SVECTOR * v4, SVECTOR * v5, CVECTOR * v6, GameLong * sxy0, GameLong * sxy1, GameLong * sxy2, CVECTOR * v7, CVECTOR * v8, CVECTOR * v9, GameLong * otz, GameLong * flag);
extern GameLong RotAverageNclipColorDpq3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, SVECTOR * v4, SVECTOR * v5, CVECTOR * v6, GameLong * sxy0, GameLong * sxy1, GameLong * sxy2, CVECTOR * v7, CVECTOR * v8, CVECTOR * v9, GameLong * otz, GameLong * flag);
extern MATRIX * PSYQ(RotMatrix)(SVECTOR * r, MATRIX * m);
extern MATRIX * PSYQ(RotMatrixX)(GameLong r, MATRIX * m);
extern MATRIX * PSYQ(RotMatrixY)(GameLong r, MATRIX * m);
extern MATRIX * PSYQ(RotMatrixZ)(GameLong r, MATRIX * m);
extern void RotPMD_F3(GameLong * pa, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_F4(GameLong * pa, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_FT3(GameLong * pa, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_FT4(GameLong * pa, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_G3(GameLong * pa, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_G4(GameLong * pa, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_GT3(GameLong * pa, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_GT4(GameLong * pa, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_SV_F3(GameLong * pa, GameLong * va, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_SV_F4(GameLong * pa, GameLong * va, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_SV_FT3(GameLong * pa, GameLong * va, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_SV_FT4(GameLong * pa, GameLong * va, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_SV_G3(GameLong * pa, GameLong * va, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_SV_G4(GameLong * pa, GameLong * va, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_SV_GT3(GameLong * pa, GameLong * va, u_long * ot, int otlen, int id, int backc);
extern void RotPMD_SV_GT4(GameLong * pa, GameLong * va, u_long * ot, int otlen, int id, int backc);
extern void RotTrans(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, GameLong * flag);
extern GameLong PSYQ(RotTransPers)(SVECTOR * sdk_unnamed_2, GameLong * sxy, GameLong * p, GameLong * flag);
extern GameLong PSYQ(RotTransPers4)(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, GameLong * sxy0, GameLong * sxy1, GameLong * sxy2, GameLong * sxy3, GameLong * p, GameLong * flag);
extern void PSYQ(RotTransSV)(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, GameLong * flag);
extern MATRIX * PSYQ(ScaleMatrix)(MATRIX * m, VECTOR * v);
extern void SetBackColor(GameLong rbk, GameLong gbk, GameLong bbk);
extern void SetColorMatrix(MATRIX * m);
extern DISPENV * PSYQ(SetDefDispEnv)(DISPENV * env, int x, int y, int w, int h);
extern DRAWENV * PSYQ(SetDefDrawEnv)(DRAWENV * env, int x, int y, int w, int h);
extern void PSYQ(SetDispMask)(int mask);
extern void PSYQ(SetDrawArea)(DR_AREA * p, RECT * r);
extern void PSYQ(SetDrawEnv)(DR_ENV * dr_env, DRAWENV * env);
extern void PSYQ(SetDrawLoad)(DR_LOAD * p, RECT * rect);
extern void PSYQ(SetDrawMode)(DR_MODE * p, int dfe, int dtd, int tpage, RECT * tw);
extern void SetDrawMove(DR_MOVE * p, RECT * rect, int x, int y);
extern void PSYQ(SetDrawOffset)(DR_OFFSET * p, u_short * ofs);
extern void SetDumpFnt(int id);
extern void SetFarColor(GameLong rfc, GameLong gfc, GameLong bfc);
extern int SetGraphDebug(int level);
extern int SetGraphQueue(int mode);
extern int SetGraphReverse(int mode);
extern void SetLightMatrix(MATRIX * m);
extern void SetLineF2(LINE_F2 * p);
extern void SetLineF3(LINE_F3 * p);
extern void SetLineF4(LINE_F4 * p);
extern void SetLineG2(LINE_G2 * p);
extern void SetLineG3(LINE_G3 * p);
extern void SetLineG4(LINE_G4 * p);
extern void PSYQ(SetRotMatrix)(MATRIX * m);
extern void SetSprt16(SPRT_16 * p);
extern void SetSprt8(SPRT_8 * p);
extern void PSYQ(SetTexWindow)(DR_TWIN * p, RECT * tw);
extern void SetTile1(TILE_1 * p);
extern void SetTile16(TILE_16 * p);
extern void SetTile8(TILE_8 * p);
extern void PSYQ(SetTransMatrix)(MATRIX * m);
extern GameLong PSYQ(SpuGetKeyStatus)(GameULong voice_bit);
extern void PSYQ(SpuInit)(void);
extern GameLong PSYQ(SpuIsTransferCompleted)(GameLong flag);
extern GameULong PSYQ(SpuRead)(unsigned char * addr, GameULong size);
extern void PSYQ(SpuSetCommonAttr)(SpuCommonAttr * attr);
extern void PSYQ(SpuSetKey)(GameLong on_off, GameULong voice_bit);
extern void PSYQ(SpuSetKeyOnWithAttr)(SpuVoiceAttr * attr);
extern GameLong PSYQ(SpuSetMute)(GameLong on_off);
extern GameLong PSYQ(SpuSetNoiseClock)(GameLong n_clock);
extern GameULong PSYQ(SpuSetNoiseVoice)(GameLong on_off, GameULong voice_bit);
extern GameLong PSYQ(SpuSetTransferMode)(GameLong mode);
extern GameULong PSYQ(SpuSetTransferStartAddr)(GameULong addr);
extern void PSYQ(SpuSetVoiceAttr)(SpuVoiceAttr * arg);
extern void PSYQ(SpuStart)(void);
extern GameULong PSYQ(SpuWritePartly)(unsigned char * addr, GameULong size);
extern VECTOR * Square0(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3);
extern VECTOR * Square12(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3);
extern GameLong PSYQ(SquareRoot0)(GameLong a);
extern GameLong PSYQ(SquareRoot12)(GameLong a);
extern VECTOR * SquareSL0(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3);
extern VECTOR * SquareSL12(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3);
extern SVECTOR * SquareSS0(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3);
extern SVECTOR * SquareSS12(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3);
extern void PSYQ(StCdInterrupt)(void);
extern void StClearRing(void);
extern u_long PSYQ(StFreeRing)(u_long * base);
extern int StGetBackloc(CdlLOC * loc);
extern u_long PSYQ(StGetNext)(u_long * GAME_PTR * addr, u_long * GAME_PTR * header);
extern void PSYQ(StSetRing)(u_long * ring_addr, u_long ring_size);
extern void PSYQ(StSetStream)(u_long mode, u_long start_frame, u_long end_frame, CB2SdkCallback_func1 * callback1, CB2SdkCallback_func2 * callback2);
extern int PSYQ(StopCallback)(void);
extern void TermPrim(void * p);
extern MATRIX * TransposeMatrix(MATRIX * m0, MATRIX * m1);
extern int PSYQ(VSync)(int mode);
extern int PSYQ(VSyncCallback)(CB2SdkCallback_f * callback);
extern GameLong PSYQ(VectorNormal)(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3);
extern GameLong VectorNormalS(VECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3);
extern GameLong VectorNormalSS(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3);
extern int PSYQ(bcmp)(unsigned char * , unsigned char * , int );
extern void * PSYQ(bzero)(unsigned char * , int );
extern int PSYQ(catan)(int a);
extern int csqrt(int a);
extern void PSYQ(exit)(void);
extern void gte_init(void);
extern void gte_rotate_z_matrix(MATRIX * m, GameLong rz);
extern void * memchr(unsigned char * , unsigned char , int );
extern void * memcpy_80042E68(); /* Archive omits parameter types. */
extern void * memcpy_800449D8(); /* Archive omits parameter types. */
extern void * memmove(unsigned char * , unsigned char * , int );
extern void * memset_8002C390(unsigned char * , unsigned char , int );
extern void * PSYQ(memset_800449E8)(unsigned char * , unsigned char , int );
extern int printf(char * fmt, ...);
extern int PSYQ(rand)(void);
extern GameLong PSYQ(ratan2)(GameLong y, GameLong x);
extern int PSYQ(rcos)(int a);
extern int PSYQ(rsin)(int a);
extern int PSYQ(sprintf)(char * buffer, char * fmt, ...);
extern void PSYQ(srand)(unsigned int );
extern char * PSYQ(strcat)(char * , char * );
/* Archive omits parameter types; keep this declaration unprototyped. */
extern int strcmp();
extern char *PSYQ(strcpy)(char *destination, const char *source);
/* Archive omits parameter types; keep this declaration unprototyped. */
extern int PSYQ(strlen)();
extern int strncmp(char * , char * , int );

/* Previously matched declarations without same-name archive prototypes. */
extern int PSYQ(GetGraphType)(void);
extern void PSYQ(StopPAD)(void);
extern void PSYQ(ChangeClearPAD)(GameLong mode);

extern void PSYQ(InitGeom)(void);
extern MATRIX *PSYQ(TransMatrix)(MATRIX *matrix, VECTOR *translation);
extern GameLong PSYQ(ReadGeomScreen)(void);
extern void _patch_gte(void);
extern void PSYQ(GsDefDispBuff)(unsigned short x0, unsigned short y0, unsigned short x1, unsigned short y1);
extern void PSYQ(GsSetProjection)(GameLong h);
extern void PSYQ(SetGeomScreen)(GameLong h);
extern void PSYQ(GsSetWorkBase)(PACKET *outpacketp);
extern GameLong PSYQ(SetVideoMode)(GameLong mode);
extern void PSYQ(_bu_init)(void);
extern void PSYQ(EnterCriticalSection)(void);
extern void PSYQ(ExitCriticalSection)(void);
extern CB2SdkCallback_func *_SpuDataCallback(CB2SdkCallback_func *callback);
extern void PSYQ(SpuQuit)(void);
extern GameLong PSYQ(DisableEvent)(GameLong event);
extern void PSYQ(StUnSetRing)(void);
extern void PSYQ(StSetMask)(GameULong mask, GameULong start, GameULong end);
extern void PSYQ(InitCARD)(GameLong mode);
extern GameLong PSYQ(StartCARD)(void);
extern GameLong PSYQ(StopCARD)(void);

#endif
#endif
