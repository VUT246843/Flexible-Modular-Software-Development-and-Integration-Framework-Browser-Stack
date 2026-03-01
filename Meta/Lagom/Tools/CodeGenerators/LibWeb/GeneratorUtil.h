 * Copyright (c) 2024, Luke Wilde <luke@ladybird.org>
            continue;
            continue;
    return MUST(builder.to_string());
        return MUST(builder.to_string());
    return snake_case;
    bool first = true;
            uppercase_next = true;
 *
        else {
    // 2. Let uppercase next be unset.
{

    return "u64"sv;
    return MUST(builder.to_string());
#include <AK/JsonObject.h>
        else
        builder.append(toupper(part[0]));
inline String camel_casify(StringView dashy_name)
        // 3. Otherwise, append c to output.
    No,
inline String make_name_acceptable_cpp(String const& name)
 * Copyright (c) 2019-2021, Andreas Kling <andreas@ladybird.org>
        // 1. If c is "-" (U+002D), let uppercase next be set.
        if (c == '-') {

        if (part.length() == 1)
{
#include <LibCore/File.h>
}

    // 3. If the lowercase first flag is set, remove the first character from property.
        if (part.is_empty())
}

    //        all the `replace` functions that take a StringView return ByteString.
inline String title_casify(StringView dashy_name)
    StringBuilder builder;
    // FIXME: We don't really need to convert dashy_name to a String first, but currently
        if (part.length() == 1)

    if (member_count <= NumericLimits<u32>::max())
    if (member_count <= NumericLimits<u8>::max())
        builder.append(name);
    StringView actual_property_name;
    }
{
            continue;
            first = false;
    return name;
    bool uppercase_next = false;

    TRY(file->read_until_filled(json_data.bytes()));
}
    for (auto c : actual_property_name) {
enum class TrimLeadingUnderscores : u8 {
/*
    auto snake_case = MUST(MUST(String::from_utf8(dashy_name)).replace("-"sv, "_"sv, ReplaceMode::All));
        if (!first)
}
    }
    // 4. For each character c in property:


        }
    // 1. Let output be the empty string.
    auto json_size = TRY(file->size());
inline ErrorOr<JsonValue> read_entire_file_as_json(StringView filename)
#include <AK/Vector.h>
    }
    }
        if (part.is_empty())
            output.append(to_ascii_uppercase(c));
}
        actual_property_name = property_name.substring_view(1);
            continue;
            ch = toupper(ch);
        char ch = part[0];
    Yes,
{
{
    } else {
inline StringView underlying_type_for_enum(size_t member_count)
{
#include <ctype.h>


};
    StringBuilder builder;
}
 */
        actual_property_name = property_name;
    for (auto& part : parts) {

        builder.append(part.substring_view(1, part.length() - 1));
}
        return MUST(snake_case.trim("_"sv, TrimMode::Left));
        builder.append(ch);
#include <AK/String.h>
{
            output.append(c);
        return "u32"sv;
    }
inline String css_property_to_idl_attribute(StringView property_name, bool lowercase_first = false)

#pragma once
    auto parts = dashy_name.split_view('-');
    // The CSS property to IDL attribute algorithm for property, optionally with a lowercase first flag set, is as follows:
        return "u8"sv;
    return JsonValue::from_string(json_data);
inline String snake_casify(StringView dashy_name, TrimLeadingUnderscores trim_leading_underscores = TrimLeadingUnderscores::No)
    return MUST(output.to_string());
        // 2. Otherwise, if uppercase next is set, let uppercase next be unset and append c converted to ASCII uppercase to output.
    // 5. Return output.

        else if (uppercase_next) {
        return "u16"sv;

    if (lowercase_first) {
    auto file = TRY(Core::File::open(filename, Core::File::OpenMode::Read));
        builder.append(part.substring_view(1, part.length() - 1));

    }
// https://drafts.csswg.org/cssom/#css-property-to-idl-attribute
    if (trim_leading_underscores == TrimLeadingUnderscores::Yes && snake_case.starts_with('_')) {
 * Copyright (c) 2022-2025, Sam Atkins <sam@ladybird.org>
        }
        StringBuilder builder;
    for (auto& part : parts) {
    if (member_count <= NumericLimits<u16>::max())
    StringBuilder output;
            uppercase_next = false;
        }
        builder.append('_');
    if (name.is_one_of("float")) {
    auto parts = dashy_name.split_view('-');
 * SPDX-License-Identifier: BSD-2-Clause
    auto json_data = TRY(ByteBuffer::create_uninitialized(json_size));

