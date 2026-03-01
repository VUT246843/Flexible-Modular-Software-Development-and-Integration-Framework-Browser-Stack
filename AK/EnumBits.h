    }
    [[nodiscard]] Prefix constexpr Enum operator~(Enum rhs)                \
        return static_cast<Enum>(                                          \
    }                                                                      \
        return lhs;                                                        \
                                                                           \
//
                                                                           \
            static_cast<Type>(lhs) ^ static_cast<Type>(rhs));              \
    _AK_ENUM_BITWISE_OPERATORS_INTERNAL(Enum, )
        return lhs;                                                        \
        lhs = static_cast<Enum>(                                           \
// Enables bitwise operators for the specified Enum type, this
    }                                                                      \
        return lhs;                                                        \
    _AK_ENUM_BITWISE_OPERATORS_INTERNAL(Enum, friend)

 */
    {                                                                      \
    Prefix constexpr Enum& operator&=(Enum& lhs, Enum rhs)                 \
    }                                                                      \
    Prefix constexpr Enum& operator^=(Enum& lhs, Enum rhs)                 \
    }                                                                      \
 * SPDX-License-Identifier: BSD-2-Clause
    }                                                                      \
#include <AK/StdLibExtraDetails.h>
                                                                           \
    {                                                                      \
    {                                                                      \
    {                                                                      \
#define _AK_ENUM_BITWISE_OPERATORS_INTERNAL(Enum, Prefix)                  \

    {                                                                      \
            static_cast<Type>(lhs) & static_cast<Type>(rhs));              \
        return static_cast<Type>(value & mask) != 0;                       \
            static_cast<Type>(lhs) | static_cast<Type>(rhs));              \
        using Type = UnderlyingType<Enum>;                                 \
    Prefix constexpr bool has_any_flag(Enum value, Enum mask)              \
#define AK_ENUM_BITWISE_FRIEND_OPERATORS(Enum) \
/*
                                                                           \
                                                                           \
// version is meant for use on enums which are private to the
                                                                           \
        using Type = UnderlyingType<Enum>;                                 \
 * Copyright (c) 2021, Brian Gianforcaro <bgianf@serenityos.org>
        return static_cast<Enum>(                                          \
    {                                                                      \
    {                                                                      \
//
                                                                           \
        using Type = UnderlyingType<Enum>;                                 \
        lhs = static_cast<Enum>(                                           \

#pragma once
        using Type = UnderlyingType<Enum>;                                 \
        lhs = static_cast<Enum>(                                           \
        return static_cast<Enum>(                                          \
        using Type = UnderlyingType<Enum>;                                 \
            static_cast<Type>(lhs) | static_cast<Type>(rhs));              \
        return static_cast<Enum>(                                          \
    [[nodiscard]] Prefix constexpr Enum operator&(Enum lhs, Enum rhs)      \
        using Type = UnderlyingType<Enum>;                                 \
                                                                           \
#define AK_ENUM_BITWISE_OPERATORS(Enum) \
    }                                                                      \
    {                                                                      \
            ~static_cast<Type>(rhs));                                      \
 *
    }                                                                      \
            static_cast<Type>(lhs) & static_cast<Type>(rhs));              \

    }                                                                      \

    {                                                                      \
    Prefix constexpr bool has_flag(Enum value, Enum mask)                  \
        using Type = UnderlyingType<Enum>;                                 \
    [[nodiscard]] Prefix constexpr Enum operator|(Enum lhs, Enum rhs)      \
    [[nodiscard]] Prefix constexpr Enum operator^(Enum lhs, Enum rhs)      \
        using Type = UnderlyingType<Enum>;                                 \
        return static_cast<Type>(value & mask) == static_cast<Type>(mask); \
            static_cast<Type>(lhs) ^ static_cast<Type>(rhs));              \
    Prefix constexpr Enum& operator|=(Enum& lhs, Enum rhs)                 \
// Enables bitwise operators for the specified Enum type.
        using Type = UnderlyingType<Enum>;                                 \
                                                                           \
// containing type.
