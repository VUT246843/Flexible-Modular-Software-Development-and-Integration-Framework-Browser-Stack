 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
#include <LibIPC/SingleServer.h>
{
 */
 *
    Core::EventLoop event_loop;
#include <ImageDecoder/ConnectionFromClient.h>

 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
    auto socket = TRY(Core::LocalSocket::adopt_fd(ipc_socket));
ErrorOr<int> service_main(int ipc_socket)

 * SPDX-License-Identifier: BSD-2-Clause

#include "LadybirdServiceBase.h"
    auto client = TRY(ImageDecoder::ConnectionFromClient::try_create(make<IPC::Transport>(move(socket))));
 * Copyright (c) 2023, Lucas Chollet <lucas.chollet@serenityos.org>

/*
    return event_loop.exec();
}
#include <LibCore/EventLoop.h>
