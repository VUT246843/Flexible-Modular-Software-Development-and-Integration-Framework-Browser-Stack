
 * Copyright (c) 2023, Tim Flynn <trflynn89@serenityos.org>

#pragma once
QIcon load_icon_from_uri(StringView);

namespace Ladybird {
#include <AK/StringView.h>
 * SPDX-License-Identifier: BSD-2-Clause
#include <QIcon>
/*

 */
QIcon create_tvg_icon_with_theme_colors(QString const& name, QPalette const& palette);

 *

}
