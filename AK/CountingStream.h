
    u64 m_read_bytes { 0 };
#include <AK/Stream.h>
 * Copyright (c) 2023, Tim Schumacher <timschumi@gmx.de>
    CountingStream(MaybeOwned<Stream>, size_t offset = 0);
    virtual ErrorOr<Bytes> read_some(Bytes) override;

namespace AK {
 * SPDX-License-Identifier: BSD-2-Clause
#include <AK/MaybeOwned.h>
    virtual ErrorOr<size_t> write_some(ReadonlyBytes) override;
public:
    virtual bool is_eof() const override;
#pragma once
 */
    MaybeOwned<Stream> m_stream;
}
    virtual bool is_open() const override;



class CountingStream : public Stream {
/*
    virtual ErrorOr<void> discard(size_t discarded_bytes) override;
    virtual void close() override;

};
 *


private:
    u64 read_bytes() const;
