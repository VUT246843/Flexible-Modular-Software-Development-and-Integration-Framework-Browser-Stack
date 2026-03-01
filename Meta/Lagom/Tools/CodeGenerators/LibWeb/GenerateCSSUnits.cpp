                return;
            // Units should be in alphabetical order
        return true;
            unit_generator.append(R"~~~(
}

            // A unit must have exactly 1 of:
    auto dimensions_data = json.as_object();
            return;

                    is_valid = false;
            warnln("{}: {} has no unit marked as canonical. Must have exactly 1.", json_path, dimension_name);

            auto const& unit = unit_value.as_object();
ErrorOr<void> generate_header_file(JsonObject& dimensions_data, Core::File& file)
    if (to == @dimension_name:titlecase@Unit::@canonical_unit:titlecase@)
Optional<@dimension_name:titlecase@Unit> string_to_@dimension_name:snakecase@_unit(StringView);
{
}
#include <AK/FlyString.h>
            bool is_canonical_unit = unit.get_bool("is-canonical-unit"sv) == true;
    auto& length_units = dimensions_data.get_object("length"sv).value();
        units.for_each_member([&](String const& unit_name, JsonValue const& unit_value) {
#include <LibMain/Main.h>
            warnln("{}: Dimension `{}` is in the wrong position. Please keep this list alphabetical!", json_path, dimension_name);
    generator.append(R"~~~(
                } else {

    return {};
        bool first = true;
)~~~");
            return false;
    return is_valid;
            auto& unit = unit_value.as_object();
                        is_valid = false;
ErrorOr<int> ladybird_main(Main::Arguments arguments)
    StringView generated_implementation_path;
)~~~");
        default:
        units.for_each_member([&](String const& unit_name, JsonValue const&) {
                is_valid = false;
    generator.append(R"~~~(
    length_units.for_each_member([&](String const& unit_name, JsonValue const& unit_value) {

            }
        default:
bool is_font_relative(LengthUnit unit)
        auto unit_generator = generator.fork();
            unit_generator.set("unit_name:titlecase", title_casify(unit_name));
        return ratio_to_canonical_unit(from);
                    is_valid = false;
        });
    SourceGenerator generator { builder };
            auto unit_generator = dimension_generator.fork();
        unit_generator.set("unit_name:titlecase", title_casify(unit_name));

    });
    switch (unit) {
    args_parser.parse(arguments);
                    canonical_unit = unit_name;
                }
    dimensions_data.for_each_member([&](auto& dimension_name, JsonValue const& value) {
{
        auto unit_generator = generator.fork();
            if (auto ratio = unit.get_double_with_precision_loss("number-of-canonical-unit"sv); ratio.has_value()) {
    generator.append(R"~~~(

        String canonical_unit;

            if (unit_value.as_object().get_bool("is-canonical-unit"sv) == true)
        return "@unit_name:lowercase@"_fly_string;)~~~");
        units.as_object().for_each_member([&](String const& unit_name, auto const&) {
                    warnln("{}: {} unit `{}` marked canonical, but `{}` was already. Must have exactly 1.", json_path, dimension_name, unit_name, canonical_unit.value());
}
        //     as compatible at computed value time. We should already have absolutized the units by then, but perhaps
ErrorOr<void> generate_implementation_file(JsonObject& dimensions_data, Core::File& file)
            if (unit.has("relative-to"sv))
Optional<DimensionType> dimension_for_unit(StringView);
    }
                return;
        dimension_generator.append(R"~~~(
    dimensions_data.for_each_member([&](String const& dimension_name, JsonValue const& dimension_data) {
    TRY(generate_implementation_file(dimensions_data, *generated_implementation_file));
    auto generated_header_file = TRY(Core::File::open(generated_header_path, Core::File::OpenMode::Write));

        dimension_generator.append(R"~~~(
    StringBuilder builder;

        auto& unit = unit_value.as_object();
    if (unit_name.equals_ignoring_ascii_case("@unit_name:lowercase@"sv))
        if (unit.get_string("relative-to"sv) != "font"sv)

)~~~");
            if (unit_name.to_ascii_lowercase() < most_recent_unit_name.to_ascii_lowercase()) {
    bool is_valid = true;
    dimensions_data.for_each_member([&](auto& name, auto&) {
                unit_generator.set("unit_ratio", "1");
        });
    generator.appendln("enum class DimensionType : @enum_type@ {");
}
        if (!canonical_unit.has_value()) {

}
}
enum class @dimension_name:titlecase@Unit : @enum_type@ {
)~~~");
                }
                if (dimension_name == "length"sv) {
    auto ratio_to_canonical_unit = [](@dimension_name:titlecase@Unit unit) -> double {
        String most_recent_unit_name;
        enum_generator.append(R"~~~(
    generator.append(R"~~~(
        return false;
    switch (value) {)~~~");

{
        unit_generator.appendln("    case LengthUnit::@unit_name:titlecase@:");
        unit_generator.set("unit_name:titlecase", title_casify(unit_name));

            most_recent_unit_name = unit_name;
        return true;
        case @dimension_name:titlecase@Unit::@unit_name:titlecase@:

        dimension_generator.append(R"~~~(
            }
            unit_generator.set("unit_name:titlecase", title_casify(unit_name));
bool is_absolute(LengthUnit);
        auto& unit = unit_value.as_object();
        return @dimension_name:titlecase@Unit::@unit_name:titlecase@;)~~~");
bool is_viewport_relative(LengthUnit);
            unit_generator.append("unit_name.equals_ignoring_ascii_case(\"@unit_name@\"sv)");
 * Copyright (c) 2025, Sam Atkins <sam@ladybird.org>
            unit_generator.set("unit_name:lowercase", unit_name);
    if (from == to)





#pragma once
    auto is_absolute = [](@dimension_name:titlecase@Unit unit) -> bool {
)~~~");

    generator.append(R"~~~(
                enum_generator.set("canonical_unit:titlecase", title_casify(unit_name));
        return false;
/*
            auto number_of_canonical_unit = unit.get_double_with_precision_loss("number-of-canonical-unit"sv);

                unit_generator.append("\n         || ");
        if (dimension_name.to_ascii_lowercase() < most_recent_dimension_name.to_ascii_lowercase()) {
)~~~");
        return false;
        // Must have a canonical unit.
            VERIFY_NOT_REACHED();
#include <LibCore/ArgsParser.h>
        units.for_each_member([&](String const& unit_name, JsonValue const& unit_value) {
        // Dimensions should be in alphabetical order
    default:
    default:
            if (provided_count != 1) {
            unit_generator.set("unit_name:lowercase", unit_name);
        auto& units = dimension_data.as_object();
        dimension_generator.set("dimension_name:titlecase", title_casify(dimension_name));
            return @unit_ratio@;
                first = false;

        dimension_generator.append(R"~~~(
                warnln("{}: {} unit `{}` is in the wrong position. Please keep this list alphabetical!", json_path, dimension_name, unit_name);
 * SPDX-License-Identifier: BSD-2-Clause
        dimension_generator.append(R"~~~(
    // And now some length-specific functions.
    return is_absolute(a) && is_absolute(b);
    });
namespace Web::CSS {
        }
)~~~");
        dimension_generator.set("dimension_name:snakecase", snake_casify(dimension_name));
constexpr @dimension_name:titlecase@Unit canonical_@dimension_name:snakecase@_unit() { return @dimension_name:titlecase@Unit::@canonical_unit:titlecase@; }
#include <AK/GenericShorthands.h>
        auto dimension_generator = generator.fork();
    return 0;
    StringView json_path;
    return {};
        auto enum_generator = generator.fork();
#include <AK/Optional.h>
    TRY(generate_header_file(dimensions_data, *generated_header_file));
    return {};
        dimension_generator.append(R"~~~()
}
)~~~");
            // `from` is a relative unit, so this isn't valid.
};
    switch (unit) {
        });
            unit_generator.set("unit_name:titlecase", title_casify(unit_name));
{
        dimension_generator.set("dimension_name:titlecase", title_casify(name));
            } else {
bool units_are_compatible(@dimension_name:titlecase@Unit, @dimension_name:titlecase@Unit);
        auto& units = value.as_object();
        Optional<String> canonical_unit;
            auto unit_generator = enum_generator.fork();

        VERIFY_NOT_REACHED();
    generator.append(R"~~~(
{
    });
    args_parser.add_option(json_path, "Path to the JSON file to read from", "json-path", 'j', "json-path");
    StringView generated_header_path;
        auto dimension_generator = generator.fork();
                if (canonical_unit.has_value()) {
            // - is-canonical-unit: true
            }
        switch (unit) {
 */
                } else {
#include <AK/SourceGenerator.h>
        unit_generator.appendln("    case LengthUnit::@unit_name:titlecase@:");
            // Exactly 1 canonical unit is allowed.
        switch (unit) {
    switch (unit) {
    default:
            // - number-of-canonical-unit
                        warnln("{}: {} unit `{}` is marked as relative to `{}`, which is unsupported.", json_path, dimension_name, unit_name, relative_to.value());
    dimensions_data.for_each_member([&](auto& dimension_name, auto& value) {

    if (!json_is_valid(dimensions_data, json_path))
bool json_is_valid(JsonObject& dimensions_data, StringView json_path)

        dimension_generator.append("    if (");
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
    return {};
bool json_is_valid(JsonObject& dimensions_data, StringView json_path);
ErrorOr<void> generate_implementation_file(JsonObject& dimensions_data, Core::File& file);
    StringBuilder builder;

        return 1;
        unit_generator.set("unit_name:titlecase", title_casify(unit_name));


)~~~");
    default:
            if (is_canonical_unit) {
        // https://drafts.csswg.org/css-values-4/#compatible-units
            if (unit.get_bool("is-canonical-unit"sv) == true)

    SourceGenerator generator { builder };
            if (relative_to.has_value()) {
#include <LibWeb/CSS/Units.h>

                warnln("{}: {} unit `{}` must have exactly 1 of `is-canonical-unit: true`, `number-of-canonical-unit`, or `relative-to` provided.", json_path, dimension_name, unit_name);
            auto& unit = unit_value.as_object();
{
        //     there is some case where we need to handle that here instead.
        }

        dimension_generator.set("canonical_unit:titlecase", title_casify(canonical_unit));
        units.for_each_member([&](auto& unit_name, auto& unit_value) {
        if (unit.get_string("relative-to"sv) != "viewport"sv)

                    warnln("{}: {} unit `{}` is marked as relative, but only relative length units are currently supported.", json_path, dimension_name, unit_name);
    auto json = TRY(read_entire_file_as_json(json_path));
            auto unit_generator = dimension_generator.fork();
        enum_generator.set("enum_type", underlying_type_for_enum(units.size()));
            // Also, relative-to has fixed values and is only permitted for length units, at least for now.
        return DimensionType::@dimension_name:titlecase@;
            else

FlyString to_string(@dimension_name:titlecase@Unit);
{
            if (unit.has("relative-to"sv))
Optional<@dimension_name:titlecase@Unit> string_to_@dimension_name:snakecase@_unit(StringView unit_name)
    VERIFY(json.is_object());
                    if (!first_is_one_of(relative_to.value(), "font"sv, "viewport"sv)) {
{
            return;
    });
}
            }
bool is_viewport_relative(LengthUnit unit)
            unit_generator.set("unit_name:titlecase", title_casify(unit_name));
    args_parser.add_option(generated_header_path, "Path to the Units header file to generate", "generated-header-path", 'h', "generated-header-path");
        if (unit.has("relative-to"sv))
    generator.append(R"~~~(
        most_recent_dimension_name = dimension_name;
}
        });
{
Optional<DimensionType> dimension_for_unit(StringView unit_name)
            unit_generator.append(R"~~~(
        value.as_object().for_each_member([&](auto& unit_name, JsonValue const& unit_value) {
ErrorOr<void> generate_header_file(JsonObject& dimensions_data, Core::File& file);
    }
            if (first)
        units.for_each_member([&](String const& unit_name, JsonValue const&) {
bool is_absolute(LengthUnit unit)

#include <AK/StringBuilder.h>


)~~~");
                // This must be the canonical unit, so the ratio is 1.
        unit_generator.appendln("    case LengthUnit::@unit_name:titlecase@:");

            unit_generator.append(R"~~~(
                    }
)~~~");
        dimension_generator.set("dimension_name:titlecase", title_casify(dimension_name));
{
        });
    }
            unit_generator.appendln("    @unit_name:titlecase@,");

        });
        }
        });

FlyString to_string(@dimension_name:titlecase@Unit value)
        auto unit_generator = generator.fork();
            }
    generator.set("enum_type", underlying_type_for_enum(dimensions_data.size()));
        return 1;
};
    generator.append(R"~~~(
    length_units.for_each_member([&](String const& unit_name, JsonValue const& unit_value) {
    case @dimension_name:titlecase@Unit::@unit_name:titlecase@:
)~~~");
)~~~");
            is_valid = false;
}
    };
            auto const& unit = unit_value.as_object();
    }
}

    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
            return;
            // - relative-to
            unit_generator.appendln("        case @dimension_name:titlecase@Unit::@unit_name:titlecase@:");
            is_valid = false;
    length_units.for_each_member([&](String const& unit_name, JsonValue const& unit_value) {


#include "GeneratorUtil.h"
            auto provided_count = (is_canonical_unit ? 1 : 0) + (number_of_canonical_unit.has_value() ? 1 : 0) + (relative_to.has_value() ? 1 : 0);
        enum_generator.append(R"~~~(
        // NB: The spec describes two ways units can be compatible. Absolute ones always are, but it also lists em/px
    });
                canonical_unit = unit_name;

    String most_recent_dimension_name;

    });
        auto dimension_generator = generator.fork();
                is_valid = false;
)~~~");
)~~~");
    });
            unit_generator.set("unit_name:titlecase", title_casify(unit_name));
}

 *
inline bool is_relative(LengthUnit unit) { return !is_absolute(unit); }
        enum_generator.set("dimension_name:snakecase", snake_casify(dimension_name));
        });
            return true;
    return ratio_to_canonical_unit(from) / ratio_to_canonical_unit(to);
            unit_generator.set("unit_name", unit_name);
        }
        dimension_generator.appendln("    @dimension_name:titlecase@,");
    });
namespace Web::CSS {
        return true;

double ratio_between_units(@dimension_name:titlecase@Unit, @dimension_name:titlecase@Unit);

)~~~");
            auto unit_generator = dimension_generator.fork();
    };
        auto& unit = unit_value.as_object();

        units.for_each_member([&](String const& unit_name, JsonValue const& unit_value) {

    generator.append(R"~~~(
)~~~");
            auto relative_to = unit.get_string("relative-to"sv);
{
            auto unit_generator = dimension_generator.fork();
        enum_generator.set("dimension_name:titlecase", title_casify(dimension_name));
bool units_are_compatible(@dimension_name:titlecase@Unit a, @dimension_name:titlecase@Unit b)
                unit_generator.set("unit_ratio", String::number(ratio.value()));

            auto unit_generator = dimension_generator.fork();
}
bool is_font_relative(LengthUnit);

double ratio_between_units(@dimension_name:titlecase@Unit from, @dimension_name:titlecase@Unit to)
    auto generated_implementation_file = TRY(Core::File::open(generated_implementation_path, Core::File::OpenMode::Write));
    dimensions_data.for_each_member([&](String const& dimension_name, JsonValue const& units) {
    Core::ArgsParser args_parser;
{
    args_parser.add_option(generated_implementation_path, "Path to the Units implementation file to generate", "generated-implementation-path", 'c', "generated-implementation-path");
}
