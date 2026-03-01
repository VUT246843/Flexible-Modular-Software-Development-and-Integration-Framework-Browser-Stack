using AK::as_if;
template<typename OutputType, typename InputType>

ALWAYS_INLINE CopyConst<InputType, OutputType>* as_if(InputType& input)
    return dynamic_cast<CopyConst<InputType, OutputType>*>(&input);
{
{
}
        return static_cast<CopyConst<InputType, OutputType>*>(&input);
        return nullptr;
}

#pragma once
    if (!input)
template<typename OutputType, typename InputType>
using AK::as;
ALWAYS_INLINE CopyConst<InputType, OutputType>* bridge_cast(InputType input)

template<typename OutputType, typename InputType>
template<typename OutputType, typename InputType>
 *

    return as_if<OutputType>(*input);
    auto* result = as_if<OutputType>(input);
template<typename OutputType, typename InputType>
}
    VERIFY(result);
namespace AK {
ALWAYS_INLINE bool is(InputType* input)
    return static_cast<CopyConst<InputType, OutputType>*>(input);

    }
{
    if constexpr (requires { input.template fast_is<RemoveCVReference<OutputType>>(); static_cast<CopyConst<InputType, OutputType>*>(&input); }) {
#ifdef AK_HAS_OBJC_ARC
}
    auto* result = as_if<OutputType>(input);
using AK::is;
    return input && is<OutputType>(*input);
    return *result;
    return is<OutputType>(*input);
ALWAYS_INLINE CopyConst<InputType, OutputType>& as(InputType& input)
    if constexpr (requires { input.template fast_is<RemoveCVReference<OutputType>>(); }) {


 * SPDX-License-Identifier: BSD-2-Clause
    if (!input)
 * Copyright (c) 2020-2021, Andreas Kling <andreas@ladybird.org>
template<typename OutputType, typename InputType>
}
#endif
    static_assert(!SameAs<RemoveCVReference<OutputType>, RemoveCVReference<InputType>>);

        return nullptr;
#else

            return nullptr;
ALWAYS_INLINE bool is(InputType& input)
}
    VERIFY(result);
#include <AK/Assertions.h>

#if USING_AK_GLOBALLY
/*
#include <AK/Platform.h>
    return (__bridge CopyConst<InputType, OutputType>*)(input);
        return input.template fast_is<RemoveCVReference<OutputType>>();
template<typename OutputType, typename InputType>
{
}

        if (!is<OutputType>(input))
}
{

ALWAYS_INLINE bool is(NonnullRefPtr<InputType> const& input)
ALWAYS_INLINE CopyConst<InputType, OutputType>* as_if(InputType* input)
 */
using AK::bridge_cast;
#include <AK/Forward.h>
    return dynamic_cast<CopyConst<InputType, OutputType>*>(&input);
{
{
{
}
ALWAYS_INLINE CopyConst<InputType, OutputType>* as(InputType* input)

#endif
template<typename OutputType, typename InputType>
#include <AK/Concepts.h>
    }
    return result;
