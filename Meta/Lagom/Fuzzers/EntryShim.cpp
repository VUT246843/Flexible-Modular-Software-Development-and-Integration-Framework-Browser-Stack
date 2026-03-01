        fprintf(stderr, "EntryShim: Failed to read the input file\n");
    size_t file_size = 0;
    while (true) {
#include <stdint.h>
{
    uint8_t* file_buffer = (uint8_t*)malloc(file_size);
#include <stdlib.h>
extern "C" int main(int argc, char** argv)
 * Copyright (c) 2022, the SerenityOS developers.
    return 0;
        return 1;
    LLVMFuzzerTestOneInput(file_buffer, bytes_read);


 *

    }
            return 1;
    }
    size_t chunk_size = 4096;
    return fuzz_from_stdin();
    if (argc > 1)
            break;
    size_t file_size = file_stats.st_size;
        }
    }
extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size);
        return fuzz_from_file(argv[1]);
        }
}
#include <stdio.h>


            return 1;
}


    if (bytes_read < 0) {
#include <sys/stat.h>

#include <fcntl.h>
        perror("EntryShim: Failed to stat the input file");
    if (!file_buffer) {
    return 0;
 */

        if (bytes_read < 0) {
        file_buffer = (uint8_t*)realloc(file_buffer, file_size + chunk_size);
        if (bytes_read == 0)

{
        return 1;
    uint8_t* file_buffer = nullptr;

    ssize_t bytes_read = read(fd, file_buffer, file_size);

int fuzz_from_stdin()
int fuzz_from_file(char const* filename)

    if (fd < 0) {
#include <unistd.h>
#include <stddef.h>
            fprintf(stderr, "EntryShim: Failed to reallocate buffer to a size of %lu bytes\n", file_size + chunk_size);
{
    LLVMFuzzerTestOneInput(file_buffer, file_size);

        return 1;
        return 1;
            perror("EntryShim: Failed to read from stdin");
}
        perror("EntryShim: Failed to open the input file");



    }


        ssize_t bytes_read = read(STDIN_FILENO, file_buffer + file_size, chunk_size);
        if (!file_buffer) {
        file_size += bytes_read;

    int fd = open(filename, O_RDONLY);
    if (stat(filename, &file_stats) < 0) {
    }

 * SPDX-License-Identifier: BSD-2-Clause
        fprintf(stderr, "EntryShim: Failed to allocate file buffer\n");
/*
    struct stat file_stats;

