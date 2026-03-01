
    if args.vcpkg_binary_cache_dir:
    parser = argparse.ArgumentParser(description="Install vcpkg dependencies")


        "--x-wait-for-lock",

    parser.add_argument("--cxx", type=str, required=True, help="The C++ compiler to use")
    subprocess.run(vcpkg_arguments, env=env, check=True)
    parser.add_argument("--manifest", type=str, required=True, help="The vcpkg manifest to install")
        f"--x-manifest-root={manifest_directory}",
    parser.add_argument("--vcpkg-root", type=str, required=True, help="The path to the vcpkg root directory")
    if args.vcpkg_overlay_triplets:
    vcpkg_arguments = [
import sys
import os
    parser.add_argument("--vcpkg", type=str, required=True, help="The path to the vcpkg executable")
    return 0
    env = os.environ.copy()

def main():
    env["CC"] = args.cc
    parser.add_argument("--cc", type=str, required=True, help="The C compiler to use")
    parser.add_argument("--stamp-file", type=str, help="Path to a file to touch after installation")
        f"--x-install-root={args.install_directory}",

    parser.add_argument("install_directory", type=str, help="The directory to install vcpkg deps into")

    manifest_directory = pathlib.Path(args.manifest).parent
import subprocess
#!/usr/bin/env python3
        "--no-print-usage",
        vcpkg_arguments += [f"--binarysource=clear;files,{binary_cache_dir},readwrite"]

    ]
        pathlib.Path(args.stamp_file).touch()
        binary_cache_dir = pathlib.Path(args.vcpkg_binary_cache_dir).absolute()
    sys.exit(main())
        "install",

import argparse
    env["CXX"] = args.cxx

    parser.add_argument("--vcpkg-binary-cache-dir", type=str, help="Path to a vcpkg binary cache directory")
        f"--vcpkg-root={args.vcpkg_root}",
        f"--triplet={args.vcpkg_triplet}",
if __name__ == "__main__":
    parser.add_argument("--vcpkg-overlay-triplets", type=str, help="Path to a vcpkg overlay triplets directory")
        args.vcpkg,
    if args.stamp_file:


    parser.add_argument("--vcpkg-triplet", type=str, required=True, help="The vcpkg triplet to use")
    args = parser.parse_args()
        vcpkg_arguments += [f"--overlay-triplets={args.vcpkg_overlay_triplets}"]
import pathlib
