    return output.to_byte_string();
        if (c2 >= 16)


}
 */

        output[i] = (c1 << 4) + c2;
    auto output = TRY(ByteBuffer::create_zeroed(input.length() / 2));
        if (c1 >= 16)
 * SPDX-License-Identifier: BSD-2-Clause

{

ErrorOr<ByteBuffer> decode_hex(StringView input)
/*
    }
        output.appendff("{:02x}", ch);
}

    return { move(output) };

#include <AK/StringBuilder.h>
    StringBuilder output(input.size() * 2);
    if ((input.length() % 2) != 0)
        auto const c1 = decode_hex_digit(input[i * 2]);
#include <AK/Types.h>
ByteString encode_hex(ReadonlyBytes const input)
    for (auto ch : input)
            return Error::from_string_literal("Hex string contains invalid digit");



    for (size_t i = 0; i < input.length() / 2; ++i) {
 * Copyright (c) 2020, Andreas Kling <andreas@ladybird.org>
        return Error::from_string_literal("Hex string was not an even length");
{
}
            return Error::from_string_literal("Hex string contains invalid digit");
 * Copyright (c) 2022, Sam Atkins <atkinssj@serenityos.org>
        auto const c2 = decode_hex_digit(input[i * 2 + 1]);

 *
namespace AK {
#include <AK/Hex.h>

