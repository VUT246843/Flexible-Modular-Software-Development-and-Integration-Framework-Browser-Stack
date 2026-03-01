
    template<typename T>
    ALWAYS_INLINE VariantConstructors(T&& t)
    {
    {
    ALWAYS_INLINE ~Variant()
using FlattenVariant = Detail::FlattenVariant<T1, T2>::type;


 *
        return *static_cast<Base*>(this);
    {
    T& get()
            // are checked and found to be unusable.
        if (id == CurrentIndex) {
concept NotLvalueReference = !IsLvalueReference<T>;
        using Fs::operator()...;

    template<typename... NewTs>
        if (old_id == current_index)

    {
    T const& get() const


        return ((has_explicitly_named_overload<ReturnType, T, Is, typename Visitor::Types::template Type<Is>>()) || ...);
// This makes sure that the search is linear in time (like the 'merge' step of merge sort).
    {
    AK_MAKE_CONDITIONALLY_MOVABLE(Variant, <Ts>&&...);
};


                    instance.set(value, Detail::VariantNoClearTag {});
};

    requires(can_contain<T>())
};
    template<typename Self, typename Visitor, IndexType CurrentIndex = 0>
struct Blank {

// InheritFromUniqueEntries will inherit from both Qs and Ts, but only scan entries going *forwards*
    requires(can_contain<T>())
            return instance;
        }
    //       so if a variant containing an int is moved from, it will still contain that int
    }
        return *bit_cast<T*>(&m_data);
        internal_cast().set(move(t), VariantNoClearTag {});
    ALWAYS_INLINE Variant(Variant const& old)
        //          Not the other way around, so be _really_ careful not to cause issues.
        : Variant(Empty())
    {
    }
    alignas(data_alignment) u8 m_data[data_size];
    template<typename T>
    {

        }
            return InitialIndex;
    }
    }
        if constexpr ((CurrentIndex + 1) < sizeof...(Ts))
    requires((can_contain<NewTs>() && ...))
    {
    void set(T&& t)
struct Variant;

using MergeAndDeduplicatePacks = InheritFromPacks<MakeIndexSequence<sizeof...(Ps)>, Conditional<IsBaseOf<ParameterPackTag, Ps>, Ps, ParameterPack<Ps>>...>;
}
    {
    }
            return move(*this).template downcast_variant<NewTs...>();
    T const& unsafe_get() const
            VERIFY(instance.m_index != instance.invalid_index);
            Variant<NewTs...> instance { Variant<NewTs...>::invalid_index, Detail::VariantConstructTag {} };
        Helper::copy_(old.m_index, old.m_data, m_data);
using AK::Empty;
    requires(can_contain<StrippedT>() && requires { StrippedT(forward<T>(t)); })
template<typename T, typename... Ts>
            return false;
};
            return instance;
                if constexpr (Variant<NewTs...>::template can_contain<RemoveCVReference<decltype(value)>>())

            return VariantIndexOf<T, IndexType, InitialIndex + 1, RestOfInTypes...> {}();
    {
        new (m_data) StrippedT(forward<T>(t));
        , m_index(old.m_index)




            if constexpr (!(IsTriviallyDestructible<Ts> && ...)) {
    template<typename T>
        , m_index(index)
template<size_t... Is, typename... Ps>
    }
    static constexpr auto data_alignment = Detail::integer_sequence_generate_array<size_t>(0, IntegerSequence<size_t, alignof(Ts)...>()).max();
    }
            visit([&](auto& value) {

    {
        if constexpr (IsSame<T, InType>)

        else
struct VariantNoClearTag {
                return static_cast<T const&>(self) == static_cast<T const&>(*p);
    requires(!(IsTriviallyCopyConstructible<Ts> && ...))
    }
namespace Detail {
struct ParameterPack : ParameterPackTag {
        Visitor<Fs...> visitor { forward<Fs>(functions)... };
struct ParameterPackTag {
// (via InheritFromUniqueEntries).

        // If we're not allowed to make a member function pointer and call it directly (without explicitly resolving it),
    // Note: A moved-from variant emulates the state of the object it contains
        VERIFY(has<T>());

    template<typename ReturnType, typename T, typename Visitor, auto... Is>

    }
}
    T* get_pointer()
    static constexpr IndexType invalid_index = sizeof...(Ts);
    {
            return visit<Self, Visitor, CurrentIndex + 1>(self, id, data, forward<Visitor>(visitor));

        return nullptr;
#endif
};

    }

inline constexpr bool IsTypeInPack = false;
    T& unsafe_get()
struct FlattenVariant;
#include <AK/TypeList.h>
    }
            // if so, try to call that with `T const&` first before copying the Variant's const-ness.
    }
struct Variant<IndexType, InitialIndex> {
template<typename IndexType, IndexType InitialIndex>
    requires(!(IsTriviallyMoveConstructible<Ts> && ...))

        : Detail::MergeAndDeduplicatePacks<Detail::VariantConstructors<Ts, Variant<Ts...>>...>()
                    instance.set(move(value), Detail::VariantNoClearTag {});
    AK_MAKE_CONDITIONALLY_COPYABLE(Variant, <Ts>&&...);
    : public Detail::MergeAndDeduplicatePacks<Detail::VariantConstructors<Ts, Variant<Ts...>>...> {
    {



// Blank<T> is a unique replacement for T, if T is a duplicate type.
            new (new_data) F(move(*bit_cast<F*>(old_data)));

    template<typename... Fs>

template<typename... Ts>

        // Scan over all the different visitor functions, if none of them are suitable for calling with `T const&`, avoid calling that first.
        }
            visit([&](auto const& value) {

    requires(!can_contain<Empty>())
        });


#pragma once
            if (auto const* p = other.get_pointer<T>())
    using VisitHelper = Detail::VisitImpl<IndexType, Ts...>;
    Variant()
};
    // Note: Make sure not to default-initialize!
        if constexpr (sizeof...(NewTs) == 1 && (IsSpecializationOf<NewTs, Variant> && ...)) {
    {
    void set(T&& t, Detail::VariantNoClearTag)
    }
    struct AK_COMPACT_EMPTY_BASES Visitor : Fs... {
        : Variant(old.template downcast<Ts...>())
struct TypeList<Variant<Ts...>> : TypeList<Ts...> { };
struct VariantConstructors {
        return index_of<T>() == m_index;
        return move(*this).template downcast<NewTs...>();
                if constexpr (Variant<NewTs...>::template can_contain<RemoveCVReference<decltype(value)>>())
    ALWAYS_INLINE decltype(auto) visit(Fs&&... functions) const
        : Variant(move(old).template downcast<Ts...>())
    template<typename... Fs>
template<typename... Ts>
/*
    }
            return (*this).downcast_variant(TypeWrapper<NewTs...> {});
};
template<typename A, typename P>
        }
            return bit_cast<T*>(&m_data);
public:
    requires(can_contain<T>())
    template<typename T>
template<typename T>
};
    explicit VariantNoClearTag() = default;

        return *this;


// Pack<Ts...> is just a way to pass around the type parameter pack Ts
        : Detail::MergeAndDeduplicatePacks<Detail::VariantConstructors<Ts, Variant<Ts...>>...>()

template<typename IndexType, typename... Ts>


    ALWAYS_INLINE Variant& operator=(Variant const& other)
    template<typename T>
}
};
    template<typename T, typename StrippedT = RemoveCVReference<T>>
#include <AK/Array.h>

struct Variant<IndexType, InitialIndex, F, Ts...> {
            if constexpr (should_invoke_const_overload<ReturnType, T, Visitor>(MakeIndexSequence<Visitor::Types::size>()))
        if (index_of<T>() == m_index)
    }

            // Check if Visitor::operator() is an explicitly typed function (as opposed to a templated function)
    {
    friend struct Detail::VariantConstructors;
            bit_cast<F*>(data)->~F();
};
 * Copyright (c) 2021, Ali Mohammad Pur <mpfard@serenityos.org>
        new (m_data) StrippedT(forward<T>(t));


    };
struct FlattenVariant<::AK::Variant<Ts1...>, ::AK::Variant<Ts2...>> {
    requires(!(IsTriviallyMoveConstructible<Ts> && ...) || !(IsTriviallyDestructible<Ts> && ...))
    Variant<NewTs...> downcast_variant(TypeWrapper<Variant<NewTs...>>) &&
        return nullptr;
        // we have a templated function on our hands (or a function overload set).
#include <AK/Noncopyable.h>
};
template<typename T, typename Base>
// Just a nice wrapper around InheritFromPacks, which will wrap any parameter packs in ParameterPack (unless it already is one).
        if constexpr (sizeof...(NewTs) == 1 && (IsSpecializationOf<NewTs, Variant> && ...)) {
        return VisitHelper::visit(*this, m_index, m_data, move(visitor));
        // Warning: Internal type shenanigans - VariantsConstrutors<T, Base> <- Base
    {
template<typename T1, typename T2>
    {
    Variant<NewTs...> downcast_variant(TypeWrapper<Variant<NewTs...>>) const&
    template<typename T>
                return visitor(*bit_cast<AddConst<T>*>(data));
    {
template<size_t I, typename... Ts, size_t... Js, typename... Qs>
        }

}
    Variant()
            });
        } else {
    template<typename... NewTs>
        , m_data {}
    //       but it will still contain the "moved-from" state of the object it previously contained.
        internal_cast().set(t, VariantNoClearTag {});

        Helper::delete_(m_index, m_data);
{
// as that has already been checked before.
};

    friend struct Variant;
template<typename T, typename... Qs>
// InheritFromPacks will attempt to 'merge' the pack 'Ps' with *itself*, but skip the duplicate entries
        // in such cases, we don't have an explicitly named overload, and we would have to select it.
// Since this is a big template mess, each template is commented with how and why it works.
    static_assert(DependentFalse<T, IndexType, InTypes...>, "Invalid VariantIndex instantiated");
        return *bit_cast<T const*>(&m_data);
template<typename T, typename IndexType, IndexType InitialIndex>
        __builtin_memset(m_data, 0, data_size);
    {
            Variant<IndexType, InitialIndex + 1, Ts...>::delete_(id, data);
    {
    constexpr bool operator==(Empty const&) const = default;
struct InheritFromUniqueEntries;
private:
using AK::FlattenVariant;

    : public InheritFromUniqueEntries<Is, Ps, IndexSequence<Is...>, Ps...>... {
    consteval IndexType operator()()
    }
    ALWAYS_INLINE Variant(Variant&& old)
            Variant<NewTs...> instance { Variant<NewTs...>::invalid_index, Detail::VariantConstructTag {} };
    //       So default-constructing to anything will leave the first initialization with that value instead of the correct one.
    explicit VariantConstructTag() = default;
template<NotLvalueReference... Ts>

        m_index = new_index;
    }
    {
        ASSERT(has<T>());

    //       and if a variant with a nontrivial move ctor is moved from, it may or may not be valid
    requires(can_contain<Empty>())
    T const* get_pointer() const
        m_index = invalid_index;

        if (old_id == current_index)

    : public BlankIfDuplicate<Ts, Conditional<Js <= I, ParameterPack<>, Qs>...>... {
struct InheritFromUniqueEntries<I, ParameterPack<Ts...>, IndexSequence<Js...>, Qs...>
namespace AK {
};
            Helper::move_(other.m_index, other.m_data, m_data);
    }
    requires(CurrentIndex < sizeof...(Ts))
        internal_cast().clear_without_destruction();
    using BlankIfDuplicate<Ts, Conditional<Js <= I, ParameterPack<>, Qs>...>::BlankIfDuplicate...;
    ALWAYS_INLINE VariantConstructors(T const& t)
                Helper::delete_(m_index, m_data);

        constexpr auto new_index = index_of<StrippedT>();
template<size_t I, typename...>
    requires(can_contain<T>())


    ALWAYS_INLINE static void copy_(IndexType old_id, void const* old_data, void* new_data)

            return bit_cast<T const*>(&m_data);

        Helper::move_(old.m_index, old.m_data, m_data);
    {
        using Types = TypeList<Fs...>;
    }
    static constexpr bool should_invoke_const_overload(IndexSequence<Is...>)
    template<typename... Fs>
        using T = typename TypeList<Ts...>::template Type<CurrentIndex>;

inline constexpr bool IsTypeInPack<T, ParameterPack<Ts...>> = (IsSame<T, Ts> || ...);
        return index_of<T>() != invalid_index;
    }
    template<typename T, typename StrippedT = RemoveCVReference<T>>
        return VisitHelper::visit(*this, m_index, m_data, move(visitor));
    using type = ::AK::Variant<Ts1..., Ts2...>;
        VERIFY(has<T>());

    Variant(Variant<NewTs...>&& old)
    }
    }
    IndexType m_index;


    template<typename... NewTs>
        return (*this).template downcast<NewTs...>();
// Replaces T with Blank<T> if it exists in Qs.
template<typename... Ps>
    }
    ALWAYS_INLINE Variant& operator=(Variant&& other)
        return *this;


            // This emulates normal C++ call semantics where templated functions are considered last, after all non-templated overloads
    template<typename... NewTs>
    ALWAYS_INLINE void clear_without_destruction()

        else
    AK_MAKE_CONDITIONALLY_DESTRUCTIBLE(Variant, <Ts>&&...);

    using Helper = Detail::Variant<IndexType, 0, Ts...>;
    {
    {
    {
    }

        if (this != &other) {
    //       VariantConstructors::VariantConstructors(T) will set this to the correct value
    ALWAYS_INLINE VariantConstructors() = default;
    template<typename... NewTs>
    }
    consteval IndexType operator()() { return InitialIndex; }
            });
private:
        : Detail::MergeAndDeduplicatePacks<Detail::VariantConstructors<Ts, Variant<Ts...>>...>()
        {
        Visitor<Fs...> visitor { forward<Fs>(functions)... };
private:

};
    }
    requires(requires { T(move(t)); typename Base; })
struct Empty {
struct VisitImpl {
    {
    explicit Variant(IndexType index, Detail::VariantConstructTag)
    static constexpr IndexType index_of() { return Detail::index_of<T, IndexType, Ts...>(); }
    Variant(Variant<NewTs...> const& old)
using AK::Variant;
        return *bit_cast<T const*>(&m_data);
    {
        }

template<typename T1, typename T2>
            : Fs(forward<Fs>(args))...
            new (new_data) F(*bit_cast<F const*>(old_data));
#include <AK/BitCast.h>
            Variant<IndexType, InitialIndex + 1, Ts...>::move_(old_id, old_data, new_data);
    template<typename T>
    {
    ALWAYS_INLINE decltype(auto) visit(Fs&&... functions)
template<typename T, typename IndexType, IndexType InitialIndex, typename InType, typename... RestOfInTypes>
            m_index = other.m_index;
template<typename T, typename IndexType, IndexType InitialIndex, typename... InTypes>
            m_index = other.m_index;

            }

        ASSERT(has<T>());
    }
// Type list deduplication
    {
            Helper::copy_(other.m_index, other.m_data, m_data);
public:
    [[nodiscard]] ALWAYS_INLINE Base& internal_cast()

    }
            VERIFY(instance.m_index != instance.invalid_index);
// IsTypeInPack<T, Pack<Ts...>> will just return whether 'T' exists in 'Ts'.
};
    {
    using Detail::MergeAndDeduplicatePacks<Detail::VariantConstructors<Ts, Variant<Ts...>>...>::MergeAndDeduplicatePacks;
    requires(can_contain<T>())
    }
using BlankIfDuplicate = Conditional<(IsTypeInPack<T, Qs> || ...), Blank<T>, T>;
        if (this != &other) {
};
    template<NotLvalueReference... NewTs>
    ALWAYS_INLINE static void delete_(IndexType id, void* data)
        , m_index(old.m_index)
    {
    static constexpr bool can_contain()
 * SPDX-License-Identifier: BSD-2-Clause
    }
        Helper::delete_(m_index, m_data);
    auto index() const { return m_index; }
    }
    requires(!(IsTriviallyDestructible<Ts> && ...))

    = delete;
    ALWAYS_INLINE static void delete_(IndexType, void*) { }
    }
            if constexpr (!(IsTriviallyDestructible<Ts> && ...)) {
            Variant<IndexType, InitialIndex + 1, Ts...>::copy_(old_id, old_data, new_data);
template<typename IndexType, IndexType InitialIndex, typename F, typename... Ts>
        else
    }
    bool operator==(Variant const& other) const

    template<typename T>
    }
    template<typename... NewTs>
namespace AK::Detail {
        if (index_of<T>() == m_index)
struct VariantIndexOf<T, IndexType, InitialIndex> {
            using ReturnType = decltype(visitor(*bit_cast<T*>(data)));
template<typename T>
        else
 */
struct VariantIndexOf {
    using InheritFromUniqueEntries<Is, Ps, IndexSequence<Is...>, Ps...>::InheritFromUniqueEntries...;
template<typename...>
    {

// that is to say, if it's scanning from index I in Qs, it won't scan for duplicates for entries before I
            return visitor(*bit_cast<CopyConst<Self, T>*>(data));
    requires(can_contain<StrippedT>() && requires { StrippedT(forward<T>(t)); })
struct InheritFromPacks<IndexSequence<Is...>, Ps...>



        m_index = new_index;
    {
consteval IndexType index_of()
                Helper::delete_(m_index, m_data);
    ALWAYS_INLINE static constexpr decltype(auto) visit(Self& self, IndexType id, void const* data, Visitor&& visitor)
    decltype(auto) downcast() const&
template<typename T, typename IndexType, typename... Ts>
    ALWAYS_INLINE static void move_(IndexType old_id, void* old_data, void* new_data)
struct InheritFromPacks;
        if (id == current_index)

template<typename... Ts1, typename... Ts2>
        return this->visit([&]<typename T>(T const& self) {
    {
    [[nodiscard]] bool has() const
#if USING_AK_GLOBALLY
    static constexpr bool has_explicitly_named_overload()
    {
    static constexpr auto data_size = Detail::integer_sequence_generate_array<size_t>(0, IntegerSequence<size_t, sizeof(Ts)...>()).max();
    requires(requires { T(t); typename Base; })
    requires(can_contain<T>())
    ALWAYS_INLINE static void move_(IndexType, void*, void*) { }
};

        return *bit_cast<T*>(&m_data);
        else
    template<typename T>


struct Variant
            }
    static constexpr auto current_index = VariantIndexOf<F, IndexType, InitialIndex, F, Ts...> {}();
        return requires { (declval<Fn>().*(&Fn::operator()))(declval<T>()); };
#include <AK/StdLibExtras.h>

    {
        Visitor(Fs&&... args)
    requires(can_contain<T>())
        } else {
    decltype(auto) downcast() &&
    }
    {
    using IndexType = Conditional<(sizeof...(Ts) < 255), u8, size_t>; // Note: size+1 reserved for internal value checks

    requires((can_contain<NewTs>() && ...))
        internal_cast().clear_without_destruction();
    template<typename T_, typename U_>
    ALWAYS_INLINE static void copy_(IndexType, void const*, void*) { }

        constexpr auto new_index = index_of<StrippedT>();
template<typename IndexType, IndexType InitialIndex, typename... Ts>
    }
struct VariantIndexOf<T, IndexType, InitialIndex, InType, RestOfInTypes...> {
    // The pointless `typename Base` constraints are a workaround for https://gcc.gnu.org/bugzilla/show_bug.cgi?id=109683
struct VariantConstructTag {
            VERIFY_NOT_REACHED();
    }

    requires(!(IsTriviallyCopyConstructible<Ts> && ...) || !(IsTriviallyDestructible<Ts> && ...))
    return VariantIndexOf<T, IndexType, 0, Ts...> {}();
    template<typename RT, typename T, size_t I, typename Fn>
