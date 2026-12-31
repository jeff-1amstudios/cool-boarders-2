"""Reviewed PSX asset boundaries and independently reproducible SDK tables."""
import math


# Reviewed four-byte gaps ending at eight-byte boundaries. Their contents
# vary even between equivalent overlay layouts. Do not infer padding merely
# from alignment when a future edit exposes a new gap.
PADDING_CANDIDATES = {
    "BP.BIN": {
        0x80097D7C, 0x8009EBCC, 0x8009EC24, 0x8009EC94, 0x8009EC9C,
        0x8009ED04, 0x8009F6FC, 0x8009F72C,
    },
    "COMB.BIN": {
        0x800A4A94, 0x800A4B64, 0x800A4CAC, 0x800A4D04, 0x800A4D74,
        0x800A4D7C, 0x800A4DE4, 0x800A57DC, 0x800A57EC,
    },
    "FREE.BIN": {
        0x800A2944, 0x800A2A1C, 0x800A2B64,
    },
    "HP.BIN": {
        0x8009B544, 0x8009B54C, 0x8009B55C,
    },
    "MODE_SEL.BIN": {
        0x80071BDC,
    },
    "OMT.BIN": {
        0x8009ACC4, 0x8009AD94, 0x8009AEDC, 0x8009AF34, 0x8009AFA4,
        0x8009AFAC, 0x8009B014, 0x8009BA0C, 0x8009BA1C,
    },
    "SBC1.BIN": {
        0x8008FA8C,
    },
    "SBC2.BIN": {
        0x8009A54C, 0x8009A5DC, 0x8009A61C, 0x8009A764, 0x8009A7BC,
        0x8009A82C, 0x8009A834, 0x8009A89C, 0x8009B274,
    },
    "TM.BIN": {
        0x8009C8B4, 0x8009C984, 0x8009CACC, 0x8009CB24, 0x8009CBCC,
        0x8009CBD4, 0x8009CC3C, 0x8009D634, 0x8009D64C, 0x8009D65C,
    },
    "VS.BIN": {
        0x800A21DC, 0x800A22B4, 0x800A23FC, 0x800A2454, 0x800A24C4,
        0x800A24CC, 0x800A2534, 0x800A2F2C, 0x800A2F3C,
    },
}


def assets(image):
    """Yield VRAM, stored size, and output name in address order."""
    if image == "SCUS_943.58":
        # func_80018044 copies 16 colors followed by 128 bytes per icon frame.
        yield 0x80010350, 32, "save.clut"
        yield 0x80010370, 384, "save.4bpp"
        for i in range(7):
            base = 0x800105A0 + i * 160
            yield base, 32, f"ghost_{i}.clut"
            yield base + 32, 128, f"ghost_{i}.4bpp"
        yield 0x80010A8C, 32, "board.clut"
        yield 0x80010AAC, 384, "board.4bpp"
        # FntLoad passes the base to LoadClut2 and base + 512 to LoadTPage.
        yield 0x8004D5F8, 512, "debug_font.clut"
        yield 0x8004D7F8, 2048, "debug_font.4bpp"
    elif image in ("ENDING.BIN", "MODE_SEL.BIN"):
        # DecDCTvlcBuild reads this compressed seed through the FF FF marker.
        address = 0x80063270 if image == "ENDING.BIN" else 0x8007062C
        yield address, 3600, "mdec_vlc.packed"


def binary_parts(image, base, start, stop, kind, binary):
    """Partition an uncovered span at reviewed asset boundaries."""
    def gap(lo, hi):
        part = dict(offset=lo, size=hi-lo, kind=kind)
        if not any(binary[lo:hi]):
            part["zero_fill"] = True
        elif hi - lo == 4 and base + lo in PADDING_CANDIDATES.get(image, ()):
            part["padding_candidate"] = f"0x{base+lo:08X}"
        return part

    cursor = start
    for address, size, name in assets(image):
        offset = address - base
        if offset >= stop or offset + size <= start:
            continue
        if offset < cursor or offset + size > stop:
            raise ValueError(f"Overlapping or partial asset: {image}/{name}")
        if offset > cursor:
            yield gap(cursor, offset)
        yield dict(offset=offset, size=size, kind=kind, asset=name)
        cursor = offset + size
    if cursor < stop:
        yield gap(cursor, stop)


def sdk_table(name):
    """Render typed initializers without reading the original executable."""
    if name == "matrix_rotation":
        # RotMatrix uses mirrored 1024-sample quadrants. Both endpoints
        # of each adjoining pair of quadrants have the same value.
        q = [round(4096 * math.sin(math.pi * i / 2048)) for i in range(1024)]
        half = q + q[::-1]
        sine = half + [-v for v in half]
        rows = [f"{{ {s}, {sine[(i + 1024) % 4096]} }}" for i, s in enumerate(sine)]
    elif name == "quarter_sine":
        rows = [str(round(4096 * math.sin(math.pi * i / 2048))) for i in range(1025)]
    elif name in ("square_root", "inverse_square_root"):
        exponent = 0.5 if name == "square_root" else -0.5
        rows = [str(int(4096 * (1 + i / 64) ** exponent)) for i in range(192)]
    elif name == "note_pitch":
        rows = [str(int(4096 * 2 ** (i / 192))) for i in range(193)]
    else:
        raise ValueError("Unknown SDK table " + name)
    return "{\n" + ",\n".join(", ".join(rows[i:i+8]) for i in range(0, len(rows), 8)) + "\n}"
