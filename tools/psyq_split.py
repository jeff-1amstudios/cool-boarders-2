"""Supply named PsyQ symbols to Splat for both reference and candidate splits."""
from collections import Counter
import json
import os
from pathlib import Path
import re
import sys

import yaml


ROOT = Path(__file__).resolve().parents[1]
BOOT = "SCUS_943.58"


def sdk_symbols(image):
    catalog = json.loads((ROOT / "config/psyq-sdk.json").read_text())
    reviewed = json.loads((ROOT / "config/decomp.json").read_text())["reviewed_psyq"]
    for owner in dict.fromkeys((BOOT, image)):
        entries = dict((catalog if owner == BOOT else catalog["overlays"][owner])["functions"])
        entries.update({key.split(":")[1]: name for key, name in reviewed.items()
                        if key.startswith(owner + ":")})
        counts = Counter(entries.values())
        for address, name in entries.items():
            if "_OBJ_" not in name:
                yield address, name if counts[name] == 1 else name + "_" + address[2:]


def split_config(path):
    config = yaml.safe_load(path.read_text())
    options = config["options"]
    base = (path.parent / options["base_path"]).resolve()
    options["base_path"] = str(base)
    files = options["symbol_addrs_path"]
    existing = "\n".join((base / file).read_text() for file in files)
    declared = re.findall(r"^\s*(\w+)\s*=\s*(0x[\da-fA-F]+);", existing, re.M)
    names = dict(declared)
    addresses = {int(address, 16) for _, address in declared}
    lines = []
    for address, name in sdk_symbols(config["name"]):
        if int(address, 16) in addresses:
            continue
        if name in names:
            raise ValueError(f"{name} already bound to {names[name]} in {path}")
        lines.append(f"{name} = {address}; // type:func\n")
    directory = (base / options["ld_script_path"]).parent / "psyq"
    directory.mkdir(parents=True, exist_ok=True)
    symbols = directory / "symbols.txt"
    symbols.write_text("".join(lines))
    files.append(str(symbols.relative_to(base)))
    output = directory / "splat.yaml"
    output.write_text(yaml.safe_dump(config, sort_keys=False))
    return output


if __name__ == "__main__":
    config_path = split_config(Path(sys.argv[1]))
    os.execv(sys.executable, [sys.executable, "-m", "splat", "split", str(config_path)])
