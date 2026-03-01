            mismatch_found = True
            elif dep_match == DepMatch.NoMatch:
            if name in vcpkg:
            else:
    "mman",
                        break
    VersionMismatch = (2,)
            vcpkg[package["name"]] = str(package["version"]).split("#")[0]
    file_list = sys.argv[1:] if len(sys.argv) > 1 else [VCPKG]

    "vulkan",
class DepMatch(Enum):
        if dep_match == DepMatch.Match or dep_match == DepMatch.Excluded:
            return DepMatch.VersionMismatch
    "qtbase",

import subprocess
        else:
from enum import Enum
                print(f"- {name}")
    if name not in vcpkg:
    "sqlite3",
# These are in the manifest to fetch before building, but not explicitely versioned
            print(f"There are {len(vcpkg)} vcpkg dependencies that have no match in flatpak")
                        mismatch_found |= match_and_update(name, tag)
SELF = "Ladybird"

        sys.exit(1)
        subprocess.run(cmd, stdout=subprocess.PIPE, shell=True, check=True)
            result = json.loads(f"{{{json_string}}}")
        for name in flatpak_runtime_libs + vcpkg_not_linux:
    if did_fail:
# List of build tools that are not provided by the Flatpak SDK and therefore in the manifest
    with open(FLATPAK_MANIFEST) as input:


        return DepMatch.Excluded



    if name in vcpkg:
                    elif "branch" in source:

# List of libraries that are in the Flatpak runtime and therefore not in the manifest
        for module in json.load(input)["modules"]:

    "dirent",
            if dep_match == DepMatch.VersionMismatch:
                        break

]
            for name in flatpak:
        return DepMatch.NoMatch
    # See #5594, bullet point "Missing lint job in CI to ensure Flatpak and AppStream manifests are up to snuff"
    # Check the vcpkg overlay ports for packages not listed in overrides

    with open(VCPKG) as input:
    "gn",
    mismatch_found = False
            vcpkg[name] = version

# Copyright (c) 2025, The Ladybird contributors

vcpkg_not_linux = [
                del vcpkg[name]
def check_for_match(vcpkg: dict, vcpkg_baseline, name: str, identifier: str) -> DepMatch:

#!/usr/bin/env python3
FLATPAK_MANIFEST = "Meta/CMake/flatpak/org.ladybird.Ladybird.json"
    # Query the current vcpkg baseline for its version of this package, this becomes the reference for linting
VCPKG_REPO = "Build/vcpkg"
                if "type" in source and source["type"] == "git":
                        # Strip '_' postfix, replace '/' with '_': chromium/7258_13 vs chromium_7258
    if not os.path.isdir(VCPKG_REPO):
    "zlib",
#
        cmd = f"git clone --revision {baseline} --depth 1 {VCPKG_URL} {VCPKG_REPO}"
import os
    "curl",
            if "name" in overlay and overlay["name"] not in vcpkg and "version" in overlay:

    "libjpeg-turbo",
                print(f"- {name}")
        vcpkg_baseline = vcpkg_json["builtin-baseline"]

    # TODO: Add linting of Flatpak and AppStream manifest
    "tiff",
    else:
            return DepMatch.Match


VCPKG_URL = "https://github.com/microsoft/vcpkg.git"

VCPKG_OVERLAYS_PORTS = "Meta/CMake/vcpkg/overlay-ports/*"
            return True
        if version:
        vcpkg_json = json.load(input)


    "libproxy",

        # Remove excluded dependencies from the vcpkg list
    "libyuv",

        for package in vcpkg_json["overrides"]:
        if len(vcpkg):

            for name in vcpkg.keys():
            for source in module["sources"]:
            name = module["name"]

# See: https://docs.flatpak.org/en/latest/available-runtimes.html#check-software-available-in-runtimes

]
    Excluded = (3,)
                    flatpak.append(name)
flatpak_build_tools = [
]
def main():
                    if "tag" in source:
VCPKG = "vcpkg.json"
    "harfbuzz",


    except subprocess.CalledProcessError:
        dep_match = check_for_match(vcpkg, vcpkg_baseline, name, identifier)
        version = get_baseline_version(vcpkg_baseline, name)
# List of libraries that are transitive dependencies

flatpak_transitive_deps = [
flatpak_runtime_libs = [
    vcpkg = {}
        result = subprocess.run(cmd, stdout=subprocess.PIPE, shell=True, check=True)
def get_baseline_version(baseline, name):
                del vcpkg[name]

    flatpak = []
    if VCPKG in file_list or FLATPAK_MANIFEST in file_list:
    "dbus",
        if vcpkg[name] not in identifier:
    "pthread",
    did_fail = False
                        branch = str(source["branch"]).split("_")[0].replace("/", "_")
# SPDX-License-Identifier: BSD-2-Clause

# List of libraries that are in vcpkg but not needed for the Linux platform
]

                if not (name == SELF or name in flatpak_build_tools or name in flatpak_transitive_deps):
    main()
            overlay = json.load(input)
                del vcpkg[name]

            if "baseline" in result[name]:
            # Add name/version pair, strip any '#' postfix from the version
        else:
def check_vcpkg_vs_flatpak_versioning():
        if len(flatpak):
                        tag = str(source["tag"]).replace("-", ".")



    def match_and_update(name: str, identifier: str) -> bool:

                print(f"{name} version mismatch. vcpkg: {vcpkg[name]}, Flatpak: {source['tag']}")
                vcpkg[overlay["name"]] = overlay["version"]

    Match = (0,)
    if name == SELF or name in flatpak_build_tools or name in flatpak_transitive_deps:
    for path in glob.glob(VCPKG_OVERLAYS_PORTS):
    "qtmultimedia",
    cmd = f"cd {VCPKG_REPO} && git show {baseline}:versions/baseline.json 2> /dev/null | grep -E -A 3 -e '\"{name}\"'"
            print(f"There are {len(flatpak)} flatpak dependencies that have no match in vcpkg")
import json
    "vulkan-headers",

                        # Replace '-' with '.': 76-1 vs 76.1

        if not result.returncode:

                        mismatch_found |= match_and_update(name, branch)
    "nghttp2",  # FIXME: This can be removed when the vcpkg overlay is no longer needed.
import sys
if __name__ == "__main__":
    "fontconfig",

# For a vcpkg build these are installed on the host system
                flatpak.append(name)
                return result[name]["baseline"]
        did_fail = check_vcpkg_vs_flatpak_versioning()

            mismatch_found = True
            if name in vcpkg:
import glob
    NoMatch = (1,)
    return mismatch_found
            json_string = result.stdout.decode("utf-8").replace("\n", "").removesuffix(",")
                        # Get the tag


            return False
    try:
        with open(f"{path}/vcpkg.json") as input:
                        # Get the branch
        print(f"{name} cannot be matched, {VCPKG_REPO} is not at baseline revision: {baseline[:7]}")

