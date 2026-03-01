            builder.append_code_point(UnicodeUtils::REPLACEMENT_CODE_POINT);

        }

    (void)UnicodeUtils::code_point_to_utf16(code_point, [&](auto code_unit) {

#include <AK/Utf16String.h>
    return builder.to_utf16_string();

        Utf16String string;
{

    }
{
{

}
}
    if (count <= Detail::MAX_SHORT_STRING_BYTE_COUNT && AK::is_ascii(code_point)) {

    StringBuilder builder(StringBuilder::Mode::UTF16);
    }

        else
Utf16String Utf16String::repeated(u32 code_point, size_t count)
        VERIFY(result == view.length_in_code_units());

    if (utf8_view.validate(AllowLonelySurrogates::No))


Utf16String Utf16String::from_utf16(Utf16View const& utf16_string)
        auto result = utf8_string.bytes().copy_to(string.m_value.short_ascii_string.storage);
namespace AK {
    auto view = builder.utf16_string_view();
        return string;
{

    return builder.put_string(utf16_string.ascii_view());
        return builder.builder().try_append(utf16_string.utf16_view());
        if (!StringView { bytes }.is_ascii())
}
    return Utf16String { TRY(Detail::Utf16StringData::from_ipc_stream(stream, length_in_code_units, is_ascii)) };

#include <AK/Utf32View.h>
{


    if (auto bytes = utf8_string.bytes(); with_bom_handling == WithBOMHandling::Yes && bytes.starts_with({ { 0xEF, 0xBB, 0xBF } }))
{

            auto result = utf16_string.bytes().copy_to(string.m_value.short_ascii_string.storage);
        string.m_value.short_ascii_string = Detail::ShortString::create_with_byte_count(count);
    }
}
{
        return string;
template Utf16String Utf16String::number(unsigned short);
    return Utf16String { Detail::Utf16StringData::from_ascii(ascii_string) };
    }
}
        return string;
template Utf16String Utf16String::number(signed short);
#include <AK/StringNumber.h>
    if (utf16_string.length_in_code_units() <= Detail::MAX_SHORT_STRING_BYTE_COUNT && utf16_string.is_ascii()) {
        string.m_value.short_ascii_string = Detail::ShortString::create_with_byte_count(view.length_in_code_units());

template<Integral T>

        return string;
}
        auto result = ascii_string.copy_to(string.m_value.short_ascii_string.storage);

    return Utf16String { Detail::Utf16StringData::from_utf32(utf32_string) };
}
    Array<char16_t, 2> code_units;
#include <AK/Stream.h>
    for (auto code_point : utf8_view) {
        bytes.fill(static_cast<u8>(code_point));
    StringBuilder builder(StringBuilder::Mode::UTF16);
    return builder.to_utf16_string();
    if (utf32_string.length() <= Detail::MAX_SHORT_STRING_BYTE_COUNT && utf32_string.is_ascii()) {

    return Utf16String { Detail::Utf16StringData::from_utf8(utf8_string, Detail::Utf16StringData::AllowASCIIStorage::Yes) };

            VERIFY(result == utf16_string.length_in_code_units());
        VERIFY(result == ascii_string.size());

{
 * SPDX-License-Identifier: BSD-2-Clause
template Utf16String Utf16String::number(long long);
template Utf16String Utf16String::number(int);
    size_t length_in_code_units = 0;
        TRY(stream.read_until_filled(bytes));

    return Utf16String { Detail::Utf16StringData::to_well_formed(*this) };
template Utf16String Utf16String::number(unsigned long long);
template Utf16String Utf16String::number(signed char);
    }
}
        return string;
        Utf16String string;
 */
        return to_utf8(AllowLonelySurrogates::No);
        string.m_value.short_ascii_string = Detail::ShortString::create_with_byte_count(length_in_code_units);
        Bytes bytes { string.m_value.short_ascii_string.storage, length_in_code_units };

static_assert(sizeof(Detail::ShortString) == sizeof(Detail::Utf16StringData*));
        string.m_value.short_ascii_string = Detail::ShortString::create_with_byte_count(utf16_string.length_in_code_units());
        string.m_value.short_ascii_string = Detail::ShortString::create_with_byte_count(utf8_string.length());

template Utf16String Utf16String::number(unsigned long);

    return Utf16String { Detail::Utf16StringData::from_string_builder(builder) };

        return string;

ErrorOr<void> Formatter<Utf16String>::format(FormatBuilder& builder, Utf16String const& utf16_string)
template Utf16String Utf16String::number(long);
}
        code_units[length_in_code_units++] = code_unit;
Utf16String Utf16String::from_utf8_with_replacement_character(StringView utf8_string, WithBOMHandling with_bom_handling)
        Bytes bytes { string.m_value.short_ascii_string.storage, count };
        string.m_value.short_ascii_string = Detail::ShortString::create_with_byte_count(utf32_string.length());
        auto result = view.bytes().copy_to(string.m_value.short_ascii_string.storage);

        auto result = simdutf::convert_utf32_to_utf8(reinterpret_cast<char32_t const*>(utf32_string.code_points()), utf32_string.length(), reinterpret_cast<char*>(string.m_value.short_ascii_string.storage));
    }


 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>

    if (utf16_view().validate())
/*
    return Utf16String { Detail::Utf16StringData::from_utf16(utf16_string) };
    if (utf16_view().validate())
{
    }

Utf16String Utf16String::number(T value)

        Utf16String string;
        VERIFY(result == utf32_string.length());
        Utf16String string;
Utf16String Utf16String::to_well_formed() const
        utf8_string = utf8_string.substring_view(3);


    });
Utf16String Utf16String::from_ascii_without_validation(ReadonlyBytes ascii_string)
ErrorOr<Utf16String> Utf16String::from_ipc_stream(Stream& stream, size_t length_in_code_units, bool is_ascii)
    if (ascii_string.size() <= Detail::MAX_SHORT_STRING_BYTE_COUNT) {

template Utf16String Utf16String::number(unsigned int);
    return to_well_formed().to_utf8(AllowLonelySurrogates::No);
    if (view.length_in_code_units() <= Detail::MAX_SHORT_STRING_BYTE_COUNT && view.has_ascii_storage()) {
Utf16String Utf16String::from_utf32(Utf32View const& utf32_string)
Utf16String Utf16String::from_utf8_without_validation(StringView utf8_string)


            VERIFY(result == utf16_string.length_in_code_units());
template Utf16String Utf16String::number(char);
String Utf16String::to_well_formed_utf8() const

}

        } else {
    builder.append_repeated({ code_units.data(), length_in_code_units }, count);



            builder.append_code_point(code_point);
            auto result = simdutf::convert_utf16_to_utf8(utf16_string.utf16_span().data(), utf16_string.length_in_code_units(), reinterpret_cast<char*>(string.m_value.short_ascii_string.storage));
        VERIFY(result == utf8_string.length());
{
template Utf16String Utf16String::number(unsigned char);
        return *this;
#include <simdutf.h>
        Utf16String string;
    Utf8View utf8_view { utf8_string };
        return Utf16String::from_utf8_without_validation(utf8_string);
    }
}
{
        Utf16String string;
}
    if (utf8_string.length() <= Detail::MAX_SHORT_STRING_BYTE_COUNT && utf8_string.is_ascii()) {

        Utf16String string;
{

        if (is_unicode_surrogate(code_point))


    if (utf16_string.has_long_utf16_storage())
Utf16String Utf16String::from_string_builder(Badge<StringBuilder>, StringBuilder& builder)
}
        if (utf16_string.has_ascii_storage()) {
            return Error::from_string_literal("Stream contains invalid ASCII data");
    if (is_ascii && length_in_code_units <= Detail::MAX_SHORT_STRING_BYTE_COUNT) {
    return create_string_from_number<Utf16String, T>(value);
        string.m_value.short_ascii_string = Detail::ShortString::create_with_byte_count(ascii_string.size());
        return string;
 *
