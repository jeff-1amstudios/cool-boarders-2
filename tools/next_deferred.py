#!/usr/bin/env python3
"""Prepare the next deferred function and print its paste-ready skill invocation.

Switches to its persistent branch, incorporates main and prepares current
donor/Ghidra evidence. Reprinting an already ready interactive attempt is safe.
Use --select-only to print without preparing. Neither mode dequeues the function.
"""
import argparse
from contextlib import redirect_stdout
import io
import json
import subprocess
import sys

from rebuild import ROOT
from target_queue import rebuild
import decomp as worker
from decomp_function import current, prepare, runner


def ensure_ready(session, sync_types=False):
    """Reuse a ready checkout or recover and freshly prepare an interrupted one.

    Caller holds the worker lock. Runner.resume owns all recovery/ref/index
    guards; do not clear active state to bypass a failed or unsafe recovery.
    """
    active = session['active']
    identity = active['identity']
    ready = (session.get('mode') == 'interactive'
             and active.get('phase') == 'working' and active.get('interactive_ready')
             and worker.git('branch', '--show-current') == active.get('branch'))
    if ready:
        current(identity)
        return identity
    print(f'Recovering interrupted preparation for {identity}...', flush=True)
    runner().resume(session)
    # Preserve the recovered previous session before prepare replaces state.json.
    worker.write(worker.ROOT / session['directory'] / 'state.json', session)
    prepare(identity, sync_types)
    current(identity)
    return identity


def select(args, parser):
    branch = subprocess.check_output(['git', 'branch', '--show-current'], cwd=ROOT, text=True).strip()
    if branch != 'main':
        raise RuntimeError('Select on main so unaccepted branch candidates cannot be treated as matched')
    path = ROOT / 'reports/decomp/deferred.json'
    deferred = json.loads(path.read_text()) if path.exists() else {}
    if not deferred:
        print('No deferred functions recorded.', file=sys.stderr)
        return None
    # Inventory summaries must not contaminate the paste-ready stdout.
    with redirect_stdout(io.StringIO()):
        targets = rebuild()['targets']
    if args.after:
        index = next((i for i, row in enumerate(targets)
                      if row['identity'].casefold() == args.after.casefold()), None)
        if index is None:
            parser.error('--after must identify a function in the current inventory')
        targets = targets[index + 1:]
    target = next((row for row in targets if row['status'] == 'needs_review'
                   and row['identity'] in deferred), None)
    if target is None:
        print('No eligible deferred functions remain' + (' after this entry.' if args.after else '.'),
              file=sys.stderr)
        return None
    return target['identity']


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--after', metavar='IMAGE:0xADDRESS',
                        help='Select after this inventory entry, without changing the queue')
    parser.add_argument('--identity-only', action='store_true', help='Print only IMAGE:0xADDRESS')
    parser.add_argument('--select-only', action='store_true', help='Print without branch/evidence preparation')
    parser.add_argument('--sync-types', action='store_true', help='Refresh Ghidra types during new preparation')
    args = parser.parse_args()
    if args.select_only and args.sync_types:
        parser.error('--sync-types requires preparation; omit --select-only')
    with worker.exclusive_worker(worker.STATE.parent):
        session = worker.state() if worker.STATE.exists() else {}
        active = session.get('active')
        if active and not args.select_only:
            if args.after or args.sync_types:
                raise RuntimeError('An attempt is active; finish or deliberately defer it before selecting another')
            identity = active['identity']
            # Keep native recovery/build output out of paste-ready stdout.
            with redirect_stdout(sys.stderr), worker.batch_output(True):
                identity = ensure_ready(session)
        else:
            identity = select(args, parser)
            if identity is None:
                return 1
            if not args.select_only:
                print(f'Preparing {identity} on its persistent function branch...', file=sys.stderr, flush=True)
                # Native child output goes to the log; its Details pointer goes
                # to stderr, reserving stdout for a successful invocation.
                with redirect_stdout(sys.stderr), worker.batch_output(True):
                    prepare(identity, args.sync_types)
                current(identity)
    print(identity if args.identity_only else f'$decomp-function {identity}')
    return 0


if __name__ == '__main__':
    try:
        sys.exit(main())
    except (OSError, ValueError, RuntimeError, subprocess.CalledProcessError) as error:
        print(f'Selection failed: {error}', file=sys.stderr)
        sys.exit(1)
