#include "psyq_data.h"

extern char D_80011A48[4];
extern char sdk_text_11270[];
extern char sdk_text_11A3C[];
extern char sdk_text_11B80[];
extern char sdk_text_11B8C[];
extern char sdk_text_11B98[];
extern char sdk_text_11BA4[];
extern char sdk_text_11BB0[];
extern char sdk_text_11BBC[];
extern char sdk_text_11BC8[];
extern char sdk_text_11BD4[];
extern char sdk_text_11BD8[];
extern char sdk_text_11BE4[];
extern char sdk_text_11BF4[];
extern char sdk_text_11C00[];
extern char sdk_text_11C08[];
extern char sdk_text_11C14[];
extern char sdk_text_11C20[];
extern char sdk_text_11C28[];
extern char sdk_text_11C34[];
extern char sdk_text_11C40[];
extern char sdk_text_11C4C[];
extern char sdk_text_11C58[];
extern char sdk_text_11C60[];
extern char sdk_text_11C6C[];
extern char sdk_text_11C74[];
extern char sdk_text_11C7C[];
extern char sdk_text_11C88[];
extern char sdk_text_11C90[];
extern char sdk_text_11C9C[];
extern char sdk_text_11CA8[];
extern char sdk_text_11CB4[];

// DATA: SCUS_943.58:0x80011270 size=0x11
char sdk_text_11270[] = "0123456789ABCDEF";

// DATA: SCUS_943.58:0x80011288 size=0x84
void *sdk_dispatch_11288[33] = {
    (void *)0x80028890, (void *)0x80028948, (void *)0x80028948, (void *)0x80028948,
    (void *)0x80028948, (void *)0x80028948, (void *)0x80028948, (void *)0x80028948,
    (void *)0x80028948, (void *)0x80028948, (void *)0x80028948, (void *)0x80028908,
    (void *)0x80028810, (void *)0x80028948, (void *)0x80028948, (void *)0x80028948,
    (void *)0x80028948, (void *)0x80028948, (void *)0x80028948, (void *)0x80028948,
    (void *)0x80028948, (void *)0x80028948, (void *)0x80028948, (void *)0x80028948,
    (void *)0x80028948, (void *)0x80028948, (void *)0x80028948, (void *)0x80028928,
    (void *)0x80028948, (void *)0x80028948, (void *)0x80028948, (void *)0x80028948,
    (void *)0x80028890
};

// DATA: SCUS_943.58:0x8001130C size=0x16
char sdk_text_1130C[] = "tpage: (%d,%d,%d,%d)\n";

// DATA: SCUS_943.58:0x80011324 size=0xF
char sdk_text_11324[] = "clut: (%d,%d)\n";

// DATA: SCUS_943.58:0x80011334 size=0x18
char sdk_text_11334[] = "clip (%3d,%3d)-(%d,%d)\n";

// DATA: SCUS_943.58:0x8001134C size=0x10
char sdk_text_1134C[] = "ofs  (%3d,%3d)\n";

// DATA: SCUS_943.58:0x8001135C size=0x16
char sdk_text_1135C[] = "tw   (%d,%d)-(%d,%d)\n";

// DATA: SCUS_943.58:0x80011374 size=0xA
char sdk_text_11374[] = "dtd   %d\n";

// DATA: SCUS_943.58:0x80011380 size=0xA
char sdk_text_11380[] = "dfe   %d\n";

// DATA: SCUS_943.58:0x8001138C size=0x1A
char sdk_text_1138C[] = "disp   (%3d,%3d)-(%d,%d)\n";

// DATA: SCUS_943.58:0x800113A8 size=0x1A
char sdk_text_113A8[] = "screen (%3d,%3d)-(%d,%d)\n";

// DATA: SCUS_943.58:0x800113C4 size=0xC
char sdk_text_113C4[] = "isinter %d\n";

// DATA: SCUS_943.58:0x800113D0 size=0xC
char sdk_text_113D0[] = "isrgb24 %d\n";

// DATA: SCUS_943.58:0x800113DC size=0x32
char sdk_text_113DC[] = "$Id: sys.c,v 1.129 1996/12/25 03:36:20 noda Exp $";

// DATA: SCUS_943.58:0x80011410 size=0x1E
char sdk_text_11410[] = "ResetGraph:jtb=%08x,env=%08x\n";

// DATA: SCUS_943.58:0x80011430 size=0x13
char sdk_text_11430[] = "ResetGraph(%d)...\n";

// DATA: SCUS_943.58:0x80011444 size=0x18
char sdk_text_11444[] = "SetGraphReverse(%d)...\n";

// DATA: SCUS_943.58:0x8001145C size=0x2B
char sdk_text_1145C[] = "SetGraphDebug:level:%d,type:%d reverse:%d\n";

// DATA: SCUS_943.58:0x80011488 size=0x13
char sdk_text_11488[] = "SetGrapQue(%d)...\n";

// DATA: SCUS_943.58:0x8001149C size=0x1B
char sdk_text_1149C[] = "DrawSyncCallback(%08x)...\n";

// DATA: SCUS_943.58:0x800114B8 size=0x14
char sdk_text_114B8[] = "SetDispMask(%d)...\n";

// DATA: SCUS_943.58:0x800114CC size=0x11
char sdk_text_114CC[] = "DrawSync(%d)...\n";

// DATA: SCUS_943.58:0x800114E0 size=0xC
char sdk_text_114E0[] = "%s:bad RECT";

// DATA: SCUS_943.58:0x800114EC size=0x11
char sdk_text_114EC[] = "(%d,%d)-(%d,%d)\n";

// DATA: SCUS_943.58:0x80011500 size=0x4
char sdk_text_11500[] = "%s:";

// DATA: SCUS_943.58:0x80011504 size=0xB
char sdk_text_11504[] = "ClearImage";

// DATA: SCUS_943.58:0x80011510 size=0xA
char sdk_text_11510[] = "LoadImage";

// DATA: SCUS_943.58:0x8001151C size=0xB
char sdk_text_1151C[] = "StoreImage";

// DATA: SCUS_943.58:0x80011528 size=0xA
char sdk_text_11528[] = "MoveImage";

// DATA: SCUS_943.58:0x80011534 size=0x17
char sdk_text_11534[] = "ClearOTag(%08x,%d)...\n";

// DATA: SCUS_943.58:0x8001154C size=0x18
char sdk_text_1154C[] = "ClearOTagR(%08x,%d)...\n";

// DATA: SCUS_943.58:0x80011564 size=0x13
char sdk_text_11564[] = "DrawOTag(%08x)...\n";

// DATA: SCUS_943.58:0x80011578 size=0x15
char sdk_text_11578[] = "PutDrawEnv(%08x)...\n";

// DATA: SCUS_943.58:0x80011590 size=0x1B
char sdk_text_11590[] = "DrawOTagEnv(%08x,&08x)...\n";

// DATA: SCUS_943.58:0x800115AC size=0x15
char sdk_text_115AC[] = "PutDispEnv(%08x)...\n";

// DATA: SCUS_943.58:0x800115C4 size=0x32
char sdk_text_115C4[] = "GPU timeout:que=%d,stat=%08x,chcr=%08x,madr=%08x,";

// DATA: SCUS_943.58:0x800115F8 size=0x18
char sdk_text_115F8[] = "func=(%08x)(%08x,%08x)\n";

// DATA: SCUS_943.58:0x80011610 size=0xB
char sdk_text_11610[] = "id  =%08x\n";

// DATA: SCUS_943.58:0x8001161C size=0xB
char sdk_text_1161C[] = "mode=%08x\n";

// DATA: SCUS_943.58:0x80011628 size=0xE
char sdk_text_11628[] = "timaddr=%08x\n";

// DATA: SCUS_943.58:0x80011638 size=0x12
char sdk_text_11638[] = "analizing TMD...\n";

// DATA: SCUS_943.58:0x8001164C size=0x27
char sdk_text_1164C[] = "\tid=%08X, flags=%d, nobj=%d, objid=%d\n";

// DATA: SCUS_943.58:0x80011674 size=0x16
char sdk_text_11674[] = "\tvert=%08X, nvert=%d\n";

// DATA: SCUS_943.58:0x8001168C size=0x16
char sdk_text_1168C[] = "\tnorm=%08X, nnorm=%d\n";

// DATA: SCUS_943.58:0x800116A4 size=0x16
char sdk_text_116A4[] = "\tprim=%08X, nprim=%d\n";

// DATA: SCUS_943.58:0x800116BC size=0x5
char sdk_text_116BC[] = "F3L ";

// DATA: SCUS_943.58:0x800116C4 size=0x5
char sdk_text_116C4[] = "G3L ";

// DATA: SCUS_943.58:0x800116CC size=0x6
char sdk_text_116CC[] = "FT3L ";

// DATA: SCUS_943.58:0x800116D4 size=0x6
char sdk_text_116D4[] = "GT3L ";

// DATA: SCUS_943.58:0x800116DC size=0x4
char sdk_text_116DC[] = "F3 ";

// DATA: SCUS_943.58:0x800116E0 size=0x4
char sdk_text_116E0[] = "G3 ";

// DATA: SCUS_943.58:0x800116E4 size=0x5
char sdk_text_116E4[] = "FT3 ";

// DATA: SCUS_943.58:0x800116EC size=0x5
char sdk_text_116EC[] = "GT3 ";

// DATA: SCUS_943.58:0x800116F4 size=0x5
char sdk_text_116F4[] = "F4L ";

// DATA: SCUS_943.58:0x800116FC size=0x5
char sdk_text_116FC[] = "G4L ";

// DATA: SCUS_943.58:0x80011704 size=0x6
char sdk_text_11704[] = "FT4L ";

// DATA: SCUS_943.58:0x8001170C size=0x6
char sdk_text_1170C[] = "GT4L ";

// DATA: SCUS_943.58:0x80011714 size=0x4
char sdk_text_11714[] = "F4 ";

// DATA: SCUS_943.58:0x80011718 size=0x4
char sdk_text_11718[] = "G4 ";

// DATA: SCUS_943.58:0x8001171C size=0x5
char sdk_text_1171C[] = "FT4 ";

// DATA: SCUS_943.58:0x80011724 size=0x5
char sdk_text_11724[] = "GT4 ";

// DATA: SCUS_943.58:0x8001172C size=0x19
char sdk_text_1172C[] = "unsupported type (%08x)\n";

// DATA: SCUS_943.58:0x80011748 size=0x22
char sdk_text_11748[] = "(%d %d %d) (%d %d %d) (%d %d %d)\n";

// DATA: SCUS_943.58:0x8001176C size=0xC
char sdk_text_1176C[] = "(%d %d %d)\n";

// DATA: SCUS_943.58:0x80011778 size=0x1D
char sdk_text_11778[] = "not supported light mode %d\n";

// DATA: SCUS_943.58:0x80011798 size=0xCC
void *sdk_dispatch_11798[51] = {
    (void *)0x8002FE88, (void *)0x8002FEA0, (void *)0x8002FEB8, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC, (void *)0x8002FECC,
    (void *)0x8002FE88, (void *)0x8002FEA0, (void *)0x8002FEB8, (void *)0x80031408,
    (void *)0x80031428, (void *)0x80031448, (void *)0x80031468, (void *)0x80031488,
    (void *)0x800314A8, (void *)0x800314C8, (void *)0x800314E8, (void *)0x80031508,
    (void *)0x80031530, (void *)0x80031558, (void *)0x80031580, (void *)0x800315A8,
    (void *)0x800315D0, (void *)0x800315F8, (void *)0x80031620
};

// DATA: SCUS_943.58:0x80011864 size=0x1E
char sdk_text_11864[] = "GPU CODE %02xH not assigned.\n";

// DATA: SCUS_943.58:0x80011884 size=0x78
void *sdk_dispatch_11884[30] = {
    (void *)0x80032850, (void *)0x80032894, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x8003285C, (void *)0x80032870, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x80032878, (void *)0x80032894, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x80032884, (void *)0x80032884, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x80032864, (void *)0x8003285C, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x80032870, (void *)0x800328B0, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x800328A4, (void *)0x80032870, (void *)0x800328B8, (void *)0x800328B8,
    (void *)0x800328B0, (void *)0x8003289C
};

// DATA: SCUS_943.58:0x800118FC size=0x1A
char sdk_text_118FC[] = "non supported code %x %x\n";

// DATA: SCUS_943.58:0x8001191C size=0x78
void *sdk_dispatch_1191C[30] = {
    (void *)0x80032ACC, (void *)0x80032EC8, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032B50, (void *)0x80032FA4, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032CC4, (void *)0x80032EF4, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032D70, (void *)0x80033098, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032B94, (void *)0x80032F48, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032C60, (void *)0x80032FF4, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032DB4, (void *)0x80033048, (void *)0x80033150, (void *)0x80033150,
    (void *)0x80032E60, (void *)0x800330EC
};

// DATA: SCUS_943.58:0x80011994 size=0x10
char sdk_text_11994[] = "VSync: timeout\n";

// DATA: SCUS_943.58:0x800119A4 size=0x34
char sdk_text_119A4[] = "$Id: intr.c,v 1.74 1996/12/04 07:30:16 makoto Exp $";

// DATA: SCUS_943.58:0x800119D8 size=0x1C
char sdk_text_119D8[] = "unexpected interrupt(%04x)\n";

// DATA: SCUS_943.58:0x800119F4 size=0x19
char sdk_text_119F4[] = "intr timeout(%04x:%04x)\n";

// DATA: SCUS_943.58:0x80011A10 size=0x1A
char sdk_text_11A10[] = "DMA bus error: code=%08x\n";

// DATA: SCUS_943.58:0x80011A2C size=0xF
char sdk_text_11A2C[] = "MADR[%d]=%08x\n";

// DATA: SCUS_943.58:0x80011A3C size=0xC
char sdk_text_11A3C[] = "SIO console";

// DATA: SCUS_943.58:0x80011A48 size=0x4
char D_80011A48[4] = "sio";

// DATA: SCUS_943.58:0x80011A4C size=0x34
void *sdk_dispatch_11A4C[13] = {
    (void *)0x8003D748, (void *)0x8003D860, (void *)0x8003D9FC, (void *)0x8003DB54,
    (void *)0x8003DBE4, (void *)0x8003DC00, (void *)0x8003D76C, (void *)0x8003D784,
    (void *)0x8003D7B0, (void *)0x8003D7C4, (void *)0x8003DBDC, (void *)0x8003D80C,
    (void *)0x8003D83C
};

// DATA: SCUS_943.58:0x80011A84 size=0x14
void *sdk_dispatch_11A84[5] = {
    (void *)0x8003DC10, (void *)0x8003D884, (void *)0x8003D904, (void *)0x8003D92C,
    (void *)0x8003D988
};

// DATA: SCUS_943.58:0x80011A98 size=0xE
char sdk_text_11A98[] = "SPU:T/O [%s]\n";

// DATA: SCUS_943.58:0x80011AA8 size=0xD
char sdk_text_11AA8[] = "wait (reset)";

// DATA: SCUS_943.58:0x80011AB8 size=0x13
char sdk_text_11AB8[] = "wait (wrdy H -> L)";

// DATA: SCUS_943.58:0x80011ACC size=0x14
char sdk_text_11ACC[] = "wait (dmaf clear/W)";

// DATA: SCUS_943.58:0x80011AE0 size=0x80
void *sdk_dispatch_11AE0[32] = {
    (void *)0x8003F96C, (void *)0x8003F934, (void *)0x8003F93C, (void *)0x8003F944,
    (void *)0x8003F94C, (void *)0x8003F954, (void *)0x8003F95C, (void *)0x8003F964,
    (void *)0x8003FA34, (void *)0x8003F9FC, (void *)0x8003FA04, (void *)0x8003FA0C,
    (void *)0x8003FA14, (void *)0x8003FA1C, (void *)0x8003FA24, (void *)0x8003FA2C,
    (void *)0x8003FEA8, (void *)0x8003FE70, (void *)0x8003FE78, (void *)0x8003FE80,
    (void *)0x8003FE88, (void *)0x8003FE90, (void *)0x8003FE98, (void *)0x8003FEA0,
    (void *)0x8003FF78, (void *)0x8003FF40, (void *)0x8003FF48, (void *)0x8003FF50,
    (void *)0x8003FF58, (void *)0x8003FF60, (void *)0x8003FF68, (void *)0x8003FF70
};

// DATA: SCUS_943.58:0x80011B60 size=0x15
char sdk_text_11B60[] = "CdInit: Init failed\n";

// DATA: SCUS_943.58:0x80011B78 size=0x5
char sdk_text_11B78[] = "none";

// DATA: SCUS_943.58:0x80011B80 size=0x9
char sdk_text_11B80[] = "CdlReadS";

// DATA: SCUS_943.58:0x80011B8C size=0x9
char sdk_text_11B8C[] = "CdlSeekP";

// DATA: SCUS_943.58:0x80011B98 size=0x9
char sdk_text_11B98[] = "CdlSeekL";

// DATA: SCUS_943.58:0x80011BA4 size=0x9
char sdk_text_11BA4[] = "CdlGetTD";

// DATA: SCUS_943.58:0x80011BB0 size=0x9
char sdk_text_11BB0[] = "CdlGetTN";

// DATA: SCUS_943.58:0x80011BBC size=0xB
char sdk_text_11BBC[] = "CdlGetlocP";

// DATA: SCUS_943.58:0x80011BC8 size=0xB
char sdk_text_11BC8[] = "CdlGetlocL";

// DATA: SCUS_943.58:0x80011BD4 size=0x2
char sdk_text_11BD4[] = "?";

// DATA: SCUS_943.58:0x80011BD8 size=0xB
char sdk_text_11BD8[] = "CdlSetmode";

// DATA: SCUS_943.58:0x80011BE4 size=0xD
char sdk_text_11BE4[] = "CdlSetfilter";

// DATA: SCUS_943.58:0x80011BF4 size=0xA
char sdk_text_11BF4[] = "CdlDemute";

// DATA: SCUS_943.58:0x80011C00 size=0x8
char sdk_text_11C00[] = "CdlMute";

// DATA: SCUS_943.58:0x80011C08 size=0x9
char sdk_text_11C08[] = "CdlReset";

// DATA: SCUS_943.58:0x80011C14 size=0x9
char sdk_text_11C14[] = "CdlPause";

// DATA: SCUS_943.58:0x80011C20 size=0x8
char sdk_text_11C20[] = "CdlStop";

// DATA: SCUS_943.58:0x80011C28 size=0xB
char sdk_text_11C28[] = "CdlStandby";

// DATA: SCUS_943.58:0x80011C34 size=0x9
char sdk_text_11C34[] = "CdlReadN";

// DATA: SCUS_943.58:0x80011C40 size=0xC
char sdk_text_11C40[] = "CdlBackword";

// DATA: SCUS_943.58:0x80011C4C size=0xB
char sdk_text_11C4C[] = "CdlForward";

// DATA: SCUS_943.58:0x80011C58 size=0x8
char sdk_text_11C58[] = "CdlPlay";

// DATA: SCUS_943.58:0x80011C60 size=0xA
char sdk_text_11C60[] = "CdlSetloc";

// DATA: SCUS_943.58:0x80011C6C size=0x7
char sdk_text_11C6C[] = "CdlNop";

// DATA: SCUS_943.58:0x80011C74 size=0x8
char sdk_text_11C74[] = "CdlSync";

// DATA: SCUS_943.58:0x80011C7C size=0xA
char sdk_text_11C7C[] = "DiskError";

// DATA: SCUS_943.58:0x80011C88 size=0x8
char sdk_text_11C88[] = "DataEnd";

// DATA: SCUS_943.58:0x80011C90 size=0xC
char sdk_text_11C90[] = "Acknowledge";

// DATA: SCUS_943.58:0x80011C9C size=0x9
char sdk_text_11C9C[] = "Complete";

// DATA: SCUS_943.58:0x80011CA8 size=0xA
char sdk_text_11CA8[] = "DataReady";

// DATA: SCUS_943.58:0x80011CB4 size=0x7
char sdk_text_11CB4[] = "NoIntr";

// DATA: SCUS_943.58:0x80011CBC size=0xD
char sdk_text_11CBC[] = "CD timeout: ";

// DATA: SCUS_943.58:0x80011CCC size=0x1B
char sdk_text_11CCC[] = "%s:(%s) Sync=%s, Ready=%s\n";

// DATA: SCUS_943.58:0x80011CE8 size=0xC
char sdk_text_11CE8[] = "DiskError: ";

// DATA: SCUS_943.58:0x80011CF4 size=0x19
char sdk_text_11CF4[] = "com=%s,code=(%02x:%02x)\n";

// DATA: SCUS_943.58:0x80011D10 size=0x14
char sdk_text_11D10[] = "CDROM: unknown intr";

// DATA: SCUS_943.58:0x80011D24 size=0x6
char sdk_text_11D24[] = "(%d)\n";

// DATA: SCUS_943.58:0x80011D30 size=0x14
void *sdk_dispatch_11D30[5] = {
    (void *)0x800411AC, (void *)0x80041160, (void *)0x80041060, (void *)0x80041230,
    (void *)0x800412B4
};

// DATA: SCUS_943.58:0x80011D44 size=0x8
char sdk_text_11D44[] = "CD_sync";

// DATA: SCUS_943.58:0x80011D4C size=0x9
char sdk_text_11D4C[] = "CD_ready";

// DATA: SCUS_943.58:0x80011D58 size=0x7
char sdk_text_11D58[] = "%s...\n";

// DATA: SCUS_943.58:0x80011D60 size=0xE
char sdk_text_11D60[] = "%s: no param\n";

// DATA: SCUS_943.58:0x80011D70 size=0x6
char sdk_text_11D70[] = "CD_cw";

// DATA: SCUS_943.58:0x80011D78 size=0x34
char sdk_text_11D78[] = "$Id: bios.c,v 1.81 1996/12/16 06:24:14 makoto Exp $";

// DATA: SCUS_943.58:0x80011DAC size=0x9
char sdk_text_11DAC[] = "CD_init:";

// DATA: SCUS_943.58:0x80011DB8 size=0xB
char sdk_text_11DB8[] = "addr=%08x\n";

// DATA: SCUS_943.58:0x80011DC4 size=0xC
char sdk_text_11DC4[] = "CD_datasync";

// DATA: SCUS_943.58:0x80011DD0 size=0x1B
char sdk_text_11DD0[] = "%s: path level (%d) error\n";

// DATA: SCUS_943.58:0x80011DEC size=0x17
char sdk_text_11DEC[] = "%s: dir was not found\n";

// DATA: SCUS_943.58:0x80011E04 size=0x1A
char sdk_text_11E04[] = "CdSearchFile: disc error\n";

// DATA: SCUS_943.58:0x80011E20 size=0x1F
char sdk_text_11E20[] = "CdSearchFile: searching %s...\n";

// DATA: SCUS_943.58:0x80011E40 size=0xC
char sdk_text_11E40[] = "%s:  found\n";

// DATA: SCUS_943.58:0x80011E4C size=0xF
char sdk_text_11E4C[] = "%s: not found\n";

// DATA: SCUS_943.58:0x80011E5C size=0x29
char sdk_text_11E5C[] = "CD_newmedia: Read error in cd_read(PVD)\n";

// DATA: SCUS_943.58:0x80011E88 size=0x6
char sdk_text_11E88[] = "CD001";

// DATA: SCUS_943.58:0x80011E90 size=0x30
char sdk_text_11E90[] = "CD_newmedia: Disc format error in cd_read(PVD)\n";

// DATA: SCUS_943.58:0x80011EC0 size=0x23
char sdk_text_11EC0[] = "CD_newmedia: Read error (PT:%08x)\n";

// DATA: SCUS_943.58:0x80011EE4 size=0x1D
char sdk_text_11EE4[] = "CD_newmedia: sarching dir..\n";

// DATA: SCUS_943.58:0x80011F04 size=0x14
char sdk_text_11F04[] = "\t%08x,%04x,%04x,%s\n";

// DATA: SCUS_943.58:0x80011F18 size=0x23
char sdk_text_11F18[] = "CD_newmedia: %d dir entries found\n";

// DATA: SCUS_943.58:0x80011F3C size=0x1D
char sdk_text_11F3C[] = "CD_cachefile: dir not found\n";

// DATA: SCUS_943.58:0x80011F5C size=0x1C
char sdk_text_11F5C[] = "CD_cachefile: searching...\n";

// DATA: SCUS_943.58:0x80011F78 size=0x2
char sdk_text_11F78[] = ".";

// DATA: SCUS_943.58:0x80011F7C size=0x3
char sdk_text_11F7C[] = "..";

// DATA: SCUS_943.58:0x80011F80 size=0x1A
char sdk_text_11F80[] = "\t(%02x:%02x:%02x) %8d %s\n";

// DATA: SCUS_943.58:0x80011F9C size=0x1E
char sdk_text_11F9C[] = "CD_cachefile: %d files found\n";

// DATA: SCUS_943.58:0x80011FBC size=0x16
char sdk_text_11FBC[] = "CdRead: sector error\n";

// DATA: SCUS_943.58:0x80011FD4 size=0x17
char sdk_text_11FD4[] = "CdRead: Shell open...\n";

// DATA: SCUS_943.58:0x80011FEC size=0x12
char sdk_text_11FEC[] = "CdRead: retry...\n";

// DATA: SCUS_943.58:0x80012000 size=0x15
char sdk_text_12000[] = "DMA STATUS ERROR %x\n";

// DATA: SCUS_943.58:0x80012018 size=0x11
char sdk_text_12018[] = "0123456789ABCDEF";

// DATA: SCUS_943.58:0x8001202C size=0x11
char sdk_text_1202C[] = "0123456789abcdef";

// DATA: SCUS_943.58:0x80012040 size=0xB4
void *sdk_dispatch_12040[45] = {
    (void *)0x80044D08, (void *)0x80045180, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80045180, (void *)0x80045180, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80045180, (void *)0x80045180, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80044FA0, (void *)0x80045180, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80045180, (void *)0x80045180, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80045180, (void *)0x80045180, (void *)0x80045180, (void *)0x800450A8,
    (void *)0x80044D34, (void *)0x80045180, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80044CF0, (void *)0x80044D34, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80044CFC, (void *)0x80045180, (void *)0x8004514C, (void *)0x80044E9C,
    (void *)0x80044F8C, (void *)0x80045180, (void *)0x80045180, (void *)0x800450C8,
    (void *)0x80045180, (void *)0x80044D84, (void *)0x80045180, (void *)0x80045180,
    (void *)0x80044FB0
};

// DATA: SCUS_943.58:0x80047DF8 size=0x802
// TABLE: short quarter_sine[1025]

// DATA: SCUS_943.58:0x800485FC size=0x30
int catan_steps[12] = { 511, 302, 159, 81, 41, 20, 10, 5, 3, 1, 0, 0 };

// DATA: SCUS_943.58:0x8004862C size=0x4
void *D_8004862C = 0;

// DATA: SCUS_943.58:0x8004863C size=0x180
// TABLE: short square_root[192]

// DATA: SCUS_943.58:0x800487D0 size=0x180
// TABLE: short inverse_square_root[192]

// DATA: SCUS_943.58:0x8004895C size=0x4
void *matrix_error_return = 0;

// DATA: SCUS_943.58:0x80048968 size=0x4
int matrix_stack_depth = 0;

// DATA: SCUS_943.58:0x8004896C size=0x280
MATRIX matrix_stack[20] = { 0 };

// DATA: SCUS_943.58:0x80048BEC size=0x80
char matrix_errors[128] = "Error: Can't push matrix,stack(max 20) is full!\n\0Error: Can't pop matrix,stack is empty!\n\0This function is not implemented.\n";

// DATA: SCUS_943.58:0x80048C6C size=0x4000
// TABLE: RotationSample matrix_rotation[4096]

// DATA: SCUS_943.58:0x8004CC6C size=0x802
short atan_octant[1025] = {
    0, 1, 2, 2, 3, 3, 4, 5, 5, 6, 7, 7, 8, 9, 9, 10,
    10, 11, 12, 12, 13, 14, 14, 15, 16, 16, 17, 17, 18, 19, 19, 20,
    21, 21, 22, 23, 23, 24, 24, 25, 26, 26, 27, 28, 28, 29, 30, 30,
    31, 31, 32, 33, 33, 34, 35, 35, 36, 36, 37, 38, 38, 39, 40, 40,
    41, 42, 42, 43, 43, 44, 45, 45, 46, 47, 47, 48, 49, 49, 50, 50,
    51, 52, 52, 53, 54, 54, 55, 55, 56, 57, 57, 58, 59, 59, 60, 61,
    61, 62, 62, 63, 64, 64, 65, 66, 66, 67, 67, 68, 69, 69, 70, 71,
    71, 72, 73, 73, 74, 74, 75, 76, 76, 77, 78, 78, 79, 79, 80, 81,
    81, 82, 83, 83, 84, 84, 85, 86, 86, 87, 88, 88, 89, 89, 90, 91,
    91, 92, 93, 93, 94, 94, 95, 96, 96, 97, 98, 98, 99, 99, 100, 101,
    101, 102, 103, 103, 104, 104, 105, 106, 106, 107, 107, 108, 109, 109, 110, 111,
    111, 112, 112, 113, 114, 114, 115, 116, 116, 117, 117, 118, 119, 119, 120, 120,
    121, 122, 122, 123, 124, 124, 125, 125, 126, 127, 127, 128, 128, 129, 130, 130,
    131, 131, 132, 133, 133, 134, 135, 135, 136, 136, 137, 138, 138, 139, 139, 140,
    141, 141, 142, 142, 143, 144, 144, 145, 145, 146, 147, 147, 148, 148, 149, 150,
    150, 151, 152, 152, 153, 153, 154, 155, 155, 156, 156, 157, 158, 158, 159, 159,
    160, 161, 161, 162, 162, 163, 164, 164, 165, 165, 166, 166, 167, 168, 168, 169,
    169, 170, 171, 171, 172, 172, 173, 174, 174, 175, 175, 176, 177, 177, 178, 178,
    179, 180, 180, 181, 181, 182, 182, 183, 184, 184, 185, 185, 186, 187, 187, 188,
    188, 189, 190, 190, 191, 191, 192, 192, 193, 194, 194, 195, 195, 196, 197, 197,
    198, 198, 199, 199, 200, 201, 201, 202, 202, 203, 203, 204, 205, 205, 206, 206,
    207, 207, 208, 209, 209, 210, 210, 211, 211, 212, 213, 213, 214, 214, 215, 215,
    216, 217, 217, 218, 218, 219, 219, 220, 221, 221, 222, 222, 223, 223, 224, 225,
    225, 226, 226, 227, 227, 228, 228, 229, 230, 230, 231, 231, 232, 232, 233, 234,
    234, 235, 235, 236, 236, 237, 237, 238, 239, 239, 240, 240, 241, 241, 242, 242,
    243, 244, 244, 245, 245, 246, 246, 247, 247, 248, 248, 249, 250, 250, 251, 251,
    252, 252, 253, 253, 254, 254, 255, 256, 256, 257, 257, 258, 258, 259, 259, 260,
    260, 261, 262, 262, 263, 263, 264, 264, 265, 265, 266, 266, 267, 267, 268, 269,
    269, 270, 270, 271, 271, 272, 272, 273, 273, 274, 274, 275, 275, 276, 276, 277,
    278, 278, 279, 279, 280, 280, 281, 281, 282, 282, 283, 283, 284, 284, 285, 285,
    286, 286, 287, 288, 288, 289, 289, 290, 290, 291, 291, 292, 292, 293, 293, 294,
    294, 295, 295, 296, 296, 297, 297, 298, 298, 299, 299, 300, 300, 301, 301, 302,
    302, 303, 303, 304, 304, 305, 305, 306, 307, 307, 308, 308, 309, 309, 310, 310,
    311, 311, 312, 312, 313, 313, 314, 314, 315, 315, 316, 316, 317, 317, 318, 318,
    319, 319, 320, 320, 321, 321, 322, 322, 322, 323, 323, 324, 324, 325, 325, 326,
    326, 327, 327, 328, 328, 329, 329, 330, 330, 331, 331, 332, 332, 333, 333, 334,
    334, 335, 335, 336, 336, 337, 337, 338, 338, 339, 339, 340, 340, 340, 341, 341,
    342, 342, 343, 343, 344, 344, 345, 345, 346, 346, 347, 347, 348, 348, 349, 349,
    349, 350, 350, 351, 351, 352, 352, 353, 353, 354, 354, 355, 355, 356, 356, 356,
    357, 357, 358, 358, 359, 359, 360, 360, 361, 361, 362, 362, 362, 363, 363, 364,
    364, 365, 365, 366, 366, 367, 367, 368, 368, 368, 369, 369, 370, 370, 371, 371,
    372, 372, 372, 373, 373, 374, 374, 375, 375, 376, 376, 377, 377, 377, 378, 378,
    379, 379, 380, 380, 381, 381, 381, 382, 382, 383, 383, 384, 384, 385, 385, 385,
    386, 386, 387, 387, 388, 388, 388, 389, 389, 390, 390, 391, 391, 391, 392, 392,
    393, 393, 394, 394, 395, 395, 395, 396, 396, 397, 397, 398, 398, 398, 399, 399,
    400, 400, 401, 401, 401, 402, 402, 403, 403, 403, 404, 404, 405, 405, 406, 406,
    406, 407, 407, 408, 408, 409, 409, 409, 410, 410, 411, 411, 411, 412, 412, 413,
    413, 413, 414, 414, 415, 415, 416, 416, 416, 417, 417, 418, 418, 418, 419, 419,
    420, 420, 420, 421, 421, 422, 422, 422, 423, 423, 424, 424, 425, 425, 425, 426,
    426, 427, 427, 427, 428, 428, 429, 429, 429, 430, 430, 431, 431, 431, 432, 432,
    432, 433, 433, 434, 434, 434, 435, 435, 436, 436, 436, 437, 437, 438, 438, 438,
    439, 439, 440, 440, 440, 441, 441, 441, 442, 442, 443, 443, 443, 444, 444, 445,
    445, 445, 446, 446, 446, 447, 447, 448, 448, 448, 449, 449, 450, 450, 450, 451,
    451, 451, 452, 452, 453, 453, 453, 454, 454, 454, 455, 455, 456, 456, 456, 457,
    457, 457, 458, 458, 459, 459, 459, 460, 460, 460, 461, 461, 461, 462, 462, 463,
    463, 463, 464, 464, 464, 465, 465, 465, 466, 466, 467, 467, 467, 468, 468, 468,
    469, 469, 469, 470, 470, 471, 471, 471, 472, 472, 472, 473, 473, 473, 474, 474,
    474, 475, 475, 476, 476, 476, 477, 477, 477, 478, 478, 478, 479, 479, 479, 480,
    480, 480, 481, 481, 481, 482, 482, 483, 483, 483, 484, 484, 484, 485, 485, 485,
    486, 486, 486, 487, 487, 487, 488, 488, 488, 489, 489, 489, 490, 490, 490, 491,
    491, 491, 492, 492, 492, 493, 493, 493, 494, 494, 494, 495, 495, 495, 496, 496,
    496, 497, 497, 497, 498, 498, 498, 499, 499, 499, 500, 500, 500, 501, 501, 501,
    502, 502, 502, 503, 503, 503, 504, 504, 504, 505, 505, 505, 506, 506, 506, 507,
    507, 507, 508, 508, 508, 509, 509, 509, 510, 510, 510, 511, 511, 511, 511, 512,
    512
};

// DATA: SCUS_943.58:0x8004D470 size=0x180
DebugFontStream font_streams[8] = { 0 };

// DATA: SCUS_943.58:0x8004D5F0 size=0x4
int font_stream_count = 0;

// DATA: SCUS_943.58:0x8004D5F4 size=0x4
int font_dump_stream = 0;

// DATA: SCUS_943.58:0x8004DFF8 size=0x4
int font_buffer_used = 0;

// DATA: SCUS_943.58:0x8004DFFC size=0x4
char *font_hex_digits = sdk_text_11270;

// DATA: SCUS_943.58:0x8004E000 size=0x8
SdkTag sdk_tag_7 = { "Ps", 7, 12, 0x00379CDA };

// DATA: SCUS_943.58:0x8004E008 size=0x40
void *gpu_driver[16] = {
    (void *)0x800113DC, (void *)0x8002B880, (void *)0x8002B8A4, (void *)0x8002B05C,
    (void *)0x8002B778, (void *)0x8002B7B4, (void *)0x8002B804, (void *)0x8002B4F4,
    (void *)0x8002B2B8, (void *)0x8002BB84, (void *)0x8002B7A0, (void *)0x8002AF74,
    (void *)0x8002B850, (void *)0x8002BE70, (void *)0x8002AF5C, (void *)0x8002BFCC
};

// DATA: SCUS_943.58:0x8004E048 size=0x8
void *gpu_driver_refs[2] = {
    (void *)0x8004E008, (void *)0x80044A18
};

// DATA: SCUS_943.58:0x8004E050 size=0x10
GpuQueueState gpu_queue = { 0 };

// DATA: SCUS_943.58:0x8004E060 size=0x5C
DRAWENV gpu_draw_env = { 0 };

// DATA: SCUS_943.58:0x8004E0BC size=0x14
DISPENV gpu_display_env = { 0 };

// DATA: SCUS_943.58:0x8004E0D0 size=0x14
int gpu_widths[5] = { 1024, 1024, 1024, 1024, 1024 };

// DATA: SCUS_943.58:0x8004E0E4 size=0x14
int gpu_heights[5] = { 512, 1024, 1024, 512, 1024 };

// DATA: SCUS_943.58:0x8004E0F8 size=0x14
GpuMovePacket gpu_move = { 0x04FFFFFF, { 0x80000000, 0, 0, 0 } };

// DATA: SCUS_943.58:0x8004E10C size=0x4
unsigned int gpu_ot_end = 0x04FFFFFF;

// DATA: SCUS_943.58:0x8004E120 size=0x24
volatile unsigned int *gpu_registers[9] = {
    (volatile unsigned int *)0x1F801810, (volatile unsigned int *)0x1F801814, (volatile unsigned int *)0x1F8010A0, (volatile unsigned int *)0x1F8010A4,
    (volatile unsigned int *)0x1F8010A8, (volatile unsigned int *)0x1F8010E0, (volatile unsigned int *)0x1F8010E4, (volatile unsigned int *)0x1F8010E8,
    (volatile unsigned int *)0x1F8010F0
};

// DATA: SCUS_943.58:0x8004E144 size=0x2C
GpuDmaState gpu_dma = { 0 };

// DATA: SCUS_943.58:0x8004E170 size=0x8
SdkTag sdk_tag_8 = { "Ps", 8, 12, 0x00379FDA };

// DATA: SCUS_943.58:0x8004E17C size=0x4
DVECTOR gs_limits = { 1023, 511 };

// DATA: SCUS_943.58:0x8004E180 size=0x130
void *gs_object_dispatch[76] = {
    (void *)0x800259FC, (void *)0x80025B44, (void *)0x800258BC, (void *)0x8003319C,
    (void *)0x800333D4, (void *)0x800336DC, (void *)0x80025780, (void *)0x800338C4,
    (void *)0x800264E8, (void *)0x80026678, (void *)0x800263A8, (void *)0x800342BC,
    (void *)0x80034500, (void *)0x80034844, (void *)0x80026260, (void *)0x80034A3C,
    (void *)0x80039B58, (void *)0x80039CC8, (void *)0x800399F4, (void *)0x80024600,
    (void *)0x80033AAC, (void *)0x80033DAC, (void *)0x80039888, (void *)0x80034034,
    (void *)0x8003A10C, (void *)0x8003A2C0, (void *)0x80039FB0, (void *)0x80024A48,
    (void *)0x80034C38, (void *)0x80034EB0, (void *)0x80039E38, (void *)0x800350E0,
    (void *)0x80025F64, (void *)0x800260DC, (void *)0x80025DF8, (void *)0x8003531C,
    (void *)0x800355A4, (void *)0x80035810, (void *)0x80025C90, (void *)0x80035A48,
    (void *)0x80026B04, (void *)0x80026CE4, (void *)0x80026990, (void *)0x800366C4,
    (void *)0x8003696C, (void *)0x80036C2C, (void *)0x80026810, (void *)0x80036E84,
    (void *)0x8002720C, (void *)0x800273B8, (void *)0x80027070, (void *)0x80035C84,
    (void *)0x80035F20, (void *)0x800361C0, (void *)0x80026ED0, (void *)0x80036440,
    (void *)0x800278C4, (void *)0x80027AD0, (void *)0x8002772C, (void *)0x800370E0,
    (void *)0x800373C8, (void *)0x800376C8, (void *)0x80027570, (void *)0x80037950,
    (void *)0x8003A9B8, (void *)0x8003ABBC, (void *)0x8003ADC0, (void *)0x8003A478,
    (void *)0x8003A664, (void *)0x8003A850, (void *)0x8003AF3C, (void *)0x8003B1C4,
    (void *)0x8003B44C, (void *)0x8003B624, (void *)0x8003B894, (void *)0x8003BB04
};

// DATA: SCUS_943.58:0x8004E2B0 size=0x8
SdkTag sdk_tag_6 = { "Ps", 6, 12, 0x00379BDA };

// DATA: SCUS_943.58:0x8004E2B8 size=0x8
volatile unsigned int *vsync_registers[2] = {
    (volatile unsigned int *)0x1F801814, (volatile unsigned int *)0x1F801110
};

// DATA: SCUS_943.58:0x8004E2C0 size=0x8
int vsync_counters[2] = { 0 };

// DATA: SCUS_943.58:0x8004E2C8 size=0x1068
InterruptState interrupt_state = { 0 };

// DATA: SCUS_943.58:0x8004F330 size=0x20
void *interrupt_driver[8] = {
    (void *)0x800119A4, 0, (void *)0x8003C3A0, (void *)0x8003C0DC,
    (void *)0x8003C4F4, 0, (void *)0x8003C5A0, (void *)0x8004E2C8
};

// DATA: SCUS_943.58:0x8004F350 size=0x10
void *interrupt_registers[4] = {
    (void *)0x8004F330, (void *)0x1F801070, (void *)0x1F801074, (void *)0x1F8010F0
};

// DATA: SCUS_943.58:0x8004F364 size=0x20
void *vsync_callbacks[8] = { 0 };

// DATA: SCUS_943.58:0x8004F384 size=0x4
int vsync_count = 0;

// DATA: SCUS_943.58:0x8004F388 size=0x8
volatile unsigned int *interrupt_ports[2] = {
    (volatile unsigned int *)0x1F801114, (volatile unsigned int *)0x1F8010F4
};

// DATA: SCUS_943.58:0x8004F390 size=0x20
PsyQCallback dma_callbacks[8] = { 0 };

// DATA: SCUS_943.58:0x8004F3B0 size=0x4
volatile unsigned int *dma_channels = (volatile unsigned int *)0x1F801080;

// DATA: SCUS_943.58:0x8004F3B4 size=0x4
int D_8004F3B4 = 0;

// DATA: SCUS_943.58:0x8004F3B8 size=0x4
int pad_initialized = 0;

// DATA: SCUS_943.58:0x8004F3BC size=0x8
volatile unsigned short *pad_ports[2] = {
    (volatile unsigned short *)0x1F801040, (volatile unsigned short *)0x1F801070
};

// DATA: SCUS_943.58:0x8004F3C4 size=0x8
SdkTag sdk_tag_5 = { "Ps", 5, 19, 0xA037E532 };

// DATA: SCUS_943.58:0x8004F3CC size=0x8
volatile SerialRegisters *sio_ports[2] = {
    (volatile SerialRegisters *)0x1F801050, (volatile SerialRegisters *)0x1F801050
};

// DATA: SCUS_943.58:0x8004F3D8 size=0x8
void *sio_handlers[2] = {
    (void *)0x8003DCA4, (void *)0x8003DC28
};

// DATA: SCUS_943.58:0x8004F3E4 size=0x4
volatile unsigned short *sio_irq = (volatile unsigned short *)0x1F801070;

// DATA: SCUS_943.58:0x8004F3E8 size=0x12
short D_8004F3E8[9] = { -1, 0, 256, -1, 512, -1, -1, -1, 768 };

// DATA: SCUS_943.58:0x8004F3FC size=0x8
short D_8004F3FC[4] = { 1, 2, 4, 8 };

// DATA: SCUS_943.58:0x8004F404 size=0x50
SerialDeviceDriver comb_driver = {
    D_80011A48, 3, 1, sdk_text_11A3C,
    {
    (void *)0x8003E03C,
    (void *)0x8003E15C,
    (void *)0x8003E20C,
    (void *)0x8003E164,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E2F8,
    (void *)0x8003E16C,
    (void *)0x8003E2F8
}
};

// DATA: SCUS_943.58:0x8004F454 size=0x8
SdkTag sdk_tag_17 = { "Ps", 17, 12, 0x0037C5DA };

// DATA: SCUS_943.58:0x8004F45C size=0x4
long D_8004F45C = 0;

// DATA: SCUS_943.58:0x8004F460 size=0x30
SpuKeyState spu_keys = { 0 };

// DATA: SCUS_943.58:0x8004F490 size=0x30
unsigned short voice_base_pitch[24] = { 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152, 49152 };

// DATA: SCUS_943.58:0x8004F8C0 size=0x4
unsigned int spu_key_mask = 0;

// DATA: SCUS_943.58:0x8004F8C4 size=0x4
int D_8004F8C4 = 0;

// DATA: SCUS_943.58:0x8004F8C8 size=0x1C
volatile unsigned int *spu_registers[7] = {
    (volatile unsigned int *)0x1F801C00, (volatile unsigned int *)0x1F8010C0, (volatile unsigned int *)0x1F8010C4, (volatile unsigned int *)0x1F8010C8,
    (volatile unsigned int *)0x1F8010F0, (volatile unsigned int *)0x1F801014, 0
};

// DATA: SCUS_943.58:0x8004F8E4 size=0x1C
SpuTransferState spu_transfer = { 0, 0, 2, 3, 8, 7, 1 };

// DATA: SCUS_943.58:0x8004F900 size=0x4
PsyQCallback spu_dma_callback = 0;

// DATA: SCUS_943.58:0x8004F904 size=0x4
volatile unsigned long D_8004F904 = 0;

// DATA: SCUS_943.58:0x8004F908 size=0x10
unsigned char spu_transfer_defaults[16] = { 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7 };

// DATA: SCUS_943.58:0x8004F918 size=0xC
SpuDmaRequest spu_dma_request = { 0 };

// DATA: SCUS_943.58:0x8004F930 size=0x50
int reverb_delays[2][10] = {
    { 65534, 64296, 64536, 63224, 61956, 59972, 57640, 53240, 53240, 63616 },
    { 2, 1240, 984, 2312, 3580, 5564, 7896, 12296, 12296, 1920 }
};

// DATA: SCUS_943.58:0x8004F980 size=0x2A8
ReverbPreset reverb_presets[10] = {
    { 0, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
    { 0, { 125, 91, 28032, 21688, -16688, 0, 0, -17792, 22528, 21248, 1238, 819, 1008, 551, 884, 495, 820, 437, 0, 0, 0, 0, 0, 0, 0, 0, 436, 310, 184, 92, -32768, -32768 } },
    { 0, { 51, 37, 28912, 20392, -17184, 17424, -16144, -25600, 21120, 20160, 996, 795, 932, 687, 882, 614, 796, 605, 604, 398, 559, 309, 466, 183, 399, 181, 180, 128, 76, 38, -32768, -32768 } },
    { 0, { 177, 127, 28912, 20392, -17184, 17680, -16656, -19264, 21120, 20160, 2308, 1899, 2084, 1631, 1954, 1558, 1900, 1517, 1516, 1070, 1295, 773, 1122, 695, 1071, 613, 612, 434, 256, 128, -32768, -32768 } },
    { 0, { 227, 169, 28512, 20392, -17184, 17680, -16656, -22912, 22144, 21184, 3579, 2904, 3337, 2620, 3033, 2419, 2905, 2266, 2265, 1513, 2028, 1200, 1775, 978, 1514, 797, 796, 568, 340, 170, -32768, -32768 } },
    { 0, { 421, 313, 24576, 20480, 19456, -18432, -17408, -16384, 24576, 23552, 5562, 4539, 5314, 4285, 4540, 3521, 4544, 3523, 3520, 2497, 3012, 1985, 2560, 1741, 2498, 1473, 1472, 1050, 628, 314, -32768, -32768 } },
    { 0, { 829, 561, 32256, 20480, -19456, -20480, 19456, -20480, 24576, 21504, 7894, 6705, 7444, 6203, 7106, 5810, 6706, 5615, 5614, 4181, 4916, 3885, 4598, 3165, 4182, 2785, 2784, 1954, 1124, 562, -32768, -32768 } },
    { 0, { 1, 1, 32767, 32767, 0, 0, 0, -32512, 0, 0, 8191, 4095, 4101, 5, 0, 0, 4101, 5, 0, 0, 0, 0, 0, 0, 0, 0, 4100, 4098, 4, 2, -32768, -32768 } },
    { 0, { 1, 1, 32767, 32767, 0, 0, 0, 0, 0, 0, 8191, 4095, 4101, 5, 0, 0, 4101, 5, 0, 0, 0, 0, 0, 0, 0, 0, 4100, 4098, 4, 2, -32768, -32768 } },
    { 0, { 23, 19, 28912, 20392, -17184, 17680, -16656, -31488, 24448, 21696, 881, 687, 741, 479, 688, 471, 856, 618, 470, 286, 301, 177, 287, 89, 416, 227, 88, 64, 40, 20, -32768, -32768 } }
};

// DATA: SCUS_943.58:0x8004FC28 size=0x182
// TABLE: unsigned short note_pitch[193]

// DATA: SCUS_943.58:0x8004FDAC size=0x10
volatile unsigned char *cd_ports[4] = {
    (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803
};

// DATA: SCUS_943.58:0x8004FDBC size=0x80
int cd_control_flags[32] = { 0, 0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0 };

// DATA: SCUS_943.58:0x8004FE3C size=0x8
SdkTag sdk_tag_4 = { "Ps", 4, 12, 0x003799DA };

// DATA: SCUS_943.58:0x8004FE44 size=0x8
PsyQCallback cd_callbacks[2] = { 0 };

// DATA: SCUS_943.58:0x8004FE50 size=0x18
CdControllerState cd_controller = { 0, 0, 0, 0, { 2, 0, 0, 0 }, 0, 0 };

// DATA: SCUS_943.58:0x8004FE68 size=0x80
char *cd_command_names[32] = {
    sdk_text_11C74, sdk_text_11C6C, sdk_text_11C60, sdk_text_11C58,
    sdk_text_11C4C, sdk_text_11C40, sdk_text_11C34, sdk_text_11C28,
    sdk_text_11C20, sdk_text_11C14, sdk_text_11C08, sdk_text_11C00,
    sdk_text_11BF4, sdk_text_11BE4, sdk_text_11BD8, sdk_text_11BD4,
    sdk_text_11BC8, sdk_text_11BBC, sdk_text_11BD4, sdk_text_11BB0,
    sdk_text_11BA4, sdk_text_11B98, sdk_text_11B8C, sdk_text_11BD4,
    sdk_text_11BD4, sdk_text_11BD4, sdk_text_11BD4, sdk_text_11B80,
    sdk_text_11BD4, sdk_text_11BD4, sdk_text_11BD4, sdk_text_11BD4
};

// DATA: SCUS_943.58:0x8004FEE8 size=0x20
char *cd_interrupt_names[8] = {
    sdk_text_11CB4, sdk_text_11CA8, sdk_text_11C9C, sdk_text_11C90,
    sdk_text_11C88, sdk_text_11C7C, sdk_text_11BD4, sdk_text_11BD4
};

// DATA: SCUS_943.58:0x8004FF08 size=0x80
int cd_wait_for_completion[32] = { 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0 };

// DATA: SCUS_943.58:0x8004FF88 size=0x80
int cd_command_flags[32] = { 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0 };

// DATA: SCUS_943.58:0x80050008 size=0x80
int cd_status_flags[32] = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 };

// DATA: SCUS_943.58:0x80050088 size=0x80
int cd_parameter_counts[32] = { 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

// DATA: SCUS_943.58:0x80050108 size=0x10
volatile unsigned char *cd_registers[4] = {
    (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803
};

// DATA: SCUS_943.58:0x80050118 size=0x8
volatile unsigned int *cd_bus_ports[2] = {
    (volatile unsigned int *)0x1F801020, (volatile unsigned int *)0x1F801C00
};

// DATA: SCUS_943.58:0x80050120 size=0x4
unsigned char cd_interrupt_flags[4] = { 0 };

// DATA: SCUS_943.58:0x80050124 size=0x18
void *cd_debug_fields[6] = {
    (void *)0x80050120, (void *)0x80054C90, (void *)0x8004FE65, (void *)0x8004FE54,
    (void *)0x8004FE60, (void *)0x80011D78
};

// DATA: SCUS_943.58:0x8005013C size=0x14
volatile unsigned int *cd_dma_ports[5] = {
    (volatile unsigned int *)0x1F801018, (volatile unsigned int *)0x1F8010F0, (volatile unsigned int *)0x1F8010B0, (volatile unsigned int *)0x1F8010B4,
    (volatile unsigned int *)0x1F8010B8
};

// DATA: SCUS_943.58:0x80050150 size=0x4
int cd_new_media = 0;

// DATA: SCUS_943.58:0x80050154 size=0x4
int cd_cached_directory = -1;

// DATA: SCUS_943.58:0x80050158 size=0x30
CdReadState cd_read_state = { 0 };

// DATA: SCUS_943.58:0x80050188 size=0x90
volatile unsigned char *stream_cd_ports[9][4] = {
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 },
    { (volatile unsigned char *)0x1F801800, (volatile unsigned char *)0x1F801801, (volatile unsigned char *)0x1F801802, (volatile unsigned char *)0x1F801803 }
};

// DATA: SCUS_943.58:0x80050218 size=0x38
volatile unsigned int *stream_dma_ports[14] = {
    (volatile unsigned int *)0x1F801018, (volatile unsigned int *)0x1F801020, (volatile unsigned int *)0x1F8010F0, (volatile unsigned int *)0x1F8010F4,
    (volatile unsigned int *)0x1F801098, (volatile unsigned int *)0x1F801090, (volatile unsigned int *)0x1F8010A8, (volatile unsigned int *)0x1F8010A0,
    (volatile unsigned int *)0x1F8010B8, (volatile unsigned int *)0x1F8010B0, (volatile unsigned int *)0x1F8010D8, (volatile unsigned int *)0x1F8010D0,
    (volatile unsigned int *)0x1F801070, (volatile unsigned int *)0x1F801074
};

// DATA: SCUS_943.58:0x80050258 size=0x8
SdkTag sdk_tag_3 = { "Ps", 3, 12, 0x003799DA };

// DATA: SCUS_943.58:0x80050260 size=0x4
int boot_stack_size = 0x8000;

// DATA: SCUS_943.58:0x80050264 size=0x4
int boot_ram_size = 0x800000;

// DATA: SCUS_943.58:0x80050274 size=0x4
void *clip_workspace = (void *)0x8005A7D0;

// DATA: SCUS_943.58:0x800502D8 size=0x10
long clip_work[4] = { 0 };
