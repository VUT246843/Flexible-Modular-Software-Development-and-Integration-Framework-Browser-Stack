/*
#include <AK/JsonArray.h>
        auto parse_result = parse_first_number<double>(view, TrimWhitespace::No);
                return Error::from_string_literal("JsonParser: Must have digits after decimal point");
            return Error::from_string_literal("JsonParser: Invalid floating point");
}

#include <AK/CharacterTypes.h>
ErrorOr<JsonValue> JsonParser::parse_json()
#include <math.h>

            //
            break;
ErrorOr<JsonValue> JsonParser::parse_null()
        ignore_while(is_space);
    auto start_index = tell();
            return Error::from_string_literal("JsonParser: Invalid escaped character");
        ignore_while(is_space);
}
        ignore_while(is_space);

    switch (type_hint) {
        // OPTIMIZATION: We try to append as many literal characters as possible at a time
    case '5':
    if (auto number = number_string.to_number<i64>(); number.has_value())
            break;
            if (code_point.is_error())
            // To escape a code point that is not in the Basic Multilingual Plane, the character may be represented as a
ErrorOr<JsonValue> JsonParser::parse_number()

}

//                             ╰─── u[0-9A-Za-z]{4}  ──╯
// Boils down to
            if (!is_ascii_digit(next) && ((next != '+' && next != '-') || !is_ascii_digit(peek(2))))
#include <AK/JsonObject.h>
    ignore_while(is_space);
    }
            char ch = peek(literal_characters);
        //               This also pre-checks some error conditions
ErrorOr<JsonValue> JsonParser::parse_true()
        ignore_while(is_space);
        if (!consume_specific(':'))
        if (!is_ascii_digit(peek()))
            ++literal_characters;
        TRY(array.append(move(element)));
        ++m_index;
#include <AK/JsonParser.h>
            ignore();
            return fallback_to_double_parse();
            return Error::from_string_literal("JsonParser: Cannot have leading zeros");
        if (!consume_specific(','))
    return Error::from_string_literal("JsonParser: Unexpected character");
            number_buffer.append(ch);

            break;
 */
        return parse_array();
    return fallback_to_double_parse();
        ignore_while(is_space);
{
        return Error::from_string_literal("JsonParser: Didn't consume all input");
        break;
        if (is_ascii_digit(peek(1)))
    }
        return Error::from_string_literal("JsonParser: Expected '['");
    // Negative zero is always a double
    case '6':
    return final_sb.to_byte_string();
        case 'u': {

        }
            final_sb.append('\f');
            break;

    ignore_while(is_space);
        case 'n':
//                    ╰── \ ───╮──── ["\\bfnrt] ───────╭──╯
                break;
            return Error::from_string_literal("JsonParser: Expected ':'");
        case '\0':
    Vector<char, 32> number_buffer;

        case 't':
            break;

            // twelve-character sequence, encoding the UTF-16 surrogate pair corresponding to the code point. So for
            ++m_index;


    for (;;) {
        }
    return parser.parse_json();
        if (!consume_specific(','))
        if (!parse_result.has_value())
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
{
            ignore();

        if (peek() == ']')
 * SPDX-License-Identifier: BSD-2-Clause
        switch (peek()) {
        case 'b':

        return parse_false();
    if (peek() == '0') {
        ignore_while(is_space);
        if (ch == 'e' || ch == 'E') {
//              │  ╭───────────────────<─────────────────────╮  │


ErrorOr<JsonValue> JsonParser::parse_helper()
        }
constexpr bool is_space(int ch)
{
    return JsonValue { move(array) };
            final_sb.append_code_point(code_point.value());
        ignore_while(is_space);
        return JsonValue(*number);
        return parse_object();
    case 'f':
    for (;;) {
        ignore(); // '\'
    auto type_hint = peek();

//     │├── " ──╮───────────────────────────────────────────────╭── " ──┤│
        }
        return parse_number();
    auto fallback_to_double_parse = [&]() -> ErrorOr<JsonValue> {
                all_zero = false;

            final_sb.append('\t');

        return Error::from_string_literal("JsonParser: Expected 'false'");
    if (!is_eof())
        if (is_ascii_digit(ch)) {
        default:
    };
            //       for the code points that must be escaped: quotation mark (U+0022),
        char ch = peek();
}
        if (ch == '.') {
    }
    if (!consume_specific('['))

            break;
    // It's possible the unsigned value is bigger than u64 max
    return JsonValue(true);
            dbgln("JsonParser: Invalid escaped character '{}' ({:#x}) ", peek(), peek());
 *

    case '2':
            final_sb.append('\r');
    auto string = TRY(consume_and_unescape_string());
    case 'n':
    ignore_while(is_space);
            break;
        ignore_while(is_space);
}
    case '"':
    return ch == '\t' || ch == '\n' || ch == '\r' || ch == ' ';
    return JsonValue { move(object) };
    }

            // Spec: All code points may be placed within the quotation marks except
    case '[':
        return Error::from_string_literal("JsonParser: Expected '{'");
//              ╰──╰──╮───────────── [^"\\] ──────────────╭──╯──╯
        //        use that in the floating point parser.
        // The first part should be just ascii digits
            break;
    if (!consume_specific('"'))
namespace AK {

    return JsonValue {};

{
{
        return JsonValue(-0.0);
    StringBuilder final_sb;
            return Error::from_string_literal("JsonParser: Expected ','");
            // However, whether a processor of JSON texts interprets such a surrogate pair as a single code point or as an
            final_sb.append('\b');
        auto value = TRY(parse_helper());
        return parse_null();
        //       of a set of "legal" non-special bytes,
        return JsonValue(*number);
            break;
{
        if (ch == '"') {
            return fallback_to_double_parse();
        //       which puts the, above plain ascii in value, so they will always consist
            final_sb.append(consume());

            ignore();
        if (peek() == '}')
        return Error::from_string_literal("JsonParser: Expected '\"'");
    JsonParser parser(input);
ErrorOr<JsonValue> JsonParser::parse_string()

            consume();

            return Error::from_string_literal("JsonParser: Expected ','");
            break;
// STRING = "\"" *("[^\"\\]" | "\\" ("[\"\\bfnrt]" | "u[0-9A-Za-z]{4}")) "\""


    case 't':
//              │                                               │
            ignore(); // 'u'
        //       hence we don't need to bother with a code-point iterator,
    StringView number_string(number_buffer.data(), number_buffer.size());
        case 'r':
        m_index = start_index + parse_result->characters_parsed;
}
                return Error::from_string_literal("JsonParser: EOF while parsing String");

        // Note: All utf8 characters are either plain ascii,  or have their most signifiant bit set,
    if (negative && all_zero)
        case '"':
            break;
            // example, a string containing only the G clef character (U+1D11E) may be represented as "\uD834\uDD1E".
    if (auto number = number_string.to_number<u64>(); number.has_value())
    JsonObject object;
    }
{
    case '-':
        case '/':
        auto view = m_input.substring_view(start_index);
            if (!is_ascii_digit(peek(1)))
            if (is_ascii_c0_control(ch))
        return Error::from_string_literal("JsonParser: Expected '}'");
        final_sb.append(consume(literal_characters));
            if (ch == 0)
    return result;
ErrorOr<JsonValue> JsonParser::parse(StringView input)
            //       There are two-character escape sequence representations of some characters.
    if (!consume_specific(']'))
        auto name = TRY(consume_and_unescape_string());
            return Error::from_string_literal("JsonParser: Unexpected '-' without further digits");
            char next = peek(1);
ErrorOr<JsonValue> JsonParser::parse_object()


            return Error::from_string_literal("JsonParser: Unexpected ']'");
        auto element = TRY(parse_helper());
        }
    JsonArray array;
    case '9':
        return Error::from_string_literal("JsonParser: Expected ']'");
            return Error::from_string_literal("JsonParser: EOF while parsing String");
    for (;;) {
}
        // FIXME: Since we know all the characters so far are ascii digits (and one . or e) we could


        //       as a simple byte iterator suffices, which GenericLexer provides by default
    case '{':
//              │  │                                         │  │
}


        if (peek() == ']')
ErrorOr<JsonValue> JsonParser::parse_false()
        return JsonValue { parse_result->value };
            break;
{
        return Error::from_string_literal("JsonParser: Expected 'null'");
        return parse_string();
    return JsonValue(false);
        if (peek() == ']')
    case '1':
    }
//                    │                                   │
                return Error::from_string_literal("JsonParser: ASCII control sequence encountered");
    auto result = TRY(parse_helper());
        }
                return Error::from_string_literal("JsonParser: Must have digits after exponent with an optional sign inbetween");

        negative = true;
        object.set(name, move(value));
    case '8':
    bool negative = false;

{

            return Error::from_string_literal("JsonParser: Unexpected '}'");
        }
        case '\\':
// ECMA-404 9 String
}
        ignore_while(is_space);
            // https://ecma-international.org/wp-content/uploads/ECMA-404_2nd_edition_december_2017.pdf
        for (;;) {

            auto code_point = decode_single_or_paired_surrogate();
        return parse_true();
    for (;;) {

            // explicit surrogate pair is a semantic decision that is determined by the specific processor.
    if (!consume_specific('}'))
    if (!consume_specific('{'))
        char ch = peek();
{
    case '4':

    case '3':
        case 'f':
    if (!consume_specific("true"sv))
        // valid digits after just a zero. These cases will be detected by having the next element
{
        // start with a '.' or 'e'.
        if (peek() == '}')
//                             │                       │
}
    if (!consume_specific("null"sv))
            ignore();
            if (ch == '"' || ch == '\\')
}
    case '0':
//
    bool all_zero = true;
        // Leading zeros are not allowed, however we can have a '.' or 'e' with
            // Note: We get a 0 byte when we hit EOF
    case '7':
        // We have checked all cases except end-of-string and escaped characters in the loop above,
        return Error::from_string_literal("JsonParser: Expected 'true'");

    if (peek() == '-') {
            //       reverse solidus (U+005C), and the control characters U+0000 to U+001F.
}
            ignore();
        size_t literal_characters = 0;
}
ErrorOr<JsonValue> JsonParser::parse_array()
        // so we now only have to handle those two cases
    }
            continue;
            if (ch != '0')
    if (!consume_specific("false"sv))
{
ErrorOr<ByteString> JsonParser::consume_and_unescape_string()

                return Error::from_string_literal("JsonParser: Error while parsing Unicode escape");
            final_sb.append('\n');
#include <AK/StringConversions.h>
        if (peek() == '}')
    return JsonValue(move(string));
        number_buffer.append('-');
