bool JsonObject::is_empty() const
Optional<JsonValue&> JsonObject::get(StringView key)
    auto value = get(key);


    auto maybe_value = get(key);

}
    for_each_member([&](auto& key, auto& value) {
{
{
Optional<u16> JsonObject::get_u16(StringView key) const

    if (maybe_value.has_value() && maybe_value->is_bool())

{
    return *this;
    auto maybe_value = get(key);



}
{
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
}
}
void JsonObject::serialize(StringBuilder& builder) const
void JsonObject::set(StringView key, JsonValue value)
Optional<float> JsonObject::get_float_with_precision_loss(StringView key) const
        return {};

bool JsonObject::has_i8(StringView key) const
{
}
    : m_members(other.m_members.clone().release_value_but_fixme_should_propagate_errors())
JsonObject::JsonObject() = default;
Optional<bool> JsonObject::get_bool(StringView key) const
}
{

    return value.has_value() && value->is_array();
    auto maybe_value = get(key);

        m_members = other.m_members.clone().release_value_but_fixme_should_propagate_errors();
        return maybe_value->get_float_with_precision_loss();
}
    return value.has_value() && value->is_number();

{
{
/*
    return value.has_value() && value->is_string();

}
    return value.has_value() && value->is_integer<u64>();
bool JsonObject::has_object(StringView key) const
{
}
    : m_members(move(other.m_members))
    if (auto value = get(key); value.has_value() && value->is_string())
    return {};
    auto serializer = MUST(JsonObjectSerializer<>::try_create(builder));
{
{
    return {};
}
        return maybe_value->get_double_with_precision_loss();
    return value.has_value() && value->is_integer<u32>();
bool JsonObject::has_i32(StringView key) const
 */
Optional<JsonObject const&> JsonObject::get_object(StringView key) const
{
    auto maybe_value = get(key);

    if (this != &other)
bool JsonObject::remove(StringView key)
        return value->as_string();
{

    auto value = get(key);
{
{
{
{
    return {};
 *
{
#include <AK/StringBuilder.h>

    return {};
bool JsonObject::has_string(StringView key) const
    return value.has_value() && value->is_object();
    return get_integer<i32>(key);
    auto value = get(key);
#include <AK/JsonObjectSerializer.h>
    auto it = m_members.find(key);
    return get_integer<u8>(key);
    if (maybe_value.has_value() && maybe_value->is_array())
    if (maybe_value.has_value())
    if (maybe_value.has_value() && maybe_value->is_array())
}
        m_members = move(other.m_members);
    return value.has_value() && value->is_integer<i32>();
{

{

{
{
}
    return get_integer<i16>(key);
}
    return it->value;
    return get_integer<FlatPtr>(key);
 * Copyright (c) 2023, Sam Atkins <atkinssj@serenityos.org>
}
}
}
bool JsonObject::has_u32(StringView key) const
    auto it = m_members.find(key);

    auto value = get(key);
    auto value = get(key);
Optional<u64> JsonObject::get_u64(StringView key) const
    if (maybe_value.has_value() && maybe_value->is_object())
}
void JsonObject::set(String key, JsonValue value)
{
namespace AK {
JsonObject::~JsonObject() = default;
#include <AK/JsonObject.h>
String JsonObject::serialized() const
{
    auto maybe_value = get(key);
}
bool JsonObject::has_u64(StringView key) const
    return {};


Optional<u32> JsonObject::get_u32(StringView key) const
bool JsonObject::has_u16(StringView key) const

}
bool JsonObject::has_null(StringView key) const
JsonObject::JsonObject(JsonObject&& other)
    return get_integer<i64>(key);
    return value.has_value() && value->is_integer<u16>();
}
{

        return {};
    if (maybe_value.has_value() && maybe_value->is_object())

}
    auto value = get(key);
        return maybe_value->as_array();
}
{
    return {};
Optional<i64> JsonObject::get_i64(StringView key) const
}
    MUST(serializer.finish());
{
    auto value = get(key);
}
    return {};


    return it->value;
}
    auto value = get(key);
    StringBuilder builder;
    return get_integer<u16>(key);
    set(MUST(String::from_utf8(key)), move(value));
        return maybe_value->as_object();

}
JsonObject& JsonObject::operator=(JsonObject const& other)

}



{
bool JsonObject::has_bool(StringView key) const
}
}
    auto value = get(key);
 * SPDX-License-Identifier: BSD-2-Clause
    serialize(builder);
bool JsonObject::has_i16(StringView key) const

JsonObject::JsonObject(JsonObject const& other)
}

bool JsonObject::has_u8(StringView key) const
{
    return m_members.size();
    auto value = get(key);
    return MUST(builder.to_string());
    return value.has_value() && value->is_bool();
{
{
    m_members.set(move(key), move(value));
    return value.has_value() && value->is_integer<u8>();
        return maybe_value->as_array();
}

Optional<i32> JsonObject::get_i32(StringView key) const
    return m_members.contains(key);
}
}
{
{
}
{
{
{


bool JsonObject::has_number(StringView key) const
    auto maybe_value = get(key);
    auto value = get(key);
    auto value = get(key);
    return value.has_value() && value->is_integer<i8>();
Optional<i8> JsonObject::get_i8(StringView key) const
Optional<FlatPtr> JsonObject::get_addr(StringView key) const
    return get_integer<u32>(key);
Optional<u8> JsonObject::get_u8(StringView key) const
{
Optional<double> JsonObject::get_double_with_precision_loss(StringView key) const

    auto maybe_value = get(key);
Optional<JsonObject&> JsonObject::get_object(StringView key)
    if (it == m_members.end())
    });
}
    return {};
size_t JsonObject::size() const
{
{
}

JsonObject& JsonObject::operator=(JsonObject&& other)
}
Optional<JsonArray const&> JsonObject::get_array(StringView key) const
    return value.has_value() && value->is_null();
    return *this;
{
}
    return value.has_value() && value->is_integer<i16>();
    if (it == m_members.end())
    return m_members.remove(key);
}
}
    return m_members.is_empty();

    return get_integer<i8>(key);
}
}
    auto value = get(key);
Optional<String const&> JsonObject::get_string(StringView key) const
 * Copyright (c) 2021, Max Wipfli <mail@maxwipfli.ch>
    return get_integer<u64>(key);
{
    return value.has_value() && value->is_integer<i64>();
        MUST(serializer.add(key, value));
        return maybe_value->as_bool();


{
{

}


        return maybe_value->as_object();


Optional<i16> JsonObject::get_i16(StringView key) const
{
Optional<JsonArray&> JsonObject::get_array(StringView key)
    if (maybe_value.has_value())
bool JsonObject::has_i64(StringView key) const
bool JsonObject::has(StringView key) const
Optional<JsonValue const&> JsonObject::get(StringView key) const
}
    if (this != &other)
}
}
bool JsonObject::has_array(StringView key) const


    auto value = get(key);


{
