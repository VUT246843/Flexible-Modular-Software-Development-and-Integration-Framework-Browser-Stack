
from urllib.parse import urljoin
    "/resources/testharnessreport.js",
    # Modified to use a relative path, which the importer can't rewrite.
    return normalized_url
        visited_paths.add(normalized_path)
    """Identifies what kind of test the page is, and stores it in self.test_type


        identifier = TestTypeIdentifier(url_to_import)
    download_files(script_paths, wpt_base_url, skip_existing)
class LinkedResourceFinder(HTMLParser):
        for resource in map(lambda r: r.resource, resources):

    CRASH = 3, "Tests/LibWeb/Crash/wpt-import", ""
            )

            for match in filepath_iterator:

            # Add it as a sibling path if it's a relative resource
    TEXT = 1, "Tests/LibWeb/Text/input/wpt-import", "Tests/LibWeb/Text/expected/wpt-import"
    if len(file_name_parts) > 1 and any([part.endswith("-crash") for part in file_name_parts[:-1]]):
            print(f"Skipping {expected_file} as it already exists")
    modify_sources(files_to_modify, additional_resources)
        if raw_reference_path is not None:
#!/usr/bin/env python3

        self.test_type = TestType.TEXT
        connection = urlopen(source)

            filepath_iterator = self._match_worker_import_path.finditer(data)
        self.url = url
    downloaded_files = []
    parser.add_argument("--force", action="store_true", help="Force download of files even if they already exist")
                    Path(test_type.expected_path + "/" + reference_path).absolute(),

            downloaded_files.append(destination)
            attr_dict = dict(attrs)
def normalize_url(url):
        if normalized_path in download_exclude_list:
            non_prefixed_path = str(file)[folder_index + len(test_type.expected_path) :]
        if skip_existing and expected_file.exists():


            if "src" in attr_dict:
    parsed_url = urlparse(url_string)

        if connection.status != 200:

            file_path = Path(parent_directory, source.resource)
        parent_folder_count = len(Path(non_prefixed_path).parent.parts) - 1
        # Map to source and destination
            attr_dict = dict(attrs)
        parent_folder_path = "../" * parent_folder_count

PathMapping = namedtuple("PathMapping", ["source", "destination"])
    input_parser = LinkedResourceFinder()
visited_paths = set()
            print(f"Skipping {destination} as it already exists")
    script_paths = map_to_path(additional_resources, wpt_base_url, True, resource_path)
import os
        return obj
    path_segments = parsed_url.path.strip("/").split("/")
        self._match_css_import_string_ = re.compile(r"@import\s+\"(?P<url>[^\")]+)\"")
            continue
    if len(path_segments) > 1 and "crashtests" in path_segments[::-1]:
from urllib.parse import urlparse

    EXPECTED = 2

            main_paths.append(
                self._resources.add(attr_dict["href"])
    def __new__(cls, *args, **kwds):

@dataclass
        obj = object.__new__(cls)
    REF = 2, "Tests/LibWeb/Ref/input/wpt-import", "Tests/LibWeb/Ref/expected/wpt-import"
                PathMapping(
    files_to_modify = download_files(main_paths, wpt_base_url, skip_existing)



                )
    def handle_data(self, data):
            continue
        base_directory = test_type.input_path if source.type == ResourceType.INPUT else test_type.expected_path
    for file in filepaths:

    additional_resources.extend(
                self._resources.add(match.group("url"))
        destination = Path(os.path.normpath(file.destination))

        if raw_reference_path.startswith("/"):
            non_prefixed_path = str(file)[folder_index + len(test_type.input_path) :]
            connection = urlopen(source)
        self._resources = set()
    def __init__(self, url):
        source = urljoin(wpt_base_url, headers_path)

        if tag == "link":
def is_crash_test(url_string):
    with urlopen(url_to_import) as response:
                    raise RuntimeError("Ref tests with multiple match or mismatch links are not currently supported")
                self.reference_path = attr_dict["href"]
    create_expectation_files(main_paths, skip_existing)
    file_name = path_segments[-1]
            page_source = f.read()
            # Look for @imports that use plain strings - we already found the url() ones
    parsed = urlparse(url)
    normalized_url = urlunsplit((parts.scheme, parts.netloc, normalized_path, parts.query, parts.fragment))
        identifier.feed(page)
    else:
        print(f"Source {normalized_path}, Destination {file.destination}")
def map_to_path(
                if self.ref_test_link_found:
            sibling_location = Path(resource_path).parent
            for match in fetch_iterator:
    # This file has been modified to improve the performance of our test runner.
def modify_sources(files, resources: list[ResourceAndType]) -> None:

            tag = tag.split(":", 1)[-1]
    parser = argparse.ArgumentParser(description="Import a WPT test into LibWeb")

        raise RuntimeError("Failed to file reference path in ref test")

            visited_paths.add(normalized_path)

    type: ResourceType
from urllib.parse import urlunsplit
    """

        list(map(lambda s: ResourceAndType(s, ResourceType.EXPECTED), expected_parser.resources))
        if tag == "link":
            page_source = page_source.replace(raw_reference_path, new_reference_path)
        if skip_existing and destination.exists():
def remove_repeated_url_slashes(url):
    resource_path = "/".join(Path(url_to_import).parts[2::])

    for file in files:
        except HTTPError:

        test_type = TestType.CRASH


                self._resources.add(attr_dict["src"])
            )
    return downloaded_files
                self._resources.add(match.group("url"))
    def handle_starttag(self, tag, attrs):
from collections import namedtuple
def download_headers_files(filepaths, wpt_base_url, skip_existing):
            continue
def main():
        raw_reference_path = identifier.reference_path
                continue
    # We have modified this file to use our internals object instead of relying on WebDriver.
class TestTypeIdentifier(HTMLParser):
        # Iterate all scripts and overwrite the src attribute
            attr_dict = dict(attrs)


            reference_path = Path(resource_path).parent.joinpath(raw_reference_path).__str__()
    download_headers_files(main_paths, wpt_base_url, skip_existing)
        expected_file = Path(new_path)
            main_paths.append(

    # This relies on a dynamic path that cannot be rewitten by the importer.
            if "action" in attr_dict:
                    normalize_url(wpt_base_url + raw_reference_path),
            print(f"Failed to download {file.source}")
    filepaths: list[PathMapping] = []
    INPUT = 1
        filepaths.append(PathMapping(output_path, file_path.absolute()))

        else:

        super().__init__()
                PathMapping(
    def handle_starttag(self, tag, attrs):
        # Look for mentions of the reference page, and update their href
        print(f"Downloading {source} to {destination}")

        if headers_path in visited_paths:
                print(f"Skipping '{source.resource}'. Downloading external resources is not supported.")
raw_reference_path = None  # As specified in the test HTML
            f.write(str(page_source))
    additional_resources = list(map(lambda s: ResourceAndType(s, ResourceType.INPUT), input_parser.resources))
from pathlib import Path
        self._tag_stack_.append(tag)
        folder_index = str(file).find(test_type.input_path)

        destination = Path(os.path.normpath(str(file.destination) + ".headers"))
            attr_dict = dict(attrs)
        self.expected_path = expected_path


    main_paths = map_to_path(main_file, wpt_base_url, False)

        os.makedirs(destination.parent, exist_ok=True)
        test_type = identifier.test_type

            print(f"Skipping {file.source} as it is in the exclude list")
    main()
    "/resources/idlharness.js",
    return "/" + "/".join(segment for segment in parsed.path.split("/") if segment)
            new_reference_path = parent_folder_path + "../../expected/wpt-import/" + reference_path[::]



    for source in sources:
    wpt_base_url = args.wpt_base_url.geturl()
        headers_path = normalized_path + ".headers"
        os.makedirs(expected_file.parent, exist_ok=True)


        else:
        return True
reference_path = None  # With parent directories

            fetch_iterator = self._match_fetch_import_path.finditer(data)
                self.test_type = TestType.REF
        self._match_fetch_import_path = re.compile(r"fetch\((\"|\')(?P<url>.*)(\"|\')\)")
            # Look for uses of Worker()
        new_path = new_path.rsplit(".", 1)[0] + ".txt"
    # We have modified this file to output text files compatible with our test runner.
    parser.add_argument("--wpt-base-url", type=urlparse, default="https://wpt.live/")
    sources: list[ResourceAndType], wpt_base_url: str, is_resource=True, resource_path=None
        if normalized_path in visited_paths:
        if tag in ["script", "img", "iframe"]:


) -> list[PathMapping]:
            visited_paths.add(normalized_path)
    "/fonts/ahem.css",
        with open(destination, "wb") as f:
                )
    # Ref tests don't have an expectation text file

    def resources(self) -> set:
            url_iterator = self._match_css_url_.finditer(data)
        output_path = wpt_base_url + str(file_path).replace(base_directory, "")
    if raw_reference_path is not None:
    # https://web-platform-tests.org/writing-tests/crashtest.html
        if ":" in tag:

    main_file = [ResourceAndType(resource_path, ResourceType.INPUT)]
        if connection.status != 200:

        if ":" in tag:


        if skip_existing and destination.exists():
            parsed_url = urlparse(source.resource)
            f.write(connection.read())
            reference_path = raw_reference_path
import argparse
    # A test file is treated as a crash test if they have -crash in their name before the file extension, or they are


            f.write(connection.read())
                new_src_value = parent_folder_path + resource[1::]
    if test_type == TestType.REF and raw_reference_path is None:
            import_iterator = self._match_css_import_string_.finditer(data)
        self._match_worker_import_path = re.compile(r"Worker\(\"(?P<url>.*)\"\)")
        visited_paths.add(headers_path)
    parser.add_argument("url", type=str, help="The URL of the WPT test to import")
            parent_directory = Path(base_directory, sibling_location)

        return
            if resource.startswith("/"):
            continue
        try:

        if folder_index == -1:
        if self._tag_stack_ and self._tag_stack_[-1] == "style":
from posixpath import normpath
    "/resources/testharness.js",

        if tag == "form":
    if test_type in [TestType.REF, TestType.CRASH]:
            print(f"Skipping {destination} as it already exists")
    print(f"Importing WPT test from: {wpt_base_url}")
import re
class TestType(Enum):
            tag = tag.split(":", 1)[-1]
    global test_type, reference_path, raw_reference_path
        # Get the distance to the wpt-imports folder
from urllib.parse import urlsplit
            continue

    def __init__(self, _: str, input_path: str, expected_path: str):
            continue
            if "rel" in attr_dict and attr_dict["rel"] == "stylesheet":
}
    def handle_endtag(self, tag):
    normalized_path = normpath(parts.path)
        self.ref_test_link_found = False
    args = parser.parse_args()
            continue
from urllib.request import urlopen
            page = response.read().decode("utf-8")
        new_path = str(file.destination).replace(test_type.input_path, test_type.expected_path)
    )



def download_files(filepaths, wpt_base_url, skip_existing):

        with open(file, "w") as f:
class ResourceAndType:
test_type = TestType.TEXT

from dataclasses import dataclass
        if source.resource.startswith("/") or not is_resource:
            file_path = Path(base_directory, source.resource.lstrip("/"))

            for match in url_iterator:
        return self._resources
    file_name_parts = file_name.split(".")
                self._resources.add(attr_dict["action"])
    print(f"Identified {url_to_import} as type {test_type}, ref {raw_reference_path}")
download_exclude_list = {
        with urlopen(path.source) as response:
def create_expectation_files(files, skip_existing):



from html.parser import HTMLParser
        normalized_path = remove_repeated_url_slashes(file.source)
    resource: str
    return False
if __name__ == "__main__":
                self.ref_test_link_found = True
    for file in filepaths:
                page_source = page_source.replace(resource, new_src_value)
            continue
        self._tag_stack_.pop()
            visited_paths.add(headers_path)
        self.input_path = input_path

    download_headers_files(script_paths, wpt_base_url, skip_existing)
        super().__init__()
        normalized_path = remove_repeated_url_slashes(file.source)


    for path in main_paths[1:]:
                self._resources.add(match.group("url"))
        os.makedirs(destination.parent, exist_ok=True)
    url_to_import = args.url
        page = response.read().decode("utf-8")
        obj._value_ = args[0]

        elif self._tag_stack_ and self._tag_stack_[-1] == "script":
        expected_file.touch()

            if "rel" in attr_dict and (attr_dict["rel"] == "match" or attr_dict["rel"] == "mismatch"):
class ResourceType(Enum):
        source = urljoin(wpt_base_url, normalized_path)

    def __init__(self):

from enum import Enum
                    normalize_url(wpt_base_url + "/" + reference_path),
    @property
    input_parser.feed(page)

    For reference tests, the URL of the reference page is saved as self.reference_path

                    Path(test_type.expected_path + raw_reference_path).absolute(),
            folder_index = str(file).find(test_type.expected_path)


from urllib.error import HTTPError

    expected_parser = LinkedResourceFinder()

        self._match_css_url_ = re.compile(r"url\(['\"]?(?P<url>[^'\")]+)['\"]?\)")
        else:

    # located in a folder named crashtests
        self.reference_path = None
    "/resources/testdriver-vendor.js",
            continue
            if parsed_url.scheme != "":


        return True
    return filepaths
    if is_crash_test(url_to_import):
            # Look for uses of fetch()
    parts = urlsplit(url)

            # Look for uses of url()
        print(f"Downloaded headers file: {destination}")
            for match in import_iterator:
        with open(destination, "wb") as f:
            expected_parser.feed(page)
        self._tag_stack_ = []
                self._resources.add(match.group("url"))

    for file in files:
        with open(file, "r") as f:
    skip_existing = not args.force
