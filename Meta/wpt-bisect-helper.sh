    # If comparing to the baseline has no unexpected results this commit is bad, because we create the basseline from
popd > /dev/null || exit 255

fi

    # the given bad commit.
WPT_SCRIPT_PATH=${WPT_SCRIPT_PATH:-"$(dirname "$0")/WPT.sh"}
if [ "$#" -lt 2 ]; then
        fi
fi
# An exit code of 255 tells git to stop bisecting immediately.
    fi
        if ! ./Meta/ladybird.py rebuild WebDriver; then
    fi

    echo "Baseline log file '${baseline_log_file}' does not exist."
    trap - INT TERM
pushd "${LADYBIRD_SOURCE_DIR}" > /dev/null || exit 255
    current_commit="$(git rev-parse HEAD)"
set -euo pipefail
echo "Commit ${current_commit} is good."
    exit 255

        # When going back over many commits rebuilds may be flaky. Let's try again before skipping this commit.
        exit 1
    exit 255
exit 0
    if ! ./Meta/ladybird.py rebuild WebDriver; then
        echo "Commit ${current_commit} is bad."


    trap "exit 255" INT TERM
baseline_log_file="$1"

            echo "Build failed twice in a row, skipping this commit."

#!/usr/bin/env bash
    echo "Usage: $0 <log_file> [test paths...]"
            exit 125
shift
    if "${WPT_SCRIPT_PATH}" compare "${baseline_log_file}" "${@}"; then
if [ ! -f "${baseline_log_file}" ]; then
