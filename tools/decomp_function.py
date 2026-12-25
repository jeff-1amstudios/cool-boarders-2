#!/usr/bin/env python3
"""Prepare and finalize one function worked on directly in a Codex chat.

Reuses the batch supervisor's branch, source audit, exact comparison and Ghidra
feedback gates. Ordinary diagnostic/validation failures leave the candidate open.
"""
import argparse
import subprocess
import sys
from types import SimpleNamespace

import yaml
import decomp as worker
from decomp_backlog import coverage, key
from decomp_ghidra import export
from decomp_run import Runner, resume_candidate
from decomp_runtime import summary


class InteractiveRunner(Runner):
    def launch(self, session, *, layout_repair=False):
        raise RuntimeError('Continue layout repair in this chat; candidate remains open')


def runner():
    # Only a genuine conflicted branch merge may invoke the existing bounded
    # repair agent. Reconstruction and layout work stay in the current chat.
    return InteractiveRunner(worker, SimpleNamespace(
        limit=1, agent_seconds=900, agent_tokens=20_000,
        effort='xhigh', model=None, agent_command=None))


def finish(session):
    worker.save_state(session)
    result = summary(worker.ROOT, session)
    session['result'] = session['directory'] + '/result.json'
    worker.write(worker.ROOT / session['result'], result)
    worker.save_state(session)


def prepare(identity, sync_types):
    previous = worker.state() if worker.STATE.exists() else {}
    if previous.get('active'):
        raise RuntimeError('An attempt is already active; inspect it before preparing another')
    if (previous.get('mode') == 'interactive'
            and previous.get('phase') in ('validation_failed', 'batch_final_validation', 'recovered')):
        raise RuntimeError('Complete finish-validation for the accepted function before preparing another')
    if worker.git('branch', '--show-current') != 'main':
        raise RuntimeError('Preparation requires main; preserve the current candidate first')
    inventory = worker.inventory()
    if not any(key(row) == identity and row['status'] == 'needs_review'
               for row in inventory['targets']):
        raise RuntimeError('Target must be an exact eligible IMAGE:0xADDRESS identity')
    r = runner()
    session = worker.begin_batch(1)
    session.update(mode='interactive', branch='main', integration_head=session['head'],
                   phase='running', selected_functions=[identity], pending_functions=[identity],
                   full_validation_passed=False, full_validation_skipped=True)
    worker.save_state(session)
    inventory = worker.next_target(session, identity)
    active = session['active']
    directory = worker.ROOT / active['context']
    worker.write(directory / 'interactive.json', {'prior_c': coverage(inventory)})
    if active.get('boundary_findings'):
        r.reject_preflight(session)
        session.update(phase='finished', stop_reason='Selected-target split blocker')
        finish(session)
        raise RuntimeError('Structural preflight blocked this function; inspect its context')
    r.start_branch(session)
    resume_candidate(worker.ROOT, active)
    matched = r.matching_saved_candidate(session)
    if not matched:
        export(worker, active, sync_types=sync_types)
    if active.get('retry_sync'):
        print(f'Retry replay evidence: {directory}/retry-replay/replay.json; '
              'reconcile any listed dependencies from retry-replay/saved/.')
    active['interactive_ready'] = True
    worker.save_state(session)
    print(f'Ready: {key(active)}; context: {active["context"]}/context.json')
    print('Saved candidate freshly matches 100%; proceed to full-file validation.' if matched
          else 'Fresh Ghidra evidence exported; continue matching in this chat.')


def current(identity):
    session = worker.state() if worker.STATE.exists() else {}
    active = session.get('active')
    if (session.get('mode') != 'interactive' or not active or key(active) != identity
            or active.get('phase') != 'working' or not active.get('interactive_ready')):
        raise RuntimeError('No ready interactive attempt for this identity; inspect decomp.py status')
    r = runner()
    r.invariant(session)
    return r, session


def baseline(session):
    base = session['integration_head']
    active = session['active']
    tracked = set(worker.git('ls-tree', '-r', '--name-only', base).splitlines())
    before = yaml.safe_load(worker.git('show', f'{base}:{active["build_config"]}'))
    symbols = worker.git('show', f'{base}:{active["symbol_file"]}')
    prior_c = worker.read(worker.ROOT / active['context'] / 'interactive.json')['prior_c']
    return tracked, before, symbols, prior_c


def finalize_validation(session):
    session.update(phase='batch_final_validation', stop_reason='Interactive function accepted',
                   full_validation_passed=False, full_validation_skipped=False)
    worker.save_state(session)
    try:
        reports = worker.validate_completed_images(session)
        session.update(full_validation_passed=True, phase='finished')
    except (RuntimeError, OSError, subprocess.CalledProcessError):
        session.update(phase='validation_failed', stop_reason='Final accepted-image validation failed')
        raise
    finally:
        finish(session)
    from readme_progress import update
    update(validation_reports=reports)
    print(f'Accepted; validated {", ".join(session["validated_images"])}. Result: {session["result"]}')


def accept(identity):
    r, session = current(identity)
    # Suppress automatic layout-worker launch: a failed full-file gate leaves
    # this chat's candidate intact, with fresh diagnostics for manual repair.
    paths, hashes = r.candidate(session, *baseline(session), layout_repair=True)
    r.accept(session, paths, hashes)
    finalize_validation(session)


def defer(identity, reason):
    r, session = current(identity)
    tracked, _, _, _ = baseline(session)
    r.reject(session, tracked, reason)
    session.update(phase='finished', stop_reason=reason)
    finish(session)
    print(f'Candidate checkpointed; restored main. Result: {session["result"]}')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--quiet', action='store_true', help='Capture command output in a console log')
    commands = parser.add_subparsers(dest='command', required=True)
    start = commands.add_parser('prepare', help='Prepare persistent branch and current evidence')
    start.add_argument('identity', help='Exact IMAGE:0xADDRESS identity')
    start.add_argument('--sync-types', action='store_true')
    commands.add_parser('accept', help='Validate, commit, integrate and save Ghidra feedback').add_argument('identity')
    stop = commands.add_parser('defer', help='Checkpoint this candidate and restore main')
    stop.add_argument('identity')
    stop.add_argument('--reason', required=True)
    commands.add_parser('finish-validation', help='Retry final accepted-image validation after integration')
    args = parser.parse_args()
    with worker.exclusive_worker(worker.STATE.parent), worker.batch_output(args.quiet) as status:
        if args.command == 'prepare':
            prepare(args.identity, args.sync_types)
        elif args.command == 'accept':
            accept(args.identity)
        elif args.command == 'defer':
            if not args.reason.strip():
                parser.error('--reason must not be blank')
            defer(args.identity, args.reason)
        else:
            session = worker.state()
            if (session.get('mode') != 'interactive' or session.get('active')
                    or not session.get('completed')
                    or session.get('phase') not in ('validation_failed', 'recovered', 'batch_final_validation')):
                raise RuntimeError('No integrated interactive attempt awaiting final validation')
            runner().invariant(session)
            finalize_validation(session)
        session = worker.state()
        status(f'Interactive {args.command}: {session.get("phase")}; session: {session["directory"]}')


if __name__ == '__main__':
    try:
        main()
    except KeyboardInterrupt:
        print('Interrupted; candidate and recorded state retained for inspection.', file=sys.stderr)
        sys.exit(130)
    except (RuntimeError, OSError, ValueError, subprocess.CalledProcessError) as error:
        print(f'Stopped: {error}', file=sys.stderr)
        sys.exit(1)
