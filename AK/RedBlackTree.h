
        if (node->parent) {
                node = node->left_child;
    }
        }
                    sibling->color = Color::Black;
        }
            }

        if (!node)
        m_prev = static_cast<typename TreeType::Node*>(TreeType::predecessor(m_prev));
            m_minimum = node;
    }
                        rotate_right(sibling);

                auto* uncle = grand_parent->right_child;
    static Node* find(Node* node, K key)

private:
        if (!node)

/*
class BaseRedBlackTree {
        if (child)
        } else if (parent->left_child == subtree_root) { // we are the left child
            node = node->left_child;
                } else {

        if (!parent) { // new root
        // special case: deleting the only node
    }
                    rotate_right(grand_parent);
                    sibling->color = Color::Red;
                    node->parent->color = Color::Black;
    {
    {
        if (m_minimum == node)
        subtree_root->parent = pivot;

        while (node) {

        MUST(try_insert(key, move(value)));
    void rotate_right(Node* subtree_root)
                    node = m_root; // fixed
                    } else {
        return Iterator(node, static_cast<Node*>(BaseTree::predecessor(node)));
        }
        Black
        if (node->key < parent->key) // we are the left child
        if (!m_prev)
class RedBlackTreeIterator {
        if (!node)

    friend TreeType;
        return temp;
                }
            if (neighbor_swap) {
                    m_root = node;
        if (m_size == 1) {
                temp = temp->left_child;
    // We maintain parent as a separate argument since node might be null
            m_size = 0;
    [[nodiscard]] bool is_end() const { return !m_node; }
                    node = parent;
                if (node->parent->left_child == node) {
        }
    using BaseTree = BaseRedBlackTree<K>;
    [[nodiscard]] V* find(K key)

                        rotate_left(sibling);
    Iterator begin() { return Iterator(static_cast<Node*>(this->m_minimum)); }
                node = node->right_child;
                    node = parent;
            }
        node->left_child = nullptr;
    bool operator!=(RedBlackTreeIterator const& other) const { return m_node != other.m_node; }
        m_node = static_cast<typename TreeType::Node*>(TreeType::successor(m_node));
    {
            remove_fixups(child, node->parent);
    void insert(K key, V&& value)
        m_prev = m_node;
        return &node->value;

        if (!node)
            if (parent->left_child == node) {
    }
                    sibling->color = Color::Black;
        }
    using ConstIterator = RedBlackTreeIterator<RedBlackTree const, V const>;
        clear();
        {
public:
                        sibling->right_child->color = Color::Black; // null check?
        } else if (parent->left_child == subtree_root) { // we are the left child
    ErrorOr<void> try_insert(K key, V&& value)

            if (grand_parent->right_child == node->parent) {
    typename TreeType::Node* m_prev { nullptr };
    static Node* successor(Node* node)
                node = node->left_child;
            , value(move(value))
        // FIXME: since we dont know how a value is represented in the node, we can't simply swap the values and keys, and instead we relink the nodes
                node = node->right_child;

        m_root->color = Color::Black; // the root should always be black
public:
        Node* candidate = nullptr;
    }
                        sibling->color = Color::Red;
    {
    struct Node : BaseRedBlackTree<K>::Node {
        delete node;
    RedBlackTree() = default;
        while (temp && node == temp->left_child) {
            m_size = 1;
                node->parent = successor_node;
        return candidate;
                }

    void rotate_left(Node* subtree_root)

                    sibling->color = parent->color;
        ~Node()
            temp = temp->parent;
                } else {
};
        auto node = static_cast<Node*>(BaseTree::find_largest_not_above(this->m_root, key));
#include <AK/Error.h>
                        sibling->left_child->color = Color::Black; // null check?
        m_size++;
            } else {
            subtree_root->left_child->parent = subtree_root;
        if (!parent) { // new root
        }
    void remove(Node* node)

template<Integral K, typename V>
                    }
            return nullptr;
        auto* node = new (nothrow) Node(key, move(value));
#include <AK/Noncopyable.h>

            delete this->right_child;
                auto* sibling = parent->right_child;
        }
        }

        m_size--;
        BaseTree::remove(node);
                if (successor_node->parent) {
            return;
                    rotate_right(parent);
            }
            if (key < node->key) {
    ErrorOr<void> try_insert(K key, V const& value)
            return end();
    bool remove(K key)
        VERIFY(node);
            } else {
                if (uncle && uncle->color == Color::Red) {
            m_root = node;
        // removal assumes the node has 0 or 1 child, so if we have 2, relink with the successor first (by definition the successor has no left child)
            while (node->right_child)
        }
                        sibling = parent->left_child;

                    node->parent->color = Color::Black;
    };
                node->parent->left_child = child;
        VERIFY(pivot);


        if (!parent) { // new root
    static Node* predecessor(Node* node)
            parent->left_child = pivot;
        this->m_minimum = nullptr;
        }
    }
    }
        // the complexity is O(logn) for each successor call, but the total complexity for all elements comes out to O(n), meaning the amortized cost for a single call is O(1)
        return ConstIterator(node, static_cast<Node*>(BaseTree::predecessor(node)));
        while (temp && node == temp->right_child) {

template<typename TreeType, typename ElementType>

                candidate = node;
            swap(node->left_child, successor_node->left_child);
    [[nodiscard]] bool is_begin() const { return !m_prev; }
    {
    static Node* find_largest_not_above(Node* node, K key)
        Node* candidate = nullptr;
            temp = temp->parent;
}
                successor_node->right_child->parent = node;
            m_root = child;
        auto* parent = subtree_root->parent;
        delete node;
        return candidate;
                    rotate_left(grand_parent);

    }
        VERIFY(pivot);
                        sibling->color = Color::Red;
    }
                swap(node->right_child, successor_node->right_child);
        // stage 2 - pivot's right child is now subtree_root

        if (subtree_root->left_child)
            node = node->right_child;
            return *this;
        node->right_child = nullptr;
    Iterator begin_from(K key) { return Iterator(static_cast<Node*>(BaseTree::find(this->m_root, key))); }
    }
        auto* pivot = subtree_root->right_child;
        Node* parent = nullptr;
    }
    enum class Color : bool {
        return Iterator(node, static_cast<Node*>(BaseTree::predecessor(node)));
        virtual ~Node() { }
                    grand_parent->color = Color::Red;
                    grand_parent->color = Color::Red;
        if (m_minimum->left_child == node)
                    node = m_root; // fixed
        } else { // we are the right child

            node = temp;

            parent = temp;
        VERIFY(node);
                }
        node->color = Color::Black; // by this point node can't be null
                if (sibling->color == Color::Red) {
 * SPDX-License-Identifier: BSD-2-Clause
        return &node->value;
class RedBlackTree final : public BaseRedBlackTree<K> {
                }

                    rotate_left(parent);
            return nullptr;
            if (key < node->key) {
    [[nodiscard]] V* find_largest_not_above(K key)
        return ConstIterator(node, static_cast<Node*>(BaseTree::predecessor(node)));
            m_root = pivot;

    }
                    if (node->parent->left_child == node) {
using AK::RedBlackTree;
                    if (!sibling->left_child || sibling->left_child->color == Color::Black) {
                } else {

    virtual ~RedBlackTree() override
    {
                    node->parent->left_child = successor_node;
    Node* m_root { nullptr };

                    parent->color = Color::Black;
                }
                    }

        }
        Red,
                return node;
        if (node->parent->parent) // no fixups to be done for a height <= 2 tree
        Node* temp = m_root;
            return end();
        auto node = static_cast<Node*>(BaseTree::find_smallest_not_below(this->m_root, key));
            }
        K key;
    ConstIterator find_largest_not_above_iterator(K key) const

    }

        auto node = static_cast<Node*>(BaseTree::find_largest_not_above(this->m_root, key));
                    node = grand_parent;
    {
            insert_fixups(node);
        node->parent = parent;
        VERIFY(subtree_root);
            m_root = nullptr;
                node = node->left_child;
        Node()
        return &node->value;
            return end();
                    rotate_left(parent);

    void remove_fixups(Node* node, Node* parent)
        pivot->right_child = subtree_root;
        m_node = m_prev;
};
        // if the node is red then child must be black, and just replacing the node with its child should result in a valid tree (no change to black height)
                    parent->color = Color::Red;
        {
    ElementType& operator*() { return m_node->value; }
                    parent->color = Color::Red;
                    grand_parent->color = Color::Red;
    }
            else

        auto* node = static_cast<Node*>(BaseTree::find_largest_not_above(this->m_root, key));

public:
    {
                        successor_node->parent->left_child = node;

        } else { // we are the right child
                node = node->left_child;
        V value;
            if (node->parent->left_child == node)
            if (key == node->key)
};
            if (node->parent) {
                node = node->right_child;
    BaseRedBlackTree() = default; // These are protected to ensure no one instantiates the leaky base red black tree directly


    void insert(K key, V const& value)
                auto* uncle = grand_parent->left_child;
    ConstIterator begin() const { return ConstIterator(static_cast<Node*>(this->m_minimum)); }
    {
    ConstIterator begin_from(K key) const { return ConstIterator(static_cast<Node*>(BaseTree::find(this->m_root, key))); }

        subtree_root->parent = pivot;
                } else {
        {
            } else {
            auto neighbor_swap = successor_node->parent == node;

    {
    AK_MAKE_NONMOVABLE(BaseRedBlackTree);
            node = temp;
    Node* m_minimum { nullptr }; // maintained for O(1) begin()
        // stage 2 - pivot's left child is now subtree_root
                if ((!sibling->left_child || sibling->left_child->color == Color::Black) && (!sibling->right_child || sibling->right_child->color == Color::Black)) {
            } else {
    friend Iterator;
            if (node->key == key)


            : BaseRedBlackTree<K>::Node(key)
                        node = node->parent;
        Color color { Color::Red };
    };
                auto* sibling = parent->left_child;
                node->parent->right_child = child;
        auto node = static_cast<Node*>(BaseTree::find_smallest_not_below(this->m_root, key));
        auto temp = node->parent;
            node->color = Color::Black;
    }
#include <AK/kmalloc.h>
                return node;
        subtree_root->right_child = pivot->left_child;
    ConstIterator end() const { return {}; }
        return node;
    }
        auto* child = node->left_child ?: node->right_child;
    static Node* find_smallest_not_below(Node* node, K key)
            swap(node->color, successor_node->color);
    {
        return true;
        auto* node = BaseTree::find(this->m_root, key);
            subtree_root->right_child->parent = subtree_root;
            }
                    sibling->color = parent->color;
            return nullptr;
        pivot->left_child = subtree_root;
        auto* pivot = subtree_root->left_child;
        return try_insert(key, V(value));
            node->left_child->parent = successor_node;
                } else {
    RedBlackTreeIterator& operator--()
            if (!neighbor_swap)
        if (!node)
    using Iterator = RedBlackTreeIterator<RedBlackTree, V>;
        auto* node = static_cast<Node*>(BaseTree::find(this->m_root, key));
            if (successor_node->right_child)
        if (node->left_child && node->right_child) {
            auto* successor_node = successor(node); // this is always non-null as all nodes besides the maximum node have a successor, and the maximum node has no right child
            if (neighbor_swap) {
                    parent->color = Color::Black;
    {
        auto* parent = subtree_root->parent;
                    sibling->right_child->color = Color::Black; // null check?

            child->parent = node->parent;


#if USING_AK_GLOBALLY
                m_root = successor_node;
        : m_node(node)
        }
            return Error::from_errno(ENOMEM);
            m_minimum = node;
private:
                    }
                    node->parent->color = Color::Black;

                if ((!sibling->left_child || sibling->left_child->color == Color::Black) && (!sibling->right_child || sibling->right_child->color == Color::Black)) {
            return node;
        }
    }
    {

            return node;
    {
        }
        pivot->parent = parent;
    }
        return temp;
                node = node->right_child;
            parent->right_child = pivot;
        }
    {

    {
        this->m_root = nullptr;

    virtual ~BaseRedBlackTree() = default;
            } else {
                    node->parent->right_child = successor_node;

    {
    {
        }
                    node->parent->color = Color::Black;

    }
    [[nodiscard]] bool is_empty() const { return m_size == 0; }
        if (!node)
    void insert(Node* node)
            m_minimum = successor(node);
    }
        node->left_child = nullptr;
        MUST(try_insert(key, value));
    explicit RedBlackTreeIterator(typename TreeType::Node* node, typename TreeType::Node* prev = nullptr)
    Iterator end() { return {}; }
                    sibling = parent->right_child;
                swap(node->parent, successor_node->parent);
    {
        VERIFY(node);
            return *this;
        }
    Iterator find_largest_not_above_iterator(K key)
                node->right_child->parent = successor_node;
            return end();
        if (!m_node)
    {
        Node(K key)
                        rotate_left(node);
namespace AK {
    struct Node {
                    sibling = parent->left_child;
            while (node->left_child)
        delete this->m_root;

        Node(K key, V value)
        if (node->left_child) {
    void clear()
        , m_prev(prev)
                candidate = node;
                    }
        }
        // stage 3 - update pivot's parent
        while (node != m_root && (!node || node->color == Color::Black)) {
    }
    {
            } else {

    size_t m_size { 0 };
#pragma once
            return;
    };
        BaseTree::remove(node);
    {
        if (node->right_child) {
                }
            return false;
        if (subtree_root->right_child)
    {
                temp = temp->right_child;
        if (!node)
    RedBlackTreeIterator& operator++()

            m_minimum = nullptr;

                    if (node->parent->right_child == node) {
                        sibling = parent->right_child;
    }
        subtree_root->left_child = pivot->right_child;
        return {};
                    if (successor_node->parent->left_child == successor_node) {
                }
    {
template<Integral K>
            delete this->left_child;
    RedBlackTreeIterator() = default;
    ElementType* operator->() { return &m_node->value; }
    typename TreeType::Node* m_node { nullptr };
        auto* node = BaseTree::find(this->m_root, key);

    {
                        node = node->parent;
    }
#endif
            m_root = pivot;
        VERIFY(node);
                    sibling->color = Color::Red;
    }
        while (node->parent && node->parent->color == Color::Red) {
        // stage 1 - subtree_root's right child is now pivot's left child
        pivot->parent = parent;
        this->m_size = 0;
        Node* right_child { nullptr };
            if (node->key <= key) {
            else
        if (node->color != Color::Red)
    [[nodiscard]] auto key() const { return m_node->key; }
                if (uncle && uncle->color == Color::Red) {

                } else {
        return *this;
                    uncle->color = Color::Black;
            parent->right_child = node;
 *
            parent->right_child = pivot;
    {
        VERIFY(node && node->color == Color::Red);
        //  in place, this is quite a bit more expensive, as well as much less readable, is there a better way?
#include <AK/Concepts.h>
                    uncle->color = Color::Black;
            } else {
        while (temp) {
    }
            }
    }
    Iterator find_smallest_not_below_iterator(K key)
        // stage 3 - update pivot's parent
                    node = grand_parent;
            }
        VERIFY(node);

                    if (!sibling->right_child || sibling->right_child->color == Color::Black) {
    [[nodiscard]] size_t size() const { return m_size; }
        // stage 1 - subtree_root's left child is now pivot's right child
        auto temp = node->parent;
            parent->left_child = pivot;
 */


    }
    AK_MAKE_NONCOPYABLE(BaseRedBlackTree);

            parent->left_child = node;

        V temp = move(static_cast<Node*>(node)->value);
    friend ConstIterator;
 * Copyright (c) 2021, Idan Horowitz <idan.horowitz@serenityos.org>
                    sibling->left_child->color = Color::Black; // null check?
                    grand_parent->color = Color::Red;
        } else {
                    rotate_right(parent);
    {
        while (node) {

            } else {
        {
                }
    [[nodiscard]] V* find_smallest_not_below(K key)
            if (node->key < temp->key)
    }
        return temp;
        }
    ConstIterator find_smallest_not_below_iterator(K key) const
        }
            auto* grand_parent = node->parent->parent;
        BaseTree::insert(node);

        return *this;
        if (!node)
            parent = node->parent;
                    }
            : key(key)
    V unsafe_remove(K key)
        node->right_child = nullptr;
        Node* parent { nullptr };
                successor_node->right_child = node;
        if (!node)



        VERIFY(subtree_root);
    }
                if (sibling->color == Color::Red) {
    void insert_fixups(Node* node)
protected:

                        successor_node->parent->right_child = node;
    {
                        rotate_right(node);
        auto* node = static_cast<Node*>(BaseTree::find_smallest_not_below(this->m_root, key));
    {
        Node* left_child { nullptr };

            }
                node->right_child = successor_node->right_child;
        while (node && node->key != key) {
        else // we are the right child
                successor_node->parent = node->parent;

