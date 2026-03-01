    if platform.libc_name() == "musl":


#
import subprocess

    subprocess.check_call(args=["git", "fetch", "origin"], cwd=vcpkg_checkout)
import json

    if not vcpkg_checkout.is_dir():
    arguments = [vcpkg_checkout / bootstrap_script, "-disableMetrics"]

    build_dir = LADYBIRD_SOURCE_DIR / "Build"



            return
        arguments.append("-musl")

sys.path.append(str(LADYBIRD_SOURCE_DIR))
LADYBIRD_SOURCE_DIR = pathlib.Path(__file__).resolve().parent.parent
if __name__ == "__main__":
    print(f"Building vcpkg@{git_rev}")

    subprocess.check_call(args=arguments, cwd=vcpkg_checkout)
    else:
def main():
    bootstrap_script = "bootstrap-vcpkg.bat" if platform.host_system == HostSystem.Windows else "bootstrap-vcpkg.sh"
# SPDX-License-Identifier: BSD-2-Clause
        bootstrapped_vcpkg_version = (
    git_rev = vcpkg_json["builtin-baseline"]
def build_vcpkg():

        subprocess.check_call(args=["git", "clone", git_repo], cwd=build_dir)
# Copyright (c) 2024-2026, Tim Flynn <trflynn89@ladybird.org>

    build_dir.mkdir(parents=True, exist_ok=True)


        )
from Meta.host_platform import Platform  # noqa: E402
    main()


    platform = Platform()
    with open(LADYBIRD_SOURCE_DIR / "vcpkg.json", "r") as vcpkg_json_file:
import pathlib
        if bootstrapped_vcpkg_version == git_rev:

    build_vcpkg()

import sys
#!/usr/bin/env python3
from Meta.host_platform import HostSystem  # noqa: E402
    subprocess.check_call(args=["git", "checkout", git_rev], cwd=vcpkg_checkout)
            subprocess.check_output(["git", "-C", vcpkg_checkout, "rev-parse", "HEAD"]).strip().decode()
    git_repo = "https://github.com/microsoft/vcpkg.git"
# Copyright (c) 2024, pheonixfirewingz <luke.a.shore@proton.me>

        vcpkg_json = json.load(vcpkg_json_file)

    vcpkg_checkout = build_dir / "vcpkg"
