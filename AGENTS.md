# Workspace constraints

Install all project tools only inside this repository's `tools/` directory.

User-authorized exception: Ghidra and its PSX extension may be built and run in the existing Docker Desktop installation. Their image, build cache and named state volume live in Docker-managed storage outside the checkout. Keep Docker recipes/launchers under `tools/` and preserve analysis projects under `orig/ghidra/`. Do not install new host packages for this migration.

- Use `tools/.venv` for Python dependencies and `tools/requirements.lock` for their versions.
- Keep downloaded tool sources/binaries, build products, installer caches, and installer temporary files under `tools/`.
- Reuse existing host prerequisites where available. Do not install global packages, use Homebrew to install tools, write to system application directories, or change shell profiles/PATH persistently.
- If a required dependency cannot be installed locally under `tools/`, explain the limitation before changing the machine outside the project.
- Game images/extractions belong under ignored `orig/`; analysis outputs may live in the project outside `tools/`.

# Matching objective

Skip PsyQ entries before matching, including on deferred retries. Use the
image-qualified SDK inventory from `make target-list`, which combines the
plugin catalog and reviewed PsyQ identifications in `config/decomp.json`.
When the signature is supported, keep a `// FUNCTION:` block with a
`// PSYQ: <name>` annotation and only `UNIMPL();` in its body. Preserve
the assembly split. Keep unknown signatures in the catalog without inventing
parameters or return types. See `docs/sdk-types.md`.

The primary goal is a matching decompilation/recompilation of the original PS1 binaries. Gate changes on an exact full-file comparison against the pinned, unchanged reference. Keep retained assembly, matching C, SDK signature matches and unloaded overlays distinct when reporting progress. Compiler recipes are provisional until enough independent functions distinguish versions/flags; libraries and game objects may use different settings. Native PC recompilation is secondary to this matching objective.

# Repository boundary

Commit project-authored C decompilations, analysis configuration, build/install scripts, documentation and dependency/version locks. Do not commit game images, extracted assets, raw disassembly/code dumps, generated files, or downloaded/vendored third-party tools and binaries. Keep source BIN/CUE under `orig/images/`, source archives under `orig/archives/`, extraction under `orig/disc/`, and analysis projects under `orig/ghidra/`; these are ignored. Regenerate tool-provided macro headers into `build/include/` from the pinned Splat dependency. Audit the staged file list before committing.

# C decompilation validation loop

User-authorized cast exception: inserted built-in scalar/pointer casts in
accepted function blocks may reconcile types, provided the entire containing
file still matches the pinned reference exactly. Other edits to accepted blocks
remain outside candidate scope; a successful scope audit is only provisional.

Inline assembly directly in C is allowed for PSX GTE operations: GTE commands, COP2 register/memory transfers and pipeline `nop`s. The assembly macro exception permits reuse only of existing, authorized macros already in `src/` before work on the function began. Do not add, modify or wrap assembly macros (including fixed-register bindings) without explicit user approval. A saved candidate, a prior merge or an exact binary match does not confer approval. Keep literal assembly templates and explicit operands/clobbers; keep surrounding logic in C. Other direct inline assembly, embedded instruction bytes, section attributes and preprocessor tricks remain prohibited. The exact full-file comparison remains the acceptance gate.

User-authorized breakpoint exception: `src/main.h` may define `BREAK_1_7()` as
`__asm__ volatile ("break 0x407" ::: "memory")` for the allocation-failure paths
in `SCUS_943.58:0x8001F1A0` and `SCUS_943.58:0x8001F28C`. Exact full-file
comparison remains required.

Keep one authored C file per image: `src/main.c` for `SCUS_943.58`, and `src/overlays/<overlay>.c` for each overlay (lowercase config stem). Do not create a C file per function. Start each function block with `// FUNCTION: <image>:0x<ADDRESS>`, for example `// FUNCTION: INIT.BIN:0x8005AB6C`. Keep all extern declarations together at the top of the C file, before the first function annotation, and reuse existing declarations. Text before the first annotation is shared. Define structs and unions once in guarded `.h` files, reuse existing types, and include the image header (`main.h` or `<overlay>.h`) from the C file. Do not duplicate struct definitions between function blocks. The build extracts annotated blocks into generated C under `build/` and retains independent Splat object boundaries for matching. Preserve existing blocks when adding a function.

Use a headless edit → validate → inspect → iterate workflow. Add/edit C and update reviewed Splat segment boundaries as needed, then run `make validate IMAGE=<EXE-or-BIN>` for an exact comparison of the entire containing file. Use `tools/decomp_step.py` for compact selected-object diagnostics during iteration. At batch end, run `make validate IMAGE=<EXE-or-BIN>` once per image with an accepted function. Plain `make validate` (also the default `make`) remains the explicit all-15-image check; use it for shared SDK headers, compiler recipes, or build changes that can affect multiple images, and for clean all-image audits. If no functions matched, skip restored-baseline/full-file validation and README progress refresh; preserve attempt diagnostics and knowledge review. Do not run a pre-batch rebuild/match check before starting decomp attempts. Inspect per-unit scores in `reports/objdiff.json`, instruction/relocation diffs in `reports/objdiff/<unit>.json`, and the full-file result in `reports/boot-rebuild.json`. A nonmatching EXE must fail validation while preserving object diagnostics for the next edit. `make objdiff` runs the object diagnostics alone. Do not launch GUI or interactive diff viewers. Only the pinned full-executable byte comparison establishes correctness.

For automatic batches, supply each worker a fresh headless Ghidra decompilation with SDK names/types and current accepted analysis. Keep one persistent branch per function. On retry, replay the saved selected function onto current main and edit it directly in the regular image source; never delete/recreate or hard-reset the branch. Archive the prior candidate/support files and preserve the old tip as a parent. Carry forward compatible declarations, headers, symbols and splits; list incompatible dependencies for reconstruction against current main instead of creating Git conflicts. Use archived candidates only when the branch has no saved function. Resume its diagnostics/notes, including across batches; use fresh Ghidra output as reference rather than replacing prior work. Reconcile candidate declarations and boundaries with current main, and record concrete reasons for discarding any prior work. Start from Ghidra pseudocode only when no saved candidate exists. The worker iterates only on its selected function with `decomp_step.py`; the supervisor owns containing-file validation, commits and transactional Ghidra feedback. Persist accepted types, global typings and prototypes for subsequent decompilations. Failed candidates must not update the saved analysis.

User-authorized layout-retry exception: prepare the persistent candidate branch
before exporting decompiler output. Recompile an existing candidate first; if its
fresh selected-object diagnostic is 100%, skip Ghidra decompilation and the C
reconstruction worker. Run containing-file validation and, if needed, the layout
repair agent directly from the saved C, assembly and prior evidence. Ghidra
feedback planning/import after exact acceptance remains required. Below 100%,
retain the fresh Ghidra export requirement for reconstruction workers.

Legacy merge recovery: if an already-started persistent-branch merge conflicts,
invoke a bounded Codex agent to reconcile the selected image's conflicted files.
Preserve accepted main content, the selected candidate, and branch history. The
supervisor audits the resolution, stages and completes the merge, reruns the merge
command, then continues normal matching and exact full-file acceptance. The agent
must not stage, commit, change refs, or alter unrelated files. Failed repairs leave
the merge intact for inspection.

Do not add or run unit tests unless the user explicitly requests them. Verify changes with focused headless Ghidra runs and the required exact binary comparisons.

User-authorized donor-reuse exception: when an accepted C function has the same exact or normalized assembly fingerprint, use that donor as the starting point even on a deferred-function retry. It takes precedence over the existing branch/archived candidate. Keep the persistent branch and its history; preserve prior source and notes for reference, replace only the selected function block, and record the donor and replacement reason. Compile the minimally adapted donor before changing its algorithm. All source-scope, fresh Ghidra and exact containing-file acceptance requirements still apply.

# Persistent decompilation knowledge

Before attempting a function, read `docs/decomp-knowledge/README.md`, search the
relevant topics and image-qualified function ID, and consult applicable entries
and prior attempt notes. Do not load the whole knowledge base or repeat recorded
failed experiments unless new evidence changes their assumptions.

After each accepted match, extract genuinely new reusable findings; after each
deferral, preserve useful failed approaches, hypotheses and the next discriminating
experiment. Follow the entry format and evidence rules in that index. Keep topic
files concise and searchable, merge duplicates, and separate verified findings
from hypotheses. Record exact compiler/assembler settings and function references;
object scores alone never establish a verified finding.

Function workers write proposals to their supplied attempt's `knowledge.md`,
including an explicit no-new-insight outcome when appropriate. They do not edit
the curated knowledge base. The supervising Codex session reviews these notes
against attempt results and exact containing-file validation, then updates the
tracked topic files as separate documentation maintenance. Review pending notes
after an automatic batch and before starting another; after interruption, resume
this review next session. Preserve useful deferred notes even when C is rejected;
never import speculative types into saved Ghidra analysis. Knowledge maintenance
does not alter compiler recipes, source-scope audits or binary acceptance gates.
