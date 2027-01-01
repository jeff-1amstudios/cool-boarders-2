"""Build native bindings and explicit traps for unported SDK calls."""
import json
from pathlib import Path
from native_build import CLANG, EXE, CFLAGS, platform_objects, symbols, pkg, libs, SPU_BACKEND, GPU_BACKEND
import shlex
import subprocess as sp

OUT = Path('build/native')


def main():
    functions = json.loads((OUT/'functions.json').read_text())
    overlays = json.loads(Path('config/overlays.json').read_text())['overlays']
    lines = []
    rows = []
    objects = []
    for image, mappings in functions.items():
        objects.append(OUT/(image+'.o'))
        entries = []
        for name,address in mappings.items():
            label = f'cb_{image}_{name}'
            lines.append(f'extern void {label}(void);')
            entries.append(f'{{0x{address:08x}, {label}}}')
        lines.append('static const Binding table_'+image+'[] = {\n'+',\n'.join(entries)+'\n};')
        if image == 'main':
            fields = '"SCUS_943.58",0x80010000,0x800121b8,0,{0}'
        else:
            path = image.upper()+'.BIN'
            spec = overlays[path]
            digest = ','.join(map(str,bytes.fromhex(spec['sha256'])))
            fields = f'"{path}",{spec["load_address"]},{spec["entrypoint"]},{spec["size"]},{{{digest}}}'
        rows.append(f'{{{fields},table_{image},{len(entries)}}}')
    lines.append('static const Image images[] = {\n'+',\n'.join(rows)+'\n};')
    platform = platform_objects()
    imports = {n for n in symbols(objects, 'U') if n.startswith('psx_')}
    if not imports:
        raise RuntimeError('Cannot read game imports with nm')
    missing = sorted(imports - symbols(platform, 'T'))
    for n in missing:
        lines.append(f'void {n}(void) {{ stop("Unsupported {n}"); }}')
    (OUT/'registry.inc').write_text('\n'.join(lines)+'\n')
    print('Unported imports:',len(missing),flush=True)
    (OUT/'unsupported.txt').write_text('\n'.join(missing)+'\n')
    sp.run([CLANG, *CFLAGS, *shlex.split(pkg('--cflags')), 'native/runtime.c',
            *objects, *platform, *libs(), '-o', EXE], check=True)

    report = Path('reports/native')
    report.mkdir(parents=True, exist_ok=True)
    progress = {
        'audio_backend': SPU_BACKEND,
        'graphics_backend': GPU_BACKEND,
        'compiled_functions': {k:len(v) for k,v in functions.items()},
        'platform_imports': sorted(imports),
        'unsupported_imports': missing,
    }
    (report/'progress.json').write_text(json.dumps(progress,indent=2)+'\n')


if __name__ == '__main__':
    main()
