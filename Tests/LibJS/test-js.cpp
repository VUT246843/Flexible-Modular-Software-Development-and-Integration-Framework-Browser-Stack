        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAString, argument);

    return current_time_zone;
    auto object = TRY(vm.argument(0).to_object(vm));
TESTJS_PROGRAM_FLAG(test262_parser_tests, "Run test262 parser tests", "test262-parser-tests", 0);
    auto start_time = Test::get_time_in_ms();

        Fail,
TESTJS_GLOBAL_FUNCTION(evaluate_source, evaluateSource)
#include <LibJS/Runtime/ArrayBuffer.h>
    String expectation_string;

    auto parser = JS::Parser(JS::Lexer(JS::SourceCode::create({}, source)));
        if (!test_passed)
    return JS::Value(!parser.has_errors());
        return vm.throw_completion<JS::SyntaxError>(script.error().first().to_string());

        if (!test_passed)
    if (auto result = Unicode::set_current_time_zone(time_zone); result.is_error())
    auto& realm = *vm.current_realm();
TESTJS_GLOBAL_FUNCTION(detach_array_buffer, detachArrayBuffer)
        expectation = Early;
        Pass,
        test_passed = !parse_succeeded;
        expectation_string = "File should not parse"_string;
        expectation = ExplicitPass;
    auto time_zone = TRY(vm.argument(0).to_string(vm));
/*


    auto current_time_zone = JS::PrimitiveString::create(vm, Unicode::current_time_zone());
    case Fail:
{
    auto object = TRY(vm.argument(0).to_object(vm));
TESTJS_GLOBAL_FUNCTION(mark_as_garbage, markAsGarbage)
    if (program_type == JS::Program::Type::Module)
TESTJS_GLOBAL_FUNCTION(get_weak_set_size, getWeakSetSize)
    vm.heap().uproot_cell(&value.as_cell());
        return execution_context->lexical_environment != nullptr;
    auto& realm = *vm.current_realm();
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "WeakSet");
    auto reference = TRY(vm.resolve_binding(variable_name.utf16_string(), JS::Strict::No, outer_environment.value()->lexical_environment));
 *
    if (!can_be_held_weakly(value))
        return Test::JS::RunFileHookResult::RunAsNormal;
{
TESTJS_GLOBAL_FUNCTION(get_weak_map_size, getWeakMapSize)
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::CannotBeHeldWeakly, ByteString::formatted("Variable with name {}", variable_name.utf8_string_view()));
    auto source = TRY(vm.argument(0).to_utf16_string(vm));

    if (dirname.ends_with("early"sv))
    enum {
    else

{

    else if (dirname.ends_with("pass-explicit"sv))

    case Pass:

        test_path,
TESTJS_GLOBAL_FUNCTION(can_parse_source, canParseSource)
    auto value = TRY(reference.get_value(vm));

    return typed_array;
    LexicalPath path(test_file);
    // In native functions we don't have a lexical environment so get the outer via the execution stack.
    return vm.bytecode_interpreter().run(script.value());
        parse_succeeded = !Test::JS::parse_module(test_file, realm).is_error();
TESTJS_GLOBAL_FUNCTION(set_time_zone, setTimeZone)
    auto test_result = test_passed ? Test::Result::Pass : Test::Result::Fail;
    else
    auto test_path = *LexicalPath::relative_path(test_file, Test::JS::g_test_root);
    return JS::js_null();
        duration_ms,
        {},
    auto& variable_name = argument.as_string();
// Based on $262.evalScript
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "ArrayBuffer");
#include <AK/Enumerate.h>
{
        return vm.throw_completion<JS::ReferenceError>(JS::ErrorType::UnknownIdentifier, variable_name.utf8_string_view());
{
        ExplicitPass,
}
    auto typed_array = TRY(JS::Uint8Array::create(realm, string.bytes().size()));
        typed_array->set_value_in_buffer(i, JS::Value { byte }, JS::ArrayBuffer::Order::SeqCst);

    });
    vm.run_queued_promise_jobs();
    switch (expectation) {

#include <LibUnicode/TimeZone.h>
    };
    if (!is<JS::WeakSet>(*object))
 * SPDX-License-Identifier: BSD-2-Clause

    }
    auto program_type = path.basename().ends_with(".module.js"sv) ? JS::Program::Type::Module : JS::Program::Type::Script;
}
}
    (void)parser.parse_program();
    TRY(JS::detach_array_buffer(vm, *array_buffer, vm.argument(1)));
#include <LibJS/Runtime/Date.h>
    auto source = TRY(vm.argument(0).to_string(vm));
 * Copyright (c) 2020-2023, Linus Groh <linusg@serenityos.org>
    if (!argument.is_string())
    else if (dirname.ends_with("fail"sv))

    bool test_passed = true;
        expectation = Pass;
    auto& weak_set = static_cast<JS::WeakSet&>(*object);
#include <LibTest/JavaScriptTestRunner.h>
        return vm.throw_completion<JS::InternalError>(MUST(String::formatted("Could not set time zone: {}", result.error())));
        test_result,


    return JS::Value(weak_set.values().size());
TESTJS_GLOBAL_FUNCTION(run_queued_promise_jobs, runQueuedPromiseJobs)

}
        expectation_string = "File should parse"_string;
 * Copyright (c) 2020, Matthew Olsson <mattco@serenityos.org>
    } expectation { Pass };
    auto argument = vm.argument(0);
    if (script.is_error())
    if (!outer_environment.has_value())
    JS::clear_system_time_zone_cache();
    auto duration_ms = Test::get_time_in_ms() - start_time;
}
    auto dirname = path.dirname();

#include <LibJS/Runtime/ValueInlines.h>



        break;
        test_passed = parse_succeeded;
{
    case Early:
    auto outer_environment = vm.execution_context_stack().last_matching([&](auto& execution_context) {
    case ExplicitPass:

#include <LibJS/Runtime/TypedArray.h>
    bool parse_succeeded = false;
}
    return Test::JS::JSFileResult {

        break;

    return JS::js_undefined();
{
    else if (dirname.ends_with("pass"sv))

            message = "Expected the file to parse, but it did not"_string;

    if (!array_buffer)
    auto& weak_map = static_cast<JS::WeakMap&>(*object);
TESTJS_RUN_FILE_FUNCTION(ByteString const& test_file, JS::Realm& realm, JS::ExecutionContext&)
}
        return Test::JS::RunFileHookResult::SkipFile;
    return JS::Value(weak_map.values().size());
    String message;

TESTJS_GLOBAL_FUNCTION(to_utf8_bytes, toUTF8Bytes)
{

    auto array_buffer = vm.argument(0).as_if<JS::ArrayBuffer>();
            message = "Expected the file to fail parsing, but it did not"_string;
        { Test::Suite { test_path, "Parse file"_string, test_result, { { move(expectation_string), test_result, move(message), static_cast<u64>(duration_ms) * 1000u } } } }

    auto script = JS::Script::parse(source, realm);
        Early,
{
        parse_succeeded = !Test::JS::parse_script(test_file, realm).is_error();
}
    if (!test262_parser_tests)
}
        return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "WeakMap");
{

    if (!is<JS::WeakMap>(*object))
        expectation = Fail;
    return JS::js_undefined();
}
 */
    TRY(reference.delete_(vm));

    auto string = TRY(vm.argument(0).to_string(vm));
    for (auto [i, byte] : enumerate(string.bytes()))
TEST_ROOT("Tests/LibJS/Runtime");



