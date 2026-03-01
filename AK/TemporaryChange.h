template<typename T>
    {
        m_variable = AK::move(m_old_value);

#endif
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>

        , m_old_value(AK::move(variable))
#include <AK/StdLibExtras.h>

class TemporaryChange {
#if USING_AK_GLOBALLY


 * SPDX-License-Identifier: BSD-2-Clause
    TemporaryChange(T& variable, T value)
        : m_variable(variable)

#include <AK/Platform.h>
public:
};
    {
    ~TemporaryChange()
 *
        m_variable = AK::move(value);
#pragma once
    }
    T& m_variable;

using AK::TemporaryChange;
    T m_old_value;
/*
    }
}
namespace AK {

private:
 */
