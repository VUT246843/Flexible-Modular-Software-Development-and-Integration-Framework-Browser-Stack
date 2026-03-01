
    EXPECT_EQ(maybe_file.error().code(), EBADF);


        EXPECT_EQ(current_offset, 0ul);
            VERIFY_NOT_REACHED();
        expected_file_offset += 1u;
 */
    // Seek five characters backwards.

    }
        EXPECT_EQ(character, 'W');
    EXPECT(file->is_open());
        EXPECT_EQ(current_offset, 6ul);
    // Ensure that we still read the correct contents from the new offset with a (presumably) freshly filled buffer.
 *



{


{
}
    {
    // Read one more character.




        auto maybe_file = Core::File::open(ByteString::formatted("{}/{}", Core::StandardPaths::tempfile_directory(), "file-open-test.txt"sv), Core::File::OpenMode::Write);
        VERIFY_NOT_REACHED();
    EXPECT_EQ(file->tell().release_value(), 500ul);
/*
        }
    EXPECT_EQ(file->tell().release_value(), 750ul);
    auto buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(131));
    EXPECT_EQ(file->tell().release_value(), 8597ul);
constexpr auto expected_seek_contents1 = "|Lleer esti mens"sv;

    // Seek back to the beginning.
        EXPECT_EQ(current_offset, 12ul);
    EXPECT_EQ(file->size().release_value(), 8702ul);
        EXPECT_EQ(current_offset, 0ul);
        EXPECT_EQ(current_offset, 10ul);
BENCHMARK_CASE(file_tell)

    }
        EXPECT_EQ(character, 'e');
    {
TEST_CASE(mapped_file_seeking_around)
    TRY_OR_FAIL(file->read_until_filled(buffer));
        auto character = mapped_file->read_value<char>().release_value();
        TRY_OR_FAIL(maybe_file.value()->write_until_depleted(text.bytes()));
    EXPECT_EQ(TRY_OR_FAIL(result).size(), 131ul);
        auto current_offset = mapped_file->tell().release_value();
        EXPECT_EQ(character, 'W');
    constexpr auto text = "Here's some text to be mmapped."sv;
        auto current_offset = mapped_file->tell().release_value();

        EXPECT_EQ(current_offset, 2ul);
#include <LibTest/TestCase.h>
{

        auto current_offset = mapped_file->seek(0, SeekMode::SetPosition).release_value();
        EXPECT_EQ(current_offset, 13ul);

}
        expected_file_offset -= 1;
#include <LibCore/File.h>
    {
        EXPECT_EQ(current_offset, 9ul);

        EXPECT_EQ(current_offset, 1ul);
    auto file = TRY_OR_FAIL(Core::MappedFile::map("./10kb.txt"sv, Core::MappedFile::Mode::ReadOnly));

    }
#include <LibCore/System.h>
    }
    }
    {
    // Read a character again.
    TRY_OR_FAIL(file->seek(500, SeekMode::SetPosition));
    auto ten_byte_buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(1));
    }
constexpr auto expected_seek_contents3 = "levels of advanc"sv;


        auto character = mapped_file->read_value<char>().release_value();

#endif
        EXPECT_EQ(current_offset, 5ul);
        if (maybe_file.is_error()) {
    TRY_OR_FAIL(file->seek(500, SeekMode::SetPosition));
    }

    EXPECT_EQ(size, text.length());
        TRY_OR_FAIL(file->read_until_filled(ten_byte_buffer));
        auto character = mapped_file->read_value<char>().release_value();
    EXPECT_EQ(file->size().release_value(), 8702ul);


    }
    }


    EXPECT_EQ(maybe_file.error().code(), 6); // ERROR_INVALID_HANDLE

    {
        auto current_offset = mapped_file->tell().release_value();
        auto current_offset = mapped_file->tell().release_value();
#include <AK/MaybeOwned.h>
#else

        EXPECT_EQ(character, 'h');
    auto file = TRY_OR_FAIL(Core::MappedFile::map_from_fd_and_close(rc, "./long_lines.txt"sv));
 * Copyright (c) 2023, kleines Filmröllchen <filmroellchen@serenityos.org>

    auto maybe_file = Core::MappedFile::map_from_fd_and_close(-1, "./long_lines.txt"sv);
    {
    TRY_OR_FAIL(file->read_until_filled(buffer));
    {
    }
TEST_CASE(mapped_file_tell_and_seek)
    TRY_OR_FAIL(file->read_until_filled(buffer));
    StringView buffer_contents { buffer.bytes() };
#if !defined(AK_OS_WINDOWS)
        auto character = mapped_file->read_value<char>().release_value();
        EXPECT_EQ(seek_file_offset, TRY_OR_FAIL(file->tell()));
    // Read a character.
    auto file = TRY_OR_FAIL(Core::MappedFile::map("./long_lines.txt"sv, Core::MappedFile::Mode::ReadOnly));
TEST_CASE(mapped_file_read_bytes)
    EXPECT(!file->is_eof());
    {
        EXPECT_EQ(current_offset, 1ul);
#include <AK/Format.h>
 * SPDX-License-Identifier: BSD-2-Clause
        auto current_offset = mapped_file->tell().release_value();
        EXPECT_EQ(character, 'o');

}
}
TEST_CASE(mapped_file_open)
        auto current_offset = mapped_file->seek(-5, SeekMode::FromCurrentPosition).release_value();
    {
{
        auto current_offset = mapped_file->seek(7, SeekMode::FromCurrentPosition).release_value();
TEST_CASE(mapped_file_adopt_invalid_fd)

    auto result = file->read_some(buffer);
        auto character = mapped_file->read_value<char>().release_value();
#include <LibCore/MappedFile.h>
constexpr auto expected_buffer_contents = "&lt;small&gt;(Please consider translating this message for the benefit of your fellow Wikimedians. Please also consider translating"sv;
    // Read the first character. This should prime the buffer if it hasn't happened already.
    EXPECT(rc >= 0);
        EXPECT_EQ(expected_file_offset, TRY_OR_FAIL(file->tell()));
    EXPECT_EQ(file->tell().release_value(), 500ul);
    EXPECT(maybe_file.is_error());
TEST_CASE(mapped_file_adopt_fd)
    auto file = TRY_OR_FAIL(Core::MappedFile::map("./long_lines.txt"sv, Core::MappedFile::Mode::ReadOnly));
    StringView buffer_contents { buffer.bytes() };

        auto current_offset = mapped_file->seek(12, SeekMode::SetPosition).release_value();
    int rc = TRY_OR_FAIL(Core::System::open("./long_lines.txt"sv, O_RDONLY));
}
    TRY_OR_FAIL(file->seek(234, SeekMode::FromCurrentPosition));
        auto current_offset = mapped_file->tell().release_value();

        auto character = mapped_file->read_value<char>().release_value();
{
    }
}
    TRY_OR_FAIL(file->seek(-105, SeekMode::FromEndPosition));
    EXPECT_EQ(buffer_contents, expected_seek_contents3);
        warnln("Failed to open the file: {}", strerror(maybe_file.error().code()));

    // Initial state.
    auto buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(16));
        EXPECT_EQ(expected_file_offset, TRY_OR_FAIL(file->tell()));
    for (auto i = 0u; i < 4000; ++i) {

    {
    // Seek beyond the buffer size, which should invalidate the buffer.
    auto mapped_file = Core::MappedFile::map("./small.txt"sv).release_value();
    {
constexpr auto expected_seek_contents2 = "s of advanced ad"sv;
    auto maybe_file = Core::MappedFile::map(ByteString::formatted("{}/{}", Core::StandardPaths::tempfile_directory(), "file-open-test.txt"sv), Core::MappedFile::Mode::ReadWrite);
    if (maybe_file.is_error()) {
#include <AK/String.h>
        auto seek_file_offset = TRY_OR_FAIL(file->seek(-1, SeekMode::FromCurrentPosition));
    EXPECT_EQ(buffer_contents, expected_buffer_contents);
    // A single seek & read test should be fine for now.
    StringView buffer_contents { buffer.bytes() };
 * Copyright (c) 2021, sin-ack <sin-ack@protonmail.com>
    {
    for (auto i = 0u; i < 4000; ++i) {
    // Read a character.
        auto current_offset = mapped_file->tell().release_value();

#include <fcntl.h>
    }
    auto size = TRY_OR_FAIL(file->size());
    auto buffer = TRY_OR_FAIL(ByteBuffer::create_uninitialized(16));
{
            warnln("Failed to open the file: {}", strerror(maybe_file.error().code()));

    auto file = maybe_file.release_value();
    TRY_OR_FAIL(file->read_until_filled(buffer));
    }
    EXPECT_EQ(buffer_contents, expected_seek_contents1);
{
        EXPECT_EQ(character, 'r');
    // Testing out some basic file properties.
    }
    auto expected_file_offset = 0u;
}

    EXPECT_EQ(buffer_contents, expected_seek_contents1);
    EXPECT_EQ(buffer_contents, expected_seek_contents2);
#include <LibCore/StandardPaths.h>
    }
    // Seek seven characters forward.
    // Fill the file with a little content so we can write to it.
