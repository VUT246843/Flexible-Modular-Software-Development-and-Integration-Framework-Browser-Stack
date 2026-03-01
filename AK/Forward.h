using AK::BigEndianInputBitStream;
#pragma once
struct Array;

template<size_t precision, typename Underlying = i32>
template<typename T>
class SimpleIterator;
using OrderedHashTable = HashTable<T, TraitsForT, true>;
class SeekableStream;
using AK::UnixDateTime;

template<typename T>
struct Traits;
class ByteString;
using AK::JsonArraySerializer;
enum class FastLastAccess : u8 {

class UnixDateTime;
#include <AK/StdLibExtras.h>


 * SPDX-License-Identifier: BSD-2-Clause

template<typename T>
using AK::LittleEndianOutputBitStream;
template<typename K, typename V, typename KeyTraits = Traits<K>, typename ValueTraits = Traits<V>, bool IsOrdered = false>
template<typename T, typename TSizeCalculationPolicy = DefaultSizeCalculationPolicy>

class OwnPtr;
}
using AK::OwnPtr;

using AK::FixedArray;
using AK::Utf8CodePointIterator;
 *
using AK::TrailingCodePointTransformation;
template<typename T, size_t Size>

}
using AK::Span;
class [[nodiscard]] ErrorOr;

using AK::Traits;
using AK::GenericLexer;
template<typename>

using AK::ByteBuffer;
class FixedPoint;

using AK::Optional;
class LittleEndianInputBitStream;

using AK::ByteString;
using AK::Utf32View;
class SearchableCircularBuffer;
template<typename Out, typename... In>
 * Copyright (c) 2020, Andreas Kling <andreas@ladybird.org>
namespace Detail {
using AK::ConstrainedStream;
class Utf8View;
class AtomicRefCounted;


using AK::FlyString;
template<>
namespace AK {

class Optional<FlyString>;

#endif
template<typename T>
using AK::HashMap;
template<typename T, size_t inline_capacity = 0, FastLastAccess = FastLastAccess::No>
using AK::LittleEndianInputBitStream;
class Optional;
#include <AK/Types.h>
using ReadonlySpan = Span<T const>;
class ByteBuffer;
using AK::JsonObject;
template<typename CharType>
using ReadonlyBytes = ReadonlySpan<u8>;
class Utf32CodePointIterator;

class RefPtr;

template<typename>

using AK::IPv6Address;
using AK::Badge;
using AK::JsonValue;

class Utf8CodePointIterator;
using AK::DoublyLinkedList;
class Badge;
using AK::ValueComparingNonnullRefPtr;
using AK::BigEndianOutputBitStream;

#include <AK/DefaultDelete.h>

using AK::StringView;
class LittleEndianOutputBitStream;
using AK::Utf16String;
template<typename T, typename TDeleter = DefaultDelete<T>>
template<>
template<typename T, AK::MemoryOrder DefaultMemoryOrder>
template<typename>

class IPv6Address;

using AK::SinglyLinkedList;
template<typename T>
class StringBuilder;

class CircularQueue;
class Utf32View;


class Function<Out(In...)>;

using AK::SeekableStream;
class HashTable;
using AK::AtomicRefCountedBase;
using AK::JsonObjectSerializer;
using AK::LexicalPath;

using AK::ValueComparingRefPtr;
using ByteBuffer = Detail::ByteBuffer<32>;
using Bytes = Span<u8>;
class Duration;

class HashMap;
class BigEndianOutputBitStream;
using AK::Utf16GenericLexer;
using AK::StackInfo;
template<typename T>
using AK::ReadonlyBytes;
template<typename T, typename TraitsForT = Traits<T>>
requires(!IsRvalueReference<T>) class Vector;
template<typename T>
using AK::Utf16View;

template<typename T>
class CircularBuffer;
using AK::HashTable;

using AK::Error;
using AK::RefPtr;

#include <AK/SinglyLinkedListSizePolicy.h>
class Span;
using AK::NonnullRefPtr;
using AK::IPv4Address;
using AK::Utf8View;
using AK::NonnullOwnPtr;
class Stream;
class IPv4Address;

class GenericLexer;
enum class TrailingCodePointTransformation : u8;
using AK::CircularBuffer;
using AK::Stream;
using AK::SearchableCircularBuffer;
template<typename T>
using AK::AtomicRefCounted;
class ConstrainedStream;

struct ValueComparingRefPtr;
class Utf16View;
/*

class WeakPtr;
};

template<typename T>
using GenericLexer = Detail::GenericLexer<char>;
struct ValueComparingNonnullRefPtr;

using AK::Bitmap;
template<typename T>
using AK::String;
class Atomic;
class FixedArray;
class StringData;

#if USING_AK_GLOBALLY

class Optional<String>;
 */

class ByteStringImpl;
    No,
class NonnullRefPtr;

template<typename T>

template<typename T, size_t capacity>
class Bitmap;
template<typename T, typename TraitsForT = Traits<T>, bool IsOrdered = false>
class Error;
class JsonArray;
class SinglyLinkedList;
using AK::Utf16FlyString;
class DoublyLinkedList;
using AK::FastLastAccess;
class Utf16FlyString;
using AK::CountingStream;
template<typename T, typename ErrorType = Error>
class CountingStream;
using AK::Bytes;
using Utf16GenericLexer = Detail::GenericLexer<char16_t>;
class StringView;
template<typename Container, typename ValueType>
using AK::JsonArray;
class JsonArraySerializer;
class StackInfo;
using AK::Utf32CodePointIterator;
template<typename T, size_t node_cache_size = 0>
class LexicalPath;
class JsonValue;
class AtomicRefCountedBase;
class NonnullOwnPtr;
class JsonObjectSerializer;
    Yes,
using AK::Vector;
template<typename T>
using AK::Array;

using OrderedHashMap = HashMap<K, V, KeyTraits, ValueTraits, true>;

class Utf16StringData;
class FlyString;

class Function;

using AK::ErrorOr;
class BigEndianInputBitStream;
template<typename K, typename V, typename KeyTraits = Traits<K>, typename ValueTraits = Traits<V>>
template<size_t inline_capacity>
class JsonObject;
class Utf16String;
using AK::CircularQueue;
using AK::StringBuilder;
class String;
using AK::Function;
using AK::Atomic;

