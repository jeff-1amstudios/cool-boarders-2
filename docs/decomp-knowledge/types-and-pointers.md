# Types and pointer arithmetic

## TYPE-001 — Verified: aligned word view versus SDK struct assignment

Scope: `SCUS_943.58:0x80016010`, accepted `src/main.c` block and
[transfer review](../deferred-function-review.md#two-newest-deferrals--batch-1794470751902582000).
The review records exact EXE and all-15-file validation under unchanged settings.
The source comment records the unsuccessful direct SDK struct copy.

```c
/* Before: emits unaligned load/store pairs with this recipe. */
request->positions[0] = disc_file_records[file_index].pos;
/* After: matching aligned four-byte representation copy. */
*(unsigned long *)&request->positions[0] =
    *(unsigned long *)&disc_file_records[file_index].pos;
```

Relevant target (`target.s` under `reports/decomp/newest-deferred/80016010/`):

```mips
/* 800160C8 */ lw $v0, -0x7F58($at)
/* 800160CC */ nop
/* 800160D0 */ sw $v0, 4($a1)
```

Check evidenced alignment and representation when an aggregate assignment emits
`lwl/lwr` or `swl/swr` instead of `lw/sw`. Keep the recovered `CdlLOC` fields;
a matching scalar view does not prove the original type was scalar. This is a
PS1 recipe-specific representation technique requiring four-byte `unsigned long`
and aligned addresses, not a portable aliasing recommendation. Pointer stride
and signedness claims require their own comparisons; do not infer them from this.

Recipe: old-gcc 0.17 `gcc-2.7.2-psx`, cc1 `-O2 -G0 -mips1`; maspsx
`--aspsx-version 2.56 --expand-div -G0`; GNU as `-EL -march=r3000 -mtune=r3000
-mabi=32 -O1 -G0 -no-pad-sections`. Seeded from the existing review on 2026-11-23.

Independent aggregate-copy evidence, reviewed 2026-11-25: accepted BP.BIN
functions `0x80093A94`, `0x80093D74`, `0x80093E9C`, `0x800944E8`,
`0x8009456C` and `0x80094868` match with ordinary SDK aggregate assignments.
SVECTOR copies use unaligned pairs; MATRIX, SPRT, DR_MODE and GsF_LIGHT use
aligned word copies. Their acceptance commits and full-file records are in
the [batch review](reviews/1795538906012286000.md); recipe is the same as above,
with maspsx pin `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`.
These first-candidate successes qualify the technique: retain direct typed
copies when they already reproduce the reference; scalar views are a targeted
response to evidenced alignment differences, not a prerequisite for matching.

Further aggregate evidence, reviewed 2026-11-28: `COMB.BIN:0x8006457C`,
accepted `51c0bb65658ea20134dc1f0b8d3c64d15ac40d7e`, uses typed local table
wrappers for aligned, unaligned and runtime-alignment-selected copies
([review](reviews/1795661798939646000.md)). `ENDING.BIN:0x8005DB70`, accepted
`9f782fadf8e6b03fa46afa9be91a6f81fef018f1`, uses an 18-byte halfword-aligned aggregate with unaligned word pairs
and a trailing halfword ([review](reviews/1795926526414262000.md)). Both
acceptance records compare their complete pinned images exactly under the
recipe and maspsx pin above. These successes support keeping typed aggregate
copies, including tails and runtime alignment branches omitted by pseudocode.

## TYPE-002 — Verified: widen a local without changing its stored field

Scope: `BP.BIN:0x80094910`, accepted commit
`f821670746bd4c7469da38913d927dd1f13aa837`,
[2026-11-25 review](reviews/1795538906012286000.md). Archived validation records
the entire BP.BIN identical to pinned SHA-256
`b5422780197f468835494e495079871823470f9fe314f2666d1e32c431ddb797`.

```c
/* Worker-reported first candidate: */
unsigned short count = frame->command_count;
/* Accepted; command_count remains an unsigned-short struct field: */
unsigned int count = frame->command_count;
```

The accepted C loads directly into the saved counter with
`lhu s1,2(a1)` at `0x80094940`. The worker reported an extra `andi ...,0xffff`
and move with the narrow local; the original intermediate diagnostic is no
longer saved. The final C and load are independently inspectable. When a narrow
field feeds a word-sized loop, distinguish the field's layout from the local's
arithmetic width before changing shared types. This proves a viable local type
for this function, not a universal rule that short locals require masking.

Recipe: decompals/old-gcc 0.17 `gcc-2.7.2-psx`, cc1 `-O2 -G0 -mips1`;
maspsx pin `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`,
`--aspsx-version 2.56 --expand-div -G0`; GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

Additional accepted TYPE-002 evidence: `BP.BIN:0x80070DE8` in session
`1798261433035470000`. Casting an already signed 12-bit angle to short when
copying it into the absolute-value scratch retained the copied pseudo as the
negation source through CSE. Combine later removed the conversion without
extra shifts; the target `negu s7,s7` replaced `negu s7,s2`. The saved
`.cse2`/`.combine` evidence explains this single source/output relationship,
not original local widths. The attempt's `validation.json` records identical
full BP.BIN bytes; see its integration commit in the session
[review](reviews/1798261433035470000.md). Recipe: old-gcc 0.17 gcc-2.7.2-psx
`-O2 -G0 -mips1`, maspsx `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

Additional accepted TYPE-002 evidence, reviewed 2026-12-30:
`MAIN_SEL.BIN:0x80063D18`, commit `4fa8dc79c63cf2c0ee0d87360f608fdc725e3f74`,
[supervisor recovery review](reviews/1798577007961406000.md). A candidate
unsigned-short parameter matched alone but introduced narrowing in an accepted
caller. Restoring the established int interface removed that caller growth but
lost the selected function's `s1` to `s0` copy in its second image-call delay
slot (99.286%). A separate unsigned-short row local initialized after the calls
used a late `v1` copy (98.673%). Initializing it before both calls, retaining the
int input for table indices and the conditional and using the local only for
row-coordinate shifts, recovers the copy and exact whole-image bytes. This
verifies this source/lifetime arrangement, not original variable widths or a
universal allocation rule. Recipe: old-gcc 0.17 gcc-2.7.2-psx `-O2 -G0 -mips1`,
maspsx `4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

Independent TYPE-002 interface/local-width evidence, 2026-12-30:
`VS.BIN:0x800808D8`, accepted `65fb1a1318a13f9293d9165ff5a24a4f170604f6`,
[review](reviews/1798638104513562000.md). A selected 100% object with an
unsigned-short public parameter changed accepted caller 0x8005ED0C from
`addu a1,t0,zero` to `andi a1,t0,0xffff`, producing four differing file bytes.
Restoring `int kind_input` and initializing `unsigned short kind = kind_input`
before the MATRIX locals preserved the full-width caller and all 608 selected
bytes; int input without the local changed prologue allocation. Complete
VS.BIN equality and saved feedback verify this candidate. This supports
separating an established caller interface from the callee's evidenced narrow
interpretation, not arbitrary signature guessing. Same old-gcc 0.17 GCC 2.7.2
PSX `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div -G0`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

## TYPE-003 — Verified: canonical storage boundaries affect address reuse

Accepted source: `50727ee3169ededd4a442f4486267ed8d55cbe18`.

Scope: the 2027-01-01 [global storage migration](../global-layout.md), particularly
`MAIN_SEL.BIN:0x8006AA78`, `MAIN_SEL.BIN:0x8006EFE4` and
`MAIN_SEL.BIN:0x800615F8`. The complete resident executable and all 14 overlays
compare exactly after removing overlapping C global declarations and artificial
wrapper unions. This verifies a matching representation, not the original
program's variable declarations.

Distinguish an object's extent from an interior label before replacing aliases
mechanically. The selection renderer now has a 21-pointer quad table at
`0x8007CC04` and a separate triangle pointer at `0x8007CC58`. The setup's observed
22-slot traversal is preserved explicitly before it replaces the triangle slot.
Treating the triangle pointer as element 21 of an overlapping 22-element global
instead caused the old compiler to materialize that interior address and subtract
84 when forming the quad-table base, adding four text bytes. Disjoint declarations
preserve the same 88-byte storage interval and recover the reference.

Likewise, actual indexed fields can avoid residual address uses: the two-player
rider settings use an array of short-pair records rather than scalar-stride views
through interior labels. Keep qualifiers precise. The resident sound queue uses a
volatile command word with ordinary payload fields; making the entire array
volatile introduced additional accesses. See `SCUS_943.58:0x80016928`,
`0x80016A24` and `0x80016AEC`. None of these observations establishes a universal
volatile rule or permits guessing array capacities.

Recipe: old-gcc 0.17 gcc-2.7.2-psx `-O2 -G0 -mips1`; maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`,
`--aspsx-version 2.56 --expand-div -G0`; GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`;
32-bit pointers/longs and 16-bit shorts. The linked migration record contains the
15 pinned/rebuilt SHA-256 values. No new function match is counted by this refactor.
