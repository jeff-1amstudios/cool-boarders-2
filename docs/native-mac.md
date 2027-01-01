# Native SDL3 preview

This build runs the recovered game with its original menus, loader and
race code. SDL3 handles stereo output, presentation, timing, folder
selection, keyboard input and gamepads. Keep game binaries and disc
assets local.

## GitHub Actions packages

Download the Linux x64, Windows x64 or macOS arm64 artifact from a
[Native packages run](https://github.com/jeff-1amstudios/cool-boarders-2/actions/workflows/native.yml).
Extract the downloaded archive and keep its contents together.
Linux requires SDL3 and OpenSSL 3. Select your own extracted USA disc
folder on first launch. See below for the optional music tracks.

Pushes to `main` and manual runs build the native preview. CI uses
`CB2_TRACKED_SYMBOLS=1` to resolve guest addresses from the tracked symbol
files and naming inventories. Local builds still use validated linker maps.
This workflow does not perform the PS1 byte comparisons.

For a fork, generate the index from a verified USA extraction and set the
repository Actions variable once from the repository root:

```sh
tools/.venv/bin/python tools/native_disc.py
gzip -cn build/native/disc.tsv | base64 | tr -d '\n' | gh variable set CB2_USA_DISC_INDEX
```

The workflow checks the decoded index against its pinned SHA-256. Only
file metadata goes into the variable. Keep the extraction and BINs local.

## Build and play

Use a 64-bit little-endian host, Clang with the wasm32 frontend, GNU Make,
Python with the repository dependencies, `nm` or `llvm-nm`, and SDL3
3.2 or newer with `pkg-config` metadata. Use existing prerequisites
or keep additional tools in `tools/`. Set `CLANG` and `NM` if the tools
have versioned names. Set `PKG_CONFIG_PATH` for a local SDL3 installation.

Git fetches [psxstack](native-reuse.md) into `tools/vendor/` on
the first native build. For offline builds, prepare that checkout at
the revision in `config/sdk/portable.yaml` ahead of time.
The build leaves an existing checkout in place and checks its revision.

The native build consumes the validated PS1 linker maps and USA extraction.
Run the [repository setup](setup.md) and `make validate` first. To build on
another OS without bringing up the PS1 toolchain there, copy the following
local inputs from a validated checkout of the same revision, preserving
their relative paths.

- `build/scus_943.58.map` and `build/overlays/*/overlay.map`
- `orig/disc/files/`, `orig/disc/manifest.json` and `orig/disc/layout.xml`
- The original track BINs for music

Create the Python environment separately on each host. Keep generated
objects and tool installations local to each machine. The disc importer
uses POSIX pipes, so prepare the extraction on macOS or Linux.

```sh
make native
make native-run
```

`make native-mac` remains an alias for `make native`. Run
`make native-package` for a local package in `build/native/`.

| Host | Additional requirements | Package |
| --- | --- | --- |
| macOS | Apple Clang and system CommonCrypto | `Cool Boarders 2.app` with SDL3 bundled and ad hoc signed |
| Linux | OpenSSL development headers and libcrypto, SDL3 runtime | `cb2-linux/` |
| Windows | MinGW-compatible Clang, e.g. MSYS2 CLANG64, with native Python and Windows CNG | `cb2-win32/` with SDL3.dll |

The executable looks for `orig/disc/files` relative to the build. If moved,
choose the extracted folder containing `SCUS_943.58` and `INIT.BIN` when
prompted. Set `CB2_DISC` or pass `--disc DIR` to specify it explicitly.
Keep the packaged `disc.tsv` with the executable.

For music, keep the original USA multi-BIN image in
`orig/images/Cool_Boarders_2_USA/` alongside the standard extraction.
Set `CB2_IMAGE_DIR` to the folder containing the original track BINs
if they are elsewhere. The game can still run silently for CD-DA when
the image is missing. Existing WAV exports are ignored.

Press Return to skip the opening movie and again at the title. Choose
**Free Style** with Down, confirm with Return, then confirm **1P**.
At rider selection, Return starts the default run on White Resort.
Use Z to confirm a choice on the time-out screen.

| PlayStation pad | Player 1 | Player 2 |
| --- | --- | --- |
| D-pad | Arrows | I / J / K / L |
| Start / Select | Return / Tab | Space / B |
| Cross / Circle | Z / X | C / V |
| Square / Triangle | A / S | D / F |
| L1 / R1 | Q / W | E / R |
| L2 / R2 | 1 / 2 | 3 / 4 |

Escape closes the window. The first two extended controllers can use
a digital pad or left stick. Physical controller behavior still needs
verification. For split screen, choose Free Style, then Right to select
**2P**. Both players can confirm their riders with Start.

For a link race, run `make native-link-play`. This launches two local
consoles with independent memory and disc state, connected by a private
socket pair. The game's serial driver exchanges its own packets. Start
both consoles, choose riders and confirm on both. The focused window
uses the player 1 keys. Each console also reads its corresponding gamepad
in the background, so use a pad for console 1 and the keyboard in console
2, or use two pads. Closing either window stops both consoles. The
launcher supports local play only.

## How the port works

- `make native-platform` compiles the platform objects. `make native-audit`
  checks layouts and exports, validates the image hashes and indexes 325
  data files plus 20 virtual CD-DA entries. The disc adapter checks each
  file before serving its data.
- `make native` also compiles and links 163 resident functions and
  3,390 functions across 14 overlays for the host CPU. The Clang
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
  SPU playback. SDL3 presents the original framebuffer with nearest-neighbor
  scaling and preserves its aspect ratio. The mixer feeds 44.1 kHz stereo
  PCM into an SDL audio stream. SDL handles device format conversion.

## Graphics backends

psxstack's software GPU is the sole graphics backend, selected by ordinary
`make native-run` and `make native-package`. Game code, GTE/model processing
and SDL3 presentation are unchanged. See [graphics migration comparisons](graphics-backends.md)
for the recorded results and the hardware polygon-size rule affecting
some close-up geometry.

## Memory cards

Open **Options → Auto Save** and press Cross (Z by default). The original
game creates its save file and reads it on subsequent launches. Changes to
settings save when leaving Options with Auto Save on.

Windowed play uses a raw 128 KiB card in slot 1. The startup log prints
the full path. SDL chooses the user directory with
`SDL_GetPrefPath("CB2", "Cool Boarders 2")`. On macOS the usual location is
`~/Library/Application Support/CB2/Cool Boarders 2/player1.mcd`.
The second process in a linked pair uses `player2.mcd` in its own slot 1.
Slot 2 is empty.

- Set `CB2_CARD_DIR` to a directory to override the location or enable
  persistence for headless replays. Headless runs default to no card.
- Set `CB2_CARD_DIR=off` to simulate an empty slot in windowed play.
- Set `CB2_CARD_TRACE=1` for psxstack command and BIOS event logs.

Close the game before replacing a card. Back up existing saves first.
Only missing images are initialized as formatted cards. A wrong-sized
image stays untouched. The game handles unformatted media. Changes are
written to a sibling `.tmp` file and renamed over the last known image.
If a write fails or the image changed externally, the card disconnects.
After an interrupted save, preserve any leftover temporary file separately
before restarting.

## SPU and music playback

psxstack mixes 24 voices and the CD input at 44.1 kHz. The platform
translates guest addresses and supplies synchronous bank transfers, the
drive channel matrix and SDL3 output. Headless replays run the same DSP
without SDL audio. See [audio migration and comparison results](audio-backends.md)
and the [implementation review](native-reuse.md).

The original game looks up `CDDA/BGMA.DA` through `CDDA/BGMT.DA`.
The disc adapter maps these logical files to tracks 02–21 using the
original sector offsets. On Play, it verifies the active BIN against the
pinned SHA-256 digest, skips the 150-sector pregap and supplies stereo
44.1 kHz PCM directly from RAM. The largest track uses about 44 MiB.
The mixer releases the buffer on pause or track change. No WAV is needed.

The game handles playlist and fade decisions through the original CD
callbacks. The audio device drives playback position during interactive
play. Headless runs advance 735 stereo frames per VBlank. Music availability
can change input replay timing.

## Reproduce the Free Style run

The following input recording goes through the normal controller path.
Each row gives an increasing VBlank number and the active-high hexadecimal
button mask held until the next change. Add a second mask to every row
to connect pad two. A zero second mask represents an idle pad. It skips the movie, starts Free
Style, steers, jumps, times out and chooses Retry.

```sh
make native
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

The SDL3 build ran on Apple Silicon, including windowed startup,
the music-enabled Free Style recording and a linked two-console race.
The finish frame matched the earlier renderer byte for byte. The x86-64
Linux and Windows builds were cross-compiled and linked, with gameplay
verification still pending on those hosts.

The following paths ran headlessly through the original menus over the
course of the port. Finish
times came from the game's own HUD. Steering sequences were selected
offline and replayed through the pad interface on the packaged executable.
No time, placement or physics values were injected.

| Path | Observed result |
| --- | --- |
| Free Style, White Resort | Finished in 2:02.331 with image-backed CD audio. Reached replay and rankings. Also verified time-out, retry, rider selection and reloading FREE. |
| Competition | Played the first event and finished the second stage in 2:28.830, seventh place, then advanced to Round 2 and reached its first-stage results. A separate retirement returned to rider selection. |
| Split screen | VS drew both views. Steering only pad two changed the right viewport while the left remained identical. |
| Link | Two local consoles loaded COMB and rendered the same race from separate perspectives. |
| Big Air, Trick Master, Half Pipe, Board Park | Reached gameplay in OMT, TM, HP and BP respectively. |
| Board Edit | Changed design and palette, drew on a board and reopened it in the same session. |
| Options and attract mode | Enabled Auto Save, changed BGM volume to 161 and confirmed it reloaded after restart. Navigated rankings and name entry. The title ran two automatic demos. |

Windowed startup was checked separately. Completing the championship,
the ending, every course, challenge scoring, speaker output and physical
controllers remain unverified. The development host reports disconnected.
Ghost and board saves remain unverified. Movie audio remains open.
The mixer supports ADPCM loops, envelopes and reverb. Their accuracy
and the game's use of reverb have not been verified against a console.
Movie timing, synchronous GPU completion, GTE accuracy, serial timing and
CD interrupt timing need comparison with hardware.

`reports/native/progress.json` records compiled function counts and
platform imports, including generated helpers. An empty unsupported list
means all imports link. Device stubs and incomplete semantics still need
reference comparisons. Track those separately with
[`make portable-sdk-progress`](portable-sdk.md). Continue to require exact
full-file comparisons for any changes affecting the PS1 build.
