# Native SDK reuse review

The [SDK inventory](portable-sdk.md) found licensed source candidates for
158 of 207 SDK names called by game code. That measures API coverage.
For example, a complete DrawOTag function can still depend on a separate
renderer, host pointers and a different packet format. The comparisons
below use the [pinned revisions](../config/sdk/portable.yaml). The native build uses upstream SPU and memory card code.

## Audio now in use

- [PsyZ's mixer](https://github.com/Xeeynamo/psyz/blob/67331e494120d5e56c9be097482407a893bc8522/psyz/src/psyz/psyz_spu.c)
  and [voice engine](https://github.com/Xeeynamo/psyz/blob/67331e494120d5e56c9be097482407a893bc8522/psyz/src/psyz/spu_voice.h)
  replace our one-shot decoder, linear resampler, mono voice mixer and
  estimated playback timers. The DSP owns 512 KiB of SPU RAM, ADPCM
  decoding, loop handling, Gaussian interpolation, ADSR, stereo gains,
  reverb and capture. The game controls which features are enabled.
- [Thirteen libspu units](../tools/native_build.py) supply ten SDK entry
  points plus internal helpers. These handle key state, noise registers,
  voice and common attributes, transfer mode and address, and bank writes.
  The game's symbol SpuRead at 0x8003F6B8 actually uploads a bank. We
  route it to SpuWrite. SpuSetKeyOnWithAttr performs both operations while
  holding the SDL stream lock.
- [Our adapter](../native/spu.c) translates guest memory, resets hardware,
  handles mute and replaces DMA with immediate transfers. SpuStart needs
  no interrupt handler and transfer completion always succeeds. No timing
  or DMA interrupt accuracy is implied. The four attribute layouts come
  from the project's SDK declarations with compile-time size checks.
- [The audio backend](../native/audio.c) supplies disc PCM, the drive's
  channel matrix and a shared noise generator. The pinned mixer stores the
  noise selection bits but always samples ADPCM. The native build generates
  a copy under `build/native/psyz/` that clocks noise once per sample and
  selects it before each affected voice's envelope. CD input advances one
  stereo frame per tick so a track change leaves no audio in the DSP ring.
- The build uses PsyZ's [MPL-2.0 runtime and public psyz/ headers](https://github.com/Xeeynamo/psyz/blob/67331e494120d5e56c9be097482407a893bc8522/LICENSE)
  and [MIT decomp sources](https://github.com/Xeeynamo/psyz/blob/67331e494120d5e56c9be097482407a893bc8522/decomp/LICENSE).
  The build includes upstream common.h, libspu.h and psyz.h, which also
  pulls in libgte.h. PsyZ labels these top-level headers “Unlicensed”.
  Packages reference them by revision and include the selected MIT and
  MPL sources, modified mixer and notices. The adapter converts the game's
  32-bit attributes to PsyZ's host structures field by field because
  PsyZ uses pointer-sized u_long for masks and addresses.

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
