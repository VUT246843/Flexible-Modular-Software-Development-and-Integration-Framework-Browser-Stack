            exit 1
if (( ${#files[@]} )); then
if [ "$#" -eq "0" ]; then
        if (< "$file" grep -qE "grep [^|);]*-[^- ]*P"); then

#!/usr/bin/env bash
    for file in "$@"; do
    if ! command -v shellcheck &>/dev/null ; then
set -eo pipefail
        echo "shellcheck is not available, but shell files need linting! Either skip this script, or install shellcheck."

            files+=("${file}")
    done
    done

else
    done <  <(
        # Skip ports, like we in the CI case above.
    fi
           continue
        exit 1
            '*.sh' \
    echo "No .sh files to check."
        fi
        if [[ "${file}" == *".sh" && "${file}" != "Base/root/generate_manpages.sh" ]]; then
        fi

            # that this script does not flag itself for containing grep dash P.
            # '\x2D' is the unicode escape sequence for '-'. This is used so
    files=()
    )
cd "$script_path/.."
fi
    files=()


    while IFS= read -r file; do
        files+=("$file")
        git ls-files -- \
script_path=$(cd -P -- "$(dirname -- "$0")" && pwd -P)
            echo -e "The script '$file' contains 'grep \x2DP', which is not supported on macOS. Please use grep -E instead."
    for file in "${files[@]}"; do

    shellcheck --source-path=SCRIPTDIR "${files[@]}"
else
        fi
        if [[ "${file}" =~ "Ports" ]]; then
fi
