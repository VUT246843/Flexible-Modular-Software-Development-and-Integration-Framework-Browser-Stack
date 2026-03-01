    generator.append(R"~~~(
        bool is_valid_as_function = false;
)~~~");
    case PseudoElement::@name:titlecase@:
                // FIXME: initial-letter-wrap
                append_property("border-bottom-width"sv);
        member_generator.set("name:titlecase", title_casify(name));
                append_property("border-inline-end-style"sv);
                append_property("border-image-outset"sv);
            is_valid_as_function = true;
                append_property("border-image-slice"sv);
    auto pseudo_element_count = 0u;
                // https://drafts.csswg.org/css-backgrounds/#property-index
    });
                append_property("background-size"sv);
                append_property("border-bottom-color"sv);
        member_generator.append(R"~~~(
                append_property("white-space-collapse"sv);
                append_property("tab-size"sv);
                append_property("border-left-style"sv);
        auto& pseudo_element = value.as_object();
                // FIXME: text-autospace
                append_property("text-wrap-style"sv);
                property_generator.appendln("        case PropertyID::@property:titlecase@:");
#include <LibWeb/CSS/PseudoElement.h>
                append_property("background-position-x"sv);
            return;
    return {};
                // https://drafts.csswg.org/css-backgrounds/#property-index

                append_property("border-inline-start"sv);
                append_property("border-block-end-width"sv);
            // TODO: Maybe define these in data somewhere too?
                // FIXME: font-size-adjust
        if (pseudo_element.has("alias-for"sv))
                append_property("border-block-end"sv);
}
namespace Web::CSS {
    case PseudoElement::KnownPseudoElementCount:
        auto member_generator = generator.fork();
    generator.append(R"~~~(
    });
                append_property("padding-inline-start"sv);
            .parameter_type = PseudoElementMetadata::ParameterType::@parameter_type@,
                // FIXME: hyphenate-limit-chars
    generator.append(R"~~~(
                append_property("font-style"sv);
        auto member_generator = generator.fork();

            };
                append_property("background"sv);
    generator.append(R"~~~(
                append_property("background-origin"sv);
Optional<PseudoElement> aliased_pseudo_element_from_string(StringView);
                append_property("border-right-width"sv);

                append_property("font-variation-settings"sv);
)~~~");
                return;
                append_property("border-inline-end"sv);
}
 *
        };
    args_parser.parse(arguments);
                append_property("font-variant-east-asian"sv);
    }
                append_property("border-image-width"sv);
                // FIXME: wrap-after
        };
        break;

        if (!alias_for.has_value())
            auto const& function_syntax = pseudo_element.get_string("function-syntax"sv).value();
    return {};
            VERIFY_NOT_REACHED();
    bool is_valid_as_function;
                append_property("font"sv);
            }
            if (property == "#inline-typesetting-properties"sv) {
bool pseudo_element_supports_property(PseudoElement pseudo_element, PropertyID property_id)
        if (!pseudo_element.get_bool("is-allowed-in-has"sv).value_or(false))
                append_property("border-right-color"sv);
                append_property("margin-left"sv);
    generator.append(R"~~~(
    VERIFY(json.is_object());
                append_property("text-decoration-style"sv);
        member_generator.set("name:titlecase", title_casify(name));
                append_property("font-variant-emoji"sv);
                // FIXME: text-box-edge
                return;
        member_generator.set("name:titlecase", title_casify(name));
                append_property("padding-bottom"sv);
                append_property("font-width"sv);
 * Copyright (c) 2022-2025, Sam Atkins <sam@ladybird.org>
        member_generator.append(R"~~~(
            if (property == "#background-properties"sv) {
            }
            return;
            return true;
#include <LibMain/Main.h>
                append_property("text-indent"sv);
            }
            is_valid_as_identifier = true;
                append_property("border-color"sv);
                append_property("margin-block-end"sv);
    bool is_valid_as_identifier;

                // FIXME: text-group-align
}
    }
        if (pseudo_element.has("alias-for"sv))
#include <AK/Optional.h>
        None,
            } else {
                append_property("border-right"sv);
                parameter_type = "IdentList"_string;
        if (pseudo_element.has("alias-for"sv))
        auto& pseudo_element = value.as_object();
                append_property("font-variant-numeric"sv);
    KnownPseudoElementCount,
                append_property("border-inline-start-color"sv);
{
                append_property("border-top-color"sv);
    case PseudoElement::KnownPseudoElementCount:
                append_property("margin"sv);
)~~~");
    });
    auto generated_implementation_file = TRY(Core::File::open(generated_implementation_path, Core::File::OpenMode::Write));
                return;

ErrorOr<void> generate_implementation_file(JsonObject& pseudo_elements_data, Core::File& file)
{
};

                return;

    pseudo_elements_data.for_each_member([&](auto& name, JsonValue const& value) {
        ++pseudo_element_count;
                append_property("margin-top"sv);
        PTNameSelector,
                append_property("font-variant-ligatures"sv);


        return {

{
{
                // FIXME: text-box-trim
                // FIXME: line-edge-fit
                append_property("padding-block-end"sv);
            // Categories

                append_property("border-block-start-style"sv);
}
    default:
            }
                append_property("text-wrap"sv);
    });
                append_property("border-image-repeat"sv);
                // FIXME: initial-letter-align
    case PseudoElement::@name:titlecase@:

                append_property("margin-inline-start"sv);
}
                // FIXME: line-break
    SourceGenerator generator { builder };
        auto alias_for = pseudo_element.get_string("alias-for"sv);
        VERIFY_NOT_REACHED();
        member_generator.append(R"~~~(
    generator.append(R"~~~(
            is_valid_as_identifier = true;
    args_parser.add_option(json_path, "Path to the JSON file to read from", "json-path", 'j', "json-path");
                warnln("Unrecognized pseudo-element parameter type: `{}`", function_syntax);
        });

{
            .is_valid_as_function = @is_valid_as_function@,
                append_property("vertical-align"sv);
#include <LibCore/ArgsParser.h>
                append_property("border-top-left-radius"sv);
                // FIXME: font-kerning

    });
                append_property("padding-block-start"sv);
)~~~");
                append_property("border-top-style"sv);
            outln("Error: Unrecognized property group name '{}' in {}", property, name);
 */
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
        auto member_generator = generator.fork();
    StringView generated_header_path;
        auto member_generator = generator.fork();
                // FIXME: font-optical-sizing
                return;
                append_property("border-inline-end-width"sv);
        member_generator.set("name:titlecase", title_casify(name));

                append_property("margin-right"sv);
            if (property == "#font-properties"sv) {
                append_property("background-image"sv);
            return;

        member_generator.set("name:titlecase", title_casify(name));
                append_property("font-family"sv);
                // FIXME: text-box
                append_property("padding-top"sv);
                append_property("font-feature-settings"sv);
        } else if (type == "both"sv) {
    TRY(generate_implementation_file(data, *generated_implementation_file));
        if (pseudo_element.has("alias-for"sv))
        member_generator.appendln("    @name:titlecase@,");

                append_property("border-bottom-left-radius"sv);
            return;
    case PseudoElement::@name:titlecase@:
        member_generator.set("name:titlecase", title_casify(name));
                append_property("border-right-style"sv);
        auto& pseudo_element = value.as_object();
    TRY(generate_header_file(data, *generated_header_file));

    switch (pseudo_element) {
        IdentList,
struct PseudoElementMetadata {


            if (property == "#custom-properties"sv) {
)~~~");
)~~~");
    StringView generated_implementation_path;
    }
                // FIXME: hyphenate-limit-last

        if (!property_whitelist.has_value())
                append_property("font-language-override"sv);
                append_property("padding-left"sv);
        return {
        return false;
            return;
    pseudo_elements_data.for_each_member([&](auto& name, JsonValue const& value) {
                append_property("text-decoration-color"sv);
        member_generator.set("name", name);
    StringView json_path;
        member_generator.append(R"~~~(
                append_property(property);
#pragma once
bool is_has_allowed_pseudo_element(PseudoElement pseudo_element)
    generator.append(R"~~~(
        }
namespace Web::CSS {
 * SPDX-License-Identifier: BSD-2-Clause

Optional<PseudoElement> pseudo_element_from_string(StringView);
        if (pseudo_element.get_bool("is-generated"sv).value_or(false))
                append_property("padding-inline-end"sv);
            return;
)~~~");
        } else if (pseudo_element.has("function-syntax"sv)) {
                // FIXME: wrap-before
                append_property("word-spacing"sv);
                return;
        member_generator.set("name:titlecase", title_casify(name));
            return;

#include <AK/SourceGenerator.h>
    StringBuilder builder;

                return;
                append_property("border-block-start-width"sv);
        default:
            }
                append_property("font-variant-position"sv);
#include <LibWeb/CSS/PropertyID.h>
                // FIXME: dominant-baseline

        auto& pseudo_element = value.as_object();

                // FIXME: baseline-shift

        return PseudoElement::@alias:titlecase@;
            }

            auto append_property = [&](StringView const& property_name) {
bool is_has_allowed_pseudo_element(PseudoElement);

        auto& pseudo_element = value.as_object();
                append_property("border-inline-start-width"sv);
PseudoElementMetadata pseudo_element_metadata(PseudoElement);
                // FIXME: hyphenate-limit-zone
)~~~");
                append_property("word-break"sv);
            if (function_syntax == "<compound-selector>"sv) {
    auto generated_pseudo_element_count = 0u;

    case PseudoElement::UnknownWebKit:
                // FIXME: initial-letter
                append_property("text-transform"sv);
    VERIFY_NOT_REACHED();

    } parameter_type;
            if (property == "#border-properties"sv) {
    case PseudoElement::@name:titlecase@:
ErrorOr<void> generate_implementation_file(JsonObject& pseudo_elements_data, Core::File& file);

                append_property("line-height"sv);
}
)~~~");
        // No whitelist = accept everything, by falling back to the default case.
    args_parser.add_option(generated_implementation_path, "Path to the PseudoElements implementation file to generate", "generated-implementation-path", 'c', "generated-implementation-path");
    }
{
                append_property("border-bottom-style"sv);
                append_property("background-clip"sv);
                append_property("text-align"sv);
Optional<PseudoElement> aliased_pseudo_element_from_string(StringView string)

            exit(1);
PseudoElementMetadata pseudo_element_metadata(PseudoElement pseudo_element)

        CompoundSelector,

    return {};
                append_property("overflow-wrap"sv);
                append_property("text-decoration-thickness"sv);
        auto member_generator = generator.fork();

            return;
        auto member_generator = generator.fork();
#include <LibWeb/Export.h>
            } else if (function_syntax == "<ident>+"sv) {

}
        }
        } else {
            if (property.starts_with_bytes("FIXME:"sv))
    auto json = TRY(read_entire_file_as_json(json_path));
                append_property("border-left"sv);
                parameter_type = "PTNameSelector"_string;
                append_property("background-color"sv);
/*

)~~~");
                append_property("border-bottom-right-radius"sv);
            }
        auto member_generator = generator.fork();
                append_property("padding-right"sv);
)~~~");
        return "@name@"sv;

                append_property("margin-inline"sv);
    switch (pseudo_element) {
                append_property("border"sv);
        member_generator.set("is_valid_as_identifier", is_valid_as_identifier ? "true"_string : "false"_string);
                // FIXME: text-align-last
        auto& pseudo_element = value.as_object();
            warnln("Pseudo-element `::{}` has `function-syntax` but is not a function type.", name);
                append_property("letter-spacing"sv);
            if (!property.starts_with('#')) {
    VERIFY_NOT_REACHED();
            }
            .parameter_type = PseudoElementMetadata::ParameterType::None,
}
    SourceGenerator generator { builder };
            .is_valid_as_function = false,
                append_property("border-inline-end-color"sv);
        auto member_generator = generator.fork();
    pseudo_elements_data.for_each_member([&](auto& name, JsonValue const& value) {

        member_generator.set("name", name);
    pseudo_elements_data.for_each_member([&](auto& name, JsonValue const& value) {

    });

            .is_valid_as_identifier = @is_valid_as_identifier@,
                append_property("padding"sv);


                append_property("margin-inline-end"sv);
    default:

        switch (property_id) {
        return true;
                append_property("text-decoration-line"sv);
)~~~");
        member_generator.set("parameter_type", parameter_type);
                append_property("margin-block-start"sv);
                append_property("background-position"sv);
                append_property("border-image-source"sv);
        if (!pseudo_element.get_bool("is-pseudo-root"sv).value_or(false))
    generator.append(R"~~~(
                append_property("border-block-end-color"sv);
    });
        auto& pseudo_element = value.as_object();
                append_property("border-left-width"sv);
                // https://drafts.csswg.org/css-inline/#property-index
)~~~");
                append_property("background-repeat"sv);
            if (property == "#inline-layout-properties"sv) {
    UnknownWebKit,
            if (property == "#margin-properties"sv) {

WEB_API StringView pseudo_element_name(PseudoElement);
    return 0;
)~~~");
    default:
{

    auto data = json.as_object();
            if (property == "#text-decoration-properties"sv) {
        auto const& type = pseudo_element.get_string("type"sv);
                // FIXME: hyphenate-character
#include "GeneratorUtil.h"
                // FIXME: hanging-punctuation
            return;


            is_valid_as_function = true;
                append_property("border-width"sv);

                append_property("text-justify"sv);

    switch (pseudo_element) {
                // FIXME: hyphenate-limit-lines
ErrorOr<void> generate_header_file(JsonObject& pseudo_elements_data, Core::File& file);
        member_generator.set("is_valid_as_function", is_valid_as_function ? "true"_string : "false"_string);
}
    switch (pseudo_element) {

                append_property("background-attachment"sv);
    case PseudoElement::@name:titlecase@:

            auto& property = entry.as_string();
        if (pseudo_element.has("alias-for"sv))


                return;
                append_property("background-position-y"sv);
                append_property("border-top-right-radius"sv);
        String parameter_type = "None"_string;
                // FIXME: alignment-baseline

                append_property("text-decoration"sv);
        member_generator.set("name", name);
                append_property("border-bottom"sv);
                append_property("font-variant"sv);
enum class PseudoElement : @pseudo_element_underlying_type@ {
                // FIXME: text-spacing
                append_property("custom"sv);
    pseudo_elements_data.for_each_member([&](auto const&, JsonValue const& value) {
)~~~");
            if (property == "#padding-properties"sv) {
        bool is_valid_as_identifier = false;
        return PseudoElement::@name:titlecase@;
                parameter_type = "CompoundSelector"_string;
    enum class ParameterType {
        return true;
            .is_valid_as_identifier = true,
};
                return;
                append_property("font-size"sv);
                // FIXME: text-align-all
        if (is_valid_as_function) {
            }
    });
                property_generator.set("property:titlecase", title_casify(property_name));
            return;
                append_property("border-left-color"sv);
    });
    if (string.equals_ignoring_ascii_case("@name@"sv))
                // FIXME: font-palette
{
ErrorOr<int> ladybird_main(Main::Arguments arguments)
bool is_pseudo_element_root(PseudoElement);
    generator.set("generated_pseudo_element_underlying_type", underlying_type_for_enum(generated_pseudo_element_count));
                append_property("border-top-width"sv);
                auto property_generator = member_generator.fork();
                // FIXME: line-padding
                // FIXME: inline-sizing

        if (type == "function"sv) {
                return;
}
    generator.append(R"~~~(
StringView pseudo_element_name(PseudoElement pseudo_element)
            ++generated_pseudo_element_count;
                append_property("border-inline-start-style"sv);


                append_property("border-top"sv);
{
                // FIXME: font-synthesis and longhands
    if (string.equals_ignoring_ascii_case("@name@"sv))
        }
ErrorOr<void> generate_header_file(JsonObject& pseudo_elements_data, Core::File& file)
                append_property("padding-block"sv);
Optional<PseudoElement> pseudo_element_from_string(StringView string)
    StringBuilder builder;
                return;
                append_property("font-weight"sv);

#include <AK/StringView.h>
        member_generator.set("alias:titlecase", title_casify(alias_for.value()));
                // FIXME: hyphens
                // FIXME: baseline-source
    pseudo_elements_data.for_each_member([&](auto& name, JsonValue const& value) {
        return true;
    pseudo_elements_data.for_each_member([&](auto& name, JsonValue const& value) {
                append_property("padding-inline"sv);
                append_property("border-style"sv);
                VERIFY_NOT_REACHED();
        auto& pseudo_element = value.as_object();
                append_property("margin-block"sv);
        member_generator.append(R"~~~(

        member_generator.append(R"~~~(
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
    args_parser.add_option(generated_header_path, "Path to the PseudoElements header file to generate", "generated-header-path", 'h', "generated-header-path");
    generator.append(R"~~~(
            return false;
        property_whitelist->for_each([&](JsonValue const& entry) {
        if (pseudo_element.has("alias-for"sv))
                append_property("font-variant-caps"sv);
                append_property("text-wrap-mode"sv);
            }
            } else if (function_syntax == "<pt-name-selector>"sv) {
}
        return false;

                append_property("border-block-start"sv);
                append_property("border-block-start-color"sv);
    switch (pseudo_element) {
{
    pseudo_elements_data.for_each_member([&](auto& name, JsonValue const& value) {
    Core::ArgsParser args_parser;
    auto generated_header_file = TRY(Core::File::open(generated_header_path, Core::File::OpenMode::Write));
bool is_pseudo_element_root(PseudoElement pseudo_element)

                append_property("margin-bottom"sv);
        auto& pseudo_element = value.as_object();
#include <LibWeb/Forward.h>
                // FIXME: text-spacing-trim
                // FIXME: word-space-transform
            }
                append_property("font-variant-alternates"sv);
            return;
                // https://drafts.csswg.org/css-fonts/#property-index
                // https://drafts.csswg.org/css-text-4/#property-index
}

        member_generator.append(R"~~~(
                append_property("white-space"sv);
    generator.set("pseudo_element_underlying_type", underlying_type_for_enum(pseudo_element_count));
    return {};
        auto property_whitelist = pseudo_element.get_array("property-whitelist"sv);
)~~~");
                // FIXME: wrap-inside
        if (pseudo_element.has("alias-for"sv))

                append_property("white-space-trim"sv);
)~~~");
                append_property("border-block-end-style"sv);
bool pseudo_element_supports_property(PseudoElement, PropertyID);
        member_generator.append(R"~~~(
    pseudo_elements_data.for_each_member([&](auto& name, JsonValue const& value) {

    }
                append_property("border-radius"sv);
    case PseudoElement::UnknownWebKit:
)~~~");
