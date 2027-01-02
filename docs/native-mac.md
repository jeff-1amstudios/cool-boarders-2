# Native SDL3 preview

This build runs the recovered game with its original menus, loader and
race code. SDL3 handles stereo output, presentation, timing, file
selection, keyboard input and gamepads. Keep game binaries and disc
assets local.

## GitHub Actions packages

Download the Linux x64, Windows x64 or macOS arm64 artifact from a
[Native packages run](https://github.com/jeff-1amstudios/cool-boarders-2/actions/workflows/native.yml).
Extract the downloaded archive and keep its contents together.
Linux requires SDL3 and OpenSSL 3. Choose your USA CUE sheet when
prompted. Keep the BIN files beside it with the names listed in the CUE.

Pushes to `main` and manual runs build the native preview. CI and local
builds use the same [CMake project](../CMakeLists.txt). Run
`make validate` separately for the PS1 byte comparisons.

## Build and play

Use a 64-bit little-endian host, CMake 3.22 or newer, Git, Clang with
`__ptr32` and `__uptr` support, and SDL3 3.2 or newer with `pkg-config`
metadata. Use existing prerequisites or keep additional tools in `tools/`.
Set `PKG_CONFIG_PATH` for a local SDL3 installation. On Windows, use
MinGW Clang and add `-G Ninja` to the configure command.

```sh
cmake -S . -B build/native -DCMAKE_BUILD_TYPE=Release
cmake --build build/native --parallel
cmake --build build/native --target native-package
```

The first configure fetches [psxstack](native-reuse.md) into
`tools/vendor/` and exports its pinned sources into `tools/build/`.
For offline builds, supply a checkout containing the commit in
[Psxstack.cmake](../cmake/Psxstack.cmake). The build leaves the checkout
untouched. Only the running game needs a disc.

`make native`, `make native-mac`, `make native-run` and `make native-package`
wrap CMake. Compiling and packaging require no Python. The optional
`make native-link-play` launcher and separate PS1 matching tools use Python.

| Host | Additional requirements | Package |
| --- | --- | --- |
| macOS | Apple Clang and system CommonCrypto | `Cool Boarders 2.app` with SDL3 bundled and ad hoc signed |
| Linux | OpenSSL development headers and libcrypto, SDL3 runtime | `cb2-linux/` |
| Windows | MinGW-compatible Clang, e.g. MSYS2 CLANG64, with Windows CNG | `cb2-win32/` with SDL3.dll |

The runtime reads the USA multi-BIN dump directly. It looks for
`orig/images/Cool_Boarders_2_USA/Cool Boarders 2 (USA).cue` relative to
the build or prompts for a CUE file. Pass `--disc PATH` or set `CB2_DISC`
to a CUE file for an explicit location, including for headless runs.

```sh
build/native/cb2 --disc "/path/to/Cool Boarders 2 (USA).cue"
```

Use the 21-track layout with one BIN per track. Track 01 is MODE2/2352.
Tracks 02–21 contain CD audio with a two-second pregap in each BIN.
The CUE must list all tracks. Missing audio BINs leave the corresponding
music unavailable. Single-BIN dumps, cooked ISO files and extracted
directories are unsupported by this runtime.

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

- [The disc reader](../native/disc.c) stores the USA track sizes and
  SHA-256 digests in C. Keep them in sync with `config/usa-disc.json`.
  At startup the runtime verifies Track 01
  and keeps its 148 MiB snapshot in memory. It reads the ISO 9660 directory
  records for 325 data files and 20 CD-DA entries. Sector reads skip each
  raw sector's sync bytes, header and XA subheader.
- Clang compiles [the resident C file](../src/main.c) and each of the
  [14 overlay C files](../src/overlays) directly. The native build includes
  163 resident and 3,390 overlay functions. Set breakpoints in these files.
  The same files contain the PS1 COP2 instructions and the corresponding
  native GTE calls, selected at compile time.
- `GAME_ADDRESS` records a PS1 address beside the corresponding data
  declaration. `GAME_GLOBAL` accesses that location in mapped RAM on the
  host and names the original variable on PS1. The native linker resolves
  game calls by their C names. `PSYQ(name)` selects a `psx_` adapter for
  native game calls. The platform shares [SDK layouts](../src/sdk.h) and
  [checks their sizes at compile time](../native/sdk.c).
- [The resident dispatcher](../native/runtime.c) checks the size and hash
  of the loaded overlay and calls its C entry point. Keep the table in
  sync with `config/overlays.json`.
- [Shared types](../src/game_types.h) preserve four-byte words and address
  slots. Local pointers and function pointers use the host ABI. Use
  `GAME_PTR` on pointers stored in game memory and `GAME_LOAD` when loading
  one into a native pointer. `GAME_RAM` handles the few physical reads or
  writes where address zero means the first byte of RAM. Use `sizeof(GamePtr)`
  for strides through stored pointer tables.
- [The allocator](../native/memory.c) requests RAM and scratchpad mappings
  whose low 32 address bits match the original PS1 addresses. This preserves
  packet links, integer casts and SDK arguments. Startup fails if the OS
  cannot provide a suitable pair of mappings. The allocator never replaces
  an existing mapping.
- [Stack helpers](../native/game.h) give locals passed to the SDK a slot
  in mapped RAM. `GAME_FRAME` also advances CD polling and records call
  addresses for tracing. `GAME_LOCAL` reserves a slot, `GAME_COPY` copies
  an initial value into one, and `GAME_VAR` accesses it. The matching build
  uses ordinary stack variables.
- The game reads overlays from disc into their shared PS1 RAM range.
  The runtime identifies the loaded image by its pinned hash and calls
  its native C entry point. Drawing, CD and movie callbacks are ordinary
  C function pointers. The runtime keeps no per-function dispatch table.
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

## Native C migration verification

We compared the Apple Silicon CMake release executable and the signed
app against the previous native executable built with Python-generated
headers. Each run used the same USA CUE and disabled card persistence.
The 11 cases below cover 97,900 VBlanks and 3,261 captures. These comparisons
measure agreement with the previous runtime, independent of PS1 hardware
accuracy.

| Local recording under `build/native/` | VBlanks | Matching captures |
| --- | ---: | ---: |
| Opening without input | 3,100 | 103 |
| `retry.txt` | 9,300 | 310 |
| `cd-finish.txt` | 15,000 | 500 |
| `compete.txt` | 16,000 | 533 |
| `both.txt` | 16,000 | 533 |
| `vsrun/pad.txt` | 3,600 | 120 |
| `tricks/5/long.txt` through `tricks/8/long.txt` | 7,600 each | 253 each |
| `tricks/reedit/input.txt` | 4,500 | 150 |

The four long recordings cover Big Air, Trick Master, Half Pipe and Board
Park. The Free Style retry sequence is reproduced above.

We also compared 33 additional distinct input files in the local build tree,
stopping 600 VBlanks after the last event in each file. Across all 44 runs
including the opening, both builds matched all 8,239 numbered captures,
44 event logs and 182,185,185 stereo sample pairs byte for byte over
247,871 VBlanks. The card-screen recordings exercised menus with
persistence disabled.

For a comparison,
use separate working directories containing `reports/native/`, set
`CB2_CARD_DIR=off` and `CB2_AUDIO_CAPTURE=audio.raw`, and pass the same
absolute input and CUE paths to both executables. Compare the logs, audio
and numbered PPM files. The local verification summary is in
`reports/native/cmake.json`.

All native imports resolved at link time. A separate
`make validate` compared the resident image and 14 overlays to the pinned
PS1 originals. All 15 files were identical, including retained assembly
and data.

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

The linker checks referenced platform imports. Device stubs and incomplete
semantics still need reference comparisons. Track those separately with
[`make portable-sdk-progress`](portable-sdk.md). Continue to require exact
full-file comparisons for any changes affecting the PS1 build.
