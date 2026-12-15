"""Compare active Splat assembly with a fresh, read-only Ghidra inventory."""
from collections import Counter, defaultdict
import csv
import hashlib
from itertools import groupby
import json
from pathlib import Path
import re
import shutil
import struct
import subprocess

import yaml

from overlays import ROOT, DIRECTORY, load
from target_queue import rebuild

OUT = ROOT / "reports/asm-audit"
LABEL = re.compile(r"nonmatching (\w+), (0x\w+)\s+glabel \1\s+/\* ([\dA-F]+) ")
WORD = re.compile(r"/\* ([\dA-F]+) ([\dA-F]+) ([\dA-F]{8}) \*/")
RETURN = 0x03E00008


def fresh_inventory(images):
    OUT.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(DIRECTORY / "plan.json", OUT / "plan.json")
    for image in images:
        (OUT / (image + ".json")).unlink(missing_ok=True)
    with (OUT / "export.log").open("w") as log:
        subprocess.run([ROOT / "tools/ghidra.sh", "headless", "/projects", "CB2_USA",
                        "-process", "SCUS_943.58", "-noanalysis", "-readOnly",
                        "-scriptPath", "/scripts", "-postScript", "ExportAllOverlays.java",
                        "/reports/asm-audit"], stdout=log, stderr=subprocess.STDOUT, check=True)


def offset(row):
    return row["start"] if isinstance(row, dict) else row[0]


def read_units(config, raw):
    segment, = [s for s in config["segments"] if isinstance(s, dict) and s["type"] == "code"]
    base = segment["vram"] - segment["start"]
    directory = Path("asm") / segment.get("dir", "")
    rows = segment["subsegments"]
    assembly, labels, code = {}, {}, set()
    for row, following in zip(rows, rows[1:] + [[len(raw)]]):
        kind = row["type"] if isinstance(row, dict) else row[1]
        if kind not in ("asm", "c"):
            continue
        start, end = offset(row), offset(following)
        positions = set(range(start, end, 4))
        code.update(positions)
        if kind == "c":
            continue
        name = row["name"] if isinstance(row, dict) else row[2]
        path = directory / (name + ".s")
        text = (ROOT / path).read_text()
        seen = set()
        for off, address, data in WORD.findall(text):
            p = int(off, 16)
            if p in seen or int(address, 16) != base + p or bytes.fromhex(data) != raw[p:p+4]:
                raise ValueError(f"Stale assembly at {path}:{off}")
            seen.add(p)
        if seen != positions or seen.intersection(assembly):
            raise ValueError(f"Check assembly coverage in {path}")
        assembly.update(dict.fromkeys(positions, str(path)))
        matches = LABEL.findall(text)
        if len(matches) != len(re.findall(r"^glabel ", text, re.M)):
            raise ValueError(f"Unparsed function in {path}")
        for symbol, size, off in matches:
            p, length = int(off, 16), int(size, 16)
            if p not in positions or p + length > end or length % 4 or p in labels:
                raise ValueError(f"Invalid extent for {symbol} in {path}")
            labels[p] = symbol, length
    return base, assembly, labels, code


def transfer(w, pc):
    op = w >> 26
    if op in (2, 3):
        return ((pc + 4) & 0xF0000000) | ((w & 0x3FFFFFF) << 2)
    if op in (1, 4, 5, 6, 7) or (op in (16, 17, 18) and (w >> 21) & 31 == 8):
        return pc + 4 + 4 * (((w & 0xFFFF) ^ 0x8000) - 0x8000)
    return None


def audit(image, targets, raw, config, known):
    base, assembly, labels, code = read_units(config, raw)
    live = json.loads((OUT / (image + ".json")).read_text())
    if live["source_sha256"] != hashlib.sha256(raw).hexdigest() or live["analysis_timed_out"]:
        raise ValueError(f"Invalid export for {image}")
    def bodies(rows):
        return {int(e["address"], 16) - base: (e["ranges"], e["body_sha256"]) for e in rows}

    current = bodies(live["entries"])
    if current != bodies(targets):
        raise ValueError(f"Refresh stale queue for {image}")
    mapped = {p for ranges, _ in current.values() for a, b in ranges
              for p in range(int(a, 16) - base, int(b, 16) - base, 4)}
    words = {p: struct.unpack_from("<I", raw, p)[0] for p in code}
    missing = labels.keys() - current.keys()
    owner = {q: p for p in missing for q in range(p, p + labels[p][1], 4)}
    calls, conflicts = defaultdict(set), defaultdict(set)
    for p, w in words.items():
        dest = transfer(w, base + p)
        if dest is None:
            continue
        q = dest - base
        if w >> 26 == 3:
            calls[q].add(p)
        if owner.get(p) == owner.get(q):
            continue
        if (w >> 26 == 3 and q not in owner) or (w >> 26 in (2, 3) and q in missing):
            continue
        for addr in (p, q):
            if addr in owner:
                conflicts[owner[addr]].add(p)

    def address(p):
        return f"0x{base + p:08X}"

    def row(p, end, kind, **fields):
        return dict(image=image, address=address(p), end_exclusive=address(end),
                    size=end-p, kind=kind, file=assembly[p], **fields)

    for p in sorted(missing):
        name, size = labels[p]
        end = p + size
        overlap = sum(q in mapped for q in range(p, end, 4)) * 4
        issues = []
        if overlap:
            issues.append("overlap")
        if conflicts[p]:
            issues.append("crossing transfer")
        if size < 8 or words[end-8] != RETURN or RETURN in (words[q] for q in range(p, end-8, 4)):
            issues.append("return layout")
        if p < 8 or struct.unpack_from("<I", raw, p-8)[0] != RETURN:
            issues.append("preceding boundary")
        sdk = known.get(image + ":" + address(p))
        kind = "SDK" if sdk else "review" if issues or image == "SCUS_943.58" else "candidate"
        yield row(p, end, kind,
                  label=name, issues=", ".join(issues), overlap_bytes=overlap,
                  calls=len(calls[p]), callers=" ".join(map(address, sorted(calls[p]))),
                  calls_from_inventory=len(calls[p] & mapped),
                  sha256=hashlib.sha256(raw[p:end]).hexdigest())

    for p in sorted((calls.keys() & assembly.keys()) - labels.keys() - current.keys()):
        yield row(p, p+4, "unlabelled call target", calls=len(calls[p]))
    other = sorted(assembly.keys() - mapped - owner.keys())
    for _, group in groupby(enumerate(other), lambda pair: (pair[1]-4*pair[0], assembly[pair[1]])):
        positions = [p for _, p in group]
        if any(words[p] for p in positions):
            yield row(positions[0], positions[-1]+4, "uncovered bytes")


def main():
    report = OUT / "findings.csv"
    candidates = OUT / "candidates.txt"
    candidates.unlink(missing_ok=True)
    report.unlink(missing_ok=True)
    catalog, boot = load()
    targets = defaultdict(list)
    for entry in rebuild()["targets"]:
        targets[entry["image"]].append(entry)
    images = ["SCUS_943.58", *catalog["overlays"]]
    known = json.loads((ROOT / "config/decomp.json").read_text())["reviewed_psyq"]
    fresh_inventory(images)
    results = []
    for image in images:
        data = boot if image == images[0] else (ROOT / "orig/disc/files" / image).read_bytes()
        config = yaml.safe_load((ROOT / targets[image][0]["build_config"]).read_text())
        if config["name"] != image:
            raise ValueError(image)
        rows = list(audit(image, targets[image], data, config, known))
        results.extend(rows)
        print(image, dict(Counter(r["kind"] for r in rows)))
    with report.open("w", newline="") as out:
        writer = csv.DictWriter(out, fieldnames=["image", "address", "end_exclusive", "size",
                                "kind", "file", "label", "issues", "overlap_bytes", "calls",
                                "callers", "calls_from_inventory", "sha256"])
        writer.writeheader()
        writer.writerows(results)
    candidates.write_text("".join(sorted(
        f"{r['image']},{r['address']},{r['end_exclusive']},{r['sha256']}\n"
        for r in results if r["kind"] == "candidate")))


if __name__ == "__main__":
    main()
