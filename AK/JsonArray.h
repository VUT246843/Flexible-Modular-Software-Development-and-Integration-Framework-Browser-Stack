        for (auto const& value : source)
    }
            TRY(callback(value));
};
    template<IterableContainerOf<JsonValue> ContainerT>
    [[nodiscard]] Vector<JsonValue> const& values() const { return m_values; }
class JsonArray {

    {
    ErrorOr<void, CallbackErrorType<Callback>> try_for_each(Callback&& callback) const
    [[nodiscard]] size_t size() const { return m_values.size(); }
    }



    void for_each(Callback callback)
    JsonArray& operator=(JsonArray const& other)
        if (this != &other)

using AK::JsonArray;
    void set(size_t index, JsonValue value) { m_values.at(index) = move(value); }
            m_values.append(value);
    JsonArray& operator=(JsonArray&& other)
    }


 */
        return *this;
    }
        : m_values(move(other.m_values))
    JsonArray(ContainerT const& source)

            m_values = move(other.m_values);
    }
        for (auto& value : m_values)
#include <AK/String.h>
 * SPDX-License-Identifier: BSD-2-Clause

    }
        return {};
    template<FallibleFunction<JsonValue const&> Callback>
    void ensure_capacity(size_t capacity) { m_values.ensure_capacity(capacity); }
#endif

    {
    [[nodiscard]] bool is_empty() const { return m_values.is_empty(); }
    JsonArray(ContainerT&& source)
    {
            m_values = other.m_values;
        for (auto& value : m_values)


    explicit JsonArray(size_t initial_size)
        for (auto& value : source)

    {
    {
    }
        return {};
}
        : m_values(other.m_values)

    [[nodiscard]] JsonValue take(size_t index) { return m_values.take(index); }
    ErrorOr<void, CallbackErrorType<Callback>> try_for_each(Callback&& callback)
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
 *
    template<IterableContainerOf<JsonValue> ContainerT>
    }
    void must_append(JsonValue value) { m_values.append(move(value)); }
#include <AK/Concepts.h>
    [[nodiscard]] Vector<JsonValue>& values() { return m_values; }
#include <AK/Vector.h>


        resize(initial_size);
    template<FallibleFunction<JsonValue&> Callback>
    void resize(size_t size) { m_values.resize(size); }
    {
    template<typename Callback>
    }
    template<typename Callback>
            m_values.append(move(value));

            TRY(callback(value));
    }
        return *this;
#include <AK/Error.h>

    {
            callback(value);

    void for_each(Callback callback) const
    {
    [[nodiscard]] JsonValue const& operator[](size_t index) const { return at(index); }


        if (this != &other)

    JsonArray(JsonArray const& other)
    String serialized() const;
    ~JsonArray() = default;
    template<typename Callback>
namespace AK {
private:
    Vector<JsonValue> m_values;
            callback(value);
#pragma once
    using CallbackErrorType = decltype(declval<Callback>()(declval<JsonValue const&>()).release_error());

    JsonArray() = default;
        for (auto const& value : m_values)

    void serialize(StringBuilder&) const;
/*
    }
    ErrorOr<void> append(JsonValue value) { return m_values.try_append(move(value)); }
        for (auto const& value : m_values)
    [[nodiscard]] JsonValue const& at(size_t index) const { return m_values.at(index); }
    {

    {

    void clear() { m_values.clear(); }

#if USING_AK_GLOBALLY
    JsonArray(JsonArray&& other)
public:
    {
#include <AK/JsonValue.h>
