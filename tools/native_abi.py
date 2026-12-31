"""Generate the platform ABI from SDK declarations only. Never transform game bodies."""
from pathlib import Path
import re
from native_build import platform_objects, symbols, target
import sys

OUT = Path('build/native')
SIZES = dict(SpuVolume=4, SpuExtAttr=12, SpuCommonAttr=40, SpuVoiceAttr=64,
             CdlLOC=4, CdlFILE=24, RECT=8, DR_TPAGE=8, SPRT=20, TILE=16,
             POLY_F3=20, POLY_F4=24, POLY_FT3=32, POLY_FT4=40,
             POLY_G3=28, POLY_G4=36, POLY_GT3=40, POLY_GT4=52)
APIS = """
CdIntToPos CdPosToInt CdSearchFile ClearImage LoadImage StoreImage ClearOTag ClearOTagR
DrawOTag DrawPrim GetClut GetTPage SetDrawTPage SetSprt SetTile SetSemiTrans SetShadeTex
SetPolyF3 SetPolyF4 SetPolyFT3 SetPolyFT4 SetPolyG3 SetPolyG4 SetPolyGT3 SetPolyGT4
""".split()


def fixed(text):
    for old, new in [('unsigned long', 'uint32_t'), ('u_long', 'uint32_t'),
                     ('u_short', 'uint16_t'), ('u_char', 'uint8_t')]:
        text = re.sub(r'\b' + old + r'\b', new, text)
    return text


def generate():
    sdk = Path('src/sdk.h').read_text()
    lines = ['#pragma once', '#include <stdint.h>']
    sdk_data = Path('src/sdk_data/main.inc').read_text()
    (address, value), = re.findall(
        r'// DATA: SCUS_943\.58:(0x[0-9A-F]+) size=0x4\nunsigned int gpu_ot_end = (0x[0-9A-F]+);',
        sdk_data)
    lines.extend([f'#define CB_GPU_OT_ADDRESS UINT32_C({address})',
                  f'#define CB_GPU_OT_TAG UINT32_C({value})'])
    for name, size in SIZES.items():
        body, = re.findall(r'^struct ' + name + r' \{[^}]*\}', sdk, re.M)
        if '*' in body:
            raise ValueError(f'Review guest address layout in {name}')
        body = re.sub(r'\blong\b', 'int32_t', fixed(body))
        if name.startswith('Spu'):
            # PsyZ uses pointer-sized u_long. Preserve the game's 32-bit layout separately.
            name = 'Guest' + name
            body = re.sub(r'\bSpu', 'GuestSpu', body)
        lines.append(f'typedef {body} {name};')
        lines.append(f'_Static_assert(sizeof({name}) == {size}, "{name} layout");')
    for name in APIS:
        decl, = re.findall(r'^extern [^;\n]*\b' + name + r'\([^;]*\);', sdk, re.M)
        lines.append(fixed(decl))
    OUT.mkdir(exist_ok=True, parents=True)
    (OUT / 'native_sdk.h').write_text('\n'.join(lines) + '\n')


def audit():
    exports = symbols(platform_objects(), 'T')
    missing = set(APIS) - exports
    if missing:
        raise SystemExit(f'Missing exports: {sorted(missing)}')
    print(f'{target()} platform: {len(SIZES)} checked layouts, {len(APIS)} SDK symbols linked '
          '(behavior unverified)')


if __name__ == '__main__':
    if sys.argv[1:] == ['--audit']:
        audit()
    else:
        generate()
