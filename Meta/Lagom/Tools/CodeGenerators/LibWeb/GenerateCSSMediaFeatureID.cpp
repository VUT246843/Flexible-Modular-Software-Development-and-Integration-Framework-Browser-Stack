    media_feature_data.for_each_member([&](auto& name, JsonValue const& feature_value) {
    return 0;
    generator.append(R"~~~(

            member_generator.append(R"~~~(
    case MediaFeatureID::@name:titlecase@:)~~~");
        VERIFY(feature_value.is_object());
                    member_generator.append(R"~~~(

            VERIFY(values.has_value());
)~~~");
        auto& feature = value.as_object();
    }
            auto& values_array = values.value();

        auto member_generator = generator.fork();
        });
        auto member_generator = generator.fork();
#include <AK/StringBuilder.h>
        }
    args_parser.add_option(generated_header_path, "Path to the MediaFeatureID header file to generate", "generated-header-path", 'h', "generated-header-path");
{
{
            VERIFY(values.has_value());
                    append_value_type_switch_if_needed();
                if (!have_output_keyword_switch) {
    generator.append(R"~~~(
}

        auto member_generator = generator.fork();
    });
            auto& values_array = values.value();
            member_generator.append(R"~~~(

    });
        auto member_generator = generator.fork();
    generator.append(R"~~~(
    media_feature_data.for_each_member([&](auto& name, auto&) {

        auto member_generator = generator.fork();
                have_output_keyword_switch = true;


    TRY(generate_header_file(media_feature_data, *generated_header_file));


    StringView generated_implementation_path;
ErrorOr<void> generate_header_file(JsonObject& media_feature_data, Core::File& file)
    media_feature_data.for_each_member([&](auto& name, auto& member) {
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
        member_generator.set("name:titlecase", title_casify(name));
bool media_feature_type_is_range(MediaFeatureID media_feature_id)
bool media_feature_accepts_keyword(MediaFeatureID media_feature_id, Keyword keyword)

    Resolution,
 */
            return;
        })~~~");
namespace Web::CSS {
                auto keyword_generator = member_generator.fork();
#include <AK/Traits.h>
            auto append_value_type_switch_if_needed = [&] {
    case MediaFeatureID::@name:titlecase@:
{
        member_generator.set("name:titlecase", title_casify(name));
        member_generator.set("is_range", feature_type.value() == "range"sv ? "true"_string : "false"_string);

    });
                // Skip types.
#include <LibCore/ArgsParser.h>
    args_parser.add_option(generated_implementation_path, "Path to the MediaFeatureID implementation file to generate", "generated-implementation-path", 'c', "generated-implementation-path");

    switch (media_feature_id) {)~~~");

    VERIFY_NOT_REACHED();

        VERIFY(member.is_object());

ErrorOr<void> generate_header_file(JsonObject& media_feature_data, Core::File& file);
        auto member_generator = generator.fork();
                keyword_generator.append(R"~~~(
Optional<MediaFeatureID> media_feature_id_from_string(StringView);
        if (have_output_value_type_switch) {
                }
                    member_generator.append(R"~~~(
        VERIFY(feature_type.has_value());
    auto generated_implementation_file = TRY(Core::File::open(generated_implementation_path, Core::File::OpenMode::Write));
        case MediaFeatureValueType::Ratio:
        bool have_output_keyword_switch = false;
        member_generator.append(R"~~~(
                if (type_name == "<mq-boolean>") {
        }
        member_generator.set("name:titlecase", title_casify(name));
        return "@name@"sv;)~~~");
        switch (keyword) {)~~~");

            auto append_keyword_switch_if_needed = [&] {
        member_generator.append(R"~~~(
            return true;)~~~");
    generator.append(R"~~~(
#include <AK/StringView.h>
    auto generated_header_file = TRY(Core::File::open(generated_header_path, Core::File::OpenMode::Write));
        member_generator.append(R"~~~(
            member_generator.append(R"~~~(
        } else {
    SourceGenerator generator { builder };
        case MediaFeatureValueType::Resolution:
    generator.append(R"~~~(
                    append_value_type_switch_if_needed();
        }
                    member_generator.append(R"~~~(
    generator.set("media_feature_id_underlying_type", underlying_type_for_enum(media_feature_data.size()));
                auto const& keyword_name = keyword.as_string();
    args_parser.parse(arguments);
    VERIFY_NOT_REACHED();
        if (!false_keywords.has_value() || false_keywords->is_empty())
                // Skip keywords.

{
        return false;)~~~");
}

ErrorOr<int> ladybird_main(Main::Arguments arguments)
    });
        member_generator.append(R"~~~(
{
{

    StringView media_features_json_path;
        member_generator.set("name:titlecase", title_casify(name));
    }
enum class MediaFeatureValueType {
    TRY(generate_implementation_file(media_feature_data, *generated_implementation_file));
    SourceGenerator generator { builder };

        auto& feature = feature_value.as_object();
    });
#include <LibWeb/Infra/Strings.h>
            auto values = feature.get_array("values"sv);

    Ratio,
bool media_feature_accepts_keyword(MediaFeatureID, Keyword);
}
    if (string.equals_ignoring_ascii_case("@name@"sv))
                append_keyword_switch_if_needed();
                if (keyword_name.starts_with('<'))
    case MediaFeatureID::@name:titlecase@:)~~~");

 * SPDX-License-Identifier: BSD-2-Clause
        if (have_output_keyword_switch) {
        member_generator.set("name", name);
                    member_generator.append(R"~~~(
                } else if (type_name == "<ratio>") {
    return {};
            return true;)~~~");
        bool have_output_value_type_switch = false;
    VERIFY_NOT_REACHED();
        return @is_range@;)~~~");
                    member_generator.append(R"~~~(
            return true;)~~~");
    return {};
        auto member_generator = generator.fork();
            }
    switch (media_feature_id) {)~~~");
    generator.append(R"~~~(

    return {};

    VERIFY_NOT_REACHED();
    media_feature_data.for_each_member([&](auto& name, auto& member) {

        switch (keyword) {)~~~");
        VERIFY(value.is_object());
            };
        member_generator.set("name:titlecase", title_casify(name));
        auto& feature = member.as_object();
}
        } else {
                VERIFY(keyword.is_string());
    Integer,
    case MediaFeatureID::@name:titlecase@:
    media_feature_data.for_each_member([&](auto& name, auto& value) {
    }
                keyword_generator.set("keyword:titlecase", title_casify(keyword_name));
            for (auto& type : values_array.values()) {
            member_generator.set("false_keyword:titlecase", title_casify(value.as_string()));

#include <AK/SourceGenerator.h>
StringView string_from_media_feature_id(MediaFeatureID media_feature_id)
 *
    VERIFY(json.is_object());

}
        member_generator.set("name:titlecase", title_casify(name));

                }

        auto false_keywords = feature.get_array("false-keywords"sv);
                } else if (type_name == "<resolution>") {
}
        return false;
            }
        case Keyword::@keyword:titlecase@:
        if (feature.has("values"sv)) {
        false_keywords.value().for_each([&](JsonValue const& value) {
    generator.append(R"~~~(#pragma once
            auto value_generator = member_generator.fork();
        default:
bool media_feature_accepts_type(MediaFeatureID media_feature_id, MediaFeatureValueType value_type)
#include <LibWeb/CSS/Keyword.h>
{
            auto values = feature.get_array("values"sv);
        case MediaFeatureValueType::Length:
            return true;)~~~");

    generator.append(R"~~~(
    switch (media_feature_id) {)~~~");
        member_generator.append(R"~~~(
{)~~~");
                auto type_name = type.as_string();

            return false;
                have_output_value_type_switch = true;
ErrorOr<void> generate_implementation_file(JsonObject& media_feature_data, Core::File& file)
        auto& feature = member.as_object();
ErrorOr<void> generate_implementation_file(JsonObject& media_feature_data, Core::File& file);
    media_feature_data.for_each_member([&](auto& name, auto&) {
bool media_feature_accepts_type(MediaFeatureID, MediaFeatureValueType);
#include <LibWeb/CSS/MediaFeatureID.h>
                } else if (type_name == "<integer>") {
    StringView generated_header_path;

#include "GeneratorUtil.h"
        auto feature_type = feature.get_string("type"sv);
            return true;)~~~");


#include <LibMain/Main.h>

bool media_feature_keyword_is_falsey(MediaFeatureID, Keyword);
}
        return MediaFeatureID::@name:titlecase@;
}
        }
    switch (media_feature_id) {)~~~");
}
        member_generator.append(R"~~~(
    @name:titlecase@,)~~~");
        return false;)~~~");
    StringBuilder builder;
        })~~~");
                } else if (type_name == "<length>") {

                if (!type_name.starts_with('<'))
            };
    }
    media_feature_data.for_each_member([&](auto& name, auto&) {
}
        member_generator.append(R"~~~(

namespace Web::CSS {
                    append_value_type_switch_if_needed();
                VERIFY(type.is_string());
            return false;
                } else {
                if (!have_output_value_type_switch) {
        default:

Optional<MediaFeatureID> media_feature_id_from_string(StringView string)
StringView string_from_media_feature_id(MediaFeatureID);
};
            member_generator.append(R"~~~(
            member_generator.append(R"~~~(
        if (feature.has("values"sv)) {

    });
                    VERIFY_NOT_REACHED();

        })~~~");
                    append_value_type_switch_if_needed();
)~~~");
    default:
    args_parser.add_option(media_features_json_path, "Path to the JSON file to read from", "json-path", 'j', "json-path");
    }

}
                    member_generator.append(R"~~~(

                    append_value_type_switch_if_needed();
        member_generator.set("name", name);
    auto media_feature_data = json.as_object();
        default:

            return false;
    Boolean,
                    continue;


    switch (media_feature_id) {)~~~");
bool media_feature_keyword_is_falsey(MediaFeatureID media_feature_id, Keyword keyword)
        VERIFY(feature.has("type"sv));
            return true;)~~~");
        case Keyword::@false_keyword:titlecase@:)~~~");
                    member_generator.append(R"~~~(
        case MediaFeatureValueType::Boolean:
/*
};
                    continue;

    StringBuilder builder;
    auto json = TRY(read_entire_file_as_json(media_features_json_path));
        case MediaFeatureValueType::Integer:
    Core::ArgsParser args_parser;
enum class MediaFeatureID : @media_feature_id_underlying_type@ {)~~~");
        member_generator.append(R"~~~(
    });
)~~~");
            for (auto& keyword : values_array.values()) {
                }
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
        member_generator.set("name:titlecase", title_casify(name));
bool media_feature_type_is_range(MediaFeatureID);
        VERIFY(member.is_object());
    Length,

    case MediaFeatureID::@name:titlecase@:
        switch (value_type) {)~~~");

                    warnln("Unrecognized media-feature value type: `{}`", type_name);
            return true;
{


    generator.append(R"~~~(
 * Copyright (c) 2022-2023, Sam Atkins <atkinssj@serenityos.org>
