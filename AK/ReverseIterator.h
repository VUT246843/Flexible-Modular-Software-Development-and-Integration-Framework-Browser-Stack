
    constexpr SimpleReverseIterator operator++(int)
    Container& container;
ReverseWrapper<Container> in_reverse(Container&& container) { return { container }; }

namespace ReverseWrapper {
    constexpr bool operator!=(SimpleReverseIterator other) const { return m_index != other.m_index; }
    constexpr bool operator>(SimpleReverseIterator other) const { return m_index > other.m_index; }
    }
    ALWAYS_INLINE constexpr ValueType const* operator->() const { return &m_container[m_index]; }
    constexpr SimpleReverseIterator operator-(int delta) const { return SimpleReverseIterator { m_container, m_index + delta }; }

    SimpleReverseIterator& operator=(SimpleReverseIterator const& other)
    {
    }
        , m_index(index)
    ALWAYS_INLINE constexpr ValueType const& operator*() const { return m_container[m_index]; }
    constexpr bool operator<=(SimpleReverseIterator other) const { return m_index <= other.m_index; }
    }
/*
    {
    {
 */
    ALWAYS_INLINE constexpr ValueType* operator->() { return &m_container[m_index]; }
    }
    static constexpr SimpleReverseIterator rend(Container& container)
struct ReverseWrapper {
namespace AK {
    constexpr int index() const { return m_index; }
    static constexpr SimpleReverseIterator rbegin(Container& container)
    friend Container;
    SimpleReverseIterator(SimpleReverseIterator const& obj) = default;
    Container& m_container;
template<typename Container, typename ValueType>
public:
    }
}
auto end(ReverseWrapper<Container> wrapper) { return wrapper.container.rend(); }

#pragma once
        m_index = other.m_index;
    {
    constexpr SimpleReverseIterator operator++()
        return { container, -1 };
private:
    int m_index { 0 };
        ++m_index;

            return { container, static_cast<int>(container.length()) - 1 };
    }
    {
    }
        --m_index;
    {
template<typename Container>
        : m_container(container)

            return { container, static_cast<int>(container.size()) - 1 };
 * SPDX-License-Identifier: BSD-2-Clause


}

        using RawContainerType = RemoveCV<Container>;
    constexpr bool is_end() const { return m_index == SimpleReverseIterator::rend(m_container).m_index; }
        return *this;
template<typename Container>

 *
    constexpr SimpleReverseIterator operator--(int)

    constexpr bool operator<(SimpleReverseIterator other) const { return m_index < other.m_index; }

        return *this;

    }
        return *this;
        --m_index;
        return SimpleReverseIterator { m_container, m_index - 1 };

        return SimpleReverseIterator { m_container, m_index + 1 };


};
        else
template<typename Container>
    ALWAYS_INLINE constexpr ValueType& operator*() { return m_container[m_index]; }



    constexpr SimpleReverseIterator(Container& container, int index)
};
        if constexpr (IsSame<StringView, RawContainerType> || IsSame<ByteString, RawContainerType>)
    constexpr bool operator==(SimpleReverseIterator other) const { return m_index == other.m_index; }
template<typename Container>
    constexpr SimpleReverseIterator operator+(int delta) const { return SimpleReverseIterator { m_container, m_index - delta }; }
    constexpr bool operator>=(SimpleReverseIterator other) const { return m_index >= other.m_index; }

#include <AK/Forward.h>
 * Copyright (c) 2022, the SerenityOS developers.

auto begin(ReverseWrapper<Container> wrapper) { return wrapper.container.rbegin(); }
    constexpr SimpleReverseIterator operator--()

    {
    {
        ++m_index;
class SimpleReverseIterator {
