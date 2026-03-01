// Template magic to allow for JsonArraySerializer<>::try_create(...) - Blame CxByte
/*

#endif


            TRY(m_builder.append('"'));
            TRY(m_builder.try_append(']'));
        return {};
            TRY(m_builder.appendff("{}", value));
        TRY(begin_item());
    {
    static ErrorOr<JsonArraySerializer> try_create(Builder& builder)
        return {};
    JsonArraySerializer(JsonArraySerializer const&) = delete;
    {
        else
        return JsonArraySerializer { builder };

            TRY(m_builder.try_append(value ? "true"sv : "false"sv));
    {
        if (!m_empty) {
        return {};
        return {};
        return {};
    }
        if constexpr (IsLegacyBuilder<Builder>)
        if constexpr (IsLegacyBuilder<Builder>)
        else

    {
        TRY(begin_item());
        , m_finished(exchange(other.m_finished, true))
#include <AK/Error.h>
        VERIFY(!m_finished);
            TRY(builder.append('['));
            TRY(m_builder.try_append('"'));
        TRY(begin_item());
private:
    }
    }
    }
            TRY(m_builder.try_append_escaped_for_json(value));
    static ErrorOr<JsonArraySerializer<Builder>> try_create(Builder& builder)
 */
        return {};
        return {};
    }


    ErrorOr<void> add(char const* value)
    ErrorOr<void> add(long unsigned value)

        return {};
    }
    }
            TRY(m_builder.append('"'));
            TRY(m_builder.try_append('"'));

    {
};
        else
        return {};
            else
        } else {
using AK::JsonArraySerializer;


        TRY(begin_item());

            TRY(m_builder.appendff("{}", value));
    // Implemented in JsonObjectSerializer.h
        if constexpr (IsLegacyBuilder<Builder>) {
        return {};
 *

            TRY(m_builder.append_escaped_for_json(value));
            TRY(m_builder.append('"'));

template<typename Builder>
                TRY(m_builder.append(','));
        return {};
    JsonArraySerializer(JsonArraySerializer&& other)
            TRY(m_builder.try_append_escaped_for_json(value));
        if constexpr (IsLegacyBuilder<Builder>) {
    }
                TRY(m_builder.try_append(','));
    }
#include <AK/JsonValue.h>
        m_empty = false;

            TRY(m_builder.append_escaped_for_json(value));
        if constexpr (IsLegacyBuilder<Builder>)

        TRY(begin_item());

    bool m_empty { true };
            if constexpr (IsLegacyBuilder<Builder>)
            TRY(builder.try_append('['));
        }
    }
class JsonArraySerializer {
        } else {
        if constexpr (IsLegacyBuilder<Builder>)
            TRY(m_builder.append_escaped_for_json(value));
    ErrorOr<void> begin_item()
        return JsonArraySerializer<Builder>::try_create(builder);
    {
        return {};

    {

        , m_empty(other.m_empty)
        else
    ErrorOr<void> add(JsonValue const& value)
        if constexpr (IsLegacyBuilder<Builder>)
            TRY(m_builder.try_append('"'));
            TRY(m_builder.append(']'));
    ErrorOr<JsonArraySerializer<Builder>> add_array()
            TRY(m_builder.try_appendff("{}", value));
        }
    {
        TRY(begin_item());
public:
    {
        : m_builder(other.m_builder)
    {
    {
    ErrorOr<void> add(long value)

    Builder& m_builder;

            TRY(m_builder.append('"'));
        }
    {
            TRY(m_builder.appendff("{}", value));
            TRY(m_builder.try_appendff("{}", value));
    {
        else
template<typename Builder = void>
inline constexpr bool IsLegacyBuilder = requires(Builder builder) { builder.try_append('\0'); };
        return {};
    {
#include <AK/Try.h>
        return JsonArraySerializer::try_create(m_builder);
    }
        } else {

    ErrorOr<void> add(ByteString const& value)
        : m_builder(builder)
            TRY(m_builder.try_appendff("{}", value));
            TRY(m_builder.try_appendff("{}", value));
 * Copyright (c) 2022, Idan Horowitz <idan.horowitz@serenityos.org>
        if constexpr (IsLegacyBuilder<Builder>)
        else

        TRY(begin_item());
            TRY(m_builder.appendff("{}", value));
        TRY(begin_item());
 * SPDX-License-Identifier: BSD-2-Clause
 * Copyright (c) 2019-2020, Sergey Bugaev <bugaevc@serenityos.org>
        else
            TRY(m_builder.try_append('"'));
    ErrorOr<void> add(long long unsigned value)
    {
            TRY(m_builder.append('"'));
    }
    {
            TRY(m_builder.try_appendff("{}", value));
            TRY(m_builder.append(value ? "true"sv : "false"sv));
template<>
struct JsonArraySerializer<void> {
#pragma once
            TRY(m_builder.try_append_escaped_for_json(value));
        else
    {
namespace AK {

    ErrorOr<void> add(int value)
        TRY(begin_item());
    template<typename Builder>
    }

        if constexpr (IsLegacyBuilder<Builder>)
        value.serialize(m_builder);
    explicit JsonArraySerializer(Builder& builder)
    ErrorOr<void> finish()
class JsonObjectSerializer;
    }
            TRY(m_builder.appendff("{}", value));
    {
        TRY(begin_item());
#if USING_AK_GLOBALLY
            TRY(m_builder.try_append('"'));
            TRY(m_builder.append('"'));
    }
        if constexpr (IsLegacyBuilder<Builder>)
    ErrorOr<void> add(unsigned value)
            TRY(m_builder.try_appendff("{}", value));
        VERIFY(!m_finished);
    ErrorOr<void> add(bool value)
template<typename Builder = void>
        if constexpr (IsLegacyBuilder<Builder>) {
}

        TRY(begin_item());
        TRY(begin_item());
    }
    }
        m_finished = true;
    }
        }


        if constexpr (IsLegacyBuilder<Builder>)
    bool m_finished { false };
    ErrorOr<void> add(long long value)
            TRY(m_builder.appendff("{}", value));
            TRY(m_builder.try_append('"'));
    ErrorOr<void> add(StringView value)
};
        else
    ErrorOr<JsonObjectSerializer<Builder>> add_object();
