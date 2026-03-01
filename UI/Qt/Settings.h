
#include <QPoint>
    Q_OBJECT
 * Copyright (c) 2023, Cameron Youell <cameronyouell@gmail.com>
public:


    static Settings* the()
    QSize last_size();

        return &instance;

    void show_menubar_changed(bool show_menubar);

    Settings& operator=(Settings const&) = delete;
};
    ByteString directory();

class Settings : public QObject {
    void set_is_maximized(bool is_maximized);

    void set_last_position(QPoint const& last_position);
    Settings();
 *

 */
    void set_last_size(QSize const& last_size);
namespace Ladybird {

#include <AK/ByteString.h>
private:
    Settings(Settings const&) = delete;
#include <AK/OwnPtr.h>

#pragma once



    OwnPtr<QSettings> m_qsettings;

}
signals:
 * Copyright (c) 2022, Filiph Sandström <filiph.sandstrom@filfatstudios.com>
    bool is_maximized();
    void set_show_menubar(bool show_menubar);
#include <QSettings>
    {
    }
    bool show_menubar();
    Optional<QPoint> last_position();
#include <QSize>
 * SPDX-License-Identifier: BSD-2-Clause
protected:
        static Settings instance;

/*
 * Copyright (c) 2024, Jamie Mansfield <jmansfield@cadixdev.org>
