
    {
        m_cache_id = next_cache_id();
namespace Ladybird {
 * SPDX-License-Identifier: BSD-2-Clause
    QString pixmap_cache_key(QSize const& size, QIcon::Mode mode, QIcon::State state);


    Vector<NonnullRefPtr<Filter>> m_filters;
        : m_image_data(image_data)
 *
        Function<Color(Color)> m_function;

    };
#include <AK/Function.h>
#include <LibGfx/ImageFormats/TinyVGLoader.h>
        QIcon::Mode mode() const { return m_mode; }
    private:
    QIconEngine* clone() const override;


        Filter(QIcon::Mode mode, Function<Color(Color)> function)
    static unsigned next_cache_id()
    void add_filter(QIcon::Mode mode, Function<Color(Color)> filter);
 * Copyright (c) 2023, MacDue <macdue@dueutil.tech>
    {


    void invalidate_cache()
#include <AK/RefCounted.h>
/*

private:
    class Filter : public RefCounted<Filter> {

            : m_mode(mode)
    static TVGIconEngine* from_file(QString const& path);

        Function<Color(Color)> const& function() const { return m_function; }
    QPixmap pixmap(QSize const& size, QIcon::Mode mode, QIcon::State state) override;
    NonnullRefPtr<Gfx::TinyVGDecodedImageData const> m_image_data;
#include <AK/Vector.h>
 */
        QIcon::Mode m_mode;

        static unsigned cache_id = 0;
    }
    void paint(QPainter* painter, QRect const& rect, QIcon::Mode mode, QIcon::State state) override;
    }
    public:
    }
    {

public:
#include <QIconEngine>
        return cache_id++;
};
            , m_function(move(function))
        {
        }
#pragma once
}


    unsigned m_cache_id { next_cache_id() };
class TVGIconEngine : public QIconEngine {
    TVGIconEngine(Gfx::TinyVGDecodedImageData const& image_data)
