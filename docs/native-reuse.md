# Native SDK reuse review

The [SDK inventory](portable-sdk.md) found licensed source candidates for
158 of 207 SDK names called by game code. That measures API coverage.
For example, a complete DrawOTag function can still depend on a separate
renderer, host pointers and a different packet format. The comparisons
below use the [pinned revisions](../config/sdk/portable.yaml). The native build uses upstream SPU and memory card code.

## Audio now in use

The native build uses psxstack's SPU core, DSP and selected LIBSPU wrappers
at the same pin as its memory card implementation. [Our adapter](../native/spu.c)
handles guest attributes, key status, noise registers and synchronous bank
transfers. [SDL audio](../native/audio.c) supplies the drive PCM and channel
matrix. The upstream DSP owns the voices, envelopes, interpolation, loops,
noise and reverb. No PsyZ code or headers are linked or packaged.

See [the audio migration and comparison](audio-backends.md) for the historical
comparison results, exercised game paths and upstream wrapper
limitations. PsyZ remains in the SDK inventory as reference material.

## Other code we wrote and could reuse

The counts below are eligible API names over names used. They exclude
known stubs. The linked files show what could replace or inform our code.

| Area | Candidates | Recommendation |
| --- | ---: | --- |
| GPU | 36/36 | Start with [psxstack pixel rendering](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/psyq/gpu.c#L268-L330). Our GPU retains E1 bit 9 but reduces colour without dithering. Compare Gouraud and flat modulated textures separately because [PsyZ](https://github.com/Xeeynamo/psyz/blob/67331e494120d5e56c9be097482407a893bc8522/psyz/src/platform/sdl3_software.c#L220-L230) applies different rules. Keep 24-bit guest ordering tables and shared VRAM. [PsyCross](https://github.com/OpenDriver2/PsyCross/blob/20a3af486d01b494075f0e1fe3a473972f16128c/src/psx/LIBGPU.C#L431-L450) couples list traversal to PsyX scenes. |
| GTE and math | 28/29 | [psxstack GTE](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/psyq/gte.c) is the closest command reference. Reuse arithmetic selectively. Inline COP2 and SDK calls must see the same registers, flags and FIFOs. Keep generated instruction dispatch and guest memory transfers. |
| LIBGS, clipping and models | 29/51 | Compare [lighting, coordinate and view transforms](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/psyq/libgs.c) and [attribute dispatch](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/psyq/libgs_sort.c#L172-L240). Our sorter checks the hide bit. Upstream needs a populated handler table and has stub division handlers. Retain PMD/TMD decoding, Clip3 variants and COP2 subdivision. |
| Memory cards and files | 10/13 | Integrated [psxstack LIBCARD](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/psyq/libcard.c) and [LIBMCRD](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/psyq/libmcrd.c). The [adapter](../native/cards.c) supplies image persistence, guest buffer translation and BIOS events. Card event polls also advance pending commands because the game busy-waits without VBlank. Start and stop record state without gating transfers, and _bu_init only traces. |
| CD and streaming | 22/24 | Retain local BIN validation and in-memory CD-DA. Adapt [psxstack read polling](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/psyq/libcd.c#L959) for remaining sectors, blocking and errors. Our reads finish synchronously. Preserve guest callback order because movie overlays call StCdInterrupt directly. |
| MDEC | 5/6 | Compare our VLC decoder with [PsyZ](https://github.com/Xeeynamo/psyz/blob/67331e494120d5e56c9be097482407a893bc8522/psyz/src/psyz/vlc.c#L199). Retain guest table expansion. PsyCross and psxstack bypass the supplied table. Validate consistent STR frame IDs, sector counts and payload bounds before decoding. Movie audio remains separate. |
| Events, input and serial | 11/19 | Compare [psxstack event handling](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/psyq/libapi.c#L94) for nested critical sections. Keep SDL input, guest pad packets and the local serial pair. PsyZ stubs StartPAD and StopPAD. PsyCross stubs InitPAD. |
| Runtime and development files | 2/13 | Keep host libc behind guest pointer and argument conversion. The seeded RNG already agrees with both PsyZ and PsyCross. Bound guest formatting and consume only the arguments the format requests. The development host remains disconnected. |

## Checks before changing graphics

1. The retained InitGeom writes control registers 24–30. Our implementation
   resets the entire geometry state, including lighting and rotation.
2. ScaleMatrix ends with a 32-bit store at 0x800200CC after shifting the
   product. Our loop narrows the last value to 16 bits before that store.
   Compare the final word with large scales.
3. Keep the signed NCLIP area returned by RotAverageNclip3. The original
   preserves it across AVSZ. PsyZ reads MAC0 after averaging on the positive
   path. Also compare reciprocal saturation flags before adopting psxstack's
   extra overflow flag, which can affect culling.
4. Compare the game's environment packets with [PsyZ SetDrawEnv](https://github.com/Xeeynamo/psyz/blob/67331e494120d5e56c9be097482407a893bc8522/decomp/src/libgpu/sys.c#L489-L538).
   It emits an E6 mask reset that our implementation omits. Check packet
   lengths and VRAM captures before changing this.

The pinned psxstack [license](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/LICENSE)
and [third-party inventory](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/docs/THIRD_PARTY.md)
identify its psyq implementation as MIT. Preserve notices for any imports.
The other two reference-only projects in the inventory have no identified
reuse license at the reviewed revisions.
