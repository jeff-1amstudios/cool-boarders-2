#!/usr/bin/env python3
"""Stage and ad hoc sign the local Apple Silicon preview."""
from pathlib import Path
import plistlib
import shutil
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]
BUILD = ROOT / "build/native"
NAME = "Cool Boarders 2"
APP = BUILD / f"{NAME}.app"


def main():
    binary = BUILD / "cb2"
    index = BUILD / "disc.tsv"
    if not binary.is_file() or not index.is_file():
        raise SystemExit("Missing native executable or disc index. Build with make native-mac first.")
    subprocess.run(["/usr/bin/lipo", binary, "-verify_arch", "arm64"], check=True)

    # Stage a fresh bundle so stale resources, frame captures and local game
    # files cannot be carried along by a recursive copy of the build folder.
    with tempfile.TemporaryDirectory(dir=BUILD, prefix=".package-") as tmp:
        staged = Path(tmp) / APP.name
        contents = staged / "Contents"
        macos = contents / "MacOS"
        resources = contents / "Resources"
        macos.mkdir(parents=True)
        resources.mkdir()
        frameworks = contents / "Frameworks"
        frameworks.mkdir()
        library = frameworks / "libcb2platform.dylib"
        shutil.copy(BUILD / library.name, library)
        subprocess.run(["/usr/bin/codesign", "--force", "--sign", "-", "--timestamp=none", library],
                       check=True)
        shutil.copy(binary, macos / binary.name)
        shutil.copyfile(index, resources / index.name)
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
    print(f"Packaged {APP.relative_to(ROOT)} (arm64, ad hoc signed)")


if __name__ == "__main__":
    main()
