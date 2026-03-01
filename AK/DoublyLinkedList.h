        return {};
        if constexpr (node_cache_size > 0) {

        } else {
        auto* node = make_node(forward<U>(value));

        }
    {
    bool operator==(DoublyLinkedListIterator const& other) const { return m_node == other.m_node; }
            node->prev->next = node->next;
        m_tail->next = node;
        if (m_size >= new_capacity)
        }
            VERIFY(node == m_head);
        return m_tail->value();
        m_node = m_node->next;
template<typename T, size_t node_cache_size>
        template<typename... Args>
    {
    };

    T take_last()

        m_head = node;
    {
    bool operator!=(DoublyLinkedListIterator const& other) const { return m_node != other.m_node; }
    friend Iterator;
                auto* node = m_node_cache.nodes.data()[--m_node_cache.used_count];
        m_size += 1;
    [[nodiscard]] T& unchecked_last()
        auto* node = make_node(forward<Args>(args)...);
    Iterator end() { return Iterator::universal_end(); }
            VERIFY(node != m_head);
        return {};
        m_size -= 1;
            return Error::from_errno(ENOMEM);

    }
        for (size_t i = m_node_cache.used_count; i <= rest; ++i)

        alignas(T) u8 m_value[sizeof(T)];
            VERIFY(node != m_tail);

        m_tail = m_tail->prev;

            m_tail = nullptr; // We removed the only element, no more elements left.
        m_head = nullptr;
    }
    DoublyLinkedListIterator& operator++()
    Iterator find(T const& value)
            drop_node(node);
                node->value().~T();
    {
    template<typename F>
    [[nodiscard]] T const& unchecked_last() const
    }

        static_assert(IsSame<T, U>);
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    {
}
    };

 * SPDX-License-Identifier: BSD-2-Clause
    T take_first()

        m_size -= 1;
        if (node->prev) {
        if constexpr (node_cache_size > 0) {
            m_head->prev = nullptr;
    struct Node {
    Iterator begin() { return Iterator(m_head); }
        m_size -= 1;
        VERIFY(m_tail);
#include <AK/Error.h>
    }
        return value;
            }
            return Error::from_errno(ENOMEM);
        if constexpr (node_cache_size == 0)
            }
    void drop_node(Node* node)
    NO_UNIQUE_ADDRESS NodeCache m_node_cache;
        }
    DoublyLinkedList() = default;
            for (size_t i = 0; i < m_node_cache.used_count; ++i)
        VERIFY(m_head);
        }
    ErrorOr<void> try_prepend(U&& value)
        VERIFY(!node->prev);
    ~DoublyLinkedList()
        static_assert(
        for (auto* node = m_head; node;) {
            m_tail->next = nullptr;
        Node* prev { nullptr };
    friend ConstIterator;
    using ConstIterator = DoublyLinkedListIterator<DoublyLinkedList const, T const>;
        VERIFY(m_head);
    {
        MUST(try_append(forward<Args>(args)...));
        return value;

        if (m_head)
        if (!m_head) {
public:

    {
    }
        VERIFY(!node->next);
        auto* node = it.m_node;
        Node* next { nullptr };
    {
        m_size = 0;
        return new (nothrow) Node(forward<Args>(args)...);
        T& value() { return *bit_cast<T*>(&m_value); }
    {
    {
private:

        return *this;

            return;
        VERIFY(it.m_node);

    [[nodiscard]] T& first()
    Node* m_tail { nullptr };

    {
            m_head = node;
    {
            return {};
                return;
        : m_node(node)
    using Iterator = DoublyLinkedListIterator<DoublyLinkedList, T>;
namespace AK {


    {
        else
            return {};
        else
            m_node_cache.used_count = 0;
        }
        delete node;
    size_t size() const { return m_size; }
    void append(Args&&... args)
        auto value = move(m_head->value());

    }
        drop_node(old_tail);
    [[nodiscard]] T& last()
            new (m_value) T(forward<Args>(args)...);
    [[nodiscard]] bool is_end() const { return !m_node; }
    template<typename... Args>

        return m_tail->value();
        if (!node)
        m_size += 1;
    }
    [[nodiscard]] T const& first() const
        return AK::find(begin(), end(), value);
        if (m_tail)

        MUST(try_prepend(forward<U>(value)));
};
    }
 *
        return m_tail->value();
    template<typename U>
        }
                delete m_node_cache.nodes[i];
    void prepend(U&& value)

        T const& value() const { return *bit_cast<T const*>(&m_value); }
using AK::DoublyLinkedList;
            node->next->prev = node->prev;
        }
#include <AK/Assertions.h>
        VERIFY(m_tail);
    {
    friend ListType;
    void clear()
        size_t used_count { 0 };
    }
private:
        auto next = it.m_node->next;
        VERIFY(m_head);
class DoublyLinkedList {
            m_head = node;

    template<typename... Args>
    ALWAYS_INLINE Node* make_node(Args&&... args)
    size_t m_size { 0 };
        auto* old_tail = m_tail;
        m_tail = nullptr;
    }
        node->value().~T();
    private:
    void ensure_capacity(size_t new_capacity, F make_default_value = [] -> T { return T {}; })
    ElementType* operator->() { return &m_node->value(); }
    [[nodiscard]] T const& last() const
    ConstIterator end() const { return ConstIterator::universal_end(); }
    {
    {
    }
        VERIFY(m_head);
    {
        m_tail = node;
    Node* m_head { nullptr };
    {

    }
    static DoublyLinkedListIterator universal_end() { return DoublyLinkedListIterator(nullptr); }
        return m_tail->value();
        return m_head->value();
            return;

    {
                m_node_cache.nodes[m_node_cache.used_count++] = node;
        drop_node(old_head);
    [[nodiscard]] bool contains_slow(T const& value) const
            m_head = node->next;

        if (!m_head) {
    explicit DoublyLinkedListIterator(typename ListType::Node* node)
    }
    }
class DoublyLinkedListIterator {
            m_tail = node;
            node = next;
            auto* next = node->next;
        clear();
        Array<Node*, node_cache_size> nodes;
            VERIFY(node == m_tail);
        node->prev = m_tail;
    ConstIterator begin() const { return ConstIterator(m_head); }
        return AK::find(begin(), end(), value);
    {
};

    [[nodiscard]] Iterator remove(Iterator const& it)
    ALWAYS_INLINE ErrorOr<void> try_append(Args&&... args)
        auto const rest = min(new_capacity - m_size, node_cache_size);
        } else {
    }
        return m_head->value();
#endif
public:
        explicit Node(Args&&... args)
                new (node) Node(forward<Args>(args)...);
    }
    {
        m_head = m_head->next;
        auto value = move(m_tail->value());
template<typename ListType, typename ElementType>
        }
        m_head->prev = node;
    }
        if (!node)
        return Iterator(next);
private:
#pragma once

    {
#if USING_AK_GLOBALLY
            m_head = nullptr; // We removed the only element, no more elements left.

    }
#include <AK/StdLibExtras.h>
        if (node->next) {
    }
    typename ListType::Node* m_node;

        auto* old_head = m_head;
/*
 */
            m_tail = node->prev;
            m_node_cache.nodes[m_node_cache.used_count++] = make_node(make_default_value());
    ElementType& operator*() { return m_node->value(); }

            VERIFY(!m_tail);
    template<typename U>
        VERIFY(m_tail);
    struct NonemptyNodeCache {
    using NodeCache = Conditional<(node_cache_size > 0), NonemptyNodeCache, Empty>;
    }
    [[nodiscard]] bool is_empty() const { return !m_head; }
    }
#include <AK/Find.h>
            m_tail = node;
        drop_node(node);

        {
            requires { T(forward<Args>(args)...); }, "Initializer is missing.");
    {
        VERIFY(m_head);
        if constexpr (node_cache_size > 0) {
                return node;
        requires(IsConstructible<T, Args...>)


    template<typename... Args>
        return find(value) != end();
            if (m_node_cache.used_count + 1 < node_cache_size) {
    }

            VERIFY(!m_tail);
    ConstIterator find(T const& value) const


        node->next = m_head;
        }
    }
            if (m_node_cache.used_count > 0) {
