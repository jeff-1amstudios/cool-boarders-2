cmake_minimum_required(VERSION 3.22)
if(NOT CMAKE_C_COMPILER AND NOT DEFINED ENV{CC})
    find_program(CMAKE_C_COMPILER clang REQUIRED)
endif()
project(CoolBoarders2 LANGUAGES C)

if(NOT CMAKE_C_COMPILER_ID MATCHES "Clang" OR MSVC OR NOT CMAKE_SIZEOF_VOID_P EQUAL 8)
    message(FATAL_ERROR "Use 64-bit Clang with GNU extensions (MinGW Clang on Windows)")
endif()

find_package(PkgConfig REQUIRED)
pkg_check_modules(SDL3 REQUIRED IMPORTED_TARGET sdl3>=3.2.0)
include(cmake/Psxstack.cmake)

add_library(game OBJECT
    src/main.c
    src/overlays/bdedit.c src/overlays/bp.c src/overlays/comb.c
    src/overlays/ending.c src/overlays/free.c src/overlays/hp.c
    src/overlays/init.c src/overlays/main_sel.c src/overlays/mode_sel.c
    src/overlays/omt.c src/overlays/sbc1.c src/overlays/sbc2.c
    src/overlays/tm.c src/overlays/vs.c)
target_include_directories(game PRIVATE native src src/overlays)
target_compile_definitions(game PRIVATE CB2_NATIVE)
# The matching sources use K&R declarations and 32-bit pointers in PS1 layouts.
target_compile_options(game PRIVATE -std=gnu89 -ffreestanding -fms-extensions
    -fsigned-char -fwrapv -fno-strict-aliasing -w -Wno-return-type
    -Wno-return-mismatch -Wno-error=incompatible-pointer-types -Wno-int-conversion
    $<$<NOT:$<CONFIG:Debug>>:-O1>)

# Clang 19 can fail during x86-64 code generation for vectorized loops
# over __ptr32 slots. Keep the scalar loop in the game translation units.
if(CMAKE_SYSTEM_PROCESSOR MATCHES "^(x86_64|AMD64|amd64)$")
    target_compile_options(game PRIVATE -fno-vectorize)
endif()

add_executable(cb2
    native/audio.c native/bridge.c native/cards.c native/cd.c native/cop2.c
    native/devices.c native/digest.c native/disc.c native/display.c native/events.c
    native/gpu.c native/gte.c native/mdec.c native/memory.c native/models.c
    native/primitives.c native/runtime.c native/sdk.c native/spu.c
    native/subdivide.c native/window.c)
target_include_directories(cb2 PRIVATE native src)
set_source_files_properties(native/bridge.c native/display.c native/sdk.c PROPERTIES
    COMPILE_DEFINITIONS "CB2_NATIVE;CB2_PLATFORM" COMPILE_OPTIONS -fms-extensions)
target_compile_options(cb2 PRIVATE -std=c11 -Wall -Wextra -fwrapv -fno-strict-aliasing
    $<$<NOT:$<CONFIG:Debug>>:-O2>)
target_link_libraries(cb2 PRIVATE game psxstack PkgConfig::SDL3)
if(APPLE)
    target_link_options(cb2 PRIVATE -Wl,-headerpad_max_install_names -Wl,-dead_strip)
elseif(WIN32)
    target_link_libraries(cb2 PRIVATE bcrypt)
    target_link_options(cb2 PRIVATE -Wl,--gc-sections)
else()
    find_package(OpenSSL REQUIRED COMPONENTS Crypto)
    target_link_libraries(cb2 PRIVATE OpenSSL::Crypto m)
    target_link_options(cb2 PRIVATE -Wl,--gc-sections)
endif()

add_custom_target(native-package DEPENDS cb2
    COMMAND "${CMAKE_COMMAND}" "-Dbinary=$<TARGET_FILE:cb2>"
        "-Dhost=${CMAKE_SYSTEM_NAME}" "-Dstack=${stack}"
        "-Dsdl_libdir=${SDL3_LIBDIR}" "-Dsdl_prefix=${SDL3_PREFIX}"
        -P "${PROJECT_SOURCE_DIR}/cmake/Package.cmake"
    VERBATIM)
