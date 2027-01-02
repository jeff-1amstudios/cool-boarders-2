#ifndef CB2_CARD_FORMAT_H
#define CB2_CARD_FORMAT_H

static __inline__ void card_format_open_events(GameLong *events)
{
    GAME_FRAME(0x00000000, 0)
    GameLong event;
    int i;
    GameLong *cursor;

    PSYQ(EnterCriticalSection)();
    events[0] = PSYQ(OpenEvent)(0xF4000001, 4, 0x2000, 0);
    events[1] = PSYQ(OpenEvent)(0xF4000001, 0x8000, 0x2000, 0);
    events[2] = PSYQ(OpenEvent)(0xF4000001, 0x100, 0x2000, 0);
    events[3] = PSYQ(OpenEvent)(0xF4000001, 0x2000, 0x2000, 0);
    events[4] = PSYQ(OpenEvent)(0xF0000011, 4, 0x2000, 0);
    events[5] = PSYQ(OpenEvent)(0xF0000011, 0x8000, 0x2000, 0);
    events[6] = PSYQ(OpenEvent)(0xF0000011, 0x100, 0x2000, 0);
    events[7] = PSYQ(OpenEvent)(0xF0000011, 0x2000, 0x2000, 0);
    PSYQ(ExitCriticalSection)();
    i = 0;
    cursor = events;
    do {
        event = *cursor++;
        i++;
        PSYQ(EnableEvent)(event);
    } while (i < 8);
}

static __inline__ void card_format_close_events(GameLong *events)
{
    GAME_FRAME(0x00000000, 0)
    GameLong event;
    int i;
    GameLong *cursor;

    PSYQ(EnterCriticalSection)();
    i = 0;
    cursor = events;
    do {
        event = *cursor++;
        i++;
        PSYQ(CloseEvent)(event);
    } while (i < 8);
    PSYQ(ExitCriticalSection)();
}

static __inline__ int card_format_load_result(GameLong *events)
{
    GAME_FRAME(0x00000000, 1)
    CardLoadResultTable results;
    GAME_LOCAL(results, 0)
    GameLong event;
    int i;
    GameLong *cursor;
    int index;
    int retries;
    int result;
    GameLong status;
    int result_offset;
    GameLong *event_base;

    GAME_VAR(results) = GAME_GLOBAL(gCardLoadResultTable);
    i = 0;
    event_base = events;
    cursor = event_base;
    do {
        event = *cursor++;
        i++;
        PSYQ(TestEvent)(event);
    } while (i < 4);
    retries = 0;
    do {
        PSYQ(_card_load)(0);
        do {
            index = 0;
            do {
                status = PSYQ(TestEvent)(event_base[index]);
                result_offset = index * sizeof(int);
                if (status != 0) {
                    goto load_event;
                }
                index++;
            } while (index < 4);
        } while (1);
load_event:
        if (index == 0) {
            break;
        }
        retries++;
    } while (retries < 16);
    /* Keep byte-offset address addition in the original operand order. */
    result = *GAME_LOAD((int *)(result_offset + (GameULong)&GAME_VAR(results)));
    return result;
}

#endif
