            TRY(try_append_code_point(code_point));
    }
}

        m_buffer.append(static_cast<char>((((code_point >> 6) & 0x3f) | 0x80)));
}
    if (string.is_empty())
{
{


        TRY(will_append(utf16_length * n * 2));

    return FlyString::from_utf8_without_validation(string_view().bytes());

    for (size_t i = 0; i < n; ++i)

        m_buffer.append(static_cast<char>((((code_point >> 18) & 0x07) | 0xf0)));


    return {};
        auto result = simdutf::convert_utf16_to_utf8_with_errors(remaining_view.data(), remaining_view.size(), uninitialized_data_pointer);
bool StringBuilder::is_empty() const


    if (m_mode == Mode::UTF8 || (m_utf16_builder_is_ascii && string.is_ascii())) {
}
    }

    auto maximum_utf8_length = UnicodeUtils::maximum_utf8_length_from_utf16(remaining_view);

            TRY(try_append("\\\\"sv));

}
{
    if (m_mode == Mode::UTF8 || (m_utf16_builder_is_ascii && string.is_ascii())) {
    return m_buffer.span().slice(string_builder_prefix_size(m_mode));
}
            TRY(try_append_code_unit(utf16_view.code_unit_at(i)));
            break;
}
            break;
    for (size_t i = 0; i < n; ++i)
        return ByteString::empty();
        TRY(ensure_storage_is_utf16());
    if (is_empty())
    if (m_mode == Mode::UTF8 || (m_utf16_builder_is_ascii && is_ascii(ch))) {
    // Prefer to completely use the existing capacity first

{
StringBuilder::StringBuilder(Mode mode, size_t initial_capacity_in_code_units)
            TRY(try_append_code_point(code_point));
    if (m_mode == Mode::UTF8 || m_utf16_builder_is_ascii) {
    MUST(try_append_ascii_without_validation(string));



    for (size_t i = ascii_length; i > 0; --i) {
inline ErrorOr<void> StringBuilder::will_append(size_t size_in_bytes)
 * Copyright (c) 2018-2021, Andreas Kling <andreas@ladybird.org>
            // Invalid surrogate code units are U+D800 - U+DFFF, so they are always encoded using 3 bytes.

ErrorOr<void> StringBuilder::try_append_repeated(char ch, size_t n)
    if (!append_as_utf8) {
    if (code_point <= 0x7f) {
u8 const* StringBuilder::data() const
{
auto StringBuilder::leak_buffer_for_string_construction() -> Optional<Buffer::OutlineBuffer>
    if (m_mode == Mode::UTF8 || (m_utf16_builder_is_ascii && string.is_ascii())) {
        m_buffer.ensure_capacity(prefix_size + capacity);
{
    m_buffer.resize(string_builder_prefix_size(m_mode));
        m_buffer.append(static_cast<char>((((code_point >> 12) & 0x0f) | 0xe0)));
        TRY(try_append(string));
}
    if (m_buffer.is_inline())


#include <AK/StringBuilder.h>
        remaining_view = remaining_view.slice(first_invalid_code_unit);

        MUST(ensure_storage_is_utf16());
#include <AK/String.h>
{
    return String::from_string_builder_without_validation({}, *this);
StringBuilder::StringBuilder(Mode mode)
            m_buffer.append(&code_unit, sizeof(code_unit));
}
        case '\"':
{
    auto remaining_view = utf16_view.utf16_span();
            TRY(try_append("\\n"sv));
#include <AK/FlyString.h>
}
        TRY(m_buffer.try_append(string.characters_without_null_termination(), string.length()));
    return length() == 0;
}
    if (m_buffer.is_inline())
        target.overwrite(index, &ch, sizeof(char16_t));
        TRY(AK::UnicodeUtils::try_code_point_to_utf16(code_point, [this](char16_t c) { return m_buffer.try_append(&c, sizeof(c)); }));
void StringBuilder::initialize_buffer(Mode mode, size_t capacity)
                TRY(try_append(ch));
StringBuilder::StringBuilder(size_t initial_capacity)
}
    VERIFY(m_mode == Mode::UTF8);
        TRY(try_append_code_point(code_point));
            break;
#include <AK/ByteString.h>

        // Fast path.


        if (m_mode == Mode::UTF16) {
        TRY(ensure_storage_is_utf16());
            auto utf8_length = simdutf::utf8_length_from_utf16(string.utf16_span().data(), string.length_in_code_units());
    return FlyString::from_utf8(string_view());
    TRY(m_buffer.try_ensure_capacity(expanded_capacity.value()));
    initialize_buffer(m_mode, inline_capacity);
}
void StringBuilder::append_as_lowercase(char ch)
        return Detail::Utf16StringData::offset_of_string_storage();


    } else {
    if (utf16_view.has_ascii_storage())
    return m_buffer.size() - string_builder_prefix_size(m_mode);
            TRY(ensure_storage_is_utf16());
void StringBuilder::append(char ch)
        return;
ErrorOr<void> StringBuilder::try_append(Utf16View const& utf16_view)
    return {};
    }
    if (string.is_empty())
{
    }
}
        case '\t':
ByteString StringBuilder::to_byte_string() const
}

        TRY(will_append(2));

    auto append_as_utf8 = m_mode == Mode::UTF8 || (m_utf16_builder_is_ascii && utf16_view.is_ascii());
    auto append_as_utf8 = m_mode == Mode::UTF8 || (m_utf16_builder_is_ascii && is_ascii(code_point));
        TRY(m_buffer.try_append(ch));
{
{

        } while (first_invalid_code_unit < remaining_view.size() && UnicodeUtils::is_utf16_low_surrogate(remaining_view.data()[first_invalid_code_unit]));
}
    VERIFY(m_mode == Mode::UTF16);
StringBuilder::StringBuilder()
        m_buffer.append(static_cast<char>((((code_point >> 12) & 0x3f) | 0x80)));
{
    if (ch >= 'A' && ch <= 'Z')
{

        TRY(m_buffer.try_append(string));
        default:
{
        append(ch + 0x20);
    return {};
ErrorOr<FlyString> StringBuilder::to_fly_string() const
        (void)(will_append(2));
            TRY(will_append(string.size()));
        auto* uninitialized_data_pointer = static_cast<char*>(m_buffer.end_pointer());
    }

u8* StringBuilder::data()
FlyString StringBuilder::to_fly_string_without_validation() const
    } else {
    } else {
}
}
{

        }
            auto code_unit = static_cast<char16_t>(code_point);

        m_buffer.append(static_cast<char>((((code_point >> 6) & 0x3f) | 0x80)));
void StringBuilder::append_ascii_without_validation(ReadonlyBytes string)
    auto prefix_size = string_builder_prefix_size(mode);
}
{
    auto decrease_count = min(m_buffer.size(), count);
#include <AK/StringData.h>

            ASSERT(m_buffer.size() + bytes_just_written + 3 < m_buffer.capacity());
            uninitialized_data_pointer[bytes_just_written++] = (((code_unit >> 0) & 0x3f) | 0x80);
{
    }

        (void)will_append(3);
            m_buffer.set_size(m_buffer.size() + bytes_just_written);
void StringBuilder::append_repeated(Utf16View const& string, size_t n)
        TRY(m_buffer.try_append(&ch, sizeof(ch)));
        m_buffer.set_size(m_buffer.size() + bytes_just_written);
    VERIFY(m_mode == Mode::UTF16);
    return {};
ErrorOr<void> StringBuilder::try_append_code_point(u32 code_point)
        (void)will_append(2);
    TRY(will_append(n * (append_as_utf8 ? 1 : 2)));
{
}
    MUST(try_append_repeated(string, n));
}

{
}
 * SPDX-License-Identifier: BSD-2-Clause
{
    static constexpr auto prefix_size = string_builder_prefix_size(DEFAULT_MODE);
        case '\n':
    }
            uninitialized_data_pointer[bytes_just_written++] = (((code_unit >> 12) & 0x0f) | 0xe0);
        TRY(try_append_code_point(UnicodeUtils::REPLACEMENT_CODE_POINT));
    initialize_buffer(m_mode, initial_capacity);

        } else {

    : m_mode(mode)

    MUST(try_append(characters, length));
        TRY(will_append(1));

}
    initialize_buffer(mode, initial_capacity_in_code_units * (mode == Mode::UTF8 ? 1 : 2));
    needed_capacity += size_in_bytes;
        }

                TRY(try_appendff("\\u{:04x}", ch));
namespace AK {

    if (string.is_empty())
        return {};
    Span<char16_t> target { reinterpret_cast<char16_t*>(data()), ascii_length };

{
 * Copyright (c) 2023, Liav A. <liavalb@hotmail.co.il>
        auto code_unit = static_cast<u16>(UnicodeUtils::HIGH_SURROGATE_MIN | (code_point >> 10));


void StringBuilder::append_code_unit(char16_t ch)
        return sizeof(Detail::StringData);
}
            TRY(try_append("\\\""sv));
{
        code_point -= UnicodeUtils::FIRST_SUPPLEMENTARY_PLANE_CODE_POINT;

ErrorOr<void> StringBuilder::try_append_ascii_without_validation(ReadonlyBytes string)
        TRY(will_append(string.length() * n));
{

        auto first_invalid_code_unit = result.count;
    }
{
    else
    return String::from_string_builder({}, *this);
    }
void StringBuilder::trim(size_t count)
        return {};



        case '\\':
        auto ch = static_cast<char16_t>(source[index]);
    return {};

ErrorOr<String> StringBuilder::to_string()
        TRY(try_append_code_unit(ch));
        return {};
    return {};
ErrorOr<void> StringBuilder::try_append_repeated(StringView string, size_t n)
void StringBuilder::append_repeated(char ch, size_t n)
}
    auto ascii_length = this->length();
    VERIFY(m_mode == Mode::UTF8);
{
    TRY(m_buffer.try_resize(m_buffer.size() + ascii_length));
    }
ErrorOr<void> StringBuilder::try_append_repeated(Utf16View const& string, size_t n)
    if (!append_as_utf8) {
    VERIFY(!needed_capacity.has_overflow());
 *
void StringBuilder::append(char const* characters, size_t length)
void StringBuilder::append(Utf16View const& utf16_view)

{
        code_unit = static_cast<u16>(UnicodeUtils::LOW_SURROGATE_MIN | (code_point & 0x3ff));
}
}
        m_buffer.append(static_cast<char>((((code_point >> 0) & 0x3f) | 0x80)));
    expanded_capacity *= 2;
ErrorOr<void> StringBuilder::try_append(char const* characters, size_t length)

    return {};
    MUST(try_append(string));
    case StringBuilder::Mode::UTF16:
{
#include <AK/Utf16View.h>
        return {};
        return {};
}
        return buffer;
        // Code unit might no longer be invalid, retry on the remaining data.


            return;

Utf16String StringBuilder::to_utf16_string()
        return {};
}
    if (utf16_view.is_empty())
            TRY(try_append("\\b"sv));
    Bytes source { data(), ascii_length };
    }
ErrorOr<void> StringBuilder::try_append(StringView string)
        } else {

#include <AK/ByteBuffer.h>
}
    if (!exchange(m_utf16_builder_is_ascii, false))
{
            ASSERT(code_unit >= 0xD800 && code_unit <= 0xDFFF);
        TRY(try_append(ch));
    Checked<size_t> needed_capacity = m_buffer.size();
    VERIFY(!expanded_capacity.has_overflow());
    if (needed_capacity <= m_buffer.capacity())
    return try_append(StringView { characters, length });
{
        append_code_point(UnicodeUtils::REPLACEMENT_CODE_POINT);
#include <AK/UnicodeUtils.h>
}
}
{
    }
            TRY(will_append(string.length_in_code_units() * n));
        TRY(AK::UnicodeUtils::try_code_point_to_utf8(code_point, [this](char c) { return try_append(c); }));
        return;
}
        // Unfortunately, `simdutf` does not tell us how many bytes it just wrote in case of an error, so we have to calculate it ourselves.

        append(ch);
void StringBuilder::append(Utf32View const& utf32_view)
    if (auto buffer = m_buffer.leak_outline_buffer({}); buffer.has_value()) {
    }
        TRY(ensure_storage_is_utf16());
    for (auto ch : string) {

    return {};
    MUST(try_append(ch));
}

{
size_t StringBuilder::length() const
}
    if (m_mode == Mode::UTF8 || (m_utf16_builder_is_ascii && is_ascii(code_point))) {

    : m_mode(mode)
    } else {
    if (m_utf16_builder_is_ascii)


}

{
            else
        for (size_t i = 0; i < utf16_view.length_in_code_units(); ++i)
{
        TRY(try_append(string));
}
    if (is_empty())
        m_buffer.append(static_cast<char>((((code_point >> 6) & 0x1f) | 0xc0)));

        auto index = i - 1;
}
            TRY(try_append("\\t"sv));
}

    return Utf16String::from_string_builder({}, *this);
    if (capacity > StringBuilder::inline_capacity)
        auto code_point = utf32_view.code_points()[i];

}
        return { reinterpret_cast<char const*>(view.data()), view.size() };
        if (string.has_ascii_storage()) {
    for (;;) {
ErrorOr<ByteBuffer> StringBuilder::to_byte_buffer() const
    return {};
        auto utf16_length = simdutf::utf16_length_from_utf8(string.characters_without_null_termination(), string.length());
void StringBuilder::append_escaped_for_json(StringView string)


{
}
{
{

    m_buffer.resize(prefix_size);
        return String::from_utf8(string_view());
static constexpr size_t string_builder_prefix_size(StringBuilder::Mode mode)
}
        return {};

    return {};
ErrorOr<void> StringBuilder::try_append_code_unit(char16_t ch)
    return { reinterpret_cast<char16_t const*>(view.data()), view.size() / 2 };

            uninitialized_data_pointer[bytes_just_written++] = (((code_unit >> 6) & 0x3f) | 0x80);

    if (m_mode == Mode::UTF8 || (m_utf16_builder_is_ascii && is_ascii(ch))) {
#include <AK/Utf16String.h>

    return {};

        m_buffer.append(static_cast<char>((((code_point >> 0) & 0x3f) | 0x80)));
{
    VERIFY(m_mode == Mode::UTF8);
            auto code_unit = remaining_view[first_invalid_code_unit++];
        TRY(will_append(utf16_view.length_in_code_units() * 2));
        for (auto code_point : Utf8View { string })

        TRY(will_append(string.length()));

    if (!is_unicode(code_point)) {

    MUST(try_append_code_unit(ch));
    // Possibly over-allocate a little to ensure we don't have to allocate later.
    return {};
        for (auto code_point : Utf8View { string })
        do {
    MUST(try_append_repeated(ch, n));
    return {};

    return ByteBuffer::copy(data(), length());

        return {};
void StringBuilder::append_code_point(u32 code_point)
    for (size_t i = 0; i < utf32_view.length(); ++i) {
        (void)will_append(4);



    for (size_t i = 0; i < n; ++i)
    VERIFY_NOT_REACHED();
    MUST(try_append(utf16_view));
        }
        if (code_point < UnicodeUtils::FIRST_SUPPLEMENTARY_PLANE_CODE_POINT) {
            break;
            if (ch >= 0 && ch <= 0x1f)
    } else if (code_point <= 0x07ff) {
    initialize_buffer(m_mode, inline_capacity);
    switch (mode) {
void StringBuilder::clear()
{
    }
StringView StringBuilder::string_view() const
        }

    Checked<size_t> expanded_capacity = needed_capacity;
}
        clear();
        count *= 2;
{
void StringBuilder::append(StringView string)
    return m_buffer.data() + string_builder_prefix_size(m_mode);
void StringBuilder::append_repeated(StringView string, size_t n)
            TRY(will_append(string.size() * 2));
    } else {
        ASSERT(first_invalid_code_unit < remaining_view.size());

        return String::from_utf8_without_validation(string_view().bytes());

ErrorOr<void> StringBuilder::ensure_storage_is_utf16()

{
#include <AK/Checked.h>
    MUST(try_append_repeated(string, n));

}
Utf16View StringBuilder::utf16_string_view() const
        return {};
            auto bytes_just_written = result.count;
{
    MUST(try_append_escaped_for_json(string));
{
    if (!is_unicode(code_point)) {
#include <AK/Utf16StringData.h>
        return {};

    return ByteString((char const*)data(), length());
            break;
 */
        TRY(ensure_storage_is_utf16());
    }
{
        }
        m_buffer.append(&code_unit, sizeof(code_unit));
        m_buffer.append(static_cast<char>((((code_point >> 0) & 0x3f) | 0x80)));
    } else {
    } else {
    return m_buffer.data() + string_builder_prefix_size(m_mode);
    return {};
    VERIFY(m_mode == Mode::UTF8);

            break;
    TRY(will_append(maximum_utf8_length));
    auto append_as_utf8 = m_mode == Mode::UTF8 || (m_utf16_builder_is_ascii && is_ascii(ch));
    VERIFY(m_mode == Mode::UTF8);
}


    m_buffer.resize(m_buffer.size() - decrease_count);

    }

    MUST(try_append(utf32_view));
    }
        return try_append_ascii_without_validation(utf16_view.bytes());
#include <AK/StringView.h>
        // Slow path. Found unmatched surrogate code unit.
        TRY(ensure_storage_is_utf16());
        m_buffer.append(static_cast<char>(code_point));
        TRY(will_append(string.length_in_code_units() * n * 2));
ErrorOr<void> StringBuilder::try_append(char ch)

        TRY(will_append(string.length() * 2));

{
}
ErrorOr<void> StringBuilder::try_append_escaped_for_json(StringView string)
        (void)(will_append(2));
            TRY(will_append(utf8_length * n));
}

}

    if (string.is_empty())

}
{
/*
    if (m_mode == Mode::UTF16)
        auto bytes_just_written = simdutf::utf8_length_from_utf16(remaining_view.data(), first_invalid_code_unit);
}

ErrorOr<void> StringBuilder::try_append(Utf32View const& utf32_view)
    case StringBuilder::Mode::UTF8:
{
String StringBuilder::to_string_without_validation()
        m_buffer.append(&code_unit, sizeof(code_unit));
        if (result.error == simdutf::SUCCESS) {
}
    }
    static_assert(inline_capacity > prefix_size);
        TRY(try_append_code_point(ch));
    VERIFY(m_mode == Mode::UTF8);
{

        switch (ch) {
    } else if (code_point <= 0xffff) {
    } else {
{
#include <simdutf.h>
{
#include <AK/Utf32View.h>
    auto view = m_buffer.span().slice(string_builder_prefix_size(m_mode));

        case '\b':
