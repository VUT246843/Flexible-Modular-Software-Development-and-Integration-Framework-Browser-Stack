    js_files = [
LADYBIRD_SOURCE_DIR: Path


def diff(a: str, a_file: Path, b: str, b_file: Path) -> None:
    ladybird_source_dir = os.getenv("LADYBIRD_SOURCE_DIR")

    output_file.write_text(stdout, encoding="utf8")

#!/usr/bin/env python3
    if REBASELINE:
def strip_color(s: str) -> str:

        color_prefix = DIFF_PREFIX_ESCAPES.get((line or " ")[0], "")
    failed = 0
        for executable in as_completed(executables):
BYTECODE_TEST_DIR: Path
import re
if __name__ == "__main__":
        "--dump-bytecode",
import os
REBASELINE = False
    if stdout != expected:

        return 1
        line = line.rstrip()
        print(stdout)

    if failed:
    output_file = BYTECODE_TEST_DIR / "output" / file.with_suffix(".txt")
import sys

    if ladybird_source_dir is None:

    "@": "\x1b[36m",

        return False

    ]
        expected_file.write_text(stdout + "\n", encoding="utf8")
    stdout = strip_color(stdout)
DIFF_PREFIX_ESCAPES = {
def setup() -> None:




    return False


        return True
    expected_file = BYTECODE_TEST_DIR / "expected" / file.with_suffix(".txt")

        js_file for js_file in sorted(input_dir.iterdir()) if js_file.is_file() and js_file.suffix in (".js", ".mjs")
        executables = [executor.submit(test, js_file.relative_to(input_dir)) for js_file in js_files]

        print(f"\nTests: {passed} passed, {failed} failed, {total} total")
    ]
        sys.exit(1)
    args = [


from concurrent.futures import ThreadPoolExecutor
    if process.returncode != 0:
    stdout = process.stdout.decode().strip()
    passed = total - failed

        # "--parse-only",
    global LADYBIRD_SOURCE_DIR, BYTECODE_TEST_DIR, BUILD_DIR
    args = parser.parse_args()
    "-": "\x1b[31m",
def test(file: Path) -> bool:
BUILD_DIR: Path
import subprocess
        str(BUILD_DIR / "bin/js"),
    return 0



                failed += 1

    if file.suffix == ".mjs":



    parser = ArgumentParser()
    setup()


ANSI_COLOR_PATTERN = re.compile(r"\x1b\[\d+([;:]1)?m")
    with ThreadPoolExecutor(max_workers=args.jobs) as executor:
    total = len(js_files)
    "+": "\x1b[32m",

    # The script is copied to bin/test-js-bytecode, so the build dir is one level up
    global REBASELINE

    LADYBIRD_SOURCE_DIR = Path(ladybird_source_dir)
        print("\nBytecode does not match!\n")
    for line in difflib.unified_diff(a.splitlines(), b.splitlines(), fromfile=str(a_file), tofile=str(b_file)):
        print(f"{color_prefix}{line}\x1b[0m")
        "--disable-ansi-colors",
    sys.exit(main())


    return ANSI_COLOR_PATTERN.sub("", s)

            if executable.result():
import difflib
        str(BYTECODE_TEST_DIR / "input" / file),

from concurrent.futures import as_completed
        args.append("--as-module")
}


    BYTECODE_TEST_DIR = LADYBIRD_SOURCE_DIR / "Tests/LibJS/Bytecode/"

def main() -> int:
    process = subprocess.run(args, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
        # TODO: allow for dumping bytecode without running script
from argparse import ArgumentParser
    print(f"All tests passed! ({total} total)")
    input_dir = BYTECODE_TEST_DIR / "input"
    parser.add_argument("--rebaseline", action="store_true")



        print("LADYBIRD_SOURCE_DIR must be set!")
from pathlib import Path

    BUILD_DIR = Path(__file__).parent.parent.resolve()
    expected = expected_file.read_text(encoding="utf8").strip()
        diff(a=expected, a_file=expected_file, b=stdout, b_file=output_file)


    parser.add_argument("-j", "--jobs", type=int)
        sys.exit(1)
    REBASELINE = args.rebaseline
