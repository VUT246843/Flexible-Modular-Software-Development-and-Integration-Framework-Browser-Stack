                    }


    // FIXME: Support for predicates, while guaranteeing that the predicate call
        new_capacity = AK::exp2<size_t>(AK::ceil_log2(max(new_capacity, capacity() + 1)));
        Vector<T> list;
            TRY(try_rehash(max(capacity() * 2, grow_capacity_at_least)));
            new (bucket.slot()) T(forward<U>(value));

    }
        u32 hash;
        delete_bucket(*iterator.m_bucket);
    {
                if (m_collection_data.tail == left_bucket)
    template<typename U = T>
        return const_cast<HashTable*>(this)->end_bucket();
    }
        kfree_sized(m_buckets, size_in_bytes(capacity()));

            }
    }
                    return { HashSetResult::ReplacedExistingEntry, *bucket };
template<typename T, typename TraitsForT, bool IsOrdered>
    {
};
                    if (probe_length > target_probe_length) {
                    if (left_bucket->previous == left_bucket)

                } else {
    };
    template<typename TUnaryPredicate, typename InitializationCallback>
    }
            new (bucket.slot()) T(initialization_callback());
        void>;
// HashTable can optionally provide ordered iteration when IsOrdered = true.
    HashTable(HashTable const& other)
                update_collection_for_new_bucket(*bucket);
        return {};
    HashTable& operator=(HashTable const& other)
                    right_bucket->previous->next = right_bucket;
        for (size_t i = 0; i < capacity(); ++i) {
            if (probe_length > target_probe_length) {
        HashTableIterator<HashTable const, T const, BucketType const>>;
                m_collection_data.tail = &bucket;
// BucketState doubles as both an enum and a probe length value.
    }
    [[nodiscard]] bool is_empty() const { return m_size == 0; }
                        bucket->state = bucket_state_for_probe_length(probe_length);
                shift_from_bucket->next = nullptr;
                return hash == h;

    }

            return true;
    template<typename U = T>
    }

        }
        VERIFY(&bucket >= m_buckets);
            if (shift_from_probe_length == 0)
            if constexpr (IsOrdered) {
// - Used (implicit, values 1..254): value-1 represents probe length

                    if (left_bucket->next == left_bucket)
            break;
                    m_collection_data.tail->next = &bucket;
        for (size_t i = 0; i < N; ++i)

        if (is_empty())
                    m_collection_data.head = &bucket;
                        left_bucket->next = right_bucket;
                    bucket = &m_buckets[bucket_index];
    BucketType const* end_bucket() const
    }
        MUST(try_ensure_capacity(capacity));
            }

    {
        swap(*this, temporary);

        OrderedBucket* next;

using AK::HashTable;
        bool has_removed_anything = false;
#if USING_AK_GLOBALLY
        other.m_buckets = nullptr;

        void>;
        if constexpr (IsOrdered)
    requires(IsSame<TraitsForT, Traits<T>>) [[nodiscard]] ConstIterator find(K const& value) const
    bool should_grow() const { return ((m_size + 1) * 100) >= (capacity() * grow_at_load_factor_percent); }


#include <AK/ReverseIterator.h>
    {
        swap(a.m_buckets, b.m_buckets);
            bucket_index = (bucket_index + 1) & m_mask;
    }

            m_collection_data = { nullptr, nullptr };
        return ReverseConstIterator(m_collection_data.tail);

        VERIFY(!is_empty());
        m_size = 0;
#include <AK/kmalloc.h>
                    m_collection_data.head = left_bucket;
        // buckets we can store, but we reallocate earlier because of `grow_at_load_factor_percent`.
        : m_buckets(other.m_buckets)
    template<typename U, typename TUnaryPredicate>
    requires(IsSame<TraitsForT, Traits<T>>) bool remove(K const& value)
    {

            break;

        }
    void operator++() { m_bucket = m_bucket->next; }
    }
            if (bucket.next)
        MUST(try_set_from(from_array));
    {
    {
    {
    {
}
};
    template<Concepts::HashCompatible<T> K>
            *shift_to_bucket = move(*shift_from_bucket);
    requires(IsSame<TraitsForT, Traits<T>>) [[nodiscard]] Iterator find(K const& value)

    {


            if (bucket->hash.check(hash) && predicate(*bucket->slot())) {

    static constexpr size_t grow_capacity_at_least = 8;
    Replace,
        }
        return find(TraitsForT::hash(value), [&](auto& entry) { return TraitsForT::equals(entry, value); });
            // Try next bucket
            __builtin_unreachable();
        auto* old_buckets = m_buckets;
    {
    {
            if (actual_bucket_index < ideal_bucket_index)
            if (bucket.state != BucketState::Free)
                    right_bucket->next->previous = right_bucket;
            return BucketState::CalculateLength;
    {
        for (;;) {
    }
            }
                --i;
        ReverseOrderedHashTableIterator<HashTable, T, BucketType>,
        } while (m_bucket->state == BucketState::Free);
            list.unchecked_append(value);
        if (is_empty())
    }

 * SPDX-License-Identifier: BSD-2-Clause
                return ConstIterator(&m_buckets[i], end_bucket());

        T const* slot() const { return reinterpret_cast<T const*>(storage); }
};
        };
            for (size_t i = 0; i < capacity(); ++i) {

    {
#endif
                        break;

        alignas(T) u8 storage[sizeof(T)];
                if (right_bucket->previous && right_bucket->previous != left_bucket)
                // If equality checks are fast, we don't store the hash and always return true.
        do {
                bucket.~T();
// - CalculateLength: same as Used but probe length > 253, so we calculate the actual probe length
    {


    ErrorOr<void> try_set_from(U (&from_array)[N])
    T* operator->() { return m_bucket->slot(); }
                // Write new bucket
        other.m_size = 0;
                else if (m_collection_data.tail == right_bucket)



    size_t m_mask { 0 };
                    left_bucket->previous->next = left_bucket;
        kfree_sized(old_buckets, old_buckets_size);
    ErrorOr<HashSetResult> try_set(U&& value, HashSetExistingEntryBehavior existing_entry_behavior = HashSetExistingEntryBehavior::Replace)
        switch (result) {
        if (probe_length > 253)

            ++probe_length;
        if (required_capacity <= this->capacity())
    void delete_bucket(auto& bucket)
    [[nodiscard]] ReverseConstIterator rend() const


    };
            return {};
    {
        for (;;) {
private:
    }
    size_t m_size { 0 };
            if (bucket.state != BucketState::Free)
                        update_collection_for_swapped_buckets(&bucket_to_move, bucket);
        }
        if (is_empty())
            rehash(max(capacity() * 2, grow_capacity_at_least));
            has_removed_anything = true;
    {
        auto it = find(value);
        for (auto& value : *this)
                return bucket;
    };

            if (bucket.previous)
        T* slot() { return reinterpret_cast<T*>(storage); }
        __builtin_memset(m_buckets, 0, size_in_bytes(capacity()));

            auto* shift_from_bucket = &m_buckets[shift_from_index];
                break;


    bool operator==(OrderedHashTableIterator const& other) const { return m_bucket == other.m_bucket; }
            __builtin_unreachable();
    }
    size_t used_bucket_probe_length(BucketType const& bucket) const

    template<typename U = T>
    }

            swap(a.m_collection_data, b.m_collection_data);
    {
#include <AK/Types.h>
    requires(IsSame<TraitsForT, Traits<T>>) [[nodiscard]] ConstIterator find(K const& value, TUnaryPredicate predicate) const

        if constexpr (IsOrdered)
        return false;
    using Iterator = Conditional<IsOrdered,
            }
    {
            // If a bucket was shifted up, reevaluate this bucket index
    template<Concepts::HashCompatible<T> K, typename TUnaryPredicate>
        return write_value(forward<U>(value), existing_entry_behavior);
    struct StoredHash {
    ErrorOr<void> try_ensure_capacity(size_t capacity)
            return end();
    HashSetResult set(U&& value, HashSetExistingEntryBehavior existing_entry_behavior = HashSetExistingEntryBehavior::Replace)
            size_t actual_bucket_index = &bucket - m_buckets;


    InsertedNewEntry,
        return static_cast<u8>(bucket.state) - 1;
template<typename OrderedHashTableType, typename T, typename BucketType>
#include <AK/IntegralMath.h>
    void set_from(U (&from_array)[N])
        }

    {
        // If we deleted a bucket, we need to make sure to shift up all buckets after it to ensure
    T& operator*() { return *m_bucket->slot(); }
        return values;

                        *bucket = move(bucket_to_move);
                if (existing_entry_behavior == HashSetExistingEntryBehavior::Replace) {
        return find(Traits<K>::hash(value), [&](auto& entry) { return Traits<T>::equals(entry, value); });

    struct OrderedBucket {
            }
    [[nodiscard]] Vector<T> values() const

    {

                else
    }
        return ReverseConstIterator(nullptr);
 */
    Vector<T> take_all_matching(TUnaryPredicate const& predicate)
        if (!m_bucket)
#pragma once
        VERIFY(new_capacity >= size());
    BucketType* m_end_bucket { nullptr };
    HashTableIterator(BucketType* bucket, BucketType* end_bucket)
    auto in_reverse() { return ReverseWrapper::in_reverse(*this); }
    bool operator!=(OrderedHashTableIterator const& other) const { return m_bucket != other.m_bucket; }
        if (should_grow())
    }
enum class HashSetExistingEntryBehavior {
            if (bucket->state == BucketState::Free) {
        // Mark last bucket as free
        HashSetResult result;
using AK::HashSetResult;
        auto [result, bucket] = lookup_for_writing<T>(hash, move(predicate), existing_entry_behavior);
        // or a bucket with a probe length of 0 (the ideal index for that bucket).
        for (size_t i = 0; i < capacity(); ++i) {
    OrderedHashTableIterator(BucketType* bucket, BucketType*)
        return end();
            break;

    struct CollectionData {
            delete_bucket(bucket);

        if (!m_buckets)
            if (bucket->hash.check(hash) && predicate(*bucket->slot()))
        auto* new_buckets = kcalloc(1, size_in_bytes(new_capacity));
        case HashSetResult::KeptExistingEntry:
        swap(*this, temporary);
        , m_end_bucket(end_bucket)

                if (right_bucket->next && right_bucket->next != left_bucket)
        bucket.slot()->~T();
    {

        bool check(u32 h)

                }
#include <AK/Concepts.h>

        else
                return { HashSetResult::KeptExistingEntry, *bucket };
                    bucket->next = nullptr;
    auto in_reverse() const { return ReverseWrapper::in_reverse(*this); }
                shift_from_bucket->previous = nullptr;
using AK::OrderedHashTable;
        }
    {
    bool operator!=(HashTableIterator const& other) const { return m_bucket != other.m_bucket; }
    {
            return Iterator(m_collection_data.head, end_bucket());
            return;
            }
    HashTable& operator=(HashTable&& other) noexcept
public:
    {
    template<typename TUnaryPredicate>
    //        does not call a non trivial constructor each time invoked
                    bucket_index = (bucket_index + 1) & m_mask;
        if (it != end()) {
                }
        return list;
    {
            if constexpr (TraitsForT::may_have_slow_equality_check()) {
    {
    {
            return &m_buckets[capacity()];
                break;
    T take_first()

        T* slot() { return reinterpret_cast<T*>(storage); }
        return MUST(try_set(forward<U>(value), existing_entry_behavior));
    template<typename TUnaryPredicate>
            return end();
// For a (more commonly required) map datastructure with key-value entries, see HashMap.

        return find(value) != end();
            // If a bucket was shifted up, reevaluate this bucket index
            } else {
        other.m_mask = 0;
        if (should_grow())
        BucketState state;
    }
    template<Concepts::HashCompatible<T> K>
    void operator++() { skip_to_next(); }
    BucketType* m_bucket { nullptr };
                return nullptr;

                update_collection_for_new_bucket(*bucket);
        , m_collection_data(other.m_collection_data)
    ALWAYS_INLINE HashSetResult write_value(U&& value, HashSetExistingEntryBehavior existing_entry_behavior)
        return element;
        }
        }
    struct OrderedCollectionData {
        , m_mask(other.m_mask)
        --m_size;

    void operator--() { m_bucket = m_bucket->previous; }
class HashTableIterator {
    [[nodiscard]] Iterator begin()
    requires(IsOrdered)
        return has_removed_anything;
                if (left_bucket->next) {
        swap(a.m_size, b.m_size);
        BucketType& bucket;
enum class BucketState : u8 {
        HashTableIterator<HashTable, T, BucketType>>;

    ErrorOr<void> try_rehash(size_t new_capacity)
        case HashSetResult::ReplacedExistingEntry:
                    }
    }
                    m_collection_data.tail = bucket;
                else if (m_collection_data.head == right_bucket)
    T& operator*() { return *m_bucket->slot(); }
    }

        return find(Traits<K>::hash(value), move(predicate));
    template<Concepts::HashCompatible<T> K>
        if constexpr (IsOrdered)

            return end();
    {

    {
            }

    void skip_to_next()
template<typename OrderedHashTableType, typename T, typename BucketType>
                m_collection_data.head = bucket.next;
    }
        return *this;
                // If equality checks may be slow, we always store the hash and compare it first.
        return end();
    void operator--() { m_bucket = m_bucket->next; }
            }
class OrderedHashTableIterator {

    Free = 0,
    friend HashTableType;
    {
                if (bucket->previous)
            auto* bucket = &m_buckets[bucket_index];
    template<typename U = T>
        OrderedBucket* previous;

        if (!new_buckets)
    using ConstIterator = Conditional<IsOrdered,
                return Iterator(&m_buckets[i], end_bucket());
        return try_rehash(required_capacity);
    using CollectionDataType = Conditional<IsOrdered, OrderedCollectionData, CollectionData>;
 * Copyright (c) 2018-2025, Andreas Kling <andreas@ladybird.org>
    template<Concepts::HashCompatible<T> K>
    T take_last()


        VERIFY(iterator.m_bucket);
    template<typename U, size_t N>

        }
            // This ensures that we will always traverse buckets in order of probe length.

    }
        return static_cast<BucketState>(probe_length + 1);
        HashSetExistingEntryBehavior existing_entry_behavior)

    }

                bucket.next->previous = bucket.previous;
                if constexpr (IsOrdered)
                continue;
                update_collection_for_swapped_buckets(bucket, &bucket_to_move);
        : m_bucket(bucket)
private:
                    m_collection_data.tail = right_bucket;

    template<Concepts::HashCompatible<T> K, typename TUnaryPredicate>
        return ReverseIterator(nullptr);
    [[nodiscard]] Iterator find(T const& value)

                bucket.previous->next = bucket.next;
    Keep,
            shift_from_index = (shift_from_index + 1) & m_mask;


        if constexpr (IsOrdered)
    [[nodiscard]] ConstIterator end() const
    {
            remove(it);
    T& ensure(U&& value, HashSetExistingEntryBehavior existing_entry_behavior = HashSetExistingEntryBehavior::Replace)
        , m_size(other.m_size)
                        left_bucket->previous = right_bucket;
        void set([[maybe_unused]] u32 h)

    {
        m_size = 0;
    requires(IsOrdered)
                m_bucket = nullptr;
            TRY(try_set(from_array[i]));
    HashTable(HashTable&& other) noexcept
class ReverseOrderedHashTableIterator {
                else
            return end();

    };
            auto* shift_to_bucket = &m_buckets[shift_to_index];
        // Delete the bucket
        case HashSetResult::ReplacedExistingEntry:
        return Iterator(nullptr, nullptr);
        }
    {

        }
                bucket->state = bucket_state_for_probe_length(probe_length);

            break;
    [[nodiscard]] ConstIterator begin() const
    }
    }
                BucketType bucket_to_move = move(*bucket);
    [[nodiscard]] ConstIterator find(T const& value) const
            return m_collection_data.tail;
        size_t shift_from_index = shift_to_index;
                return capacity() + actual_bucket_index - ideal_bucket_index;
    }
            return end();

    KeptExistingEntry,
    template<typename TUnaryPredicate>
            if constexpr (IsOrdered) {
    friend OrderedHashTableType;
    using BucketType = Conditional<IsOrdered, OrderedBucket, Bucket>;
            (*bucket.slot()) = T(initialization_callback());
        return Iterator(lookup_with_hash(hash, move(predicate)), end_bucket());

                BucketType* inserted_bucket = bucket;
private:

        auto update_bucket_neighbors = [&](BucketType* bucket) {
        VERIFY(shift_to_index <= m_mask);
    {
        T element = move(*m_collection_data.head->slot());
        for (size_t i = 0; i < capacity(); ++i) {

        BucketState state;
        if constexpr (IsOrdered) {
    }
            break;
                if (m_collection_data.head == left_bucket)
                if (m_buckets[i].state != BucketState::Free)
            return end();
        for (;;) {

        size_t required_capacity = (capacity * 100 / grow_at_load_factor_percent) + 1;
        : m_bucket(bucket)
        if (!m_buckets)
            set(it);

    {
            values.append(move(*bucket.slot()));
        return find(Traits<K>::hash(value), move(predicate));
            // Robin hood: if our probe length is larger (poor) than this bucket's (rich), steal its position!

                    ++probe_length;
        HashTable temporary { move(other) };
        case HashSetResult::InsertedNewEntry:
            return nullptr;
        return find(Traits<K>::hash(value), [&](auto& entry) { return Traits<T>::equals(entry, value); });
    T& operator*() { return *m_bucket->slot(); }
                        update_collection_for_swapped_buckets(&bucket_to_move, bucket);

    {
            auto* bucket = &m_buckets[bucket_index];
        {
            VERIFY(&bucket >= m_buckets);
            }
    }
    {
        alignas(T) u8 storage[sizeof(T)];
    explicit HashTable(size_t capacity) { rehash(capacity); }
    BucketType* m_bucket { nullptr };
        // that we can still probe for buckets with collisions, and we automatically optimize the
class HashTable {

                m_collection_data.tail = bucket.previous;
        OrderedHashTableIterator<HashTable const, T const, BucketType const>,
    {
/*


    }
        return *this;
                }

                    bucket.previous = m_collection_data.tail;
            }
            if (m_buckets[i].state != BucketState::Free)

    CalculateLength = 255,
    friend void swap(HashTable& a, HashTable& b) noexcept
    void clear_with_capacity()

    }
    }

                ++m_size;
                    if (bucket->state == BucketState::Free) {
        size_t bucket_index = hash & m_mask;
        // The user usually expects "capacity" to mean the number of values that can be stored in a
#include <AK/Error.h>
                if (bucket->next)

    }

                    target_probe_length = used_bucket_probe_length(*bucket);
                bucket->state = bucket_state_for_probe_length(probe_length);
                    m_buckets[i].slot()->~T();
            // We found a free bucket, write to it and stop
        auto old_buckets_size = size_in_bytes(capacity());
                hash = h;
        VERIFY(bucket.state != BucketState::Free);
enum class HashSetResult {
    requires(IsSame<TraitsForT, Traits<T>>) [[nodiscard]] bool contains(K const& value) const
        }
    {
        if (is_empty())
        m_buckets = static_cast<BucketType*>(new_buckets);
    };
        if constexpr (IsOrdered)
        delete_bucket(*m_collection_data.tail);
    [[nodiscard]] Iterator find(unsigned hash, TUnaryPredicate predicate)
                    m_collection_data.head = bucket;
        StoredHash hash;
    constexpr BucketState bucket_state_for_probe_length(size_t probe_length)
            remove(it);
        return find(TraitsForT::hash(value), [&](auto& entry) { return TraitsForT::equals(entry, value); });

        // This calculates the required internal capacity to store `capacity` number of values.
            }
    bool operator==(ReverseOrderedHashTableIterator const& other) const { return m_bucket == other.m_bucket; }
        return *bucket.slot();
        list.ensure_capacity(size());
                --i;
                        swap(bucket_to_move, *bucket);
    }
        auto bucket_index = hash & m_mask;
    {
        BucketType* head { nullptr };
                bucket->hash.set(hash);
        swap(a.m_mask, b.m_mask);
            if constexpr (IsOrdered) {
    template<typename TUnaryPredicate>
    }
            return ConstIterator(m_collection_data.head, end_bucket());

            update_bucket_neighbors(shift_to_bucket);
    // This invalidates the iterator
    }
        }
        iterator.m_bucket = nullptr;
    T* operator->() { return m_bucket->slot(); }
            delete_bucket(bucket);
            size_t ideal_bucket_index = TraitsForT::hash(*bucket.slot()) & m_mask;

    void ensure_capacity(size_t capacity)
                return;
        };
    }
        for (auto it = move(old_iter); it != end(); ++it) {
#include <AK/Traits.h>
                    m_collection_data.head = right_bucket;
        if constexpr (!IsTriviallyDestructible<T>) {
        Iterator old_iter = begin();

        return ConstIterator(nullptr, nullptr);
        for (auto& it : other)
        Vector<T> values;
        return MUST(try_set(forward<U>(value), existing_entry_behavior));
            return;

        switch (result) {
                    bucket->previous->next = bucket;
        MUST(try_rehash(new_capacity));
        if (is_empty())
                return { HashSetResult::InsertedNewEntry, *inserted_bucket };
        if (it != end()) {
    static constexpr size_t grow_at_load_factor_percent = 70;
    ~HashTable()
    ReverseOrderedHashTableIterator(BucketType* bucket)
        if (!old_buckets)
                return { HashSetResult::InsertedNewEntry, *bucket };

    bool operator==(HashTableIterator const& other) const { return m_bucket == other.m_bucket; }
public:
    }
    }
    {
    struct LookupForWritingResult {
        if (is_empty())
 *
        return {};
    {


 * Copyright (c) 2023, Jelle Raaijmakers <jelle@ladybird.org>
        delete_bucket(*m_collection_data.head);
        // probe lengths. To do so, we shift the following buckets up until we reach a free bucket,
        auto it = find(value);

    {
    requires(IsOrdered)
                    m_collection_data.tail = left_bucket;
        ReverseOrderedHashTableIterator<HashTable const, T const, BucketType const>,
        return false;
    }
    }

    {
        if constexpr (IsOrdered)
    {
    {
    using ReverseConstIterator = Conditional<IsOrdered,
        };
                    bucket->next->previous = bucket;
    [[nodiscard]] size_t capacity() const { return m_buckets ? m_mask + 1 : 0; }
#include <AK/StdLibExtras.h>
            if (bucket.state == BucketState::Free || !predicate(*bucket.slot()))
    }
                ++m_size;
    {
    [[nodiscard]] BucketType* lookup_with_hash(unsigned hash, TUnaryPredicate predicate) const
            else
        VERIFY(!is_empty());
        return result;
    HashTable() = default;
        // container without it needing to reallocate. Our definition of "capacity" is the number of
            // The bucket is already used, does it have an identical value?
            shift_to_index = (shift_to_index + 1) & m_mask;
        OrderedHashTableIterator<HashTable, T, BucketType>,
    }
            if (shift_from_bucket->state == BucketState::Free)
            for (auto& bucket : *this)
    }

namespace AK {
    }
        : m_bucket(bucket)
    template<typename TUnaryPredicate>
    {
            bucket.next = nullptr;
    }

    {


private:
                // Find a free bucket, swapping with smaller probe length buckets along the way
        }
    bool operator!=(ReverseOrderedHashTableIterator const& other) const { return m_bucket != other.m_bucket; }

        {

            m_collection_data = { nullptr, nullptr };

        T const* slot() const { return reinterpret_cast<T const*>(storage); }

    static constexpr size_t size_in_bytes(size_t capacity) { return sizeof(BucketType) * capacity; }
            ++m_bucket;
    [[nodiscard]] ConstIterator find(unsigned hash, TUnaryPredicate predicate) const
        }
    {
        BucketType* tail { nullptr };

            other.m_collection_data = { nullptr, nullptr };
        rehash(other.capacity());
        }
        }
    }
    [[nodiscard]] T& ensure(unsigned hash, TUnaryPredicate predicate, InitializationCallback initialization_callback, HashSetExistingEntryBehavior existing_entry_behavior)

            bucket_index = (bucket_index + 1) & m_mask;
        size_t probe_length = 0;
                        bucket->state = bucket_state_for_probe_length(probe_length);
                }
    {

    }
    }

    [[nodiscard]] ReverseConstIterator rbegin() const
            return {};
                if (left_bucket->previous) {
            auto shift_from_probe_length = used_bucket_probe_length(*shift_from_bucket);

        if constexpr (!IsTriviallyDestructible<T>) {
                    left_bucket->next->previous = left_bucket;
        for (size_t i = 0; i < capacity(); ++i) {
                        probe_length = target_probe_length;
        case HashSetResult::InsertedNewEntry:
    ALWAYS_INLINE LookupForWritingResult lookup_for_writing(u32 const hash, TUnaryPredicate predicate,
                for (;;) {
    [[nodiscard]] size_t size() const { return m_size; }
    [[nodiscard]] ReverseIterator rbegin()
    }
            else
    }
    requires(IsOrdered)
            return true;
            if constexpr (IsOrdered) {
    struct Bucket {
            if constexpr (TraitsForT::may_have_slow_equality_check()) {
            it->~T();
// A set datastructure based on a hash table with closed hashing.
            return Error::from_errno(ENOMEM);
    T* operator->() { return m_bucket->slot(); }
    BucketType* m_bucket { nullptr };
        case HashSetResult::KeptExistingEntry:

        m_mask = new_capacity - 1;
        HashTable temporary(other);
    template<typename U, size_t N>
    {

    };
    void rehash(size_t new_capacity)
                if (!m_collection_data.head) [[unlikely]] {
        }
        if (is_empty())
        T element = move(*m_collection_data.tail->slot());
    }
    {
    [[nodiscard]] bool contains(T const& value) const
        *this = HashTable();
    }
    friend OrderedHashTableType;

        auto update_collection_for_swapped_buckets = [&](BucketType* left_bucket, BucketType* right_bucket) {
                bucket->hash.set(hash);
    void operator++() { m_bucket = m_bucket->previous; }
        m_buckets[shift_to_index].state = BucketState::Free;
    bool remove_all_matching(TUnaryPredicate const& predicate)
            auto& bucket = m_buckets[i];
        if (bucket.state == BucketState::CalculateLength) {
    ReplacedExistingEntry,
        return ConstIterator(lookup_with_hash(hash, move(predicate)), end_bucket());

};
            if (m_buckets[i].state != BucketState::Free)
            if (m_bucket == m_end_bucket) {
public:
        if constexpr (IsOrdered)
            return actual_bucket_index - ideal_bucket_index;
        StoredHash hash;
                continue;
            (*bucket.slot()) = forward<U>(value);

            write_value(move(*it), HashSetExistingEntryBehavior::Keep);
            auto& bucket = m_buckets[i];
            return;
                }

                probe_length = target_probe_length;
        u32 const hash = TraitsForT::hash(value);
            bucket.previous = nullptr;
    void clear()
    bool remove(T const& value)
            break;
        return element;
        size_t shift_to_index = &bucket - m_buckets;
public:

        default:
};
    void remove(Iterator& iterator)


                // Copy out bucket
            if (bucket.state == BucketState::Free || !predicate(*bucket.slot()))
                return true;
    requires(IsSame<TraitsForT, Traits<T>>) [[nodiscard]] Iterator find(K const& value, TUnaryPredicate predicate)
        auto update_collection_for_new_bucket = [&](BucketType& bucket) {
        default:
};
    [[nodiscard]] Iterator end()
    NO_UNIQUE_ADDRESS CollectionDataType m_collection_data;
            auto target_probe_length = used_bucket_probe_length(*bucket);
    {
        auto [result, bucket] = lookup_for_writing<U>(hash, [&](auto& candidate) { return TraitsForT::equals(candidate, static_cast<T const&>(value)); }, existing_entry_behavior);
            if (bucket->state == BucketState::Free)
// - Free: empty bucket
    {

    }
    using ReverseIterator = Conditional<IsOrdered,
    requires(IsOrdered)
    }
    }
            shift_to_bucket->state = bucket_state_for_probe_length(shift_from_probe_length - 1);
        return ReverseIterator(m_collection_data.tail);
    [[nodiscard]] ReverseIterator rend()
        return find(value) != end();
        VERIFY(bucket.state != BucketState::Free);
};

    BucketType* m_buckets { nullptr };
    }
    BucketType* end_bucket()
    requires(IsOrdered)
template<typename HashTableType, typename T, typename BucketType>
