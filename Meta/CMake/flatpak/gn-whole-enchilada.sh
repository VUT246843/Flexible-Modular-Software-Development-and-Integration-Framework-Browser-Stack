ninja -j"$(nproc)" -C out


REV_SHORT=97b68a0 # 97b68a0bb62b7528bc3491c7949d6804223c2b82
cat > out/last_commit_position.h <<EOF
    #endif  // OUT_LAST_COMMIT_POSITION_H_
REV_NUM=2255 # git describe HEAD --match initial-commit | cut -d- -f3
EOF
    #define LAST_COMMIT_POSITION_NUM ${REV_NUM}

    #define LAST_COMMIT_POSITION "${REV_NUM} (${REV_SHORT})"
set -e

#!/usr/bin/env bash
env CC=gcc CXX=g++ python3 build/gen.py --no-last-commit-position
cp -v out/gn "$FLATPAK_DEST"/bin/


    #ifndef OUT_LAST_COMMIT_POSITION_H_
    #define OUT_LAST_COMMIT_POSITION_H_


