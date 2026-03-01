        -DBUILD_SHARED_LIBS=OFF \
        -DCMAKE_CXX_COMPILER="${CXX}" \
    cmake -GNinja -B Build/fuzzers \
fi
        -DLINKER_FLAGS="$LIB_FUZZING_ENGINE" \
    -DINSTALL_LAGOM_TOOLS=ON \
echo "Building Lagom Tools..."
    -DLAGOM_TOOLS_ONLY=ON \
unset CXXFLAGS
if ! eval "${find_compiler}" ; then
    -DCMAKE_INSTALL_PREFIX=Build/tool-install \
else
# FIXME: Replace these CMake invocations with a CMake superbuild?

        -DFUZZER_DICTIONARY_DIRECTORY="$OUT" \
if [ "$#" -gt "0" ] && [ "--oss-fuzz" = "$1" ] ; then

CFLAGS_SAVE="$CFLAGS"
    die "Unable to determine clang compiler"
    cmake -GNinja -B Build/lagom-fuzzers-standalone \
echo "Building Lagom Fuzzers..."
    ninja -C Build/lagom-fuzzers-standalone
        -DCMAKE_C_COMPILER="${CC}" \

die() {

        -DCMAKE_C_COMPILER="${CC}" \
        -DCMAKE_PREFIX_PATH=Build/tool-install
    cmake -GNinja --preset Fuzzers -B Build/lagom-fuzzers \
    cp Build/fuzzers/bin/Fuzz* "$OUT"/
fi


    >&2 echo "die: $*"


    -DCMAKE_CXX_COMPILER="${CXX}" \
}
#!/usr/bin/env bash
ninja -C Build/tools install
    -DCMAKE_C_COMPILER="${CC}" \
    -DCMAKE_CXX_FLAGS="$CXXFLAGS" \
unset AFL_NOOPT
if [ "$#" -gt "0" ] && [ "--oss-fuzz" = "$1" ] ; then
cmake -GNinja --preset=Distribution -B Build/tools \

    echo "Building for standalone fuzz configuration..."
    -Dpackage=LagomTools

        -DCMAKE_PREFIX_PATH=Build/tool-install
unset CFLAGS
set -e
        -DCMAKE_CXX_COMPILER="${CXX}" \
    ninja -C Build/lagom-fuzzers

        -DCMAKE_CXX_FLAGS="$CXXFLAGS -DOSS_FUZZ=ON" \
# This will export $CC and $CXX.
        -DENABLE_FUZZERS=ON \
        -DENABLE_FUZZERS_OSSFUZZ=ON \
cd "${SCRIPT_PATH}"
# https://google.github.io/oss-fuzz/getting-started/new-project-guide/#temporarily-disabling-code-instrumentation-during-builds
elif [ "$#" -gt "0" ] && [ "--standalone" = "$1" ] ; then
fi

    ninja -C Build/fuzzers
export AFL_NOOPT=1
    exit 1
# Save flags for oss-fuzz to avoid fuzzing Tools/
    echo "Building for local fuzz configuration..."
        -DCMAKE_PREFIX_PATH=Build/tool-install \
        -DCMAKE_OSX_SYSROOT=macosx
CXXFLAGS_SAVE="$CXXFLAGS"
# Restore flags for oss-fuzz
    echo "Building for oss-fuzz configuration..."
SCRIPT_PATH="$(dirname "${0}")"
export CXXFLAGS="${CXXFLAGS_SAVE}"
find_compiler="../find_compiler.py --clang-only"
export CFLAGS="${CFLAGS_SAVE}"
    CXXFLAGS="$CXXFLAGS -DOSS_FUZZ=ON"
