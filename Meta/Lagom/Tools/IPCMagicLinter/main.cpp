            continue; // next file
 * SPDX-License-Identifier: BSD-2-Clause
            warnln("Error: Failed to read '{}': {}", filename, maybe_error.release_error());
{
    if (arguments.argc < 3) {
                    warnln("Error: Multiple endpoints in file '{}': Found {} and {}", filename, endpoint_name, line_endpoint_name);
 *
 * Copyright (c) 2021, Ben Wiederhake <BenWiederhake.GitHub@gmx.de>
        };
        auto file_or_error = open_file(filename);
        outln("Consider giving your new service a different name.");
#include <AK/ByteString.h>
    int exit_code = 0;
    for (auto filename : arguments.strings.slice(1)) {
    if (had_collisions)
    return exit_code;
        exit_code |= EXIT_ERROR;
        }
                auto line_endpoint_name = line.substring_view("endpoint "sv.length());
            outln("- {}", colliding_file);
// Exit code is bitwise-or of these values:
    outln("Checked {} files, saw {} distinct magic numbers.", arguments.argc - 1, inverse_hashes.size());
        if (maybe_error.is_error()) {
        auto file = file_or_error.release_value();
    for (auto const& specific_collisions : inverse_hashes) {

        had_collisions = true;


            // If this happens, this file probably needs to parse the endpoint name more carefully.
        auto& files_with_hash = inverse_hashes.ensure(hash);
                auto line = TRY(file->read_line(buffer));

                Array<u8, 1024> buffer;
static constexpr auto EXIT_COLLISION = 0x1;
        if (endpoint_name.is_empty()) {
            had_errors = true;
    }

#include <LibMain/Main.h>
        files_with_hash.append(filename);
        ByteString endpoint_name;
            auto file = TRY(Core::File::open(filename, Core::File::OpenMode::Read));
        exit_code |= EXIT_COLLISION;

                    continue;

                    had_errors = true;
static constexpr auto EXIT_ERROR = 0x2;
        }
            }
    }
    if (had_collisions)
                }
        return EXIT_ERROR;
        warnln("Some errors were encountered. There may be endpoints with colliding magic numbers.");
#include <AK/Vector.h>
                if (!line.starts_with("endpoint "sv))
    if (had_errors)


        }
        warnln("Usage: {} path/to/some.ipc path/to/other.ipc [more ipc files ...]", arguments.strings[0]);


                if (!endpoint_name.is_empty()) {
            warnln("Error: Could not detect endpoint name in file '{}'", filename);
ErrorOr<int> ladybird_main(Main::Arguments arguments)
#include <AK/HashMap.h>

                    // Note: If there are three or more endpoints defined in a file, these errors will look a bit wonky.
    HashMap<u32, Vector<ByteString>, IdentityHashTraits<u32>> inverse_hashes;
        if (specific_collisions.value.size() <= 1)
        outln("Collision: Multiple endpoints use the magic number {}:", specific_collisions.key);

            return {};

#include <AK/StringView.h>
        for (auto const& colliding_file : specific_collisions.value) {
        auto const read_lines = [&]() -> ErrorOr<void> {
    bool had_errors = false;
    // Read files, compute their hashes, ignore collisions for now.
}
            continue; // next file
        auto const open_file = [](StringView filename) -> ErrorOr<NonnullOwnPtr<Core::InputBufferedFile>> {

                    // However, that's fine, because it shouldn't happen in the first place.
#include <LibCore/File.h>
            warnln("Error: Cannot open '{}': {}", filename, file_or_error.error());
            had_errors = true;
            had_errors = true;

        u32 hash = endpoint_name.hash();
/*
    }

        };
    if (had_errors)
                    continue; // next line
    bool had_collisions = false;
        auto maybe_error = read_lines();
                endpoint_name = line_endpoint_name;
            continue; // next file
            return Core::InputBufferedFile::create(move(file));
        if (file_or_error.is_error()) {
            continue;
    // Report any collisions
        }
            while (TRY(file->can_read_line())) {

 */
