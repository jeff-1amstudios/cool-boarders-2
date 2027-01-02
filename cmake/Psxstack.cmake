# A local checkout may be sparse. Export the pinned tree independently so
# configuring the host build never modifies an existing checkout.
find_package(Git REQUIRED)
set(revision 40071978ec43f76757a5e7fc5c89ee680bccd3bb)
set(checkout "${PROJECT_SOURCE_DIR}/tools/vendor/psxstack")
set(stack "${PROJECT_SOURCE_DIR}/tools/build/psxstack-${revision}")
if(NOT EXISTS "${stack}/.extracted")
    if(NOT EXISTS "${checkout}/.git")
        execute_process(COMMAND "${GIT_EXECUTABLE}" clone --no-checkout
            https://github.com/gascarcella/psxstack.git "${checkout}"
            COMMAND_ERROR_IS_FATAL ANY)
    endif()
    file(MAKE_DIRECTORY "${stack}")
    execute_process(COMMAND "${GIT_EXECUTABLE}" -C "${checkout}" archive
        -o "${stack}/src.tar" "${revision}" include psyq runtime LICENSE
        COMMAND_ERROR_IS_FATAL ANY)
    file(ARCHIVE_EXTRACT INPUT "${stack}/src.tar" DESTINATION "${stack}")
    file(REMOVE "${stack}/src.tar")
    file(TOUCH "${stack}/.extracted")
endif()

add_library(psxstack STATIC
    "${stack}/runtime/spu.c" "${stack}/runtime/spu_dsp.c"
    "${stack}/psyq/libspu.c" "${stack}/psyq/libsnd_spu.c"
    "${stack}/psyq/libcard.c"
    "${stack}/psyq/libmcrd.c" "${stack}/psyq/gpu.c")
set_source_files_properties("${stack}/psyq/gpu.c" PROPERTIES COMPILE_DEFINITIONS PC_PORT)
target_include_directories(psxstack PRIVATE native PUBLIC "${stack}/include"
    "${stack}/include/psxstack" "${stack}/psyq" "${stack}/runtime")
target_compile_options(psxstack PRIVATE -std=c11 -fwrapv -fno-strict-aliasing
    -ffunction-sections $<$<NOT:$<CONFIG:Debug>>:-O2>)
target_link_libraries(psxstack PRIVATE PkgConfig::SDL3)
