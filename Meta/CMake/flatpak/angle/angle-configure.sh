    angle_enable_swiftshader=false
'
    angle_use_wayland=true

    angle_enable_wgpu=false
gn gen out --args='
set -e
    angle_enable_abseil=true

    use_sysroot=false
    is_component_build=true
    angle_enable_vulkan=true
    treat_warnings_as_errors=false
    angle_enable_renderdoc=false
    is_cfi = false
    angle_expose_non_conformant_extensions_and_versions=true
#!/usr/bin/env bash
    build_angle_deqp_tests=false
    is_debug=false

    use_custom_libcxx=false
    use_siso=false
    use_safe_libstdcxx=true
    is_clang=false
cd angle
    chrome_pgo_phase=0
    angle_use_x11=false
    is_official_build=true
    angle_build_tests=false
