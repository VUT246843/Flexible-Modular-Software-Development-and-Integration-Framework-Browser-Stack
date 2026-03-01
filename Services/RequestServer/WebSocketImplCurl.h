    explicit WebSocketImplCurl(CURLM*);
    virtual ErrorOr<ByteBuffer> read(int max_size) override;
#pragma once
    virtual ErrorOr<ByteString> read_line(size_t) override;
#include <LibWebSocket/Impl/WebSocketImpl.h>
 * SPDX-License-Identifier: BSD-2-Clause


    virtual void connect(WebSocket::ConnectionInfo const&) override;
#include <AK/MemoryStream.h>
    RefPtr<Core::Notifier> m_error_notifier;
    CURLM* m_multi_handle { nullptr };

class WebSocketImplCurl final : public WebSocket::WebSocketImpl {
    virtual bool send(ReadonlyBytes) override;
namespace RequestServer {

 */
    virtual bool can_read_line() override;

    CURL* m_easy_handle { nullptr };

typedef void CURL;

/*
    Vector<curl_slist*> m_curl_string_lists;
 *
 * Copyright (c) 2025, Andrew Kaster <andrew@ladybird.org>
    virtual void discard_connection() override;

    static NonnullRefPtr<WebSocketImplCurl> create(CURLM*);

typedef void CURLM;
    virtual bool eof() override;

    virtual ~WebSocketImplCurl() override;
    virtual bool handshake_complete_when_connected() const override { return true; }
struct curl_slist;


    bool did_connect();
#include <LibCore/Forward.h>
    void read_from_socket();
    RefPtr<Core::Notifier> m_read_notifier;
    AllocatingMemoryStream m_read_buffer;
public:

};
private:
}
