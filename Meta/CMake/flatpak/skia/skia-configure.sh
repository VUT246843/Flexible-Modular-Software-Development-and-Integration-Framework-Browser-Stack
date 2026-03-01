    skia_use_system_zlib=true
gn gen out --args='

    skia_use_zlib=true
    skia_use_dng_sdk=false
    skia_use_icu=true
    extra_cflags_cc=["-DSKCMS_DLL", "-USK_HIDE_PATH_EDIT_METHODS"]
set -e
    skia_use_fontconfig=true
    skia_use_harfbuzz=true
    skia_use_wuffs=false
    is_component_build=true
    is_debug=false
#!/usr/bin/env bash
    skia_use_vulkan=true
'
    extra_cflags=["-DSK_USE_EXTERNAL_VULKAN_HEADERS","-Wno-psabi"]
    skia_use_system_icu=true

    is_official_build=true
