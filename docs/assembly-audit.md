# Retained assembly audit

On 15 December 2026 the pinned executable and 14 overlays contained **657
unlisted overlay function candidates** in 426,356 bytes. There were 579
distinct byte sequences. Progress counts each instance in its owning image.
All 657 were subsequently imported into the saved Ghidra project and
queued for review. The table records the original discovery counts.

| Image | Candidates | Bytes | With a direct call |
| --- | ---: | ---: | ---: |
| BDEDIT.BIN | 1 | 112 | 0 |
| BP.BIN | 99 | 80,796 | 44 |
| COMB.BIN | 76 | 72,932 | 32 |
| ENDING.BIN | 3 | 580 | 0 |
| FREE.BIN | 50 | 19,412 | 9 |
| HP.BIN | 65 | 28,156 | 17 |
| INIT.BIN | 0 | 0 | 0 |
| MAIN_SEL.BIN | 5 | 1,660 | 0 |
| MODE_SEL.BIN | 4 | 1,980 | 0 |
| OMT.BIN | 74 | 38,508 | 23 |
| SBC1.BIN | 68 | 28,768 | 17 |
| SBC2.BIN | 52 | 22,884 | 13 |
| TM.BIN | 71 | 53,216 | 24 |
| VS.BIN | 89 | 77,352 | 34 |
| **Total** | **657** | **426,356** | **216** |

Every candidate starts at a Splat function label immediately after a return
and its delay slot. Each has its own return and delay slot, no overlap with
any previously saved function range, and no conflicting direct branches.
All observed direct calls to these entries come from other newly added code in the same
image. Indirect use is possible. For example, matched C passes
`ENDING.BIN:0x80061F30` and `MODE_SEL.BIN:0x80068788` as callbacks.

`BDEDIT.BIN:0x8005FE98` illustrates the denominator problem. It checks
coordinate bounds and computes an offset. Its 112 bytes were outside all
81 previously inventoried functions. Adding it changed the count to 81/82.
The updated inventory has 1,690/3,553 (47.57%) across all images.
Reachability, SDK ownership and original source boundaries remain provisional.

## PsyQ review of the 657 additions

The follow-up scan checked each complete body at every possible aligned
return and delay slot in 20,162 local object signatures across 16 PsyQ
versions. It included unlabelled starts. All 657 bodies end in `jr $ra`.
There were 630 without a full masked match. Comparing whole opcode sequences
with register and operand differences ignored produced no additional leads.
None of the 27 remaining matches justified SDK exclusion.

- Eight empty returns occur between corresponding 956-byte and 344-byte
  routines across eight overlays. The two-instruction pattern is ambiguous.
- Nine overlays each contain two adjacent 16-byte setters. In every pair,
  the preceding 200-byte routine initializes both of the same overlay
  globals. See `func_80092C3C` in `src/overlays/bp.c` for a matched example.
- `ENDING.BIN:0x80060F44` is one 40-byte routine ending immediately before
  `0x80060F6C`. The PsyQ 4.6 and 4.7 LIBMCRD `PullCallbackFunc` signatures
  agree on all 33 fixed bytes. The seven wildcards hide the loaded global
  and the call destination. In this overlay, the global `D_80064110` holds
  an allocated vertex buffer. The routine passes it to the resident heap
  release function `func_8001F378`. The preceding function returns before
  the load, and the wrapper has one stack frame, one call and one return.
  Neither adjacent SDK signature matches at its expected location.

## Boot image

The ten missing Splat labels in `SCUS_943.58` belong to SDK code or patch
data. No additional standalone game routine was established. The ten
previously queued boot functions already have Ghidra entries and are
separate from these findings.

| Address | Finding | PsyQ 3.7 evidence |
| --- | --- | --- |
| `80025750` | Copied patch instructions | LIBGTE PATCHGTE.OBJ + 0x70 |
| `800333D4` | GsTMDdivF3LFG | LIBGTE DVF3_01.OBJ, dispatch slot 8004E190 |
| `80034500` | GsTMDdivG3LFG | LIBGTE DVG3_01.OBJ, dispatch slot 8004E1B0 |
| `80034C38` | GsTMDdivTG3LFG | LIBGTE DVGT3_01.OBJ, dispatch slot 8004E1F0 |
| `800445B0` | StopCARD, already catalogued | LIBCARD INIT.OBJ + 0x8C |
| `80044610` | Copied trampoline | LIBCARD PATCH.OBJ, existing entry at 80044624 |
| `800446F0` | Exchanged patch instructions | LIBCARD PATCH.OBJ + 0xE0, existing entry at 80044704 |
| `8004478C` | Unnamed delay loop | LIBCARD PATCH.OBJ + 0x17C |
| `800447B0` | _ExitCard | LIBCARD END.OBJ, called from StopCARD |
| `80044830` | PCclose | LIBSN CLOSE.OBJ, called from 8001E884 |

The graphics calls use the depth-cued color variants, distinguishing them
from otherwise similar non-fog routines. Never create overlapping bodies
for the two card templates and their existing internal entries.

## Other gaps

HP, OMT, SBC1, SBC2, TM and VS each have two gaps inside existing
functions after indirect jumps. The gaps are 184 and 3,276 bytes per
image. Review their switch destinations when working on the containing
functions. ENDING and MODE_SEL each have one embedded `0x00FFFFFF`
word. The remaining boot gaps include internal paths, version records,
patch data and trailing data. The audit found no unlabelled direct call
destination in active assembly.

## Overlay import

`ImportAssemblyFunctions.java` accepts only the reviewed set of 657
image-qualified ranges and body hashes. The input is the pre-import
`candidates.txt` produced by the audit. Preserve a copy before refreshing
the audit. The local migration records, including that manifest, are in
`reports/overlay-discovery/`. The project backup is in
`orig/ghidra/backups/before-overlay-discovery-657/`.

Run the script with the manifest path and `plan` in a read-only headless
session with analysis disabled. It rolls back the entire transaction.
After a clean plan, `apply` saves the functions in the native overlay
address spaces. Both modes reject conflicting bodies and defined data.
Ghidra may decode multiple words as a single PSX operation. The entire
operation must fit inside the reviewed range.

Reopen the saved project read-only and use `verify` to check all bodies
and decompile each function. Refresh `AuditOverlayReferences.java` and
`ExportAllOverlays.java` with the same overlay plan. Before replacing the
inventory under `reports/overlays/`, compare the added identities, ranges
and hashes with the manifest and check that all existing entries are
unchanged. Run `make target-list` and repeat the audit.

The saved project passed all 657 decompilations. The reference audit
found no overlay-local flow targets in the default address space. The
repeat scan found zero unlisted overlay function candidates.

## Reproduction

After a current full build, run `tools/.venv/bin/python tools/assembly_audit.py`.
It refreshes the target list and exports all images read-only from the saved
Docker Ghidra project. It checks every annotated word in active YAML
assembly units against the original, ignores stale files, and compares the
fresh function ranges and hashes to the queue. A mismatch stops the audit.

`reports/asm-audit/findings.csv` records image-qualified addresses, exclusive
ends, labels, files, direct call sites, overlaps and body hashes. The CSV
keeps uncatalogued boot entries under review. The SDK object comparisons
and interpretations above are separate manual review. The scan excludes
zero-only gaps, data outside active assembly and code already compiled
from C. It cannot prove completeness for indirect control flow, shared
entries, or executable code misclassified as data.
