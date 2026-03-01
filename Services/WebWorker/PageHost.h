
class PageHost final : public Web::PageClient {
    virtual void request_file(Web::FileRequest) override;

    GC_DECLARE_ALLOCATOR(PageHost);
    virtual IPC::File request_worker_agent(Web::Bindings::AgentType) override;
#include <LibWeb/Page/Page.h>
 * SPDX-License-Identifier: BSD-2-Clause
    virtual ~PageHost();
    ConnectionFromClient& m_client;
public:
    virtual Web::CSS::PreferredContrast preferred_contrast() const override;
    virtual void report_finished_handling_input_event([[maybe_unused]] u64 page_id, [[maybe_unused]] Web::EventResult event_was_handled) override { VERIFY_NOT_REACHED(); }
    GC_CELL(PageHost, Web::PageClient);
#pragma once
    virtual Web::DevicePixelRect screen_rect() const override;
    RefPtr<Gfx::PaletteImpl> m_palette_impl;
    virtual double device_pixels_per_css_pixel() const override;
 *

};
    virtual Queue<Web::QueuedInputEvent>& input_event_queue() override { VERIFY_NOT_REACHED(); }
private:

    static GC::Ref<PageHost> create(JS::VM& vm, ConnectionFromClient& client);
    virtual double device_pixel_ratio() const override;
    void setup_palette();
    virtual HTTP::Cookie::VersionedCookie page_did_request_cookie(URL::URL const&, HTTP::Cookie::Source) override;

 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
#include <LibHTTP/Forward.h>
    explicit PageHost(ConnectionFromClient&);
    virtual size_t screen_count() const override { return 1; }
    virtual void visit_edges(JS::Cell::Visitor&) override;
    GC::Ref<Web::Page> m_page;

#include <LibGfx/Rect.h>
    virtual Web::Page const& page() const override;
    virtual u64 id() const override { VERIFY_NOT_REACHED(); }

 */
}
    virtual bool is_connection_open() const override;
    virtual Web::CSS::PreferredColorScheme preferred_color_scheme() const override;
namespace WebWorker {

    virtual Web::Page& page() override;
    virtual bool is_headless() const override { VERIFY_NOT_REACHED(); }

#include <WebWorker/Forward.h>
    virtual double zoom_level() const override;
    virtual Web::CSS::PreferredMotion preferred_motion() const override;
#include <LibWeb/PixelUnits.h>

    virtual Web::DisplayListPlayerType display_list_player_type() const override { VERIFY_NOT_REACHED(); }

    virtual Gfx::Palette palette() const override;
/*
