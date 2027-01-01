# Graphics backend migration

The native build uses psxstack's software GP0 renderer as its sole graphics
backend. The previous local rasterizer and backend-selection flag have been
removed. Build or play with `make native`, `make native-run` or
`make native-package`; packages record `psxstack` in `graphics-backend.txt`.
The comparisons below were completed before removing the old renderer.

## Integration boundary

`native/gpu.c` adapts our existing GPU interface to
[`psyq/gpu.c`](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/psyq/gpu.c)
at revision `40071978ec43f76757a5e7fc5c89ee680bccd3bb`. The upstream GPU
source is extracted from pinned Git objects into ignored `tools/build/`
and compiled without modification at the same `-O2` setting as the previous renderer.

The adapter walks the unchanged guest ordering tables with the same bounds
and cycle checks, reads their original payload words, and submits them to
`gpu_gp0_words`. psxstack owns VRAM, drawing state, packet decoding,
textures, dithering, blending and rasterization. Transfers, readback and
scanout use that same VRAM. No local rasterizer fallback is linked into the
psxstack executable. ClearImage's exact adapter rectangle is supplied as
pixel uploads rather than a GP0 fill with 16-pixel rounding.

Game C, geometry, COP2/GTE state, model sorting, clipping, subdivision,
audio and SDK entry points are unchanged. Existing SDL3 presentation still
shows the 320x240 framebuffer, including packed 24-bit movie scanout and
640x480 downsampling. This integration does not enable psxstack's hardware
renderer or precise-vertex listener. Optional emulator save-state hooks
remain explicitly unsupported, as in our existing card adapter.

## Comparison record

The migration was checked with matching controller replays and disc inputs,
framebuffer comparisons and byte-for-byte SPU audio comparisons. The
measurements below are retained as the migration record. After verification,
the temporary captures, saved executables, build logs, diagnostic GPU copy,
obsolete backend objects and one-off comparison script were removed.

Fresh headless runs can still capture frames through the ordinary native
runtime; see [the replay instructions](native-mac.md#reproduce-the-free-style-run).
Keep generated captures under ignored `build/` or `reports/`.

## Observed on Apple Silicon, 2 January 2027

| Replay | VBlanks | Identical / captured frames | Different pixels across captures | Mean absolute RGB channel difference, 0–255 |
| --- | ---: | ---: | ---: | ---: |
| Unskipped opening | 3,100 | 103 / 103 | 0% | 0 |
| Free Style race/retry | 9,300 | 47 / 310 | 18.829% | 1.245 |
| Split-screen race with separate pad inputs | 3,600 | 47 / 120 | 6.607% | 0.505 |
| Board Edit drawing/menu sequence | 3,400 | 107 / 113 | 0.535% | 0.025 |

Both backends completed every run with identical game-event logs and
byte-identical SPU audio. Neither build had unresolved game imports.
Game, GTE/COP2, model/subdivision and native frontend source hashes were
checked against the pre-trial snapshot and remained unchanged.
The psxstack backend also completed a 500-VBlank run through the SDL
presentation/audio callback path using dummy devices. The local
executable and signed macOS package were retained during the trial. All 15 existing
PS1 rebuilds were rechecked byte-for-byte against the unchanged references;
this native-only work did not change their game sources or compiler recipe.

Single-run headless wall times, including rendering, audio, startup and
frame-file writes, were 2.72/1.55 seconds (local/psxstack) for the opening,
8.62/4.66 for race/retry, 3.53/1.51 for split screen and 2.84/1.10 for Board
Edit. These are indicative full-replay timings, not isolated GPU benchmarks
or interactive frame-rate measurements.

### Visible differences requiring reference review

Many race frames have only small colour changes. At frame 2,880 the largest
channel difference is nine, and the mean over all channels is 0.910.
However, the difference is not uniformly small: near the building at race
frames 5,670–5,760, a large close-up wall appears in the local renderer and
is absent in psxstack.

A diagnostic-only replay removed psxstack's oversized-triangle rejection
from a separate source copy under `tools/build/`. At frames 5,670, 5,730 and
5,760 this reduced mean absolute channel differences against the local
renderer from 15.270, 21.436 and 20.790 to 0.261, 1.146 and 1.133. The wall
reappeared. This isolates the main discrepancy to the size restriction;
the shipping backend retains the unmodified upstream check.

The [PS1 GPU specification](https://psx-spx.consoledev.net/graphicsprocessingunitgpu/#vertex-parameter-for-polygon-line-rectangle-commands)
documents rejection of polygons with vertex distances exceeding 1023
pixels horizontally or 511 vertically. psxstack implements this limit;
our old triangle rasterizer does not. This is evidence in favor of that
hardware rule, but does not prove that our native SDK/model path produces
the original game's packets at this camera position. Original-PS1 review
of that scene and its model clipping/subdivision output remains useful.
The hardware limit is retained in the default renderer.

Current builds use psxstack exclusively, including its unmodified size
restriction. The historical comparison images and executables are no longer
kept in the checkout.

After removing the old rasterizer, ordinary `make native-package` rebuilt
the signed macOS app with psxstack as its sole GPU. A fresh 9,300-VBlank
race/retry replay matched all 310 trial psxstack framebuffer captures,
SPU audio bytes and game events exactly. Game/geometry sources stayed unchanged,
and all 15 existing original-image rebuilds still matched their unchanged
reference bytes and hashes.
