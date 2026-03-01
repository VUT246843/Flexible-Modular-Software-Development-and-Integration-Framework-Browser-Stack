        find_all_source_files "$@"
        echo "'all_the_debug_macros.cmake' is missing ${FLAG}"
#!/usr/bin/env bash
    # We intentionally don't check for commented-out lines,
        git ls-files -- \
    # We're in the middle of a pre-commit run, so we should only check the files that have

    # makes it choke on the above comment if it's in the process substitution below.

    # in order to keep track of false positives.
    # And see https://github.com/LadybirdBrowser/ladybird/issues/283; the reason this is
    exit 1
            '*.in'
    fi \
    echo "Please add it to Meta/CMake/all_the_debug_macros.cmake"

    if [ "$#" -eq "0" ]; then
    for file in "$@"; do
script_path=$(cd -P -- "$(dirname -- "$0")" && pwd -P)
        MISSING_FLAGS=y
        echo "$file"
    if ! grep -qF "set(${FLAG} ON)" Meta/CMake/all_the_debug_macros.cmake ; then
if [ "n" != "${MISSING_FLAGS}" ] ; then
    # pre-commit hook. It is unnecessary to check the entire repository on every single
    | sed -re 's,^.*[^a-zA-Z0-9_]([a-zA-Z0-9_]*DEBUG[a-zA-Z0-9_]*).*$,\1,' \
while IFS= read -r FLAG; do
    else
    echo "We want to enable all of these in automated builds, so that the code doesn't rot."
    echo "Some flags are missing for the ALL_THE_DEBUG_MACROS feature."
    # commit, so we save some time here.
    echo "Or perhaps it's not a debug flag?"
set -eo pipefail
find_all_source_files () {
    | sort -u
    echo "Please also add it to Meta/CMake/all_the_debug_macros.cmake"
      if [[ ("${file}" =~ \.cpp || "${file}" =~ \.h || "${file}" =~ \.in) ]]; then
      fi
    # actually changed. The reason is that "git ls-files | grep" on the entire repo takes
done < <(
    # pulled out into separate function is, Bash 3.2 apparently has a parser bug which
# Check whether all_the_debug_macros.cmake sets all the flags used in C++ code.
)
    echo "If you just added a new SOMETHING_DEBUG flag, that's great!"
cd "${script_path}/.."
    # about 100ms. That is perfectly fine during a CI run, but becomes noticeable during a
    #

            '*.cpp' \
            '*.h' \

    fi
fi

}
MISSING_FLAGS=n
    done
    | xargs grep -E '(_DEBUG|DEBUG_)' \
