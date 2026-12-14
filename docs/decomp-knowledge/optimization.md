# Optimization and toolchain behavior

## OPT-001 — Verified: assembler division expansion can explain extra guards

Scope: `SCUS_943.58:0x80013654` (636 bytes, four guarded divisions).
`config/compiler.json` records exact full-EXE validation with 23 resident C
functions establishing `--expand-div` for this function. Accepted C is in
`src/main.c`. Do not remove arithmetic safety sequences by changing C semantics
before checking the compiler-to-assembler pipeline.

The existing record establishes a tool-setting change, not a C rewrite:

```c
/* Before and after: signed integer division in the accepted C. */
quotient = numerator / denominator; /* illustrative expression */
```

Relevant expansion in `build/src/func_80013654.gas.s` (registers for one site):

```mips
div   $zero, $3, $2
bnez  $2, nonzero
nop
break 7
nonzero:
# Additional INT_MIN / -1 guard includes break 6 before mflo.
```

Recipe: old-gcc 0.17 `gcc-2.7.2-psx`, cc1 `-O2 -G0 -mips1`; maspsx
`--aspsx-version 2.56 --expand-div -G0`; GNU as `-EL -march=r3000 -mtune=r3000
-mabi=32 -O1 -G0 -no-pad-sections`. See pinned maspsx dependency in
`tools/compilers.lock.json` (`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`)
and [compiler evidence](../compiler-identification.md).
Original compiler/ASPSX version and project-wide flags remain provisional;
O2/O3 ties in independent probes must remain ties. Historical failed output
without expansion is not reproduced here. Seeded from existing evidence 2026-11-23.

## OPT-002 — Verified: explicitly authorized resumable heap breakpoint

Scope: `SCUS_943.58:0x8001F1A0` and `SCUS_943.58:0x8001F28C`
(236 bytes each), accepted 2026-12-14 in `5f56d4d1` and `10467c2e`.
The previous C returned null on exhaustion but omitted the reference's
`break 1,7`, leaving a 232-byte object and shifting subsequent code. The user
explicitly authorized this exception to the non-GTE assembly prohibition:

```c
#define BREAK_1_7() __asm__ volatile ("break 0x407" ::: "memory")
/* Allocation failure, before returning null if execution resumes: */
BREAK_1_7();
return 0;
```

The unchanged algorithm plus this macro passed the pinned full-executable
comparison (266,240 bytes, SHA-256
`5b074057008353b1f901744fe82f51b110cf2afa7b78c65394786350b11ef1a4`).
Evidence: `reports/decomp/sessions/1797181817006379000/SCUS_943_58_0x8001F1A0/validation.json`
and `reports/decomp/sessions/1797182481453236000/SCUS_943_58_0x8001F28C/validation.json`,
selected-object diagnostics and accepted `src/main.c` / `src/main.h`.
Prior builtin attempts emitted calls; this result does not establish a C intrinsic.
That acceptance used the narrow exception for the two named heap allocators.
The general assembly macro exception covers reuse of existing authorized macros only.

Recipe: old-gcc 0.17 `gcc-2.7.2-psx`, cc1 `-O2 -G0 -mips1`; maspsx pin
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`, `--aspsx-version 2.56 --expand-div -G0`;
GNU as `-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.
32-bit pointers and a 16-byte `HeapBlock`; original toolchain identity remains provisional.

## OPT-003 — Historical byte match: PsyQ InitGeom

Scope: `SCUS_943.58:0x8001F824`, 128 bytes, accepted 2026-12-14 in
`92e51dd5`. That commit introduced `src/psx_macros.h`. The reuse exception
did not authorize creating these helpers. Check separate approval before reuse.
This is now identified as PsyQ `InitGeom` and retained as assembly.
The historical result does not establish that ordinary C generates the original calling sequence.

`READ_COP0_STATUS(status)` and `WRITE_COP0_STATUS(status)` surround the C
`status |= 0x40000000`. They reproduce `mfc0 v0,12`, the constant load and
OR using `v1`, `mtc0 v0,12`, and the pipeline `nop`. An ordinary helper call
still produced stack-based return-address preservation. `CALL_WITH_GLOBAL_RA`
instead saves/restores `ra` through `D_8004862C`, calls the no-argument helper,
and exposes caller-saved registers, hi/lo and memory as clobbers. The global
slot is not reentrant; the macro is specific to this calling pattern.

Generic GTE operands then allocated `s0` and introduced its spill/frame.
`GTE_CONTROL_TEMP(control)` binds the successive values to `t0`, removing that
frame. An explicit `nop` after the template's `jal` duplicated the one maspsx
inserts; removing only that explicit call-delay nop produced the exact file.
Keep the global-reload and COP0-write pipeline nops. This scheduling behavior
is tied to the pinned recipe.

Evidence: accepted `src/psx_macros.h` and `src/main.c`; session
`1797183740670397000`, attempt `SCUS_943_58_0x8001F824`, `trials/01-cop0`
through `03-gte-register` and `validation.json`: 266,240 bytes identical,
SHA-256 `5b074057008353b1f901744fe82f51b110cf2afa7b78c65394786350b11ef1a4`.
Recipe: old-gcc 0.17 `gcc-2.7.2-psx`, cc1 `-O2 -G0 -mips1`; maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`, `--aspsx-version 2.56 --expand-div -G0`;
GNU as `-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

## OPT-004 — Historical byte match: unauthorized translation macros

`39700a0b` introduced `PSX_TRANSLATION_TEMPS` and `PSX_MATRIX_RESULT`
without approval. Do not reuse them or treat this match as a precedent.

Correction: removed the two macros and their C caller. The pinned executable
at file offset `0x1077C` matches the complete 48-byte `MTX_07.OBJ` signature
in `tools/vendor/ghidra-psx-signatures/data/psyq/370/LIBGTE.LIB.json` exactly
once, including 12 bytes of padding. Its offset-zero label is `TransMatrix`.
The routine uses ordinary loads and stores without hardware access. The
plugin inventory missed this entry. The reviewed PsyQ inventory now excludes
it from matching. The following describes the withdrawn implementation.

For `SCUS_943.58:0x8001FF7C`, the saved C copied the matrix pointer into
v0 at entry and reused a0 for the second component. Volatile stores alone
preserved store order but left this allocation unchanged. In the accepted
assembly-assisted version, `PSX_TRANSLATION_TEMPS` binds three 32-bit longs
to t0–t2. `PSX_MATRIX_RESULT` takes those values as register inputs alongside
the matrix pointer, keeping them live through the final pointer move.
Its memory clobber orders that move after the stores. GCC generated all
six loads and stores in C, using a0 as the destination base. The combined
change matched. The necessity of each constraint was not tested separately.

Evidence: `39700a0b`, 2026-12-15, session `1797269554569418000`,
`validation.json` (266,240 bytes identical). SDK provenance remains uncertain.
Recipe: old-gcc 0.17 `gcc-2.7.2-psx`, cc1 `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc` `--aspsx-version 2.56 --expand-div -G0`,
GNU as `-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.
