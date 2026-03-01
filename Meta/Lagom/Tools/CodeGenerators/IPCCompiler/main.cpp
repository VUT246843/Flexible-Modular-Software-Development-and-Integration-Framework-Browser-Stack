    message_generator.append(R"~~~(
        })~~~");
        endpoints.last().name = lexer.consume_while([](char ch) { return !isspace(ch); });
            for (size_t i = 0; i < parameters.size(); ++i) {

    { })~~~");
            for (auto& message : endpoint.messages) {

        assert_specific('=');
    if (const_ref)
        parameter_generator.set("parameter.name", parameter.name);
    })~~~");
        parameter_generator.set("parameter.name", parameter.name);
            storage.append(move(parameter));
    };



    SourceGenerator generator { builder };
        endpoints.last().messages.append(move(message));
                        break;
    auto parse_endpoint = [&] {
    }
        for (;;) {

            auto message_generator = generator.fork();
        } else
        builder.appendff("move({})", parameter.name);
        if (parameter.attributes.contains_slow("UTF8")) {
    message_generator.set("message.response_type", response_type);
};

    message_generator.set("message.complex_return_type", return_type);
{

    }
#include <ctype.h>
            parameter_generator.set("parameter.initial_value", "{}");
    StringBuilder builder;
        assert_specific(')');
        auto message_endpoint_magic = TRY(stream.read_value<u32>());)~~~");
    StringView ipc_file;
            message_generator.append(R"~~~(


            consume_whitespace();
                        warnln("      Parameter: {} ({})", parameter.name, parameter.type);
            warnln("Endpoint '{}' (magic: {})", endpoint.name, endpoint.magic);
static bool is_primitive_type(ByteString const& type)
    while (lexer.tell() < file_contents.size())
                argument_generator.set("argument.name", parameter.name);
    };
                if (message.is_synchronous) {
            assert_specific(')');
                break;
#include <AK/Debug.h>
            return handle_@message.pascal_name@(*message);)~~~");
    }
        assert_specific('}');
        [[maybe_unused]] auto& request = static_cast<Messages::@endpoint.name@::@message.pascal_name@&>(message);
            if (lexer.consume_specific(','))

        @handler_name@(@arguments@);
    for (auto const& [i, parameter] : enumerate(parameters)) {
    parser.add_option(output_file, "Place to write file", "output", 'o', "output-file");
    message_generator.set("message.pascal_name", pascal_name);
        if (is_primitive_or_simple_type(type))
    auto assert_specific = [&lexer](char ch) {
    auto pascal_name = pascal_case(name);
{
                }
        parse_parameters(message.inputs, message.name);
            message_generator.set("message.complex_return_type", return_type);
                    message_generator.append(R"~~~(


    }
        parameter_generator.append("m_@parameter.name@");
    generator.appendln(R"~~~(
        auto parameter_generator = message_generator.fork();
            generator.set("message.pascal_name", pascal_case(message.response_name()));
                argument_generator.append(R"~~~(
    message_generator.append(R"~~~(
    GenericLexer lexer(file_contents);
};
struct Parameter {
    builder.append('(');
            parameter_type = builder.to_byte_string();
        auto const& parameter = parameters[0];
        else if (type == '|')
        argument_generator.set("argument.name", parameter.name);


                    if (lexer.consume_specific(']')) {
            if (lexer.peek() == ')')
        else
}
                message_generator.append(R"~~~(
        parameter_generator.set("parameter.name", parameter.name);
    @message.pascal_name@(WrappedReturnType&& value)

                VERIFY_NOT_REACHED();

        return_type = ByteString::formatted("IPC::IPCErrorOr<{}>", return_type);
    @endpoint.name@Stub() { }
                parameter.type_for_encoding = "StringView"sv;
            message_generator.append(R"~~~(
#include <LibIPC/Message.h>
        auto @parameter.name@ = TRY((decoder.decode<@parameter.type@>()));)~~~");
            builder.append(toupper(ch));
    }
        consume_whitespace();
                    parameter.attributes.append(attribute);
            } else {
        if (message.outputs.size() == 1)
    }
    ByteString response_name() const
    HashMap<ByteString, int> message_ids;
            }
#include <AK/OwnPtr.h>
        consume_whitespace();
#include <AK/SourceGenerator.h>
        generator.set("message.pascal_name", pascal_case(message.name));
    message_generator.set("async_prefix_maybe", is_synchronous ? "" : "async_");
            for (auto const& [i, parameter] : enumerate(parameters)) {

        })~~~");
    }
static bool is_simple_type(ByteString const& type)
#pragma clang diagnostic pop
            message_ids.set(message.response_name(), message_ids.size() + 1);
    @message.pascal_name@& operator=(@message.pascal_name@ const&) = default;

            argument_generator.append(", ");
                warnln("EOF when parsing parameter");
}
                        consume_whitespace();
                auto const& parameter = parameters[i];
                for (;;) {
                if (is_primitive_or_simple_type(parameter.type))
        return { };)~~~");
            message_generator.set("message.response_type", pascal_case(message.response_name()));
        return make<IPC::MessageBuffer>(TRY(response.encode()));)~~~");
{


                argument_generator.append("()"sv);
        ByteString include;
        TRY(stream.encode(ENDPOINT_MAGIC));
    virtual ErrorOr<IPC::MessageBuffer> encode() const override
                }
    bool const_ref = !is_primitive_or_simple_type(type);
    }
            warnln("assert_specific: wanted '{}', but got '{}' at index {}", ch, lexer.peek(), lexer.tell());
        generate_proxy_method(message_generator, endpoint, message, message.name, message.inputs, true, true);
        builder.append("Response"sv);
            if (lexer.consume_specific(','))
        else if (!message.outputs.is_empty())
            builder.append(", "sv);



        if (is_primitive_or_simple_type(parameter.type)) {
    virtual u32 magic() const override { return @endpoint.magic@; }
        if (message_endpoint_magic != @endpoint.magic@) {)~~~");
                continue;
            message.is_synchronous = true;
Vector<Endpoint> parse(ByteBuffer const& file_contents)

}
    message_generator.appendln(R"~~~(
            parse_parameters(message.outputs, message.name);
        }

}
        VERIFY(Utf8View { @argument.name@ }.validate());)~~~");
        : m_@parameter.name@(forward<WrappedReturnType>(value))
                    argument_generator.append(", ");
        if (!Utf8View(@parameter.name@).validate())
    for (auto const& [i, parameter] : enumerate(parameters)) {
                argument_generator.set("argument.type", parameter.type);
            consume_whitespace();
    u32 magic;
        if (i != parameters.size() - 1)
        auto const& parameter = parameters[i];
    @parameter.type@ take_@parameter.name@() { return move(m_@parameter.name@); })~~~");

        }
        build_endpoint(generator.fork(), endpoint);
}
                    warnln("      (none)");
        IPC::Decoder decoder { stream, files };)~~~");

    ByteString name;

            type = make_argument_type(parameter.type);
            } else {
            parse_parameter(storage, message_name);
            do_decode_message(message.response_name());

};
    static ErrorOr<NonnullOwnPtr<@message.pascal_name@>> decode(Stream& stream, Queue<IPC::File>& files)
    for (auto const& message : endpoint.messages) {
struct Endpoint {
    Vector<ByteString> includes;
            return IPC::ErrorCode::PeerDisconnected;
    }
    generator.append(R"~~~(
        parameter_generator.set("parameter.name", parameter.name);
                        consume_whitespace();
        switch (message->message_id()) {)~~~");

        if (return_type != "void") {
#include <AK/Enumerate.h>
            }
    template<typename LocalEndpoint>
    } else {
    message_generator.append(R"~~~(
    if (message.is_synchronous) {
        message_generator.set("message.pascal_name", pascal_case(message.name));
    generator.appendln(R"~~~(
        do_message_for_proxy(generator.fork(), endpoint, message);
            return Error::from_string_literal("Endpoint magic number mismatch, not my message!");
    generator.append(R"~~~(
    requires(!SameAs<WrappedReturnType, @parameter.type@>)
            }
    builder.append(name);
        }
    generator.appendln("\nenum class MessageID : i32 {");
        auto parameter_generator = message_generator.fork();
{
    return endpoints;
        else

        Message message;
        if (lexer.peek() != ch)

        }
}
        auto do_handle_message_decl = [&](ByteString const& name, Vector<Parameter> const& parameters) {
    for (size_t i = 0; i < parameters.size(); ++i) {
    if (type.starts_with("ReadonlySpan<"sv) && type.ends_with(">"sv))

                    }
        TRY(stream.encode(@parameter.name@));)~~~");
#include <LibCore/ArgsParser.h>
template<typename LocalEndpoint, typename PeerEndpoint>
        return buffer;
            builder.append(", "sv);
    virtual u32 endpoint_magic() const override { return ENDPOINT_MAGIC; }
        return true;

        include = lexer.consume_while([](char ch) { return ch != '\n'; });
                    VERIFY_NOT_REACHED();
                } else if (lexer.peek() == '>') {
        return move(*result);)~~~");
        message_generator.set("parameter.type"sv, parameter.type);
                warnln("Parameter {} of method: {} must be named", parameter_index, message_name);
        else if (is_unicode_string_overload)
    for (auto const& message : endpoint.messages) {
        auto const& parameter = parameters[i];
            if (lexer.peek() == '}')
        consume_whitespace();

        else
        (void) )~~~");
        parameter_generator.set("parameter.type", parameter.type);
                VERIFY_NOT_REACHED();

    parser.parse(arguments);
            if (parameter.type.ends_with(',') || parameter.type.ends_with(')')) {
static bool is_primitive_or_simple_type(ByteString const& type)
                    auto attribute = lexer.consume_until([](char ch) { return ch == ']' || ch == ','; });
    static u32 static_magic() { return @endpoint.magic@; }
    return type.is_one_of("AK::CaseSensitivity", "AK::Duration", "Gfx::Color", "ReadonlyBytes", "StringView", "Web::DevicePixels", "Gfx::IntPoint", "Gfx::FloatPoint", "Web::DevicePixelPoint", "Gfx::IntSize", "Gfx::FloatSize", "Web::DevicePixelSize", "Web::DevicePixelRect", "Core::File::OpenMode", "HTTP::Cookie::Source", "Web::EventResult", "Web::HTML::AllowMultipleFiles", "Web::HTML::AudioPlayState", "Web::HTML::HistoryHandlingBehavior", "Web::HTML::VisibilityState", "WebView::PageInfoType");
            while (nesting_level > 0) {
            consume_whitespace();
    message_generator.append(R"~~~(
            parse_message();
    auto parse_include = [&] {
            parameter_generator.append(", ");
    ByteString type_for_encoding;
                    if (lexer.consume_specific(',')) {
        VERIFY_NOT_REACHED();
};
    Vector<Parameter> inputs;
                generate_unicode_string_overload = true;
        message_generator.set("parameter.name"sv, parameter.name);

        generator.append(R"~~~(
#include <AK/StringBuilder.h>
        parameter_generator.set("parameter.type", parameter.type);
        TRY(stream.encode((int)MessageID::@message.pascal_name@));)~~~");
    })~~~");
    using Proxy = @endpoint.name@Proxy<LocalEndpoint, @endpoint.name@Endpoint>;
        generator.append(R"~~~(
        if (message.is_synchronous) {
#include <LibIPC/Encoder.h>
        IPC::MessageBuffer buffer;
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
void build_endpoint(SourceGenerator generator, Endpoint const& endpoint)


                }
        if (i != parameters.size() - 1)
    message_generator.append(") {");
        auto result = m_connection.template send_sync_but_allow_failure<Messages::@endpoint.name@::@message.pascal_name@>()~~~");

    if (generate_unicode_string_overload)
   typedef class @message.response_type@ ResponseType;)~~~");
    NEVER_INLINE ErrorOr<OwnPtr<IPC::MessageBuffer>> handle_@message.pascal_name@(IPC::Message& message)
{
            message_generator.append(message.outputs[0].name);
        if (lexer.peek() == '<') {
        FixedMemoryStream stream { buffer };

    StringBuilder builder;
        case (int)Messages::@endpoint.name@::MessageID::@message.pascal_name@:
        auto parameter_generator = message_generator.fork();
#include <LibIPC/Connection.h>
    for (auto const& parameter : parameters) {
            StringBuilder argument_generator;
    for (auto const& parameter : parameters) {
#include <AK/MemoryStream.h>
        consume_whitespace();

                warnln("    Inputs:");
        auto parameter_generator = message_generator.fork();
        assert_specific('(');
{
            consume_whitespace();
    generator.appendln(R"~~~(
                break;
                break;
{
    }
        parse_messages();
        }
{

            message_generator.set("handler_name", name);
            message_generator.set("message.pascal_name", pascal_case(name));
    {
    for (auto const& message : endpoint.messages)



    template <typename WrappedReturnType>
            message_generator.set("message.name", name);
        message_generator.appendln(R"~~~(
        auto message_generator = generator.fork();


            parameter_generator.appendln(R"~~~(
    generator.appendln(R"~~~(
    for (auto const& message : endpoint.messages) {
    for (auto const& parameter : parameters) {
            if (message.is_synchronous && !message.outputs.is_empty())
    auto parse_parameter = [&](Vector<Parameter>& storage, StringView message_name) {
        if (type == '>')
    IPC::Connection<LocalEndpoint, PeerEndpoint>& m_connection;
        consume_whitespace();
            argument_generator.append(", ");
    if (is_synchronous && !is_try) {
        builder.append(" const&"sv);

    })~~~");
            message_generator.set("arguments", argument_generator.to_byte_string());
            builder.append(parameter_type);

        return builder.to_byte_string();
            message.is_synchronous = false;
    virtual ~@endpoint.name@Stub() override { }
    })~~~");
void build(StringBuilder& builder, Vector<Endpoint> const& endpoints)
    for (auto const& [i, parameter] : enumerate(parameters)) {

    virtual ErrorOr<OwnPtr<IPC::MessageBuffer>> handle(NonnullOwnPtr<IPC::Message> message) override
                    consume_whitespace();
        parameter_generator.append(R"~~~(
    }
        return parameter_type;
class @endpoint.name@Stub;
        if (lexer.peek() == '/' && lexer.peek(1) == '/')
        auto argument_generator = message_generator.fork();
                    }
    @parameter.type@ m_@parameter.name@;)~~~");
            was_new_word = true;


        do_decode_message(message.name);

        parameter_generator.set("parameter.type", parameter.type);
    };


                    warnln("Unexpected EOF when parsing parameter type");
    StringBuilder builder;
#if defined(AK_COMPILER_CLANG)
        generator.appendln("    @message.pascal_name@ = @message.id@,");
                    nesting_level--;
                message_generator.append("->");
        bool saw_expected = lexer.consume_specific(ch);

    } else if (is_try) {
    for (auto const& endpoint : endpoints)

    const @parameter.type@& @parameter.name@() const { return m_@parameter.name@; }
            message_generator.appendln(R"~~~(
static ByteString pascal_case(ByteString const& identifier)
    build(builder, endpoints);
    ByteString name;
    builder.append(endpoint);
    };
        lexer.ignore_while([](char ch) { return isspace(ch); });
    Core::ArgsParser parser;
        } else {
    })~~~");
            StringBuilder builder;
                parameter.type_for_encoding = "ReadonlyBytes"sv;
                parameter.type_for_encoding = parameter.type.replace("Vector"sv, "ReadonlySpan"sv, ReplaceMode::FirstOnly);
                if (message.inputs.is_empty())
    for (auto const& parameter : parameters) {
    return builder.to_byte_string();

                continue;
    ByteString name;

#include <AK/HashMap.h>
                return_type = message_name(endpoint.name, message.name, true);
                break;
#include <stdio.h>
        auto const& parameter = parameters[i];
    };
} // end anonymous namespace
    //        Ideally, we will eventually have separate StringView types for each of String and ByteString, where String's
            if (lexer.peek() == ')')
    };

            message_generator.append(") = 0;");
    static constexpr u32 ENDPOINT_MAGIC = @endpoint.magic@;
            consume_whitespace();
 */
        }
            builder.append(", "sv);
        VERIFY(@argument.name@.validate());)~~~");
    }
    Vector<ByteString> attributes;
            VERIFY_NOT_REACHED();
{
    auto parse_messages = [&] {
            if (parameter.type.starts_with("Vector<"sv) && parameter.type.ends_with(">"sv)) {
        consume_whitespace();
        switch (message_id) {)~~~");
        auto parameter_generator = message_generator.fork();
        argument_generator.set("argument.type", make_argument_type(parameter.type_for_encoding));

    if constexpr (GENERATE_DEBUG) {
        message_generator.append(R"~~~(
}

    {
            if (lexer.consume_specific('[')) {
    generator.appendln(R"~~~(#include <AK/Error.h>
            else

        }
        builder.append(pascal_case(name));
    @message.pascal_name@(@message.pascal_name@&&) = default;
    } else if (is_try) {


        IPC::Encoder stream(buffer);

                else
{
                    message_generator.append(R"~~~(
    message_generator.set("message.constructor", constructor_for_message(pascal_name, parameters));

        if (parameter.type == "bool")
    };
        for (;;) {
    static i32 static_message_id() { return (int)MessageID::@message.pascal_name@; }
    generator.set("endpoint.name", endpoint.name);
    virtual ~@message.pascal_name@() override = default;

    message_generator.appendln(R"~~~(
    if (!is_synchronous && !is_try && !is_unicode_string_overload) {
        if (!result) {
    virtual const char* message_name() const override { return "@endpoint.name@::@message.pascal_name@"; }
    return is_primitive_type(type) || is_simple_type(type);
        if (i != parameters.size() - 1)
            consume_whitespace();
        message_generator.append(R"~~~(
    message_generator.set("message.name", message.name);

            generator.appendln("    @message.pascal_name@ = @message.id@,");
        generate_proxy_method(message_generator, endpoint, message, message.name, message.inputs, false, false);
}
        ByteString parameter_type = lexer.consume_until([](char ch) { return ch == '<' || isspace(ch); });

            auto nesting_level = 1;
            generator.appendln(include);
        return make<@message.pascal_name@>(@message.constructor_call_parameters@);

            dbgln("Failed to decode @endpoint.name@.({})", message_id);)~~~");
    {
void do_message(SourceGenerator message_generator, ByteString const& name, Vector<Parameter> const& parameters, ByteString const& response_type = {})


    for (auto const& message : endpoint.messages) {
    generator.appendln(R"~~~(

    }
        builder.appendff("m_{}(move({}))", parameter.name, parameter.name);
    ByteString return_type = "void";

    ByteString inner_return_type = return_type;
        : m_connection(connection)
        lexer.consume_specific("endpoint"sv);
        [[maybe_unused]] auto& request = static_cast<Messages::@endpoint.name@::@message.pascal_name@&>(message);
    message_generator.append(R"~~~(
    // Small types that it makes sense just to pass by value.
                        warnln("      (none)");
        };

        ByteString response_name;
        }
                auto argument_generator = message_generator.fork();
    message_generator.set("try_prefix_maybe", is_try ? "try_" : "");
private:)~~~");
    generator.set("endpoint.magic", ByteString::number(endpoint.magic));
        }
                warnln("    Sync: {}", message.is_synchronous);
private:
            parameter.type = parse_parameter_type();
    bool was_new_word = true;
            lexer.consume();

    for (auto ch : identifier) {


    auto endpoints = parse(file_contents);
        parameter_generator.append(R"~~~(
    StringView output_file = "-"sv;
    struct Tag { };
        else
            auto message_generator = generator.fork();
        for (auto& endpoint : endpoints) {

        if (return_type != "void") {
        }
ByteString constructor_for_message(ByteString const& name, Vector<Parameter> const& parameters)

class @endpoint.name@Stub : public IPC::Stub {
        consume_whitespace();
        builder.appendff("{} {}", parameter.type, parameter.name);
            message_generator.append(R"~~~(
        endpoints.last().magic = Traits<ByteString>::hash(endpoints.last().name);
    builder.append(") : "sv);
        if (i != parameters.size() - 1)
            }
    }
    virtual ByteString name() const override { return "@endpoint.name@"; }

            parse_include();
    message_generator.set("message.constructor_call_parameters", builder.to_byte_string());
    auto file_contents = TRY(file->read_until_eof());
                }
            auto const& type = is_synchronous || is_try ? parameter.type : parameter.type_for_encoding;

        // Async messages silently ignore send failures (e.g. peer disconnected).

    return type.is_one_of("u8", "i8", "u16", "i16", "u32", "i32", "u64", "i64", "size_t", "bool", "double", "float", "int", "unsigned", "unsigned int");
    };

        parse_includes();

                argument_generator.append(R"~~~(
    auto parse_parameters = [&](Vector<Parameter>& storage, StringView message_name) {
public:
    generator.append(R"~~~(
            response_name = message.response_name();
        }
}
    @endpoint.name@Proxy(IPC::Connection<LocalEndpoint, PeerEndpoint>& connection, Tag)

                }
    }
    Vector<Message> messages;
            builder.append('<');


        auto message_buffer = MUST(Messages::@endpoint.name@::@message.pascal_name@::static_encode()~~~");
        parse_endpoint();
    message_generator.append(R"~~~()

    return builder.to_byte_string();
#include <LibMain/Main.h>
}

{
        if (was_new_word) {
        if (i != parameters.size() - 1)
        message_generator.append(R"~~~();
    StringBuilder builder;

        generate_proxy_method(message_generator, endpoint, message, message.name, message.inputs, is_synchronous, is_try, generate_unicode_string_overload);
    // This must occur before LibIPC/Decoder.h
        argument_generator.append("@argument.type@ @argument.name@");
                    argument_generator.append(", "sv);
            message_generator.append(")");
        StringBuilder builder;
{
        consume_whitespace();
    static ErrorOr<NonnullOwnPtr<IPC::Message>> decode_message(ReadonlyBytes buffer, [[maybe_unused]] Queue<IPC::File>& files)
        return make<IPC::MessageBuffer>(TRY(response.encode()));)~~~");
        if (i != parameters.size() - 1)

}
        do_handle_message_decl(message.name, message.inputs);
    message_generator.appendln(R"~~~(
public:

    virtual @message.complex_return_type@ @handler_name@()~~~");
        parameter_generator.append(R"~~~(
class @message.pascal_name@ final : public IPC::Message {
            if (returns_something) {
                    argument_generator.append("request."sv);
    HashMap<ByteString, int> message_ids = build_message_ids_for_endpoint(generator.fork(), endpoint);
        if (ch == '_') {
                generate_unicode_string_overload = true;
                argument_generator.set("argument.name", parameter.name);
        argument_generator.append("@argument.type@ @argument.name@");
            argument_generator.append("@argument.name@");
            } else if (parameter.type.is_one_of("String"sv, "ByteString"sv)) {
        auto argument_generator = message_generator.fork();
        for (auto const& include : endpoint.includes) {
    StringBuilder builder;

    }
class @endpoint.name@Endpoint {
            if (lexer.peek() != '#')

    }
                    nesting_level++;
                    warnln("      Parameter: {} ({})", parameter.name, parameter.type);
            argument_generator.append(", ");
    message_generator.appendln("\n};");

                    warnln("    Outputs:");
    //        view internally provides UTF-8 guarantees. Then we won't need these overloads.

            return_type = message_name(endpoint.name, message.name, true);
    @message.constructor@)~~~");
        argument_generator.set("argument.type", type);
    parser.add_positional_argument(ipc_file, "IPC endpoint definition file", "input");
            dbgln("@endpoint.name@: Endpoint magic number message_endpoint_magic != @endpoint.magic@, not my message! (the other endpoint may have handled it)");)~~~");
void do_message_for_proxy(SourceGenerator message_generator, Endpoint const& endpoint, Message const& message)
        consume_whitespace();
        default:
        }
    auto parse_includes = [&] {
    // FIXME: For String parameters, we want to retain the property that all tranferred String objects are strictly UTF-8.
        if (message.is_synchronous)
    if (parameters.is_empty()) {

                message_generator.append("->take_");

#include <LibIPC/Stub.h>
    builder.append(" {}"sv);
        default:)~~~");
    })~~~");
static ByteString message_name(ByteString const& endpoint, ByteString const& message, bool is_response)
    }
        auto do_handle_message = [&](ByteString const& name, Vector<Parameter> const& parameters, bool returns_something) {
    @message.complex_return_type@ @try_prefix_maybe@@async_prefix_maybe@@handler_name@()~~~");
        message_generator.append(";");
    message_generator.appendln(R"~~~(
        }
namespace {
{
    auto parse_parameter_type = [&]() {
        consume_whitespace();
                if (i != parameters.size() - 1)
    for (auto const& message : endpoint.messages) {

            }
            consume_whitespace();
            message_generator.set("message.pascal_name", pascal_case(name));
        consume_whitespace();
            return Error::from_string_literal("Failed to decode @endpoint.name@ message");
    }
    if (!response_type.is_empty())
        argument_generator.set("argument.name", parameter.name);
    @parameter.type@ @parameter.name@() const { return m_@parameter.name@; })~~~");

    message_generator.append(R"~~~(
ErrorOr<int> ladybird_main(Main::Arguments arguments)
    })~~~");
    generate_proxy_method(message_generator, endpoint, message, message.name, message.inputs, message.is_synchronous, false);
    bool generate_unicode_string_overload = false;
        generator.set("message.id", ByteString::number(message_ids.size()));

    Vector<Endpoint> endpoints;
    message_generator.set("message.name", name);
    }
/*
    if (is_try)
    virtual i32 message_id() const override { return (int)MessageID::@message.pascal_name@; }
                break;
    static ErrorOr<IPC::MessageBuffer> static_encode()~~~");


    //        for callers that already have a UTF-8 String object.
        auto response = @handler_name@(@arguments@);

class @endpoint.name@Proxy {

    TRY(output->write_until_depleted(builder.string_view().bytes()));
        ByteString type;

        argument_generator.set("argument.name", parameter.name);
                argument_generator.set("argument.name", parameter.name);
#endif)~~~");
    }
    builder.append("Messages::"sv);
            message_generator.append("()");
        builder.append("Response"sv);
            generator.set("message.id", ByteString::number(message_ids.size()));
        return )~~~");
    return builder.to_byte_string();

        return builder.to_byte_string();
            was_new_word = false;
}


    auto file = TRY(Core::File::open(ipc_file, Core::File::OpenMode::Read));
static ByteString make_argument_type(ByteString const& type)

            parameter.name = lexer.consume_until([](char ch) { return isspace(ch) || ch == ',' || ch == ')'; });
                if (message.outputs.is_empty()) {
    };
        } else
            }
#include <AK/GenericLexer.h>

        return static_encode()~~~");
            if (is_primitive_or_simple_type(message.outputs[0].type))
        auto const& type = is_synchronous || is_try ? parameter.type : parameter.type_for_encoding;

        for (;;) {
 * SPDX-License-Identifier: BSD-2-Clause
    {
            message_generator.append(")");

    };

        do_handle_message(message.name, message.inputs, message.is_synchronous);
public:)~~~");
    return message_ids;
            argument_generator.append("move(@argument.name@)");
        message_generator.append(R"~~~());
    // Used to disambiguate the constructor call.

            type = make_argument_type(parameter.type_for_encoding);


            consume_whitespace();
                if (lexer.peek() == '<') {
        if (message.is_synchronous) {
#endif)~~~");
        message_ids.set(message.name, message_ids.size() + 1);
    }
        };
    } else {

};)~~~");
    for (size_t i = 0; i < parameters.size(); ++i) {

            return TRY(Messages::@endpoint.name@::@message.pascal_name@::decode(stream, files));)~~~");
        message_generator.append(R"~~~(
    for (size_t i = 0; i < parameters.size(); ++i) {
    using Stub = @endpoint.name@Stub;
            message_generator.appendln(R"~~~(
        auto do_decode_message = [&](ByteString const& name) {

#include <LibIPC/File.h>
HashMap<ByteString, int> build_message_ids_for_endpoint(SourceGenerator generator, Endpoint const& endpoint)
            } else if (parameter.type == "Utf16String"sv) {


    builder.append(type);
            }
                auto inner_type = lexer.consume_until([](char ch) { return ch == '<' || ch == '>'; });
#include <LibCore/File.h>
            parameter_generator.appendln(R"~~~(
#include <LibIPC/Decoder.h>
}
        endpoints.last().includes.append(move(include));
#pragma clang diagnostic push
        @handler_name@(@arguments@);
    return 0;
    generator.appendln(R"~~~(

    }
    builder.append(pascal_case(message));
    }
        } else {

        for (auto parameter_index = 1;; ++parameter_index) {
                argument_generator.append(parameter.name);
    ByteString type;

    generator.appendln(R"~~~(
    return builder.to_byte_string();
        if (is_synchronous || is_try)
            if (message.outputs.size() != 1)
    {
                parameter.type_for_encoding = "Utf16View"sv;
        message_generator.append("m_connection.template send_sync<Messages::@endpoint.name@::@message.pascal_name@>(");
                for (auto& parameter : message.inputs)
            message_generator.append(R"~~~(

        }
                } else {
                message_generator.append("move(*");
template<typename LocalEndpoint, typename PeerEndpoint>
            message_generator.append(R"~~~(
    if (is_response)
    generator.appendln(R"~~~(
    message_generator.set("handler_name", name);
            }
        }
    }
        for (auto const& parameter : parameters) {
                warnln("  Message: '{}'", message.name);
} // namespace Messages::@endpoint.name@
        return nullptr;)~~~");
    message_generator.set("message.pascal_name", pascal_case(message.name));
            do_message(generator.fork(), response_name, message.outputs);
        do_message(generator.fork(), message.name, message.inputs, response_name);
#pragma clang diagnostic ignored "-Wdefaulted-function-deleted"
        auto response = Messages::@endpoint.name@::@message.response_type@ { };
                    argument_generator.append("request.take_"sv);
}
            parameter_generator.appendln(R"~~~(
            return_type = message.outputs[0].type;

    //        The first accepts StringView parameters, but validates the view is UTF-8. The second accepts String parameters,

        builder.append("() {}"sv);
}
            return Error::from_string_literal("Decoded @parameter.name@ is invalid UTF-8");)~~~");
struct Message {

        parameter_generator.set("parameter.name", parameter.name);
    message_generator.appendln(R"~~~();
                builder.append(lexer.consume());
            if (parameter.type == "String"sv && type == "StringView"sv) {
        if (message.outputs.size() == 1) {
                auto argument_generator = message_generator.fork();
    }

        (void)m_connection.post_message(message_buffer); )~~~");
    //        So instead of generating a single proxy method that accepts StringView parameters, we generate two overloads.
    if (parameters.size() == 1) {
        auto message_id = TRY(stream.read_value<i32>());)~~~");
        }
    if constexpr (GENERATE_DEBUG) {
    {
 *
public:
            m_connection.shutdown();
            assert_specific('(');
    Vector<Parameter> outputs;
            if (lexer.peek() == ')')
                argument_generator.append("@argument.type@ @argument.name@");
        } else {

    }
    for (auto const& message : endpoint.messages) {
            type = parameter.type;
    for (auto const& endpoint : endpoints) {
                builder.append(inner_type);

                if (lexer.is_eof()) {
#if defined(AK_COMPILER_CLANG)
                auto argument_generator = message_generator.fork();

            VERIFY(!lexer.is_eof());
            } else if (parameter.type == "ByteBuffer"sv) {
                    if (message.outputs.is_empty())

            ByteString return_type = "void";
                if (i != parameters.size() - 1)
        if (inner_return_type != "void") {
        VERIFY(saw_expected);


            Parameter parameter;
    auto parse_message = [&] {

        if (message.is_synchronous) {

    generator.appendln("\nnamespace Messages::@endpoint.name@ {");
        }
};
            message_generator.append(R"~~~(
    auto output = TRY(Core::File::open_file_or_standard_stream(output_file, Core::File::OpenMode::Write));
        [[maybe_unused]] auto& request = static_cast<Messages::@endpoint.name@::@message.pascal_name@&>(message);


            lexer.ignore_until('\n');
        auto type = lexer.consume();

        assert_specific('{');
            builder.append(ch);
    generator.appendln("#pragma once\n");
    @message.pascal_name@(@message.pascal_name@ const&) = default;
void generate_proxy_method(SourceGenerator& message_generator, Endpoint const& endpoint, Message const& message, ByteString const& name, Vector<Parameter> const& parameters, bool is_synchronous, bool is_try, bool is_unicode_string_overload = false)
            if (lexer.is_eof()) {
        message.name = lexer.consume_until([](char ch) { return isspace(ch) || ch == '('; });
        }
    {
    }
            continue;
        auto message_generator = generator.fork();
                    for (auto& parameter : message.outputs)
    }
    StringBuilder builder;

        endpoints.empend();
    if (is_synchronous && !is_try) {
            }
            parameter_generator.set("parameter.initial_value", "false");
        };
    }
class @endpoint.name@Proxy;
        auto argument_generator = message_generator.fork();
{
            } else if (parameter.type == "Utf16String"sv && type == "Utf16View"sv) {

        consume_whitespace();
#include <AK/Utf8View.h>
    generator.appendln("};");
    for (auto const& [i, parameter] : enumerate(parameters)) {
        if (i != parameters.size() - 1)
        message_generator.appendln(R"~~~(

#include <AK/Platform.h>
        case (int)Messages::@endpoint.name@::MessageID::@message.pascal_name@:

    auto consume_whitespace = [&lexer] {

                parameter.type_for_encoding = parameter.type;
            consume_whitespace();

#include <AK/Result.h>
    builder.append("::"sv);

        }
            message_generator.set("handler_name", name);
    bool is_synchronous { false };

            }


    {)~~~");
    //
{
    }
    if constexpr (GENERATE_DEBUG) {

    if (is_synchronous) {
            return Error::from_string_literal("Unknown message ID for @endpoint.name@ endpoint");
