#include <LibCore/System.h>
#include <LibWebView/Utilities.h>
extern ByteString g_default_certificate_path;
    return event_loop.exec();
#include <LibCore/EventLoop.h>
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
#include <LibIPC/SingleServer.h>
namespace RequestServer {
 *


 */
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>


#include "LadybirdServiceBase.h"

ErrorOr<int> service_main(int ipc_socket)

#include <LibCore/LocalServer.h>
}
}

#include <LibTLS/TLSv12.h>
    auto socket = TRY(Core::LocalSocket::adopt_fd(ipc_socket));
    RequestServer::g_default_certificate_path = ByteString::formatted("{}/cacert.pem", WebView::s_ladybird_resource_root);
/*
    Core::EventLoop event_loop;
    auto client = TRY(RequestServer::ConnectionFromClient::try_create(make<IPC::Transport>(move(socket))));
#include <AK/LexicalPath.h>
#include <RequestServer/ConnectionFromClient.h>
#include <LibFileSystem/FileSystem.h>

#include <LibCore/ArgsParser.h>
 * SPDX-License-Identifier: BSD-2-Clause
{

#include <AK/OwnPtr.h>
