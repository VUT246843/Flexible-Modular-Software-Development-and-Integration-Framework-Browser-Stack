    fi
cd "${script_path}/.."
    fi
    done < <(git ls-files -- '*.png')
    exit 0
    while IFS= read -r file; do
if [ "$#" -eq "0" ]; then
        input_files+=("${file}")
        echo "There are non-optimized PNG images. It is possible to reduce file sizes by at least $optimizations byte(s)."
            output=$(optipng -strip all -out "$0/optipng-$$.png" -clobber "$2" 2>&1) || true


        echo 'Please run optipng with `-strip all` on modified PNG images and try again.'
    if [[ "$GITHUB_ACTIONS" == "true" ]]; then
            if [ "$decrease" -ge "$1" ]; then
        optimizations=$(printf '%s\n' "$results" | awk '{ S+=$1 } END { print S }')
set -eo pipefail
    echo 'No PNG images to check.'
        | xargs -0 -n1 -P0 sh -c '
else
    input_files=()

    echo 'optipng is not installed, skipping png size check.'
    fi
script_path=$(cd -P -- "$(dirname -- "$0")" && pwd -P)
for file in "${input_files[@]}"; do
            decrease="${decrease:-0}"
    # Each parallel invocation writes to its own temp file (using the sh process PID) to avoid clobbering. The per-file check
        exit 1
fi
        # shellcheck disable=SC2016 # we're not trying to expand expressions here
        exit 1
                printf "%d %s\n" "$decrease" "$2"
            fi
fi
        ' "$tmpdir" "$MINIMUM_OPTIMIZATION_BYTES")
    fi
files=()
    rm -rf "$tmpdir"
#!/usr/bin/env bash

    # shellcheck disable=SC2016
    # is done inside sh -c so that filenames and byte counts stay paired despite interleaved parallel output.
    if [[ "${file}" == *"/wpt-import/"* ]]; then
done
        echo 'optipng is not installed, failing check because running in CI.'
if (( ${#files[@]} )); then
    input_files=("$@")
        continue

# How many bytes optipng has to be able to strip out of the file for the optimization to be worth it. The default is 1 KiB.
if ! command -v optipng >/dev/null ; then
else
            decrease=$(printf "%s\n" "$output" | sed -nE "s/Output IDAT size = [0-9]+ byte(s?) \(([0-9]+) byte(s?) decrease\)/\2/p")
    tmpdir=$(mktemp -d)
    if [ -n "$results" ]; then

        printf '%s\n' "$results" | awk '{ print "  " $2 }'


    if [[ "${file}" == *".png" ]]; then
    results=$(printf '%s\0' "${files[@]}" \
        files+=("${file}")
    echo 'Please install optipng for your system to run this check.'
fi
: "${MINIMUM_OPTIMIZATION_BYTES:=1024}"
