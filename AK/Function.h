    };

                    new (m_storage) WrapperType(forward<Callable>(callable));

#    define ESCAPING [[clang::annotate("serenity::escaping")]]
    {
            else
        }

#include <AK/TypeCasts.h>
        {
    Out operator()(In... in) const
    constexpr static auto AccommodateExcessiveAlignmentRequirements = true;
// FIXME: When we get C++23, change this to be applied to the lambda directly instead of to the types of its captures
        case FunctionKind::Block:
            return {};
        auto* wrapper = callable_wrapper();
    }
 * INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
}
        } else {

        clear();
            VERIFY_NOT_REACHED();
using AK::Function;
        case FunctionKind::Block:
            VERIFY(wrapper);
    alignas(inline_alignment) u8 m_storage[inline_capacity];
        m_kind = FunctionKind::NullPointer;
    requires((IsBlockClosure<BlockType> && IsCallableWithArguments<BlockType, Out, In...>))
                if constexpr (Detail::HaveObjcArc)
        {
        explicit CallableWrapper(CallableType&& callable)
    }
                if constexpr (Detail::HaveObjcArc) {
template<typename F>
 *    documentation and/or other materials provided with the distribution.
            static_assert(
    {
        virtual ~CallableWrapper() final override
        if constexpr (IsBlockClosure<Callable>) {
            m_deferred_clear = true;

        return *this;


    // Note: Despite this method being const, a mutable lambda _may_ modify its own captures.
#include <AK/Assertions.h>

        clear();
    using ReturnType = Out;
    template<typename Callable>
inline constexpr bool IsFunctionObject = (!IsFunctionPointer<F> && IsRvalueReference<F&&>);
        void const* raw_callable() const final override
#include <AK/Span.h>

        VERIFY(m_call_nesting_level == 0 && other.m_call_nesting_level == 0);
        }
        Inline,

    void move_from(Function&& other)
            other_wrapper->init_and_swap(m_storage, inline_capacity);
        if (callable_kind == CallableKind::FunctionObject)
    {
        if (this != &other) {
#if defined(AK_COMPILER_CLANG)
        }
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO,
        Out call(In... in) final override
        }
    requires((IsFunctionObject<CallableType> && IsCallableWithArguments<CallableType, Out, In...> && !IsSame<RemoveCVReference<CallableType>, Function>))
    {
        clear();
        VERIFY(wrapper);
    {
            move_from(move(other));
        });
    }
        case FunctionKind::Outline:
            : m_callable(move(callable))
        FunctionPointer,
    requires((IsFunctionObject<CallableType> && IsCallableWithArguments<CallableType, Out, In...>))
#include <AK/Atomic.h>
#include <AK/StdLibExtras.h>
    {
                const_cast<Function*>(this)->clear(false);
 * are met:
        default:

#include <AK/BitCast.h>
    class CallableWrapperBase {
        }
            VERIFY_NOT_REACHED();


    {
    };
// validated in TestFunction.mm
        VERIFY(may_defer || !called_from_inside_function);
inline constexpr bool IsFunctionPointer = (IsPointer<F> && IsFunction<RemovePointer<F>>);

            }
                "check your capture list if it is a lambda expression, "
                    m_callable = nullptr;
            init_with_callable(move(f), CallableKind::FunctionPointer);
            auto block_size = Block_size(bridge_cast<void>(callable));
    Function(CallableType&& callable)
    {
        if constexpr (alignof(Callable) > inline_alignment || sizeof(WrapperType) > inline_capacity) {
    Function(FunctionType f)
        virtual ~CallableWrapperBase() = default;
    using FunctionType = Out(In...);
                "and make sure your callable object is not excessively aligned.");
        switch (m_kind) {
 * CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
        init_with_callable(move(b), CallableKind::Block);
                    new (m_storage) WrapperType(reinterpret_cast<Callable>(_Block_copy(callable)));
            return *bit_cast<CallableWrapperBase**>(&m_storage);
        AK_MAKE_NONCOPYABLE(CallableWrapper);
            new (destination) CallableWrapper { move(m_callable) };
        }
class Function<Out(In...)> {
            wrapper->~CallableWrapperBase();
        m_deferred_clear = false;
        case FunctionKind::Outline:
 * Redistribution and use in source and binary forms, with or without
 * 2. Redistributions in binary form must reproduce the above copyright

    ~Function()
        return {};
            break;

                else
            if constexpr (IsBlockClosure<CallableType>) {
        }

#    define IGNORE_USE_IN_ESCAPING_LAMBDA
            static_assert(sizeof(WrapperType) <= inline_capacity);

 *    notice, this list of conditions and the following disclaimer in the
 * ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF
    requires((IsFunctionPointer<FunctionType> && IsCallableWithArguments<RemovePointer<FunctionType>, Out, In...>))
// These annotations are used to avoid capturing a variable with local storage in a lambda that outlives it
        default:
        return *this;

            if (--m_call_nesting_level == 0 && m_deferred_clear)
    template<typename BlockType>
            break;
    mutable Atomic<u16> m_call_nesting_level { 0 };
 * PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL APPLE INC. OR ITS CONTRIBUTORS
        init_with_callable(forward<CallableType>(callable), CallableKind::FunctionObject);
        virtual void const* raw_callable() const = 0;
            m_kind = FunctionKind::Outline;
    {
        using WrapperType = CallableWrapper<Callable>;
    {
        auto* wrapper = callable_wrapper();
        else
        m_size = other.m_size;
        }
    }
    {
inline constexpr bool HaveObjcArc = false;
    {
            VERIFY(block_size >= Detail::block_layout_size);
#endif
            return m_callable(forward<In>(in)...);
    static constexpr size_t inline_capacity = 4 * sizeof(void*);
        return *this;
            m_kind = FunctionKind::Outline;
                "This callable object has a very large alignment requirement, "
        {

using AK::IsCallableWithArguments;
            break;
    requires((IsFunctionPointer<FunctionType> && IsCallableWithArguments<RemovePointer<FunctionType>, Out, In...> && !IsSame<RemoveCVReference<FunctionType>, Function>))

            return;
        Outline,
    enum class FunctionKind {
        bool called_from_inside_function = m_call_nesting_level > 0;

// Not a function pointer, and not an lvalue reference.
            delete wrapper;
        case FunctionKind::Outline:
    Function& operator=(CallableType&& callable)
    Function() = default;
 * Copyright (c) 2021, Gunnar Beutner <gbeutner@serenityos.org>
            VERIFY(size >= sizeof(CallableWrapper));
            VERIFY(wrapper);
        ++m_call_nesting_level;
            *bit_cast<CallableWrapperBase**>(&m_storage) = new WrapperType(forward<Callable>(callable));
            } else {
    constexpr static size_t ExcessiveAlignmentThreshold = 16;
                    _Block_release(m_callable);
    }
    {
namespace Detail {
        void init_and_swap(u8* destination, size_t size) final override
        case FunctionKind::NullPointer:
        init_with_callable(move(f), CallableKind::FunctionPointer);
    }
// BlockRuntime methods for Objective-C block closure support.
 * THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
 * THE POSSIBILITY OF SUCH DAMAGE.
        {
#endif
    public:
        init_with_callable(forward<CallableType>(callable), CallableKind::FunctionObject);
        }
        case FunctionKind::Block:

    public:
        case FunctionKind::Inline:


 * Copyright (c) 2025, Andrew Kaster <andrew@ladybird.org>
    FunctionKind m_kind { FunctionKind::NullPointer };
        init_with_callable(static_cast<RemoveCVReference<BlockType>>(block), CallableKind::Block);
    enum class CallableKind {
            break;
#pragma once
#    define IGNORE_USE_IN_ESCAPING_LAMBDA [[clang::annotate("serenity::ignore_use_in_escaping_lambda")]]
            return bit_cast<CallableWrapperBase*>(&m_storage);
        if (called_from_inside_function && may_defer) {
    };
    Function(BlockType b)
        return *this;
        switch (m_kind) {
        clear();
        if constexpr (alignof(Callable) > ExcessiveAlignmentThreshold && !AccommodateExcessiveAlignmentRequirements) {
                return &m_callable;
            return nullptr;
    [[nodiscard]] ReadonlyBytes raw_capture_range() const LIFETIME_BOUND

            VERIFY(wrapper);
        CallableType m_callable;
            if constexpr (IsBlockClosure<CallableType>)
#else
private:
}
        AK_MAKE_NONMOVABLE(CallableWrapper);
        NullPointer,
        VERIFY(m_call_nesting_level == 0);


                }
 * SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
            *bit_cast<CallableWrapperBase**>(&m_storage) = other_wrapper;
    explicit operator bool() const { return !!callable_wrapper(); }
        // NOLINTNEXTLINE(readability-non-const-parameter) False positive; destination is used in a placement new expression

    {
                alignof(Callable) <= ExcessiveAlignmentThreshold,
    Function(Function&& other)
 *
                new (m_storage) WrapperType(forward<Callable>(callable));
            m_size = 0;
    }
inline constexpr bool HaveObjcArc = true;
class Function;
    void clear(bool may_defer = true)
                return static_cast<u8 const*>(bridge_cast<void>(m_callable)) + Detail::block_layout_size;

            clear();
    bool m_deferred_clear { false };
        case FunctionKind::NullPointer:
#if USING_AK_GLOBALLY
public:
                m_kind = FunctionKind::Inline;
 * CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
    template<typename FunctionType>
        virtual Out call(In...) = 0;

namespace AK {
        other.m_kind = FunctionKind::NullPointer;
        {

    }
    size_t m_size { 0 };
    };
        Block,

};
    CallableWrapperBase* callable_wrapper() const
            break;
    }

    }
                m_kind = FunctionKind::Block;


                } else {
 * THIS SOFTWARE IS PROVIDED BY APPLE INC. AND ITS CONTRIBUTORS ``AS IS''
    Function& operator=(nullptr_t)

            if constexpr (IsBlockClosure<Callable>) {

    }
#include <AK/Types.h>
        auto* other_wrapper = other.callable_wrapper();
    requires((IsBlockClosure<BlockType> && IsCallableWithArguments<BlockType, Out, In...>))
        Block,
 * 1. Redistributions of source code must retain the above copyright
        virtual void init_and_swap(u8*, size_t) = 0;
#include <AK/ScopeGuard.h>
        if (!m_size)
#else
    template<typename FunctionType>
        ScopeGuard guard([this] {
        if (auto* wrapper = callable_wrapper())

    {


            m_size = sizeof(Callable);
    class CallableWrapper final : public CallableWrapperBase {
        switch (other.m_kind) {
    Function& operator=(Function&& other)
    // Empirically determined to fit most lambdas and functions.
#endif
#ifdef AK_HAS_OBJC_ARC
        // Note: This is not const to allow storing mutable lambdas.
    Function& operator=(FunctionType f)
            wrapper->~CallableWrapperBase();
#include <AK/Noncopyable.h>

            break;
    void init_with_callable(Callable&& callable, CallableKind callable_kind)
        }

#    define ESCAPING

    }
        case FunctionKind::NullPointer:
    }
    template<typename CallableType>
            }
 * BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
        // NOTE: This VERIFY could fail because a Function is destroyed from within itself.
        }
        case FunctionKind::Inline:
extern "C" void _Block_release(void const*);
            m_size = block_size - Detail::block_layout_size;
    }
        case FunctionKind::Inline:
    static constexpr size_t inline_alignment = max(alignof(CallableWrapperBase), alignof(CallableWrapperBase*));
            return ReadonlyBytes { wrapper->raw_callable(), m_size };
    Function& operator=(BlockType&& block)
extern "C" void* _Block_copy(void const*);


            other_wrapper->~CallableWrapperBase();
    }
 * modification, are permitted provided that the following conditions
        FunctionObject,
 */
    AK_MAKE_NONCOPYABLE(Function);
    Function(nullptr_t)

    {
 * Copyright (c) 2018-2023, Andreas Kling <andreas@ladybird.org>
template<typename>
    template<typename CallableType>
    }
        move_from(move(other));
    template<typename CallableType>
        }
extern "C" size_t Block_size(void const*);
        return wrapper->call(forward<In>(in)...);
            m_kind = other.m_kind;

            break;
    private:
        if (f)
    template<typename BlockType>
inline constexpr size_t block_layout_size = 32;
        return *this;
template<typename F>
    }
    {
template<typename Out, typename... In>
 *
 * Copyright (C) 2016 Apple Inc. All rights reserved.

        }
 *    notice, this list of conditions and the following disclaimer.
/*
        clear(false);
