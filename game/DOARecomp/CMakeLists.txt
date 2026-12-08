cmake_minimum_required(VERSION 3.20)
set(PSXRECOMP_ROOT "${CMAKE_CURRENT_SOURCE_DIR}/psxrecomp" CACHE PATH
    "Path to psxrecomp")
if(NOT EXISTS "${PSXRECOMP_ROOT}/runtime/runtime.cmake")
    message(FATAL_ERROR
        "PSXRecomp runtime is missing: ${PSXRECOMP_ROOT}/runtime/runtime.cmake\n"
        "This project expects the psxrecomp framework checkout at ${PSXRECOMP_ROOT}.\n"
        "Run: git submodule update --init --recursive\n"
        "If psxrecomp/ is not a submodule, set -DPSXRECOMP_ROOT=<path-to-psxrecomp>.")
endif()

project(DOARecomp LANGUAGES C CXX)

# --- Opt-in product surfaces (OFF by default in the framework) -------------
# Scaffold prompts / flags fill these. Without recomp-ui, PSX_RECOMP_UI is OFF.
# The wizard (WIZARD_CMAKE_BLOCK / ENABLE_SETUP_WIZARD) is the first-run disc
# picker; releases are compiled from the committed generated/ C, so it never
# needs to generate or rebuild anything on a player's machine.
# recomp-ui submodule present (PSX_RECOMP_UI defaults ON).
if(EXISTS "${PSXRECOMP_ROOT}/lib/recomp-net/CMakeLists.txt")
    set(PSX_NETPLAY ON CACHE BOOL
        "Link recomp-net delay-sync (opt-in; needs recomp-net)" FORCE)
endif()
set(PSX_SETUP_WIZARD ON CACHE BOOL
    "Advertise first-run setup wizard + Generate & rebuild in recomp-ui" FORCE)
include("${PSXRECOMP_ROOT}/runtime/runtime.cmake")

# This project's own mod catalog. The FRAMEWORK stages it -- together with its
# builtin psx.* packages -- into <exe-dir>/mods/bundled, and refuses to
# configure if a catalog exists here but is not declared. Shared Internal
# Resolution is included even with a builtin allowlist, enabled at 4x on fresh
# profiles, with 1x..32x choices; do not supply a title-local copy of that id.
# Never copy the catalog by hand: five titles did, and framework 4cc04be3's rename of the staged
# directory broke all five silently (bead beads-eio.3.101).
set(PSX_PRELOADED_MODS "${CMAKE_CURRENT_SOURCE_DIR}/mods/preloaded")
if(NOT IS_DIRECTORY "${PSX_PRELOADED_MODS}")
    set(PSX_PRELOADED_MODS "NONE")
endif()

psxrecomp_add_game_runtime(psx-runtime
    PRELOADED_MODS_DIR "${PSX_PRELOADED_MODS}"
    ENABLE_NETPLAY_IF_PRESENT
    NETPLAY_LOBBY_URL ws://netplay.retcomm.net:8765
    ENABLE_SETUP_WIZARD
    WINDOW_TITLE "DOA Recompiled"
    # overlays baked into the exe (compile_overlays.py --static from overlay_captures_all.json, see NOTES.md):
    # they run native in netplay too, where the overlay DLL cache is sealed off
    GAME_OVERLAY_STATIC_C "${CMAKE_CURRENT_SOURCE_DIR}/overlay_static/overlays_static.c"
    DEFAULT_GAME_CONFIG_PATH "game.toml"
    MAX_PLAYERS 2
    LAUNCHER_BOXART "${CMAKE_CURRENT_SOURCE_DIR}/launcher_assets/img/boxart.tga"
    APP_ICON "${CMAKE_CURRENT_SOURCE_DIR}/assets/psxrecomp.ico"
    # Committed game C (psxrecomp_cli.py generate; git add generated). Release
    # CI configures with -DPSXRECOMP_REQUIRE_GAME_C=ON so a checkout without
    # it fails instead of building a setup host.
    GEN_MARKER "generated/SLUS_006.06_dispatch.c"
    GEN_FULL_GLOB "generated/SLUS_006.06_full_*.c"
    CODEGEN_SETUP_SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/codegen_setup.c"
)

# Stage runtime configs next to the exe for direct build/ launches. Only copy
# files that exist — never fail POST_BUILD when game_options.toml is absent.
foreach(_PSX_RUNTIME_CONFIG game.toml game_options.toml)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/${_PSX_RUNTIME_CONFIG}")
        add_custom_command(TARGET psx-runtime POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different
                "${CMAKE_CURRENT_SOURCE_DIR}/${_PSX_RUNTIME_CONFIG}"
                "$<TARGET_FILE_DIR:psx-runtime>/${_PSX_RUNTIME_CONFIG}"
            COMMENT "Staging ${_PSX_RUNTIME_CONFIG}"
            VERBATIM)
    endif()
endforeach()

# Hand-decompiled replacements (decomp/). Off by default; build in its own folder:
#   cmake -S . -B build-decomp -DDOA_DECOMP=ON ...
# DOA_PORT: decomp/port converted functions (doa_port.c + gen/*.c), needs patch_psxrecomp.py applied.
option(DOA_DECOMP "Replace generated functions with decomp/hle C" OFF)
set(DOA_DECOMP_FUNCS func_8006B57C)
if(DOA_DECOMP)
    set(_doa "${CMAKE_CURRENT_SOURCE_DIR}/../../decomp")
    file(GLOB _doa_shards "${CMAKE_CURRENT_SOURCE_DIR}/generated/SLUS_006.06_full_*.c")
    set(_doa_targets psx-runtime)
    if(TARGET psx-runtime-pgxp)
        list(APPEND _doa_targets psx-runtime-pgxp)
    endif()
    psxrecomp_select_guest_implementation(
        NAME doa_decomp IMPLEMENTATION HLE
        TARGETS ${_doa_targets}
        GENERATED_SOURCES ${_doa_shards}
        SYMBOLS ${DOA_DECOMP_FUNCS}
        HLE_SOURCES "${_doa}/hle/doa_hle.c"
        REFERENCE_PREFIX doa_lle_
        SNAPSHOT_TAG 0x444F4101)
    file(GLOB _doa_port CONFIGURE_DEPENDS "${_doa}/port/gen/*.c" "${_doa}/port/src/*.c")
    file(GLOB _doa_snd CONFIGURE_DEPENDS "${_doa}/port/snd/*.c")   # lain software SPU + libsnd (MIT), used by doa_snd.c
    list(APPEND _doa_port "${_doa}/port/doa_port.c" "${_doa}/port/doa_gfx.c" "${_doa}/port/doa_snd.c" "${_doa}/port/doa_cd.c" "${_doa}/port/doa_view.c" "${_doa}/port/doa_gpu.c" "${_doa}/port/doa_music.c" ${_doa_snd})
    set_source_files_properties(${_doa_port} PROPERTIES COMPILE_OPTIONS "-fno-strict-aliasing;-fwrapv;-w")
    foreach(_t ${_doa_targets})
        target_sources(${_t} PRIVATE "${_doa}/mods/doa_widescreen.c" ${_doa_port})
        target_compile_definitions(${_t} PRIVATE DOA_IDENTITY_RAM)
    endforeach()
    if(TARGET SDL3::SDL3)   # native viewer: reads the scene doa_gfx.c publishes
        add_executable(doa_view "${_doa}/port/doa_view.c")
        target_link_libraries(doa_view PRIVATE SDL3::SDL3)
        target_compile_definitions(doa_view PRIVATE DOA_VIEW_STANDALONE)
        add_dependencies(psx-runtime doa_view)
    endif()
endif()
# launcher background picture (recomp-ui launcher_imgui.cpp, DOA edit): assets/img/background.tga
if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/launcher_assets/img/background.tga")
    add_custom_command(TARGET psx-runtime POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different "${CMAKE_CURRENT_SOURCE_DIR}/launcher_assets/img/background.tga"
                "$<TARGET_FILE_DIR:psx-runtime>/assets/img/background.tga"
        VERBATIM)
endif()
