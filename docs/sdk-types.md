# SDK types in the saved Ghidra program

Read-only audit on 10 November 2026, using the accepted PsyQ 3.7.0 catalog and the existing pinned Docker image. No SDK types or prototypes were applied or changed by this audit. It checked all 15 mapped payloads against their pinned originals. This establishes analysis provenance, not a rebuilt-file match or new C coverage.

The plugin contains `/opt/ghidra/Ghidra/Extensions/ghidra_psx_ldr/data/psyq370.gdt`. Its analyzer loads this archive and applies function definitions by name after SDK identification. The archive contains 144 structures and 985 function definitions, among 2,133 total type entries. Ghidra's Data Type Manager exposes the archive as `psyq370`; imported types also appear beneath the program, grouped into header categories such as `LIBGPU.H`, `LIBGTE.H` and `LIBCD.H`.

The saved program contains 63 structures. All 63 are equivalent to their corresponding archive definitions. Another 81 archive structures are absent at their archive paths in the program; this does not imply failed application because types can remain in the archive until needed. The audit does not search for renamed equivalents elsewhere.

| Type | Bytes | Saved definition agrees |
| --- | ---: | --- |
| RECT | 8 | Yes |
| DRAWENV | 92 | Yes |
| DISPENV | 20 | Yes |
| VECTOR | 16 | Yes |
| SVECTOR | 8 | Yes |
| MATRIX | 32 | Yes |
| POLY_FT4 | 40 | Yes |
| SPRT | 20 | Yes |
| CdlFILE | 24 | Yes |

Among the 1,047 accepted SDK function instances, 339 have matching stored return/parameter types and variadic flags. Two more, `DecDCTvlc2` in ENDING and MODE_SEL, differ only because the archive uses the array typedef `DECDCTTAB` while the saved parameter is an element pointer: ordinary C parameter adjustment. One function with an available archive prototype lacks its stored signature: resident `bcmp` at `0x80045300`. Review and apply its archive definition in a separate analysis-repair pass.

The remaining 705 catalog entries have no same-name function definition in the archive. They include generated SDK internal-entry names and public names such as `AverageSZ3`, `AverageSZ4` and `ClipF`. They must not all be reported as failed imports or assigned guessed public signatures. No accepted catalog entry is missing a saved function object.

Examples of correctly applied public prototypes include `DrawSync`, `VSync`, `PutDrawEnv`, `PutDispEnv`, `LoadImage`, `SetDefDrawEnv` and `CdSearchFile`. `SetDefDrawEnv` has four arguments in `a0` through `a3` and its fifth at entry `sp + 16`. The saved calling-convention label is `__stdcall`; this name in the PSX language does not imply x86 stack argument passing. Inspect actual storage.

The decomp worker now receives fresh Ghidra pseudocode, relevant type declarations and named callee prototypes with signature provenance. Accepted authored types, prototypes and reviewed global typings are saved back into the project before the next attempt. See [the decomp workflow](decomp-worker.md). The former provisional C layouts were removed in the fresh-start reset; new decomps should use existing SDK definitions as their starting evidence.

## Reproduce

With Docker Desktop running and the saved project closed in Ghidra:

```sh
tools/.venv/bin/python tools/audit_sdk_types.py
```

The runner clears old output, copies the accepted catalog into ignored `reports/sdk-types/`, and runs `AuditSdkTypes.java` with `-readOnly -noanalysis`. It requires a fresh hash-checked completion manifest because Ghidra can return success after a script error. The generated `audit.md` summarizes results; `audit.json` contains type layouts, stored prototypes, parameter storage and complete per-instance findings. Downloaded archives and generated type dumps remain uncommitted.

This checks stored program signatures, not decompiler-inferred local signatures. Type agreement does not prove ABI storage, library identity, compiler settings or original game source types. The worker's exact containing-file comparison remains the matching acceptance gate.

## PsyQ source annotations

`make target-list` verifies the exported Ghidra classifications against
`config/psyq-sdk.json` and the image hashes and bodies against the originals.
It then applies `reviewed_psyq` from `config/decomp.json` by image and address.
The latter records additional identifications without changing the saved
plugin export. The queue, including persistent retries, only selects
`needs_review` entries. An old deferred record cannot override SDK status.

The 2026-12-15 review found 1,047 plugin entries plus 39 additional entries
in the inventory. Of these 1,086, 608 have typed stubs. The remaining 478
include 417 object-offset labels and 61 named entries without reliable
prototypes. These include internal entry points, startup code and shared
function tails. Keep those names in the catalog and leave `sdk_stub` null
until the signature is supported. Do not assign a default `void(void)`.
`StopCARD` at `SCUS_943.58:0x800445B0` is also identified by the card
library object and a resident symbol, but has no separate Ghidra function
row. It appears in `psyq_outside_inventory` and does not inflate the count.

In the relevant image C file, a typed SDK block looks like this:

```c
// FUNCTION: SCUS_943.58:0x8001FF7C
// PSYQ: TransMatrix
MATRIX *TransMatrix(MATRIX *matrix, VECTOR *translation)
{
    UNIMPL();
}
```

Use the SDK name in calls and shared declarations. Keep the original assembly
in the Splat split. These stubs are never linked, and the C extractor rejects
`UNIMPL()`. The target inventory checks the annotated name and body and
records the source path and signature in `sdk_stub`. Duplicate names in one
image use address suffixes on C identifiers and assembly units. Keep the
original SDK name in the `// PSYQ:` annotation. The separate overlay
reports still describe the original plugin export.

### Keeping names in sync

`tools/psyq_split.py` supplies Splat with a supplemental symbol file under
`build/` for both sides of the comparison. An overlay sees resident symbols
and its own local symbols only. Explicit addresses in the image symbol file
take priority. Duplicate SDK names use address suffixes. Object-offset
labels are not public names. Use `make split` for the resident image so the
same labels are available as in `make validate`.

Give each standalone PsyQ routine a named `asm` subsegment in the image
YAML, even when its C signature is unknown. For example, `TransMatrix`
starts at file offset `0x1077C` in `SCUS_943.58`. Its trailing padding
stays with it until `ScaleMatrix` at `0x107AC`. Keep alternate entry
points that share instructions in one unit, as with `VectorNormalS`,
`VectorNormal` and `VectorNormalSS`. Preserve the boot entry labels.

`NamePsyqFunctions.java` checks mapped function bytes against the inventory
and renames only address placeholders (`func_` or `FUN_`). It leaves custom
names, signatures and entry points intact. For a read-only preview, run
`PYTHONPATH=tools tools/.venv/bin/python -c 'import decomp, decomp_ghidra; decomp_ghidra.name_psyq_functions(decomp, "plan")'`.
After reviewing the preview and validating the binaries, use `"apply"` to
save the names. Replay runs this step after applying the historical records.
On an older project, apply the [reviewed boundaries](function-boundaries.md)
and refresh the boot inventory before replay so the new entries exist.

### Identification evidence

Most supplemental resident entries use the local PsyQ 3.7.0 signature set in
`tools/vendor/ghidra-psx-signatures/data/psyq/370/`. Compare the full object,
including its labelled offsets, accounting for masked relocations. Check
version records separately from executable instructions. Short wrappers and
empty functions collide across libraries. A shared instruction pattern alone
is insufficient.

| Entries | Object and corroboration |
| --- | --- |
| `__SN_ENTRY_POINT` | Startup object offset 8, also labelled `stup2`. Both memory-size variants agree on this name. |
| `InitGeom`, `_96_remove`, `puts` | `MSC00`, `C114`, `A63` after their eight-byte version records. |
| `TransMatrix` | LIBGTE `MTX_07`, unique exact 48 bytes at file offset `0x1077C`, including 12 bytes of padding. |
| Geometry reads and setters | LIBGTE `REG04`, `REG05`, `REG09`, `REG12`, `REG13`. |
| `GsSetNearClip`, `GsDefDispBuff`, `GsSetProjection`, `GsSetWorkBase` | LIBGS `GS_101`, `103`, `106`, `124`. The near-clip store targets the global initialized to 10 by `GsInit3D`. The projection wrapper calls `SetGeomScreen`. Work-base callers pass packet pointers. |
| Video mode, critical sections | LIBETC `VMODE` at offsets 0 and 24, LIBAPI `A36` and `A37`. |
| SPU, CD streaming, cards | LIBSPU `S_Q`, LIBCD `C_003` and `C_010`, LIBCARD `INIT` at offsets 0, 84 and 140. |

### Serial driver

The boot driver spans `0x8003D0D4` through `0x8003E2FF`. The local
`400/LIBCOMB.LIB.json` places every entry from `ChangeClearSIO` through
`__nulldev` at the observed offsets relative to `SioAnsyncRead`. Their
full bodies match with relocations masked, except for `_comb_control`,
whose 1,300 bytes match the `370` signature instead. This comparison
identifies routines without establishing one SDK version for the game.

The interrupt pair at `0x8004F3D8` and the device table at `0x8004F404`
corroborate the handler and driver entries. The two preceding wrappers
are identified as `AddCOMB` and `DelCOMB` by their order and their calls
to register that device and remove `sio` inside critical sections. Neither
wrapper matches a complete masked body in the available versions.

The 3.7 type archive and chapter 13 of the 4.4 runtime manual agree on
`ChangeClearSIO` and `_comb_control`. The manual also declares the two
registration wrappers. The four read/write stubs retain the previous
matched C parameter and return types. The other eight internal entries
have names only. Several return a constant, which leaves their argument
lists unresolved.

The short `GsSetOrign` pattern at `0x8001EC50` only establishes two
halfword stores and a return. The preceding routine initializes those
same globals. Keep the entry in the review queue pending independent
evidence of SDK ownership.

### Prototype evidence

Prefer the 3.7 headers and archive, then typed callers, library-specific
declarations and the observed argument layout. This is a reconstruction of
the SDK interfaces. Byte comparison cannot verify the types of unlinked stubs.

- [PsyQ 3.7 headers](https://github.com/sozud/psy-q/tree/a36ff07dd0a7d34fa121f625c67301fe25c124b0/3.7/PSX/INCLUDE)
  supply kernel, event, file, controller and card declarations. For example,
  `StartCARD` and `StopCARD` return `long` in this version. Preserve the
  plugin's `DesablePAD` label even though the header spells it `DisablePAD`.
- [psy-q-decomp](https://github.com/sozud/psy-q-decomp/tree/a3f7da2fa389e904d2a5b67e70cdbb68ca549310/src)
  provides additional working signatures, particularly for internal GPU,
  SPU, CD, interrupt and MDEC functions. Check the relevant library and
  `VERSION == 37` branch. For `FntPrint`, the 3.7 public C header omits the
  parameters. The variadic definition agrees with the register saves at
  entry and the format-first calls in ENDING. The later manual's mandatory
  stream-ID form would misdescribe those calls.
- Sony's *Run-Time Library Reference 4.4*, sections 8-91–92 and 9-101–110,
  supplements the `RCpoly`, `GsTMDdiv` and `GsTMDfast` families. The 3.7
  archive supplies the primitive types. The non-normal variants omit the
  normals pointer. The final scratch argument of the fast routines is a
  reference-derived assumption where the 3.7 code does not read it. The
  manual is not evidence that the game used 4.4.

## Shared C declarations and linker aliases

`src/sdk.h` is the checked-in SDK header. `src/main.h` includes it; overlay
headers can include `"sdk.h"` through the shared `src/` include path. It contains
329 archive-derived entry declarations covering 342 accepted SDK instances,
plus the three previously matched declarations for `GetGraphType`, `StopPAD`
and `ChangeClearPAD`. The archive leaves the parameter lists of `strcmp`,
`strlen`, `FntPrint` and both `memcpy` instances incomplete. Except for
`FntPrint`, these retain old-style declarations in the shared header.
The archive also omits `strcpy` parameters;
the shared C declaration supplies `char *strcpy(char *, const char *)` to agree
with the compiler builtin while retaining builtin recognition.
Other archive signatures remain analysis evidence and require review when used.

Dependent SDK layouts live in the same guarded header; `src/main.h` retains
game-specific layouts. Existing matched layouts keep their authored field names.
Other archive fields with dollar-prefixed placeholder names use valid C names
such as `sdk_unnamed_2`. Callback function types have explicit `CB2SdkCallback_`
names, while `CdlCB` retains its SDK pointer typedef. No generated header, Docker
export or installer is required by a normal build.

`config/sdk/resident.ld` supplies resident aliases to both the executable and
overlay links. `config/sdk/ending.ld` and `config/sdk/mode_sel.ld` supply each
image's own DCT addresses. `PROVIDE` keeps existing authored/assembly labels;
these aliases do not change Splat splits, SDK classification or C coverage.
The ambiguous resident `memcpy` and `memset` names are exposed with explicit
address suffixes, for example `memcpy_80042E68` and `memcpy_800449D8`. Bare names
are deliberately not chosen for them. The three internal `memclr` stubs
also have distinct identifiers and no shared public alias.
New declarations and addresses should be reviewed against
the pinned catalog/archive and the containing-file comparison before use.

Validation after integration: `make validate` passes exact comparisons of all
15 pinned files. A rollback-only headless Ghidra feedback plan parses the shared
header successfully and preserves established saved types. No Ghidra changes
were saved by this header integration. Logs are under ignored `reports/sdk-header/`.
