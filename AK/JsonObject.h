        for (auto const& member : m_members)
#include <AK/JsonValue.h>

    Optional<u8> get_u8(StringView key) const;

#include <AK/HashMap.h>
using AK::JsonObject;
    Optional<i16> get_i16(StringView key) const;
    Optional<JsonObject const&> get_object(StringView key) const;
    [[nodiscard]] bool has_u32(StringView key) const;
    Optional<float> get_float_with_precision_loss(StringView key) const;
    [[nodiscard]] bool has_array(StringView key) const;
    Optional<FlatPtr> get_addr(StringView key) const;
#include <AK/Error.h>
    }
    using CallbackErrorType = decltype(declval<Callback>()(declval<String const&>(), declval<JsonValue const&>()).release_error());
};
        auto maybe_value = get(key);
    [[nodiscard]] bool has_u64(StringView key) const;
    [[nodiscard]] bool is_empty() const;
class JsonObject {

 */
        return {};
    template<typename Callback>

    Optional<JsonValue&> get(StringView key);
#include <AK/JsonArray.h>
 * SPDX-License-Identifier: BSD-2-Clause
#include <AK/Concepts.h>

private:
    Optional<T> get_integer(StringView key) const
    void for_each_member(Callback callback) const
    [[nodiscard]] bool has(StringView key) const;
        for (auto const& member : m_members)
    JsonObject& operator=(JsonObject&& other);
    JsonObject();

    {
    {


    Optional<i32> get_i32(StringView key) const;
/*
            callback(member.key, member.value);
public:
#include <AK/String.h>
    [[nodiscard]] bool has_object(StringView key) const;
    }
#pragma once
namespace AK {
 * Copyright (c) 2021, Max Wipfli <mail@maxwipfli.ch>

    [[nodiscard]] bool has_bool(StringView key) const;
            TRY(callback(member.key, member.value));
    String serialized() const;
    Optional<u64> get_u64(StringView key) const;
    void set(String key, JsonValue value);
    Optional<u32> get_u32(StringView key) const;

#if USING_AK_GLOBALLY
    template<typename Callback>
    {
    ~JsonObject();
    [[nodiscard]] size_t size() const;
    [[nodiscard]] bool has_string(StringView key) const;
    bool remove(StringView key);
    Optional<JsonArray const&> get_array(StringView key) const;

    ErrorOr<void, CallbackErrorType<Callback>> try_for_each_member(Callback&& callback) const
        if (maybe_value.has_value() && maybe_value->is_integer<T>())
 *
    JsonObject(JsonObject&& other);
            return maybe_value->as_integer<T>();
    Optional<i64> get_i64(StringView key) const;
    [[nodiscard]] bool has_u16(StringView key) const;
#endif
    Optional<JsonValue const&> get(StringView key) const;
    template<Integral T>
    [[nodiscard]] bool has_number(StringView key) const;
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    OrderedHashMap<String, JsonValue> m_members;

 * Copyright (c) 2023, Sam Atkins <atkinssj@serenityos.org>
}
    [[nodiscard]] bool has_i64(StringView key) const;
    [[nodiscard]] bool has_null(StringView key) const;
    Optional<bool> get_bool(StringView key) const;
    void serialize(StringBuilder&) const;
    [[nodiscard]] bool has_i16(StringView key) const;
    Optional<double> get_double_with_precision_loss(StringView key) const;

    Optional<i8> get_i8(StringView key) const;
    }
    template<FallibleFunction<String const&, JsonValue const&> Callback>
    JsonObject(JsonObject const& other);



    Optional<String const&> get_string(StringView key) const;

        return {};
    JsonObject& operator=(JsonObject const& other);



    [[nodiscard]] bool has_u8(StringView key) const;
    Optional<JsonArray&> get_array(StringView key);

    void set(StringView key, JsonValue value);
    [[nodiscard]] bool has_i32(StringView key) const;

    Optional<u16> get_u16(StringView key) const;


    Optional<JsonObject&> get_object(StringView key);

    [[nodiscard]] bool has_i8(StringView key) const;
