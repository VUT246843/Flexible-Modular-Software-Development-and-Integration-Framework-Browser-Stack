        EXPECT_EQ(guessed_mime_type, expected_mime_type);
 */
 * Copyright (c) 2025, the Ladybird developers.
        auto const& guessed_mime_type = Core::guess_mime_type_based_on_filename(filename);
    }
    check_filename_mimetype(text_plain_filenames, "text/plain"sv);
};
    check_filename_mimetype(xhtml_filenames, "application/xhtml+xml"sv);
static void check_filename_mimetype(Vector<StringView> const& filepaths, StringView expected_mime_type)
};
    ".shellrc"sv,
    check_filename_mimetype(shell_filenames, "text/x-shellscript"sv);
    check_filename_mimetype(Vector { "image.png"sv }, "image/png"sv);
    "README.md"sv,
    "dir/settings.html"sv,

};
    "about.html"sv,
auto text_plain_filenames = Vector {
    check_filename_mimetype(Vector { "cats.webp"sv }, "image/webp"sv);
        dbgln(filename, "\n");
    check_filename_mimetype(gzip_filenames, "application/gzip"sv);
    "send-data-blob.htm"sv,
    check_filename_mimetype(Vector { "dogs.avif"sv }, "image/avif"sv);
#include <LibCore/MimeData.h>
{
    "download.iso.gz"sv,
auto markdown_filenames = Vector {
#include <LibTest/TestCase.h>
    "content.xht"sv,
    check_filename_mimetype(html_filenames, "text/html"sv);
    "script.sh"sv,
auto xhtml_filenames = Vector {
}
}

    "main.c"sv,
};
    "hello.html.gz"sv,

    ".history"sv,
    "changelog.md"sv,

    "CMakeList.txt"sv,
    "about.xhtml"sv,
 *
};
    check_filename_mimetype(Vector { "smiley.jpg"sv, "apple.jpeg"sv }, "image/jpeg"sv);

    "backup.gzip"sv,
auto gzip_filenames = Vector {
auto shell_filenames = Vector {
};
{
TEST_CASE(various_types_guessed)
    "hello.txt"sv,
    for (auto const& filename : filepaths) {
/*
#include <AK/Vector.h>
    check_filename_mimetype(markdown_filenames, "text/markdown"sv);
    // Images
auto html_filenames = Vector {
 * SPDX-License-Identifier: BSD-2-Clause
