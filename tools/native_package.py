#!/usr/bin/env python3
"""Stage a local preview with no disc assets. Sign macOS bundles ad hoc."""
from pathlib import Path
import plistlib
import shutil
import subprocess
import tempfile
import sys
from native_build import MAC, WINDOWS, EXE, pkg, PSYZ, CORE, DSP, LIBSPU, UNITS, STACK

ROOT = Path(__file__).resolve().parents[1]
BUILD = ROOT / "build/native"
NAME = "Cool Boarders 2"
APP = BUILD / (f"{NAME}.app" if MAC else f"cb2-{sys.platform}")


def sdk_sources(folder):
    """Ship the exact DSP source, generated adaptation and upstream notices."""
    shutil.copyfile(STACK/"LICENSE", folder/"psxstack-LICENSE.txt")
    dest = folder / "PsyZ"
    for source in [PSYZ/"LICENSE", CORE/"LICENSE", CORE/"spu_voice.h", CORE/"spu_gauss.h",
                   PSYZ/"decomp/LICENSE", LIBSPU/"libspu_private.h", LIBSPU/"libdma.h",
                   *(LIBSPU/(name+".c") for name in UNITS),
                   *(PSYZ/"psyz/include/psyz").glob("*.h")]:
        target = dest / source.relative_to(PSYZ)
        target.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(source, target)
    shutil.copyfile(DSP/"psyz_spu.c", dest/"psyz/src/psyz/psyz_spu.c")
    shutil.copyfile(ROOT/"native/audio.h", dest/"psyz/src/psyz/audio.h")
    revision = subprocess.check_output(["git", "-C", PSYZ, "rev-parse", "HEAD"], text=True).strip()
    (dest/"README.txt").write_text(
        f"Source https://github.com/Xeeynamo/psyz/tree/{revision}\n"
        "The mixer adds shared noise selection before ADSR.\n"
        "Build with common.h, libgte.h, libspu.h and psyz.h from psyz/include at that revision.\n"
    )


def mac_bundle(staged, binary, index):
    contents = staged / "Contents"
    macos = contents / "MacOS"
    resources = contents / "Resources"
    frameworks = contents / "Frameworks"
    for folder in (macos, resources, frameworks):
        folder.mkdir(parents=True)
    executable = macos / binary.name
    shutil.copy(binary, executable)
    shutil.copyfile(index, resources / index.name)
    sdk_sources(resources)

    # Resolve the SDL install name recorded by the user's pkg-config build.
    linked = subprocess.check_output(["otool", "-L", binary], text=True)
    sdl, = [line.strip().split(" (compatibility")[0] for line in linked.splitlines()
            if "/libSDL3" in line and ".dylib " in line]
    library = frameworks / Path(sdl).name
    shutil.copyfile(Path(pkg("--variable=libdir")) / library.name, library)
    relative = "@executable_path/../Frameworks/" + library.name
    # Work only on the staged copy. Sign it again after changing its ID.
    if subprocess.run(["codesign", "-d", library], stderr=subprocess.DEVNULL).returncode == 0:
        subprocess.run(["codesign", "--remove-signature", library], check=True)
    subprocess.run(["install_name_tool", "-id", "@rpath/" + library.name, library], check=True)
    subprocess.run(["install_name_tool", "-change", sdl, relative, executable], check=True)
    subprocess.run(["codesign", "--force", "--sign", "-", "--timestamp=none", library], check=True)
    info = {
        "CFBundleDevelopmentRegion": "en",
        "CFBundleDisplayName": NAME,
        "CFBundleExecutable": binary.name,
        "CFBundleIdentifier": "local.coolboarders2.preview",
        "CFBundleInfoDictionaryVersion": "6.0",
        "CFBundleName": NAME,
        "CFBundlePackageType": "APPL",
        "CFBundleShortVersionString": "0.1.0",
        "CFBundleVersion": "1",
        "LSApplicationCategoryType": "public.app-category.games",
        "NSHighResolutionCapable": True,
    }
    (contents / "Info.plist").write_bytes(plistlib.dumps(info))
    subprocess.run(["/usr/bin/codesign", "--force", "--sign", "-", "--timestamp=none", staged],
                   check=True)
    subprocess.run(["/usr/bin/codesign", "--verify", "--strict", staged], check=True)


def main():
    binary = EXE.resolve()
    index = BUILD / "disc.tsv"
    if not binary.is_file() or not index.is_file():
        raise SystemExit("Missing native executable or disc index. Build with make native first.")
    with tempfile.TemporaryDirectory(dir=BUILD, prefix=".package-") as tmp:
        staged = Path(tmp) / APP.name
        if MAC:
            mac_bundle(staged, binary, index)
        else:
            staged.mkdir()
            sdk_sources(staged)
            shutil.copy(binary, staged / binary.name)
            shutil.copyfile(index, staged / index.name)
            if WINDOWS:
                shutil.copyfile(Path(pkg("--variable=prefix")) / "bin/SDL3.dll", staged / "SDL3.dll")
        # Leave a previous working build in place until signing succeeds.
        old = Path(tmp) / "previous.app"
        if APP.exists():
            APP.rename(old)
        try:
            staged.rename(APP)
        except OSError:
            if old.exists():
                old.rename(APP)
            raise
    print(f"Packaged {APP.relative_to(ROOT)}")


if __name__ == "__main__":
    main()
