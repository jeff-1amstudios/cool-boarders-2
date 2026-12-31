"""Recover typed initializers from reviewed, file-backed data symbols."""
import argparse
from collections import Counter
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import tempfile

import yaml

from c_sources import DATA, ROOT, sections
from embedded_data import assets, binary_parts, sdk_table

BOOT = "SCUS_943.58"
REPORTS = ROOT / "reports/data"
WIDTHS = {"char": 1, "short": 2, "int": 4, "long": 4}
SYMBOL = re.compile(r'^(\w+)\s*=\s*(0x[\da-fA-F]+);\s*//(.*)$', re.M)
EXTERN = re.compile(r'^extern ((?:volatile )?(?:unsigned )?(?:char|short|int|long)) (\w+)(\[\d*\])?;', re.M)


def source(image):
    return ROOT / ("src/main.c" if image == BOOT else f"src/overlays/{image[:-4].lower()}.c")


def spans(config):
    segments = config["segments"]
    for segment, following in zip(segments, segments[1:]):
        if not isinstance(segment, dict):
            continue
        end = following[0] if isinstance(following, list) else following["start"]
        rows = segment.get("subsegments", [])
        for index, row in enumerate(rows):
            after = rows[index+1] if index+1 < len(rows) else [end]
            stop = after[0] if isinstance(after, list) else after["start"]
            if isinstance(row, list):
                start, kind, name = row[:3]
            else:
                start, kind, name = row["start"], row["type"], row["name"]
            if kind in ("data", "rodata", ".rodata", ".data") and name != "header":
                yield segment, index, kind, start, stop


def initializer(decl, raw):
    ctype, name, array = decl.groups()
    base = ctype.split()[-1]
    width = WIDTHS[base]
    count = len(raw) // width
    if not raw or len(raw) % width or (array != "[]" and count != (int(array[1:-1]) if array else 1)):
        return
    if base == "char" and not array and "unsigned" not in ctype and raw[0] >= 128:
        return
    if array and base == "char":
        if raw[-1] or not raw[:-1].isascii() or not raw[:-1].decode().isprintable() or b"??" in raw:
            return
        value = json.dumps(raw[:-1].decode())
    else:
        if count > 64 or (width == 4 and any(0x80000000 <= int.from_bytes(raw[i:i+4], "little") < 0x80200000
                                           for i in range(0, len(raw), 4))):
            return
        values = [str(int.from_bytes(raw[i:i+width], "little", signed="unsigned" not in ctype))
                  for i in range(0, len(raw), width)]
        value = "{ " + ", ".join(values) + " }" if array else values[0]
    return f"{ctype} {name}{array or ''} = {value};"


def inventory(config, text):
    image = config["name"]
    binary = (ROOT / "orig/disc/files" / image).read_bytes()
    shared, _ = sections(text)
    declarations = {m[2]: m for m in EXTERN.finditer(shared)}
    symbols = []
    for path in config["options"]["symbol_addrs_path"]:
        for name, address, attrs in SYMBOL.findall((ROOT / path).read_text()):
            size = re.search(r'\bsize:(0x[\da-fA-F]+|\d+)', attrs)
            symbols.append((int(address, 16), name, int(size[1], 0) if size else 0, attrs))
    counts = Counter()
    targets = {}
    for segment, index, kind, start, stop in spans(config):
        counts["tables" if kind.startswith(".") else kind] += stop - start
        if kind.startswith(".") or isinstance(segment["subsegments"][index], dict):
            continue
        base = segment["vram"] - segment["start"]
        for address, name, size, attrs in symbols:
            offset = address - base
            if not start <= offset < stop or not size or "absolute:True" in attrs or "type:func" in attrs:
                continue
            end = (offset + size + 3) & ~3
            if offset % 4 or end > stop or any(binary[offset+size:end]):
                continue
            if any(other < base + end and other + max(length, 1) > address
                   for other, label, length, _ in symbols if label != name):
                continue
            decl = declarations.get(name)
            if not decl:
                continue
            ctype = decl[1].removeprefix("volatile ")
            scalar = str(8 * WIDTHS[ctype.split()[-1]])
            expected = ("u" if ctype.startswith("unsigned") else "s") + scalar
            hint = re.search(r"\btype:(\w+)", attrs)
            if hint and hint[1] != expected and not (hint[1] == "char" and scalar == "8"):
                continue
            value = initializer(decl, binary[offset:offset+size])
            if value:
                key = f"{image}:0x{address:08X}"
                targets[key] = dict(name=name, kind=kind, offset=offset, end=end, size=size,
                                    definition=value)
    return counts, dict(sorted(targets.items()))


def definitions(text, config):
    """Read typed objects. A shared table is compiled in each destination image."""
    shared, _ = sections(text)
    result = {}
    for key, extent, body in DATA.findall(shared):
        image, raw = key.split(":")
        if image != config["name"] or key in result:
            raise ValueError("Invalid DATA identity: " + key)
        address, size = int(raw, 16), int(extent, 0)
        owner = image
        if body.startswith("// REUSE: "):
            donor = body.removeprefix("// REUSE: ")
            owner = donor.split(":")[0]
            if not re.fullmatch(r"[A-Z0-9_]+\.BIN", owner):
                raise ValueError("Invalid DATA donor " + donor)
            donors = DATA.findall(sections(source(owner).read_text())[0])
            [(length, body)] = [(s, b) for k, s, b in donors if k == donor]
            if int(length, 0) != size:
                raise ValueError("Incompatible DATA donor " + donor)
        if body.startswith("// TABLE: "):
            decl = body.removeprefix("// TABLE: ")
            table = decl.partition("[")[0].split()[-1]
            body = f"{decl} = {sdk_table(table)};"
        decl, sep, value = body.partition(" = ")
        symbol = re.search(r"(\w+)(?:\[\w*\])*$", decl)
        if not symbol or not sep or not value or not size or address % 4:
            raise ValueError("Invalid DATA definition: " + key)
        for segment, index, kind, start, stop in spans(config):
            off = address - segment["vram"] + segment["start"]
            if (kind in ("data", "rodata") and start <= off and off + size <= stop
                    and isinstance(segment["subsegments"][index], list)):
                result[key] = dict(name=symbol[1], offset=off, size=size, end=off+size,
                                   kind=kind, definition=body, owner=owner)
                break
        else:
            raise ValueError("DATA outside standalone data: " + key)
    if text.count("// DATA:") != len(result):
        raise ValueError("Malformed DATA block or DATA after first function")
    return result


def prepare(config):
    image = config["name"]
    path = source(image)
    if os.environ.get("CB2_DATA_TRIAL") == image:
        path = ROOT / "build/data" / image / "trial.c"
    return definitions(path.read_text(), config)


def inputs(config):
    """Keep special sections, headers and compiler-owned tables on their original path."""
    for segment, index, kind, start, stop in spans(config):
        row = segment["subsegments"][index]
        if isinstance(row, list) and kind in ("data", "rodata"):
            path = Path("build/asm/data") / segment.get("dir", "") / f"{row[2]}.{kind}.o"
            yield str(path), kind, start, stop, segment["vram"] - segment["start"]


def labels(obj, base, start, stop):
    """Use Splat's symbol map, including aliases into larger C objects."""
    path = ROOT / Path(obj).relative_to("build").with_suffix(".s")
    pending = []
    for line in path.read_text().splitlines():
        if line.startswith(("dlabel ", "jlabel ", "glabel ")):
            pending.append(line.split()[1])
        elif pending and (m := re.match(r"\s*/\* ([\dA-Fa-f]+) ([\dA-Fa-f]{8})\b", line)):
            off, addr = (int(v, 16) for v in m.groups())
            if off + base != addr or not start <= off < stop:
                raise ValueError("Unexpected data label position in " + obj)
            for name in pending:
                yield name, addr
            pending.clear()
    if pending:
        raise ValueError("Unlocated labels in " + obj)


def groups(objects, start, stop):
    """Compile consecutive objects together when natural C alignment allows it."""
    cursor = start
    run = []
    for key, t in objects:
        if t["offset"] < cursor:
            raise ValueError("Overlapping DATA at " + key)
        if run and (t["offset"] != cursor or t["owner"] != run[0][1]["owner"]):
            yield run
            run = []
        if cursor < t["offset"]:
            yield (cursor, t["offset"])
        run.append((key, t))
        cursor = t["end"]
    if run:
        yield run
    if cursor < stop:
        yield (cursor, stop)


def link_data(script, config, owned, recipe, compile_text, build_many):
    """Substitute C objects and independently retained binary ranges in ROM order."""
    image = config["name"]
    binary = (ROOT / "orig/disc/files" / image).read_bytes()
    directory = Path("build/data") / image
    (ROOT / directory).mkdir(parents=True, exist_ok=True)
    objcopy = ROOT / "tools/toolchain/bin/mipsel-linux-gnu-objcopy"
    text = script.read_text()
    symbols = {t["name"] for t in owned.values()}
    prefixes = {}
    jobs = []
    retained = []
    for obj, kind, start, stop, base in inputs(config):
        entry = f'{obj}(.{kind});'
        if text.count(entry) != 1:
            raise ValueError("Missing unique linker input " + entry)
        objects = sorted(((key, t) for key, t in owned.items() if start <= t["offset"] < stop),
                         key=lambda item: item[1]["offset"])
        lines = [f'{name} = ABSOLUTE(0x{addr:X});' for name, addr in labels(obj, base, start, stop)
                 if name not in symbols]
        for group in groups(objects, start, stop):
            if isinstance(group, tuple):
                lo, hi = group
                # The linker supplies normal word alignment between definitions.
                if hi == (lo + 3) & ~3 and not any(binary[lo:hi]):
                    lines.append(". = ALIGN(4);")
                    continue
                if lo % 4:
                    aligned = (lo + 3) & ~3
                    if any(binary[lo:aligned]):
                        raise ValueError(f"Nonzero alignment bytes at {image}+{lo:X}")
                    lines.append(". = ALIGN(4);")
                    lo = aligned
                for part in binary_parts(image, base, lo, hi, kind, binary):
                    retained.append(part)
                    if part.get("zero_fill"):
                        lines.append(f'. += 0x{part["size"]:X};')
                        continue
                    offset = part["offset"]
                    if "padding_candidate" in part:
                        # Preserve the exact nonzero fill without treating it as a C variable.
                        word = int.from_bytes(binary[offset:offset+4], "little")
                        lines.append(f"LONG(0x{word:08X});")
                        continue
                    path = (directory / "assets" / part["asset"] if "asset" in part else
                            directory / f"retained_{offset:X}.bin")
                    (ROOT / path).parent.mkdir(parents=True, exist_ok=True)
                    (ROOT / path).write_bytes(binary[offset:offset + part["size"]])
                    target = path.with_suffix(path.suffix + ".o")
                    subprocess.run([objcopy, "-I", "binary", "-O", "elf32-tradlittlemips",
                                    "-B", "mips", "--strip-all", path, target], cwd=ROOT, check=True)
                    lines.append(f"{target}(.data);")
                continue
            first = group[0][1]
            owner = first["owner"]
            if owner not in prefixes:
                prefixes[owner] = DATA.sub("", sections(source(owner).read_text())[0])
            target = directory / f'globals_{first["offset"]:X}.o'
            unit = [prefixes[owner]]
            for key, t in group:
                unit.extend([t["definition"], f'typedef char check_{t["name"]}'
                             f'[(sizeof({t["name"]}) == {t["size"]}) ? 1 : -1];'])
            jobs.append((str(target), recipe, source(owner), "\n".join(unit) + "\n"))
            lines.append(f"{target}(.data);")
            for key, t in group:
                lines.append(f'ASSERT(ABSOLUTE({t["name"]}) == {key.split(":")[1]}, "bad address {key}");')
            lines.append(f'ASSERT(ABSOLUTE(.) == 0x{base + group[-1][1]["end"]:X}, "bad extent {target}");')
        text = text.replace(entry, "\n        ".join(lines))
        text = re.sub(re.escape(obj) + r'\(\.\w+\);', '', text)
    if sorted(p["asset"] for p in retained if "asset" in p) != sorted(n for _, _, n in assets(image)):
        raise ValueError(f"Missing embedded asset in {image}")
    build_many(lambda job: compile_text(*job), jobs)
    (ROOT / directory / "retained.json").write_text(json.dumps(retained, indent=2) + "\n")
    output = script.with_suffix(".data.ld")
    output.write_text(text)
    return output


def insert(text, selected):
    shared, _ = sections(text)
    blocks = "".join(f'// DATA: {key} size=0x{t["size"]:X}\n{t["definition"]}\n\n' for key, t in selected.items())
    return shared + blocks + text[len(shared):]


def fingerprint(owned):
    return hashlib.sha256(json.dumps({
        k: {field: v[field] for field in ("name", "kind", "offset", "size", "definition")}
        for k, v in owned.items()
    }, sort_keys=True).encode()).hexdigest()


def evidence(image, owned, *, record=False):
    """Keep the last exact set across unrelated scoped validations."""
    signature = fingerprint(owned)
    path = REPORTS / (image + ".sha256")
    if os.environ.get("CB2_DATA_TRIAL") == image:
        path = ROOT / "build/data" / image / "trial.sha256"
    if record:
        REPORTS.mkdir(parents=True, exist_ok=True)
        path.write_text(signature + "\n")
    return path.exists() and path.read_text().strip() == signature


def attempt(image, text, owned, selected):
    """Validate a shadow candidate, then publish only the validated source."""
    directory = ROOT / "build/data" / image
    directory.mkdir(parents=True, exist_ok=True)
    candidate = insert(text, selected)
    (directory / "trial.c").write_text(candidate)
    proof = directory / "trial.sha256"
    proof.unlink(missing_ok=True)
    REPORTS.mkdir(parents=True, exist_ok=True)
    with tempfile.NamedTemporaryFile(dir=REPORTS, prefix=image + "-", suffix=".log", delete=False) as log:
        print(f"Validating {len(selected)} definitions in {image}. Log: {log.name}", flush=True)
        run = subprocess.run(["make", "validate", "IMAGE=" + image], cwd=ROOT,
                             env=dict(os.environ, CB2_DATA_TRIAL=image),
                             stdout=log, stderr=subprocess.STDOUT)
    if run.returncode:
        raise SystemExit(f"Validation failed. Source unchanged. See {log.name}")
    if not proof.exists() or proof.read_text().strip() != fingerprint({**owned, **selected}):
        raise SystemExit("Validated objects differ from requested selection. Source unchanged.")
    path = source(image)
    if path.read_text() != text:
        raise SystemExit("Source changed during validation. Candidate remains under build/data.")
    with tempfile.NamedTemporaryFile(mode="w", dir=path.parent, delete=False) as output:
        output.write(candidate)
    new = Path(output.name)
    new.chmod(path.stat().st_mode)
    new.replace(path)
    evidence(image, {**owned, **selected}, record=True)


def describe(objects):
    report = {}
    for key, obj in objects.items():
        entry = {f: obj[f] for f in ("name", "size", "kind", "offset")}
        entry["declaration"] = obj["definition"].partition(" = ")[0]
        entry["owner"] = obj.get("owner", key.split(":")[0])
        report[key] = entry
    return report


def main():
    from overlays import load
    from overlay_rebuild import image_config
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("command", choices=("list", "progress", "match"))
    parser.add_argument("--image")
    parser.add_argument("--limit", type=int, default=1)
    parser.add_argument("--symbol")
    args = parser.parse_args()
    catalog, _ = load()
    names = [BOOT, *catalog["overlays"]]
    if args.image and args.image not in names:
        parser.error("Unknown image: " + args.image)
    if args.command == "match" and (not args.image or args.limit < 1):
        parser.error("Specify IMAGE and a positive LIMIT")
    report = {}
    total = Counter()
    for image in names:
        if args.image and args.image != image:
            continue
        config = (yaml.safe_load((ROOT / "scus_943.58.yaml").read_text()) if image == BOOT
                  else image_config(image, catalog["overlays"][image])[1])
        text = source(image).read_text()
        counts, targets = inventory(config, text)
        owned = definitions(text, config)
        pending = {k: t for k, t in targets.items() if not any(o["offset"] < t["end"] and t["offset"] < o["end"]
                              for o in owned.values())}
        if args.command == "match":
            selected = {k: t for k, t in pending.items() if not args.symbol or args.symbol == t["name"]}
            if not selected:
                raise SystemExit("No eligible pending object for selection")
            selected = dict(list(selected.items())[:args.limit])
            attempt(image, text, owned, selected)
            owned.update(selected)
            for key in selected:
                del pending[key]
        verified = evidence(image, owned)
        counts["objects"] = len(owned)
        counts["pending"] = len(pending)
        for kind in ("data", "rodata"):
            counts["authored_" + kind] = sum(t["size"] for t in owned.values() if t["kind"] == kind)
            counts["exact_" + kind] = counts["authored_" + kind] if verified else 0
        counts["authored"] = counts["authored_data"] + counts["authored_rodata"]
        counts["exact"] = counts["authored"] if verified else 0
        counts["bytes"] = counts["data"] + counts["rodata"]
        counts["remaining"] = counts["bytes"] - counts["authored"]
        counts["alignment"] = sum((-t["size"]) % 4 for t in owned.values())
        binary = (ROOT / "orig/disc/files" / image).read_bytes()
        retained = []
        for _, kind, start, stop, base in inputs(config):
            objects = sorted(((key, t) for key, t in owned.items() if start <= t["offset"] < stop),
                             key=lambda item: item[1]["offset"])
            for g in groups(objects, start, stop):
                if isinstance(g, tuple):
                    lo, hi = g
                    lo = (lo + 3) & ~3
                    if hi > lo:
                        retained.extend(binary_parts(image, base, lo, hi, kind, binary))
        embedded = [r for r in retained if "asset" in r]
        zeros = [r for r in retained if r.get("zero_fill")]
        padding = [r for r in retained if "padding_candidate" in r]
        retained = [r for r in retained if not any(
            key in r for key in ("asset", "zero_fill", "padding_candidate"))]
        counts["padding_candidates"] = sum(r["size"] for r in padding)
        counts["zero_fill"] = sum(r["size"] for r in zeros)
        counts["assets"] = sum(r["size"] for r in embedded)
        counts["retained_binary"] = sum(r["size"] for r in retained)
        counts["special"] = counts["remaining"] - sum(counts[k] for k in (
            "alignment", "retained_binary", "assets", "zero_fill", "padding_candidates"))
        total.update(counts)
        report[image] = {"counts": dict(counts), "objects": describe(owned),
                         "pending": describe(pending), "retained": retained, "assets": embedded,
                         "zero_fill": zeros, "padding_candidates": padding}
        if args.command == "list":
            for key, target in pending.items():
                print(f'{key} {target["kind"]:6} {target["size"]:4} {target["name"]}')
    REPORTS.mkdir(parents=True, exist_ok=True)
    output = REPORTS / ((args.image or "all") + ".json")
    output.write_text(json.dumps(dict(images=report, totals=dict(total)), indent=2) + "\n")
    if args.command != "list":
        print("Image          Objects  Authored   Exact / Data bytes     %   Eligible  Function-owned")
        for name, counts in [(n, Counter(v["counts"])) for n, v in report.items()] + [("Total", total)]:
            percent = 100 * counts["exact"] / counts["bytes"] if counts["bytes"] else 0
            print(f'{name:14} {counts["objects"]:7} {counts["authored"]:9} {counts["exact"]:7} / '
                  f'{counts["bytes"]:10} {percent:6.2f} {counts["pending"]:10} {counts["tables"]:15}')
        for kind in ("data", "rodata"):
            print(f'.{kind} exact {total["exact_" + kind]:,} / {total[kind]:,} bytes')
        print(f'Embedded assets {total["assets"]:,} bytes, zero fill {total["zero_fill"]:,} bytes')
        print(f'Possible nonzero padding {total["padding_candidates"]:,} bytes')
        print(f'Retained binary {total["retained_binary"]:,}, alignment {total["alignment"]:,}, '
              f'special assembly data {total["special"]:,} bytes')
    print(output.relative_to(ROOT))


if __name__ == "__main__":
    main()
