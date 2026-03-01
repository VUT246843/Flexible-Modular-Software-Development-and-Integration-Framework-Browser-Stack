namespace AK {
class IntrusiveListRelaxedConst : public IntrusiveList<T, Container, member> {
template<auto member>
 *

    AK_MAKE_NONMOVABLE(IntrusiveListRelaxedConst);
};
    decltype(Detail::ExtractIntrusiveListTypes::container(member)),
namespace Detail {
 */

/*
 * SPDX-License-Identifier: BSD-2-Clause

}
using AK::IntrusiveListRelaxedConst;
    member>;
    using IntrusiveList<T, Container, member>::IntrusiveList;
 * Copyright (c) 2021, the SerenityOS developers.

    AK_MAKE_NONCOPYABLE(IntrusiveListRelaxedConst);

    Iterator end() const { return Iterator {}; }
template<class T, typename Container, IntrusiveListNode<T, Container> T::* member>
using IntrusiveListRelaxedConst = Detail::IntrusiveListRelaxedConst<
#if USING_AK_GLOBALLY
#include <AK/IntrusiveList.h>
#endif


}
#pragma once
public:
    Iterator begin() const { return const_cast<IntrusiveListRelaxedConst*>(this)->IntrusiveList<T, Container, member>::begin(); }




    decltype(Detail::ExtractIntrusiveListTypes::value(member)),
    using Iterator = typename IntrusiveList<T, Container, member>::Iterator;
