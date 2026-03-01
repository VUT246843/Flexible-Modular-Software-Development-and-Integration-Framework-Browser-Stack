            TRY(m_builder.try_append_escaped_for_json(value));
 * SPDX-License-Identifier: BSD-2-Clause


    ErrorOr<void> add(StringView key, float value)
    }
template<typename Builder>

    }
    ErrorOr<void> add(StringView key, long unsigned value)
        return {};

    {
    JsonObjectSerializer(JsonObjectSerializer&& other)
        if constexpr (IsLegacyBuilder<Builder>)
        }
            TRY(m_builder.try_append(value ? "true"sv : "false"sv));
        }
        TRY(begin_item(key));
            TRY(m_builder.try_appendff("{}", value));
        TRY(begin_item(key));
            TRY(m_builder.try_appendff("{}", value));
        } else {
    {
    {

            TRY(builder.try_append('{'));

        return JsonArraySerializer<Builder>::try_create(m_builder);
namespace AK {
        return {};

            TRY(m_builder.appendff("{}", value));
    }

    {
#pragma once
        VERIFY(!m_finished);
        else
        if constexpr (IsLegacyBuilder<Builder>)

        return {};
        m_finished = true;
#include <AK/JsonValue.h>
    ErrorOr<void> begin_item(StringView key)
    TRY(begin_item());
        else

#include <AK/Error.h>
#endif
    explicit JsonObjectSerializer(Builder& builder)
                TRY(m_builder.try_append(','));
        else
        TRY(begin_item(key));
        return {};
        if constexpr (IsLegacyBuilder<Builder>)
        return JsonObjectSerializer::try_create(m_builder);
    {
// Template magic to allow for JsonObjectSerializer<>::try_create(...) - Blame CxByte
        } else {
    ErrorOr<JsonArraySerializer<Builder>> add_array(StringView key)
    ErrorOr<void> add(StringView key, JsonValue const& value)
        return {};
            TRY(m_builder.appendff("{}", value));
    }
    }

        TRY(begin_item(key));
            TRY(m_builder.appendff("{}", value));
            TRY(builder.append('{'));


            TRY(m_builder.try_appendff("{}", value));
    ErrorOr<JsonObjectSerializer<Builder>> add_object(StringView key)
    ErrorOr<void> add(StringView key, long value)
};
        , m_empty(other.m_empty)
        TRY(begin_item(key));
            TRY(m_builder.try_append_escaped_for_json({ value, __builtin_strlen(value) }));
    {

            TRY(m_builder.try_append("\":"sv));
        return {};

    }
    }
        return JsonObjectSerializer { builder };
        return JsonObjectSerializer<Builder>::try_create(builder);
            TRY(m_builder.appendff("{}", value));
        if constexpr (IsLegacyBuilder<Builder>) {
    bool m_empty { true };
        m_empty = false;
    }
    ErrorOr<void> add(StringView key, StringView value)
        if constexpr (IsLegacyBuilder<Builder>)
    ErrorOr<void> finish()

    ErrorOr<void> add(StringView key, long long unsigned value)
    {
template<>
        else
    template<typename Builder>
            TRY(m_builder.append_escaped_for_json({ value, __builtin_strlen(value) }));
        }
        TRY(begin_item(key));
struct JsonObjectSerializer<void> {
        if constexpr (IsLegacyBuilder<Builder>) {
        else

        return {};
    {
    }
            TRY(m_builder.append('"'));
}
    static ErrorOr<JsonObjectSerializer> try_create(Builder& builder)
    }
        else

        : m_builder(builder)
            TRY(m_builder.append('"'));
    }

        , m_finished(exchange(other.m_finished, true))
    {
{
            TRY(m_builder.append_escaped_for_json(value));
    Builder& m_builder;
            TRY(m_builder.try_append('"'));
            TRY(m_builder.try_append_escaped_for_json(key));
 */
};
    ErrorOr<void> add(StringView key, char const* value)
            TRY(m_builder.append('"'));
    ErrorOr<void> add(StringView key, long long value)
            TRY(m_builder.try_append('"'));
}
        : m_builder(other.m_builder)
template<typename Builder>
    static ErrorOr<JsonObjectSerializer<Builder>> try_create(Builder& builder)
        if constexpr (IsLegacyBuilder<Builder>) {
            TRY(m_builder.append('"'));
    }
#if USING_AK_GLOBALLY
            TRY(m_builder.append_escaped_for_json(value));
    }
private:
            TRY(m_builder.append(value ? "true"sv : "false"sv));
public:

            TRY(m_builder.append_escaped_for_json(key));
            if constexpr (IsLegacyBuilder<Builder>)
    }
using AK::JsonObjectSerializer;
    ErrorOr<void> add(StringView key, int value)
            TRY(m_builder.appendff("{}", value));
    }
            TRY(m_builder.try_append('}'));
#include <AK/JsonArraySerializer.h>
    bool m_finished { false };
                TRY(m_builder.append(','));
    }
#include <AK/Try.h>
/*
        return {};

        if (!m_empty) {
    {
    }
        return {};
            TRY(m_builder.try_appendff("{}", value));
        return {};

        else
    {
        if constexpr (IsLegacyBuilder<Builder>)
    {

    }

class JsonObjectSerializer {
        if constexpr (IsLegacyBuilder<Builder>) {
            TRY(m_builder.try_append('"'));
            TRY(m_builder.try_appendff("{}", value));
        return {};
            TRY(m_builder.try_appendff("{}", value));

    ErrorOr<void> add(StringView key, double value)
            TRY(m_builder.try_append('"'));
            TRY(m_builder.appendff("{}", value));
            TRY(m_builder.try_appendff("{}", value));
        TRY(begin_item(key));
    ErrorOr<void> add(StringView key, String const& value)
    {
            TRY(m_builder.appendff("{}", value));
            TRY(m_builder.append('"'));
        if constexpr (IsLegacyBuilder<Builder>)
        value.serialize(m_builder);
        if constexpr (IsLegacyBuilder<Builder>)
    {
        if constexpr (IsLegacyBuilder<Builder>)

            else
    ErrorOr<void> add(StringView key, unsigned value)
        TRY(begin_item(key));
        return {};
        TRY(begin_item(key));
            TRY(m_builder.try_appendff("{}", value));
        else

            TRY(m_builder.try_append('"'));
        else
        if constexpr (IsLegacyBuilder<Builder>)
    }
        else
        TRY(begin_item(key));
    {
 * Copyright (c) 2019-2020, Sergey Bugaev <bugaevc@serenityos.org>
        TRY(begin_item(key));
 * Copyright (c) 2022, Idan Horowitz <idan.horowitz@serenityos.org>
            TRY(m_builder.append('"'));
            TRY(m_builder.append("\":"sv));
    }
        }
        VERIFY(!m_finished);
        } else {
        TRY(begin_item(key));
            TRY(m_builder.try_append('"'));
        if constexpr (IsLegacyBuilder<Builder>)
            TRY(m_builder.try_append('"'));
        else
            TRY(m_builder.append('}'));
    {
        return {};
    return JsonObjectSerializer<Builder>::try_create(m_builder);
        TRY(begin_item(key));
    }
            TRY(m_builder.appendff("{}", value));
        } else {

        if constexpr (IsLegacyBuilder<Builder>)
            TRY(m_builder.try_append_escaped_for_json(value));
    {

    {
        }
        TRY(begin_item(key));
    {
 *
    ErrorOr<void> add(StringView key, bool value)
        return {};
        TRY(begin_item(key));
    {
ErrorOr<JsonObjectSerializer<Builder>> JsonArraySerializer<Builder>::add_object()

    JsonObjectSerializer(JsonObjectSerializer const&) = delete;
        return {};
    {
            TRY(m_builder.append('"'));
