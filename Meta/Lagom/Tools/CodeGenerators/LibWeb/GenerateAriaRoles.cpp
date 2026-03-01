        return "AriaSort"sv;
        VERIFY_NOT_REACHED();
    StringBuilder builder;
}
    } else if (name == "aria-atomic"sv) {
        auto name_from_source = value.as_object().get("nameFromSource"sv).value();
    } else if (name == "aria-relevant"sv) {

JsonArray translate_aria_names_to_enum(JsonArray const& names)

            implicit_value_for_role.for_each_member([&](auto& name, auto& value) {
    } else if (name == "aria-multiselectable"sv) {
    member_generator.set("hash_table_size"sv, String::number(values.size()));
        member_generator.set("parent", super_classes.at(0).as_string());
{
        return "AriaActiveDescendant"sv;
    Core::ArgsParser args_parser;
}
/*
        class_definition_generator.set("spec_link"sv, value_object.get_string("specLink"sv).release_value());
    } else if (name == "aria-colindex"sv) {
            class_definition_generator.append(first ? " "sv : ", "sv);

        return "AriaBusy"sv;

        auto class_definition_generator = generator.fork();
{
    member_generator.set("member_name"sv, member_name);
    args_parser.add_option(generated_header_path, "Path to the TransformFunctions header file to generate", "generated-header-path", 'h', "generated-header-path");
        return "AriaSetSize"sv;
        class_definition_generator.append(R"~~~(
)~~~");
    } else if (name == "aria-setsize"sv) {
    virtual HashTable<StateAndProperties> const& prohibited_states() const override;
    } else if (name == "aria-roledescription"sv) {



    virtual HashTable<Role> const& required_context_roles() const override;
        return "AriaPlaceholder"sv;
    virtual HashTable<StateAndProperties> const& required_properties() const override;
        JsonArray const& prohibited_states = translate_aria_names_to_enum(value_object.get_array("prohibitedStates"sv).value());
        return "AriaFlowTo"sv;
}
        return "AriaOrientation"sv;
    member_generator.set("hash_table_name"sv, hash_table_name);
    : @parent@(data)
    roles_data.for_each_member([&](auto& name, auto& value) -> void {
        return "AriaKeyShortcuts"sv;
    @name@();
        JsonArray const& required_owned_elements = value_object.get_array("requiredOwnedElements"sv).value();
}
{

    } else if (name == "aria-modal"sv) {
        bool children_are_presentational = value_object.get_bool("childrenArePresentational"sv).value();
    return translated_names;
        return "AriaControls"sv;
    static HashTable<@enum_class@> @hash_table_name@;
            member_generator.append(R"~~~(
    virtual bool accessible_name_required() const override;
        return "AriaDescription"sv;
}


    auto generated_header_file = TRY(Core::File::open(generated_header_path, Core::File::OpenMode::Write));
        JsonObject const& value_object = value.as_object();
)~~~");

    } else if (name == "aria-errormessage"sv) {

            });
    auto json = TRY(read_entire_file_as_json(json_path));

                case_generator.set("state_or_property"sv, aria_name_to_enum_name(name));
    }
    auto member_generator = generator.fork();
                case_generator.append(R"~~~(
ErrorOr<void> generate_implementation_file(JsonObject& roles_data, Core::File& file)
}
{
            first = false;

        return "AriaPosInSet"sv;

        return "AriaExpanded"sv;
    generator.appendln("}");
    if (@hash_table_name@.is_empty()) {


        super_classes.for_each([&](JsonValue const& value) {
    } else if (name == "aria-posinset"sv) {
        return "AriaLevel"sv;
    virtual DefaultValueType default_value_for_property_or_state(StateAndProperties) const override;
 * Copyright (c) 2023, Jonah Shafran <jonahshafran@gmail.com>
        auto member_generator = generator.fork();

bool @name@::children_are_presentational() const
    } else if (name == "aria-haspopup"sv) {
        return "AriaMultiLine"sv;
        return {};
}
        return "AriaDisabled"sv;
String generate_hash_table_population(JsonArray const& values, StringView hash_table_name, StringView enum_class)
    });
#include <LibWeb/ARIA/AriaRoles.h>
)~~~");
        JsonArray const& required_context_roles = value_object.get_array("requiredContextRoles"sv).value();
        JsonArray const& super_classes = value.as_object().get_array("superClassRoles"sv).value();
        JsonArray const& supported_states = translate_aria_names_to_enum(value_object.get_array("supportedStates"sv).value());

    member_generator.append(R"~~~(
    } else if (name == "aria-rowspan"sv) {
    } else if (name == "aria-valuemin"sv) {
        return "AriaModal"sv;
    } else if (name == "aria-current"sv) {
        generate_hash_table_member(member_generator, "supported_properties"sv, "properties"sv, "StateAndProperties"sv, supported_properties);
namespace Web::ARIA {
    } else if (name == "aria-owns"sv) {
    } else if (name == "aria-details"sv) {
        JsonArray const& supported_properties = translate_aria_names_to_enum(value_object.get_array("supportedProperties"sv).value());
        return "AriaValueMax"sv;
}
        class_definition_generator.set("description"sv, value_object.get_string("description"sv).release_value());
        return "AriaAutoComplete"sv;
        VERIFY(value.is_object());
{

        generate_hash_table_member(member_generator, "prohibited_states"sv, "states"sv, "StateAndProperties"sv, prohibited_states);
    } else if (name == "aria-placeholder"sv) {

    roles_data.for_each_member([&](auto& name, auto& value) -> void {
    } else if (name == "aria-multiline"sv) {
}
        generate_hash_table_member(member_generator, "required_states"sv, "states"sv, "StateAndProperties"sv, required_states);
        return "AriaRequired"sv;
    } else if (name == "aria-describedby"sv) {
    } else if (name == "aria-rowcount"sv) {
        return "AriaMultiSelectable"sv;
    JsonArray translated_names;
        return "AriaBrailleRoleDescription"sv;
    SourceGenerator generator { builder };

}
                case_generator.set("implicit_value"sv, value.as_string());
)~~~");
        return "AriaDescribedBy"sv;
#include "GeneratorUtil.h"
{
            class_definition_generator.append(R"~~~(
            member_generator.append(R"~~~(
    virtual HashTable<Role> const& required_owned_elements() const override;
@name@::@name@() { }
    return MUST(builder.to_string());
    } else if (name == "aria-colspan"sv) {
 */
)~~~");
        return "AriaHidden"sv;
        member_generator.set("accessible_name_required"sv, accessible_name_required ? "true"sv : "false"sv);
        VERIFY(value.is_object());
        if (implicit_value_for_role.size() == 0) {
    }
)~~~");
#include <LibMain/Main.h>
        bool accessible_name_required = value_object.get_bool("accessibleNameRequired"sv).value();

    } else if (name == "aria-valuenow"sv) {
#pragma once
    args_parser.parse(arguments);
            member_generator.set("name_from_source"sv, name_from_source.as_string());

    return @accessible_name_required@;
        return "AriaCurrent"sv;
{
DefaultValueType @name@::default_value_for_property_or_state(StateAndProperties state_or_property) const
{
)~~~");
)~~~");

    auto generated_implementation_file = TRY(Core::File::open(generated_implementation_path, Core::File::OpenMode::Write));
    } else if (name == "aria-flowto"sv) {
// @description@

        return "AriaDetails"sv;
{
        return "AriaColSpan"sv;
    TRY(generate_implementation_file(roles_data, *generated_implementation_file));
bool @name@::accessible_name_required() const
        member_generator.set("children_are_presentational", children_are_presentational ? "true"sv : "false"sv);
    if (name == "aria-activedescendant"sv) {
        generate_hash_table_member(member_generator, "required_owned_elements"sv, "roles"sv, "Role"sv, required_owned_elements);
                auto case_generator = member_generator.fork();
    } else if (name == "aria-colindextext"sv) {
}
        JsonValue const& name_from_source = value.as_object().get("nameFromSource"sv).value();
{
        JsonArray const& required_states = translate_aria_names_to_enum(value_object.get_array("requiredStates"sv).value());
        JsonArray const& super_classes = value_object.get_array("superClassRoles"sv).value();
    } else if (name == "aria-autocomplete"sv) {
        generate_hash_table_member(member_generator, "required_properties"sv, "properties"sv, "StateAndProperties"sv, required_properties);
        JsonObject const& implicit_value_for_role = value_object.get_object("implicitValueForRole"sv).value();
public:
    if (values.size() == 0) {
    return {};
ErrorOr<void> generate_header_file(JsonObject& roles_data, Core::File& file)
    } else if (name == "aria-readonly"sv) {
    } else if (name == "aria-rowindex"sv) {
class @name@ :
}
{
    } else if (name == "aria-hidden"sv) {
        return "AriaLabel"sv;
StringView aria_name_to_enum_name(StringView name)
        } else {
    generator.append(R"~~~(
    } else if (name == "aria-required"sv) {
)~~~");
    member_generator.append(generate_hash_table_population(values, hash_table_name, enum_class));
    } else if (name == "aria-expanded"sv) {

    TRY(generate_header_file(roles_data, *generated_header_file));
}

        return "AriaRowSpan"sv;
        MUST(translated_names.append(aria_name_to_enum_name(name)));
        return "AriaGrabbed"sv;
        return "AriaValueMin"sv;

    static HashTable<@enum_class@> @hash_table_name@;
                VERIFY(value.is_string());
        JsonObject const& value_object = value.as_object();
        return @implicit_value@;
    StringBuilder builder;
        return "AriaSelected"sv;
    }
        class_definition_generator.set("name"sv, name);

{
HashTable<@enum_class@> const& @name@::@member_name@() const
#include <AK/String.h>
        generate_hash_table_member(member_generator, "prohibited_properties"sv, "properties"sv, "StateAndProperties"sv, prohibited_properties);
        return;
void generate_hash_table_member(SourceGenerator& generator, StringView member_name, StringView hash_table_name, StringView enum_class, JsonArray const& values)
    } else if (name == "aria-pressed"sv) {
    args_parser.add_option(json_path, "Path to the JSON file to read from", "json-path", 'j', "json-path");
{
        return "AriaColCount"sv;
    virtual NameFromSource name_from_source() const override;
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
    return @hash_table_name@;

        class_definition_generator.appendln("};");
    virtual HashTable<StateAndProperties> const& prohibited_properties() const override;
    StringView generated_header_path;

        return "AriaValueText"sv;
    } else if (name == "aria-description"sv) {
        return "AriaHasPopup"sv;
        return "AriaOwns"sv;
    names.for_each([&](JsonValue const& value) {

        member_generator.append(R"~~~(
    return @children_are_presentational@;
        @hash_table_name@.ensure_capacity(@hash_table_size@);
    values.for_each([&](auto& value) {
)~~~");

    args_parser.add_option(generated_implementation_path, "Path to the TransformFunctions implementation file to generate", "generated-implementation-path", 'c', "generated-implementation-path");
            member_generator.append(R"~~~(
} // end anonymous namespace
        VERIFY(value.is_string());
    } else if (name == "aria-level"sv) {
        builder.appendff("        {}.set({}::{});\n", hash_table_name, enum_class, value.as_string());
{
    StringView json_path;
    return {};
        return "AriaRowIndex"sv;
{
    auto roles_data = json.as_object();
            class_definition_generator.append(MUST(String::formatted("public {}", value.as_string())));
NameFromSource @name@::name_from_source() const
    }
#include <LibWeb/ARIA/RoleType.h>
    } else if (name == "aria-sort"sv) {
    } else if (name == "aria-orientation"sv) {
    } else if (name == "aria-colcount"sv) {
        generate_hash_table_member(member_generator, "supported_states"sv, "states"sv, "StateAndProperties"sv, supported_states);
        bool first = true;

    member_generator.set("enum_class"sv, enum_class);
    });

    StringView generated_implementation_path;
    generator.append(R"~~~(
    StringBuilder builder;
namespace {
    } else if (name == "aria-labelledby"sv) {

        return "AriaLive"sv;
    virtual bool children_are_presentational() const override;


        });
        return "AriaDropEffect"sv;

        return "AriaInvalid"sv;
    return {};

        auto name = value.as_string();
@name@::@name@(AriaData const& data)
        return "AriaColIndex"sv;
    member_generator.append(R"~~~(
    } else if (name == "aria-selected"sv) {
    } else if (name == "aria-invalid"sv) {
        return "AriaChecked"sv;

    generator.append("}");
ErrorOr<int> ladybird_main(Main::Arguments arguments)
        return "AriaAtomic"sv;
    case StateAndProperties::@state_or_property@:
        VERIFY(value.is_string());
{
protected:

    } else if (name == "aria-controls"sv) {
namespace Web::ARIA {
}

        if (!name_from_source.is_null()) {
    return NameFromSource::@name_from_source@;
DefaultValueType @name@::default_value_for_property_or_state(StateAndProperties) const
    } else if (name == "aria-live"sv) {
        return "AriaRowIndexText"sv;
    } else if (name == "aria-braillelabel"sv) {
HashTable<@enum_class@> const& @name@::@member_name@() const
)~~~");
        }
public:
#include <LibCore/ArgsParser.h>
    } else if (name == "aria-dropeffect"sv) {
        }
    switch (state_or_property) {
        class_definition_generator.append(R"~~~(
        return "AriaBrailleLabel"sv;
    } else if (name == "aria-disabled"sv) {
    } else if (name == "aria-valuetext"sv) {
    TRY(file.write_until_depleted((generator.as_string_view().bytes())));

    @name@(AriaData const&);
}
    SourceGenerator generator { builder };
    virtual HashTable<StateAndProperties> const& supported_properties() const override;
    default:
    } else if (name == "aria-label"sv) {
        JsonArray const& prohibited_properties = translate_aria_names_to_enum(value_object.get_array("prohibitedProperties"sv).value());

    } else if (name == "aria-valuemax"sv) {
        member_generator.append(R"~~~(
    });
    } else if (name == "aria-busy"sv) {

)~~~");
        return "AriaPressed"sv;
 * SPDX-License-Identifier: BSD-2-Clause
    virtual HashTable<StateAndProperties> const& supported_states() const override;
        return "AriaErrorMessage"sv;
    return @hash_table_name@;
            member_generator.append(R"~~~(
    return 0;
        generate_hash_table_member(member_generator, "required_context_roles"sv, "roles"sv, "Role"sv, required_context_roles);
        return "AriaReadOnly"sv;
        return "AriaValueNow"sv;
    VERIFY(json.is_object());
            VERIFY(value.is_string());
    } else if (name == "aria-rowindextext"sv) {
)~~~");

 *
    } else if (name == "aria-keyshortcuts"sv) {
)~~~");
        return "AriaLabelledBy"sv;
    } else if (name == "aria-checked"sv) {
    } else if (name == "aria-grabbed"sv) {
    } else if (name == "aria-brailleroledescription"sv) {
    } else {
// @spec_link@

        return "AriaRoleDescription"sv;
    virtual HashTable<StateAndProperties> const& required_states() const override;


#include <AK/SourceGenerator.h>
        JsonArray const& required_properties = translate_aria_names_to_enum(value_object.get_array("requiredProperties"sv).value());
        return "AriaRowCount"sv;
        return "AriaColIndexText"sv;
        member_generator.set("name"sv, name);
    });

        return "AriaRelevant"sv;
        if (!name_from_source.is_null())
