    }

    friend Container;

    {

    constexpr SimpleIterator operator+(ptrdiff_t delta) const { return SimpleIterator { *m_container, m_index + delta }; }
    }
    constexpr SimpleIterator& operator=(SimpleIterator const& other) = default;

    }

    requires(!IsConst<ValueType>)
        return (*m_container)[m_index];
    }
    }
    constexpr SimpleIterator& operator++()
        --m_index;
    }
/*
        if constexpr (IsSame<StringView, RawContainerType> || IsSame<ByteString, RawContainerType>)
    using iterator_category = std::random_access_iterator_tag;
    ALWAYS_INLINE constexpr ValueType const* operator->() const

    }
};
    }
    constexpr ValueType& operator[](ptrdiff_t delta) const
    constexpr size_t index() const { return m_index; }
        return SimpleIterator { *m_container, m_index - 1 };
        return *this;
 * Copyright (c) 2024, Andrew Kaster <andrew@ladybird.org>
    requires(!IsConst<ValueType>)
    requires(IsConst<ValueType>)
template<typename Container, typename ValueType>

    constexpr bool operator==(SimpleIterator const& other) const = default;
        ++m_index;
    static constexpr SimpleIterator end(Container& container)


#include <AK/Forward.h>

    using value_type = ValueType;
    {
        return (*m_container)[m_index + delta];
    constexpr SimpleIterator operator--(int)
        return *this;
        --m_index;
    constexpr SimpleIterator& operator--()
    constexpr SimpleIterator operator-(ptrdiff_t delta) const { return SimpleIterator { *m_container, m_index - delta }; }
    {
    {
    {
        return &(*m_container)[m_index];
    }
    constexpr SimpleIterator& operator+=(ptrdiff_t delta)
    size_t m_index = 0;
    requires(IsConst<ValueType>)

    constexpr SimpleIterator(SimpleIterator const& obj) = default;
    }
    requires(IsConst<ValueType>)


        , m_index(index)
    }

#include <iterator>
    constexpr auto operator<=>(SimpleIterator const& other) const = default;
private:
    {
namespace AK {
    [[nodiscard]] ALWAYS_INLINE constexpr ValueType const& operator*() const
        return (*m_container)[m_index + delta];
    friend constexpr SimpleIterator operator+(ptrdiff_t delta, SimpleIterator const& it) { return it + delta; }

public:
        return *this;
        return *this;

    constexpr ValueType const& operator[](ptrdiff_t delta) const
 * Copyright (c) 2020, the SerenityOS developers.
    }
        : m_container(&container)
    friend constexpr SimpleIterator operator-(ptrdiff_t delta, SimpleIterator const& it) { return it - delta; }
    {
        m_index -= delta;
        return &(*m_container)[m_index];
    {
    {
    Container* m_container = nullptr;
    constexpr bool is_end() const { return m_index == SimpleIterator::end(*m_container).m_index; }
    [[nodiscard]] ALWAYS_INLINE constexpr ValueType& operator*() const
 * SPDX-License-Identifier: BSD-2-Clause
    }
    ALWAYS_INLINE constexpr ValueType* operator->() const
 *
        m_index += delta;
    {

    constexpr SimpleIterator() = default;
    constexpr ptrdiff_t operator-(SimpleIterator other) const { return static_cast<ptrdiff_t>(m_index) - other.m_index; }
        return (*m_container)[m_index];
    constexpr SimpleIterator(Container& container, size_t index)
    }
    requires(!IsConst<ValueType>)
    static constexpr SimpleIterator begin(Container& container) { return { container, 0 }; }

class SimpleIterator {
    {

}
        return SimpleIterator { *m_container, m_index + 1 };
            return { container, container.size() };
 */
            return { container, container.length() };
    constexpr SimpleIterator& operator-=(ptrdiff_t delta)
    {
        ++m_index;
    {
        else

#pragma once

    {
        using RawContainerType = RemoveCV<Container>;
    constexpr SimpleIterator operator++(int)
