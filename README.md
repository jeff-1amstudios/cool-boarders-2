# Cool Boarders 2

A matching decompilation of the USA PS1 release (`SCUS_943.58`) and its 14 known code overlays. The goal is C that rebuilds the original binaries byte for byte.

## Progress

These percentages measure coverage of the current Ghidra inventory, including
the 657 overlay functions added after the [retained assembly audit](docs/assembly-audit.md).
An image can reach 100% in the table while still containing unlisted code.

<!-- progress:start -->
Snapshot: **30 December 2026**. Counts cover non-SDK function instances across all 15 images.

| Binary | Functions | Percent | Deferred |
| --- | ---: | ---: | ---: |
| `SCUS_943.58` | 163 / 163 | 100.00% | 0 |
| `BDEDIT.BIN` | 82 / 82 | 100.00% | 0 |
| `BP.BIN` | 334 / 345 | 96.81% | 0 |
| `COMB.BIN` | 337 / 349 | 96.56% | 0 |
| `ENDING.BIN` | 44 / 44 | 100.00% | 0 |
| `FREE.BIN` | 336 / 341 | 98.53% | 0 |
| `HP.BIN` | 329 / 334 | 98.50% | 2 |
| `INIT.BIN` | 8 / 8 | 100.00% | 0 |
| `MAIN_SEL.BIN` | 124 / 126 | 98.41% | 0 |
| `MODE_SEL.BIN` | 94 / 94 | 100.00% | 0 |
| `OMT.BIN` | 319 / 326 | 97.85% | 2 |
| `SBC1.BIN` | 296 / 316 | 93.67% | 3 |
| `SBC2.BIN` | 308 / 330 | 93.33% | 10 |
| `TM.BIN` | 282 / 349 | 80.80% | 48 |
| `VS.BIN` | 278 / 346 | 80.35% | 39 |
| **Total** | **3,334 / 3,553** | **93.84%** | **104** |

Functions are shown as matching C / total non-SDK functions; Percent is the matching C share. Matching C requires an exact full-file comparison against the pinned original. Deferred targets remain assembly and await another attempt; 0 curated holds remain outside the deferred count.

The inventory contains **4,639** detected function instances, including **1,086 PsyQ entries** excluded from the table. Of these, 608 have typed `UNIMPL()` stubs. All SDK code remains in assembly. Boundaries are provisional and duplicate bodies are counted per image. Counts come from `reports/decomp/targets.json` and the persistent `reports/decomp/deferred.json`, excluding targets already covered by C.

**Latest accepted-image rebuild: `BP.BIN`, `COMB.BIN`, `FREE.BIN`, `MAIN_SEL.BIN`, `MODE_SEL.BIN`, `OMT.BIN`, `SBC2.BIN` exact.** This includes retained assembly and data, so it measures build reproducibility separately from C decomp. The compiler recipe remains provisional.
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
