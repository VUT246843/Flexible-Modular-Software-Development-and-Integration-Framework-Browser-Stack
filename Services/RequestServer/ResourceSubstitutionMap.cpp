#include <LibCore/File.h>

        ResourceSubstitution substitution;

}

#include <AK/JsonObject.h>
}

        }
{

        return {};
{
    auto it = m_substitutions.find(normalize_url(url));
    return it->value;
    if (it == m_substitutions.end())
    auto substitutions_value = root.get("substitutions"sv);
/*
    auto normalized = url;
    return normalized.serialize();

    normalized.set_query({});
#include <AK/JsonValue.h>
        if (auto content_type_value = obj.get("content_type"sv); content_type_value.has_value() && content_type_value->is_string())

        if (!url_value.has_value() || !url_value->is_string()) {
            continue;

            warnln("Skipping entry without valid 'url' string");
            continue;
        return Error::from_string_literal("Resource substitution map must contain a 'substitutions' array");
Optional<ResourceSubstitution const&> ResourceSubstitutionMap::lookup(URL::URL const& url) const
{

 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
            warnln("Skipping entry with invalid URL '{}'", url_value->as_string());
#include <RequestServer/ResourceSubstitutionMap.h>
        substitution.file_path = file_value->as_string().to_byte_string();

        if (auto status_code_value = obj.get("status_code"sv); status_code_value.has_value() && status_code_value->is_integer<u32>())


}
}

            substitution.content_type = content_type_value->as_string();
            warnln("Skipping non-object entry in resource substitution map");
        auto const& obj = entry.as_object();
            warnln("Skipping entry without valid 'file' string");
        map->m_substitutions.set(normalize_url(*url), move(substitution));

static String normalize_url(URL::URL const& url)
    if (!substitutions_value.has_value() || !substitutions_value->is_array())
        }

        if (!file_value.has_value() || !file_value->is_string()) {
        if (!url.has_value()) {
    if (!json.is_object())

        }
        return Error::from_string_literal("Resource substitution map must be a JSON object");
    auto map = adopt_own(*new ResourceSubstitutionMap);
    auto const& root = json.as_object();
 *
    return map;
namespace RequestServer {
    auto content = TRY(file->read_until_eof());
    normalized.set_fragment({});
 */
ErrorOr<NonnullOwnPtr<ResourceSubstitutionMap>> ResourceSubstitutionMap::load_from_file(StringView path)
    auto json = TRY(JsonValue::from_string(content));
 * SPDX-License-Identifier: BSD-2-Clause
        auto url = URL::Parser::basic_parse(url_value->as_string());

    auto file = TRY(Core::File::open(path, Core::File::OpenMode::Read));
            substitution.status_code = status_code_value->as_integer<u32>();
            continue;

        if (!entry.is_object()) {

        auto url_value = obj.get("url"sv);
        }

        auto file_value = obj.get("file"sv);

    }
#include <LibURL/Parser.h>
            continue;
    for (auto const& entry : substitutions_value->as_array().values()) {
