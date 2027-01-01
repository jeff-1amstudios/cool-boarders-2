#include "init.h"

extern void func_8005ADC4(void);
extern int ReadGameSave(void);
extern void InitShowStartupScreen(void);
extern void IndexDiscFiles(char **filenames, int count);
extern int func_8005B694(int mode);
extern int QueueFileSet(FileLoadState *state, short mode);
extern char *gInitDiscFilenames[324];

extern int LoadPackedTexture(char *path);
extern InitWarningColumns gInitWarningColumns;
extern char gInitWarningTexturePath[20];
extern void *AllocateFromHeapStart(unsigned int size);

extern int gTotalEvents;
extern int gCategoryCounters[2][4];
extern int gSessionEvents;
extern int gSessionCategoryCounters[2][4];

extern char D_8005CB88[10];
extern char D_8005CB94[20];
extern char D_8005CBA8[18];

extern unsigned int D_8005ECB0[10][3];
extern InitScore D_8005ED28[10][3];
extern InitScore D_8005EE90[10][3];
extern InitScore D_8005EFF8[10][3];
extern unsigned int D_8005F160[10];
extern char *D_8005F188[10];
extern InitScore D_8005F1B0[3][3];
extern char *D_8005F21C[3];
extern InitScore D_8005F228[3];
extern char *D_8005F24C;
extern InitEntryView D_8005F250[3];

extern int AllocateAndReadDiscFile(char *filename, SelectionRecord **destination, int allocator);
extern int FreeHeapBlock(void *allocation);
extern void TransferSoundBanks(unsigned char *first_data, int first_bank,
                          unsigned char *second_data, int second_bank);
extern unsigned int ReadController(int port, unsigned char *state);
extern void PlaySampleOnVoices(unsigned long voices, int sample);
extern char D_8005CBDC[18];
extern char D_8005CBF0[20];

extern char disc_path_8005ECA4[];
extern char disc_path_8005EC94[];
extern char disc_path_8005EC84[];
extern char disc_path_8005EC74[];
extern char disc_path_8005EC68[];
extern char disc_path_8005EC5C[];
extern char disc_path_8005EC50[];
extern char disc_path_8005EC44[];
extern char disc_path_8005EC38[];
extern char disc_path_8005EC2C[];
extern char disc_path_8005EC20[];
extern char disc_path_8005EC14[];
extern char disc_path_8005EC08[];
extern char disc_path_8005EBF8[];
extern char disc_path_8005EBE0[];
extern char disc_path_8005EBC8[];
extern char disc_path_8005EBB4[];
extern char disc_path_8005EBA0[];
extern char disc_path_8005EB8C[];
extern char disc_path_8005EB78[];
extern char disc_path_8005EB64[];
extern char disc_path_8005EB4C[];
extern char disc_path_8005EB34[];
extern char disc_path_8005EB1C[];
extern char disc_path_8005EB04[];
extern char disc_path_8005EAEC[];
extern char disc_path_8005EAD4[];
extern char disc_path_8005EABC[];
extern char disc_path_8005EAA4[];
extern char disc_path_8005EA8C[];
extern char disc_path_8005EA74[];
extern char disc_path_8005EA5C[];
extern char disc_path_8005EA44[];
extern char disc_path_8005EA2C[];
extern char disc_path_8005EA14[];
extern char disc_path_8005E9FC[];
extern char disc_path_8005E9E4[];
extern char disc_path_8005E9CC[];
extern char disc_path_8005E9B4[];
extern char disc_path_8005E9A0[];
extern char disc_path_8005E988[];
extern char disc_path_8005E970[];
extern char disc_path_8005E958[];
extern char disc_path_8005E940[];
extern char disc_path_8005E928[];
extern char disc_path_8005E910[];
extern char disc_path_8005E8F8[];
extern char disc_path_8005E8E0[];
extern char disc_path_8005E8C8[];
extern char disc_path_8005E8B0[];
extern char disc_path_8005E898[];
extern char disc_path_8005E880[];
extern char disc_path_8005E868[];
extern char disc_path_8005E850[];
extern char disc_path_8005E838[];
extern char disc_path_8005E820[];
extern char disc_path_8005E808[];
extern char disc_path_8005E7F0[];
extern char disc_path_8005E7D8[];
extern char disc_path_8005E7BC[];
extern char disc_path_8005E7A4[];
extern char disc_path_8005E788[];
extern char disc_path_8005E76C[];
extern char disc_path_8005E758[];
extern char disc_path_8005E744[];
extern char disc_path_8005E730[];
extern char disc_path_8005E71C[];
extern char disc_path_8005E708[];
extern char disc_path_8005E6F4[];
extern char disc_path_8005E6E0[];
extern char disc_path_8005E6CC[];
extern char disc_path_8005E6B4[];
extern char disc_path_8005E69C[];
extern char disc_path_8005E684[];
extern char disc_path_8005E66C[];
extern char disc_path_8005E654[];
extern char disc_path_8005E63C[];
extern char disc_path_8005E624[];
extern char disc_path_8005E60C[];
extern char disc_path_8005E5F4[];
extern char disc_path_8005E5DC[];
extern char disc_path_8005E5C8[];
extern char disc_path_8005E5B0[];
extern char disc_path_8005E59C[];
extern char disc_path_8005E588[];
extern char disc_path_8005E570[];
extern char disc_path_8005E55C[];
extern char disc_path_8005E548[];
extern char disc_path_8005E534[];
extern char disc_path_8005E520[];
extern char disc_path_8005E508[];
extern char disc_path_8005E4F4[];
extern char disc_path_8005E4DC[];
extern char disc_path_8005E4C8[];
extern char disc_path_8005E4B4[];
extern char disc_path_8005E4A4[];
extern char disc_path_8005E490[];
extern char disc_path_8005E47C[];
extern char disc_path_8005E468[];
extern char disc_path_8005E454[];
extern char disc_path_8005E440[];
extern char disc_path_8005E42C[];
extern char disc_path_8005E418[];
extern char disc_path_8005E404[];
extern char disc_path_8005E3F0[];
extern char disc_path_8005E3DC[];
extern char disc_path_8005E3C8[];
extern char disc_path_8005E3B4[];
extern char disc_path_8005E3A0[];
extern char disc_path_8005E388[];
extern char disc_path_8005E370[];
extern char disc_path_8005E354[];
extern char disc_path_8005E334[];
extern char disc_path_8005E314[];
extern char disc_path_8005E2F4[];
extern char disc_path_8005E2D8[];
extern char disc_path_8005E2B8[];
extern char disc_path_8005E298[];
extern char disc_path_8005E278[];
extern char disc_path_8005E25C[];
extern char disc_path_8005E23C[];
extern char disc_path_8005E21C[];
extern char disc_path_8005E1FC[];
extern char disc_path_8005E1E0[];
extern char disc_path_8005E1C0[];
extern char disc_path_8005E1A0[];
extern char disc_path_8005E180[];
extern char disc_path_8005E160[];
extern char disc_path_8005E140[];
extern char disc_path_8005E120[];
extern char disc_path_8005E100[];
extern char disc_path_8005E0E0[];
extern char disc_path_8005E0C0[];
extern char disc_path_8005E0A0[];
extern char disc_path_8005E080[];
extern char disc_path_8005E060[];
extern char disc_path_8005E040[];
extern char disc_path_8005E020[];
extern char disc_path_8005E000[];
extern char disc_path_8005DFE8[];
extern char disc_path_8005DFD0[];
extern char disc_path_8005DFB8[];
extern char disc_path_8005DFA0[];
extern char disc_path_8005DF88[];
extern char disc_path_8005DF70[];
extern char disc_path_8005DF58[];
extern char disc_path_8005DF40[];
extern char disc_path_8005DF28[];
extern char disc_path_8005DF10[];
extern char disc_path_8005DEF8[];
extern char disc_path_8005DEE0[];
extern char disc_path_8005DEC8[];
extern char disc_path_8005DEB0[];
extern char disc_path_8005DE98[];
extern char disc_path_8005DE80[];
extern char disc_path_8005DE64[];
extern char disc_path_8005DE48[];
extern char disc_path_8005DE2C[];
extern char disc_path_8005DE10[];
extern char disc_path_8005DDF4[];
extern char disc_path_8005DDD8[];
extern char disc_path_8005DDBC[];
extern char disc_path_8005DDA0[];
extern char disc_path_8005DD84[];
extern char disc_path_8005DD68[];
extern char disc_path_8005DD4C[];
extern char disc_path_8005DD30[];
extern char disc_path_8005DD14[];
extern char disc_path_8005DCF8[];
extern char disc_path_8005DCDC[];
extern char disc_path_8005DCC0[];
extern char disc_path_8005DCA4[];
extern char disc_path_8005DC88[];
extern char disc_path_8005DC68[];
extern char disc_path_8005DC4C[];
extern char disc_path_8005DC30[];
extern char disc_path_8005DC14[];
extern char disc_path_8005DBF8[];
extern char disc_path_8005DBD8[];
extern char disc_path_8005DBB8[];
extern char disc_path_8005DB98[];
extern char disc_path_8005DB78[];
extern char disc_path_8005DB58[];
extern char disc_path_8005DB38[];
extern char disc_path_8005DB18[];
extern char disc_path_8005DAF8[];
extern char disc_path_8005DAD8[];
extern char disc_path_8005DAB8[];
extern char disc_path_8005DA98[];
extern char disc_path_8005DA78[];
extern char disc_path_8005DA58[];
extern char disc_path_8005DA38[];
extern char disc_path_8005DA18[];
extern char disc_path_8005D9F8[];
extern char disc_path_8005D9D8[];
extern char disc_path_8005D9B8[];
extern char disc_path_8005D998[];
extern char disc_path_8005D974[];
extern char disc_path_8005D950[];
extern char disc_path_8005D92C[];
extern char disc_path_8005D908[];
extern char disc_path_8005D8E4[];
extern char disc_path_8005D8C0[];
extern char disc_path_8005D89C[];
extern char disc_path_8005D878[];
extern char disc_path_8005D854[];
extern char disc_path_8005D830[];
extern char disc_path_8005D80C[];
extern char disc_path_8005D7E8[];
extern char disc_path_8005D7C4[];
extern char disc_path_8005D7A0[];
extern char disc_path_8005D77C[];
extern char disc_path_8005D758[];
extern char disc_path_8005D734[];
extern char disc_path_8005D710[];
extern char disc_path_8005D6F0[];
extern char disc_path_8005D6D0[];
extern char disc_path_8005D6B0[];
extern char disc_path_8005D690[];
extern char disc_path_8005D670[];
extern char disc_path_8005D650[];
extern char disc_path_8005D62C[];
extern char disc_path_8005D608[];
extern char disc_path_8005D5E4[];
extern char disc_path_8005D5C0[];
extern char disc_path_8005D59C[];
extern char disc_path_8005D578[];
extern char disc_path_8005D560[];
extern char disc_path_8005D544[];
extern char disc_path_8005D528[];
extern char disc_path_8005D50C[];
extern char disc_path_8005D4F0[];
extern char disc_path_8005D4D4[];
extern char disc_path_8005D4B8[];
extern char disc_path_8005D49C[];
extern char disc_path_8005D480[];
extern char disc_path_8005D468[];
extern char disc_path_8005D450[];
extern char disc_path_8005D438[];
extern char disc_path_8005D420[];
extern char disc_path_8005D408[];
extern char disc_path_8005D3F0[];
extern char disc_path_8005D3D8[];
extern char disc_path_8005D3C0[];
extern char disc_path_8005D3A8[];
extern char disc_path_8005D390[];
extern char disc_path_8005D378[];
extern char disc_path_8005D360[];
extern char disc_path_8005D348[];
extern char disc_path_8005D330[];
extern char disc_path_8005D318[];
extern char disc_path_8005D300[];
extern char disc_path_8005D2E8[];
extern char disc_path_8005D2D0[];
extern char disc_path_8005D2B4[];
extern char disc_path_8005D298[];
extern char disc_path_8005D280[];
extern char disc_path_8005D268[];
extern char disc_path_8005D250[];
extern char disc_path_8005D238[];
extern char disc_path_8005D220[];
extern char disc_path_8005D208[];
extern char disc_path_8005D1F0[];
extern char disc_path_8005D1D8[];
extern char disc_path_8005D1C0[];
extern char disc_path_8005D1A8[];
extern char disc_path_8005D18C[];
extern char disc_path_8005D170[];
extern char disc_path_8005D154[];
extern char disc_path_8005D13C[];
extern char disc_path_8005D124[];
extern char disc_path_8005D10C[];
extern char disc_path_8005D0F0[];
extern char disc_path_8005D0D4[];
extern char disc_path_8005D0B8[];
extern char disc_path_8005D09C[];
extern char disc_path_8005D080[];
extern char disc_path_8005D064[];
extern char disc_path_8005D048[];
extern char disc_path_8005D02C[];
extern char disc_path_8005D010[];
extern char disc_path_8005CFF4[];
extern char disc_path_8005CFD8[];
extern char disc_path_8005CFBC[];
extern char disc_path_8005CFA0[];
extern char disc_path_8005CF84[];
extern char disc_path_8005CF68[];
extern char disc_path_8005CF4C[];
extern char disc_path_8005CF30[];
extern char disc_path_8005CF14[];
extern char disc_path_8005CEF8[];
extern char disc_path_8005CEDC[];
extern char disc_path_8005CEC0[];
extern char disc_path_8005CEA4[];
extern char disc_path_8005CE88[];
extern char disc_path_8005CE6C[];
extern char disc_path_8005CE54[];
extern char disc_path_8005CE3C[];
extern char disc_path_8005CE24[];
extern char disc_path_8005CE0C[];
extern char disc_path_8005CDF4[];
extern char disc_path_8005CDDC[];
extern char disc_path_8005CDC4[];
extern char disc_path_8005CDAC[];
extern char disc_path_8005CD94[];
extern char disc_path_8005CD7C[];
extern char disc_path_8005CD60[];
extern char disc_path_8005CD44[];
extern char disc_path_8005CD28[];
extern char disc_path_8005CD0C[];
extern char disc_path_8005CCF0[];
extern char disc_path_8005CCD4[];
extern char disc_path_8005CCB8[];
extern char disc_path_8005CC9C[];
extern char disc_path_8005CC80[];
extern char disc_path_8005CC64[];
extern char disc_path_8005CC4C[];
extern char disc_path_8005CC34[];
extern char disc_path_8005CC1C[];

// DATA: INIT.BIN:0x8005CB88 size=0xA
char D_8005CB88[10] = "Misty 360";

// DATA: INIT.BIN:0x8005CB94 size=0x14
char D_8005CB94[20] = "Misty 360 Indy Grab";

// DATA: INIT.BIN:0x8005CBA8 size=0x12
char D_8005CBA8[18] = "Mctwist Indy Grab";

// DATA: INIT.BIN:0x8005CBBC size=0xC
InitWarningColumns gInitWarningColumns = {
{ 0, 256, 320 }
};

// DATA: INIT.BIN:0x8005CBC8 size=0x14
char gInitWarningTexturePath[20] = "\\LOAD\\WARNING.FBD;1";

// DATA: INIT.BIN:0x8005CBDC size=0x12
char D_8005CBDC[18] = "\\ETC\\PRESENTS.DAT";

// DATA: INIT.BIN:0x8005CBF0 size=0x14
char D_8005CBF0[20] = "\\SOUND\\ETC\\UEP.VB;1";

// DATA: INIT.BIN:0x8005CC1C size=0x17
char disc_path_8005CC1C[] = "\\DATA\\DEMO\\DEMO2.DEM;1";

// DATA: INIT.BIN:0x8005CC34 size=0x17
char disc_path_8005CC34[] = "\\DATA\\DEMO\\DEMO1.DEM;1";

// DATA: INIT.BIN:0x8005CC4C size=0x17
char disc_path_8005CC4C[] = "\\DATA\\DEMO\\DEMO0.DEM;1";

// DATA: INIT.BIN:0x8005CC64 size=0x1C
char disc_path_8005CC64[] = "\\DATA\\CHR\\AI_HARD\\AS5.NPC;1";

// DATA: INIT.BIN:0x8005CC80 size=0x1C
char disc_path_8005CC80[] = "\\DATA\\CHR\\AI_HARD\\AS1.NPC;1";

// DATA: INIT.BIN:0x8005CC9C size=0x1C
char disc_path_8005CC9C[] = "\\DATA\\CHR\\AI_HARD\\AS4.NPC;1";

// DATA: INIT.BIN:0x8005CCB8 size=0x1C
char disc_path_8005CCB8[] = "\\DATA\\CHR\\AI_HARD\\AS2.NPC;1";

// DATA: INIT.BIN:0x8005CCD4 size=0x1C
char disc_path_8005CCD4[] = "\\DATA\\CHR\\AI_HARD\\CS2.NPC;1";

// DATA: INIT.BIN:0x8005CCF0 size=0x1C
char disc_path_8005CCF0[] = "\\DATA\\CHR\\AI_HARD\\SS2.NPC;1";

// DATA: INIT.BIN:0x8005CD0C size=0x1C
char disc_path_8005CD0C[] = "\\DATA\\CHR\\AI_HARD\\CS1.NPC;1";

// DATA: INIT.BIN:0x8005CD28 size=0x1C
char disc_path_8005CD28[] = "\\DATA\\CHR\\AI_HARD\\KS1.NPC;1";

// DATA: INIT.BIN:0x8005CD44 size=0x1C
char disc_path_8005CD44[] = "\\DATA\\CHR\\AI_HARD\\SS1.NPC;1";

// DATA: INIT.BIN:0x8005CD60 size=0x1C
char disc_path_8005CD60[] = "\\DATA\\CHR\\AI_HARD\\AS3.NPC;1";

// DATA: INIT.BIN:0x8005CD7C size=0x17
char disc_path_8005CD7C[] = "\\DATA\\CHR\\AI\\AS5.NPC;1";

// DATA: INIT.BIN:0x8005CD94 size=0x17
char disc_path_8005CD94[] = "\\DATA\\CHR\\AI\\AS1.NPC;1";

// DATA: INIT.BIN:0x8005CDAC size=0x17
char disc_path_8005CDAC[] = "\\DATA\\CHR\\AI\\AS4.NPC;1";

// DATA: INIT.BIN:0x8005CDC4 size=0x17
char disc_path_8005CDC4[] = "\\DATA\\CHR\\AI\\AS2.NPC;1";

// DATA: INIT.BIN:0x8005CDDC size=0x17
char disc_path_8005CDDC[] = "\\DATA\\CHR\\AI\\CS2.NPC;1";

// DATA: INIT.BIN:0x8005CDF4 size=0x17
char disc_path_8005CDF4[] = "\\DATA\\CHR\\AI\\SS2.NPC;1";

// DATA: INIT.BIN:0x8005CE0C size=0x17
char disc_path_8005CE0C[] = "\\DATA\\CHR\\AI\\CS1.NPC;1";

// DATA: INIT.BIN:0x8005CE24 size=0x17
char disc_path_8005CE24[] = "\\DATA\\CHR\\AI\\KS1.NPC;1";

// DATA: INIT.BIN:0x8005CE3C size=0x17
char disc_path_8005CE3C[] = "\\DATA\\CHR\\AI\\SS1.NPC;1";

// DATA: INIT.BIN:0x8005CE54 size=0x17
char disc_path_8005CE54[] = "\\DATA\\CHR\\AI\\AS3.NPC;1";

// DATA: INIT.BIN:0x8005CE6C size=0x1B
char disc_path_8005CE6C[] = "\\DATA\\EFFECT\\EFCT_BP.FBD;1";

// DATA: INIT.BIN:0x8005CE88 size=0x1B
char disc_path_8005CE88[] = "\\DATA\\EFFECT\\EFCT_HP.FBD;1";

// DATA: INIT.BIN:0x8005CEA4 size=0x1B
char disc_path_8005CEA4[] = "\\DATA\\EFFECT\\EFCT_TM.FBD;1";

// DATA: INIT.BIN:0x8005CEC0 size=0x1B
char disc_path_8005CEC0[] = "\\DATA\\EFFECT\\EFCT_FR.FBD;1";

// DATA: INIT.BIN:0x8005CEDC size=0x1C
char disc_path_8005CEDC[] = "\\DATA\\EFFECT\\EFCT_SBC.FBD;1";

// DATA: INIT.BIN:0x8005CEF8 size=0x1B
char disc_path_8005CEF8[] = "\\DATA\\EFFECT\\EFCT_S1.FBD;1";

// DATA: INIT.BIN:0x8005CF14 size=0x19
char disc_path_8005CF14[] = "\\DATA\\CRSFBD\\VSAS5.FBD;1";

// DATA: INIT.BIN:0x8005CF30 size=0x1A
char disc_path_8005CF30[] = "\\DATA\\CRS\\VS\\VS_AS5.DAT;1";

// DATA: INIT.BIN:0x8005CF4C size=0x1A
char disc_path_8005CF4C[] = "\\DATA\\CRS\\VS\\VS_AS1.DAT;1";

// DATA: INIT.BIN:0x8005CF68 size=0x1A
char disc_path_8005CF68[] = "\\DATA\\CRS\\VS\\VS_AS4.DAT;1";

// DATA: INIT.BIN:0x8005CF84 size=0x1A
char disc_path_8005CF84[] = "\\DATA\\CRS\\VS\\VS_AS2.DAT;1";

// DATA: INIT.BIN:0x8005CFA0 size=0x1A
char disc_path_8005CFA0[] = "\\DATA\\CRS\\VS\\VS_CS2.DAT;1";

// DATA: INIT.BIN:0x8005CFBC size=0x1A
char disc_path_8005CFBC[] = "\\DATA\\CRS\\VS\\VS_SS2.DAT;1";

// DATA: INIT.BIN:0x8005CFD8 size=0x1A
char disc_path_8005CFD8[] = "\\DATA\\CRS\\VS\\VS_CS1.DAT;1";

// DATA: INIT.BIN:0x8005CFF4 size=0x1A
char disc_path_8005CFF4[] = "\\DATA\\CRS\\VS\\VS_KS1.DAT;1";

// DATA: INIT.BIN:0x8005D010 size=0x1A
char disc_path_8005D010[] = "\\DATA\\CRS\\VS\\VS_SS1.DAT;1";

// DATA: INIT.BIN:0x8005D02C size=0x1A
char disc_path_8005D02C[] = "\\DATA\\CRS\\VS\\VS_AS3.DAT;1";

// DATA: INIT.BIN:0x8005D048 size=0x1C
char disc_path_8005D048[] = "\\DATA\\CRSFBD\\OM\\SBC09.FBD;1";

// DATA: INIT.BIN:0x8005D064 size=0x1C
char disc_path_8005D064[] = "\\DATA\\CRSFBD\\OM\\SBC08.FBD;1";

// DATA: INIT.BIN:0x8005D080 size=0x1C
char disc_path_8005D080[] = "\\DATA\\CRSFBD\\OM\\SBC07.FBD;1";

// DATA: INIT.BIN:0x8005D09C size=0x1C
char disc_path_8005D09C[] = "\\DATA\\CRSFBD\\OM\\SBC06.FBD;1";

// DATA: INIT.BIN:0x8005D0B8 size=0x1C
char disc_path_8005D0B8[] = "\\DATA\\CRSFBD\\OM\\SBC04.FBD;1";

// DATA: INIT.BIN:0x8005D0D4 size=0x1C
char disc_path_8005D0D4[] = "\\DATA\\CRSFBD\\OM\\SBC03.FBD;1";

// DATA: INIT.BIN:0x8005D0F0 size=0x1C
char disc_path_8005D0F0[] = "\\DATA\\CRSFBD\\OM\\SBC01.FBD;1";

// DATA: INIT.BIN:0x8005D10C size=0x16
char disc_path_8005D10C[] = "\\DATA\\CRSFBD\\BS.FBD;1";

// DATA: INIT.BIN:0x8005D124 size=0x16
char disc_path_8005D124[] = "\\DATA\\CRSFBD\\HS.FBD;1";

// DATA: INIT.BIN:0x8005D13C size=0x16
char disc_path_8005D13C[] = "\\DATA\\CRSFBD\\TS.FBD;1";

// DATA: INIT.BIN:0x8005D154 size=0x1C
char disc_path_8005D154[] = "\\DATA\\CRSFBD\\OM\\SBC05.FBD;1";

// DATA: INIT.BIN:0x8005D170 size=0x1C
char disc_path_8005D170[] = "\\DATA\\CRSFBD\\OM\\SBC02.FBD;1";

// DATA: INIT.BIN:0x8005D18C size=0x1C
char disc_path_8005D18C[] = "\\DATA\\CRSFBD\\OM\\SBC00.FBD;1";

// DATA: INIT.BIN:0x8005D1A8 size=0x17
char disc_path_8005D1A8[] = "\\DATA\\CRSFBD\\AS5.FBD;1";

// DATA: INIT.BIN:0x8005D1C0 size=0x17
char disc_path_8005D1C0[] = "\\DATA\\CRSFBD\\AS1.FBD;1";

// DATA: INIT.BIN:0x8005D1D8 size=0x17
char disc_path_8005D1D8[] = "\\DATA\\CRSFBD\\AS4.FBD;1";

// DATA: INIT.BIN:0x8005D1F0 size=0x17
char disc_path_8005D1F0[] = "\\DATA\\CRSFBD\\AS2.FBD;1";

// DATA: INIT.BIN:0x8005D208 size=0x17
char disc_path_8005D208[] = "\\DATA\\CRSFBD\\CS2.FBD;1";

// DATA: INIT.BIN:0x8005D220 size=0x17
char disc_path_8005D220[] = "\\DATA\\CRSFBD\\SS2.FBD;1";

// DATA: INIT.BIN:0x8005D238 size=0x17
char disc_path_8005D238[] = "\\DATA\\CRSFBD\\CS1.FBD;1";

// DATA: INIT.BIN:0x8005D250 size=0x17
char disc_path_8005D250[] = "\\DATA\\CRSFBD\\KS1.FBD;1";

// DATA: INIT.BIN:0x8005D268 size=0x17
char disc_path_8005D268[] = "\\DATA\\CRSFBD\\SS1.FBD;1";

// DATA: INIT.BIN:0x8005D280 size=0x17
char disc_path_8005D280[] = "\\DATA\\CRSFBD\\AS3.FBD;1";

// DATA: INIT.BIN:0x8005D298 size=0x19
char disc_path_8005D298[] = "\\DATA\\CRS\\CRS_OS2N.DAT;1";

// DATA: INIT.BIN:0x8005D2B4 size=0x19
char disc_path_8005D2B4[] = "\\DATA\\CRS\\CRS_OS2S.DAT;1";

// DATA: INIT.BIN:0x8005D2D0 size=0x17
char disc_path_8005D2D0[] = "\\DATA\\CRS\\CRS_BS.DAT;1";

// DATA: INIT.BIN:0x8005D2E8 size=0x17
char disc_path_8005D2E8[] = "\\DATA\\CRS\\CRS_HS.DAT;1";

// DATA: INIT.BIN:0x8005D300 size=0x17
char disc_path_8005D300[] = "\\DATA\\CRS\\CRS_TS.DAT;1";

// DATA: INIT.BIN:0x8005D318 size=0x18
char disc_path_8005D318[] = "\\DATA\\CRS\\CRS_OS3.DAT;1";

// DATA: INIT.BIN:0x8005D330 size=0x18
char disc_path_8005D330[] = "\\DATA\\CRS\\CRS_OS1.DAT;1";

// DATA: INIT.BIN:0x8005D348 size=0x18
char disc_path_8005D348[] = "\\DATA\\CRS\\CRS_OS2.DAT;1";

// DATA: INIT.BIN:0x8005D360 size=0x18
char disc_path_8005D360[] = "\\DATA\\CRS\\CRS_AS5.DAT;1";

// DATA: INIT.BIN:0x8005D378 size=0x18
char disc_path_8005D378[] = "\\DATA\\CRS\\CRS_AS1.DAT;1";

// DATA: INIT.BIN:0x8005D390 size=0x18
char disc_path_8005D390[] = "\\DATA\\CRS\\CRS_AS4.DAT;1";

// DATA: INIT.BIN:0x8005D3A8 size=0x18
char disc_path_8005D3A8[] = "\\DATA\\CRS\\CRS_AS2.DAT;1";

// DATA: INIT.BIN:0x8005D3C0 size=0x18
char disc_path_8005D3C0[] = "\\DATA\\CRS\\CRS_CS2.DAT;1";

// DATA: INIT.BIN:0x8005D3D8 size=0x18
char disc_path_8005D3D8[] = "\\DATA\\CRS\\CRS_SS2.DAT;1";

// DATA: INIT.BIN:0x8005D3F0 size=0x18
char disc_path_8005D3F0[] = "\\DATA\\CRS\\CRS_CS1.DAT;1";

// DATA: INIT.BIN:0x8005D408 size=0x18
char disc_path_8005D408[] = "\\DATA\\CRS\\CRS_KS1.DAT;1";

// DATA: INIT.BIN:0x8005D420 size=0x18
char disc_path_8005D420[] = "\\DATA\\CRS\\CRS_SS1.DAT;1";

// DATA: INIT.BIN:0x8005D438 size=0x18
char disc_path_8005D438[] = "\\DATA\\CRS\\CRS_AS3.DAT;1";

// DATA: INIT.BIN:0x8005D450 size=0x17
char disc_path_8005D450[] = "\\DATA\\CHR\\TOD_VS.DAT;1";

// DATA: INIT.BIN:0x8005D468 size=0x17
char disc_path_8005D468[] = "\\DATA\\CHR\\TOD_SM.DAT;1";

// DATA: INIT.BIN:0x8005D480 size=0x19
char disc_path_8005D480[] = "\\DATA\\CHR\\TOD_MAN7.DAT;1";

// DATA: INIT.BIN:0x8005D49C size=0x19
char disc_path_8005D49C[] = "\\DATA\\CHR\\TOD_MAN6.DAT;1";

// DATA: INIT.BIN:0x8005D4B8 size=0x19
char disc_path_8005D4B8[] = "\\DATA\\CHR\\TOD_MAN5.DAT;1";

// DATA: INIT.BIN:0x8005D4D4 size=0x19
char disc_path_8005D4D4[] = "\\DATA\\CHR\\TOD_MAN4.DAT;1";

// DATA: INIT.BIN:0x8005D4F0 size=0x19
char disc_path_8005D4F0[] = "\\DATA\\CHR\\TOD_MAN3.DAT;1";

// DATA: INIT.BIN:0x8005D50C size=0x19
char disc_path_8005D50C[] = "\\DATA\\CHR\\TOD_MAN2.DAT;1";

// DATA: INIT.BIN:0x8005D528 size=0x19
char disc_path_8005D528[] = "\\DATA\\CHR\\TOD_MAN1.DAT;1";

// DATA: INIT.BIN:0x8005D544 size=0x19
char disc_path_8005D544[] = "\\DATA\\CHR\\TOD_MAN0.DAT;1";

// DATA: INIT.BIN:0x8005D560 size=0x16
char disc_path_8005D560[] = "\\DATA\\CHR\\BOARD.DAT;1";

// DATA: INIT.BIN:0x8005D578 size=0x21
char disc_path_8005D578[] = "\\DATA\\CHR\\FR\\FBD3\\FRFM2_S2.FBD;1";

// DATA: INIT.BIN:0x8005D59C size=0x21
char disc_path_8005D59C[] = "\\DATA\\CHR\\FR\\FBD3\\FRFM2_S1.FBD;1";

// DATA: INIT.BIN:0x8005D5C0 size=0x21
char disc_path_8005D5C0[] = "\\DATA\\CHR\\FR\\FBD3\\FRFM2_S0.FBD;1";

// DATA: INIT.BIN:0x8005D5E4 size=0x21
char disc_path_8005D5E4[] = "\\DATA\\CHR\\FR\\FBD3\\FRFM1_S2.FBD;1";

// DATA: INIT.BIN:0x8005D608 size=0x21
char disc_path_8005D608[] = "\\DATA\\CHR\\FR\\FBD3\\FRFM1_S1.FBD;1";

// DATA: INIT.BIN:0x8005D62C size=0x21
char disc_path_8005D62C[] = "\\DATA\\CHR\\FR\\FBD3\\FRFM1_S0.FBD;1";

// DATA: INIT.BIN:0x8005D650 size=0x1E
char disc_path_8005D650[] = "\\DATA\\CHR\\FR\\FBD3\\SNOW1.FBD;1";

// DATA: INIT.BIN:0x8005D670 size=0x1E
char disc_path_8005D670[] = "\\DATA\\CHR\\FR\\FBD3\\SNOW0.FBD;1";

// DATA: INIT.BIN:0x8005D690 size=0x1E
char disc_path_8005D690[] = "\\DATA\\CHR\\FR\\FBD3\\GRAY1.FBD;1";

// DATA: INIT.BIN:0x8005D6B0 size=0x1E
char disc_path_8005D6B0[] = "\\DATA\\CHR\\FR\\FBD3\\GRAY0.FBD;1";

// DATA: INIT.BIN:0x8005D6D0 size=0x1E
char disc_path_8005D6D0[] = "\\DATA\\CHR\\FR\\FBD3\\BOSS1.FBD;1";

// DATA: INIT.BIN:0x8005D6F0 size=0x1E
char disc_path_8005D6F0[] = "\\DATA\\CHR\\FR\\FBD3\\BOSS0.FBD;1";

// DATA: INIT.BIN:0x8005D710 size=0x21
char disc_path_8005D710[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM2_02.FBD;1";

// DATA: INIT.BIN:0x8005D734 size=0x21
char disc_path_8005D734[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM2_01.FBD;1";

// DATA: INIT.BIN:0x8005D758 size=0x21
char disc_path_8005D758[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM2_00.FBD;1";

// DATA: INIT.BIN:0x8005D77C size=0x21
char disc_path_8005D77C[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM2_12.FBD;1";

// DATA: INIT.BIN:0x8005D7A0 size=0x21
char disc_path_8005D7A0[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM2_11.FBD;1";

// DATA: INIT.BIN:0x8005D7C4 size=0x21
char disc_path_8005D7C4[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM2_10.FBD;1";

// DATA: INIT.BIN:0x8005D7E8 size=0x21
char disc_path_8005D7E8[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM2_22.FBD;1";

// DATA: INIT.BIN:0x8005D80C size=0x21
char disc_path_8005D80C[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM2_21.FBD;1";

// DATA: INIT.BIN:0x8005D830 size=0x21
char disc_path_8005D830[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM2_20.FBD;1";

// DATA: INIT.BIN:0x8005D854 size=0x21
char disc_path_8005D854[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM1_22.FBD;1";

// DATA: INIT.BIN:0x8005D878 size=0x21
char disc_path_8005D878[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM1_21.FBD;1";

// DATA: INIT.BIN:0x8005D89C size=0x21
char disc_path_8005D89C[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM1_20.FBD;1";

// DATA: INIT.BIN:0x8005D8C0 size=0x21
char disc_path_8005D8C0[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM1_12.FBD;1";

// DATA: INIT.BIN:0x8005D8E4 size=0x21
char disc_path_8005D8E4[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM1_11.FBD;1";

// DATA: INIT.BIN:0x8005D908 size=0x21
char disc_path_8005D908[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM1_10.FBD;1";

// DATA: INIT.BIN:0x8005D92C size=0x21
char disc_path_8005D92C[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM1_02.FBD;1";

// DATA: INIT.BIN:0x8005D950 size=0x21
char disc_path_8005D950[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM1_01.FBD;1";

// DATA: INIT.BIN:0x8005D974 size=0x21
char disc_path_8005D974[] = "\\DATA\\CHR\\FR\\FBD2\\FRFM1_00.FBD;1";

// DATA: INIT.BIN:0x8005D998 size=0x1F
char disc_path_8005D998[] = "\\DATA\\CHR\\FR\\FBD\\FRM2_22.FBD;1";

// DATA: INIT.BIN:0x8005D9B8 size=0x1F
char disc_path_8005D9B8[] = "\\DATA\\CHR\\FR\\FBD\\FRM2_21.FBD;1";

// DATA: INIT.BIN:0x8005D9D8 size=0x1F
char disc_path_8005D9D8[] = "\\DATA\\CHR\\FR\\FBD\\FRM2_20.FBD;1";

// DATA: INIT.BIN:0x8005D9F8 size=0x1F
char disc_path_8005D9F8[] = "\\DATA\\CHR\\FR\\FBD\\FRM2_12.FBD;1";

// DATA: INIT.BIN:0x8005DA18 size=0x1F
char disc_path_8005DA18[] = "\\DATA\\CHR\\FR\\FBD\\FRM2_11.FBD;1";

// DATA: INIT.BIN:0x8005DA38 size=0x1F
char disc_path_8005DA38[] = "\\DATA\\CHR\\FR\\FBD\\FRM2_10.FBD;1";

// DATA: INIT.BIN:0x8005DA58 size=0x1F
char disc_path_8005DA58[] = "\\DATA\\CHR\\FR\\FBD\\FRM2_02.FBD;1";

// DATA: INIT.BIN:0x8005DA78 size=0x1F
char disc_path_8005DA78[] = "\\DATA\\CHR\\FR\\FBD\\FRM2_01.FBD;1";

// DATA: INIT.BIN:0x8005DA98 size=0x1F
char disc_path_8005DA98[] = "\\DATA\\CHR\\FR\\FBD\\FRM2_00.FBD;1";

// DATA: INIT.BIN:0x8005DAB8 size=0x1F
char disc_path_8005DAB8[] = "\\DATA\\CHR\\FR\\FBD\\FRM1_22.FBD;1";

// DATA: INIT.BIN:0x8005DAD8 size=0x1F
char disc_path_8005DAD8[] = "\\DATA\\CHR\\FR\\FBD\\FRM1_20.FBD;1";

// DATA: INIT.BIN:0x8005DAF8 size=0x1F
char disc_path_8005DAF8[] = "\\DATA\\CHR\\FR\\FBD\\FRM1_21.FBD;1";

// DATA: INIT.BIN:0x8005DB18 size=0x1F
char disc_path_8005DB18[] = "\\DATA\\CHR\\FR\\FBD\\FRM1_02.FBD;1";

// DATA: INIT.BIN:0x8005DB38 size=0x1F
char disc_path_8005DB38[] = "\\DATA\\CHR\\FR\\FBD\\FRM1_00.FBD;1";

// DATA: INIT.BIN:0x8005DB58 size=0x1F
char disc_path_8005DB58[] = "\\DATA\\CHR\\FR\\FBD\\FRM1_01.FBD;1";

// DATA: INIT.BIN:0x8005DB78 size=0x1F
char disc_path_8005DB78[] = "\\DATA\\CHR\\FR\\FBD\\FRM1_12.FBD;1";

// DATA: INIT.BIN:0x8005DB98 size=0x1F
char disc_path_8005DB98[] = "\\DATA\\CHR\\FR\\FBD\\FRM1_10.FBD;1";

// DATA: INIT.BIN:0x8005DBB8 size=0x1F
char disc_path_8005DBB8[] = "\\DATA\\CHR\\FR\\FBD\\FRM1_11.FBD;1";

// DATA: INIT.BIN:0x8005DBD8 size=0x1D
char disc_path_8005DBD8[] = "\\DATA\\CHR\\VS\\2P\\VSBOSS.PMD;1";

// DATA: INIT.BIN:0x8005DBF8 size=0x1C
char disc_path_8005DBF8[] = "\\DATA\\CHR\\VS\\2P\\VSFM2.PMD;1";

// DATA: INIT.BIN:0x8005DC14 size=0x1C
char disc_path_8005DC14[] = "\\DATA\\CHR\\VS\\2P\\VSFM1.PMD;1";

// DATA: INIT.BIN:0x8005DC30 size=0x1B
char disc_path_8005DC30[] = "\\DATA\\CHR\\VS\\2P\\VSM2.PMD;1";

// DATA: INIT.BIN:0x8005DC4C size=0x1B
char disc_path_8005DC4C[] = "\\DATA\\CHR\\VS\\2P\\VSM1.PMD;1";

// DATA: INIT.BIN:0x8005DC68 size=0x1D
char disc_path_8005DC68[] = "\\DATA\\CHR\\VS\\1P\\VSBOSS.PMD;1";

// DATA: INIT.BIN:0x8005DC88 size=0x1C
char disc_path_8005DC88[] = "\\DATA\\CHR\\VS\\1P\\VSFM2.PMD;1";

// DATA: INIT.BIN:0x8005DCA4 size=0x1C
char disc_path_8005DCA4[] = "\\DATA\\CHR\\VS\\1P\\VSFM1.PMD;1";

// DATA: INIT.BIN:0x8005DCC0 size=0x1B
char disc_path_8005DCC0[] = "\\DATA\\CHR\\VS\\1P\\VSM2.PMD;1";

// DATA: INIT.BIN:0x8005DCDC size=0x1B
char disc_path_8005DCDC[] = "\\DATA\\CHR\\VS\\1P\\VSM1.PMD;1";

// DATA: INIT.BIN:0x8005DCF8 size=0x1B
char disc_path_8005DCF8[] = "\\DATA\\CHR\\FR\\2P\\SNOW.PMD;1";

// DATA: INIT.BIN:0x8005DD14 size=0x1B
char disc_path_8005DD14[] = "\\DATA\\CHR\\FR\\2P\\GRAY.PMD;1";

// DATA: INIT.BIN:0x8005DD30 size=0x1B
char disc_path_8005DD30[] = "\\DATA\\CHR\\FR\\2P\\BOSS.PMD;1";

// DATA: INIT.BIN:0x8005DD4C size=0x1C
char disc_path_8005DD4C[] = "\\DATA\\CHR\\FR\\2P\\FRFM2.PMD;1";

// DATA: INIT.BIN:0x8005DD68 size=0x1C
char disc_path_8005DD68[] = "\\DATA\\CHR\\FR\\2P\\FRFM1.PMD;1";

// DATA: INIT.BIN:0x8005DD84 size=0x1B
char disc_path_8005DD84[] = "\\DATA\\CHR\\FR\\2P\\FRM2.PMD;1";

// DATA: INIT.BIN:0x8005DDA0 size=0x1B
char disc_path_8005DDA0[] = "\\DATA\\CHR\\FR\\2P\\FRM1.PMD;1";

// DATA: INIT.BIN:0x8005DDBC size=0x1B
char disc_path_8005DDBC[] = "\\DATA\\CHR\\FR\\1P\\SNOW.PMD;1";

// DATA: INIT.BIN:0x8005DDD8 size=0x1B
char disc_path_8005DDD8[] = "\\DATA\\CHR\\FR\\1P\\GRAY.PMD;1";

// DATA: INIT.BIN:0x8005DDF4 size=0x1B
char disc_path_8005DDF4[] = "\\DATA\\CHR\\FR\\1P\\BOSS.PMD;1";

// DATA: INIT.BIN:0x8005DE10 size=0x1C
char disc_path_8005DE10[] = "\\DATA\\CHR\\FR\\1P\\FRFM2.PMD;1";

// DATA: INIT.BIN:0x8005DE2C size=0x1C
char disc_path_8005DE2C[] = "\\DATA\\CHR\\FR\\1P\\FRFM1.PMD;1";

// DATA: INIT.BIN:0x8005DE48 size=0x1B
char disc_path_8005DE48[] = "\\DATA\\CHR\\FR\\1P\\FRM2.PMD;1";

// DATA: INIT.BIN:0x8005DE64 size=0x1B
char disc_path_8005DE64[] = "\\DATA\\CHR\\FR\\1P\\FRM1.PMD;1";

// DATA: INIT.BIN:0x8005DE80 size=0x18
char disc_path_8005DE80[] = "\\DATA\\LOAD\\LOAD10.DAT;1";

// DATA: INIT.BIN:0x8005DE98 size=0x18
char disc_path_8005DE98[] = "\\DATA\\LOAD\\LOAD09.DAT;1";

// DATA: INIT.BIN:0x8005DEB0 size=0x18
char disc_path_8005DEB0[] = "\\DATA\\LOAD\\LOAD08.DAT;1";

// DATA: INIT.BIN:0x8005DEC8 size=0x18
char disc_path_8005DEC8[] = "\\DATA\\LOAD\\LOAD06.DAT;1";

// DATA: INIT.BIN:0x8005DEE0 size=0x18
char disc_path_8005DEE0[] = "\\DATA\\LOAD\\LOAD07.DAT;1";

// DATA: INIT.BIN:0x8005DEF8 size=0x18
char disc_path_8005DEF8[] = "\\DATA\\LOAD\\LOAD05.DAT;1";

// DATA: INIT.BIN:0x8005DF10 size=0x18
char disc_path_8005DF10[] = "\\DATA\\LOAD\\LOAD04.DAT;1";

// DATA: INIT.BIN:0x8005DF28 size=0x18
char disc_path_8005DF28[] = "\\DATA\\LOAD\\LOAD03.DAT;1";

// DATA: INIT.BIN:0x8005DF40 size=0x18
char disc_path_8005DF40[] = "\\DATA\\LOAD\\LOAD02.DAT;1";

// DATA: INIT.BIN:0x8005DF58 size=0x18
char disc_path_8005DF58[] = "\\DATA\\LOAD\\LOAD01.DAT;1";

// DATA: INIT.BIN:0x8005DF70 size=0x17
char disc_path_8005DF70[] = "\\DATA\\CHR\\ENEMY2.FBD;1";

// DATA: INIT.BIN:0x8005DF88 size=0x17
char disc_path_8005DF88[] = "\\DATA\\CHR\\ENEMY1.FBD;1";

// DATA: INIT.BIN:0x8005DFA0 size=0x18
char disc_path_8005DFA0[] = "\\DATA\\CHR\\PLAYER3.DAT;1";

// DATA: INIT.BIN:0x8005DFB8 size=0x18
char disc_path_8005DFB8[] = "\\DATA\\CHR\\PLAYER2.DAT;1";

// DATA: INIT.BIN:0x8005DFD0 size=0x18
char disc_path_8005DFD0[] = "\\DATA\\CHR\\PLAYER1.DAT;1";

// DATA: INIT.BIN:0x8005DFE8 size=0x18
char disc_path_8005DFE8[] = "\\DATA\\CHR\\PLAYER0.DAT;1";

// DATA: INIT.BIN:0x8005E000 size=0x1D
char disc_path_8005E000[] = "\\ENDING\\S_CHR\\ED_CHR43.DAT;1";

// DATA: INIT.BIN:0x8005E020 size=0x1D
char disc_path_8005E020[] = "\\ENDING\\S_CHR\\ED_CHR42.DAT;1";

// DATA: INIT.BIN:0x8005E040 size=0x1D
char disc_path_8005E040[] = "\\ENDING\\S_CHR\\ED_CHR41.DAT;1";

// DATA: INIT.BIN:0x8005E060 size=0x1D
char disc_path_8005E060[] = "\\ENDING\\S_CHR\\ED_CHR73.DAT;1";

// DATA: INIT.BIN:0x8005E080 size=0x1D
char disc_path_8005E080[] = "\\ENDING\\S_CHR\\ED_CHR72.DAT;1";

// DATA: INIT.BIN:0x8005E0A0 size=0x1D
char disc_path_8005E0A0[] = "\\ENDING\\S_CHR\\ED_CHR71.DAT;1";

// DATA: INIT.BIN:0x8005E0C0 size=0x1D
char disc_path_8005E0C0[] = "\\ENDING\\S_CHR\\ED_CHR63.DAT;1";

// DATA: INIT.BIN:0x8005E0E0 size=0x1D
char disc_path_8005E0E0[] = "\\ENDING\\S_CHR\\ED_CHR62.DAT;1";

// DATA: INIT.BIN:0x8005E100 size=0x1D
char disc_path_8005E100[] = "\\ENDING\\S_CHR\\ED_CHR61.DAT;1";

// DATA: INIT.BIN:0x8005E120 size=0x1D
char disc_path_8005E120[] = "\\ENDING\\S_CHR\\ED_CHR53.DAT;1";

// DATA: INIT.BIN:0x8005E140 size=0x1D
char disc_path_8005E140[] = "\\ENDING\\S_CHR\\ED_CHR52.DAT;1";

// DATA: INIT.BIN:0x8005E160 size=0x1D
char disc_path_8005E160[] = "\\ENDING\\S_CHR\\ED_CHR51.DAT;1";

// DATA: INIT.BIN:0x8005E180 size=0x1D
char disc_path_8005E180[] = "\\ENDING\\M_CHR\\ED_CHR33.DAT;1";

// DATA: INIT.BIN:0x8005E1A0 size=0x1D
char disc_path_8005E1A0[] = "\\ENDING\\M_CHR\\ED_CHR32.DAT;1";

// DATA: INIT.BIN:0x8005E1C0 size=0x1D
char disc_path_8005E1C0[] = "\\ENDING\\M_CHR\\ED_CHR31.DAT;1";

// DATA: INIT.BIN:0x8005E1E0 size=0x1C
char disc_path_8005E1E0[] = "\\ENDING\\M_CHR\\ED_CHR3.DAT;1";

// DATA: INIT.BIN:0x8005E1FC size=0x1D
char disc_path_8005E1FC[] = "\\ENDING\\M_CHR\\ED_CHR23.DAT;1";

// DATA: INIT.BIN:0x8005E21C size=0x1D
char disc_path_8005E21C[] = "\\ENDING\\M_CHR\\ED_CHR22.DAT;1";

// DATA: INIT.BIN:0x8005E23C size=0x1D
char disc_path_8005E23C[] = "\\ENDING\\M_CHR\\ED_CHR21.DAT;1";

// DATA: INIT.BIN:0x8005E25C size=0x1C
char disc_path_8005E25C[] = "\\ENDING\\M_CHR\\ED_CHR2.DAT;1";

// DATA: INIT.BIN:0x8005E278 size=0x1D
char disc_path_8005E278[] = "\\ENDING\\M_CHR\\ED_CHR13.DAT;1";

// DATA: INIT.BIN:0x8005E298 size=0x1D
char disc_path_8005E298[] = "\\ENDING\\M_CHR\\ED_CHR12.DAT;1";

// DATA: INIT.BIN:0x8005E2B8 size=0x1D
char disc_path_8005E2B8[] = "\\ENDING\\M_CHR\\ED_CHR11.DAT;1";

// DATA: INIT.BIN:0x8005E2D8 size=0x1C
char disc_path_8005E2D8[] = "\\ENDING\\M_CHR\\ED_CHR1.DAT;1";

// DATA: INIT.BIN:0x8005E2F4 size=0x1D
char disc_path_8005E2F4[] = "\\ENDING\\M_CHR\\ED_CHR03.DAT;1";

// DATA: INIT.BIN:0x8005E314 size=0x1D
char disc_path_8005E314[] = "\\ENDING\\M_CHR\\ED_CHR02.DAT;1";

// DATA: INIT.BIN:0x8005E334 size=0x1D
char disc_path_8005E334[] = "\\ENDING\\M_CHR\\ED_CHR01.DAT;1";

// DATA: INIT.BIN:0x8005E354 size=0x1C
char disc_path_8005E354[] = "\\ENDING\\M_CHR\\ED_CHR0.DAT;1";

// DATA: INIT.BIN:0x8005E370 size=0x15
char disc_path_8005E370[] = "\\ENDING\\ENDING.DAT;1";

// DATA: INIT.BIN:0x8005E388 size=0x15
char disc_path_8005E388[] = "\\ENDING\\ENDING.FBD;1";

// DATA: INIT.BIN:0x8005E3A0 size=0x13
char disc_path_8005E3A0[] = "\\TITLE\\CS_S9.DAT;1";

// DATA: INIT.BIN:0x8005E3B4 size=0x13
char disc_path_8005E3B4[] = "\\TITLE\\CS_S8.DAT;1";

// DATA: INIT.BIN:0x8005E3C8 size=0x13
char disc_path_8005E3C8[] = "\\TITLE\\CS_S7.DAT;1";

// DATA: INIT.BIN:0x8005E3DC size=0x13
char disc_path_8005E3DC[] = "\\TITLE\\CS_S6.DAT;1";

// DATA: INIT.BIN:0x8005E3F0 size=0x13
char disc_path_8005E3F0[] = "\\TITLE\\CS_S5.DAT;1";

// DATA: INIT.BIN:0x8005E404 size=0x13
char disc_path_8005E404[] = "\\TITLE\\CS_S4.DAT;1";

// DATA: INIT.BIN:0x8005E418 size=0x13
char disc_path_8005E418[] = "\\TITLE\\CS_S3.DAT;1";

// DATA: INIT.BIN:0x8005E42C size=0x13
char disc_path_8005E42C[] = "\\TITLE\\CS_S2.DAT;1";

// DATA: INIT.BIN:0x8005E440 size=0x13
char disc_path_8005E440[] = "\\TITLE\\CS_S1.DAT;1";

// DATA: INIT.BIN:0x8005E454 size=0x13
char disc_path_8005E454[] = "\\TITLE\\CS_S0.DAT;1";

// DATA: INIT.BIN:0x8005E468 size=0x13
char disc_path_8005E468[] = "\\TITLE\\CS_BP.DAT;1";

// DATA: INIT.BIN:0x8005E47C size=0x13
char disc_path_8005E47C[] = "\\TITLE\\CS_HP.DAT;1";

// DATA: INIT.BIN:0x8005E490 size=0x13
char disc_path_8005E490[] = "\\TITLE\\CS_OM.DAT;1";

// DATA: INIT.BIN:0x8005E4A4 size=0x10
char disc_path_8005E4A4[] = "\\TITLE\\CS.DAT;1";

// DATA: INIT.BIN:0x8005E4B4 size=0x12
char disc_path_8005E4B4[] = "\\TITLE\\CHR2.DAT;1";

// DATA: INIT.BIN:0x8005E4C8 size=0x11
char disc_path_8005E4C8[] = "\\TITLE\\CHR.DAT;1";

// DATA: INIT.BIN:0x8005E4DC size=0x16
char disc_path_8005E4DC[] = "\\TITLE\\MAIN_SEL.FBD;1";

// DATA: INIT.BIN:0x8005E4F4 size=0x12
char disc_path_8005E4F4[] = "\\TITLE\\MODE.DAT;1";

// DATA: INIT.BIN:0x8005E508 size=0x16
char disc_path_8005E508[] = "\\TITLE\\MODE_SEL.FBD;1";

// DATA: INIT.BIN:0x8005E520 size=0x13
char disc_path_8005E520[] = "\\EDIT\\DESIGN.FBD;1";

// DATA: INIT.BIN:0x8005E534 size=0x11
char disc_path_8005E534[] = "\\EDIT\\EDIT.FBD;1";

// DATA: INIT.BIN:0x8005E548 size=0x11
char disc_path_8005E548[] = "\\ETC\\SPBRD.TMD;1";

// DATA: INIT.BIN:0x8005E55C size=0x12
char disc_path_8005E55C[] = "\\ETC\\NENTRY.NEP;1";

// DATA: INIT.BIN:0x8005E570 size=0x17
char disc_path_8005E570[] = "\\SOUND\\ETC\\SEEDIT.VB;1";

// DATA: INIT.BIN:0x8005E588 size=0x14
char disc_path_8005E588[] = "\\SOUND\\CS\\SETM.VB;1";

// DATA: INIT.BIN:0x8005E59C size=0x14
char disc_path_8005E59C[] = "\\SOUND\\CS\\SEHP.VB;1";

// DATA: INIT.BIN:0x8005E5B0 size=0x15
char disc_path_8005E5B0[] = "\\SOUND\\CS\\SEBS1.VB;1";

// DATA: INIT.BIN:0x8005E5C8 size=0x14
char disc_path_8005E5C8[] = "\\SOUND\\CS\\SEOM.VB;1";

// DATA: INIT.BIN:0x8005E5DC size=0x15
char disc_path_8005E5DC[] = "\\SOUND\\CS\\SEAS5.VB;1";

// DATA: INIT.BIN:0x8005E5F4 size=0x15
char disc_path_8005E5F4[] = "\\SOUND\\CS\\SEAS1.VB;1";

// DATA: INIT.BIN:0x8005E60C size=0x15
char disc_path_8005E60C[] = "\\SOUND\\CS\\SEAS4.VB;1";

// DATA: INIT.BIN:0x8005E624 size=0x15
char disc_path_8005E624[] = "\\SOUND\\CS\\SEAS2.VB;1";

// DATA: INIT.BIN:0x8005E63C size=0x15
char disc_path_8005E63C[] = "\\SOUND\\CS\\SECS2.VB;1";

// DATA: INIT.BIN:0x8005E654 size=0x15
char disc_path_8005E654[] = "\\SOUND\\CS\\SESS2.VB;1";

// DATA: INIT.BIN:0x8005E66C size=0x15
char disc_path_8005E66C[] = "\\SOUND\\CS\\SECS1.VB;1";

// DATA: INIT.BIN:0x8005E684 size=0x15
char disc_path_8005E684[] = "\\SOUND\\CS\\SEKS1.VB;1";

// DATA: INIT.BIN:0x8005E69C size=0x15
char disc_path_8005E69C[] = "\\SOUND\\CS\\SESS1.VB;1";

// DATA: INIT.BIN:0x8005E6B4 size=0x15
char disc_path_8005E6B4[] = "\\SOUND\\CS\\SEAS3.VB;1";

// DATA: INIT.BIN:0x8005E6CC size=0x13
char disc_path_8005E6CC[] = "\\SOUND\\CS\\HP6.VB;1";

// DATA: INIT.BIN:0x8005E6E0 size=0x13
char disc_path_8005E6E0[] = "\\SOUND\\CS\\HP5.VB;1";

// DATA: INIT.BIN:0x8005E6F4 size=0x13
char disc_path_8005E6F4[] = "\\SOUND\\CS\\HP4.VB;1";

// DATA: INIT.BIN:0x8005E708 size=0x13
char disc_path_8005E708[] = "\\SOUND\\CS\\HP3.VB;1";

// DATA: INIT.BIN:0x8005E71C size=0x13
char disc_path_8005E71C[] = "\\SOUND\\CS\\HP2.VB;1";

// DATA: INIT.BIN:0x8005E730 size=0x13
char disc_path_8005E730[] = "\\SOUND\\CS\\HP1.VB;1";

// DATA: INIT.BIN:0x8005E744 size=0x13
char disc_path_8005E744[] = "\\SOUND\\CS\\HP0.VB;1";

// DATA: INIT.BIN:0x8005E758 size=0x12
char disc_path_8005E758[] = "\\SOUND\\CS\\TM.VB;1";

// DATA: INIT.BIN:0x8005E76C size=0x19
char disc_path_8005E76C[] = "\\SOUND\\SBC\\VOENDING.VB;1";

// DATA: INIT.BIN:0x8005E788 size=0x19
char disc_path_8005E788[] = "\\SOUND\\SBC\\SEENDING.VB;1";

// DATA: INIT.BIN:0x8005E7A4 size=0x18
char disc_path_8005E7A4[] = "\\SOUND\\SBC\\SBCRANK.VB;1";

// DATA: INIT.BIN:0x8005E7BC size=0x19
char disc_path_8005E7BC[] = "\\SOUND\\SBC\\SESBCRNK.VB;1";

// DATA: INIT.BIN:0x8005E7D8 size=0x18
char disc_path_8005E7D8[] = "\\SOUND\\SBC\\SBC2ND3.VB;1";

// DATA: INIT.BIN:0x8005E7F0 size=0x18
char disc_path_8005E7F0[] = "\\SOUND\\SBC\\SBC2ND2.VB;1";

// DATA: INIT.BIN:0x8005E808 size=0x18
char disc_path_8005E808[] = "\\SOUND\\SBC\\SBC2ND1.VB;1";

// DATA: INIT.BIN:0x8005E820 size=0x18
char disc_path_8005E820[] = "\\SOUND\\SBC\\SBC2ND0.VB;1";

// DATA: INIT.BIN:0x8005E838 size=0x18
char disc_path_8005E838[] = "\\SOUND\\SBC\\SBC1ST6.VB;1";

// DATA: INIT.BIN:0x8005E850 size=0x18
char disc_path_8005E850[] = "\\SOUND\\SBC\\SBC1ST5.VB;1";

// DATA: INIT.BIN:0x8005E868 size=0x18
char disc_path_8005E868[] = "\\SOUND\\SBC\\SBC1ST4.VB;1";

// DATA: INIT.BIN:0x8005E880 size=0x18
char disc_path_8005E880[] = "\\SOUND\\SBC\\SBC1ST3.VB;1";

// DATA: INIT.BIN:0x8005E898 size=0x18
char disc_path_8005E898[] = "\\SOUND\\SBC\\SBC1ST2.VB;1";

// DATA: INIT.BIN:0x8005E8B0 size=0x18
char disc_path_8005E8B0[] = "\\SOUND\\SBC\\SBC1ST1.VB;1";

// DATA: INIT.BIN:0x8005E8C8 size=0x18
char disc_path_8005E8C8[] = "\\SOUND\\SBC\\SBC1ST0.VB;1";

// DATA: INIT.BIN:0x8005E8E0 size=0x17
char disc_path_8005E8E0[] = "\\SOUND\\SBC\\SBC1SE.VB;1";

// DATA: INIT.BIN:0x8005E8F8 size=0x16
char disc_path_8005E8F8[] = "\\SOUND\\FR\\FRNET6.VB;1";

// DATA: INIT.BIN:0x8005E910 size=0x16
char disc_path_8005E910[] = "\\SOUND\\FR\\FRNET5.VB;1";

// DATA: INIT.BIN:0x8005E928 size=0x16
char disc_path_8005E928[] = "\\SOUND\\FR\\FRNET4.VB;1";

// DATA: INIT.BIN:0x8005E940 size=0x16
char disc_path_8005E940[] = "\\SOUND\\FR\\FRNET3.VB;1";

// DATA: INIT.BIN:0x8005E958 size=0x16
char disc_path_8005E958[] = "\\SOUND\\FR\\FRNET2.VB;1";

// DATA: INIT.BIN:0x8005E970 size=0x16
char disc_path_8005E970[] = "\\SOUND\\FR\\FRNET1.VB;1";

// DATA: INIT.BIN:0x8005E988 size=0x16
char disc_path_8005E988[] = "\\SOUND\\FR\\FRNET0.VB;1";

// DATA: INIT.BIN:0x8005E9A0 size=0x14
char disc_path_8005E9A0[] = "\\SOUND\\FR\\FR2P.VB;1";

// DATA: INIT.BIN:0x8005E9B4 size=0x16
char disc_path_8005E9B4[] = "\\SOUND\\FR\\FR1P6B.VB;1";

// DATA: INIT.BIN:0x8005E9CC size=0x16
char disc_path_8005E9CC[] = "\\SOUND\\FR\\FR1P6A.VB;1";

// DATA: INIT.BIN:0x8005E9E4 size=0x16
char disc_path_8005E9E4[] = "\\SOUND\\FR\\FR1P5B.VB;1";

// DATA: INIT.BIN:0x8005E9FC size=0x16
char disc_path_8005E9FC[] = "\\SOUND\\FR\\FR1P5A.VB;1";

// DATA: INIT.BIN:0x8005EA14 size=0x16
char disc_path_8005EA14[] = "\\SOUND\\FR\\FR1P4B.VB;1";

// DATA: INIT.BIN:0x8005EA2C size=0x16
char disc_path_8005EA2C[] = "\\SOUND\\FR\\FR1P4A.VB;1";

// DATA: INIT.BIN:0x8005EA44 size=0x16
char disc_path_8005EA44[] = "\\SOUND\\FR\\FR1P3B.VB;1";

// DATA: INIT.BIN:0x8005EA5C size=0x16
char disc_path_8005EA5C[] = "\\SOUND\\FR\\FR1P3A.VB;1";

// DATA: INIT.BIN:0x8005EA74 size=0x16
char disc_path_8005EA74[] = "\\SOUND\\FR\\FR1P2B.VB;1";

// DATA: INIT.BIN:0x8005EA8C size=0x16
char disc_path_8005EA8C[] = "\\SOUND\\FR\\FR1P2A.VB;1";

// DATA: INIT.BIN:0x8005EAA4 size=0x16
char disc_path_8005EAA4[] = "\\SOUND\\FR\\FR1P1B.VB;1";

// DATA: INIT.BIN:0x8005EABC size=0x16
char disc_path_8005EABC[] = "\\SOUND\\FR\\FR1P1A.VB;1";

// DATA: INIT.BIN:0x8005EAD4 size=0x16
char disc_path_8005EAD4[] = "\\SOUND\\FR\\FR1P0B.VB;1";

// DATA: INIT.BIN:0x8005EAEC size=0x16
char disc_path_8005EAEC[] = "\\SOUND\\FR\\FR1P0A.VB;1";

// DATA: INIT.BIN:0x8005EB04 size=0x18
char disc_path_8005EB04[] = "\\SOUND\\ETC\\SBC_SEL.VB;1";

// DATA: INIT.BIN:0x8005EB1C size=0x17
char disc_path_8005EB1C[] = "\\SOUND\\ETC\\SEL_VO.VB;1";

// DATA: INIT.BIN:0x8005EB34 size=0x17
char disc_path_8005EB34[] = "\\SOUND\\ETC\\SEL_SE.VB;1";

// DATA: INIT.BIN:0x8005EB4C size=0x15
char disc_path_8005EB4C[] = "\\SOUND\\ETC\\BGM0.VB;1";

// DATA: INIT.BIN:0x8005EB64 size=0x14
char disc_path_8005EB64[] = "\\SOUND\\ETC\\UEP.VB;1";

// DATA: INIT.BIN:0x8005EB78 size=0x12
char disc_path_8005EB78[] = "\\ETC\\CB2T2A.FBD;1";

// DATA: INIT.BIN:0x8005EB8C size=0x12
char disc_path_8005EB8C[] = "\\ETC\\CB2T1A.FBD;1";

// DATA: INIT.BIN:0x8005EBA0 size=0x13
char disc_path_8005EBA0[] = "\\ETC\\UEPLOGO.DAT;1";

// DATA: INIT.BIN:0x8005EBB4 size=0x14
char disc_path_8005EBB4[] = "\\MOVIE\\STAFFA.STR;1";

// DATA: INIT.BIN:0x8005EBC8 size=0x15
char disc_path_8005EBC8[] = "\\MOVIE\\SBCMOVA.STR;1";

// DATA: INIT.BIN:0x8005EBE0 size=0x16
char disc_path_8005EBE0[] = "\\MOVIE\\OPMOVIEA.STR;1";

// DATA: INIT.BIN:0x8005EBF8 size=0xE
char disc_path_8005EBF8[] = "\\ENDING.BIN;1";

// DATA: INIT.BIN:0x8005EC08 size=0xA
char disc_path_8005EC08[] = "\\BP.BIN;1";

// DATA: INIT.BIN:0x8005EC14 size=0xA
char disc_path_8005EC14[] = "\\HP.BIN;1";

// DATA: INIT.BIN:0x8005EC20 size=0xA
char disc_path_8005EC20[] = "\\TM.BIN;1";

// DATA: INIT.BIN:0x8005EC2C size=0xB
char disc_path_8005EC2C[] = "\\OMT.BIN;1";

// DATA: INIT.BIN:0x8005EC38 size=0xC
char disc_path_8005EC38[] = "\\COMB.BIN;1";

// DATA: INIT.BIN:0x8005EC44 size=0xC
char disc_path_8005EC44[] = "\\FREE.BIN;1";

// DATA: INIT.BIN:0x8005EC50 size=0xC
char disc_path_8005EC50[] = "\\SBC2.BIN;1";

// DATA: INIT.BIN:0x8005EC5C size=0xC
char disc_path_8005EC5C[] = "\\SBC1.BIN;1";

// DATA: INIT.BIN:0x8005EC68 size=0xA
char disc_path_8005EC68[] = "\\VS.BIN;1";

// DATA: INIT.BIN:0x8005EC74 size=0xE
char disc_path_8005EC74[] = "\\BDEDIT.BIN;1";

// DATA: INIT.BIN:0x8005EC84 size=0x10
char disc_path_8005EC84[] = "\\MAIN_SEL.BIN;1";

// DATA: INIT.BIN:0x8005EC94 size=0x10
char disc_path_8005EC94[] = "\\MODE_SEL.BIN;1";

// DATA: INIT.BIN:0x8005ECA4 size=0xC
char disc_path_8005ECA4[] = "\\INIT.BIN;1";

// DATA: INIT.BIN:0x8005ECB0 size=0x78
unsigned int D_8005ECB0[10][3] = {
    { 33000, 17000, 55000 },
    { 22000, 30000, 56000 },
    { 39000, 35000, 27000 },
    { 31000, 52000, 36000 },
    { 17000, 34000, 14000 },
    { 37000, 43000, 58000 },
    { 39000, 53000, 33000 },
    { 34000, 24000, 48000 },
    { 38000, 63000, 17000 },
    { 20000, 30000, 10000 }
};

// DATA: INIT.BIN:0x8005ED28 size=0x168
InitScore D_8005ED28[10][3] = {
    {
        { 105000, { { 85, 77, 69, 64 } }, 0, 8, 0 },
        { 110000, { { 85, 77, 69, 64 } }, 1, 9, 0 },
        { 115000, { { 85, 77, 69, 64 } }, 2, 10, 0 }
    },
    {
        { 108000, { { 76, 85, 77, 60 } }, 0, 8, 0 },
        { 113000, { { 76, 85, 77, 60 } }, 1, 9, 0 },
        { 118000, { { 76, 85, 77, 60 } }, 2, 10, 0 }
    },
    {
        { 103000, { { 83, 85, 78, 65 } }, 0, 8, 0 },
        { 108000, { { 77, 79, 75, 79 } }, 1, 9, 0 },
        { 113000, { { 89, 79, 75, 79 } }, 2, 10, 0 }
    },
    {
        { 119000, { { 83, 65, 68, 65 } }, 0, 8, 0 },
        { 124000, { { 77, 73, 72, 79 } }, 1, 9, 0 },
        { 129000, { { 65, 89, 65, 64 } }, 2, 10, 0 }
    },
    {
        { 65000, { { 75, 73, 68, 58 } }, 0, 8, 0 },
        { 70000, { { 49, 50, 48, 59 } }, 1, 9, 0 },
        { 75000, { { 75, 73, 68, 58 } }, 2, 10, 0 }
    },
    {
        { 138000, { { 73, 75, 77, 61 } }, 0, 8, 0 },
        { 143000, { { 84, 65, 75, 69 } }, 1, 9, 0 },
        { 148000, { { 77, 79, 84, 79 } }, 2, 10, 0 }
    },
    {
        { 125000, { { 84, 65, 82, 62 } }, 0, 8, 0 },
        { 130000, { { 84, 65, 82, 62 } }, 1, 9, 0 },
        { 135000, { { 84, 65, 82, 62 } }, 2, 10, 0 }
    },
    {
        { 106000, { { 51, 48, 51, 64 } }, 0, 8, 0 },
        { 111000, { { 51, 48, 51, 64 } }, 1, 9, 0 },
        { 116000, { { 51, 48, 51, 64 } }, 2, 10, 0 }
    },
    {
        { 118000, { { 89, 65, 83, 60 } }, 0, 8, 0 },
        { 123000, { { 89, 65, 83, 60 } }, 1, 9, 0 },
        { 128000, { { 89, 65, 83, 60 } }, 2, 10, 0 }
    },
    {
        { 58000, { { 68, 65, 90, 64 } }, 0, 8, 0 },
        { 63000, { { 68, 65, 90, 64 } }, 1, 9, 0 },
        { 68000, { { 68, 65, 90, 64 } }, 2, 10, 0 }
    }
};

// DATA: INIT.BIN:0x8005EE90 size=0x168
InitScore D_8005EE90[10][3] = {
    {
        { 2500, { { 85, 77, 69, 64 } }, 3, 0, 0 },
        { 2000, { { 85, 77, 69, 64 } }, 0, 1, 0 },
        { 1500, { { 85, 77, 69, 64 } }, 1, 2, 0 }
    },
    {
        { 2500, { { 76, 85, 77, 60 } }, 3, 0, 0 },
        { 2000, { { 76, 85, 77, 60 } }, 0, 1, 0 },
        { 1500, { { 76, 85, 77, 60 } }, 1, 2, 0 }
    },
    {
        { 2500, { { 78, 79, 82, 73 } }, 3, 0, 0 },
        { 2000, { { 89, 85, 75, 73 } }, 0, 1, 0 },
        { 1500, { { 72, 73, 84, 79 } }, 1, 2, 0 }
    },
    {
        { 2500, { { 75, 85, 82, 73 } }, 3, 0, 0 },
        { 2000, { { 85, 71, 65, 64 } }, 0, 1, 0 },
        { 1500, { { 75, 69, 78, 64 } }, 1, 2, 0 }
    },
    {
        { 2500, { { 75, 73, 68, 58 } }, 3, 0, 0 },
        { 2000, { { 49, 50, 48, 59 } }, 0, 1, 0 },
        { 1500, { { 75, 73, 68, 58 } }, 1, 2, 0 }
    },
    {
        { 2500, { { 84, 69, 78, 58 } }, 3, 0, 0 },
        { 2000, { { 65, 79, 73, 60 } }, 0, 1, 0 },
        { 1500, { { 68, 79, 83, 69 } }, 1, 2, 0 }
    },
    {
        { 2500, { { 84, 65, 82, 62 } }, 3, 0, 0 },
        { 2000, { { 84, 65, 82, 62 } }, 0, 1, 0 },
        { 1500, { { 84, 65, 82, 62 } }, 1, 2, 0 }
    },
    {
        { 2500, { { 51, 48, 51, 64 } }, 3, 0, 0 },
        { 2000, { { 51, 48, 51, 64 } }, 0, 1, 0 },
        { 1500, { { 51, 48, 51, 64 } }, 1, 2, 0 }
    },
    {
        { 2500, { { 89, 65, 83, 60 } }, 3, 0, 0 },
        { 2000, { { 89, 65, 83, 60 } }, 0, 1, 0 },
        { 1500, { { 89, 65, 83, 60 } }, 1, 2, 0 }
    },
    {
        { 2500, { { 68, 65, 90, 64 } }, 3, 0, 0 },
        { 2000, { { 68, 65, 90, 64 } }, 0, 1, 0 },
        { 1500, { { 68, 65, 90, 64 } }, 1, 2, 0 }
    }
};

// DATA: INIT.BIN:0x8005EFF8 size=0x168
InitScore D_8005EFF8[10][3] = {
    {
        { 5000, { { 85, 77, 69, 64 } }, 1, 4, 0 },
        { 4000, { { 85, 77, 69, 64 } }, 2, 5, 0 },
        { 3000, { { 85, 77, 69, 64 } }, 3, 6, 0 }
    },
    {
        { 5000, { { 76, 85, 77, 60 } }, 1, 4, 0 },
        { 4000, { { 76, 85, 77, 60 } }, 2, 5, 0 },
        { 3000, { { 76, 85, 77, 60 } }, 3, 6, 0 }
    },
    {
        { 5000, { { 75, 73, 89, 79 } }, 1, 4, 0 },
        { 4000, { { 83, 65, 84, 65 } }, 2, 5, 0 },
        { 3000, { { 94, 95, 62, 64 } }, 3, 6, 0 }
    },
    {
        { 5000, { { 83, 85, 69, 64 } }, 1, 4, 0 },
        { 4000, { { 78, 65, 75, 65 } }, 2, 5, 0 },
        { 3000, { { 89, 85, 85, 64 } }, 3, 6, 0 }
    },
    {
        { 5000, { { 75, 73, 68, 58 } }, 1, 4, 0 },
        { 4000, { { 49, 50, 48, 59 } }, 2, 5, 0 },
        { 3000, { { 75, 73, 68, 58 } }, 3, 6, 0 }
    },
    {
        { 5000, { { 67, 72, 85, 80 } }, 1, 4, 0 },
        { 4000, { { 70, 65, 74, 77 } }, 2, 5, 0 },
        { 3000, { { 75, 65, 90, 85 } }, 3, 6, 0 }
    },
    {
        { 5000, { { 84, 65, 82, 62 } }, 1, 4, 0 },
        { 4000, { { 84, 65, 82, 62 } }, 2, 5, 0 },
        { 3000, { { 84, 65, 82, 62 } }, 3, 6, 0 }
    },
    {
        { 5000, { { 51, 48, 51, 64 } }, 1, 4, 0 },
        { 4000, { { 51, 48, 51, 64 } }, 2, 5, 0 },
        { 3000, { { 51, 48, 51, 64 } }, 3, 6, 0 }
    },
    {
        { 5000, { { 89, 65, 83, 60 } }, 1, 4, 0 },
        { 4000, { { 89, 65, 83, 60 } }, 2, 5, 0 },
        { 3000, { { 89, 65, 83, 60 } }, 3, 6, 0 }
    },
    {
        { 5000, { { 68, 65, 90, 64 } }, 1, 4, 0 },
        { 4000, { { 68, 65, 90, 64 } }, 2, 5, 0 },
        { 3000, { { 68, 65, 90, 64 } }, 3, 6, 0 }
    }
};

// DATA: INIT.BIN:0x8005F160 size=0x28
unsigned int D_8005F160[10] = {
600, 600, 600, 600, 600, 600, 600, 600, 600, 600
};

// DATA: INIT.BIN:0x8005F188 size=0x28
char *D_8005F188[10] = {
D_8005CB88, D_8005CB88, D_8005CB88, D_8005CB88, D_8005CB88, D_8005CB88, D_8005CB88, D_8005CB88, D_8005CB88, D_8005CB88
};

// DATA: INIT.BIN:0x8005F1B0 size=0x6C
InitScore D_8005F1B0[3][3] = {
    {
        { 600, { { 70, 85, 90, 89 } }, 1, 4, 0 },
        { 400, { { 79, 83, 77, 73 } }, 2, 5, 0 },
        { 300, { { 73, 83, 73, 94 } }, 3, 6, 0 }
    },
    {
        { 800, { { 83, 73, 66, 65 } }, 1, 4, 0 },
        { 700, { { 68, 79, 73, 95 } }, 2, 5, 0 },
        { 600, { { 83, 73, 77, 65 } }, 3, 6, 0 }
    },
    {
        { 850, { { 78, 85, 78, 79 } }, 1, 4, 0 },
        { 700, { { 70, 85, 75, 65 } }, 2, 5, 0 },
        { 600, { { 83, 73, 77, 65 } }, 3, 6, 0 }
    }
};

// DATA: INIT.BIN:0x8005F21C size=0xC
char *D_8005F21C[3] = {
D_8005CB94, D_8005CB94, D_8005CB94
};

// DATA: INIT.BIN:0x8005F228 size=0x24
InitScore D_8005F228[3] = {
    { 300, { { 65, 84, 83, 58 } }, 1, 0, 0 },
    { 250, { { 65, 84, 83, 58 } }, 2, 1, 0 },
    { 200, { { 65, 84, 83, 58 } }, 3, 2, 0 }
};

// DATA: INIT.BIN:0x8005F24C size=0x4
char *D_8005F24C = D_8005CBA8;

// DATA: INIT.BIN:0x8005F250 size=0x30
InitEntryView D_8005F250[3] = {
    { { { 84, 65, 77, 58 } }, 4, 64, 0, 0, 900000 },
    { { { 84, 65, 77, 92 } }, 6, 43, 0, 0, 600000 },
    { { { 84, 65, 77, 91 } }, 8, 25, 0, 0, 300000 }
};

// DATA: INIT.BIN:0x8005F280 size=0x510
char *gInitDiscFilenames[324] = {
    disc_path_8005ECA4, disc_path_8005EC94, disc_path_8005EC84, disc_path_8005EC74,
    disc_path_8005EC68, disc_path_8005EC5C, disc_path_8005EC50, disc_path_8005EC44,
    disc_path_8005EC38, disc_path_8005EC2C, disc_path_8005EC20, disc_path_8005EC14,
    disc_path_8005EC08, disc_path_8005EBF8, disc_path_8005EBE0, disc_path_8005EBE0,
    disc_path_8005EBC8, disc_path_8005EBB4, disc_path_8005EBA0, disc_path_8005EB8C,
    disc_path_8005EB78, disc_path_8005EB64, disc_path_8005EB4C, disc_path_8005EB34,
    disc_path_8005EB1C, disc_path_8005EB04, disc_path_8005EAEC, disc_path_8005EAD4,
    disc_path_8005EABC, disc_path_8005EAA4, disc_path_8005EA8C, disc_path_8005EA74,
    disc_path_8005EA5C, disc_path_8005EA44, disc_path_8005EA2C, disc_path_8005EA14,
    disc_path_8005E9FC, disc_path_8005E9E4, disc_path_8005E9CC, disc_path_8005E9B4,
    disc_path_8005E9A0, disc_path_8005E988, disc_path_8005E970, disc_path_8005E958,
    disc_path_8005E940, disc_path_8005E928, disc_path_8005E910, disc_path_8005E8F8,
    disc_path_8005E8E0, disc_path_8005E8C8, disc_path_8005E8B0, disc_path_8005E898,
    disc_path_8005E880, disc_path_8005E868, disc_path_8005E850, disc_path_8005E838,
    disc_path_8005E820, disc_path_8005E808, disc_path_8005E7F0, disc_path_8005E7D8,
    disc_path_8005E7BC, disc_path_8005E7A4, disc_path_8005E788, disc_path_8005E76C,
    disc_path_8005E758, disc_path_8005E744, disc_path_8005E730, disc_path_8005E71C,
    disc_path_8005E708, disc_path_8005E6F4, disc_path_8005E6E0, disc_path_8005E6CC,
    disc_path_8005E6B4, disc_path_8005E69C, disc_path_8005E684, disc_path_8005E66C,
    disc_path_8005E654, disc_path_8005E63C, disc_path_8005E624, disc_path_8005E60C,
    disc_path_8005E5F4, disc_path_8005E5DC, disc_path_8005E5C8, disc_path_8005E5B0,
    disc_path_8005E59C, disc_path_8005E588, disc_path_8005E570, disc_path_8005E55C,
    disc_path_8005E548, disc_path_8005E534, disc_path_8005E520, disc_path_8005E508,
    disc_path_8005E4F4, disc_path_8005E4DC, disc_path_8005E4C8, disc_path_8005E4B4,
    disc_path_8005E4A4, disc_path_8005E490, disc_path_8005E47C, disc_path_8005E468,
    disc_path_8005E454, disc_path_8005E440, disc_path_8005E42C, disc_path_8005E418,
    disc_path_8005E404, disc_path_8005E3F0, disc_path_8005E3DC, disc_path_8005E3C8,
    disc_path_8005E3B4, disc_path_8005E3A0, disc_path_8005E388, disc_path_8005E370,
    disc_path_8005E354, disc_path_8005E334, disc_path_8005E314, disc_path_8005E2F4,
    disc_path_8005E2D8, disc_path_8005E2B8, disc_path_8005E298, disc_path_8005E278,
    disc_path_8005E25C, disc_path_8005E23C, disc_path_8005E21C, disc_path_8005E1FC,
    disc_path_8005E1E0, disc_path_8005E1C0, disc_path_8005E1A0, disc_path_8005E180,
    disc_path_8005E160, disc_path_8005E140, disc_path_8005E120, disc_path_8005E100,
    disc_path_8005E0E0, disc_path_8005E0C0, disc_path_8005E0A0, disc_path_8005E080,
    disc_path_8005E060, disc_path_8005E040, disc_path_8005E020, disc_path_8005E000,
    disc_path_8005DFE8, disc_path_8005DFD0, disc_path_8005DFB8, disc_path_8005DFA0,
    disc_path_8005DF88, disc_path_8005DF70, disc_path_8005DF58, disc_path_8005DF40,
    disc_path_8005DF28, disc_path_8005DF10, disc_path_8005DEF8, disc_path_8005DEE0,
    disc_path_8005DEC8, disc_path_8005DEB0, disc_path_8005DE98, disc_path_8005DE80,
    disc_path_8005DE64, disc_path_8005DE48, disc_path_8005DE2C, disc_path_8005DE10,
    disc_path_8005DDF4, disc_path_8005DDD8, disc_path_8005DDBC, disc_path_8005DDA0,
    disc_path_8005DD84, disc_path_8005DD68, disc_path_8005DD4C, disc_path_8005DD30,
    disc_path_8005DD14, disc_path_8005DCF8, disc_path_8005DCDC, disc_path_8005DCC0,
    disc_path_8005DCA4, disc_path_8005DC88, disc_path_8005DC68, disc_path_8005DC4C,
    disc_path_8005DC30, disc_path_8005DC14, disc_path_8005DBF8, disc_path_8005DBD8,
    disc_path_8005DBB8, disc_path_8005DB98, disc_path_8005DB78, disc_path_8005DB58,
    disc_path_8005DB38, disc_path_8005DB18, disc_path_8005DAF8, disc_path_8005DAD8,
    disc_path_8005DAB8, disc_path_8005DA98, disc_path_8005DA78, disc_path_8005DA58,
    disc_path_8005DA38, disc_path_8005DA18, disc_path_8005D9F8, disc_path_8005D9D8,
    disc_path_8005D9B8, disc_path_8005D998, disc_path_8005D974, disc_path_8005D950,
    disc_path_8005D92C, disc_path_8005D908, disc_path_8005D8E4, disc_path_8005D8C0,
    disc_path_8005D89C, disc_path_8005D878, disc_path_8005D854, disc_path_8005D830,
    disc_path_8005D80C, disc_path_8005D7E8, disc_path_8005D7C4, disc_path_8005D7A0,
    disc_path_8005D77C, disc_path_8005D758, disc_path_8005D734, disc_path_8005D710,
    disc_path_8005D6F0, disc_path_8005D6D0, disc_path_8005D6B0, disc_path_8005D690,
    disc_path_8005D670, disc_path_8005D650, disc_path_8005D62C, disc_path_8005D608,
    disc_path_8005D5E4, disc_path_8005D5C0, disc_path_8005D59C, disc_path_8005D578,
    disc_path_8005D560, disc_path_8005D544, disc_path_8005D528, disc_path_8005D50C,
    disc_path_8005D4F0, disc_path_8005D4D4, disc_path_8005D4B8, disc_path_8005D49C,
    disc_path_8005D480, disc_path_8005D468, disc_path_8005D450, disc_path_8005D438,
    disc_path_8005D420, disc_path_8005D408, disc_path_8005D3F0, disc_path_8005D3D8,
    disc_path_8005D3C0, disc_path_8005D3A8, disc_path_8005D390, disc_path_8005D378,
    disc_path_8005D360, disc_path_8005D348, disc_path_8005D330, disc_path_8005D318,
    disc_path_8005D300, disc_path_8005D2E8, disc_path_8005D2D0, disc_path_8005D2B4,
    disc_path_8005D298, disc_path_8005D280, disc_path_8005D268, disc_path_8005D250,
    disc_path_8005D238, disc_path_8005D220, disc_path_8005D208, disc_path_8005D1F0,
    disc_path_8005D1D8, disc_path_8005D1C0, disc_path_8005D1A8, disc_path_8005D18C,
    disc_path_8005D170, disc_path_8005D154, disc_path_8005D13C, disc_path_8005D124,
    disc_path_8005D10C, disc_path_8005D18C, disc_path_8005D0F0, disc_path_8005D170,
    disc_path_8005D0D4, disc_path_8005D0B8, disc_path_8005D154, disc_path_8005D09C,
    disc_path_8005D080, disc_path_8005D064, disc_path_8005D048, disc_path_8005D02C,
    disc_path_8005D010, disc_path_8005CFF4, disc_path_8005CFD8, disc_path_8005CFBC,
    disc_path_8005CFA0, disc_path_8005CF84, disc_path_8005CF68, disc_path_8005CF4C,
    disc_path_8005CF30, disc_path_8005D280, disc_path_8005CF14, disc_path_8005CEF8,
    disc_path_8005CEDC, disc_path_8005CEC0, disc_path_8005CEA4, disc_path_8005CE88,
    disc_path_8005CE6C, disc_path_8005CE54, disc_path_8005CE3C, disc_path_8005CE24,
    disc_path_8005CE0C, disc_path_8005CDF4, disc_path_8005CDDC, disc_path_8005CDC4,
    disc_path_8005CDAC, disc_path_8005CD94, disc_path_8005CD7C, disc_path_8005CD60,
    disc_path_8005CD44, disc_path_8005CD28, disc_path_8005CD0C, disc_path_8005CCF0,
    disc_path_8005CCD4, disc_path_8005CCB8, disc_path_8005CC9C, disc_path_8005CC80,
    disc_path_8005CC64, disc_path_8005CC4C, disc_path_8005CC34, disc_path_8005CC1C
};

// FUNCTION: INIT.BIN:0x8005AB6C
int InitRunInitializationOverlay(FileLoadState *file_load_state)
{
    srand(VSync(-1));
    if (file_load_state->file_5c == (char *)-1) {
        func_8005ADC4();
        if (ReadGameSave() == -1) {
            InitShowStartupScreen();
        }
        IndexDiscFiles(gInitDiscFilenames, 324);
        func_8005B694(0);
    }
    QueueFileSet(file_load_state, 0);
    return 6;
}

// FUNCTION: INIT.BIN:0x8005AC00
void InitShowStartupScreen(void)
{
    DRAWENV draw;
    DISPENV disp;
    SPRT sprite;
    DR_TPAGE texture_page;
    InitWarningColumns columns;
    int column_index;

    columns = gInitWarningColumns;
    SetDispMask(1);
    LoadPackedTexture(gInitWarningTexturePath);
    SetDefDrawEnv(&draw, 0, 0, 320, 240);
    draw.dtd = 0;
    draw.dfe = 1;
    draw.r0 = draw.g0 = draw.b0 = 128;
    draw.isbg = 1;
    draw.r0 = draw.g0 = draw.b0 = 0;
    SetDefDispEnv(&disp, 0, 0, 320, 240);
    disp.screen.h = 240;
    disp.screen.y = 0;
    PutDrawEnv(&draw);
    PutDispEnv(&disp);
    for (column_index = 0; column_index < 2; column_index++) {
        SetDrawTPage(&texture_page, 1, 0, (((unsigned int)(columns.x[column_index] / 4) >> 6) & 15) | 16);
        DrawPrim(&texture_page);
        SetSprt(&sprite);
        sprite.x0 = columns.x[column_index];
        sprite.y0 = 0;
        sprite.w = columns.x[column_index + 1] - columns.x[column_index];
        sprite.h = 240;
        sprite.u0 = 0;
        sprite.v0 = 0;
        sprite.r0 = 128;
        sprite.g0 = 128;
        sprite.b0 = 128;
        sprite.clut = 0x7fc0;
        DrawPrim(&sprite);
        DrawSync(0);
    }
    SetDispMask(1);
}

// FUNCTION: INIT.BIN:0x8005C2A4
int InitInitializeEffectPoints(InitEffectPoint *points, int *effect_mode, int count)
{
    int point_index;
    int time;
    int width = 960;
    int direction;
    int tick;

    *effect_mode = 11;
    tick = VSync(-1);
    time = tick + VSync(1);
    switch (time % 7) {
    case 1:
        *effect_mode = 10;
        width = 1120;
        for (point_index = 0; point_index < count; point_index++) {
            points[point_index].x = ((rsin((time << 12) / 48) * 384) >> 12) + 320;
            points[point_index].y = ((rcos((time << 12) / 34) * 384) >> 12) + 240;
            points[point_index].angle = rsin(time * 19);
            points[point_index].scale = 512;
            time++;
        }
        break;
    case 2:
        *effect_mode = 9;
        width = 800;
        for (point_index = 0; point_index < count; point_index++) {
            int offset;
            offset = width / *effect_mode;
            offset -= 160;
            points[point_index].x = point_index - offset;
            points[point_index].y = 240;
            points[point_index].angle = 4096;
            points[point_index].scale = 512;
        }
        break;
    case 3:
        *effect_mode = 9;
        width = 800;
        direction = (rand() % 2) * 512;
        for (point_index = 0; point_index < count; point_index++) {
            int offset_2 = point_index - 160;
            points[point_index].x = count - offset_2;
            points[point_index].y = 240;
            points[point_index].angle = 0;
            points[point_index].scale = direction;
        }
        break;
    case 4:
        *effect_mode = 9;
        width = 880;
        for (point_index = 0; point_index < count; point_index++) {
            int offset_3;
            offset_3 = width / *effect_mode;
            offset_3 -= 160;
            points[point_index].x = point_index - offset_3;
            points[point_index].y = 240;
            if (point_index & 1)
                points[point_index].angle = 1024;
            else
                points[point_index].angle = -1024;
            points[point_index].scale = 512;
        }
        break;
    case 5:
        *effect_mode = 9;
        width = 800;
        for (point_index = 0; point_index < count; point_index++) {
            int offset_4;
            offset_4 = (rsin(time * 57) >> 5) + 160;
            points[point_index].x = point_index + offset_4;
            points[point_index].y = 240;
            points[point_index].angle = 0;
            points[point_index].scale = 512;
            time++;
        }
        break;
    case 6:
        *effect_mode = 9;
        width = 800;
        for (point_index = 0; point_index < count; point_index++) {
            int offset_5;
            offset_5 = (rsin(time * 57) >> 5) + 160;
            points[point_index].x = point_index + offset_5;
            points[point_index].y = (rsin(time * 72) >> 5) + 240;
            points[point_index].angle = 0;
            points[point_index].scale = 512;
            time++;
        }
        break;
    default:
        *effect_mode = 8;
        for (point_index = 0; point_index < count; point_index++) {
            points[point_index].x = rand() % 640;
            points[point_index].y = rand() % 480;
            points[point_index].angle = rand() % 8192 - 4096;
            points[point_index].scale = rand() % 512 + 4;
        }
        break;
    }
    return width;
}

// FUNCTION: INIT.BIN:0x8005C7C0
void InitCopyStartupTexture(void)
{
    InitPaletteTransfer transfer;
    int pixel_index;

    transfer.rect.x = 0x300;
    transfer.rect.y = 0x1ff;
    transfer.rect.w = 0x100;
    transfer.rect.h = 1;
    StoreImage(&transfer.rect, (u_long *)transfer.pixels);
    DrawSync(0);
    for (pixel_index = 0; pixel_index < 256; pixel_index++) {
        if (transfer.pixels[pixel_index] != 0) {
            transfer.pixels[pixel_index] = (0x7fff - (transfer.pixels[pixel_index] & 0x7fff)) | 0x8000;
        }
    }
    transfer.rect.x = 0x300;
    transfer.rect.y = 0x1fe;
    transfer.rect.w = 0x100;
    transfer.rect.h = 1;
    LoadImage(&transfer.rect, (u_long *)transfer.pixels);
    DrawSync(0);
}

// FUNCTION: INIT.BIN:0x8005C87C
int InitUploadStartupImage(unsigned short *pixels, int x, int y, int image_x, int image_y)
{
    RECT palette;
    RECT image;
    int loaded = 0;
    int pixel_index;
    int result;

    pixels += 2;
    palette.x = *pixels++;
    palette.y = *pixels++;
    palette.w = *pixels++;
    palette.h = *pixels++;
    image.x = *pixels++;
    image.y = *pixels++;
    image.w = *pixels++;
    image.h = *pixels++;
    palette.x = x >= 0 ? x : palette.x;
    palette.y = y >= 0 ? y : palette.y;
    image.x = image_x >= 0 ? image_x : image.x;
    image.y = image_y >= 0 ? image_y : image.y;
    if (palette.w > 0 && palette.h > 0) {
        for (pixel_index = 0; pixel_index < palette.w * palette.h; pixel_index++) {
            if (pixels[pixel_index] != 0) {
                pixels[pixel_index] |= 0x8000;
            }
        }
        LoadImage(&palette, (u_long *)pixels);
        loaded += 2;
        pixels += palette.w * palette.h;
    }
    if (image.w > 0 && image.h > 0) {
        LoadImage(&image, (u_long *)pixels);
        loaded++;
    }
    result = -1;
    if (loaded != 0) {
        result = loaded;
    }
    return result;
}

// FUNCTION: INIT.BIN:0x8005CA34
unsigned int InitDecodeLzP1(unsigned char *source, unsigned char **destination)
{
    unsigned int size;
    unsigned int produced;
    unsigned char *output;
    unsigned char *copy;
    unsigned char command;
    unsigned char offset;
    unsigned short count;
    int index;

    if (source[0] != 'L') return -1;
    if (source[1] != 'z') return -1;
    if (source[2] != 'P') return -1;
    if (source[3] != '1') return -2;
    size = *(unsigned int *)(source + 4);
    output = AllocateFromHeapStart(size + 0x400);
    if (output == 0) return -1;
    source += 8;
    *destination = output;
    produced = 0;
    while (produced < size) {
        command = *source++;
        if (command & 0x80) {
            offset = *source++;
            count = ((command >> 1) & 0x3f) + 2;
            copy = output - ((offset | ((command << 8) & 0x100)) + 1);
            for (index = 0; index < count; index++) {
                *output++ = *copy++;
            }
        } else {
            count = (command & 0x7f) + 1;
            for (index = 0; index < count; index++) {
                *output++ = *source++;
            }
        }
        produced += count;
    }
    return size;
}

// FUNCTION: INIT.BIN:0x8005ADC4
void func_8005ADC4(void)
{
    int i, j, k;

    gGameState.mode = 1;
    gGameState.unknown_16 = 0;
    gGameState.selection = 0;
    for (i = 0; i < 2; i++) {
        gGameState.players[i].rider = 0;
        gGameState.players[i].board = 0;
        gGameState.players[i].variant = i;
        gGameState.players[i].board_option = i;
        gGameState.players[i].extra = 0;
    }

    gGameState.options[0] = 0;
    gGameState.options[1] = 0;
    gGameState.options[2] = 0;
    gGameState.options[3] = 0;
    gGameState.options[4] = 0;
    gGameState.options[5] = 0;
    gGameState.options[6] = 0;
    gGameState.options[7] = 9;
    ((unsigned char *)&gGameState.settings)[0] = 0;
    ((unsigned char *)&gGameState.settings)[1] = 0;
    ((unsigned char *)&gGameState.settings)[2] = 0;
    ((unsigned char *)&gGameState.settings)[3] = 0;
    gGameState.settings.values[2] = 0;
    gGameState.settings.values[3] = 0;
    gGameState.settings.values[4] = 3;
    gGameState.settings.values[5] = 0;
    gGameState.settings.values[6] = 15;
    gGameState.settings.values[7] = 0;
    gGameState.settings.values[8] = 0;
    gGameState.settings.values[9] = 0;
    gGameState.settings.values[11] = 0;
    gGameState.settings.values[12] = 0;
    gGameState.settings.values[10] = 0;
    gGameState.audio.cd_volume = 0;
    gGameState.audio.effect_volume = 0;
    gGameState.audio.music_volume = -1;
    gGameState.audio.saved_cd_volume = -1;
    gGameState.selected_record = 0;
    gGameState.unknown_54 = 0;
    gGameState.unknown_58 = 0;

    /* Each course holds two 34-byte strings for each player. */
    for (i = 0; i < 8; i++) {
        gGameState.courses[i].value = 0;
        gGameState.courses[i].flag = -1;
        gGameState.courses[i].unknown_02 = -1;
        for (j = 0; j < 4; j++) {
            for (k = 33; k >= 0; k--) {
                gGameState.courses[i].data[j / 2][j % 2][k] = 0;
            }
        }
        gGameState.courses[i].state = 0;
        gGameState.courses[i].word_90 = 0;
        for (j = 9; j >= 0; j--) {
            gGameState.courses[i].values[j] = -1;
        }
    }

    /* Copy the four-byte initials and leave the score padding intact. */
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 3; j++) {
            gGameState.records[i].header[j] = D_8005ECB0[i][j];
        }
        for (j = 0; j < 3; j++) {
            gGameState.records[i].time[j].value = D_8005ED28[i][j].value;
            for (k = 0; k < 4; k++) {
                gGameState.records[i].time[j].name.bytes[k] =
                    D_8005ED28[i][j].name.bytes[k];
            }
            gGameState.records[i].time[j].flags = D_8005ED28[i][j].flags;
            gGameState.records[i].time[j].character = D_8005ED28[i][j].character;
        }
        for (j = 0; j < 3; j++) {
            gGameState.records[i].score[j].value = D_8005EE90[i][j].value;
            for (k = 0; k < 4; k++) {
                gGameState.records[i].score[j].name.bytes[k] =
                    D_8005EE90[i][j].name.bytes[k];
            }
            gGameState.records[i].score[j].flags = D_8005EE90[i][j].flags;
            gGameState.records[i].score[j].character =
                D_8005EE90[i][j].character;
        }
        for (j = 0; j < 3; j++) {
            gGameState.records[i].trick[j].value = D_8005EFF8[i][j].value;
            for (k = 0; k < 4; k++) {
                gGameState.records[i].trick[j].name.bytes[k] =
                    D_8005EFF8[i][j].name.bytes[k];
            }
            gGameState.records[i].trick[j].flags = D_8005EFF8[i][j].flags;
            gGameState.records[i].trick[j].character =
                D_8005EFF8[i][j].character;
        }
        gGameState.records[i].value = D_8005F160[i];
        for (j = 0; j < 34; j++) {
            gGameState.records[i].name[j] = 0;
            gGameState.records[i].extra_name[j] = 0;
        }
        for (j = 0; j < 34; j++) {
            if (!D_8005F188[i][j]) {
                break;
            }
            gGameState.records[i].name[j] = D_8005F188[i][j];
        }
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            gGameState.results[i].scores[j].value = D_8005F1B0[i][j].value;
            for (k = 0; k < 4; k++) {
                gGameState.results[i].scores[j].name.bytes[k] =
                    D_8005F1B0[i][j].name.bytes[k];
            }
            gGameState.results[i].scores[j].flags = D_8005F1B0[i][j].flags;
            gGameState.results[i].scores[j].character =
                D_8005F1B0[i][j].character;
        }
        for (j = 0; j < 34; j++) {
            gGameState.results[i].name[j] = 0;
            gGameState.results[i].extra_name[j] = 0;
        }
        for (j = 0; j < 34; j++) {
            if (!D_8005F21C[i][j]) {
                break;
            }
            gGameState.results[i].name[j] = D_8005F21C[i][j];
        }
    }

    for (j = 0; j < 3; j++) {
        gGameState.progress.scores[j].value = D_8005F228[j].value;
        for (k = 0; k < 4; k++) {
            gGameState.progress.scores[j].name.bytes[k] =
                D_8005F228[j].name.bytes[k];
        }
        gGameState.progress.scores[j].flags = D_8005F228[j].flags;
        gGameState.progress.scores[j].character = D_8005F228[j].character;
    }
    for (j = 0; j < 34; j++) {
        gGameState.progress.name[j] = 0;
        gGameState.progress.extra_name[j] = 0;
    }
    gGameState.progress.value = 800;
    for (j = 0; j < 34; j++) {
        if (!D_8005F24C[j]) {
            break;
        }
        gGameState.progress.name[j] = D_8005F24C[j];
    }

    for (j = 0; j < 3; j++) {
        for (k = 0; k < 4; k++) {
            gGameState.entries[j].name.bytes[k] = D_8005F250[j].name.bytes[k];
        }
        gGameState.entries[j].a = D_8005F250[j].a;
        gGameState.entries[j].b = D_8005F250[j].b;
        gGameState.entries[j].c = D_8005F250[j].c;
        gGameState.entries[j].value = D_8005F250[j].value;
    }

    gTotalEvents = 0;
    for (i = 0; i < 2; i++) {
        gCategoryCounters[i][0] = 0;
        gCategoryCounters[i][1] = 0;
        gCategoryCounters[i][2] = 0;
        gCategoryCounters[i][3] = 0;
    }
    gSessionEvents = 0;
    for (i = 0; i < 2; i++) {
        gSessionCategoryCounters[i][0] = 0;
        gSessionCategoryCounters[i][1] = 0;
        gSessionCategoryCounters[i][2] = 0;
        gSessionCategoryCounters[i][3] = 0;
    }
}

// FUNCTION: INIT.BIN:0x8005B694
int func_8005B694(int mode)
{
    void *buffers[2];
    unsigned long ordering_tables[2];
    DRAWENV draw;
    DISPENV disp;
    RECT clear;
    int *archive;
    unsigned char *first_image;
    unsigned char *second_image;
    int spacing;
    unsigned char *sound;
    int buffer_index;
    unsigned int previous_buttons;
    int frame;
    int skipped;
    InitEffectPoint *columns;
    int duration;
    unsigned int buttons, old_buttons;
    unsigned char *cursor;
    unsigned long *ot;
    int i, progress, remaining, scale, cosine, sine;
    int intensity, x_distance;
    int end_frame;
    POLY_FT4 *poly;
    DR_TPAGE *page;

    /* The archive directory stores offsets in words. */
    AllocateAndReadDiscFile(D_8005CBDC, (SelectionRecord **)&archive, 0);
    InitDecodeLzP1((unsigned char *)(archive + archive[1]), &first_image);
    buffer_index = 0;
    previous_buttons = -1;
    frame = 0;
    skipped = 0;
    InitDecodeLzP1((unsigned char *)(archive + archive[3]), &second_image);
    InitUploadStartupImage((unsigned short *)first_image, 0x300, 0x1fd, 0x280, 0x100);
    InitUploadStartupImage((unsigned short *)second_image, 0x300, 0x1ff, 0x280, 0);
    FreeHeapBlock(archive);
    DrawSync(0);
    FreeHeapBlock(first_image);
    FreeHeapBlock(second_image);
    InitCopyStartupTexture();
    columns = AllocateFromHeapStart(320 * sizeof(*columns));
    duration = InitInitializeEffectPoints(columns, &spacing, 320);
    AllocateAndReadDiscFile(D_8005CBF0, (SelectionRecord **)&sound, 0);
    TransferSoundBanks(0, -1, sound, 0);
    SetDefDrawEnv(&draw, 0, 0, 640, 480);
    draw.r0 = draw.g0 = draw.b0 = 0;
    draw.isbg = 1;
    SetDefDispEnv(&disp, 0, 0, 640, 480);
    disp.screen.h = 239;
    disp.screen.y = 0;
    buffers[0] = AllocateFromHeapStart(0x10000);
    buffers[1] = AllocateFromHeapStart(0x10000);
    clear.w = 640;
    clear.x = 0;
    clear.y = 0;
    clear.h = 512;
    ClearImage(&clear, 0, 0, 0);
    DrawSync(0);
    PutDispEnv(&disp);
    PutDrawEnv(&draw);
    VSync(0);

    while (1) {
        int animation_frames = duration / 16;

        if (spacing * 20 + animation_frames + 270 < frame) break;
        old_buttons = previous_buttons;
        previous_buttons = ReadController(0, 0);
        buttons = previous_buttons ^ (old_buttons & previous_buttons);
        if (mode && (buttons & 0x940)) {
            skipped = 1;
            break;
        }
        {
            int ticks = duration / 16;
            int offset = spacing * 20 + 135;
            if (frame == ticks + offset) PlaySampleOnVoices(0x20000, 0);
        }
        cursor = buffers[buffer_index];
        ot = &ordering_tables[buffer_index];
        ClearOTag(ot, 1);

        /* Animate one narrow textured quad per column. */
        if (frame > 135) {
            progress = (frame - 135) * 16;
            for (i = 0; i < 320; i++, progress -= spacing) {
                if (progress >= 0 && progress <= duration) {
                    remaining = duration - progress;
                    scale = columns[i].scale + (256 - columns[i].scale) * progress / duration;
                    cosine = rcos(columns[i].angle * remaining / duration);
                    cosine = (cosine * scale) >> 12;
                    sine = (rsin(columns[i].angle * remaining / duration) * scale) >> 12;
                    poly = (POLY_FT4 *)cursor;
                    cursor += sizeof(POLY_FT4);
                    ((PrimitiveTag *)poly)->length = 9;
                    poly->code = 0x2c;
                    x_distance = columns[i].x - 160;
                    poly->x0 = columns[i].x + (i - x_distance) * progress / duration - sine / 2;
                    poly->x1 = poly->x0 + sine;
                    intensity = (progress + 1) * 128 / (duration + 1);
                    poly->y0 = columns[i].y + (240 - columns[i].y) * progress / duration - cosine / 2;
                    poly->y1 = poly->y0 + cosine;

                    poly->r0 = poly->g0 = poly->b0 = intensity;
                    if (abs(poly->x0 - poly->x1) > abs(poly->y0 - poly->y1)) {
                        poly->x2 = poly->x0;
                        poly->x3 = poly->x1;
                        poly->y2 = poly->y0 + 2;
                        poly->y3 = poly->y1 + 2;
                    } else {
                        poly->x2 = poly->x0 + 2;
                        poly->x3 = poly->x1 + 2;
                        poly->y2 = poly->y0;
                        poly->y3 = poly->y1;
                    }
                    poly->u0 = poly->u1 = poly->u2 = poly->u3 = i % 256;
                    poly->v1 = poly->v3 = 255;
                    poly->v0 = poly->v2 = 0;
                    poly->clut = 0x7fb0;
                    poly->tpage = (((i / 4 + 640) & 0x3ff) >> 6) | 0x40;
                    poly->code |= 2;
                    ((PrimitiveTag *)poly)->address = ((PrimitiveTag *)ot)->address;
                    ((PrimitiveTag *)ot)->address = (unsigned long)poly;
                }
            }
        }

        if ((unsigned int)frame < 150) {
            i = 640;
            do {
                int shade = (frame + 1) * 8;
                SPRT *sprite = (SPRT *)cursor;
                cursor += sizeof(SPRT);
                ((PrimitiveTag *)sprite)->length = 4;
                sprite->code = 0x64;
                sprite->x0 = 640 - i;
                sprite->y0 = 200;
                if (i > 256) sprite->w = 256;
                else sprite->w = i;
                sprite->h = 80;
                sprite->u0 = 0;
                sprite->v0 = 0;
                if (frame < 15) sprite->r0 = sprite->g0 = sprite->b0 = shade;
                else sprite->r0 = sprite->g0 = sprite->b0 = 128;
                sprite->clut = 0x7f70;
                sprite->code |= 2;
                page = (DR_TPAGE *)cursor;
                cursor += sizeof(DR_TPAGE);
                ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ot)->address;
                ((PrimitiveTag *)ot)->address = (unsigned long)sprite;
                SetDrawTPage(page, 0, 0, ((((640 - i) / 4 + 640) & 0x3ff) >> 6) | 0x30);
                ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ot)->address;
                ((PrimitiveTag *)ot)->address = (unsigned long)page;
                if (i <= 256) i = 0;
                else i -= 256;
            } while (i > 0);
        }

        /* Replace the settled columns with full-height sprites. */
        progress = ((frame - 135) * 16 - duration) / spacing;
        if (progress > 320) progress = 320;
        for (i = 0; progress > 0; progress -= 256) {
            SPRT *sprite = (SPRT *)cursor;
            cursor += sizeof(SPRT);
            ((PrimitiveTag *)sprite)->length = 4;
            sprite->code = 0x64;
            if (progress + 2 <= 256) sprite->w = progress + 2;
            else sprite->w = 256;
            sprite->h = 256;
            sprite->x0 = i + 160;
            sprite->y0 = 112;
            sprite->u0 = 0;
            sprite->v0 = 0;
            {
                int ticks = duration / 16;
                int offset = spacing * 20 + 135;
                end_frame = ticks + offset;
            }
            if (frame < end_frame + 120) sprite->r0 = sprite->g0 = sprite->b0 = 128;
            else if (frame < end_frame + 135) {
                scale = end_frame + 135 - frame;
                sprite->r0 = sprite->g0 = sprite->b0 = (scale + 1) * 8;
            } else sprite->r0 = sprite->g0 = sprite->b0 = 0;
            page = (DR_TPAGE *)cursor;
            sprite->clut = 0x7ff0;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ot)->address;
            ((PrimitiveTag *)ot)->address = (unsigned long)sprite;
            cursor += sizeof(DR_TPAGE);
            SetDrawTPage(page, 0, 0, (((i / 4 + 640) & 0x3ff) >> 6) | 0x20);
            i += 256;
            ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ot)->address;
            ((PrimitiveTag *)ot)->address = (unsigned long)page;
        }

        if (frame >= 0) {
            if (frame < 135) draw.r0 = draw.g0 = draw.b0 = 0;
            else if (frame < 150) draw.r0 = draw.g0 = draw.b0 = (frame - 134) * 255 / 16;
            else {
                int ticks = duration / 16;
                int offset = spacing * 20 + 135;
                end_frame = ticks + offset;
                if (frame < end_frame + 120) draw.r0 = draw.g0 = draw.b0 = 255;
                else if (frame < end_frame + 135) {
                    progress = duration / 16 + offset + 135 - frame;
                    draw.r0 = draw.g0 = draw.b0 = (progress + 1) * 255 / 16;
                } else draw.r0 = draw.g0 = draw.b0 = 0;
            }
        }
        VSync(0);
        ResetGraph(1);
        PutDrawEnv(&draw);
        DrawOTag(ot);
        buffer_index = (buffer_index + 1) % 2;
        frame++;
    }

    DrawSync(0);
    SpuSetKey(0, 0x20000);
    FreeHeapBlock(buffers[0]);
    FreeHeapBlock(buffers[1]);
    FreeHeapBlock(columns);
    SetDefDispEnv(&disp, 0, 0, 320, 240);
    VSync(0);
    SetDispMask(0);
    PutDispEnv(&disp);
    clear.w = 320;
    clear.x = 0;
    clear.y = 0;
    clear.h = 512;
    ClearImage(&clear, 0, 0, 0);
    DrawSync(0);
    SetDispMask(1);
    return skipped;
}
