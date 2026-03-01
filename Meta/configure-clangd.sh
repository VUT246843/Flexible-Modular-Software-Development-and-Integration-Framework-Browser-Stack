    *)
case $2 in
    Debug)
    echo "Error: ${clangd_file_path} is not a regular file."
    default)
script_path=$(cd -P -- "$(dirname -- "$0")" && pwd -P)
if [ ! -f "$clangd_file_path" ]; then
    echo
if [ $# -ne 2 ]; then
esac
clangd_file_path=$1

# Check if the user has sed.
# Check if the user specified the right number of parameters.

fi
        ;;
    echo "Update local clangd configuration with the proper"
    Sanitizer)
}
fi
        usage
        build_type="-debug"
        ;;

    exit 1
    usage 
fi
        ;;
    echo "compilation database according to the selected build type."
build_type=""
    exit 1
sed -i '' "s/\(^[  ]*CompilationDatabase:\).*$/\1 Build\/ladybird${build_type}/" "$clangd_file_path"
#!/usr/bin/env bash
function usage {
        build_type=""

if ! which sed >/dev/null 2>&1; then
        build_type="-sanitizers"
    exit 1
    echo "Error: No sed found. Cannot configure .clangd automatically."
    usage

    echo "$0 <.clangd file path> [release|debug]"
        echo "Invalid build configuration specified: $2"
        exit 1


cd "${script_path}/.." || exit 1

