 * SPDX-License-Identifier: BSD-2-Clause
    explicit PageHost(ConnectionFromClient&);

    void remove_page(Badge<PageClient>, u64 index);
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>

#include <AK/NonnullOwnPtr.h>
#pragma once


 * Copyright (c) 2021-2023, Linus Groh <linusg@serenityos.org>
public:
#include <AK/HashMap.h>
    PageClient& create_page();

#include <AK/Function.h>
 *
    AK_MAKE_NONCOPYABLE(PageHost);
}
    virtual ~PageHost();

    ConnectionFromClient& m_client;

namespace WebContent {
    u64 m_next_id { 0 };
 */
 * Copyright (c) 2020-2023, Andreas Kling <andreas@ladybird.org>
/*
    AK_MAKE_NONMOVABLE(PageHost);
    HashMap<u64, GC::Root<PageClient>> m_pages;
class PageHost {
#include <LibGC/Root.h>

};
#include <WebContent/Forward.h>
private:
    Optional<PageClient&> page(u64 index);

    static NonnullOwnPtr<PageHost> create(ConnectionFromClient& client) { return adopt_own(*new PageHost(client)); }
    ConnectionFromClient& client() const { return m_client; }

