#include "events.h"
#include <stdlib.h>
static CBInvoke dispatch;
static void (*advance)(void);
void cb_bind(CBInvoke invoke,void (*tick)(void))
{
    dispatch=invoke;
    advance=tick;
}
uint32_t cb_call(uint32_t address,uint32_t a,uint32_t b,uint32_t c,uint32_t d)
{
    if (!dispatch) abort();
    return dispatch(address,a,b,c,d);
}
void cb_tick(void)
{
    if (!advance) abort();
    advance();
}
