# Cool Boarders 2

A matching decompilation of the USA PS1 release (`SCUS_943.58`) and its 14 known code overlays. The goal is C that rebuilds the original binaries byte for byte.

## Progress

<!-- progress:start -->
Snapshot: **15 December 2026**. Counts cover non-SDK function instances across all 15 images.

| Binary | Functions | Percent | Deferred |
| --- | ---: | ---: | ---: |
| `SCUS_943.58` | 164 / 164 | 100.00% | 0 |
| `BDEDIT.BIN` | 81 / 81 | 100.00% | 0 |
| `BP.BIN` | 174 / 246 | 70.73% | 72 |
| `COMB.BIN` | 214 / 273 | 78.39% | 59 |
| `ENDING.BIN` | 34 / 41 | 82.93% | 7 |
| `FREE.BIN` | 220 / 291 | 75.60% | 71 |
| `HP.BIN` | 207 / 269 | 76.95% | 62 |
| `INIT.BIN` | 6 / 8 | 75.00% | 2 |
| `MAIN_SEL.BIN` | 90 / 121 | 74.38% | 31 |
| `MODE_SEL.BIN` | 73 / 90 | 81.11% | 17 |
| `OMT.BIN` | 196 / 252 | 77.78% | 56 |
| `SBC1.BIN` | 206 / 248 | 83.06% | 29 |
| `SBC2.BIN` | 36 / 278 | 12.95% | 9 |
| `TM.BIN` | 0 / 278 | 0.00% | 0 |
| `VS.BIN` | 0 / 257 | 0.00% | 0 |
| **Total** | **1,701 / 2,897** | **58.72%** | **415** |

Functions are shown as matching C / total non-SDK functions; Percent is the matching C share. Matching C requires an exact full-file comparison against the pinned original. Deferred targets remain assembly and await another attempt; 0 curated holds remain outside the deferred count.

The inventory contains **3,967** detected function instances, including **1,070 PsyQ entries** excluded from the table. Of these, 600 have typed `UNIMPL()` stubs. All SDK code remains in assembly. Boundaries are provisional and duplicate bodies are counted per image. Counts come from `reports/decomp/targets.json` and the persistent `reports/decomp/deferred.json`, excluding targets already covered by C.

**Binary rebuild: 15 files exact (100%).** Latest results: `reports/boot-rebuild.json` and `reports/overlay-rebuild.json`. This includes retained assembly and data, so it measures build reproducibility separately from C decomp. The compiler recipe remains provisional.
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
