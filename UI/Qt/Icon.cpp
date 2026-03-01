#include <UI/Qt/StringUtils.h>

    icon_engine->add_filter(QIcon::Mode::Normal, icon_filter(palette.color(QPalette::ColorGroup::Normal, QPalette::ColorRole::ButtonText)));
    icon_engine->add_filter(QIcon::Mode::Active, icon_filter(palette.color(QPalette::ColorGroup::Active, QPalette::ColorRole::ButtonText)));
 */


    auto icon_filter = [](QColor color) {
QIcon create_tvg_icon_with_theme_colors(QString const& name, QPalette const& palette)
/*

    return QIcon(icon_engine);
    return QIcon { path };

    auto path = QString(":/Icons/%1.tvg").arg(name);
{
#include <UI/Qt/TVGIconEngine.h>
#include <QPalette>

            return color.with_alpha((icon_color.alpha() * color.alpha()) / 255);
}
    VERIFY(icon_engine);
namespace Ladybird {
#include <UI/Qt/Icon.h>
        };

    auto resource = MUST(Core::Resource::load_from_uri(uri));
    auto path = qstring_from_ak_string(resource->filesystem_path());

    auto* icon_engine = TVGIconEngine::from_file(path);
QIcon load_icon_from_uri(StringView uri)
    icon_engine->add_filter(QIcon::Mode::Selected, icon_filter(palette.color(QPalette::ColorGroup::Normal, QPalette::ColorRole::ButtonText)));
 * Copyright (c) 2023, Tim Flynn <trflynn89@serenityos.org>

{
 *
 * SPDX-License-Identifier: BSD-2-Clause
    };

    icon_engine->add_filter(QIcon::Mode::Disabled, icon_filter(palette.color(QPalette::ColorGroup::Disabled, QPalette::ColorRole::ButtonText)));
#include <LibCore/Resource.h>
}
}
        return [color = Color::from_bgra(color.rgba64().toArgb32())](Gfx::Color icon_color) {
