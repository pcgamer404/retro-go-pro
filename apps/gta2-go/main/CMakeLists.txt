set(GTA2_ROOT "D:/Games/E/antigravity/gta2n64")
set(GTA2_PORT "${GTA2_ROOT}/port")
set(GTA2_SRC  "${GTA2_PORT}/gta2_re/Source")

set(GTA2_ENGINE_SRCS
    "${GTA2_SRC}/AmbulanceService.cpp"
    "${GTA2_SRC}/Bink.cpp"
    "${GTA2_SRC}/BonusTracker.cpp"
    "${GTA2_SRC}/Camera.cpp"
    "${GTA2_SRC}/Car.cpp"
    "${GTA2_SRC}/CarAI.cpp"
    "${GTA2_SRC}/CarChaseTaskTable.cpp"
    "${GTA2_SRC}/CarInfoTable.cpp"
    "${GTA2_SRC}/CarPhysics.cpp"
    "${GTA2_SRC}/Car_10.cpp"
    "${GTA2_SRC}/Char_Pool.cpp"
    "${GTA2_SRC}/CollisionSoundQueue.cpp"
    "${GTA2_SRC}/Cranes.cpp"
    "${GTA2_SRC}/CreditsLine.cpp"
    "${GTA2_SRC}/CreditsText.cpp"
    "${GTA2_SRC}/CrimeReportQueue.cpp"
    "${GTA2_SRC}/Crushers.cpp"
    "${GTA2_SRC}/Door.cpp"
    "${GTA2_SRC}/DoorPool.cpp"
    "${GTA2_SRC}/Draw.cpp"
    "${GTA2_SRC}/EmergencyCrewPool.cpp"
    "${GTA2_SRC}/ExplodingScore_100.cpp"
    "${GTA2_SRC}/Explosion.cpp"
    "${GTA2_SRC}/Firefighters.cpp"
    "${GTA2_SRC}/Fix16_Point.cpp"
    "${GTA2_SRC}/Fix16_Rect.cpp"
    "${GTA2_SRC}/FpsCounter.cpp"
    "${GTA2_SRC}/FrameProfiler.cpp"
    "${GTA2_SRC}/Frontend.cpp"
    "${GTA2_SRC}/Function.cpp"
    "${GTA2_SRC}/Game.cpp"
    "${GTA2_SRC}/GameSession.cpp"
    "${GTA2_SRC}/Gang.cpp"
    "${GTA2_SRC}/Garage.cpp"
    "${GTA2_SRC}/Generators.cpp"
    "${GTA2_SRC}/Globals.cpp"
    "${GTA2_SRC}/Hud.cpp"
    "${GTA2_SRC}/InputRecorder_67F8B0.cpp"
    "${GTA2_SRC}/KanjiFont.cpp"
    "${GTA2_SRC}/KeyboardLayout.cpp"
    "${GTA2_SRC}/Light.cpp"
    "${GTA2_SRC}/LightPool.cpp"
    "${GTA2_SRC}/MapRenderer.cpp"
    "${GTA2_SRC}/MissionCleanupList.cpp"
    "${GTA2_SRC}/ObjectDefinitions.cpp"
    "${GTA2_SRC}/ObjectPool.cpp"
    "${GTA2_SRC}/Object_3C.cpp"
    "${GTA2_SRC}/Object_3C_Pool.cpp"
    "${GTA2_SRC}/Object_5C.cpp"
    "${GTA2_SRC}/Object_8.cpp"
    "${GTA2_SRC}/Object_8_Pool.cpp"
    "${GTA2_SRC}/ParticleManager.cpp"
    "${GTA2_SRC}/Particle_4C.cpp"
    "${GTA2_SRC}/PathFinder.cpp"
    "${GTA2_SRC}/PatrolRoutePool.cpp"
    "${GTA2_SRC}/Ped.cpp"
    "${GTA2_SRC}/PedGroup.cpp"
    "${GTA2_SRC}/PedRefTable.cpp"
    "${GTA2_SRC}/Ped_List.cpp"
    "${GTA2_SRC}/Player.cpp"
    "${GTA2_SRC}/PlayerCrimeStats.cpp"
    "${GTA2_SRC}/PlayerScoreTracker.cpp"
    "${GTA2_SRC}/PlyDat.cpp"
    "${GTA2_SRC}/Police.cpp"
    "${GTA2_SRC}/Police_38.cpp"
    "${GTA2_SRC}/ProfilerTimer.cpp"
    "${GTA2_SRC}/PublicTransport.cpp"
    "${GTA2_SRC}/RollingDigitCounter.cpp"
    "${GTA2_SRC}/RouteFinder.cpp"
    "${GTA2_SRC}/ScriptGosubStack.cpp"
    "${GTA2_SRC}/ScriptManager.cpp"
    "${GTA2_SRC}/ScriptStackFramePool.cpp"
    "${GTA2_SRC}/ScriptThread.cpp"
    "${GTA2_SRC}/SoundObject.cpp"
    "${GTA2_SRC}/SpriteGrid.cpp"
    "${GTA2_SRC}/SpriteRenderer.cpp"
    "${GTA2_SRC}/TagGame.cpp"
    "${GTA2_SRC}/TaxiList.cpp"
    "${GTA2_SRC}/TextTable.cpp"
    "${GTA2_SRC}/TextureCache.cpp"
    "${GTA2_SRC}/TileAnimManager.cpp"
    "${GTA2_SRC}/TrafficLights.cpp"
    "${GTA2_SRC}/Weapon.cpp"
    "${GTA2_SRC}/WeaponManager.cpp"
    "${GTA2_SRC}/ang16.cpp"
    "${GTA2_SRC}/cSampleManager.cpp"
    "${GTA2_SRC}/char.cpp"
    "${GTA2_SRC}/collide.cpp"
    "${GTA2_SRC}/debug.cpp"
    "${GTA2_SRC}/dma_video.cpp"
    "${GTA2_SRC}/error.cpp"
    "${GTA2_SRC}/file.cpp"
    "${GTA2_SRC}/fix16.cpp"
    "${GTA2_SRC}/gbh_graphics.cpp"
    "${GTA2_SRC}/gtx_0x106C.cpp"
    "${GTA2_SRC}/input.cpp"
    "${GTA2_SRC}/map_0x370.cpp"
    "${GTA2_SRC}/memory.cpp"
    "${GTA2_SRC}/rng.cpp"
    "${GTA2_SRC}/root_sound.cpp"
    "${GTA2_SRC}/sound_obj.cpp"
    "${GTA2_SRC}/sprite.cpp"
    "${GTA2_SRC}/winmain.cpp"
    "${GTA2_SRC}/registry.cpp"
    "${GTA2_SRC}/crt_stubs.cpp"
    "${GTA2_SRC}/port_static_init.cpp"
)

set(GTA2_HOT_SRCS
    "${GTA2_SRC}/CarPhysics.cpp"
    "${GTA2_SRC}/Draw.cpp"
    "${GTA2_SRC}/Fix16_Point.cpp"
    "${GTA2_SRC}/MapRenderer.cpp"
    "${GTA2_SRC}/SpriteGrid.cpp"
    "${GTA2_SRC}/SpriteRenderer.cpp"
    "${GTA2_SRC}/ang16.cpp"
    "${GTA2_SRC}/collide.cpp"
    "${GTA2_SRC}/fix16.cpp"
    "${GTA2_SRC}/map_0x370.cpp"
    "${GTA2_SRC}/sprite.cpp"
)

set(GTA2_PLAT_CPP_SRCS
    "esp/crt_n64.cpp"
    "esp/win32_n64.cpp"
    "esp/dinput_n64.cpp"
    "esp/game_entry.cpp"
    "esp/exports_n64.cpp"
    "esp/n64_extra.cpp"
    "esp/bink_n64.cpp"
    "esp/miles_n64.cpp"
    "esp/net_n64.cpp"
    "esp/vid_n64.cpp"
    "esp/frame_n64.cpp"
    "esp/gbh_n64.cpp"
    "esp/esp_cheats.cpp"
)

idf_component_register(
    SRCS "rg_core_assets_generated.c" "rg_main.c" "esp/esp_main.c" "esp/esp_platform.c" "esp/esp_render.c" "esp/esp_audio.c" ${GTA2_PLAT_CPP_SRCS} ${GTA2_ENGINE_SRCS}
    INCLUDE_DIRS
        "."
        "esp"
        "${GTA2_PORT}/compat"
        "${GTA2_PORT}/compat_ci"
        "${GTA2_PORT}/n64"
        "${GTA2_SRC}"
        "${GTA2_PORT}/gta2_re"
    REQUIRES retro-go freertos esp_timer esp_psram
)

target_compile_definitions(${COMPONENT_LIB} PRIVATE
    GTA2_PORT=1
    N64=1
    NDEBUG=1
    GTA2_ESP32=1
)

set_source_files_properties(${GTA2_ENGINE_SRCS} PROPERTIES
    COMPILE_OPTIONS "-std=gnu++17;-fsigned-char;-fshort-wchar;-fms-extensions;-fpermissive;-w;-fno-exceptions;-fno-rtti;-Os;-include;${GTA2_PORT}/compat/gcc_compat.h;-include;${GTA2_PORT}/compat/port_prefix.h"
)
set_source_files_properties(${GTA2_HOT_SRCS} PROPERTIES
    COMPILE_OPTIONS "-std=gnu++17;-fsigned-char;-fshort-wchar;-fms-extensions;-fpermissive;-w;-fno-exceptions;-fno-rtti;-O2;-include;${GTA2_PORT}/compat/gcc_compat.h;-include;${GTA2_PORT}/compat/port_prefix.h"
)
set_source_files_properties("${GTA2_SRC}/crt_stubs.cpp" PROPERTIES
    COMPILE_OPTIONS "-std=gnu++14;-fsigned-char;-fshort-wchar;-fms-extensions;-fpermissive;-w;-fno-exceptions;-fno-rtti;-Os;-include;${GTA2_PORT}/compat/gcc_compat.h;-include;${GTA2_PORT}/compat/port_prefix.h"
)
set_source_files_properties(${GTA2_PLAT_CPP_SRCS} PROPERTIES
    COMPILE_OPTIONS "-std=gnu++14;-fsigned-char;-fshort-wchar;-fms-extensions;-fpermissive;-w;-fno-exceptions;-fno-rtti;-O2;-include;${GTA2_PORT}/compat/gcc_compat.h;-include;${GTA2_PORT}/compat/port_prefix.h"
)
set_source_files_properties("esp/esp_render.c" PROPERTIES
    COMPILE_OPTIONS "-O3;-w"
)
