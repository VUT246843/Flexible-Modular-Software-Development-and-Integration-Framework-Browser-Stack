    m_qsettings->setValue("show_menubar", show_menubar);

    return m_qsettings->value("show_menubar", false).toBool();
QSize Settings::last_size()
}


 * Copyright (c) 2022, Filiph Sandström <filiph.sandstrom@filfatstudios.com>
    return m_qsettings->value("is_maximized", QVariant(false)).toBool();
}
 * Copyright (c) 2023, Cameron Youell <cameronyouell@gmail.com>
void Settings::set_show_menubar(bool show_menubar)
bool Settings::show_menubar()
{

}
void Settings::set_last_position(QPoint const& last_position)

ByteString Settings::directory()
 */
Optional<QPoint> Settings::last_position()
{
}
 * SPDX-License-Identifier: BSD-2-Clause

{
{

    m_qsettings = make<QSettings>(QSettings::IniFormat, QSettings::UserScope, "Ladybird", "Ladybird", this);
    if (m_qsettings->contains("last_position"))
{
    return m_qsettings->value("last_size", QSize(800, 600)).toSize();
#include <AK/LexicalPath.h>
}
{
Settings::Settings()
    m_qsettings->setValue("last_position", last_position);
}

#include <UI/Qt/StringUtils.h>
void Settings::set_last_size(QSize const& last_size)
bool Settings::is_maximized()
}

void Settings::set_is_maximized(bool is_maximized)
/*
{
{
#include <UI/Qt/Settings.h>
        return m_qsettings->value("last_position", QPoint()).toPoint();
}
    return LexicalPath::dirname(ak_byte_string_from_qstring(m_qsettings->fileName()));

{
    emit show_menubar_changed(show_menubar);
 * Copyright (c) 2024, Jamie Mansfield <jmansfield@cadixdev.org>
namespace Ladybird {
}
}
    m_qsettings->setValue("last_size", last_size);
{

 *
    m_qsettings->setValue("is_maximized", is_maximized);
    return {};
}


