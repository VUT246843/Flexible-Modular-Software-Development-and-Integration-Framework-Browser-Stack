}

    m_client->did_execute_js_console_input(serialize_js_value(m_realm, result));

}
    return JS::js_undefined();
    for (auto value : argument_values)
}
    auto console_global_environment_extensions = realm.create<ConsoleGlobalEnvironmentExtensions>(realm, window);
        if (value.is_negative_zero())


    });
{
    return realm.heap().allocate<DevToolsConsoleClient>(realm, console, client, console_global_environment_extensions);



            return serialize_type("-0"sv);
                .stack = move(stack_frames),
        }
    });
        return value.as_string().utf8_string();
        if (value.is_negative_infinity())
            .output = WebView::ConsoleTrace {

        Web::HTML::TemporaryExecutionContext execution_context { realm };
        if (value.is_nan())
#include <LibWeb/HTML/Scripting/TemporaryExecutionContext.h>
    auto& vm = exception.vm();
{


        serialized_arguments.unchecked_append(serialize_js_value(m_console->realm(), value));
        if (!frame.function_name.is_empty())

            });
        JsonObject serialized;
}
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
 *
        AllocatingMemoryStream stream;
// https://firefox-source-docs.mozilla.org/devtools/backend/protocol.html#grips
        send_console_output({
            .timestamp = UnixDateTime::now(),

            stack_frame.file = String::from_utf8_with_replacement_character(source_range.filename());
void DevToolsConsoleClient::report_exception(JS::Error const& exception, bool in_promise)

    auto& window = as<Web::HTML::Window>(realm.global_object());

    serialized_arguments.ensure_capacity(argument_values.size());
        return value.as_symbol().descriptive_string().to_utf8();
            stack_frame.function = frame.function_name.to_utf8();
    if (value.is_undefined())
            .inside_promise = in_promise,

        },
        if (!source_range.filename().is_empty() || source_range.start.offset != 0 || source_range.end.offset != 0) {
        return serialized;
        stack_frames.ensure_capacity(trace.stack.size());
    return {};

        return serialize_type("null"sv);
}
            stack_frames.unchecked_append(WebView::StackFrame {
                .line = frame.line,
            .arguments = move(serialized_arguments),
            return serialize_type("Infinity"sv);
 * SPDX-License-Identifier: BSD-2-Clause
        return JS::js_undefined();
#include <AK/MemoryStream.h>
            return serialize_type("NaN"sv);
        .timestamp = UnixDateTime::now(),
    if (value.is_bigint()) {
    for (auto const& frame : exception.traceback()) {
DevToolsConsoleClient::DevToolsConsoleClient(JS::Realm& realm, JS::Console& console, PageClient& client, ConsoleGlobalEnvironmentExtensions& console_global_environment_extensions)
    send_console_output({
    if (value.is_object()) {


        }

    }
        if (value.is_positive_infinity())
    if (value.is_boolean())

    Vector<JsonValue> serialized_arguments;
    auto& vm = realm.vm();
    }
            .name = name.to_string_without_side_effects(),

    auto message = exception.get_without_side_effects(vm.names.message);
    }
        return JS::js_undefined();


DevToolsConsoleClient::~DevToolsConsoleClient() = default;

        auto const& trace = arguments.get<JS::Console::Trace>();
        .output = WebView::ConsoleError {
    }
    Vector<WebView::StackFrame> trace;
        auto serialized = serialize_type("BigInt"sv);
    auto const& argument_values = arguments.get<GC::RootVector<JS::Value>>();

                .function = frame.function_name,




    send_console_output({

        serialized.set("text"sv, MUST(value.as_bigint().big_integer().to_base(10)));
#include <AK/JsonObject.h>
        return serialize_type("undefined"sv);
            stack_frame.column = source_range.start.column;
        return value.as_bool();

// 2.3. Printer(logLevel, args[, options]), https://console.spec.whatwg.org/#printer
#include <WebContent/DevToolsConsoleClient.h>
{
}

        .timestamp = UnixDateTime::now(),
    if (value.is_null())
    // FIXME: Handle serialization of object grips. For now, we stringify the object.
}
            return serialize_type("-Infinity"sv);
    m_client->did_output_js_console_message(move(console_output));

GC::Ref<DevToolsConsoleClient> DevToolsConsoleClient::create(JS::Realm& realm, JS::Console& console, PageClient& client)
            trace.unchecked_append(move(stack_frame));
    m_console->output_debug_message(log_level, output);

        m_console->output_debug_message(log_level, trace.label);

            .message = message.to_string_without_side_effects(),
        return serialized;

    if (value.is_number()) {
    }
    };
#include <AK/JsonValue.h>
void DevToolsConsoleClient::handle_result(JS::Value result)
}
            stack_frame.line = source_range.start.line;
#include <WebContent/PageClient.h>
        WebView::StackFrame stack_frame;
 */
        for (auto const& frame : trace.stack) {
    auto serialize_type = [](StringView type) {
{
    trace.ensure_capacity(exception.traceback().size());
#include <AK/GenericShorthands.h>

JS::ThrowCompletionOr<JS::Value> DevToolsConsoleClient::printer(JS::Console::LogLevel log_level, PrinterArguments arguments)
            .level = log_level,

    if (value.is_symbol())
        JS::PrintContext context { vm, stream, true };
    if (value.is_string())
    auto name = exception.get_without_side_effects(vm.names.name);
    if (log_level == JS::Console::LogLevel::Trace) {
    // FIXME: Implement these.
        MUST(JS::print(value, context));
    auto output = TRY(generically_format_values(argument_values));
                .label = trace.label,
static JsonValue serialize_js_value(JS::Realm& realm, JS::Value value)
        serialized.set("type"sv, type);
    : WebContentConsoleClient(realm, console, client, console_global_environment_extensions)
#include <WebContent/ConsoleGlobalEnvironmentExtensions.h>

        },
#include <LibJS/Runtime/BigInt.h>
        });
        return MUST(String::from_stream(stream, stream.used_buffer_size()));

            .trace = move(trace),
{

                .column = frame.column,
                .file = frame.source_file,
        if (stack_frame.function.has_value() || stack_frame.file.has_value())
namespace WebContent {
/*
#include <LibJS/Print.h>
        auto const& source_range = frame.source_range();
#include <LibWeb/HTML/Window.h>
        Vector<WebView::StackFrame> stack_frames;

#include <LibJS/Runtime/Realm.h>
GC_DEFINE_ALLOCATOR(DevToolsConsoleClient);
void DevToolsConsoleClient::send_console_output(WebView::ConsoleOutput console_output)
{
            },
    if (first_is_one_of(log_level, JS::Console::LogLevel::Table, JS::Console::LogLevel::Group, JS::Console::LogLevel::GroupCollapsed))
{


        .output = WebView::ConsoleLog {
        return value.as_double();
