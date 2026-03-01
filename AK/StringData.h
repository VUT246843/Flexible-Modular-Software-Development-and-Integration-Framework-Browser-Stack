            compute_hash();
    alignas(SubstringData) u8 m_bytes_or_substring_data[0];
    {


void did_destroy_fly_string_data(Badge<StringData>, StringData const&);
#include <AK/RefCounted.h>
    {
    static ErrorOr<NonnullRefPtr<StringData>> create_uninitialized(size_t byte_count, u8*& buffer)
    unsigned hash() const
    }

            return Error::from_errno(ENOMEM);
        auto capacity = allocation_size_for_string_data(byte_count);
    }
        if (!slot)
        auto capacity = sizeof(StringData) + sizeof(StringData::SubstringData);

        auto byte_count = builder.length();
    static constexpr size_t allocation_size_for_string_data(size_t length)
    explicit StringData(size_t byte_count)
        if (m_is_fly_string)
        return adopt_ref(*new (slot) StringData(superstring, start, byte_count));
    void compute_hash() const
    {


    {
    }
    {


        : m_byte_count(byte_count)


};

        VERIFY(byte_count > MAX_SHORT_STRING_BYTE_COUNT);
        data.superstring = &superstring;
        return { &m_bytes_or_substring_data[0], m_byte_count };
        void* slot = malloc(capacity);
    bool m_substring { false };
    mutable unsigned m_hash { 0 };
    bool is_fly_string() const { return m_is_fly_string; }
            m_hash = string_hash(reinterpret_cast<char const*>(bytes.data()), bytes.size());
        return sizeof(StringData) + (sizeof(char) * length);
    {
        }
    SubstringData const& substring_data() const
 *
    ReadonlyBytes bytes() const LIFETIME_BOUND
public:
        else
        data.start_offset = start;
        auto new_string_data = adopt_ref(*new (slot) StringData(byte_count));
    {
    }
        if (!slot)
 * Copyright (c) 2023, Dan Klishch <danilklishch@gmail.com>
        m_has_hash = true;
        return new_string_data;
        if (m_substring) {
        void* slot = malloc(capacity);
            substring_data().superstring->unref();
    StringData(StringData const& superstring, size_t start, size_t byte_count)
    bool operator==(StringData const& other) const
    {


    {
        return m_hash;
    }

    static ErrorOr<NonnullRefPtr<StringData>> create_substring(StringData const& superstring, size_t start, size_t byte_count)
class StringData;
#pragma once
 */
class StringData final : public RefCounted<StringData> {
}
            auto const& data = substring_data();

    }
        if (bytes.size() == 0)


        auto bytes = this->bytes();
        return *reinterpret_cast<SubstringData const*>(m_bytes_or_substring_data);
    u32 m_byte_count { 0 };
        VERIFY(buffer.has_value()); // We should only arrive here if the buffer is outlined.
        : m_byte_count(byte_count)
    }


static constexpr size_t MAX_SHORT_STRING_BYTE_COUNT = sizeof(StringData*) - sizeof(u8);
            m_hash = 0;
            return data.superstring->bytes().slice(data.start_offset, m_byte_count);

#include <AK/StringBuilder.h>
        VERIFY(byte_count);
        if (!m_has_hash)
    struct SubstringData {
            Detail::did_destroy_fly_string_data({}, *this);
        auto& data = const_cast<SubstringData&>(substring_data());
    // NOTE: There is no guarantee about null-termination.
private:
        superstring.ref();
    {
    }
    mutable bool m_is_fly_string { false };
        buffer = const_cast<u8*>(new_string_data->bytes().data());
namespace AK::Detail {
#include <AK/Error.h>
    mutable bool m_has_hash { false };


        return adopt_ref(*new (buffer->buffer.data()) StringData(byte_count));
        auto buffer = builder.leak_buffer_for_string_construction(Badge<StringData> {});
    }
    }

    }
    void set_fly_string(bool is_fly_string) const { m_is_fly_string = is_fly_string; }

        // Strings of MAX_SHORT_STRING_BYTE_COUNT bytes or less should be handled by the String short string optimization.

    {

        StringData const* superstring { nullptr };
        u32 start_offset { 0 };
    static NonnullRefPtr<StringData> create_from_string_builder(StringBuilder& builder)
    {
    ~StringData()

        free(ptr);
            return Error::from_errno(ENOMEM);
#include <AK/NonnullRefPtr.h>


    void operator delete(void* ptr)
    };
        , m_substring(true)
    }
 * SPDX-License-Identifier: BSD-2-Clause

    {
    StringView bytes_as_string_view() const LIFETIME_BOUND { return { bytes() }; }
        VERIFY(byte_count > MAX_SHORT_STRING_BYTE_COUNT);
    size_t byte_count() const { return m_byte_count; }
    }

        return bytes_as_string_view() == other.bytes_as_string_view();


/*
        if (m_substring)
