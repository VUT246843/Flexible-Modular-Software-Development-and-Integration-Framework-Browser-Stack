        files+=("$file")
    echo "No .gn or .gni files to check."
    files=()
        if [[ "${file}" == *".gn" ]] || [[ "${file}" == *".gni" ]]; then
#!/usr/bin/env bash
    done
else
    while IFS= read -r file; do
cd "${script_path}/.." || exit 1

        if [[ "--overwrite-inplace" = "$arg" ]]; then
            files+=("${file}")


script_path=$(cd -P -- "$(dirname -- "$0")" && pwd -P)

set -e
    files=()
    )
    gn format "${gn_args[@]}" "${files[@]}"
    for file in "$@"; do
    done
        fi
    done < <(
else
        echo "gn is not available, but gn files need linting! Either skip this script, or install gn."
    gn_args=("--dry-run")
        fi
        git ls-files '*.gn' '*.gni'
    if ! command -v gn >/dev/null 2>&1; then
fi

if ((${#files[@]})); then
            gn_args=()
if [ "$#" -eq "0" ] || { [ "$#" -eq "1" ] && [ "--overwrite-inplace" = "$1" ]; }; then

    for arg in "$@"; do
fi
        exit 1
    fi
