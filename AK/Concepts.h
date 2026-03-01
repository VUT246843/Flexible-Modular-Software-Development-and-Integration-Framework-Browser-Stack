template<typename Func, typename... Args>

        array.span()
    } -> Concepts::ConvertibleTo<Out>;
    }
concept Unsigned = IsUnsigned<T>;
using AK::Concepts::Indexable;
using AK::Concepts::Fundamental;
concept Fundamental = IsFundamental<T>;
}


/*
    -> SameAs<void>;
concept OneOfIgnoringCV = IsOneOfIgnoringCV<U, Ts...>;
using AK::Concepts::IteratorPairWith;
    }
template<typename T>
template<typename T>
};
    func(forward<Args>(args)...).release_value();
concept IterableContainer = requires {
    -> SameAs<IterationDecision>;

};
    {

#include <AK/Forward.h>
template<typename Func, typename R, typename... Args>
        array.data()
concept IteratorFunction = requires(Func func, Args... args) {

namespace AK::Detail {
    ++it;
concept IteratorPairWith = requires(T it, EndT end) {
    func(forward<Args>(args)...).is_error();
};
namespace AK::Concepts {

using AK::Concepts::SpecializationOf;


using AK::Concepts::FloatingPoint;
template<typename Func, typename... Args>

using AK::Concepts::Enum;
        array.size()
// Any indexable data structure.

    }
concept DerivedFrom = IsBaseOf<S, T>;
concept FallibleFunction = requires(Func&& func, Args&&... args) {
#include <AK/StdLibExtras.h>
template<typename T>

#endif
    {
}
concept IterableContainerOf = IterableContainer<T> && requires {
    func(forward<Args>(args)...).release_error();
template<typename T>
    {
        t(declval<Args>()...)
template<typename T, typename S>
    {


};
        *declval<T>().begin()
template<typename T, typename ValueT>
template<typename T, template<typename...> typename S>
    {
// Any indexable, sized, contiguous data structure.
    -> SameAs<RemoveReference<ContainedT>&>;
template<typename ArrayT, typename ContainedT, typename SizeT = size_t>
concept CallableAs = Detail::IsCallableWithArguments<Func, R, Args...>;
};
};
using AK::Concepts::DerivedFrom;
#if !USING_AK_GLOBALLY
using AK::Concepts::Signed;

    {
#endif
concept ConvertibleTo = IsConvertible<From, To>;

template<typename U, typename... Ts>
namespace AK {
using AK::Concepts::CallableAs;
};
template<typename T>
concept SpecializationOf = IsSpecializationOf<T, S>;

    {
using AK::Concepts::IterableContainer;
concept Integral = IsIntegral<T>;
    -> SameAs<SizeT>;
template<typename U, typename... Ts>
#if !USING_AK_GLOBALLY
using AK::Concepts::IterableContainerOf;
using AK::Concepts::Integral;
    {
    *it;
concept VoidFunction = requires(Func func, Args... args) {
    }
concept ArrayLike = requires(ArrayT array, SizeT index) {
    {
template<typename T, typename EndT>
namespace AK::Concepts {
    }


concept Enum = IsEnum<T>;
    -> SameAs<RemoveReference<ContainedT>*>;
    -> SameAs<Span<RemoveReference<ContainedT>>>;


        declval<T>().begin()
 * Copyright (c) 2020, the SerenityOS developers.

    } -> SameAs<ValueT&>;

 */
    }
        array[index]
    {
concept AnyString = IsConstructible<StringView, RemoveCVReference<T> const&>;

#pragma once

using AK::Concepts::FallibleFunction;
#include <AK/IterationDecision.h>

}
template<typename T, typename Out, typename... Args>

template<class From, class To>
using AK::Concepts::OneOfIgnoringCV;
using Detail::IsCallableWithArguments;
concept Indexable = requires(ArrayT array, SizeT index) {
concept Signed = IsSigned<T>;
    -> OneOf<RemoveReference<ContainedT>&, RemoveReference<ContainedT>>;
    {

using AK::Concepts::ConvertibleTo;
    } -> Concepts::SameAs<Out>;
    {
using AK::Concepts::OneOfIgnoringCVReference;
using AK::Concepts::OneOf;
template<typename T>
concept SameAs = IsSame<T, U>;
}
template<typename T, typename U>
    } -> IteratorPairWith<decltype(declval<T>().end())>;


template<typename T>
concept HashCompatible = IsHashCompatible<Detail::Decay<T>, Detail::Decay<U>>;

concept FloatingPoint = IsFloatingPoint<T>;
concept OneOf = IsOneOf<U, Ts...>;
template<typename T>
};






using AK::Concepts::IteratorFunction;

concept Arithmetic = IsArithmetic<T>;
template<typename Func, typename... Args>
inline constexpr bool IsCallableWithArguments = requires(T t) {
 *
        func(args...)

} || requires(T t) {
}
namespace AK {
        t(declval<Args>()...)

    }
using AK::Concepts::ArrayLike;
using AK::Concepts::VoidFunction;
template<typename T, typename U>
using AK::Concepts::Unsigned;
template<typename U, typename... Ts>
        array[index]
        func(args...)
concept OneOfIgnoringCVReference = IsOneOfIgnoringCVReference<U, Ts...>;
        it != end
    } -> SameAs<bool>;
template<typename ArrayT, typename ContainedT, typename SizeT = size_t>

template<typename T>
using AK::Concepts::Arithmetic;
using AK::Concepts::SameAs;
};
 * SPDX-License-Identifier: BSD-2-Clause

