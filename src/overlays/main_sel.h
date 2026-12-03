#ifndef MAIN_SEL_H
#define MAIN_SEL_H

short func_8005B6C8(short selection, short *state);

#include "ending.h"

void func_8005BC48(GsOT *tables);

PACKET *func_8005BF24(GsOT *tables, PACKET *cursor, unsigned short selection);

PACKET *func_8005C108(GsOT *tables, PACKET *cursor, short x, short y, short upper);

PACKET *func_8005C8F0(GsOT *tables, PACKET *cursor, short x, short y, short selection);

#endif
