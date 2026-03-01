    using Type = RefPtr<T>;

struct SubstituteIntrusiveContainerType {
 *
#pragma once
};
    using Type = Container;
#include <AK/NonnullRefPtr.h>
}

template<typename Container>
namespace AK::Detail {
 * Copyright (c) 2021, Ali Mohammad Pur <mpfard@serenityos.org>
    Container reference = nullptr;
};
};
template<typename T, typename Container>
};
template<typename Container, bool _IsRaw>
struct SelfReferenceIfNeeded<Container, true> {


 * SPDX-License-Identifier: BSD-2-Clause
/*
template<typename T>

struct SelfReferenceIfNeeded {


 */
struct SubstituteIntrusiveContainerType<T, NonnullRefPtr<T>> {
