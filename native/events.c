#include "events.h"
#include <stdlib.h>

static void (*advance)(void);

void cb_bind(void (*tick)(void))
{
    advance = tick;
}

void cb_tick(void)
{
    if (!advance) abort();
    advance();
}
