NAME="$3"
OUTPUT_PATH="$2"

mkdir -p "$MODULE_OUTPUT_PATH"
    if $SKIP_PRETTIER; then
        prettier --stdin-filepath "test-$NAME.js"
if [ $# -ne 4 ]; then
MODULE_OUTPUT_PATH="$4"
  exit 1
mkdir -p "$OUTPUT_PATH"

    fi > "$OUTPUT_PATH/$NAME.js"
INPUT_FILE="$1"
    else

fi
        cat
python3 "$(dirname "$0")/generate-libwasm-spec-test.py" "$INPUT_FILE" "$NAME" "$MODULE_OUTPUT_PATH" |\
#!/usr/bin/env bash
  echo "Usage: $0 <input spec file> <output path> <name> <module output path>"

