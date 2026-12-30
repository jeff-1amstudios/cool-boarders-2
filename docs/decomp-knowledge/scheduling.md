# Scheduling and C constructs

## SCHED-001 — Verified: inline return cursor changes scheduling

Scope: `SCUS_943.58:0x80012C30`; historical exact EXE and all-15-file validation
documented in [compiler evidence](../compiler-identification.md#deferred-text-sprite-builder-0x80012c30).
Accepted C: `src/main.c`, `append_draw_tpage` and the annotated caller.

The flat implementation produced 620 instead of 624 bytes. Explicitly computing
the next cursor in a `static __inline__` helper and assigning its return to the
caller's cursor reproduced the target schedule. Simplified shape:

```c
/* Before: flat packet updates, or return helper(...) directly. */
/* After: helper body keeps this explicit local. */
DR_TPAGE *next = packet + 1;
/* packet writes and GetGraphType calls */
return next;
/* Caller: */
packet = (unsigned char *)append_draw_tpage(ot, (DR_TPAGE *)packet, tpage);
return packet;
```

Relevant target instructions (intervening calculations omitted):

```mips
/* 80012E00 */ addiu $s3, $s0, 8  # cursor before first call
/* 80012E18 */ jal GetGraphType
/* 80012E28 */ lui $v0, 0xE100   # conditional branch delay slot
/* 80012E2C */ jal GetGraphType
/* 80012E34 */ lui $v0, 0xE100
```

The flat form delayed cursor advancement and shared the constant load. Directly
returning the helper or using `packet++` inside it also failed. Try preserving
inline boundaries and return-value lifetimes when equivalent flat C mis-schedules;
this does not establish a general register-allocation rule.

Recipe: old-gcc 0.17 `gcc-2.7.2-psx`, cc1 `-O2 -G0 -mips1`, maspsx
`--aspsx-version 2.56 -G0` (current pipeline also uses `--expand-div`, irrelevant to
this division-free function); GNU as `-EL -march=r3000 -mtune=r3000 -mabi=32
-O1 -G0 -no-pad-sections`. Seeded from the existing review on 2026-11-23.

## SCHED-002 — Verified: source store order can change a short reload

Scope: `BP.BIN:0x80093514`, accepted commit `71287a23b46aa59b80479e60968011c7f5d11c4f`;
[2026-11-25 review](reviews/1795538906012286000.md). Its archived validation
compares all 283,488 bytes of BP.BIN identically against pinned SHA-256
`b5422780197f468835494e495079871823470f9fe314f2666d1e32c431ddb797`.

The worker reported a 372-byte candidate that preserved the X arithmetic result
and sign-extended it with `sll`/`sra`. Reordering the authored updates produced
the accepted 368-byte function, including `lh v1,8(s2)` at `0x800935F0` after
the width load. Simplified change:

```c
/* Before (worker-reported; intermediate diagnostics were overwritten): */
sprite->u0 = saved_u; sprite->v0 = saved_v;
sprite->x0 += advance_x;
/* Accepted: */
sprite->x0 += advance_x;
sprite->u0 = saved_u; sprite->v0 = saved_v;
/* Both subsequently compare the signed-short x0 against the wrap limit. */
```

The accepted machine stores still put U/V before X. Thus source order can
change value reuse/reloads even when final store order appears unchanged.
Try this only where independent field updates may safely move; this single
accepted function does not establish an optimizer rule or original source order.
Unsigned addition casts and narrowing advance_x did not resolve this case.

Recipe: decompals/old-gcc 0.17 `gcc-2.7.2-psx`, cc1 `-O2 -G0 -mips1`;
maspsx pin `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`,
`--aspsx-version 2.56 --expand-div -G0`; GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

## SCHED-003 — Verified: lvalue views can change scheduling and reloads

Scope: `COMB.BIN:0x8005B568`, accepted `dbfe1a330db5eeddc6ded03d0a9ffabdccb4fc16`,
and `COMB.BIN:0x800605A8`, accepted `850fcfb40092af5dc2fee157e627a9457e466fc3`.
Reviewed 2026-11-28: [first review](reviews/1795552368324638000.md),
[second review](reviews/1795580105432001000.md). Each archived candidate agrees
with its acceptance commit; each full 308128-byte COMB.BIN comparison is exact,
SHA-256 `f0ca82e2b50e12013001893d481df64e8037d97f9461b0361b1e3d110ceeb0b4`.

The first function retains `CombSettings.option` but reads its offset through a
signed-halfword view. Simplified source change:

```c
/* Worker-reported predecessor: */
state = settings->option;
/* Accepted representation of the same +0x1C field: */
state = *(short *)((unsigned char *)settings + 0x1C);
/* Both followed by independent zero and state stores. */
```

Target/accepted code at `0x8005B7AC` has `lw; nop; lh`, then the zero store.
The worker reports the member-access trial moved that store between `lw` and
`lh`, removing the nop. Its intermediate diagnostic was overwritten; this is
not an independently preserved before/after experiment.

In the second function, `*(long *)&D_8009FF94 = -1` instead of direct int
assignment retains the settings-pointer reload at `0x800605F0/0x800605F4`.
Both lvalues are four bytes on this target. The accepted code verifies these
source representations; the worker's alias-dependence explanation remains an
inference. Preserve established layouts and extents. Neither case proves the
original declarations or justifies adding volatility.

Recipe for both: decompals/old-gcc 0.17 `gcc-2.7.2-psx`, cc1 `-O2 -G0 -mips1`;
maspsx pin `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`,
`--aspsx-version 2.56 --expand-div -G0`; GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

Independent resident evidence, reviewed 2026-12-01:
`SCUS_943.58:0x8001C6EC`, accepted `5cd6d24`, passes the complete 266240-byte
EXE comparison with the same recipe. Writing the existing four-byte state
slot as `*(int *)&((CourseLoadState *)state)->unknown_00[1] = 4` retains the
store before the signed selector load and its delay nop at
`0x8001C790..0x8001C79C`. The earlier unsigned member-store trial pulled the
load ahead and shortened text by four bytes. This corroborates a viable lvalue
representation; the alias/dependency explanation remains an inference.
The public `unsigned int *` interface and all accepted callers are preserved.
See the [retry review](reviews/1796113426114357000.md) and preserved trial C
in that session; no volatility or compiler-option change is implied.


Independent SCHED-003 acceptance, reviewed 2026-12-28:
`FREE.BIN:0x8005BE88`, commit `8cc8164f2c18f1db923566a205807663857f5b9d`,
passes the exact containing-file gate and Ghidra feedback. With the same recipe
above, the first seven-argument menu call reads the established ordering-table
pointer through `*(GsOT *const *)&D_800A3BC4` instead of `D_800A3BC4`.
Only this read is qualified; the global and callee retain their types.
Retained `target.sched` loads the direct read into pseudo 455 (insn 1642),
then moves it to a0 (1658). `matched.sched` instead sets a0 directly from
`mem/u:SI` (1658). This recovers the buttons reload at 0x8005CA24 rather
than 0x8005CA14, without another move or branch. Integer round-trip casts
failed; a word view matched but was superseded by this typed read. The full
pause-function match also needs the separately documented named short-pair
initialization and measured 96-byte table ownership. This verifies a viable
source representation, not global immutability or the original spelling.
Evidence: [session review](reviews/1798375900409500000.md), attempt
`reports/decomp/sessions/1798375900409500000/FREE_BIN_0x8005BE88/`,
including retained before/after scheduling RTL and accepted source.

Further SCHED-003 evidence, reviewed 2026-12-28: `MODE_SEL.BIN:0x8006DA44`,
accepted `e38e856c9fe80962489e5374e0ea9b16fa35cc36`. In one digit arm,
precompute `sprite_address = (unsigned long)sprite & 0xFFFFFF`, replace the sprite
address bitfield write with `(sprite->tag & 0xFF000000) | ot_tag->address`, then
assign `ot_tag->address = sprite_address`. Other arms retain bitfield accesses.
Retained initial/matched assembly changes the independent reciprocal constant
`0xCCCCCCCD` and page argument 8 from page-first to reciprocal-first, followed
by the same multiply. Scheduler dumps retain the corresponding ordering change;
this establishes a representation-sensitive scheduling example, not a general
alias rule. Masking only the sprite store reversed two invariant mask loads;
moving Y after the link instead changed a branch-delay store. Exact full-file
acceptance confirms the combined final form, not original source spelling.
Recipe: gcc-2.7.2-psx `-O2 -G0 -mips1`, maspsx pin
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc` `--aspsx-version 2.56 --expand-div -G0`,
GNU as `-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.
[Review and retained evidence](reviews/1798435850647102000.md).

## SCHED-004 — Verified: independent subtotal scopes can restore arithmetic order

Scope: `SCUS_943.58:0x8001D5C8`, accepted main commit `1c261b2e`, reviewed
2026-12-13. The complete 266240-byte EXE matches pinned SHA-256
`5b074057008353b1f901744fe82f51b110cf2afa7b78c65394786350b11ef1a4`.
The [controlled retry](reviews/1797069622283796000.md) preserves source and RTL.

The best historical sum expression scored 99.786% but attached the constant
bias to the index product and coalesced the variant subtotal with its input.
Grouping the named subtotal alone fixed the arithmetic association and registers,
leaving the bias add one instruction early. A separate block for the index
product restored the target order:

```c
do {
    base_file = variant * 2;
    base_file += variant;
    base_file += subvariant;
} while (0);
do { index_base = index * 9; } while (0);
base_file += 0xB4;
variant_file = index_base + base_file;
```

Trial 07 versus trial 08 changes index references in `.lreg` from
12 to 14; the emitted index add moves before the bias add at function offsets
`+0x94/+0x98`. This verifies a source/output relationship, not an original macro
or a general scheduling barrier. Grouping the entire expression instead swapped
saved registers; broad equivalent-expression permutations had failed.

Recipe: old-gcc 0.17 PSX GCC 2.7.2 `-O2 -G0 -mips1`; maspsx pin
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`, `--aspsx-version 2.56 --expand-div -G0`;
GNU as `-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

## SCHED-005 — Verified: callback exchange in a jump delay slot

`SCUS_943.58:0x8003D714`, main `0de4f020`, reviewed 2026-12-13.
The complete 266240-byte executable matched the pinned reference.
When a callback exchange needs a shared address and a delayed store, check
the read and write qualifiers separately. In session `1797149635920687000`,
trial 12 used a volatile array view for both accesses. It emitted the store
before the jump and filled the slot with a return-value move. Direct access
to the ordinary global also split the address calculation. Trial 13 used
one local pointer with a volatile read and ordinary write, retained through
acceptance:

```c
SerialPollCallback *slot = &D_80054C68;
result = (unsigned int)*(SerialPollCallback volatile *)slot;
*slot = (SerialPollCallback)value;
```

The accepted sequence loads the old callback into `s0` at `0x8003DBF4`,
jumps to the shared return move and stores `a2` through the same base at
`0x8003DBFC`. This evidence concerns a 32-bit RAM callback slot. Preserve
required volatile writes to hardware registers.

Recipe: old-gcc 0.17 PSX GCC 2.7.2 `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc` `--aspsx-version 2.56 --expand-div -G0`,
GNU as `-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

## SCHED-006 — Verified: preparing a stack argument before a branch

Scope: `BP.BIN:0x8005AF34`, main commit `cbb3cd21`, 2026-12-13.
The full 283,488-byte overlay matched pinned SHA-256
`b5422780197f468835494e495079871823470f9fe314f2666d1e32c431ddb797`.

When a stack argument is constant across both paths, try assigning it to
a local before the conditional. In session `1797152959813000000`, trial 10
passed literal `-1` as the fifth argument. GCC filled the branch delay slot at
`0x8005B05C` with `move a0,s1` and loaded the constant at `0x8005B068`.
Trial 11 assigned a local after the conditional and changed saved registers.
Trial 12 moved only that assignment, yielding this accepted order (abridged):

```c
option = -1;
if (i != 0) input = ~input;
func_80063510(&D_8009D678[i], i, input, input_mode, option, ...);
```

The delay slot now loads `addiu v0,zero,-1`, followed by the conditional
`nor a2,zero,a2`. The argument moves follow the join. Check register allocation
as well as scheduling when varying the assignment point.

Recipe: old-gcc 0.17 PSX GCC 2.7.2 `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc` `--aspsx-version 2.56 --expand-div -G0`,
GNU as `-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

## SCHED-007 — Verified: local array initialization scope can change the prologue

Scope: `BP.BIN:0x8005BCE0`, accepted `0e855e0a` on 2026-12-26.
The complete 283488-byte BP.BIN matches pinned SHA-256
`b5422780197f468835494e495079871823470f9fe314f2666d1e32c431ddb797`.
See the [controlled review](reviews/1798197453292515000.md).

An explicit pair of timer stores in trial 264 gave the correct frame and text
size but used the incoming argument directly for subtraction, omitted one
independent stack reload and put a register clear in the branch delay slot.
Declaration-time initialization at function scope (270) recovered the reloads
but misplaced the register saves. Declaring the initialized array inside a
block immediately after scalar initialization (273) matched the whole function.
Simplified source shapes:

```c
/* Before: array at function scope, with later element stores. */
short expiry_frames[2];
/* initialize scalar state */
expiry_frames[0] = 150;
expiry_frames[1] = 150;

/* Accepted: */
/* initialize scalar state */
{
    short expiry_frames[2] = { 150, 150 };
    /* timer arithmetic and remaining function body */
}
```

The accepted prologue independently reloads SP+0x28 at 0x8005BD38, BD3C and
BD64, and stores the fade threshold at SP+0x80 in the branch delay slot.
Try the initialization and lifetime of an actual local data object before
inventing padding. This verifies one viable source shape, not original syntax
or a general scheduler rule.

Recipe: old-gcc release 0.17 `gcc-2.7.2-psx`, cc1 `-O2 -G0 -mips1`;
maspsx `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`,
`--aspsx-version 2.56 --expand-div -G0`; GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

Independent accepted SCHED-007 example: `COMB.BIN:0x8005BDCC`, session
`1798284242575644000`. With two explicit short timeout stores, moving only
the second store outside a single-pass scope delayed `li t2,5` until after
the three required duration/player loads, retaining the 6568-byte text and
0xC8 frame. The prior scope placed the constant before those loads; a
higher-score variant omitted a required load and was rejected. No initialized
array or volatile duration was needed. RTL identified the relevant LOOP_END
note; original macro/source spelling remains unknown. The saved full COMB.BIN
comparison is identical; its integration commit is in the session
[review](reviews/1798284242575644000.md).
Recipe: old-gcc 0.17 gcc-2.7.2-psx `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

Independent accepted SCHED-007 example: `BP.BIN:0x8006268C`, session
`1798313666705019000`, replaces a RECT array plus volatile writes with ten
independent initialized DVECTOR objects. Detail-index calculations after the
sixth pair and before the last four retain the target constants before the
multiply high-half load, delay the asset read and preserve signed argument
reloads. All 1588 bytes match in the exact containing-image gate; integration
commit is in the [review](reviews/1798313666705019000.md). Eight-byte spacing
between paired halfword stores did not prove eight-byte source records.
Equivalent RECT layouts alone had left scheduling unchanged. Recipe: old-gcc
0.17 gcc-2.7.2-psx `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.
Original declarations and necessity of each placement remain uncertain.


Further accepted SCHED-007 form, reviewed 2026-12-28:
`FREE.BIN:0x8005BE88` (commit `8cc8164f2c18f1db923566a205807663857f5b9d`)
and `HP.BIN:0x8005BCB0` (`73ce7dadac1407c1414a845949a7aa9158a776ff`)
use a scoped initialized struct containing two scalar shorts, rather than an
initialized array. Both pass exact containing-file comparison and Ghidra save.
After scalar setup, declare `HpRunDelays delays = { 150, 150 };` (the FREE
counterpart is `FreeFinishDelays`). Both fields are initialized; only the first
counter is updated by the bounded loop. In HP, explicit stores and 28 tested
single-pass groupings omitted a reload or reused its register. The named pair
restores independent SP+0x28 loads at 0x8005BD08, BD0C and BD20, followed by
the two halfword stores and the threshold store in the branch delay slot.
FREE independently recovers its incoming reload and prologue with the same
scalar-pair form. This widens the viable initialization representations; it
does not establish original source syntax or make every aggregate equivalent.
The HP candidate has other source changes, so only the documented initialization
experiments support this narrower observation. See the
[HP session review](reviews/1798383161489197000.md) and
[FREE session review](reviews/1798375900409500000.md).
Recipe for both: old-gcc 0.17 gcc-2.7.2-psx cc1 `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`;
32-bit pointers/int/long, 16-bit shorts.

Independent SCHED-007 pair evidence, reviewed 2026-12-30: `TM.BIN:0x8005BCA8`,
accepted `b8f75e13d0ee1316cc5d73eb371564427f12537c`, uses a scoped existing
`SbcExpiryFrames delays = { 150, 150 }` after scalar setup instead of two
explicit element stores. This candidate preserves independent SP+0x28 reloads
at 0x8005BD00/BD04/BD18 and the fade-threshold store at BD38. Only the final
diagnostic is retained; intermediate scores are worker-reported. The entire
291432-byte TM.BIN is identical and transactional feedback was saved. Same
recipe and maspsx pin as above; no general rule about original struct syntax.
See the [continuation review](reviews/1798605297939073000.md).
