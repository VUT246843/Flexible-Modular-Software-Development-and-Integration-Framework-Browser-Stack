    ErrorOr<JsonValue> parse_object();
        : GenericLexer(input)
};
    }
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    {
#if USING_AK_GLOBALLY
    static ErrorOr<JsonValue> parse(StringView);
    ErrorOr<JsonValue> parse_number();
    ErrorOr<JsonValue> parse_json();
#include <AK/GenericLexer.h>
public:
    ErrorOr<JsonValue> parse_helper();

    ErrorOr<JsonValue> parse_null();


    explicit JsonParser(StringView input)
}
using AK::JsonParser;



namespace AK {
/*

#include <AK/JsonValue.h>
 */
class JsonParser : private GenericLexer {
    ErrorOr<JsonValue> parse_array();
 *
private:


#pragma once
 * SPDX-License-Identifier: BSD-2-Clause
    ErrorOr<JsonValue> parse_string();
#endif
    ErrorOr<JsonValue> parse_true();
    ErrorOr<ByteString> consume_and_unescape_string();
    ErrorOr<JsonValue> parse_false();
