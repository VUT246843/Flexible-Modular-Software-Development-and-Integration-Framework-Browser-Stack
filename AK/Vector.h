    using ReverseIterator = SimpleReverseIterator<Vector, VisibleType>;
        return {};
                    }
        new (last_slot) StorageType(forward<Args>(args)...);
        update_metadata(); // We have *some* space, try_grow_capacity above ensured nonzero.
};
        return {};
        if constexpr (contains_reference)
        TypedTransfer<StorageType>::copy(slot(m_size), values, count);
        TRY(try_grow_capacity(size() + other_size));

    operator ReadonlySpan<StorageType>() const { return span(); }
    template<typename U = T>
#pragma once
    {

    }
        } else {
        ensure_capacity(list.size());
    }
            }

        }
    template<typename TUnaryPredicate>
        --m_size;
        return *m_metadata.last_slot;


    }
        MUST(try_insert<U>(index, forward<U>(value)));
    }
    Iterator find(VisibleType const& value)
        if constexpr (inline_capacity == 0)
        } else {

    {
        }
        TRY(try_ensure_capacity(new_size));
        if constexpr (contains_reference)
    void append(StorageType const* values, size_t count)
        ASSERT(m_size < capacity());
#endif
            shrink(new_size, keep_capacity);
    }
    bool remove_all_matching(TUnaryPredicate const& predicate)

        MUST(try_append(T(value)));
        TypedTransfer<StorageType>::move(data() + m_size, tmp.data(), other_size);
    void remove(size_t index)
        }
    {
        m_capacity = inline_capacity;
            m_size = other.size();
        TypedTransfer<StorageType>::copy(slot(0), values, count);

    void remove_all(Is&& is, ToIndex const& to_index = [](auto const& it) -> decltype(auto) { return *it; })
            return *value;
    }

    }
            AK::swap(at(i), at(size() - i - 1));

        return {};
        if (new_size == 0) {
        MUST(try_resize_with_default_value(new_size, default_value, true));
    Vector(std::initializer_list<T> list)
        else
    }
        } else {
        update_metadata(); // We have *some* space, try_grow_capacity above ensured nonzero.
                new (slot(i - count)) StorageType(move(at(i)));
        if constexpr (inline_capacity > 0)
    template<typename TUnaryPredicate>
    {

        Vector tmp = move(other);
        }
 * Copyright (c) 2018-2021, Andreas Kling <andreas@ladybird.org>
        TRY(try_grow_capacity(size() + other.size()));
        }
            ++m_metadata.last_slot;
        return AK::find(begin(), end(), value);
    size_t m_capacity { inline_capacity };
                return **m_metadata.last_slot;
    }
    }
#include <AK/Span.h>
    StorageType* outline_buffer { nullptr };
    }
    requires(CanBePlacedInsideVector<U>)

        for (auto read_index = write_index + 1; read_index < m_size; ++read_index) {
    static constexpr size_t storage_size()
            new (slot(m_size)) StorageType(move(value));
    static constexpr size_t storage_alignment()
    {
        remove(0);
    {
#include <AK/Optional.h>

        ++it;
    ALWAYS_INLINE ErrorOr<void> try_append(T const& value)
            return value;
            }
        if (new_size <= size()) {
    }
    }
            update_metadata();
        auto maybe_result = AK::find_if(begin(), end(), finder);
    VisibleType const& last() const
        }
    ALWAYS_INLINE VisibleType& at(size_t i)
#include <AK/Find.h>

    alignas(storage_alignment()) unsigned char m_inline_buffer_storage[storage_size()];
private:
        return TypedTransfer<StorageType>::compare(data(), other.data(), size());
    ALWAYS_INLINE void update_metadata()
    }
        return try_insert(0, forward<U>(value));
    Vector& operator=(Vector const& other)
    }
    {
    }


    template<typename TUnaryPredicate>
    ALWAYS_INLINE T take_last()

    ALWAYS_INLINE VisibleType& operator[](size_t i) { return at(i); }
        m_size = write_index;
        for (size_t i = 0; i < size() / 2; ++i)
        return AK::find(begin(), end(), value);
            }
    template<typename TUnaryPredicate>
        if (this != &other) {
    {

            if (!m_metadata.outline_buffer) {
        static_assert(inline_capacity > 0);
        return !find_if(forward<TUnaryPredicate>(predicate)).is_end();
    ErrorOr<void> try_empend(Args&&... args)
    {

    }
            }
                return Optional<VisibleType const&>(at(i));
    ALWAYS_INLINE void reset_capacity()
            return;
    ConstIterator find_if(TUnaryPredicate&& finder) const

    }
    {
    Vector& operator=(Vector<T, other_inline_capacity, other_requested_fast_last_access> const& other)
    {
    requires(!contains_reference)
    ErrorOr<void> try_resize_and_keep_capacity(size_t new_size)
    {
        else
        VERIFY(m_metadata.last_slot);
    {
            return *value;
    }
    void resize(size_t new_size, bool keep_capacity = false)
    template<typename U = T>
                    update_metadata();
        TypedTransfer<StorageType>::copy(data(), other.data(), other.size());


        if (m_capacity > 0)
    requires(!contains_reference)
    template<typename V>
        } else {
        if (m_capacity >= needed_capacity)
    }
        size_t next_remove_index = it != end ? to_index(it) : m_size;
        }
    {
            if (read_index != write_index) {
        VERIFY(end < size());
        } else {
    }
    template<typename TUnaryPredicate>
    VisibleType& unsafe_last()
        if (m_capacity != 0)
        m_size = write_index;

    {
                TypedTransfer<StorageType>::delete_(slot(read_index), 1);
    requires(CanBePlacedInsideVector<U>)
        VERIFY((size() + count) <= capacity());
        clear();
    template<typename TUnaryPredicate>
        }

        if (is_empty() && capacity() <= other.capacity()) {
    void clear_with_capacity()
    ALWAYS_INLINE VisibleType const& operator[](size_t i) const { return at(i); }
        if constexpr (inline_capacity > 0) {


    requires(!contains_reference)
        if (new_size == size())
    requires(!contains_reference)
            return data()[i];
        }

    ReadonlySpan<StorageType> span() const { return { data(), size() }; }
        --m_size;
        if (count == 0)
        m_size = new_size;
        if constexpr (inline_capacity > 0)
    Optional<size_t> find_first_index_if(TUnaryPredicate&& finder) const
    }
            VERIFY(m_metadata.last_slot);
                at(i - 1).~StorageType();
                new (slot(i)) StorageType {};
        VERIFY(!is_empty());
    {
            index < size()) {
        m_size += count;
        if (is_empty()) {
        for (size_t read_index = 0; read_index < m_size; ++read_index) {
        TypedTransfer<StorageType>::copy(data(), other.data(), other.size());
    }
    StorageType* outline_buffer { nullptr };
    {
            *this = move(other);
    void reverse()
            return alignof(StorageType);
            m_size = other.m_size;
    void extend(Vector const& other)
        other.m_size = 0;
    }
            }
            ensure_capacity(other.size());
            for (size_t i = 0; i < m_size; ++i) {
    template<size_t other_inline_capacity, FastLastAccess other_requested_fast_last_access>
        --m_size;
            update_metadata();
                        other.inline_buffer()[i].~StorageType();
        clear();
            }
    Detail::VectorMetadata<want_fast_last_access, StorageType> m_metadata;
            ++write_index;

 * Copyright (c) 2021, the SerenityOS developers.
        ++m_size;
#include <initializer_list>
    requires(want_fast_last_access)
            TypedTransfer<StorageType>::copy(slot(index), slot(index + 1), m_size - index - 1);
        return false;
    void empend(Args&&... args)
    void prepend(Vector&& other)
            new_vector.unchecked_append(move(element));
    {
    T take(size_t index)
    {
        MUST(try_grow_capacity(needed_capacity));
            if (Traits<VisibleType>::equals(at(i), value))
                new (&new_buffer[i]) StorageType(move(at(i)));
        if constexpr (!IsTriviallyDestructible<StorageType>) {

            new (slot(index)) StorageType(&value);
template<typename StorageType>
        update_metadata(); // We have *some* space, we just removed something that was there.
    requires(!contains_reference)

            return value;

                } else {
        if constexpr (want_fast_last_access) {
            update_metadata();

            last().~T();

    }
    }
        if constexpr (IsTriviallyDestructible<StorageType> && IsTriviallyCopyable<StorageType>) {
    }
        TRY(try_grow_capacity(size() + count));

            clear();
            return {};
    size_t m_size { 0 };
                TypedTransfer<T>::move(inline_buffer(), other.inline_buffer(), m_size);
        update_metadata(); // We have *some* space, try_ensure_capacity above ensured nonzero.
        VERIFY(i < m_size);
        auto value = move(raw_at(index));
    {
            *inserted_index = size() - 1;
            // For trivial types, we can just zero the new memory.

    {
    }
        if (m_capacity > 0)
        TRY(try_append(forward<U>(value)));
    {
        return reinterpret_cast<StorageType const*>(m_inline_buffer_storage);
        VERIFY(index + count <= m_size);
        Vector tmp = move(other);
};
            return try_append(forward<U>(value));
        update_metadata(); // We have *some* space, as new_size can't be zero here.
    {
    Optional<VisibleType&> first_matching(TUnaryPredicate const& predicate)

        return take_last();
            return;
        other.reset_capacity();
        VERIFY(!is_empty());
    {
    }
            return *data()[i];
    template<typename TUnaryPredicate>
        if (this != &other) {
                return {};
        if constexpr (contains_reference)


        if (count == 0)
        for (size_t i = 0; i < size(); ++i) {
        *this = move(new_vector);
                TRY(try_insert(i, forward<U>(value)));
        for (size_t i = 0; i < size(); ++i) {
    requires(!contains_reference)
            new (slot(m_size)) StorageType(&value);
            TypedTransfer<StorageType>::copy(slot(index), slot(index + count), m_size - index - count);
        auto value = move(*m_metadata.last_slot);
            if (predicate(at(i))) {
    VisibleType& first() { return at(0); }
    {

            return {};
    {

        if (new_buffer == nullptr)
    {
        ensure_capacity(other.size());

        return {};
    StorageType const* slot(size_t i) const { return &data()[i]; }
        update_metadata(); // We have *some* space, try_grow_capacity above ensured nonzero.
        if constexpr (IsTriviallyCopyable<StorageType>) {

        size_t write_index = 0;
        VERIFY(index < m_size);
        else
    template<typename U>

            if constexpr (contains_reference)

    requires(!want_fast_last_access)
            new (last_slot) StorageType(forward<U>(value));
    }
        m_size = other.size();
        if (count == 0)
    }
            last_slot = m_metadata.last_slot;
            TypedTransfer<StorageType>::copy(data(), other.data(), other.size());
        if constexpr (contains_reference)
                new (slot(i)) StorageType(move(at(i - 1)));
    StorageType& raw_last() { return raw_at(size() - 1); }
        if constexpr (IsTriviallyConstructible<StorageType>) {
    static constexpr bool contains_reference = IsLvalueReference<T>;
    {
        TRY(try_grow_capacity(size() + other_size));
    StorageType& raw_at(size_t index) { return *slot(index); }
    bool contains(TUnaryPredicate&& predicate) const
    }
 */
    {
            for (size_t i = index + count; i < m_size; ++i) {
    {
                    for (size_t i = 0; i < m_size; ++i) {

        TypedTransfer<StorageType>::copy(data(), other.data(), other.size());
        return ReverseWrapper::in_reverse(*this);
    {
    Vector(Vector&& other)
            for (size_t i = new_size; i < size(); ++i)
        static_assert(inline_capacity > 0);

template<typename StorageType>

    {
    Iterator end() { return Iterator::end(*this); }
            shrink(new_size, keep_capacity);
        } else {
    requires(want_fast_last_access)
    static size_t padded_capacity(size_t capacity)
        if (maybe_result == end())
template<typename StorageType>
    /// The iterator pair identify a set of indices *in ascending order* to be removed.


    }
            memset(slot(old_size), 0, (new_size - old_size) * sizeof(StorageType));
        reset_capacity();
            return;
            ++m_size;

    }
        }
        auto value = move(raw_last());
    requires(CanBePlacedInsideVector<U>)
    {
            return value;
    {
            m_capacity = other.m_capacity;
    }
    {
        if (auto const index = AK::find_index(begin(), end(), value);
        if (m_capacity > 0)
        if constexpr (contains_reference)
    void insert_before_matching(U&& value, TUnaryPredicate const& predicate, size_t first_index = 0, size_t* inserted_index = nullptr)
            return {};
            ++m_size;
                remove(i);
        return reinterpret_cast<StorageType*>(m_inline_buffer_storage);
        else
        update_metadata(); // We have *some* space, we just removed something that was there.
    ~Vector()
            return {};
template<typename T, size_t inline_capacity, FastLastAccess requested_fast_last_access>
    }
    Iterator find_if(TUnaryPredicate&& finder)
    }
            for (size_t i = new_size; i < size(); ++i)
    bool operator==(V const& other) const

        swap(raw_at(index), raw_at(m_size - 1));
requires(!IsRvalueReference<T>) class Vector {
            new (slot(i)) StorageType(move(at(i - other_size)));

        MUST(try_resize_and_keep_capacity(new_size));
    }
        if (m_metadata.outline_buffer) {
    requires(!IsLvalueReference<T>)
        update_metadata(); // We have *some* space, try_ensure_capacity above ensured nonzero.
    ALWAYS_INLINE ErrorOr<void> try_grow_capacity(size_t needed_capacity)
    using StorageType = Conditional<contains_reference, RawPtr<RemoveReference<T>>, T>;
    ReverseIterator rend() { return ReverseIterator::rend(*this); }
        update_metadata();
            other.m_size = 0;
    T take_first()
            if (predicate(at(i))) {

        return {};
    ErrorOr<void> try_ensure_capacity(size_t needed_capacity)
        m_size += count;
        if constexpr (contains_reference)
        remove_all(is.begin(), is.end(), to_index);
        if constexpr (contains_reference)
    Optional<VisibleType const&> get(size_t i) const
        auto value = move(raw_first());

    requires(want_fast_last_access)
            return {};
            return false;
        size_t new_capacity = kmalloc_good_size(needed_capacity * sizeof(StorageType)) / sizeof(StorageType);
    }
        VERIFY(index + count > index);

        MUST(try_insert(0, forward<U>(value)));
        , m_metadata(other.m_metadata)
        update_metadata(); // We have *some* space, we just removed something that was there.
        clear_with_capacity();
            if (predicate(at(i))) {
    static constexpr bool value = requires(U&& u) { StorageType(forward<U>(u)); };
                at(i).~StorageType();
        m_size = other.size();
#include <AK/TypedTransfer.h>
            new (slot(i)) StorageType { default_value };
        StorageType* last_slot;
        m_metadata.outline_buffer = new_buffer;
        if (new_size <= size()) {
    ALWAYS_INLINE T take_last()
        if (other.is_empty())
        }
        return {};
#include <string.h>
        update_metadata(); // We have *some* space, try_grow_capacity above ensured nonzero.
        }
    void grow_capacity(size_t needed_capacity)
        ++m_size;
    bool is_empty() const { return size() == 0; }

    /// NOTE: Do *not* call unguarded if m_capacity can be zero.
        } else {
            if (predicate(at(i))) {

    }
        MUST(try_prepend(move(other)));
    void remove_all(It&& it, EndIt const& end, ToIndex const& to_index = [](It const& it) -> decltype(auto) { return *it; })
    }
        if (index == size())

                new (slot(i - 1)) StorageType(move(at(i)));
            return {};
            }
    }

        TRY(try_grow_capacity(size() + 1));
        MUST(try_extend(other));
        StorageType* last_slot;

    }
            unchecked_append(item);
        return at(i);
        else
private:
            m_metadata.outline_buffer = nullptr;
        } else {
    using VisibleType = RemoveReference<T>;
    requires(CanBePlacedInsideVector<U>)
        update_metadata(); // We have *some* space, try_grow_capacity above ensured nonzero.
                data()[i].~StorageType();


        MUST(try_append(values, count));
        size_t write_index = to_index(it);
    }
#if USING_AK_GLOBALLY
        if (index > size())
            last_slot = slot(m_size - 1);
 * SPDX-License-Identifier: BSD-2-Clause
        VERIFY(start <= end);
        return {};
        ensure_capacity(other.size());
struct VectorMetadata<true, StorageType> {
    template<typename U = T>
        if constexpr (IsTriviallyDestructible<StorageType> && IsTriviallyCopyable<StorageType>) {
            last().~T();
        if (i >= size())
    template<IterableContainer Is, typename ToIndex = decltype (*declval<Is>().begin()) (*)(decltype(declval<Is>().begin()) const&)>

    }
    {
            if (predicate(at(read_index))) {


    Vector& operator=(Vector&& other)
        for (size_t i = first_index; i < size(); ++i) {
                return true;
    {

        return try_append(T(value));
Vector(Args... args) -> Vector<CommonType<Args...>>;
    requires(!contains_reference)
        if constexpr (contains_reference) {
        } else {
    {
        }

        update_metadata(); // We have *some* space, try_grow_capacity above ensured nonzero.
                at(i).~StorageType();
        return AK::find_if(begin(), end(), forward<TUnaryPredicate>(finder));
        TypedTransfer<StorageType>::move(slot(0), tmp.data(), tmp.size());
    {
        VERIFY(m_size < capacity());
    explicit Vector(ReadonlySpan<T> other)
}
    requires(want_fast_last_access)
};
    }
        VERIFY(write_index < m_size);
        else
    }
        else
    void prepend(StorageType const* values, size_t count)
            return {};
        }
    }


        TRY(try_ensure_capacity(new_size));
    VisibleType const& unsafe_last() const
        } else {
        }
                clear_with_capacity();
    }
    {

            return sizeof(StorageType) * inline_capacity;

        return true;
                }
        auto value = move(*m_metadata.last_slot);
            m_metadata.last_slot = slot(m_size) - 1;
        ensure_capacity(other.size());
    {

        m_size = other.size();
        return ReverseWrapper::in_reverse(*this);
    void extend(Vector&& other)
                TypedTransfer<StorageType>::move(slot(write_index), slot(read_index), 1);
    void fill(T const& value)
            }
    ErrorOr<void> try_insert_before_matching(U&& value, TUnaryPredicate const& predicate, size_t first_index = 0, size_t* inserted_index = nullptr)
    {
        return *this;
        if (i >= size())
    {
        if constexpr (want_fast_last_access) {
    }
    {
    ALWAYS_INLINE void unchecked_append(StorageType const* values, size_t count)
        new_vector.ensure_capacity(size());

    {
        update_metadata(); // We have at least an allocation, as we are not freeing anything.

            else
    }
    size_t capacity() const { return m_capacity; }
    StorageType* slot(size_t i) { return &data()[i]; }
    ALWAYS_INLINE size_t size() const { return m_size; }
    ErrorOr<void> try_extend(Vector&& other)
            kfree_sized(m_metadata.outline_buffer, m_capacity * sizeof(StorageType));
    // FIXME: What about assigning from a vector with lower inline capacity?
    ErrorOr<void> try_prepend(StorageType const* values, size_t count)
    requires(CanBePlacedInsideVector<U>)
    ConstIterator find(VisibleType const& value) const
    ConstIterator begin() const { return ConstIterator::begin(*this); }
    }
                at(i).~StorageType();
    ALWAYS_INLINE void append(T&& value)
        if constexpr (!IsTriviallyDestructible<StorageType>) {
                    __builtin_memcpy(slot(write_index), slot(read_index), sizeof(StorageType));
    {

    {
        return {};
    }

            if (m_capacity > 0)
            return at(m_size - 1);
    ErrorOr<void> try_resize(size_t new_size, bool keep_capacity = false)
    {
    {
        MUST(try_insert_before_matching(forward<U>(value), predicate, first_index, inserted_index));

    }
            update_metadata();
    }
    {
    {
            }
            return 0;
    {

        if constexpr (want_fast_last_access) {
            }
                raw_at(read_index).~StorageType();

            last_slot = m_metadata.last_slot;
namespace AK {
            if (read_index == next_remove_index) {
    }
        for (size_t i = size() + other_size - 1; i >= other.size(); --i) {

    ALWAYS_INLINE void append(T const& value)
            return m_metadata.outline_buffer ? m_metadata.outline_buffer : inline_buffer();
        auto* new_buffer = static_cast<StorageType*>(kmalloc_array(new_capacity, sizeof(StorageType)));
    {
    void shrink_to_fit()

        }
        if constexpr (want_fast_last_access) {
#include <AK/StdLibExtras.h>
    static constexpr bool CanBePlacedInsideVector = Detail::CanBePlacedInsideVectorHelper<StorageType, contains_reference>::template value<U>;

    {
        m_capacity = new_capacity;
    {
        }
    }
        if (m_capacity > 0)
    }
    }
    Vector(Vector<T, other_inline_capacity, other_requested_fast_last_access> const& other)
    {
    ConstIterator end() const { return ConstIterator::end(*this); }


struct CanBePlacedInsideVectorHelper;

            ++m_size;


    ALWAYS_INLINE VisibleType const& at(size_t i) const
    }
        }
    }
    ErrorOr<void> try_prepend(U&& value)
        if (write_index == m_size)
    }
    {
        TypedTransfer<StorageType>::move(slot(count), slot(0), m_size);
            return {};
    {
    {
    ErrorOr<void> try_resize_with_default_value(size_t new_size, T const& default_value, bool keep_capacity)
    template<class... Args>


            update_metadata();
            return {};
        ensure_capacity(other.size());

        return try_resize(new_size, true);
        m_size = 0;
        else

        for (auto& element : *this) {
    ALWAYS_INLINE constexpr auto in_reverse() const
    StorageType* inline_buffer()
    }
                clear();

            return {};
        MUST(try_resize(new_size, keep_capacity));
    Optional<VisibleType const&> last_matching(TUnaryPredicate const& predicate) const
        for (size_t i = 0; i < size(); ++i)
        if (m_metadata.outline_buffer)
    VisibleType& last()
        return false;
        }
        if (size() == capacity())

    template<typename V>
    void remove(size_t index, size_t count)
    ErrorOr<void> try_insert(size_t index, U&& value)
    requires(!contains_reference)

        }


    bool remove_first_matching(TUnaryPredicate const& predicate)
#include <AK/Assertions.h>
            other.reset_capacity();
    {
    ALWAYS_INLINE ErrorOr<void> try_append(T&& value)
        Vector new_vector;
        update_metadata(); // We have *some* space, we just allocated it.
        else
    ALWAYS_INLINE constexpr auto in_reverse()
    }
    void shrink(size_t new_size, bool keep_capacity = false)

        return {};
    {
            ++m_size;

    void ensure_capacity(size_t needed_capacity)
    {
            last_slot = slot(m_size - 1);

    }
            kfree_sized(m_metadata.outline_buffer, m_capacity * sizeof(StorageType));
            } else {
        MUST(try_extend(move(other)));
            update_metadata();
        return {};
template<class... Args>
                if (!m_metadata.outline_buffer) {
        : m_size(other.m_size)
            return *value;
        update_metadata(); // We have *some* space, we just removed something that was there.
            return 1;

        return {};
            }
        if constexpr (inline_capacity > 0)
    using ValueType = T;
        }
    using ConstIterator = SimpleIterator<Vector const, VisibleType const>;
        }

    requires(IsCallableWithArguments<TUnaryPredicate, bool, VisibleType const&>)
    ReverseIterator rbegin() { return ReverseIterator::rbegin(*this); }
    template<typename U = T>
    ALWAYS_INLINE StorageType const* data() const
        for (size_t i = start; i <= end; ++i) {
        VERIFY(i < m_size);
    {
    T unstable_take(size_t index)
    {

        if constexpr (!contains_reference)
        if constexpr (!IsTriviallyDestructible<StorageType>) {
                at(i).~StorageType();
    {
    requires(!contains_reference)
    requires(!IsLvalueReference<T>)



        , m_capacity(other.m_capacity)
            new (last_slot) StorageType(&value);
        return {};
        TRY(try_grow_capacity(size() + 1));
        return m_metadata.outline_buffer;

        for (ssize_t i = size() - 1; i >= 0; --i) {
    {
    ReverseConstIterator rend() const { return ReverseConstIterator::rend(*this); }
    }
};
        return *m_metadata.last_slot;
    {
    }
        MUST(try_resize_with_default_value(new_size, default_value, keep_capacity));
            return *value;
/*
            return;
            return {};
            for (size_t i = index; i < index + count; i++)
        }
    {
        if constexpr (want_fast_last_access)
        }
        m_size += other_size;
        MUST(try_prepend(values, count));
                ++it;
    {
                at(i).~StorageType();
            for (size_t i = size(); i < new_size; ++i)
                        new (&inline_buffer()[i]) StorageType(move(other.inline_buffer()[i]));
    {
    VisibleType const& first() const { return at(0); }
    void resize_with_default_value_and_keep_capacity(size_t new_size, T const& default_value)
    }
    template<typename U = T>
    }
            return data()[i];
        raw_at(write_index).~StorageType();
        VERIFY(index < m_size);
    }
    requires(!contains_reference)
        }

            }
        for (auto& item : list)
        else
    {
        VERIFY(new_size <= size());

                return *m_metadata.last_slot;
    void resize_and_keep_capacity(size_t new_size)
    StorageType const* inline_buffer() const
        if constexpr (!contains_reference)
        TRY(try_grow_capacity(m_size + 1));
                return *m_metadata.last_slot;
    }
                continue;
        }
            if constexpr (inline_capacity > 0) {
    template<typename U>
    {
        update_metadata(); // We have *some* space, try_grow_capacity above ensured nonzero.

                ++write_index;
    template<typename TUnaryPredicate, typename U = T>
    requires(CanBePlacedInsideVector<U>)
#include <AK/Forward.h>
                TypedTransfer<StorageType>::delete_(slot(read_index), 1);

    }
            for (size_t i = index + 1; i < m_size; ++i) {
};
            if constexpr (contains_reference)
    template<typename TUnaryPredicate>
    template<typename TUnaryPredicate, typename U = T>
    {
    }
    }
        else
    }
            MUST(try_append(value));
            if (predicate(at(i))) {
    {
        return {};
            if (Traits<VisibleType>::equals(at(i), value))
    }
                if (inserted_index)
    using Iterator = SimpleIterator<Vector, VisibleType>;

        }
        if (inserted_index)
        }
    ALWAYS_INLINE T unsafe_take_last()
        ++m_size;
            }
    ALWAYS_INLINE void unchecked_append(U&& value)
            update_metadata();

    requires(!contains_reference)
            return value;
    {
            TypedTransfer<StorageType>::move(slot(index + 1), slot(index), m_size - index - 1);
            other.m_metadata = {};

        return *this;
    {

            return index;
        if (m_capacity >= needed_capacity)
        m_size = new_size;
                at(i).~StorageType();
    }
        m_size += count;
    }
    requires(!contains_reference)
        TRY(try_grow_capacity(size() + count));
    ErrorOr<void> try_extend(Vector const& other)
    }
    }
        if constexpr (want_fast_last_access)

    requires(!contains_reference)
        remove(index);
                return Optional<VisibleType const&>(at(i));
            *this = move(other);
        other.m_metadata = {};
    }
            return false;
struct CanBePlacedInsideVectorHelper<StorageType, true> {
            return at(m_size - 1);
            return value;
    template<class... Args>
    operator Span<StorageType>() { return span(); }
using AK::Vector;
            return Error::from_errno(EINVAL);
    }

            m_metadata.last_slot->~T();
            size_t old_size = size();
#include <AK/Traits.h>
struct VectorMetadata {
        return AK::find_if(begin(), end(), forward<TUnaryPredicate>(finder));
    Span<StorageType> span() { return { data(), size() }; }
    template<typename TUnaryPredicate>
    }

struct CanBePlacedInsideVectorHelper<StorageType, false> {
        return try_ensure_capacity(padded_capacity(needed_capacity));
    requires(!contains_reference)
    template<class... Args>
            clear();
        return {};
    }
        }
                return true;
        if constexpr (IsTriviallyDestructible<StorageType> && IsTriviallyCopyable<StorageType>) {
        if constexpr (contains_reference)
#include <AK/Iterator.h>
    void clear()


            return;

    {

                }
    {
    {

        else
        return 4 + capacity + capacity / 4;
        m_size += other.m_size;
    }
    template<size_t other_inline_capacity, FastLastAccess other_requested_fast_last_access>
    StorageType* last_slot { nullptr };
        return maybe_result.index();
        auto other_size = other.size();
    template<typename U>
        VERIFY(!(it != end));
            for (size_t i = size() - 1; i > index; --i) {
                    *inserted_index = i;
    }
    }
        m_size += other_size;
        update_metadata(); // We have *some* space, since we're appending.
                return true;
            m_metadata = other.m_metadata;
        for (size_t i = 0; i < size(); ++i) {
    static constexpr bool value = requires(U&& u) { StorageType { &u }; };
        m_size = new_size;
        for (size_t i = size(); i < new_size; ++i)
            return *data()[i];
    {
            at(i - other_size).~StorageType();
            return {};

            at(i) = value;
        m_size -= count;
    {
        for (size_t i = 0; i < size(); ++i) {
        if (m_size != other.size())

}
    Vector()

            return;

            VERIFY(m_metadata.last_slot);
        return {};

#include <AK/kmalloc.h>
    Iterator begin() { return Iterator::begin(*this); }
        else
    {
    {
                TypedTransfer<T>::delete_(other.inline_buffer(), m_size);
        m_size = new_size;
        }
    {
        return *this;

                return at(i);
    requires(CanBePlacedInsideVector<U>)
                next_remove_index = it != end ? to_index(it) : m_size;
        }

template<bool want_fast_last_access, typename StorageType>
    {
            else
    {
    void resize_with_default_value(size_t new_size, T const& default_value, bool keep_capacity = false)
        if (count == 0)
        m_size = other.size();
                return **m_metadata.last_slot;
        auto other_size = other.size();
        }
        TypedTransfer<StorageType>::copy(slot(m_size), values, count);
    ALWAYS_INLINE StorageType* data()
        if constexpr (!contains_reference)



            ++m_metadata.last_slot;
        if constexpr (inline_capacity == 0)
        return at(i);
                if constexpr (IsTriviallyDestructible<StorageType> && IsTriviallyCopyable<StorageType>) {
        }
 *
            TypedTransfer<StorageType>::copy(new_buffer, data(), m_size);
#include <AK/ReverseIterator.h>
    {
    void unsafe_shrink(size_t new_size)

            update_metadata();
            for (size_t i = 0; i < m_size; ++i)
    bool contains_in_range(VisibleType const& value, size_t const start, size_t const end) const
template<typename StorageType, bool>
            new (slot(index)) StorageType(forward<U>(value));
    {
                    new (slot(write_index)) StorageType(move(raw_at(read_index)));
            MUST(try_append(move(value)));
    ReverseConstIterator rbegin() const { return ReverseConstIterator::rbegin(*this); }
        if constexpr (inline_capacity > 0)
    {
        if constexpr (contains_reference)
    {

        if constexpr (want_fast_last_access) {


    static constexpr auto want_fast_last_access = requested_fast_last_access == FastLastAccess::Yes;
    {
            at(index).~StorageType();
            return m_metadata.outline_buffer ? m_metadata.outline_buffer : inline_buffer();
    }
        TypedTransfer<StorageType>::copy(data() + m_size, other.data(), other.size());


        --m_size;

            else

    }
public:
    ALWAYS_INLINE void unchecked_empend(Args&&... args)
                    raw_at(read_index).~StorageType();
    requires(want_fast_last_access)
    }
        return {};
    void insert(size_t index, U&& value)
            if (keep_capacity)
    bool contains_slow(V const& value) const
    }
        if constexpr (contains_reference)
    using ReverseConstIterator = SimpleReverseIterator<Vector const, VisibleType const>;
        }
        new (slot(m_size)) StorageType { forward<Args>(args)... };
    template<typename It, IteratorPairWith<It> EndIt, typename ToIndex = decltype (*declval<It>()) (*)(It const&)>

        else
        TypedTransfer<StorageType>::copy(data(), other.data(), other.size());
            return *value;

    }
    ALWAYS_INLINE ErrorOr<void> try_append(StorageType const* values, size_t count)

    {
    {
        update_metadata(); // We have *some* space, we just removed something that was there.
    {
    {
    }
    ErrorOr<void> try_prepend(Vector&& other)
    }
#include <AK/Error.h>
        }
        return m_metadata.outline_buffer;
        MUST(try_ensure_capacity(needed_capacity));
    Optional<VisibleType const&> first_matching(TUnaryPredicate const& predicate) const
    Optional<VisibleType&> get(size_t i)
        MUST(try_empend(forward<Args>(args)...));
            return Error::from_errno(ENOMEM);
    StorageType& raw_first() { return raw_at(0); }

    Optional<size_t> find_first_index(VisibleType const& value) const
    Vector(Vector const& other)
namespace Detail {
        return false;

    void prepend(U&& value)
                update_metadata();
    {

        update_metadata(); // We have *some* space, try_grow_capacity above ensured nonzero.
            }
        if (!(it != end))
    {
    }
    requires(!contains_reference)
    }
    }
