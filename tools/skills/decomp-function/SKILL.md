---
name: decomp-function
description: Solve one Cool Boarders 2 deferred PS1 function interactively in the current chat, using donor-first preparation, focused matching experiments and the existing exact binary acceptance gates.
---

# Solve one function in this chat

Work directly with the user on one image-qualified function. Keep the candidate
open across conversation turns; do not launch a reconstruction subprocess with
`decomp.py start`. This chat performs both source reconstruction and supervisor
review, using Python for branch changes and acceptance. Do not spawn matching
workers. The existing bounded repair of legacy in-progress merges remains permitted by AGENTS. New retries replay the saved function onto current main without a textual merge; read `retry-replay/replay.json` and reconcile any listed dependencies from `retry-replay/saved/` before matching.

## Prepare once

Use the current Cool Boarders 2 checkout; otherwise resolve this skill's real
path, whose repository is three directories above the skill folder. Read
`AGENTS.md`, `docs/decomp-knowledge/README.md`, and applicable prior knowledge
reviews before new attempts. Preserve unrelated changes. Review pending notes
from an interrupted batch before starting another; use the index's review rules.

Prefer xhigh effort in the session. A skill cannot change this chat's effort
setting: do not claim to have set or measured it. Proceed with available effort
unless the user requires a change first. Use the repository's `tools/.venv`.

Take the requested `IMAGE:0xADDRESS`. With no target, run
`tools/.venv/bin/python tools/next_deferred.py --identity-only` to select the first
eligible deferred function in inventory order and prepare its persistent branch.
This performs the preparation below before printing. Re-running it for an already
ready interactive attempt verifies that workspace and reprints its ID.
`--select-only` prints without preparation and requires main. Printing a target
never dequeues it; `--identity-only` changes output format, not preparation.

Inspect Git status, `tools/decomp.py status` and any live worker before changing
files. Never run matching in two chats sharing the same checkout. An existing
interactive attempt for this function is the ongoing workspace, not a reason to
prepare again. Verify its branch, phase and context, then continue in place.
Another function's active attempt or an automatic interrupted batch requires
inspection and deliberate recovery; do not overwrite its state or reset its work.

When `next_deferred.py` already prepared this function, continue in that recorded
workspace without merging or preparing again. For an explicitly supplied identity
that has no prepared interactive attempt, run from the repository root:

```sh
tools/.venv/bin/python tools/decomp_function.py --quiet prepare IMAGE:0xADDRESS
```

This uses existing persistent branches, donor selection, structural preflight,
candidate replay/legacy merge recovery rules and fresh Ghidra export. It does no pre-batch rebuild.
At 100% on a freshly compiled saved candidate it skips reconstruction/export and
goes directly to containing-file validation and, when needed, layout repair.
Donor restart takes precedence over that optimization.

If preparation fails, rerun `next_deferred.py` to use the existing guarded recovery
path and freshly prepare the same identity, preserving the prior attempt and
branch history. Unsafe checkout/index states and unsupported phases stop for
inspection; do not clear active state or invent a fresh branch to bypass them.
post-commit Ghidra interruptions use `decomp.py recover-ghidra` before continuing.

## Choose the starting C

Read the selected attempt's `context.json`, `target.s`, image source/header,
relevant previous diagnostics and fresh typed Ghidra output when exported.

If `reuse.json` exists, its accepted exact/normalized donor supersedes saved WIP.
Use `reuse-candidate.c`, `reuse-donor.c`, `reuse-headers.json` and the address hints.
Preserve the prior candidate/notes in the attempt archive and branch history.
Adapt only necessary symbols, declarations, types and boundaries; compile the
minimally adapted donor before algorithm changes. Record donor identity,
replacement reason and first diagnostic result in `knowledge.md`.

Without a donor, edit the existing branch candidate in place. Use `resume.json`
and `resume-candidate.c` only as evidence/recovery when the branch has no saved
function. Reconcile shared declarations with current main. Fresh Ghidra output
updates the evidence; it must not erase prior experiments. Start from pseudocode
only when no candidate exists. Explain any discarded work concretely in the notes.

## Iterate and review

Follow the authored C, split and inline-GTE rules in AGENTS. Only edit the selected
function and its permitted declarations/header/symbol/boundary inputs. Keep
compiler recipes fixed. Run compact checks:

```sh
tools/.venv/bin/python tools/decomp_step.py --context ATTEMPT/context.json
```

Inspect selected instruction/relocation differences instead of dumping logs.
Before each trial state the hypothesis; change a discriminating variable, record
its result, and preserve the best candidate. Consult recorded failed approaches
before repeating them. Keep `knowledge.md` incremental, including exact recipe,
failed experiments and the next discriminating experiment, or explicit no insight.

After about five meaningful experiments, or sooner when evidence stalls or the
user intervenes, reassess: explain the best score, remaining MIPS differences,
what the trials ruled out, and the next approach. This is a review point within
the same chat, not an automatic deferral or subprocess restart. Continue when the
next step is clear; pause for input when a choice materially depends on the user.
Honor steering promptly. Do not claim an exact chat token cutoff; the batch
`--agent-tokens` flag applies to separate workers. Save durable context so eventual
conversation compaction does not erase the experiment history.

## Accept or deliberately defer

Before acceptance, write the attempt's `ghidra-update.json` using the schema in
`docs/decomp-worker.md`: evidenced `function_evidence` and `globals`. Then run:

```sh
tools/.venv/bin/python tools/decomp_function.py --quiet accept IMAGE:0xADDRESS
```

This audits scope, runs exact containing-file comparison, plans Ghidra feedback,
commits and integrates accepted C, saves the analysis, removes its deferral, and
runs final `make validate` for all 15 files before refreshing README progress.
Object scores alone never establish acceptance. A failed comparison leaves the
candidate in place. At 100% object diagnostics with differing file bytes, repair
layout in this chat using saved C and fresh validation evidence; do not reconstruct
the function again. Retry `accept` after correcting the cause. Commit/integration
or Ghidra-save failures require phase-aware recovery, not blind re-acceptance.

If final all-image validation fails after integration, correct the evidenced
issue and use `decomp_function.py --quiet finish-validation`. Do not hide the
failure or count it as complete. Review/commit the README refresh separately.

If the user chooses to move on or a documented blocker warrants deferral, save
useful notes and run:

```sh
tools/.venv/bin/python tools/decomp_function.py --quiet defer IMAGE:0xADDRESS --reason 'Concrete blocker and next experiment'
```

This checkpoints permitted WIP on its existing branch and restores main. Do not
defer merely because a review interval elapsed. With no accepted functions, skip
baseline/full-image validation and README refresh. Review the attempt's knowledge
proposals against actual outcomes, curating reusable findings separately under
the knowledge index's rules. Keep game images/generated dumps out of Git and
audit staged files before any commit. No unit tests are authorized for this task.
