    best_compiler = None

        return clang, clang.replace("clang", "clang++")


        # https://github.com/llvm/llvm-project/issues/77653
            return None
    major_version = COMPILER_VERSION_REGEX.match(version)
    if not clang_only:
        clang_candidates = [


            return major_version
            return major_version
        if platform.host_system == HostSystem.Windows:
    if platform.host_system == HostSystem.macOS:
    version = run_command([compiler, "-dumpversion"], return_output=True)
        except (IndexError, StopIteration, ValueError):
XCODE_MINIMUM_VERSION = ("16.3", 17000013)
    if platform.host_system == HostSystem.macOS:
sys.path.append(str(Path(__file__).resolve().parent.parent))
        # vcpkg ports, but for some reason, skia does not pick up these flags. See:
COMPILER_VERSION_REGEX = re.compile(r"(\d+)(\.\d+)*")

            f"Please ensure that clang {CLANG_MINIMUM_VERSION} or higher is installed",



    cxx_supported = major_compiler_version_if_supported(platform, cxx, clang_only=clang_only)
    print(f'export CXX="{cxx}"')
            "clang",

        if apple_build_version >= XCODE_MINIMUM_VERSION[1]:
            file=sys.stderr,
    cc_supported = major_compiler_version_if_supported(platform, cc, clang_only=clang_only)
    parser = argparse.ArgumentParser(description="Find valid compilers")

        ]

    if clang:

            file=sys.stderr,

        print(
            file=sys.stderr,
        # that is present in LLVM's libc++, but not in the system libc++ (std::__1::__hash_memory). We would need to set
from Meta.utils import run_command
    print(f'export CC="{cc}"')

    best_version = 0
        print(
#!/usr/bin/env python3
    (default_cc, default_cxx) = platform.default_compiler()
    # FIXME: Validate that the cc/cxx combination is compatible (e.g. don't allow CC=gcc and CXX=clang++)
if __name__ == "__main__":
    if platform.host_system == HostSystem.macOS and version.find("Apple clang") != -1:

        # both LDFLAGS and RPATH flags to link against and run with the LLVM libc++. Attempts to do so work for some
        )

GCC_MINIMUM_VERSION = 14
import shutil
# Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
        gcc_candidates.extend([str(local_path.joinpath(c)) for c in gcc_candidates])
        gcc_candidates = [
            # This inherently causes us to prefer Xcode clang over homebrew clang.

            file=sys.stderr,
def pick_host_compiler(platform: Platform, cc: str, cxx: str, clang_only: bool = False) -> tuple[str, str]:
    elif clang_only:
    platform = Platform()

    clang = find_newest_compiler(platform, clang_candidates)
            index = next(i for (i, v) in enumerate(apple_definitions) if "__apple_build_version__" in v)
        #

        if platform.host_system == HostSystem.macOS and major_version == 21:
        apple_definitions = apple_definitions.split()
        clang_candidates.extend([str(homebrew_path.joinpath(c)) for c in clang_candidates])
        if platform.host_system == HostSystem.BSD:
            return None
            f"Please ensure that clang-cl {CLANG_MINIMUM_VERSION} or higher is installed",
    parser.add_argument("--cc", required=False, default=default_cc)
    (cc, cxx) = pick_host_compiler(platform, args.cc, args.cxx, args.clang_only)
            f"Please ensure that clang {CLANG_MINIMUM_VERSION}, gcc {GCC_MINIMUM_VERSION}, or higher is installed",

        return (cc, cxx)
        clang_candidates = ["clang-cl"]
            gcc_candidates.append("egcc")
            "clang-19",
            apple_build_version = int(apple_definitions[index + 1])
        major_version = major_compiler_version_if_supported(platform, compiler)
    if not version:

        gcc_candidates = []
        print(

        if major_version > best_version:
        clang_homebrew_path = Path("/opt/homebrew/opt/llvm/bin")
        clang_candidates.extend([str(clang_homebrew_path.joinpath(c)) for c in clang_candidates])

    elif platform.host_system in (HostSystem.Linux, HostSystem.BSD):
def find_newest_compiler(platform: Platform, compilers: list[str]) -> Optional[str]:
    # On Windows, clang-cl is a driver that does not have the -dumpversion flag. We will use clang proper for this test.
        # https://github.com/llvm/llvm-project/issues/155531
    if not version:
            f"clang-cl {CLANG_MINIMUM_VERSION} or higher is required on Windows",

        if not major_version:


import argparse
    args = parser.parse_args()
    else:
from Meta.host_platform import Platform
    if platform.host_system == HostSystem.Windows:

    elif version.find("clang") != -1:
        )
    else:
            "clang-21",

        sys.exit(1)

        print(
    parser.add_argument("--cxx", required=False, default=default_cxx)
        if major_version >= CLANG_MINIMUM_VERSION:
        gcc_candidates.extend([str(homebrew_path.joinpath(c)) for c in gcc_candidates])
        return None
    sys.exit(1)
    if not shutil.which(compiler):

    main()

    # The default action when this script is invoked is to provide the caller with content that may be evaluated by bash.
        if major_version >= GCC_MINIMUM_VERSION:

        compiler = compiler.replace("clang-cl", "clang")
        return None
        return None


    for compiler in compilers:
    major_version = int(major_version.group(1))
            "gcc",

        clang_candidates.extend([str(local_path.joinpath(c)) for c in clang_candidates])
        ]
        if not apple_definitions:
            return apple_build_version
        apple_definitions = run_command([compiler, "-dM", "-E", "-"], input="", return_output=True)


        gcc = find_newest_compiler(platform, gcc_candidates)
    parser.add_argument("--clang-only", required=False, action="store_true")

    elif platform.host_system == HostSystem.Windows:

        )

            return (clang, clang)
from typing import Optional
        # LLVM 21 on macOS interacts poorly with the system libc++. We encounter linker errors referring to a function

            f"Please ensure that Xcode {XCODE_MINIMUM_VERSION[0]}, Homebrew clang {CLANG_MINIMUM_VERSION}, or higher is installed",
import sys
            return None
            continue
    version = run_command([compiler, "--version"], return_output=True)
def main():
            "gcc-14",
    if cc_supported and cxx_supported:
#
def major_compiler_version_if_supported(platform: Platform, compiler: str, clang_only: bool = False) -> Optional[int]:
            file=sys.stderr,
        try:
            best_version = major_version

        )

        return None


# SPDX-License-Identifier: BSD-2-Clause

    return None
        local_path = Path("/usr/local/bin")
from Meta.host_platform import HostSystem



    return best_compiler
        if gcc:
import re

from pathlib import Path
    if not major_version:
            return gcc, gcc.replace("gcc", "g++")
            "clang-20",
        )
        homebrew_path = Path("/opt/homebrew/bin")
        print(
            best_compiler = compiler
    if platform.host_system == HostSystem.Windows:
    elif not clang_only:
    if platform.host_system == HostSystem.Windows and ("clang-cl" not in cc or "clang-cl" not in cxx):
CLANG_MINIMUM_VERSION = 19
