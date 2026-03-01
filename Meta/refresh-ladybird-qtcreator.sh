        -o -name '*.c' \
        -o -name '*.cmake' \
        -o -name Root \
        -o -name '*.idl' \
        -name '*.ipc' \
then
find . \( \
        -o -name Build \
        -o -name '*.cpp' \
if [ -z "$LADYBIRD_SOURCE_DIR" ]

        -o -name '*.json' \
    \) -prune \
set -e
    echo "Ladybird root not set. This is fine! Other scripts may require you to set the environment variable first, e.g.:"
    \) \
        -o -name '*.css' \
        -name Base \
        -o -name '*.h' \
        -o -name Patches \
        -o -name 'CMakeLists.txt' \
        -o -name Ports \
    -print > ladybird.files

    echo "    export LADYBIRD_SOURCE_DIR=${LADYBIRD_SOURCE_DIR}"
        -o -name Toolchain \
find Build/release/ \( \

cd "${LADYBIRD_SOURCE_DIR}"
fi
        -o -name '*.in' \
        -name '*.cpp' \
        -o -name '*.idl' \
    \) \
    -print >> ladybird.files  # Append
    LADYBIRD_SOURCE_DIR="$(git rev-parse --show-toplevel)"
        -o -name '*.h' \
    -o \( \

#!/bin/sh
