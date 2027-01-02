# Cool Boarders 2

A matching decompilation of the USA PS1 release (`SCUS_943.58`) and its 14 known code overlays. The goal is C that rebuilds the original binaries byte for byte.

## Progress

These percentages measure coverage of the current Ghidra inventory, including
the 657 overlay functions added after the [retained assembly audit](docs/assembly-audit.md).
An image can reach 100% in the table while still containing unlisted code.

<!-- progress:start -->
Snapshot: **31 December 2026**. Counts cover non-SDK function instances across all 15 images.

| Binary | Functions | Percent | Deferred |
| --- | ---: | ---: | ---: |
| `SCUS_943.58` | 163 / 163 | 100.00% | 0 |
| `BDEDIT.BIN` | 82 / 82 | 100.00% | 0 |
| `BP.BIN` | 345 / 345 | 100.00% | 0 |
| `COMB.BIN` | 349 / 349 | 100.00% | 0 |
| `ENDING.BIN` | 44 / 44 | 100.00% | 0 |
| `FREE.BIN` | 341 / 341 | 100.00% | 0 |
| `HP.BIN` | 334 / 334 | 100.00% | 0 |
| `INIT.BIN` | 8 / 8 | 100.00% | 0 |
| `MAIN_SEL.BIN` | 126 / 126 | 100.00% | 0 |
| `MODE_SEL.BIN` | 94 / 94 | 100.00% | 0 |
| `OMT.BIN` | 326 / 326 | 100.00% | 0 |
| `SBC1.BIN` | 316 / 316 | 100.00% | 0 |
| `SBC2.BIN` | 330 / 330 | 100.00% | 0 |
| `TM.BIN` | 349 / 349 | 100.00% | 0 |
| `VS.BIN` | 346 / 346 | 100.00% | 0 |
| **Total** | **3,553 / 3,553** | **100.00%** | **0** |

Functions are shown as matching C / total non-SDK functions; Percent is the matching C share. Matching C requires an exact full-file comparison against the pinned original. Deferred targets remain assembly and await another attempt; 0 curated holds remain outside the deferred count.

The inventory contains **4,639** detected function instances, including **1,086 PsyQ entries** excluded from the table. Of these, 608 have typed `UNIMPL()` stubs. All SDK code remains in assembly. Boundaries are provisional and duplicate bodies are counted per image. Counts come from `reports/decomp/targets.json` and the persistent `reports/decomp/deferred.json`, excluding targets already covered by C.

**Binary rebuild: 15 files exact (100%).** Latest results: `reports/boot-rebuild.json` and `reports/overlay-rebuild.json`. This includes retained assembly and data, so it measures build reproducibility separately from C decomp. The compiler recipe remains provisional.
<!-- progress:end -->

The decomp script refreshes this snapshot after successful batch validation. Run `make progress` to validate and refresh it manually. Review and commit the updated README before starting another batch.

## Initialized data

[Data coverage](docs/data-decomp.md) separates game storage from PsyQ library
storage. Shared definitions count once per linked image. The percentages
include embedded resources in the denominator.

<!-- data-progress:start -->
| Owner | C objects | Exact C / standalone bytes | C coverage | Embedded resources |
| --- | ---: | ---: | ---: | ---: |
| Game | 4,483 | 599,478 / 605,492 | 99.01% | 1,952 |
| PsyQ SDK | 275 | 34,656 / 46,300 | 74.85% | 9,760 |
| Combined | 4,758 | 634,134 / 651,792 | 97.29% | 11,712 |

Other storage includes 3,190 alignment bytes, 2,480 bytes of zero fill, 248 bytes of possible nonzero padding, 28 bytes of special assembly data and 0 unclassified binary bytes.
Function-owned data accounts for another 30,044 bytes outside these totals.
<!-- data-progress:end -->

Run `make data-progress` for per-image coverage or `make progress` to
validate all images and refresh both README tables. `make data-list` only
offers game data candidates. Library definitions live in
[`src/sdk_data/`](src/sdk_data/). `reports/data/all.json` lists each object's
category, source file and declaration. `make data-assets` extracts the card
icons, debug font and compressed movie decoder tables under ignored
`orig/embedded/`, including PNG previews and decoded tables.

## Native PC preview

The recovered game C runs on a 64-bit host with the original menus, loader,
race logic and 32-bit guest memory layout. SDL3 provides the window, input
and audio output; psxstack supplies the software GPU, SPU and memory cards.
PsyZ has been removed from the runtime and packaging. Native progress is
separate from the exact PS1 binary rebuild above.

As of **1 January 2027**, Apple Silicon macOS verification includes:

- Free Style and Competition race finishes, replay, rankings and retry.
- Split-screen gameplay and two local consoles connected for link play.
- Big Air, Trick Master, Half Pipe and Board Park reaching gameplay;
  Board Edit changes reopened in the same session.
- CD music streamed from the local track BINs in memory, and persistent
  memory cards with Auto Save settings surviving a restart.
- A psxstack audio migration checked against the previous backend over
  the opening and a 155-second race/retry replay. Game events and all 413
  captured frames matched; audio differences are recorded in the
  [migration notes](docs/audio-backends.md).

Native framebuffer captures on Apple Silicon macOS, taken during a recorded
controller replay:

| Title screen | Free Style at White Resort |
| --- | --- |
| ![Cool Boarders 2 title screen from the native macOS build](docs/images/native-macos-title.png) | ![Free Style racing at White Resort from the native macOS build](docs/images/native-macos-race.png) |

Build the native executable directly with CMake and 64-bit Clang. The
native build and package targets require no Python or PS1 build outputs.

```sh
cmake -S . -B build/native -DCMAKE_BUILD_TYPE=Release
cmake --build build/native --parallel
```

The Makefile also provides shortcuts. The optional two-console launcher
uses Python.

```sh
make native-run        # build and play using your local USA BIN/CUE
make native-package    # stage a local package under build/native/
make native-link-play  # launch two locally connected consoles
```

Select the USA CUE file when prompted, or set `CB2_DISC` to its path.
Keep all 21 BIN tracks alongside it. Native play requires no extraction.

The macOS package is an ad hoc signed `.app` with SDL3 bundled. Linux and
Windows x86-64 builds have been cross-linked only; gameplay on those hosts
is still unverified. Movie audio, a complete championship, physical
controllers, and ghost/board save coverage remain open. See the
[native build, controls and verification guide](docs/native-mac.md).

The graphics backend now uses psxstack's software GPU. The previous local
rasterizer has been removed; game code, GTE and model processing are
unchanged. See [the migration comparisons](docs/graphics-backends.md),
including the documented oversized-triangle behavior.

## Runtime dependencies and attribution

These are the native C runtime dependencies. Game assets come from your own
disc dump and are not bundled. Python, the matching toolchain and the SDK
comparison repositories are development tools, not native runtime dependencies.

| Dependency | Runtime use | Attribution / license |
| --- | --- | --- |
| [psxstack](https://github.com/gascarcella/psxstack/tree/40071978ec43f76757a5e7fc5c89ee680bccd3bb) | SPU core/DSP, selected LIBSPU wrappers, LIBCARD, LIBMCRD and the software GPU. Pinned at `40071978ec43`. | Copyright © 2026 Gabriel Scarcella; [MIT](https://github.com/gascarcella/psxstack/blob/40071978ec43f76757a5e7fc5c89ee680bccd3bb/LICENSE). Packages include `psxstack-LICENSE.txt`. |
| [SDL3](https://www.libsdl.org/) | Window, presentation, keyboard/gamepads, timing, file selection and audio output. Requires 3.2+; the current macOS build uses 3.4.16. | Copyright © 1997–2026 Sam Lantinga and SDL contributors; [zlib license](docs/licenses/SDL3.txt). Packages include `SDL3-LICENSE.txt`; macOS and Windows also bundle SDL3. |
| [CommonCrypto](https://github.com/apple-oss-distributions/CommonCrypto) — macOS | SHA-256 verification of local disc data and overlays. | Apple system component supplied with macOS; no separate crypto library is bundled. |
| [Windows CNG](https://learn.microsoft.com/en-us/windows/win32/seccng/cng-portal) — Windows | SHA-256 through `bcrypt`. | Microsoft Windows system component. |
| [OpenSSL libcrypto](https://openssl-library.org/) — Linux | SHA-256 through the host's OpenSSL library. | The OpenSSL Project and contributors; OpenSSL 3+ uses [Apache-2.0](https://openssl-library.org/source/license/index.html). Older host releases have their release-specific OpenSSL/SSLeay terms. |
| Platform C/POSIX and math runtime | Standard C, allocation, files, timing, sockets and math; macOS `libSystem`, Linux libc/libm, or the Windows C runtime selected by the toolchain. | Supplied by the OS/toolchain under its own terms. |

SDL also uses the host's graphics, audio, input and window-system libraries.
On macOS these are Apple system frameworks and the Objective-C runtime;
Linux backend dependencies depend on how SDL was built. See
[SDL's credits](https://github.com/libsdl-org/SDL/blob/release-3.4.16/CREDITS.md)
for its contributors. No PsyZ code or headers are required by the native build.

## Portable SDK comparison

Run `make portable-sdk-progress` after a full build for the
[native SDK tracker](docs/portable-sdk.md). It compares the APIs referenced
by game objects with PsyZ, PsyCross, psxstack, CB2 Remastered and the PsyQ
decompilation. It separates licensed source candidates, stubs and reference
material, ranks work by caller count and tracks native verification separately
from PS1 matching. See `reports/portable-sdk/index.md` for the comparison
and `reports/portable-sdk/inventory.json` for individual call sites.

## Build

With local tools and the expected disc extraction available:

```sh
make
```

The default build validates every byte of all 15 pinned files and fails on a mismatch. For a fresh checkout, follow [setup and reproduction](docs/setup.md).

## Decomp

Keep authored C in `src/main.c` or `src/overlays/<overlay>.c`, with image-qualified `// FUNCTION:` annotations and shared declarations/types. Review each function's boundaries before replacing assembly.

```sh
make target-list                  # refresh the function inventory
make validate IMAGE=SCUS_943.58   # exact full-file check; use once per accepted image at batch end
make validate                    # explicit all-image audit, including shared build changes
```

Use the [headless decomp workflow](docs/decomp-worker.md) for selected-object diagnostics, automatic batches and accepted Ghidra feedback. Only full-file byte comparison establishes correctness.

## Documentation

- [Setup and reproduction](docs/setup.md)
- [Decomp workflow](docs/decomp-worker.md)
- [Decompilation knowledge base](docs/decomp-knowledge/README.md)
- [Function boundaries](docs/function-boundaries.md) and [deferred reviews](docs/deferred-function-review.md)
- [Overlays and matching](docs/overlays.md)
- [Ghidra in Docker](docs/ghidra-docker.md) and [SDK types](docs/sdk-types.md)
- [Compiler evidence](docs/compiler-identification.md) and [project roadmap](docs/workflow.md)

Project tools stay under `tools/`; Ghidra runs in Docker. Supply your own disc dump. Game images, extracted assets, generated files and third-party tools are excluded from Git. See [AGENTS.md](AGENTS.md) for workspace and contribution rules.
