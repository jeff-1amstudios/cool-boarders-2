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


# Half-open address intervals in each image. These are reviewed library
# allocations, not all objects with SDK types. See docs/data-decomp.md.
SDK_RANGES = {
    BOOT: (
        (0x80011270, 0x800120F4),  # library strings and dispatch tables
        (0x8003D0B8, 0x8003D0D4),  # event patch template in text
        (0x80047DF8, 0x800502E8),  # resident tables, drivers and library state
        (0x800506B8, 0x80050800),  # file-backed start of FntOpen text storage
    ),
    "ENDING.BIN": ((0x80063040, 0x800630EC), (0x8006312C, 0x80064080)),
    "MODE_SEL.BIN": ((0x80070434, 0x800704E0), (0x800704E8, 0x80071440)),
}


def sdk_bytes(image, start, end):
    return sum(max(0, min(end, hi) - max(start, lo))
               for lo, hi in SDK_RANGES.get(image, ()))


def data_source(image, category):
    if category == "game":
        return source(image)
    return ROOT / "src/sdk_data" / (source(image).stem + ".inc")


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
            if sdk_bytes(image, address, base + end):
                continue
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
                                    definition=value, category="game")
    return counts, dict(sorted(targets.items()))


def definitions(text, config):
    """Read typed objects. A shared table is compiled in each destination image."""
    result = {}
    read_definitions(text, config, "game", result)
    image = config["name"]
    if image in SDK_RANGES:
        read_definitions(data_source(image, "sdk").read_text(), config, "sdk", result)
    # A reused pointer table must refer to the destination's storage, too.
    # Resolve these after reading every object so forward references work.
    replacements = {}
    for item in result.values():
        if item.get("donor_name"):
            names = replacements.setdefault(item["owner"], {})
            previous = names.setdefault(item["donor_name"], item["name"])
            if previous != item["name"]:
                raise ValueError("Ambiguous reused DATA reference: " + item["donor_name"])
    tokens = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|\b[A-Za-z_]\w*\b')
    for item in result.values():
        names = replacements.get(item["owner"], {})
        item["definition"] = tokens.sub(lambda m: names.get(m[0], m[0]), item["definition"])
    return result


def read_definitions(text, config, category, result):
    shared, blocks = sections(text)
    entries = DATA.findall(shared)
    if text.count("// DATA:") != len(entries) or (category == "sdk" and blocks):
        raise ValueError("Malformed DATA or misplaced function in " + config["name"])
    for key, extent, body in entries:
        image, raw = key.split(":")
        if image != config["name"] or key in result:
            raise ValueError("Invalid DATA identity: " + key)
        address, size = int(raw, 16), int(extent, 0)
        expected = size if category == "sdk" else 0
        if sdk_bytes(image, address, address + size) != expected:
            raise ValueError(f"DATA outside {category} ownership: {key}")
        owner = image
        donor_name = None
        if body.startswith("// REUSE: "):
            donor, _, local_name = body.removeprefix("// REUSE: ").partition(" as ")
            owner = donor.split(":")[0]
            if not re.fullmatch(r"[A-Z0-9_]+\.BIN", owner):
                raise ValueError("Invalid DATA donor " + donor)
            donors = DATA.findall(sections(data_source(owner, category).read_text())[0])
            [(length, body)] = [(s, b) for k, s, b in donors if k == donor]
            if int(length, 0) != size:
                raise ValueError("Incompatible DATA donor " + donor)
            if local_name:
                declaration, separator, initializer = body.partition(" = ")
                original = re.search(r"\b(\w+)(?=(?:\[\w*\])*$)", declaration)
                if not original:
                    raise ValueError("Invalid DATA donor declaration " + donor)
                donor_name = original[1]
                declaration, count = re.subn(r"\b\w+(?=(?:\[\w*\])*$)", local_name, declaration)
                if count != 1 or not separator:
                    raise ValueError("Invalid named DATA donor " + donor)
                body = declaration + separator + initializer
        if body.startswith("// TABLE: "):
            decl = body.removeprefix("// TABLE: ")
            table = decl.partition("[")[0].split()[-1]
            body = f"{decl} = {sdk_table(table)};"
        decl, sep, value = body.partition(" = ")
        symbol = re.search(r"(\w+)(?:\[\w*\])*$", decl)
        if not symbol or not sep or not value or not size:
            raise ValueError("Invalid DATA definition: " + key)
        for segment, index, kind, start, stop in spans(config):
            off = address - segment["vram"] + segment["start"]
            if (kind in ("data", "rodata") and start <= off and off + size <= stop
                    and isinstance(segment["subsegments"][index], list)):
                result[key] = dict(name=symbol[1], offset=off, size=size, end=off+size,
                                   kind=kind, definition=body, owner=owner, category=category,
                                   donor_name=donor_name,
                                   readonly=decl.startswith("const "))
                break
        else:
            raise ValueError("DATA outside standalone data: " + key)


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
        if run and (t["offset"] != cursor or t["owner"] != run[0][1]["owner"]
                    or t["category"] != run[0][1]["category"]
                    or t["readonly"] != run[0][1]["readonly"]):
            yield run
            run = []
        if cursor < t["offset"]:
            yield (cursor, t["offset"])
        if not run and t["offset"] % 4:
            raise ValueError("Unaligned DATA group at " + key)
        run.append((key, t))
        cursor = t["end"]
    if run:
        yield run
    if cursor < stop:
        yield (cursor, stop)


def uncovered(image, base, start, stop, kind, binary):
    """Keep gap and asset accounting on the same boundaries as the link."""
    cuts = {start, stop}
    for interval in SDK_RANGES.get(image, ()):
        cuts.update(a - base for a in interval if start < a - base < stop)
    edges = sorted(cuts)
    for lo, hi in zip(edges, edges[1:]):
        category = "sdk" if sdk_bytes(image, base + lo, base + hi) else "game"
        for part in binary_parts(image, base, lo, hi, kind, binary):
            yield dict(part, category=category)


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
                for part in uncovered(image, base, lo, hi, kind, binary):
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
            path = data_source(first["owner"], first["category"])
            if path not in prefixes:
                prefixes[path] = DATA.sub("", sections(path.read_text())[0])
            stem = "sdk" if first["category"] == "sdk" else "globals"
            target = directory / f'{stem}_{first["offset"]:X}.o'
            unit = [prefixes[path]]
            # The donor header supplies the shared types. Declare destination
            # objects explicitly, including references in another compile group.
            unit.extend("extern " + t["definition"].partition(" = ")[0] + ";"
                        for t in owned.values()
                        if t["owner"] == first["owner"]
                        and t["category"] == first["category"])
            for key, t in group:
                unit.extend([t["definition"], f'typedef char check_{t["name"]}'
                             f'[(sizeof({t["name"]}) == {t["size"]}) ? 1 : -1];'])
            jobs.append((str(target), recipe, path, "\n".join(unit) + "\n"))
            section = ".rodata" if first["readonly"] else ".data"
            lines.append(f"{target}({section});")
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
        k: {field: v[field] for field in ("name", "kind", "offset", "size", "definition", "category")}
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
        entry["category"] = obj["category"]
        entry["source"] = str(data_source(entry["owner"], obj["category"]).relative_to(ROOT))
        report[key] = entry
    return report


def coverage(config, owned, pending):
    image = config["name"]
    verified = evidence(image, owned)
    binary = (ROOT / "orig/disc/files" / image).read_bytes()
    parts = {"retained": [], "assets": [], "zero_fill": [], "padding_candidates": []}
    categories = {"game": Counter(), "sdk": Counter()}
    for segment, index, kind, start, stop in spans(config):
        if kind.startswith("."):
            continue  # Siblings of function objects have their own inventory.
        base = segment["vram"] - segment["start"]
        sdk = sdk_bytes(image, base + start, base + stop)
        for category, size in (("sdk", sdk), ("game", stop - start - sdk)):
            categories[category][kind] += size
            if isinstance(segment["subsegments"][index], dict):
                categories[category]["special"] += size

    for _, kind, start, stop, base in inputs(config):
        objects = sorted(((key, t) for key, t in owned.items() if start <= t["offset"] < stop),
                         key=lambda item: item[1]["offset"])
        for group in groups(objects, start, stop):
            if not isinstance(group, tuple):
                continue
            lo, hi = group
            lo = (lo + 3) & ~3
            if hi <= lo:
                continue
            for part in uncovered(image, base, lo, hi, kind, binary):
                if "asset" in part:
                    bucket = "assets"
                elif "padding_candidate" in part:
                    bucket = "padding_candidates"
                elif "zero_fill" in part:
                    bucket = "zero_fill"
                else:
                    bucket = "retained"
                parts[bucket].append(part)

    for category, counts in categories.items():
        objects = [t for t in owned.values() if t["category"] == category]
        counts["objects"] = len(objects)
        counts["pending"] = len(pending) if category == "game" else 0
        for kind in ("data", "rodata"):
            counts["authored_" + kind] = sum(t["size"] for t in objects if t["kind"] == kind)
            counts["exact_" + kind] = counts["authored_" + kind] if verified else 0
        counts["authored"] = counts["authored_data"] + counts["authored_rodata"]
        counts["exact"] = counts["authored"] if verified else 0
        counts["bytes"] = counts["data"] + counts["rodata"]
        counts["remaining"] = counts["bytes"] - counts["authored"]
        counts["alignment"] = sum((-t["size"]) % 4 for t in objects)
        for bucket, entries in parts.items():
            field = "retained_binary" if bucket == "retained" else bucket
            counts[field] = sum(r["size"] for r in entries if r["category"] == category)
        counts.setdefault("special", 0)
        if counts["remaining"] != sum(counts[k] for k in (
                "special", "alignment", "retained_binary", "assets", "zero_fill", "padding_candidates")):
            raise ValueError(f"Unbalanced {category} data in {image}")
    return categories, parts


def print_progress(report, totals):
    for category, label in (("game", "Game"), ("sdk", "PsyQ SDK")):
        print(f"{label} standalone data")
        print("Image          Objects  Authored   Exact / Data bytes     %   Assets   Eligible")
        rows = [(n, v["by_category"][category]) for n, v in report.items()]
        for name, counts in rows + [("Total", totals[category])]:
            if not counts["bytes"] and name != "Total":
                continue
            percent = f'{100 * counts["exact"] / counts["bytes"]:.2f}' if counts["bytes"] else "-"
            print(f'{name:14} {counts["objects"]:7} {counts["authored"]:9} {counts["exact"]:7} / '
                  f'{counts["bytes"]:10} {percent:>6} {counts["assets"]:8} {counts["pending"]:10}')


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
    totals = {"game": Counter(), "sdk": Counter()}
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
        categories, parts = coverage(config, owned, pending)
        counts = Counter(tables=counts["tables"])
        for category, values in categories.items():
            counts.update(values)
            totals[category].update(values)
        total.update(counts)
        report[image] = dict(counts=counts, by_category=categories, objects=describe(owned),
                             pending=describe(pending), **parts)
        if args.command == "list":
            for key, target in pending.items():
                print(f'{key} {target["kind"]:6} {target["size"]:4} {target["name"]}')
    REPORTS.mkdir(parents=True, exist_ok=True)
    output = REPORTS / ((args.image or "all") + ".json")
    output.write_text(json.dumps(dict(images=report, totals=total, by_category=totals), indent=2) + "\n")
    if args.command != "list":
        print_progress(report, totals)
        print(f'Combined exact C {total["exact"]:,} / {total["bytes"]:,} bytes. '
              f'Function-owned data tracked separately: {total["tables"]:,} bytes')
        for kind in ("data", "rodata"):
            print(f'.{kind} exact {total["exact_" + kind]:,} / {total[kind]:,} bytes')
        print(f'Embedded assets {total["assets"]:,} bytes, zero fill {total["zero_fill"]:,} bytes')
        print(f'Possible nonzero padding {total["padding_candidates"]:,} bytes')
        print(f'Retained binary {total["retained_binary"]:,}, alignment {total["alignment"]:,}, '
              f'special assembly data {total["special"]:,} bytes')
    print(output.relative_to(ROOT))


if __name__ == "__main__":
    main()
