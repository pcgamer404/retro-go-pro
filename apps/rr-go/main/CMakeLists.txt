set(COMPONENT_SRCS
    "rg_main.c"
    "rg_video.c"
    "rg_audio.c"
    "m0/main.c"
    "m0/hw.c"
    "m0/gpu.c"
    "m0/gte.c"
    "m0/spu.c"
    "m0/mods.c"
    "m0/cdfiles.c"
    "m0/table.c"
    "m0/game_0.c"
    "m0/game_1.c"
    "m0/game_2.c"
    "m0/game_3.c"
    "m0/game_4.c"
    "m0/game_5.c"
    "m0/game_6.c"
    "m0/game_7.c"
    "m0/game_8.c"
    "m0/game_9.c"
)
set(COMPONENT_ADD_INCLUDEDIRS "." "m0")
set(COMPONENT_SRCS ${COMPONENT_SRCS} "rg_core_assets_generated.c")
register_component()
rg_setup_compile_options()
target_compile_options(${COMPONENT_LIB} PRIVATE
    -O2 -fcommon -w -fno-strict-aliasing
    -DRR_RETRO_GO=1
)
set_source_files_properties(
    "m0/game_0.c" "m0/game_1.c" "m0/game_2.c" "m0/game_3.c" "m0/game_4.c"
    "m0/game_5.c" "m0/game_6.c" "m0/game_7.c" "m0/game_8.c" "m0/game_9.c"
    PROPERTIES COMPILE_OPTIONS "-O2"
)
