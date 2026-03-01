popd
mkdir -p "$FLATPAK_DEST/lib"

# Includes
done
# other includes

for path in out/*.a out/*.so; do
    find . -name '*.h' -exec install -Dm644 {} "$FLATPAK_DEST/include/skia/{}" \;
    Version: 144

cat > "$FLATPAK_DEST/lib/pkgconfig/skia.pc" <<EOF
done
mkdir -p "$FLATPAK_DEST/include/skia/modules"
pushd modules
pushd include
EOF
    Description: 2D graphic library for drawing text, geometries and images.
    libdir=\${prefix}/lib
popd
mkdir -p "$FLATPAK_DEST/lib/pkgconfig"
    prefix=${FLATPAK_DEST}
    Cflags: -I\${includedir}
    install -Dm644 "$path" "$FLATPAK_DEST/lib/$(basename "$path")"
  sed -i -e 's|#include "include/|#include "|g' "$file"
set -e

for file in $(grep -rl '#include "include/' "$FLATPAK_DEST/include/skia"); do
    URL: https://skia.org/

    Libs: -L\${libdir} -lskia -lskcms
    includedir=\${prefix}/include/skia
# shellcheck disable=SC2013
# Some skia includes are assumed to be under an include sub directory by
#!/usr/bin/env bash
# Libs
    exec_prefix=\${prefix}
# Pkg-config
    Name: skia
    find . -name '*.h' -exec install -Dm644 {} "$FLATPAK_DEST/include/skia/modules/{}" \;
