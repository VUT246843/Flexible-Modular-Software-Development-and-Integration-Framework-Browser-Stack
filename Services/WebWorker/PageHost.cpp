
}
 */

GC_DEFINE_ALLOCATOR(PageHost);

}

    m_client.request_file(move(request));

PageHost::PageHost(ConnectionFromClient& client)
    return 1.0;
{
 * SPDX-License-Identifier: BSD-2-Clause
    visitor.visit(m_page);
    return vm.heap().allocate<PageHost>(client);
Gfx::Palette PageHost::palette() const
Web::Page& PageHost::page()
{

}
{
IPC::File PageHost::request_worker_agent(Web::Bindings::AgentType worker_type)
#include <LibWeb/Bindings/MainThreadVM.h>
    return m_client.did_request_cookie(url, source);
}
{
{


{
}
Web::Page const& PageHost::page() const
}
}
{
PageHost::~PageHost() = default;
    return Gfx::Palette(*m_palette_impl);
    return {};
    m_palette_impl = Gfx::PaletteImpl::create_with_anonymous_buffer(buffer);
{
    Base::visit_edges(visitor);

    return *m_page;
    return Web::CSS::PreferredMotion::Auto;
double PageHost::device_pixels_per_css_pixel() const
}
{
    return m_client.request_worker_agent(worker_type);
{
    theme->color[to_underlying(Gfx::ColorRole::WindowText)] = Color(Color::Cyan).value();
Web::CSS::PreferredColorScheme PageHost::preferred_color_scheme() const
#include <WebWorker/PageHost.h>
}
    , m_page(Web::Page::create(Web::Bindings::main_thread_vm(), *this))
/*
}
namespace WebWorker {

{
double PageHost::device_pixel_ratio() const
    auto* theme = buffer.data<Gfx::SystemTheme>();
 *
}
}


{

Web::CSS::PreferredContrast PageHost::preferred_contrast() const

{
    return 1.0;
    VERIFY(!buffer_or_error.is_error());
    // FIXME: We don't actually need a palette :thonk:

{
    : m_client(client)
{
{
}
{
    auto buffer = buffer_or_error.release_value();

bool PageHost::is_connection_open() const

#include <WebWorker/ConnectionFromClient.h>
    return Web::CSS::PreferredContrast::Auto;
    return 1.0;
double PageHost::zoom_level() const
}
{
Web::DevicePixelRect PageHost::screen_rect() const
void PageHost::setup_palette()
}
    auto buffer_or_error = Core::AnonymousBuffer::create_with_size(sizeof(Gfx::SystemTheme));
}
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
GC::Ref<PageHost> PageHost::create(JS::VM& vm, ConnectionFromClient& client)
    setup_palette();

#include <LibJS/Runtime/VM.h>

}
}

    theme->color[to_underlying(Gfx::ColorRole::Window)] = Color(Color::Magenta).value();
    return Web::CSS::PreferredColorScheme::Auto;

    return m_client.is_open();

    return *m_page;
}
HTTP::Cookie::VersionedCookie PageHost::page_did_request_cookie(URL::URL const& url, HTTP::Cookie::Source source)

void PageHost::visit_edges(JS::Cell::Visitor& visitor)
Web::CSS::PreferredMotion PageHost::preferred_motion() const
void PageHost::request_file(Web::FileRequest request)
