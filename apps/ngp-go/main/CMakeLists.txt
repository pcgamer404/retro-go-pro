set(COMPONENT_SRCS "main.cpp" "rg_core_assets_generated.c")
set(COMPONENT_ADD_INCLUDEDIRS ".")
register_component()
rg_setup_compile_options(-O2 -Wno-error=format)
