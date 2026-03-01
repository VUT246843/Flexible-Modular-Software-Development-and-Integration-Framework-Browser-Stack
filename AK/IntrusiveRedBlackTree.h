    {




        BaseIterator() = default;
        node->m_in_tree = false;
        auto& node = value.*member;
            node->m_self.reference = nullptr;
    decltype(Detail::ExtractIntrusiveRedBlackTreeTypes::container(member)),
namespace AK {
    {
        bool operator!=(BaseIterator const& other) const { return m_node != other.m_node; }
        BaseIterator& operator++()
        BaseTree::insert(&node);
        auto operator->()
#ifdef AK_OS_WINDOWS
    ConstIterator begin_from(V const& value) const { return Iterator(&(value.*member)); }
};
    IntrusiveRedBlackTree() = default;
        return bit_cast<V*>(bit_cast<u8*>(&node) - distance);
            m_node = m_prev;
    {
namespace AK::Detail {
#include <AK/RedBlackTree.h>
            if (!m_node)
    virtual ~IntrusiveRedBlackTree() override
    }
    };
    Iterator end() { return {}; }
    using ConstIterator = BaseIterator<V const>;
        {
        node->left_child = nullptr;



        clear_nodes(static_cast<TreeNode*>(this->m_root));
    member>;
template<Integral K, typename V, typename Container = RawPtr<V>>
        this->m_root = nullptr;
            return false;
        this->m_size = 0;
using IntrusiveRedBlackTreeNode = Detail::SubstitutedIntrusiveRedBlackTreeNode<K, V, Container>;
    static V* node_to_value(TreeNode& node)
using AK::IntrusiveRedBlackTree;
            , m_prev(prev)
        if constexpr (!TreeNode::IsRaw)
    static constexpr bool IsRaw = IsPointer<Container>;
    {
/*
        if (!node)
            return *node_to_value(*m_node);


    void insert(K key, V& value)
    private:
    bool m_in_tree { false };

 */
    {
    }
 * Copyright (c) 2021, Idan Horowitz <idan.horowitz@serenityos.org>
    static void clear_nodes(TreeNode* node)

template<Integral K, typename V, typename Container, SubstitutedIntrusiveRedBlackTreeNode<K, V, Container> V::* member>
        {
};
    }
    [[nodiscard]] NonnullRefPtr<V> find_largest_not_above(K key) const { return IntrusiveRedBlackTree<K, V, RefPtr<V>, member>::find_largest_not_above(key).release_nonnull(); }
#endif
        }
        auto* node = static_cast<TreeNode*>(BaseTree::find_smallest_not_below(this->m_root, key));
        }
            if (!m_prev)
        node.m_in_tree = true;
    {
    }
        return true;

    using Iterator = BaseIterator<V>;
template<Integral K, typename V, typename Container = RawPtr<K>>
    using TreeNode = SubstitutedIntrusiveRedBlackTreeNode<K, V, Container>;
            return *this;
    }
        }
    [[nodiscard]] NonnullRefPtr<V> find_smallest_not_below(K key) const { return IntrusiveRedBlackTree<K, V, RefPtr<V>, member>::find_smallest_not_below(key).release_nonnull(); }


        [[nodiscard]] auto key() const { return m_node->key; }
        return BaseRedBlackTree<K>::Node::key;
    [[nodiscard]] K key() const
    ConstIterator begin() const { return ConstIterator(static_cast<TreeNode*>(this->m_minimum)); }
            VERIFY(m_node);
 *
            return nullptr;
        auto* node = static_cast<TreeNode*>(BaseTree::find(this->m_root, key));
        node->m_in_tree = false;
        this->m_minimum = nullptr;
    template<Integral TK, typename TV, typename TContainer, SubstitutedIntrusiveRedBlackTreeNode<TK, TV, TContainer> TV::* member>
            return node_to_value(*m_node);

        ElementType& operator*()
    Container find(K key)
    }
        [[nodiscard]] bool is_end() const { return !m_node; }

private:
    template<typename K, typename V, typename Container, typename T>
    public:
        VERIFY(!node.m_in_tree);
class IntrusiveRedBlackTreeNode;
    template<typename K, typename V, typename Container, typename T>
        TreeNode* m_prev { nullptr };
public:
    {

        return m_in_tree;
        if (!node)
    Iterator begin_from(K key) { return Iterator(static_cast<TreeNode*>(BaseTree::find(this->m_root, key))); }
    template<typename K, typename V, typename Container, typename T>

class IntrusiveRedBlackTree : public BaseRedBlackTree<K> {

    {
public:
    static Container container(IntrusiveRedBlackTreeNode<K, V, Container> T::* x);
    bool remove(K key)

template<Integral K, typename V, typename Container>
template<Integral K, typename V, typename Container = RawPtr<V>>
    Iterator begin() { return Iterator(static_cast<TreeNode*>(this->m_minimum)); }


                return *this;
// Specialise IntrusiveRedBlackTree for NonnullRefPtr
        friend class IntrusiveRedBlackTree;
class IntrusiveRedBlackTree<K, V, NonnullRefPtr<V>, member> : public IntrusiveRedBlackTree<K, V, RefPtr<V>, member> {
            m_node = static_cast<TreeNode*>(BaseTree::successor(m_node));
    }
        clear();
        return bit_cast<V*>(bit_cast<u8*>(&node) - bit_cast<u8*>(member));
        [[nodiscard]] bool is_begin() const { return !m_prev; }
    {
    ConstIterator end() const { return {}; }
        if (!node)

            node->m_self.reference = nullptr;
    static K key(IntrusiveRedBlackTreeNode<K, V, Container> T::* x);
            return nullptr;
    }
    }
}
struct ExtractIntrusiveRedBlackTreeTypes {
        // NOTE: https://learn.microsoft.com/en-us/cpp/build/reference/vmb-vmg-representation-method?view=msvc-170
        if (!node)

        }
    ~IntrusiveRedBlackTreeNode()

    Container find_largest_not_above(K key)
        auto* node = static_cast<TreeNode*>(BaseTree::find_largest_not_above(this->m_root, key));
using SubstitutedIntrusiveRedBlackTreeNode = IntrusiveRedBlackTreeNode<K, V, typename SubstituteIntrusiveContainerType<V, Container>::Type>;
        static_cast<typename BaseTree::Node&>(node).key = key;
        node->left_child = nullptr;
            VERIFY(m_node);
        static_assert(sizeof(member) == 4);

using AK::IntrusiveRedBlackTreeNode;
        BaseIterator& operator--()
        return node_to_value(*node);
    void clear()
        if constexpr (!TreeNode::IsRaw)
#else
            // the complexity is O(logn) for each successor call, but the total complexity for all elements comes out to O(n), meaning the amortized cost for a single call is O(1)

            return *this;
};
 * SPDX-License-Identifier: BSD-2-Clause
                return *this;
}
public:
#if !defined(AK_COMPILER_CLANG)
    {
            return nullptr;
        }
#include <AK/IntrusiveDetails.h>
class IntrusiveRedBlackTreeNode : public BaseRedBlackTree<K>::Node {
        explicit BaseIterator(TreeNode* node, TreeNode* prev = nullptr)
            m_prev = static_cast<TreeNode*>(BaseTree::predecessor(m_prev));
    }
        {
        {
    friend class ::AK::Detail::IntrusiveRedBlackTree;
    {
        if (!node)
    ConstIterator begin_from(K key) const { return ConstIterator(static_cast<TreeNode*>(BaseTree::find(this->m_rootF, key))); }
        VERIFY(!is_in_tree());
    }
#pragma once
};

    decltype(Detail::ExtractIntrusiveRedBlackTreeTypes::key(member)),
        TreeNode* m_node { nullptr };

        clear_nodes(static_cast<TreeNode*>(node->left_child));
using IntrusiveRedBlackTree = Detail::IntrusiveRedBlackTree<
    static V value(IntrusiveRedBlackTreeNode<K, V, Container> T::* x);
#if USING_AK_GLOBALLY
            m_prev = m_node;



#endif

            node.m_self.reference = &value; // Note: Self-reference ensures that the object will keep a ref to itself when the Container is a smart pointer.
    }

        return node_to_value(*node);
    [[nodiscard]] NonnullRefPtr<V> find(K key) const { return IntrusiveRedBlackTree<K, V, RefPtr<V>, member>::find(key).release_nonnull(); }
        if constexpr (!TreeNode::IsRaw)
    decltype(Detail::ExtractIntrusiveRedBlackTreeTypes::value(member)),
#endif
        auto* node = static_cast<TreeNode*>(BaseTree::find(this->m_root, key));
            : m_node(node)
        auto distance = bit_cast<u8*>(static_cast<FlatPtr>(bit_cast<u32>(member)));
    template<typename ElementType>

// and just make the user-facing functions deref the pointers.
    class BaseIterator {

            return;
    [[nodiscard]] bool is_in_tree() const
template<Integral K, typename V, SubstitutedIntrusiveRedBlackTreeNode<K, V, NonnullRefPtr<V>> V::* member>
    using BaseTree = BaseRedBlackTree<K>;
template<auto member>
        clear_nodes(static_cast<TreeNode*>(node->right_child));
private:
        {
        BaseTree::remove(node);

    {
        node->right_child = nullptr;
        node->right_child = nullptr;
// By default, red black trees cannot contain null entries anyway, so switch to RefPtr
    NO_UNIQUE_ADDRESS SelfReferenceIfNeeded<Container, IsRaw> m_self;
    Iterator begin_from(V& value) { return Iterator(&(value.*member)); }
        return node_to_value(*node);
    Container find_smallest_not_below(K key)
