set(POKE_ROOT "D:/Games/E/antigravity/pokefirered-portable")
set(GEN_ROOT  "D:/Games/E/antigravity/firered-gen")

file(GLOB_RECURSE POKE_C_SRCS "${GEN_ROOT}/src/*.c")

idf_component_register(
    SRCS "rg_core_assets_generated.c" "rg_main.c" "rg_platform.c" ${POKE_C_SRCS}
    INCLUDE_DIRS
        "."
        "${POKE_ROOT}"
        "${POKE_ROOT}/sound"
    REQUIRES retro-go freertos esp_timer esp_psram
    WHOLE_ARCHIVE
)

target_compile_definitions(${COMPONENT_LIB} PRIVATE
    NONMATCHING
    PORTABLE
    RENDERER_EASY_DRAW
    FIRERED=1
    REVISION=1
    ENGLISH=1
    MODERN=1
    UBFIX
)

target_compile_options(${COMPONENT_LIB} PRIVATE
    -O2
    -fno-builtin
    -fno-strict-aliasing
    -fcommon
    -w
    -Wno-error
    "SHELL:-iquote '${POKE_ROOT}/include'"
    "SHELL:-iquote '${POKE_ROOT}/src'"
)

target_link_libraries(${COMPONENT_LIB} PUBLIC "${GEN_ROOT}/game_data_ext.o" "${GEN_ROOT}/sound_songs.o")
