            m_index++;
                break;
        }

        else
    {
        else
    constexpr ViewType consume_until(TPredicate pred)

        return ignore_until(static_cast<char16_t>(stop));
    requires(IsSame<CharType, char16_t>)
        while (!is_eof() && !pred(peek()))
    {
        auto length = m_index - start;
        while (true) {


                break;
    // Consume and return characters until `stop` is peeked
    constexpr bool is_eof() const { return m_index >= input_length(); }
    }

        } };
        VERIFY(m_index >= count);
    }
    constexpr ViewType consume_until(char stop)
        return decode_single_or_paired_surrogate(combine_surrogate_pairs);

    }

            code_point = new_code_point;
            length = expected.length();

    requires(IsSame<CharType, char16_t>)
    }

    }
            return false;

        while (!is_eof() && peek() != stop)
    constexpr bool consume_specific(char next)
        }
    {
        if (!consume_specific(escape_char))
    }
        return m_input.substring_view(start, length);
            return code_point;
            ++m_index;
            return m_input.code_unit_at(index);
#include <AK/Result.h>
    {
        return true;
        auto length = m_index - start;
    }

    }

                has_minus_sign = true;
                return UnicodeEscapeError::UnicodeEscapeOverflow;
        else
    size_t m_index { 0 };
            rollback.disarm();
    {
            ++m_index;
        return m_input.substring_view(start, length);
            if (number != 0)
    constexpr void ignore_until(TPredicate pred)
{
    }

    template<typename TPredicate>
    //

    }
    {
        }
    // still be in the resulting ViewType.
protected:

    constexpr size_t tell() const { return m_index; }
    constexpr ViewType input() const { return m_input; }
{
    constexpr bool consume_specific(ViewType next)
constexpr auto is_quote = is_any_of("'\""sv);
        auto quote_char = consume();
    template<Integral T>
    // escape character can be provided to capture the enclosing quotes. Please note that the escape character will
    constexpr bool next_is(ViewType expected) const
    constexpr bool next_is(TPredicate pred) const
        while (!is_eof() && pred(peek()))
        else
        auto first_newline = input.find('\n').map([](auto x) { return x + 1; }).value_or(input.length());

        , m_first_line_start_position(start_position)
    {
        if (!UnicodeUtils::is_utf16_high_surrogate(*high_surrogate))
}
/*

            static constexpr UnsignedT max_value = static_cast<UnsignedT>(NumericLimits<T>::max()) + 1;
    {
    constexpr bool consume_specific_with_predicate(TPredicate pred)
    requires(IsSame<CharType, char16_t>)
    LineTrackingLexer(StringView input, Position start_position)
using AK::LineTrackingLexer;
};
    }
        auto rest = m_input.substring_view(m_index, input_length() - m_index);
            }
    {
    constexpr void retreat()

        if (!has_minus_sign) {
        return consume_specific(static_cast<char16_t>(next));
        if (!next_is(next))
            return -number;
            // Restore the index in case the string is unterminated
#include <AK/StringView.h>
    constexpr ViewType remaining() const { return m_input.substring_view(m_index); }

#pragma once
    }
            ++m_index;
            return UnicodeEscapeError::MalformedUnicodeEscape;
    }
        auto number = maybe_number.value();
        ArmedScopeGuard rollback { [&, rollback_position = m_index]() {
    {
        VERIFY(!is_eof());
        auto number_view = consume_while(is_ascii_digit);
        return peek_string(expected.length()) == expected;
    constexpr CharType peek(size_t offset = 0) const
    ViewType m_input;
    requires(IsSame<CharType, char16_t>)

        : LineTrackingLexer(input, { 0, 1, 1 })
        ignore();
    return [values](auto c) { return values.contains(c); };
            return false;

            return {};

            return consume();
            if (number > max_value)

            if (!next_is(is_ascii_hex_digit))
    Result<u32, UnicodeEscapeError> decode_single_or_paired_surrogate(bool combine_surrogate_pairs = true)

    //   - `if (lexer.next_is(isdigit))`
namespace Detail {
        if (m_index + offset + length > input_length())
    constexpr bool next_is(StringView expected) const


        auto start = m_index;
        return consume_until(static_cast<char16_t>(stop));

}
        auto start = m_index;
                return Error::from_errno(ERANGE);
        size_t line { 0 };
    {
            m_index++;
        auto start = m_index;
            m_index++;
        if constexpr (IsSame<CharType, char16_t>)
    template<typename TPredicate>


    LineTrackingLexer(StringView input)
protected:
            return surrogate;

            length = expected.length_in_code_units();
        u32 code_point = 0;
    constexpr ViewType consume_quoted_string(CharType escape_char = 0)
        m_index += length;

    {
enum class UnicodeEscapeError {
        consume_specific('\n');


            rollback.disarm();
            return number;
            ++m_index;
        constexpr size_t surrogate_length = 4;
            return m_input.length();


    {
    {
        if (!high_surrogate.has_value())
namespace AK {
            return m_input.length_in_code_units();
        VERIFY(m_index > 0);
                if (!next_is(is_ascii_hex_digit))
            if (consume_specific('}'))
    }
template<typename CharType>
        }
        return *high_surrogate;

        }
#include <AK/Forward.h>
        auto length = m_index - start;
    {
    }
    }
            ++m_index;
                return Error::from_errno(ERANGE);
    }
    }
            return UnicodeEscapeError::MalformedUnicodeEscape;
        bool has_minus_sign = false;

    }
 *
    constexpr ViewType consume(size_t count)
            return m_input[index];
#include <AK/Assertions.h>
using AK::GenericLexer;
        if (!combine_surrogate_pairs || !consume_specific("\\u"sv))
    // Ignore characters while `pred` returns true
        if (!next_is(is_quote))
constexpr auto is_not_any_of(StringView values)
    {

            return {};



        m_index = input_length();
        if (is_eof() || !pred(peek()))
public:
    Result<u32, UnicodeEscapeError> consume_escaped_code_point(bool combine_surrogate_pairs = true)
            m_index = rollback_position;
    }
    // Consume and return characters until the string `stop` is found

    }
        auto start = m_index;


    {
class LineTrackingLexer : public GenericLexer {
    template<typename TPredicate>
        while (!is_eof() && !next_is(stop))
 * SPDX-License-Identifier: BSD-2-Clause
        auto decode_one_surrogate = [&]() -> Optional<u16> {
            return 0;
    }
    Position m_first_line_start_position;

        while (!is_eof()) {
    Position position_for(size_t) const;
    {
        if constexpr (IsSame<CharType, char16_t>)
    template<typename TPredicate>
        m_largest_known_line_start_position = first_newline;
};
            if (next_is(escape_char))
                return UnicodeEscapeError::MalformedUnicodeEscape;
};
    }
    }

    {

        : m_input(input)
        auto length = m_index - start;
}
    {
            return UnicodeUtils::decode_utf16_surrogate_pair(*high_surrogate, *low_surrogate);
    // Test the next character against a Condition

        return peek() == expected;

    // A few examples:
            m_index++;
            if (new_code_point < code_point)

    constexpr bool next_is(CharType expected) const
    ErrorOr<T> consume_decimal_integer()
    mutable size_t m_largest_known_line_start_position { 0 };
    {
    {
    using ViewType = Detail::Conditional<IsSame<CharType, char>, StringView, Utf16View>;
    }
    {
    {
            for (size_t i = 0; i < surrogate_length; ++i) {

    requires(IsSame<CharType, char16_t>)
    }
        auto c = consume();
        auto start = m_index;
    constexpr CharType code_unit_at(size_t index) const
            return *high_surrogate;
        auto low_surrogate = decode_one_surrogate();
#include <AK/Utf16View.h>
    constexpr bool consume_specific(StringView next)
    template<typename TPredicate>
        auto high_surrogate = decode_one_surrogate();
    constexpr void ignore_until(char stop)

        return true;
            auto new_code_point = (code_point << 4u) | parse_ascii_hex_digit(consume());
    constexpr void ignore_while(TPredicate pred)
    // Consume a number of characters

}

            return false;
        return m_input.substring_view(start, length);
        size_t column { 0 };
        auto start = m_index;

        }
        if (!next_is(next))
            u16 surrogate = 0;
    {

    constexpr ViewType consume_line()
        ignore();





    // Ignore characters until `pred` returns true
                return escape_map[i + 1];
        size_t offset { 0 };
        using UnsignedT = MakeUnsigned<T>;

        if constexpr (IsSame<CharType, char16_t>)
        return m_input.substring_view(start, length);
    template<typename TPredicate>
    {
    UnicodeEscapeOverflow,
        if (next_is('{')) {
    }

        auto length = m_index - start;
public:
        return true;

    constexpr explicit GenericLexer(ViewType input)



            if (c == escape_map[i])
            return Error::from_errno(ERANGE);
            return *high_surrogate;
        return UnicodeEscapeError::UnicodeEscapeOverflow;
        --m_index;

constexpr auto is_any_of(StringView values)
    }

            return UnicodeEscapeError::MalformedUnicodeEscape;
using AK::is_any_of;
    {
    constexpr CharType consume()
            rollback.disarm();
    {
using AK::is_quote;
        : GenericLexer(input)
    {
        return c;
    }
        return m_input.substring_view(start, length);
        if (peek() != quote_char) {
    }
    }
        // Ignore closing quote


    }
        }
        return rest;
 */
    static_assert(IsOneOf<CharType, char, char16_t>);

    {
            ignore(next.length_in_code_units());
        return true;
                return Error::from_errno(ERANGE);
                surrogate = (surrogate << 4u) | parse_ascii_hex_digit(consume());

        if (!low_surrogate.has_value())
        auto start = m_index;
    // Conditions are used to match arbitrary characters. You can use lambdas, ctype functions, or is_any_of() and its

        return peek() == expected;
            if (NumericLimits<T>::max() < number) // This is only possible in a signed case.

    constexpr CharType consume_escaped_character(CharType escape_char = '\\', StringView escape_map = "n\nr\rt\tb\bf\f"sv)
        size_t length = 0;
    {
    // Consume until a new line is found
    //   - `lexer.ignore_until(is_any_of("<^>"));`
        while (!is_eof() && peek() != '\r' && peek() != '\n')
        return m_input.substring_view(start, length);

        m_line_start_positions->insert(0, 0);
        m_index -= count;
        retreat(6);

#include <AK/RedBlackTree.h>

        if (is_unicode(code_point))
        return pred(peek());

        m_index += count;
        bool starts_with_open_bracket = consume_specific('{');

    Result<u32, UnicodeEscapeError> decode_code_point()
                m_index++;
        consume_specific('\r');
    constexpr void ignore(size_t count = 1)

            return {};

    constexpr void retreat(size_t count)
            return decode_code_point();
            return *high_surrogate;
 * Copyright (c) 2020, Benoit Lormeau <blormeau@outlook.com>
    //   - `auto name = lexer.consume_while([](char c) { return isalnum(c) || c == '_'; });`
    }
#include <AK/NonnullOwnPtr.h>
    }
        };
    constexpr size_t tell_remaining() const { return input_length() - m_index; }

    constexpr ViewType consume_all()

    constexpr ViewType consume_until(CharType stop)
        VERIFY(starts_with_open_bracket);
        auto length = min(count, input_length() - m_index);
    // Consume a string surrounded by single or double quotes. The returned ViewType does not include the quotes. An
    }
        count = min(count, input_length() - m_index);

    // Consume and return characters until `pred` return true
        if (!next_is(next))
    // Consume the rest of the input

        if (next_is('{'))

using AK::is_path_separator;
    mutable NonnullOwnPtr<RedBlackTree<size_t, size_t>> m_line_start_positions; // offset -> line index
        return peek_string(length) == expected;
class GenericLexer {
        } else {
    }

    {
            else if (next_is(quote_char))
            if (consume() == '-')
        if (!consume_specific("\\u"sv))

    }
    constexpr bool consume_specific(CharType next)
    // derivatives (see below).
    {
    {
    // Consume and return characters while `pred` returns true
    constexpr size_t input_length() const
    MalformedUnicodeEscape,

    constexpr Optional<ViewType> peek_string(size_t length, size_t offset = 0) const
            retreat(2);
        auto length = m_index - start;
    constexpr ViewType consume_until(ViewType stop)

        if (number_view.is_empty())
    };
    constexpr void ignore_until(CharType stop)
        if (UnicodeUtils::is_utf16_low_surrogate(*low_surrogate))

#include <AK/ScopeGuard.h>
    constexpr ViewType consume_while(TPredicate pred)

    requires(IsSame<CharType, char16_t>)


        for (size_t i = 0; i < escape_map.length(); i += 2) {
    {


    {
    {

            return false;
        m_line_start_positions->insert(first_newline, 1);

    struct Position {


        if constexpr (IsUnsigned<T>) {
    {
        return m_input.substring_view(start, length);
    {
        if constexpr (IsSame<CharType, char16_t>)
            m_index = start - 1;
        while (!is_eof() && !pred(peek()))
        auto maybe_number = number_view.template to_number<UnsignedT>(TrimWhitespace::No);
        return code_unit_at(m_index++);
    Position current_position() const { return position_for(m_index); }
        , m_line_start_positions(make<RedBlackTree<size_t, size_t>>())
            return Error::from_errno(EINVAL);
        while (!is_eof() && pred(peek()))
#endif
    }
        ignore(next.length());
        return m_input.substring_view(m_index + offset, length);
        return (m_index + offset < input_length()) ? code_unit_at(m_index + offset) : '\0';
                    return {};
    return [values](auto c) { return !values.contains(c); };
            ignore(next.length());
    constexpr bool next_is(char expected) const
        ignore();

        while (!is_eof() && peek() != stop)
constexpr auto is_path_separator = is_any_of("/\\"sv);
        if (!maybe_number.has_value())
        if (next_is('+') || next_is('-'))
    }


#if USING_AK_GLOBALLY

