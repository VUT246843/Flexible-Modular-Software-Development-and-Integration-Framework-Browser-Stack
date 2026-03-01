    addr2line_args.extend(addresses)
    build_args = ["ninja", "-C", str(build_dir)]
                "detect_stack_use_after_return=1:allocator_may_return_null=1",
if __name__ == "__main__":


def configure_build_env(platform: Platform, preset: str) -> tuple[Path, Path]:

        build_main(build_dir, args.jobs, args.target, args.args)
    }
        "-o" if program == "atos" else "-e",
    ]
import argparse

        f.writelines(
            if os.access(candidate, os.X_OK):


    assert cmake_version_output
    args = parser.parse_args()
        sys.exit(1)

    (default_cc, default_cxx) = platform.default_compiler()


        preset,
    build_parser = subparsers.add_parser(
        "Sanitizer": build_root_dir / "sanitizers",
        help="Resolves the addresses in the target binary to a file:line",
        valgrind_args.append(str(build_dir.joinpath("bin", target)))
    if not ladybird_source_dir or not ladybird_source_dir.is_dir():
        build_dir = configure_main(platform, args.preset, args.cc, args.cxx)
        print(f"CMake version {major}.{minor}.{patch} is too old. {cmake_install_message}", file=sys.stderr)
    if host_system == HostSystem.macOS and target in (

        build_main(build_dir, args.jobs, args.target, args.args)
        build_dir = configure_main(platform, args.preset, args.cc, args.cxx)
    profile_parser.add_argument(
        # vcpkg refuses to build ports on riscv64 and other less common architectures without this flag.
            args.target = "Ladybird"
        test_main(build_dir, args.preset, args.pattern)
    run_command(build_args, exit_on_failure=True)
    )
    install_parser = subparsers.add_parser(
    known_presets = {

        sys.exit(1)
def run_main(host_system: HostSystem, build_dir: Path, target: str, args: list[str]):
        os.environ["VCPKG_FORCE_SYSTEM_BINARIES"] = "1"


    debug_parser.add_argument(
        "cmake",
        gdb_args.append(str(build_dir.joinpath("bin", target)))


        help="Launches the application under callgrind for performance profiling",
from typing import Optional
    if build_preset_dir.joinpath("build.ninja").exists() or build_preset_dir.joinpath("ladybird.sln").exists():
        if args.preset == "Sanitizer":
    )
    cmake_install_message = "Please install CMake version 3.30 or newer."

    ladybird_source_dir = ensure_ladybird_source_dir()
    if platform.host_system == HostSystem.Linux and platform.host_architecture == HostArchitecture.AArch64:
                "ASAN_OPTIONS",
    addr2line_parser.add_argument("--program", required=False, default=platform.default_symbolizer())
    )

        build_dir = configure_main(platform, args.preset, args.cc, args.cxx)
        jobs = os.environ.get("MAKEJOBS", None)
        "Release": build_root_dir / "release",

from pathlib import Path
        build_main(build_dir, args.jobs, args.target, args.args)
    run_parser.add_argument(
    (cc, cxx) = pick_host_compiler(platform, cc, cxx)
from Meta.find_compiler import pick_host_compiler
        clean_main(platform, args.preset)
            os.environ["UBSAN_OPTIONS"] = os.environ.get(
        config_args.extend(configure_skia_jemalloc())
        build_main(build_dir, args.jobs, "install", args.args)
    if platform.host_architecture == HostArchitecture.riscv64:
        gdb_args.append(str(build_dir.joinpath("bin", "Ladybird.app")))
        build_main(build_dir, args.jobs, args.target)

    subparsers.add_parser("clean", help="Cleans the build environment", parents=[preset_parser])
        "pattern", nargs=argparse.OPTIONAL, help="Limits the tests that are run to those that match the regex pattern"
    target_parser = argparse.ArgumentParser(add_help=False)
from Meta.utils import run_command
    # FIXME: Improve error reporting for vcpkg install failures
    if target:
        "--preset",

def ensure_ladybird_source_dir() -> Path:
    pkg_config = shutil.which("pkg-config") or None
    config_args = [
    run_parser = subparsers.add_parser(
    test_parser = subparsers.add_parser(
    os.environ["VCPKG_ROOT"] = vcpkg_root
            candidate = Path(root) / target
    ladybird_source_dir, build_preset_dir = configure_build_env(platform, preset)
        "args", nargs=argparse.REMAINDER, help="Additional arguments passed through to the build system"
        build_main(build_dir, args.jobs, args.target)
    return cmake_args
        sys.exit(1)


    user_vars_cmake_module = ladybird_source_dir.joinpath("Meta", "CMake", "vcpkg", "user-variables.cmake")
        "--output-on-failure",
    )

    if not version_match:
        help="Launches the application on the build host in a gdb or lldb session",
    addr2line_parser.add_argument("addresses", nargs=argparse.REMAINDER)


from Meta.host_platform import Platform
    )
    elif args.command == "profile":
            os.environ["ASAN_OPTIONS"] = os.environ.get(
        sys.exit(1)
        parents=[preset_parser, compiler_parser, target_parser],
    platform = Platform()
    subparsers.add_parser("vcpkg", help="Ensure that dependencies are available", parents=[preset_parser])
    binary_file_path = None
#!/usr/bin/env python3
# Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
        "Debug": build_root_dir / "debug",
        build_dir = configure_main(platform, args.preset, args.cc, args.cxx)
        os.environ["LADYBIRD_SOURCE_DIR"] = root_dir

        build_args.extend(args)
        "RequestServer",
        build_main(build_dir, args.jobs)
        build_main(build_dir, args.jobs, args.target, args.args)
    )
        "-B",
    elif args.command == "addr2line":
    subparsers = parser.add_subparsers(dest="command")
    compiler_parser = argparse.ArgumentParser(add_help=False)
from Toolchain.BuildVcpkg import build_vcpkg
import re
        debug_main(platform.host_system, build_dir, args.target, args.debugger, args.cmd)
    target_parser.add_argument("target", nargs=argparse.OPTIONAL)
    )
        default=os.environ.get("BUILD_PRESET", "Release"),
        if platform.host_system != HostSystem.Windows and args.target == "ladybird":
    build_root_dir = ladybird_source_dir / "Build"
        "ImageDecoder",

#
        if target in files:
        gdb_args.append(str(build_dir.joinpath("bin", target + ".exe")))
        return build_preset_dir
def validate_cmake_version():

    if platform.host_system != HostSystem.Windows and os.geteuid() == 0:

    run_command(addr2line_args, exit_on_failure=True)
        f"-DCMAKE_C_COMPILER={cc}",
        parents=[preset_parser, compiler_parser, target_parser],

    cmake_version_output = run_command(["cmake", "--version"], return_output=True, exit_on_failure=True)
        profile_main(platform.host_system, build_dir, args.target, args.args)
        help="Cleans the build environment and compiles the target binaries",
        gdb_args.extend(["-ex" if debugger == "gdb" else "-o", cmd])
    elif args.command == "rebuild":
    user_vars_cmake_module.unlink(missing_ok=True)
        "WebContent",


    return ladybird_source_dir, build_preset_dir
        "WebDriver",
def configure_skia_jemalloc() -> list[str]:
    )
    valgrind_args.extend(args)
        "WebWorker",
        required=False,
    debug_parser = subparsers.add_parser(
        print("Please install valgrind", file=sys.stderr)


        "args", nargs=argparse.REMAINDER, help="Additional arguments passed through to the application"

    ]
    compiler_parser.add_argument("--cxx", required=False, default=default_cxx)


    if args:
            [
        "--test-dir",
        sys.exit(1)
    cmake_args = []
        print(f"Please install {program}!", file=sys.stderr)
    return ladybird_source_dir
        )

    run_command(valgrind_args, exit_on_failure=True)
        "Ladybird",
    if pattern:
        # build and use its own pinned versions of gn, meson and pkg-config.
        sys.exit(1)
        "--preset",


    test_args = [
        build_preset_dir,
    if not jobs:
            # FIXME: Find some way to centralize these b/w CMakePresets.json, CI files, Documentation and here.
        build_main(build_dir, args.jobs, args.target)
        build_vcpkg()
# SPDX-License-Identifier: BSD-2-Clause
    debuggers = ["gdb", "lldb"]
    elif platform.host_system == HostSystem.Windows and "VCINSTALLDIR" not in os.environ:
    gn = shutil.which("gn") or None
    rebuild_parser = subparsers.add_parser(

        "rebuild",
        f"-DCMAKE_CXX_COMPILER={cxx}",
sys.path.append(str(Path(__file__).resolve().parent.parent))

    run_command(gdb_args, exit_on_failure=True)

    elif args.command == "test":
            ]
        "install", help="Installs the target binary", parents=[preset_parser, compiler_parser, target_parser]
# Copyright (c) 2025, ayeteadoe <ayeteadoe@gmail.com>
    compiler_parser.add_argument("--jobs", "-j", required=False)
    profile_parser = subparsers.add_parser(
    elif host_system == HostSystem.Windows:
    preset_parser = argparse.ArgumentParser(add_help=False)
        program,
        binary_file_path,
    main()
        "Distribution": build_root_dir / "distribution",
def main():
    run_command(run_args, exit_on_failure=True)
        "debug",
        "All_Debug": build_root_dir / "alldebug",
    user_vars_cmake_module = Path("Meta", "CMake", "vcpkg", "user-variables.cmake")
    return build_preset_dir
    ladybird_source_dir = os.environ.get("LADYBIRD_SOURCE_DIR", None)

    minor = int(version_match.group(2))


        cmake_args.append(f"-DPKG_CONFIG_EXECUTABLE={pkg_config}")
    )
    )

    version_match = re.search(r"version\s+(\d+)\.(\d+)\.(\d+)?", cmake_version_output)
    # https://github.com/LadybirdBrowser/ladybird/issues/261
    for cmd in debugger_commands:
        "test", help="Runs the unit tests on the build host", parents=[preset_parser, compiler_parser]
    if not shutil.which("valgrind"):

        addr2line_main(build_dir, args.target, args.program, args.addresses)
    addr2line_parser = subparsers.add_parser(
        "build", help="Compiles the target binaries", parents=[preset_parser, compiler_parser, target_parser]
from Meta.host_platform import HostSystem
                f"set(PKGCONFIG {pkg_config})\n",
# Copyright (c) 2025, Nicolas Danelon <nicolasdanelon@gmail.com>
        # With it set vcpkg will use the system provided CMake and Ninja binaries but will still download,
            args.target = "ladybird" if platform.host_system == HostSystem.Windows else "Ladybird"
        "args", nargs=argparse.REMAINDER, help="Additional arguments passed through to the build system"

    test_parser.add_argument(
    rebuild_parser.add_argument(

        if not args.target and args.command not in ("build", "rebuild"):
    else:
    )
    )
    if args.command == "build":

        "args", nargs=argparse.REMAINDER, help="Additional arguments passed through to the build system"
def addr2line_main(build_dir, target: str, program: str, addresses: list[str]):
        run_args.append(str(build_dir.joinpath("bin", target)))
    user_vars_cmake_module.parent.mkdir(parents=True, exist_ok=True)
    if debugger not in debuggers or not shutil.which(debugger):
        "addr2line",
        print("Do not run ladybird.py as root, your Build directory will become root-owned", file=sys.stderr)


    parser = argparse.ArgumentParser(description="Ladybird")
    if not binary_file_path:

        build_args.extend(["-j", jobs])
        test_args.extend(["-R", pattern])
        "ctest",
        print("ladybird.py must be run from a Visual Studio enabled environment", file=sys.stderr)
        "args", nargs=argparse.REMAINDER, help="Additional arguments passed through to the build system"
    compiler_parser.add_argument("--cc", required=False, default=default_cc)
    # https://docs.python.org/3/library/resource.html. Given Windows never calls this function, we import locally

    vcpkg_root = str(build_root_dir / "vcpkg")
    ):

    gdb_args = [debugger]

    preset_parser.add_argument(
        run_main(platform.host_system, build_dir, args.target, args.args)

        str(build_dir),
    if target == "Ladybird" and host_system == HostSystem.macOS:
    os.environ["PATH"] += os.pathsep + vcpkg_root

    run_args.extend(args)

                "UBSAN_OPTIONS", "print_stacktrace=1:print_summary=1:halt_on_error=1"
    page_size = resource.getpagesize()
    )
    for root, _, files in os.walk(build_dir):
    if page_size != 4096 and gn is None:
    # instead.
        "profile",
    if pkg_config:
        parser.print_help()


        sys.exit(1)


    # https://github.com/LadybirdBrowser/ladybird/blob/master/Documentation/BuildInstructionsLadybird.md#unable-to-find-a-build-program-corresponding-to-ninja
def profile_main(host_system: HostSystem, build_dir: Path, target: str, args: list[str]):

    ladybird_source_dir = Path(ladybird_source_dir) if ladybird_source_dir else None
    run_args = []


        "run", help="Runs the application on the build host", parents=[preset_parser, compiler_parser, target_parser]
    if target == "Ladybird" and host_system == HostSystem.macOS:
    else:

    if jobs:
    validate_cmake_version()
        ladybird_source_dir,

    elif args.command == "vcpkg":
    )
def test_main(build_dir: Path, preset: str, pattern: Optional[str]):
    run_command(test_args, exit_on_failure=True)

        clean_main(platform, args.preset)
    elif args.command == "run":
        preset,
def build_main(build_dir: Path, jobs: Optional[str], target: Optional[str] = None, args: Optional[list[str]] = None):
    elif args.command == "install":

    build_vcpkg()
    # NOTE: The resource module is only available on Unix, see the "Availability" section at
        sys.exit(1)

    with open(user_vars_cmake_module, "w") as f:
        print(f'Unable to find binary target "{target}" in build directory "{build_dir}"', file=sys.stderr)

        configure_build_env(platform, args.preset)
    )
        sys.exit(1)
    if not build_preset_dir:
def configure_main(platform: Platform, preset: str, cc: str, cxx: str) -> Path:
    debug_parser.add_argument("--debugger", required=False, default=platform.default_debugger())
    run_command(config_args, exit_on_failure=True)
        root_dir = run_command(["git", "rev-parse", "--show-toplevel"], return_output=True, exit_on_failure=True)


                "strict_string_checks=1:check_initialization_order=1:strict_init_order=1:"
    build_parser.add_argument(
        print("Please install gdb or lldb!", file=sys.stderr)
    )
        build_dir = configure_main(platform, args.preset, args.cc, args.cxx)
    if major < 3 or (major == 3 and minor < 30):
    debug_parser.add_argument(

import sys
        "--preset",
    valgrind_args = ["valgrind", "--tool=callgrind", "--instr-atstart=yes"]
        build_dir = configure_main(platform, args.preset, args.cc, args.cxx)
        "args", nargs=argparse.REMAINDER, help="Additional arguments passed through to the application"

    build_preset_dir = known_presets.get(preset, None)

            )

        "-S",
    if not shutil.which(program):

    )
        sys.exit(1)
    patch = int(version_match.group(3))


        sys.exit(1)
    if not args.command:
    if "target" in args:
    shutil.rmtree(str(build_preset_dir), ignore_errors=True)
    else:

            )
        build_dir = configure_main(platform, args.preset, args.cc, args.cxx)
    ]


    elif args.command == "debug":

    addr2line_args = [
        run_args.append(str(build_dir.joinpath("bin", "Ladybird.app", "Contents", "MacOS", target)))

from Meta.host_platform import HostArchitecture
                binary_file_path = str(candidate)
        "-cmd", action="append", required=False, default=[], help="Additional commands passed through to the debugger"
        print("GN not found! Please build GN from source and put it in $PATH", file=sys.stderr)

    elif args.command == "clean":
        print(f"Unable to determine CMake version. {cmake_install_message}", file=sys.stderr)
        parents=[preset_parser, compiler_parser, target_parser],
def debug_main(host_system: HostSystem, build_dir: Path, target: str, debugger: str, debugger_commands: list[str]):
    major = int(version_match.group(1))
import shutil


        ladybird_source_dir = Path(root_dir)

                "\n",

        print(f'Unknown build preset "{preset}"', file=sys.stderr)
                f"set(GN {gn})\n",
        parents=[preset_parser, compiler_parser, target_parser],
        build_args.append(target)
import os

        assert root_dir
        build_args.append("--")
        valgrind_args.append(str(build_dir.joinpath("bin", "Ladybird.app")))

    install_parser.add_argument(




    import resource
    ladybird_source_dir, build_preset_dir = configure_build_env(platform, preset)
def clean_main(platform: Platform, preset: str):
    os.environ["PATH"] += os.pathsep + str(ladybird_source_dir.joinpath("Toolchain", "Local", "cmake", "bin"))

        build_dir = configure_main(platform, args.preset, args.cc, args.cxx)
