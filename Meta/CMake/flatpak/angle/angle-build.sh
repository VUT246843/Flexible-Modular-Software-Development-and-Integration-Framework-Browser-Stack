

#!/usr/bin/env bash
ninja -j"$(nproc)" -C out
cd angle
set -e

