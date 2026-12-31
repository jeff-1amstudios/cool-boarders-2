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

## Portable SDK

Run `make native-run` after the PS1 build to play the
[SDL3 preview](docs/native-mac.md) using your local USA extraction.
`make native-package` stages a local macOS, Linux or Windows build under
`build/native/`. Gameplay has been exercised on Apple Silicon. Linux and
Windows x86-64 builds have been cross-linked only.
Free Style and Competition have verified race finishes. Split screen and
two-console link play (`make native-link-play`) also reach gameplay.
Music plays directly from the local track BINs in memory. Enable **Auto Save** in
Options to use a [persistent memory card](docs/native-mac.md#memory-cards).
Movie audio and full championship verification remain open.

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
