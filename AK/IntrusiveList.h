    AK_MAKE_NONMOVABLE(IntrusiveList);
    if constexpr (!RemoveReference<decltype(nnode)>::IsRaw)
inline T const* IntrusiveList<T, Container, member>::next(T const* current)
#include <AK/Noncopyable.h>
            m_value = IntrusiveList<T, Container, member>::next(m_value);
}
    return nnode.m_storage == &m_storage;
        m_storage.m_last->m_next = &nnode;

template<typename T, typename Container = RawPtr<T>>

        m_storage->m_first = m_next;
inline Container IntrusiveList<T, Container, member>::take_last()
        T const* m_value { nullptr };
    public:

}

    nnode.m_prev = nullptr;
    if (Container ptr = first()) {
    ~IntrusiveList();
        {
}
inline void IntrusiveList<T, Container, member>::prepend(T& n)

        {
#include <AK/Forward.h>

{
}
    while (m_storage.m_first)


        Iterator& operator++()
class IntrusiveListStorage {
    return m_storage.m_first ? ConstIterator(node_to_value(*m_storage.m_first)) : ConstIterator();
    [[nodiscard]] NonnullRefPtr<T> last() const { return *IntrusiveList<T, RefPtr<T>, member>::last(); }
inline IntrusiveListNode<T, Container>::~IntrusiveListNode()
    //       that we always use the correct type for the subtraction.
        {
struct ExtractIntrusiveListTypes {
    ReverseIterator rend() { return ReverseIterator {}; }
{
}
    new_node.m_next = &before_node;
    auto& nextnode = (current->*member).m_next;
    AK_MAKE_NONCOPYABLE(IntrusiveList);
inline typename IntrusiveList<T, Container, member>::Iterator IntrusiveList<T, Container, member>::begin()
    auto& before_node = bn.*member;
        ++size;
inline Container IntrusiveList<T, Container, member>::last() const
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    static T const* prev(T const* current);
        auto operator->() { return m_value; }
{
    nnode.m_next = nullptr;

inline Container IntrusiveList<T, Container, member>::first() const
class IntrusiveListNode;
    if (m_storage.m_last)
        bool operator==(ConstIterator const& other) const { return other.m_value == m_value; }
    T const* prevstruct = prevnode ? node_to_value(*prevnode) : nullptr;
{
            : m_value(move(value))
    [[nodiscard]] NonnullRefPtr<T> first() const { return *IntrusiveList<T, RefPtr<T>, member>::first(); }

    auto old = m_value;
template<typename T, typename Container = RawPtr<T>>

    before_node.m_prev = &new_node;
    auto& nextnode = (current->*member).m_next;
    remove(n);
        T const& operator*() const { return *m_value; }
    T* nextstruct = nextnode ? node_to_value(*nextnode) : nullptr;
#endif
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
}
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    nnode.m_storage = &m_storage;
        }
#include <AK/IntrusiveDetails.h>
    return *this;
#include <AK/Assertions.h>
{

        ConstIterator(T const* value)
    return m_storage != nullptr;
    nnode.m_prev = m_storage.m_last;
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    bool is_in_list() const;
{
}
    return nullptr;
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    static V value(IntrusiveListNode<V, Container> T::* x);
    if (m_prev)
#pragma once
        bool operator==(ReverseIterator const& other) const { return other.m_value == m_value; }
    }
template<auto member>
        }
        ConstIterator& operator++()

        m_storage.m_last = &nnode;
    m_value = IntrusiveList<T, Container, member>::next(m_value);

    auto& new_node = n.*member;
    T* prevstruct = prevnode ? node_to_value(*prevnode) : nullptr;
        ReverseIterator() = default;

inline Container IntrusiveList<T, Container, member>::take_first()


    static Container container(IntrusiveListNode<V, Container> T::* x);


        {
inline void IntrusiveListNode<T, Container>::remove()


    static T const* next(T const* current);
        remove(*ptr);
    static T* node_to_value(SubstitutedIntrusiveListNode<T, Container>& node);
};
    [[nodiscard]] Container first() const;
inline typename IntrusiveList<T, Container, member>::ReverseIterator IntrusiveList<T, Container, member>::rbegin()

    void clear();

    return prevstruct;
        ConstIterator() = default;


    remove(n);
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>

{
    auto& nnode = n.*member;
template<typename T, typename Container = RawPtr<T>>
template<typename T, typename Container>
    void remove(T& n);
        return ptr;
template<typename T, typename Container>
}
    static T* next(T* current);
}
    IntrusiveListStorage<T, Container> m_storage;
    SubstitutedIntrusiveListNode<T, Container>* m_next = nullptr;
        auto operator->() { return m_value; }
    auto& nnode = n.*member;
    VERIFY(m_storage);

    //       named `member`.
    private:
    friend class IntrusiveList;


using IntrusiveList = Detail::IntrusiveList<
}
    return m_storage.m_last ? node_to_value(*m_storage.m_last) : nullptr;
        remove(*ptr);
    NO_UNIQUE_ADDRESS SelfReferenceIfNeeded<Container, IsRaw> m_self;
    // Note: A data member pointer is a 32-bit offset in the Windows ABI (both x86 and x86_64),
template<typename T, typename Container>
inline void IntrusiveList<T, Container, member>::clear()
}
using IntrusiveListNode = Detail::SubstitutedIntrusiveListNode<T, Container>;

    //       to be of equal types. so for now, just make the members public on clang.
    if constexpr (!RemoveReference<decltype(new_node)>::IsRaw)

}
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    if constexpr (!RemoveReference<decltype(nnode)>::IsRaw)
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    if (before_node.m_prev)
        T& operator*() { return *m_value; }
    [[nodiscard]] Container take_first();
    member>;
}
    T const* nextstruct = nextnode ? node_to_value(*nextnode) : nullptr;
    return m_storage.m_last ? ReverseIterator(node_to_value(*m_storage.m_last)) : ReverseIterator();
    [[nodiscard]] Container take_last();
        nnode.m_self.reference = &n; // Note: Self-reference ensures that the object will keep a ref to itself when the Container is a smart pointer.
};
}

        m_storage->m_last = m_prev;
    void append(T& n);
    return bit_cast<T*>(bit_cast<unsigned char*>(&node) - bit_cast<EquivalentNumericTypeForDataMemberPointer>(member));
}
    if (m_next)
    };
    //       `node` is a reference that resides in some part of the actual value (of type T), the
    clear();
    nnode.m_next = m_storage.m_first;
    auto it_end = end();
        m_prev->m_next = m_next;
        Iterator() = default;
    private:

}


    class ReverseIterator {
private:
#include <AK/StdLibExtras.h>

    //       whereas it is an appropriately sized ptrdiff_t in the Itanium ABI, the following ensures

        m_storage.m_first->m_prev = &nnode;
    SubstitutedIntrusiveListNode<T, Container>* m_last { nullptr };
inline void IntrusiveList<T, Container, member>::remove(T& n)
        nnode.remove();
    if (m_storage->m_first == this)
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    static T* prev(T* current);
{
    auto& nnode = n.*member;
        m_storage.m_first = &nnode;
            m_value = IntrusiveList<T, Container, member>::prev(m_value);
}
        ReverseIterator(T* value)
        auto operator->() const { return m_value; }
    return m_storage.m_first ? node_to_value(*m_storage.m_first) : nullptr;
#include <AK/BitCast.h>

    if (m_storage->m_last == this)
    return prevstruct;
    public:
    };
inline T const* IntrusiveList<T, Container, member>::prev(T const* current)
            m_value = IntrusiveList<T, Container, member>::next(m_value);
    template<class T_, typename Container_, SubstitutedIntrusiveListNode<T_, Container_> T_::* member>

template<typename T, typename Container>
    [[nodiscard]] Container last() const;
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    class ConstIterator {
        "The equivalent numeric type for the data member pointer must have the same size as the data member pointer itself.");
        nnode.m_self.reference = &n;
public:

inline T* IntrusiveList<T, Container, member>::next(T* current)

        m_self.reference = nullptr;
    m_storage.m_first = &nnode;
}
    m_next = nullptr;
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
        T* m_value { nullptr };
inline void IntrusiveList<T, Container, member>::insert_before(T& bn, T& n)
class IntrusiveList<T, NonnullRefPtr<T>, member> : public IntrusiveList<T, RefPtr<T>, member> {


#if USING_AK_GLOBALLY
 */
 *
inline bool IntrusiveList<T, Container, member>::contains(T const& n) const

};
inline size_t IntrusiveList<T, Container, member>::size_slow() const
    if (m_storage.m_first == &before_node) {
}
        T const& operator*() const { return *m_value; }
    VERIFY(!is_in_list());
{

    [[nodiscard]] bool contains(T const&) const;
    if constexpr (!IsRaw)
    static constexpr bool IsRaw = IsPointer<Container>;
}
namespace AK::Detail {
    using EquivalentNumericTypeForDataMemberPointer = Conditional<sizeof(member) == sizeof(ptrdiff_t), ptrdiff_t, u32>;
using AK::IntrusiveListNode;
    class Iterator {
    IntrusiveList() = default;
    static_assert(sizeof(EquivalentNumericTypeForDataMemberPointer) == sizeof(member),
    remove(n);
    return nullptr;
    decltype(Detail::ExtractIntrusiveListTypes::container(member)),
    template<typename V, typename Container, typename T>
            return *this;
        Iterator(T* value)
            : m_value(value)
    if (Container ptr = last()) {
};
{
    return m_storage.m_first == nullptr;
{
using SubstitutedIntrusiveListNode = IntrusiveListNode<T, typename Detail::SubstituteIntrusiveContainerType<T, Container>::Type>;
}
inline void IntrusiveList<T, Container, member>::append(T& n)
}
template<typename T, typename Container>
    //       of the value (of type T) holding that member.
    }
        bool operator==(Iterator const& other) const { return other.m_value == m_value; }
    friend class ::AK::Detail::IntrusiveList;
        }
            return *this;
    if (m_storage.m_first)
{
/*
private:

{
    template<typename V, typename Container, typename T>

public:
    return nextstruct;
    new_node.m_storage = &m_storage;
    m_storage.m_last = &nnode;
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    friend class IntrusiveListNode<T, Container>;

    SubstitutedIntrusiveListNode<T, Container>* m_first { nullptr };
};


namespace AK {
    return nextstruct;
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
{

            : m_value(move(value))
    //       This function effectively takes in the address of the data member, and returns the address
#if !defined(AK_COMPILER_CLANG)
    Iterator begin();
{

        T& operator*() { return *m_value; }

{
{

        return ptr;
    }
#endif
        m_storage.m_first = &new_node;
    Iterator end() { return Iterator {}; }
}
        m_next->m_prev = m_prev;
            return *this;
inline bool IntrusiveList<T, Container, member>::is_empty() const
    [[nodiscard]] size_t size_slow() const;
    private:
        }

    template<class T_, typename Container_, SubstitutedIntrusiveListNode<T_, Container_> T_::* member>


    m_storage = nullptr;

template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
inline T* IntrusiveList<T, Container, member>::node_to_value(SubstitutedIntrusiveListNode<T, Container>& node)
    new_node.m_prev = before_node.m_prev;
inline IntrusiveList<T, Container, member>::~IntrusiveList()
    if (!m_storage.m_first)
// By default, intrusive lists cannot contain null entries anyway, so switch to RefPtr
        before_node.m_prev->m_next = &new_node;
{
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    for (auto it = begin(); it != it_end; ++it) {
    void remove();
    auto& nnode = n.*member;

class IntrusiveListNode {
}
    };
inline bool IntrusiveListNode<T, Container>::is_in_list() const
public:
    SubstitutedIntrusiveListNode<T, Container>* m_prev = nullptr;
    void prepend(T& n);
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    [[nodiscard]] NonnullRefPtr<T> take_first() { return *IntrusiveList<T, RefPtr<T>, member>::take_first(); }
    m_prev = nullptr;

template<class T, SubstitutedIntrusiveListNode<T, NonnullRefPtr<T>> T::* member>
        auto operator->() const { return m_value; }
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    [[nodiscard]] NonnullRefPtr<T> take_last() { return *IntrusiveList<T, RefPtr<T>, member>::take_last(); }
        m_storage.m_first->remove();

    nnode.m_storage = &m_storage;
    (old->*member).remove();

    // Note: For some reason, clang does not consider `member` as declared here, and as declared above (`SubstitutedIntrusiveListNode<T, Container> T::*`)
        auto operator->() const { return m_value; }
        {

    ~IntrusiveListNode();
// Specialise IntrusiveList for NonnullRefPtr

{
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>

}
{
    if (nnode.m_storage)
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
        }
        Iterator& erase();
{
    }
    //       placement (i.e. offset) of which is described by the pointer-to-data-member parameter
{
    auto& prevnode = (current->*member).m_prev;

{
        T* m_value { nullptr };


template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
{
using AK::IntrusiveList;
inline typename IntrusiveList<T, Container, member>::Iterator& IntrusiveList<T, Container, member>::Iterator::erase()
    return size;
class IntrusiveList {
        new_node.m_self.reference = &n;
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    size_t size = 0;
    if (!m_storage.m_last)
    ConstIterator end() const { return ConstIterator {}; }
 * SPDX-License-Identifier: BSD-2-Clause

        T const& operator*() const { return *m_value; }
    IntrusiveListStorage<T, Container>* m_storage = nullptr;
template<class T, typename Container, SubstitutedIntrusiveListNode<T, Container> T::* member>
    return m_storage.m_first ? Iterator(node_to_value(*m_storage.m_first)) : Iterator();
    [[nodiscard]] bool is_empty() const;
    // Note: Since this might seem odd, here's an explanation on what this function actually does:
}
    ReverseIterator rbegin();
// and just make the user-facing functions deref the pointers.
{
private:
}
    void insert_before(T&, T&);
inline typename IntrusiveList<T, Container, member>::ConstIterator IntrusiveList<T, Container, member>::begin() const

inline T* IntrusiveList<T, Container, member>::prev(T* current)


        }
    ConstIterator begin() const;
    public:
    decltype(Detail::ExtractIntrusiveListTypes::value(member)),
        ReverseIterator& operator++()
    auto& prevnode = (current->*member).m_prev;
        {
