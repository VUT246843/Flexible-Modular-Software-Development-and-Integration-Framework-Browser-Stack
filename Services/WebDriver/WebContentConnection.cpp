
{
}
    if (on_driver_execution_complete)
        on_driver_execution_complete(move(response));

 *
void WebContentConnection::die()
 * SPDX-License-Identifier: BSD-2-Clause
}
}

void WebContentConnection::did_set_window_handle(String handle)
 */
{
        on_did_set_window_handle(move(handle));
WebContentConnection::WebContentConnection(NonnullOwnPtr<IPC::Transport> transport)
}
 * Copyright (c) 2022-2024, Tim Flynn <trflynn89@ladybird.org>
/*
{
namespace WebDriver {
{

    if (on_close)
#include <WebDriver/Client.h>
#include <WebDriver/WebContentConnection.h>
    : IPC::ConnectionFromClient<WebDriverClientEndpoint, WebDriverServerEndpoint>(*this, move(transport), 1)
}

    if (on_did_set_window_handle)

        on_close();

void WebContentConnection::driver_execution_complete(Web::WebDriver::Response response)
