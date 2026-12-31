"""Host compiler and SDL3 flags shared by native builds and audits."""
from pathlib import Path
import os
import re
import shlex
import shutil
import subprocess as sp
import sys

OUT = Path('build/native')
WINDOWS = sys.platform == 'win32'
MAC = sys.platform == 'darwin'
EXE = OUT / ('cb2.exe' if WINDOWS else 'cb2')
CLANG = os.environ.get('CLANG', 'clang')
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


PSYZ = Path('tools/vendor/psyz')
LIBSPU = PSYZ/'decomp/src/libspu'
CORE = PSYZ/'psyz/src/psyz'
DSP = OUT/'psyz'
UNITS = 's_sk s_gks s_snc s_snv s_sav s_stm s_stsa s_w s_wp s_sca s_sva sr_sv s_n2p'.split()
SPU_FLAGS = ['-D__psyz', f'-I{PSYZ}/psyz/include',
             f'-I{LIBSPU}', f'-I{CORE}']


def prepare_spu():
    import yaml
    url = yaml.safe_load(Path('config/sdk/portable.yaml').read_text())['providers']['PsyZ']
    repo, pin = url.split('/blob/')
    if not PSYZ.exists():
        PSYZ.parent.mkdir(parents=True, exist_ok=True)
        sp.run(['git', 'clone', '--no-checkout', repo, PSYZ], check=True)
        sp.run(['git', '-C', PSYZ, 'checkout', '--detach', pin], check=True)
    if sp.check_output(['git', '-C', PSYZ, 'rev-parse', 'HEAD'], text=True).strip() != pin:
        raise SystemExit(f'Native SPU requires {PSYZ} at {pin}')
    DSP.mkdir(parents=True, exist_ok=True)
    # The pinned mixer stores NON but never reads it. Select the shared noise
    # source before ADSR, preserving the upstream mix, capture and reverb paths.
    source = (CORE/'psyz_spu.c').read_text()
    for old, new in [
        ('short v1_sample = 0, v3_sample = 0;',
         'short noise_sample = cb_spu_noise(spucnt);\n    short v1_sample = 0, v3_sample = 0;'),
        ('short s = spu_voice_step(', 'short s = (rxx->noise_mode[v/16] & (1u << (v%16))) '
                                      '? noise_sample : spu_voice_step('),
    ]:
        if source.count(old) != 1:
            raise SystemExit('Review PsyZ mixer adaptation')
        source = source.replace(old, new)
    (DSP/'psyz_spu.c').write_text('#include "audio.h"\n' + source)


def platform_objects():
    return [OUT/'platform'/(p.stem+'.o') for p in sorted(Path('native').glob('*.c'))
            if p.name != 'runtime.c'] + [DSP/(name+'.o') for name in ['psyz_spu', *UNITS]]


def compile_platform():
    (OUT/'platform').mkdir(parents=True, exist_ok=True)
    pkg('--atleast-version=3.2.0')
    print('SDL', pkg('--modversion'), 'target', target())
    flags = CFLAGS + shlex.split(pkg('--cflags'))
    prepare_spu()
    for obj in platform_objects():
        folder = DSP if obj.stem == 'psyz_spu' else LIBSPU if obj.parent == DSP else Path('native')
        extra = SPU_FLAGS if obj.parent == DSP or obj.stem in ('spu', 'audio') else []
        if obj.parent == DSP:
            extra = extra + ['-Wno-shift-op-parentheses', '-Wno-unused-variable']
        sp.run([CLANG, *flags, *extra, '-c', folder/(obj.stem+'.c'), '-o', obj], check=True)


def target():
    return sp.check_output([CLANG, '-dumpmachine'], text=True).strip()


def symbols(objects, kind):
    output = sp.check_output([NM, '-g', *objects], text=True)
    prefix = '_' if MAC else ''
    return set(re.findall(r'^\s*(?:[\da-fA-F]+\s+)?'+kind+r'\s+'+prefix+r'(\w+)$', output, re.M))


if __name__ == '__main__':
    compile_platform()
