}
String JsonArray::serialized() const
    for_each([&](auto const& value) {
    return MUST(builder.to_string());
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
 * SPDX-License-Identifier: BSD-2-Clause
    MUST(serializer.finish());
}
{

/*
}

    serialize(builder);

#include <AK/StringBuilder.h>
 *
        MUST(serializer.add(value));
namespace AK {
 */
#include <AK/JsonArray.h>
    });

{
void JsonArray::serialize(StringBuilder& builder) const
    auto serializer = MUST(JsonArraySerializer<>::try_create(builder));
#include <AK/JsonArraySerializer.h>


    StringBuilder builder;
