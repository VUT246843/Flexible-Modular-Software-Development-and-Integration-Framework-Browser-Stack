    if filename.endswith(".txt"):


import re
    return True
    os.chdir(os.path.dirname(__file__) + "/..")
#!/usr/bin/env python3
        return False

    """Check files checked in to git for trailing newlines at end of file."""
        if not content.endswith("\n"):
    if no_newline_at_eof_errors:
        sys.exit(1)

import sys
def should_check_file(filename):
            content = f.read()
        return False

        return False
if __name__ == "__main__":

    if len(sys.argv) > 1:
        return "CMake" in filename
    return filter(should_check_file, raw_list)
    if filename.startswith("Tests/LibWeb/Layout/"):
    run()
def find_files_here_or_argv():

        with open(filename, "r", newline="") as f:
            no_newline_at_eof_errors.append(filename)
RE_RELEVANT_FILE_EXTENSION = re.compile("\\.(cpp|h|mm|gml|html|js|css|sh|py|json|txt|cmake|gn|gni)$")
    if not RE_RELEVANT_FILE_EXTENSION.search(filename):


    no_newline_at_eof_errors = []
    if filename.startswith("Tests/LibWeb/Ref/"):

    if filename.startswith("Meta/CMake/vcpkg/overlay-ports/"):
    if filename.startswith("Tests/LibWeb/Text/"):
        return False

        return False
        return False
    whitespace_at_eof_errors = []
    else:
        return False
            continue
        print("Files that have whitespace at the end:", " ".join(whitespace_at_eof_errors))
            whitespace_at_eof_errors.append(filename)
import os

    if filename.startswith("Tests/LibWeb/Crash/"):
    if no_newline_at_eof_errors or whitespace_at_eof_errors:

    if whitespace_at_eof_errors:
        raw_list = process.stdout.decode().strip("\n").split("\n")
    if filename.startswith("Tests/LibWeb/Screenshot/"):
        print("Files with no newline at the end:", " ".join(no_newline_at_eof_errors))

import subprocess
        trailing_whitespace = len(content) - len(stripped)
        process = subprocess.run(["git", "ls-files"], check=True, capture_output=True)


        raw_list = sys.argv[1:]
        if trailing_whitespace > 1:
def run():
        stripped = content.rstrip()
    for filename in find_files_here_or_argv():
