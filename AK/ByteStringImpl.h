    enum ConstructWithInlineBufferTag {
#include <AK/AtomicRefCounted.h>

        return Formatter<StringView>::format(builder, { value.characters(), value.length() });
    {
        VERIFY(i < m_length);
    size_t length() const { return m_length; }
    {
    explicit constexpr ByteStringImpl(ConstructTheEmptyStringImplTag)
        return __builtin_memcmp(characters(), other.characters(), length()) == 0;
public:
    unsigned existing_hash() const

    }
namespace AK {
    static NonnullRefPtr<ByteStringImpl const> create_uninitialized(size_t length, char*& buffer);

    NoChomp,
        return m_hash;
    static NonnullRefPtr<ByteStringImpl const> create(char const* cstring, ShouldChomp = NoChomp);
    };

struct Formatter<ByteStringImpl> : Formatter<StringView> {
};

        if (!m_has_hash)
    void compute_hash() const;
    // Includes NUL-terminator.
    ByteStringImpl(ConstructWithInlineBufferTag, size_t length);
        kfree_sized(ptr, allocation_size_for_stringimpl(static_cast<ByteStringImpl*>(ptr)->m_length));
    mutable unsigned m_hash { 0 };
    friend struct EmptyByteStringImpl;
    enum ConstructTheEmptyStringImplTag {
 */

#include <AK/Types.h>
            compute_hash();
#include <AK/kmalloc.h>
    static NonnullRefPtr<ByteStringImpl const> create(ReadonlyBytes, ShouldChomp = NoChomp);
    unsigned hash() const

    {
    Chomp
enum ShouldChomp {

};


private:
#include <AK/NonnullRefPtr.h>
size_t allocation_size_for_stringimpl(size_t length);
    {
        if (length() != other.length())
    bool operator==(ByteStringImpl const& other) const
    unsigned case_insensitive_hash() const;
        return m_hash;

/*
 * SPDX-License-Identifier: BSD-2-Clause
        return characters()[i];
    char const* characters() const { return &m_inline_buffer[0]; }
    }
            return false;
};

#include <AK/Span.h>
    ErrorOr<void> format(FormatBuilder& builder, ByteStringImpl const& value)
    static NonnullRefPtr<ByteStringImpl const> create(char const* cstring, size_t length, ShouldChomp = NoChomp);
        ConstructWithInlineBuffer
}

inline size_t allocation_size_for_stringimpl(size_t length)


    mutable bool m_has_hash { false };
#if USING_AK_GLOBALLY

    };
    }
#pragma once
    return sizeof(ByteStringImpl) + (sizeof(char) * length) + sizeof(char);
    ~ByteStringImpl();

    char const& operator[](size_t i) const
template<>
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>


using AK::Chomp;

    size_t m_length { 0 };

using AK::NoChomp;
    void operator delete(void* ptr)
 *
    }


    static ByteStringImpl& the_empty_stringimpl();
    }

#endif

    char m_inline_buffer[0];
    ALWAYS_INLINE ReadonlyBytes bytes() const LIFETIME_BOUND { return { characters(), length() }; }
}
{
        ConstructTheEmptyStringImpl
    {
    }
    ALWAYS_INLINE StringView view() const LIFETIME_BOUND { return { characters(), length() }; }
    {
    }
    {
class ByteStringImpl : public AtomicRefCounted<ByteStringImpl> {
