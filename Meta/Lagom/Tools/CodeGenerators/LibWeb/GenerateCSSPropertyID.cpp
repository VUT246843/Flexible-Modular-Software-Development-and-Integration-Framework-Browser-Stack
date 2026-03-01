            properties_requiring_computation_with_initial_value.append(name);
    }
    generator.append(R"~~~(
        property_generator.set("shorthands", builder.to_byte_string());
        if (is_legacy_alias(value.as_object()))
    case PropertyID::@name:titlecase@:
        if (!object.has("initial"sv)) {
    generator.append(R"~~~(
            }
            auto initial_value = parsed_value.release_nonnull();
)~~~");
                auto property_generator = generator.fork();

    case PropertyID::@name:titlecase@:
{
            dbgln("Property '{}' is missing 'requires-computation' field.", name);

)~~~");
}
bool property_affects_stacking_context(PropertyID property_id)
)~~~");
                property_generator.set("right:titlecase", mapped_property("right"sv));

#include <AK/Assertions.h>

                } else {
            VERIFY(!parsed_value.is_null());
            return PropertyID::@left:titlecase@;
            first_property_in_logical_group.set(name, member_value.as_string());

        if (auto maybe_valid_identifiers = object.get_array("valid-identifiers"sv); maybe_valid_identifiers.has_value() && !maybe_valid_identifiers->is_empty()) {
        auto member_generator = generator.fork();
                    ranges_builder.append("{ ValueType::Number, { 0, 1 } }, { ValueType::Percentage, { 0, 100 } }"sv);
                property_generator.append(R"~~~(
            return;
    switch (property_id) {

        if (value.as_object().has("affects-layout"sv))
    }
    });
        if (auto multiplicity = property.get_string("multiplicity"sv);
        }
        return true;
        if (mapping_context.writing_mode == WritingMode::HorizontalTb)
    default: {
constexpr size_t number_of_longhand_properties = to_underlying(last_longhand_property_id) - to_underlying(first_longhand_property_id) + 1;
        if (!maybe_alias_object.has_value()) {
            member_generator.append(R"~~~(
            property_generator.appendln("    case PropertyID::@name:titlecase@:");
        }
        VERIFY(value.is_object());
    });
    generator.set("last_inherited_property_id", title_casify(inherited_longhand_property_ids.last()));
        }
    generator.append(R"~~~(
        auto& object = value.as_object();
                    continue;
                return PropertyID::@bottom-left:titlecase@;

    }
bool property_has_quirk(PropertyID property_id, Quirk quirk)
        // Legacy aliases don't get a PropertyID
        break;
)~~~");
        return PropertyID::@top-right:titlecase@;
    // https://drafts.csswg.org/css-writing-modes-4/#logical-to-physical
        auto animation_type = value.as_object().get_string("animation-type"sv).value();
}
)~~~");
        if (used_direction == Direction::Ltr)
                property_generator.set("property_name:titlecase", title_casify(name));
}

    generator.append(R"~~~(

    args_parser.add_option(generated_implementation_path, "Path to the PropertyID implementation file to generate", "generated-implementation-path", 'c', "generated-implementation-path");



    args_parser.parse(arguments);
    });
        }
        return false;
        auto const maybe_alias_object = properties.get_object(alias);



                auto type_generator = generator.fork();

            member_generator.set("name:titlecase", title_casify(name));
                property_generator.appendln("        case ValueType::@type_name@:");
            return true;

    properties.for_each_member([&](auto& name, auto& value) {

    }
                    VERIFY(quirk.is_string());
        return initial_value.release_nonnull();
    static Array<RefPtr<StyleValue const>, to_underlying(last_property_id) + 1> initial_values;
struct Formatter<Web::CSS::PropertyID> : Formatter<StringView> {
        return Vector { )~~~");


PropertyMultiplicity property_multiplicity(PropertyID);

            auto member_generator = generator.fork();
        // Check we're in alphabetical order

bool property_is_shorthand(PropertyID property_id)

                return PropertyID::@bottom-left:titlecase@;


        }
        if (auto logical_alias_for = property.get_object("logical-alias-for"sv); logical_alias_for.has_value()) {
        member_generator.set("name", name);
                builder.appendff("PropertyID::{}", title_casify(longhand));
)~~~");
)~~~");

            VERIFY_NOT_REACHED();

}
        return PropertyID::@height:titlecase@;
 */
)~~~");
            return;
Optional<Keyword> resolve_legacy_value_alias(PropertyID, Keyword);
        Vector<String> expanded_longhands;
    properties.for_each_member([&](auto name, auto value) {


        } else {
PropertyID map_logical_alias_to_physical_property(PropertyID logical_property_id, LogicalAliasMappingContext const&);
    default:
        if (is_legacy_alias(object))
    properties.for_each_member([&](auto& name, auto& value) {
        default:
            if (!maybe_group.has_value()) {
}
bool property_accepts_resolution(PropertyID, Resolution const&);
}
    switch(property_id) {
    emit_properties(inherited_longhand_property_ids);
[[nodiscard]] FlyString const& camel_case_string_from_property_id(PropertyID);
        VERIFY(longhands_json_array.has_value());
    auto read_json_object = [](auto& path) -> ErrorOr<JsonObject> {
bool property_accepts_length(PropertyID, Length const&);
    if (!property.value().has("longhands"sv)) {
#pragma once
        VERIFY(subproperty_name.is_string());

    HashMap<String, Vector<String>> logical_property_group_members;
)~~~");
    case PropertyID::@name:titlecase@:
            auto property_generator = generator.fork();
    });

                VERIFY(type_and_parameters.size() == 2);
            if (used_direction == Direction::Ltr)
    auto emit_properties = [&](auto& property_ids) {
)~~~");
            member_generator.append(R"~~~(
        if (logical_alias_for.has_value()) {
                property_generator.set("y:titlecase", mapped_property("y"sv));
        if (value.as_object().has("longhands"sv)) {
                property_generator.set("top:titlecase", mapped_property("top"sv));
                property_generator.set("height:titlecase", mapped_property("height"sv));
        auto member_generator = generator.fork();
        if (value.as_object().get_bool("needs-layout-for-getcomputedstyle"sv).value_or(false)) {
        "FontVariationSettings"sv,
    generator.append(R"~~~(
{
}
        VERIFY(value.is_object());
    args_parser.add_option(generated_header_path, "Path to the PropertyID header file to generate", "generated-header-path", 'h', "generated-header-path");

    }
            }
PropertyID map_logical_alias_to_physical_property(PropertyID property_id, LogicalAliasMappingContext const& mapping_context)
enum class PropertyMultiplicity {

        alias_object.remove("quirks"sv);
    generator.append(R"~~~(
        return false;
    generator.append(R"~~~(
        return ValueType::@resolved_type:titlecase@;
        return true;
        return PropertyID::@right:titlecase@;
                property_generator.set("top-right:titlecase", mapped_property("top-right"sv));
        // Font properties are required to absolutize font-relative units used in other properties, including line-height.
{

bool property_has_quirk(PropertyID, Quirk);
        auto property_generator = generator.fork();
            auto& valid_types = maybe_valid_types.value();

        }

                return;

                        min_value_string = {};
            auto property_generator = generator.fork();

    enums.for_each_member([&enum_names](String const& key, auto const&) {
        property_generator.set("name:titlecase", title_casify(name));
    properties.for_each_member([&](auto& name, auto& value) {
            return PropertyID::@bottom-left:titlecase@;
void replace_logical_aliases(JsonObject& properties, JsonObject& logical_property_groups);

)~~~");
{
{

Vector<PropertyID> const& property_computation_order() {
            dbgln("No property '{}' found for logical alias '{}'", alias, name);
        VERIFY(found);
            property_generator.set("name:titlecase", title_casify(name));
                return PropertyID::@bottom-right:titlecase@;
        auto member_generator = generator.fork();
                if (auto maybe_string = group.get_string(entry_name); maybe_string.has_value()) {
    generator.append(R"~~~(
            member_generator.append(R"~~~(
bool property_requires_computation_with_initial_value(PropertyID);

        return true;
        }
            property_generator.append(R"~~~(


    generator.append(R"~~~(
    auto output_initial_value_code = [&](auto& name, auto& object) {
            return PropertyID::@width:titlecase@;
bool property_affects_layout(PropertyID property_id)
            auto property_generator = generator.fork();
    }
                VERIFY(parameters_string.starts_with("!["sv) && parameters_string.ends_with(']'));
AnimationType animation_type_from_longhand_property(PropertyID property_id)
AcceptedTypeRangeMap property_accepted_type_ranges(PropertyID property_id)

        if (auto maybe_valid_types = value.as_object().get_array("valid-types"sv); maybe_valid_types.has_value() && !maybe_valid_types->is_empty()) {
        VERIFY(value.is_object());

#include <AK/NonnullRefPtr.h>
    {
    Vector<StringView> properties_requiring_computation_with_cascaded_value;


        AK::quick_sort(shorthands, [&](String a, String b) {

    switch (property_id) {
    generator.append(R"~~~(
            for (auto longhand : get_longhands(name)) {
        return animation_type != "none";
                    auto range = type_and_range[1];
    auto first_property_id = shorthand_property_ids.first();
)~~~");
bool property_requires_computation_with_cascaded_value(PropertyID);
        }

            return;
    generator.append(R"~~~(
)~~~");
    generator.set("property_id_underlying_type", underlying_type_for_enum(properties.size()));
{
        property_generator.set("name:titlecase", title_casify(property_name));
Vector<PropertyID> const& longhands_for_shorthand(PropertyID);
#include <AK/StringBuilder.h>
            return PropertyID::@top:titlecase@;
    case PropertyID::@name:titlecase@:
            member_generator.set("name:titlecase", title_casify(name));
)~~~");
                if (type.as_string() == "opacity"sv) {
                    if (!min_value_string.is_empty())
        static Vector<PropertyID> shorthands = { @shorthands@ };
)~~~");
void populate_all_property_longhands(JsonObject& properties)
        return AnimationType::None;
}
    switch (property_id) {
    generator.append(R"~~~(
        VERIFY(value.is_object());


    // This also now allows a longhand have its own longhand (like background-position-x).
                VERIFY(type.is_string());
    properties.for_each_member([&](auto& name, auto& value) {
    properties.for_each_member([&](auto& name, JsonValue const& value) {
        if (is_legacy_alias(value.as_object()))
            auto member_generator = generator.fork();
    emit_properties(shorthand_property_ids);
            return true;
                property_generator.set("property_name:titlecase", title_casify(name));
bool is_animatable_property(PropertyID property_id)
)~~~");
            auto shorthand_b_longhands = get_expanded_longhands(b);
)~~~");
{
[[nodiscard]] WEB_API FlyString const& string_from_property_id(PropertyID);
    HashMap<String, String> logical_aliases;
            if (used_direction == Direction::Ltr)
    switch (property_id) {
                shorthands.extend(get_shorthands_for_longhand(immediate_shorthand));

        }
            auto& valid_identifiers = maybe_valid_identifiers.value();
)~~~");
        case Keyword::@from_keyword:titlecase@:
    });
                property_generator.append(R"~~~(
            member_generator.append(R"~~~(
bool property_accepts_angle(PropertyID, Angle const&);
    switch (property_id) {

    Discrete,
        @name:titlecase@,
bool property_affects_layout(PropertyID);
            return true;
            } else if (mapping == "inline-start"sv) {
                property_generator.set("width:titlecase", mapped_property("width"sv));

        if (!value.as_object().has("animation-type"sv)) {
            return PropertyID::@bottom-right:titlecase@;
    properties.for_each_member([&](auto& name, JsonValue const& value) {
        return { };
        } else {
            if (a.starts_with_bytes("-"sv) != b.starts_with_bytes("-"sv))
            auto group = maybe_logical_property_group.value().get_string("group"sv).value();
    auto longhands = property.value().get_array("longhands"sv);
        return longhands;


 * Copyright (c) 2021-2025, Sam Atkins <sam@ladybird.org>
    for (auto const& property_name : manually_specified_computation_order) {
}
                property_generator.append(R"~~~(
static auto generate_camel_case_property_table()
                    continue;
    default:
    return {};

    // 3. noninherited longhand properties


        "FontVariantEmoji"sv,
            property_generator.append(R"~~~(
            return false;


                if (type_name == "custom-ident")
    return table;
    generate_bounds_checking_function(properties, generator, "resolution"sv, "Resolution"sv, "value.raw_value()"sv);
)~~~");
    generator.set("css_type_name", css_type_name);

                property_generator.set("top-right:titlecase", mapped_property("top-right"sv));
        return PropertyID::@top:titlecase@;
                property_generator.set("left:titlecase", mapped_property("left"sv));
    generate_bounds_checking_function(properties, generator, "angle"sv, "Angle"sv, "value.raw_value()"sv);


        }

    ByComputedValue,
                    continue;
    return {};

    properties.for_each_member([&](auto& name, auto& value) {
    HashMap<String, String> first_property_in_logical_group;
                property_generator.append(R"~~~(
    switch (property_id) {
            property_generator.set("name:titlecase", title_casify(name));
    )~~~");

                property_generator.set("left:titlecase", mapped_property("left"sv));
    List,
)~~~");
static HashMap<StringView, PropertyID, CaseInsensitiveASCIIStringViewTraits> const properties_table = generate_properties_table();
    HashMap<StringView, PropertyID, CaseInsensitiveASCIIStringViewTraits> table;
{
{
                    auto quirk_generator = property_generator.fork();

            }
    TRY(generate_header_file(properties, logical_property_groups, *generated_header_file));
constexpr PropertyID first_longhand_property_id = PropertyID::@first_longhand_property_id@;
        // We only have a custom-ident blacklist if we accept custom idents!

    return table;
    default:

    properties.for_each_member([&](auto& name, auto& value) {
    // This ensures the shorthands will always be able to get the initial values of their longhands.
    generator.append(R"~~~(


        return invalid_property_id_string;
            property_generator.set("name:titlecase", title_casify(name));

            // 1. Order shorthands lexicographically.
                shorthands_for_longhand_map.ensure(longhand_name).append(name);
    properties.for_each_member([&](auto& name, auto& value) {
    switch(property_id) {
    for (auto const& longhand : shorthands_for_longhand_map.keys()) {
static HashMap<StringView, PropertyID, CaseInsensitiveASCIIStringViewTraits> const camel_case_properties_table = generate_camel_case_property_table();
        "ColorScheme"sv,
        if (is_legacy_alias(object))
                VERIFY_NOT_REACHED();
        return false;

    switch (property_id) {
                return PropertyID::@top-left:titlecase@;
        static Vector<PropertyID> longhands = { @longhands@ };
        auto property_generator = generator.fork();
            auto property_generator = generator.fork();
            static Vector<PropertyID> longhands = { @longhands@ };
        case PropertyID::@name:titlecase@: {
            )~~~");
            return;
            if (auto physical_property_name = first_property_in_logical_group.get(group_name.value()); physical_property_name.has_value()) {
    // 2. inherited longhand properties
            for (auto longhand : get_expanded_longhands(name)) {
    Function<Vector<String>(String const&)> get_expanded_longhands = [&](String const& property_id) {
                }
    });
                        property_generator.appendln("true;");
        property_generator.append(R"~~~(
        }

        if (value.as_object().has("longhands"sv)) {
            auto property_generator = generator.fork();
    properties.for_each_member([&](auto& property_name, auto& value) {
    default:
            }
    });
    replace_logical_aliases(properties, logical_property_groups);
            }

        return false;
            VERIFY(property.has_value());
#include <LibWeb/CSS/PropertyName.h>
                    builder.append(", "sv);
        // Copy over anything the logical property overrides
)~~~");
Optional<PropertyID> property_id_from_camel_case_string(StringView);
            VERIFY(max_values.is_integer<size_t>());

    properties.for_each_member([&](auto& name, auto& value) {
            return PropertyID::@top:titlecase@;
    generator.append(R"~~~(
            shorthands.append(immediate_shorthand);
            return PropertyID::@bottom-right:titlecase@;
    //              modes, a text-orientation value of upright forces the used direction to ltr.
            }
    generator.set("first_property_id", title_casify(first_property_id));
)~~~");
            return PropertyID::@right:titlecase@;
            member_generator.append(R"~~~(

};
            property_generator.append(R"~~~(

    generate_bounds_checking_function(properties, generator, "length"sv, "Length"sv, "value.raw_value()"sv);
    Single,
            auto property = properties.get_object(longhand_id);
#include <AK/Variant.h>
            }
        }
        }
        }
    generator.append(R"~~~(
    switch (property_id) {
                property_generator.append(R"~~~(
Vector<PropertyID> const& shorthands_for_longhand(PropertyID);
        for (auto const& property : logical_property_group_members.get(logical_property_group).value()) {
        member_generator.set("name:titlecase", title_casify(name));
        VERIFY(value.is_object());
        return AnimationType::@value@;
                auto type_range = MUST(type_parts.get(1)->substring_from_byte_offset(1, type_parts.get(1)->byte_count() - 2));
            property_generator.set("name:titlecase", title_casify(name));
            return;
        }
    generator.append(R"~~~(
    });
    HashlessHexColor,
        "FontStyle"sv,
        if (is_animatable_property(properties, subproperty_name.as_string()))
    default:
        if (auto maybe_valid_types = object.get_array("valid-types"sv); maybe_valid_types.has_value() && !maybe_valid_types->is_empty()) {
    generator.append(R"~~~(

{

        }

{

        }
)~~~");
        }
            return;
        "MathDepth"sv,
)~~~");
            if (!has_any_legacy_value_aliases)
        VERIFY(value.is_object());
        generator.set("logical_property_group_name:titlecase", title_casify(name));
    // 1. shorthand properties

        if (is_legacy_alias(object))
        VERIFY(value.is_object());
    switch (property_id) {
)~~~");
                property_generator.append(R"~~~(
)~~~");
        }
            dbgln("No initial value specified for property '{}'", name);
)~~~");
struct LogicalAliasMappingContext {
            VERIFY_NOT_REACHED();
            properties_requiring_computation_with_cascaded_value.append(name);
            for (auto& keyword_value : valid_identifiers.values()) {
                VERIFY_NOT_REACHED();
        output_initial_value_code(name, value.as_object());
        if (is_legacy_alias(value.as_object()))
                    quirk_generator.append(R"~~~(
Optional<PropertyID> property_id_from_string(StringView string)
{
    auto properties = TRY(read_json_object(properties_json_path));
                // Drop the brackets on the range e.g. "[-∞,∞]" -> "-∞,∞"
        member_generator.set("name:titlecase", title_casify(name));
            initial_values[to_underlying(PropertyID::@name:titlecase@)] = initial_value;
                    continue;
        member_generator.set("initial_value_string", initial_value_string);
        return Formatter<StringView>::format(builder, Web::CSS::string_from_property_id(property_id));
            property_generator.set("longhands", builder.to_byte_string());
        }
    StringView generated_header_path;
    auto generator = parent_generator.fork();
)~~~");

            return PropertyID::@height:titlecase@;
        if (is_legacy_alias(object))
    default:
    None,
        VERIFY(initial_value.has_value());

                VERIFY_NOT_REACHED();
        if (value.as_object().has("longhands"sv)) {
)~~~");
                    StringView max_value_string = range.bytes_as_string_view().substring_view(comma_index + 1, range.byte_count() - comma_index - 2);

    };
        return false;

            if (used_direction == Direction::Ltr)
    CoordinatingList,
}
    TRY(generate_implementation_file(properties, logical_property_groups, enum_names, *generated_implementation_file));
            alias_object.set(key, value);
    table.set("@name@"sv, PropertyID::@name:titlecase@);
    return camel_case_properties_table.get(string);

        if (mapping_context.writing_mode == WritingMode::HorizontalTb) {
        auto const& value_as_object = value.as_object();


            return PropertyID::@top-right:titlecase@;
        if (is_legacy_alias(value.as_object()))
        VERIFY(value.is_object());
    });
        if (is_legacy_alias(value.as_object()))

)~~~");
                    continue;
    });
            return PropertyID::@bottom-right:titlecase@;
#include <LibWeb/CSS/Parser/Parser.h>

bool property_needs_layout_node_for_resolved_value(PropertyID property_id)
        return invalid_property_id_string;
        }
bool is_animatable_property(JsonObject& properties, StringView property_name);
namespace Web::CSS {
                        property_generator.append("@value_getter@ @comparator@ @value_number@");
    switch (property_id) {
                expanded_longhands.extend(get_expanded_longhands(longhand_id));
#include <LibMain/Main.h>
        if (value.as_object().has("longhands"sv)) {

            for (auto& longhand : longhand_values.values()) {
#include <LibWeb/CSS/AcceptedTypeRange.h>

    }
    }
enum class AnimationType {
    // FIXME: Note: The used direction depends on the computed writing-mode and text-orientation: in vertical writing

bool property_accepts_type(PropertyID, ValueType);
        auto inherited = value.as_object().get_bool("inherited"sv);
                expanded_longhands.append(longhand_id);
)~~~");
constexpr PropertyID first_inherited_property_id = PropertyID::@first_inherited_property_id@;
        return true;
        }

            for (auto valid_type : maybe_valid_types->values()) {
}
        return PropertyID::@bottom:titlecase@;
    properties.for_each_member([&](auto& name, JsonValue const& value) {
                    auto output_check = [&](auto& value_string, StringView comparator) {

    default:
            return true;
    generate_bounds_checking_function(properties, generator, "integer"sv, "i64"sv, "value"sv);
}
        static FlyString invalid_property_id_string = "(invalid CSS::PropertyID)"_fly_string;
PropertyMultiplicity property_multiplicity(PropertyID property_id)
            } else if (mapping == "block-start"sv) {

    for (auto const& longhand : shorthands_for_longhand_map.keys()) {
        auto property_generator = generator.fork();
            bool did_output_accepted_type = false;

bool property_accepts_time(PropertyID, Time const&);
)~~~");



            auto longhand_values = longhands->as_array();
} // namespace Web::CSS
)~~~");

    generator.append(R"~~~(
        auto property_generator = generator.fork();
            dbgln("Property '{}' has unrecognized 'requires-computation' value '{}'", name, requires_computation.value());
        return PropertyID::@bottom-left:titlecase@;
        }
                VERIFY_NOT_REACHED();
        // color-scheme is included in the generic computation context in order to compute light-dark() color functions
    }
)~~~");
        }
        }
    generator.append(R"~~~(
    StringBuilder builder;
    }
    generator.append(R"~~~(
    properties.for_each_member([&](auto& name, auto& value) {
    }
        if (first_is_one_of(mapping_context.writing_mode, WritingMode::VerticalRl, WritingMode::SidewaysRl)) {
            return;
    generator.set("first_longhand_property_id", title_casify(inherited_longhand_property_ids.first()));
        member_generator.set("name:camelcase", camel_casify(name));
{
    StringView properties_json_path;
WEB_API bool is_inherited_property(PropertyID);
    default: {
{
        }
            return PropertyID::@top-left:titlecase@;
                    StringView min_value_string = range.bytes_as_string_view().substring_view(1, comma_index - 1);

                dbgln("Logical alias '{}' has unrecognized mapping '{}'", property_name, mapping.value());
        if (mapping_context.writing_mode == WritingMode::VerticalLr) {
)~~~");
    });
                }
    generator.append(R"~~~(
        auto member_generator = generator.fork();
            member_generator.set("name:titlecase", title_casify(name));
    generator.set("last_property_id", title_casify(last_property_id));
        "FontVariantCaps"sv,
    SourceGenerator generator { builder };
    });
size_t property_maximum_value_count(PropertyID);
    });
        if (value.as_object().has("longhands"sv))
bool property_needs_layout_for_getcomputedstyle(PropertyID property_id)
                ranges_builder.appendff("{{ ValueType::{}, {{ {}, {} }} }}", title_casify(type_name), min, max);
    Custom,
            return;
        VERIFY(!name.is_empty() && !is_ascii_digit(name.bytes_as_string_view()[0])); // Ensure `PropertyKey`s are not Numbers.
}
                return PropertyID::@top-right:titlecase@;
            return a < b;
        }
        auto& group_members = logical_property_group_members.ensure(logical_property_group_name);
                    auto parts = MUST(keyword_string.split_limit('>', 2));
        VERIFY(json.is_object());
    generator.append(R"~~~(
            auto group_name = logical_alias_for->get_string("group"sv);
            member_generator.set("name:titlecase", title_casify(legacy_alias_for.value()));
            auto member_generator = generator.fork();
    HashMap<StringView, PropertyID, CaseInsensitiveASCIIStringViewTraits> table;

            group_members.append(physical_property.as_string());
        if (is_legacy_alias(value.as_object()))
    };
    case PropertyID::@name:titlecase@:
)~~~");
#include "GeneratorUtil.h"
            } else if (mapping == "block-size"sv) {
        property_generator.appendln("    case PropertyID::@name:titlecase@:");
            return;
            properties_requiring_computation_with_initial_value.append(name);
        if (mapping_context.writing_mode == WritingMode::HorizontalTb)
        auto object = properties.get_object(property_id);
    Core::ArgsParser args_parser;
{
            return;
bool property_needs_layout_for_getcomputedstyle(PropertyID);
        if (is_legacy_alias(value.as_object()))
            VERIFY(longhands.has_value() && longhands->is_array());
            return PropertyID::@x:titlecase@;

    generator.append(R"~~~(
    properties.for_each_member([&](auto& name, auto& value) {
    switch (property_id) {
        }
    case PropertyID::@name:titlecase@:
        }

    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
        return PropertyID::@y:titlecase@;
)~~~");

    switch (property_id) {
#include <LibWeb/Export.h>
            return;
        }
    for (auto const& logical_property_group : logical_property_group_members.keys()) {
    default:

)~~~");

    Vector<String> noninherited_longhand_property_ids;
        value.as_object().for_each_member([&](String const&, JsonValue const& member_value) {
ErrorOr<int> ladybird_main(Main::Arguments arguments)
constexpr PropertyID last_longhand_property_id = PropertyID::@last_longhand_property_id@;
            // 2. Move all items in shorthands that begin with "-" (U+002D) last in the list, retaining their relative order.
/*
    Vector<String> inherited_longhand_property_ids;
        return PropertyMultiplicity::Single;
    }
                property_generator.set("bottom-left:titlecase", mapped_property("bottom-left"sv));
}
            if (used_direction == Direction::Ltr)

}
    }
        if (used_direction == Direction::Ltr)
                property_generator.append(R"~~~(
            auto member_generator = generator.fork();
 *

Optional<ValueType> property_resolves_percentages_relative_to(PropertyID);
)~~~");
    })~~~");
            if (!quirks.is_empty()) {


                auto parameters_string = type_and_parameters[1].bytes_as_string_view();

        for (auto& shorthand : get_shorthands_for_longhand(longhand)) {
ErrorOr<void> generate_implementation_file(JsonObject& properties, JsonObject& logical_property_groups, ReadonlySpan<StringView> enum_names, Core::File& file)
    SourceGenerator generator { builder };
    switch (property_id) {
        if (auto maybe_valid_types = object.get_array("valid-types"sv); maybe_valid_types.has_value() && !maybe_valid_types->is_empty()) {
        if (requires_computation.value() == "always"sv) {
        }
    generator.append(R"~~~(
        return @max_values@;
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
    StringView enums_json_path;
    });
        return json.as_object();
}
    default:
        Vector<String> shorthands;
    }
)~~~");
        "FontVariantEastAsian"sv,
    properties.for_each_member([&](auto& name, auto& value) {
            auto& valid_types = maybe_valid_types.value();
        property_generator.set("name:titlecase", title_casify(name));
        if (is_animatable_property(properties, name)) {
bool property_accepts_frequency(PropertyID, Frequency const&);
{
NonnullRefPtr<StyleValue const> property_initial_value(PropertyID);
    switch (property_id) {
        });
)~~~");
    auto enums = TRY(read_json_object(enums_json_path));

                property_generator.set("top-right:titlecase", mapped_property("top-right"sv));
                VERIFY(longhand.is_string());
    // Grab the first property in each logical group, to use as the template
    });
        if (mapping_context.writing_mode == WritingMode::HorizontalTb) {
                auto parts = MUST(keyword_string.split_limit('>', 2));
    default:
    switch(property_id) {

    Direction direction;

            return PropertyID::@bottom-left:titlecase@;
                    }
            return;
                return PropertyID::@bottom:titlecase@;
        // background-image is required to compute the other background-* properties
            auto const& group_name = logical_alias_for->get_string("group"sv);
            if (used_direction == Direction::Ltr)
    case PropertyID::@name:titlecase@:
    });

        member_generator.set("name", name);
    return order;
template<>
)~~~");
        properties.get_object(name).value().for_each_member([&](auto& key, auto& value) {
            property_generator.set("resolved_type:titlecase", title_casify(resolved_type.value()));
{
        if (is_legacy_alias(value.as_object()))
constexpr PropertyID last_property_id = PropertyID::@last_property_id@;
        } else if (requires_computation.value() != "never"sv) {
        if (auto maybe_logical_property_group = value.as_object().get_object("logical-alias-for"sv); maybe_logical_property_group.has_value()) {
    generator.set("logical_property_group_underlying_type", underlying_type_for_enum(logical_property_groups.size()));
        return true;
        VERIFY(value.is_object());
        VERIFY(value.is_object());
    switch (property_id) {
    case PropertyID::@name:titlecase@:



            return;

                property_generator.appendln("};");
    populate_all_property_longhands(properties);
        if (used_direction == Direction::Ltr)
    generator.append(R"~~~(
    )~~~");

        }
    VERIFY(all_entry.has_value());
            else
            }
                    keyword_generator.set("keyword:titlecase", title_casify(keyword_string));
}
                if (keyword_string.contains('>')) {
    properties.for_each_member([&](auto& name, auto& value) {
)~~~");
#include <AK/StringView.h>
        if (value.as_object().has("longhands"sv)) {
                property_generator.set("bottom-left:titlecase", mapped_property("bottom-left"sv));
    UnitlessLength,
                        property_generator.set("comparator", comparator);
                property_generator.set("bottom:titlecase", mapped_property("bottom"sv));
            return;
{
        return true;
            }
    case PropertyID::@name:titlecase@:

        auto const& property = value.as_object();
    generator.append(R"~~~(
)~~~");
        default:

        generator.append(R"~~~(
    StringView generated_implementation_path;
}
        VERIFY(object.has_value());
    default:

            if (shorthands_for_longhand_map.get(immediate_shorthand).has_value())
                    break;
            return PropertyID::@right:titlecase@;
            return;
    Vector<String> shorthand_property_ids;
bool property_maps_to_shorthand(PropertyID property_id)
        }
#include <AK/CharacterTypes.h>
                        max_value_string = {};
        if (mapping_context.writing_mode == WritingMode::VerticalLr) {
    Function<Vector<String>(String)> get_shorthands_for_longhand = [&](auto const& longhand) {

        VERIFY(value.is_object());
        if (value.as_object().has("max-values"sv)) {
            if (used_direction == Direction::Ltr)
            property_generator.set("max_values", MUST(String::formatted("{}", max_values.as_integer<size_t>())));
    }
)~~~");
        case PropertyID::@name:titlecase@:

                property_generator.append(R"~~~(
    switch (property_id) {

        "LineHeight"sv,
        }

bool property_accepts_type(PropertyID property_id, ValueType value_type)
                auto type_name = type_parts.first();
                auto limits = MUST(type_range.split(','));
        if (!requires_computation.has_value()) {
}
    generate_bounds_checking_function(properties, generator, "time"sv, "Time"sv, "value.raw_value()"sv);
                property_generator.set("x:titlecase", mapped_property("x"sv));
        member_generator.append(
    case PropertyID::@name:titlecase@:
            return;
                } else {

    if (is_a_custom_property_name_string(string))
};
        default:
        });
        case Quirk::@quirk:titlecase@:
                }
    };
            return;
                }

)~~~");

                keyword_generator.append(R"~~~(
                dbgln("Property '{}' with longhands cannot specify 'inherited'", name);
    };
Vector<StringView> property_custom_ident_blacklist(PropertyID property_id)
    return property.has_string("legacy-alias-for"sv);


            }
    }
        MUST(all_entry->get_array("longhands"sv)->append(JsonValue { name }));
            if (used_direction == Direction::Ltr)
)~~~");
            return PropertyID::@top-right:titlecase@;
bool property_accepts_number(PropertyID, double const&);

            if (inherited.value())
        property_generator.appendln("    case PropertyID::@name:titlecase@: {");
    generator.set("first_inherited_property_id", title_casify(inherited_longhand_property_ids.first()));
    }
        if (auto multiplicity = property.get_string("multiplicity"sv);
        property_generator.set("name:titlecase", title_casify(property_name));

            return;
    })~~~");

    case PropertyID::@name:titlecase@: {
                    VERIFY(range.starts_with('[') && range.ends_with(']') && range.contains(','));
            member_generator.append(R"~~~(
)~~~");
Vector<PropertyID> const& shorthands_for_longhand(PropertyID property_id)

        return shorthands;
            auto& valid_types = maybe_valid_types.value();

                auto property_generator = generator.fork();
            StringBuilder builder;
                property_generator.set("bottom-right:titlecase", mapped_property("bottom-right"sv));
        }
        if (is_legacy_alias(value.as_object()))

        }
#include <LibWeb/Forward.h>
            if (mapping == "block-end"sv) {
#include <LibWeb/CSS/StyleValues/PercentageStyleValue.h>
        VERIFY(value.is_object());
)~~~");
            auto maybe_group = logical_property_groups.get_object(group_name.value());
{

            }

        static FlyString invalid_property_id_string = "(invalid CSS::PropertyID)"_fly_string;

}
            return empty_longhands;
        return true;
                return PropertyID::@left:titlecase@;
bool property_requires_computation_with_inherited_value(PropertyID property_id)
        if (is_legacy_alias(property))
        if (mapping_context.writing_mode == WritingMode::HorizontalTb)
            auto property_generator = generator.fork();
}
)~~~");

        member_generator.set("name", name);

bool property_is_shorthand(PropertyID);
}
    case PropertyID::@property_name:titlecase@:
            }

                        property_generator.set("value_getter", value_getter);
    default:
}
    properties.for_each_member([&](auto& name, auto& value) {
        auto const logical_alias_for = value_as_object.get_object("logical-alias-for"sv);
        JsonObject alias_object = maybe_alias_object.value();
}
                return shorthand_a_longhands.size() > shorthand_b_longhands.size();
            auto member_generator = generator.fork();

            } else if (mapping == "block-xy"sv) {
bool is_animatable_property(JsonObject& properties, StringView property_name)
        }

    logical_property_groups.for_each_member([&first_property_in_logical_group](String const& name, JsonValue const& value) {



}

    case PropertyID::@property_name:titlecase@:
        member_generator.append(R"~~~(
            if (used_direction == Direction::Ltr)

    });
{

            auto mapped_property = [&](StringView entry_name) {
    generator.append(R"~~~(
            property_generator.appendln("        switch (keyword) {");
)~~~");
        static Vector<PropertyID> empty_longhands;
// These perform range-checking, but are also safe to call with properties that don't accept that type. (They'll just return false.)
    generate_bounds_checking_function(properties, generator, "percentage"sv, "Percentage"sv, "value.value()"sv);
    properties.for_each_member([&](auto& name, auto& value) {
                builder.appendff("PropertyID::{}", title_casify(longhand));
    for (auto const& property_name : properties_requiring_computation_with_inherited_value) {
    // Lazily parse initial values as needed.
    default:
        } else if (requires_computation.value() == "cascaded-value"sv) {
    if (auto initial_value = initial_values[to_underlying(property_id)])
    Function<Vector<String>(String const&)> get_longhands = [&](String const& property_id) {
)~~~");
                property_generator.appendln("            return true;");
namespace Web::CSS {
            dbgln("Property '{}' is a shorthand and cannot have 'requires-computation' set.", name);
        if (used_direction == Direction::Ltr)
    switch (property_id) {
    for (auto const& property_name : properties_requiring_computation_with_initial_value) {
AnimationType animation_type_from_longhand_property(PropertyID);
)~~~");
        auto property_generator = generator.fork();
Optional<ValueType> property_resolves_percentages_relative_to(PropertyID property_id)
bool property_needs_layout_node_for_resolved_value(PropertyID);
        return property_id;
}
}
            property_generator.set("name:titlecase", title_casify(name));

            } else if (mapping == "inline-size"sv) {
        });

                auto& longhand_name = longhand.as_string();
            for (auto& type : valid_types.values()) {
        "FontVariantNumeric"sv,
    }
        if (first_is_one_of(mapping_context.writing_mode, WritingMode::VerticalRl, WritingMode::SidewaysRl, WritingMode::VerticalLr)) {
bool property_accepts_percentage(PropertyID, Percentage const&);
        return false;
bool property_affects_stacking_context(PropertyID);
            property_generator.set("name:titlecase", title_casify(property_name));
                property_generator.set("bottom-left:titlecase", mapped_property("bottom-left"sv));

    case PropertyID::@name:titlecase@:
        bool found = false;
        auto& object = value.as_object();
            multiplicity.has_value() && multiplicity != "single"sv) {
            multiplicity.has_value() && multiplicity != "single"sv) {
                auto keyword_generator = generator.fork();
        "FontVariantLigatures"sv,
                    return title_casify(maybe_string.value());
            shorthand_property_ids.append(name);
    }
                if (!keyword_string.contains('>'))
            property_generator.append(R"~~~(
        auto member_generator = generator.fork();
    generator.append(R"~~~(
    default:
                    if (!max_value_string.is_empty())
)~~~");
                if (!builder.is_empty())
                property_generator.set("right:titlecase", mapped_property("right"sv));
            break;
                property_generator.set("top:titlecase", mapped_property("top"sv));
            property_generator.set("longhands", builder.to_byte_string());
{
        }
            if (!first_is_one_of(multiplicity, "list"sv, "coordinating-list"sv)) {
    });
        auto property_generator = generator.fork();
        for (auto& name : property_ids) {
    return !property_is_list_valued(property_id);
    generator.append(R"~~~(
    generator.set("last_longhand_property_id", title_casify(noninherited_longhand_property_ids.last()));
        VERIFY(value.is_object());

        auto initial_value = object.get_string("initial"sv);
            return PropertyID::@bottom-left:titlecase@;
static auto generate_properties_table()
        return false;
}

            return;
                }
    }
#include <AK/SourceGenerator.h>
    switch (property_id) {

            property_generator.append(R"~~~(
    case PropertyID::@property_name:titlecase@:
)~~~");
            if (!group_name.has_value()) {
                property_generator.set("top-right:titlecase", mapped_property("top-right"sv));
    generator.append(R"~~~(
        StringBuilder builder;
        bool affects_stacking_context = false;
{
                return PropertyID::@top-right:titlecase@;
        return longhands;
                if (keyword_value.as_string().contains('>')) {
#include <LibWeb/CSS/StyleValues/TimeStyleValue.h>
Optional<LogicalPropertyGroup> logical_property_group_for_property(PropertyID property_id)



}
            property_generator.append(R"~~~(
static bool is_legacy_alias(JsonObject const& property)
        }
    });
        property_generator.append(R"~~~(
        VERIFY(value.is_object());
{
    properties.for_each_member([&](auto& name, auto& value) {

)~~~");
                property_generator.set("bottom:titlecase", mapped_property("bottom"sv));
{
)~~~");

    });
            auto property_generator = generator.fork();
        if (is_legacy_alias(value.as_object()))
        }
    });
            return PropertyID::@left:titlecase@;
    })~~~");
    static Vector<PropertyID> order = {
        VERIFY(value.is_object());
    generator.append(R"~~~(
                return PropertyID::@top:titlecase@;
            property_generator.set("multiplicity:titlecase", title_casify(multiplicity.value()));
            return PropertyID::@top-right:titlecase@;
            }
ErrorOr<void> generate_header_file(JsonObject& properties, JsonObject& logical_property_groups, Core::File& file)
)~~~");
{
        })~~~");
bool property_is_positional_value_list_shorthand(PropertyID);
                keyword_generator.set("to_keyword:titlecase", title_casify(parts[1]));

    properties.for_each_member([&](auto& name, JsonValue const& value) {
bool is_inherited_property(PropertyID property_id)
            VERIFY_NOT_REACHED();

{
                    continue;
bool property_accepts_@css_type_name@(PropertyID property_id, [[maybe_unused]] @type_name@ const& value)
            return;
        VERIFY(value.is_object());
    }
        if (is_legacy_alias(value.as_object()))
                // different from the range of allowed values [-∞,∞].
    table.set("@name:camelcase@"sv, PropertyID::@name:titlecase@);
    });
        auto& initial_value_string = initial_value.value();
} // namespace AK

            property_generator.append(R"~~~(
        return 1;
            for (auto& keyword_value : valid_identifiers.values()) {
            }
            if (did_output_accepted_type)
{
            } else if (mapping == "end-end"sv) {
                return PropertyID::@top-right:titlecase@;
    generator.append(R"~~~(
}
                    };
    generator.append(R"~~~(

    // Section order:
    }
    }
bool property_is_list_valued(PropertyID);


        if (value.as_object().has("longhands"sv)) {
        "FontKerning"sv,
        member_generator.set("name:titlecase", title_casify(name));
    switch (property_id) {
    generator.append(R"~~~(
        default:

        if (used_direction == Direction::Ltr)
            if (used_direction == Direction::Ltr)
            if (inherited.has_value()) {
        // line-height is required to absolutize `lh` units used in other properties.
        return true;
            property_generator.appendln("        return PropertyMultiplicity::@multiplicity:titlecase@;");
    VERIFY(longhands.has_value());
    // TODO: text-orientation
                logical_aliases.set(name, physical_property_name.value());
            }
    });
                property_generator.set("top-left:titlecase", mapped_property("top-left"sv));

    default:

    };
            generator.set("property_name:titlecase", title_casify(property));
                    // If the min/max value is infinite, we can just skip that side of the check.
            return PropertyID::@bottom:titlecase@;

{
            property_generator.set("name:titlecase", title_casify(name));
)~~~");
    if (property_id >= first_inherited_property_id && property_id <= last_inherited_property_id)
        }
            break;
    }
{
            if (used_direction == Direction::Ltr)
        if (used_direction == Direction::Ltr)
                property_generator.append(R"~~~(
            if (used_direction == Direction::Ltr)
    generator.append(
            auto property_generator = generator.fork();


)~~~");
    StringView groups_json_path;

        // Quirks don't carry across to logical aliases

)~~~");
        if (mapping_context.writing_mode == WritingMode::HorizontalTb) {


            R"~~~(        case PropertyID::@name:titlecase@:
                for (auto& quirk : quirks.values()) {
            if (used_direction == Direction::Ltr)
                VERIFY(type.is_string());
    return 0;
        VERIFY(value.is_object());
constexpr PropertyID last_inherited_property_id = PropertyID::@last_inherited_property_id@;
            StringBuilder builder;
        if (mapping_context.writing_mode == WritingMode::HorizontalTb)
AcceptedTypeRangeMap property_accepted_type_ranges(PropertyID);
    generator.append(R"~~~(
}

    }
        // NOTE: The steps are performed in a order different to the spec in order to complete this in a single sort.
            auto property_generator = generator.fork();
                auto blacklisted_keywords = parameters_string.substring_view(2, parameters_string.length() - 3).split_view(',');

        }
    generator.append(R"~~~(
            auto property_generator = generator.fork();
        for (auto const& longhand_id : get_longhands(property_id)) {
bool property_accepts_integer(PropertyID, i64 const&);
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
        return false;
            if (value.as_object().has("animation-type"sv)) {
        if (is_legacy_alias(value.as_object()))
            if (used_direction == Direction::Ltr)
        static Vector<PropertyID> empty_shorthands;
            return;
)~~~");
                keyword_generator.set("from_keyword:titlecase", title_casify(parts[0]));
                VERIFY_NOT_REACHED();
                    VERIFY_NOT_REACHED();
        }
    }

                property_generator.set("bottom-right:titlecase", mapped_property("bottom-right"sv));
};
                property_generator.set("bottom:titlecase", mapped_property("bottom"sv));
    }
    });
    case PropertyID::@name:titlecase@: {
                property_generator.set("name:titlecase", title_casify(name));
    });
        if (first_is_one_of(mapping_context.writing_mode, WritingMode::VerticalRl, WritingMode::SidewaysRl))
)~~~");
};
                        property_generator.set("value_number", value_string);
};
    // https://quirks.spec.whatwg.org/#the-hashless-hex-color-quirk
        }
)~~~");
        auto property_generator = generator.fork();
            if (a.starts_with_bytes("-webkit-"sv) != b.starts_with_bytes("-webkit-"sv))
}
        switch (keyword) {)~~~");
                    auto comma_index = range.find_byte_offset(',').value();
                return PropertyID::@bottom-right:titlecase@;
        if (mapping_context.writing_mode == WritingMode::VerticalLr) {
    }
    }
                break;
            return;
)~~~");
bool property_maps_to_shorthand(PropertyID);
            auto property_generator = generator.fork();
#include <LibJS/Forward.h>
            auto const& group = maybe_group.value();

    default:


{
    generator.set("type_name", type_name);
    });
    properties.for_each_member([&](auto& name, auto& value) {
            property_generator.append(R"~~~(
    )~~~");
                property_generator.set("height:titlecase", mapped_property("height"sv));
    }
    generator.append(R"~~~(
                property_generator.set("left:titlecase", mapped_property("left"sv));
}
{

        auto longhands_json_array = object.value().get_array("longhands"sv);
        property_generator.appendln("    case PropertyID::@name:titlecase@:");

)~~~");

        if (mapping_context.writing_mode == WritingMode::VerticalLr) {
#include <LibWeb/CSS/StyleValues/StyleValue.h>
        auto property_generator = generator.fork();
    RepeatableList,

    HashMap<String, Vector<String>> shorthands_for_longhand_map;
                    value_generator.append("\"@keyword@\"sv, ");
        return PropertyID::@left:titlecase@;
                dbgln("'{}' is not a valid value for 'multiplicity'. Accepted values are: 'single', 'list', 'coordinating-list'", multiplicity.value());
    case PropertyID::@name:titlecase@: {

        return false;
    });
Vector<PropertyID> const& longhands_for_shorthand(PropertyID property_id)
        return PropertyID::Custom;
)~~~");
        if (affects_stacking_context) {
    properties.for_each_member([&](auto& name, auto& value) {
            }
    });

Vector<PropertyID> const& expanded_longhands_for_shorthand(PropertyID);
        VERIFY(!property_is_logical_alias(property_id));
        property_generator.set("name:titlecase", property_name);
{

        if (first_is_one_of(mapping_context.writing_mode, WritingMode::VerticalRl, WritingMode::SidewaysRl)) {
        mapping.as_object().for_each_member([&](auto&, auto& physical_property) {
                property_generator.set("y:titlecase", mapped_property("y"sv));
        // https://www.w3.org/TR/cssom/#concept-shorthands-preferred-order
            properties_requiring_computation_with_inherited_value.append(name);
                return PropertyID::@top-left:titlecase@;

    auto generated_header_file = TRY(Core::File::open(generated_header_path, Core::File::OpenMode::Write));
        if (is_legacy_alias(value.as_object()))

            return;
    });
    });
        "FontWidth"sv,
            return PropertyID::@bottom-left:titlecase@;
    case PropertyID::@name:titlecase@: {
        String most_recent_name;
bool property_is_single_valued(PropertyID);

        VERIFY(value.is_object());
                return PropertyID::@bottom-left:titlecase@;

)~~~");
{
{
ErrorOr<void> generate_implementation_file(JsonObject& properties, JsonObject& logical_property_groups, ReadonlySpan<StringView> enum_names, Core::File& file);
        "BackgroundImage"sv,
                    continue;
        break;
    properties.for_each_member([&](auto& name, auto& value) {
    auto logical_property_groups = TRY(read_json_object(groups_json_path));
    auto property = properties.get_object(property_name);


    switch (property_id) {
        if (value.as_object().has_array("longhands"sv) || value.as_object().has_string("legacy-alias-for"sv) || name == "direction" || name == "unicode-bidi")
)~~~");
)~~~");
        return empty_shorthands;
                inherited_longhand_property_ids.append(name);
    case PropertyID::@name:titlecase@: {
            if (!group_name.has_value() || !mapping.has_value()) {


            }
#include <LibWeb/CSS/Enums.h>
        auto& object = value.as_object();
        switch (quirk) {
)~~~");
        } else if (requires_computation.value() == "non-inherited-value"sv) {
        VERIFY(value.is_object());
            auto shorthand_a_longhands = get_expanded_longhands(a);
void generate_bounds_checking_function(JsonObject& properties, SourceGenerator& parent_generator, StringView css_type_name, StringView type_name, StringView value_getter = {});
        }
        "FontVariantPosition"sv,
                if (limits.size() != 2)
                type_generator.set("type_name:snakecase", snake_casify(type_name));
                VERIFY_NOT_REACHED();
        if (value.as_object().has("affects-stacking-context"sv))
    return {};
                builder.append(", "sv);
                    if (min_value_string == "-∞")
    return properties_table.get(string);
    }
        if (value.as_object().has("longhands"sv))
        return false;
                property_generator.set("bottom-left:titlecase", mapped_property("bottom-left"sv));

        return { @ranges@ };
{
                    continue;
void populate_all_property_longhands(JsonObject& properties);
    Parser::ParsingParams parsing_params;
    generator.append(R"~~~(
    generator.append(R"~~~(
                VERIFY_NOT_REACHED();
            VERIFY_NOT_REACHED();
void replace_logical_aliases(JsonObject& properties, JsonObject& logical_property_groups)

        "FontOpticalSizing"sv,
            return PropertyID::@y:titlecase@;
            for (auto& valid_type : valid_types.values()) {
            return PropertyID::@top-left:titlecase@;
    });

        VERIFY(value.is_object());

        return {};
        property_generator.set("name:titlecase", title_casify(longhand));

        member_generator.append(R"~~~(
        return {};
    switch (property_id)
        if (auto maybe_valid_types = object.get_array("valid-types"sv); maybe_valid_types.has_value() && !maybe_valid_types->is_empty()) {
            auto member_generator = generator.fork();
bool property_accepts_keyword(PropertyID property_id, Keyword keyword)
    Vector<StringView> manually_specified_computation_order = {
bool property_is_list_valued(PropertyID property_id)
    auto all_entry = properties.get_object("all"sv);
)~~~");

                if (type_and_range.first() != css_type_name)

            return true;
    logical_property_groups.for_each_member([&](auto& logical_property_group_name, auto& mapping) {
        if (is_legacy_alias(value.as_object()))
            return Keyword::@to_keyword:titlecase@;)~~~");
            return false;
        if (mapping_context.writing_mode == WritingMode::HorizontalTb)

            if (!inherited.has_value()) {
        {
            }
                VERIFY_NOT_REACHED();
        }
                did_output_accepted_type = true;

void generate_bounds_checking_function(JsonObject& properties, SourceGenerator& parent_generator, StringView css_type_name, StringView type_name, StringView value_getter)
        if (is_legacy_alias(value.as_object()))
            property_generator.append(R"~~~(

        generator.append(R"~~~(
        return empty_longhands;
                        output_check(min_value_string, ">="sv);

    VERIFY_NOT_REACHED();
    Vector<StringView> properties_requiring_computation_with_inherited_value;
            } else if (mapping == "inline-end"sv) {
        VERIFY(value.is_object());
    });
        return false;
}
    ErrorOr<void> format(FormatBuilder& builder, Web::CSS::PropertyID const& property_id)


    }
    Vector<StringView> enum_names;
        if (is_legacy_alias(value.as_object()))


    }
    for (auto const& property_name : properties_requiring_computation_with_cascaded_value) {
bool property_is_logical_alias(PropertyID property_id)


    VERIFY_NOT_REACHED();
            if (!builder.is_empty())
        if (value.as_object().get_bool("needs-layout-node-for-resolved-value"sv).value_or(false)) {
        }
bool property_requires_computation_with_cascaded_value(PropertyID property_id)
    default: {

        if (auto maybe_valid_identifiers = object.get_array("valid-identifiers"sv); maybe_valid_identifiers.has_value() && !maybe_valid_identifiers->is_empty()) {
        member_generator.append(R"~~~(
                auto type_and_range = MUST(valid_type.as_string().split(' '));
                auto type_name = MUST(type.as_string().split(' ')).first();
    case PropertyID::@name:titlecase@:
    properties.for_each_member([&](auto& name, auto& value) {
    default:
{
                property_generator.set("x:titlecase", mapped_property("x"sv));
    }
            member_generator.set("name:titlecase", title_casify(name));
        if (is_legacy_alias(value.as_object()))
    switch (property_id) {
        return PropertyID::@x:titlecase@;

        // Shorthand properties should have already been expanded before calling into this function
                VERIFY_NOT_REACHED();

    properties.for_each_member([&](auto& name, auto& value) {
        if (value.as_object().has("quirks"sv)) {
            for (auto& type : valid_types.values()) {

    properties.for_each_member([&](auto& name, auto& value) {
        property_generator.appendln("        PropertyID::@name:titlecase@,");

)~~~");
FlyString const& camel_case_string_from_property_id(PropertyID property_id) {
    });
    generator.append(R"~~~(
        });
                if (!ranges_builder.is_empty())
            return;
)~~~");
            return false;
    args_parser.add_option(enums_json_path, "Path to the enums JSON file to read from", "enums-json-path", 'e', "enums-json-path");
}
            return PropertyID::@top-left:titlecase@;
        VERIFY(value.is_object());
            return false;
            return;

        } else {
            return;
            return initial_value;
            if (shorthand_a_longhands.size() != shorthand_b_longhands.size())
            VERIFY_NOT_REACHED();
                    value_generator.set("keyword", keyword);
                VERIFY_NOT_REACHED();

                property_generator.append(R"~~~(
            property_generator.set("name:titlecase", title_casify(name));

    generator.append(R"~~~(
                dbgln("Logical property group '{}' is missing entry for '{}', requested by property '{}'.", group_name.value(), entry_name, property_name);
    for (auto const& subproperty_name : longhands->values()) {
namespace AK {
};
Optional<LogicalPropertyGroup> logical_property_group_for_property(PropertyID);
        return shorthands;

        "FontWeight"sv,
                dbgln("Logical alias '{}' is missing either its group or its mapping!", property_name);
            JsonValue max_values = value.as_object().get("max-values"sv).release_value();
            dbgln("No animation-type specified for property '{}'", name);
                property_generator.set("right:titlecase", mapped_property("right"sv));
            return PropertyID::@bottom:titlecase@;
)~~~");
        if (is_legacy_alias(value.as_object()))
            return PropertyID::@bottom-right:titlecase@;
    });

    properties.for_each_member([&](String const& name, JsonValue const& value) {

#include <LibWeb/CSS/PropertyID.h>
    default:
                for (auto const& keyword : blacklisted_keywords) {
        auto& object = value.as_object();
{
                    property_generator.appendln(";");
    }
            auto parsed_value = parse_css_value(parsing_params, "@initial_value_string@"sv, PropertyID::@name:titlecase@);

}
        property_generator.set("name:titlecase", title_casify(longhand));
        return LogicalPropertyGroup::@logical_property_group_name:titlecase@;
        if (is_legacy_alias(object))
        "FontFamily"sv,
    generate_bounds_checking_function(properties, generator, "flex"sv, "Flex"sv, "value.raw_value()"sv);
} // namespace Web::CSS
    }
                if (!enum_names.contains_slow(type_name))
            return PropertyID::@top-left:titlecase@;
}
    }
        if (mapping_context.writing_mode == WritingMode::HorizontalTb) {
        return PropertyID::@width:titlecase@;
                return;
        member_generator.set("name:camelcase", camel_casify(name));
        }
                VERIFY_NOT_REACHED();
bool is_animatable_property(PropertyID);
Vector<PropertyID> const& property_computation_order();
            if (property->has_array("longhands"sv))
            }
            if (used_direction == Direction::Ltr)
            auto property_generator = generator.fork();
        }
    generator.append(R"~~~(
        return false;
            if (!first_is_one_of(multiplicity, "single"sv, "list"sv, "coordinating-list"sv)) {
        if (auto maybe_valid_types = object.get_array("valid-types"sv); maybe_valid_types.has_value() && !maybe_valid_types->is_empty()) {
        "FontSize"sv,
        if (auto resolved_type = value.as_object().get_string("percentages-resolve-to"sv); resolved_type.has_value()) {
            return;
            } else {
        }
 * SPDX-License-Identifier: BSD-2-Clause
#include <AK/Traits.h>

#include <LibCore/ArgsParser.h>
    default:
}
        enum_names.append(key);
    Vector<StringView> properties_requiring_computation_with_initial_value;
}
    }
        return name;
                dbgln("Logical alias '{}' is missing its group", name);
            property_generator.set("name:titlecase", title_casify(name));
            StringBuilder ranges_builder;
        default:
        return false;
        return true;
                property_generator.append(R"~~~(
            property_generator.set("name:titlecase", title_casify(name));
                Vector<String> type_parts = MUST(type.as_string().split(' '));
            if (name < most_recent_name) {

        }
        }

    default: {
                property_generator.set("top:titlecase", mapped_property("top"sv));

    auto generated_implementation_file = TRY(Core::File::open(generated_implementation_path, Core::File::OpenMode::Write));
                property_generator.set("top-left:titlecase", mapped_property("top-left"sv));
NonnullRefPtr<StyleValue const> property_initial_value(PropertyID property_id)
                auto const& keyword_string = keyword_value.as_string();
    emit_properties(noninherited_longhand_property_ids);
                type_generator.append(R"~~~(
        auto const& requires_computation = value.as_object().get_string("requires-computation"sv);

Vector<StringView> property_custom_ident_blacklist(PropertyID);

    }
            } else if (mapping == "start-end"sv) {
            most_recent_name = name;
        }
                property_generator.set("width:titlecase", mapped_property("width"sv));
        R"~~~(        default: VERIFY_NOT_REACHED();
                dbgln("'{}' is not a valid value for 'multiplicity'. Accepted values are: 'single', 'list', 'coordinating-list'", multiplicity.value());
    }
        // math-depth is required to compute font-size
FlyString const& string_from_property_id(PropertyID property_id) {
        switch (value_type) {
    properties.for_each_member([&](auto& name, auto& value) {
    });
    }
    generate_bounds_checking_function(properties, generator, "number"sv, "double"sv, "value"sv);
                auto property_generator = generator.fork();
bool property_accepts_flex(PropertyID, Flex const&);
        });
    }

        "FontFeatureSettings"sv,
        "FontVariantAlternates"sv,
            return;
        auto& object = value.as_object();
            // 3. Move all items in shorthands that begin with "-" (U+002D) but do not begin with "-webkit-" last in the list, retaining their relative order.
            auto property_generator = generator.fork();
        }
enum class LogicalPropertyGroup : @logical_property_group_underlying_type@ {
    return false;
    VERIFY(property.has_value());

)~~~");
            property_generator.set("name:titlecase", title_casify(name));
        json.as_object().for_each_member([&](auto& name, auto&) {
                property_generator.append(R"~~~(
        static FlyString name = "@name@"_fly_string;
{

    generator.append(R"~~~(
    });
}

            return longhands;
                    builder.append(", "sv);
)~~~");
        if (requires_computation.has_value() && value.as_object().has("longhands"sv)) {
        if (is_legacy_alias(value.as_object()))
                    auto value_generator = property_generator.fork();
}
                    if (max_value_string == "∞")
        }
    generator.append(R"~~~(
    @logical_property_group_name:titlecase@,
        auto json = TRY(read_entire_file_as_json(path));
bool property_requires_computation_with_initial_value(PropertyID property_id)
Optional<PropertyID> property_id_from_camel_case_string(StringView string)
    generator.append(R"~~~(
    });
        return false;
                dbgln("Property '{}' is missing 'inherited'", name);
        }
        auto& property = value.as_object();

bool property_is_single_valued(PropertyID property_id)

    default:
                dbgln("Logical alias '{}' has unrecognized group '{}'", property_name, group_name.value());

        }
    // FIXME: property_accepts_{number,percentage}() has a different range from accepted_type_ranges() despite the names sounding similar.
#include <LibWeb/Infra/Strings.h>
            bool has_any_legacy_value_aliases = false;
    default:
        return true;
    logical_property_groups.for_each_member([&](auto& name, auto&) {
            return true;
                if (type_and_parameters.first() != "custom-ident"sv || type_and_parameters.size() == 1)
    switch(property_id) {

                        property_generator.append(" && ");
                property_generator.append(R"~~~(
        return false;

                }
                // FIXME: Use min and max values for i32 instead of float where applicable (e.g. for "integer")
    generator.append(R"~~~(
        member_generator.append(R"~~~(

)~~~");
            builder.appendff("PropertyID::{}", title_casify(shorthand));
        VERIFY_NOT_REACHED();
)~~~");
        properties.set(name, alias_object);
                VERIFY_NOT_REACHED();

    args_parser.add_option(groups_json_path, "Path to the logical property groups JSON file to read from", "groups-json-path", 'g', "groups-json-path");
                    if (min_value_string.is_empty() && max_value_string.is_empty()) {
{

        }
            auto longhands = value.as_object().get("longhands"sv);
    switch (property_id) {

                property_generator.set("top-left:titlecase", mapped_property("top-left"sv));
        return expanded_longhands;
                    quirk_generator.set("quirk:titlecase", title_casify(quirk.as_string()));
        if (keyword_to_@type_name:snakecase@(keyword).has_value())

}
        }
        default:

        if (is_legacy_alias(value.as_object()))
            if (found)
            return;
            return PropertyID::@top:titlecase@;
)~~~");
    }
#include <LibWeb/CSS/ValueType.h>
        return true;
                property_generator.append(R"~~~(
            member_generator.append(R"~~~(
            };

                keyword_generator.appendln("        case Keyword::@keyword:titlecase@:");
            auto& valid_types = maybe_valid_types.value();
        property_generator.append(R"~~~(
            // 4. Order shorthands by the number of longhand properties that map to it, with the greatest number first.
    case PropertyID::@name:titlecase@: {
    }
                noninherited_longhand_property_ids.append(name);

            auto quirks_value = value.as_object().get_array("quirks"sv);


    properties.for_each_member([&](auto& name, auto& value) {
            affects_stacking_context = value.as_object().get_bool("affects-stacking-context"sv).value_or(false);

    generator.append(R"~~~(
                    if (!min_value_string.is_empty() && !max_value_string.is_empty())
{

            properties_requiring_computation_with_cascaded_value.append(name);
            member_generator.set("name:titlecase", title_casify(name));
        dbgln("Property '{}' must specify either 'animation-type' or 'longhands'", property_name);
            property_generator.set("ranges", ranges_builder.to_string_without_validation());
    }
    StringBuilder builder;
    switch(property_id) {
{
                if (enum_names.contains_slow(type_name))
    properties.for_each_member([&](auto& name, JsonValue const& value) -> void {
                return PropertyID::@top-left:titlecase@;
            return;
        if (value.as_object().has("positional-value-list-shorthand"sv)) {
    {
    args_parser.add_option(properties_json_path, "Path to the properties JSON file to read from", "properties-json-path", 'j', "properties-json-path");
        VERIFY_NOT_REACHED();
            member_generator.set("name:titlecase", title_casify(name));
            property_generator.append(R"~~~(
        if (mapping_context.writing_mode == WritingMode::HorizontalTb) {

        }
            else
    properties.for_each_member([&](auto& name, auto& value) {
                property_generator.set("bottom-right:titlecase", mapped_property("bottom-right"sv));

    });
                if (!builder.is_empty())
                    has_any_legacy_value_aliases = true;
            return PropertyID::@bottom:titlecase@;
            logical_property_group_members.get(group).value().append(property_name);
        bool affects_layout = true;
        generator.set("logical_property_group_name:titlecase", title_casify(logical_property_group));
        if (affects_layout) {
            affects_layout = value.as_object().get_bool("affects-layout"sv).value_or(false);

                dbgln("Property '{}' with longhands cannot specify 'animation-type'", name);
        VERIFY(value.is_object());
        "TextRendering"sv,
        auto member_generator = generator.fork();
        return PropertyID::@bottom-right:titlecase@;
        }

    };
    default:
        if (first_is_one_of(mapping_context.writing_mode, WritingMode::VerticalRl, WritingMode::SidewaysRl, WritingMode::VerticalLr)) {
            if (used_direction == Direction::Ltr)
)~~~");

                    ranges_builder.appendff(", ");
            property_generator.append(R"~~~(
    properties.for_each_member([&](auto& property_name, JsonValue const& value) {


    }
bool property_is_positional_value_list_shorthand(PropertyID property_id)

            } else if (mapping == "inline-xy"sv) {
            }

                return b.starts_with_bytes("-"sv);
                // Opacity values should have their calculated and interpolated values clamped to [0,1] which is
        }
        if (is_legacy_alias(value.as_object()))
            }
}

        return )~~~");
)~~~");

    auto used_direction = mapping_context.direction;
    };
            properties_requiring_computation_with_cascaded_value.append(name);
            member_generator.set("name:titlecase", title_casify(legacy_alias_for.value()));
                dbgln("Logical property group '{}' not found! (Property: '{}')", group_name.value(), name);
            generator.append(R"~~~(
                auto type_and_parameters = MUST(valid_type.as_string().split(' '));
enum class PropertyID : @property_id_underlying_type@ {

        }
        default:
    }
        for (auto const& immediate_shorthand : shorthands_for_longhand_map.get(longhand).value()) {
        if (first_is_one_of(mapping_context.writing_mode, WritingMode::VerticalRl, WritingMode::SidewaysRl)) {
bool property_is_logical_alias(PropertyID);
        if (mapping_context.writing_mode == WritingMode::HorizontalTb) {
    switch (property_id) {
            return PropertyID::@top-right:titlecase@;
    default:
            property_generator.append(R"~~~(
        if (auto legacy_alias_for = value.as_object().get_string("legacy-alias-for"sv); legacy_alias_for.has_value()) {
    generator.append(R"~~~(
#include <AK/QuickSort.h>
Vector<PropertyID> const& expanded_longhands_for_shorthand(PropertyID property_id)


                warnln("`{}` is in the wrong position in `{}`. Please keep this list alphabetical!", name, path);
    switch(property_id) {
        return PropertyID::@top-left:titlecase@;
{
    generator.append(R"~~~(
    properties.for_each_member([&](auto& name, auto& value) {
)~~~");
        property_generator.appendln("    case PropertyID::@name:titlecase@:");
        member_generator.set("value", title_casify(animation_type));
                property_generator.set("left:titlecase", mapped_property("left"sv));


    // https://quirks.spec.whatwg.org/#the-unitless-length-quirk
            auto& valid_identifiers = maybe_valid_identifiers.value();
}
    case PropertyID::@name:titlecase@:
        if (mapping_context.writing_mode == WritingMode::HorizontalTb)
    }


        if (is_legacy_alias(value.as_object()))
)~~~");
{

    switch (property_id) {
)~~~");
                if (type_parts.size() < 2)
        if (auto legacy_alias_for = value.as_object().get_string("legacy-alias-for"sv); legacy_alias_for.has_value()) {
    default: {
Optional<Keyword> resolve_legacy_value_alias(PropertyID property_id, Keyword keyword)
)~~~");
                }
                return PropertyID::@right:titlecase@;
                return a.starts_with_bytes("-webkit-"sv);
            member_generator.set("name:titlecase", title_casify(name));
        if (first_is_one_of(mapping_context.writing_mode, WritingMode::VerticalRl, WritingMode::SidewaysRl)) {

    WritingMode writing_mode;
    switch (property_id) {
    }
        member_generator.set("name:titlecase", title_casify(name));

        return {};
                        break;
            auto& quirks = quirks_value.value();
        member_generator.append(R"~~~(
    auto last_property_id = noninherited_longhand_property_ids.last();
            for (auto& keyword_value : valid_identifiers.values()) {
                return PropertyID::@bottom-right:titlecase@;
        static FlyString name = "@name:camelcase@"_fly_string;

                property_generator.set("type_name", title_casify(type_name));
    return false;

        property_generator.set("name:titlecase", title_casify(property_name));
        if (first_is_one_of(mapping_context.writing_mode, WritingMode::VerticalRl, WritingMode::SidewaysRl))
    }
            property_generator.append(R"~~~(
    properties.for_each_member([&](auto& name, auto& value) {
    generator.append(R"~~~(

}
                    keyword_generator.set("keyword:titlecase", title_casify(parts[0]));

        return true;

                        output_check(max_value_string, "<="sv);
    });
            return;
            VERIFY_NOT_REACHED();
        if (manually_specified_computation_order.contains_slow(title_casify(name)))
)~~~");
                    property_generator.appendln("true;");
                auto const& keyword_string = keyword_value.as_string();
#include <AK/GenericShorthands.h>
        longhands_json_array.value().for_each([&](auto longhand_value) {
                property_generator.set("top-left:titlecase", mapped_property("top-left"sv));

bool property_accepts_keyword(PropertyID, Keyword);

                property_generator.append(R"~~~(
enum class Quirk {



        });

            property_generator.set("name:titlecase", title_casify(name));
                auto max = limits.get(1) == "∞" ? "AK::NumericLimits<float>::max()"_string : *limits.get(1);
            found = true;

            VERIFY(quirks_value.has_value());

        property_generator.appendln("        PropertyID::@name:titlecase@,");
                auto min = limits.get(0) == "-∞" ? "AK::NumericLimits<float>::lowest()"_string : *limits.get(0);

                property_generator.append(R"~~~(

    for (auto& [name, alias] : logical_aliases) {
        return name;

        auto property = value.as_object();
        case PropertyID::@name:titlecase@:

WEB_API Optional<PropertyID> property_id_from_string(StringView);
};
            } else if (mapping == "end-start"sv) {
            return;
            return;

)~~~");
})~~~");
            } else if (mapping == "start-start"sv) {
        Vector<String> longhands;
bool property_requires_computation_with_inherited_value(PropertyID);
)~~~");
    };

                if (type_and_range.size() > 1) {
                auto type_name = MUST(valid_type.as_string().split(' ')).first();
{

constexpr PropertyID first_property_id = PropertyID::@first_property_id@;
    if (auto animation_type = property.value().get_string("animation-type"sv); animation_type.has_value()) {
            }
            longhands.append(longhand_value.as_string());

    generate_bounds_checking_function(properties, generator, "frequency"sv, "Frequency"sv, "value.raw_value()"sv);
            property_generator.set("name:titlecase", title_casify(name));
            member_generator.set("name:titlecase", title_casify(name));
            }

)~~~");
    case PropertyID::@name:titlecase@: {
                auto keyword_generator = generator.fork();
            property_generator.append(R"~~~(

            } else {
            for (auto const& valid_type : valid_types.values()) {
            property_generator.appendln("    case PropertyID::@name:titlecase@:");
        }
ErrorOr<void> generate_header_file(JsonObject& properties, JsonObject& logical_property_groups, Core::File& file);
                property_generator.set("bottom-right:titlecase", mapped_property("bottom-right"sv));
        return false;
        VERIFY(value.is_object());
            auto mapping = logical_alias_for->get_string("mapping"sv);
        }
        member_generator.set("name", name);
            static Vector<PropertyID> empty_longhands;
size_t property_maximum_value_count(PropertyID property_id)
                property_generator.set("right:titlecase", mapped_property("right"sv));
    }

}

        if (value.as_object().has("logical-alias-for"sv)) {
    Custom,


            if (used_direction == Direction::Ltr)
