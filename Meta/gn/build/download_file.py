import argparse
    if version_file.exists():
        try:

            print(f"Actual:   {actual_sha256}")
    parser.add_argument("-c", "--cache-path", required=False, help="path for cached files to clear on version mismatch")
import tempfile
import os
    with open(version_file, "w") as f:


import hashlib
    with urllib.request.urlopen(args.url) as f:
import shutil
            os.unlink(out.name)
    # Fresh build or version mismatch, delete old cache
            print(f"SHA-256 mismatch for downloaded file {output_file}")
    args = parser.parse_args()


    parser.add_argument("-v", "--version", required=True, help="version of file to detect mismatches and redownload")
        cache_path.mkdir(parents=True)
            sha256.update(data)
    print(f"Downloading file {output_file} from {args.url}")

import urllib.request
    with open(path, "rb") as file:
import sys
            os.rename(out.name, output_file)

    if args.cache_path:
It's intended to be used for files that are cached between runs.
            print(f"Expected: {args.sha256}")

        actual_sha256 = compute_sha256(output_file)




        except IOError:
The file is downloaded to the specified directory.
            return 1
if __name__ == "__main__":


    parser.add_argument("url", help="input url")

def compute_sha256(path):
    version_from_file = ""
                out.write(f.read())
"""
    sha256 = hashlib.sha256()


        while True:
        if args.sha256 != actual_sha256:
        with version_file.open("r") as f:
            if not data:
#!/usr/bin/env python3
            with tempfile.NamedTemporaryFile(delete=False, dir=output_file.parent) as out:
r"""Downloads a file as a build artifact.
        f.write(args.version)
    parser.add_argument("-s", "--sha256", required=False, help="expected SHA-256 hash of the downloaded file")

            data = file.read(256 << 10)
    sys.exit(main())

    version_file = pathlib.Path(args.version_file)
    if version_from_file == args.version:
    parser.add_argument("-o", "--output", required=True, help="output file")
    parser = argparse.ArgumentParser(epilog=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
        shutil.rmtree(cache_path, ignore_errors=True)


        return 0
    return sha256.hexdigest()
    if args.sha256:
import pathlib
        cache_path = pathlib.Path(args.cache_path)
                break
    parser.add_argument("-f", "--version-file", required=True, help="filesystem location to cache version")
            version_from_file = f.readline().strip()
    output_file = pathlib.Path(args.output)
def main():
