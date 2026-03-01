    JsonObject expected_error_object;

                    has_phase = false;
    }

    for (auto raw_line : lines) {
            output.set("harness_file"sv, String::from_utf8_with_replacement_character(result.error().harness_file));
    auto program_or_error = parse_program<JS::Script>(realm, harness_contents, "<harness>"sv);
            return exit_wrong_arguments;
        if (path_or_error.is_error() || path_or_error.value().is_empty())

            }
            } else {
constexpr int exit_setup_input_failure = 7;
            result_object.set("metadata_output"sv, metadata_or_error.release_error());
    return failed_message;
            continue;
        perror("dup2");
        }
        s_automatic_harness_detection_mode = true;
    bool enable_debug_printing = false;
static constexpr auto sta_harness_file = "sta.js"sv;

                    //       Ideally we would check that, but we don't have the VM by this stage. So for now, we rely on that
        // NOTE: Since the "phase" of negative results is both not defined and hard to
        if (metadata.strict_mode != StrictMode::OnlyStrict) {
    if (metadata.is_async && output.has("output"sv)) {
            DISARM_TIMER();
                return exit_read_file_failure;
                    break;
        fflush(stdout);

        //       - test/language/module-code/instn-star-err-not-found.js
        //       The first fails in runtime because there is no 'x' to export

};
constexpr int exit_stdout_setup_failed = 1;
    got_error = JsonValue { error_to_json(error) };
    if (fclose(saved_stdout_fd) < 0) {
    return parse_program<JS::SourceTextModule>(realm, source, filepath);
    saved_stdout_fd = fdopen(saved_stdout, "w");
            return "harness"sv;

        got_error = JsonValue { error_to_json(result.error()) };
static constexpr auto assert_harness_file = "assert.js"sv;
    Harness
        if (metadata.skip_test == SkipTest::Yes) {
    if (script_or_error.is_error()) {

    Core::ArgsParser args_parser;
        return exit_stdout_setup_failed;
#include <LibCore/System.h>

    for (auto harness_file : metadata.harness_files) {



#include <fcntl.h>
                    // NOTE: This should only be skipped if AgentCanSuspend is set to true. This is currently always the case.
    ScopeGuard set_error = [&] {
        return error.type == metadata.type;
        harness_builder.appendff("{}\n", harness_contents);
    }
    auto collect_output = [&] {
    if (timeout <= 0) {
    args_parser.add_option(disable_core_dumping, "Disable core dumping", "disable-core-dump");
    }
        return 0;
}
struct TestMetadata {

            result_object.set("result"sv, "skipped"sv);
            NegativePhase::Harness,
    outln(saved_stdout_fd, "DONE {}", count);
        }
static ByteString s_current_test = "";
                for (auto& file : files)
    fcntl(stdout_pipe[0], F_SETFL, flags);

#include <unistd.h>
            auto& error_details = result.error().details;
        result_object.set("test"sv, path);
};
        if (parsing_negative) {
        //       However this is during the linking phase of the upper module.
                    result_object.set("async_fail"sv, true);

    args_parser.add_option(enable_debug_printing, "Enable debug printing", "debug", 'd');
        if (parser.has_errors()) {
                        error.type = name.to_string_without_side_effects();
                    failed_message = MUST(String::formatted("Unknown negative phase: {}", phase));
    return {};


            passed = verify_test(result, metadata, result_object);
    if (disable_core_dumping) {
    flags |= O_NONBLOCK;
        return error;
                || (error_type == "Test262Error"sv && error_details.ends_with_bytes(" but got a InternalError"sv))) {
            result_object.set("result"sv, passed ? "passed"sv : "failed"sv);
        auto& metadata = metadata_or_error.value();
        }

        }
[[noreturn]] static void handle_failed_assert(char const* assert_failed_message)
            s_automatic_harness_detection_mode = false;
        error_object.set("type"sv, error.type);

            return exit_read_file_failure;

constexpr int exit_read_file_failure = 3;
        error_object.set("details"sv, error.details);
    if (result.is_error()) {
        auto nread = read(stdout_pipe[0], buffer, BUFFER_SIZE);
        };
        }

//        Fixing this will likely require updating the test driver as well to pull the assertion failure


                if (metadata.type.is_empty()) {
            auto output = first_output.value_or("");
                parsing_negative = false;
        if (s_parse_only && metadata.phase != NegativePhase::ParseOrEarly) {
                include_list.append(second_word(line));
                    VERIFY(metadata.strict_mode == StrictMode::Both);
            if (line.starts_with('-')) {

        warnln("timeout must be at least 1");
            result_object.set("strict_mode"sv, false);
            builder.append(use_strict);
        };
                output.set("todo_error"sv, true);
                if (auto constructor = constructor_value.template as_if<JS::Object>()) {
    return true;
                continue;

    // The piping stuff is based on https://stackoverflow.com/a/956269.
        //       import a module with SyntaxError, however here the phase is runtime.
            realm = &realm_;
        Vector<StringView> items;
    StrictMode strict_mode { StrictMode::Both };
    };
    expected_error_object.set("type"sv, metadata.type);
    args_parser.add_option(timeout, "Seconds before test should timeout", "timeout", 't', "seconds");
    };
    StringView type;
    while (!buffered_input_stream->is_eof()) {

        if (!separator.has_value() || separator.value() >= (line.length() - 1u)) {
    auto const& error = result.error();
    fcntl(stdout_pipe[1], F_SETFL, flags2);

static ByteString s_harness_file_directory;
    String details;
        case NegativePhase::Harness:
    }
#include <LibJS/Contrib/Test262/GlobalObject.h>
        error.phase = NegativePhase::Runtime;
                    failed_message = "Failed to find type in negative attributes"_string;
            continue;
                }
            if (metadata.is_async && !s_parse_only) {
    auto result = program.visit(

        auto contents = TRY(file->read_until_eof());

    constexpr auto BUFFER_SIZE = 1 * KiB;

            if (first_output.has_value())
        } else if (result.error().phase == NegativePhase::Runtime) {
#endif
        },

            fflush(saved_stdout_fd);
    int timeout = 10;
        auto line = raw_line.trim_whitespace();
        // time. Unfortunately the phases of modules are not as clear and thus we
        if (!start.has_value())
                } else if (flag == "noStrict"sv) {

        }
        perror("fdopen");
                warnln("Could not read contents of file: {}", path);
    auto cache = [&]() -> ErrorOr<StringView> {

                } else {
    if (metadata.program_type == JS::Program::Type::Module && metadata.type == "SyntaxError"sv) {
}
    }
        auto& path = path_or_error.value();
    JsonValue got_error;
        perror("close");
{
        JsonObject error_object;
    auto& buffered_input_stream = buffered_standard_input_or_error.value();

    NegativePhase phase { NegativePhase::ParseOrEarly };

            } else {
            value = ByteString { buffer, static_cast<size_t>(nread) };
            "filesystem"_string,
    size_t count = 0;
                for (auto& file : include_list)
    auto buffered_standard_input_or_error = Core::InputBufferedFile::create(standard_input_or_error.release_value());
        return exit_setup_input_failure;
                    metadata.phase = NegativePhase::ParseOrEarly;

                        result_object.set("output"sv, JsonValue {});
        failed_message = MUST(String::formatted("Never reached end of comment '---*/'"));
        if (!end.has_value() || end.value() <= start.value()) {
    // After this point we have already written our output so pretend everything is fine if we get an error.
            program_or_error.error().type,


};

#else
        //       - test/language/import/json-invalid.js

        if (error.type.is_empty())
        switch (phase) {
                    if (!name.is_undefined())
}
            ""
                error.details = message.to_string_without_side_effects();
                    metadata.harness_files.clear();

#include <LibJS/Script.h>
    TestMetadata metadata;

    JS::Program::Type program_type { JS::Program::Type::Script };
    }
extern "C" __attribute__((__noreturn__)) void __assert_fail(char const* assertion, char const* file, int line, char const* function)
                include_list.clear();
        return parse_program<JS::Script>(realm, source, filepath);
    vm->set_dynamic_imports_allowed(true);
            }

        //       - test/language/module-code/instn-resolve-err-syntax-1.js
#include <signal.h>
    }
    ParseOrEarly,
#include <LibJS/Bytecode/Interpreter.h>
        error_object.set("phase"sv, phase_to_string(error.phase));
    auto standard_input_or_error = Core::File::standard_input();
        });

                    metadata.phase = NegativePhase::Runtime;

            StringBuilder builder { contents.size() + strict_length };
        }
{
        }

            }
//        message out of stderr rather than from the json object printed to stdout.
        static size_t strict_length = use_strict.length();

        }
    Both,
        if (nread > 0) {
int main(int argc, char** argv)

                has_phase = true;
        return TestError {
    } else if (!s_harness_file_directory.ends_with('/')) {
enum class StrictMode {
    int stdout_pipe[2];
#include <LibCore/ArgsParser.h>
}
    }
                    if (!first_output.has_value())
    AK::set_debug_enabled(enable_debug_printing);
 * Copyright (c) 2021-2022, David Tuin <davidot@serenityos.org>
}
        count++;
        auto harness_contents = TRY(read_harness_file(harness_file));
            return TestError {
                }
    }

                    metadata.skip_test = SkipTest::Yes;
                    result_object.set("async_fail"sv, true);
    s_harness_file_directory = ByteString::formatted("{}harness/", test_file_path.substring_view(0, test_directory_index.value()));

        ByteString source_with_strict;
            } else {
                result.error().details,
            result_object.set("metadata_error"sv, true);
    Yes,
    ByteString harness_file;
                    failed_message = "Supposed to parse a list but found no entries"_string;
                    name = constructor->get_without_side_effects("name"_utf16_fly_string);
                parsing_includes_list = true;
    }


            auto result = run_test(original_contents, path, metadata);
extern "C" __attribute__((__noreturn__)) void __assert_rtn(char const* function, char const* file, int line, char const* assertion)
        g_in_assert = true;
                    failed_message = "Failed to find phase in negative attributes"_string;

    auto vm = JS::VM::create();
    handle_failed_assert(full_message.characters());
#ifdef AK_OS_MACOS
        //       Reference error, meaning we just ignore the phase in the SyntaxError case.
        [&](auto& visitor) {
    for (auto i = 0; i < argc; ++i)
#include <LibJS/Parser.h>
        return TestError {
            return "runtime"sv;
    auto flags = fcntl(stdout_pipe[0], F_GETFL);
            outln(saved_stdout_fd, "RESULT {}{}", result_object.serialized(), '\0');
    if (dup2(stdout_pipe[1], STDOUT_FILENO) < 0) {
            "SyntaxError"_string,
                }
            metadata.is_negative = true;
static FILE* saved_stdout_fd;
}
    s_current_test = "";
#include <AK/Error.h>
            auto& error_type = result.error().type;
            script_or_error.error()[0].to_string(),
            return "resolution"sv;
static ErrorOr<GC::Ref<JS::Script>, TestError> parse_harness_contents(JS::Realm& realm, StringView harness_contents)
            auto& contents = contents_or_error.value();
    String type;
    if (!saved_stdout_fd) {
            if (metadata.is_async && !s_parse_only) {
                        result_object.set("output"sv, JsonValue {});
        perror("dup2");
        if (maybe_error.is_error()) {
            } else {
        // Creating the vm and interpreter is heavy so we just parse directly here.
                }

        auto list = line.substring_view(start.value() + 1, end.value() - start.value() - 1);
enum class NegativePhase {
        return line.substring_view(separator.value() + 1);
            items.append(item.trim_whitespace(TrimMode::Both));
    StringBuilder harness_builder;
static bool s_automatic_harness_detection_mode = false;
                for (auto& file : include_list)

        //       be evaluated !should! have '$DONOTEVALUATE();' at the top causing a
            failed_message = MUST(String::formatted("Can't parse list in '{}'", line));

        perror("pipe");
extern "C" __attribute__((__noreturn__)) void __assert(char const* function, char const* file, int line, char const* assertion)
                    metadata.phase = NegativePhase::Resolution;
        // only do this for scripts. See also the comment at the end of verify_test.
            }
            while (nread > 0) {

        if (passed)
        auto path_or_error = buffered_input_stream->read_line(input_buffer);
        };
                    metadata.harness_files.append(file);
        return false;
    if (close(stdout_pipe[1]) < 0) {


            auto message = object->get_without_side_effects("message"_utf16_fly_string);
            passed = verify_test(result, metadata, result_object);
            result_object.set("result"sv, "metadata_error"sv);
template<typename ScriptType>
            return true;
#include <LibJS/SourceTextModule.h>
            output.set("harness_error"sv, true);
                    metadata.strict_mode = StrictMode::OnlyStrict;
            auto output = first_output.value_or("");
                NegativePhase::Harness,
#endif
        auto output_messages = output.get_string("output"sv);
    return ScriptOrModuleProgram { script_or_error.release_value() };
        if (file_or_error.is_error()) {
        JsonObject assert_fail_result;
                    break;


    No,

    }
        //       In conclusion all the test which would cause the initial module to not
{
#include <LibJS/Runtime/VM.h>
};
            MUST(String::formatted("Could not read file: {}", harness_file)),
            builder.append(contents);
        };
    }
            auto result = run_test(with_strict, path, metadata);
                output.set("result"sv, "todo_error"sv);
            return ""sv;

            ARM_TIMER();
                    break;
    }
        }
 * SPDX-License-Identifier: BSD-2-Clause
    }

        //       track throughout the entire Module life span we will just accept any
    }

        JsonObject error_object;
                return exit_read_file_failure;


        return 0;
        if (raw_line.starts_with("---*/"sv)) {
    return program_or_error.release_value().get<GC::Ref<JS::Script>>();
{
        ScriptOrModuleProgram harness_program { TRY(parse_harness_contents(*realm, harness_builder.string_view())) };
        TestError error;
    JsonValue expected_error;
    auto error_to_json = [&phase_to_string](TestError const& error) {

    }
    alarm(timeout)
    auto script_or_error = ScriptType::parse(source, realm, filepath);
static ErrorOr<void, TestError> run_test(StringView source, StringView filepath, TestMetadata const& metadata)

            program_or_error.error().details,
                    if (!first_output.has_value())
static ErrorOr<ScriptOrModuleProgram, TestError> parse_program(JS::Realm& realm, StringView source, StringView filepath)
    if (s_harness_file_directory.is_empty()) {
    NoStrict,

        case NegativePhase::Runtime:
static bool s_parse_only = false;
                auto constructor_value = object->get_without_side_effects("constructor"_utf16_fly_string);
                "<harness>"sv
    if (!g_in_assert) {
        case NegativePhase::Resolution:
            continue;
#elifdef ASSERT_FAIL_HAS_INT /* Set by CMake */
                }
                    metadata.is_async = true;
            break;
                    metadata.strict_mode = StrictMode::NoStrict;
        auto maybe_error = Core::System::set_resource_limits(RLIMIT_CORE, 0);


                metadata.type = second_word(line);
    Array<u8, 1024> input_buffer {};
            auto first_output = collect_output();
        return exit_wrong_arguments;

            output.set("result"sv, "todo_error"sv);
        fflush(saved_stdout_fd);
    Runtime,
    auto saved_stdout = dup(STDOUT_FILENO);
        error_object.set("expected"sv, expected_error);
        auto file = TRY(Core::File::open(path, Core::File::OpenMode::Read));
        auto metadata_or_error = extract_metadata(original_contents);
#undef NDEBUG
extern "C" __attribute__((__noreturn__)) void __assert_fail(char const* assertion, char const* file, unsigned int line, char const* function)
        s_harness_file_directory = ByteString::formatted("{}/", s_harness_file_directory);
            for (auto flag : flags) {
        Optional<ByteString> value;
        setenv("CRASHSERVER", "/servers/crash-kill", true);
        //       Whereas the second fails with a SyntaxError because the linked module
    args_parser.set_general_help("LibJS test262 runner for streaming tests");
        auto program_or_error = parser.parse_program();
    }
            }

#pragma pop_macro("NDEBUG")
    OnlyStrict
    expected_error = expected_error_object;
                    metadata.harness_files.append(async_include);
};
{
        JsonObject result_object;
    flags2 |= O_NONBLOCK;

            global_object = vm->heap().allocate<JS::Test262::GlobalObject>(realm_);
            return true;

                nread = read(stdout_pipe[0], buffer, BUFFER_SIZE);
            }

                } else if (flag == "CanBlockIsFalse"sv) {

        auto& file = file_or_error.value();
            } else if (line.starts_with("type:"sv)) {
{
    auto flags2 = fcntl(stdout_pipe[1], F_GETFL);
        *vm,
            auto files = parse_list(line);
    args_parser.parse(arguments);
    bool is_negative { false };

    char buffer[BUFFER_SIZE] = {};
    bool parsing_includes_list = false;
            failed_message = MUST(String::formatted("Can't parse value after space in '{}'", line));

        static StringView use_strict = "'use strict';\n"sv;

        ScopeGuard output_guard = [&] {

        //       See for example:
        auto path = ByteString::formatted("{}{}", s_harness_file_directory, harness_file);
        // Just in case we trigger an assert while creating the JSON output just



        auto it = s_cached_harness_files.find(harness_file);
        VERIFY_NOT_REACHED();
                if (phase == "early"sv || phase == "parse"sv) {
        }
    args_parser.add_option(s_harness_file_directory, "Directory containing the harness files", "harness-location", 'l', "harness-files");
        assert_fail_result.set("test"sv, String::from_utf8_with_replacement_character(s_current_test));
        fflush(stderr);
        return exit_stdout_setup_failed;
#include <AK/Format.h>

            auto name = object->get_without_side_effects("name"_utf16_fly_string);
            }
        }

    arguments.ensure_capacity(argc);
}
{
        {

    if (cache.is_error()) {
        return items;
static bool verify_test(ErrorOr<void, TestError>& result, TestMetadata const& metadata, JsonObject& output)
    }
        auto parser = JS::Parser(JS::Lexer(JS::SourceCode::create(String::from_utf8(filepath).release_value_but_fixme_should_propagate_errors(), Utf16String::from_utf8(source))), metadata.program_type);

        if (!result_object.has("result"sv))

            return "parse"sv;
}
        }
#define DISARM_TIMER() \
{
        // immediately stop if we are already in a failed assert.
    Resolution,
            auto flags = parse_list(line);
        }
            if (files.is_empty()) {
        }
            warnln("Could not open file: {}", path);
}
#define ARM_TIMER() \
            VERIFY(!s_harness_file_directory.is_empty());


#elif !defined(AK_OS_MACOS)
constexpr int exit_wrong_arguments = 2;
        if (line.starts_with("flags:"sv)) {
    }
    }
        if (!result.is_error())
struct TestError {
        }
                } else if (flag == "onlyStrict"sv) {
static ErrorOr<StringView, TestError> read_harness_file(StringView harness_file)
        auto separator = line.find(' ');
            auto first_output = collect_output();
        if (output_messages->contains("AsyncTestFailure:InternalError: TODO("sv)) {
        VERIFY(it != s_cached_harness_files.end());

                if (flag == "raw"sv) {
        //       has one.
        warnln("Attempted to find harness directory from test file '{}', but did not find 'test/'", test_file_path);
#include <AK/ByteString.h>
            if (first_output.has_value())
            result_object.remove("strict_mode"sv);

    if (!test_directory_index.has_value()) {
        if (auto object = error_value.template as_if<JS::Object>()) {
    if (dup2(saved_stdout, STDOUT_FILENO) < 0) {
    Vector<StringView> include_list;
    };
            };
{
        if (metadata_or_error.is_error()) {
        perror("fclose");
#include <LibJS/Runtime/ValueInlines.h>
        for (auto const& item : list.split_view(","sv))
        return exit_stdout_setup_failed;
}
            harness_file
        s_current_test = path;
    return cache.value();
                parser.errors()[0].to_string(),
#elifdef AK_OS_FREEBSD
        s_cached_harness_files.set(harness_file, move(contents));
        }
        } else if (line.starts_with("includes:"sv)) {
                if (!has_phase) {
                result.error().type,
static ErrorOr<ScriptOrModuleProgram, TestError> parse_program(JS::Realm& realm, StringView source, StringView filepath, JS::Program::Type program_type)
    bool parsing_negative = false;
    if (!metadata.is_negative) {



/*
    }
        return false;
        [&](JS::Realm& realm_) -> JS::GlobalObject* {
                    metadata.harness_files.append(file);
                result_object.set("output"sv, String::from_utf8_with_replacement_character(*first_output));
                }
                    metadata.strict_mode = StrictMode::NoStrict;

#include <assert.h>
    exit(12);
            error.type = error_value.to_string_without_side_effects();
#include <AK/ScopeGuard.h>
    static HashMap<ByteString, ByteBuffer> s_cached_harness_files;
            return items;
static ErrorOr<TestMetadata, String> extract_metadata(StringView source)
            "<harness>"sv

            ARM_TIMER();


    if (!result.is_error()) {
            }
                ""
using ScriptOrModuleProgram = Variant<GC::Ref<JS::Script>, GC::Ref<JS::SourceTextModule>>;
    if (buffered_standard_input_or_error.is_error())
                    //       assumption.
                    metadata.program_type = JS::Program::Type::Module;

            if (line.starts_with("phase:"sv)) {
        if (auto result = run_program(vm->bytecode_interpreter(), harness_program); result.is_error()) {

                } else if (flag == "async"sv) {
#include <AK/JsonObject.h>
        StringView with_strict = source_with_strict.view();
            output.set("todo_error"sv, true);
    if (failed_message.is_empty())
        }
    auto parse_list = [&](StringView line) {
        assert_fail_result.set("result"sv, "assert_fail"sv);

#include <LibCore/File.h>
            }


        auto start = line.find('[');
    return 0;
    if (result.is_error()) {
            parsing_negative = true;
    auto lines = source.lines();
        return exit_setup_input_failure;
    };
    auto second_word = [&](StringView line) {

        outln(saved_stdout_fd, "RESULT {}{}", assert_fail_result.serialized(), '\0');
            return Vector<StringView> {};


            };

            return interpreter.run(*visitor);
        if (!failed_message.is_empty())

                } else if (phase == "resolution"sv) {
    alarm(0)
    }
                auto phase = second_word(line);
    if (close(stdout_pipe[0]) < 0) {
    return run_program(vm->bytecode_interpreter(), program);
static constexpr auto async_include = "doneprintHandle.js"sv;
    if (program_or_error.is_error()) {
            return StringView { it->value };
        perror("close");
        return TestError {

    if (disable_core_dumping)

            // Expected non-parse error but did not get it but we never got to that phase.
        StringView original_contents = source_with_strict.substring_view(strict_length);
        error_object.set("got"sv, got_error);
            return metadata;

            }
    return error.phase == metadata.phase && error.type == metadata.type;
        }
#include <AK/Vector.h>

// Apple headers do not expose the declaration of __assert_rtn when NDEBUG is set.
            warnln("Failed to disable core dumps: {}", maybe_error.release_error());
// FIXME: Use a SIGABRT handler here instead of overriding internal libc assertion handlers.
        assert_fail_result.set("output"sv, StringView { assert_failed_message, strlen(assert_failed_message) });
                } else if (flag == "module"sv) {
            if (contents_or_error.is_error()) {
 */


 *
        VERIFY(output_messages.has_value());
}

        return error_object;
        if (s_automatic_harness_detection_mode) {
    }
        }
// FIXME: This likely doesn't even work with our custom ak_verification_failed handler

    if (pipe(stdout_pipe) < 0) {
enum class SkipTest {
        nullptr));
    auto phase_to_string = [](NegativePhase phase) {
    if (program_type == JS::Program::Type::Script)




    GC::Ptr<JS::Test262::GlobalObject> global_object;
 * Copyright (c) 2021, Linus Groh <linusg@serenityos.org>
{
static bool extract_harness_directory(ByteString const& test_file_path)
    auto program = TRY(parse_program(*realm, source, filepath, metadata.program_type));


                    break;
        // (Attempt to) Ensure that messages are written before quitting.
        }
            if ((error_type == "InternalError"sv && error_details.starts_with_bytes("TODO("sv))
            auto contents_or_error = file->read_until_eof();
        return false;

        return exit_stdout_setup_failed;
                    metadata.strict_mode = StrictMode::NoStrict;
        return 0;

        auto file_or_error = Core::File::open(path, Core::File::OpenMode::Read);

static bool g_in_assert = false;

        if (auto it = s_cached_harness_files.find(harness_file); it != s_cached_harness_files.end())
        arguments.append({ argv[i], strlen(argv[i]) });
            return TestError {
    expected_error_object.set("phase"sv, phase_to_string(metadata.phase));
    };
static ErrorOr<void, TestError> run_program(InterpreterT& interpreter, ScriptOrModuleProgram& program)
                "SyntaxError"_string,
                parsing_includes_list = false;
    auto root_execution_context = MUST(JS::Realm::initialize_host_defined_realm(
    auto test_directory_index = test_file_path.find("test/"sv);
            DISARM_TIMER();
        }
                if (!output.contains("Test262:AsyncTestComplete"sv) || output.contains("Test262:AsyncTestFailure"sv)) {
    if (!harness_builder.is_empty()) {
}
        perror("dup");
            source_with_strict = builder.to_byte_string();
#ifdef AK_OS_GNU_HURD
    };
            if (!name.is_undefined() && !name.is_accessor()) {
        return exit_stdout_setup_failed;
    Vector<StringView> arguments;



            result_object.set("strict_mode"sv, true);
    }
            NegativePhase::ParseOrEarly,
                if (include_list.is_empty()) {
            return global_object;
    NegativePhase phase { NegativePhase::ParseOrEarly };
                    passed = false;
    if (standard_input_or_error.is_error())
    }
{
            }
        bool passed = true;
        // We can also skip if we know the test is supposed to fail during parse

    bool is_async { false };
                    passed = false;
                result_object.set("strict_output"sv, String::from_utf8_with_replacement_character(*first_output));
        output.set("error"sv, error_object);

    auto full_message = ByteString::formatted("{}:{}: {}: Assertion `{}' failed.", file, line, function, assertion);
    if (s_parse_only || (metadata.is_negative && metadata.phase == NegativePhase::ParseOrEarly && metadata.program_type != JS::Program::Type::Module)) {

    bool has_phase = false;
        //       The third test is the same as the second, upper module is fine but
        if (parsing_includes_list) {
template<typename InterpreterT>
            NegativePhase::Harness,
            if (!message.is_undefined() && !message.is_accessor())
{
                error.type = name.to_string_without_side_effects();
        if (result.error().phase == NegativePhase::Harness) {
                NegativePhase::ParseOrEarly,

                    metadata.harness_files.append(file);
    }
        } else if (line.starts_with("negative:"sv)) {
        return {};

        auto error_value = result.throw_completion().value();

            if (parsing_includes_list) {
    String failed_message;
    }();
    }
    bool disable_core_dumping = false;
        assert_fail_result.set("assert_fail"sv, true);
            output.set("result"sv, "harness_error"sv);
    GC::Ptr<JS::Realm> realm;
        return StringView { it->value };
#pragma push_macro("NDEBUG")
                }
        return value;
    args_parser.add_option(s_parse_only, "Only parse the files", "parse-only", 'p');
                }
                } else if (phase == "runtime"sv) {
        case NegativePhase::ParseOrEarly:
        //       SyntaxError as the correct one.
    if (saved_stdout < 0) {
    Vector<StringView> harness_files { sta_harness_file, assert_harness_file };
                if (!output.contains("Test262:AsyncTestComplete"sv) || output.contains("Test262:AsyncTestFailure"sv)) {
    SkipTest skip_test { SkipTest::No };
        auto end = line.find_last(']');
            if (!extract_harness_directory(path))
        if (passed && metadata.strict_mode != StrictMode::NoStrict) {
