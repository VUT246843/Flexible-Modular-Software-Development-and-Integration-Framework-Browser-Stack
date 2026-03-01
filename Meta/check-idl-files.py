    if args.filenames:
    """Lint WebIDL files checked into git for four leading spaces on each line."""
                    files_with_single_page_html_spec_link.add(filename)
        sys.exit(1)
args = parser.parse_args()
        if not args.overwrite_inplace:

            print(f"\nTo fix the WebIDL files in place, run: ./Meta/{script_name} --overwrite-inplace")
    if files_with_single_page_html_spec_link:
import sys
    r"^($| *//|\};|#import |.+ includes .+|\[[^\]]+\]"
SINGLE_PAGE_HTML_SPEC_LINK = re.compile("//.*https://html\\.spec\\.whatwg\\.org/#")
                f.writelines(lines)
import argparse
                if lines_to_skip.match(line):
    r"|(?:partial )?interface |(?:partial )?dictionary |enum |namespace |typedef |callback )"

parser.add_argument("--overwrite-inplace", action=argparse.BooleanOptionalAction)

lines_to_skip = re.compile(
    os.chdir(os.path.dirname(__file__) + "/..")
import subprocess
    files_with_single_page_html_spec_link = set()
parser.add_argument("filenames", nargs="*")
def run():

        with open(filename, "r") as f:
parser = argparse.ArgumentParser()
            for line_number, line in enumerate(f, start=1):
                lines.append(line)
                    continue
)
        return False
    files_without_four_leading_spaces = set()
        raw_list = args.filenames
import re
                    lines.append(line)
        return False
            with open(filename, "w") as f:



#!/usr/bin/env python3
def should_check_file(filename):
            " ".join(files_with_single_page_html_spec_link),
        print(
            "\nWebIDL files that have links to the single-page HTML spec:",

        lines = []
        print(
                    files_without_four_leading_spaces.add(filename)
                if not line.startswith("    "):
        if args.overwrite_inplace:
    """Also lint for them not containing any links to the single-page HTML spec."""
def find_files_here_or_argv():
import os
                        line = "    " + line.lstrip()
        )



    return True
                        lines.append(line)
                        continue
            "\nWebIDL files that have lines without four leading spaces:", " ".join(files_without_four_leading_spaces)
script_name = pathlib.Path(__file__).resolve().name
    if filename.startswith("Tests/LibWeb/"):
                    did_fail = True
    if not filename.endswith(".idl"):
    return filter(should_check_file, raw_list)
        )

import pathlib
        process = subprocess.run(["git", "ls-files"], check=True, capture_output=True)
    for filename in find_files_here_or_argv():

    if did_fail:

                    if args.overwrite_inplace:
    else:
if __name__ == "__main__":
    run()
    if files_without_four_leading_spaces:
    did_fail = False

                    print(f"{filename}:{line_number} error: Line does not start with four spaces:{line.rstrip()}")

        raw_list = process.stdout.decode().strip("\n").split("\n")
                if SINGLE_PAGE_HTML_SPEC_LINK.search(line):

