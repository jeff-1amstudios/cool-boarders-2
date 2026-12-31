# Matching initialized data

The data pass tracks file-backed initializers independently of function matching.
Run it in a checkout with the disc extraction and the local toolchain. Function
and data validation share output paths, so run one validation at a time.

```sh
make data-progress
make data-list IMAGE=SCUS_943.58
make data-progress IMAGE=INIT.BIN
CB2_JOBS=8 make validate
```

The optional `CB2_JOBS` sets the number of independent compiler and assembler
jobs. The default is one. Run a scoped `make validate IMAGE=...` for changes to
one image and the full command for shared tables or build changes.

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

The original disc contains separate asset files. A search for complete,
byte-identical copies of the other extracted files inside standalone data
spans found none. This does not exclude transformed files or embedded assets.
For example, the EXE contains memory-card icon frames and `FntLoad` uses
palette and font pixels starting at `0x8004D5F8`. These are retained as binary
data with the other unconverted ranges. The SDK routine `RotMatrix` also reads
the table at `0x80048C6C`.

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

A definition in the image's C file has an image-qualified address and the
object's byte size, excluding alignment. Keep it after the shared declarations
and before the first function. For example,

```c
// DATA: SCUS_943.58:0x8001006C size=0xC
char init_filename[] = "\\INIT.BIN;1";
```

The build removes the data blocks when compiling functions. It groups
contiguous initializers into independent translation units, including the
image's normal header and declarations. The compiler checks each `sizeof`.
The generated linker script checks each address and the end of each group.
The linker supplies zero alignment bytes. Original aliases and alternate
views inside structures remain available through Splat's data labels.
Some boot addresses are still explicit PS1 addresses, and several views
still rely on linker aliases. Native portability is a separate task.

A `// REUSE: BP.BIN:...` line in place of a definition compiles that BP
definition at the destination address. This keeps one editable source for
identical course, camera and controller tables. The directory's C pointers relocate
to the local records. Every destination needs its own full-file check.

The independent reference build keeps the original Splat split. For the
candidate, Splat still emits ignored assembly during analysis. Ordinary
standalone data assembly objects are excluded from the link. The build
uses their label metadata, compiled C, and exact slices for uncovered ranges
in `build/data/<image>/retained_*.bin`. Those slices are converted to linkable
objects with the local MIPS objcopy. The SDK event patch template stays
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
Each object includes its C `declaration` and the image that owns the
definition (`owner`), including when the local block uses `REUSE`.
Improving a type can leave byte coverage unchanged.
Function-owned siblings, including switch tables, have their own count.
Uninitialized BSS and runtime-only allocations have no file bytes and stay
outside the denominator.
