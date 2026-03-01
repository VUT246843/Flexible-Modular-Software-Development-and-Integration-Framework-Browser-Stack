    }
}

#include <AK/Utf16FlyString.h>
    static Singleton<HashTable<Detail::Utf16StringData const*, Utf16FlyStringTableHashTraits>> table;
        m_data = string;
void did_destroy_utf16_fly_string_data(Badge<Detail::Utf16StringData>, Detail::Utf16StringData const& data)
        return result.release_value();
}
}
    }
    return all_utf16_fly_strings().size();
}
            return Utf16String::from_utf8_without_validation(string);


        return result.release_value();
    all_utf16_fly_strings().remove(&data);

}

}
    } else {
 *
}
#include <AK/HashTable.h>

#include <AK/Singleton.h>
}


    }

    if (string.is_empty())
};
size_t Utf16FlyString::number_of_utf16_fly_strings()
{
struct Utf16FlyStringTableHashTraits : public Traits<Detail::Utf16StringData const*> {
    if (data->is_fly_string()) {

    if (auto result = create_fly_string_from_cache(string); result.has_value())

    } else {
        m_data = string;
            return Utf16String::from_utf16(string);


    auto const* data = string.data({});
 */
    if (auto it = all_utf16_fly_strings().find(data); it == all_utf16_fly_strings().end()) {
    return Utf16String::from_utf8_without_validation(string);
Optional<Utf16FlyString> Utf16FlyString::create_fly_string_from_cache(ViewType const& string)
        data->mark_as_fly_string({});

        m_data = string;
    return *table;
/*

namespace AK {
    }
    if (string.has_short_ascii_storage()) {
}
    static constexpr bool may_have_slow_equality_check() { return true; }
}

    if (auto result = create_fly_string_from_cache(string); result.has_value())

Utf16FlyString Utf16FlyString::from_utf16(Utf16View const& string)
    if (auto it = all_utf16_fly_strings().find(string.hash(), [&](auto const& entry) { return *entry == string; }); it != all_utf16_fly_strings().end())
    return Utf16String::from_utf8(string);
    static u32 hash(Detail::Utf16StringData const* string) { return string->hash(); }
{
    static bool equals(Detail::Utf16StringData const* a, Detail::Utf16StringData const* b) { return *a == *b; }
    if (auto result = create_fly_string_from_cache(string); result.has_value())
{
    if constexpr (IsSame<ViewType, StringView>) {
        if (string.length() <= Detail::MAX_SHORT_STRING_BYTE_COUNT && string.is_ascii())
        return Utf16FlyString { Detail::Utf16StringBase(**it) };
{

{
        if (string.length_in_code_units() <= Detail::MAX_SHORT_STRING_BYTE_COUNT && string.is_ascii())
template<typename ViewType>
namespace Detail {
    return {};
{
 * SPDX-License-Identifier: BSD-2-Clause
static auto& all_utf16_fly_strings()
Utf16FlyString Utf16FlyString::from_utf8(StringView string)


        return result.release_value();
{
    return Utf16String::from_utf16(string);
        return;
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
        return;
{
        all_utf16_fly_strings().set(data);
        return {};
Utf16FlyString::Utf16FlyString(Utf16String const& string)
Utf16FlyString Utf16FlyString::from_utf8_without_validation(StringView string)

        m_data.set_data({}, *it);
