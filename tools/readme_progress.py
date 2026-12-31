#!/usr/bin/env python3
"""Refresh README progress after exact validation of the accepted images."""
from collections import Counter
from datetime import datetime
import json
import subprocess
from zoneinfo import ZoneInfo

from rebuild import ROOT
from target_queue import rebuild

START = '<!-- progress:start -->'
END = '<!-- progress:end -->'


def data_snapshot(text):
    """Refresh the independent data table after an all-image validation."""
    start = '<!-- data-progress:start -->'
    end = '<!-- data-progress:end -->'
    if text.count(start) != 1 or text.count(end) != 1:
        raise RuntimeError("README must contain exactly one data progress marker pair")
    subprocess.run(["make", "data-progress"], cwd=ROOT, check=True)
    report = json.loads((ROOT / "reports/data/all.json").read_text())
    lines = [
        "| Owner | C objects | Exact C / standalone bytes | C coverage | Embedded resources |",
        "| --- | ---: | ---: | ---: | ---: |",
    ]
    totals = report["totals"]
    for name, values in (("Game", report["by_category"]["game"]),
                         ("PsyQ SDK", report["by_category"]["sdk"]), ("Combined", totals)):
        if values["exact"] != values["authored"]:
            raise RuntimeError("Missing full-file evidence for " + name)
        percent = 100 * values["exact"] / values["bytes"] if values["bytes"] else 0
        lines.append(f'| {name} | {values["objects"]:,} | {values["exact"]:,} / '
                     f'{values["bytes"]:,} | {percent:.2f}% | {values["assets"]:,} |')
    lines.extend(["", f'Other storage includes {totals["alignment"]:,} alignment bytes, '
                  f'{totals["zero_fill"]:,} bytes of zero fill, '
                  f'{totals["padding_candidates"]:,} bytes of possible nonzero padding, '
                  f'{totals["special"]:,} bytes of special assembly data and '
                  f'{totals["retained_binary"]:,} unclassified binary bytes.',
                  f'Function-owned data accounts for another {totals["tables"]:,} bytes '
                  'outside these totals.'])
    before, rest = text.split(start)
    _, after = rest.split(end)
    return before + start + '\n' + '\n'.join(lines) + '\n' + end + after


def update(*, validation_reports=None):
    """Use scoped supervisor evidence, or require all-image reports for manual use."""
    path = ROOT / 'README.md'
    text = path.read_text()
    if text.count(START) != 1 or text.count(END) != 1:
        raise RuntimeError('README must contain exactly one progress marker pair')
    before, rest = text.split(START)
    _, after = rest.split(END)
    if validation_reports is None:
        boot = json.loads((ROOT / 'reports/boot-rebuild.json').read_text())
        overlays = json.loads((ROOT / 'reports/overlay-rebuild.json').read_text())
        if not (boot['identical'] and overlays['identical'] and overlays['validated_all_overlays']):
            raise RuntimeError('Progress requires successful full-file validation of all images')
        validation_text = (
            f'**Binary rebuild: {1 + overlays["matching_overlays"]} files exact (100%).** '
            'Latest results: `reports/boot-rebuild.json` and `reports/overlay-rebuild.json`. ')
    else:
        if not validation_reports or not all(r.get('identical') for r in validation_reports):
            raise RuntimeError('Progress requires successful full-file validation of accepted images')
        names = ', '.join('`' + r['image'] + '`' for r in validation_reports)
        validation_text = f'**Latest accepted-image rebuild: {names} exact.** '
    inventory = rebuild()
    targets = inventory['targets']
    non_sdk = {r['identity']: r for r in targets if r['status'] != 'sdk'}
    matching = {key for key, r in non_sdk.items() if r['decomp'] == 'c'}
    deferred_path = ROOT / 'reports/decomp/deferred.json'
    deferred = set(json.loads(deferred_path.read_text())) if deferred_path.exists() else set()
    deferred = (deferred & non_sdk.keys()) - matching
    remaining = non_sdk.keys() - matching - deferred
    held = sum(non_sdk[key]['status'] == 'held' for key in remaining)
    total = len(non_sdk)
    totals_by_image = Counter(r['image'] for r in non_sdk.values())
    matching_by_image = Counter(non_sdk[key]['image'] for key in matching)
    deferred_by_image = Counter(non_sdk[key]['image'] for key in deferred)
    images = sorted({r['image'] for r in targets},
                    key=lambda image: (image != 'SCUS_943.58', image))
    date = datetime.now(ZoneInfo('Pacific/Auckland')).strftime('%d %B %Y').lstrip('0')
    lines = [f'Snapshot: **{date}**. Counts cover non-SDK function instances across all {inventory["summary"]["images"]} images.',
             '', '| Binary | Functions | Percent | Deferred |', '| --- | ---: | ---: | ---: |']
    for image in images:
        count, image_total = matching_by_image[image], totals_by_image[image]
        percent = 100 * count / image_total if image_total else 0
        lines.append(f'| `{image}` | {count:,} / {image_total:,} | {percent:.2f}% | {deferred_by_image[image]:,} |')
    percent = 100 * len(matching) / total if total else 0
    lines += [f'| **Total** | **{len(matching):,} / {total:,}** | **{percent:.2f}%** | **{len(deferred):,}** |', '',
              'Functions are shown as matching C / total non-SDK functions; Percent is the matching C share. '
              'Matching C requires an exact full-file comparison against the pinned original. '
              'Deferred targets remain assembly and await another attempt; '
              f'{held:,} curated {"hold remains" if held == 1 else "holds remain"} outside the deferred count.', '',
              f'The inventory contains **{len(targets):,}** detected function instances, including '
              f'**{sum(r["status"] == "sdk" for r in targets):,} PsyQ entries** excluded from the table. '
              f'Of these, {inventory["summary"]["sdk_typed"]:,} have typed `UNIMPL()` stubs. '
              'All SDK code remains in assembly. '
              'Boundaries are provisional and duplicate bodies are counted per image. '
              'Counts come from `reports/decomp/targets.json` and the persistent '
              '`reports/decomp/deferred.json`, excluding targets already covered by C.', '',
              validation_text +
              'This includes retained assembly and data, so it measures build reproducibility separately from C decomp. '
              'The compiler recipe remains provisional.']
    updated = before + START + '\n' + '\n'.join(lines) + '\n' + END + after
    if validation_reports is None:
        updated = data_snapshot(updated)
    if updated != text:
        path.write_text(updated)
    print(f'README progress: {len(matching):,} matching, {len(deferred):,} deferred, {total:,} total')


if __name__ == '__main__':
    # Manual refreshes establish the same gate as the batch supervisor. A failed
    # validation exits before touching the README; objdiff alone never suffices.
    subprocess.run(['make', 'validate'], cwd=ROOT, check=True)
    update()
