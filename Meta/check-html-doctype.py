def run():
        process = subprocess.run(["git", "ls-files"], check=True, capture_output=True)
    os.chdir(os.path.dirname(__file__) + "/..")

        raw_list = sys.argv[1:]
def find_files_here_or_argv():
        return False

# FIXME: Ideally, these should be supported.

import re
        with open(filename, "r") as file:
    return RE_RELEVANT_FILE.match(filename) is not None
    return filter(should_check_file, raw_list)

            "The following HTML files should include a doctype declaration at the start of the file but don't:\n"
RE_RELEVANT_FILE = re.compile("^Tests/LibWeb/(Layout|Ref|Screenshot|Text)/(.(?!wpt-import/))*\\.html$")
        sys.exit(1)
import subprocess
    if len(sys.argv) > 1:
        )

            " ".join(files_with_missing_doctypes),
            + '"quirks" instead of "html".\n',
            if not RE_DOCTYPE.search(file.readline()):
EXCLUDED_FILES = [





# Exclude files with encodings that would cause python to error out.
    for filename in find_files_here_or_argv():

            + "to run in quirks mode. In that case, you can clearly indicate so with a bogus doctype that says "
def should_check_file(filename):
        raw_list = process.stdout.decode().strip("\n").split("\n")
    files_with_missing_doctypes = []

import sys
]
    else:
#!/usr/bin/env python3
RE_DOCTYPE = re.compile("^<!doctype .*>", re.IGNORECASE)
    "Tests/LibWeb/Layout/input/html-encoding-detection-crash.html",
if __name__ == "__main__":
    if filename in EXCLUDED_FILES:
            + "You should add <!DOCTYPE html> to the very beginning of these files, except if they absolutely need "
import os
    if files_with_missing_doctypes:
                files_with_missing_doctypes.append(filename)

    run()

        print(
    "Tests/LibWeb/Layout/input/utf-16-be-xhtml-file-should-decode-correctly.html",
