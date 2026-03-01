}
            m_model->setStringList(list);
 * Copyright (c) 2023, Cameron Youell <cameronyouell@gmail.com>
    : QCompleter(parent)

    m_autocomplete->query_autocomplete_engine(move(search_string));
}

#include <UI/Qt/Autocomplete.h>
    setModel(m_model);
namespace Ladybird {
 * Copyright (c) 2025, Tim Flynn <trflynn89@ladybird.org>
        if (suggestions.is_empty()) {
{
void Autocomplete::query_autocomplete_engine(String search_string)
    };

    , m_model(new QStringListModel(this))
    , m_autocomplete(make<WebView::Autocomplete>())
 * SPDX-License-Identifier: BSD-2-Clause


}
        } else {
            QStringList list;
            complete();
            m_model->setStringList({});
 */
    setCompletionMode(QCompleter::UnfilteredPopupCompletion);
#include <LibWebView/Autocomplete.h>
Autocomplete::Autocomplete(QWidget* parent)
{
    m_autocomplete->on_autocomplete_query_complete = [this](auto const& suggestions) {
            for (auto const& suggestion : suggestions)

#include <UI/Qt/StringUtils.h>
    setPopup(m_popup);
        }
/*
    , m_popup(new QListView(parent))

 *
                list.append(qstring_from_ak_string(suggestion));
