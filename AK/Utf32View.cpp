{
bool Utf32View::operator==(Utf32View const& other) const

            return {};
    ReadonlySpan<u32> other_code_points { other.m_code_points, other.m_length };
    return builder.builder().try_append(string);

Optional<u32> Utf32CodePointIterator::peek(size_t offset) const
    for (size_t index = 0; index < offset; ++index) {
    }
    }


}
        if (this->done())
    if (offset == 0) {
 *
    ReadonlySpan<u32> code_points { m_code_points, m_length };
{
        if (new_iterator.done())
 */

namespace AK {
        ++new_iterator;

    auto new_iterator = *this;
{
            return {};


}
    return *new_iterator;
 * Copyright (c) 2023, Tim Flynn <trflynn89@serenityos.org>
 * SPDX-License-Identifier: BSD-2-Clause

/*
#include <AK/StringBuilder.h>
#include <AK/Utf32View.h>
ErrorOr<void> Formatter<Utf32View>::format(FormatBuilder& builder, Utf32View const& string)
        return this->operator*();
    return code_points == other_code_points;
}
}
