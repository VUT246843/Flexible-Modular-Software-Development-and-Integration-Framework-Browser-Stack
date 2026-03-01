        }
#include "GeneratorUtil.h"
{
    VERIFY_NOT_REACHED();
        }
    if (auto initial_value = initial_values[to_underlying(at_rule_id)][to_underlying(descriptor_id)])
#include <LibWeb/Forward.h>
                            return "Length"_string;

}
        CropOrCross,

#include <LibWeb/CSS/Parser/Parser.h>

)~~~");
)~~~");

)~~~");
    args_parser.add_option(generated_implementation_path, "Path to the DescriptorID implementation file to generate", "generated-implementation-path", 'c', "generated-implementation-path");
{
        auto const& at_rule = value.as_object();
            auto initial_value = parsed_value.release_nonnull();
    case AtRuleID::@at_rule:titlecase@:
        });
)~~~");

    auto generated_implementation_file = TRY(Core::File::open(generated_implementation_path, Core::File::OpenMode::Write));
            auto const& descriptor = descriptor_value.as_object();
        descriptors.for_each_member([&](auto const& descriptor_name, JsonValue const& descriptor_value) {
                            return "Symbol"_string;
                        if (syntax_string == "<counter-style-negative>"sv)
        auto const& descriptors = at_rule.get_object("descriptors"sv).value();
    Core::ArgsParser args_parser;
        member_generator.set("name:titlecase", title_casify(name));
            metadata.syntax.empend(PropertyID::@property:titlecase@);
            auto descriptor_generator = at_rule_generator.fork();
    generator.append(R"~~~(

        auto member_generator = generator.fork();
        descriptors.for_each_member([&](auto const& descriptor_name, JsonValue const& descriptor_value) {

)~~~");
                }

    case DescriptorID::@name:titlecase@:
            auto descriptor_generator = at_rule_generator.fork();
}
        member_generator.set("name", descriptor_name);
)~~~");
bool at_rule_supports_descriptor(AtRuleID at_rule_id, DescriptorID descriptor_id)
};
Optional<DescriptorID> descriptor_id_from_string(AtRuleID, StringView);
    }
                        if (syntax_string == "<percentage [0,∞]>"sv)
            return initial_value;
                auto option_generator = descriptor_generator.fork();
    args_parser.add_option(generated_header_path, "Path to the DescriptorID header file to generate", "generated-header-path", 'h', "generated-header-path");
                            return "String"_string;

                if (syntax_string.starts_with_bytes("<'"sv)) {
)~~~");
        }
                    // FIXME: Actually parse the grammar, instead of hard-coding the options!
        at_rule_generator.set("at_rule:titlecase", title_casify(at_rule_name));
#include <AK/FlyString.h>

    SourceGenerator generator { builder };
}
)~~~");
        at_rule_generator.append(R"~~~(
            auto const& descriptor = descriptor_value.as_object();
    at_rules_data.for_each_member([&](auto const&, JsonValue const& value) {
    generator.append(R"~~~(
#include <AK/Types.h>
                return;
    VERIFY(json.is_object());
        }
        ++at_rule_count;
)~~~");
}

        switch (descriptor_id) {

    auto generated_header_file = TRY(Core::File::open(generated_header_path, Core::File::OpenMode::Write));
    static Array<Array<RefPtr<StyleValue const>, @descriptor_count@>, @at_rule_count@> initial_values;
        PageSize,

        FamilyName,
)~~~");
            });
                        VERIFY_NOT_REACHED();
        member_generator.appendln("    @name:titlecase@,");
        break;
    generator.set("descriptor_count", String::number(all_descriptors.size()));

    return descriptor.has_string("legacy-alias-for"sv);
                        if (syntax_string == "<counter-style-pad>"sv)
    });
        auto const& descriptors = at_rule.get_object("descriptors"sv).value();
            metadata.syntax.empend(Keyword::@keyword:titlecase@);
        at_rule_generator.append(R"~~~(
    at_rules_data.for_each_member([&](auto const& name, auto const&) {
        auto at_rule_generator = generator.fork();
FlyString to_string(DescriptorID descriptor_id)
)~~~");
namespace Web::CSS {
)~~~");
)~~~");
        member_generator.append(R"~~~(
            if (is_legacy_alias(descriptor))
static bool is_legacy_alias(JsonObject const& descriptor)



        });
 *
#include <AK/SourceGenerator.h>
                } else {
                        if (syntax_string == "<declaration-value>?"sv)
        default:
            descriptor_generator.append(R"~~~(


}
        case DescriptorID::@descriptor:titlecase@: {
    at_rules_data.for_each_member([&](auto const& at_rule_name, JsonValue const& value) {
)~~~");

                return;
                    option_generator.append(R"~~~(
    Vector<Variant<Keyword, PropertyID, ValueType>> syntax;
                        if (syntax_string == "<length>"sv)
#include <AK/QuickSort.h>
    }
ErrorOr<void> generate_implementation_file(JsonObject const& at_rules_data, Core::File& file);
{
                descriptor_generator.append(R"~~~(

        at_rule_generator.set("at_rule:titlecase", title_casify(at_rule_name));
    generator.append(R"~~~(
            return nullptr;
enum class DescriptorID : @descriptor_id_underlying_type@ {
        at_rule_generator.append(R"~~~(

            return false;
        case DescriptorID::@descriptor:titlecase@:
        UnicodeRangeTokens,
    };
            descriptor_generator.set("descriptor:titlecase", title_casify(descriptor_name));
                            return "CounterStyleRange"_string;
            metadata.syntax.empend(DescriptorMetadata::ValueType::CropOrCross);
        return initial_value.release_nonnull();
            VERIFY(!parsed_value.is_null());
    TRY(generate_implementation_file(data, *generated_implementation_file));
        FontWeightAbsolutePair,
ErrorOr<void> generate_implementation_file(JsonObject const& at_rules_data, Core::File& file)
            descriptor_generator.append(R"~~~(

            descriptor_generator.append(R"~~~(
        auto at_rule_generator = generator.fork();
                return;
        member_generator.set("name:titlecase", title_casify(descriptor_name));
ErrorOr<void> generate_header_file(JsonObject const& at_rules_data, Core::File& file);
            } else {
)~~~");
    // Lazily parse initial values as needed.
                        if (syntax_string == "<symbol>"sv)
Vector<StringView> all_descriptors;
            initial_values[to_underlying(at_rule_id)][to_underlying(descriptor_id)] = initial_value;

            }
                            return "FontSrcList"_string;

            return DescriptorID::@result:titlecase@;
    args_parser.add_option(json_path, "Path to the JSON file to read from", "json-path", 'j', "json-path");
)~~~");
        at_rule_generator.append(R"~~~(
)~~~");

    at_rules_data.for_each_member([&](auto const& at_rule_name, JsonValue const& value) {

    // DescriptorID is a set of all descriptor names used by any at-rules, so gather them up.
}

                if (is_legacy_alias(descriptor_value.as_object()))
    case AtRuleID::@at_rule:titlecase@:
                    }();
                    // Property
    });
            }
        CounterStyleAdditiveSymbols,

    args_parser.parse(arguments);
            descriptor_generator.set("descriptor", descriptor_name);

            auto descriptor_generator = at_rule_generator.fork();
        case DescriptorID::@descriptor:titlecase@: {
                    option_generator.append(R"~~~(
DescriptorMetadata get_descriptor_metadata(AtRuleID, DescriptorID);
)~~~");
    enum class ValueType {
                        if (syntax_string == "<counter-style-system>"sv)
                        if (syntax_string == "<counter-style-additive-symbols>"sv)
        auto const& at_rule = value.as_object();
            if (is_legacy_alias(descriptor))
            if (auto initial_value = descriptor.get_string("initial"sv); initial_value.has_value()) {

    case AtRuleID::@at_rule:titlecase@:
            VERIFY_NOT_REACHED();

    for (auto const& descriptor_name : all_descriptors) {
                } else if (syntax_string == "crop || cross"sv) {
FlyString to_string(DescriptorID);
        return nullptr;
                            return "CounterStyleAdditiveSymbols"_string;

            auto const& descriptor = descriptor_value.as_object();
    at_rules_data.for_each_member([&](auto const& at_rule_name, JsonValue const&) {
}
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
    Parser::ParsingParams parsing_params;
    SourceGenerator generator { builder };

                            return "CounterStylePad"_string;
ErrorOr<void> generate_header_file(JsonObject const& at_rules_data, Core::File& file)
    VERIFY_NOT_REACHED();
    });

FlyString to_string(AtRuleID);
        if (string.equals_ignoring_ascii_case("@descriptor@"sv))
                    option_generator.append(R"~~~(
                            return "PositivePercentage"_string;
                    option_generator.set("property:titlecase"sv, title_casify(MUST(syntax_string.substring_from_byte_offset_with_shared_superstring(2, syntax_string.byte_count() - 4))));


auto at_rule_count = 0u;
    for (auto name : descriptors_set)
    }
                descriptor_generator.set("result:titlecase", title_casify(alias_for.value()));
)~~~");
#include <LibCore/ArgsParser.h>
            if (is_legacy_alias(descriptor_value.as_object()))
ErrorOr<int> ladybird_main(Main::Arguments arguments)
        auto at_rule_generator = generator.fork();
    all_descriptors.ensure_capacity(descriptors_set.size());
    StringBuilder builder;
#pragma once
    }
    generator.set("at_rule_id_underlying_type", underlying_type_for_enum(at_rule_count));

}
                descriptor_generator.append(R"~~~(

                            return "CounterStyleSystem"_string;
)~~~");
        default:
                        if (syntax_string == "<font-weight-absolute>{1,2}"sv)
        auto member_generator = generator.fork();
    });
    generator.append(R"~~~(

            for (auto const& entry : syntax.values()) {
    auto data = json.as_object();
            return true;
                descriptor_generator.set("result:titlecase", title_casify(descriptor_name));

        at_rule_generator.append(R"~~~(
    switch (at_rule_id) {
                        if (syntax_string == "<counter-style-range>"sv)
        Symbol,
        switch (descriptor_id) {
                        if (syntax_string == "<page-size>"sv)
    VERIFY_NOT_REACHED();
            auto parsed_value = parse_css_descriptor(parsing_params, AtRuleID::@at_rule:titlecase@, DescriptorID::@descriptor:titlecase@, "@initial_value_string@"sv);
    generator.set("at_rule_count", String::number(at_rule_count));
)~~~");
)~~~");
    for (auto const& descriptor_name : all_descriptors) {
            if (auto alias_for = descriptor.get_string("legacy-alias-for"sv); alias_for.has_value()) {
)~~~");
        auto const& at_rule = value.as_object();
            auto const& syntax = descriptor.get_array("syntax"sv).value();
}

};
        auto at_rule_generator = generator.fork();
                            return "FontWeightAbsolutePair"_string;
                        if (syntax_string == "<font-src-list>"sv)

        member_generator.appendln("    @name:titlecase@,");
    });


                        if (syntax_string == "<family-name>"sv)
        CounterStyleNegative,
                            return "PageSize"_string;
{
    StringBuilder builder;
    }
    StringView json_path;
                            return "UnicodeRangeTokens"_string;
    }
            DescriptorMetadata metadata;
    case AtRuleID::@at_rule:titlecase@:

            VERIFY_NOT_REACHED();
        auto member_generator = generator.fork();
    generator.set("descriptor_id_underlying_type", underlying_type_for_enum(all_descriptors.size()));

                    // FIXME: This is extra hacky.
        return "\@@at_rule@"_fly_string;
        });
)~~~");
                        if (syntax_string == "<string>"sv)
                descriptors_set.set(descriptor_name);

            descriptors.value().for_each_member([&](auto const& descriptor_name, JsonValue const& descriptor_value) {
    });
        Length,
        at_rule_generator.append(R"~~~(

                descriptor_generator.set("initial_value_string", initial_value.value());


        String,
    auto json = TRY(read_entire_file_as_json(json_path));
}

                        dbgln("Unrecognized value type: `{}`", syntax_string);
                            return "CounterStyleName"_string;
#include <LibWeb/CSS/StyleValues/StyleValue.h>

            }
                            return "FamilyName"_string;
    VERIFY_NOT_REACHED();
    return {};
        // FIXME: Parse the grammar instead of hard-coding all the options!
{
            metadata.syntax.empend(DescriptorMetadata::ValueType::@value_type@);
#include <LibMain/Main.h>
        auto const& descriptors = at_rule.get_object("descriptors"sv).value();
        }
    switch (at_rule_id) {
};
        if (auto descriptors = at_rule.get_object("descriptors"sv); descriptors.has_value()) {
    }
namespace Web::CSS {
    case AtRuleID::@at_rule:titlecase@:
        CounterStyleSystem,

                            return "Symbols"_string;
        CounterStylePad,

                        if (syntax_string == "<counter-style-name>"sv)
    StringView generated_header_path;
        });
)~~~");
    generator.append(R"~~~(
                        if (syntax_string == "<symbol>+"sv)
enum class AtRuleID : @at_rule_id_underlying_type@ {
            } else {

            descriptor_generator.appendln("        case DescriptorID::@descriptor:titlecase@:");
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));


}
)~~~");
        auto const& at_rule = value.as_object();
        CounterStyleName,
                    option_generator.set("value_type"sv, value_type);
    });
        auto at_rule_generator = generator.fork();
            descriptor_generator.set("descriptor:titlecase", title_casify(descriptor_name));

                    return;
                    // Value type
                            return "OptionalDeclarationValue"_string;

                        if (syntax_string == "<unicode-range-token>#"sv)
    return 0;
        PositivePercentage,
    VERIFY_NOT_REACHED();
/*
                    // Keyword
        OptionalDeclarationValue,
    generator.append(R"~~~(
    switch (descriptor_id) {
    quick_sort(all_descriptors);
    }
        }
        default:
 * Copyright (c) 2022-2025, Sam Atkins <sam@ladybird.org>
)~~~");
        descriptors.for_each_member([&](auto const& descriptor_name, JsonValue const& descriptor_value) {
Optional<DescriptorID> descriptor_id_from_string(AtRuleID at_rule_id, StringView string)
        descriptors.for_each_member([&](auto const& descriptor_name, JsonValue const& descriptor_value) {
        at_rule_generator.set("at_rule:titlecase", title_casify(at_rule_name));
 * SPDX-License-Identifier: BSD-2-Clause
    return {};
    at_rules_data.for_each_member([&](auto const& at_rule_name, JsonValue const& value) {
    generator.append(R"~~~(
{
                    option_generator.set("keyword:titlecase"sv, title_casify(syntax_string));

 */
        at_rule_generator.set("at_rule:titlecase", title_casify(at_rule_name));
        auto const& at_rule = value.as_object();
FlyString to_string(AtRuleID at_rule_id)
        all_descriptors.unchecked_append(name);
)~~~");

    switch (at_rule_id) {
        at_rule_generator.append(R"~~~(
        Symbols,

                            return "CounterStyleNegative"_string;
    generator.append(R"~~~(
}
                } else if (syntax_string.starts_with('<')) {
        member_generator.set("name:titlecase", title_casify(descriptor_name));

            return metadata;
        switch (descriptor_id) {
    return {};

DescriptorMetadata get_descriptor_metadata(AtRuleID at_rule_id, DescriptorID descriptor_id)
            descriptor_generator.set("descriptor:titlecase", title_casify(descriptor_name));
        CounterStyleRange,
    HashTable<StringView> descriptors_set;



    if (!at_rule_supports_descriptor(at_rule_id, descriptor_id))
#include <AK/Optional.h>
RefPtr<StyleValue const> descriptor_initial_value(AtRuleID, DescriptorID);

                auto const& syntax_string = entry.as_string();
    StringView generated_implementation_path;
        FontSrcList,
#include <LibWeb/CSS/DescriptorID.h>

)~~~");
    generator.append(R"~~~(
#include <LibWeb/CSS/PropertyID.h>
{

{

{
            auto descriptor_generator = at_rule_generator.fork();
bool at_rule_supports_descriptor(AtRuleID, DescriptorID);
{
                    auto value_type = [&syntax_string] {
        at_rule_generator.append(R"~~~(
        return "@name@"_fly_string;

RefPtr<StyleValue const> descriptor_initial_value(AtRuleID at_rule_id, DescriptorID descriptor_id)
        at_rule_generator.set("at_rule:titlecase", title_casify(at_rule_name));
    at_rules_data.for_each_member([&](auto const& at_rule_name, JsonValue const& value) {
        at_rule_generator.append(R"~~~(
    generator.append(R"~~~(
struct DescriptorMetadata {
        at_rule_generator.set("at_rule", at_rule_name);
    switch (at_rule_id) {
        auto const& descriptors = at_rule.get_object("descriptors"sv).value();

 * Copyright (c) 2024, Luke Wilde <luke@ladybird.org>
    TRY(generate_header_file(data, *generated_header_file));
    switch (at_rule_id) {
                    option_generator.append(R"~~~(

