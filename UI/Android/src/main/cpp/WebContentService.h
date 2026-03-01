 *
template<typename Client>
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
#include <AK/NonnullRefPtr.h>
void bind_request_server_java(int ipc_socket);
void bind_image_decoder_java(int ipc_socket);
/*
 */


ErrorOr<NonnullRefPtr<Client>> bind_service(void (*bind_method)(int));
 * SPDX-License-Identifier: BSD-2-Clause


#pragma once
