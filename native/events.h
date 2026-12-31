#ifndef CB_EVENTS_H
#define CB_EVENTS_H
#include <stdint.h>
typedef uint32_t (*CBInvoke)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
void cb_bind(CBInvoke invoke,void (*tick)(void));
uint32_t cb_call(uint32_t address,uint32_t a,uint32_t b,uint32_t c,uint32_t d);
void cb_tick(void);
#endif
