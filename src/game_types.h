#ifndef CB2_GAME_TYPES_H
#define CB2_GAME_TYPES_H

/* Only addresses embedded in image data, packets, and pointer tables have
 * a fixed width. Ordinary C pointers and callbacks use the compiler ABI. */
#if defined(CB2_NATIVE) && !defined(CB2_PLATFORM)
#define PSYQ(name) psx_##name
#else
#define PSYQ(name) name
#endif

#ifdef CB2_NATIVE
#define GAME_ADDRESS(name, address) enum { CB_ADDR_##name = address };
typedef int GameLong;
typedef unsigned int GameULong;
#define GAME_PTR __ptr32 __uptr
/* Some recovered void functions leave a result in v0 for their callers.
 * Spell out that return and the live fourth argument of the SBC2 draw path. */
#define GAME_RESULT(type) type
#define GAME_KR(fn) ((void (*)())(fn))
#define GAME_RETURN return
#define GAME_SCRATCH(p) , p
#define GAME_NEXT(type, p) (*(*(type **)&(p))++)
#include "game.h"
typedef uintptr_t GameControlArg;
#else
typedef long GameLong;
typedef unsigned long GameULong;
typedef unsigned long GameControlArg;
#define GAME_PTR
#define GAME_RESULT(type) void
#define GAME_KR(fn) fn
#define GAME_RETURN
#define GAME_SCRATCH(p)
#define GAME_NEXT(type, p) (*((type *)(p))++)
#define GAME_LOAD(p) (p)
#define GAME_RAM(p) (p)
#define GAME_ADDRESS(name, address)
#define GAME_GLOBAL(name) name
#define GAME_FRAME(address, slots)
#define GAME_LOCAL(name, index)
#define GAME_RANK_LOCAL(name, offset)
#define GAME_RANK_FRAME
#define GAME_COPY(name, index)
#define GAME_VAR(name) name
#endif

typedef void * GAME_PTR GamePtr;
#ifdef CB2_NATIVE
_Static_assert(sizeof(GamePtr) == 4 && sizeof(GameLong) == 4 && sizeof(GameULong) == 4,
               "PS1 data slots must be four bytes");
_Static_assert(sizeof(void *) == 8, "Native builds require a 64-bit address space");
#endif
#endif
