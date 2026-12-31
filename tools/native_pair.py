"""Run two native consoles on a private local serial connection."""
import argparse
from multiprocessing import Pipe
import os
from pathlib import Path
import subprocess
import sys
import time


def launch(command, cwd, link, number):
    """Pass only this console's endpoint to the child."""
    endpoint = link.fileno()
    env = dict(os.environ, CB2_SERIAL=str(endpoint), CB2_CONSOLE=str(number))
    if os.name != 'nt':
        return subprocess.Popen(command, pass_fds=(endpoint,), env=env, cwd=cwd)

    # A Windows Pipe endpoint is a HANDLE, not a CRT file descriptor.
    startup = subprocess.STARTUPINFO()
    startup.lpAttributeList = {'handle_list': [endpoint]}
    os.set_handle_inheritable(endpoint, True)
    try:
        return subprocess.Popen(command, startupinfo=startup, close_fds=True, env=env, cwd=cwd)
    finally:
        os.set_handle_inheritable(endpoint, False)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--frames', type=int)
    parser.add_argument('--inputs', type=Path, nargs=2)
    args = parser.parse_args()
    if args.frames is not None and args.frames <= 0:
        parser.error('--frames must be positive')
    root = Path(__file__).resolve().parents[1]
    executable = root / 'build/native' / ('cb2.exe' if os.name == 'nt' else 'cb2')
    consoles = []
    # CPython supplies a socketpair on POSIX and an overlapped local pipe
    # on Windows. The parent does no I/O or message framing.
    links = Pipe(duplex=True)
    try:
        for number, link in enumerate(links, 1):
            command = [executable]
            cwd = root
            if args.frames:
                command += ['--headless', '--frames', str(args.frames)]
                cwd = root / 'build/native/pair' / str(number)
                cwd.mkdir(parents=True, exist_ok=True)
            if args.inputs:
                command += ['--input', args.inputs[number - 1].resolve()]
            consoles.append(launch(command, cwd, link, number))
            link.close()
        while all(p.poll() is None for p in consoles):
            time.sleep(0.1)
        if args.frames:
            for p in consoles:
                try:
                    p.wait(timeout=10)
                except subprocess.TimeoutExpired:
                    print('Linked console did not finish after peer exit', file=sys.stderr)
                    return 1
        return max(abs(p.poll() or 0) for p in consoles)
    finally:
        for link in links:
            link.close()
        for p in consoles:
            if p.poll() is None:
                p.terminate()
            try:
                p.wait(timeout=5)
            except subprocess.TimeoutExpired:
                p.kill()
                p.wait()


if __name__ == '__main__':
    raise SystemExit(main())
