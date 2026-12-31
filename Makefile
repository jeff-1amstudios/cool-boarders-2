PYTHON := tools/.venv/bin/python

.PHONY: all verify validate progress split toolchain compiler-matrix boundary-audit target-list overlays overlay-report overlay-validate objdiff-install objdiff-prepare objdiff objdiff-report FORCE
all: verify

verify validate: objdiff-install
	$(PYTHON) tools/validate.py $(if $(IMAGE),--image $(IMAGE)) $(if $(UNIT),--unit $(UNIT))

split:
	$(PYTHON) tools/psyq_split.py scus_943.58.yaml

toolchain:
	$(PYTHON) tools/install_mips.py

compiler-matrix:
	$(PYTHON) tools/compiler_matrix.py

target-list:
	$(PYTHON) tools/target_queue.py

.PHONY: portable-sdk-progress
portable-sdk-progress: target-list
	$(PYTHON) tools/portable_sdk.py

progress:
	$(PYTHON) tools/readme_progress.py

overlays:
	$(PYTHON) tools/overlays.py analyze

overlay-report:
	$(PYTHON) tools/overlays.py report

# Use OVERLAY=init (or INIT.BIN) for an isolated full-file check.
overlay-validate:
	$(PYTHON) tools/overlay_rebuild.py $(if $(OVERLAY),--overlay $(OVERLAY))

boundary-audit: objdiff-install
	$(PYTHON) tools/boundary_audit.py --prepare-ghidra-export
	./tools/ghidra-docker.sh headless /projects CB2_USA -process SCUS_943.58 -noanalysis -readOnly -scriptPath /scripts -postScript ExportBoundaryEvidence.java /reports/boundary-audit/ghidra -log /home/ghidra/boundary-export.log
	$(PYTHON) tools/boundary_audit.py --refresh-inventory --require-ghidra

objdiff-install:
	$(PYTHON) tools/install_objdiff.py

objdiff-prepare:
	$(PYTHON) tools/objdiff.py

objdiff: objdiff-report

objdiff-report: objdiff-install objdiff-prepare
	tools/objdiff/bin/objdiff-cli -L warn report generate -o reports/objdiff.json
	$(PYTHON) tools/objdiff.py --summary

# Allow batch work on a single object without linking the executable.
# Always rebuild so flags, headers and the shared compiler recipe take effect.
build/src/overlays/%.o: FORCE
	$(PYTHON) tools/overlay_rebuild.py --object $@

build/src/%.o: FORCE
	$(PYTHON) tools/rebuild.py --object $@

FORCE:

.PHONY: data-list data-progress data-match
data-list data-progress data-match:
	$(PYTHON) tools/data_decomp.py $(patsubst data-%,%,$@) $(if $(IMAGE),--image $(IMAGE)) $(if $(LIMIT),--limit $(LIMIT)) $(if $(SYMBOL),--symbol $(SYMBOL))

.PHONY: data-assets
data-assets:
	$(PYTHON) tools/extract_embedded.py

# Apple Silicon targets use the symbol maps produced by make validate.
.PHONY: native-audit native-platform native-mac native-headless native-run native-package
NATIVE_FLAGS := -arch arm64 -std=c11 -O2 -g -fobjc-arc -Wall -Wextra -Inative -Ibuild/native
NATIVE_SRC := $(filter-out native/runtime.c,$(wildcard native/*.c)) native/window.m

native-platform:
	$(PYTHON) tools/native_abi.py
	clang $(NATIVE_FLAGS) -dynamiclib $(NATIVE_SRC) -framework AudioToolbox -framework Cocoa \
		-framework GameController -install_name @rpath/libcb2platform.dylib -o build/native/libcb2platform.dylib

native-audit: native-platform
	$(PYTHON) tools/native_abi.py --audit
	$(PYTHON) tools/native_disc.py

native-mac: native-audit
	$(PYTHON) tools/native_game.py
	$(PYTHON) tools/native_link.py

native-run: native-mac
	build/native/cb2

native-headless: native-mac
	build/native/cb2 --headless --frames $(or $(FRAMES),3100) $(if $(INPUT),--input "$(INPUT)")

native-package: native-mac
	$(PYTHON) tools/native_package.py

.PHONY: native-link-play
native-link-play: native-mac
	$(PYTHON) tools/native_pair.py
