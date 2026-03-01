 */

}

#include <LibHTTP/Cache/Utilities.h>
 *
    auto headers = HTTP::HeaderList::create({ { "Cache-Control", "must-understand, max-age=3600" } });
#include <LibTest/TestCase.h>
}
{
{
}
}
}
    auto headers = HTTP::HeaderList::create({ { "Cache-Control", "must-understand, no-store, max-age=3600" } });
TEST_CASE(is_cacheable_no_store_without_must_understand)
#include <LibHTTP/HeaderList.h>

    EXPECT(HTTP::is_cacheable(200, *headers));
/*
    EXPECT(!HTTP::is_cacheable(200, *headers));

    auto headers = HTTP::HeaderList::create({ { "Cache-Control", "must-understand, no-store, max-age=3600" } });
    EXPECT(!HTTP::is_cacheable(202, *headers));
TEST_CASE(is_cacheable_must_understand_rejects_unknown_status)
{

TEST_CASE(is_cacheable_must_understand_without_no_store_understood_status)
    auto headers = HTTP::HeaderList::create({ { "Cache-Control", "must-understand, no-store, max-age=3600" } });
TEST_CASE(is_cacheable_must_understand_accepts_304_status)
 * SPDX-License-Identifier: BSD-2-Clause
{
    auto headers = HTTP::HeaderList::create({ { "Cache-Control", "must-understand, max-age=3600" } });
{

TEST_CASE(is_cacheable_must_understand_without_no_store_unknown_status)
{
}
TEST_CASE(is_cacheable_must_understand_ignores_no_store_for_understood_status)
 * Copyright (c) 2026, the Ladybird developers.
    EXPECT(HTTP::is_cacheable(304, *headers));
    EXPECT(!HTTP::is_cacheable(299, *headers));

    auto headers = HTTP::HeaderList::create({ { "Cache-Control", "no-store, max-age=3600" } });
    EXPECT(HTTP::is_cacheable(200, *headers));
