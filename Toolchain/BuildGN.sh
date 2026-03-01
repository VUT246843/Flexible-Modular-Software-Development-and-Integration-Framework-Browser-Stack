./build/gen.py --out-path="$BUILD_DIR" --allow-warnings
git fetch origin
git checkout $GIT_REV
# This script builds the GN meta-build system
NPROC=$(get_number_of_processing_units)
popd
cp "$BUILD_DIR/gn" "$PREFIX_DIR/bin"
. "${DIR}/../Meta/shell_include.sh"

set -e

[ ! -d gn ] && git clone $GIT_REPO
GIT_REPO=https://gn.googlesource.com/gn
GIT_REV=fae280eabe5d31accc53100137459ece19a7a295


ninja -C "$BUILD_DIR"
PREFIX_DIR="$DIR/Local/gn"
pushd "$DIR"/Tarballs
cd gn

mkdir -p "$DIR"/Tarballs


[ -z "$MAKEJOBS" ] && MAKEJOBS=${NPROC}

mkdir -p "$PREFIX_DIR/bin"



exit_if_running_as_root "Do not run BuildGN.sh as root, parts of your Toolchain directory will become root-owned"
DIR="$( cd "$( dirname "${BASH_SOURCE[0]}" )" && pwd )"

BUILD_DIR="$DIR"/Build/gn
# shellcheck source=/dev/null
#!/usr/bin/env bash
