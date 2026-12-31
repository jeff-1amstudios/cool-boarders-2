# Portable SDK progress

Run `make portable-sdk-progress` after a full `make validate`. The tracker
uses the last build, refreshes the target list, and works offline. Refresh
the build first if game sources or splits have changed.

- `reports/portable-sdk/index.md` lists the work by subsystem, candidate
  sources, stubs, and source links for individual functions.
- `reports/portable-sdk/inventory.json` includes each caller, object,
  relocation, offset, linked symbol, target identity and provider decision.
- [The reviewed catalog](../config/sdk/portable.yaml) pins five revisions.
  Changing a pin requires reviewing its source paths, bodies and notices.
  A new API appears as `review` until assessed.

## SDL3 integration

The [SDL3 preview](native-mac.md) uses the project’s platform layer, PsyZ’s SPU and psxstack’s memory cards.
See the [native reuse review](native-reuse.md) for subsystem decisions.
The arm64 link resolves 206 of the 207 names directly through `psx_`
bindings. The PS1 compiler startup hook `__main` has no native import.
See `reports/native/progress.json` after `make native` for the actual
imports, which also include platform helpers. Some bindings emulate
disconnected devices or implement only the observed calls. The table below
estimates third-party source coverage independently of that link.

## Provider comparison

The first scan checked 6,529 direct game-to-SDK jumps against the original
PS1 instructions. Across 15 images they reach 207 distinct SDK names.
The estimates below combine the three providers with identified licenses.
**Native verification is 0/207.** All 16 SPU and 13 card/file bindings are
recorded as integrated. This includes synchronous SPU transfers and
psxstack's partial card lifecycle calls.
The other subsystems still need individual integration evidence in the
catalog even where the executable links.

| Plan | APIs | What to do |
| --- | ---: | --- |
| Reuse candidate | 158 | Integrate and verify a body or renamed equivalent. 149 have at least one MIT option. |
| Host | 8 | Adapt libc operations and check return values, ranges and formatting. |
| Implement | 20 | Supply the missing 3D, model and clipping operations. |
| Adapt | 7 | Complete partial implementations or reconcile behavior. |
| Platform | 14 | Define device, startup and debug behavior for the native build. |

For comparison, see [psxstack's LIBGS](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/psyq/libgs.c)
for coordinate, lighting and view transforms. Its
[object sorter](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/psyq/libgs_sort.c#L172)
needs a populated handler table. Keep matrix state, packet layout, GTE
registers and ordering tables consistent across the whole renderer.
The union of available bodies is an optimistic estimate. Linking three
independent runtimes could duplicate state. Prefer a single backend per device.

**20 APIs without a direct reuse candidate or adaptation in the survey**

- Model handling needs `GsLinkObject3`, `GsSortObject3` and `ReadTMD`.
- Screen and view state needs `GsScaleScreen`, `GsSetClip`, `GsSetFogParam`,
  `GsSetOffset` and `GsSetRefView2L`.
- Primitive handlers need `GsTMDdivTF3L`, `GsTMDdivTG3L`, `GsTMDfastNF3`,
  `GsTMDfastNG3` and `GsTMDfastNG4`. Related handlers may share logic.
- Clipping and subdivision need `InitClip`, `Clip3FP`, `Clip3FTP`, `Clip3GP`,
  `Clip3GTP`, `RCpolyFT3` and `RCpolyGT3`.

**Seven adaptations** cover `GsInitGraph`, `GsSortObject4`, `VectorNormal`,
`SpuIsTransferCompleted`, `_bu_init`, `StartCARD` and `StopCARD`. For example,
psxstack records card start/stop state without enforcing it on transfers.
Check both polling and blocking SPU calls. Current callers ignore the
`VectorNormal` return value, so a signature wrapper may suffice.

**14 platform decisions** cover five pad calls, three link-cable calls,
two debug file operations, startup, CD flush and stream interrupt handling,
and VLC table construction. A disconnected link cable or a decoder using
private tables can legitimately reduce the scope. Verify behavior before
counting a no-op as complete. Supporting actual link play adds work.

Two direction-sensitive names need attention. At `0x8003F6B8` our
`SpuRead` calls `_spu_write` while uploading sample banks. At `0x80044860`
our `PCread` receives a BMP header and rows from the screenshot writer.
The [other port's address table](https://github.com/dkati/cool_boarders_2_remastered/blob/b523be6bb666c1d8f669044724689cfa2fb27f0a/port/generated/main_table.c#L324)
labels them `SpuWrite` and `PCwrite`. The tracker uses the write-side
candidates and retains our original catalog keys. The adjacent debug
trap at `0x80044830` may close the file. It and the boot jump into overlay
memory at `0x8005AB6C` remain outside the inventory.

## Source and license review

| Project | Eligible candidates | Stubs | Treatment |
| --- | ---: | ---: | --- |
| PsyZ | 127 | 11 | [MIT decomp sources](https://github.com/Xeeynamo/psyz/blob/67331e494120d5e56c9be097482407a893bc8522/decomp/LICENSE) and [MPL-2.0 runtime directories](https://github.com/Xeeynamo/psyz/blob/67331e494120d5e56c9be097482407a893bc8522/LICENSE). The SPU build uses [top-level headers](native-reuse.md) labelled “Unlicensed” directly from the pinned checkout. |
| PsyCross | 86 | 22 | [MIT](https://github.com/OpenDriver2/PsyCross/blob/20a3af486d01b494075f0e1fe3a473972f16128c/LICENSE) |
| psxstack | 113 | 6 | [MIT](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/LICENSE). Review [dependencies](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/docs/THIRD_PARTY.md) separately. |
| [CB2 Remastered](https://github.com/dkati/cool_boarders_2_remastered/tree/b523be6bb666c1d8f669044724689cfa2fb27f0a) | 0 | 28 | Reference only. 150 bodies or aliases and eight partials. |
| [PsyQ decompilation](https://github.com/dpchamps-vibe-city/psyq-decompilation/tree/db9b536e15d8f99f1d5aed94979d99ba81464300) | 0 | — | Reference only. 119 PS1 C entries and 23 assembly entries, including disabled attempts. |

No explicit reuse license was located in the last two pinned trees.
[GitHub's licensing guidance](https://docs.github.com/en/repositories/managing-your-repositorys-settings-and-features/customizing-your-repository/licensing-a-repository)
explains why public visibility alone does not grant reuse rights. Keep those
projects out of imported code. Use the original game's behavior for independent
implementations. No external code is included in the catalog.

Preserve copyright and permission notices for [MIT](https://opensource.org/license/mit)
material. When distributing binaries using [MPL-2.0](https://www.mozilla.org/en-US/MPL/2.0/FAQ/)
code, retain notices and make covered source files, including changes, available
under the MPL. The report lists nine APIs whose only candidate is MPL-covered.
These are source-file assessments. Review headers, dependencies, embedded
tables and notices before incorporating any provider.

## How the other port's C reads

At [revision b523be6](https://github.com/dkati/cool_boarders_2_remastered/blob/b523be6bb666c1d8f669044724689cfa2fb27f0a/docs/DEVELOPMENT.md#how-the-port-works),
3,448 game function instances enter C through the generated wrappers.
Another 200 dispatch to runtime replacements. This count follows their PC
build, including repeated overlay functions and excluding their replacement
board editor. Generated wrappers move registers into arguments, so counting
those as game logic would distort the result.

A lexical scan of all 3,448 game bodies gives this readability estimate.

| Appearance | Instances | Share |
| --- | ---: | ---: |
| No selected low-level markers | 2,928 | 84.9% |
| Mixed or occasional low-level markers | 473 | 13.7% |
| Repeated numeric offset dereferences | 47 | 1.4% |

Follow each address table through `*_ovr.c` and `*_glue.c` to its
`rt_enter_c` target. Select `PORT` and `NON_MATCHING` branches, follow shared
includes and retain unexpanded macro calls so named fields remain readable.
The last group requires at least three expressions like `*(s32 *)(q + 0x3C)`.
The middle group includes any smaller number, PS1 addresses, unknown or
numbered argument names, register-style temporaries, gotos, GTE/assembly
calls or hexadecimal array bounds and indexes of two or more digits.
No register-machine temporaries such as `temp_v0` or `r.a0` were detected.
Changing the repeated-offset threshold to five reduces that group to 37.

These are indicators, not proof of how code was produced. Named macros may
hide offsets. A goto or hardware operation can be entirely appropriate.
[Anim_PlayFrame](https://github.com/dkati/cool_boarders_2_remastered/blob/b523be6bb666c1d8f669044724689cfa2fb27f0a/src/ovl/shared/Anim_PlayFrame.c)
uses a typed frame and named fields.
[Rider_Grind](https://github.com/dkati/cool_boarders_2_remastered/blob/b523be6bb666c1d8f669044724689cfa2fb27f0a/src/ovl/shared/Rider_Grind.c)
uses five gotos alongside named rider state.
[Ground_Slope](https://github.com/dkati/cool_boarders_2_remastered/blob/b523be6bb666c1d8f669044724689cfa2fb27f0a/src/ovl/shared/Ground_Slope.c)
reads six fields by numeric offset but expresses a recognizable calculation.
The port's hardware and SDK layer uses raw addresses more heavily and is
outside this estimate.

## Counting and maintaining progress

The scanner checks linked game objects against Splat and resolves relocation
symbols in each ELF, preferring overlay-local SDK entries to resident ones.
Reviewed entries outside the Ghidra list such as `StopCARD` count too.
Names merge across images. SDK-internal calls and storage are excluded.
Computed calls, literal pointers, inline GTE and hardware accesses need
separate review. A static reference does not establish runtime reachability.

Only `body` or `alias` with a recognized source license counts as a candidate.
`partial` marks known limitations, `adapt` a related helper, `stub` a
placeholder, trace-only routine or no-op, and `missing` no implementation
located. `target` indicates PS1 source, `asm` retained assembly and `ref`
a source without approved reuse terms. The catalog is a manual source review.
It does not verify signatures, behavior or a successful native link.

Set an API's `native` entry in the catalog to `status: integrated` after
linking and `status: verified` after comparing the relevant game path to the
reference. Include an `evidence` string in both cases. Omitted entries are
pending. Only verified entries count toward portable progress.
