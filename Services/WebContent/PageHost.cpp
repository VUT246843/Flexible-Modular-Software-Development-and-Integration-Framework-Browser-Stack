
/*
{
#include <LibWeb/HTML/TraversableNavigable.h>
void PageHost::remove_page(Badge<PageClient>, u64 index)
 * Copyright (c) 2020-2023, Andreas Kling <andreas@ladybird.org>
 *
namespace WebContent {

{
}
 * Copyright (c) 2021-2022, Linus Groh <linusg@serenityos.org>
#include <WebContent/PageClient.h>
    });
    return m_pages.get(index).map([](auto& value) -> PageClient& {
 */
    Web::HTML::TraversableNavigable::create_a_fresh_top_level_traversable(first_page.page(), URL::about_blank()).release_value_but_fixme_should_propagate_errors();
#include <WebContent/PageHost.h>
{
}
}
#include <LibWeb/Bindings/MainThreadVM.h>
#include <WebContent/WebDriverConnection.h>
    auto& first_page = create_page();
Optional<PageClient&> PageHost::page(u64 index)
        return *value;
}
    m_pages.remove(index);
PageHost::~PageHost() = default;
 * SPDX-License-Identifier: BSD-2-Clause
    m_pages.set(m_next_id, PageClient::create(Web::Bindings::main_thread_vm(), *this, m_next_id));
    : m_client(client)
    return *m_pages.get(m_next_id - 1).value();
PageHost::PageHost(ConnectionFromClient& client)


#include <WebContent/ConnectionFromClient.h>
    ++m_next_id;

 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>

PageClient& PageHost::create_page()


}
{
