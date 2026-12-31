# Native Mac preview

The Apple Silicon build runs the recovered game with its original menus,
loader and race code. It needs the local USA disc extraction. Keep the
executable and app bundle local.

## Play

Use the repository setup and `make validate` first. The native compiler
uses the PS1 linker maps from that build, the extracted files and the disc
metadata. It uses Apple Clang and system frameworks.

```sh
make native-package
open "build/native/Cool Boarders 2.app"
```

For a terminal launch use `make native-run`. The app looks for
`orig/disc/files` relative to the build. If moved, choose the extracted
folder containing `SCUS_943.58` and `INIT.BIN` when prompted. Set
`CB2_DISC` or pass `--disc DIR` to specify it explicitly. The bundle
includes a disc index. Disc files stay in the extraction.

Press Return to skip the opening movie and again at the title. Choose
**Free Style** with Down, confirm with Return, then confirm **1P**.
At rider selection, Return starts the default run on White Resort.
Use Z to confirm a choice on the time-out screen.

| Mac keyboard | PlayStation pad |
| --- | --- |
| Arrows | D-pad |
| Return / Tab | Start / Select |
| Z / X | Cross / Circle |
| A / S | Square / Triangle |
| Q / W | L1 / R1 |
| 1 / 2 | L2 / R2 |
| Escape | Close window |

The GameController backend accepts a digital pad or left stick on an
extended controller. Only the first player is connected.

## How the port works

- `make native-platform` builds the platform library. `make native-audit`
  checks layouts and exports, validates the image hashes and indexes 325
  disc files. The disc adapter checks each file before serving its data.
- `make native-mac` also compiles and links 163 resident functions and
  3,390 functions across 14 overlays into an arm64 executable. The Clang
  wasm32 frontend supplies 32-bit C layouts and emits LLVM IR only.
  Generated copies under `build/native/` translate guest memory, calls,
  register conventions and inline COP2 operations. The host runs native
  instructions. The matching sources and PS1 build remain independent.
- The game reads its own overlays into the same RAM range as on PS1.
  At entry the runtime identifies the loaded bytes by their pinned hash.
  Each image has a separate native symbol table. Indirect calls resolve
  against the active overlay or the resident program. Returning from the
  entry retires the overlay. Initial data comes from the mounted images.
- The compatibility layer provides guest RAM and scratchpad, software GPU
  and GTE operations, CD reads, movie decoding, events, input and partial
  SPU playback. Cocoa presents the original framebuffer.
- `make native-package` stages and ad hoc signs the app locally. It has
  no external distribution signature or notarization.

## Reproduce the Free Style run

The following input recording goes through the normal controller path.
Each row gives an increasing VBlank number and the active-high hexadecimal
button mask held until the next change. It skips the movie, starts Free
Style, steers, jumps, times out and chooses Retry.

```sh
make native-mac
cat > build/native/ride-retry.txt <<'PAD'
940 0800
946 0
1070 800
1077 0
1160 4000
1166 0
1200 800
1206 0
1240 800
1246 0
1910 800
1918 0
2790 8000
2810 0
2860 0040
2890 0
7650 0800
7658 0
7860 0040
7866 0
PAD
build/native/cb2 --headless --input build/native/ride-retry.txt --frames 9300
```

Headless runs capture enabled frames every 30 VBlanks under
`reports/native/` relative to the working directory. Use `--trace-from N`
for guest call addresses from tick N. Run `make native-headless` without
an input file to watch the unskipped opening through the title in captures.

## Verification and remaining work

The recorded run reached INIT, MODE_SEL, MAIN_SEL and FREE, rendered the
rider preview, reached 61 mph, displayed Time Over and started a second
race. In a separate run, the packaged app returned from FREE to MAIN_SEL
at tick 8166 and reloaded FREE at tick 9284. The windowed startup was exercised separately. Physical controllers,
speaker output and a successful finish still need verification.

The platform currently reports a disconnected memory card, link cable and
development host. Saving is unavailable. Audio includes one-shot ADPCM
and noise. Music, movie audio, looping, envelopes and reverb remain open.
Movie timing, synchronous GPU completion, GTE accuracy and CD interrupt
timing need comparison with hardware. Other modes remain unverified.

`reports/native/progress.json` records compiled function counts and
platform imports, including generated helpers. An empty unsupported list
means all imports link. Device stubs and incomplete semantics still need
reference comparisons. Track those separately with
[`make portable-sdk-progress`](portable-sdk.md). Continue to require exact
full-file comparisons for any changes affecting the PS1 build.
