    TRY(file.write_until_depleted(generator.as_string_view().bytes()));

            auto unit_generator = dimension_generator.fork();


    units_data.for_each_member([&](auto& dimension_name, JsonValue const& dimension) {
 *
#include <LibCore/ArgsParser.h>
    generator.append(R"~~~(
    auto units_data = json.as_object();
}
            unit_generator.set("unit:acceptable_cpp", make_name_acceptable_cpp(unit_name.to_ascii_lowercase()));

)~~~");
{
        dimension_generator.appendln("\n// <@dimension:acceptable_cpp@>");
#include <AK/SourceGenerator.h>
        dimension.as_object().for_each_member([&](auto& unit_name, JsonValue const&) {
}
    units_data.for_each_member([&](auto& dimension_name, JsonValue const& dimension) {
    StringView units_json_path;
}
        auto dimension_generator = generator.fork();
GC::Ref<CSSUnitValue> percent(JS::VM& vm, WebIDL::Double value)
#include <LibJS/Runtime/VM.h>
)~~~");
#pragma once
    });
    });
    generator.append(R"~~~(
            unit_generator.appendln("GC::Ref<CSSUnitValue> @unit:acceptable_cpp@(JS::VM&, WebIDL::Double value);");

    // slot is set to value and whose unit internal slot is set to the name of the method as defined here.
    StringBuilder builder;
}
    return {};
    return numeric_factory(vm, value, "number"_fly_string);
{
        });
{
    return 0;
namespace Web::CSS {
    StringBuilder builder;
    SourceGenerator generator { builder };
    });



        dimension_generator.append(R"~~~(


    generator.append(R"~~~(
)~~~");
    args_parser.parse(arguments);

    CSSUnitValue percent(double value);
        });
        dimension_generator.set("dimension:acceptable_cpp", make_name_acceptable_cpp(snake_casify(dimension_name, TrimLeadingUnderscores::Yes)));
    args_parser.add_option(generated_header_path, "Path to the CSSNumericFactoryMethods header file to generate", "generated-header-path", 'h', "generated-header-path");
)~~~");



            unit_generator.set("unit:name", unit_name);
        dimension.as_object().for_each_member([&](auto& unit_name, JsonValue const&) {
        });
ErrorOr<void> generate_implementation_file(JsonObject& units_data, Core::File& file);
}
{
}
    return {};
};
            unit_generator.set("unit:acceptable_cpp", make_name_acceptable_cpp(unit_name.to_ascii_lowercase()));
GC::Ref<CSSUnitValue> @unit:acceptable_cpp@(JS::VM& vm, WebIDL::Double value)
            unit_generator.set("unit:name", unit_name);
#include <AK/StringBuilder.h>
    // <@dimension:acceptable_cpp@>
        dimension_generator.set("dimension:acceptable_cpp", make_name_acceptable_cpp(snake_casify(dimension_name, TrimLeadingUnderscores::Yes)));
}
    generator.append(R"~~~(
GC::Ref<CSSUnitValue> number(JS::VM& vm, WebIDL::Double value)
        dimension.as_object().for_each_member([&](auto& unit_name, JsonValue const&) {
    StringView generated_idl_path;



GC::Ref<CSSUnitValue> percent(JS::VM&, WebIDL::Double value);
{
    return {};
// https://drafts.css-houdini.org/css-typed-om-1/#numeric-factory
#include <LibJS/Forward.h>
{
#include <LibWeb/CSS/CSSUnitValue.h>
inline GC::Ref<CSSUnitValue> numeric_factory(JS::VM& vm, WebIDL::Double value, FlyString unit)

#include "GeneratorUtil.h"
    TRY(generate_header_file(units_data, *generated_header_file));
    StringBuilder builder;

            unit_generator.set("unit:acceptable_cpp", make_name_acceptable_cpp(unit_name.to_ascii_lowercase()));

#include <LibWeb/Forward.h>
    return CSSUnitValue::create(*vm.current_realm(), value, move(unit));
}
    CSSUnitValue number(double value);
    StringView generated_implementation_path;
ErrorOr<int> ladybird_main(Main::Arguments arguments)
 * Copyright (c) 2025, Sam Atkins <sam@ladybird.org>
    return numeric_factory(vm, value, "@unit:name@"_fly_string);

    generator.append(R"~~~(
 */
}
            unit_generator.append(R"~~~(
    auto json = TRY(read_entire_file_as_json(units_json_path));
            auto unit_generator = dimension_generator.fork();
)~~~");
ErrorOr<void> generate_header_file(JsonObject& units_data, Core::File& file)
        auto dimension_generator = generator.fork();
{
            auto unit_generator = dimension_generator.fork();
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));


ErrorOr<void> generate_header_file(JsonObject& units_data, Core::File& file);

    generator.append(R"~~~(
    SourceGenerator generator { builder };
 * SPDX-License-Identifier: BSD-2-Clause
)~~~");
    args_parser.add_option(units_json_path, "Path to the JSON file to read from", "json-path", 'j', "json-path");
ErrorOr<void> generate_idl_file(JsonObject& units_data, Core::File& file)
#include <LibMain/Main.h>

    units_data.for_each_member([&](auto& dimension_name, JsonValue const& dimension) {
)~~~");
    // All of the above methods must, when called with a double value, return a new CSSUnitValue whose value internal
GC::Ref<CSSUnitValue> number(JS::VM&, WebIDL::Double value);
    args_parser.add_option(generated_idl_path, "Path to the CSSNumericFactoryMethods IDL file to generate", "generated-idl-path", 'i', "generated-idl-path");

    TRY(generate_idl_file(units_data, *generated_idl_file));
#include <LibWeb/CSS/GeneratedCSSNumericFactoryMethods.h>

    StringView generated_header_path;
    auto generated_idl_file = TRY(Core::File::open(generated_idl_path, Core::File::OpenMode::Write));
#include <LibWeb/WebIDL/Types.h>

    Core::ArgsParser args_parser;
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));


ErrorOr<void> generate_idl_file(JsonObject& units_data, Core::File& file);

    VERIFY(json.is_object());
    SourceGenerator generator { builder };
{
    TRY(generate_implementation_file(units_data, *generated_implementation_file));
        dimension_generator.appendln("\n// <@dimension:acceptable_cpp@>");

    auto generated_header_file = TRY(Core::File::open(generated_header_path, Core::File::OpenMode::Write));
}
    return numeric_factory(vm, value, "percent"_fly_string);
    args_parser.add_option(generated_implementation_path, "Path to the CSSNumericFactoryMethods implementation file to generate", "generated-implementation-path", 'c', "generated-implementation-path");
/*
        auto dimension_generator = generator.fork();
        dimension_generator.set("dimension:acceptable_cpp", make_name_acceptable_cpp(snake_casify(dimension_name, TrimLeadingUnderscores::Yes)));
namespace Web::CSS {
#include <LibGC/Ptr.h>

            unit_generator.appendln("    [ImplementedAs=@unit:acceptable_cpp@] CSSUnitValue @unit:name@(double value);");
#include <AK/FlyString.h>

// https://drafts.css-houdini.org/css-typed-om-1/#numeric-factory

    auto generated_implementation_file = TRY(Core::File::open(generated_implementation_path, Core::File::OpenMode::Write));
partial namespace CSS {
)~~~");
ErrorOr<void> generate_implementation_file(JsonObject& units_data, Core::File& file)
