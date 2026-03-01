    """
    destination_path.mkdir(parents=True, exist_ok=True)

import pathlib

        raise NotImplementedError

    def extract_paths(file, paths):
    :param str path: Directory name to extract from archive.
                extract_member(file, destination, path)
    if tarfile.is_tarfile(archive):
    if not isinstance(file, zipfile.ZipFile):
        for path in paths:
        return 1
            extract_paths(f, args.paths)

        with file.extractfile(path) as member:
    if args.stamp:
            extract_paths(f, args.paths)
            destination_path.write_text(member.read().decode("utf-8"))


    :param Path destination: Location to write the files
    parser.add_argument("-d", "--destination", required=True, help="directory to write the extracted file to")
#!/usr/bin/env python3
    parser.add_argument("-s", "--stamp", required=False, help="stamp file name to create after operation is done")
        return
    for entry in file.namelist():
        with zipfile.ZipFile(archive) as f:
    if isinstance(file, tarfile.TarFile):

    sys.exit(main())
    """

import sys
def extract_directory(file, destination, path):
    elif zipfile.is_zipfile(archive):
    :param ZipFile|TarFile file: Archive object to extract from
    else:
    # FIXME: This loops over the entire archive len(args.paths) times. Decrease complexity
    parser.add_argument("paths", nargs="*", help="paths to extract from the archive")

        assert isinstance(file, zipfile.ZipFile)
        with tarfile.open(archive) as f:
        pathlib.Path(args.stamp).touch()
    if destination_path.exists():
"""
    destination_path = destination / path
            else:

            if path.endswith("/"):
    destination_path.parent.mkdir(parents=True, exist_ok=True)
    :param str path: Filename to extract from archive.

import argparse
    archive = pathlib.Path(args.archive)
        print(f"Unknown file type for {archive}, unable to extract {args.path}")
            file.extract(entry, destination)
import tarfile
    """
    if destination_path.exists():


        with file.open(path) as member:
            destination_path.write_text(member.read().decode("utf-8"))

                extract_directory(file, destination, path)
    """
    args = parser.parse_args()
    :param Path destination: Location to write the file
    Extract a single file from a ZipFile or TarFile
if __name__ == "__main__":
    Extract a directory from a ZipFile or TarFile
import zipfile
    return 0

    parser.add_argument("archive", help="input archive")

    :param ZipFile|TarFile file: Archive object to extract from
def main():
It's intended to be used for files that are cached between runs.

def extract_member(file, destination, path):


    else:
        return
    destination_path = destination / path
    parser = argparse.ArgumentParser(epilog=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
        if entry.startswith(path):
    destination = pathlib.Path(args.destination)
r"""Extracts files from an archive for use in the build
