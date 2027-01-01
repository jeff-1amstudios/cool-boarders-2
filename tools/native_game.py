"""Compile matching C through Clang's ILP32 frontend and lower guest addresses for the host.

Use the 32-bit frontend for record layouts, integer promotions and pointer
arithmetic. No WebAssembly module is emitted or executed. Translate only
storage, symbols, calls and stack addresses before native code generation.
"""
from pathlib import Path
import os
import re
import json
import subprocess as sp
import sys

from c_sources import DATA, sections
from native_build import CLANG, target

OUT = Path('build/native')
SRC = Path('src')
IMAGES = json.loads(Path('config/overlays.json').read_text())['overlays']


def run(args):
    sp.run(args, check=True)


def guest_addresses(image):
    main = image == 'main'
    key = 'SCUS_943.58' if main else image.upper() + '.BIN'
    path = Path('symbol_addrs.txt' if main else f'config/overlays/{image}.symbols.txt')
    addresses = {n: int(a, 16) for n, a in re.findall(
        r'^(\w+)\s*=\s*(0x80[\da-fA-F]{6});', path.read_text(), re.M)}
    for kind in ('function', 'global'):
        for identity, name in json.loads(Path(f'docs/{kind}-names.json').read_text()).items():
            owner, address = identity.split(':')
            if owner == key:
                addresses.setdefault(name, int(address, 16))
    if main:
        # The resident loader calls the shared overlay entry point indirectly.
        addresses.setdefault("func_8005AB6C", 0x8005AB6C)
    return addresses


def frontend(path):
    image = path.stem
    prefix, blocks = sections(path.read_text())
    game = {k:v for k,v in blocks.items() if 'UNIMPL()' not in v}
    from native_cop2 import PREAMBLE, adapt
    chosen = {k:adapt(v) for k,v in game.items()}
    if None in chosen.values(): raise ValueError("Unsupported COP2 transfer")
    source = PREAMBLE + DATA.sub('', prefix) + ''.join(chosen.values())
    if image == 'sbc2':
        # At all five call sites in SBC2:8005E16C the matching compiler
        # leaves the scratch pointer in a3 for the adjacent draw paths.
        # Clang cannot infer this argument from the K&R declaration.
        draw = json.loads(Path('docs/function-names.json').read_text()).get(
            'SBC2.BIN:0x800862D0', 'func_800862D0')
        call = draw + '(model_object, ordering_table, depth_shift);'
        if source.count(call) != 5:
            raise ValueError('Review SBC2 scratch argument sites')
        source = source.replace(call, draw + '(model_object, ordering_table, depth_shift, scratch);')
    # GCC 2 accepts postincrement of a cast lvalue. Preserve the pointee
    # stride and postincrement in the four resident texture upload functions.
    source = re.sub(r'\*\(\((unsigned (?:short|long)) \*\)(\w+)\)\+\+',
                    r'*(*((\1 **)&\2))++', source)
    # Preserve pre-ANSI declarations for calls that pass unused registers.
    for n in re.findall(r'^extern void ([A-Za-z_]\w+)\(\);',prefix,re.M):
        source = re.sub(r'(?<!void )\b'+n+r'\(', '((void (*)())'+n+')(',source)
    source = source.replace('extern char *strcpy(char *destination, char *source);','')
    c = OUT / (image + '.c')
    ll = c.with_suffix('.ll')
    c.write_text(source)
    run([CLANG, '-target', 'wasm32', '-S', '-emit-llvm', '-ffreestanding',
         '-std=gnu89', '-fwrapv', '-fno-strict-aliasing', '-O0', '-w',
         '-Wno-return-type', '-Wno-return-mismatch', '-Wno-error=incompatible-pointer-types',
         '-Isrc', '-Isrc/overlays', str(c), '-o', str(ll)])
    ir = ll.read_text()
    names = re.findall(r'^define hidden .*?@(\w+)\(', ir, re.M)
    if len(names) != len(chosen):
        raise ValueError((image, len(names), len(chosen)))
    if os.environ.get('CB2_TRACKED_SYMBOLS') == '1':
        addresses = guest_addresses(image)
        for name in names:
            if re.fullmatch(r'func_[0-9a-fA-F]{8}', name):
                addresses.setdefault(name, int(name[5:], 16))
    else:
        mapfile = Path('build/scus_943.58.map') if image == 'main' else Path('build/overlays')/image/'overlay.map'
        addresses = {n:int(a,16) for a,n in re.findall(r'^\s*(0x80[0-9a-fA-F]{6})\s+(\w+)(?=\s|$)', mapfile.read_text(), re.M)}
    symbols = {n:addresses[n] for n in names}
    assert set(symbols.values()) == {int(k.split(":")[1],16) for k in chosen}
    print(image, len(symbols), '/', len(game), flush=True)
    return ir, symbols, addresses, len(game)


def layout(s):
    return re.sub(r'\bptr\b', 'i32', s)


def lower(image, ir, functions, addresses, resident):
    declarations = ['declare i32 @cb_mark(i32)', 'declare void @cb_restore(i32)',
                    'declare ptr @cb_alloc(i32)', 'declare ptr @cb_resolve(ptr)',
                    'declare void @cb_break()']
    for t in ('ptr','i8','i16','i32','i64'):
        declarations += [f'declare {t} @cb_load_{t}(ptr)', f'declare void @cb_store_{t}({t}, ptr)']
    native = {n:'cb_'+image+'_'+n for n in functions}
    native.update({n:'cb_main_'+n for n in resident if n not in native})
    for name, address in addresses.items():
        if address == 0x8005AB6C:
            native.setdefault(name, 'cb_enter')
    internals = set(re.findall(r'^define internal .*?@(\w+)\(', ir, re.M))
    def symbol(m):
        name = m[1]
        if name.startswith('llvm.') or name in internals or '.' in name:
            return m[0]
        if m.string[m.end():].startswith('('):
            return '@' + native.get(name, 'psx_'+name)
        address = addresses.get(name)
        if address is None and re.fullmatch(r'(?:D|func)_[0-9a-fA-F]{8}',name):
            address = int(name.split('_')[1],16)
        if address is None:
            raise ValueError(f'{image}: unresolved address {name}')
        return f'inttoptr (i32 {address} to ptr)'
    output = []
    ranking = False
    ranking_arrays = {
        '%1': (8, 0), '%2': (8, 32), '%3': (4, 64),
        '%4': (8, 80), '%5': (2, 112), '%6': (2, 120),
    }
    for num, s in enumerate(ir.splitlines()):
        if s.startswith(('target ', 'attributes ', '!', ';', 'source_filename')) or not s:
            continue
        if s.startswith('@') and ' = external ' in s:
            continue
        if ' = type ' in s:
            output.append(layout(s))
            continue
        s = re.sub(r' #\d+|, !\w+ !\d+', '', s)
        s = re.sub(r'\b(inbounds|nuw|nsw|noundef|nonnull) ', '', s)
        s = re.sub(r'getelementptr (\(?)ptr,', r'getelementptr \1i32,', s)
        s = s.replace(' x ptr]', ' x i32]')
        name = re.match(r'define .*?@(\w+)\(',s)
        s = re.sub(r'@([.\w]+)',symbol,s)
        if name:
            address = functions.get(name[1],0)
            s += f'\n  %frame = call i32 @cb_mark(i32 {address})'
            # SBC2:8006094C allocates six adjacent arrays at sp+16..143.
            # In last place, order[8] at sp+128 reads selected[0]. Preserve
            # that overlap even though the native allocator grows downward.
            ranking = image == 'sbc2' and address == 0x8006094C
            if ranking:
                s += '\n  %ranking = call ptr @cb_alloc(i32 128)'
        elif s.startswith('  ret '):
            s = '  call void @cb_restore(i32 %frame)\n'+s
        elif ' = alloca ' in s:
            var, typ = s.strip().split(' = alloca ')
            typ = layout(typ.split(', align')[0])
            if ranking and var in ranking_arrays:
                size, offset = ranking_arrays[var]
                if typ != f'[{size} x i32]':
                    raise ValueError('Review SBC2 ranking frame layout')
                output.append(f'  {var} = getelementptr i8, ptr %ranking, i32 {offset}')
                continue
            s = f'  {var} = call ptr @cb_alloc(i32 ptrtoint (ptr getelementptr ({typ}, ptr null, i32 1) to i32))'
        elif ' = load ' in s:
            m = re.fullmatch(r'  (%\w+) = load (?:volatile )?(\w+), ptr (.+), align \d+',s)
            if not m: raise ValueError(s)
            var,typ,addr=m.groups()
            s = f'  {var} = call {typ} @cb_load_{typ}(ptr {addr})'
        elif s.startswith('  store '):
            m = re.fullmatch(r'  store (?:volatile )?(\w+) (.+), align \d+', s)
            if not m: raise ValueError(s)
            typ,args=m.groups()
            s = f'  call void @cb_store_{typ}({typ} {args})'
        elif '@llvm.mem' in s:
            if s.startswith('declare'): continue
            if '@__const.' in s:
                s = s.replace('@llvm.memcpy.p0.p0.i32','@cb_copy_constant')
            s = s.replace('@llvm.memcpy.p0.p0.i32','@cb_copy').replace('@llvm.memset.p0.i32','@cb_fill')
            s = re.sub('ptr align [0-9]+ ', 'ptr ',s)
        elif 'asm sideeffect "break 0x407"' in s:
            s = '  call void @cb_break()'
        elif ' asm ' in s:
            raise ValueError(s)
        elif 'call ' in s:
            target = re.search(r' (%\d+)\(',s)
            if target:
                s = f'  %fn{num} = call ptr @cb_resolve(ptr {target[1]})\n'+s.replace(target[0],f' %fn{num}(')
        output.append(s)
    declarations += ['declare void @cb_copy(ptr, ptr, i32, i1)', 'declare void @cb_fill(ptr, i8, i32, i1)',
                     'declare void @cb_copy_constant(ptr, ptr, i32, i1)']
    # Use the SDK's 32-bit stack slots for guest pointers on all hosts.
    # Apple arm64 in particular packs arguments after x7 by native width.
    text = '\n'.join(declarations + output) + '\n'
    # Overlay callers consume $v0 from the final jal in these resident
    # functions. Preserve it across the native guest-stack epilogue.
    if image == 'main':
        for addr in ('8001DE20','8001C67C','8001DB10','8001DD60'):
            start = text.index('define hidden void @cb_main_'+json.loads(Path('docs/function-names.json').read_text())['SCUS_943.58:0x'+addr]+'(')
            end = text.index('\n}', start)
            body = text[start:end]
            result = re.search(r'  (%\d+) = call (ptr|i32) @cb_main_(?:AppendTexturePage|PrepareCourseLoad)\(.*\)\n'
                               r'(?:  br label %\d+\n\d+: +; preds = %\d+\n)?'
                               r'  call void @cb_restore\(i32 %frame\)\n  ret void$',body)
            if not result or body.count('ret void') != 1:
                raise ValueError('Review resident return ABI '+addr)
            reg, typ = result.groups()
            body = body.replace('hidden void', 'hidden '+typ, 1).replace('ret void',f'ret {typ} {reg}')
            text = text[:start]+body+text[end:]
    for symbol_name, args in re.findall(r'^declare i32 @(psx_\w+)\(([^)]*)\)',text,re.M):
        params = args.split(', ')
        if len(params) <= 8:
            continue
        if any(not arg.startswith('ptr') for arg in params):
            raise ValueError('Review SDK stack ABI: '+symbol_name)
        indices = range(len(params))
        text = text.replace('@'+symbol_name+'(', '@wrap_'+symbol_name+'(')
        text = text.replace(f'declare i32 @wrap_{symbol_name}({args})',
                            f'declare i32 @{symbol_name}('+', '.join('i32' for i in indices)+')')
        signature = ', '.join(f'ptr %p{i}' for i in indices)
        text += f'define internal i32 @wrap_{symbol_name}({signature}) {{\n'
        for i in indices:
            text += f'  %a{i} = ptrtoint ptr %p{i} to i32\n'
        values = ', '.join(f'i32 %a{i}' for i in indices)
        text += f'  %r = call i32 @{symbol_name}({values})\n  ret i32 %r\n}}\n'
    return text


def main():
    OUT.mkdir(exist_ok=True, parents=True)
    index = {}
    host = target()
    for name in sys.argv[1:] or ['main', *[k.split('.')[0].lower() for k in IMAGES]]:
        path = SRC/'main.c' if name == 'main' else SRC/'overlays'/(name+'.c')
        ir, funcs, addresses, total = frontend(path)
        if name == 'main':
            resident = funcs
            base = addresses
        lowered = lower(name,ir,funcs,base | addresses,resident)
        out = OUT/(name+'.host.ll')
        lowered = '; host: ' + host + '\n' + lowered
        if not out.exists() or out.read_text() != lowered or not (OUT/(name+'.o')).exists():
            (OUT/(name+'.o')).unlink(missing_ok=True)
            out.write_text(lowered)
            run([CLANG, '-Wno-override-module', '-O1', '-c', out, '-o', OUT/(name+'.o')])
        index[name] = funcs
    (OUT/'functions.json').write_text(json.dumps(index,indent=2))


if __name__ == '__main__':
    main()
