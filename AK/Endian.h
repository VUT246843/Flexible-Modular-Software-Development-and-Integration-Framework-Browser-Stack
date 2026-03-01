namespace AK {
#else
    constexpr BigEndian(T value)
    else if constexpr (sizeof(T) == 8)
    {
        static_assert(DependentFalse<T>, "Cannot byte-swap values larger than 64-bits");
    else if constexpr (sizeof(T) == 2)
    v = ((v >> 4) & 0x0F0F) | ((v & 0x0F0F) << 4);    // nibbles
        return static_cast<T>(__builtin_bswap32(static_cast<u32>(value)));
constexpr u16 bitswap(u16 v)

{
    v = ((v >> 2) & 0x3333) | ((v & 0x3333) << 2);    // pairs
class [[gnu::packed]] LittleEndian {
    if constexpr (HostIsLittleEndian || sizeof(T) == 1)

#include <AK/Format.h>
    constexpr BigEndian() = default;
    constexpr operator T() const { return convert_between_host_and_little_endian(m_value); }
ALWAYS_INLINE constexpr T convert_between_host_and_little_endian(T value)
 */
    v = ((v >> 1) & 0x5555) | ((v & 0x5555) << 1);    // even & odd bits
using AK::NetworkOrdered;
};
template<typename T>
    constexpr LittleEndian() = default;
template<typename T>
public:
enum class Endianness {
        return static_cast<T>(__builtin_bswap64(static_cast<u64>(value)));
/*
        return static_cast<T>(__builtin_bswap16(static_cast<u16>(value)));
private:
    else

template<typename T>

template<typename T>
#include <AK/Platform.h>
        return value;


        return static_cast<T>(__builtin_bswap16(static_cast<u16>(value)));



template<typename T>
    Little,
#include <AK/Forward.h>
#if USING_AK_GLOBALLY


    static constexpr bool is_trivially_serializable() { return Traits<T>::is_trivially_serializable(); }
        return value;
ALWAYS_INLINE T convert_between_host_and_network_endian(T value)
};
}
}
{
};
template<typename T>
{
template<typename T>

 *
template<typename T>
struct Traits<LittleEndian<T>> : public DefaultTraits<LittleEndian<T>> {
        return static_cast<T>(__builtin_bswap32(static_cast<u32>(value)));
    return ((v >> 8) & 0x00FF) | ((v & 0x00FF) << 8); // bytes


#endif


{
private:
template<typename T>
    T m_value { 0 };
};

 * SPDX-License-Identifier: BSD-2-Clause
};
#if __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__

};
using AK::bitswap;

    constexpr LittleEndian(T value)
using AK::BigEndian;
requires(HasFormatter<T>) struct Formatter<LittleEndian<T>> : Formatter<T> {
public:
    {
    constexpr operator T() const { return convert_between_host_and_big_endian(m_value); }

}
        return static_cast<T>(__builtin_bswap64(static_cast<u64>(value)));
#endif
inline constexpr static bool HostIsLittleEndian = false;
    }
 * Copyright (c) 2020, the SerenityOS developers.

    else if constexpr (sizeof(T) == 4)
        : m_value(convert_between_host_and_big_endian(value))
inline constexpr static bool HostIsLittleEndian = true;
#pragma once

requires(HasFormatter<T>) struct Formatter<BigEndian<T>> : Formatter<T> {
    T m_value { 0 };
    static constexpr bool is_trivially_serializable() { return Traits<T>::is_trivially_serializable(); }
        static_assert(DependentFalse<T>, "Cannot byte-swap values larger than 64-bits");
ALWAYS_INLINE constexpr T convert_between_host_and_big_endian(T value)
    else
    Host,
    else if constexpr (sizeof(T) == 4)
    Big,

};
}
    if constexpr (sizeof(T) == 1 || !HostIsLittleEndian)
struct Traits<BigEndian<T>> : public DefaultTraits<BigEndian<T>> {
    else if constexpr (sizeof(T) == 2)
    else if constexpr (sizeof(T) == 8)
}
class [[gnu::packed]] BigEndian {
    return convert_between_host_and_big_endian(value);
using AK::LittleEndian;
template<typename T>

        : m_value(convert_between_host_and_little_endian(value))
    }
using NetworkOrdered = BigEndian<T>;
