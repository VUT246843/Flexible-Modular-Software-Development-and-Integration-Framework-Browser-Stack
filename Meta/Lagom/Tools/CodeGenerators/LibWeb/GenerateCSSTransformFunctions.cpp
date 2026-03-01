    if (name.equals_ignoring_ascii_case("@name@"sv))
    return MUST(builder.to_string());
    generator.append(R"~~~(
                parameter_type = "NumberPercentage"sv;
    return {};
{
}
)~~~");
    case TransformFunction::@name:titlecase@:
        member_generator.append(R"~~~(
    });
struct TransformFunctionMetadata {
    });
ErrorOr<void> generate_implementation_file(JsonObject& transforms_data, Core::File& file);

                VERIFY_NOT_REACHED();
StringView to_string(TransformFunction transform_function)


    generator.appendln("};");
#include <AK/Optional.h>
            member_generator.append(MUST(String::formatted("{{ TransformFunctionParameterType::{}, {}}}", parameter_type, value.as_object().get("required"sv)->as_bool())));
#include <AK/SourceGenerator.h>
        member_generator.set("name:titlecase", title_casify_transform_function(name));
    switch (transform_function) {
    auto generated_implementation_file = TRY(Core::File::open(generated_implementation_path, Core::File::OpenMode::Write));
    }
    Angle,
)~~~");

        member_generator.append(R"~~~(
}
            VERIFY(lexer.consume_specific('<'));
    generator.append(R"~~~(
                parameter_type = "Number"sv;

    StringBuilder builder;
ErrorOr<void> generate_header_file(JsonObject& transforms_data, Core::File& file);
};
 */
            first = false;

    case TransformFunction::@name:titlecase@:
    args_parser.parse(arguments);
struct TransformFunctionParameter {
    TRY(generate_implementation_file(transforms_data, *generated_implementation_file));
enum class TransformFunctionParameterType {
    VERIFY(json.is_object());
    return {};
    Length,
    auto transforms_data = json.as_object();

    StringView json_path;
{
        bool first = true;



    Core::ArgsParser args_parser;
            else if (parameter_type_name == "length-none"sv)
    auto generated_header_file = TRY(Core::File::open(generated_header_path, Core::File::OpenMode::Write));
#include <LibMain/Main.h>
    builder.append(input.substring_view(1));

    builder.append(toupper(input[0]));
            .parameters = {)~~~");
    auto json = TRY(read_entire_file_as_json(json_path));
            else if (parameter_type_name == "number"sv)
 * SPDX-License-Identifier: BSD-2-Clause
    StringBuilder builder;
    bool required;
    generator.appendln("StringView to_string(TransformFunction);");
#include <LibCore/ArgsParser.h>
namespace Web::CSS {
    transforms_data.for_each_member([&](auto& name, auto&) {

#include <AK/StringView.h>
        member_generator.appendln("    @name:titlecase@,");
)~~~");
            else if (parameter_type_name == "length-percentage"sv)
        VERIFY(value.is_object());
        VERIFY_NOT_REACHED();
    generator.append(R"~~~(


        member_generator.append(R"~~~(
    generator.appendln("enum class TransformFunction {");
    return {};
}

)~~~");
#include <AK/Assertions.h>
        member_generator.set("name:titlecase", title_casify_transform_function(name));
    TransformFunctionParameterType type;
    generator.append(R"~~~(
)~~~");
/*

    switch (transform_function) {
#include "GeneratorUtil.h"
    generator.appendln("\n}");
        member_generator.set("name", name);
    args_parser.add_option(generated_implementation_path, "Path to the TransformFunctions implementation file to generate", "generated-implementation-path", 'c', "generated-implementation-path");
 * Copyright (c) 2022-2023, Sam Atkins <atkinssj@serenityos.org>

    transforms_data.for_each_member([&](auto& name, auto&) {

    generator.append(R"~~~(

    };
)~~~");
                parameter_type = "Length"sv;


{
        member_generator.set("name", name);
    SourceGenerator generator { builder };

        auto member_generator = generator.fork();

    args_parser.add_option(json_path, "Path to the JSON file to read from", "json-path", 'j', "json-path");
)~~~");
        member_generator.append(R"~~~( }
        member_generator.set("name:titlecase", title_casify_transform_function(name));
        parameters.for_each([&](JsonValue const& value) {
};
)~~~");
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
    }
    StringBuilder builder;
#pragma once
    generator.appendln("Optional<TransformFunction> transform_function_from_string(StringView);");

{


            if (parameter_type_name == "angle"sv)
}
#include <AK/Vector.h>
        return TransformFunction::@name:titlecase@;

        return "@name@"sv;
TransformFunctionMetadata transform_function_metadata(TransformFunction transform_function)
    });
    default:
    Vector<TransformFunctionParameter> parameters;
    generator.append(R"~~~(
    LengthNone,

    generator.append(R"~~~(
ErrorOr<void> generate_implementation_file(JsonObject& transforms_data, Core::File& file)

    transforms_data.for_each_member([&](auto& name, auto& value) {
namespace Web::CSS {
{
)~~~");

ErrorOr<int> ladybird_main(Main::Arguments arguments)
        auto member_generator = generator.fork();
            GenericLexer lexer { value.as_object().get_string("type"sv).value() };
 *
        auto member_generator = generator.fork();
            else if (parameter_type_name == "length"sv)
    default:
#include <AK/GenericLexer.h>
        VERIFY_NOT_REACHED();
}
TransformFunctionMetadata transform_function_metadata(TransformFunction);
        return TransformFunctionMetadata {
)~~~");
        });
        member_generator.set("name:titlecase", title_casify_transform_function(name));
    generator.appendln("\n}");
    generator.append(R"~~~(
{
        auto member_generator = generator.fork();
    TRY(generate_header_file(transforms_data, *generated_header_file));
    });
            else if (parameter_type_name == "number-percentage"sv)
}
Optional<TransformFunction> transform_function_from_string(StringView name)


            StringView parameter_type = ""sv;
    return 0;
    LengthPercentage,

                parameter_type = "LengthPercentage"sv;
{
            VERIFY(lexer.consume_specific('>'));
            else
static String title_casify_transform_function(StringView input)
    StringView generated_header_path;
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
        JsonArray const& parameters = value.as_object().get_array("parameters"sv).value();
            member_generator.append(first ? " "sv : ", "sv);
    Number,
            auto parameter_type_name = lexer.consume_until('>');

#include <LibWeb/CSS/TransformFunctions.h>
}
    // Transform function names look like `fooBar`, so we just have to make the first character uppercase.
)~~~");
#include <AK/StringBuilder.h>
    SourceGenerator generator { builder };
                parameter_type = "LengthNone"sv;
};

    transforms_data.for_each_member([&](auto& name, auto&) {
                parameter_type = "Angle"sv;
)~~~");
ErrorOr<void> generate_header_file(JsonObject& transforms_data, Core::File& file)
    StringView generated_implementation_path;
    generator.append(R"~~~(
    NumberPercentage
    args_parser.add_option(generated_header_path, "Path to the TransformFunctions header file to generate", "generated-header-path", 'h', "generated-header-path");
