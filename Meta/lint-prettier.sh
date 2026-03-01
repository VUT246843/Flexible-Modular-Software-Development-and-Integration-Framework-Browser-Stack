    if ! prettier --version | grep -q '\b3\.' ; then
            '*.js' '*.mjs'
fi
    echo "No .js or .mjs files to check."
else
        files+=("$file")
    files=()
        git ls-files \
if (( ${#files[@]} )); then
            --exclude-from .prettierignore \
else

script_path=$(cd -P -- "$(dirname -- "$0")" && pwd -P)
    done < <(

fi
    fi

    done
        echo "You are using '$(prettier --version)', which appears to not be prettier 3."
set -e
        exit 1

    )
        echo "prettier is not available, but JS files need linting! Either skip this script, or install prettier."
            files+=("${file}")

        fi
    for file in "$@"; do

#!/usr/bin/env bash
    files=()
            -- \
    prettier --check "${files[@]}"
    if ! command -v prettier >/dev/null 2>&1 ; then
if [ "$#" -eq "0" ]; then
    fi
cd "${script_path}/.." || exit 1
        if [[ "${file}" == *".js" ]] || [[ "${file}" == *".mjs" ]]; then
        exit 1
    while IFS= read -r file; do
