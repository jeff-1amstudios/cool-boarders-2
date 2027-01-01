"""Embed the reviewed USA track sizes and hashes without reading a disc image."""
import json
from pathlib import Path


def write_track_pins(output):
    tracks = json.loads(Path('config/usa-disc.json').read_text())['tracks']
    if len(tracks) != 21:
        raise ValueError('Expected the USA data track and 20 CD-DA tracks')
    rows = []
    for track in tracks:
        size = track['size']
        digest = bytes.fromhex(track['sha256'])
        if not 150 * 2352 < size < 2**32 or size % 2352 or len(digest) != 32:
            raise ValueError(f"Invalid track pin for {track['filename']}")
        rows.append('    {%d, {%s}},' % (size, ','.join(map(str, digest))))
    output.write_text('\n'.join(rows) + '\n')
