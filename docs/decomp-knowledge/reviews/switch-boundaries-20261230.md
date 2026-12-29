# Remaining switch-body recovery — 2026-12-30

The user requested stopping the batch, fixing split/boundary blockers, retrying those functions, and resuming the full deferred queue with Astra 6.3 xhigh and limit 500. The active SBC2 800820B8 candidate was checkpointed and preserved; no branch was deleted or reset.

Seven Ghidra functions omitted reachable switch-case instructions. This is the same evidence pattern as the eight repairs in the existing reviewed switch catalog. Pinned table edges reach every nonzero omitted instruction; entry stack frames, continuations and return boundaries remain consistent. No saved-function/SDK or accepted-C span overlaps the full extents; no external direct interior transfer was found. Original jump-table bounds and all nineteen table byte sequences/destination orders were checked.

| Function | Complete instruction bytes | Previously omitted bytes | Tables |
| --- | ---: | ---: | ---: |
| HP.BIN:0x80063270 | 812 | 184 | 1 |
| HP.BIN:0x80065104 | 14276 | 3276 | 4 |
| OMT.BIN:0x800631BC | 812 | 184 | 1 |
| OMT.BIN:0x80064FF8 | 13968 | 3276 | 4 |
| SBC1.BIN:0x80063468 | 812 | 184 | 1 |
| SBC1.BIN:0x80065290 | 13916 | 3276 | 4 |
| SBC2.BIN:0x80066FB0 | 13940 | 3276 | 4 |

Evidence: config/ghidra-switch-boundaries.json records image/instruction/table hashes, prior ranges, exclusive ends and every indexed destination. Ignored reports/boundary-repair/switch-overrides-20261230 contains the pinned audit, read-only plan, transactional apply, reopened read-only verify and refreshed preflight results. The closed project was backed up under orig/ghidra/backups/before-switch-bodies-20261230-* before apply. Apply confirmed save success and unchanged mapped bytes; separate reopened decompilation recovered all nineteen reviewed table overrides without unresolved-jumptable warnings. All seven refreshed contexts pass the unchanged contiguous-body preflight and carry the hash-checked table index order and duplicates for reconstruction.

No matching C was accepted by this analysis-only recovery. The functions remain retained assembly until normal matching and exact containing-file acceptance; no pre-batch rebuild or unit tests were run. No compiler/assembler recipe, SDK exclusion, existing function signature, source-scope audit or full-file acceptance gate changed. Their future reconstruction uses the configured pinned per-image recipe, fresh Ghidra output and persistent candidate history. This corroborates existing switch-boundary/layout guidance, not a new general matching rule.

The complete 104-function deferred inventory is preserved. Selection orders saved exact-file matches first, then these eligible reviewed split repairs, then the remaining inventory; limit 500 still caps attempts. SBC2 800820B8 remains eligible later in the same queue with its checkpoint and diagnostics preserved. The subsequent batch uses --deferred, never an explicit --functions restriction.
