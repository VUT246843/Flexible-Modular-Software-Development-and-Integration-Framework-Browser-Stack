
        StringBase result;

    if (byte_count <= MAX_SHORT_STRING_BYTE_COUNT)
    if (length == 0)
        return result;
    u8* buffer = nullptr;
namespace AK::Detail {
}
    if (length <= MAX_SHORT_STRING_BYTE_COUNT) {

    m_impl = { .data = &StringData::create_from_string_builder(builder).leak_ref() };
    m_impl = { .data = &TRY(StringData::create_uninitialized(byte_count, buffer)).leak_ref() };

            builder.string_view().bytes().copy_to(buffer);
 * Copyright (c) 2023, Dan Klishch <danilklishch@gmail.com>
    }
 * SPDX-License-Identifier: BSD-2-Clause
    return StringBase { TRY(Detail::StringData::create_substring(*m_impl.data, start, length)) };
    }
}
 *
ErrorOr<StringBase> StringBase::substring_from_byte_offset_with_shared_superstring(size_t start, size_t length) const


/*
        return StringBase {};
ErrorOr<Bytes> StringBase::replace_with_uninitialized_buffer(size_t byte_count)
    if (builder.length() <= MAX_SHORT_STRING_BYTE_COUNT) {
    destroy_string();
        return replace_with_new_short_string(builder.length(), [&](Bytes buffer) {
{
 */


    return Bytes { buffer, byte_count };
}
    destroy_string();
}
{
{

void StringBase::replace_with_string_builder(StringBuilder& builder)
        });
        bytes().slice(start, length).copy_to(result.replace_with_uninitialized_short_string(length));
    VERIFY(start + length <= byte_count());

        return replace_with_uninitialized_short_string(byte_count);
#include <AK/StringBase.h>
#include <AK/StringData.h>
