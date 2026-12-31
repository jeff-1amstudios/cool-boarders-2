"""Subprocess supervision for decomp.py run. Python alone accepts and commits."""
import copy
import difflib
import hashlib
import json
import math
import os
import re
import shlex
import shutil
import subprocess
import sys
import time
from datetime import datetime, timezone
from pathlib import Path

import yaml
from decomp_backlog import key, slug, source_dir, source_file, coverage
from c_sources import DATA, sections, function_source, header_path
from decomp_runtime import DEFAULT_AGENT_TOKENS, usage

SUPPORT_MODEL = 'gpt-6.1-sol'
SUPPORT_EFFORT = 'medium'

# Supervisor-reviewed ordinary stack data initializers. Approval covers only the
# exact containing block and declaration; subsequent edits require review again.
# BP's two signed-short countdowns are initialized to 150, matching the halfword
# stores at 0x8005BD5C/0x8005BD60. This does not establish binary acceptance.
REVIEWED_STACK_ARRAYS = {
    'BP.BIN:0x8005BCE0': {
        'source': 'src/overlays/bp.c',
        'block_sha256': 'eed3fcaa942ed36166d36cefd8ff41bff20f3314fba1cf8f896006dab6df0a33',
        'declarations': ('short expiry_frames[2] = { 0x96, 0x96 };',),
    },
}


class Rejected(RuntimeError):
    """An ordinary unsuccessful candidate, which can be archived and restored."""


class AgentUnavailable(RuntimeError):
    """Infrastructure failure: stop the batch and keep the target eligible."""


class AgentUsageLimited(AgentUnavailable):
    """The worker can be retried after waiting for Codex usage to reset."""


def merge_conflict_paths(root, paths):
    """Inspect working files before passing them to YAML or source audits."""
    marker = re.compile(r'(?m)^(?:<{7}|={7}|>{7})(?: |$)')
    return [name for name in paths if marker.search((root / name).read_text())]


def merge_repair_evidence(worker, directory, active, head, main, conflicts):
    """Give the repair worker the small candidate delta, not the entire merge."""
    base = worker.git('merge-base', head, main)
    patch = subprocess.check_output(
        ['git', 'diff', '--no-ext-diff', base, head, '--', *conflicts], cwd=worker.ROOT)
    (directory / 'candidate.patch').write_bytes(patch)
    source = source_file(active)
    candidate = subprocess.check_output(['git', 'show', f'{head}:{source}'], cwd=worker.ROOT).decode()
    block = sections(candidate)[1].get(key(active))
    if block is None:
        raise RuntimeError('Saved merge candidate has no selected function; inspect branch history')
    (directory / 'candidate.c').write_text(block)
    # These full snapshots are for programmatic reconstruction, not prompt dumps.
    # In particular, append candidate types to main's exact header prefix.
    for name in conflicts:
        destination = directory / 'accepted' / name
        destination.parent.mkdir(parents=True, exist_ok=True)
        destination.write_bytes(subprocess.check_output(
            ['git', 'show', f'{main}:{name}'], cwd=worker.ROOT))


def replay_lines(before, candidate, current):
    """Translate independent line edits; refuse overlapping semantic changes."""
    if candidate == before or candidate == current:
        return current
    if current == before:
        return candidate
    old, saved, latest = (text.splitlines(keepends=True)
                          for text in (before, candidate, current))
    mapping = {}
    for a, b, length in difflib.SequenceMatcher(None, old, latest, autojunk=False).get_matching_blocks():
        mapping.update((a + n, b + n) for n in range(length))
    edits = []
    for operation, low, high, start, end in difflib.SequenceMatcher(
            None, old, saved, autojunk=False).get_opcodes():
        if operation == 'equal':
            continue
        replacement = saved[start:end]
        if operation == 'insert':
            # Shared extern/include append collisions are additions, not a
            # reason to bring back the entire stale shared prefix.
            if replacement and ''.join(replacement) in current:
                continue
            if high == len(old):
                at = len(latest)
            elif high in mapping:
                at = mapping[high]
            else:
                raise ValueError('Insertion anchor changed on main')
            edits.append((at, at, replacement))
        else:
            positions = [mapping.get(i) for i in range(low, high)]
            if (not positions or any(p is None for p in positions)
                    or positions != list(range(positions[0], positions[0] + high - low))):
                raise ValueError('Candidate and main changed the same declaration')
            edits.append((positions[0], positions[-1] + 1, replacement))
    for low, high, replacement in sorted(edits, reverse=True):
        latest[low:high] = replacement
    return ''.join(latest)


def replay_config(before, candidate, current):
    """Merge Splat boundaries by offset, never by neighbouring YAML lines."""
    if candidate == before or candidate == current:
        return copy.deepcopy(current)
    if current == before:
        return copy.deepcopy(candidate)
    if isinstance(before, dict) and isinstance(candidate, dict) and isinstance(current, dict):
        if before.keys() != candidate.keys() or before.keys() != current.keys():
            raise ValueError('Splat mapping keys changed')
        return {name: replay_config(before[name], candidate[name], current[name]) for name in before}
    if isinstance(before, list) and isinstance(candidate, list) and isinstance(current, list):
        def offset(row):
            return row.get('start') if isinstance(row, dict) else row[0] if isinstance(row, list) and row else None
        if all(isinstance(offset(row), int) for rows in (before, candidate, current) for row in rows):
            tables = [{offset(row): row for row in rows} for rows in (before, candidate, current)]
            old, saved, latest = tables
            if any(len(table) != len(rows) for table, rows in zip(tables, (before, candidate, current))):
                raise ValueError('Duplicate Splat boundary')
            result = copy.deepcopy(latest)
            for address in old.keys() | saved.keys():
                if old.get(address) == saved.get(address):
                    continue
                if (address in old and address in saved and address in latest
                        and all(isinstance(table[address], dict) for table in tables)):
                    result[address] = replay_config(old[address], saved[address], latest[address])
                    continue
                # A saved retained-assembly suffix may now begin an accepted C
                # unit. Its boundary already exists; preserve main's ownership.
                if (address not in old and address in latest
                        and isinstance(saved.get(address), list) and saved[address][1] == 'asm'):
                    continue
                if latest.get(address) not in (old.get(address), saved.get(address), None):
                    raise ValueError(f'Splat boundary changed on main: {address:#x}')
                if address in saved:
                    result[address] = copy.deepcopy(saved[address])
                else:
                    result.pop(address, None)
            return [result[address] for address in sorted(result)]
        if len(before) == len(candidate) == len(current):
            return [replay_config(a, b, c) for a, b, c in zip(before, candidate, current)]
    raise ValueError('Incompatible Splat value')


def reconcile_accepted_prototypes(before, candidate, accepted):
    """Drop stale prototype edits already represented by accepted declarations.

    Audit every other saved edit normally. In particular, this does not authorize
    a prototype change merely because it occurs in an old candidate.
    """
    prototype = re.compile(r'^(?:extern[ \t]+)?[A-Za-z_][\w \t*]*?'
                           r'\b([A-Za-z_]\w*)[ \t]*\([^;{}]*\)[ \t]*;', re.M)

    def declarations(text):
        return {match[1]: match for match in prototype.finditer(text)}

    def canonical(text):
        return re.sub(r'\s+', '', re.sub(r'^extern\s+', '', text))

    old, saved, current = map(declarations, (before, candidate, accepted))
    reconciled = []
    edits = []
    for name in old.keys() & saved.keys() & current.keys():
        prior, proposed, approved = old[name][0], saved[name][0], current[name][0]
        if prior != proposed and canonical(proposed) == canonical(approved):
            edits.append((saved[name].start(), saved[name].end(), prior))
            reconciled.append(name)
    for start, end, text in sorted(edits, reverse=True):
        candidate = candidate[:start] + text + candidate[end:]
    return candidate, sorted(reconciled)


def replay_plan(root, active, head, main):
    """Return only the selected function and compatible support-file additions.

    Incompatible dependencies stay on main's version and are explicitly queued
    for reconstruction from the archived source. Never lose the function body.
    """
    def git(*args):
        return subprocess.check_output(['git', *args], cwd=root)

    base = git('merge-base', head, main).decode().strip()
    tracked = {commit: set(git('ls-tree', '-r', '--name-only', commit).decode().splitlines())
               for commit in (base, head, main)}

    def contents(commit, name):
        return git('show', f'{commit}:{name}').decode() if name in tracked[commit] else ''

    changed = [p.decode() for p in git('diff', '--name-only', '-z', base, head).split(b'\0') if p]
    source = source_file(active)
    header = str(Path(source).with_suffix('.h'))
    permitted = {source, header, active['build_config'], active['symbol_file']}
    for name in changed:
        path = Path(name)
        local_header = name not in tracked[base] and path.parent == Path(source).parent and path.suffix == '.h'
        if (name not in permitted and not local_header or path.is_absolute() or '..' in path.parts
                or name not in tracked[head]):
            raise RuntimeError('Unrelated branch change prevents candidate replay: ' + name)
        mode = git('ls-tree', head, '--', name).decode().split()[0]
        if mode not in ('100644', '100755'):
            raise RuntimeError('Non-file candidate change: ' + name)
    old_shared, old_blocks = sections(contents(base, source))
    saved_shared, saved_blocks = sections(contents(head, source))
    main_shared, main_blocks = sections(contents(main, source))
    identity = key(active)
    if identity in main_blocks:
        raise RuntimeError('Selected function is already present on main')
    # An empty WIP marker has no candidate. It can still advance to main.
    block = saved_blocks.get(identity)
    original_block = block
    if block is not None:
        # WIP checkpoints may predate whitespace checks. Keep the exact snapshot
        # in the archive, but do not make retries fail on blank-line spaces.
        block = '\n'.join(line.rstrip(' \t') for line in block.split('\n'))
    for name in old_blocks.keys() | saved_blocks.keys():
        if name == identity:
            continue
        old, saved = old_blocks.get(name, '').rstrip(), saved_blocks.get(name, '').rstrip()
        if old != saved and not review_cast_insertions(old, saved):
            raise RuntimeError('Unrelated function change prevents candidate replay: ' + name)
    saved_shared, reconciled_prototypes = reconcile_accepted_prototypes(
        old_shared, saved_shared, main_shared + '\n' + contents(main, header))
    review_shared_extension(old_shared, saved_shared, selected_symbol=active['name'], selected_source=block or '')
    files, unresolved = {}, []
    try:
        shared = replay_lines(old_shared, saved_shared, main_shared)
        review_shared_extension(main_shared, shared, selected_symbol=active['name'], selected_source=block or '')
    except (ValueError, Rejected) as error:
        shared = main_shared
        unresolved.append(dict(path=source, reason=str(error), scope='shared declarations'))
    text = shared + ''.join(main_blocks.values())
    if block is not None:
        text = text.rstrip() + '\n\n' + block.rstrip() + '\n'
    if text != contents(main, source):
        files[source] = text
    for name in changed:
        if name == source:
            continue
        before, candidate, current = (contents(commit, name) for commit in (base, head, main))
        # Audit the saved delta before using it, even if its dependency will
        # require manual reconciliation against main's newer types/layout.
        if name == active['build_config']:
            review_split(yaml.safe_load(before), yaml.safe_load(candidate), active)
        elif name == active['symbol_file']:
            review_symbol_additions(before, candidate)
        elif name in tracked[base]:
            review_header_extension(before, candidate)
        try:
            if name == active['build_config']:
                merged = replay_config(yaml.safe_load(before), yaml.safe_load(candidate), yaml.safe_load(current))
                review_split(yaml.safe_load(current), merged, active)
                result = yaml.safe_dump(merged, sort_keys=False)
            else:
                if name == active['symbol_file']:
                    additions = review_symbol_additions(before, candidate)
                    definitions = {m[1]: int(m[2], 16) for line in current.splitlines()
                                   if (m := re.match(r'\s*(\w+)\s*=\s*(0x[0-9a-fA-F]+);', line))}
                    pending = []
                    for line in additions:
                        match = re.match(r'\s*(\w+)\s*=\s*(0x[0-9a-fA-F]+);', line)
                        if match and match[1] in definitions:
                            if definitions[match[1]] != int(match[2], 16):
                                raise ValueError('Symbol address changed on main: ' + match[1])
                        else:
                            pending.append(line.rstrip(' \t'))
                    # Symbol checkpoints may carry trailing blank lines too.
                    # Normalize only replayed additions; retain main's exact
                    # prefix and the original candidate in history/archive.
                    while pending and not pending[-1].strip():
                        pending.pop()
                    result = current
                    if pending:
                        result += ('' if current.endswith('\n') else '\n') + '\n'.join(pending) + '\n'
                    review_symbol_additions(current, result)
                else:
                    result = replay_lines(before, candidate, current)
                    if name in tracked[main]:
                        review_header_extension(current, result)
            if result != current:
                files[name] = result
        except (ValueError, Rejected) as error:
            unresolved.append(dict(path=name, reason=str(error), scope='candidate dependency'))
    return dict(base=base, old_head=head, main=main, paths=changed,
                target=identity, unresolved=unresolved,
                reconciled_prototypes=reconciled_prototypes,
                selected_whitespace_normalized=block != original_block), files


USAGE_LIMIT = re.compile(
    r'usage[ _-]limit|quota exceeded|insufficient_quota|rate[ _-]limit[ _-]exceeded'
    r'|out of (?:codex )?credits|insufficient credits|credits? (?:exhausted|depleted)', re.I
)
USAGE_RETRY_SECONDS = 15 * 60


def account_usage(account):
    """Return consumed primary/secondary percentages, or None for unknown usage."""
    usage = account.get('usage')
    if not isinstance(usage, dict):
        return None
    refresh = usage.get('refresh')
    if isinstance(refresh, dict) and refresh.get('status') != 'ok':
        return None
    values = []
    for window in ('primary', 'secondary'):
        details = usage.get(window)
        value = details.get('used_percent') if isinstance(details, dict) else None
        if (isinstance(value, bool) or not isinstance(value, (int, float))
                or not math.isfinite(value) or not 0 <= value <= 100):
            return None
        values.append(value)
    return tuple(values)


def switch_usage_account(failed_accounts):
    """Switch to a better account once per retry cycle; failures keep timed retries."""
    try:
        result = subprocess.run(['codex-auth', 'list', '--json'], capture_output=True,
                                text=True, timeout=30, check=True)
        listing = json.loads(result.stdout)
        if not isinstance(listing, dict) or listing.get('schema_version') != 1:
            raise ValueError('unsupported account list schema')
        accounts = listing.get('accounts')
        if not isinstance(accounts, list) or not all(isinstance(row, dict) for row in accounts):
            raise ValueError('invalid account list')
        active_key = listing.get('active_account_key')
        if not isinstance(active_key, str) or not active_key:
            raise ValueError('active account key unavailable')
        active = next((row for row in accounts
                       if row.get('account_key') == active_key), None)
        if active is None:
            raise ValueError('active account missing from account list')
        failed_accounts.add(active_key)
        current_usage = account_usage(active)
        if current_usage is None:
            raise ValueError('active account usage unavailable')
        candidates = []
        for row in accounts:
            number = row.get('number')
            account_key = row.get('account_key')
            consumed = account_usage(row)
            if (isinstance(account_key, str) and account_key not in failed_accounts
                    and type(number) is int and number > 0 and consumed is not None
                    and consumed < current_usage):
                candidates.append((consumed, number, account_key))
        if not candidates:
            print('No better untried Codex account available.', flush=True)
            return False
        consumed, number, account_key = min(candidates)
        # Never retry a failed switch in a tight loop, even if the CLI changed
        # credentials before reporting a daemon/reload failure.
        failed_accounts.add(account_key)
        subprocess.run(['codex-auth', 'switch', str(number), '--json', '--no-restart-daemon'],
                       capture_output=True, text=True, timeout=30, check=True)
        print(f'Switched to Codex account {number} '
              f'(primary {consumed[0]:g}% used, secondary {consumed[1]:g}% used).', flush=True)
        return True
    except (OSError, subprocess.SubprocessError, ValueError) as error:
        # CLI output can include account/auth details; log only the failure type.
        print(f'Codex account selection unavailable ({type(error).__name__}); '
              'keeping the 15-minute retry.', flush=True)
        return False


def resume_candidate(root, active):
    """Find the latest saved function, including deferrals from earlier batches.

    Export only the selected block: the worker must reconcile shared declarations
    and splits with current main rather than overwrite whole archived files.
    """
    attempts = root / 'reports/decomp'
    archives = sorted(attempts.rglob('candidate/sources.json'),
                      key=lambda path: path.stat().st_mtime_ns, reverse=True)
    for snapshot in archives:
        directory = snapshot.parent.parent
        if directory == root / active['context']:
            continue
        sources = json.loads(snapshot.read_text())
        source = sources.get(source_file(active))
        if not isinstance(source, str):
            continue
        try:
            _, blocks = sections(source)
        except ValueError:
            continue
        if key(active) not in blocks:
            continue
        context_path = directory / 'context.json'
        context = json.loads(context_path.read_text()) if context_path.exists() else {}
        # A source snapshot can contain many accepted blocks. Only resume the
        # function this attempt was actually working on.
        if context.get('identity') != key(active):
            continue
        destination = root / active['context']
        (destination / 'resume-candidate.c').write_text(blocks[key(active)])
        details = {
            'identity': key(active), 'previous_context': str(directory.relative_to(root)),
            'sources': str(snapshot.relative_to(root)),
            'function': str((destination / 'resume-candidate.c').relative_to(root)),
            'previous_body_sha256': context.get('body_sha256'),
            'current_body_sha256': active.get('body_sha256'),
            'evidence': [str(path.relative_to(root)) for name in
                         ('knowledge.md', 'result.json', 'object-diff.json',
                          'agent-last-message.txt', 'candidate/attempt.patch', 'ghidra-update.json')
                         if (path := directory / name).is_file()],
        }
        (destination / 'resume.json').write_text(json.dumps(details, indent=2) + '\n')
        return details
    return None


def agent_failure(path):
    """Read error events only; quoted source/tool output is not a launcher error."""
    if not path.exists():
        return None
    failure = None
    with path.open(errors='replace') as stream:
        for line in stream:
            try:
                event = json.loads(line)
            except ValueError:
                # Also support non-JSON custom launchers.
                if USAGE_LIMIT.search(line):
                    failure = line.strip()[:1000]
                continue
            if not isinstance(event, dict):
                continue
            if event.get('type') == 'error':
                failure = str(event.get('message', 'Agent error'))[:1000]
            elif event.get('type') == 'turn.failed':
                failure = str(event.get('error', {}).get('message', 'Agent turn failed'))[:1000]
            elif event.get('type') == 'turn.completed':
                failure = None
    if failure:
        error_type = AgentUsageLimited if USAGE_LIMIT.search(failure) else AgentUnavailable
        return error_type(failure)
    return None


def review_symbol_additions(before, after):
    """Allow inserted definitions while preserving existing lines and names."""
    original, proposed = before.splitlines(), after.splitlines()
    added = []
    for operation, low, high, start, end in difflib.SequenceMatcher(
            None, original, proposed, autojunk=False).get_opcodes():
        if operation == 'equal':
            continue
        if operation != 'insert':
            raise Rejected("Existing symbol definitions were changed or removed")
        added.extend(proposed[start:end])
    name_pattern = re.compile(r'^\s*([A-Za-z_]\w*)\s*=')
    names = {match[1] for line in original if (match := name_pattern.match(line))}
    for line in added:
        if not line.strip() or line.lstrip().startswith('//'):
            continue
        match = re.fullmatch(r'\s*([A-Za-z_]\w*)\s*=\s*0x[0-9a-fA-F]+;\s*(?://.*)?', line)
        if not match:
            raise Rejected("Unsupported symbol addition")
        name = match[1]
        if name in names:
            raise Rejected(f"Duplicate symbol definition: {name}")
        names.add(name)
    return added


def review_layout_data(expected, after, unit):
    """Allow explicit ownership of selected-unit rodata inside retained data spans."""
    for index, segment in enumerate(expected['segments']):
        if not isinstance(segment, dict):
            continue
        rows = segment.get('subsegments', [])
        if not rows:
            continue
        proposed = after['segments'][index]['subsegments']
        rebuilt = []
        for i, row in enumerate(rows):
            if not isinstance(row, list) or len(row) != 3 or row[1] not in ('data', 'rodata'):
                rebuilt.append(row)
                continue
            low = row[0]
            following = rows[i + 1] if i + 1 < len(rows) else expected['segments'][index + 1]
            high = following[0] if isinstance(following, list) else following['start']
            owned = [r for r in proposed if isinstance(r, dict) and r.get('type') == '.rodata'
                     and r.get('name') == unit and isinstance(r.get('start'), int)
                     and low <= r['start'] < high]
            if not owned:
                rebuilt.append(row)
                continue
            # Only the exact emitted extent may be carved out. A retained-data
            # suffix is required so unrelated data cannot silently be swallowed.
            cursor = low
            for data in sorted(owned, key=lambda r: r['start']):
                if set(data) != {'start', 'type', 'name', 'linker_section_order'} or data['linker_section_order'] != '.' + row[1]:
                    raise Rejected('Selected rodata must retain the original data section order')
                start = data['start']
                if start < cursor or start % 4:
                    raise Rejected('Invalid selected rodata boundary')
                if cursor < start:
                    rebuilt.append(row)
                rebuilt.append(data)
                suffix = next((r for r in proposed if isinstance(r, list) and len(r) == 3
                               and r[1] == row[1] and start < r[0] <= high), None)
                if suffix is None and following in proposed:
                    # Ownership may consume the remainder of this data span.
                    # Its existing next boundary is already an explicit end;
                    # do not duplicate or rename an accepted unit at that offset.
                    cursor = high
                    continue
                if suffix is None or not re.fullmatch(r'[A-Za-z_]\w*', str(suffix[2])):
                    raise Rejected('Selected rodata needs an explicit retained-data end boundary')
                cursor = suffix[0]
                if cursor < high:
                    # Preserve the supplied name, but no other retained layout changes.
                    row = suffix
            if cursor < high:
                rebuilt.append(row)
        segment['subsegments'] = rebuilt


def review_split(before, after, target):
    """Permit only splitting the containing assembly span around the selected C unit."""
    expected = copy.deepcopy(before)
    start, end = target["offset"], target["offset"] + target["size"]
    for index, segment in enumerate(before["segments"]):
        if not isinstance(segment, dict):
            continue
        rows = segment.get("subsegments", [])
        # The current reviewed config has an explicit subsegment after every
        # selectable assembly span, including the final data subsegment.
        for i, row in enumerate(rows[:-1]):
            if not isinstance(row, list) or row[1] != "asm":
                continue
            following = rows[i + 1]
            low = row[0]
            high = following[0] if isinstance(following, list) else following["start"]
            if not low <= start < end <= high:
                continue
            try:
                proposed = after["segments"][index]["subsegments"]
                selected = next(r for r in proposed if isinstance(r, list) and r[0] == start and r[1] == "c")
            except (KeyError, IndexError, TypeError, StopIteration) as error:
                raise Rejected("Selected function needs its own C subsegment") from error
            if len(selected) != 3 or not re.fullmatch(r"[A-Za-z_]\w*", str(selected[2])):
                raise Rejected("Automatic C unit names must be plain filenames")
            replacement = []
            if low < start:
                replacement.append(row)
            replacement.append(selected)
            if end < high:
                suffix = next((r for r in proposed if isinstance(r, list) and r[0] == end), None)
                if (not isinstance(suffix, list) or len(suffix) != 3 or suffix[1] != "asm"
                        or not re.fullmatch(r"[A-Za-z_]\w*", str(suffix[2]))):
                    raise Rejected("Retained assembly must resume at the original function end")
                replacement.append(suffix)
            expected["segments"][index]["subsegments"][i:i + 1] = replacement
            # Also audit saved layout repairs when a persistent branch is retried.
            review_layout_data(expected, after, selected[2])
            review_overlay_table_order(expected, after, selected[2], target)
            if after != expected:
                raise Rejected("Split changed options, unrelated segments or boundaries")
            return source_file(target)
    raise Rejected("Target is outside a reviewed assembly span")


def review_overlay_table_order(expected, after, unit, target):
    """Allow the specific Splat table/header ordering repair, not arbitrary options.

    A same-name trailing .rodata unit otherwise replaces text ownership when
    .rodata precedes .text. Preserve the original four-byte header first.
    Exact containing-file validation remains mandatory after this scope check.
    """
    if target.get('image') == 'SCUS_943.58':
        return
    old = ['.rodata', '.text', '.data', '.bss']
    new = ['.text', '.rodata', '.data', '.bss']
    if (expected.get('options', {}).get('section_order') != old
            or after.get('options', {}).get('section_order') != new):
        return
    code = [s for s in expected['segments'] if isinstance(s, dict) and s.get('type') == 'code']
    owned = [r for s in code for r in s.get('subsegments', [])
             if isinstance(r, dict) and r.get('type') == '.rodata'
             and r.get('name') == unit and r.get('linker_section_order') == '.data']
    if len(code) != 1 or not owned or code[0].get('start') != 0:
        return
    rows = code[0].get('subsegments', [])
    if (len(rows) < 2 or rows[0] != [0, 'rodata', 'header']
            or not isinstance(rows[1], list) or rows[1][0] != 4):
        return
    expected['options']['section_order'] = new
    rows[0] = dict(start=0, type='rodata', name='header', linker_section_order='.text')


def without_gte_asm(source, *, source_macro=False):
    """Remove literal GTE asm, or user-authorized source-macro assembly."""
    commands = {
        'rtps', 'nclip', 'op', 'dpcs', 'intpl', 'mvmva', 'ncds', 'cdp',
        'ncdt', 'nccs', 'cc', 'ncs', 'nct', 'sqr', 'dcpl', 'dpct',
        'avsz3', 'avsz4', 'rtpt', 'gpf', 'gpl', 'ncct',
    }
    # Tokenize strings first so parentheses inside templates/constraints do not
    # affect the statement boundary. Nonliteral templates remain prohibited.
    token = re.compile(r'"(?:\\.|[^"\\])*"|[()]|[^"()]+', re.S)
    start = re.compile(r'\b(?:asm|__asm|__asm__)\s*(?:(?:volatile|__volatile|__volatile__)\s*)?\(')
    while match := start.search(source):
        depth, end = 1, match.end()
        for part in token.finditer(source, end):
            if part.start() != end:
                raise Rejected('Malformed GTE inline assembly')
            end = part.end()
            if part[0] == '(':
                depth += 1
            elif part[0] == ')':
                depth -= 1
                if depth == 0:
                    break
        if depth:
            raise Rejected('Unterminated GTE inline assembly')
        contents = source[match.end():end - 1]
        template = re.match(r'\s*((?:"(?:\\.|[^"\\])*"\s*)+)(?=:|$)', contents, re.S)
        if template is None:
            raise Rejected('GTE inline assembly requires a literal template')
        instructions = ''
        for literal in re.findall(r'"((?:\\.|[^"\\])*)"', template[1]):
            if re.search(r'\\(?![ntr])', literal):
                raise Rejected('Unsupported escape in GTE instruction template')
            instructions += literal.replace(r'\n', '\n').replace(r'\t', '\t').replace(r'\r', '\r')
        count = 0
        for instruction in re.split(r'[;\n\r]', instructions):
            if not instruction.strip():
                continue
            count += 1
            fields = instruction.strip().split(None, 1)
            mnemonic, operands = fields[0].lower(), fields[1] if len(fields) > 1 else ''
            if source_macro and mnemonic.startswith('.'):
                raise Rejected('Assembler directives and embedded bytes remain prohibited in source macros')
            allowed = mnemonic in commands | {'mfc2', 'mtc2', 'cfc2', 'ctc2', 'lwc2', 'swc2'}
            if mnemonic == 'nop':
                allowed = not operands
            elif mnemonic == 'cop2':
                allowed = bool(re.fullmatch(r'(?:0[xX][0-9a-fA-F]+|[0-9]+)', operands))
                if allowed:
                    value = int(operands, 16 if operands.lower().startswith('0x') else 10)
                    allowed = 0 <= value <= 0x1ffffff and (value & 63) in {
                        1, 6, 12, 16, 17, 18, 19, 20, 22, 27, 28, 30, 32,
                        40, 41, 42, 45, 46, 48, 61, 62, 63,
                    }
            if not source_macro and (not allowed or not re.fullmatch(r'[\w$%,()\[\] +\-]*', operands)):
                raise Rejected('Only PSX GTE instructions and pipeline nops are allowed in inline assembly')
        if not count:
            raise Rejected('Empty GTE instruction template')
        # Keep constraints and C operand expressions visible to other guards.
        source = source[:match.start()] + ' ' + contents[template.end():] + source[end:]
    return source


def review_source(root, paths, entry, symbol, *, checkpoint=False):
    """Conservative syntax checks, not a proof of readability or semantic C."""
    if not checkpoint and entry not in paths:
        raise Rejected("Selected overlay C source was not edited")
    if not checkpoint and any(Path(p).suffix == ".c" and p != entry for p in paths):
        raise Rejected("Automatic candidates may edit only the selected overlay C source")
    pending = [root / p for p in paths if Path(p).suffix in (".c", ".h")]
    seen = set()
    while pending:
        path = pending.pop()
        if path in seen:
            continue
        seen.add(path)
        if path.is_symlink() or not path.is_file() or not path.resolve().is_relative_to((root / "src").resolve()):
            raise Rejected(f"Source include leaves the project source tree: {path}")
        text = path.read_text()
        if re.search(r"/\*\s*[0-9A-Fa-f]+\s+8[0-9A-Fa-f]{7}\s+[0-9A-Fa-f]{8}\s*\*/", text):
            raise Rejected(f"Raw disassembly comments in {path.name}")
        clean = re.sub(r"/\*.*?\*/|//[^\n]*", " ", text.replace("\\\n", ""), flags=re.S)
        if path.suffix == '.c' and re.search(r'\b(?:struct|union)\s*(?:[A-Za-z_]\w*\s*)?\{', clean):
            raise Rejected(f"Struct and union definitions belong in shared headers: {path.name}")
        if path.suffix == '.c':
            _, blocks = sections(text)
            body = re.sub(r'/\*.*?\*/|//[^\n]*', ' ', ''.join(blocks.values()), flags=re.S)
            if re.search(r'\bextern\b', body):
                raise Rejected(f"Extern declarations belong at the top before FUNCTION annotations: {path.name}")
        # User-authorized: any macros defined in the source tree may be used.
        # Inspect their literal asm separately, retaining operand expressions
        # and the remaining syntax for the ordinary embedding/scope guards.
        clean = re.sub(r'^\s*#\s*define\s+\w+[^\n]*',
                       lambda match: without_gte_asm(match[0], source_macro=True),
                       clean, flags=re.M)
        clean = without_gte_asm(clean)
        if re.search(r"\b(?:asm|__asm|__asm__|INCLUDE_ASM|GLOBAL_ASM|__attribute__)\b|\.(?:incbin|word|byte)\b|##", clean):
            raise Rejected(f"Assembly/byte embedding or section attributes in {path.name}")
        array_check = clean
        if path.suffix == '.c':
            # Keep all other syntax/embedding checks on the unmodified source.
            # Only the initialized-array review uses these explicit approvals.
            shared, blocks = sections(text)
            # DATA blocks are separate translation units. Function workers
            # cannot add or edit them (review_shared_extension below).
            shared = DATA.sub('', shared)
            for identity, block in blocks.items():
                approved = REVIEWED_STACK_ARRAYS.get(identity)
                if (approved and path == root / approved['source']
                        and hashlib.sha256(block.rstrip().encode()).hexdigest() == approved['block_sha256']):
                    for declaration in approved['declarations']:
                        if block.count(declaration) != 1:
                            raise Rejected('Reviewed stack initializer changed: ' + identity)
                        block = block.replace(declaration, '', 1)
                    blocks[identity] = block
            array_check = re.sub(r'/\*.*?\*/|//[^\n]*', ' ', shared + ''.join(blocks.values()), flags=re.S)
        if re.search(r'\[[^\]]*\]\s*=\s*(?:\{|")', array_check):
            raise Rejected(f"Initialized arrays require manual source review: {path.name}")
        for line in clean.splitlines():
            if not line.lstrip().startswith("#"):
                continue
            include = re.fullmatch(r'\s*#\s*include\s+"([A-Za-z_]\w*\.h)"\s*', line)
            if include:
                pending.append(header_path(path, include[1]))
            elif not re.fullmatch(r"\s*#\s*(?:ifndef\s+\w+|define\s+\w+[^\n]*|endif)\s*", line):
                raise Rejected(f"Unsupported preprocessor directive in {path.name}")
        if not checkpoint and path == root / entry and not re.search(r"\b" + re.escape(symbol) + r"\s*\([^;{}]*\)\s*\{", clean):
            raise Rejected("Selected function definition is missing from its C unit")


def review_header_extension(before, after):
    """Allow new types before the closing guard without changing established layouts."""
    closing = re.search(r'(?m)^#endif[^\S\n]*\n?\Z', before)
    if (closing is None or not after.startswith(before[:closing.start()])
            or not after.endswith(before[closing.start():])):
        raise Rejected('Existing header declarations or guard changed; append before the final #endif')


def review_cast_insertions(before, after):
    """Recognize inserted built-in scalar/pointer casts, pending exact validation.

    Keep every pre-existing byte; do not strip parentheses or normalize whole
    functions, which could hide changed expressions or calls.
    """
    cast = re.compile(r'(?:\([ \t]*(?:(?:const|volatile|signed|unsigned|short|long|'
                      r'int|char|float|double|void)\b[ \t]*)+(?:\*[ \t]*(?:const[ \t]*|'
                      r'volatile[ \t]*)*)*\)[ \t]*)+')
    edits = difflib.SequenceMatcher(None, before, after, autojunk=False).get_opcodes()
    return all(operation == 'equal' or
               (operation == 'insert' and cast.fullmatch(after[start:end]))
               for operation, _, _, start, end in edits)


def review_shared_extension(before, after, *, selected_symbol=None, selected_source=''):
    """Protect shared code while allowing evidenced selected-function type recovery.

    Return the existing globals whose declarations changed. The supervisor also
    requires feedback evidence for these names before full-file validation.
    """
    if DATA.findall(before) != DATA.findall(after):
        raise Rejected('Data initializers cannot change during function matching')
    for symbol in ([selected_symbol] if isinstance(selected_symbol, str) else selected_symbol or []):
        # The selected definition may need corrected argument types, including
        # when reusing a donor. Its callers are still checked by full-file
        # validation. Preserve every unrelated declaration byte-for-byte.
        prototype = re.compile(r'^extern[ \t]+(?:[A-Za-z_]\w*[ \t*]+)+'
                               + re.escape(symbol)
                               + r'\s*\([^;{}]*\)\s*;[^\S\n]*\n?', re.M)
        before, after = prototype.sub('', before), prototype.sub('', after)
    # Match standalone data externs only. Keep complex declarations, helpers,
    # function prototypes and established layouts under the original byte audit.
    data_extern = re.compile(
        r'^extern[ \t]+(?:[A-Za-z_]\w*[ \t*]+)+'
        r'(?P<name>[A-Za-z_]\w*)'
        r'(?:[ \t]*\[[^\n;{}=(),]*\])*[ \t]*;[^\S\n]*$', re.M)
    old, new = {}, {}
    for text, declarations in ((before, old), (after, new)):
        clean = re.sub(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'',
                       lambda m: ' ' * len(m[0]), text, flags=re.S)
        for match in data_extern.finditer(text):
            prefix = clean[:match.start()]
            if (clean[match.start():match.start() + 6] == 'extern'
                    and prefix.count('{') == prefix.count('}')):
                declarations.setdefault(match['name'], []).append(match)
    body = re.sub(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'',
                  ' ', selected_source, flags=re.S)
    referenced = set(re.findall(r'\b[A-Za-z_]\w*\b', body))
    refined = {name for name in old.keys() & new.keys() & referenced
               if len(old[name]) == len(new[name]) == 1
               and old[name][0][0] != new[name][0][0]}
    # Canonicalize only the declaration text, retaining its position/newline.
    # Renames, removals, duplicate declarations and unrelated edits still fail.
    def normalize(text, declarations):
        positions = {declarations[name][0].start() for name in refined}
        return data_extern.sub(lambda m: f'extern __reviewed_global {m["name"]};'
                               if m.start() in positions else m[0], text)
    before, after = normalize(before, old), normalize(after, new)
    previous, proposed = before.splitlines(keepends=True), after.splitlines(keepends=True)
    for operation, old_start, _, start, end in difflib.SequenceMatcher(
            None, previous, proposed, autojunk=False).get_opcodes():
        if operation == 'equal':
            continue
        if operation != 'insert':
            raise Rejected('Existing shared declarations changed')
        prefix = re.sub(r'/\*.*?\*/|//[^\n]*', ' ', ''.join(previous[:old_start]), flags=re.S)
        prefix = re.sub(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'', ' ', prefix)
        if prefix.count('{') != prefix.count('}'):
            raise Rejected('New shared declarations must be outside existing helper bodies')
        # Check each insertion separately so a new comment cannot enclose
        # established declarations. Existing lines must remain byte-for-byte.
        added = re.sub(r'/\*.*?\*/|//[^\n]*', ' ', ''.join(proposed[start:end]), flags=re.S)
        added = re.sub(r'\bextern\s+[^;{}=]+;|#[ \t]*include[ \t]+"[A-Za-z_]\w*\.h"', '', added)
        if added.strip():
            raise Rejected('Only extern declarations and local includes may be added before FUNCTION annotations')
    return refined


class Runner:
    def __init__(self, worker, args):
        self.w = worker
        self.args = args
        self.status = lambda message: None
        self.model = getattr(args, "model", None)
        self.effort = getattr(args, "effort", None)
        if self.effort and args.agent_command is not None:
            raise RuntimeError("--effort requires the default Codex launcher")
        if self.model and args.agent_command is not None:
            raise RuntimeError("--model requires the default Codex launcher")
        if min(args.limit, args.agent_seconds) < 1:
            raise RuntimeError("Target limit and worker timeout must be positive")
        self.agent_tokens = getattr(args, "agent_tokens", None)
        if self.agent_tokens is None:
            self.agent_tokens = DEFAULT_AGENT_TOKENS if args.agent_command is None else 0
            if getattr(args, "deferred", False):
                self.agent_tokens *= 2
        if self.agent_tokens < 0:
            raise RuntimeError("Worker token budget must be nonnegative")
        if self.agent_tokens and args.agent_command is not None:
            raise RuntimeError("A positive --agent-tokens budget requires the default Codex launcher")
        try:
            self.launcher = shlex.split(args.agent_command) if args.agent_command is not None else ["codex"]
        except ValueError as error:
            raise RuntimeError("Invalid quoting in --agent-command") from error
        if not self.launcher or not shutil.which(self.launcher[0]):
            raise RuntimeError("Agent launcher is unavailable; set --agent-command to an existing executable")

    def invariant(self, session):
        if self.w.git("rev-parse", "HEAD") != session["head"]:
            raise RuntimeError("Agent changed HEAD; stopping without resetting the checkout")
        if self.w.git("branch", "--show-current") != session["branch"]:
            raise RuntimeError("Agent changed branch; stopping without resetting the checkout")
        if self.w.git("rev-parse", "refs/heads/main") != session["integration_head"]:
            raise RuntimeError("main moved unexpectedly; stopping without updating it")
        self.w.reference()
        if "identity" in (session.get("active") or {}):
            from overlays import load
            load()
        if self.w.git("diff", "--cached", "--name-only"):
            raise RuntimeError("Agent changed the index; stopping without resetting the checkout")

    def switch(self, session, branch, head):
        self.w.git("switch", branch)
        if self.w.git("rev-parse", "HEAD") != head:
            raise RuntimeError(f"Unexpected tip for {branch}; inspect the recorded branch state")
        session.update(branch=branch, head=head)
        self.w.save_state(session)

    def supersede_branch(self, session):
        """Archive an audited WIP and merge main's tree without textual conflicts.

        The old branch tip remains a parent. Only an accepted donor authorizes
        abandoning its candidate; ordinary retries replay their saved function.
        """
        active = session['active']
        directory = self.w.ROOT / active['context']
        reuse = self.w.read(directory / 'reuse.json')
        main = session['integration_head']
        if (reuse['target'] != key(active)
                or reuse['match'] not in ('exact', 'normalized')
                or self.w.git('rev-parse', 'refs/heads/main') != main
                or self.w.git('branch', '--show-current') != active['branch']
                or self.w.changes() or self.w.git('diff', '--cached', '--name-only')):
            raise RuntimeError('Cannot supersede an unexpected or dirty function branch')
        donor = subprocess.check_output(['git', 'show', f"{main}:{reuse['source']}"], cwd=self.w.ROOT)
        if hashlib.sha256(donor).hexdigest() != reuse['source_sha256']:
            raise RuntimeError('Accepted donor source changed since selection')
        head = self.w.git('rev-parse', 'HEAD')
        sync = active.get('branch_sync')
        if sync is None and head == main:
            active.update(working_head=head, phase='working')
            self.w.save_state(session)
            return
        if sync is None:
            if head != active['branch_update_head']:
                raise RuntimeError('Function branch moved during donor preparation')
            base = self.w.git('merge-base', head, main)
            raw_paths = subprocess.check_output(['git', 'diff', '--name-only', '-z', base, head], cwd=self.w.ROOT)
            paths = [p.decode() for p in raw_paths.split(b'\0') if p]
            source = source_file(active)
            header = str(Path(source).with_suffix('.h'))
            config = active['build_config']
            symbols = active['symbol_file']

            def contents(commit, name):
                return subprocess.check_output(['git', 'show', f'{commit}:{name}'], cwd=self.w.ROOT)

            tracked = set(self.w.git('ls-tree', '-r', '--name-only', base).splitlines())
            for name in paths:
                path = Path(name)
                local_header = (name not in tracked and path.parent == Path(source).parent and path.suffix == '.h')
                if (name not in (source, header, config, symbols) and not local_header
                        or path.is_absolute() or '..' in path.parts
                        or (self.w.ROOT / name).is_symlink() or not (self.w.ROOT / name).is_file()):
                    raise RuntimeError('Unrelated branch changes prevent donor restart: ' + name)
                mode = self.w.git('ls-tree', head, '--', name).split()[0]
                if mode != '100644' and mode != '100755':
                    raise RuntimeError('Non-file branch change prevents donor restart: ' + name)
            if config in paths:
                review_split(yaml.safe_load(contents(base, config)), yaml.safe_load(contents(head, config)), active)
            if symbols in paths:
                review_symbol_additions(contents(base, symbols).decode(), contents(head, symbols).decode())
            for name in paths:
                if name in tracked and Path(name).suffix == '.h':
                    review_header_extension(contents(base, name).decode(), contents(head, name).decode())
            if source in paths:
                old_shared, old_blocks = sections(contents(base, source).decode() if source in tracked else '')
                new_shared, new_blocks = sections(contents(head, source).decode())
                # Older attempts sometimes moved the selected function's extern
                # into its image header. That selected prototype may be replaced;
                # selected-function global type refinements may also evolve.
                review_shared_extension(old_shared, new_shared, selected_symbol=active['name'],
                                        selected_source=new_blocks.get(key(active), ''))
                old_blocks = {k: v.rstrip() for k, v in old_blocks.items()}
                new_blocks = {k: v.rstrip() for k, v in new_blocks.items()}
                if key(active) in old_blocks or {k: v for k, v in new_blocks.items() if k != key(active)} != old_blocks:
                    raise RuntimeError('Unrelated function changes prevent donor restart')
            review_source(self.w.ROOT, paths, '', active['name'], checkpoint=True)
            archive = directory / 'superseded-branch'
            archive.mkdir(parents=True, exist_ok=True)
            (archive / 'attempt.patch').write_bytes(subprocess.check_output(
                ['git', 'diff', '--binary', base, head], cwd=self.w.ROOT))
            for name in paths:
                destination = archive / 'files' / name
                destination.parent.mkdir(parents=True, exist_ok=True)
                destination.write_bytes(contents(head, name))
            if source in paths and key(active) in new_blocks:
                (directory / 'superseded-candidate.c').write_text(new_blocks[key(active)] + '\n')
            # A merge commit with main's exact tree avoids conflicts caused by
            # adjacent appends to image-wide C/header/config files. No ref rewrite.
            message = (f"Restart {key(active)} from accepted C donor\n\n"
                       f"Donor: {reuse['donor']} ({reuse['match']})\n"
                       f"Superseded WIP: {head}\nAccepted baseline: {main}\n"
                       "Prior candidate retained in parent history and local attempt archive.\n")
            commit = subprocess.check_output(
                ['git', 'commit-tree', main + '^{tree}', '-p', head, '-p', main],
                cwd=self.w.ROOT, input=message.encode()).decode().strip()
            sync = dict(old_head=head, main=main, commit=commit, base=base, paths=paths,
                        donor=reuse['donor'], reason='Accepted donor supersedes deferred candidate')
            self.w.write(archive / 'resolution.json', sync)
            active.update(branch_sync=sync, phase='superseding_branch')
            self.w.save_state(session)
        parents = self.w.git('rev-list', '--parents', '-n', '1', sync['commit']).split()
        if (sync['main'] != main or parents != [sync['commit'], sync['old_head'], main]
                or self.w.git('rev-parse', sync['commit'] + '^{tree}') != self.w.git('rev-parse', main + '^{tree}')
                or head not in (sync['old_head'], sync['commit'])):
            raise RuntimeError('Unexpected donor-restart commit; refusing recovery')
        if head != sync['commit']:
            self.w.git('merge', '--ff-only', sync['commit'])
        session['head'] = sync['commit']
        active.update(working_head=sync['commit'], phase='working')
        self.w.save_state(session)
        print(f"Archived deferred WIP; restarted branch from donor {reuse['donor']}", flush=True)

    def start_branch(self, session):
        self.invariant(session)
        if session["branch"] != "main" or self.w.changes():
            raise RuntimeError("Function branches must start from clean main")
        base = "codex/match-" + (slug(session["active"]) if "identity" in session["active"] else session["active"]["address"][2:])
        existing = set(self.w.git("for-each-ref", "--format=%(refname:short)", "refs/heads").splitlines())
        if "codex" in existing:
            raise RuntimeError("Branch codex blocks the codex/ function branch namespace")
        branch = base
        session["active"].update(branch=branch, base_commit=session["integration_head"], phase="creating_branch")
        self.w.save_state(session)
        if branch in existing:
            self.w.git("switch", branch)
            session.update(branch=branch, head=self.w.git("rev-parse", "HEAD"))
            session["active"]["phase"] = "updating_branch"
            session["active"]["branch_update_head"] = session['head']
            self.w.save_state(session)
            # Replay onto main instead of textually merging stale image files.
            if (self.w.ROOT / session['active']['context'] / 'reuse.json').is_file():
                self.supersede_branch(session)
            else:
                self.replay_branch(session)
        else:
            self.w.git("switch", "-c", branch, "main")
        session["branch"] = branch
        session["head"] = self.w.git("rev-parse", "HEAD")
        session["active"]["working_head"] = session["head"]
        session["active"]["phase"] = "working"
        self.w.save_state(session)
        self.invariant(session)
        print(f"Function branch: {branch} (base {session['integration_head'][:12]})", flush=True)

    def replay_branch(self, session):
        """Install current main plus the saved function, preserving both parents.

        Prepare the entire tree in a private index before moving HEAD. Recovery
        verifies the recorded tree and refs and can only fast-forward this branch.
        Legacy in-progress merges continue through merge_branch instead.
        """
        active = session['active']
        main = session['integration_head']
        head = self.w.git('rev-parse', 'HEAD')
        pending = subprocess.run(['git', 'rev-parse', '--verify', '-q', 'MERGE_HEAD'],
                                 cwd=self.w.ROOT, capture_output=True)
        if (self.w.git('branch', '--show-current') != active['branch']
                or self.w.git('rev-parse', 'refs/heads/main') != main
                or self.w.changes() or self.w.git('diff', '--cached', '--name-only')
                or pending.returncode == 0):
            raise RuntimeError('Candidate replay requires the recorded clean function branch')
        sync = active.get('retry_sync')
        if sync is None:
            if head != active['branch_update_head']:
                raise RuntimeError('Function branch moved before candidate replay')
            if head == main:
                return
            directory = self.w.ROOT / active['context'] / 'retry-replay'
            directory.mkdir(parents=True, exist_ok=True)
            base = self.w.git('merge-base', head, main)
            (directory / 'candidate.patch').write_bytes(subprocess.check_output(
                ['git', 'diff', '--binary', base, head], cwd=self.w.ROOT))
            paths = self.w.git('diff', '--name-only', base, head).splitlines()
            for name in paths:
                # Archive only regular tracked blobs, never follow worktree links.
                listing = self.w.git('ls-tree', head, '--', name).split()
                if listing and listing[0] in ('100644', '100755'):
                    destination = directory / 'saved' / name
                    destination.parent.mkdir(parents=True, exist_ok=True)
                    destination.write_bytes(subprocess.check_output(
                        ['git', 'show', f'{head}:{name}'], cwd=self.w.ROOT))
            sync, files = replay_plan(self.w.ROOT, active, head, main)
            source = source_file(active)
            if (directory / 'saved' / source).exists():
                block = sections((directory / 'saved' / source).read_text())[1].get(key(active))
                if block:
                    (directory / 'candidate.c').write_text(block)
            index = directory / 'index'
            index.unlink(missing_ok=True)
            env = dict(os.environ, GIT_INDEX_FILE=str(index.resolve()))

            def private_git(*args, data=None):
                return subprocess.check_output(['git', *args], cwd=self.w.ROOT, env=env, input=data).decode().strip()

            try:
                private_git('read-tree', main)
                for name, text in files.items():
                    blob = private_git('hash-object', '-w', '--stdin', data=text.encode())
                    listing = self.w.git('ls-tree', main, '--', name).split()
                    mode = listing[0] if listing else '100644'
                    private_git('update-index', '--add', '--cacheinfo', mode, blob, name)
                # Let Git's path/line diagnostic reach the saved run output;
                # check_output hides it behind a bare CalledProcessError.
                subprocess.run(['git', 'diff', '--cached', '--check', main],
                               cwd=self.w.ROOT, env=env, check=True)
                tree = private_git('write-tree')
                message = (f"Replay {key(active)} onto current main\n\n"
                           f"Saved candidate: {head}\nAccepted baseline: {main}\n"
                           "Prior source and dependencies retained in history and retry-replay/.\n")
                commit = private_git('commit-tree', tree, '-p', head, '-p', main, data=message.encode())
            finally:
                index.unlink(missing_ok=True)
            sync.update(commit=commit, tree=tree)
            self.w.write(directory / 'replay.json', sync)
            active.update(retry_sync=sync, phase='replaying_branch')
            self.w.save_state(session)
        parents = self.w.git('rev-list', '--parents', '-n', '1', sync['commit']).split()
        if (sync['main'] != main or parents != [sync['commit'], sync['old_head'], main]
                or head not in (sync['old_head'], sync['commit'])
                or self.w.git('rev-parse', sync['commit'] + '^{tree}') != sync['tree']):
            raise RuntimeError('Candidate replay state changed; preserving checkout')
        if (self.w.git('rev-parse', 'HEAD') != head
                or self.w.git('branch', '--show-current') != active['branch']
                or self.w.git('rev-parse', 'refs/heads/main') != main
                or self.w.changes() or self.w.git('diff', '--cached', '--name-only')):
            raise RuntimeError('Checkout changed during candidate replay; preserving it')
        if head != sync['commit']:
            self.w.git('merge', '--ff-only', sync['commit'])
        session['head'] = sync['commit']
        active.update(working_head=sync['commit'], phase='working')
        self.w.save_state(session)
        print(f"Replayed saved candidate onto main; {len(sync['unresolved'])} dependencies need reconciliation. "
              f"Evidence: {active['context']}/retry-replay/replay.json", flush=True)

    def merge_branch(self, session):
        """Let a bounded agent resolve a real conflicted merge; Python owns Git."""
        main = session['integration_head']
        active = session['active']
        if (self.w.git('rev-parse', 'HEAD') != active['branch_update_head']
                or self.w.git('branch', '--show-current') != active['branch']
                or self.w.git('rev-parse', 'refs/heads/main') != main):
            raise RuntimeError('Branch update refs changed; refusing merge repair')
        pending = subprocess.run(['git', 'rev-parse', '--verify', '-q', 'MERGE_HEAD'],
                                 cwd=self.w.ROOT, capture_output=True, text=True)
        if pending.returncode:
            try:
                self.w.git('merge', '--no-edit', main)
                return
            except subprocess.CalledProcessError:
                pending = subprocess.run(['git', 'rev-parse', '--verify', '-q', 'MERGE_HEAD'],
                                         cwd=self.w.ROOT, capture_output=True, text=True)
        unmerged = self.w.git('diff', '--name-only', '--diff-filter=U').splitlines()
        if pending.returncode or pending.stdout.strip() != main:
            raise RuntimeError('Branch merge failed without the expected conflicts; inspect Git state')
        directory = self.w.ROOT / active['context'] / 'merge-repair'
        directory.mkdir(parents=True, exist_ok=True)
        head = self.w.git('rev-parse', 'HEAD')
        # The index may already be resolved if staging succeeded but checking or
        # committing was interrupted. Keep the original scope from the manifest.
        manifest = directory / 'merge.json'
        if manifest.exists():
            merge = self.w.read(manifest)
            conflicts = merge['conflicts']
            if (merge['head'] != head or merge['main'] != main
                    or not set(unmerged) <= set(conflicts)):
                raise RuntimeError('Saved merge repair refs or conflicts changed; preserving checkout')
        else:
            conflicts = unmerged
            if not conflicts:
                raise RuntimeError('Branch merge has no recorded conflicts; inspect Git state')
            self.w.write(manifest, dict(head=head, main=main, conflicts=conflicts))
            (directory / 'before.patch').write_bytes(subprocess.check_output(
                ['git', 'diff', '--cc'], cwd=self.w.ROOT))
        tracked = set(self.w.git('ls-tree', '-r', '--name-only', main).splitlines())
        permitted = {source_file(active), str(Path(source_file(active)).with_suffix('.h')),
                     active['build_config'], active['symbol_file']}
        if not set(conflicts) <= permitted:
            raise RuntimeError('Merge conflicts outside the selected image; preserving checkout')
        index = subprocess.check_output(['git', 'ls-files', '--stage', '-z'], cwd=self.w.ROOT)
        # Preserve supervisor maintenance already present before this audit/run.
        # Candidate scope still uses changes(); compare maintenance bytes below
        # so the merge agent cannot add or alter tooling/documentation edits.
        existing = set(self.w.git('diff', '--name-only', main).splitlines())
        existing.update(self.w.git('ls-files', '--others', '--exclude-standard').splitlines())
        maintenance = existing - self.w.changes(main)
        maintenance_hashes = self.w.content_hashes(maintenance)
        before = yaml.safe_load(self.w.git('show', f'{main}:{active["build_config"]}'))
        symbols = self.w.git('show', f'{main}:{active["symbol_file"]}')
        unresolved = merge_conflict_paths(self.w.ROOT, conflicts)
        audit_error = None
        paths = None
        if not unresolved:
            try:
                paths, _ = self.review_candidate(session, tracked, before, symbols)
            except (Rejected, ValueError) as error:
                audit_error = str(error)
        # An existing log is not proof of a completed repair. Retry incomplete
        # or rejected output once per invocation, retaining every prior log.
        needs_agent = bool(unresolved or audit_error)
        attempt = directory
        if needs_agent:
            number = 1
            while (directory / f'attempt-{number:03d}').exists():
                number += 1
            attempt = directory / f'attempt-{number:03d}'
            attempt.mkdir()
            merge_repair_evidence(self.w, attempt, active, head, main, conflicts)
        instructions = (
            f'Your only workspace is {self.w.ROOT.resolve()}. Use existing project tools only.\n'
            'Resolve this existing Git merge by editing only the supplied conflicted files. '
            'Do not stage, commit, switch branches, reset, abort, invoke decomp.py, or spawn agents. '
            'Do not install tools, read outside the repository, or discover instruction files. '
            'Preserve every accepted function, declaration, type, symbol, and data/code boundary from main. '
            'Accepted FUNCTION blocks must remain byte-for-byte unchanged apart from trailing separator '
            'whitespace and inserted built-in scalar/pointer casts needed for type reconciliation. '
            'Such casts are provisional until the exact full-file comparison passes. '
            'The exception allows cast insertions only: typedef/named-type casts and new grouping '
            'parentheses around existing expressions are outside it. Prefer retaining the accepted '
            'interface and placing typed views inside the selected function. '
            'Keep all other caller edits out of the repair. '
            'Carry forward the selected function candidate, its types/declarations and its measured table splits. '
            'Preserve the accepted main header prefix byte-for-byte, including blank lines; '
            'append candidate-only types and prototypes immediately before its final #endif. '
            'Reconcile compatible additions; do not choose one whole file over the other. '
            'Preserve the selected algorithm; reconcile candidate-only type names/prototypes when needed. '
            'Reuse accepted symbols and types for the same address/layout; do not introduce duplicate aliases. '
            'Read candidate.patch first; candidate.c is an optional selected-function reference, not another '
            'required dump. Use accepted/ snapshots programmatically to preserve '
            'all accepted content; do not print whole image source/header files. '
            'Do not run unfiltered git status, git diff, git ls-files, or broad log dumps: this old branch '
            'imports thousands of unrelated main changes. Scope searches and excerpts to the supplied files '
            'and selected candidate; keep command output compact. '
            'Do not change compiler settings, tools, references, or unrelated source. '
            'If the changes are genuinely incompatible, report the blocker and leave evidence. '
            'Python audits the result, stages the resolution, completes and rechecks the merge, '
            'then runs the normal object/full-file acceptance workflow. No Ghidra export is needed here.\n'
        )
        prompt = (f'Resolve conflicts for {key(active)} on {active["branch"]}.\n'
                  f'Accepted main: {main}\nSaved candidate HEAD: {head}\n'
                  f'Conflicted files: {json.dumps(conflicts)}\n'
                  f'Read {directory / "merge.json"} and {attempt / "candidate.patch"}. '
                  f'The selected function alone is in {attempt / "candidate.c"}; accepted main snapshots '
                  f'are under {attempt / "accepted"}. Preserve both compatible changes.\n'
                  f'Previous audit blocker: {audit_error or ("conflict markers in " + ", ".join(unresolved))}.\n'
                  f'Write resolution evidence to {attempt / "resolution.md"}. '
                  f'Allowance: {self.args.agent_seconds} seconds, {self.agent_tokens} tokens '
                  '(0 means no token limit). Leave files resolved and unstaged.\n')
        active['phase'] = 'repairing_merge'
        self.w.save_state(session)
        budget_stop = None
        if not needs_agent:
            print('Re-auditing saved merge resolution without another agent run.', flush=True)
        else:
            budget_stop = self.run_agent(session, attempt, instructions, prompt, supporting=True)
        if (self.w.git('rev-parse', 'HEAD') != head
                or self.w.git('branch', '--show-current') != active['branch']
                or self.w.git('rev-parse', 'refs/heads/main') != main
                or self.w.git('rev-parse', 'MERGE_HEAD') != main
                or subprocess.check_output(['git', 'ls-files', '--stage', '-z'], cwd=self.w.ROOT) != index):
            raise RuntimeError('Merge agent changed Git state; preserving checkout for inspection')
        unresolved = merge_conflict_paths(self.w.ROOT, conflicts)
        if unresolved:
            reason = (f'token budget reached ({budget_stop["spent"]:,}/{budget_stop["budget"]:,})'
                      if budget_stop else 'worker left conflict markers')
            raise RuntimeError(f'Merge repair incomplete: {reason}; unresolved: {", ".join(unresolved)}. '
                               f'Merge and candidate preserved; rerun next_deferred.py to retry. '
                               f'Details: {attempt.relative_to(self.w.ROOT)}/agent.log')
        try:
            paths, _ = self.review_candidate(session, tracked, before, symbols)
        except Rejected as error:
            reason = (f'; token budget reached ({budget_stop["spent"]:,}/{budget_stop["budget"]:,})'
                      if budget_stop else '')
            raise RuntimeError(f'Merge repair rejected: {error}{reason}. Merge preserved; '
                               'rerun next_deferred.py to retry the repair.') from error
        raw_paths = set(self.w.git('diff', '--name-only', main).splitlines())
        raw_paths.update(self.w.git('ls-files', '--others', '--exclude-standard').splitlines())
        if (raw_paths != set(paths) | maintenance
                or self.w.content_hashes(maintenance) != maintenance_hashes):
            raise RuntimeError('Merge agent changed files outside candidate scope')
        # Compare whitespace against accepted main, not the ancient candidate
        # HEAD: unchanged imported documentation is not a candidate defect.
        self.w.git('diff', '--check', main, '--', *paths)
        self.w.git('add', '--', *conflicts)
        self.w.git('diff', '--cached', '--check', main, '--', *paths)
        if self.w.git('diff', '--name-only', '--diff-filter=U'):
            raise RuntimeError('Merge repair left unresolved index entries')
        staged = set(self.w.git('diff', '--cached', '--name-only', main).splitlines())
        if not staged <= set(paths) | maintenance:
            raise RuntimeError('Merge index contains unaudited files; preserving checkout')
        for name in paths:
            content = subprocess.check_output(['git', 'show', f':{name}'], cwd=self.w.ROOT)
            if content != (self.w.ROOT / name).read_bytes():
                raise RuntimeError('Staged merge differs from audited candidate: ' + name)
        self.w.git('commit', '--no-edit')
        session['head'] = self.w.git('rev-parse', 'HEAD')
        active.update(working_head=session['head'], phase='working')
        self.w.save_state(session)
        self.w.git('merge', '--no-edit', main)

    def paths(self, tracked, active, base="HEAD"):
        directory = Path(source_dir(active))
        changed = self.w.changes(base)
        for name in changed:
            path = Path(name)
            allowed = (name in (source_file(active), str(Path(source_file(active)).with_suffix('.h')),
                               active.get("build_config", "scus_943.58.yaml"), active.get("symbol_file", "symbol_addrs.txt"))
                       or (name not in tracked and path.parent == directory
                           and path.suffix == ".h"))
            candidate = self.w.ROOT / path
            if (not allowed or path.is_absolute() or ".." in path.parts or candidate.is_symlink()
                    or not candidate.is_file() or not candidate.resolve().is_relative_to(self.w.ROOT)):
                raise RuntimeError(f"Out-of-scope edit {name}; stopping without resetting the checkout")
        return sorted(changed)

    def launch(self, session, *, layout_repair=False):
        active = session["active"]
        context_directory = self.w.ROOT / active["context"]
        directory = context_directory / 'layout-repair' if layout_repair else context_directory
        directory.mkdir(parents=True, exist_ok=True)
        # Ghidra/export time must not reduce the worker's own allowance.
        seconds = self.args.agent_seconds
        budget_note = (f"The supervisor also stops you at {self.agent_tokens:,} uncached input plus output "
                       "tokens. Save useful edits and evidence as you go.\n" if self.agent_tokens else "")
        saved = None if layout_repair else resume_candidate(self.w.ROOT, active)
        current_source = self.w.ROOT / source_file(active)
        _, current_blocks = sections(current_source.read_text() if current_source.exists() else '')
        if layout_repair:
            starting_point = (
                'The selected object reached 100% diagnostics, but containing-file validation failed.\n'
                'Preserve its existing C implementation and repair its integration in place. '
                f'Read candidate/validate.log, the saved object diagnostics and candidate patch under '
                f'{directory / "before"}. Read before/validation.json if present; a build/link failure '
                'can prevent the full-file comparison from running.\n'
            )
        elif (directory / 'reuse.json').is_file():
            reuse = json.loads((directory / 'reuse.json').read_text())
            if key(active) in current_blocks:
                (directory / 'superseded-candidate.c').write_text(current_blocks[key(active)])
            starting_point = (
                f"Accepted C donor {reuse['donor']} ({reuse['match']}) supersedes any deferred candidate.\n"
                f"Start over from {directory / 'reuse-candidate.c'}; read {directory / 'reuse.json'}.\n"
                "Replace the selected function body if already present; retain this branch and its history. "
                "Prior C is preserved as superseded-candidate.c (when present) and resume-candidate.c "
                "(when archived); prior notes remain reference material, not the starting implementation. "
                f"Consult {directory / 'reuse-donor.c'} for declarations and "
                f"{directory / 'reuse-headers.json'} for types. Adapt entry and referenced symbols "
                "using address hints, target assembly and fresh Ghidra evidence. Reconcile only needed "
                "declarations/types with current headers; preserve donor C structure. "
                "Compile the minimally adapted donor with decomp_step.py before algorithm changes. "
                "Record donor identity, replacement reason and first-check outcome in knowledge.md.\n"
            )
        elif key(active) in current_blocks:
            starting_point = (
                f"Resume the existing function directly in {source_file(active)} on this branch.\n"
                "Its source, header, symbols and split configuration are the working candidate; "
                "edit them in place. Use fresh Ghidra output as reference.\n"
            )
            if active.get('retry_sync'):
                starting_point += (
                    f"Read {directory / 'retry-replay/replay.json'} before editing. "
                    "The function was replayed onto current main without a textual merge. "
                    "Reconcile any listed dependencies using retry-replay/saved/ and candidate.patch; "
                    "these preserve prior declarations, types, symbols and splits. "
                    "Keep current accepted content; never restore whole archived image files.\n"
                )
            if saved:
                starting_point += f"Read {directory / 'resume.json'} for prior diagnostics and notes; the branch source takes precedence over archived C.\n"
        elif saved:
            starting_point = (
                f"Resume the saved candidate in {directory / 'resume-candidate.c'}; "
                f"read {directory / 'resume.json'} for its prior sources and evidence.\n"
                "Carry forward this function and its useful declarations/header additions, "
                "reconciling them with current main, current types, symbols and split boundaries. "
                "Read the previous diagnostics and notes before changing the candidate. "
                "Do not overwrite current image sources, headers or configs with archived files. "
                "Use fresh Ghidra output as reference; do not replace the saved candidate with it. "
                "If changed reference bytes/boundaries or prohibited source forms require discarding "
                "any prior work, record the concrete reason in knowledge.md.\n"
            )
            print(f"Resuming saved candidate from {saved['previous_context']}", flush=True)
        else:
            starting_point = f"No saved candidate found; start from {directory / 'ghidra/target.ghidra.c'}.\n"
        instructions = (
            f"Your only repository/workspace root is {self.w.ROOT.resolve()}.\n\n"
            + (self.w.ROOT / "FUNCTION_AGENTS.md").read_text()
        )
        if layout_repair:
            instructions += (
                '\n\n# Layout-repair assignment\n'
                'This follow-up repairs the already implemented selected function. Preserve its C, '
                'shared declarations and types except for the compatibility repairs below. '
                'Do not restart from Ghidra or a donor. '
                'For symbol-resolution failures, compare the candidate patch and symbol addresses with '
                'accepted definitions. Prefer the existing build symbol at an address over a new alias. '
                'Reconcile candidate-only names in the selected function and its new declarations; '
                'remove or correct candidate-added aliases that hide an accepted symbol from Splat. '
                'Preserve accepted symbol definitions and header layouts. The user-authorized cast '
                'exception permits inserting built-in scalar/pointer casts in accepted caller blocks '
                'to reconcile evidenced conversions; preserve their existing expressions, loads and '
                'control flow. Such casts are provisional until the entire containing image matches '
                'the pinned reference. Do not rewrite accepted bodies or change shared field layouts. '
                'Insert only the built-in cast tokens: typedef/named-type casts and added grouping '
                'parentheses around an existing expression fail this narrow source audit. '
                'For a selected-signature mismatch, preserve the established caller interface and '
                'express the recovered narrow/pointer interpretation inside the selected function; '
                'reconcile its selected prototypes consistently and recheck its exact object. '
                'If a candidate completion conflicts with established analysis, preserve the existing '
                'opaque type and use an evidenced accepted layout as a local view instead of replacing '
                'the established layout. All ordinary scope and Ghidra conflict checks still apply. '
                'Add an absolute alias '
                'only when the pinned address and the existing symbol metadata justify it; never invent '
                'storage or change runtime addresses to make a linker error disappear. If the repair '
                'requires changes outside candidate scope, record the exact blocker instead. '
                'You may additionally carve selected-function read-only data out of retained data/rodata '
                'in the supplied split config: use an explicit .rodata dictionary named after the C unit, '
                'linker_section_order matching the original data section, and an explicit retained-data '
                'suffix at the end. Preserve all unrelated boundaries, options and symbols. '
                'Determine table extent and contents from pinned bytes and compiler output. '
                'Do not edit generated assembly/linker scripts, reference bytes, tools or compiler settings. '
                'Use decomp_step.py for selected-object diagnostics; Python reruns the full-file gate. '
                'Write layout evidence and remaining blockers in the original attempt knowledge.md. '
                'Do not overwrite ghidra-update.json unless correcting evidenced analysis.\n'
            )
        prompt = (
            "# Selected function\n"
            f"Implement exactly {active['name']} at {key(active)} ({active['size']} bytes).\n"
            f"Work on existing branch {active['branch']}; Python owns branch switches and commits.\n"
            f"Read {context_directory / 'context.json'} and {context_directory / 'target.s'}.\n"
            + starting_point
            + ("No Ghidra decompiler export is needed for this integration pass; use the saved C and target assembly.\n"
               if layout_repair else
               f"Fresh reference pseudocode: {context_directory / 'ghidra/target.ghidra.c'}.\n"
               f"Consult relevant cached types in {context_directory / 'ghidra/ghidra-types.h'}.\n")
            + "Read current image header "
            f"{Path(source_file(active)).with_suffix('.h')}.\n"
            f"Implement only this function in {source_file(active)}, with // FUNCTION: {key(active)}; "
            "replace its existing block when restarting from an accepted donor, preserving all other blocks.\n"
            f"New headers belong under {source_dir(active)}. Split only this function in "
            f"{active.get('build_config', 'scus_943.58.yaml')}; add new symbols only to "
            f"{active.get('symbol_file', 'symbol_addrs.txt')}, preserving existing definitions.\n"
            f"Use tools/.venv/bin/python tools/decomp_step.py --context {context_directory / 'context.json'}.\n"
            f"Write evidence to {context_directory / 'ghidra-update.json'}.\n"
            "Before compiling, consult docs/decomp-knowledge/README.md and relevant topic entries.\n"
            "If context.json contains reviewed_switch_tables, use their original index order and duplicate "
            "targets; fresh Ghidra output may label cases by destination address instead of source values.\n"
            f"Record reusable findings or useful failed experiments in {context_directory / 'knowledge.md'} "
            "using the index's proposal format; write 'No new reusable insight' when appropriate.\n"
            f"{budget_note}"
            f"You have at most {int(seconds)} seconds. Leave your best candidate and finish once "
            + ("the layout repair is ready for supervisor full-file verification and evidence is written.\n"
               if layout_repair else "the selected object matches and evidence is written.\n"))
        return self.run_agent(session, directory, instructions, prompt, supporting=layout_repair)

    def run_agent(self, session, directory, instructions, prompt, *, supporting=False):
        """Shared launcher for reconstruction, layout and Git-conflict repair."""
        active = session['active']
        context_directory = self.w.ROOT / active['context']
        seconds = self.args.agent_seconds
        (directory / "agent-prompt.md").write_text(instructions + "\n\n" + prompt)
        env = os.environ.copy()
        temporary = self.w.ROOT / "tools/tmp/decomp-agents"
        temporary.mkdir(parents=True, exist_ok=True)
        env.update(TMPDIR=str(temporary), CB2_DECOMP_CONTEXT=str(context_directory / "context.json"),
                   CB2_AGENT_REPORT=str(directory / "agent-last-message.txt"))
        if directory.is_relative_to(context_directory / 'merge-repair'):
            env['CB2_AGENT_ROLE'] = 'merge-repair'
        else:
            env.pop('CB2_AGENT_ROLE', None)
        argv = list(self.launcher)
        if self.args.agent_command is None:
            cache = self.w.ROOT / "tools/cache/decomp-agents" / Path(session["directory"]).name / slug(active)
            if directory != context_directory:
                cache /= directory.relative_to(context_directory)
            for name in ("logs", "state"):
                (cache / name).mkdir(parents=True, exist_ok=True)
            # Disable automatic project docs AND explicitly prohibit manual
            # discovery in developer instructions. The byte limit alone does
            # not prevent a worker from searching for AGENTS.md with shell tools.
            config = ["--config", "project_doc_max_bytes=0",
                     "--config", f"developer_instructions={json.dumps(instructions)}",
                     "--config", f"log_dir={json.dumps(str(cache / 'logs'))}",
                     "--config", f"sqlite_home={json.dumps(str(cache / 'state'))}"]
            if directory.is_relative_to(context_directory / 'merge-repair'):
                # A narrow file reconciliation needs shell/edit tools only.
                # Host skill catalogs and app/plugin tools can consume almost
                # the whole interactive repair budget before the first edit.
                # These settings affect this child process, never user config.
                for feature in ('apps', 'plugins', 'remote_plugin', 'multi_agent',
                                'multi_agent_v2', 'browser_use', 'computer_use', 'image_generation'):
                    config += ['--config', f'features.{feature}=false']
                for feature in ('skip_host_skill_discovery', 'omit_skill_descriptions'):
                    config += ['--config', f'features.{feature}=true']
            model = SUPPORT_MODEL if supporting else self.model
            effort = SUPPORT_EFFORT if supporting else self.effort
            if model:
                config += ["--config", f"model={json.dumps(model)}"]
            if effort:
                config += ["--config", f"model_reasoning_effort={json.dumps(effort)}"]
            argv = [sys.executable, str(self.w.ROOT / "tools/decomp_agent.py"),
                    str(self.agent_tokens), *argv, "app-server", *config]
        try:
            # Default launcher already receives the brief as developer instructions.
            # Custom launchers still need the complete brief on stdin.
            task_input = instructions + "\n\n" + prompt if self.args.agent_command is not None else prompt
            self.w.command(argv, "agent", timeout=seconds, directory=directory, input_text=task_input, env=env)
        except self.w.CommandTimeout:
            failure = agent_failure(directory / 'agent.log')
            if failure:
                raise failure
            raise
        except (RuntimeError, OSError) as error:
            raise (agent_failure(directory / 'agent.log') or AgentUnavailable(str(error))) from error
        failure = agent_failure(directory / 'agent.log')
        if failure:
            raise failure
        if self.agent_tokens:
            return usage(directory / 'agent.log').get('budget_stop')

    def matching_saved_candidate(self, session):
        """Recompile an existing branch candidate before requesting decompiler output."""
        active = session['active']
        directory = self.w.ROOT / active['context']
        if (directory / 'reuse.json').exists():
            return False  # The authorized donor workflow still takes precedence.
        source = self.w.ROOT / source_file(active)
        if not source.is_file() or key(active) not in sections(source.read_text())[1]:
            return False
        saved = resume_candidate(self.w.ROOT, active)
        if saved and saved['previous_body_sha256'] == active.get('body_sha256'):
            previous = self.w.ROOT / saved['previous_context']
            for name in ('knowledge.md', 'ghidra-update.json'):
                if (previous / name).is_file():
                    shutil.copy2(previous / name, directory / name)
        # The compiler check must be fresh; archived scores cannot select this path.
        report = directory / 'object-report.json'
        report.unlink(missing_ok=True)
        try:
            self.w.command([sys.executable, 'tools/decomp_step.py', '--context',
                            str(directory / 'context.json')], 'retry-object-check',
                           directory=directory, timeout=300)
            matched = json.loads(report.read_text())['units'][0]['measures'].get('fuzzy_match_percent') == 100.0
        except (RuntimeError, OSError, ValueError, KeyError, IndexError):
            matched = False
        self.invariant(session)
        if matched:
            print(f'Saved candidate freshly matches 100%; skipping Ghidra decompilation for {key(active)}', flush=True)
            return True
        return False

    def review_candidate(self, session, tracked, before, old_symbols, *, group=None):
        active = session["active"]
        baseline = session["integration_head"]
        paths = self.paths(tracked, session["active"], baseline)
        if not paths:
            raise Rejected("Agent left no candidate edits")
        try:
            after = yaml.safe_load((self.w.ROOT / session["active"].get("build_config", "scus_943.58.yaml")).read_text())
            if group:
                from decomp_overlay import review_group_split
                entry = review_group_split(before, after, group)
            else:
                entry = review_split(before, after, active)
        except (yaml.YAMLError, KeyError, TypeError, IndexError) as error:
            config = active.get('build_config', 'scus_943.58.yaml')
            raise Rejected(f"Invalid candidate split configuration ({config}): {error}") from error
        symbols = (self.w.ROOT / session["active"].get("symbol_file", "symbol_addrs.txt")).read_text()
        review_symbol_additions(old_symbols, symbols)
        selected = group or [active]
        review_source(self.w.ROOT, paths, entry, active["name"])
        for name in paths:
            if name in tracked and Path(name).suffix == '.h':
                previous_header = subprocess.check_output(['git', 'show', f'{baseline}:{name}'], cwd=self.w.ROOT).decode()
                review_header_extension(previous_header, (self.w.ROOT / name).read_text())
        text = (self.w.ROOT / entry).read_text()
        try:
            previous = ''
            # Read bytes directly: git() strips whitespace, which is significant here.
            if entry in tracked:
                previous = subprocess.check_output(['git', 'show', f'{baseline}:{entry}'], cwd=self.w.ROOT).decode()
            shared, blocks = sections(previous)
            new_shared, new_blocks = sections(text)
            identities = {key(item) for item in selected}
            refined = review_shared_extension(shared, new_shared,
                                              selected_symbol=[item['name'] for item in selected],
                                              selected_source='\n'.join(new_blocks.get(i, '') for i in identities))
            if refined:
                try:
                    evidenced = set()
                    for item in selected:
                        proposal = self.w.read(self.w.ROOT / item['context'] / 'ghidra-update.json')
                        evidenced.update(g['name'] for g in proposal['globals'] if g['evidence'].strip())
                except (OSError, ValueError, KeyError, TypeError, AttributeError) as error:
                    raise Rejected('Global type refinements need ghidra-update.json evidence') from error
                if refined - evidenced:
                    raise Rejected('Global type refinements need feedback evidence: '
                                   + ', '.join(sorted(refined - evidenced)))
            # Appending a FUNCTION marker can add separator whitespace to the
            # preceding block. Ignore only that trailing whitespace; preserve
            # exact comparisons except for provisional inserted casts below.
            preserved = {name: block.rstrip(' \t\r\n') for name, block in blocks.items()}
            proposed = {name: block.rstrip(' \t\r\n') for name, block in new_blocks.items()}
            changed = sorted(name for name in preserved
                             if proposed.get(name) != preserved[name]
                             and not review_cast_insertions(preserved[name], proposed.get(name, '')))
            added = sorted(set(proposed) - set(preserved) - identities)
            if changed or added or identities.intersection(blocks):
                details = []
                if changed:
                    details.append('changed or removed: ' + ', '.join(changed))
                if added:
                    details.append('unexpected additions: ' + ', '.join(added))
                if identities.intersection(blocks):
                    details.append('selected function already accepted: ' + ', '.join(sorted(identities.intersection(blocks))))
                raise Rejected('Existing overlay source or unrelated function blocks changed ('
                               + '; '.join(details) + ')')
            for item in selected:
                block = function_source(text, key(item))
                if not re.search(r'\b' + re.escape(item['name']) + r'\s*\([^;{}]*\)\s*\{', block):
                    raise Rejected('Missing selected definition: ' + key(item))
        except ValueError as error:
            raise Rejected(str(error)) from error
        return paths, after

    def candidate(self, session, tracked, before, old_symbols, prior_c, *, layout_repair=False):
        active = session['active']
        baseline = session['integration_head']
        paths, after = self.review_candidate(session, tracked, before, old_symbols)
        # Normalize cosmetic EOF separators only after scope/content review,
        # before hashing, archiving and authoritative full-file validation.
        for name in paths:
            if Path(name).suffix not in ('.c', '.h'):
                continue
            path = self.w.ROOT / name
            original = path.read_bytes()
            lines = original.splitlines(keepends=True)
            while lines and not lines[-1].strip():
                lines.pop()
            normalized = b''.join(lines)
            if normalized != original:
                path.write_bytes(normalized)
                print(f"Removed trailing blank lines: {name}", flush=True)
        subprocess.run(["git", "diff", "--check"], cwd=self.w.ROOT, check=True)
        if "image" in active:
            active["unit"] = next('/'.join(p for p in (s.get('dir', ''), r[2]) if p)
                                  for s in after['segments'] if isinstance(s, dict)
                                  for r in s.get('subsegments', []) if isinstance(r, list)
                                  and r[1] == 'c' and s['vram'] + r[0] - s['start'] == int(active['address'], 16))
        expected_hashes = self.w.content_hashes(paths)
        try:
            current = self.w.validate(session)  # Agent messages/scores never substitute for this gate.
        except RuntimeError:
            if layout_repair or not self.layout_repair_needed(active):
                raise
            directory = self.w.ROOT / active['context']
            repair = directory / 'layout-repair'
            if repair.exists():
                raise  # One bounded follow-up per attempt, including interruption recovery.
            self.invariant(session)
            if paths != self.paths(tracked, active, baseline) or self.w.content_hashes(paths) != expected_hashes:
                raise RuntimeError('Candidate changed during failed validation; refusing layout repair')
            repair.mkdir()
            snapshot = repair / 'before'
            snapshot.mkdir()
            for name in ('validation.json', 'validation-object-report.json', 'object-diff.json',
                         'object-report.json', 'knowledge.md', 'ghidra-update.json'):
                if (directory / name).is_file():
                    shutil.copy2(directory / name, snapshot / name)
            shutil.copytree(directory / 'candidate', snapshot / 'candidate')
            print(f'Object diagnostic matched but containing-file validation failed; launching integration/layout repair for {key(active)}', flush=True)
            active['layout_repair'] = True
            self.w.save_state(session)
            stop = self.launch(session, layout_repair=True)
            self.invariant(session)
            try:
                return self.candidate(session, tracked, before, old_symbols, prior_c, layout_repair=True)
            except RuntimeError as error:
                if stop:
                    raise Rejected(f"Layout-repair token budget reached ({stop['spent']:,}/{stop['budget']:,}): {error}") from error
                raise
        now_c = coverage(current)
        if now_c != {**prior_c, key(session["active"]): session["active"]["size"]}:
            raise Rejected("C coverage changed outside the selected function")
        self.invariant(session)
        if paths != self.paths(tracked, session["active"], baseline):
            raise RuntimeError("Checkout changed during acceptance validation")
        if self.w.content_hashes(paths) != expected_hashes:
            raise Rejected("Candidate contents changed during acceptance validation")
        self.w.check_session(session)
        from decomp_ghidra import prepare_update
        prepare_update(self.w, active)
        self.invariant(session)
        if self.w.content_hashes(paths) != expected_hashes:
            raise Rejected("Candidate changed during Ghidra feedback planning")
        return paths, expected_hashes

    def layout_repair_needed(self, active):
        """Repair layout mismatches or symbol-resolution failures after a fresh 100%."""
        directory = self.w.ROOT / active['context']
        try:
            report = json.loads((directory / 'validation-object-report.json').read_text())
            unit = next(u for u in report['units'] if u['name'] == active['unit'])
            if unit['measures'].get('fuzzy_match_percent') != 100.0:
                return False
            comparison_path = directory / 'validation.json'
            if not comparison_path.exists():
                # validate() clears prior reports before running the gate. A
                # fresh object report can survive a subsequent link/Splat
                # failure, even though no full-image report was produced.
                # Do not spend a repair pass on timeouts or tool outages.
                log = (directory / 'candidate/validate.log').read_text()
                return bool(re.search(
                    r'undefined reference to |Error: Unable to determine a segment '
                    r'for the following user-declared symbols\.', log))
            comparison = json.loads(comparison_path.read_text())
            image = comparison.get('image', Path(comparison.get('original', '')).name)
            return comparison['identical'] is False and image == active.get('image', 'SCUS_943.58')
        except (OSError, ValueError, KeyError, StopIteration, TypeError):
            return False

    def reject_preflight(self, session):
        """Record structural blockers on main before any branch/agent work."""
        self.invariant(session)
        if session['branch'] != 'main' or self.w.changes():
            raise RuntimeError('Boundary preflight requires clean integration main')
        active = session['active']
        reason = 'Selected-target split blocker (preflight; no agent launched): ' + json.dumps(active['boundary_findings'])
        # Preserve links to an existing persistent candidate without touching it.
        previous = self.w.deferred_targets().get(key(active), {})
        for field in ('branch', 'checkpoint'):
            if field in previous:
                active[field] = previous[field]
        active.update(phase='deferred', failure=reason, base_commit=session['integration_head'])
        from decomp_runtime import record_attempt
        record_attempt(self.w.ROOT, active, 'deferred', reason)
        session['deferred'].append({**active, 'reason': reason})
        self.w.remember_deferred(session['deferred'][-1])
        session['active'] = None
        self.w.save_state(session)
        print(f'Deferred {key(active)} before branch update: {reason}', flush=True)
        self.status(f'NOT GOOD: {key(active)} — {reason}; context: {active["context"]}')

    def reject(self, session, tracked, reason, *, retryable=False):
        active = session["active"]
        archive = self.w.ROOT / active["context"] / "candidate"
        archive.mkdir(parents=True, exist_ok=True)
        self.w.archive_edits(archive, session["integration_head"])
        active["failure"] = reason
        active["retryable"] = retryable
        self.w.save_state(session)
        # Never erase unexpected edits, index changes, or another process's commits.
        self.invariant(session)
        paths = self.paths(tracked, session["active"])
        if retryable and paths:
            active["candidate_archived"] = True
        try:
            # A WIP may be incomplete/nonmatching, but it must still obey the
            # repository boundary: never put assembly dumps or binaries in Git.
            review_source(self.w.ROOT, paths, "", active["name"], checkpoint=True)
        except (Rejected, UnicodeError) as error:
            active["checkpoint_excluded"] = str(error)
            for name in paths:
                path = self.w.ROOT / name
                if name in tracked:
                    path.write_bytes(subprocess.check_output(["git", "show", f"HEAD:{name}"], cwd=self.w.ROOT))
                else:
                    path.unlink()
            paths = []
        active["phase"] = "checkpointing"
        self.w.save_state(session)
        message = (f"WIP: {active['name']} (not validated for main)\n\n"
                   f"Target: {key(active)}\nBaseline: {active['base_commit']}\n"
                   f"Blocker: {reason.replace(str(self.w.ROOT), '.')[:2000]}")
        if active.get("checkpoint_excluded"):
            message += f"\nCandidate kept only in local archive: {active['checkpoint_excluded']}"
        checkpoint = self.w.commit_files(paths, message, self.w.content_hashes(paths), checkpoint=True)
        active.update(checkpoint=checkpoint, phase="checkpointed")
        session["head"] = checkpoint
        self.w.save_state(session)
        self.invariant(session)
        self.switch(session, "main", session["integration_head"])
        active["phase"] = "restoring_main"
        self.w.save_state(session)
        self.invariant(session)
        if self.w.changes():
            raise RuntimeError("main checkout is not clean after switching from the function branch")
        if retryable:
            # No baseline rebuild or deferral for unavailable infrastructure.
            # Keep the active identity so the next start retries it first.
            active['phase'] = 'interrupted'
            session.update(stop_reason=reason, phase='interrupted')
            from decomp_runtime import record_attempt
            record_attempt(self.w.ROOT, active, 'interrupted', reason)
            self.w.save_state(session)
            return
        if session["completed"]:
            self.w.command(self.w.validation_command({k:v for k,v in active.items() if k != "unit"}), "restored-baseline", directory=archive)
        active["phase"] = "deferred"
        from decomp_runtime import record_attempt
        record_attempt(self.w.ROOT, active, "deferred", reason)
        session["deferred"].append({**active, "reason": reason})
        self.w.remember_deferred(session["deferred"][-1])
        session["active"] = None
        self.w.save_state(session)
        print(f"Deferred {active['name']} on {active['branch']} ({checkpoint[:12]}): {reason}", flush=True)
        self.status(f'NOT GOOD: {key(active)} — {" ".join(reason.split())[:240]}; context: {active["context"]}')

    def resume(self, session):
        """Recover only known pre-integration states; never guess about commits."""
        if not session.get('active'):
            # A stop between recovery and selection must retain the retry identity.
            session['active'] = dict(session['interrupted'][-1])
        active = session['active']
        phase = active.get('phase')
        if phase not in (None, 'creating_branch', 'working', 'checkpointed', 'updating_branch', 'repairing_merge', 'superseding_branch', 'replaying_branch',
                         'restoring_main', 'interrupted'):
            raise RuntimeError(f"Cannot automatically recover phase {phase}; inspect Git/analysis state"
                               + (' or run recover-ghidra' if phase == 'syncing_ghidra' else ''))
        branch = self.w.git('branch', '--show-current')
        head = self.w.git('rev-parse', 'HEAD')
        main_head = self.w.git('rev-parse', 'refs/heads/main')
        if phase in ('updating_branch', 'repairing_merge', 'superseding_branch', 'replaying_branch') and branch != 'main':
            if main_head != session['integration_head']:
                raise RuntimeError('main moved during function-branch update; refusing recovery')
            if (self.w.ROOT / active['context'] / 'reuse.json').is_file():
                self.supersede_branch(session)
            elif phase == 'replaying_branch':
                self.replay_branch(session)
            elif phase == 'repairing_merge' or subprocess.run(
                    ['git', 'rev-parse', '--verify', '-q', 'MERGE_HEAD'], cwd=self.w.ROOT,
                    capture_output=True).returncode == 0:
                self.merge_branch(session)
                session['head'] = self.w.git('rev-parse', 'HEAD')
                active.update(working_head=session['head'], phase='working')
                self.w.save_state(session)
            else:
                self.replay_branch(session)
            self.switch(session, 'main', main_head)
            branch, head, phase = 'main', main_head, 'interrupted'
        # Recovery archives this attempt and reselects the target from fresh
        # inventory before doing more work. Committed main updates need not be
        # classified by filename; retain ancestry/checkout/index and byte guards.
        if main_head != session['integration_head']:
            ancestor = subprocess.run(['git', 'merge-base', '--is-ancestor', session['integration_head'], main_head],
                                      cwd=self.w.ROOT).returncode == 0
            if branch != 'main' or self.w.changes() or not ancestor:
                raise RuntimeError('Updated main recovery requires a safe checkout on main descended from the recorded baseline')
        if self.w.git('diff', '--cached', '--name-only'):
            raise RuntimeError('Recovery requires an unchanged empty index')
        if branch == 'main':
            if head != main_head or self.w.changes():
                raise RuntimeError('Recovery requires unchanged clean main')
            session.update(integration_head=main_head, protected=self.w.fingerprints())
        elif (branch == active.get('branch') and phase in ('working', 'creating_branch', 'checkpointed')
              and head == (active.get('checkpoint') or active.get('working_head') or active.get('base_commit'))):
            session.update(branch=branch, head=head)
            self.w.save_state(session)
            if phase == 'checkpointed':
                self.invariant(session)
                if self.w.changes():
                    raise RuntimeError('Checkpoint checkout changed; refusing recovery')
                self.switch(session, 'main', session['integration_head'])
            else:
                tracked = set(self.w.git('ls-files').splitlines())
                self.reject(session, tracked, 'Recovered interrupted worker; retry selected target', retryable=True)
        else:
            raise RuntimeError('Unexpected recovery branch/commit; inspect preserved work')
        session.update(branch='main', head=session['integration_head'])
        self.invariant(session)
        result_path = self.w.ROOT / active['context'] / 'result.json'
        if not result_path.exists():
            from decomp_runtime import attempt_result
            self.w.write(result_path, attempt_result(
                self.w.ROOT, active, 'interrupted', active.get('failure', 'Interrupted batch')))
        session.setdefault('interrupted', []).append(dict(active))
        session.update(active=None, retry_target=key(active), stop_reason=None,
                       phase='running',
                       limit=max(self.args.limit, len(session['completed']) + len(session['deferred']) + 1))
        session.pop('deadline', None)  # Discard deadlines from older sessions.
        self.w.save_state(session)
        print(f"Recovered interrupted batch; retrying {key(active)} first (previous attempt archived)", flush=True)
        return session

    def accept(self, session, paths, expected_hashes):
        # Git/merge errors deliberately preserve the phase, branch, candidate and
        # index for inspection. Never turn a partially completed commit into WIP.
        active = session["active"]
        self.w.check_session(session)
        self.invariant(session)
        from decomp_ghidra import record, apply
        payload = self.w.read(self.w.ROOT / active['context'] / 'ghidra-feedback/request.json')
        feedback_path = record(self.w, active, payload)
        paths = [*paths, feedback_path]
        expected_hashes = {**expected_hashes, **self.w.content_hashes([feedback_path])}
        active['ghidra_record'] = feedback_path
        active["phase"] = "committing_match"
        self.w.save_state(session)
        # Earlier WIP commits already contain part (or all) of the candidate.
        # Commit only this turn's delta on the persistent function branch.
        delta = sorted(self.w.changes())
        self.w.audit_paths(delta, delta)
        if self.w.content_hashes(paths) != expected_hashes:
            raise RuntimeError("Candidate contents changed after validation")
        # A retry may also undo an old WIP edit back to main. Such a path is
        # absent from the accepted main delta but must be committed here.
        delta_hashes = self.w.content_hashes(delta)
        commit = self.w.commit_files(delta, f"Match {active['name']} from bounded agent run",
                                     delta_hashes) if delta else session["head"]
        session["head"] = commit
        active.update(commit=commit, phase="validated_commit")
        self.w.save_state(session)
        self.invariant(session)
        self.switch(session, "main", session["integration_head"])
        active["phase"] = "integrating"
        self.w.save_state(session)
        self.invariant(session)
        # Copy the audited, validated result instead of merging WIP history.
        self.w.git("restore", "--source", commit, "--worktree", "--", *paths)
        commit = self.w.commit_files(paths, f"Match {active['name']} from bounded agent run", expected_hashes)
        active["integration_commit"] = commit
        if self.w.git("rev-parse", "HEAD") != commit or self.w.git("branch", "--show-current") != "main":
            raise RuntimeError("Unexpected integration result; inspect main and the validated function branch")
        session.update(head=commit, integration_head=commit, protected=self.w.fingerprints())
        self.invariant(session)
        if self.w.changes():
            raise RuntimeError("Integration left unexpected checkout changes")
        active['phase'] = 'syncing_ghidra'
        self.w.save_state(session)
        # A failure here stops the batch with the accepted commit and pending
        # record intact. Never launch another worker using stale analysis.
        apply(self.w, active, payload)
        from decomp_runtime import record_attempt
        record_attempt(self.w.ROOT, active, "matched")
        if key(active) in self.w.deferred_targets():
            self.w.retry_deferred(key(active))
        session["completed"].append({**active, "phase": "integrated"})
        session["active"] = None
        self.w.save_state(session)
        print(f"Integrated {active['branch']} into main at {commit[:12]}", flush=True)

    def resolve_functions(self):
        requested = getattr(self.args, "functions", None)
        if getattr(self.args, "deferred", False):
            self.w.initialize_deferred()
            deferred = self.w.deferred_targets()
            selected = [key(row) for row in self.w.inventory()["targets"]
                        if row["status"] == "needs_review" and key(row) in deferred]
            if not selected:
                raise RuntimeError("No deferred functions remain eligible for C matching")
            # Retry saved full-file matches first after integration/feedback
            # repairs. This orders the entire eligible queue; it never accepts
            # an old comparison in place of fresh supervisor validation.
            def validated(identity):
                row = deferred[identity]
                context = row.get('context')
                if not context:
                    return False
                path = self.w.ROOT / context / 'validation.json'
                if not path.is_file():
                    return False
                result = self.w.read(path)
                return (result.get('identical') is True and result.get('image') == row.get('image')
                        and result.get('reference_sha256') == result.get('rebuilt_sha256')
                        and bool(result.get('reference_sha256')))
            ready = {identity for identity in selected if validated(identity)}
            catalog = self.w.ROOT / 'config/ghidra-switch-boundaries.json'
            reviewed_splits = ({row['identity'] for row in self.w.read(catalog).get('functions', [])
                                if row.get('reviewed') is True} if catalog.is_file() else set())
            repaired = set(selected) & reviewed_splits
            selected.sort(key=lambda identity: (identity not in ready, identity not in repaired))
            print(f"Deferred queue: {len(selected)} eligible; {len(ready)} saved full-file matches first; "
                  f"{len(repaired)} reviewed split retries prioritized", flush=True)
            return selected
        if requested is None:
            return None
        targets = self.w.inventory()["targets"]
        selected = []
        for value in self.w.function_requests(requested):
            value = value.strip()
            if not value:
                raise RuntimeError("--functions contains an empty entry")
            generated = re.fullmatch(r"func_([0-9a-fA-F]{8})", value)
            address = "0x" + generated[1] if generated else value
            matches = [row for row in targets
                       if value.casefold() == key(row).casefold()
                       or value == row.get("name")
                       or address.casefold() == row["address"].casefold()]
            if len(matches) != 1:
                raise RuntimeError(f"Function {value!r} is unknown or ambiguous; use IMAGE:0xADDRESS")
            row = matches[0]
            if row["status"] not in ("needs_review", "c"):
                raise RuntimeError(f"Function {key(row)} is excluded from the C queue ({row['status']})")
            if key(row) not in selected:
                selected.append(key(row))
        return selected

    def run(self):
        started = datetime.now(timezone.utc).isoformat()
        if self.w.read(self.w.REVIEW).get("matching_paused", False):
            raise RuntimeError("C matching is paused by the boundary-audit policy; no batch started")
        previous = self.w.state() if self.w.STATE.exists() else None
        resuming = bool(previous and (previous.get('active') or previous.get('retry_target')))
        retry_target = None
        if resuming:
            self.resume(previous)
            retry_target = previous["retry_target"]
            # Keep the old run's recovery record before replacing current state.
            self.w.write(self.w.ROOT / previous["directory"] / "state.json", previous)
        if self.w.git("branch", "--show-current") != "main":
            raise RuntimeError("Automatic batches must start on the main integration branch")
        selected = self.resolve_functions()
        session = self.w.begin_batch(self.args.limit)
        if selected:
            pending = selected
            if previous and previous.get("selected_functions") == selected:
                attempted = {key(row) for row in previous["completed"] + previous["deferred"]}
                remaining = [identity for identity in previous["pending_functions"] if identity not in attempted]
                if remaining or previous.get("phase") != "finished":
                    pending = remaining
            session.update(selected_functions=selected, pending_functions=pending)
            if retry_target not in pending:
                retry_target = None
        if retry_target:
            session["retry_target"] = retry_target
            session["interrupted"] = previous.get("interrupted", [])
        batch_path = self.w.ROOT / session["directory"] / "batch.json"
        batch = self.w.read(batch_path) if batch_path.exists() else {"session": session["directory"], "runs": []}
        argv = list(getattr(self.args, "invocation", []))
        run = dict(argv=argv, command=shlex.join(argv) if argv else None, started_at=started,
                   ended_at=None, outcome="running", target_limit=self.args.limit,
                   agent_seconds=self.args.agent_seconds, agent_tokens=self.agent_tokens,
                   model=self.model, effort=self.effort, selected_functions=selected, functions=[])
        batch["runs"].append(run)
        self.w.write(batch_path, batch)
        try:
            self.run_session(session, batch_path, batch, run)
            run["outcome"] = "finished"
            run["reason"] = session.get("stop_reason")
        except KeyboardInterrupt:
            run.update(outcome="interrupted", reason="Interrupted")
            raise
        except Exception as error:
            run.update(outcome="failed", reason=str(error))
            raise
        finally:
            run["ended_at"] = datetime.now(timezone.utc).isoformat()
            self.w.write(batch_path, batch)
            from decomp_metrics import refresh_batches
            refresh_batches(self.w.ROOT)

    def run_session(self, session, batch_path, batch, run):
        session.update(branch="main", integration_head=session["head"], phase="running")
        session["sync_types"] = getattr(self.args, "sync_types", False)
        sync_types_pending = session['sync_types']
        self.w.save_state(session)
        reason = "target limit reached"
        failed_accounts = set()
        while len(session["completed"]) + len(session["deferred"]) < session["limit"]:
            try:
                current_inventory = self.w.next_target(session, session.get('retry_target'))
                session.pop('retry_target', None)
                self.w.save_state(session)
            except self.w.NoTarget:
                reason = "requested function list exhausted" if session.get("selected_functions") else "eligible queue exhausted"
                break
            active = session["active"]
            active["agent_tokens"] = self.agent_tokens
            active["requested_model"] = self.model
            active["requested_effort"] = self.effort
            run["functions"].append(dict(identity=key(active), name=active["name"], context=active["context"]))
            self.w.write(batch_path, batch)
            self.w.save_state(session)
            number = len(session["completed"]) + len(session["deferred"]) + 1
            print(f"\nTarget {number}/{session['limit']}: {key(active)} ({active['size']} bytes)", flush=True)
            self.status(f'Target {number}/{session["limit"]}: {key(active)} ({active["size"]} bytes); context: {active["context"]}')
            if active.get('boundary_findings'):
                self.reject_preflight(session)
                continue
            self.start_branch(session)
            baseline = session["integration_head"]
            before = yaml.safe_load(self.w.git("show", f"{baseline}:{active.get('build_config', 'scus_943.58.yaml')}"))
            old_symbols = self.w.git("show", f"{baseline}:{active.get('symbol_file', 'symbol_addrs.txt')}")
            tracked = set(self.w.git("ls-tree", "-r", "--name-only", baseline).splitlines())
            prior_c = coverage(current_inventory)
            launched = False
            budget_stop = None
            try:
                if not self.matching_saved_candidate(session):
                    from decomp_ghidra import export
                    try:
                        export(self.w, active, sync_types=sync_types_pending)
                        sync_types_pending = False
                    except (RuntimeError, OSError) as error:
                        session.update(stop_reason='Fresh Ghidra export failed before agent launch')
                        self.w.save_state(session)
                        raise AgentUnavailable('Fresh Ghidra export failed before agent launch: ' + str(error)) from error
                    budget_stop = self.launch(session)
                launched = True
                self.invariant(session)
                paths, expected_hashes = self.candidate(session, tracked, before, old_symbols, prior_c)
            except KeyboardInterrupt:
                self.reject(session, tracked, "Interrupted during agent/validation; candidate archived", retryable=True)
                raise
            except AgentUsageLimited as error:
                self.reject(session, tracked, str(error), retryable=True)
                self.status(f'WAITING: {key(active)} — Codex usage limit; checking accounts, then retrying')
                print(f"Codex usage limit reached for {key(active)}. Checking account usage.", flush=True)
                if switch_usage_account(failed_accounts):
                    print('Retrying the same function immediately with the selected account.', flush=True)
                else:
                    print('Retrying in 15 minutes.', flush=True)
                    time.sleep(USAGE_RETRY_SECONDS)
                    failed_accounts.clear()
                self.resume(session)
                continue
            except AgentUnavailable as error:
                self.reject(session, tracked, str(error), retryable=True)
                # Exit before final validation and before selecting another function.
                raise
            except (RuntimeError, subprocess.CalledProcessError, OSError, UnicodeError) as error:
                reason_detail = str(error)
                if budget_stop:
                    reason_detail = (f"Worker token budget reached ({budget_stop['spent']:,}/"
                                     f"{budget_stop['budget']:,}): {reason_detail}")
                self.reject(session, tracked, reason_detail)
                if not launched and not isinstance(error, self.w.CommandTimeout):
                    # A broken/auth-failing launcher should not burn the entire queue.
                    reason = "agent launcher failed; inspect the archived log"
                    break
                continue
            # Commit errors leave the candidate/index available for inspection.
            # They must never trigger rollback after Git may have committed.
            failed_accounts.clear()
            self.accept(session, paths, expected_hashes)
            self.status(f'GOOD: {key(active)} — exact containing-file match accepted')
        self.invariant(session)
        validation_skipped = not session["completed"]
        session.update(phase="batch_final_validation", stop_reason=reason,
                       full_validation_passed=False, full_validation_skipped=validation_skipped)
        self.w.save_state(session)
        try:
            if validation_skipped:
                print("No functions matched; skipping final validation and README progress refresh.", flush=True)
                session.update(phase="finished")
            else:
                reports = self.w.validate_completed_images(session)
                session.update(full_validation_passed=True, phase="finished")
        except (RuntimeError, subprocess.CalledProcessError, OSError) as error:
            session.update(stop_reason="Final accepted-image validation failed: " + str(error), phase="validation_failed")
            raise
        finally:
            from decomp_runtime import summary
            self.w.save_state(session)
            result = summary(self.w.ROOT, session)
            session["result"] = session["directory"] + "/result.json"
            self.w.write(self.w.ROOT / session["result"], result)
            self.w.save_state(session)
        # Update tracked documentation only after all candidate/checkout invariants
        # and the final accepted-image gate, never during acceptance of a worker edit.
        if not validation_skipped:
            from readme_progress import update
            update(validation_reports=reports)
        skipped = len(session.get('skipped_duplicates', {}))
        print(f"Batch stopped: {reason}; {len(session['completed'])} committed, "
              f"{len(session['deferred'])} deferred, {skipped} skipped (duplicates of deferred functions). "
              f"Result: {session['result']}", flush=True)
        print(f"Knowledge review: inspect attempt knowledge.md notes under {session['directory']} "
              "and curate reusable findings via docs/decomp-knowledge/README.md.", flush=True)
        self.status(f'Batch: {len(session["completed"])} accepted, {len(session["deferred"])} deferred, '
                    f'{skipped} skipped (duplicates of deferred functions); result: {session["result"]}')
        if reason == "interrupted":
            raise KeyboardInterrupt
        if reason.startswith("agent launcher failed"):
            raise RuntimeError(reason)


def run_batch(args, worker, *, status=None):
    runner = Runner(worker, args)
    runner.status = status or (lambda message: None)
    runner.run()
