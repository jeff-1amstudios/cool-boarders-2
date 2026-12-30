#!/usr/bin/env python3
"""Bounded, headless decomp work queue; an agent supplies the C edits."""
import argparse
import csv
import io
import hashlib
import json
import os
import subprocess
import sys
import time
import shutil
from contextlib import contextmanager
from pathlib import Path

from rebuild import ROOT, reference
from decomp_runtime import DEFAULT_AGENT_TOKENS

STATE = ROOT / "reports/decomp/state.json"
REVIEW = ROOT / "config/decomp.json"
# Historical session-input snapshots are diagnostic only, never an acceptance gate.
PROTECTED = ("FUNCTION_AGENTS.md", "config/usa-disc.json", "config/compiler.json", "tools/rebuild.py", "tools/c_sources.py",
             "tools/psyq_split.py", "tools/ghidra_scripts/NamePsyqFunctions.java",
             "tools/validate.py", "tools/objdiff.py", "tools/decomp.py", "tools/decomp_reuse.py", "tools/overlay_duplicates.py",
             "tools/decomp_run.py", "tools/decomp_overlay.py", "tools/decomp_agent.py", "tools/readme_progress.py", "tools/decomp_ghidra.py", "tools/ghidra_scripts/DecompGhidra.java", "tools/boundary_audit.py",
             "tools/ghidra_scripts/ExportBoundaryEvidence.java", "tools/ghidra_scripts/ReviewBoundaries.java",
             "tools/ghidra-docker.sh", "tools/ghidra.sh",
             "config/function-boundaries.json", "config/decomp.json", "config/psyq-sdk.json",
             "config/overlays.json", "tools/overlays.py", "tools/ghidra_scripts/ImportOverlays.java",
             "tools/ghidra_scripts/ExportOverlayInventory.java", "tools/ghidra_scripts/ExportAllOverlays.java",
             "tools/ghidra_scripts/AuditOverlayReferences.java", "tools/overlay_rebuild.py",
             "tools/splat_ext/bytes.py", "tools/target_queue.py", "tools/decomp_backlog.py", "tools/decomp_step.py", "tools/decomp_runtime.py", "Makefile") + tuple(
                 p.relative_to(ROOT).as_posix() for p in sorted((ROOT / "config/overlays").glob("*")) if p.is_file()) + tuple(
                 p.relative_to(ROOT).as_posix() for p in sorted((ROOT / "config/sdk").glob("*.ld")))


class NoTarget(RuntimeError):
    pass


class CommandTimeout(RuntimeError):
    pass


def read(path):
    return json.loads(path.read_text())


def write(path, value):
    path.parent.mkdir(parents=True, exist_ok=True)
    temporary = path.with_suffix(".tmp")
    temporary.write_text(json.dumps(value, indent=2) + "\n")
    temporary.replace(path)


def save_state(session):
    write(STATE, session)


def deferred_targets():
    path = STATE.parent / "deferred.json"
    return read(path) if path.exists() else {}


def remember_deferred(row):
    from decomp_backlog import key
    entries = deferred_targets()
    entries[key(row)] = {k: row[k] for k in
                         ("identity", "image", "address", "name", "reason", "branch", "checkpoint", "context")
                         if k in row}
    write(STATE.parent / "deferred.json", entries)


def retry_deferred(identity=None):
    initialize_deferred()
    entries = deferred_targets()
    if identity is not None:
        if identity not in entries:
            raise RuntimeError(f"Target is not deferred: {identity}")
        del entries[identity]
    else:
        entries.clear()
    write(STATE.parent / "deferred.json", entries)


def initialize_deferred():
    # Upgrade the last pre-persistence batch before its state is replaced.
    path = STATE.parent / "deferred.json"
    if not path.exists():
        rows = state().get("deferred", []) if STATE.exists() else []
        for row in rows:
            remember_deferred(row)
        if not path.exists():
            write(path, {})


@contextmanager
def batch_output(quiet):
    """Capture Python and inherited child output while emitting compact status."""
    if not quiet:
        yield lambda message: None
        return
    path = STATE.parent / 'console' / f'{time.time_ns()}.log'
    path.parent.mkdir(parents=True, exist_ok=True)
    sys.stdout.flush()
    sys.stderr.flush()
    stdout, stderr = os.dup(1), os.dup(2)

    def status(message):
        os.write(stdout, (message + '\n').encode('utf-8', errors='replace'))

    try:
        with path.open('w') as log:
            os.dup2(log.fileno(), 1)
            os.dup2(log.fileno(), 2)
            try:
                yield status
            except BaseException as error:
                print(f'Stopped: {type(error).__name__}: {error}', file=sys.stderr, flush=True)
                raise
            finally:
                sys.stdout.flush()
                sys.stderr.flush()
    finally:
        os.dup2(stdout, 1)
        os.dup2(stderr, 2)
        os.close(stdout)
        os.close(stderr)
        print(f'Details: {path.relative_to(ROOT)}', flush=True)


@contextmanager
def exclusive_worker(directory):
    import fcntl
    directory.mkdir(parents=True, exist_ok=True)
    with (directory / "worker.lock").open("w") as lock:
        try:
            fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
        except BlockingIOError:
            raise RuntimeError("Another decomp worker command is running")
        yield


def git(*args):
    return subprocess.check_output(["git", *args], cwd=ROOT, text=True).strip()


def changes(base="HEAD"):
    # Include untracked, nonignored files; never stage ignored artifacts.
    paths = set()
    for args in (("diff", "--name-only", "-z", base),
                 ("ls-files", "--others", "--exclude-standard", "-z")):
        output = subprocess.check_output(["git", *args], cwd=ROOT)
        paths.update(p.decode() for p in output.split(b"\0") if p)
    # Tooling/docs maintenance belongs to the user/supervisor, outside candidate
    # commits. Allow it to remain dirty while matching; Git still protects edits
    # when switching branches. Keep game/config/source edits in the scope audit.
    tracked = set(git("ls-files", "-z").split("\0"))
    maintenance = {name for name in paths if name in tracked and
                   (name in {"README.md", "AGENTS.md", "FUNCTION_AGENTS.md"}
                    or name.startswith(("tools/", "docs/")))}
    return paths - maintenance


def fingerprints():
    return {p: hashlib.sha256((ROOT / p).read_bytes()).hexdigest()
            for p in PROTECTED if (ROOT / p).is_file()}


def content_hashes(paths):
    return {p: hashlib.sha256((ROOT / p).read_bytes()).hexdigest() for p in paths}


def stop_process_group(process, path):
    """Stop descendants, allowing macOS groups containing only exited processes."""
    import signal
    try:
        os.killpg(process.pid, signal.SIGKILL)
    except ProcessLookupError:
        pass
    except PermissionError as error:
        # macOS can return EPERM for a process group left with only zombies.
        # Do not ignore EPERM if a live tool could still edit the checkout.
        try:
            listing = subprocess.check_output(
                ["ps", "-axo", "pgid=,stat="], text=True)
            members = [fields[1] for line in listing.splitlines()
                       if len(fields := line.split()) == 2
                       and fields[0] == str(process.pid)]
        except (OSError, subprocess.CalledProcessError) as inspection_error:
            raise RuntimeError(
                f"Cannot inspect process group {process.pid} after cleanup was denied; "
                f"inspect {path}: {inspection_error}") from error
        if any(not status.startswith('Z') for status in members):
            raise RuntimeError(
                f"Permission denied stopping live process group {process.pid}; "
                f"worker cleanup is incomplete; inspect {path}") from error


def command(arguments, name, timeout=300, directory=None, input_text=None, env=None):
    env = dict(os.environ if env is None else env)
    # Splat's tqdm bars are interactive redraws, unsuitable for saved batch logs.
    env.setdefault('TQDM_DISABLE', '1')
    path = (directory or STATE.parent) / f"{name}.log"
    path.parent.mkdir(parents=True, exist_ok=True)
    print(f"Running {' '.join(map(str, arguments))}; log: {path.relative_to(ROOT)}", flush=True)
    with path.open("w") as log:
        started_at, started = time.time(), time.monotonic()
        # Kill the whole build process group on timeout so compilers cannot
        # continue writing artifacts after this worker has stopped.
        process = subprocess.Popen(list(map(str, arguments)), cwd=ROOT, stdout=log,
                                   stderr=subprocess.STDOUT, start_new_session=True,
                                   stdin=subprocess.PIPE if input_text is not None else subprocess.DEVNULL,
                                   text=True, env=env)
        from decomp_runtime import follow_log
        import threading
        done = threading.Event()
        quiet_ghidra = name.startswith('ghidra-') and os.environ.get('CB2_GHIDRA_INFO') != '1'
        output = threading.Thread(target=follow_log, args=(path, done, name == "agent", os.environ.get("CB2_VERBOSE") == "1", quiet_ghidra), daemon=True)
        output.start()
        try:
            process.communicate(input=input_text, timeout=timeout)
            code = process.returncode
        except BaseException as error:
            stop_process_group(process, path)
            process.wait()
            if isinstance(error, subprocess.TimeoutExpired):
                raise CommandTimeout(f"Command timed out; inspect {path}") from error
            raise
        else:
            if name == "agent":
                # A failed Codex turn can exit while a tool child is still alive.
                # Stop it before archiving/checkpointing the candidate checkout.
                stop_process_group(process, path)
        finally:
            done.set()
            output.join()
            if name == "agent":
                write(path.parent / "worker-timing.json", {
                    "started_at": started_at, "finished_at": time.time(),
                    "seconds": round(time.monotonic() - started, 3),
                    "source": "measured_monotonic"})
    if code:
        raise RuntimeError(f"Command failed ({code}); inspect {path}")


def inventory():
    from decomp_backlog import inventory as complete_inventory
    return complete_inventory()


def state():
    if not STATE.exists():
        raise RuntimeError("Start a session with begin")
    return read(STATE)


def check_session(session):
    if git("rev-parse", "HEAD") != session["head"]:
        raise RuntimeError("HEAD changed outside the worker; begin a new session")
    if session.get("branch") and git("branch", "--show-current") != session["branch"]:
        raise RuntimeError("Current branch changed outside the worker")


def function_requests(text):
    """Accept comma lists or pasted CSV identity,name rows."""
    requested = []
    for fields in csv.reader(io.StringIO(text)):
        if not fields:
            continue
        fields = [field.strip() for field in fields]
        if len(fields) == 2 and ":" in fields[0] and ":" not in fields[1]:
            fields = fields[:1]
        if any(not field for field in fields):
            raise RuntimeError("--functions contains an empty entry")
        requested.extend(fields)
    if not requested:
        raise RuntimeError("--functions requires at least one function")
    return list(dict.fromkeys(requested))


def choose(report, session, identity=None):
    if read(REVIEW).get("matching_paused", False):
        raise NoTarget("C matching is paused by config/decomp.json")
    from decomp_backlog import key
    attempted = {key(r) for r in session["completed"] + session["deferred"]}
    if not session.get("selected_functions"):
        failed = set(deferred_targets()) | {key(r) for r in session['deferred']}
        attempted.update(failed)
        # Explicit targets (including interrupted-attempt recovery) bypass
        # duplicate triage. Named/deferred function lists bypass it below too.
        if identity is None and failed:
            from decomp_reuse import failed_duplicates, fingerprints as body_fingerprints
            skipped = failed_duplicates(report['targets'], failed, body_fingerprints(ROOT))
            session['skipped_duplicates'] = skipped
            if skipped:
                print(f"Skipping {len(skipped)} cross-overlay duplicates of failed attempts; "
                      "see skipped_duplicates in reports/decomp/state.json", flush=True)
            attempted.update(skipped)
    else:
        by_identity = {key(row): row for row in report["targets"]}
        if identity is not None and by_identity.get(identity, {}).get("status") == "c":
            identity = None
        if identity is None:
            for selected in session["pending_functions"]:
                if selected not in attempted and by_identity.get(selected, {}).get("status") == "needs_review":
                    return by_identity[selected]
            raise NoTarget("Requested function list exhausted")
    for row in report["targets"]:
        if row["status"] == "needs_review" and key(row) not in attempted and (identity is None or key(row) == identity):
            return row
    raise NoTarget("No remaining targets for this batch")


def next_target(session, address=None, *, report=None, hashes=None):
    check_session(session)
    if session["active"]:
        raise RuntimeError("Finish or defer the active target first")
    if len(session["completed"]) + len(session["deferred"]) >= session["limit"]:
        raise RuntimeError("Session target limit reached")
    if changes():
        raise RuntimeError("Next target requires a clean checkout; preserve unfinished edits first")
    report = inventory() if report is None else report
    check_session(session)
    row = choose(report, session, address)
    from decomp_backlog import prepare, slug
    if "targets" in report:
        row = prepare(ROOT, row, report)
    directory = ROOT / session.get("directory", "reports/decomp") / slug(row)
    # A resumed target gets fresh pseudocode/logs without overwriting its archive.
    if directory.exists():
        directory = directory.with_name(directory.name + "-retry-" + str(time.time_ns()))
    directory.mkdir(parents=True, exist_ok=True)
    (directory / "target.s").write_text(row["body"] + "\n")
    if 'targets' in report:
        from decomp_reuse import prepare as prepare_reuse
        reuse = prepare_reuse(ROOT, row, report, directory, hashes=hashes)
        if reuse:
            row['reuse'] = reuse
            print(f"Accepted C donor: {reuse['donor']} ({reuse['match']})", flush=True)
    recipe = "config/compiler.json"
    if row.get("image", "SCUS_943.58") != "SCUS_943.58":
        recipe = read(ROOT / "config/overlays.json")["overlays"][row["image"]].get("compiler_config", recipe)
    write(directory / "context.json", {**{k: v for k, v in row.items() if k != "body"}, "compiler_config": recipe, "compiler": read(ROOT / recipe)})
    session["active"] = {**{k: row[k] for k in ("identity", "image", "build_config", "symbol_file", "boundary_findings", "boundary_warnings", "source_directory", "ranges", "body_sha256") if k in row},
                         "address": row["address"], "name": row["name"], "size": row["size"],
                         "offset": row["offset"],
                         "started_at": time.time(),
                         "context": str(directory.relative_to(ROOT))}
    save_state(session)
    return report


def validation_command(active):
    return ["make", "validate", *(["IMAGE=" + active["image"]] if "image" in active else []),
            *(["UNIT=" + active["unit"]] if "image" in active and active.get("unit") else [])]


def validate_completed_images(session):
    """Final full-file checks, once per image with an accepted function."""
    images = sorted({row.get('image', 'SCUS_943.58') for row in session['completed']})
    if not images:
        raise RuntimeError('Final validation requires an accepted image')
    reports = []
    for image in images:
        command(['make', 'validate', 'IMAGE=' + image], 'batch-final-' + image,
                directory=ROOT / session['directory'], timeout=1800)
        if image == 'SCUS_943.58':
            report = dict(read(ROOT / 'reports/boot-rebuild.json'), image=image)
        else:
            report = next(row for row in read(ROOT / 'reports/overlay-rebuild.json')['images']
                          if row['image'] == image)
        if not report.get('identical'):
            raise RuntimeError('Final full-file comparison failed: ' + image)
        reports.append(report)
    # Preserve every image's evidence: a subsequent scoped run clears reports/.
    write(ROOT / session['directory'] / 'final-validation.json', reports)
    session['validated_images'] = images
    save_state(session)
    return reports


def validate(session, *, timeout=300):
    check_session(session)
    active = session["active"]
    if not active:
        raise RuntimeError("No active target")
    directory = ROOT / active["context"]
    attempt = directory / "candidate"
    attempt.mkdir(parents=True, exist_ok=True)
    archive_edits(attempt, session.get("integration_head", "HEAD"))
    image = active.get("image", "SCUS_943.58")
    report_path = ROOT / 'reports/boot-rebuild.json' if image == 'SCUS_943.58' else ROOT / 'reports/overlay-rebuild' / (Path(active['build_config']).stem + '.json')
    object_report = ROOT / 'reports/objdiff.json'
    # A repair may launch only from this validation's diagnostics, including
    # when make/compilation fails before validate.py clears its own reports.
    for path in (report_path, object_report, directory / 'validation.json',
                 directory / 'validation-object-report.json'):
        path.unlink(missing_ok=True)
    try:
        # Validation has its own timeout, independent of the worker allowance.
        command(validation_command(active), "validate", directory=attempt, timeout=timeout)
    finally:
        if report_path.exists():
            shutil.copy2(report_path, directory / 'validation.json')
        if object_report.exists():
            shutil.copy2(object_report, directory / 'validation-object-report.json')
        if active.get('unit'):
            diff = ROOT / 'reports/objdiff' / (active['unit'] + '.json')
            if diff.exists():
                shutil.copy2(diff, directory / 'object-diff.json')
    image = active.get("image", "SCUS_943.58")
    if image == "SCUS_943.58":
        report = read(ROOT / "reports/boot-rebuild.json")
        _, original, sha = reference()
        if not report["identical"] or report["reference_sha256"] != sha or (ROOT / "build/SCUS_943.58").read_bytes() != original:
            raise RuntimeError("Full executable gate failed")
    else:
        from overlays import load
        catalog, _ = load()
        spec = catalog['overlays'][image]
        report = read(ROOT / 'reports/overlay-rebuild' / (Path(spec['build_config']).stem + '.json'))
        rebuilt = ROOT / 'build/overlays' / Path(spec['build_config']).stem / image
        if not report['identical'] or rebuilt.read_bytes() != (ROOT / 'orig/disc/files' / image).read_bytes():
            raise RuntimeError('Full overlay gate failed: ' + image)
    current = inventory()
    from decomp_backlog import key
    target = next((r for r in current.get("targets", current.get("functions", [])) if key(r) == key(active)), None)
    if target is None or target.get("decomp", target["status"]) != "c" or target.get("body_bytes", target.get("size")) != active["size"]:
        raise RuntimeError("Target was not converted to C at its original boundary")
    print(f"Exact full-file match; {active['name']} is integrated as C.")
    return current


def archive_edits(directory, base="HEAD"):
    (directory / "attempt.patch").write_bytes(subprocess.check_output(["git", "diff", base], cwd=ROOT))
    sources = {}
    for name in changes(base):
        path = ROOT / name
        if name.startswith("src/"):
            if path.is_symlink():
                sources[name] = {"symlink": str(path.readlink())}
            elif path.is_file():
                try:
                    sources[name] = path.read_text()
                except UnicodeDecodeError:
                    archived = directory / "files" / name
                    archived.parent.mkdir(parents=True, exist_ok=True)
                    shutil.copyfile(path, archived)
                    sources[name] = {"binary_file": str(archived.relative_to(directory))}
    write(directory / "sources.json", sources)


def audit_paths(requested, changed):
    paths = set(requested)
    if not paths or paths != set(changed):
        raise RuntimeError(f"Explicit paths must equal all checkout changes: {sorted(changed)}")
    for name in paths:
        path = Path(name)
        allowed = (name in ("scus_943.58.yaml", "symbol_addrs.txt")
                   or (len(path.parts) == 3 and path.parts[:2] == ('config', 'ghidra') and path.suffix == '.json')
                   or (name.startswith("config/overlays/") and path.suffix in (".yaml", ".txt"))
                   or (len(path.parts) > 1 and path.parts[0] == "src" and path.suffix in (".c", ".h"))
)
        if not allowed or path.is_absolute() or ".." in path.parts:
            raise RuntimeError(f"Not an authored decomp path: {name}")
        if (ROOT / path).is_symlink():
            raise RuntimeError(f"Refusing symlink: {name}")
    return sorted(paths)


def begin_batch(limit):
    if limit < 1:
        raise RuntimeError("Target limit must be positive")
    if STATE.exists() and state().get("active"):
        raise RuntimeError("Inspect the recorded active attempt before starting another batch")
    if changes() or git("diff", "--cached", "--name-only"):
        raise RuntimeError("Batch requires a clean checkout and index")
    initialize_deferred()
    directory = STATE.parent / "sessions" / str(time.time_ns())
    session = {"head": git("rev-parse", "HEAD"), "protected": fingerprints(),
               "directory": str(directory.relative_to(ROOT)),
               "limit": limit,
               "completed": [], "deferred": [], "active": None}
    save_state(session)
    return session


def commit_files(paths, message, expected_hashes=None, *, checkpoint=False):
    """Stage audited files; checkpoint commits are explicitly unvalidated WIP."""
    if checkpoint and not git("branch", "--show-current").startswith("codex/match-"):
        raise RuntimeError("WIP checkpoints require a function branch; main must remain validated")
    if git("diff", "--cached", "--name-only"):
        raise RuntimeError("Commit requires an empty index")
    if paths:
        audit_paths(paths, changes())
    elif not checkpoint or changes():
        raise RuntimeError("Only a clean WIP checkpoint may have no changed files")
    if expected_hashes is not None and content_hashes(paths) != expected_hashes:
        raise RuntimeError("Candidate contents changed after validation")
    if not checkpoint:
        subprocess.run(["git", "diff", "--check"], cwd=ROOT, check=True)
    if paths:
        subprocess.run(["git", "add", "--", *paths], cwd=ROOT, check=True)
    staged = set(git("diff", "--cached", "--name-only").splitlines())
    if staged != set(paths):
        raise RuntimeError("Staged file audit failed")
    if expected_hashes is not None:
        for name in paths:
            data = subprocess.check_output(["git", "show", f":{name}"], cwd=ROOT)
            if hashlib.sha256(data).hexdigest() != expected_hashes[name]:
                raise RuntimeError("Staged contents differ from the validated candidate")
    print("Audited staged paths:", ", ".join(sorted(staged)), flush=True)
    parent = git("rev-parse", "HEAD")
    subprocess.run(["git", "commit", *(["--allow-empty"] if checkpoint else []), "-m", message], cwd=ROOT, check=True)
    commit = git("rev-parse", "HEAD")
    if git("rev-list", "--parents", "-n", "1", commit).split() != [commit, parent]:
        raise RuntimeError("Commit history changed unexpectedly; inspect the function branch")
    if set(git("diff", "--name-only", parent, commit).splitlines()) != set(paths):
        raise RuntimeError("Committed file list differs from the audited candidate")
    if expected_hashes is not None:
        for name in paths:
            data = subprocess.check_output(["git", "show", f"{commit}:{name}"], cwd=ROOT)
            if hashlib.sha256(data).hexdigest() != expected_hashes[name]:
                raise RuntimeError("Committed contents differ from the audited candidate")
    return commit


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(dest="command", required=True)
    batch = sub.add_parser("start", aliases=["run"], help="Match targets serially, streaming stdout")
    batch.add_argument("--limit", type=int, help="Maximum functions this invocation (default: 10, or the supplied list length)")
    targets = batch.add_mutually_exclusive_group()
    targets.add_argument("--functions", help="Comma-separated identities/names/addresses, or quoted multiline identity,name CSV rows")
    targets.add_argument("--deferred", action="store_true",
                         help="Retry only deferred functions still eligible for C matching (default limit: 10)")
    targets.add_argument("--per-overlay", action="store_true",
                         help="Group accepted donor copies by overlay, including deferred copies")
    batch.add_argument("--effort", help="Main decomp worker reasoning effort (default: Codex configuration; repair workers always use medium)")
    batch.add_argument("--model", help="Main decomp worker model (default: Codex configuration; repair workers always use gpt-6.1-sol)")
    batch.add_argument("--agent-seconds", type=int, default=900, help="Hard timeout for the worker subprocess only; excludes supervisor Ghidra and validation")
    batch.add_argument("--agent-tokens", type=int, help=f"Stop Codex at {DEFAULT_AGENT_TOKENS:,} uncached input plus output tokens by default ({DEFAULT_AGENT_TOKENS * 2:,} with --deferred); explicit values override the default; 0 disables the budget")
    batch.add_argument("--sync-types", action="store_true",
                       help="Refresh cached Ghidra type declarations once before matching (default: reuse cache/source headers)")
    batch.add_argument("--verbose", action="store_true", help="Also print file-read output and echoed compiler/assembler commands")
    batch.add_argument("--quiet", action="store_true",
                       help="Print only target/result summaries; save other stdout/stderr to a console log")
    batch.add_argument("--agent-command", help="Custom launcher argv; prompt on stdin, no shell")
    sub.add_parser("status", help="Show the current or last batch")
    recovery = sub.add_parser("recover-ghidra", help="Finish Ghidra feedback for an already accepted commit")
    replay_parser = sub.add_parser("replay-ghidra", help="Replay committed analysis records into the saved Ghidra project")
    for ghidra_parser in (batch, recovery, replay_parser):
        ghidra_parser.add_argument("--ghidra-info", action="store_true",
                                   help="Print Ghidra INFO output (default: WARN/ERROR; full logs are always saved)")
    retry = sub.add_parser("retry-deferred", help="Return deferred targets to the eligible queue")
    selection = retry.add_mutually_exclusive_group(required=True)
    selection.add_argument("--target", help="Image-qualified identity, e.g. INIT.BIN:0x8005AB6C")
    selection.add_argument("--all", action="store_true", help="Requeue every deferred target")
    args = parser.parse_args()
    if args.command in ("start", "run") and args.limit is None:
        args.limit = len(function_requests(args.functions)) if args.functions is not None else 10
    if getattr(args, 'ghidra_info', False):
        os.environ['CB2_GHIDRA_INFO'] = '1'
    if args.command in ('recover-ghidra', 'replay-ghidra'):
        from decomp_ghidra import recover, replay
        if args.command == 'recover-ghidra':
            recover(sys.modules[__name__])
        else:
            if changes() or git('diff', '--cached', '--name-only') or (STATE.exists() and state().get('active')):
                raise RuntimeError('Replay requires a clean checkout with no active attempt')
            replay(sys.modules[__name__])
    elif args.command == "retry-deferred":
        if STATE.exists() and state().get("active"):
            raise RuntimeError("Finish or inspect the active attempt before requeueing targets")
        retry_deferred(args.target)
        print("Requeued deferred targets: " + (args.target or "all"))
    elif args.command == "status":
        if not STATE.exists():
            print(json.dumps({'status': 'not_started', 'active': None, 'completed': 0, 'deferred': 0}, indent=2))
            return
        session = state()
        batch_path = ROOT / session['directory'] / 'batch.json'
        print(json.dumps({"directory":session['directory'], "head":session['head'],
                         "completed":len(session['completed']), "deferred":len(session['deferred']),
                         "skipped_duplicates":len(session.get('skipped_duplicates', {})),
                         "persistent_deferred":len(deferred_targets()),
                         "active":session.get('active'), "stop_reason":session.get('stop_reason'),
                         "result":session.get('result'),
                         "batch": str(batch_path.relative_to(ROOT)) if batch_path.exists() else None},indent=2))
    else:
        if args.verbose:
            os.environ["CB2_VERBOSE"] = "1"
        args.invocation = sys.orig_argv
        if not args.per_overlay and STATE.exists():
            previous = state()
            if previous.get('per_overlay') and previous.get('phase') != 'finished':
                raise RuntimeError('Resume the pending --per-overlay session before starting another batch')
        if args.per_overlay:
            from decomp_overlay import run_batch
        else:
            from decomp_run import run_batch
        with batch_output(args.quiet) as status:
            run_batch(args, sys.modules[__name__], status=status)


if __name__ == "__main__":
    try:
        import signal
        def interrupted(signum, frame):
            raise KeyboardInterrupt
        signal.signal(signal.SIGTERM, interrupted)
        if len(sys.argv) > 1 and sys.argv[1] == "status":
            main()
        else:
            with exclusive_worker(STATE.parent):
                main()
    except KeyboardInterrupt:
        print("Stopped: interrupted; inspect decomp state and preserved work.", file=sys.stderr)
        sys.exit(130)
    except (RuntimeError, subprocess.CalledProcessError, OSError) as error:
        print(f"Stopped: {error}", file=sys.stderr)
        sys.exit(1)
