"""Inventory game-to-SDK relocations in the last full matching build."""
from collections import Counter, defaultdict
import json
from pathlib import Path
import re
import subprocess

import yaml

from target_queue import c_spans

BOOT = 'SCUS_943.58'
CANDIDATES = ('body', 'alias')


def binutils(tool, *args):
    return subprocess.check_output(['tools/toolchain/bin/mipsel-linux-gnu-' + tool, *args],
                                   text=True)


def inventory():
    targets = json.loads(Path('reports/decomp/targets.json').read_text())['targets']
    sdk = {t['identity']: t['sdk_name'] for t in targets if t['status'] == 'sdk'}
    sdk.update(json.loads(Path('config/decomp.json').read_text())['reviewed_psyq'])
    file_offsets = {t['identity']: t['file_offset'] for t in targets}
    uses = defaultdict(list)
    uncatalogued = []
    counts = Counter()
    for image in sorted({t['image'] for t in targets}):
        original = (Path('orig/disc/files') / image).read_bytes()
        stem = ('build/scus_943.58' if image == BOOT else
                f'build/overlays/{Path(image).stem.lower()}/overlay')
        ld = Path(stem + '.data.ld').read_text()
        objects = sorted(set(re.findall(
            r'^\s*(build/(?:src/|data/[^/]+/globals_)[\w./]+\.o)\(', ld, re.M)))
        config = next(t['build_config'] for t in targets if t['image'] == image)
        spans = c_spans(yaml.safe_load(Path(config).read_text()))
        callers = {f"build/src/{s['unit']}.o": f"{image}:0x{s['address']:08X}" for s in spans}
        if {o for o in objects if o.startswith('build/src/')} != callers.keys():
            raise ValueError(f'{image}: stale game object list, run make validate')
        counts['images'] += 1
        counts['functions'] += len(callers)
        counts['data_objects'] += len(objects) - len(callers)
        symbols = {name: '0x' + addr.upper() for addr, name in re.findall(
            r'^(\w{8}) [A-Z] (\S+)$', binutils('nm', stem + '.elf'), re.M)}
        for start in range(0, len(objects), 200):
            dump = binutils('objdump', '-r', *objects[start:start + 200])
            for line in dump.splitlines():
                if 'file format' in line:
                    obj = line.split(':')[0]
                elif line.startswith('RELOCATION RECORDS'):
                    section = line.split('[')[1].split(']')[0]
                elif 'R_MIPS_' in line and section != '.pdr':
                    offset, kind, symbol = line.split()
                    address = symbols.get(symbol)
                    identity = f'{image}:{address}'
                    if identity not in sdk:
                        identity = f'{BOOT}:{address}'
                    if identity in sdk:
                        if kind == 'R_MIPS_26' and section == '.text' and obj in callers:
                            pos = file_offsets[callers[obj]] + int(offset, 16)
                            word = int.from_bytes(original[pos:pos + 4], 'little')
                            dest = 0x80000000 | ((word & 0x03ffffff) << 2)
                            if word >> 26 not in (2, 3) or dest != int(address, 16):
                                raise ValueError(f'{obj}+{offset}: unexpected target for {symbol}')
                            counts['direct_jumps'] += 1
                        uses[sdk[identity]].append({
                            'image': image, 'caller': callers.get(obj), 'object': obj,
                            'section': section, 'offset': offset, 'relocation': kind,
                            'symbol': symbol, 'target': identity,
                        })
                    elif (kind == 'R_MIPS_26' and not symbol.startswith('.')
                          and identity not in file_offsets and f'{image}:{address}' not in file_offsets):
                        uncatalogued.append({
                            'caller': callers.get(obj), 'object': obj, 'offset': offset,
                            'symbol': symbol, 'address': address,
                        })
    return counts, uses, uncatalogued


def compare(uses, config):
    providers = config['providers']
    if list(providers) != ['PsyZ', 'PsyCross', 'psxstack', 'Remastered', 'PsyQ']:
        raise ValueError('Check the provider order against the review columns')
    work = {}
    for action, groups in config['work'].items():
        for names in groups:
            for name in names:
                if name in work:
                    raise ValueError(f'Duplicate work item {name}')
                work[name] = action
    review = {}
    for group, apis in config['review'].items():
        for name, evidence in apis.items():
            if name in review or len(evidence) != len(providers):
                raise ValueError(f'Invalid review for {name}')
            review[name] = group, evidence

    rows = {}
    for name, refs in sorted(uses.items()):
        group, evidence = review.get(name, ('Unreviewed', ['unknown'] * len(providers)))
        sources = {}
        for provider, cell in zip(providers, evidence, strict=True):
            status, _, path = cell.partition(' ')
            if status not in (*CANDIDATES, 'partial', 'adapt', 'stub', 'missing', 'host',
                              'unknown', 'target', 'asm'):
                raise ValueError(f'Unknown status for {name}: {status}')
            if not path and status not in ('missing', 'unknown', 'host'):
                raise ValueError(f'Missing source for {provider} {name}')
            license_id = next((lic for prefix, lic in config['licenses'][provider].items()
                               if path.startswith(prefix)), None)
            sources[provider] = {
                'status': status, 'license': license_id,
                'url': providers[provider] + '/' + path if path else None,
                'candidate': status in CANDIDATES and license_id in ('MIT', 'MPL-2.0'),
            }
        native = config['native'].get(name, {'status': 'pending'})
        if native['status'] not in ('pending', 'integrated', 'verified'):
            raise ValueError(f'Invalid native status for {name}')
        if native['status'] != 'pending' and not native.get('evidence'):
            raise ValueError(f'Missing native evidence for {name}')
        options = [p for p, item in sources.items() if item['candidate']]
        host = any(item['status'] == 'host' for item in sources.values())
        if name in work and (options or host):
            raise ValueError(f'Revisit work estimate for {name}')
        action = 'reuse' if options else 'host' if host else work.get(name, 'review')
        rows[name] = {
            'group': group, 'providers': sources, 'native': native, 'action': action,
            'candidates': options, 'note': config['notes'].get(name),
            'objects': len({r['object'] for r in refs}),
            'images': sorted({r['image'] for r in refs}), 'references': refs,
        }
    return rows


def summary(rows, providers):
    result = {'required': len(rows),
              'native': Counter(r['native']['status'] for r in rows.values()),
              'actions': Counter(r['action'] for r in rows.values())}
    for p in providers:
        findings = [r['providers'][p] for r in rows.values()]
        result[p] = {'candidates': sum(x['candidate'] for x in findings),
                     'counts': Counter(x['status'] for x in findings)}
    result['mit'] = sum(any(r['providers'][p]['license'] == 'MIT' for p in r['candidates'])
                        for r in rows.values())
    result['shared_gaps'] = [n for n, r in rows.items()
                             if r['action'] not in ('reuse', 'host')]
    return result


def report(counts, config, rows, uncatalogued):
    providers = config['providers']
    groups = sorted({r['group'] for r in rows.values()})
    stats = summary(rows, providers)
    lines = ['# Portable SDK progress', '',
             f"Scanned {counts['functions']:,} functions and {counts['data_objects']:,} game data "
             f"objects across {counts['images']} images. Checked {counts['direct_jumps']:,} direct "
             "jumps against the original files.", '',
             'Counts cover distinct APIs. Reuse assumes MIT or MPL-2.0 source candidates. '
             'Only native verification advances progress.', '',
             '| Group | Used | Reuse | Host | Implement | Adapt | Platform | Review | Integrated | Verified |',
             '| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |']
    for group in groups + ['Total']:
        s = stats if group == 'Total' else summary(
            {n: r for n, r in rows.items() if r['group'] == group}, providers)
        cells = [group, s['required'], *(s['actions'][k] for k in
                 ('reuse', 'host', 'implement', 'adapt', 'platform', 'review')),
                 s['native']['integrated'], s['native']['verified']]
        lines.append('| ' + ' | '.join(map(str, cells)) + ' |')
    lines.extend(['', '## Sources', '',
                  '| Project | Body or alias | Eligible | Partial or adapt | Stub | PS1 C | ASM |',
                  '| --- | ---: | ---: | ---: | ---: | ---: | ---: |'])
    for p in providers:
        c = stats[p]['counts']
        lines.append(f"| {p} | {c['body'] + c['alias']} | {stats[p]['candidates']} | "
                     f"{c['partial'] + c['adapt']} | {c['stub']} | {c['target']} | {c['asm']} |")
    lines.extend(['', f"MIT alone covers {stats['mit']} distinct candidates. "
                  "Source licenses apply to the linked files. Check dependencies before reuse."])
    print('\n'.join(lines))

    def pending(title, names):
        if names:
            lines.extend(['', f'## {title} ({len(names)})', '',
                          ', '.join(f"`{n}` ({rows[n]['objects']})" for n in sorted(
                              names, key=lambda n: -rows[n]['objects']))])

    lines.extend(['', 'Below, parentheses count referring objects. Verified APIs leave the work lists.'])
    todo = {n: r for n, r in rows.items() if r['native']['status'] != 'verified'}
    for action in ('implement', 'adapt', 'platform', 'host', 'review'):
        pending(action.title(), [n for n, r in todo.items() if r['action'] == action])
    pending('MPL-2.0 only', [n for n, r in todo.items() if r['candidates']
                            and all(r['providers'][p]['license'] == 'MPL-2.0'
                                    for p in r['candidates'])])
    for p in providers:
        if config['licenses'][p]:
            pending(f'{p} alone would need other sources or work',
                    [n for n, r in todo.items() if p not in r['candidates'] and r['action'] != 'host'])
    if uncatalogued:
        lines.extend(['', '## Direct jumps outside the inventory', ''])
        for ref in uncatalogued:
            lines.append(f"- `{ref['object']}+0x{ref['offset']}` → "
                         f"`{ref['symbol']}` ({ref['address']})")
    for group in groups:
        lines.extend(['', '## ' + group, '',
                      '| API | Objects | Images | ' + ' | '.join(providers) + ' | Plan | Native |',
                      '| --- | ---: | ---: | ' + '--- | ' * (len(providers) + 2)])
        for name, row in rows.items():
            if row['group'] != group:
                continue
            cells = [f"`{name}`", str(row['objects']), str(len(row['images']))]
            for entry in row['providers'].values():
                label = entry['status']
                if entry['url']:
                    label += ' ' + (entry['license'] or 'ref')
                    label = f"[{label}]({entry['url']})"
                cells.append(label)
            state = row['native']
            cells.extend([row['action'], state['status'] + ' ' + state.get('evidence', '')])
            lines.append('| ' + ' | '.join(cells) + ' |')
        lines.extend([''] + [f"- `{n}` — {r['note']}" for n, r in rows.items()
                             if r['group'] == group and r['note']])
    return stats, '\n'.join(lines) + '\n'


def main():
    config = yaml.safe_load(Path('config/sdk/portable.yaml').read_text())
    counts, uses, uncatalogued = inventory()
    rows = compare(uses, config)
    stats, markdown = report(counts, config, rows, uncatalogued)
    output = Path('reports/portable-sdk')
    output.mkdir(parents=True, exist_ok=True)
    (output / 'index.md').write_text(markdown)
    (output / 'inventory.json').write_text(json.dumps({
        'scan': counts, 'providers': config['providers'], 'summary': stats, 'apis': rows,
        'uncatalogued_jumps': uncatalogued,
    }, indent=2) + '\n')
    print(f'Wrote {output}/index.md and {output}/inventory.json')


if __name__ == '__main__':
    main()
