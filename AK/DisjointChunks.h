            if (m_chunks.first().size() > index)



        return result;

    {
    } else {
    DisjointSpans& operator=(DisjointSpans&&) = default;

    auto* operator->()
    }

    template<size_t InlineSize = 0>

    DisjointIterator<ChunkType, true, InlineCapacity> begin() const { return { m_chunks }; }
    DisjointSpans slice(size_t start) const { return slice(start, size() - start); }
        return all_of(m_chunks, [](auto& chunk) { return chunk.is_empty(); });
                // Happy path! move the chunk itself.
        }
                return &m_chunks.first().at(index);
#include <AK/StdLibExtras.h>
    SpanAndOffset span_around(size_t index)


        // Make sure that we weren't asked to make a slice larger than possible.
        if (m_chunk_index < m_chunks.size()) {
    {
        new_chunk.swap(copied_chunk);
    T const* find(size_t index) const
        spans.ensure_capacity(m_chunks.size());
    DisjointSpans slice(size_t start, size_t length) const

#include <AK/AllOf.h>
    ChunkType& last_chunk() { return m_chunks.last(); }
    T const& at(size_t index) const { return const_cast<DisjointChunks&>(*this).at(index); }
    size_t size() const

private:
    DisjointIterator<ChunkType, false, InlineCapacity> begin() { return { m_chunks }; }
        return *this;
    }

        return &m_chunks[m_chunk_index][m_index_in_chunk];
                offset = next_offset;
    DisjointIterator<Span<T>, false> end() { return { m_spans, {} }; }
        size_t offset;
public:
#pragma once
    bool operator==(DisjointIterator const& other) const
/*
        return const_cast<DisjointSpans*>(this)->find(index);

            chunk_and_offset.chunk = &m_chunks.last();
    }

                first = false;
            }
    }
FixedArray<T> shatter_chunk(FixedArray<T>& source_chunk, size_t start, size_t sliced_length)
    struct SpanAndOffset {
    size_t size() const
    }

    DisjointChunks release_slice(size_t start) & { return move(*this).slice(start); }
        for (; it != end(); ++it, ++other_it) {
    SpanContainer const& individual_spans() const { return m_spans; }

    DisjointIterator<Span<T>, false> begin() { return { m_spans }; }
            length -= sliced_length;
            while (m_chunks[m_chunk_index].is_empty())
    {
    }
            if (*it != *other_it)
        auto it = begin();
        Span<T>& span;
}
        }
    }

using AK::DisjointSpans;
        return true;
    }
        }
    }
    bool is_empty() const
        for (auto& chunk : m_chunks) {
    }
        if (m_chunks.size() == 1) {

{
    auto wanted_slice = source_chunk.span().slice(start, sliced_length);
            return;
        return spans;
    using ReferenceType = Conditional<IsConst, AddConst<Vector<ChunkType, InlineCapacity>>, Vector<ChunkType, InlineCapacity>>&;
        for (auto& chunk : m_chunks) {
            if (length == 0)
            spans.unchecked_append(const_cast<ChunkType&>(chunk).span());
        }
        for (auto const& value : span) {
        m_chunks.ensure_capacity(needed_capacity);
    DisjointSpans(DisjointSpans&&) = default;
};
        auto copied_chunk = FixedArray<T>::create(wanted_slice).release_value_but_fixme_should_propagate_errors();
        return &other.m_chunks == &m_chunks && other.m_index_in_chunk == m_index_in_chunk && other.m_chunk_index == m_chunk_index;
    }
    ReferenceType m_chunks;
struct Traits<DisjointSpans<T>> : public DefaultTraits<DisjointSpans<T>> {


        size_t offset = 0;

    {
                continue;
    auto& operator*()
        }
    DisjointSpans(DisjointSpans const&) = default;
    DisjointIterator& operator++()
                continue;

    {
};
        VERIFY(value != nullptr);
        }
    }
        return m_chunks[m_chunk_index][m_index_in_chunk];
{
            return { nullptr, index };
    if constexpr (IsTriviallyConstructible<T>) {
        return all_of(m_spans, [](auto& span) { return span.is_empty(); });
    void extend(DisjointChunks&& chunks) { m_chunks.extend(move(chunks.m_chunks)); }
#if USING_AK_GLOBALLY
            if (chunk.is_empty())
    }
    {
    {
            first_chunk.extend(move(chunk));
    DisjointSpans<T, Vector<Span<T>, InlineSize>> spans() const&
    bool is_empty() const
private:

    ChunkType& first_chunk() { return m_chunks.first(); }
    static unsigned hash(DisjointSpans<T> const& span)
        } else {

        for (auto& chunk : m_chunks)
    ~DisjointSpans() = default;
        DisjointSpans spans;
        for (auto& span : m_spans) {
    T const& operator[](size_t index) const { return at(index); }

        if (other.size() != size())
    T& operator[](size_t index) { return at(index); }
        auto other_it = other.begin();
    DisjointIterator<ChunkType, true, InlineCapacity> end() const { return { m_chunks, {} }; }
    auto wanted_slice = source_chunk.span().slice(start, sliced_length);

        for (auto& entry : wanted_slice)
                ++m_chunk_index;

class DisjointSpans {
    ChunkAndOffset chunk_around(size_t index)
    {
        TypedTransfer<T>::move(new_chunk.data(), wanted_slice.data(), wanted_slice.size());
            if (next_offset <= index) {
 * Copyright (c) 2022, kleines Filmröllchen <filmroellchen@serenityos.org>
namespace AK {
    DisjointChunks slice_from_end(size_t length) && { return move(*this).slice(size() - length, length); }

    }
    }
    DisjointIterator<Span<T>, true> end() const { return { m_spans, {} }; }
        , m_index_in_chunk(0)
    size_t m_chunk_index { 0 };
    {
    Vector<ChunkType, InlineCapacity> m_chunks;
 * Copyright (c) 2021, Ali Mohammad Pur <mpfard@serenityos.org>
            if (span.is_empty())
    {
            ++m_chunk_index;
            m_chunks.empend();

#include <AK/Forward.h>
    source_chunk.remove(start, sliced_length);
        return { m_spans.last(), index - (offset - m_spans.last().size()) };
    ChunkType new_chunk;
    void clear() { m_chunks.clear(); }
    void insert(size_t index, T value)
    DisjointChunks() = default;


    T& operator[](size_t index) { return at(index); }

        return m_spans[0];


        return { &m_chunks.last(), index - (offset - m_chunks.last().size()) };
}

        : m_chunk_index(chunks.size())
                continue;
    {
        }
    }
    if constexpr (IsTriviallyConstructible<T>) {
        first_chunk.ensure_capacity(size);
        return &chunk_and_offset.chunk->at(chunk_and_offset.offset);
        if (m_index_in_chunk + 1 >= chunk.size()) {
    ChunkType const& first_chunk() const { return m_chunks.first(); }
            return false;
            return { &chunk, index - offset };
            if (next_offset <= index) {
    SpanContainer m_spans;
        return const_cast<DisjointChunks*>(this)->find(index);
#endif
            auto sliced_length = min(length, chunk.size() - start);

    T* find(size_t index)

                result.m_chunks.append(move(new_chunk));
};

        }
    auto rest_of_chunk = FixedArray<T>::create(source_chunk.span().slice(start)).release_value_but_fixme_should_propagate_errors();
        return size;
        return hash;
        new_chunk.resize(wanted_slice.size());
        auto chunk_and_offset = chunk_around(index);
    DisjointChunks& operator=(DisjointChunks&&) = default;
ChunkType shatter_chunk(ChunkType& source_chunk, size_t start, size_t sliced_length)

    {
            if (length == 0)
    }
        Vector<Span<T>, InlineSize> spans;
                continue;
private:
 *
template<typename T, typename ChunkType>

            }
    T& at(size_t index)
    DisjointIterator(ReferenceType chunks)


#include <AK/Try.h>
        auto it = begin();
    T const* find(size_t index) const
        }
    {
template<typename T, typename SpanContainer = Vector<Span<T>>>
template<typename T>
        new_chunk.ensure_capacity(wanted_slice.size());
    {
        }
        unsigned hash = 0;
    {
    constexpr static bool is_trivial() { return false; }
            if (start == 0 && sliced_length == chunk.size()) {
    {
    void extend(DisjointChunks const& chunks) { m_chunks.extend(chunks.m_chunks); }
            auto next_offset = chunk.size() + offset;
        for (auto& span : m_spans) {

        for (auto& chunk : m_chunks)
    ~DisjointChunks() = default;
template<typename T>
#include <AK/Span.h>
        while (m_chunk_index < m_chunks.size() && m_chunks[m_chunk_index].is_empty())


                return false;
    }
                result.m_chunks.append(move(chunk));
        if (!chunk_and_offset.chunk) {
                return false;
                start -= span.size();
            if (start >= chunk.size()) {
    ChunkType const& last_chunk() const { return m_chunks.last(); }
            auto value_hash = Traits<T>::hash(value);
    }

private:

    };
            hash = pair_int_hash(hash, value_hash);
    }
    }
    };
template<typename ChunkType, bool IsConst, size_t InlineCapacity = 0>
    T& at(size_t index)
        VERIFY(m_spans.size() == 1);
        auto value = find(index);

                continue;
        auto other_it = other.begin();
        for (auto& chunk : m_chunks) {
        size_t sum = 0;
        return DisjointSpans<T, Vector<Span<T>, InlineSize>> { move(spans) };
        return m_chunks.is_empty() ? ReadonlySpan<T> {} : m_chunks.first().span();
        if (span_and_offset.offset >= span_and_offset.span.size())
    void flatten()
            return nullptr;
    {
    DisjointChunks slice(size_t start, size_t length) &&
class DisjointChunks {
    auto const& operator*() const { return m_chunks[m_chunk_index][m_index_in_chunk]; }
            }
        auto& chunk = m_chunks[m_chunk_index];
    DisjointChunks(DisjointChunks const&) = default;
            auto next_offset = span.size() + offset;
            if (*it != *other_it)
    }
        auto& first_chunk = m_chunks.first();
        if (other.size() != size())
        auto value = find(index);
        if (m_chunks.size() == 1)
        size_t size = 0;
            start = 0;
    {
        if (m_chunks.size() == 1) {
    return new_chunk;
            start = 0;
    T const& at(size_t index) const { return const_cast<DisjointSpans&>(*this).at(index); }

    DisjointSpans& operator=(DisjointSpans const&) = default;

    }

    struct EndTag {
        m_chunks.remove_all_matching([](auto& chunk) { return chunk.is_empty(); });
            return DisjointSpans<T, Vector<Span<T>, InlineSize>> { move(spans) };
        auto span_and_offset = span_around(index);

        return sum;
    {
    {
};
    DisjointChunks release_slice(size_t start, size_t length) & { return move(*this).slice(start, length); }
    {

            return nullptr;
    {
            size += span.size();
    {
                break;
        return *value;
 * SPDX-License-Identifier: BSD-2-Clause
            spans.append(const_cast<ChunkType&>(m_chunks[0]).span());
    DisjointChunks slice(size_t start) && { return move(*this).slice(start, size() - start); }
        chunk_and_offset.chunk->insert(chunk_and_offset.offset, move(value));
        // Make sure that we weren't asked to make a slice larger than possible.
    {
                continue;
    bool operator==(DisjointChunks const& other) const

    DisjointChunks(DisjointChunks&&) = default;
    }
    return new_chunk;
    auto const* operator->() const { return &m_chunks[m_chunk_index][m_index_in_chunk]; }
                // Shatter the chunk, we were asked for only a part of it :(
            }
        VERIFY(length == 0);
        return true;
    }
        return *value;
        ChunkType* chunk;

template<typename T, typename ChunkType = Vector<T>>
        auto chunk_and_offset = chunk_around(index);


            sum += chunk.size();
            return m_chunks.first().insert(index, value);
using AK::DisjointChunks;
        return &span_and_offset.span.at(span_and_offset.offset);
        VERIFY(length == 0);
                start -= chunk.size();
    {

    }
    {
        for (auto& span : m_spans)
struct DisjointIterator {
    };
    } else {
        TypedTransfer<T>::move(new_chunk.data(), wanted_slice.data(), wanted_slice.size());
        if (m_chunk_index >= m_chunks.size())
        auto size = this->size();

    [[nodiscard]] ReadonlySpan<T> flat_data() const
    struct ChunkAndOffset {
                continue;
 */
    void ensure_capacity(size_t needed_capacity)
            new_chunk.unchecked_append(move(entry));
            spans.m_spans.append(span.slice(start, sliced_length));
        m_chunks.remove(1, m_chunks.size() - 1);
        }
    requires(!IsConst)
        }
    DisjointChunks& operator=(DisjointChunks const&) = default;
    {
    {
            m_index_in_chunk = 0;
            auto sliced_length = min(length, span.size() - start);
        if (!chunk_and_offset.chunk || chunk_and_offset.offset >= chunk_and_offset.chunk->size())
    explicit DisjointSpans(SpanContainer spans)
    DisjointIterator<ChunkType, false, InlineCapacity> end() { return { m_chunks, {} }; }
    {
    requires(!IsConst)
    bool operator==(DisjointSpans const& other) const
                offset = next_offset;
            return { span, index - offset };
        for (; it != end(); ++it, ++other_it) {
    source_chunk.swap(rest_of_chunk);
public:
    constexpr static auto InlineCapacity = IsCopyConstructible<ChunkType> ? 1 : 0;
    FixedArray<T> new_chunk = FixedArray<T>::must_create_but_fixme_should_propagate_errors(wanted_slice.size());
        size_t offset = 0;

            if (start >= span.size()) {
namespace Detail {
        : m_chunks(chunks)

        VERIFY(m_chunks.size() <= 1);
    void append(ChunkType&& chunk) { m_chunks.append(move(chunk)); }
    size_t m_index_in_chunk { 0 };
    }
    }
        if (m_chunks.is_empty())


    }
    }
    T const& operator[](size_t index) const { return at(index); }

            ++m_chunk_index;
            }
                break;
            return nullptr;
    }
    }

    DisjointIterator<Span<T>, true> begin() const { return { m_spans }; }
    T* find(size_t index)
    DisjointSpans slice_from_end(size_t length) const { return slice(size() - length, length); }


        VERIFY(value != nullptr);


        : m_spans(move(spans))
        }

            return false;
        bool first = true;
            ++m_index_in_chunk;
        DisjointChunks result;
            }

            if (first) {
            } else {
}
        , m_chunks(chunks)
    {
            return *this;

        if (m_chunks.is_empty())
    DisjointSpans() = default;
    Span<T> singular_span() const
    DisjointIterator(ReferenceType chunks, EndTag)
            length -= sliced_length;
                auto new_chunk = Detail::shatter_chunk<T>(chunk, start, sliced_length);
        size_t offset;
}
