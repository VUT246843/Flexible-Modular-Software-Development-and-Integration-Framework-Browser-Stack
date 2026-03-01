
    virtual void end_group() override { }

    DevToolsConsoleClient(JS::Realm&, JS::Console&, PageClient&, ConsoleGlobalEnvironmentExtensions&);
    void send_console_output(WebView::ConsoleOutput);
#include <LibWeb/Forward.h>
 */
}
    static GC::Ref<DevToolsConsoleClient> create(JS::Realm&, JS::Console&, PageClient&);
#include <LibIPC/Forward.h>
#include <LibJS/Forward.h>
#include <LibWebView/ConsoleOutput.h>
#include <WebContent/Forward.h>
    virtual ~DevToolsConsoleClient() override;
};
    virtual void clear() override { }


 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>

#include <AK/Time.h>
    GC_CELL(DevToolsConsoleClient, WebContentConsoleClient);
    GC_DECLARE_ALLOCATOR(DevToolsConsoleClient);

 * SPDX-License-Identifier: BSD-2-Clause
#include <LibJS/Console.h>
    virtual void report_exception(JS::Error const&, bool) override;
    virtual void handle_result(JS::Value) override;
    virtual JS::ThrowCompletionOr<JS::Value> printer(JS::Console::LogLevel, PrinterArguments) override;
#pragma once
namespace WebContent {
#include <WebContent/WebContentConsoleClient.h>


/*
class DevToolsConsoleClient final : public WebContentConsoleClient {
public:
 *


private:
