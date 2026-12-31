"""Run two native consoles on a private local serial connection."""
import argparse
import os
from pathlib import Path
import socket
import subprocess
import time


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--frames', type=int)
    parser.add_argument('--inputs', type=Path, nargs=2)
    args = parser.parse_args()
    root = Path(__file__).resolve().parents[1]
    executable = root/'build/native/cb2'
    consoles = []
    left, right = socket.socketpair()
    try:
        for i, link in enumerate((left, right)):
            flags = [executable]
            cwd = root
            if args.frames:
                flags += ['--headless', '--frames', str(args.frames)]
                cwd = root/'build/native/pair'/str(i+1)
                cwd.mkdir(parents=True, exist_ok=True)
            if args.inputs:
                flags += ['--input', args.inputs[i].resolve()]
            fd = link.fileno()
            env = dict(os.environ, CB2_SERIAL=str(fd), CB2_CONSOLE=str(i+1))
            consoles.append(subprocess.Popen(flags, pass_fds=(fd,), env=env, cwd=cwd))
            link.close()
        while all(p.poll() is None for p in consoles):
            time.sleep(0.1)
        if args.frames:
            for p in consoles:
                p.wait(timeout=10)
        return max(abs(p.poll() or 0) for p in consoles)
    finally:
        left.close()
        right.close()
        for p in consoles:
            if p.poll() is None:
                p.terminate()
            p.wait()


if __name__ == '__main__':
    raise SystemExit(main())
