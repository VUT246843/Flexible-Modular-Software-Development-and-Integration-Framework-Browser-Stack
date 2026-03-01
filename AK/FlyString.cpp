    if (auto it = all_fly_strings().find(string.hash(), [&](auto& entry) { return entry->bytes_as_string_view() == string; }); it != all_fly_strings().end())

    Vector<u8> uppercase_bytes;

{
        else
    }

{
}
 */
ErrorOr<FlyString> FlyString::from_utf8(StringView string)
    }();
    all_fly_strings().remove(&string_data);
}
    bool const has_ascii_uppercase = [&] {
 * SPDX-License-Identifier: BSD-2-Clause
        return;

{
{
 *
namespace Detail {
}
namespace AK {
    return all_fly_strings().size();
    return case_insensitive_string_hash(reinterpret_cast<char const*>(bytes().data()), bytes().size());
    for (u8 const byte : bytes()) {
}
#include <AK/FlyString.h>
    return fly_string.hash();
#include <AK/String.h>
        all_fly_strings().set(string.m_impl.data);
FlyString& FlyString::operator=(String const& string)
        if (AK::is_ascii_lower_alpha(byte))
            lowercase_bytes.unchecked_append(byte);
            if (AK::is_ascii_lower_alpha(byte))

    }();
    if (string.is_short_string()) {

#include <AK/Singleton.h>
FlyString FlyString::to_ascii_lowercase() const
        return false;
    return String(move(copy));
    return bytes_as_string_view() == string;
{
}
            uppercase_bytes.unchecked_append(AK::to_ascii_uppercase(byte));


        m_data = string;
{
}
    if (!has_ascii_lowercase)
        else
}
    return String::from_utf8_without_validation(uppercase_bytes);
Utf8View FlyString::code_points() const
}
/*
                return true;
        m_data.m_impl.data->ref();
}
}
    return to_string();
bool FlyString::operator==(char const* string) const
FlyString::operator String() const
{
    bool const has_ascii_lowercase = [&] {
    if (string.size() <= Detail::MAX_SHORT_STRING_BYTE_COUNT)
}

    auto it = all_fly_strings().find(string.m_impl.data);
        return false;
int FlyString::operator<=>(FlyString const& other) const
    static u32 hash(Detail::StringData const* string) { return string->hash(); }


        }
    } else {
            lowercase_bytes.unchecked_append(AK::to_ascii_lowercase(byte));
{
}
        return FlyString { TRY(String::from_utf8(string)) };
    return *this;
    if (string.length() <= Detail::MAX_SHORT_STRING_BYTE_COUNT)
    return bytes_as_string_view().starts_with(bytes, case_sensitivity);
    if (string.is_empty())
}
    }
    if (string.m_impl.data->is_fly_string()) {


    }

bool FlyString::operator==(StringView string) const
#include <AK/StringView.h>
FlyString::FlyString(String const& string)
        if (AK::is_ascii_upper_alpha(byte))
#include <AK/Utf8View.h>
unsigned Traits<FlyString>::hash(FlyString const& fly_string)
        return *this;
#include <AK/StringData.h>
    ASSERT(!string.is_invalid());
    return FlyString { String::from_utf8_without_validation(string) };
}
    if (*this == other)
    return bytes_as_string_view().compare(other.bytes_as_string_view());
{
{
{
    if (it == all_fly_strings().end()) {
    return StringUtils::equals_ignoring_ascii_case(bytes_as_string_view(), other);
    return m_data;
        return FlyString {};
bool FlyString::equals_ignoring_ascii_case(StringView other) const


        return FlyString { Detail::StringBase(**it) };
    return Utf8View { bytes_as_string_view() };
}
FlyString FlyString::to_ascii_uppercase() const
    if (string.is_empty())
        for (u8 const byte : bytes()) {
FlyString FlyString::from_utf8_without_validation(ReadonlyBytes string)

    return FlyString { TRY(String::from_utf8(string)) };
        return FlyString { Detail::StringBase(**it) };

{

{
#include <AK/HashTable.h>
    uppercase_bytes.ensure_capacity(bytes().size());

    return bytes_as_string_view() == string;
Detail::StringBase FlyString::data(Badge<String>) const
    for (u8 const byte : bytes()) {

void did_destroy_fly_string_data(Badge<Detail::StringData>, Detail::StringData const& string_data)
}
size_t FlyString::number_of_fly_strings()
        m_data.m_impl.data = *it;

        string.m_impl.data->set_fly_string(true);
    }
    if (auto it = all_fly_strings().find(StringView(string).hash(), [&](auto& entry) { return entry->bytes_as_string_view() == string; }); it != all_fly_strings().end())
bool FlyString::ends_with_bytes(StringView bytes, CaseSensitivity case_sensitivity) const
{
        return true;
    Detail::StringBase copy = m_data;
    return bytes_as_string_view().ends_with(bytes, case_sensitivity);
    Vector<u8> lowercase_bytes;

bool FlyString::starts_with_bytes(StringView bytes, CaseSensitivity case_sensitivity) const
    return String::from_utf8_without_validation(lowercase_bytes);
            if (AK::is_ascii_upper_alpha(byte))
    static constexpr bool may_have_slow_equality_check() { return true; }


static auto& all_fly_strings()
}
{
        m_data = string;
    return *table;
    *this = FlyString { string };
        for (u8 const byte : bytes()) {
    return StringUtils::equals_ignoring_ascii_case(bytes_as_string_view(), other.bytes_as_string_view());
};
    return Formatter<StringView>::format(builder, fly_string.bytes_as_string_view());
        return FlyString { String::from_utf8_without_validation(string) };
ErrorOr<void> Formatter<FlyString>::format(FormatBuilder& builder, FlyString const& fly_string)
{
                return true;
{
}
}
bool FlyString::equals_ignoring_ascii_case(FlyString const& other) const
{
        return *this;


{
    static Singleton<HashTable<Detail::StringData const*, FlyStringTableHashTraits>> table;
}
}

{
 * Copyright (c) 2023, Tim Flynn <trflynn89@serenityos.org>

        }

    if (!has_ascii_uppercase)
}
{
struct FlyStringTableHashTraits : public Traits<Detail::StringData const*> {
}

    lowercase_bytes.ensure_capacity(bytes().size());
u32 FlyString::ascii_case_insensitive_hash() const
            uppercase_bytes.unchecked_append(byte);

    static bool equals(Detail::StringData const* a, Detail::StringData const* b) { return *a == *b; }
        m_data = string;
    }
        return;
}


String FlyString::to_string() const

        return FlyString {};

}
{
{
