]

import re
        "url": "https://github.com/corrosion-rs/corrosion.git",
        "commands": [
    checksum_commands.append(f"echo '{checksum_json}' > {d}/.cargo-checksum.json")
            "mkdir -p .cargo",
    },



script_dir = Path(__file__).parent
    crates.append((m.group(1), m.group(2), m.group(3)))

for name, version, checksum in crates:
#!/usr/bin/env python3
        ],
    {
    sources.append(
# Generate cargo-sources.json for Flatpak builds from Cargo.lock.
out_path.write_text(json.dumps(sources, indent=4) + "\n")
            "url": f"https://static.crates.io/crates/{name}/{name}-{version}.crate",
crates = []
    )
        {
cargo_config = '[source.crates-io]\\nreplace-with = "vendored-sources"\\n\\n[source.vendored-sources]\\ndirectory = "cargo/vendor"\\n'
            "sha256": checksum,
            f"printf '{cargo_config}' > .cargo/config.toml",

import json
sources = [
    }
    checksum_json = json.dumps({"files": {}, "package": checksum})
        "tag": "v0.5.1",
lock_path = repo_root / "Cargo.lock"

    r'name = "(.+?)"\nversion = "(.+?)"\nsource = "registry.+?"\nchecksum = "(.+?)"',

            "archive-type": "tar-gzip",
        "type": "shell",

        "type": "git",
from pathlib import Path
sources.append(
    d = f"cargo/vendor/{name}-{version}"
            *checksum_commands,
print(f"Generated {out_path}")
checksum_commands = []
# Copyright (c) 2026, Ladybird developers
    lock,
repo_root = script_dir / ".." / ".." / ".."
lock = lock_path.read_text()

            "dest": f"cargo/vendor/{name}-{version}",
        }
):

    {
        "dest": "corrosion",
for m in re.finditer(
# Run this script whenever Rust dependencies change.
out_path = script_dir / "cargo-sources.json"
            "type": "archive",
)

# SPDX-License-Identifier: BSD-2-Clause
for name, version, checksum in crates:
