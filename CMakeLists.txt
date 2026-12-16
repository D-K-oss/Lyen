cmake_minimum_required(VERSION 4.0)
project(Lyen LANGUAGES C)
include("${ASTRA_SDK_DIR}/cmake/AstraSDK.cmake")
include_directories(engine)
set(STORE engine/base.c engine/store.c engine/archive.c)
set(CORE ${STORE} engine/json.c engine/jsonread.c engine/place.c engine/watch.c engine/feed.c engine/wiring.c engine/lyen.c)

# lyen version names the version of app.json and the wiring version lyen setup writes (wiring 1 is every folder wired
# before lyen.conf had a wiring line).
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${CMAKE_SOURCE_DIR}/app.json")
file(READ "${CMAKE_SOURCE_DIR}/app.json" app_json)
string(JSON LYEN_VERSION GET "${app_json}" version)
if(NOT LYEN_VERSION MATCHES "^[0-9A-Za-z.+-]+$")
    message(FATAL_ERROR "app.json: version must be letters, digits, dots, pluses and dashes, not '${LYEN_VERSION}'")
endif()
set(LYEN_WIRING 2)
set(VERSION_DEFINITIONS "LYEN_VERSION=\"${LYEN_VERSION}\"" "LYEN_WIRING=${LYEN_WIRING}")

astra_add_program(lyen CONSOLE TIER 0 SOURCES src/main.c src/plat_windows.c src/lyen.rc ${CORE})
set_source_files_properties(src/lyen.rc PROPERTIES OBJECT_DEPENDS "${CMAKE_SOURCE_DIR}/brand/icon.ico")
astra_add_program(racer CONSOLE TIER 0 SOURCES tests/racer.c tests/racer_windows.c src/plat_windows.c ${CORE})
astra_add_program(jsonread_check CONSOLE TIER 0 SOURCES tests/jsonread_check.c src/plat_windows.c engine/base.c engine/json.c engine/jsonread.c)
target_compile_definitions(lyen PRIVATE ${VERSION_DEFINITIONS})
target_compile_definitions(racer PRIVATE LYEN_TEST_HOOKS ${VERSION_DEFINITIONS})
target_compile_definitions(jsonread_check PRIVATE ${VERSION_DEFINITIONS})

# WSL sessions use the native program, so they never wait for WSL's bridge to Windows.
if(CMAKE_HOST_SYSTEM_NAME STREQUAL "Linux")
    file(GLOB headers CONFIGURE_DEPENDS engine/*.h)
    function(add_linux_program name)
        set(program "${CMAKE_BINARY_DIR}/linux/${name}")
        set(sources)
        set(extra_flags)
        foreach(definition IN LISTS VERSION_DEFINITIONS)
            list(APPEND extra_flags "-D${definition}")
        endforeach()
        if(name STREQUAL "racer")
            list(APPEND extra_flags -DLYEN_TEST_HOOKS)
        endif()
        foreach(source IN LISTS ARGN)
            list(APPEND sources "${CMAKE_SOURCE_DIR}/${source}")
        endforeach()
        add_custom_command(OUTPUT "${program}"
            COMMAND "${CMAKE_COMMAND}" -E make_directory "${CMAKE_BINARY_DIR}/linux"
            COMMAND cc -std=gnu23 -O2 -Wall -Wextra -Werror -fstack-protector-strong -D_FORTIFY_SOURCE=2
                ${extra_flags} -I "${CMAKE_SOURCE_DIR}/engine" ${sources} -o "${program}"
            DEPENDS ${sources} ${headers} VERBATIM)
        add_custom_target(${name}-linux ALL DEPENDS "${program}")
    endfunction()
    add_linux_program(lyen src/main_linux.c src/plat_linux.c ${CORE})
    add_linux_program(racer tests/racer.c tests/racer_linux.c src/plat_linux.c ${CORE})
    add_linux_program(jsonread_check tests/jsonread_check.c src/plat_linux.c engine/base.c engine/json.c engine/jsonread.c)
endif()
