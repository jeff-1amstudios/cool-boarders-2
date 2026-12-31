#include "psyq_data.h"

// DATA: ENDING.BIN:0x80063040 size=0x1A
char mdec_message_63040[] = "MDEC_rest:bad option(%d)\n";

// DATA: ENDING.BIN:0x8006305C size=0xD
char mdec_message_6305C[] = "MDEC_in_sync";

// DATA: ENDING.BIN:0x8006306C size=0xE
char mdec_message_6306C[] = "MDEC_out_sync";

// DATA: ENDING.BIN:0x8006307C size=0x26
char mdec_message_6307C[] = "\t DMA=(%d,%d), ADDR=(0x%08x->0x%08x)\n";

// DATA: ENDING.BIN:0x800630A4 size=0x35
char mdec_message_630A4[] = "\t FIFO=(%d,%d),BUSY=%d,DREQ=(%d,%d),RGB24=%d,STP=%d\n";

// DATA: ENDING.BIN:0x800630DC size=0xD
char mdec_message_630DC[] = "%s timeout:\n";

// DATA: ENDING.BIN:0x8006312C size=0x4
unsigned int mdec_quant_command = 0x40000001;

// DATA: ENDING.BIN:0x80063130 size=0x40
unsigned char mdec_luma[8][8] = {
    { 2, 16, 16, 19, 16, 19, 22, 22 },
    { 22, 22, 22, 22, 26, 24, 26, 27 },
    { 27, 27, 26, 26, 26, 26, 27, 27 },
    { 27, 29, 29, 29, 34, 34, 34, 29 },
    { 29, 29, 27, 27, 29, 29, 32, 32 },
    { 34, 34, 37, 38, 37, 35, 35, 34 },
    { 35, 38, 38, 40, 40, 40, 48, 48 },
    { 46, 46, 56, 56, 58, 69, 69, 83 }
};

// DATA: ENDING.BIN:0x80063170 size=0x40
unsigned char mdec_chroma[8][8] = {
    { 2, 16, 16, 19, 16, 19, 22, 22 },
    { 22, 22, 22, 22, 26, 24, 26, 27 },
    { 27, 27, 26, 26, 26, 26, 27, 27 },
    { 27, 29, 29, 29, 34, 34, 34, 29 },
    { 29, 29, 27, 27, 29, 29, 32, 32 },
    { 34, 34, 37, 38, 37, 35, 35, 34 },
    { 35, 38, 38, 40, 40, 40, 48, 48 },
    { 46, 46, 56, 56, 58, 69, 69, 83 }
};

// DATA: ENDING.BIN:0x800631B0 size=0x4
unsigned int mdec_scale_command = 0x60000000;

// DATA: ENDING.BIN:0x800631B4 size=0x80
short mdec_cosine[8][8] = {
    { 23170, 23170, 23170, 23170, 23170, 23170, 23170, 23170 },
    { 32138, 27245, 18204, 6392, -6393, -18205, -27246, -32139 },
    { 30273, 12539, -12540, -30274, -30274, -12540, 12539, 30273 },
    { 27245, -6393, -32139, -18205, 18204, 32138, 6392, -27246 },
    { 23170, -23171, -23171, 23170, 23170, -23171, -23171, 23170 },
    { 18204, -32139, 6392, 27245, -27246, -6393, 32138, -18205 },
    { 12539, -30274, 30273, -12540, -12540, 30273, -30274, 12539 },
    { 6392, -18205, 27245, -32139, 32138, -27246, 18204, -6393 }
};

// DATA: ENDING.BIN:0x80063234 size=0x3C
volatile unsigned int *mdec_registers[15] = {
    (volatile unsigned int *)0x1F801080, (volatile unsigned int *)0x1F801084, (volatile unsigned int *)0x1F801088, (volatile unsigned int *)0x1F801090,
    (volatile unsigned int *)0x1F801094, (volatile unsigned int *)0x1F801098, (volatile unsigned int *)0x1F8010A0, (volatile unsigned int *)0x1F8010A4,
    (volatile unsigned int *)0x1F8010A8, (volatile unsigned int *)0x1F8010B0, (volatile unsigned int *)0x1F8010B4, (volatile unsigned int *)0x1F8010B8,
    (volatile unsigned int *)0x1F801820, (volatile unsigned int *)0x1F801824, (volatile unsigned int *)0x1F8010F0
};
