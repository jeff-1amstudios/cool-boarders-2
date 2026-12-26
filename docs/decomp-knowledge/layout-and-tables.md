# Layout and generated tables

## LAYOUT-001 — Splat text ownership for explicit switch tables

Verified configuration finding, 2026-11-26. Scope: COMB.BIN with the repository's
pinned Splat dependency; not a change to compiler selection or game semantics.

A 100% normalized text diagnostic can omit a compiler-emitted `.rodata` table.
Leaving the original words in retained data duplicates the table and shifts code.
Carve its measured original extent into a same-name `.rodata` subsegment with
`linker_section_order: .data`, retaining explicit data boundaries around it.

With `section_order: [.rodata, .text, .data, .bss]`, Splat's
`CommonSegCode.parse_subsegments` can replace the function's base segment with
its later same-name table. The reference linker then requests nonexistent
`src/overlays/comb/func_*.s` and can place the table twice. Changing only the
assembler path would mask the ownership error.

Use `.text` before `.rodata`, and explicitly order COMB's retained four-byte
`rodata/header` in `.text`. The header still precedes code; tables stay in `.data`.
No authored C or compiler recipe change is required. Configuration commit
`c92ccc9` passes the pinned full COMB comparison on main. The unchanged saved C
for COMB.BIN:0x800608D4, COMB.BIN:0x80060940 and COMB.BIN:0x80061E48 also passes
individually with the measured table splits: 308128 bytes, zero differences.
Those checks initially validated isolated candidate branches only. All three are
now integrated with transactional Ghidra feedback; the subsequent all-15-image
gate passes. See the [acceptance follow-up](reviews/1795625601628029000.md).

Recipe: old-gcc release 0.17, gcc-2.7.2-psx `-O2 -G0 -mips1`; maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`, `--aspsx-version 2.56 --expand-div -G0`;
GNU as `-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.
See the [durable validation and review record](reviews/1795595998382409000.md).

Independent boundary case: `BP.BIN:0x8005BCE0`, accepted `0e855e0a` on
2026-12-26, owns 96 bytes at file offsets `0x3ADC8..0x3AE28` (end exclusive).
Its tables end exactly at the existing `.rodata` boundary for
`func_8005F8F8`. Preserve that accepted boundary as the explicit end; a
zero-length retained-data suffix would duplicate it. The entire 283488-byte
BP.BIN is exact under the recipe above; see the
[BP review](reviews/1798197453292515000.md).

## LAYOUT-002 — Verified: same-address typed alias must preserve linker bindings

In `SCUS_943.58:0x8001B6A8`, an absolute typed alias `pad_calibration`
for the existing 26-byte `card_game_options` at 0x80057FC2 suppressed the
accepted name's generated undefined-symbol binding under Splat 0.50.1.
The selected object matched while the complete image failed to link.
Removing `absolute:True` and associating the alias with `segment:main`
generated both names at the same address; no C, storage extent or function
boundary changed. Moving the absolute alias earlier caused a duplicate-symbol
error; adding segment:main while retaining absolute:True did not fix binding.

The recipe was old-gcc 0.17 gcc-2.7.2-psx `-O2 -G0 -mips1`, maspsx
`4ffa8b5106f9780d5d4aa7609f184949433ddbbc`
`--aspsx-version 2.56 --expand-div`, GNU as
`-EL -march=r3000 -mtune=r3000 -mabi=32 -O1 -G0 -no-pad-sections`.
Acceptance integration commit `37dbbdbf83c2654e6d18b503409f9431d6435999`
and session `1798241179409680000/SCUS_943_58_0x8001B6A8/validation.json`
confirm the pinned full-file SHA-256
`5b074057008353b1f901744fe82f51b110cf2afa7b78c65394786350b11ef1a4`.
The out-of-file-backed-range warning for resident BSS remains; this evidence
does not establish a general rule for arbitrary aliases or newer Splat versions.
