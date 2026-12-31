"""Build native bindings and explicit traps for unported SDK calls."""
import json
from pathlib import Path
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
    imports = set(sp.check_output(['nm','-uj',*objects],text=True).split())
    exports = set(sp.check_output(['nm','-gjU',OUT/'libcb2platform.dylib'],text=True).split())
    missing = sorted(n[1:] for n in imports - exports if n.startswith('_psx_'))
    for n in missing:
        lines.append(f'void {n}(void) {{ stop("Unsupported {n}"); }}')
    (OUT/'registry.inc').write_text('\n'.join(lines)+'\n')
    print('Unported imports:',len(missing),flush=True)
    (OUT/'unsupported.txt').write_text('\n'.join(missing)+'\n')
    sp.run(['clang','-arch','arm64','-std=c11','-Wall','-Wextra','-g','-O2','-Inative',
            '-Ibuild/native','native/runtime.c',*objects,'-Lbuild/native','-lcb2platform',
            '-Wl,-rpath,@executable_path','-Wl,-rpath,@executable_path/../Frameworks','-o',OUT/'cb2'],check=True)

    report = Path('reports/native')
    report.mkdir(parents=True, exist_ok=True)
    progress = {
        'compiled_functions': {k:len(v) for k,v in functions.items()},
        'platform_imports': sorted(n[1:] for n in imports if n.startswith('_psx_')),
        'unsupported_imports': missing,
    }
    (report/'progress.json').write_text(json.dumps(progress,indent=2)+'\n')


if __name__ == '__main__':
    main()
