
    {
        // FIXME: Petition simdutf to implement an ASCII validator for UTF-32.
        return all_of(*this, AK::is_ascii);

        m_ptr++;

#include <AK/Format.h>
    }
        return ((ptrdiff_t)it.m_ptr - (ptrdiff_t)m_code_points) / sizeof(u32);
    ssize_t m_length { -1 };
        return m_code_points;
#if USING_AK_GLOBALLY
    u32 operator*() const
    }
    bool is_empty() const { return m_length == 0; }
    }
private:

using AK::Utf32View;
    // NOTE: This returns {} if the peek is at or past EOF.
    u32 const* end_ptr() const
public:
    }
        return { end_ptr(), 0 };
namespace AK {
    {
    constexpr int code_point_length_in_bytes() const { return sizeof(u32); }
        VERIFY(m_length > 0);
    }
    {
    Utf32CodePointIterator(u32 const* ptr, size_t length)
    }
    {
    {

        return substring_view(offset, length() - offset);
 *
    Utf32CodePointIterator& operator++()
    {
#include <AK/Types.h>
    }
#endif
        VERIFY(offset <= m_length);
    size_t length() const { return m_length; }
    }
    bool operator==(Utf32View const& other) const;
    u32 operator[](size_t index) const { return at(index); }
    bool is_null() const { return !m_code_points; }
    {
        return *m_ptr;
    {

    u32 const* begin_ptr() const
        return Utf32View(m_code_points + offset, length);


#include <AK/AllOf.h>
    Utf32CodePointIterator end() const
        VERIFY(it.m_ptr < m_code_points + m_length);
};


    {
    Utf32CodePointIterator begin() const
class Utf32View;

template<>
        VERIFY(m_length > 0);
#pragma once

    u32 const* code_points() const { return m_code_points; }
    Optional<u32> peek(size_t offset = 0) const;

        VERIFY(index < m_length);
#include <AK/Assertions.h>
    {
        return *this;
};

public:
    Utf32View(u32 const* code_points, size_t length)
        m_length--;
#include <AK/Checked.h>
    }
    }

    Utf32View substring_view(size_t offset) const
        return m_ptr == other.m_ptr && m_length == other.m_length;
private:


    }
    size_t iterator_offset(Utf32CodePointIterator const& it) const
    ~Utf32CodePointIterator() = default;
    }
    {
        , m_length(length)
        VERIFY(it.m_ptr >= m_code_points);
    Utf32View(ReadonlySpan<u32> code_points)
 * Copyright (c) 2020, Andreas Kling <andreas@ladybird.org>
        VERIFY((offset + length) <= m_length);
    size_t m_length { 0 };
};
class Utf32CodePointIterator {
    {

}
    bool is_ascii() const
    u32 const* m_ptr { nullptr };
    {
    Utf32CodePointIterator() = default;

#include <AK/CharacterTypes.h>
    u32 at(size_t index) const
    }
    }


 * SPDX-License-Identifier: BSD-2-Clause
    using Iterator = Utf32CodePointIterator;

    ErrorOr<void> format(FormatBuilder&, Utf32View const&);
class Utf32View {
        return m_code_points[index];
        return m_code_points + m_length;
/*
        VERIFY(code_points || length == 0);
    bool done() const { return !m_length; }
    {
    friend class Utf32View;
    {
        : m_code_points(code_points)
    Utf32View substring_view(size_t offset, size_t length) const

        : Utf32View(code_points.data(), code_points.size())
        , m_length((ssize_t)length)
    Utf32View() = default;
struct Formatter<Utf32View> : Formatter<StringView> {
        return m_ptr - other.m_ptr;
    ssize_t operator-(Utf32CodePointIterator const& other) const
        : m_ptr(ptr)
    }



        VERIFY(!Checked<size_t>::addition_would_overflow(offset, length));
        return { begin_ptr(), m_length };
 */
    bool operator==(Utf32CodePointIterator const& other) const
    }

    u32 const* m_code_points { nullptr };
    {

