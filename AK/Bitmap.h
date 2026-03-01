    void set_range(size_t start, size_t len)
            }
        if (!data)
#include <AK/kmalloc.h>
            if ((previous_size % 8) != 0)
                if constexpr (VALUE) {
    {
    bool m_is_owning { true };
            if constexpr (verify_that_all_bits_flip) {
                *first &= ~byte_mask;
                *last &= ~byte_mask;
            byte_mask &= bitmask_last_byte[(start + len) % 8];
    }
        return bitmap;
        return *this;


                *first |= byte_mask;
            return;
 */
    }



            if constexpr (VALUE)
        m_is_owning = exchange(other.m_is_owning, false);
                    VERIFY((*first & byte_mask) == 0);
        auto* data = kmalloc(ceil_div(size, static_cast<size_t>(8)));
            if constexpr (verify_that_all_bits_flip) {

    }

            m_size = exchange(other.m_size, 0);
                    VERIFY((*first & byte_mask) == byte_mask);
    {
        fill(default_value);
    }
    {
        m_data = nullptr;
                    __builtin_memset(first, 0xFF, last - first);
    static ErrorOr<Bitmap> create(size_t size, bool default_value)
        auto bitmap = Bitmap { static_cast<u8*>(data), size, true };
    {

            set_range<false, true>(start, len);
    [[nodiscard]] u8* data() { return m_data; }

#include <AK/Platform.h>
        }
                } else {
    {
                    __builtin_memset(first, 0x0, last - first);
                    VERIFY((*last & byte_mask) == 0);
        }
        u8* first = &m_data[start / 8];

            else

    void set_range_and_verify_that_all_bits_flip(size_t start, size_t len, bool value)
    {
    {
                if constexpr (VALUE) {
                }
    {
                else
            set_range<true, false>(start, len);
                *first &= ~byte_mask;
                if constexpr (VALUE) {
#include <AK/StdLibExtras.h>

            m_data = exchange(other.m_data, nullptr);
    {
            else
                    VERIFY((*last & byte_mask) == byte_mask);
        auto previous_size_bytes = size_in_bytes();
    {
    [[nodiscard]] BitmapView view() const { return *this; }
    }
        else
                if constexpr (VALUE)
    AK_MAKE_NONCOPYABLE(Bitmap);
        auto* previous_data = m_data;

using AK::Bitmap;
private:
#if USING_AK_GLOBALLY
        if (value)
        u8 byte_mask = bitmask_first_byte[start % 8];
            set_range<false, false>(start, len);
    // NOTE: There's a const method variant of this method at the parent class BitmapView.
/*

                set_range(previous_size, 8 - previous_size % 8, default_value);
        }

        : BitmapView(data, size)

            else
        m_data = reinterpret_cast<u8*>(kmalloc(size_in_bytes()));
    void grow(size_t size, bool default_value)
#pragma once

        VERIFY(size > m_size);
    void set_range(size_t start, size_t len, bool value)
            if constexpr (VALUE)
 * Copyright (c) 2018-2021, Andreas Kling <andreas@ladybird.org>
        u8* last = &m_data[(start + len) / 8];
};
        : BitmapView(exchange(other.m_data, nullptr), exchange(other.m_size, 0))
    }
        if (value)
            kfree_sized(previous_data, previous_size_bytes);
            if constexpr (VALUE)
        }
        if (first == last) {

#endif
 *
            }
            kfree_sized(m_data, size_in_bytes());
    Bitmap(Bitmap&& other)
        else
    }
    }
public:

    Bitmap() = default;
            m_data[index / 8] |= static_cast<u8>((1u << (index % 8)));
            kfree_sized(m_data, size_in_bytes());
        if (previous_data != nullptr) {


            m_data[index / 8] &= static_cast<u8>(~(1u << (index % 8)));
            return Error::from_errno(ENOMEM);
        } else {
    void fill(bool value)
        VERIFY(size != 0);
        m_size = size;

    Bitmap(u8* data, size_t size, bool is_owning = false)
        VERIFY(start < m_size);
class Bitmap : public BitmapView {
    Bitmap& operator=(Bitmap&& other)
#include <AK/Noncopyable.h>
    }
            byte_mask = bitmask_last_byte[(start + len) % 8];
            __builtin_memcpy(m_data, previous_data, previous_size_bytes);
        , m_is_owning(is_owning)
                    VERIFY((*first & byte_mask) == 0);

}
                }
        else

                } else {
        if (m_is_owning) {
 * SPDX-License-Identifier: BSD-2-Clause
            }
            if (++first < last) {
                } else {
    {
    void set(size_t index, bool value)
                }
        if (value)
namespace AK {
        bitmap.fill(default_value);
        if (this != &other) {

    }
            set_range<true, true>(start, len);

#include <AK/Types.h>

#include <AK/Error.h>
        if (len == 0)
                    VERIFY((*first & byte_mask) == byte_mask);
            if constexpr (verify_that_all_bits_flip) {
        __builtin_memset(m_data, value ? 0xff : 0x00, size_in_bytes());
                *last |= byte_mask;
                *first |= byte_mask;
    template<bool VALUE, bool verify_that_all_bits_flip = false>
    }
            }

        VERIFY(index < m_size);
    ~Bitmap()
        VERIFY(start + len <= m_size);
#include <AK/BitmapView.h>
        auto previous_size = m_size;
