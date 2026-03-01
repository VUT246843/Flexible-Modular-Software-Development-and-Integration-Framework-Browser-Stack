#include <WebContent/WebDriverClientEndpoint.h>


class WebContentConnection

    Function<void()> on_close;
    virtual void did_set_window_handle(String) override;
#pragma once

    virtual void driver_execution_complete(Web::WebDriver::Response) override;

 * Copyright (c) 2022-2024, Tim Flynn <trflynn89@ladybird.org>
 */
#include <WebContent/WebDriverServerEndpoint.h>
private:
 * SPDX-License-Identifier: BSD-2-Clause
#include <LibIPC/Transport.h>
#include <LibIPC/ConnectionFromClient.h>


    virtual void die() override;
    C_OBJECT_ABSTRACT(WebContentConnection)
class Client;
public:
    Function<void(String)> on_did_set_window_handle;
}
/*

    Function<void(Web::WebDriver::Response)> on_driver_execution_complete;
    : public IPC::ConnectionFromClient<WebDriverClientEndpoint, WebDriverServerEndpoint> {
    explicit WebContentConnection(NonnullOwnPtr<IPC::Transport> transport);
 *
};

namespace WebDriver {
