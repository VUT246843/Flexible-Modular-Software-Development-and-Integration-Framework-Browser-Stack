}
/*
namespace AK {
#include <AK/Stream.h>

        auto result = TRY(m_stream->read_some(bytes.trim(m_limit)));
        return result;
#pragma once
    u64 remaining() const { return m_limit; }
    }
class ConstrainedStream : public Stream {
 * Copyright (c) 2021, Ali Mohammad Pur <mpfard@serenityos.org>

    virtual ErrorOr<size_t> write_some(ReadonlyBytes) override;


    ConstrainedStream(MaybeOwned<Stream>, u64 limit);
        m_limit -= result.size();
 *
 */
private:
    virtual bool is_open() const override;
};
    MaybeOwned<Stream> m_stream;
    {
public:

    virtual bool is_eof() const override;

#include <AK/MaybeOwned.h>
    virtual ErrorOr<Bytes> read_some(Bytes bytes) override

 * SPDX-License-Identifier: BSD-2-Clause
    virtual ErrorOr<void> discard(size_t discarded_bytes) override;
    u64 m_limit;
    virtual void close() override;
 * Copyright (c) 2023, Tim Schumacher <timschumi@gmx.de>
