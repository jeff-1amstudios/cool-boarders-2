# Register allocation and stack layout

## STACK-H001 — Hypothesis: buffer lifetimes influence stack-slot reuse

Historical unresolved observation, **not current queue status**:
`SCUS_943.58:0x80017470`, [November 13 review](../deferred-function-review.md#newest-deferrals-reviewed--2026-11-13).
Separate response-buffer scopes reduced the full EXE difference from 12 bytes
to two. Frame size, saved registers, mixer and second response buffer matched;
the first buffer still occupied the wrong slot:

```mips
# Candidate                 # Target
addiu $a2, $sp, 0x10        # addiu $a2, $sp, 0x18
lbu   $v0, 0x10($sp)       # lbu   $v0, 0x18($sp)
```

Reusable experiment shape (illustrative, not an accepted candidate):

```c
/* Before: both buffers live in the outer scope. */
unsigned char first[8], second[8];
/* After: isolate distinct call/response lifetimes in separate blocks. */
{ unsigned char response[8]; /* first polling path */ }
{ unsigned char response[8]; /* later polling path */ }
```

Scope changes improved this candidate but did not establish exact matching.
649 historical C/compiler trials included types/layouts and lifetime variations;
no alternate recipe was accepted. Do not repeat a broad flag sweep. Next:
consult newer attempts, then vary one buffer's lifetime/address escape while
holding types and recipe fixed; compare both buffer offsets and saved registers.
Trial artifacts: `reports/decomp/deferred-review-20261113/`.

Baseline recipe: old-gcc 0.17 PSX GCC 2.7.2 `-O2 -G0 -mips1`; maspsx
`--aspsx-version 2.56 --expand-div -G0`; GNU as `-EL -march=r3000 -mtune=r3000
-mabi=32 -O1 -G0 -no-pad-sections`. Other trial flags are not fully enumerated in
the durable review; inspect numbered trial records before asserting they failed.

## REG-H001 — Resolved: residual USEs can leave unused spill slots

In `SCUS_943.58:0x800143E0` the six live spill slots end at SP+0x2278.
Changing the label loop's entry guard from `count != 0` to `i < count`,
with `i = 0` and count always 1, 2 or 4, preserved the branch instructions
and added eight bytes after those six slots. GCC's combine pass left a
bookkeeping `USE` of the comparison temporary. Reload gave the temporary a
four-byte slot at SP+0x2280, rounded to eight bytes. The marker emits no
load or store. For a similar frame difference, inspect residual `USE` nodes
in the combine and global-allocation dumps before adding a scoped array.

The matching C captures the byte result of the chained RGB assignment in
`shade`. The raw intensity stays in `v0`, the saved shade in `s1`, and the
counter in `t0`. Naming the first number draw's digit count and the earlier
prompt sprite's Y coordinate also mattered. Omitting the latter reproduced
the pulse but hoisted a rank-texture address and introduced another spill.

Main commit `619fc016`. All 266,240 executable bytes matched under the
old-gcc 0.17 PSX 2.7.2 recipe above with maspsx pin
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`. The attempt's
`flag-identification/astra-signed-guard.i.{combine,greg}` and
`validation.json` record the compiler and full-file evidence. See the
[0x800143E0 candidate comparisons](reviews/1796582843477983000.md) for the
archive search, the two scheduling passes and the lower-scoring candidates
that isolated the final difference.

Independent evidence: `SCUS_943.58:0x8001DB10`, accepted `1ee93a78` on
2026-12-13, uses a scalar four-byte fallback `CVECTOR`. Changing the initial
guard from `count > 0` to `index < count`, with `index = 0`, leaves a comparison
`USE` in `.combine`; `.greg` assigns it `mem:SI(sp+24)` without an emitted load
or store. This supplies the extra eight-byte slot needed for the target's
48-byte frame. The earlier inferred `CVECTOR[4]` is unnecessary. The
[controlled review](reviews/1797110330922166000.md) links the dumps and exact
266240-byte EXE comparison under the recipe above.


`BP.BIN:0x80064F38`, session `1798294462823937000`, supplies independent
RTL-backed evidence for two such slots. Replacing two nonzero tests with
unsigned comparisons against corresponding live zero locals preserves negative
nonzero values and adds one residual comparison USE apiece. Each change grows
the frame by eight bytes; together they recover 0x160. `.greg` shows eight
unused slots at SP+0xF8..0x130, with no emitted accesses. The saved full BP.BIN
comparison is identical; its integration commit is in the
[review](reviews/1798294462823937000.md). Recipe: old-gcc 0.17 PSX GCC 2.7.2
`-O2 -G0 -mips1`, maspsx `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

Further REG-H001 corroboration: `COMB.BIN:0x80065F5C`, accepted
`afa7ea03c38bc9bd5fc7c26cf2d8f5193dec976c` in session
`1798328205915793000`, changes two `!= 0` tests to unsigned comparisons
against corresponding already-zero `work` and `i` locals. This preserves
negative nonzero values and recovers a 0x160 rather than 0x150 frame without
changing the observed branches. The BP analogue above establishes residual
USE slots; the COMB notes do not independently prove that RTL cause. Other
scratch and expression-scope changes were also needed for the complete match.
Saved full COMB.BIN bytes are identical. Recipe: old-gcc 0.17 PSX GCC 2.7.2
`-O2 -G0 -mips1`, maspsx `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.


Further RTL-backed REG-H001 evidence, reviewed 2026-12-28:
`MAIN_SEL.BIN:0x800615F8`, accepted
`d14f5a0ab5e481864389a275cd8fa7402f846466`, shows residual address
expressions as another source of unused slots. The retained `rtl/m7.i` uses
`D_8007AF3C[player * 2 + 1]` alongside the first halfword. Its `.combine`
leaves USE insns 1878–1880 for address pseudos 113, 425 and 439; `.greg`
resolves them to SP+40, SP+48 and SP+56 without emitted accesses. Reading
and writing the second halfword through existing interior symbol D_8007AF3E
with the same four-byte player stride removes those three eight-byte slots:
the frame falls from 104 to the target 80 bytes, with the player still at
SP+32. A struct view also removed slots but changed the indexed stores and
lost 12 text bytes. Preserve the eight-byte containing object and its full
array declaration; this is an overlapping view, not a smaller allocation.
The complete image matches and feedback saved; other scoped-store/address-order
changes also contribute to the accepted function. See the
[session review](reviews/1798410601000364000.md) and retained m7 RTL there.
Recipe: old-gcc 0.17 gcc-2.7.2-psx cc1 `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`;
32-bit pointers and 16-bit shorts.

## REG-H002 — Resolved by REG-002: packet grouping and scratch reuse

Historical `BP.BIN:0x8008510C` candidates scored 99.641% with a saved-register
permutation. The table pointer's allocation priority (2697) fell below two
blink predicates (2702/2941). A delayed alias raised its priority but added a
move. Grouping the first page construction in `do { ... } while (0)` raised its
weighted reference count from 23 to 26, fixing the saved registers without
additional instructions. The resulting 99.868% candidate still swapped
`v0`/`v1` in eight first-packet instructions. A typed scratch union resolved that
last conflict; see REG-002. Earlier failed trials remain documented under
`reports/decomp/{rtl-20261124-8008510C,priority-search-8008510C}/`.

## REG-002 — Verified: typed scratch reuse changes local/global allocation

Scope: `BP.BIN:0x8008510C`, 2026-11-24. The entire 283,488-byte `BP.BIN` matches
pinned SHA-256 `b5422780197f468835494e495079871823470f9fe314f2666d1e32c431ddb797`.
Accepted C is the annotated block in `src/overlays/bp.c`; `BpTagScratch` is
shared once in `src/overlays/bp.h`. Matching source/analysis commit: `e63b94b`.
No compiler recipe change was needed.

In the preceding packet-block candidate, LLDB inspection of the unmodified
compiler confirmed a local-allocation tie: the old primitive tag and masked OT
value each scored 60000. Earlier quantity numbering gave the old tag `v0`,
which then conflicted with the global command result. Names, literal casts and
ordinary temporary copies did not resolve this.

The matching C reuses a union's word view for command constants in both GPU
branches, then its `PrimitiveTag` view for updating the primitive's address:

```c
scratch.value = command_bits;
page_code = scratch.value | (tpage & mask);
/* ... */
scratch.value = page->tag;
scratch.tag.address = ordering_table->p;
page->tag = scratch.value;
```

RTL now treats the scratch as a global quantity across branches. It takes
`v1`; the command quantity regains its `v0` preference. This validates one viable
source representation, not the original variable names or macro spelling.
Renaming the union member `word` to `value` left the entire object unchanged.

Independent evidence: `COMB.BIN:0x80060328`, accepted `8a8bb89` on 2026-11-26,
uses a `CombResultWork` union to reuse the completed entry cursor as an integer
score base. The combined quantity (12 weighted references / 22 instructions)
takes `a0` before the penalty takes `a1`; separate locals scored 98.5% diagnostically.
The entire COMB.BIN is exact under the same recipe. The
[review](reviews/manual-20261126-comb-80060328.md) preserves the controlled
before/after C and RTL. This is implementation scratch, not a recovered game layout.

Further evidence, reviewed 2026-11-28: `COMB.BIN:0x80060E14`, accepted
`d9155e280f338372981a74db9fd9de367ab7d37d`, reuses a completed integer history
sample for the final rotation conversion. Separate sample/rotation locals gave
1588 bytes; the minimal reuse candidate gives the target 1580 bytes, including
filled clamp-loop delay slots at `0x80061038/0x80061094`. The
[review](reviews/1795628911336735000.md) cites preserved baseline/trial C and
exact full COMB validation under the recipe below. Scalar reuse can suffice;
this case does not independently establish the allocator mechanism traced above.

Selective reuse matters: `SCUS_943.58:0x8001D0EC`, accepted in main `ef35f719`
on 2026-12-12, keeps the early table contribution separate from the later queued
filename. Splitting those roles moved `sll v0,s2,1` from function offset `+0x10C`
to target `+0x118`, but exchanged the bias/table registers. Reusing the bias
scratch for **only the first** later player selection then gave target `a1`
for bias, `a0` for the contribution and `v1` for side. The second selection stays
separate. Reusing a different filename scratch restored the early shift;
an earlier broader player-reuse candidate displaced side. Compare individual
semantic lifetimes rather than applying reuse to every similar integer.
The [controlled trials and review](reviews/1797040272726719000.md) preserve
minimal before/after C. The final allocator mechanism was not independently
traced; the source/output comparison and exact 266,240-byte EXE acceptance are
verified under the same pinned recipe below.

Recipe: old-gcc 0.17 PSX GCC 2.7.2 `-O2 -G0 -mips1`; maspsx pin
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`, `--aspsx-version 2.56 --expand-div -G0`;
GNU as `-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.
Full diagnostics and comparison evidence:
`reports/decomp/link-quantity-8008510C/knowledge.md` and sibling validation logs.


Independent accepted example: `COMB.BIN:0x8005D910`, session
`1798281244660572000`, reused a local after its third-argument lifetime as a
later fifth stack argument. RTL changed that pseudo's conflicts with a2/a3
and its preferred allocation from a2 to v1, recovering the target argument
moves and constant loads. Reusing it for the marker index instead did not.
See the [review](reviews/1798281244660572000.md) for the exact full-image
acceptance commit and preserved trial limitations. Recipe: old-gcc 0.17
GCC 2.7.2-psx `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

## REG-W001 — Workflow: use RTL to diagnose register-only mismatches

Use RTL when instruction shape/size already align but register choices do not.
For `BP.BIN:0x8008510C`, comparing the original candidate against a delayed alias
was the discriminating step after many equivalent C rewrites failed. Preserve
both exact C candidates and compile each under the same pinned recipe. Request
GCC 2.7.2 dumps from its generated preprocessed input, for example:

```sh
tools/compilers/gcc-2.7.2-psx/cc1 -quiet -O2 -G0 -mips1 -da \
  -o reports/<attempt>/function.s reports/<attempt>/function.i
```

Keep all generated dumps under ignored analysis output. Select the target
function's section: early dumps can also contain unused inline helpers.
Compare `.flow`/`.lreg` reference counts and live lengths, `.sched` instruction
ordering, and `.greg` conflicts, hard-register preferences and assignments.
Check whether a proposed C change actually alters those inputs before doing
more source permutations. The delayed alias explained the saved-register
priority change, but its extra move made it unsuitable as the final source.

When RTL did not expose local allocation's combined quantities, batch LLDB
tracing of the **unmodified installed compiler** revealed a priority tie and
its quantity-number tie-break. That directed the successful typed-scratch
reuse in REG-002. Trace copies and lifetimes, rather than guessing local names
or declaration order. Do not patch the allocator or retune the compiler to
force a result. RTL/object diagnostics explain candidates; exact containing-file
comparison remains the acceptance gate.

Independent accepted examples in session `1798241179409680000` use the same
old-gcc 0.17 gcc-2.7.2-psx `-O2 -G0 -mips1`, maspsx pin
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc` with
`--aspsx-version 2.56 --expand-div -G0`, and GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.
For `BP.BIN:0x8005F158`, scoping the counter initializer changed its RTL
reference count from 7 to 8 over 11 instructions while the pointer stayed
7/10, reversing their `.greg` allocation order. For
`BP.BIN:0x80060E6C`, scoping a union's transform setup raised its references
25 to 32 over 67 instructions; its priority crossed the angle's 26/44 and
reversed s0/s1. Their saved full-file validation records are identical;
intermediate RTL explains the changes without proving original C spelling.
See the session's [review](reviews/1798241179409680000.md) and attempt notes.


Further REG-W001 source/output evidence, reviewed 2026-12-28:
`MAIN_SEL.BIN:0x8006299C`, accepted
`9e1dad37e740dfd3223f98ce22774edc00806186`, duplicates RGB and tag-link
writes in explicit selection arms rather than sharing shade then linking.
In abbreviated form, `if (selection == 11) shade=50; else shade=76; draw(shade);`
becomes two branches each performing its own color stores and identical link.
Retained `plain.s` assigns tables/cursor/selection/buffer to s5/s2/s4/s3;
`tri.s` and accepted C yield s4/s3/s5/s2 while final code shares the 8187
link tail at 0x80062D10. Both variants retain the mask pairs. A surrounding
single-pass scope instead obtains saved registers but exchanges a2/a3 in both
links. The note reports changed weighted references and allocation priority,
but those RTL files were not retained; the exact pass explanation remains a
worker observation. The verified lesson is the source representation and
resulting allocation, not a general guarantee about tail-merging order.
Exact full-image validation and feedback succeeded. See the
[session review](reviews/1798410601000364000.md) and retained plain/tri assembly.
Recipe: old-gcc 0.17 gcc-2.7.2-psx cc1 `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`;
32-bit pointers, word-sized buffer result narrowed at indexed access.

Further REG-W001 evidence, reviewed 2026-12-28: `MAIN_SEL.BIN:0x8007438C`,
accepted `670bfd4f13da0a4fd7d22f618eeae09423370dcf`, uses a single-pass
`do { clut_y = 0x1d2; } while (0)` scope in case 0x40, retaining a separate
V-assignment scope. In retained `adapt.i.lreg` / `rows.i.lreg`, pseudo 83
(CLUT Y) rises from six to seven references across 41 instructions; pseudo 85
(V) remains seven across 47. Global allocation order changes 85/83 to 83/85,
and dispositions swap CLUT Y from s2 to s1 and V from s1 to s2. The accepted
source and exact containing-file comparison confirm the resulting match;
whole-switch scoping instead moves another constant load incorrectly. This is
an allocator diagnostic example, not a general scope-to-register guarantee or
proof of original source spelling. Same gcc-2.7.2-psx/maspsx recipe as above;
[review and retained evidence](reviews/1798423310855269000.md).

Independent diagnostic refinement, 2026-12-30: `TM.BIN:0x8007452C`,
accepted `01ef8416f4a627a2be2920c78834384ed2c236c3`, exact containing
TM.BIN plus saved feedback ([review](reviews/1798626501078736000.md)). A halfword
store already used target `a0` through allocation and `sched2`, but `dbr`
substituted `a1`. Compare `jump2` and `dbr` before blaming allocation.
A forward label inside a single-pass scope moved a loop-begin note before
the destination label and retained `sh a0`; the forward goto alone and
the scope alone retained the mismatch. Compiler inspection is consistent
with `mostly_true_jump` path choice and `fill_slots_from_thread` register
substitution; it does not establish original syntax or a general scheduling
rule. Same pinned old-gcc 0.17 GCC 2.7.2 PSX `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

## REG-003 — Verified: indexed traversal can change saved-register allocation

Scope: `BP.BIN:0x8009479C`, accepted commit
`88aacb07e3501280ff2765371c399b5d649e558f`,
[2026-11-25 review](reviews/1795538906012286000.md). The per-attempt full-file
record reports BP.BIN identical to pinned SHA-256
`b5422780197f468835494e495079871823470f9fe314f2666d1e32c431ddb797`.

```c
/* Worker-reported previous second loop: */
for (i = 0; i < object_count; i++, objects++)
    if (objects->pmd) func_800940A8(objects);
/* Accepted second loop: */
for (i = 0; i < object_count; i++)
    if (objects[i].pmd) func_800940A8(&objects[i]);
```

The accepted indexed form is still strength-reduced to an advancing pointer:
`addu s0,a1,zero` at `0x800947A4`, counter initialization in s1 at
`0x800947B4`, `lw v0,8(s0)` at `0x80094824`, and `addiu s0,s0,0x18`
at `0x80094848`. The worker reported these pointer/counter registers exchanged
in the earlier form; its intermediate diagnostics were overwritten. Declaration
reordering did not fix that permutation, and indexing the first initialization
loop changed its instruction shape. Vary the source representation of the
specific problematic traversal, preserving unaffected loops and SDK field types.
Use REG-W001 to inspect lifetime/priority differences; indexing does not prescribe
which register another function will receive.

Recipe: decompals/old-gcc 0.17 `gcc-2.7.2-psx`, cc1 `-O2 -G0 -mips1`;
maspsx pin `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`,
`--aspsx-version 2.56 --expand-div -G0`; GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

## REG-004 — Verified: a final call block can change loop register allocation

Scope: `SCUS_943.58:0x8001DB10`, main acceptance `1ee93a78`, 2026-12-13.
The complete 266240-byte EXE matches pinned SHA-256
`5b074057008353b1f901744fe82f51b110cf2afa7b78c65394786350b11ef1a4`.
The [review](reviews/1797110330922166000.md) preserves controlled source/RTL
trials 19 and 29. Both have identical instruction order, size and frame; only
packet/color/counter registers differ before the final change:

```c
/* Before: */
func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x20);
/* Accepted: */
do {
    func_80012B6C(ordering_table, (DR_TPAGE *)packet, 0x20);
} while (0);
```

In `.lreg`, packet references rise from 9 to 10 across 110 instructions;
ordering-table references rise from 8 to 9 across 109. Color stays 9/108 and
counter 8/96. GCC's `floor_log2(refs)*refs/live_length` ranking now gives
packet `t2`, color `t3`, counter `t4`, table `t5`, matching the target.
Scoping the primitive capture also fixed allocation, but trapped an address
copy at loop entry rather than its target final-multiply delay slot. Scope
the operation supplying the needed reference change, then inspect scheduling;
this does not establish original macro spelling or a universal rule.

Recipe: old-gcc 0.17 PSX GCC 2.7.2 `-O2 -G0 -mips1`; maspsx pin
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`,
`--aspsx-version 2.56 --expand-div -G0`; GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

## STACK-001 — Verified: branch scope can change address-taken local placement

Scope: `ENDING.BIN:0x80062134`, accepted
`f1353114c1c9f794b2da8e7c41268afe814a049c`. Reviewed 2026-11-28 in the
[session record](reviews/1795929953125037000.md). Archived C equals the accepted
block; full 108172-byte ENDING.BIN is exact, SHA-256
`4aebf02df55c2a9cfb4bd1d86c297e4bddb705f6823377b3f056cb2c66404312`.

The worker reports that moving the address-taken SDK RECT into the
size-change branch exchanged its stack position with the two stream-output
pointers. Simplified shape:

```c
/* Before: RECT clear at function scope. */
/* Accepted: */
StGetNext(&bitstream, (unsigned long **)&header);
/* ... */
if (dimensions_changed) {
    RECT clear;
    /* assign clear's fields */
    ClearImage(&clear, 0, 0, 0);
}
```

Target/accepted `0x8006214C` passes `sp+0x10` for the output pointer area;
`0x800621B8` passes `sp+0x18` for the RECT. The outer-scope trial reportedly
reversed them; merely reordering outer declarations had no effect. Intermediate
trial diagnostics were overwritten, so the exact accepted offsets are verified
but the causal scope comparison remains worker-reported. Reversing the chained
display width/height assignments was also needed for final instruction order.

Use lexical scope as a focused experiment for an address-taken local, preserving
its SDK type and accesses. This does not resolve STACK-H001's separate resident
function, establish a general stack allocator rule, or justify padding locals.

Recipe: decompals/old-gcc 0.17 `gcc-2.7.2-psx`, cc1 `-O2 -G0 -mips1`;
maspsx pin `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`,
`--aspsx-version 2.56 --expand-div -G0`; GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

## REG-G001 — Verified: tied volatile FLAG destination and scoped register pressure

For `BP.BIN:0x80091088`, passing the address of a volatile long through
`cfc2` and its delay nop as tied input/output operands kept the following C
store at offset zero of the prepared address and preserved the later reloads.
An early-clobber general output with conservative caller-saved clobbers
$3 through $11 selected the required t4 status register. These are allocator
constraints, not claims that CFC2 writes those other CPU registers.
No CPU store was embedded in assembly, no new macro was introduced, and no
fixed register binding was used.

Under higher pressure, `BP.BIN:0x80091714` used the low word (`%L0`) of a
long-long output to request even-pair alignment, consuming only the defined
low 32 bits. Clobbers $3 through $10 retained the required reload schedule;
adding $11 with a single-word output disturbed it. `BP.BIN:0x80092224`
also tied only the third projected pointer across its GTE store to avoid
hoisting the other screen pointer. Nearby deferred FLAG cases show these
constraints cannot be copied indiscriminately. Inspect actual address,
store/reload ordering, live operands and clobbers for each function.

All three have identical saved full BP.BIN comparisons in session
`1798273415288316000`; integration commits and limitations are in its
[review](reviews/1798273415288316000.md). Recipe: old-gcc 0.17 gcc-2.7.2-psx
`-O2 -G0 -mips1`, maspsx `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.
Original scratch convention and source spelling remain unknown.

Independent REG-G001 acceptance: `BP.BIN:0x8008EDA4`, session
`1798294462823937000`, combined a function-scope paired FLAG output with a
conservative scratch operand carried through the delay nop and reused across
both MAC0 stores; the pair is later scratch for RGB2. This recovers t4 for
FLAG while retaining the earlier t0/t1/t2 reload pool. A single MAC0 reuse
spilled the pair, and a standalone scratch enlarged the frame. Only the low
word is consumed; operands constrain allocation, not hardware writes. Saved
full BP.BIN bytes are identical, with integration commit in the session
[review](reviews/1798294462823937000.md). Recipe: old-gcc 0.17 PSX GCC 2.7.2
`-O2 -G0 -mips1`, maspsx `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

Further exact-image REG-G001 examples under the same old-gcc 0.17 PSX
GCC 2.7.2 `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`:

- `BP.BIN:0x8007882C`: reload adds a GTE store address copy absent from the
  first scheduler. A distinct typed input pointer assigned inside a single-pass
  packet-setup scope, with two tied address outputs, moves that copy after four
  UV stores. Scoping only stores delays the address calculation too; tying the
  input back to its own output changes the chosen register. Compare pre-reload
  calculation and post-reload copy independently.
- `BP.BIN:0x80092EF0`: signed-short tied vector operands plus alternating aliases
  of both bounds and the output pointer through the GTE delay nops preserve
  bounds priority, t4/t5/t6 vector scratches and sh/sh/sh/lh ordering. Reassign
  original pointers only after the three C stores. A single output alias or
  volatile X read respectively displaced a base or added sign-extension work.

Both have identical saved full BP.BIN comparisons in session
`1798306478838556000`; integration commits and failure limits are in its
[review](reviews/1798306478838556000.md). Original scratch convention and
necessity of each individual constraint remain unknown. No new macro, CPU
assembly or fixed-register binding was introduced.


Further REG-G001 acceptance: `BP.BIN:0x80077E68`, session
`1798316091989908000`, keeps a packed component's low half zero and uses
`mask = (unsigned short)~component` in place of `mask = 0xFFFF` before the
existing GTE operand constraints. Together with the preserved lifetimes and
signed narrowing/shift, this emits the target register `and` rather than an
immediate `andi`; `~component & 0xffff` added `nor`/`andi` instructions.
The narrowed complement was the final discriminating change (278/278 selected
instructions); saved BP.BIN bytes are identical and integration is
`dcb9b3e2aa5e30e46e516c0159d7160f4b115382`. This is scoped evidence about
constant propagation/allocation, not original source spelling. Recipe:
old-gcc 0.17 PSX GCC 2.7.2 `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.


Scoped REG-002 evidence: `COMB.BIN:0x8007C8E8`, accepted
`8aa63b0e7e0a4ed6d58bb14424c0957f208ea0f6` in session
`1798328205915793000`, reuses coordinate locals for digit texture endpoints.
The retained `simple/block.c` and `castY/block.c` differ only by
`offset_y = (short)((height + 1) / 2 + offset_y)` in place of the uncast
assignment. That final narrowing changes `addu v1,a3,v1` to target
`addu v1,v1,a3` at 0x8007C9C8 without adding instructions; full COMB.BIN
bytes match. Earlier scratch reuse changed allocation priorities, but the
isolated conversion only establishes this operand-order effect, not its RTL
cause or the original source. Recipe: old-gcc 0.17 PSX GCC 2.7.2
`-O2 -G0 -mips1`, maspsx `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.


Further REG-W001 evidence: `FREE.BIN:0x8005FBF0`, accepted
`6bad90218bcb4a17b839d989f756ed70094bff9c` in session
`1798352381984198000`, keeps indexed checkpoint loads and replaces
`base = total + 2500; base += delta / 20;` with
`subtotal = total + 2500; base = subtotal + delta / 20;`.
Retained `rtl/indexed.i.lreg` gives pseudo 88 a 12-instruction lifetime;
`bonus.i.lreg` confines subtotal 88 to block 4, two references across six
instructions. `bonus.i.greg` records player 72 conflicting with hard register
4 (a0). Player moves to t0, entry cursor to a0 and maximum to a3, restoring
moves at 0x8005FBF4 and 0x8005FCE8. Saved full FREE.BIN bytes are identical.
Inspect local allocation and hard-register interference together when a later
subtotal changes an earlier loop; original source locals remain unknown.
Recipe: old-gcc 0.17 PSX GCC 2.7.2 `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.


Independent REG-W001 evidence: `FREE.BIN:0x8007E6D0`, accepted
`60e6ec5806a3d49aad43e6335975fe533cb895e2` in session
`1798362069306685000`, uses `value = 0xFF9F; voice.mask = value;` before
reusing value for the sample index. Combining that reuse with one outer
single-pass scope around eight zero stores and the existing pitch-store
scope recovers the target index/pitch and scratch allocation. Retained
`rtl/baseline.i.lreg` versus `match.i.lreg` shows pitch pseudo 74 rising
from 3 to 4 references over 22 instructions, while index 79 stays 3/14.
Scratch 75 rises from 2/12 to 4/14 with two deaths, and `match.i.greg`
records preference for v0. The outer scope alone remained 98.467%; using
pitch for the final address instead displaced it to a1. Saved full FREE.BIN
bytes are identical. These combined constraints establish a viable source,
with original scope/macro spelling still unknown. Recipe: old-gcc 0.17 PSX
GCC 2.7.2 `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.
