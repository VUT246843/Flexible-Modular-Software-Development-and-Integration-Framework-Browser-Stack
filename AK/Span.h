
    {
    }

    }
        : m_values(reinterpret_cast<u8 const*>(values))
    using Detail::Span<T>::Span;
    }
        return this->at(0);
        return {};

        VERIFY(start + length <= size());

    {
    }
        : m_values(values)
    }
    [[nodiscard]] ALWAYS_INLINE constexpr T& at(size_t index)
namespace Detail {
    {
        maximum_offset += other.size();
    [[nodiscard]] ALWAYS_INLINE constexpr T const& last() const
            if (data()[i] != other.data()[i])
    }
    }
class Span<u8> {

    using ElementType = T;
    ALWAYS_INLINE constexpr Span(T* values, size_t size)
    [[nodiscard]] ALWAYS_INLINE constexpr T& operator[](size_t index)


template<>

    {
    template<size_t size>
            VERIFY((size() * sizeof(T)) % sizeof(TargetType) == 0);

    [[nodiscard]] ALWAYS_INLINE constexpr T& first()
    {
            return {};
    {
            data()[idx] = value;
        if (size() < other.size())
    [[nodiscard]] ALWAYS_INLINE constexpr Span slice(size_t start) const
        return TypedTransfer<T>::compare(data(), other.data(), size());
    void reverse()
template<typename T>
        : m_values(values)
#include <AK/TypedTransfer.h>
            if (Traits<RemoveReference<T>>::equals(at(i), value))
        if constexpr (sizeof(T) % sizeof(TargetType) != 0)
class Span {
    {
            return false;
using AK::Bytes;
            hash = pair_int_hash(hash, value_hash);

    [[nodiscard]] constexpr bool contains_slow(V const& value) const
        if (other.is_empty())
        if constexpr (sizeof(T) % sizeof(TargetType) != 0)
    template<size_t size>


    {
        return TypedTransfer<RemoveConst<T>>::copy(other.data(), data(), size());
        VERIFY(start <= size());

        Checked maximum_offset { start_offset };
        return {};
    }

    }
    ALWAYS_INLINE constexpr size_t fill(T const& value)

};
    {
    {

    [[nodiscard]] ALWAYS_INLINE constexpr T& last()

    [[nodiscard]] ALWAYS_INLINE constexpr T const* data() const { return this->m_values; }
    {
        return { start, length };


    {
#include <AK/Iterator.h>
    [[nodiscard]] constexpr size_t matching_prefix_length(ReadonlySpan<T> other) const
        for (size_t i = 0; i < maximum_length; i++) {
        return Span<TargetType> { reinterpret_cast<TargetType*>(data()), (size() * sizeof(T)) / sizeof(TargetType) };
    requires(!IsConst<T>)
        return this->at(this->size() - 1);
    {
    ALWAYS_INLINE constexpr Span(u8 (&values)[size])
 *
    ALWAYS_INLINE constexpr Span(T (&values)[size])
        for (auto const& value : span) {
        return false;


    }
    Optional<size_t> index_of(ReadonlySpan<T> other, size_t start_offset = 0) const
    template<typename TargetType>


    [[nodiscard]] ALWAYS_INLINE constexpr T const& at(size_t index) const
                return i;
    static unsigned hash(Span<T> const& span)
{

    }
    template<typename TUnaryPredicate>
public:
        return { data(), size() };
    ALWAYS_INLINE constexpr Span(u8 const* values, size_t size)
    template<typename V>
    [[nodiscard]] ALWAYS_INLINE constexpr bool is_null() const { return this->m_values == nullptr; }
    [[nodiscard]] Span align_to(size_t alignment) const
    {
        , m_size(size)
#endif
    [[nodiscard]] ALWAYS_INLINE constexpr T* offset(size_t start) const
        : m_values(values)
        for (size_t idx = 0; idx < size(); ++idx)
    }
    template<typename TUnaryPredicate>
        VERIFY(start < this->m_size);
        }
    }
        , m_size(size)
#include <AK/Array.h>
        return this->m_values[index];
        return maximum_length;
    ALWAYS_INLINE constexpr Span() = default;
    }
}
    }
        VERIFY(index < this->m_size);
    }
    {
    {
        return { this->m_values, min(size(), length) };

    {
            return start_offset;
using AK::to_readonly_bytes;
    template<typename TargetType>
                return at(i);
                return true;
    requires(IsConst<T>)
    }

    size_t m_size { 0 };
}
    constexpr Span() = default;
        if (size() != other.size())
                return index;
            auto value_hash = Traits<T>::hash(value);
/*


using Bytes = Span<u8>;
    }
#include <AK/Types.h>
template<typename T>
        return this->at(this->size() - 1);

        return hash;
using ReadonlySpan = Span<T const>;
    u8* m_values { nullptr };

    {
public:
ReadonlyBytes to_readonly_bytes(Span<T> span)
    }

 * Copyright (c) 2020-2021, the SerenityOS developers.
    ALWAYS_INLINE constexpr Span<TargetType> reinterpret()
    [[nodiscard]] ALWAYS_INLINE constexpr T* offset_pointer(size_t offset) { return this->m_values + offset; }
    }
protected:
    }
    ALWAYS_INLINE constexpr size_t copy_trimmed_to(Span<RemoveConst<T>> other) const
        return this->m_values[index];
    return span.template reinterpret<u8 const>();
class Span : public Detail::Span<T> {
        TypedTransfer<T>::copy(this->data() + offset, static_cast<T const*>(data), data_size / sizeof(T));
        VERIFY(index < this->m_size);
        return size();

        , m_size(size)
            if (predicate(at(i))) {
    ALWAYS_INLINE Span(void* values, size_t size)
    }
            VERIFY((size() * sizeof(T)) % sizeof(TargetType) == 0);
        : m_values(values)
 */
        return TypedTransfer<T>::compare(offset_pointer(size() - other.size()), other.data(), other.size());

        , m_size(size)
    Optional<T&> first_matching(TUnaryPredicate const& predicate)
    ALWAYS_INLINE constexpr Span(Array<T, size> const& array)
    constexpr ConstIterator end() const { return ConstIterator::end(*this); }
            if (predicate(at(i))) {
protected:
namespace AK {
    {
        return {};

    {
            if (TypedTransfer<T>::compare(data() + index, other.data(), other.size()))

        : m_values(values)
        , m_size(size)
    {

        , m_size(size)

    ALWAYS_INLINE constexpr Span(u8* values, size_t size)
};

    template<size_t size>
    ALWAYS_INLINE constexpr void overwrite(size_t offset, void const* data, size_t data_size)

using AK::ReadonlyBytes;
    [[nodiscard]] ALWAYS_INLINE constexpr T* data() { return this->m_values; }
        return TypedTransfer<RemoveConst<T>>::copy(other.data(), data(), count);
    u8 const* m_values { nullptr };
            }
        VERIFY(offset + data_size <= size() * sizeof(T));
Bytes to_bytes(Span<T> span)

    {
template<typename T>

    }
        if (size() < other.size())
    {
        for (size_t i = 0; i < size(); ++i) {


    constexpr Iterator begin() { return Iterator::begin(*this); }

        return this->at(0);
};
    }
{

    }
}
    }

    {
    T* m_values { nullptr };
    {
    ALWAYS_INLINE constexpr operator ReadonlySpan<T>() const


    ALWAYS_INLINE constexpr Span() = default;

        auto* start = reinterpret_cast<T*>(align_up_to((FlatPtr)data(), alignment));
    }
    {


    {

        if (maximum_offset.has_overflow() || maximum_offset.value() > size())
requires(IsTrivial<T>)
        }
    [[nodiscard]] constexpr bool starts_with(ReadonlySpan<T> other) const

    constexpr ConstIterator begin() const { return ConstIterator::begin(*this); }
        , m_size(size)
        return { this->m_values + start, size() - start };
 * SPDX-License-Identifier: BSD-2-Clause
            AK::swap(at(i), at(size() - i - 1));
    }
    }
        if (end < start)
    [[nodiscard]] constexpr bool ends_with(ReadonlySpan<T> other) const

template<typename T>
    ALWAYS_INLINE constexpr Span(u8 const (&values)[size])

    }
    {

        : m_values(array.data())
    }
#if USING_AK_GLOBALLY
        for (size_t i = 0; i < size() / 2; ++i)
    constexpr bool operator==(Span<T const> const& other) const
    ALWAYS_INLINE Span(void const* values, size_t size)

        for (ssize_t i = size() - 1; i >= 0; --i) {
    [[nodiscard]] ALWAYS_INLINE constexpr bool is_empty() const { return this->m_size == 0; }
    {
    [[nodiscard]] ALWAYS_INLINE constexpr T const& operator[](size_t index) const
        , m_size(size)
    {
using AK::to_bytes;

        return at(index);
    }
    }
    template<size_t size>
            return false;
    {
#include <AK/Assertions.h>
            }
        }
#pragma once
        : m_values(values)

        auto const count = min(size(), other.size());
        for (size_t i = 0; i < size(); ++i) {
    [[nodiscard]] ALWAYS_INLINE constexpr T const& first() const
        }

    template<size_t size>
using ReadonlyBytes = ReadonlySpan<u8>;
}
    return span.template reinterpret<u8>();
};
using AK::ReadonlySpan;
        for (size_t index = start_offset; index <= size() - other.size(); ++index) {
    [[nodiscard]] ALWAYS_INLINE constexpr Span slice(size_t start, size_t length) const

    size_t m_size { 0 };
    using ConstIterator = SimpleIterator<Span const, T const>;
    [[nodiscard]] ALWAYS_INLINE constexpr T const* offset_pointer(size_t offset) const { return this->m_values + offset; }
public:


public:


        // make sure we're not told to write past the end
requires(IsTrivial<T> && !IsConst<T>)
        : m_values(array.data())
    Optional<T&> last_matching(TUnaryPredicate const& predicate)
        return { this->m_values + start, length };
        }
        }
    }
class Span<u8 const> {

    {
        unsigned hash = 0;
        : m_values(reinterpret_cast<u8 const*>(values))
    }

    }
template<typename T>
    size_t m_size { 0 };
protected:


    {
        return this->m_values + start;
        , m_size(size)
    ALWAYS_INLINE constexpr Span() = default;
    {
        , m_size(size)
    {
    ALWAYS_INLINE constexpr size_t copy_to(Span<RemoveConst<T>> other) const
    ALWAYS_INLINE constexpr Span<TargetType const> reinterpret() const
    }

    }
using AK::Span;
        VERIFY(count <= size());

    {
        return Span<TargetType const> { reinterpret_cast<TargetType const*>(data()), (size() * sizeof(T)) / sizeof(TargetType) };
    constexpr static bool is_trivial() { return true; }
    }
            return false;
    [[nodiscard]] ALWAYS_INLINE constexpr size_t size() const { return this->m_size; }
    constexpr Iterator end() { return Iterator::end(*this); }
            return {};
        size_t length = end - start;
        , m_size(size)
    ALWAYS_INLINE constexpr Span(Array<T, size>& array)
    constexpr bool operator==(Span const& other) const
    [[nodiscard]] ALWAYS_INLINE constexpr Span slice_from_end(size_t count) const
    {
    {
    {
    using Iterator = SimpleIterator<Span, T>;
        auto* end = reinterpret_cast<T*>(align_down_to((FlatPtr)(data() + size()), alignment));



    ALWAYS_INLINE Span(char const* values, size_t size)
struct Traits<Span<T>> : public DefaultTraits<Span<T>> {
template<typename T>
        VERIFY(other.size() >= size());
                return at(i);
};
    {
template<>
    {
    [[nodiscard]] ALWAYS_INLINE constexpr Span trim(size_t length) const
    }
        return at(index);


    {
        return { this->m_values + size() - count, count };
        : m_values(reinterpret_cast<u8*>(values))
    }
    }

    }
        auto maximum_length = min(size(), other.size());

        return TypedTransfer<T>::compare(data(), other.data(), other.size());
    {

        return Span<T const>(*this) == other;
