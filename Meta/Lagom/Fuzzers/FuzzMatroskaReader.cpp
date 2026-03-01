        return 0;
extern "C" int LLVMFuzzerTestOneInput(u8 const* data, size_t size)
    auto stream = Media::IncrementallyPopulatedStream::create_from_data({ data, size });

    return 0;
 */
    (void)matroska_reader_result.value().duration();

#include <stddef.h>
/*
{
 *
    if (matroska_reader_result.is_error())
#include <LibMedia/Containers/Matroska/Reader.h>
 * Copyright (c) 2022, the SerenityOS developers.
    auto matroska_reader_result = Media::Matroska::Reader::from_stream(stream->create_cursor());
}
#include <LibMedia/IncrementallyPopulatedStream.h>
    AK::set_debug_enabled(false);
 * SPDX-License-Identifier: BSD-2-Clause
    (void)matroska_reader_result.value().track_count();
