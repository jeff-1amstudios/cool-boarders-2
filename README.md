# Cool Boarders 2

A matching decompilation of the USA PS1 release (`SCUS_943.58`) and its 14 known code overlays. The goal is C that rebuilds the original binaries byte for byte.

## Progress

<!-- progress:start -->
Snapshot: **13 December 2026**. Counts cover non-SDK function instances across all 15 images.

| Binary | Functions | Percent | Deferred |
| --- | ---: | ---: | ---: |
| `SCUS_943.58` | 171 / 187 | 91.44% | 15 |
| `BDEDIT.BIN` | 78 / 81 | 96.30% | 3 |
| `BP.BIN` | 173 / 246 | 70.33% | 73 |
| `COMB.BIN` | 214 / 273 | 78.39% | 59 |
| `ENDING.BIN` | 34 / 41 | 82.93% | 7 |
| `FREE.BIN` | 220 / 291 | 75.60% | 71 |
| `HP.BIN` | 207 / 269 | 76.95% | 62 |
| `INIT.BIN` | 6 / 8 | 75.00% | 2 |
| `MAIN_SEL.BIN` | 90 / 121 | 74.38% | 31 |
| `MODE_SEL.BIN` | 73 / 90 | 81.11% | 17 |
| `OMT.BIN` | 196 / 252 | 77.78% | 56 |
| `SBC1.BIN` | 64 / 248 | 25.81% | 16 |
| `SBC2.BIN` | 0 / 278 | 0.00% | 0 |
| `TM.BIN` | 0 / 278 | 0.00% | 0 |
| `VS.BIN` | 0 / 257 | 0.00% | 0 |
| **Total** | **1,526 / 2,920** | **52.26%** | **412** |

Functions are shown as matching C / total non-SDK functions; Percent is the matching C share. Matching C requires an exact full-file comparison against the pinned original. Deferred targets remain assembly and await another attempt; 1 curated hold remains outside the deferred count.

The inventory contains **3,967** detected function instances, including **1,047 SDK signature matches** excluded from the table. Boundaries are provisional and duplicate bodies are counted per image. Counts come from `reports/decomp/targets.json` and the persistent `reports/decomp/deferred.json`, excluding targets already covered by C.

**Binary rebuild: 15/15 files exact (100%).** This includes retained assembly and data, so it measures build reproducibility separately from C decomp. Latest results: `reports/boot-rebuild.json` and `reports/overlay-rebuild.json`. The compiler recipe remains provisional.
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
make validate IMAGE=SCUS_943.58   # validate the containing file during iteration
make validate                    # required all-image check at batch end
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
