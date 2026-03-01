    memcpy(buffer, cstring, length * sizeof(char));


}
 *
    return new_stringimpl;
}
// The inline_buffer[1] fits within the trailing padding of ByteStringImpl's layout.
    auto new_stringimpl = adopt_ref(*new (slot) ByteStringImpl(ConstructWithInlineBuffer, length));
// with space for the NUL terminator in the inline buffer.
    char* buffer;
    }
}
static constinit EmptyByteStringImpl s_the_empty_stringimpl;
ByteStringImpl& ByteStringImpl::the_empty_stringimpl()
};
        }
    // Members from AtomicRefCountedBase
                break;
    void* slot = kmalloc(allocation_size_for_stringimpl(length));
    VERIFY(slot);
 * SPDX-License-Identifier: BSD-2-Clause
    bool has_hash { false };

    constexpr EmptyByteStringImpl() = default;
        m_hash = 0;
ByteStringImpl::ByteStringImpl(ConstructWithInlineBufferTag, size_t length)
namespace AK {
NonnullRefPtr<ByteStringImpl const> ByteStringImpl::create_uninitialized(size_t length, char*& buffer)

            char last_ch = cstring[length - 1];
struct EmptyByteStringImpl {
ByteStringImpl::~ByteStringImpl() = default;
}
}
                --length;
}
    buffer[length] = '\0';
    unsigned hash { 0 };
NonnullRefPtr<ByteStringImpl const> ByteStringImpl::create(ReadonlyBytes bytes, ShouldChomp shouldChomp)
static_assert(alignof(EmptyByteStringImpl) == alignof(ByteStringImpl));

#include <AK/ByteStringImpl.h>
static_assert(sizeof(EmptyByteStringImpl) == sizeof(ByteStringImpl));
    size_t length { 0 };

    return new_stringimpl;
    char inline_buffer[1] { '\0' };

{
    return case_insensitive_string_hash(characters(), length());
#include <AK/kmalloc.h>
// and runtime initialization. The struct layout matches ByteStringImpl



}
    buffer = const_cast<char*>(new_stringimpl->characters());
        m_hash = string_hash(characters(), m_length);

{
    return ByteStringImpl::create(reinterpret_cast<char const*>(bytes.data()), bytes.size(), shouldChomp);
}
 */
        return the_empty_stringimpl();

{


#include <AK/StringHash.h>
    : m_length(length)

    // Members from ByteStringImpl
        return the_empty_stringimpl();
NonnullRefPtr<ByteStringImpl const> ByteStringImpl::create(char const* cstring, size_t length, ShouldChomp should_chomp)
            else
    if (should_chomp) {
    VERIFY(length);
{

    return reinterpret_cast<ByteStringImpl&>(s_the_empty_stringimpl);

    else
}
{
    if (!length)
    Atomic<unsigned> ref_count { 1 };

 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
unsigned ByteStringImpl::case_insensitive_hash() const
void ByteStringImpl::compute_hash() const

NonnullRefPtr<ByteStringImpl const> ByteStringImpl::create(char const* cstring, ShouldChomp shouldChomp)
// Static storage for the empty ByteStringImpl, avoiding heap allocation
    if (!cstring || !*cstring)
    auto new_stringimpl = create_uninitialized(length, buffer);
    return create(cstring, strlen(cstring), shouldChomp);
            if (!last_ch || last_ch == '\n' || last_ch == '\r')

{
/*

    if (!length())
{
    m_has_hash = true;
        while (length) {
{
