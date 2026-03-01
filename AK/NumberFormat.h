
String human_readable_quantity(u64 quantity, HumanReadableBasedOn based_on = HumanReadableBasedOn::Base2, StringView unit = "B"sv, UseThousandsSeparator use_thousands_separator = UseThousandsSeparator::No);
#pragma once
};

#include <AK/Forward.h>

    Base10
 * SPDX-License-Identifier: BSD-2-Clause

String human_readable_size(u64 size, HumanReadableBasedOn based_on = HumanReadableBasedOn::Base2, UseThousandsSeparator use_thousands_separator = UseThousandsSeparator::No);

#include <AK/String.h>
using AK::human_readable_short_time;
using AK::UseThousandsSeparator;
    Yes,

namespace AK {

#endif
/*
    No
String human_readable_short_time(Duration);
};
using AK::human_readable_time;
using AK::human_readable_digital_time;
using AK::human_readable_quantity;

String human_readable_time(Duration);
String human_readable_size_long(u64 size, UseThousandsSeparator use_thousands_separator = UseThousandsSeparator::No);
using AK::human_readable_size_long;
enum class UseThousandsSeparator {
#if USING_AK_GLOBALLY
 */
    Base2,
}
 *
String human_readable_digital_time(i64 time_in_seconds);

 * Copyright (c) 2020-2022, the SerenityOS developers.
using AK::human_readable_size;
enum class HumanReadableBasedOn {
