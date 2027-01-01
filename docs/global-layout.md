# Canonical global storage

`docs/global-types.json` records one image-qualified address, name and C type per
storage object declared by the current source. `docs/global-names.json` preserves
the naming map; `docs/global-fields.json` describes former interior labels as
fields or elements of their owning object, rather than separately declared globals.
The original naming maps in the function-names worktree remain unchanged.

The current inventory contains 4,967 typed objects, with no overlapping object
declarations within an image and no conflicting resident declarations between
images. Eight existing arrays retain an unknown total extent (`[]`); no capacity
was invented for them. SDK objects and existing names outside the original naming
map are included in the type inventory under their current source names.

Overlay addresses are image-qualified. Two different overlays can use the same
PS1 RAM address without sharing a C object. Resident objects, including the shared
`GameState` at `SCUS_943.58:0x800570C8`, have a single declaration reused by overlays.
The inferred layouts describe a matching representation, not proof of the original
program's source declarations.

Artificial wrapper unions used to keep competing global views have been removed.
Real record arrays retain their element layouts. Independent masks, coordinates,
CD state words and score metrics have disjoint scalar declarations. The selection
renderer has 21 quad-buffer pointers followed by a separate triangle-buffer pointer;
the legacy setup still initializes 22 contiguous pointer slots before replacing the
triangle pointer. Its explicit address traversal preserves that observed behavior.

Three bounded scalar accesses retain fixed addresses in MAIN_SEL: the mode word,
the saved menu-selection halfword and one light-buffer byte. Their canonical owner
and field are recorded in `global-fields.json` with `pinned_scalar_access: true`.
They preserve the old compiler's independent address calculations without adding
overlapping globals, alternate global types or assembly. Native generation uses
the existing 32-bit guest-memory lowering for these accesses.

Reused DATA definitions now use `// REUSE: IMAGE:0xADDRESS as gLocalName`.
Their pointer initializers also bind to the destination image's corresponding
objects. Constant tables retain their read-only C declarations while the data
linker preserves original image order. Contiguous sub-word globals compile together
from a word-aligned group start, with an address/extent assertion for every object.

## Verification

On 2027-01-01, `CB2_JOBS=16 make validate` passed the pinned, complete resident
executable and all 14 overlays: zero differing bytes in all 15 files. This restores
the existing accepted functions; it does not count additional matched functions.
Compiler/assembler settings were unchanged: old-gcc release 0.17,
`gcc-2.7.2-psx -O2 -G0 -mips1`; maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`,
`--aspsx-version 2.56 --expand-div -G0`; GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.

Focused read-only Ghidra exports also verified the pinned mapped bytes and freshly
decompiled `BP.BIN:0x8005AF34`, `MAIN_SEL.BIN:0x8006EFE4` and
`SCUS_943.58:0x800140A0`. The source headers and mapping files hold the canonical
facts; this refactor did not rewrite the existing Ghidra project or historical
feedback records.

| Image | Pinned and rebuilt SHA-256 |
| --- | --- |
| SCUS_943.58 | `5b074057008353b1f901744fe82f51b110cf2afa7b78c65394786350b11ef1a4` |
| BDEDIT.BIN | `1dfa57a92188ebc15370de2eb6f583283c4225ab6aca6d5fb4377e5a18fff6bc` |
| BP.BIN | `b5422780197f468835494e495079871823470f9fe314f2666d1e32c431ddb797` |
| COMB.BIN | `f0ca82e2b50e12013001893d481df64e8037d97f9461b0361b1e3d110ceeb0b4` |
| ENDING.BIN | `4aebf02df55c2a9cfb4bd1d86c297e4bddb705f6823377b3f056cb2c66404312` |
| FREE.BIN | `3160df738e593c2a8c695c5a97b223074bc99342006d10c59af222929f4b832e` |
| HP.BIN | `9e041531c37cb497cc505dd579aa4cb1c90de7a20b13966d373c1affc0bb8757` |
| INIT.BIN | `870537bf4310495e022e10b6870e0429a9b468441f5420879b05826adb4d959f` |
| MAIN_SEL.BIN | `4504dbff01a927157b76e4d366c81690a0817a4d0bb0e292cc498b19e22fecde` |
| MODE_SEL.BIN | `5f817fa3170159e4d193bd25a2e277844f0268bf15a9a433966c702e73c10334` |
| OMT.BIN | `59f677326310d0c0c90391e20b2f61d9420bd60debf71bcfa433a88f109f9f52` |
| SBC1.BIN | `8474cc337395402dfa3c910aaa3e8f2c781accfcc38b66b86a96b66204a44af5` |
| SBC2.BIN | `1837f2d8ca994310346c7ed6644d995c85280dcf4043f2621766416b12fa157b` |
| TM.BIN | `86a2ad48d483eabbffaafdc6b321ad3ab4cd5f11807befd5bb164647c441a927` |
| VS.BIN | `034388773372b829104acb024fe4f846bd998553fcad414e89a57a281c092642` |
