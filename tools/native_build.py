"""Host compiler and SDL3 flags shared by native builds and audits."""
from pathlib import Path
import os
import re
import shlex
import shutil
import subprocess as sp
import sys

from native_disc import write_track_pins

OUT = Path('build/native')
WINDOWS = sys.platform == 'win32'
MAC = sys.platform == 'darwin'
EXE = OUT / ('cb2.exe' if WINDOWS else 'cb2')
CLANG = os.environ.get('CLANG', 'clang')
SPU_BACKEND = 'psxstack'
GPU_BACKEND = 'psxstack'
NM = os.environ.get('NM') or shutil.which('llvm-nm') or 'nm'
CFLAGS = ['-std=c11', '-Wall', '-Wextra', '-g', '-O2', '-fno-strict-aliasing',
          '-fwrapv', '-Inative', '-Ibuild/native']


def pkg(*args):
    return sp.check_output(['pkg-config', *args, 'sdl3'], text=True).strip()


def libs():
    flags = shlex.split(pkg('--libs'))
    if MAC:
        # The app will carry its own copy of the SDL shared library.
        flags += ['-Wl,-headerpad_max_install_names']
    elif WINDOWS:
        flags += ['-lbcrypt']
    else:
        flags += ['-lm', '-lcrypto']
    return flags


STACK = Path('tools/vendor/psxstack')
CARD = OUT/'stack'
CARD_FLAGS = [f'-I{CARD}', f'-I{STACK}/include', f'-I{STACK}/include/psxstack', f'-I{STACK}/psyq']
STACK_AUDIO = Path('tools/build/psxstack-audio')
STACK_DSP = OUT/'stack-audio'
STACK_GPU = OUT/'stack-gpu'


def checkout(provider, path):
    import yaml
    url = yaml.safe_load(Path('config/sdk/portable.yaml').read_text())['providers'][provider]
    repo, pin = url.split('/blob/')
    if not path.exists():
        path.parent.mkdir(parents=True, exist_ok=True)
        sp.run(['git', 'clone', '--no-checkout', repo, path], check=True)
        sp.run(['git', '-C', path, 'checkout', '--detach', pin], check=True)
    if sp.check_output(['git', '-C', path, 'rev-parse', 'HEAD'], text=True).strip() != pin:
        raise SystemExit(f'Native {provider} requires {path} at {pin}')


def prepare_stack_spu():
    # Read the pinned Git objects: the local reference checkout may contain
    # only selected files. Never change its index or restore deleted files.
    names = sp.check_output(['git', '-C', STACK, 'ls-tree', '-r', '--name-only', 'HEAD'],
                            text=True).splitlines()
    selected = [n for n in names if n.startswith('include/') or
                (n.startswith('psyq/') and n.endswith('.h')) or n in
                ('runtime/spu.c', 'runtime/spu_dsp.c', 'runtime/spu_internal.h', 'psyq/libspu.c')]
    selected.append('psyq/gpu.c')
    for name in selected:
        dest = STACK_AUDIO/name
        dest.parent.mkdir(parents=True, exist_ok=True)
        dest.write_bytes(sp.check_output(['git', '-C', STACK, 'show', 'HEAD:'+name]))
    # The game does not call SpuClearReverbWorkArea. Omit that separate API
    # rather than pulling in the unrelated LIBSND sequencer and DMA runtime.
    source = (STACK_AUDIO/'psyq/libspu.c').read_text()
    marker = '/* The work area of reverb type '
    if source.count(marker) != 1:
        raise SystemExit('Review psxstack LIBSPU selection')
    STACK_DSP.mkdir(parents=True, exist_ok=True)
    (STACK_DSP/'libspu.c').write_text(source.split(marker)[0])


def stack_spu_flags():
    return [f'-I{CARD}', f'-I{STACK_AUDIO}/include',
            f'-I{STACK_AUDIO}/include/psxstack', f'-I{STACK_AUDIO}/psyq',
            f'-I{STACK_AUDIO}/runtime']


def platform_objects():
    return [OUT/'platform'/(p.stem+'.o') for p in sorted(Path('native').glob('*.c'))
            if p.name != 'runtime.c'] + [STACK_DSP/(name+'.o')
                for name in ('spu', 'spu_dsp', 'libspu')] + [
                    CARD/'libcard.o', CARD/'libmcrd.o', STACK_GPU/'gpu.o']


def compile_platform():
    (OUT/'platform').mkdir(parents=True, exist_ok=True)
    write_track_pins(OUT/'track_pins.inc')
    pkg('--atleast-version=3.2.0')
    print('SDL', pkg('--modversion'), 'target', target(), 'SPU', SPU_BACKEND, 'GPU', GPU_BACKEND)
    flags = CFLAGS + shlex.split(pkg('--cflags'))
    checkout('psxstack', STACK)
    prepare_stack_spu()
    CARD.mkdir(parents=True, exist_ok=True)
    STACK_GPU.mkdir(parents=True, exist_ok=True)
    (CARD/'psxstack_game_gen.h').write_text('#define PORT_ARENA_SIZE 0x200000\n')
    for obj in platform_objects():
        folder, extra = Path('native'), []
        if obj.parent == STACK_DSP:
            folder = STACK_DSP if obj.stem == 'libspu' else STACK_AUDIO/'runtime'
            extra = stack_spu_flags()
        elif obj.parent == CARD:
            folder, extra = STACK/'psyq', CARD_FLAGS
        elif obj.parent == STACK_GPU:
            folder, extra = STACK_AUDIO/'psyq', [*stack_spu_flags(), '-DPC_PORT']
        elif obj.stem in ('spu', 'gpu'):
            extra = stack_spu_flags()
        elif obj.stem == 'cards':
            extra = CARD_FLAGS
        sp.run([CLANG, *flags, *extra, '-c', folder/(obj.stem+'.c'), '-o', obj], check=True)


def target():
    return sp.check_output([CLANG, '-dumpmachine'], text=True).strip()


def symbols(objects, kind):
    output = sp.check_output([NM, '-g', *objects], text=True)
    prefix = '_' if MAC else ''
    return set(re.findall(r'^\s*(?:[\da-fA-F]+\s+)?'+kind+r'\s+'+prefix+r'(\w+)$', output, re.M))


if __name__ == '__main__':
    compile_platform()
