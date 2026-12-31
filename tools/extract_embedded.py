"""Extract reviewed embedded resources and decode inspection copies under orig/."""
import struct

import png

from data_decomp import BOOT
from embedded_data import assets
from overlays import ROOT, load


def preview(path):
    """Decode the first 16 CLUT entries and unpack the low nibble first."""
    colors = struct.unpack_from("<16H", path.with_suffix(".clut").read_bytes())
    palette = [tuple(((c >> k) & 31) * 255 // 31 for k in (0, 5, 10)) +
               (255 if c else 0,) for c in colors]
    width, height = (128, 32) if path.stem == "debug_font" else (16, 16)
    indices = [index for b in path.read_bytes() for index in (b & 15, b >> 4)]
    frames, tail = divmod(len(indices), width * height)
    if tail or not frames:
        raise ValueError(f"Invalid frame count for {path}")
    # Save animation frames side by side, preserving the order in the file.
    rows = []
    for y in range(height):
        row = []
        for frame in range(frames):
            start = (frame * height + y) * width
            row.extend(indices[start:start + width])
        rows.append(row)
    with path.with_suffix(".png").open("wb") as out:
        png.Writer(width * frames, height, palette=palette, bitdepth=4).write(out, rows)


def expand_vlc(seed):
    """Follow DecDCTvlcBuild in ENDING at 0x80062DC8."""
    result = bytearray()
    expected = 34816 * 2
    offset = distance = 0
    while offset < len(seed):
        code = seed[offset]
        offset += 1
        if code == 0xF0:
            distance = 0
        elif code > 0xF0:
            distance = (code << 8 | seed[offset]) - 0xF0FF
            offset += 1
            if distance == 0xF00:
                if len(result) != expected or any(seed[offset:]):
                    raise ValueError("Unexpected VLC table size or trailing data")
                # Each halfword is XORed with the decoded halfword four slots back.
                for i in range(8, expected):
                    result[i] ^= result[i - 8]
                return result
        elif distance:
            if distance > len(result):
                raise ValueError("Invalid VLC back reference")
            for _ in range(code + 1):
                result.append(result[-distance])
        else:
            result.extend(seed[offset:offset + code + 1])
            offset += code + 1
    raise ValueError("Missing VLC end marker")


def main():
    catalog, boot = load()  # Check the pinned images before extracting anything.
    destination = ROOT / "orig/embedded"
    for image in (BOOT, *catalog["overlays"]):
        resources = list(assets(image))
        if not resources:
            continue
        if image == BOOT:
            binary = boot
            base = struct.unpack_from("<I", boot, 0x18)[0] - 0x800
        else:
            binary = (ROOT / "orig/disc/files" / image).read_bytes()
            base = int(catalog["overlays"][image]["load_address"], 16)
        directory = destination / image
        directory.mkdir(parents=True, exist_ok=True)
        for address, size, name in resources:
            offset = address - base
            if not 0 <= offset <= len(binary) - size:
                raise ValueError(f"Outside {image}: {name}")
            path = directory / name
            path.write_bytes(binary[offset:offset + size])
            if path.suffix == ".4bpp":
                preview(path)
            elif path.suffix == ".packed":
                path.with_suffix(".decoded").write_bytes(expand_vlc(path.read_bytes()))
        print(f"{directory.relative_to(ROOT)}: {len(resources)} extracted resources")


if __name__ == "__main__":
    main()
