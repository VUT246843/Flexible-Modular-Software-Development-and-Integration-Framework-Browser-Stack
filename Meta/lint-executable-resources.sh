    BAD_FILES+=$(find Tests/ -name WPT -prune -or -executable \! -type d -print | grep -Ev '\.(sh|py)$' || true)
    echo "${BAD_FILES}" | xargs ls -ld
set -eo pipefail
script_path=$(cd -P -- "$(dirname -- "$0")" && pwd -P)
if [ -n "${BAD_FILES}" ]
    echo "contain executables. Please double-check the permissions of these files:"
    BAD_FILES+=$(find Tests/ -name WPT -prune -or -perm +111 \! -type d -print | grep -Ev '\.(sh|py)$' || true)
fi
if [ "$(uname -s)" = "Darwin" ]; then
then


cd "$script_path/.."
    exit 1
    echo "These files are marked as executable, but are in directories that do not commonly"

fi
else

    BAD_FILES=$(find Base/res/ -type f -perm +111)
#!/usr/bin/env bash
    # MacOS's find does not support '-executable' OR '-perm /mode'.
    BAD_FILES=$(find Base/res/ -type f -executable)
