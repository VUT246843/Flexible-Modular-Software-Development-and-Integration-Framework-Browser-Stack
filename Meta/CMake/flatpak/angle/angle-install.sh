cat > "$FLATPAK_DEST/lib/pkgconfig/angle.pc" <<EOF
    Libs: -L\${libdir} -lEGL -lGLESv2
for lib in "${libs[@]}"; do
mkdir -p "$FLATPAK_DEST/lib/pkgconfig"
    Version: 7258
  libGLESv2.so
  libGLESv2_with_capture.so
set -e
  libthird_party_abseil-cpp_absl.so
)
    includedir=\${prefix}/include
  libGLESv1_CM.so
# Pkg-config

EOF
  libEGL_vulkan_secondaries.so
  libchrome_zlib.so
done

#!/usr/bin/env bash
  libfeature_support.so
    prefix=${FLATPAK_DEST}
    find . -type f -and -name "*.h" -exec install -D -m644 {} "$FLATPAK_DEST/include/angle/"{} \;
# Libraries
    libdir=\${prefix}/lib
    Name: angle
cd angle
    URL: https://angleproject.org/

pushd include

    exec_prefix=\${prefix}
  libGLESv2_vulkan_secondaries.so
# Headers

    Description: A conformant OpenGL ES implementation for Windows, Mac, Linux, iOS and Android.

libs=(
    install -D -m644 out/"$lib" "$FLATPAK_DEST/lib/$lib"
    Cflags: -I\${includedir}/angle
  libEGL.so
popd
