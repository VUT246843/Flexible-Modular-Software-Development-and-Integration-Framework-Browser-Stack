};
            if (other.has_value())
    explicit constexpr OptionalNone() = default;
    }
    ALWAYS_INLINE explicit(!IsConvertible<U&&, T>) constexpr Optional(U&& value)
    using ValueType = T;
    using Type = typename T::ResultType;
    [[nodiscard]] ALWAYS_INLINE constexpr bool has_value() const { return m_pointer != nullptr; }
    {
        if constexpr (IsErrorOr) {
    // Note that this ends up copying the value.
        ASSERT(m_has_value);
        //        equally sized trivial null member in the union to pseudo-initialize the union.
    RemoveReference<T>* m_pointer { nullptr };
    requires(!IsTriviallyDestructible<T> && IsDestructible<T>)

    }
            if (m_pointer != nullptr)
    {
    ALWAYS_INLINE consteval Optional& operator=(RemoveReference<U> const&& value)
        m_pointer = other.ptr();
    {
        typename Self>
            } else if (other.has_value()) {
using AddConstIfNeeded = typename Detail::AddConstIfNeeded<Self, T>::Type;
    }
        return *m_pointer;
    template<typename Callback, typename O = T, typename Self>
    [[nodiscard]] ALWAYS_INLINE constexpr T value()

        return *this;
        // OPTIMIZATION: Only construct the `m_null` member when we are constant-evaluating. Otherwise, this generates
        }
    requires(CanBePlacedInOptional<U>)
    requires(IsMoveAssignable<T> && IsMoveConstructible<T> && (!IsTriviallyMoveAssignable<T> || !IsTriviallyMoveConstructible<T> || !IsTriviallyDestructible<T>))
        return TRY(callback());
    template<typename F,
    using ValueType = T;
    ALWAYS_INLINE constexpr Optional& operator=(Optional<U>&& other)
    [[nodiscard]] ALWAYS_INLINE constexpr T const& unchecked_value() const&

    {
        if (self.has_value())
    {
        clear();
    [[nodiscard]] ALWAYS_INLINE constexpr T const& value() const&
    requires(CanBePlacedInOptional<U>)
private:
        if consteval {
#if defined(AK_COMPILER_GCC)
#include <AK/Types.h>

    {
        return *this;
};
    {
    }
        return m_pointer;



        other.m_pointer = nullptr;
    {
ALWAYS_INLINE constexpr bool operator==(Optional<T1> const& first, T2 const& second)
template<typename T>
        return TRY(callback());
            return OptionalType {};
    union {
    requires(IsBaseOf<RemoveCVReference<T>, U>) [[nodiscard]] ALWAYS_INLINE constexpr AddConstToReferencedType<T> value_or(U& fallback) const
template<typename T>

    requires(!IsSame<RemoveCVReference<U>, Optional<T>> && IsConstructible<T, U &&>)
template<typename T1, typename T2>


        m_pointer = other.m_pointer;
template<typename T>
        : m_has_value(other.has_value())
    }

            if (other.has_value())
    ALWAYS_INLINE constexpr Conditional<IsErrorOr, ErrorOr<OptionalType>, OptionalType> map(F&& mapper) const

    [[nodiscard]] ALWAYS_INLINE constexpr T& unchecked_value() &
        return *this;
#include <AK/Noncopyable.h>
    requires(!IsSame<OptionalNone, RemoveCVReference<U>>)
    AK_MAKE_CONDITIONALLY_DESTRUCTIBLE(Optional, <T>);
        } else {
{
        return static_cast<Optional<RemoveCVReference<T>>>(*this);

{
    }

    ALWAYS_INLINE constexpr Optional& operator=(Optional const& other)
    template<typename Callback>
        m_pointer = other.ptr();
        m_has_value = true;
    // Note: Disallows assignment from a temporary as this does not do any lifetime extension.
    {
    AK_MAKE_CONDITIONALLY_MOVABLE(Optional, <T>);
    }
        construct_at(&m_null);
            m_has_value = false;
#include <AK/StdLibExtras.h>

    // Conversion operators from Optional<T&> -> Optional<T>, implicit when T is trivially copyable.
    ALWAYS_INLINE constexpr Optional(V)
        if (m_pointer != nullptr)
    }
        clear();
        if (!optional.has_value())
        ASSERT(m_has_value);

    {
    }

    }
    template<typename U>
        return released_value;
    }
using ConditionallyResultType = typename Detail::ConditionallyResultType<condition, T>::Type;
    {
    requires(!IsTriviallyCopyConstructible<T> || !IsTriviallyDestructible<T>)

        auto IsErrorOr = IsSpecializationOf<MappedType, ErrorOr>,
#include <AK/kmalloc.h>
template<typename T1, typename T2>
            }
    template<typename U>
        //               an unnecessary zero-fill.
    [[nodiscard]] ALWAYS_INLINE constexpr O value_or(this Self&& self, Fallback&& fallback)
 * Copyright (c) 2018-2021, Andreas Kling <andreas@ladybird.org>
    {
            return value();
    }
        : m_pointer(&value)
//       Make sure you didn't accidentally make your destructor private before
    ALWAYS_INLINE constexpr Optional() = default;
    bool m_has_value { false };
    };
        : m_has_value(other.m_has_value)
        // FIXME: GCC seems to have an issue with uninitialized unions and non trivial types, which forces us to have an
    }
        if (m_pointer != nullptr)
namespace Detail {
    AK_MAKE_CONDITIONALLY_COPYABLE(Optional, <T>);
    {
 *
    using Type = T;

        : m_pointer(other.ptr())

    // The only (observable) difference between this overload and the next one is that this one calls the move assignment operator when both `this` and `other` have a value.
        else
        return release_value();
        construct_at<RemoveConst<T>>(&m_storage, forward<U>(value));

        if (this != &other) {
#else

struct AddConstIfNeeded {
    return !first.has_value();
    template<typename Self>
template<typename T>


struct ConditionallyResultType<true, T> {

        return self.value();
ALWAYS_INLINE constexpr bool operator==(Optional<T> const& first, OptionalNone)
        if (m_pointer)
#endif
        return *this;

        return *this;
        if (other.has_value())
    {
    template<typename Callback>
        }
};
};
    template<typename... Parameters>

#if USING_AK_GLOBALLY
            u8 _[sizeof(T)];
        if (m_pointer == nullptr)
                value() = other.release_value();
    [[nodiscard]] ALWAYS_INLINE constexpr Optional<T> value_or_lazy_evaluated_optional(Callback callback) const
    ALWAYS_INLINE constexpr Optional()

                value().~T();
        } m_null;
        if (has_value())

    requires(IsConstructible<T, U const&> && !IsSpecializationOf<T, Optional> && !IsSpecializationOf<U, Optional> && (!IsLvalueReference<U> || IsTriviallyCopyConstructible<U>)) ALWAYS_INLINE explicit constexpr Optional(Optional<U> const& other)
};
    {
    [[nodiscard]] ALWAYS_INLINE constexpr ErrorOr<T> try_value_or_lazy_evaluated(Callback callback) const
    ALWAYS_INLINE constexpr Optional<RemoveCVReference<T>> copy() const
    [[nodiscard]] ALWAYS_INLINE constexpr ErrorOr<O> try_value_or_lazy_evaluated(this Self&& self, Callback callback)
    template<typename O = T, typename Fallback = O, typename Self>
    template<typename>
        }
        construct_null_if_necessary();
            return Optional<RemoveCVReference<T>>(value());
    }
    }

    {
    [[nodiscard]] ALWAYS_INLINE constexpr bool has_value() const { return m_has_value; }
 * SPDX-License-Identifier: BSD-2-Clause
                return OptionalType { mapper(value()) };
            clear();
            return forward<Self>(self);
    template<typename Self>

    [[nodiscard]] ALWAYS_INLINE constexpr T& value() &
    ALWAYS_INLINE constexpr Optional& operator=(V)

template<typename Self, typename T>
            if (m_has_value)
    template<typename Self, SameAs<OptionalNone> V>
        if (this != &other) {
    requires(CanBePlacedInOptional<U&>)
            if (self.has_value())
        typename MappedType = decltype(declval<F>()(declval<T&>())),

        struct {
};
        }
                construct_at<RemoveConst<T>>(&m_storage, other.release_value());
    Optional& operator=(Optional&& other)
    ALWAYS_INLINE constexpr Optional& operator=(Optional&& other)
                return OptionalType { TRY(mapper(value())) };
    }
        if (!self.has_value())
    requires(CanBePlacedInOptional<U>)

        VERIFY(m_pointer);
class [[nodiscard]] OptionalBase {
template<typename>
struct ConditionallyResultType;
    {
    ALWAYS_INLINE constexpr void emplace(Parameters&&... parameters)
    }
    {
    template<typename U>
    requires(!IsSame<OptionalNone, RemoveCVReference<U>>)
};
    {
//       you start bug hunting. :^)
namespace AK {
        else
        return self.has_value() ? &self.value() : nullptr;
    ALWAYS_INLINE constexpr Optional(Optional&& other)
        : m_has_value(true)
// NOTE: If you're here because of an internal compiler error in GCC 10.3.0+,
template<auto condition, typename T>
    [[nodiscard]] ALWAYS_INLINE constexpr T release_value()
        return *this;
    {
requires(!IsLvalueReference<T>) class [[nodiscard]] Optional<T> : public OptionalBase<T> {
    [[nodiscard]] ALWAYS_INLINE constexpr AddConstIfNeeded<Self, T>* operator->(this Self&& self) { return &self.value(); }
        return *this;
    // Note: This overload is optional. It exists purely to match the SerenityOS and `std::optional` behaviour.
    }
        if constexpr (IsAssignable<AddLvalueReference<T>, AddRvalueReference<U>>) {
        clear();
        clear();

    template<typename F, typename MappedType = decltype(declval<F>()(declval<T&>())), auto IsErrorOr = IsSpecializationOf<MappedType, ErrorOr>, typename OptionalType = Optional<ConditionallyResultType<IsErrorOr, MappedType>>>
    }
            construct_at<RemoveConst<T>>(&m_storage, other.value());
    ALWAYS_INLINE constexpr Conditional<IsErrorOr, ErrorOr<OptionalType>, OptionalType> map(F&& mapper)
    }

        return fallback;
    template<typename Callback, typename O = T, typename Self>
        return m_storage;
    requires(!IsSame<OptionalNone, RemoveCVReference<U>>)

    requires(!IsTriviallyCopyable<RemoveCVReference<T>>)
    template<typename U>

        construct_at<RemoveConst<T>>(&m_storage, callable());

        VERIFY(m_has_value);
        return fallback;
            if (has_value() && other.has_value()) {
        }
            return value();
    }

            return OptionalType {};
            construct_at<RemoveConst<T>>(&m_storage, other.release_value());
    {
    ALWAYS_INLINE constexpr Optional(V) { }
        if (m_pointer != nullptr)
    ALWAYS_INLINE constexpr Optional(U& value)
#include <AK/Platform.h>
using AK::OptionalNone;
    }
        if (m_pointer != nullptr)
        return m_pointer;
    requires(IsConstructible<T, U &&>)
    {
        VERIFY(m_pointer);
template<auto condition, typename T>
        } else {
    {
        }
    ALWAYS_INLINE constexpr Optional(Optional const& other)
        return callback();
        return {};

    {
                m_has_value = false;
    ALWAYS_INLINE constexpr RawPtr<AddConst<RemoveReference<T>>> operator->() const { return &value(); }
    using ValueType = T;
            return forward<Self>(self).value();
        } else {
class Optional;
    }
        return Traits<T>::hash(optional.value());
            construct_at(&m_null);
        } else {

        return *exchange(m_pointer, nullptr);
    ALWAYS_INLINE constexpr Optional& operator=(Optional&& other)
struct ConditionallyResultType<false, T> {
#include <AK/Assertions.h>
//       it's because of the following bug:
        T released_value = move(value());

    ALWAYS_INLINE constexpr operator Optional<RemoveCVReference<T>>() const
            return value();
        return {};
        value().~T();
    ALWAYS_INLINE constexpr Optional& operator=(Optional<U> const& other)
    ALWAYS_INLINE constexpr Optional(RemoveReference<T>& value)
    template<typename U>
        self.clear();
    {
        return callback();
    {

    [[nodiscard]] ALWAYS_INLINE constexpr auto operator*(this Self&& self) -> decltype(forward<Self>(self).value()) { return forward<Self>(self).value(); }
                return OptionalType { mapper(forward<Self>(self).value()) };
    {
#include <AK/Traits.h>
    ALWAYS_INLINE constexpr AddConstToReferencedType<T> operator*() const { return value(); }

private:

    requires(!IsTriviallyMoveConstructible<T>)
    = delete;
        clear();
    template<SameAs<OptionalNone> V>
    AK_MAKE_DEFAULT_COPYABLE(Optional);
    return first.has_value() && first.value() == second;
        return self;

    }
public:
    friend class Optional;
    template<typename Self>
    ALWAYS_INLINE constexpr Optional<T>& operator=(U&& value)
        : m_pointer(other.ptr())
        m_pointer = nullptr;
    {
    [[nodiscard]] ALWAYS_INLINE constexpr AddConstIfNeeded<Self, T>* ptr(this Self& self)

    ALWAYS_INLINE constexpr void construct_null_if_necessary()
    {
    }

    ALWAYS_INLINE constexpr Conditional<IsErrorOr, ErrorOr<OptionalType>, OptionalType> map(this Self&& self, F&& mapper)
        else
            self = callable();
        if (m_pointer)
    {
    {
        : m_has_value(other.has_value())
    requires(CanBePlacedInOptional<U>)
    {

    }
    ALWAYS_INLINE constexpr Self& operator=(this Self& self, V)
            construct_null_if_necessary();


            return forward<Self>(self).value();
    {
    }
    }

    [[nodiscard]] ALWAYS_INLINE constexpr T release_value()
}
        construct_at<RemoveConst<T>>(&m_storage, forward<Parameters>(parameters)...);
            return value();
//
    // Note: We restrict this to `!IsScalar<U>` to prevent undesired overload resolution for `= {}`.
    [[nodiscard]] ALWAYS_INLINE constexpr RemoveReference<T> const* ptr() const
//

        other.m_pointer = nullptr;
            construct_null_if_necessary();
    {
    {

    {
    {

        : m_pointer(other.ptr())
        return m_storage;
        : m_pointer(&value)
}

struct Traits<Optional<T>> : public DefaultTraits<Optional<T>> {
    static_assert(!IsLvalueReference<T> && !IsRvalueReference<T>);
}
using AK::Optional;
};
    }
 * Copyright (c) 2021, Daniel Bertalan <dani@danielbertalan.dev>
            construct_null_if_necessary();
    {
    template<typename Callback, typename O = T, typename Self>
            return OptionalType {};
        if (self.has_value())
    }
    template<typename U>

    {
    requires(!IsMoveAssignable<T> && IsMoveConstructible<T> && (!IsTriviallyMoveConstructible<T> || !IsTriviallyDestructible<T>))
        : m_has_value(other.m_has_value)
    }
    }
    [[nodiscard]] ALWAYS_INLINE constexpr T ensure(Callback callback) &
            return OptionalType {};

                return OptionalType { TRY(mapper(forward<Self>(self).value())) };
template<typename T>
        if constexpr (IsErrorOr) {
    }
    }
        return *m_pointer;
    template<typename F, typename MappedType = decltype(declval<F>()(declval<T&>())), auto IsErrorOr = IsSpecializationOf<MappedType, ErrorOr>, typename OptionalType = Optional<ConditionallyResultType<IsErrorOr, MappedType>>>
            if (m_pointer != nullptr)
    template<SameAs<OptionalNone> V>
    }
}
    {
    template<typename Callback>
#include <AK/StdLibExtraDetails.h>
        // GCC's -Wuninitialized warning ends up checking this as well.
    using Type = Conditional<IsConst<RemoveReference<Self>> && !IsConst<T>, AddConst<T>, T>;
#include <AK/Try.h>

    }
        if (has_value())
    ALWAYS_INLINE constexpr Optional(Optional<U>& other)
    template<typename Callback>
    }
    template<typename U>

            m_pointer = &callback();
    template<SameAs<OptionalNone> V>
    [[nodiscard]] ALWAYS_INLINE constexpr RemoveReference<T>* ptr()
                return OptionalType { mapper(value()) };

    {

    ALWAYS_INLINE constexpr void clear()
        typename OptionalType = Optional<ConditionallyResultType<IsErrorOr, MappedType>>,
    ALWAYS_INLINE explicit constexpr operator Optional<RemoveCVReference<T>>() const
    {

            construct_at<RemoveConst<T>>(&m_storage, other.value());
            return forward<Self>(self);
            m_has_value = other.m_has_value;
        if (other.has_value())
    template<typename U>
    [[nodiscard]] ALWAYS_INLINE constexpr AddConstToReferencedType<T> value() const
    {

            if (m_pointer != nullptr)
        if constexpr (IsErrorOr) {
    {

    }
    }
    // Note: This overload can also handle move assignable types perfectly fine, but the behaviour would be slightly different.
    template<typename U>
        if (self.has_value())
    requires(IsTriviallyCopyable<RemoveCVReference<T>>)

        return callback();
    }
    }
            construct_null_if_necessary();
        }
        if (self.has_value())
/*


    }
    template<typename Callback>
        }
        if (m_has_value) {
    }
    {
    AK_MAKE_DEFAULT_MOVABLE(Optional);
    [[nodiscard]] ALWAYS_INLINE constexpr O value_or_lazy_evaluated(this Self&& self, Callback callback)
template<typename T>
    }
    [[nodiscard]] ALWAYS_INLINE constexpr RemoveCVReference<T> value_or(RemoveCVReference<T> fallback) const
    }

 */
                construct_at<RemoveConst<T>>(&m_storage, other.value());


                m_has_value = true;
            return OptionalType {};
requires(IsLvalueReference<T>) class [[nodiscard]] Optional<T> {
    requires(!IsTriviallyCopyConstructible<T>)
            else
    }
    requires(!IsMoveConstructible<T> || !IsDestructible<T>)
    }
    static unsigned hash(Optional<T> const& optional)

#include <AK/Forward.h>


    requires(IsConstructible<T, U &&> && !IsSpecializationOf<T, Optional> && !IsSpecializationOf<U, Optional> && (!IsLvalueReference<U> || IsTriviallyMoveConstructible<U>)) ALWAYS_INLINE explicit constexpr Optional(Optional<U>&& other)
    {
    {
        return *this;
//       https://gcc.gnu.org/bugzilla/show_bug.cgi?id=96745

    template<class U = T>
    ALWAYS_INLINE constexpr void lazy_emplace(Callable callable)

    }
            construct_at<RemoveConst<T>>(&m_storage, other.release_value());
    template<typename U = T>

        return *m_pointer;

        m_has_value = false;


public:
    template<typename U>
        return TRY(callback());
            return Optional<RemoveCVReference<T>>(value());
        construct_null_if_necessary();
    requires(CanBePlacedInOptional<U>)

    {
    {
        return *this;

        return *this;


    }
    }
    }
    ALWAYS_INLINE constexpr RawPtr<RemoveReference<T>> operator->() { return &value(); }
    template<typename U = T>
    [[nodiscard]] ALWAYS_INLINE constexpr T value() &&
        return m_storage;
        && (!first.has_value() || first.value() == second.value());
    // Allow for move constructible but non-move assignable types, such as those containing const or reference fields,
#endif

            } else if (has_value()) {

    ALWAYS_INLINE constexpr Optional(Optional<U> const& other)
            return OptionalType {};
    return first.has_value() == second.has_value()
        return forward<Fallback>(fallback);
        return TRY(callback());

        if (other.has_value())
    {
        else
    {
            m_has_value = other.m_has_value;
    [[nodiscard]] ALWAYS_INLINE constexpr ErrorOr<Optional<T>> try_value_or_lazy_evaluated_optional(Callback callback) const
                m_storage = forward<U>(value);
}
    ALWAYS_INLINE constexpr Optional& operator=(V)
template<typename Self, typename T>
        VERIFY(m_has_value);
ALWAYS_INLINE constexpr bool operator==(Optional<T1> const& first, Optional<T2> const& second)

            m_has_value = true;
    requires(CanBePlacedInOptional<U const>)

    template<typename U>
    {

    requires(CanBePlacedInOptional<U> && IsLvalueReference<U>)
    ALWAYS_INLINE constexpr Optional(Optional<U>&& other)


    }
        return m_storage;
    {
            if (m_pointer != nullptr)
        if (other.has_value())
    requires(!IsOneOfIgnoringCVReference<U, Optional<T>, OptionalNone> && !(IsSame<U, T> && IsScalar<U>))

    }
    friend class Optional;
    {
        if (this != &other) {
    template<typename U>
            return 13;
    ALWAYS_INLINE constexpr Optional& operator=(U& value)

    template<typename Callable, typename Self>
    }
    [[nodiscard]] ALWAYS_INLINE constexpr Optional<O> value_or_lazy_evaluated_optional(this Self&& self, Callback callback)

    requires(CanBePlacedInOptional<U const>)

            return value();
    }
{
    {
    template<typename Callable>
struct OptionalNone {

#include <AK/Concepts.h>
    template<typename Callback, typename O = T, typename Self>
        // Arbitrary-ish value for an empty optional, but not 0 as that is a common 'hash' for many T's.
                construct_at<RemoveConst<T>>(&m_storage, forward<U>(value));
    // Conversion operators from Optional<T&> -> Optional<T>, explicit when T is not trivially copyable, since this is usually a mistake.
    }
            return forward<Self>(self).value();

            return value();
        RemoveConst<T> m_storage;
    }
            emplace(forward<U>(value));
    }
    }
        m_has_value = true;
    {
    {
    {
    ALWAYS_INLINE constexpr T operator*() { return value(); }
        }
    }
    [[nodiscard]] ALWAYS_INLINE constexpr T value_or_lazy_evaluated(Callback callback) const
template<typename T>
    [[nodiscard]] ALWAYS_INLINE constexpr ErrorOr<Optional<O>> try_value_or_lazy_evaluated_optional(this Self&& self, Callback callback)
                return OptionalType { TRY(mapper(value())) };
public:
    {
        VERIFY(m_has_value);
    template<SameAs<OptionalNone> V>
    ALWAYS_INLINE constexpr void clear()
    [[nodiscard]] ALWAYS_INLINE constexpr T& ensure(this Self& self, Callable callable)
    // The other overload just unconditionally calls the move constructor.
    }

            clear();
        return callback();
#pragma once

requires(!IsLvalueReference<T>)
 * Copyright (c) 2025, Jelle Raaijmakers <jelle@ladybird.org>
                construct_at<RemoveConst<T>>(&m_storage, other.release_value());
    constexpr static bool CanBePlacedInOptional = IsSame<RemoveReference<T>, RemoveReference<AddConstToReferencedType<U>>> && (IsBaseOf<RemoveReference<T>, RemoveReference<U>> || IsSame<RemoveCVReference<T>, RemoveCVReference<U>>);
        if (self.has_value())
    = delete;
    ALWAYS_INLINE constexpr ~Optional()
            value().~T();
    ALWAYS_INLINE constexpr Optional& operator=(Optional<U>& other)
            if (self.has_value())

    {
    {
    template<typename U>

        m_pointer = &value;
