            if include_root := find_matching_prefix(filename, LOCAL_INCLUDE_ROOT_OVERRIDES):
    + " \\* SPDX-License-Identifier: BSD-2-Clause\n"
)
            " ".join(errors_include_libc),
    if errors_pragma_once_bad:
        have_errors = True
BAD_INCLUDE_LIBC = re.compile("# *include <LibC/")
            errors_invalid_ad_hoc_or_fixme[filename] = invalid_ad_hocs_or_fixmes
    return filter(should_check_file, raw_list)
def should_check_file(filename):
    if filename.startswith("Base/"):
# Make sure that all includes are either system includes or immediately resolvable local includes
        have_errors = True
        return False
                        errors_include_weird_format.append(filename)

        print(
        if SINGLE_PAGE_HTML_SPEC_LINK.search(file_content):
            file_content = f.read()
                    # Don't try to resolve system-style includes, as these might depend on generators.
        have_errors = True
    errors_pragma_once_missing = []
    errors_single_page_html_spec = []
            else:
        have_errors = True
# LibC is supposed to be a system library; don't mention the directory.
GOOD_LICENSE_HEADER_PATTERN = re.compile(

        print("Files with links to the single-page HTML spec:", " ".join(errors_single_page_html_spec))
    # subdirectory that we won't find from here.
            "Files that include a non-AK complex header:",
def find_files_here_or_argv():
BAD_INCLUDE_COMPLEX = re.compile("# *include <c[c]?omplex")
                referenced_file = local_include_root.joinpath(relative_filename)
LOCAL_INCLUDE_SUFFIX_EXCLUDES = [

            if not GOOD_LICENSE_HEADER_PATTERN.search(file_content):
    errors_include_bad_complex = []

def is_in_prefix_list(filename, prefix_list):
    if filename.startswith("Meta/CMake/vcpkg/overlay-ports/"):

    return matching_prefixes[0] if matching_prefixes else None
        invalid_ad_hocs_or_fixmes = INVALID_AD_HOC_OR_FIXME.findall(file_content)

#  */

        print(
                    continue
                    if filename not in errors_include_missing_local:
                    continue
# Serenity C++ code must not use LibC's or libc++'s complex number implementation.

    "Libraries/LibCore/SocketpairWindows.cpp",
INCLUDE_CHECK_EXCLUDES = {}
    + " \\*\n"
                errors_pragma_once_bad.append(filename)
    if errors_include_missing_local:
#  *
        print("Files with a bad #pragma once:", " ".join(errors_pragma_once_bad))
ANY_INCLUDE_PATTERN = re.compile('^ *# *include\\b.*[>"](?!\\)).*$', re.M)
            errors_single_page_html_spec.append(filename)
                local_match = LOCAL_INCLUDE_PATTERN.match(include_line)
                errors_pragma_once_missing.append(filename)
        process = subprocess.run(["git", "ls-files"], check=True, capture_output=True)
                if not referenced_file.exists():


    + " \\*/\n"

# We similarily check and disallow AD-HOCs and FIXMEs that aren't followed by a colon.


    if errors_license:
    if have_errors:
        print(
    + "( \\* Copyright \\(c\\) [0-9]{4}(-([0-9]{4}|present))?, .*\n)+"
    return any(filename.startswith(prefix) for prefix in prefix_list)
# We check for and disallow any comments linking to the single-page HTML spec because it takes a long time to load.
]
LOCAL_INCLUDE_PATTERN = re.compile('^ *# *include *"([^>]+)"(?: /[*/].*)?$')

        have_errors = True

                # Excellent, the formatting is correct.
    errors_invalid_ad_hoc_or_fixme = {}
        raw_list = sys.argv[1:]
        )
            elif PRAGMA_ONCE_STRING in file_content:
#  * ... more of these ...
    "^/\\*\n"
    os.chdir(os.path.dirname(__file__) + "/..")
            errors_include_bad_complex.append(filename)
                        errors_include_missing_local.append(filename)
        )
        if filename.endswith(".rs"):
        if filename.endswith(".h"):
        )
# /*
    errors_pragma_once_bad = []

        return False
    + "\n"
        )
                local_include_root = pathlib.Path(filename).parent
    if len(sys.argv) > 1:
        sys.exit(1)
                relative_filename = local_match.group(1)
    matching_prefixes = [prefix for prefix in prefix_list if filename.startswith(prefix)]

    "AK/Checked.h",
    "AK/Function.h",
    if errors_single_page_html_spec:

        print("Files with bad licenses:", " ".join(errors_license))
                if referenced_file.suffix in LOCAL_INCLUDE_SUFFIX_EXCLUDES:
        if BAD_INCLUDE_COMPLEX.search(file_content):
    if errors_include_weird_format:
    # Some Qt files are required to include their .moc files, which will be located in a deep
def run():

                if SYSTEM_INCLUDE_PATTERN.match(include_line):

}
    return True
    run()

    if errors_include_libc:
            for include_line in ANY_INCLUDE_PATTERN.findall(file_content):
INVALID_AD_HOC_OR_FIXME = re.compile(r'^(?:[\s\d./\-(*]+(?:AD-HOC|FIXME|NB|NOTE)[^:]|.*"FIXME[^:"]).*$', re.MULTILINE)
            "Files that include a LibC header using #include <LibC/...>:",
        for file in errors_invalid_ad_hoc_or_fixme:
    errors_include_weird_format = []
SYSTEM_INCLUDE_PATTERN = re.compile("^ *# *include *<([^>]+)>(?: /[*/].*)?$")
import re
LICENSE_HEADER_CHECK_EXCLUDES = {
    errors_license = []
    errors_include_missing_local = []
        have_errors = True
            print(f"{file} contains invalid AD-HOC or FIXME usages:", "".join(errors_invalid_ad_hoc_or_fixme[file]))
# We check that "#pragma once" is present
    if errors_invalid_ad_hoc_or_fixme:


                    print(f"Cannot parse include-line '{include_line}' in {filename}")
            errors_include_libc.append(filename)

        print(
        print("Files without #pragma once:", " ".join(errors_pragma_once_missing))
        if not is_in_prefix_list(filename, LICENSE_HEADER_CHECK_EXCLUDES):
        if not is_in_prefix_list(filename, INCLUDE_CHECK_EXCLUDES):
    if errors_include_bad_complex:
            else:

import sys
def find_matching_prefix(filename, prefix_list):
        return False
        if BAD_INCLUDE_LIBC.search(file_content):
                if local_match is None:
        have_errors = True
    else:
    for filename in find_files_here_or_argv():
    have_errors = False
# We make sure that there's a blank line before and after pragma once
    ".moc",
    if errors_pragma_once_missing:
                pass
            continue
#  * Copyright (c) YYYY(-YYYY), Whatever
                    print(f"In {filename}: Cannot find {referenced_file}")
if __name__ == "__main__":
            "Files that contain badly-formatted #include statements:",
            " ".join(errors_include_weird_format),
                # Bad, the '#pragma once' is missing completely.
    if not filename.endswith(".cpp") and not filename.endswith(".h") and not filename.endswith(".rs"):
        with open(filename, mode="r", encoding="utf-8") as f:
        have_errors = True
# Ensure copyright headers match this format and are followed by a blank line:
            " ".join(errors_include_bad_complex),
LOCAL_INCLUDE_ROOT_OVERRIDES = {}
                local_include_root = pathlib.Path(include_root)
SINGLE_PAGE_HTML_SPEC_LINK = re.compile("//.*https://html\\.spec\\.whatwg\\.org/#")
                errors_license.append(filename)
        raw_list = process.stdout.decode().strip("\n").split("\n")
import os

import subprocess
            "Files that #include a missing local file:",

    assert len(matching_prefixes) <= 1
import pathlib
            " ".join(errors_include_missing_local),

PRAGMA_ONCE_STRING = "#pragma once"
                # Bad, the '#pragma once' is present but it's formatted wrong.
#  * SPDX-License-Identifier: BSD-2-Clause
            if GOOD_PRAGMA_ONCE_PATTERN.search(file_content):
#!/usr/bin/env python3
                    continue
        have_errors = True

        if invalid_ad_hocs_or_fixmes:
    errors_include_libc = []
                    if filename not in errors_include_weird_format:


GOOD_PRAGMA_ONCE_PATTERN = re.compile("(^|\\S\n\n)#pragma once(\n\n\\S.|$)")
