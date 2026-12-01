# Deferred function review — 2026-11-12

## Reviewed switch recovery — 2026-11-30

The eight-function switch-boundary retry accepted `COMB.BIN:0x800640EC`.
Corrected contiguous bodies alone left six overlay functions with unresolved
indirect dispatch in fresh Ghidra output, including that accepted function.
The decompiler's switch recovery and function ownership are separate concerns.
Reviewed, byte-bound computed-jump references and native switch overrides now
cover eighteen tables across all eight functions. A separate read-only reopen
confirms every recorded destination and no unresolved-jumptable or indirect-jump
as-call warnings. Image bytes and function signatures are unchanged by this
analysis repair. Table index order, including repeated entries, remains in
`config/ghidra-switch-boundaries.json`; address-valued overridden case labels
are not asserted to be original selector values.

Recovered `FREE.BIN:0x80063BB8` from its saved 100% object candidate without a
reconstruction worker. Its initial full image duplicated the six-word switch
table. Ownership now replaces the original 24-byte span at file offsets
`0x3B880..0x3B898` (`FREE.BIN:0x800963E8..0x80096400`). Text precedes rodata,
the original four-byte header explicitly remains first, and table rodata stays
in its original data position. The scope guard now recognizes precisely this
overlay ordering transition when accompanied by selected-unit table ownership;
unrelated options and boundaries still fail review. The recovery helper also
preserves selected-function global type refinements using the normal declaration
audit and requires per-global feedback evidence.

The unchanged saved C passed the exact 299,608-byte FREE comparison. Authored
source, types, symbols, splits and replayable feedback were committed as
`6568f9f`; transactional Ghidra feedback and fresh confirmation succeeded before
removing its deferred entry. Final plain `make validate` passed all fifteen
pinned files. This is another application of LAYOUT-001; no compiler recipe or
curated knowledge topic changed.

Evidence: `reports/boundary-repair/switch-overrides-20261130/` and
`reports/decomp/free-switch-recovery-20261130-reviewed/`; all-image log:
`reports/decomp/recovery-final-validate.log`. `BP.BIN:0x80063080` remains deferred,
but the current donor search selects accepted `COMB.BIN:0x800640EC` by normalized
assembly fingerprint for its next retry. No BP reconstruction was launched here.

The four deferrals from batch `1794447328651698000` had different causes. A worker's object similarity score did not establish acceptance.

| Resident function | Original deferral | Result of this review |
| --- | --- | --- |
| `0x800143E0` | The candidate was nonmatching (98.732% object similarity), and the supervisor also failed to link missing GPU SDK names. | Improved to 99.855% diagnostic similarity; the entire executable still differs by 33 bytes. Retained assembly. |
| `0x80015508` | The 660-byte candidate matched its object, but the executable could not link `PutDrawEnv`, `PutDispEnv`, `DrawPrim`, and `MoveImage`. | Added symbol addresses from the existing pinned SDK catalog; retained matching C. |
| `0x8001579C` | The 120-byte candidate passed the full-executable comparison, but Ghidra rejected replacing the filename data with an unsized array's shorter prefix. | Declared the independently evidenced 17-byte filename extent; retained matching C and its analysis feedback. |
| `0x80015948` | The 552-byte candidate passed the full-executable comparison, but Ghidra rejected shrinking the existing four-byte object at `D_80057FC0` to a halfword. | Preserved that saved object's extent and omitted its unsupported global replacement from feedback. Retained matching C and the other recovered global types. |

The GPU aliases use the existing SDK catalog's addresses: `MoveImage` at `0x80029B74`, `ClearOTag` at `0x80029C38`, `DrawPrim` at `0x80029D88`, `DrawOTag` at `0x80029DE8`, `PutDrawEnv` at `0x80029E5C`, and `PutDispEnv` at `0x8002A0B4`. These identify retained SDK assembly; they are not additional C decomps.

The later accepted playback function already declared `D_80058F84` and `D_80058F8C`. Their shared declarations now carry the volatile qualification required by the recovered transfer function's instruction sequence. Full-file comparison checks that playback and every other accepted C function remain exact. This supports a viable decomp, not proof of the original source qualifiers. `D_80057FC0` is accessed as an unsigned halfword in C; this does not establish the saved four-byte object's total layout.

## Remaining candidate

For `0x800143E0`, inline absolute value, explicit signed texture-index scaling, and color assignment order improved the candidate. The best candidate's remaining instruction differences are:

- A `0x22A8` stack frame versus the reference's `0x22B0`, including saved-register offsets.
- Four color-calculation instructions using `a3` where the reference uses `t0`.
- The color result's add/move sequence versus the reference's add/mask sequence.

The selected object has the reference's instruction length; its relocated full-file build still differs by 33 bytes. No nonmatching C, temporary padding experiment, or failed candidate analysis was retained in the accepted source or saved Ghidra analysis.

Trials covered the available PSX/CDK GCC 2.7.2 and PSX GCC 2.8.1 compilers, O2/O3, scheduling, strength reduction, CSE, frame-pointer and related flag variations, plus focused C expression/type/lifetime changes. Unsupported historical compiler options were recorded as rejected trials. No trial established a better compiler recipe; `config/compiler.json` remains unchanged and provisional.

Fresh headless exports and review artifacts are under ignored `reports/decomp/deferred-retry/`. The remaining candidate, its matching header/symbol/split inputs, instruction diagnostics and failed full-file comparison are preserved under `reports/decomp/deferred-retry/800143E0/`. Original batch evidence is unchanged except the selected-object iteration diagnostics, which are copied into the new directory for this review. Prior candidate patches and supervisor logs remain available in the original session.

Final acceptance uses plain `make validate`: exact full-file comparison of all 15 pinned images. The accepted source adds three resident C functions (1,332 bytes), increasing resident C objects from 31 to 34. Remaining executable assembly, SDK identifications and overlays retain their existing status.

## Two newest deferrals — batch `1794470751902582000`

Both resident functions now compile to matching C with the unchanged provisional
`gcc-2.7.2-psx -O2 -G0 -mips1` recipe.

| Function | Why it was deferred | Resolution |
| --- | --- | --- |
| `0x80015EC8` (160 bytes) | The candidate was nonmatching (83.5% diagnostic similarity), and containing-file validation failed to link the missing `CdMix` alias. The worker preserved an earlier `unsigned short` parameter declaration. | Full-width `int` parameters, explicit low-16-bit range checks, and `short` store locals reproduce the reference's register copies without extra sign extensions. Added `CdMix = 0x80040BEC` from the pinned SDK catalog. |
| `0x80016010` (528 bytes) | The object diagnostic reported 100%, but the source checker mistook the C union member access `.word` for an assembler directive. No embedded assembly was present. | Reused the subsequently accepted `SoundDiscTransfer` layout and copied the aligned `CdlLOC` representation through `unsigned long` accesses. The resulting C passes the existing source check and reproduces the original aligned loads/stores. |

The volume function preserves a stored value when its argument's low 16 bits are
outside `0..255`, then applies the signed stored CD volume divided by two to both
active mixer channels. Full-width parameters also accommodate the observed `-1`
sentinel caller. Matching establishes a viable source representation, not the
original declaration spelling.

The transfer function allocates a `0x81C`-byte request, initializes one or two
sound banks, copies their disc positions and sizes, and starts the transfer.
The third argument's low byte is stored in the existing layout's `voice` field;
its precise mode/voice meaning remains uncertain. The overlapping file-record
view supplies file indices at a 16-byte stride. Existing saved global layouts,
including the four-byte object containing the pitch halfword, are preserved;
feedback records explain these overlapping views without replacing their saved
extents. Volatile aliases preserve the reference's initialization order without
altering prior users.

Fresh read-only headless exports, compiler/C trials, selected-object diagnostics,
full-file validation logs, and Ghidra feedback are preserved under ignored
`reports/decomp/newest-deferred/`. The focused C experiment found the
volume match after 74 compiler/C trials; the broader sweep recorded 995 successful
trials before it was stopped. No compiler recipe change was needed.

The full 266,240-byte `SCUS_943.58` matches the pinned reference SHA-256
`5b074057008353b1f901744fe82f51b110cf2afa7b78c65394786350b11ef1a4` with
zero differing bytes. These two functions add 688 bytes of matching C, taking
resident C objects from 42 to 44. `CdMix` remains retained SDK assembly. The older
`0x800143E0` deferral and the overlays' decomp status are unchanged.

Final `make validate` passed all 15 pinned full-file comparisons. Fresh read-only
exports after transactional Ghidra saves confirmed both accepted prototypes.
The two resolved entries were removed from the persistent deferred queue.

## Newest deferrals reviewed — 2026-11-13

The newest persistent deferrals were `0x80017470` and `0x800178CC`, from
batch `1794509183087661000`. Fresh read-only headless exports used the current
saved SDK names and accepted analysis before retrying them.

| Function | Original deferral | Review result |
| --- | --- | --- |
| `0x80017470` (1,036 bytes) | Whole-executable validation failed with 12 differing bytes: the eight-byte CD response buffer and mixer occupied reversed stack slots. | Separate response-buffer scopes improved the candidate to 99.99228% diagnostic similarity and **two full-file byte differences**. Retained assembly. |
| `0x800178CC` (308 bytes) | Its object and whole executable matched, but Ghidra feedback failed with `Conflicting existing type: /functions/callback *`. | Renamed the `OpenEvent` callback parameter to `event_handler`, avoiding the parser-generated type-name collision. Retained matching C and transactional analysis feedback. |

The event function opens eight BIOS events for two event classes and enables all
eight handles. Its calling convention and function-pointer types are unchanged;
no type-conflict checks were weakened. `OpenEvent` and `EnableEvent` aliases name
existing retained SDK assembly at `0x8003CAAC` and `0x8003CADC`; they are not
additional C decomps.

The CD callback handles polling, fading, response copying and playback state.
The best candidate's remaining differences are the first polling buffer's two
address instructions: `addiu a2, sp, 0x10` and `lbu v0, 0x10(sp)` must use
`0x18`. Its second response buffer, mixer, frame size and saved registers match.
The whole 266,240-byte executable differs only at file offsets `0x7CB0` and
`0x7CC0`. This remains a failed acceptance gate regardless of the high score.

The review recorded 649 C/compiler trials (631 completed object comparisons),
including the available PSX/CDK GCC 2.7.2 and PSX GCC 2.8.1 compilers, optimization
and CSE/scheduling options, local types/layouts and separate buffer lifetimes.
Some options were rejected by particular compilers. No compiler recipe change
was accepted. The failed candidate did not update saved Ghidra analysis.

Evidence is preserved under ignored
`reports/decomp/deferred-review-20261113/`: `best-full-checked-main.c`,
`best-object-diff.json`, `best-boot-rebuild.json`, numbered trial records,
fresh exports and validation/feedback logs. The remaining queue entry links this
review while preserving the original attempt. The resolved event entry is removed
only after its full-file gate and saved Ghidra feedback succeed.

Final `make validate` passed all 15 pinned full-file comparisons. The resident
executable contains 64 matching C objects, with the remaining code retained as
assembly. The compiler flags remain unchanged.

### Generic callback import fix

The subsequent importer fix removes the need for the `event_handler` workaround;
the authored `OpenEvent` declaration again uses `callback`. Inline function-pointer
types receive deterministic signature-based identities before resolution. Parsing
without immediate insertion also prevents different callback signatures with the
same parameter name from replacing each other inside one import. Explicit named
function typedefs and established data layouts retain conflict checks.

Focused read-only headless checks cover the original failed payload, repeated and
nested callback parameter names, deterministic replay, real struct-layout and
named callback typedef conflicts, and representative accepted global/type records.
Artifacts are under ignored `reports/decomp/callback-import-fix/`.

The generic importer passed the original collision payload and replay checks for
five accepted GPU, sound, CD-global and event records. An older sound record was
still rejected by the existing global-extent guard because subsequent analysis
expanded `D_80058F80`; the importer does not relax that protection. Final
`make validate` again passed all 15 pinned full-file comparisons.

## Two newest deferrals — card functions, 2026-11-13

The newest persistent entries were `0x80017DE8` (604 bytes) and `0x8001827C`
(904 bytes), both from batch `1794521977450840000`. Neither was deferred for
nonmatching instructions: the archived candidates had already passed the pinned
full-executable comparison. Both were rejected during the subsequent read-only
Ghidra feedback plan.

| Function | Deferral cause | Resolution |
| --- | --- | --- |
| `0x80017DE8` | `Global would truncate existing data: card_format_device`. The unsized `char []` declaration supplied only an element type, and the importer attempted a one-byte prefix over an existing six-byte string. | Declare `card_format_device[6]`, covering the reference's `bu00:` and NUL. Restore matching C and its inline event/load helpers. |
| `0x8001827C` | `Global would truncate existing data: card_saving_text`. The unsized text declarations encountered the same saved-string extent guard. | Give all seven text arrays explicit NUL-inclusive lengths verified from the pinned bytes: 15, 16, 33, 13, 14, 15 and 17. Reuse the now-accepted `TILE *` drawing-helper prototype with explicit cursor casts. |

Fresh read-only headless exports used current saved SDK names and accepted
analysis before restoration. Both selected objects match with the unchanged
provisional `gcc-2.7.2-psx -O2 -G0 -mips1` recipe; no compiler flag change was
needed. The full 266,240-byte executable matches reference SHA-256
`5b074057008353b1f901744fe82f51b110cf2afa7b78c65394786350b11ef1a4`
with zero differing bytes. The two functions add 1,508 bytes of matching C,
taking resident C objects from 72 to 74. BIOS/SDK calls remain retained assembly.

The first function manages eight card events, polls card-load results with up to
sixteen retries, closes the events, and invokes BIOS formatting only for result
code 1. The second draws automatic-save status and error messages, then waits
up to 120 or 180 frames, allowing a newly pressed controller button to end the
wait. Recovered layouts and return codes are viable matching representations;
the original aggregate spelling and complete card-status semantics remain
uncertain.

The importer and its conflict/extent guards are unchanged. Explicit verified
array bounds let both feedback plans pass without reducing existing data.
Replayable feedback records are under `config/ghidra/`; exports, object
comparisons, full-file logs and feedback transactions are preserved under
ignored `reports/decomp/deferred-card-review/`. Original failed-session
records remain intact.

Final plain `make validate` passed all 15 pinned full-file comparisons. Both
transactional Ghidra saves succeeded, and subsequent fresh read-only exports
confirmed `int func_80017DE8(void)` and `void func_8001827C(void)`. Both entries
were removed from the persistent deferred queue only after those saves and
confirmation; three older deferrals remain. The progress snapshot now records
74 matching resident C functions.

## Extern-insertion recoveries — 2026-11-14

Recovered four preserved candidates that had reached 100% selected-object
diagnostic similarity but were rejected before full-file acceptance:

| Image | Function | C bytes |
| --- | --- | ---: |
| SCUS_943.58 | `0x8003CA24` | 24 |
| BDEDIT.BIN | `0x8005C204` | 292 |
| BDEDIT.BIN | `0x8005D0F0` | 164 |
| BDEDIT.BIN | `0x8005E90C` | 224 |

The old shared-source guard required the entire previous declaration area to be
an exact prefix. Adding an extern among related declarations therefore failed
even when no existing declaration changed. The guard now permits insertion-only
extern declarations and local includes between existing lines, outside helper
bodies. Existing lines, function blocks and header-layout protections remain
enforced. The archived declaration additions pass this revised source review.

Each recovered candidate passed an exact comparison of its containing file
under the unchanged compiler recipe and pinned references, adding 704 bytes of
matching C. Replayable analysis records are under `config/ghidra/`; recovery
logs and feedback transactions are under ignored
`reports/decomp/extern-recovery/`. Original attempt records are preserved.

Final plain `make validate` passed all 15 pinned full-file comparisons. All four
Ghidra saves succeeded; fresh read-only decompilations confirmed the accepted
prototypes. The persistent queue now contains 38 deferred functions, and the
progress snapshot records 187 matching C function instances.

## Shared serial receive state — 2026-11-14

The preserved `SCUS_943.58:0x8003D1B4` candidate had a 100% selected-object
score but failed to link because its `serial_read_state` alias at `0x80054C7C`
left the already accepted `func_8003D154` referencing an unresolved
`D_80054C7C`. Recovery uses one authored `SerialReadState` in `main.h`, with
`active`, `cursor` and `remaining` at offsets 0, 4 and 8. Both receive routines
now use these fields; the three individual declarations and linker symbols
are removed. The 12-byte grouping retains their combined original extent.

The hardware pointer retains its existing `D_8004F3CC` name and volatile
register pointee. Its pointer object is no longer volatile, allowing the
pointer reuse required by the recovered routine without a second alias.
`SerialIoRegisters` describes the accessed hardware registers separately from
the established register prefix, and `SerialPollCallback` names the callback
signature. The reconstructed routine contributes 640 bytes of matching C.

Recovery diagnostics and Ghidra transactions are preserved under ignored
`reports/decomp/serial-state-recovery/`; the original failed attempt
is unchanged. Compiler settings and pinned references remain unchanged.

Final plain `make validate` passed all 15 pinned full-file comparisons; both
receive functions also report 100% object similarity. The Ghidra transaction
saved the 12-byte state type and reviewed globals. Fresh read-only exports of
both functions confirm `serial_read_state.active`, `.cursor` and `.remaining`
references. The deferred queue is now 37, with 188 matching C function instances.

## BDEDIT switch-table ownership — 2026-11-14

Five preserved candidates had matching text diagnostics but failed full-overlay
comparison because compiler-emitted switch tables were added before text while
the original copies remained in retained data. The file growth exactly equaled
the generated table sizes:

| Function | C text bytes | Original table addresses | Table bytes |
| --- | ---: | --- | ---: |
| `0x8005B76C` | 1,088 | `0x80062D80`, `0x80062DA8` | 68 |
| `0x8005BBAC` | 744 | `0x80062DF8` | 24 |
| `0x8005CD14` | 548 | `0x80062E58` | 20 |
| `0x8005E010` | 532 | `0x80062F88` | 36 |
| `0x8005E284` | 1,056 | `0x80062FB0` | 20 |

The BDEDIT Splat configuration now gives these C units explicit `.rodata`
siblings at the reviewed original spans. `linker_section_order: .data` preserves
their position among the retained trailing data; the header explicitly remains
first. These generated sections replace the retained table copies. The original
compiler/assembler flags and pinned reference remain unchanged. These ownership
mappings describe the decomp units, not proven original translation-unit
boundaries.

Assembly-only overlay references now use Splat's `asmtu` text units, preserving
owned data/rodata siblings in the same object for diagnostics. The reference
image must still independently reproduce the pinned original before any object
scores are used. This supports future explicit ownership mappings without a
custom linker implementation per function. Automatic discovery of ownership
mappings is not implemented by this recovery.

Overlapping string names from the independently saved candidates reuse existing
symbols and declarations. The `0x8005CD14` candidate also reuses the accepted
word-cursor callee prototypes with explicit representation conversions; existing
function bodies are unchanged. Together these recoveries add 3,968 bytes of C
text and reproduce 168 bytes of compiler-generated switch tables. Logs and
feedback transactions are under ignored
`reports/decomp/overlay-table-recovery/`.

Final plain `make validate` passed all 15 pinned full-file comparisons. All five
Ghidra saves and subsequent fresh read-only exports succeeded. The persistent
queue now contains 32 deferred functions; the progress snapshot records 193
matching C function instances.

## Measured filename bounds — 2026-11-14

The latest deferred function, `BDEDIT.BIN:0x8005FB54` (424 bytes), had already
passed its full-overlay comparison, but its Ghidra feedback plan rejected
`D_800630C8` for truncating existing data. Both authored filename bounds were
one byte short despite evidence claiming that they included the NUL.

Measured directly from the pinned BDEDIT image, the string at file offset
`0x8560` has its first NUL at `0x8570`: 16 filename bytes plus one NUL, requiring
`char[17]`. The string at `0x8574` terminates at `0x8586`: 18 filename bytes plus
one NUL, requiring `char[19]`. The recovered externs, symbol sizes and feedback
evidence now use those bounds, excluding alignment padding.

Recovery began with a fresh read-only headless export of current saved analysis.
The restored candidate matches the entire 34,464-byte overlay with zero differing
bytes under the unchanged compiler recipe. Ghidra planning and transactional
saving succeeded without changing the importer or its extent guards; a subsequent
fresh read-only export confirmed the accepted function and string types. Final
plain `make validate` passed all 15 pinned full-file comparisons. The persistent
deferred entry was then removed; original session evidence is unchanged.

The worker brief now requires a script to measure `first NUL file offset - string
start file offset + 1`, record both offsets and byte counts, and use the result
for extern bounds and symbol sizes. No supervisor string check was added.
Recovery exports, measured lengths, validation reports and feedback transactions
are under ignored `reports/decomp/string-bound-recovery/`; replayable
feedback is in `config/ghidra/BDEDIT_BIN_0x8005FB54.json`.

## Last four BP deferrals investigated — 2026-11-14

The latest four persistent entries are from batch `1794646196952825000`.
This review inspected saved candidates, object diagnostics, full-file reports,
worker results and the supervisor's source checks. It did not retry decomp,
accept candidates, update Ghidra or change the deferred queue. No new binary
validation was run; the comparison results below are preserved attempt results.

| Function | Finding | Next recovery step |
| --- | --- | --- |
| `BP.BIN:0x8005AB6C` (828 bytes) | Matching text diagnostics, but 76 bytes of generated switch-table rodata were added without replacing their retained originals. Full file grew from 283,488 to 283,564 bytes, with 226,195 differing bytes. | Review explicit rodata ownership at the original table spans, using the existing BDEDIT recovery approach; then validate the entire overlay. |
| `BP.BIN:0x8005AEA8` (140 bytes) | Latest retry made no edits because the supplied image source/header did not exist. The earlier attempt already preserved a 100% object candidate and valid feedback JSON, but was interrupted by the worker usage limit. | Start with a fresh Ghidra export and review the preserved candidate against the now-existing image source/header; complete full-file and feedback gates. |
| `BP.BIN:0x8005AF34` (1,392 bytes) | Real instruction differences: 95.888% reported similarity; full file retained its 283,488-byte size but differed by 100 bytes. | Refine indexed versus pointer loop access, register allocation and instruction scheduling under the unchanged recipe. |
| `BP.BIN:0x8005B720` (196 bytes) | 100% object diagnostics, rejected before full-file validation by the strict header-prefix check. Existing declarations and guard were preserved, but the new prototype was inserted before an existing blank line. | Preserve that blank line too: append the prototype immediately before the final `#endif`, then complete full-file and feedback gates. |

For `0x8005AB6C`, the saved `object-diff.json` contains an unmatched 76-byte
compiled `.rodata` section. The original tables start at `0x8009587C` and
`0x800958A4`, file offsets `0x3AD14` and `0x3AD3C`. Reading the pinned image
confirms nine case pointers, a zero padding word, and nine further case pointers:
40 + 36 bytes through exclusive address `0x800958C8`. The candidate split leaves
the entire original data subsegment at `0x3AD14` retained and supplies no owned
rodata sibling. This explains the file growth despite the text-only score.

For `0x8005AEA8`, the initial attempt is preserved in
`reports/decomp/sessions/1794646196952825000/BP_BIN_0x8005AEA8/`;
its `candidate/sources.json`, `object-report.json` and `ghidra-update.json`
survive. The persistent entry instead points at the empty retry ending
`-retry-1794648456476605000`. The absent files were absent in that retry's
baseline, rather than evidence that the 140-byte function could not match.
The worker brief's instruction to report missing inputs explains the stop.

For `0x8005B720`, `review_header_extension` in `tools/decomp_run.py`
requires every byte preceding the old final `#endif` to remain an exact prefix.
The baseline ends with `int func_8005B4A4(void);\n\n#endif\n`; the candidate
places its new prototype between that declaration and its blank line. Moving
the insertion after the blank line satisfies the existing prefix/suffix rule
without weakening the guard. This is a formatting rejection, not evidence of
an altered established type or prototype.

All four remain retained assembly. Object diagnostics alone establish no new
matching C; compiler settings, pinned references and the existing README edit
are unchanged by this investigation.

## BP cleanup recoveries — 2026-11-14

Recovered `BP.BIN:0x8005AEA8` (140 bytes) and `BP.BIN:0x8005B720`
(196 bytes) after fresh read-only exports of current Ghidra analysis. Their
preserved C candidates were merged into the existing image source and header,
retaining all previous function blocks and shared declarations. The first
function reuses `FileLoadState`; its cursor is an intentional overlapping view
of the existing mixed fields, not a replacement layout. The second reuses
`BpPlayer` and established allocation declarations.

The header rule needs no change. New prototypes are inserted immediately
before the closing `#endif`, preserving the existing preceding blank line.
The unchanged `review_header_extension` check accepts the result. The worker
brief now states this whitespace requirement explicitly to prevent recurrence.

Both selected objects report 100% diagnostics. The entire 283,488-byte BP image
matches the pinned SHA-256
`b5422780197f468835494e495079871823470f9fe314f2666d1e32c431ddb797`
with zero differing bytes. Final plain `make validate` passed all 15 pinned
files under the unchanged compiler recipe. The authored C, splits, symbols and
replayable feedback records were committed as `2d4e415` before transactional
Ghidra saving. Both saves and subsequent fresh read-only exports succeeded.
The two entries were then removed from the persistent deferred queue.

Recovery evidence is under ignored
`reports/decomp/bp-pair-recovery/`; original attempt artifacts remain
unchanged. These recoveries add 336 bytes of matching C. The other two reviewed
BP deferrals remain assembly.

## Whitespace deferrals and interrupted callback recovered — 2026-11-15

Recovered seven resident functions from preserved candidates, with fresh current
Ghidra exports before each attempt:

| Function | Bytes | Historical obstacle |
| --- | ---: | --- |
| `SCUS_943.58:0x80016354` | 848 | Worker usage limit after reaching 100% object diagnostics. |
| `SCUS_943.58:0x8001A608` | 176 | Existing separator blank line replaced while adding an extern. |
| `SCUS_943.58:0x8001AEE0` | 240 | Same shared-declaration whitespace rejection. |
| `SCUS_943.58:0x8001B59C` | 24 | Same shared-declaration whitespace rejection. |
| `SCUS_943.58:0x8001B64C` | 92 | Same shared-declaration whitespace rejection. |
| `SCUS_943.58:0x8001BA78` | 132 | Same shared-declaration whitespace rejection. |
| `SCUS_943.58:0x8001BDD8` | 304 | Same shared-declaration whitespace rejection. |

These candidates add 1,816 bytes of matching C. Recovery preserves current
function blocks, declarations and separators, reuses declarations added by later
accepted functions, and derives splits from current boundaries rather than
replaying historical split patches. The ghost signature now reuses the accepted
`card_ghost_read_signature` symbol at `0x80010A18`, avoiding a duplicate alias.
Its measured NUL-inclusive extent is nine bytes (file offsets `0x1218` through
`0x1220`); the board filename's is 24 bytes (`0x142C` through `0x1443`).
`CardBoardReadWindow` is a local 128-byte read view appended to the image header;
existing layouts remain unchanged.

Each accepted candidate passed an exact full-file comparison of `SCUS_943.58`,
retaining SHA-256
`5b074057008353b1f901744fe82f51b110cf2afa7b78c65394786350b11ef1a4`.
Feedback planning, committed authored records, transactional Ghidra saving and
fresh confirmation exports completed before removing each persistent deferral.
Final plain `make validate` passed all 15 pinned files. The queue has 42 remaining
deferrals and the inventory has 272 matching C function instances.

The first two recovery records are under ignored
`reports/decomp/blank-line-recovery/`; the remaining five are under
`reports/decomp/recoveries/`. Original failed-session evidence is
unchanged. `tools/recover_deferred.py` now provides reusable preparation,
validation, acceptance and interrupted-save recovery without another model
worker. Its multi-target `run` command was exercised on the final five functions
and includes final all-image validation. It reuses the existing source, split,
full-file and Ghidra guards; no acceptance guard was relaxed.

## Remaining 100% candidates recovered — 2026-11-15

Recovered the remaining six persistent deferrals with preserved 100% object
scores. Each attempt began with current byte-checked boundaries and a fresh
headless export of saved Ghidra analysis. Original failed-session evidence is
unchanged; recovery inputs, exact comparisons and feedback confirmations are
under ignored `reports/decomp/remaining-100-recovery/`.

| Function | C text bytes | Recovery |
| --- | ---: | --- |
| `SCUS_943.58:0x8001E8E0` | 136 | Preserved the established `int(char *, void *)` interface; SDK file-size arithmetic remains unsigned. The known caller ignores the return, so the body's return bits do not uniquely establish signedness. |
| `SCUS_943.58:0x8003D434` | 100 | Reused `SerialIoRegisters` for status/control access without editing either saved register layout or the established hardware-pointer declaration. |
| `BDEDIT.BIN:0x8005F77C` | 108 | Reviewed the wrapper's unsigned number and optional `CVECTOR *color` prototype. All three existing reconstructed calls pass null color; full-overlay validation includes those callers. |
| `BP.BIN:0x8005AB6C` | 828 | Assigned its two switch tables to the original 76-byte span; reused current declarations and the established `short *D_8009FC94` through an explicit selection view. |
| `BP.BIN:0x8005F8F8` | 108 | Assigned its seven-entry switch table to the original 28-byte span. |
| `BP.BIN:0x8005F964` | 664 | Assigned its seven-entry switch table to the original 28-byte span; reused the larger accepted `BpCameraState` and `BpMotionTransform` views instead of redefining the camera layout. |

The BP ownership mappings replace retained table copies with compiler-generated
`.rodata` siblings at their original file positions, using
`linker_section_order: .data`. Text precedes those trailing tables, while the
four-byte header explicitly stays first. Pinned image measurements establish
these spans:

| Owner | Table addresses | File span (exclusive end) |
| --- | --- | --- |
| `0x8005AB6C` | `0x8009587C`, `0x800958A4` | `0x3AD14..0x3AD60` (76 bytes, including the inter-table padding word) |
| `0x8005F8F8` | `0x80095990` | `0x3AE28..0x3AE44` (28 bytes) |
| `0x8005F964` | `0x800959B0` | `0x3AE48..0x3AE64` (28 bytes) |

All six candidates passed exact containing-file comparisons under the unchanged
compiler recipe and pinned references. Their authored C and replayable feedback
records were committed before transactional Ghidra saves and confirming fresh
exports. Only then were their persistent deferrals removed. Final plain
`make validate` passed all 15 pinned files.

This adds 1,944 bytes of matching C text and reproduces 132 bytes of generated
switch tables at their original locations. The inventory now contains 278
matching C function instances and 36 deferred functions. No remaining persistent
deferral has a preserved 100% object score. Retained assembly, SDK signature
matches and unloaded overlay coverage remain separate from matching C.
