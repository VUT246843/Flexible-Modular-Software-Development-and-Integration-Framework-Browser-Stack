#include <AK/MemoryStream.h>
    return nullptr;

                    auto filtered_color = filter->function()(original_color);
            break;
    invalidate_cache();
}
TVGIconEngine* TVGIconEngine::from_file(QString const& path)
        bitmap->scanline_u8(0),
#include <LibGfx/Rect.h>
#include <UI/Qt/TVGIconEngine.h>
        if (filter->mode() == mode) {
        static_cast<qsizetype>(bitmap->pitch()),
    auto bitmap = MUST(m_image_data->bitmap({ size.width(), size.height() }));
    for (auto const& filter : m_filters) {

        bitmap->width(),
{
}
namespace Ladybird {
#include <QFile>
{
#include <QImage>
}
                    auto original_color = bitmap->get_pixel(x, y);
    }
void TVGIconEngine::paint(QPainter* qpainter, QRect const& rect, QIcon::Mode mode, QIcon::State state)
void TVGIconEngine::add_filter(QIcon::Mode mode, Function<Color(Color)> filter)
    FixedMemoryStream icon_bytes { ReadonlyBytes { icon_data.data(), static_cast<size_t>(icon_data.size()) } };

            }

QIconEngine* TVGIconEngine::clone() const
    if (!pixmap.isNull())

#include <QPixmapCache>
                    bitmap->set_pixel(x, y, filtered_color);
        MUST(String::formatted("$sernity_tvgicon_{}_{}x{}_{}_{}", m_cache_id, size.width(), size.height(), to_underlying(mode), to_underlying(state))));
 *
    if (!icon_resource.open(QIODeviceBase::ReadOnly))
    QPixmap pixmap;
}

#include <AK/String.h>
    QFile icon_resource(path);
{
}
    return new TVGIconEngine(*this);
        return pixmap;

        QPixmapCache::insert(key, pixmap);
            for (int y = 0; y < bitmap->height(); ++y) {
QString TVGIconEngine::pixmap_cache_key(QSize const& size, QIcon::Mode mode, QIcon::State state)

        return nullptr;
{
                }
QPixmap TVGIconEngine::pixmap(QSize const& size, QIcon::Mode mode, QIcon::State state)
    QImage qimage(
    auto icon_data = icon_resource.readAll();
        bitmap->height(),
    return pixmap;


                for (int x = 0; x < bitmap->width(); ++x) {
    if (auto tvg = Gfx::TinyVGDecodedImageData::decode(icon_bytes); !tvg.is_error())

    qpainter->drawPixmap(rect, pixmap(rect.size(), mode, state));
        return new TVGIconEngine(tvg.release_value());
 * Copyright (c) 2023, MacDue <macdue@dueutil.tech>
        }
#include <QPainter>
        QImage::Format::Format_ARGB32);
    pixmap = QPixmap::fromImage(qimage);
    return qstring_from_ak_string(
 * SPDX-License-Identifier: BSD-2-Clause
}
    auto key = pixmap_cache_key(size, mode, state);
}
{
    m_filters.empend(adopt_ref(*new Filter(mode, move(filter))));

 */

    if (QPixmapCache::find(key, &pixmap))
#include <UI/Qt/StringUtils.h>
{
/*
