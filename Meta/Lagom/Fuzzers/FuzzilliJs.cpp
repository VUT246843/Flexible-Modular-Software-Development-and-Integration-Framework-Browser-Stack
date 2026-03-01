#include <stdint.h>
        VERIFY(write(REPRL_CWFD, &status, 4) == 4);
        _exit(-1);
    // before the second thread fetches the guard value (and thus the index). However, our
}
        VERIFY(read(REPRL_CRFD, &script_size, 8) == 8);
extern "C" void __sanitizer_cov_trace_pc_guard(uint32_t* guard)
    VERIFY(reprl_input != MAP_FAILED);
            dbgln("Fuzzer output not available");
    __shmem->num_edges = stop - start;

    auto& realm = *root_execution_context->realm;
    uint32_t num_edges;
#include <LibJS/Lexer.h>
        puts("[COV] no shared memory bitmap available, skipping");
struct shmem_data {
#include <sys/mman.h>
        __shmem = (struct shmem_data*)malloc(SHM_SIZE);
    if (!(cond)) {                                 \

        }

    __edges_stop = stop;
        fprintf(stderr, "Coverage instrumentation is only supported for a single module\n");

    if (write(REPRL_CWFD, helo, 4) != 4 || read(REPRL_CRFD, helo, 4) != 4) {
}
        *x = ++N;
        return JS::js_undefined();
#include <AK/StringView.h>
    auto vm = JS::VM::create();


        auto string = TRY(vm.argument(1).to_string(vm));
};
        case 0:
static void __sanitizer_cov_reset_edgeguards()
//
        return;
        VERIFY(read(REPRL_CRFD, &action, 4) == 4);
    define_direct_property("global"_utf16_fly_string, this, JS::Attribute::Enumerable);

    : GlobalObject(realm)
private:

{
#include <LibJS/Bytecode/Interpreter.h>
        VERIFY(script_size < REPRL_MAX_DATA_SIZE);
            result = 1;
        __shmem = (struct shmem_data*)mmap(0, SHM_SIZE, PROT_READ | PROT_WRITE, MAP_SHARED, fd, 0);
            _exit(-1);
    // Map the shared memory region
//
/*
#define SHM_SIZE 0x100000
        default:
#define REPRL_MAX_DATA_SIZE (16 * 1024 * 1024)


        // FIXME: https://github.com/SerenityOS/serenity/issues/17899
        VERIFY_NOT_REACHED();

    __sanitizer_cov_reset_edgeguards();
};
    auto operation = TRY(vm.argument(0).to_string(vm));
class TestRunnerGlobalObject final : public JS::GlobalObject {
        switch (type) {
        fflush(fzliout);
    if (operation == "FUZZILLI_CRASH") {
#include <sys/stat.h>

{
        fprintf(stderr, "\"" #cond "\" failed\n"); \
{
    char const* shm_key = getenv("SHM_ID");
    }
    return JS::js_undefined();
                result = 1;
#define CHECK(cond)                                \

}
//
        if (!Utf8View(js).validate()) {
                }
}
{
        ByteBuffer data_buffer;
#include <AK/Format.h>
{
    }
    uint32_t index = *guard;
    // If this function is called before coverage instrumentation is properly initialized we want to return early.
JS_DEFINE_NATIVE_FUNCTION(TestRunnerGlobalObject::fuzzilli)
    // There's a small race condition here: if this function executes in two threads for the same
            fzliout = stdout;

    printf("[COV] edge counters initialized. Shared memory: %s with %u edges\n", shm_key, __shmem->num_edges);
void __sanitizer_cov_trace_pc_guard(uint32_t*);
        unsigned action;
        if (__shmem == MAP_FAILED) {
        }

#include <AK/Function.h>
    __edges_start = start;

// These are hooks into sancov's internals, their declaration isn't available in public headers.
        fflush(stdout);
        static FILE* fzliout = fdopen(REPRL_DWFD, "w");
}
        }
// END FUZZING CODE

    // instrumentation ignores the first edge (see libcoverage.c) and so the race is unproblematic.
    if (__edges_start != NULL || __edges_stop != NULL) {
            break;


GC_DEFINE_ALLOCATOR(TestRunnerGlobalObject);
void TestRunnerGlobalObject::initialize(JS::Realm& realm)
}
 *
#include <LibJS/Runtime/GlobalObject.h>

        outln(fzliout, "{}", string);
    // Avoid duplicate initialization
#include <fcntl.h>
    }
        }
            _exit(-1);
{
                auto completion = vm->bytecode_interpreter().run(parse_result.value());
TestRunnerGlobalObject::~TestRunnerGlobalObject()
    virtual ~TestRunnerGlobalObject() override;
                    result = 1;
    unsigned char edges[];
            fprintf(stderr, "Failed to mmap shared memory region\n");
        fflush(stderr);
 * SPDX-License-Identifier: BSD-2-Clause
#define REPRL_CRFD 100
    TestRunnerGlobalObject(JS::Realm&);

    }
int main(int, char**)
    VERIFY(memcmp(helo, "HELO", 4) == 0);
    define_native_function(realm, "fuzzilli"_utf16_fly_string, fuzzilli, 2, JS::default_attributes);
            fprintf(stderr, "Failed to open shared memory region: %s\n", strerror(errno));
                if (completion.is_error()) {
#define REPRL_CWFD 101
    if (start == stop || *start)
    reprl_input = (char*)mmap(0, REPRL_MAX_DATA_SIZE, PROT_READ | PROT_WRITE, MAP_SHARED, REPRL_DRFD, 0);

#include <sys/types.h>
        auto js = StringView(static_cast<unsigned char const*>(data_buffer.data()), script_size);
#define REPRL_DWFD 103
    for (uint32_t* x = __edges_start; x < __edges_stop && N < MAX_EDGES; x++)

#define MAX_EDGES ((SHM_SIZE - 4) * 8)
        auto type = TRY(vm.argument(1).to_i32(vm));
            auto parse_result = JS::Script::parse(js, realm);
        int status = (result & 0xff) << 8;
//

#include <LibJS/Forward.h>
        } else {
        size_t script_size;

    }

    JS_DECLARE_NATIVE_FUNCTION(fuzzilli);
 * Copyright (c) 2020, the SerenityOS developers.

    if (!vm.argument_count())
    return 0;

    __shmem->edges[index / 8] |= 1 << (index % 8);

#include <stddef.h>
        }
            break;
    if (!index)
#define REPRL_DRFD 102
 */
    auto root_execution_context = JS::create_simple_execution_context<TestRunnerGlobalObject>(*vm);
}
}

        int result = 0;
    // edge at the same time, the first thread might disable the edge (by setting the guard to zero)
extern "C" {
uint32_t *__edges_start, *__edges_stop;
    Base::initialize(realm);
            }
{
    char* reprl_input = nullptr;
        _exit(-1);                                 \
{
void __sanitizer_cov_trace_pc_guard_init(uint32_t*, uint32_t*);

#include <LibJS/Parser.h>
    *guard = 0;
// See compiler-rt/lib/sanitizer_common/sanitizer_interface_internal.h

        memcpy(data_buffer.data(), reprl_input, script_size);
    if (!shm_key) {
    while (true) {
    GC_DECLARE_ALLOCATOR(TestRunnerGlobalObject);
        if (!fzliout) {
    virtual void initialize(JS::Realm&) override;

        int fd = shm_open(shm_key, O_RDWR, S_IREAD | S_IWRITE);
// BEGIN FUZZING CODE
            *((int*)0x41414141) = 0x1337;
    } else if (operation == "FUZZILLI_PRINT") {

#include <errno.h>
}
        VERIFY(data_buffer.size() >= script_size);


        VERIFY(action == 'cexe');
#include <string.h>


        if (fd <= -1) {
    JS_OBJECT(TestRunnerGlobalObject, JS::GlobalObject);
public:
TestRunnerGlobalObject::TestRunnerGlobalObject(JS::Realm& realm)
            } else {
        data_buffer.resize(script_size);



        return;
    }
    } else {
            VERIFY_NOT_REACHED();
struct shmem_data* __shmem;
extern "C" void __sanitizer_cov_trace_pc_guard_init(uint32_t* start, uint32_t* stop)
    uint64_t N = 0;

        __sanitizer_cov_reset_edgeguards();
            if (parse_result.is_error()) {
    char helo[] = "HELO";

