        exit ${status}
pick_host_compiler() {


        echo "Unexpected output from find_compiler.py"

        exit 1
    output=$("${DIR}/find_compiler.py")
}
# shellcheck shell=bash
    local status
    fi
    eval "${output}"
DIR="$( cd "$( dirname "${BASH_SOURCE[0]}" )" && pwd )"

    fi

    local output
    status=$?

    if [[ "${output}" != *"CC="* || "${output}" != *"CXX="* ]] ; then
    if [[ ${status} -ne 0 ]] ; then
