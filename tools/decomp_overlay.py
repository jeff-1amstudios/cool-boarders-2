"""Group accepted donor copies by overlay while retaining per-function evidence."""
import copy
from pathlib import Path
import re
import subprocess
import time

import yaml

import decomp_ghidra as ghidra
from decomp_backlog import coverage, key, slug, source_file
from decomp_reuse import donors, fingerprints
from decomp_run import (Rejected, Runner, review_layout_data, review_overlay_table_order,
                        review_split)
from decomp_runtime import attempt_result, usage
from decomp_step import selected_unit


def split_group(before, group):
    """Build ordinary single-function C units, including adjacent selections."""
    config = copy.deepcopy(before)
    for item in sorted(group, key=lambda r: r['offset'], reverse=True):
        start, end = item['offset'], item['offset'] + item['size']
        for segment in config['segments']:
            rows = segment.get('subsegments', []) if isinstance(segment, dict) else []
            for i, row in enumerate(rows[:-1]):
                if not isinstance(row, list) or row[1] != 'asm':
                    continue
                following = rows[i + 1]
                high = following[0] if isinstance(following, list) else following['start']
                if row[0] <= start < end <= high:
                    previous = copy.deepcopy(config)
                    parts = [row] if row[0] < start else []
                    parts.append([start, 'c', item['name']])
                    if end < high:
                        parts.append([end, 'asm', 'body_after_' + item['address'][2:]])
                    rows[i:i + 1] = parts
                    review_split(previous, config, item)
                    break
            else:
                continue
            break
        else:
            raise Rejected('Not a retained assembly span: ' + key(item))
    return config


def review_group_split(before, after, group):
    expected = split_group(before, group)
    for item in group:
        review_layout_data(expected, after, item['name'])
        review_overlay_table_order(expected, after, item['name'], item)
    if expected != after:
        raise Rejected('Grouped split changed unrelated segments or options')
    return source_file(group[0])


def prepare_branch(w, item, base):
    """Archive prior WIP without replaying edits rejected by earlier scope checks."""
    branch = 'codex/match-' + slug(item)
    ref = 'refs/heads/' + branch
    directory = w.ROOT / item['context']
    if not w.git('for-each-ref', '--format=%(refname)', ref):
        w.git('branch', branch, base)
    head = w.git('rev-parse', ref)
    if head != base:
        ancestor = w.git('merge-base', head, base)
        source = source_file(item)
        allowed = {source, str(Path(source).with_suffix('.h')), item['build_config'], item['symbol_file']}
        paths = w.git('diff', '--name-only', ancestor, head).splitlines()
        if not set(paths) <= allowed:
            raise RuntimeError('Unexpected WIP dependencies on ' + branch)
        archive = directory / 'superseded-branch'
        archive.mkdir()
        for path in paths:
            dest = archive / 'files' / path
            dest.parent.mkdir(parents=True, exist_ok=True)
            dest.write_bytes(subprocess.check_output(['git', 'show', f'{head}:{path}'], cwd=w.ROOT))
        donor = w.read(directory / 'reuse.json')['donor']
        reason = f'Accepted donor {donor} supersedes WIP for {key(item)}. Reconcile support files against main.'
        parents = ['-p', head, '-p', base]
        new = w.git('commit-tree', base + '^{tree}', *parents, '-m', reason)
        w.write(archive / 'resolution.json', dict(old_head=head, main=base, commit=new, reason=reason, paths=paths))
        w.git('update-ref', ref, new, head)
        head = new
    item.update(branch=branch, base_commit=base, working_head=head)


def prepare_group(runner, session, identities):
    w = runner.w
    report = w.inventory()
    hashes = fingerprints(w.ROOT)
    group = []
    session.update(phase='preparing_group', preparing=identities)
    w.save_state(session)
    for identity in identities:
        w.next_target(session, identity, report=report, hashes=hashes)
        item = session['active']
        directory = w.ROOT / item['context']
        if item['boundary_findings'] or not (directory / 'reuse.json').is_file():
            raise Rejected('Needs individual boundary or donor review: ' + identity)
        prepare_branch(w, item, session['integration_head'])
        item.update(requested_model=runner.model, requested_effort=runner.effort)
        group.append(item)
        session['active'] = None
    session.pop('preparing', None)
    session.update(group=group, active=group[0], phase='exporting')
    export_group(runner, session)


def export_group(runner, session):
    w, group = runner.w, session['group']
    w.save_state(session)
    units = [a['name'] for a in group]
    for a in group:
        path = w.ROOT / a['context'] / 'context.json'
        w.write(path, {**w.read(path), 'overlay_units': units})
    requests = [(w.ROOT / a['context'] / 'ghidra', ghidra.request(w.ROOT, a)) for a in group]
    for (directory, _), result in zip(requests, ghidra.invoke_many(w, requests, 'export')):
        ghidra.store_export(w, directory.parent, result)
    runner.invariant(session)
    if w.changes():
        raise RuntimeError('Unexpected edits before overlay preparation')
    branch = 'codex/overlay-' + Path(session['directory']).name + '-' + group[0]['image']
    w.git('switch', '-c', branch)
    session.update(branch=branch, phase='preparing_splits')
    w.save_state(session)
    config = w.ROOT / group[0]['build_config']
    split = split_group(yaml.safe_load(config.read_text()), group)
    config.write_text(yaml.safe_dump(split, sort_keys=False))
    session['phase'] = 'working'
    w.save_state(session)


def worker(runner, session, repair):
    w = runner.w
    first = session['active']
    directory = w.ROOT / first['context'] / ('overlay-worker-' + str(time.time_ns()))
    directory.mkdir()
    rows = []
    for item in session['group']:
        context = item['context']
        donor = w.read(w.ROOT / context / 'reuse.json')['donor']
        rows.append(f"{key(item)} {item['name']} from {donor} in {context}")
    brief = (w.ROOT / 'FUNCTION_AGENTS.md').read_text()
    brief += """
The supervisor has grouped selected accepted donors in ONE overlay. Apply the
per-function instructions to every listed member, in turn. Stop work on each
member after it matches and continue with the next. You may use one reusable
script in the supplied worker directory to adapt related donors. No new or
modified macros except a plain include guard on a new header. Accepted blocks must stay byte-for-byte unchanged except
insertions of built-in scalar/pointer casts (e.g. (void *), never a typedef
cast). Do not reformat any accepted lines or change locals. Prefer adapting
selected signatures and expressions. Leave existing global types intact when
a cast in the new function can reconcile the donor. If you must refine a
global, include Ghidra evidence. Use only project tools. Never run unit tests.
"""
    prompt = f"""Complete this set of {len(rows)} functions in {first['image']}. The supervisor
already split their code units in {first['build_config']}. Edit {source_file(first)},
its image header and {first['symbol_file']} as necessary. Preserve all splits.
Only adjust selected .rodata ownership if needed for emitted tables.
Worker directory: {directory.relative_to(w.ROOT)}. Time limit {runner.args.agent_seconds}s.
Prepare declarations and symbol additions for related targets together before
first compilation where feasible. This permits sharing one assembly reference
across step checks. The last FREE attempt accidentally renamed a local in
an accepted function while resolving a typedef collision. Keep existing uses
untouched. Previous OMT attempts inserted typedef casts into accepted blocks.
Use (void *) or other permitted built-in casts only where needed instead.
Each directory below has context.json, target.s, ghidra/target.ghidra.c,
reuse.json, reuse-candidate.c and donor declarations. Consult prior knowledge.md
and superseded-branch files if present. Use the explicit --context path for every
decomp_step.py command. Write separate knowledge.md and ghidra-update.json in
EACH listed directory. Reuse compact scripts and avoid large dumps. Check all
members even if one is blocked. Inspect current work before edits on a retry.
""" + '\n'.join(rows) + '\n' + repair
    runner.run_agent(session, directory, brief, prompt)
    info = usage(directory / 'agent.log')
    session.setdefault('workers', []).append(dict(context=str(directory.relative_to(w.ROOT)),
        image=first['image'], model=info.get('model'), effort=info.get('effort'), tokens=info.get('tokens')))
    w.save_state(session)
    runner.invariant(session)


def audit(runner, session):
    w = runner.w
    group = session['group']
    first = group[0]
    tracked = set(w.git('ls-files').splitlines())
    before = yaml.safe_load(w.git('show', 'HEAD:' + first['build_config']))
    symbols = w.git('show', 'HEAD:' + first['symbol_file'])
    paths, _ = runner.review_candidate(session, tracked, before, symbols, group=group)
    for path in paths:
        if path.endswith(('.h', '.c')):
            old = w.git('show', 'HEAD:' + path) if path in tracked else ''
            text = (w.ROOT / path).read_text()
            # A new header may define its own empty include guard. Keep all
            # other macro definitions in the byte-for-byte comparison.
            checked = text
            if path not in tracked and path.endswith('.h') and text.rstrip().endswith('#endif'):
                checked = re.sub(r'\A#ifndef[ \t]+([A-Za-z_]\w*)[ \t]*\n#define[ \t]+\1[ \t]*\n',
                                 '', text, count=1)

            def macros(source):
                return re.findall(r'^[ \t]*#[ \t]*define\b[^\n]*', source.replace('\\\n', ''), re.M)
            if macros(old) != macros(checked):
                raise Rejected('Do not add or change macros in ' + path)
            # Match the single-function supervisor's EOF normalization.
            lines = text.splitlines(keepends=True)
            while lines and not lines[-1].strip():
                lines.pop()
            if ''.join(lines) != text:
                (w.ROOT / path).write_text(''.join(lines))
    w.git('diff', '--check')
    for item in group:
        directory = w.ROOT / item['context']
        item['unit'] = selected_unit(item)
        for name in ['knowledge.md', 'ghidra-update.json', 'object-report.json']:
            if not (directory / name).is_file():
                raise Rejected(f'{key(item)} missing {name}')
        result = w.read(directory / 'object-report.json')['units'][0]
        if result['name'] != item['unit'] or result['measures'].get('fuzzy_match_percent') != 100:
            raise Rejected('Inspect selected object for ' + key(item))
    return paths


def validate_group(runner, session, paths):
    w = runner.w
    group = session['group']
    hashes = w.content_hashes(paths)
    before = w.read(w.ROOT / session['directory'] / 'coverage.json')
    # Omitting UNIT requests full diagnostics for every object in this image.
    active = dict(group[0])
    active.pop('unit', None)
    current = w.validate({**session, 'active': active}, timeout=1800)
    expected = {**before, **{key(a): a['size'] for a in group}}
    if coverage(current) != expected:
        raise Rejected('C coverage differs from the exact set of selected functions')
    for item in group:
        row = next(r for r in current['targets'] if key(r) == key(item))
        if row['decomp'] != 'c' or row['ranges'] != item['ranges']:
            raise Rejected('Unexpected span for ' + key(item))
    feedback = [(w.ROOT / a['context'] / 'ghidra-feedback', ghidra.update_request(w, a)) for a in group]
    ghidra.invoke_many(w, feedback, 'plan')
    runner.invariant(session)
    if w.content_hashes(paths) != hashes:
        raise RuntimeError('Validated source changed during feedback planning')
    return hashes, feedback


def integrate(runner, session, hashes, feedback):
    w = runner.w
    group = session['group']
    session['phase'] = 'committing_overlay'
    w.save_state(session)
    records = [ghidra.record(w, a, payload) for a, (_, payload) in zip(group, feedback)]
    hashes.update(w.content_hashes(records))
    message = f"Match {len(group)} donor functions in {group[0]['image']}"
    commit = w.commit_files(sorted(hashes), message, hashes)
    session.update(head=commit, phase='integrating_overlay')
    w.save_state(session)
    runner.invariant(session)
    runner.switch(session, 'main', session['integration_head'])
    w.git('merge', '--ff-only', commit)
    session.update(head=commit, integration_head=commit, phase='updating_overlay_refs')
    w.save_state(session)
    runner.invariant(session)
    if w.changes() or w.content_hashes(hashes) != hashes:
        raise RuntimeError('Integrated files changed since validation')
    # Fast-forward the per-function refs together. A previous WIP stays a
    # parent of its own validated tree, never imported into main's history.
    updates = []
    for item, record in zip(group, records):
        head = item['working_head']
        tip = commit
        if head != item['base_commit']:
            tip = w.git('commit-tree', commit + '^{tree}', '-p', head, '-p', commit, '-m', message)
        updates.append(f"update refs/heads/{item['branch']} {tip} {head}\n")
        item.update(ghidra_record=record, commit=tip, integration_commit=commit)
    subprocess.run(['git', 'update-ref', '--stdin'], input=''.join(updates), text=True, cwd=w.ROOT, check=True)
    session.update(phase='syncing_overlay')
    w.save_state(session)
    finish_feedback(runner, session)


def finish_feedback(runner, session):
    w = runner.w
    group = session['group']
    runner.invariant(session)
    if w.changes() or any(w.git('rev-parse', a['branch']) != a.get('commit') for a in group):
        raise RuntimeError('Feedback requires the exact integrated checkout')
    requests = [(w.ROOT / a['context'] / 'ghidra-feedback', w.read(w.ROOT / a['ghidra_record'])) for a in group]
    ghidra.invoke_many(w, requests, 'apply')
    for item in group:
        if key(item) in w.deferred_targets():
            w.retry_deferred(key(item))
        item.update(phase='integrated')
        result = attempt_result(w.ROOT, item, 'matched')
        result.update(validation=group[0]['context'] + '/validation.json', integration_commit=item['integration_commit'])
        w.write(w.ROOT / item['context'] / 'result.json', result)
    session['completed'].extend(group)
    session.update(active=None, group=[], phase='running')
    w.save_state(session)
    runner.status(f"GOOD: {group[0]['image']} exact; {len(group)} integrated, {len(session['completed'])} total")


def attempt(runner, session):
    w = runner.w
    group = session['group']
    repair = session.pop('repair', '')
    # Keep a failed candidate in the checkout with its original diagnostics.
    # A new invocation can audit a manual repair without replaying the batch.
    for cycle in range(3):
        if session['phase'] == 'working':
            runner.status(f"{group[0]['image']}: adapting {len(group)} donors" if not repair else
                          f"{group[0]['image']}: repairing {repair[:140]}")
            worker(runner, session, repair)
        session['phase'] = 'reviewing'
        w.save_state(session)
        runner.invariant(session)
        try:
            paths = audit(runner, session)
            session['phase'] = 'validating_overlay'
            w.save_state(session)
            hashes, feedback = validate_group(runner, session, paths)
        except (Rejected, RuntimeError, subprocess.CalledProcessError) as error:
            runner.invariant(session)
            runner.paths(set(w.git('ls-files').splitlines()), group[0])
            repair = (f"Supervisor failure: {str(error)[:900]}. Keep successful members. "
                      f"Inspect focused diagnostics under {group[0]['context']}/candidate/validate.log, "
                      "validation-object-report.json and ghidra-feedback if present. "
                      "Fix only failing members. Recheck changed functions and record evidence.")
            session.update(phase='reviewing', repair=repair)
            w.save_state(session)
            if cycle == 2:
                raise
            session['phase'] = 'working'
            continue
        integrate(runner, session, hashes, feedback)
        return


def run_batch(args, worker_module, *, status):
    w = worker_module
    runner = Runner(w, args)
    status = status if args.quiet else print
    runner.status = status
    if args.sync_types:
        raise RuntimeError('Use the single-function workflow to refresh the type cache first')
    previous = w.state() if w.STATE.exists() else {}
    if previous.get('per_overlay') and previous['phase'] != 'finished':
        session = previous
        runner.invariant(session)
        if session['phase'] == 'exporting':
            export_group(runner, session)
        elif session['phase'] == 'syncing_overlay':
            finish_feedback(runner, session)
        elif session['phase'] not in ('running', 'working', 'reviewing', 'validating_overlay', 'batch_final_validation'):
            raise RuntimeError('Inspect interrupted overlay phase before recovery: ' + session['phase'])
    else:
        if w.git('branch', '--show-current') != 'main' or previous.get('active'):
            raise RuntimeError('Prepare a clean integration main and archive any active attempt first')
        report = w.inventory()
        hashes = fingerprints(w.ROOT)
        rows = [r for r in report['targets'] if r['status'] == 'needs_review'
                and donors(r, report['targets'], hashes)][:args.limit]
        if not rows:
            raise RuntimeError('No eligible overlay donors')
        if previous.get('retry_target'):
            image = previous['retry_target'].split(':')[0]
            rows.sort(key=lambda row: row['image'] != image)
        session = w.begin_batch(len(rows))
        session.update(per_overlay=True, phase='running', branch='main', integration_head=session['head'],
                       selected_functions=[key(r) for r in rows], group=[])
        w.save_state(session)
    status('Overlay session: ' + session['directory'])
    while len(session['completed']) < session['limit']:
        if not session['group']:
            done = {key(a) for a in session['completed']}
            pending = [i for i in session['selected_functions'] if i not in done]
            image = pending[0].split(':')[0]
            targets = [i for i in pending if i.split(':')[0] == image]
            status(f'Preparing {image}: {len(targets)} donors')
            w.write(w.ROOT / session['directory'] / 'coverage.json', coverage(w.inventory()))
            prepare_group(runner, session, targets)
        attempt(runner, session)
    session.update(phase='batch_final_validation', full_validation_passed=False)
    w.save_state(session)
    reports = w.validate_completed_images(session)
    from decomp_metrics import refresh
    from readme_progress import update
    refresh(w.ROOT)
    update(validation_reports=reports)
    session.update(phase='finished', full_validation_passed=True,
                   result=session['directory'] + '/result.json')
    w.write(w.ROOT / session['result'], session)
    w.save_state(session)
    status(f"Verified {len(session['completed'])} matches across {len(reports)} overlays")
