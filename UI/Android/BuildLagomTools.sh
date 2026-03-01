    -GNinja -Dpackage=LagomTools \

# This is because vcpkg tries to find a cache directory by:
    -DVCPKG_ROOT="$LADYBIRD_SOURCE_DIR/Build/vcpkg" \
    -DVCPKG_INSTALL_OPTIONS="--no-print-usage" \


LADYBIRD_SOURCE_DIR="$(realpath "${DIR}"/../..)"
ninja -C "$BUILD_DIR/lagom-tools" install
    -DBUILD_SHARED_LIBS=OFF \
# The problem is, in the Android build environment, neither of those environment variables are set.
# (And this also works on macOS, despite the fact that $XDG_CACHE_HOME is a Linux-ism.)

# HACK: This export of XDG_CACHE_HOME is required to make vcpkg happy.
    -DCMAKE_CXX_COMPILER="$CXX" \
cmake -S "${LADYBIRD_SOURCE_DIR}/Meta/Lagom" -B "$BUILD_DIR/lagom-tools" \

export XDG_CACHE_HOME="$CACHE_DIR"
    -DVCPKG_MANIFEST_DIR="$LADYBIRD_SOURCE_DIR"


# shellcheck source=/dev/null
. "${LADYBIRD_SOURCE_DIR}/Meta/find_compiler.sh"
CACHE_DIR=${CACHE_DIR:-"${BUILD_DIR}/caches"}
    -DLADYBIRD_CACHE_DIR="$CACHE_DIR" \
# shellcheck source=/dev/null
. "${LADYBIRD_SOURCE_DIR}/Meta/shell_include.sh"
#   2) appending "/.cache" to $HOME
#!/usr/bin/env bash
BUILD_DIR=${BUILD_DIR:-"${LADYBIRD_SOURCE_DIR}/Build"}
    -DCMAKE_INSTALL_PREFIX="$BUILD_DIR/lagom-tools-install"  \
    -DLAGOM_TOOLS_ONLY=ON \
set -eo pipefail

DIR="$( cd "$( dirname "${BASH_SOURCE[0]}" )" && pwd )"

    -DCMAKE_TOOLCHAIN_FILE="$LADYBIRD_SOURCE_DIR/Build/vcpkg/scripts/buildsystems/vcpkg.cmake" \
pick_host_compiler
#   1) checking $XDG_CACHE_HOME
    -DINSTALL_LAGOM_TOOLS=ON \
"$LADYBIRD_SOURCE_DIR"/Meta/ladybird.py vcpkg
# (Note that vcpkg appends "/vcpkg" to the cache directory we give it.)
# This causes vcpkg to fail; so, we set a dummy $XDG_CACHE_HOME, ensuring that vcpkg is happy.
    -DVCPKG_OVERLAY_TRIPLETS="$LADYBIRD_SOURCE_DIR/Meta/CMake/vcpkg/release-triplets" \
    -DCMAKE_C_COMPILER="$CC" \


