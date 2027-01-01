# Native audio migration

The native preview uses psxstack for audio and memory cards. PsyZ has been
removed from the build and packaging. Build with `make native` or
`make native-package`; no backend-selection environment variable is needed.
Matching PS1 C and original-image compiler recipes are unchanged.

The native build links psxstack's `runtime/spu.c`, `runtime/spu_dsp.c` and
the `SpuSetVoiceAttr` / `SpuSetCommonAttr` portion of `psyq/libspu.c`, at
revision `40071978ec43f76757a5e7fc5c89ee680bccd3bb`. It links no PsyZ objects
or headers. The existing SDL output, drive PCM, channel matrix and guest
attribute layouts are shared by both backends.

`native/spu.c` implements the remaining CB2-facing key/status, mute,
noise and synchronous transfer calls over the upstream SPU registers. It
preserves the resident `SpuRead`-as-upload identification, eight-byte address
rounding, and key-on-with-attributes lock. CD input is queued only for the
samples about to render, so pause/track changes leave no queued old track.
The upstream DSP is unmodified. Only the unused, separate
`SpuClearReverbWorkArea` wrapper is omitted from the generated LIBSPU unit;
the game does not import that function. Tool-provided sources are extracted
from the pinned Git objects into ignored `tools/build/psxstack-audio/`.

The pinned psxstack wrapper explicitly rejects note-to-pitch attributes and
volume sweep modes. CB2's exercised calls use direct pitches and volumes.
Mask zero is expanded to the SDK's all-attributes mask, which also exposes
the upstream note limitation instead of silently doing nothing. This is
not a complete replacement for every PsyQ LIBSPU interface. Reverb, note
conversion, sweeps and every noise configuration have not been established
equivalent by these game replays.

## Audio diagnostics

`CB2_AUDIO_CAPTURE=PATH` records raw interleaved stereo signed 16-bit
little-endian PCM at 44.1 kHz during headless execution. Keep recordings
under ignored `build/`. The migration's comparison captures, saved binaries,
logs, obsolete backend objects and one-off comparison script were removed
after verification. The measured results below are retained as a migration
record.

## Observed on Apple Silicon, 2027-01-01

| Replay | Duration | Framebuffer captures | Game events |
| --- | ---: | --- | --- |
| Unskipped opening, 3,100 VBlanks | 51.667 s | All 103 identical | Identical |
| Free Style race/retry, 9,300 VBlanks | 155 s | All 310 identical | Identical |

Both builds linked with zero unsupported SDK imports. `nm` on the psxstack
binary found no `Psyz_` or `psyz_` symbols. Both produced exactly 735 stereo
samples per VBlank and reached the requested stop frame. The race replay
selected the same CD tracks at the same points and returned to FREE.BIN.
Both also completed a 500-VBlank run through the SDL audio callback using
SDL's dummy audio and video drivers. This exercises the callback path
without changing system audio devices or volume.

`CB2_JOBS=8 make validate` passed afterward: the pinned resident executable
and all 14 full overlay images were byte-identical, with zero differing
bytes. Reports are in `reports/boot-rebuild.json` and
`reports/overlay-rebuild/`. This remains a full-file check of the matching
build, including retained assembly; it is not an audio-accuracy result.

| Audio measurement | PsyZ opening | psxstack opening | PsyZ race | psxstack race |
| --- | ---: | ---: | ---: | ---: |
| RMS, signed 16-bit sample units | 1031.241 | 1031.220 | 5818.602 | 5808.590 |
| Absolute peak | 11697 | 11725 | 32766 | 32766 |
| Samples at either digital rail | 0 | 0 | 0 | 0 |

Audio is **not sample-identical**. The opening difference RMS is 536.437;
the race difference RMS is 2122.646. Normalized dot products are 0.864701
and 0.933346 respectively; these include silence and are not listening
quality scores. Several non-silent race windows (including seconds 120 and
150) match exactly. In the opening's effects passage at seconds 48–50, a
sparse comparison over offsets -24..24 frames finds the smallest error
comparing PsyZ sample n with psxstack sample n+4. This is
evidence of a small phase/timing difference, not proof of its cause or
which backend is more accurate. Do not shift the whole mix to hide it:
other passages already align exactly.

These comparisons establish reproducible native behavior and expose audio
differences; they do not establish original-console audio accuracy or prove
perceptual equivalence. The user approved proceeding with psxstack after
reviewing these results. The small sample offset is not a reason to keep a
second runtime dependency; the recorded measurements can inform future
investigation of any reported audio issue.

After removing the PsyZ integration, `make native-package` built and signed
the macOS app with psxstack as its only audio backend. A fresh 9,300-VBlank
race/retry replay matched the trial psxstack PCM byte-for-byte, all 310
framebuffer captures and all game events. Matching sources and compiler recipes
were unchanged, and all 15 rebuilt original images were rechecked against
their pinned references with no differences.
