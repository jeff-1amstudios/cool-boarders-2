# Cool Boarders 2

A matching decompilation of the USA PS1 release (`SCUS_943.58`) and its 14 known code overlays. The goal is C that rebuilds the original binaries byte for byte.

## Progress

These percentages measure coverage of the current Ghidra inventory, including
the 657 overlay functions added after the [retained assembly audit](docs/assembly-audit.md).
An image can reach 100% in the table while still containing unlisted code.

<!-- progress:start -->
Snapshot: **25 December 2026**. Counts cover non-SDK function instances across all 15 images.

| Binary | Functions | Percent | Deferred |
| --- | ---: | ---: | ---: |
| `SCUS_943.58` | 162 / 163 | 99.39% | 1 |
| `BDEDIT.BIN` | 82 / 82 | 100.00% | 0 |
| `BP.BIN` | 256 / 345 | 74.20% | 78 |
| `COMB.BIN` | 276 / 349 | 79.08% | 61 |
| `ENDING.BIN` | 37 / 44 | 84.09% | 7 |
| `FREE.BIN` | 264 / 341 | 77.42% | 72 |
| `HP.BIN` | 207 / 334 | 61.98% | 124 |
| `INIT.BIN` | 6 / 8 | 75.00% | 2 |
| `MAIN_SEL.BIN` | 93 / 126 | 73.81% | 31 |
| `MODE_SEL.BIN` | 77 / 94 | 81.91% | 17 |
| `OMT.BIN` | 264 / 326 | 80.98% | 57 |
| `SBC1.BIN` | 270 / 316 | 85.44% | 29 |
| `SBC2.BIN` | 289 / 330 | 87.58% | 29 |
| `TM.BIN` | 279 / 349 | 79.94% | 51 |
| `VS.BIN` | 277 / 346 | 80.06% | 40 |
| **Total** | **2,839 / 3,553** | **79.90%** | **599** |

Functions are shown as matching C / total non-SDK functions; Percent is the matching C share. Matching C requires an exact full-file comparison against the pinned original. Deferred targets remain assembly and await another attempt; 0 curated holds remain outside the deferred count.

The inventory contains **4,639** detected function instances, including **1,086 PsyQ entries** excluded from the table. Of these, 608 have typed `UNIMPL()` stubs. All SDK code remains in assembly. Boundaries are provisional and duplicate bodies are counted per image. Counts come from `reports/decomp/targets.json` and the persistent `reports/decomp/deferred.json`, excluding targets already covered by C.

**Latest accepted-image rebuild: `VS.BIN` exact.** This includes retained assembly and data, so it measures build reproducibility separately from C decomp. The compiler recipe remains provisional.
<!-- progress:end -->

The decomp script refreshes this snapshot after successful batch validation. Run `make progress` to validate and refresh it manually. Review and commit the updated README before starting another batch.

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
