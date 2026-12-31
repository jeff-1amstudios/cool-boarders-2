#include "psyq_data.h"

// DATA: MODE_SEL.BIN:0x80070434 size=0x1A
char mdec_message_70434[] = "MDEC_rest:bad option(%d)\n";

// DATA: MODE_SEL.BIN:0x80070450 size=0xD
char mdec_message_70450[] = "MDEC_in_sync";

// DATA: MODE_SEL.BIN:0x80070460 size=0xE
char mdec_message_70460[] = "MDEC_out_sync";

// DATA: MODE_SEL.BIN:0x80070470 size=0x26
char mdec_message_70470[] = "\t DMA=(%d,%d), ADDR=(0x%08x->0x%08x)\n";

// DATA: MODE_SEL.BIN:0x80070498 size=0x35
char mdec_message_70498[] = "\t FIFO=(%d,%d),BUSY=%d,DREQ=(%d,%d),RGB24=%d,STP=%d\n";

// DATA: MODE_SEL.BIN:0x800704D0 size=0xD
char mdec_message_704D0[] = "%s timeout:\n";

// DATA: MODE_SEL.BIN:0x800704E8 size=0x4
// REUSE: ENDING.BIN:0x8006312C

// DATA: MODE_SEL.BIN:0x800704EC size=0x40
// REUSE: ENDING.BIN:0x80063130

// DATA: MODE_SEL.BIN:0x8007052C size=0x40
// REUSE: ENDING.BIN:0x80063170

// DATA: MODE_SEL.BIN:0x8007056C size=0x4
// REUSE: ENDING.BIN:0x800631B0

// DATA: MODE_SEL.BIN:0x80070570 size=0x80
// REUSE: ENDING.BIN:0x800631B4

// DATA: MODE_SEL.BIN:0x800705F0 size=0x3C
// REUSE: ENDING.BIN:0x80063234
