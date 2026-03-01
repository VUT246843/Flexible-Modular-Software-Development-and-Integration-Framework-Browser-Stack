    [[nodiscard]] Vector<ByteString> split(char separator, SplitBehavior = SplitBehavior::Nothing) const;

        if (view() == trimmed_view)

            return empty();
        return builder.to_byte_string();
            m_impl = const_cast<ByteString&>(other).m_impl;
    bool operator==(char const* cstring) const;
    {
    }
        return view().to_number<T>(trim_whitespace, base);
class ByteString {
    {

        return trimmed_view;
    }
ByteString escape_html_entities(StringView html);
//
    ~ByteString() = default;
    }
    ByteString(NonnullRefPtr<ByteStringImpl const>&& impl)
    [[nodiscard]] bool is_whitespace() const { return StringUtils::is_whitespace(*this); }

    ByteString(ByteString const& other)

    static unsigned hash(ByteString const& s) { return s.impl()->hash(); }
            fill_function(Bytes { buffer, length });

    ByteString()
    explicit ByteString(ReadonlyBytes bytes, ShouldChomp shouldChomp = NoChomp)

    [[nodiscard]] ByteString trim(StringView characters, TrimMode mode = TrimMode::Both) const
            TRY(fill_function(Bytes { buffer, length }));
    {
//
    }
    {
    {
    [[nodiscard]] ALWAYS_INLINE ReadonlyBytes bytes() const& LIFETIME_BOUND { return m_impl->bytes(); }
        : m_impl(move(other.m_impl))
// Note that StringImpl is an immutable object that cannot shrink or grow.
    [[nodiscard]] static ByteString vformatted(StringView fmtstr, TypeErasedFormatParams&);
            return *this;
    [[nodiscard]] bool matches(StringView mask, CaseSensitivity = CaseSensitivity::CaseInsensitive) const;
    }
    [[nodiscard]] bool equals_ignoring_ascii_case(StringView) const;
//     builder.append("123");

    static bool equals(ByteString const& a, ByteString const& b) { return a.equals_ignoring_ascii_case(b); }
    }
        typename F,
    ByteString& operator=(ByteString const& other)
    {
    [[nodiscard]] ByteString trim_whitespace(TrimMode mode = TrimMode::Both) const

    [[nodiscard]] static ByteString copy(BufferType const& buffer, ShouldChomp should_chomp = NoChomp)
    template<typename... Ts>
    }
    }
        return m_impl->hash();
    template<class SeparatorType, class CollectionType>



        return bit_cast<u8>((*m_impl)[i]);
    Optional<T> to_number(TrimWhitespace trim_whitespace = TrimWhitespace::Yes, int base = 10) const

//     StringBuilder builder;
    [[nodiscard]] ALWAYS_INLINE char const* characters() const { return m_impl->characters(); }
    }

    {
    [[nodiscard]] bool contains(char, CaseSensitivity = CaseSensitivity::CaseSensitive) const;
    [[nodiscard]] ByteBuffer to_byte_buffer() const;
        auto trimmed_view = StringUtils::trim_whitespace(view(), mode);
    ByteString& operator=(ByteString&& other)
    {
    [[nodiscard]] Optional<size_t> find(StringView needle, size_t start = 0) const { return StringUtils::find(*this, needle, start); }
                [this, &strings]() -> bool {
    [[nodiscard]] ByteString substring(size_t start, size_t length) const;

    [[nodiscard]] ByteString replace(StringView needle, StringView replacement, ReplaceMode replace_mode = ReplaceMode::All) const { return StringUtils::replace(*this, needle, replacement, replace_mode); }
    {

                return this->equals_ignoring_ascii_case(forward<Ts>(strings));
#include <AK/Traits.h>
};
    [[nodiscard]] StringView substring_view(size_t start) const&;


    }
        : m_impl(ByteStringImpl::the_empty_stringimpl())
    [[nodiscard]] ALWAYS_INLINE u8 byte_at(size_t i) const
//
struct Traits<ByteString> : public DefaultTraits<ByteString> {
    [[nodiscard]] ALWAYS_INLINE constexpr bool is_one_of(Ts&&... strings) const
    {
        auto trimmed_view = StringUtils::trim(view(), characters, mode);
public:
    [[nodiscard]] StringView view() const&& = delete;
// Its allocation size is snugly tailored to the specific string it contains.

    [[nodiscard]] ALWAYS_INLINE size_t length() const { return m_impl->length(); }

            m_impl = move(other.m_impl);
    [[nodiscard]] Vector<StringView> split_view(char separator, SplitBehavior = SplitBehavior::Nothing) const&& = delete;

    [[nodiscard]] ALWAYS_INLINE bool is_empty() const { return length() == 0; }
using AK::escape_html_entities;
        builder.join(separator, collection, fmtstr);
                return this->equals_ignoring_ascii_case(forward<Ts>(strings.view()));
    [[nodiscard]] static ByteString number(T value)

    bool operator==(ByteString const&) const;
        char* buffer;
        return impl;
        return vformatted(fmtstr.view(), variadic_format_parameters);


            return *this;


 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>

    }
    {
//     s = ByteString::formatted("{} little piggies", m_piggies);
    [[nodiscard]] static ByteString empty()

namespace AK {
    template<Arithmetic T>

// RefPtr<StringImpl const>, with a bit of syntactic sugar.
        m_impl = ByteStringImpl::create(bytes);

    bool operator<=(char const* other) const { return !(*this > other); }
    [[nodiscard]] bool starts_with(char) const;
    template<typename... Ts>

        : m_impl(impl)
    [[nodiscard]] constexpr ConstIterator begin() const { return ConstIterator::begin(*this); }

    }
    [[nodiscard]] bool contains(StringView, CaseSensitivity = CaseSensitivity::CaseSensitive) const;
#include <AK/StringBuilder.h>
        : m_impl(ByteStringImpl::create(cstring, length, shouldChomp))
/*
    {
        return formatted("{}", value);


    }
    {
#include <AK/NonnullRefPtr.h>

    [[nodiscard]] bool ends_with(StringView, CaseSensitivity = CaseSensitivity::CaseSensitive) const;
    {
    template<Arithmetic T>


        if (this != &other)

    {
        return *this;
    {
#endif
// There are three main ways to construct a new ByteString:

using AK::CaseInsensitiveASCIIStringTraits;
        : m_impl(ByteStringImpl::create(view.characters_without_null_termination(), view.length()))
    [[nodiscard]] Optional<size_t> find_any_of(StringView needles, SearchDirection direction = SearchDirection::Forward) const { return StringUtils::find_any_of(*this, needles, direction); }
    }
    {
    static unsigned hash(ByteString const& s) { return s.impl()->case_insensitive_hash(); }

struct CaseInsensitiveASCIIStringTraits : public Traits<ByteString> {
        if (buffer.is_empty())
    ByteString(FlyString const&);
    [[nodiscard]] StringView substring_view(size_t start, size_t length) const&;
    ByteString(char const* cstring, size_t length, ShouldChomp shouldChomp = NoChomp)
 */
        : m_impl(other.m_impl)
    [[nodiscard]] Vector<StringView> split_view(char separator, SplitBehavior = SplitBehavior::Nothing) const&;
    [[nodiscard]] Optional<size_t> find_last(StringView needle) const { return StringUtils::find_last(*this, needle); }
    [[nodiscard]] bool copy_characters_to_buffer(char* buffer, size_t buffer_size) const;
    [[nodiscard]] Vector<ByteString> split_limit(char separator, size_t limit, SplitBehavior = SplitBehavior::Nothing) const;
    [[nodiscard]] Vector<StringView> split_view(Function<bool(char)> separator, SplitBehavior = SplitBehavior::Nothing) const&& = delete;
    [[nodiscard]] static ByteString repeated(StringView, size_t count);
        return trimmed_view;

//
    [[nodiscard]] NonnullRefPtr<ByteStringImpl const> impl() const { return m_impl; }
        if (view() == trimmed_view)
    [[nodiscard]] ALWAYS_INLINE constexpr bool is_one_of_ignoring_ascii_case(Ts&&... strings) const
 * SPDX-License-Identifier: BSD-2-Clause
    // Includes NUL-terminator.
        typename PossiblyErrorOr = decltype(declval<F>()(declval<Bytes>())),
    template<typename... Parameters>
        return ByteString(reinterpret_cast<char const*>(buffer.data()), buffer.size(), should_chomp);
        typename ReturnType = Conditional<is_error_or, ErrorOr<ByteString>, ByteString>>
    ByteString(char const* cstring, ShouldChomp shouldChomp = NoChomp)
    [[nodiscard]] Optional<size_t> find_last(char needle) const { return StringUtils::find_last(*this, needle); }
    ByteString& operator=(T bytes)
        return (... || this->operator==(forward<Ts>(strings)));
    [[nodiscard]] ByteString to_snakecase() const;
#include <AK/Forward.h>
    ByteString(StringView view)
    static ReturnType create_and_overwrite(size_t length, F&& fill_function)
    {
    {
// retainable and so copying only requires modifying the ref count.
    {
    [[nodiscard]] ByteString to_lowercase() const;
    }

        return *this;


    bool operator==(StringView) const;
template<>

}
    }

        return (... ||
        StringBuilder builder;
        bool is_error_or = IsSpecializationOf<PossiblyErrorOr, ErrorOr>,
    {
    [[nodiscard]] Vector<StringView> split_view(Function<bool(char)> separator, SplitBehavior = SplitBehavior::Nothing) const&;
            else

// ByteString is a convenience wrapper around StringImpl, suitable for passing
    bool operator>(ByteString const&) const;
    }
    ByteString(ByteString&& other)

private:
    }
    {
        }());
 *
        if (this != &other)


    [[nodiscard]] size_t count(StringView needle) const { return StringUtils::count(*this, needle); }
        auto impl = ByteStringImpl::create_uninitialized(length, buffer);

        else


    ByteString(ByteStringImpl const& impl)


    [[nodiscard]] Optional<size_t> find(char needle, size_t start = 0) const { return StringUtils::find(*this, needle, start); }
    bool operator<(ByteString const&) const;
        if constexpr (is_error_or)
    [[nodiscard]] ALWAYS_INLINE char const& operator[](size_t i) const
    [[nodiscard]] ByteString reverse() const;


    [[nodiscard]] StringView find_last_split_view(char separator) const&& = delete;
//     s = builder.to_byte_string();
// Copying a ByteString is very efficient, since the internal StringImpl is
    }
    bool operator>=(ByteString const& other) const { return !(*this < other); }
    }
        return ByteStringImpl::the_empty_stringimpl();
//     builder.append("abc");
        VariadicFormatParams<AllowDebugOnlyFormatters::No, Parameters...> variadic_format_parameters { parameters... };
    NonnullRefPtr<ByteStringImpl const> m_impl;
};
        other.m_impl = ByteStringImpl::the_empty_stringimpl();
    Vector<size_t> find_all(StringView needle) const;

        : m_impl(move(impl))
    template<
    bool operator<=(ByteString const& other) const { return !(*this > other); }
    }
#include <AK/StringUtils.h>

    {

#include <AK/Format.h>
    {
    [[nodiscard]] StringView view() const& LIFETIME_BOUND { return { characters(), length() }; }
    [[nodiscard]] StringView find_last_split_view(char separator) const& LIFETIME_BOUND { return view().find_last_split_view(separator); }

//
    }
        return (*m_impl)[i];
    bool operator>=(char const* other) const { return !(*this < other); }

    [[nodiscard]] static ByteString formatted(CheckedFormatString<Parameters...>&& fmtstr, Parameters const&... parameters)
#pragma once
    [[nodiscard]] bool starts_with(StringView, CaseSensitivity = CaseSensitivity::CaseSensitive) const;
    [[nodiscard]] ByteString to_uppercase() const;
    using SearchDirection = StringUtils::SearchDirection;
    [[nodiscard]] ByteString substring(size_t start) const;
    }
    [[nodiscard]] static ByteString repeated(char, size_t count);
    [[nodiscard]] bool ends_with(char) const;

};
    [[nodiscard]] ALWAYS_INLINE ReadonlyBytes bytes() const&& = delete;
    }
#include <AK/ByteStringImpl.h>
    }

    [[nodiscard]] StringView substring_view(size_t start) const&& = delete;
    }
        : m_impl(ByteStringImpl::create(bytes, shouldChomp))
    [[nodiscard]] bool matches(StringView mask, Vector<MaskSpan>&, CaseSensitivity = CaseSensitivity::CaseInsensitive) const;
#if USING_AK_GLOBALLY

    [[nodiscard]] StringView substring_view(size_t start, size_t length) const&& = delete;

    [[nodiscard]] static ByteString join(SeparatorType const& separator, CollectionType const& collection, StringView fmtstr = "{}"sv)
    using ConstIterator = SimpleIterator<ByteString const, char const>;
            if constexpr (requires(Ts a) { a.view()->StringView; })
        return *this;

    template<OneOf<ReadonlyBytes, Bytes> T>
    template<typename BufferType>
    [[nodiscard]] u32 hash() const
        : m_impl(ByteStringImpl::create(cstring, shouldChomp))
    [[nodiscard]] constexpr ConstIterator end() const { return ConstIterator::end(*this); }

    {
// around as a value type. It's basically the same as passing around a
    {
//     s = ByteString("some literal");

