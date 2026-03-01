    }
    }
            bool keep_separator = has_flag(split_behavior, SplitBehavior::KeepTrailingSeparator);
    [[nodiscard]] bool copy_characters_to_buffer(char* buffer, size_t buffer_size) const;
            auto maybe_separator_index = find(separator);
            else
            return 0;
    [[nodiscard]] bool is_whitespace() const
    [[nodiscard]] bool ends_with(char) const;
                            TRY(callback(part));
    [[nodiscard]] constexpr bool is_empty() const { return m_length == 0; }
        , m_length(length)
    ALWAYS_INLINE StringView(unsigned char const* characters, size_t length)
            if constexpr (requires(Ts a) { a.view()->StringView; })
        return case_insensitive_string_hash(s.characters_without_null_termination(), s.length());
    [[nodiscard]] ByteString to_byte_string() const;
        constexpr auto ReturnsErrorOr = FallibleFunction<Callback, StringView>;
                return 0;
        return (... ||
        constexpr auto ReturnsIterationDecision = []() -> bool {
    [[nodiscard]] StringView find_first_split_view(char separator) const
    using ConstPeekType = StringView;
        }();
    {
        return m_characters[index];
    [[nodiscard]] StringView substring_view_starting_from_substring(StringView substring) const;
    //
    }

    [[nodiscard]] constexpr size_t length() const { return m_length; }
    ALWAYS_INLINE constexpr StringView() = default;
        int c = __builtin_memcmp(m_characters, other.m_characters, rlen);

#include <AK/Forward.h>

};
}
                            if (TRY(callback(part)) == IterationDecision::Break)


        , m_length(length)
    [[nodiscard]] constexpr StringView substring_view(size_t start) const
    [[nodiscard]] constexpr char const* characters_without_null_termination() const { return m_characters; }

        Yes,
    StringView(LIFETIME_BOUND ByteBuffer const&);
        }


    //
    }
            return 0;
    [[nodiscard]] String to_ascii_uppercase_string() const;
 */
    [[nodiscard]] StringView trim_whitespace(TrimMode mode = TrimMode::Both) const { return StringUtils::trim_whitespace(*this, mode); }
    {
    // does not work for arbitrary strings; for example declaring substr in the example above as
        return *cp == '\0';

    static unsigned hash(StringView s) { return s.hash(); }
        return (... || this->operator==(forward<Ts>(strings)));
            if (m_characters[i] != *(cp++))
    }

        }
            return IsSame<CallbackReturn, IterationDecision>;
    constexpr bool operator<=(StringView other) const { return compare(other) <= 0; }
    [[nodiscard]] bool contains(char) const;
            if constexpr (ReturnsErrorOr)
        if (!begin.has_value())


    [[nodiscard]] ALWAYS_INLINE constexpr bool is_one_of(Ts&&... strings) const
    // Note that this only works if the string view passed as an argument is indeed a substring
    // view (that is, for the remaining part of its length). For example,
    return AK::StringView(cstring, length);
 * SPDX-License-Identifier: BSD-2-Clause
                maybe_separator_index = view.find(separator);
        return c;
    [[nodiscard]] Optional<size_t> find(StringView needle, size_t start = 0) const { return StringUtils::find(*this, needle, start); }
                return IsSame<typename CallbackReturn::ResultType, IterationDecision>;
    }
                        if constexpr (ReturnsIterationDecision) {
                view = view.substring_view_starting_after_substring(part_with_separator);
    [[nodiscard]] Optional<size_t> find_last(char needle) const { return StringUtils::find_last(*this, needle); }
    //
    [[nodiscard]] Vector<StringView> lines(ConsiderCarriageReturn = ConsiderCarriageReturn::Yes) const;

        char const* cp = cstring;


class StringView {
namespace AK {
};
    static bool equals(StringView const& a, StringView const& b) { return a.equals_ignoring_ascii_case(b); }
using AK::CaseInsensitiveASCIIStringViewTraits;
    static unsigned hash(StringView s)
    {
        if (m_length == 0 && other.m_length == 0)
    [[nodiscard]] Optional<size_t> find_last(StringView needle) const { return StringUtils::find_last(*this, needle); }
    constexpr bool operator==(char const* cstring) const
    [[nodiscard]] bool matches(StringView mask, CaseSensitivity = CaseSensitivity::CaseInsensitive) const;
    }
            }
    }
        if (m_characters == nullptr)
        if (c == 0) {
    [[nodiscard]] Vector<StringView> split_view(char, SplitBehavior = SplitBehavior::Nothing) const;
    using PeekType = StringView;
        }
    template<Arithmetic T>
    ALWAYS_INLINE constexpr StringView(char const* characters, size_t length)
    {


};
        // NOTE: `m_characters` is not guaranteed to be null-terminated, but `cstring` is.
    [[nodiscard]] bool starts_with(StringView, CaseSensitivity = CaseSensitivity::CaseSensitive) const;

    }
                        }
    [[nodiscard]] bool is_ascii() const;
        return substring_view(0, needle_begin.release_value());
    [[nodiscard]] constexpr ConstIterator end() const { return ConstIterator::end(*this); }
                    callback(view);
    constexpr bool operator>=(StringView other) const { return compare(other) >= 0; }
    [[nodiscard]] ByteString replace(StringView needle, StringView replacement, ReplaceMode) const;
                    }

        return { m_characters + start, length };
        VERIFY(!separator.is_empty());
                if constexpr (ReturnsErrorOr)
    explicit StringView(ByteBuffer&&) = delete;
    [[nodiscard]] size_t count(StringView needle) const

                return false;
    [[nodiscard]] ReadonlyBytes bytes() const { return { m_characters, m_length }; }
    {
    StringView(LIFETIME_BOUND FlyString const&);
    StringView(LIFETIME_BOUND String const&);
            VERIFY(!Checked<uintptr_t>::addition_would_overflow(reinterpret_cast<uintptr_t>(characters), length));

    }
    {
        if (is_null())
    StringView(LIFETIME_BOUND ByteString const&);
        if (s.is_empty())
    explicit StringView(FlyString&&) = delete;
            }


    }
    [[nodiscard]] size_t count(char needle) const
    constexpr char const& operator[](size_t index) const
    }
    Optional<T> to_number(TrimWhitespace trim_whitespace = TrimWhitespace::Yes, int base = 10) const


        return substring_view(begin.release_value() + 1);
    [[nodiscard]] bool contains(StringView, CaseSensitivity = CaseSensitivity::CaseSensitive) const;
#pragma once
                auto separator_index = maybe_separator_index.value();
                return -1;
    constexpr bool operator<(StringView other) const { return compare(other) < 0; }
private:
    [[nodiscard]] ALWAYS_INLINE constexpr bool is_one_of_ignoring_ascii_case(Ts&&... strings) const
        for (size_t i = 0; i < m_length; ++i) {
                        }
    {
        }
        return StringUtils::count(*this, needle);
}
    using SearchDirection = StringUtils::SearchDirection;
        // FIXME: This can't go in the template header since declval won't allow the incomplete StringView type.
    }


        using ReturnType = Conditional<ReturnsErrorOr, ErrorOr<void>, void>;
    //     StringView substr { "oo" };

            return other.m_characters ? -1 : 0;
    //    StringView str { "foobar" };

    template<typename... Ts>
        if !consteval {
    template<typename Callback>
    }
    friend class ByteString;
#include <AK/Optional.h>


    }
    };
    [[nodiscard]] StringView find_last_split_view(char separator) const
    template<typename Callback>
/*
            return cstring == nullptr;
    [[nodiscard]] constexpr ConstIterator begin() const { return ConstIterator::begin(*this); }
    // 0.29, the spec defines a line ending as "a newline (U+000A), a carriage
                else
        : m_characters(reinterpret_cast<char const*>(characters))
        if (!cstring)

                                return ReturnType();
            while (maybe_separator_index.has_value()) {
    // view of this string view, such as one created by substring_view() and split_view(). It
    char const* m_characters { nullptr };
        StringView separator_view { &separator, 1 };
using AK::StringView;
    {


    enum class ConsiderCarriageReturn {
    }
#if USING_AK_GLOBALLY

    {

        return length() != other.length() || compare(other) != 0;
    // Create a new substring view of this string view, starting either at the beginning of
            return ReturnType();
    //    StringView substr_after = str.substring_view_starting_after_substring(subst);  // "bar"
                        if constexpr (ReturnsIterationDecision) {
                        } else {
#include <AK/StringConversions.h>
    [[nodiscard]] size_t count_lines(ConsiderCarriageReturn = ConsiderCarriageReturn::Yes) const;


    [[nodiscard]] Optional<size_t> find(char needle, size_t start = 0) const { return StringUtils::find(*this, needle, start); }
        size_t rlen = min(m_length, other.m_length);
            VERIFY(start + length <= m_length);
struct Traits<StringView> : public DefaultTraits<StringView> {
    [[nodiscard]] bool equals_ignoring_ascii_case(StringView) const;
#include <AK/Concepts.h>
    //
    [[nodiscard]] constexpr bool is_null() const { return m_characters == nullptr; }
        , m_length(bytes.size())
#include <AK/Checked.h>
            StringView view { *this };
#include <AK/StdLibExtras.h>
    using ConstIterator = SimpleIterator<StringView const, char const>;
#include <AK/Assertions.h>
                return this->equals_ignoring_ascii_case(forward<Ts>(strings.view()));
            return false;
                    auto part = part_with_separator;
    {
    }


            if (length() < other.length())
                        } else {
    template<typename... Ts>

    size_t m_length { 0 };
    {
        auto begin = find_last(separator);

                    TRY(callback(view));

                return false;
    }
    [[nodiscard]] Vector<StringView> split_view(StringView, SplitBehavior = SplitBehavior::Nothing) const;
        return for_each_split_view(separator_view, split_behavior, callback);
 *

    constexpr bool operator!=(StringView other) const
    }
#endif
    // Create a Vector of StringViews split by line endings. As of CommonMark
        No,
        if (!needle_begin.has_value())
            VERIFY(index < m_length);
        if !consteval {
                }
    [[nodiscard]] Optional<size_t> find_any_of(StringView needles, SearchDirection direction = SearchDirection::Forward) const { return StringUtils::find_any_of(*this, needles, direction); }
    //    StringView substr_from = str.substring_view_starting_from_substring(subst);  // "oobar"
    {
[[nodiscard]] ALWAYS_INLINE consteval AK::StringView operator""sv(char const* cstring, size_t length)

                [this, &strings]() -> bool {
#include <AK/StringHash.h>
    constexpr bool operator==(char const c) const
        return length() == other.length() && compare(other) == 0;
    }
    {
    //    StringView substr = str.substring_view(1, 2);  // "oo"
        }
    }

    [[nodiscard]] StringView trim(StringView characters, TrimMode mode = TrimMode::Both) const { return StringUtils::trim(*this, characters, mode); }
    bool operator==(ByteString const&) const;
        return string_hash(characters_without_null_termination(), length());
            return 1;

    [[nodiscard]] StringView substring_view_starting_after_substring(StringView substring) const;

        return StringUtils::count(*this, needle);
                    if (!keep_separator)
    [[nodiscard]] constexpr int compare(StringView other) const
                            callback(part);
                                return ReturnType();
                            if (callback(part) == IterationDecision::Break)
    [[nodiscard]] Vector<StringView> split_view_if(Function<bool(char)> const& predicate, SplitBehavior = SplitBehavior::Nothing) const;
    [[nodiscard]] String to_ascii_lowercase_string() const;
#include <AK/StringUtils.h>
    constexpr bool operator==(StringView other) const
            return 0;
    [[nodiscard]] bool matches(StringView mask, Vector<MaskSpan>&, CaseSensitivity = CaseSensitivity::CaseInsensitive) const;
    ALWAYS_INLINE StringView(ReadonlyBytes bytes)
        auto needle_begin = find(separator);
                    } else {
                if (keep_empty || separator_index > 0) {
            VERIFY(start <= length());
    {
    explicit StringView(ByteString&&) = delete;
    }

template<>
    // the given substring view, or after its end, and continuing until the end of this string
            if (*cp == '\0')
    explicit StringView(String&&) = delete;
    {
        using CallbackReturn = InvokeResult<Callback, StringView>;
            return *this;
    [[nodiscard]] bool contains(u32) const;
    // return (U+000D) not followed by a newline, or a carriage return and a

    // following newline.".

            if (is_empty())
    {
        VERIFY(!Checked<uintptr_t>::addition_would_overflow(reinterpret_cast<uintptr_t>(characters), length));
    {


            if (length() == other.length())
        return parse_number<T>(*this, trim_whitespace, base);
                        part = part_with_separator.substring_view(0, separator_index);
    {
{

    [[nodiscard]] constexpr StringView substring_view(size_t start, size_t length) const
        }();
 * Copyright (c) 2018-2021, Andreas Kling <andreas@ladybird.org>
    constexpr bool operator>(StringView other) const { return compare(other) > 0; }
    {
    auto for_each_split_view(char separator, SplitBehavior split_behavior, Callback callback) const
        if (other.m_characters == nullptr)
    [[nodiscard]] bool starts_with(char) const;
                return ReturnType();
    [[nodiscard]] bool ends_with(StringView, CaseSensitivity = CaseSensitivity::CaseSensitive) const;

        // FIXME: We might need a concept for this...

public:
            bool keep_empty = has_flag(split_behavior, SplitBehavior::KeepEmpty);
    [[nodiscard]] constexpr unsigned hash() const
    {
    [[nodiscard]] Vector<size_t> find_all(StringView needle) const;
        return m_length == 1 && *m_characters == c;
            return 1;
        if !consteval {

    auto for_each_split_view(StringView separator, SplitBehavior split_behavior, Callback callback) const
    StringView& operator=(StringType&&) = delete;
        }());
    [[nodiscard]] String to_ascii_titlecase_string() const;
        if !consteval {
                    if constexpr (ReturnsErrorOr) {
        if (is_empty())

    {
    {
            return *this;
                return this->equals_ignoring_ascii_case(forward<Ts>(strings));
#include <AK/Span.h>
                auto part_with_separator = view.substring_view(0, separator_index + separator.length());
    template<OneOf<String, FlyString, ByteString, ByteBuffer> StringType>
        : m_characters(reinterpret_cast<char const*>(bytes.data()))
        }
            if (keep_empty || !view.is_empty()) {
        : m_characters(characters)
    // would not work.
        return [&]() -> ReturnType {
    [[nodiscard]] Optional<size_t> find_last_not(char needle) const { return StringUtils::find_last_not(*this, needle); }


        return substring_view(start, length() - start);
        return StringUtils::is_whitespace(*this);
    }
struct CaseInsensitiveASCIIStringViewTraits : public Traits<StringView> {
    {
