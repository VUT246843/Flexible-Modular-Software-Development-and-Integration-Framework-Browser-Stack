            root_execution_context = JS::create_simple_execution_context<JS::Test262::GlobalObject>(*g_vm);
        editor.set_prompt(prompt_for_level(open_indents).release_value_but_fixme_should_propagate_errors().to_byte_string());
            case JS::TokenCategory::String:
    }
{
}

        return vm.throw_completion<JS::Error>(TRY_OR_THROW_OOM(vm, String::formatted("Failed to open '{}': {}", filename, file_or_error.error())));
        };
    }
    u8 attr = JS::Attribute::Configurable | JS::Attribute::Writable | JS::Attribute::Enumerable;
            if (!parse_only)
                switch (token.type()) {
            source_name = "eval"sv;
            case CompleteNullProperty:
        }
JS_DEFINE_NATIVE_FUNCTION(ReplObject::load_json)
    virtual ~ScriptObject() override = default;
}

        TRY(handle_exception(result.release_error().value()));
    args_parser.add_option(s_disable_source_location_hints, "Disable source location hints", "disable-source-location-hints", 'h');
        // which is, as far as I can tell, correct - a promise is created, rejected without handler, and a
                    variable_name = js_token.fly_string_value();
{
                    mode = CompleteNullProperty;

    auto result = print_all_arguments(vm);
        case JS::Console::LogLevel::Assert:
};
                else

            switch (token.category()) {
}
    if (s_ctrl_c_hit_count > 0)
    auto& realm = *root_execution_context->realm;
    args_parser.add_option(disable_debug_printing, "Disable debug output", "disable-debug-output", {});
#include <LibJS/Parser.h>
            auto entry = config_file->read_entry(group, key);
        Function<void(JS::Shape const&, Utf16FlyString const&)> list_all_properties = [&results, &list_all_properties](JS::Shape const& shape, Utf16FlyString const& property_pattern) {
    auto root_execution_context = JS::create_simple_execution_context<ReplObject>(*g_vm);
        auto indent = TRY_OR_THROW_OOM(*g_vm, String::repeated(' ', m_group_stack_depth * 2));
            case JS::TokenCategory::ControlKeyword:


        // might want to revisit at a later point and disable warnings for promises created this way.
            outln("{}", error_string);
#include <LibJS/Script.h>
    }
        for (; js_token.type() != JS::TokenType::Eof; js_token = lexer.next()) {
    virtual void end_group() override
        : JS::GlobalObject(realm)

                auto file = TRY(Core::File::open(path, Core::File::OpenMode::Read));
            break;

    do {

// FIXME: https://github.com/LadybirdBrowser/ladybird/issues/2412

                stylize({ start, end, Line::Span::CodepointOriented }, { Line::Style::Foreground(Line::Style::XtermColor::Red), Line::Style::Underline });
static ErrorOr<void> print_all_arguments(JS::VM const& vm, PrintTarget target = PrintTarget::StandardOutput, PrintEnd end = PrintEnd::Newline)
                stylize({ start, end, Line::Span::CodepointOriented }, { Line::Style::Foreground(Line::Style::XtermColor::Cyan), Line::Style::Italic });
    } else {
        JS::Lexer lexer(JS::SourceCode::create({}, Utf16String::from_utf8(line)));
{
            break;
    s_editor->on_display_refresh = [syntax_highlight](Line::Editor& editor) {
}
        switch (log_level) {
            switch (mode) {
        return JS::js_undefined();
static bool s_dump_ast = false;
            if (!hint.is_empty())
                result = vm.bytecode_interpreter().run(*module);
            auto script = script_or_error.release_value();
                    label_state = NotInLabelOrObjectKey;
                auto const& shape = object->shape();
            auto group = arguments.get<JS::Console::Group>();
            warnln(")");
static ErrorOr<void> print_inline(JS::Value value, Stream& stream)
        },
            for (auto const& descriptor : shape.property_table()) {
    JS_DECLARE_NATIVE_FUNCTION(exit_interpreter);

static ErrorOr<void> print(JS::Value value, PrintTarget target = PrintTarget::StandardOutput, PrintEnd end = PrintEnd::Newline)
    args_parser.add_option(s_strip_ansi, "Disable ANSI colors", "disable-ansi-colors", 'i');
                if (key.starts_with(property_pattern.view())) {
            return value;

            break;
    {
        } label_state { NotInLabelOrObjectKey };
                result = vm.bytecode_interpreter().run(*script);
    s_print_last_result = true;
static JS::ThrowCompletionOr<JS::Value> load_ini_impl(JS::VM& vm)
static bool s_keep_running_repl = true;
    JS_DECLARE_NATIVE_FUNCTION(load_json);
    auto file_contents_or_error = file_or_error.value()->read_until_eof();
}
        VERIFY_NOT_REACHED();
    }
    if (end == PrintEnd::Newline)
        if (script_or_error.is_error()) {
        if (mode == CompleteNullProperty) {
                list_all_properties(prototype->shape(), property_pattern);
    warnln("    loadJSON(file): load the given file as JSON.");
            case JS::TokenType::StringLiteral:
    auto stream = TRY(flushed_print_stream(target));
            outln("{}{}", indent, output);
class ReplConsoleClient final : public JS::ConsoleClient {
    auto file = TRY(Core::File::open(path, Core::File::OpenMode::Write, 0666));
            case JS::TokenType::BracketOpen:
        auto module_or_error = JS::SourceTextModule::parse(source, realm, source_name);
        },

                }
    bool gc_on_every_allocation = false;
        for (auto const& key : config_file->keys(group)) {


class ReplObject final : public JS::GlobalObject {
            return JS::js_undefined();
    args_parser.add_option(s_print_last_result, "Print last result", "print-last-result", 'l');
JS_DEFINE_NATIVE_FUNCTION(ScriptObject::load_ini)
#include <LibJS/Runtime/ConsoleObject.h>
        };
GC_DEFINE_ALLOCATOR(ReplObject);
        }
    s_editor->on_tab_complete = move(complete);
}

    TRY(print_inline(value, *stream));
            case JS::TokenType::ParenOpen:
            TRY(stream->write_until_depleted(" "sv));

                    // ...<name> <dot>
JS_DEFINE_NATIVE_FUNCTION(ScriptObject::print)
    }
    file->close();
        TRY(print(thrown_value, PrintTarget::StandardError));
    JS_DECLARE_NATIVE_FUNCTION(print);
    } while (s_repl_line_level + line_level_delta_for_next_line > 0);
{
                        results.append(key.to_byte_string());
    auto file_or_error = Core::File::open(filename, Core::File::OpenMode::Read);

            }

            case JS::TokenType::CurlyClose:
#include <LibCore/StandardPaths.h>
        return Core::File::standard_output();

    auto& console_object = *realm.intrinsics().console_object();
        }
    return s_exit_code;
//    We should be able to destroy the VM on process exit.
            warnln(")");
        }

        default:
                break;
    return true;

{
#include <LibJS/Bytecode/BasicBlock.h>

JS_DEFINE_NATIVE_FUNCTION(ScriptObject::load_json)
        if (module_or_error.is_error()) {
}
    bool disable_debug_printing = false;
        JS::Lexer lexer(JS::SourceCode::create({}, Utf16String::from_utf8(line)));
            if (auto object = variable.template as_if<JS::Object>()) {
static ErrorOr<void> write_to_file(String const& path)

    JS::g_dump_ast_use_color = !s_strip_ansi;
#include <LibCore/ArgsParser.h>
ErrorOr<int> ladybird_main(Main::Arguments arguments)
            continue;
        if (line.size() > 0 && i != g_repl_statements.size() - 1) {
};
                }
    if (!disable_debug_printing) {
        switch (mode) {
    return load_json_impl(vm);
        };
                    stylize({ start, end, Line::Span::CodepointOriented }, { Line::Style::Foreground(Line::Style::XtermColor::Blue), Line::Style::Bold });
#include <LibJS/Bytecode/Generator.h>
                }
            break;
    if (result.is_error())
            outln("{}", builder.string_view());
 * Copyright (c) 2020-2022, Ali Mohammad Pur <mpfard@serenityos.org>
        g_repl_statements.append(piece);
            auto trace = arguments.get<JS::Console::Trace>();

                if (js_token.is_identifier_name()) {
        fflush(stdout);
        // We resolve modules as if it is the first file
            }
                break;
    }
    JS_DECLARE_NATIVE_FUNCTION(repl_help);
        s_editor->add_to_history(line);
        } mode { Initial };
            outln("{}{}", indent, output);


{


                break;

        if (i != g_repl_statements.size() - 1) {
    return JS::print(value, print_context);
public:
            list_all_properties(variable.shape(), variable_name);
    return {};
            // If there's a label or object literal key at the end of this line,
    StandardError,
{
            return {}; // we do not know how to complete this
        if (log_level == JS::Console::LogLevel::Group || log_level == JS::Console::LogLevel::GroupCollapsed) {
        realm,
        size_t open_indents = s_repl_line_level;
        Utf16FlyString variable_name;
}
[[maybe_unused]] static ErrorOr<String> prompt_for_level(int level)
                } else {
    g_vm_storage.get() = JS::VM::create();
}

        s_ctrl_c_hit_count = 0;
        case JS::Console::LogLevel::Warn:
                }

            default:

        if (log_level == JS::Console::LogLevel::Trace) {

            InLabelOrObjectKey
#if !defined(AK_OS_WINDOWS)
                label_state = NotInLabelOrObjectKey;

        dbgln("REPL functionality is not supported on Windows");
    auto file_or_error = Core::File::open(filename, Core::File::OpenMode::Read);
    for (auto i = 0; i < level; ++i)
    prompt_builder.clear();
    s_keep_running_repl = false;
            s_keep_running_repl = false;
#if !defined(AK_OS_WINDOWS)
    warnln("    loadINI(file): load the given file as INI.");
            outln("{}\033[31;1m{}\033[0m", indent, output);
        TRY(stream->write_until_depleted("\n"sv));

        }
    // FIXME: Figure out some way to interrupt the interpreter now that vm.exception() is gone.
        }
            if (!parse_only)
#    include <LibLine/Editor.h>
    ScriptObject(JS::Realm& realm)

                    builder.append(utf8_source);
        [](JS::VM&) {
#include <LibTextCodec/Decoder.h>
    Newline,
                if (token.type() != JS::TokenType::ParenClose && token.type() != JS::TokenType::BracketClose && token.type() != JS::TokenType::CurlyClose) {

}
JS::VM* g_vm;
            CompleteProperty,
            for (auto& path : script_paths) {

            outln("{}\033[36;1m{}\033[0m", indent, group.label);
            case JS::TokenCategory::Invalid:
}

{
            auto length = token.value().length_in_code_units();
                    if (!results.contains_slow(completion)) { // hide duplicates
            exit(0);

            switch (token.type()) {

    if (!write_to_file(save_path).is_error()) {
        }
#include <LibJS/Runtime/StringPrototype.h>
    {
    {
            if (script_paths.size() > 1)

#include <AK/NeverDestroyed.h>
    virtual ~ReplObject() override = default;
}
};
    args_parser.set_general_help("This is a JavaScript interpreter.");
static ErrorOr<void> repl(JS::Realm& realm)
        auto line = editor.line(editor.cursor());
                break;
        case CompleteProperty: {
                    break;
enum class PrintTarget {

                    auto utf8_source = TRY(TextCodec::convert_input_to_utf8_using_given_decoder_unless_there_is_a_byte_order_mark(*decoder, source));
                break;
        case JS::Console::LogLevel::Info:
        auto output = TRY(generically_format_values(arguments.get<GC::RootVector<JS::Value>>()));
                    // not a dot, reset back to initial
        }
                } else {
                }
    StandardOutput,

 *
    u8 attr = JS::Attribute::Configurable | JS::Attribute::Writable | JS::Attribute::Enumerable;
static int s_exit_code = 0;
            if (indenters_starting_line) {
static RefPtr<Line::Editor> s_editor;
    (void)fflush(stderr);
{
            case JS::TokenType::ParenClose:
{
    static StringBuilder prompt_builder;
#include <AK/StringBuilder.h>
            }
        }
            auto start = token.offset();
    AK::set_debug_enabled(!disable_debug_printing);
                    Line::CompletionSuggestion completion { key.to_utf8_but_should_be_ported_to_utf16(), Line::CompletionSuggestion::ForSearch };
{
 */
    auto& realm = *vm.current_realm();
                stylize({ start, end, Line::Span::CodepointOriented }, { Line::Style::Foreground(Line::Style::XtermColor::Magenta) });
        if (!TRY(parse_and_run(realm, builder.string_view(), source_name, parse_only)))
    return {};
 * Copyright (c) 2020-2023, Linus Groh <linusg@serenityos.org>
NeverDestroyed<RefPtr<JS::VM>> g_vm_storage;
            }
            Initial,
    }
        if (line_result.is_error()) {
            warn(" (result: ");
                    label_state = NotInLabelOrObjectKey;
        bool last_token_has_trivia = !js_token.trivia().is_empty();

        if (auto error = thrown_value.template as_if<JS::Error>())
#include <LibJS/Runtime/JSONObject.h>
            TRY(global_object.internal_delete(vm.names._));
{
                    results.empend(MUST(name.view().to_byte_string()));
    auto dump_ast = [&](auto const& node) {
                switch (js_token.type()) {
        if (mode == Initial || last_token_has_trivia)
            auto utf16_source = Utf16String::from_utf8(source);
            line_level_delta_for_next_line += 1;
    while (s_keep_running_repl) {
    args_parser.add_positional_argument(script_paths, "Path to script files", "scripts", Core::ArgsParser::Required::No);
            m_group_stack_depth++;

GC_DEFINE_ALLOCATOR(ScriptObject);

            result = vm.throw_completion<JS::SyntaxError>(move(error_string));
 * Copyright (c) 2020-2023, Andreas Kling <andreas@ladybird.org>
        }

    args_parser.add_option(evaluate_script, "Evaluate argument as a script", "evaluate", 'c', "script");
                if (label_state == NotInLabelOrObjectKey)
#endif
        }
    args_parser.add_option(gc_on_every_allocation, "GC on every allocation", "gc-on-every-allocation", 'g');
        s_editor->save_history(s_history_path.to_byte_string());
#endif
        }
    return JS::js_undefined();
            root_execution_context = JS::create_simple_execution_context<ScriptObject>(*g_vm);
            case JS::TokenCategory::Keyword:

    }
            default:
    return load_ini_impl(vm);
            // prompt for more lines but do not change the line level.
        } else {

    define_native_function(realm, "help"_utf16_fly_string, repl_help, 0, attr);
    GC_CELL(ReplConsoleClient, JS::ConsoleClient);
        return true;


static bool s_disable_source_location_hints = false;
            VERIFY(is<ReplObject>(global_object));

    virtual void clear() override
                return {};
            for (auto& frame : trace.stack)


    define_native_accessor(
                break;
    args_parser.add_option(s_raw_strings, "Display strings without quotes or escape sequences", "raw-strings", 'r');
            (void)print(promise.result(), PrintTarget::StandardError, PrintEnd::None);
        // NOTE: These will print out both warnings when using something like Promise.reject().catch(...) -
            case CompleteProperty:

                if (js_token.type() == JS::TokenType::Identifier) {
    args_parser.add_option(parse_only, "Parse only", "parse-only", 'p');
        else
#include <LibJS/Print.h>
                outln("{}", hint);
                break;

            builder.append(evaluate_script);
{
        object->define_direct_property(Utf16String::from_utf8(group), group_object, JS::Attribute::Enumerable | JS::Attribute::Configurable | JS::Attribute::Writable);
            auto reference_or_error = g_vm->resolve_binding(variable_name, JS::Strict::No, &global_environment);
    }
        }

#include <LibJS/Runtime/ValueInlines.h>
static bool s_print_last_result = false;
                    break;
    Core::ArgsParser args_parser;
}
        StringBuilder builder;
    auto object = JS::Object::create(realm, realm.intrinsics().object_prototype());
    define_native_function(realm, "loadINI"_utf16_fly_string, load_ini, 1, attr);

    define_native_function(realm, "exit"_utf16_fly_string, exit_interpreter, 0, attr);
    }

    prompt_builder.append("> "sv);

            NotInLabelOrObjectKey,
        auto line = g_repl_statements[i].bytes();
                    auto decoder = TextCodec::decoder_for("windows-1252"sv);
                }
        }
    Vector<StringView> script_paths;

        for (JS::Token token = lexer.next(); token.type() != JS::TokenType::Eof; token = lexer.next()) {
    }
    define_native_function(realm, "loadJSON"_utf16_fly_string, load_json, 1, attr);
            auto value = vm.argument(0);
    JS_DECLARE_NATIVE_FUNCTION(load_json);
{
                auto key = descriptor.key.as_string().to_utf16_string();
        return g_vm->throw_completion<JS::InternalError>(TRY_OR_THROW_OOM(*g_vm, String::formatted("Failed to print value(s): {}", result.error())));
            auto& global_object = vm.get_global_object();
#include <LibJS/Bytecode/Interpreter.h>
                case JS::TokenType::BoolLiteral:
        console_object.console().set_client(console_client);
                break;
enum class PrintEnd {

        [](JS::VM& vm) -> JS::ThrowCompletionOr<JS::Value> {
            CompleteNullProperty,
    int m_group_stack_depth { 0 };
            InLabelOrObjectKeyIdentifier,
            auto error = module_or_error.error()[0];
                }
{
    if (evaluate_script.is_empty() && script_paths.is_empty()) {
    }
            }
    args_parser.add_option(s_as_module, "Treat as module", "as-module", 'm');
public:
        //        where N is part of the name of a variable
    }

                break;

            case JS::TokenCategory::Number:

    };
    return Core::File::standard_error();
    JS_DECLARE_NATIVE_FUNCTION(save_to_file);
            auto hint = error.source_location_hint(utf16_source);
        : ConsoleClient(console)
#include <signal.h>
{
private:
        if (!s_editor->is_editing())
void ScriptObject::initialize(JS::Realm& realm)
    return JS::js_undefined();

    auto stream = TRY(flushed_print_stream(target));
        warnln("Uncaught exception: ");
{
        return JS::Value(false);
            auto variable = value_or_error.value();
    for (size_t i = 0; i < vm.argument_count(); i++) {


    }

#include <LibJS/SourceTextModule.h>
            source_name = script_paths[0];
static bool s_as_module = false;
                    break;
private:
    if (end == PrintEnd::Newline)


                if (name.view().starts_with(variable_name.view())) {

    if (vm.argument_count() != 0)
    JS_DECLARE_NATIVE_FUNCTION(load_ini);
JS_DEFINE_NATIVE_FUNCTION(ReplObject::repl_help)

    auto& global_environment = realm.global_environment();

        } else {
            TRY(file->write_value('\n'));
            auto utf16_source = Utf16String::from_utf8(source);
        enum {
#include <LibJS/Console.h>
    warnln("    print(value): pretty-print the given JS value.");
{
    s_editor->load_history(s_history_path.to_byte_string());
    args_parser.add_option(disable_syntax_highlight, "Disable live syntax highlighting", "no-syntax-highlight", 's');
        case JS::Console::LogLevel::Debug:
                if (!descriptor.key.is_string())
        //    - <N>
                break;
            auto module = module_or_error.release_value();
};
static ErrorOr<String> read_next_piece()
    g_vm->heap().set_should_collect_on_every_allocation(gc_on_every_allocation);

                    stylize({ start, end, Line::Span::CodepointOriented }, { Line::Style::Foreground(Line::Style::XtermColor::Yellow), Line::Style::Bold });
        if (evaluate_script.is_empty()) {
                s_repl_line_level--;
#if defined(AK_OS_WINDOWS)
    JS_OBJECT(ReplObject, JS::GlobalObject);
        auto const piece = TRY(read_next_piece());
    });
    return JS::JSONObject::parse_json(vm, file_contents_or_error.value());

        editor.strip_styles();
            case JS::TokenCategory::Punctuation:
        case CompleteVariable: {
                    continue;
                    }

    return piece.to_string();
                    --open_indents;

    s_editor = Line::Editor::construct();
    StringView evaluate_script;
        return g_vm->throw_completion<JS::InternalError>(TRY_OR_THROW_OOM(*g_vm, String::formatted("Failed to print value(s): {}", result.error())));

    return prompt_builder.to_string();
        auto& realm = *root_execution_context->realm;
    auto filename = TRY(vm.argument(0).to_string(vm));
        line_level_delta_for_next_line = 0;
JS_DEFINE_NATIVE_FUNCTION(ReplObject::load_ini)
    auto result = print_all_arguments(vm);
    } else {
}
    virtual void initialize(JS::Realm&) override;
        auto lexer = JS::Lexer(JS::SourceCode::create({}, Utf16String::from_utf8(line)));
[[maybe_unused]] static int s_repl_line_level = 0;
    virtual void initialize(JS::Realm&) override;
        case JS::Console::LogLevel::Error:

    auto config_file = MUST(Core::ConfigFile::open(filename, file_or_error.release_value()));
    // 2.3. Printer(logLevel, args[, options]), https://console.spec.whatwg.org/#printer
        }
    Base::initialize(realm);
    auto line_level_delta_for_next_line { 0 };
        StringView source_name;
                return false;
    };
                dump_ast(*script->parse_node());
    virtual JS::ThrowCompletionOr<JS::Value> printer(JS::Console::LogLevel log_level, PrinterArguments arguments) override
        }
    define_native_function(realm, "print"_utf16_fly_string, print, 1, attr);

        }
            result = vm.throw_completion<JS::SyntaxError>(move(error_string));
                warnln("Warning: Multiple files supplied, this will concatenate the sources and resolve modules as if it was the first file");
    auto& vm = realm.vm();

    if (!s_as_module) {
            CompleteVariable,

        node.dump({ .prefix = {}, .use_color = !s_strip_ansi });

        //        where N is the complete name of a variable and
    {
    define_direct_property("global"_utf16_fly_string, this, JS::Attribute::Enumerable);
{

            TRY(file->write_until_depleted(line));
        return vm.throw_completion<JS::Error>(TRY_OR_THROW_OOM(vm, String::formatted("Failed to open '{}': {}", filename, file_or_error.error())));
            warn(" (result: ");
        return vm.throw_completion<JS::Error>(TRY_OR_THROW_OOM(vm, String::formatted("Failed to read '{}': {}", filename, file_contents_or_error.error())));
                    mode = CompleteVariable;

            auto error_string = error.to_string();
    console_object.console().set_client(console_client);

    return s_exit_code;
    auto handle_exception = [&](JS::Value thrown_value) -> ErrorOr<void> {
        Utf16FlyString property_name;
    return load_ini_impl(vm);


            if (!trace.label.is_empty())
        prompt_builder.append("    "sv);
    JS::PrintContext print_context { .vm = *g_vm, .stream = stream, .strip_ansi = s_strip_ansi, .raw_strings = s_raw_strings };
    signal(SIGINT, [](int) {

            case JS::TokenCategory::Identifier:
        // handler then attached to it. The Node.js REPL doesn't warn in this case, so it's something we
            }
                    VERIFY(decoder.has_value());

            case JS::TokenType::Identifier:
    JS_DECLARE_NATIVE_FUNCTION(load_ini);
                label_state = NotInLabelOrObjectKey;
        if (m_group_stack_depth > 0)
                case JS::TokenType::NullLiteral:
                } else {
        bool indenters_starting_line = true;
};
            break;


                auto source = StringView { file_contents };
            if (s_dump_ast && module->parse_node())



                    mode = CompleteProperty;
            case Initial:


                    // ...<name> <dot> <name>
            VERIFY_NOT_REACHED();
                stylize({ start, end, Line::Span::CodepointOriented }, { Line::Style::Foreground(Line::Style::XtermColor::Green), Line::Style::Bold });
{
                builder.appendff("{}\033[36;1m{}\033[0m\n", indent, trace.label);
    TRY(repl(realm));
}
        };
        prompt_builder.append("(Use Ctrl+C again to exit)\n"sv);
static ErrorOr<int> run_repl(bool gc_on_every_allocation, bool syntax_highlight)
            VERIFY(!variable.is_special_empty_value());
            if (auto const* prototype = shape.prototype()) {
    return load_json_impl(vm);
public:
        OwnPtr<JS::ExecutionContext> root_execution_context;
        TRY(parse_and_run(realm, piece, "REPL"sv));
}
    define_native_function(realm, "save"_utf16_fly_string, save_to_file, 1, attr);
            break;
                break;

    Base::initialize(realm);
{
                default:


    if (s_print_last_result) {
}
        TRY(print_inline(vm.argument(i), *stream));
GC::Root<JS::Value> g_last_value = GC::make_root(JS::js_undefined());
    JS::ThrowCompletionOr<JS::Value> result { JS::js_undefined() };
    return {};

                    // ...<name>...
            break;
    return JS::Value(false);
JS_DEFINE_NATIVE_FUNCTION(ReplObject::print)
    args_parser.add_option(use_test262_global, "Use test262 global ($262)", "use-test262-global", {});
                return {};
    s_editor->save_history(s_history_path.to_byte_string());


                stylize({ start, end, Line::Span::CodepointOriented }, { Line::Style::Foreground(Line::Style::XtermColor::White), Line::Style::Bold });
                outln("{}", hint);
static size_t s_ctrl_c_hit_count = 0;
    {
        if (label_state == InLabelOrObjectKey) {
    if (target == PrintTarget::StandardOutput) {

            }


        return results;
                    mode = Initial;
    auto complete = [&realm, &global_environment](Line::Editor const& editor) -> Vector<Line::CompletionSuggestion> {
                dump_ast(*module->parse_node());
                    mode = Initial;
    s_editor->register_key_input_callback(Line::ctrl('C'), [](Line::Editor& editor) -> bool {
        case JS::Console::LogLevel::CountReset:
                break;

    return JS::js_undefined();


        auto js_token = lexer.next();
                builder.appendff("{}-> {}\n", indent, frame.function_name);
    return {};
#include <LibJS/Runtime/DeclarativeEnvironment.h>
            if (value_or_error.is_error())
            return JS::js_undefined();
            }
        auto script_or_error = JS::Script::parse(source, realm, source_name);
    s_history_path = TRY(String::formatted("{}/.js-history", Core::StandardPaths::home_directory()));
    });
            auto hint = error.source_location_hint(utf16_source);


            if (!hint.is_empty())
            if (s_dump_ast && script->parse_node())
                    label_state = InLabelOrObjectKeyIdentifier;
        }
    };
            auto const& variable = realm.global_object();
}
 * Copyright (c) 2025, Ryszard Goc <ryszardgoc@gmail.com>

        TRY(stream->write_until_depleted("\n"sv));
    auto const save_path = TRY(vm.argument(0).to_string(vm));
static ErrorOr<bool> parse_and_run(JS::Realm& realm, StringView source, StringView source_name, bool parse_only = false)
            case JS::TokenType::CurlyOpen:
        auto stylize = [&](Line::Span span, Line::Style styles) {
#include <LibJS/Contrib/Test262/GlobalObject.h>
JS_DEFINE_NATIVE_FUNCTION(ReplObject::save_to_file)
            auto value_or_error = reference_or_error.value().get_value(*g_vm);
class ScriptObject final : public JS::GlobalObject {
static String s_history_path = String {};
                if (Utf8View { file_contents }.validate()) {
        }
    ReplObject(JS::Realm& realm)

{
            if (reference_or_error.is_error())
                break;

            case JS::TokenType::Colon:
{
}
        if (Utf8View { piece }.trim(JS::whitespace_characters).is_empty())
            mode = CompleteProperty;
            warn("WARNING: A promise was rejected without any handlers");
    for (auto const& group : config_file->groups()) {
            outln("{}", error_string);
        s_exit_code = TRY(vm.argument(0).to_number(vm)).as_double();
        } else {
    warnln("REPL commands:");


}
    define_native_function(realm, "loadINI"_utf16_fly_string, load_ini, 1, attr);

    args_parser.parse(arguments);
    if (!result.is_error())
                list_all_properties(shape, property_name);
        for (JS::Token token = lexer.next(); token.type() != JS::TokenType::Eof; token = lexer.next()) {
    warnln("    exit(code): exit the REPL with specified code. Defaults to 0.");
            auto error = script_or_error.error()[0];
static bool s_strip_ansi = false;
    if (result.is_error())
#if !defined(AK_OS_WINDOWS)
            (void)print(promise.result(), PrintTarget::StandardError, PrintEnd::None);
{
                else
                    builder.append(source);
                editor.stylize(span, styles);
        piece.append(line);
        auto line_result = s_editor->get_line(TRY(prompt_for_level(s_repl_line_level)).to_byte_string());
            // We must delete first otherwise this setter gets called recursively.
            warn("WARNING: A handler was added to an already rejected promise");
        g_vm->on_promise_unhandled_rejection = [](auto& promise) {
    [[maybe_unused]] bool syntax_highlight = !disable_syntax_highlight;

}
#include <LibMain/Main.h>
    };
#endif
static JS::ThrowCompletionOr<JS::Value> load_json_impl(JS::VM& vm)
    if (file_or_error.is_error())
            StringBuilder builder;
                    mode = Initial;
        return JS::Value(true);

                break;
            case JS::TokenType::BracketClose:

        out("\033[3J\033[H\033[2J");
    warnln("    save(file): write REPL input history to the given file. For example: save(\"foo.txt\")");
                break;
    args_parser.add_option(JS::Bytecode::g_dump_bytecode, "Dump the bytecode", "dump-bytecode", 'd');
    }
            group_object->define_direct_property(Utf16String::from_utf8(key), JS::PrimitiveString::create(vm, move(entry)), JS::Attribute::Enumerable | JS::Attribute::Configurable | JS::Attribute::Writable);
        if (use_test262_global)
#include <LibJS/Runtime/GlobalEnvironment.h>
private:
                    break;
        return {};
                    indenters_starting_line = false;
    }
}
#else

            property_name = Utf16FlyString {};
        m_group_stack_depth = 0;

                case JS::TokenType::Period:
            case CompleteVariable:

#include <AK/Platform.h>


}
            return 1;
        : GlobalObject(realm)
        g_last_value = GC::make_root(result.value());


            return String {};
            TRY(global_object.internal_set(vm.names._, value, &global_object));
        return run_repl(gc_on_every_allocation, syntax_highlight);
            auto error_string = error.to_string();
            warnln("{}", error->stack_string(JS::CompactTraceback::Yes));
                    label_state = InLabelOrObjectKey;

        enum {
                s_repl_line_level++;
        (void)fflush(stdout);
    bool parse_only = false;
        //        P is part of the name of one of its properties
                s_keep_running_repl = false;
                } else {

            last_token_has_trivia = false; // <name> <dot> [tab] is sensible to complete.
        case JS::Console::LogLevel::Log:
    GC_DECLARE_ALLOCATOR(ReplObject);
            outln("Disable writing last value to '_'");
    return object;
void ReplObject::initialize(JS::Realm& realm)
static bool s_raw_strings = false;
        auto& console_object = *realm.intrinsics().console_object();


/*
            auto end = start + length;
                auto file_contents = TRY(file->read_until_eof());
    }
        default:
                break;
        g_vm->heap().set_should_collect_on_every_allocation(gc_on_every_allocation);


                break;
Vector<String> g_repl_statements;

    define_native_function(realm, "loadJSON"_utf16_fly_string, load_json, 1, attr);
        }
        auto line = editor.line();
    JS_DECLARE_NATIVE_FUNCTION(last_value_getter);
                        results.last().invariant_offset = property_pattern.length_in_code_units();
            if (++s_ctrl_c_hit_count == 2) {
        //    - <N>.<P>
    None
                    property_name = js_token.fly_string_value();

static ErrorOr<NonnullOwnPtr<Stream>> flushed_print_stream(PrintTarget target)
    bool disable_syntax_highlight = false;
            case JS::TokenCategory::Operator:
        if (i < vm.argument_count() - 1) {
        g_vm->on_promise_rejection_handled = [](auto& promise) {
    g_vm->set_dynamic_imports_allowed(true);
                default:
    if (result.is_error()) {
            outln("{}\033[36;1m{}\033[0m", indent, output);
        auto& line = line_result.value();
    return JS::js_undefined();
    define_direct_property("global"_utf16_fly_string, this, JS::Attribute::Enumerable);
    g_vm = g_vm_storage->ptr();
    JS::g_dump_ast = s_dump_ast;
        return false;
    define_native_function(realm, "print"_utf16_fly_string, print, 1, attr);

        // we're only going to complete either
    auto filename = TRY(vm.argument(0).to_byte_string(vm));
            if (syntax_highlight)
    bool use_test262_global = false;
                }
        TRY(print(result.value()));
            }
        ReplConsoleClient console_client(console_object.console());
            outln("{}(i) {}", indent, output);
    GC_DECLARE_ALLOCATOR(ScriptObject);

    ReplConsoleClient console_client(console_object.console());
JS_DEFINE_NATIVE_FUNCTION(ReplObject::exit_interpreter)
    StringBuilder piece;

            break;
    JS_OBJECT(ScriptObject, JS::GlobalObject);
            m_group_stack_depth--;
            }
#include <LibCore/ConfigFile.h>
            return g_last_value.value();
 * SPDX-License-Identifier: BSD-2-Clause
            outln("{}\033[33;1m{}\033[0m", indent, output);
        if (editor.buffer_view().length() == 0 || s_ctrl_c_hit_count > 0) {
        attr);
    for (size_t i = 0; i < g_repl_statements.size(); i++) {
}
    ReplConsoleClient(JS::Console& console)
    if (file_contents_or_error.is_error())

    args_parser.add_option(s_dump_ast, "Dump the AST", "dump-ast", 'A');
                    results.last().invariant_offset = variable_name.length_in_code_units();
    {
        "_"_utf16_fly_string,
    if (!vm.argument_count())
    warnln("    help(): display this menu");
    JS_DECLARE_NATIVE_FUNCTION(print);
            for (auto const& name : global_environment.declarative_record().bindings()) {

                editor.finish_edit();
        piece.append('\n');
        auto group_object = JS::Object::create(realm, realm.intrinsics().object_prototype());
                if (label_state == InLabelOrObjectKeyIdentifier)
                // something came after the property access, reset to initial
#endif
        Vector<Line::CompletionSuggestion> results;
    if (file_or_error.is_error())

