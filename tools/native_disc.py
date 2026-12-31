#!/usr/bin/env python3
"""Build a relocatable index of the USA extraction's data track for native C."""
import hashlib
import json
from pathlib import Path
import re
import struct
import xml.etree.ElementTree as ET

ROOT = Path(__file__).resolve().parents[1]
DISC = ROOT / "orig/disc"
FILES = DISC / "files"
OUTPUT = ROOT / "build/native/disc.tsv"


def entries(directory, prefix=""):
    """Rebuild ISO names from the tree. Ignore extractor-specific absolute paths."""
    for item in directory:
        if item.tag not in ("file", "dir") or item.get("type") == "da":
            continue
        name = item.attrib["name"]
        if not re.fullmatch(r"[A-Z0-9_]+(?:\.[A-Z0-9_]+)?", name):
            raise ValueError(f"Invalid disc component {name!r}")
        key = prefix + name
        if item.tag == "dir":
            yield from entries(item, key + "/")
        else:
            yield key, int(item.attrib["offs"]), item.attrib["type"]


def main():
    boot = json.loads((ROOT / "config/usa-disc.json").read_text())["boot_executable"]
    overlays = json.loads((ROOT / "config/overlays.json").read_text())
    pinned = {boot["path"]: boot, **overlays["overlays"]}
    metadata = json.loads((DISC / "manifest.json").read_text())
    files = {f["path"]: f for f in metadata["files"]}
    tree = ET.parse(DISC / "layout.xml").find("./track[@type='data']/directory_tree")
    rows = []
    seen = set()
    for name, lba, kind in entries(tree):
        source = FILES / name
        if name in seen or not source.resolve().is_relative_to(FILES.resolve()):
            raise ValueError(f"Duplicate or unsafe path {name}")
        seen.add(name)
        size = source.stat().st_size
        expected = pinned.get(name, files[name])
        digest = hashlib.sha256(source.read_bytes()).hexdigest()
        if size != expected["size"] or digest != expected["sha256"]:
            raise ValueError(f"Extraction differs from the disc inventory: {name}")
        # dumpsxiso preserves mixed-sector subheaders and padding. The ISO file
        # size and the game file table still count 2,048 bytes per sector.
        stride = {"data": 2048, "mixed": 2336}[kind]
        if kind == "mixed":
            if size % stride:
                raise ValueError(f"Incomplete mixed sector: {name}")
            size = size // stride * 2048
        rows.append((lba, size, stride, digest, name))

    if missing := pinned.keys() - seen:
        raise ValueError(f"Missing code images: {sorted(missing)}")

    # INIT.BIN:0x8005F280 is the 324-entry filename table passed to 0x80013AA0.
    init = (FILES / "INIT.BIN").read_bytes()
    base = int(pinned["INIT.BIN"]["load_address"], 16)
    pointers = struct.unpack_from("<324I", init, 0x8005F280 - base)
    for address in pointers:
        psx = init[address - base:].split(b"\0", 1)[0].decode("ascii")
        key = psx.removeprefix("\\").removesuffix(";1").replace("\\", "/")
        if key not in seen:
            raise ValueError(f"INIT path absent from extraction: {psx}")

    rows.sort()
    end = 0
    for lba, size, _, _, name in rows:
        if lba < end or size <= 0:
            raise ValueError(f"Invalid disc extent: {name}")
        end = lba + (size + 2047) // 2048
    OUTPUT.parent.mkdir(parents=True, exist_ok=True)
    content = "".join("\t".join(map(str, row)) + "\n" for row in rows)
    OUTPUT.write_text(content, encoding="ascii")
    print(f"{OUTPUT.relative_to(ROOT)}: {len(rows)} files, {len(pinned)} pinned images, "
          f"{len(pointers)} INIT paths resolved")


if __name__ == "__main__":
    main()
