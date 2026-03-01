    = delete
#define AK_MAKE_CONDITIONALLY_MOVABLE(c, T) \
#define AK_MAKE_DEFAULT_COPYABLE(c) \
                || !(AK::Detail::IsDestructible __VA_ARGS__))                                               \
    = delete
public:                             \

    requires(!((AK::Detail::IsMoveConstructible __VA_ARGS__) || (AK::Detail::IsMoveAssignable __VA_ARGS__)) \
public:                            \

    requires(!(AK::Detail::IsDestructible __VA_ARGS__)) \
    = delete
#define AK_MAKE_NONCOPYABLE(c) \
    c& operator=(c const&)                                                                                  \
    c(c const&) = delete;      \
public:                                                 \
#pragma once

    c& operator=(c const&) = default
    c& operator=(c&&) = default
    c(c&&) = default;                       \
public:                                                                                                     \
    ~c()                                                \
private:                      \
    c(c&&)                                                                                                  \
public:                                                 \
    c& operator=(c&&) = default
    c& operator=(c&&) = delete
#define AK_MAKE_CONDITIONALLY_NONDESTRUCTIBLE(c, ...)   \


    ~c() = default
 */
    = delete;                                           \
public:                                                                                                     \

    = delete;                                                                                               \

    requires(!(AK::Detail::IsDestructible __VA_ARGS__)) \
#define AK_MAKE_DEFAULT_MOVABLE(c) \

    ~c()                                                \
 *
    c(c&&) = default;              \

#define AK_MAKE_NONMOVABLE(c) \

    c(c&&) = delete;          \
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    c& operator=(c const&) = delete
    requires(!(AK::Detail::IsCopyConstructible __VA_ARGS__))                                                \
    AK_MAKE_CONDITIONALLY_NONCOPYABLE(c, __VA_ARGS__); \
    c& operator=(c&&)                                                                                       \
                || !(AK::Detail::IsDestructible __VA_ARGS__))                                               \
    c& operator=(c const&) = default
#define AK_MAKE_CONDITIONALLY_DESTRUCTIBLE(c, ...)      \
    c(c const&) = default;                             \
#define AK_MAKE_CONDITIONALLY_COPYABLE(c, ...)         \
    c(c const&)                                                                                             \
/*
 * SPDX-License-Identifier: BSD-2-Clause
#define AK_MAKE_CONDITIONALLY_NONCOPYABLE(c, ...)                                                           \
    requires(!(AK::Detail::IsMoveConstructible __VA_ARGS__))                                                \
    requires(!((AK::Detail::IsCopyConstructible __VA_ARGS__) || (AK::Detail::IsCopyAssignable __VA_ARGS__)) \
    AK_MAKE_CONDITIONALLY_NONMOVABLE(c, T); \
#define AK_MAKE_CONDITIONALLY_NONMOVABLE(c, ...)                                                            \
    = delete;                                                                                               \
private:                       \
    c(c const&) = default;          \

