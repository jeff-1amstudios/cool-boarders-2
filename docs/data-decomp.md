# Matching initialized data

The data pass tracks file-backed initializers independently of function matching.
Run it in a checkout with the disc extraction and the local toolchain. Function
and data validation share output paths, so run one validation at a time.

```sh
make data-progress
make data-assets
make data-list IMAGE=SCUS_943.58
make data-progress IMAGE=INIT.BIN
CB2_JOBS=8 make validate
```

The optional `CB2_JOBS` sets the number of independent compiler and assembler
jobs. The default is one. Run a scoped `make validate IMAGE=...` for changes to
one image and the full command for shared tables or build changes.

## Game and PsyQ ownership

`make data-progress` shows game coverage first and a separate PsyQ table.
Both use exact C bytes divided by all standalone storage for that owner.
Assets, alignment, zero fill, padding candidates and the event patch stay
in the denominator. This percentage measures C coverage. Linked assets and
the SDK patch can be byte-exact without being C. Shared tables count per
destination. Function-owned data stays in the independent function inventory.

The reviewed `SDK_RANGES` in `tools/data_decomp.py` use half-open virtual
address intervals qualified by image. The automatic game matcher skips
these ranges. The build rejects an object that crosses an ownership boundary
or appears in the wrong source. When revising ownership, update the ranges
and move the corresponding definitions together.

| Image | PsyQ ranges, end excluded | Evidence |
| --- | --- | --- |
| SCUS_943.58 | `0x80011270–0x800120F4` | `FntPrint` reads the hex digits at the start. Library diagnostics and dispatch tables follow, including the SIO, SPU and CD routines. |
| SCUS_943.58 | `0x8003D0B8–0x8003D0D4` | The SDK event patch template stays in its original text section. |
| SCUS_943.58 | `0x80047DF8–0x800502E8` | The sine table follows the game's course names. The resident library state ends before the game's 20 file-read requests. |
| SCUS_943.58 | `0x800506B8–0x80050800` | `FntOpen` uses this base for stream text. Only the first 328 bytes are file-backed. |
| ENDING.BIN | `0x80063040–0x800630EC`, `0x8006312C–0x80064080` | The MDEC diagnostics and decoding tables surround the game's model index table. |
| MODE_SEL.BIN | `0x80070434–0x800704E0`, `0x800704E8–0x80071440` | The same library surrounds two game objects including the name-entry alphabet pointer. The final four zero bytes after the packed seed are counted with this library range. |

Classify by who supplies the storage. The game allocates the two
`DECDCTTAB` workspaces and passes them to `DecDCTvlcBuild`. Their combined
139,264 bytes remain game-owned. The compressed input, decoder constants
and messages belong to the SDK. Likewise the card icons belong to the game
and the built-in debug font belongs to the SDK. SDK types in game objects
or calls into library code alone do not establish library ownership.

In `reports/data/all.json`, `by_category.game` and `by_category.sdk` contain
the totals and appear under each image as well. The combined `totals` and
per-image `counts` remain available. The full `make progress` refreshes
the README from verified data. Scoped function batches leave the data
snapshot alone.

## What is in the files?

The current split has 651,792 standalone data bytes. The original 671,328-byte
estimate predates the final function matches. Another 19,628 bytes now belong
to function objects. Moving the data after `bcmp` into its own segment at
file offset `0x35B4C` added 92 bytes. The last instruction of `bcmp` is the
return delay slot at `0x80045348`. The reviewed gap starting at `0x8004534C`
contains globals followed by sample offsets from `0x80045374`.

There are 473,009 zero bytes, including zeros inside nonzero integers and
strings. The following examples explain much of the size. Repeated bytes are
counted once per image where they occur.

| Data | Storage | Evidence |
| --- | ---: | --- |
| Movie decoding workspace | 2 × 69,632 | `DECDCTTAB` in ENDING and MODE_SEL. Each calls `DecDCTvlcBuild` before using the table. |
| Camera records | 7 × 14,580 | 405 `BpCameraRecord` entries per image. The directory has 16 count/pointer pairs. The camera code checks the first and last section and uses the camera position and target. |
| Course starts | 9 × 6,960 | Ten courses with 58 slots each. A negative course field ends the active list. |
| Sound banks | 9,560 + 1,056 | 66 offset arrays and 66 bank descriptors. The sound loader reads the terminal offset using the sample count. |
| Disc lookup | 324 pointers | INIT passes the table to `func_80013AA0`. The pointers refer to 319 distinct path strings. |

## Embedded resources

Run `make data-assets` after disc extraction. It verifies the pinned images
and writes inspection copies under `orig/embedded/<image>/`. The build uses
the same reviewed ranges in `tools/embedded_data.py` and independently
extracts its link inputs under `build/data/<image>/assets/`. Editing a preview
does not affect a rebuild. There are 11,712 resource bytes across three images.

| Image and address | Stored bytes | Consumer and format |
| --- | ---: | --- |
| SCUS_943.58 `0x80010350` and `0x80010A8C` | 2 × 416 | Save and board icons. Each has a 32-byte palette and three 128-byte frames. The board writer selects just the first frame. |
| SCUS_943.58 `0x800105A0` | 7 × 160 | Seven ghost icons, each with its own 16-color palette and one 16 × 16 frame. |
| SCUS_943.58 `0x8004D5F8` | 2,560 | `FntLoad` calls `LoadClut2` at the base and `LoadTPage` at +0x200 with dimensions 128 × 32. |
| ENDING.BIN `0x80063270` and MODE_SEL.BIN `0x8007062C` | 2 × 3,600 | Identical compressed seeds used by `DecDCTvlcBuild`. The input ends after 3,597 bytes and three zero bytes complete the word. |

The card header writer at `SCUS_943.58:0x80018044` copies 32 palette bytes
at +0x60 and 128 bytes per frame from +0x80 in the destination. The PNGs
show the stored frames side by side. The original `.clut` and `.4bpp` files
preserve the PSX palette words and packed pixels. The previews use the low
nibble first and treat color word zero as transparent.

In ENDING, `0x80062DC8` reads literal runs and overlapping back references,
then XORs each halfword with the decoded halfword four positions earlier.
Both `mdec_vlc.packed` files expand to the same 69,632-byte lookup table.
The separate zero-initialized `DECDCTTAB` is the runtime destination.
A scan found no byte-identical copies of other complete disc files in the
standalone spans. Transformed or partial assets could still exist.

## Accounting for the former binary ranges

Of the 56,940 bytes previously linked as anonymous slices, 43,306 now belong
to C objects, 10,528 to named resources, 2,480 to zero fill and 378 to normal
alignment. Another 248 bytes have uncertain meaning. Moving the seven ghost
icons and two more palettes from C into resources accounts for the additional
1,184 bytes in the resource total.

The 248 bytes are 62 isolated words immediately before eight-byte boundaries.
Splat labels 53 of them as part of unreferenced padding. Six more follow the
two controller records in BP, COMB, OMT, SBC2, TM and VS. Their values vary
despite the shared layout. The final three are at `MODE_SEL.BIN:0x80071BDC`,
`TM.BIN:0x8009C8B4` and `TM.BIN:0x8009D634`. The generated linker script
preserves each reviewed word from the pinned image. These remain explicit
`padding_candidates` in the report and count toward neither C nor assets.
No direct references to these addresses or their labels were found in the
matched C or the reference function assembly. An indirect reference could
still change their interpretation.

The linker also reserves uncovered ranges containing only zeros. The largest
are 1,024 bytes between the SPU voice pitch table and key mask and 328 bytes
at the end of the EXE. The `zero_fill` count describes stored content only.
It makes no assumption about whether a range is used at runtime.

## Recovering layouts

Use the code that reads and writes the data to establish its layout. Check
the index range, stride, access widths and offsets against the next known
object. A label can refer to a field within a record. In particular, a zero
between two word-aligned labels can still be an array element or a field.
A loop that always runs once gives no evidence for a second element.

| Example | How to check the layout |
| --- | --- |
| Course starts | In BP, `0x8007315C` selects a row and `0x800731A8` walks the table. The 0x2B8 row stride fits 58 twelve-byte `RaceRespawnStart` records. The two bytes at offsets 4 and 5 have separate uses. |
| Course colors and angles | BP passes the first RGB triple to `GsSortClear` and the second to `0x80076F64` with heading and pitch. The two tables advance by eight and four bytes respectively. VS has distinct colors and SBC1 has distinct angles. |
| Animation setup | In BP, the two coordinate lists at `0x80097A6C` and `0x80097A9C` have 12 and 7 entries. The 101 bytes at `0x80097B3C` index the animation source headers. |
| Sound selection | BP `0x8006474C` chooses one of two seven-element course bank tables at random, then looks up the mode bank in a separate sixteen-element table. |
| Menu lights | MAIN_SEL allocates per-model state and writes three `GsF_LIGHT` values per model. Even the special case for model 1 uses the second row of the 10 by 3 array at `0x8007C1C8`. |
| Matrix stack | `PushMatrix` and `PopMatrix` access 20 matrices at `0x8004896C`. The error path saves the return address separately at `0x8004895C`. |
| Course scaling | BP `0x8007BD9C` checks a maximum and divides by a second value. The special cases for courses 5, 6, 8 and 9 use the same second field in their respective rows. |
| Controller bindings | BP `0x80093FE0` resets sixteen masks. `0x8007CB44` applies one of five presets to six slots. The mask names refer to the default mapping. |
| Controller input | The EXE reader at `0x8001B320` fills four device-dependent bytes and a device ID. The second port starts 0x24 bytes later. The remaining bytes have no assigned meaning yet. |
| Serial transfers | The EXE reads eight bytes at `0x800506A8` and consumes the last byte at `0x800506AF` as status. The transmit packet follows the same layout. |
| Rankings | SBC1 `0x80081080` writes a player index at each rank and stores the inverse mapping eight words later. |
| Glyph sequences | TM `0x80086DF0` measures and draws up to eleven glyphs from each cell in a 19 by 10 grid. The separate count table has the same row and column indices. |
| Mode resources | MODE_SEL indexes six `ModeResourceRow` records by mode. Each holds up to 72 pointers. The following six shorts hold the populated counts. |

The declarations describe storage as used by the matched code. The exact
file comparison verifies initial values and placement. It cannot distinguish
a struct from adjacent globals with the same layout or prove field names.
Preserve unknown fields until a use establishes their meaning. Leave real
numeric buffers as arrays, such as the word buffers passed to `StoreImage`
and `LoadImage`.

## Source and build

Game definitions live in the image's C file. PsyQ definitions live in
`src/sdk_data/main.inc`, `ending.inc` and `mode_sel.inc`, with library storage
types in `src/sdk_data/psyq_data.h`. The data builder reads these fragments
directly. They are never included into the game functions.

Each definition has an image-qualified address and the
object's byte size, excluding alignment. Keep it after the shared declarations
and before the first function. For example,

```c
// DATA: SCUS_943.58:0x8001006C size=0xC
char init_filename[] = "\\INIT.BIN;1";
```

The build removes the data blocks when compiling functions. It groups
contiguous initializers into independent translation units, including the
owning source's header and declarations. The compiler checks each `sizeof`.
The generated linker script checks each address and the end of each group.
The linker supplies zero alignment bytes. Interior labels needed by retained
assembly remain available through Splat. Authored C uses the
[canonical global objects and their fields](global-layout.md), without separately
declaring overlapping global views.

Consecutive byte and halfword objects can share a compile group beginning at a
word-aligned address. Each object still has its own address and size assertion.
Constant objects compile into `.rodata`; their placement follows the original
image order, including when they occur between mutable objects.

A `// REUSE: BP.BIN:... as gLocalName` line in place of a definition compiles that
BP initializer with an image-local declarator. This keeps one editable source for
identical course, camera and controller tables. References to other named reused
objects also bind to the destination's objects, including across compile groups.
The form without `as` retains the donor name. Every destination needs its own
full-file check.

A `// TABLE: RotationSample matrix_rotation[4096]` body names a typed
initializer generated from a formula by `sdk_table`. No executable bytes
are read to construct these tables. For `RotMatrix` at data address
`0x80048C6C`, mirror 1,024 sine samples to obtain the first half turn,
negate for the second half and shift by one quadrant for cosine. Sampling
all 4,096 angles directly misses the repeated quadrant endpoints. The
separate quarter sine table includes its 1,025th sample. Square root,
inverse square root and note pitch also have independent formulas.

The independent reference build keeps the original Splat split. For the
candidate, Splat still emits ignored assembly during analysis. Ordinary
standalone data assembly objects are excluded from the link. The build
uses their label metadata, compiled C, named resources and linker fill.
New unclassified ranges fall back to `build/data/<image>/retained_*.bin`.
The current split needs no anonymous binary slices. Use the current linker
script and manifest to distinguish active inputs from old build artifacts. The SDK event patch template stays
in its special text location. Headers and MAIN_SEL's two-byte tail remain
separate. No generated files or extracted assets belong in Git.

For diagnostics inspect `build/data/<image>/retained.json`, the generated
`*.data.ld` script, the image map and the full-file validation report.
The pinned full-file comparison is the acceptance gate.

## Continuing the pass

`make data-list` shows only automatically eligible targets. A new candidate
needs a named, sized symbol plus a compatible scalar or one-dimensional
array extern. The conservative decoder supports integers, small integer
arrays and printable NUL-terminated strings. It skips ambiguous overlaps,
pointer-shaped words and special sections. A zero-length queue can coexist
with retained binary ranges. For structures, multidimensional arrays,
pointers and shared data, review the uses, type layout, boundaries and
relocations, add explicit DATA definitions, and validate the whole image.

Use `make data-match IMAGE=SCUS_943.58 LIMIT=4` to try up to four eligible
objects or set `SYMBOL` to select one. The matcher validates proposed source
under `build/data/<image>/trial.c` before writing the source file. Failed
batches leave the source untouched and keep their logs under `reports/data/`.
Review successful changes before committing.

`make data-progress` writes `reports/data/all.json`. Scoped commands write
`reports/data/<image>.json`. Authored bytes count definitions and reuse
instances. Exact bytes require a locally recorded full-file match for that
set of definitions. A fresh checkout needs validation to populate this
evidence. The JSON separates sections and lists retained offsets and sizes.
Each object includes its C `declaration`, ownership `category` and defining
`source` path. The `owner` field names the donor image for `REUSE` and
the local image otherwise.
Improving a type can leave byte coverage unchanged.
Function-owned siblings, including switch tables, have their own count.
Uninitialized BSS and runtime-only allocations have no file bytes and stay
outside the denominator.
