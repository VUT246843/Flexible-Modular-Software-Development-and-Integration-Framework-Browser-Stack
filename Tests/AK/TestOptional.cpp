    static_assert(!Optional<NonCopyable const&> {}.has_value());
TEST_CASE(basic_optional_reference)

{
    EXPECT_EQ(value->length(), 3u);

    {



    static_assert(IsConst<RemoveReference<decltype(y.value())>>);
static_assert(CheckAssignments<Optional<TriviallyCopyable const&>, TriviallyCopyable const&>::allowed);

    static_assert(IsTriviallyCopyConstructible<Optional<u8>>);
    static_assert(!Optional<int> {}.has_value());

}
        Optional<FlyString> foo;
    ByteString x { "13" };
    static_assert(IsTriviallyCopyable<Optional<u8>>);
    Optional<CopyChecker> copy2 = copy1;
            : m_was_move_constructed(was_move_constructed)
    AK_MAKE_DEFAULT_COPYABLE(TriviallyCopyable);
            m_was_move_constructed = true;
    }
    EXPECT_EQ(opt1, ByteString("foo"));
    {
    x = 3;
    static constexpr bool allowed = true;
        Optional<String> foo;
};
        Optional<ByteString> str;
            ++foo_destruction_count;

static_assert(CheckAssignments<Optional<NonTriviallyCopyable const&>, NonTriviallyCopyable const&>::allowed);
    }
        }
    foo = AK::move(foo2); // 2. The move releases the value, which destroys the moved-from stored value
    Optional<int> y;
    int x { 13 };
        foo = Optional<String> { "long_enough_to_be_allocated"_string };

    EXPECT_EQ(x.has_value(), false);

        EXPECT(!foo.has_value());
        EXPECT_EQ((Optional<String> { "long_enough_to_be_allocated"_string }).value_or("fallback_value"_string), "long_enough_to_be_allocated"sv);


    }
    y = move(x);

#include <AK/Optional.h>

    EXPECT_EQ(foo_destruction_count, 2);
{
    {
    EXPECT_EQ(x.has_value(), false);
    static_assert(!Optional<int const> {}.has_value());
{
    EXPECT_EQ(&x.value(), &a);
    EXPECT_NE(opt0, opt1);

}
    static_assert(!Optional<int&> {}.has_value());
    Optional<CopyChecker> copy1 = CopyChecker { was_copy_constructed };
    EXPECT_EQ(*value, "foo");

    auto make_an_optional = []() -> Optional<NonCopyable> {
    // As Optional<Foo> does not trivially move, moved-from values are empty
    EXPECT_EQ(y.value(), 3);
            : m_was_move_constructed(other.m_was_move_constructed)
        {
        {
    }
    static_assert(!IsTriviallyDestructible<Optional<DestructionChecker>>);
    {
    EXPECT_CONSTEVAL(Optional<int&> {});
{
}
    EXPECT_EQ(x.has_value(), true);

        return NonCopyable {};
    static_assert(Optional<NonCopyable const&> { NonCopyable {} }.has_value());
    Optional<int const&> y;
{
    static int foo_destruction_count = 0;
{
}

static_assert(CheckAssignments<Optional<TriviallyCopyable const&>, TriviallyCopyable>::allowed);

        EXPECT(!foo.has_value());
    {
        bool& m_was_move_constructed;
#include <AK/FlyString.h>
{
    if (y.value() != 3)
    EXPECT(!was_constructed);
    EXPECT_CONSTEVAL(Optional<int const&> {});
    EXPECT_EQ(vec[0].str.has_value(), true);
    int i = 13;
        Optional<NonTriviallyCopyable const&> y = x;
        Optional<String> foo;
    Optional<int&> y;
static_assert(CheckAssignments<Optional<int const&>, int&&>::allowed);       // Lifetime extension


};
    };
}
requires(!requires { declval<To>() = declval<From>(); })

        EXPECT(foo.has_value());
    {

    {
}
            : m_was_move_constructed(other.m_was_move_constructed)
        Optional<NonTriviallyCopyable> z = y.copy(); // Have to copy explicitly
    EXPECT_NE(opt1, opt3);
        EXPECT_EQ(foo.value(), "long_enough_to_be_allocated"sv);
    static_assert(!IsDestructible<Optional<NonDestructible>>);
    static_assert(Optional<int> { 13 }.has_value());
    EXPECT_CONSTEVAL(Optional<int const> { 13 });
        Optional<String> foo;


    struct Structure {
    static_assert(!(Optional<int> { 1 } = {}).has_value(), "Assigning a `{}` should clear the Optional, even for scalar types^^");
TEST_CASE(comparison_reference)
    EXPECT_CONSTEVAL(Optional<int> { 13 });
    }
TEST_CASE(string_specialization)
        Foo(Foo&&) = default;
TEST_CASE(nontrivially_copyable_assignment)
static_assert(CheckAssignments<Optional<NonTriviallyCopyable const&>, NonTriviallyCopyable&>::allowed);
    static_assert(Optional<NonCopyable const> { NonCopyable {} }.has_value());
    }
    Optional<int&> x;

    }

    EXPECT_CONSTEVAL(Optional<NonCopyable> { NonCopyable {} });
TEST_CASE(optional_leak_1)
    EXPECT_EQ(make_an_optional().value().x, 13);
    Optional<u8> opt0;
}

static_assert(CheckAssignments<Optional<int const&>, int const&&>::allowed); // Lifetime extension
    Optional<StringView> opt0;
    EXPECT_EQ(x.value(), 3);
    static_assert(!Optional<NonCopyable&> {}.has_value());

        EXPECT(foo.has_value());
    static_assert(!IsTriviallyMoveAssignable<Optional<Foo>>);
    Optional<StringView> opt1;
        NonTriviallyCopyable x {};
        foo = bar;
    Vector<Structure> vec;
        return false;

        }



        EXPECT(!foo.has_value());
}
}
        EXPECT_EQ(foo.value(), "long_enough_to_be_allocated"sv);
        EXPECT_EQ(foo.value(), "long_enough_to_be_allocated"sv);
    EXPECT_EQ(y.value(), 3);
    struct Foo {
    EXPECT_CONSTEVAL(Optional<NonCopyable> {});
}


    y = x.release_value();
            m_was_copy_constructed = true;
TEST_CASE(move_optional_reference)
    AK_MAKE_NONCOPYABLE(NonCopyable);


static_assert(!CheckAssignments<Optional<int*>, double*>::allowed);

        }
    constexpr TriviallyCopyable() = default;
    };

    static_assert(!Optional<NonCopyable> {}.has_value());
TEST_CASE(comparison_with_values)
        Optional<String> foo;

    int b = 3;
TEST_CASE(flystring_specialization)

    }
        EXPECT(foo.has_value());
    }
TEST_CASE(comparison_to_underlying_types)

{
        EXPECT(foo.has_value());
{
        EXPECT_EQ(foo.value(), "long_enough_to_be_allocated"sv);
    if (x.value() != 3)
TEST_CASE(basic_optional)
    EXPECT_EQ(opt1, "foo");
    struct MoveChecker {
        TriviallyCopyable x {};
    };
        EXPECT_EQ(bar.value(), "long_enough_to_be_allocated"sv);
    }
#include <AK/ByteString.h>
        EXPECT(!foo.has_value());
    if (!x.has_value())
TEST_CASE(short_notation)
        {


    };
    EXPECT_NE(opt1, opt3);

    Optional<StringView> opt3 = "bar"sv;
#include <LibTest/TestCase.h>
        EXPECT_EQ(foo.value(), "initial_value"sv);
    x = 3;

    {


    static_assert(IsConstructible<ShouldNotBeDefaultConstructed>);
        EXPECT_EQ((Optional<FlyString> {}).value_or("fallback_value"_fly_string), "fallback_value"sv);
TEST_CASE(short_notation_reference)
        EXPECT(foo.has_value());
    Optional<Foo> foo = Foo {}; // 1. The immediate value needs to be destroyed
static_assert(CheckAssignments<Optional<NonTriviallyCopyable const&>, NonTriviallyCopyable const&&>::allowed); // Lifetime extension
    EXPECT_NE(opt0, "foo");
    Optional<StringView&> value = test;
    static_assert(!Optional<int const&> {}.has_value());
    AK_MAKE_DEFAULT_MOVABLE(NonCopyable);
TEST_CASE(move_optional)
    EXPECT_NE(opt0, ByteString());

};
    struct CopyChecker {
static_assert(CheckAssignments<Optional<NonTriviallyCopyable const&>, NonTriviallyCopyable>::allowed);

    Optional<MoveChecker> move2 = move(move1);
        EXPECT_EQ(foo.value(), "long_enough_to_be_allocated"sv);
TEST_CASE(test_constexpr)
    static_assert(Optional<int const> { 13 }.has_value());
            : m_was_destroyed(was_destroyed)
    EXPECT_CONSTEVAL(Optional<int&> { i });
    static bool was_constructed = false;
    int a = 3;
    Optional<StringView> opt0;
    static_assert(Optional<int const&> { 13 }.has_value());
    EXPECT(!opt.value().m_default_constructed);
        FlyString bar = "long_enough_to_be_allocated"_fly_string;
    bool was_destroyed = false;
    static_assert(Optional<int const> { 13 }.value() == 13);
    Optional<StringView&> opt0;
    bool was_copy_constructed = false;
    EXPECT(was_destroyed);
    opt = ShouldNotBeDefaultConstructed { true };
    EXPECT_EQ(foo.has_value(), false);
}

        foo = "long_enough_to_be_allocated"_fly_string;
        Internal m_internal;
{
        Optional<FlyString> foo;
    static_assert(IsTriviallyMoveConstructible<Optional<u8>>);
    EXPECT(was_copy_constructed);

        bool m_default_constructed { true };
            : m_was_copy_constructed(other.m_was_copy_constructed)
    EXPECT_NE(opt1, -2);
    EXPECT_EQ(value->length(), 3u);
    static_assert(IsTriviallyMoveAssignable<Optional<u8>>);
        EXPECT_EQ(foo.value_or("fallback_value"_fly_string), "fallback_value"sv);
    return true;
        {
static_assert(!CheckAssignments<Optional<NonTriviallyCopyable>, Optional<NonTriviallyCopyable const&>>::allowed);
}
    EXPECT_EQ(y.has_value(), false);
/*
        {
    }
    constexpr NonTriviallyCopyable() = default;

        foo = bar;
    EXPECT_CONSTEVAL(Optional<NonCopyable const> { NonCopyable {} });
        EXPECT_EQ(foo.value(), "initial_value"sv);
        EXPECT_EQ(foo.value(), "long_enough_to_be_allocated"sv);


}

    {
 * SPDX-License-Identifier: BSD-2-Clause
 * Copyright (c) 2021, Daniel Bertalan <dani@danielbertalan.dev>


        bool& m_was_copy_constructed;

    Optional<ShouldNotBeDefaultConstructed> opt;
    // Ignoring the fact that we are touching a moved from value here
class NonCopyable {
        return false;
        }
static_assert(CheckAssignments<Optional<TriviallyCopyable const&>, Optional<TriviallyCopyable const&>>::allowed);
    EXPECT_EQ(y.has_value(), true);
    EXPECT_EQ(*value, "foo");

requires(requires { declval<To>() = declval<From>(); })
        EXPECT(!foo.has_value());
            : m_default_constructed(false)
    ~NonCopyable() = default;
class TriviallyCopyable {

{
static_assert(CheckAssignments<Optional<int&>, int&>::allowed);
    struct Internal {
    static constexpr bool allowed = false;

    EXPECT_EQ(y.value(), 3);
    {


        EXPECT(foo.has_value());

    EXPECT_EQ(&y.value(), &b);
    EXPECT_EQ(y.has_value(), true);
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
        foo = "long_enough_to_be_allocated"_string;
        Optional<String> foo = "initial_value"_string;
        EXPECT(foo.has_value());
    Optional<int> x;
    {

    Optional<ByteString> opt2 = "foo"sv;
    static_assert(!IsTriviallyCopyConstructible<Optional<CopyChecker>>);
        }
            m_was_destroyed = true;
        MoveChecker(MoveChecker&& other)

{
            : m_was_copy_constructed(was_copy_constructed)


    EXPECT_EQ(x.value(), 3);

    };

    EXPECT_CONSTEVAL(Optional<int const&> { 13 });
    }
static_assert(!CheckAssignments<Optional<int&>, int const&>::allowed);
    Optional<ByteString> opt2 = "foo"sv;
    EXPECT_CONSTEVAL(Optional<int> {});
    EXPECT(was_constructed);
    struct NonDestructible {
            EXPECT(false);
    ~NonTriviallyCopyable() = default;
    static_assert(Optional<NonCopyable> { NonCopyable {} }.value().x == 13);
    Optional<int> none;
        Internal() { was_constructed = true; }
        Optional<FlyString> foo = "long_enough_to_be_allocated"_fly_string;

        EXPECT_EQ(bar.value(), "long_enough_to_be_allocated"sv);
    {
}
    Optional<Foo> foo2;
    EXPECT_CONSTEVAL(Optional<NonCopyable const> {});
    static_assert(Optional<int const&> { 13 }.value() == 13);

    AK_MAKE_DEFAULT_MOVABLE(NonTriviallyCopyable);

        EXPECT_EQ(z->x, 13);
    EXPECT_CONSTEVAL(Optional<NonCopyable const&> { NonCopyable {} });


TEST_CASE(optional_rvalue_ref_qualified_getters)

        NonTriviallyCopyable x {};
        ShouldNotBeDefaultConstructed(bool)
static_assert(test_constexpr());
    AK_MAKE_DEFAULT_MOVABLE(TriviallyCopyable);
static_assert(CheckAssignments<Optional<NonTriviallyCopyable const&>, Optional<NonTriviallyCopyable>>::allowed);
 *
        EXPECT_EQ(foo.value(), "long_enough_to_be_allocated"sv);
    EXPECT_EQ(sizeof(Optional<FlyString>), sizeof(FlyString));

    StringView test = "foo"sv;
    EXPECT(was_moved);
        {
    static_assert(Optional<NonCopyable> { NonCopyable {} }.has_value());
    y = move(x);
    static_assert(IsCopyConstructible<Optional<CopyChecker>>);
        EXPECT(foo.has_value());
    };
        EXPECT(!foo.has_value());


        Optional<FlyString> foo;
    static_assert(Optional<NonCopyable&> { dcm }.has_value());



    EXPECT_EQ(opt1, 7.0);
    Optional<ByteString> opt0;
    EXPECT_EQ(x.has_value(), true);
TEST_CASE(uninitialized_constructor)
    {
        EXPECT(!foo.has_value());

    }
    // This used to leak, it does not anymore.
static_assert(!CheckAssignments<Optional<int&>, int&&>::allowed);

        String bar = "long_enough_to_be_allocated"_string;

template<typename To, typename From>
        foo = "long_enough_to_be_allocated"_string;
static_assert(CheckAssignments<Optional<NonTriviallyCopyable const&>, NonTriviallyCopyable const&>::allowed);


    EXPECT_CONSTEVAL(Optional<int const> {});
        Optional<FlyString> foo;

{
    static_assert(IsMoveConstructible<Optional<MoveChecker>>);
    static_assert(IsTriviallyCopyAssignable<Optional<u8>>);
{
static_assert(CheckAssignments<Optional<int const&>, int&>::allowed);
}
        EXPECT_EQ(foo.value(), "long_enough_to_be_allocated"sv);
    {
struct CheckAssignments<To, From> {
    }
    constexpr NonCopyable() { }

        Optional<FlyString> foo = "initial_value"_fly_string;
    EXPECT(opt.has_value());
        Optional<FlyString> bar = "long_enough_to_be_allocated"_fly_string;
template<typename To, typename From>

        EXPECT_EQ(z->x, "13");
    EXPECT_NE(opt0, opt1);
        foo = "long_enough_to_be_allocated"_fly_string;
    Optional<int> y;
    }

public:
    struct ShouldNotBeDefaultConstructed {
    EXPECT_EQ(x.has_value(), false);

        Optional<DestructionChecker> test_optional = DestructionChecker { was_destroyed };
    EXPECT_CONSTEVAL(Optional<NonCopyable const&> {});

    EXPECT_CONSTEVAL(Optional<NonCopyable&> {});
consteval bool test_constexpr()
    Optional<ByteString> opt2;

static_assert(CheckAssignments<Optional<NonTriviallyCopyable const&>, NonTriviallyCopyable&&>::allowed);       // Lifetime extension
        }
        ~NonDestructible() = delete;



    }
    EXPECT_EQ(opt0, opt1);
#include <AK/String.h>
        EXPECT(foo.has_value());
    static_assert(IsTriviallyCopyAssignable<Optional<int&>>);
    EXPECT_EQ(x.has_value(), true);
    static_assert(IsTriviallyCopyConstructible<Optional<int&>>);
    EXPECT_EQ(vec[0].str.value(), "foo");
        {
        EXPECT_EQ((Optional<String> {}).value_or("fallback_value"_string), "fallback_value"sv);
        foo = bar;
        Optional<NonTriviallyCopyable> z = Optional<NonTriviallyCopyable>(y); // Explicit copy constructor is still defined
        Foo() { }
        Optional<TriviallyCopyable const&> y = x;
        }

struct CheckAssignments<To, From> {
    }
        {
{
    if (!y.has_value())
}
struct CheckAssignments;
        EXPECT_EQ(foo.value_or("fallback_value"_fly_string), "long_enough_to_be_allocated"sv);

        ShouldNotBeDefaultConstructed() = default;
    {
    {
    {
        {
    x = 3;
        return false;
        return false;
        foo = bar;
        EXPECT(bar.has_value());
    if (x.has_value())
TEST_CASE(comparison_with_numeric_types)
    Optional<int> x;
    int x { 13 };
    EXPECT(!opt.has_value());
    AK_MAKE_DEFAULT_COPYABLE(NonTriviallyCopyable);
{
static_assert(CheckAssignments<Optional<NonTriviallyCopyable const&>, Optional<NonTriviallyCopyable const&>>::allowed);
    if (none.has_value())
    static_assert(!IsTriviallyMoveConstructible<Optional<MoveChecker>>);
{
        EXPECT(foo.has_value());
        explicit MoveChecker(bool& was_move_constructed)
    {
    EXPECT_EQ(opt1, 7u);
    Optional<StringView> value = "foo"sv;

        ~Foo()
        EXPECT_EQ(foo.value(), "long_enough_to_be_allocated"sv);
    EXPECT_EQ(sizeof(Optional<String>), sizeof(String));
#include <AK/Vector.h>
        EXPECT_EQ((Optional<FlyString> { "long_enough_to_be_allocated"_fly_string }).value_or("fallback_value"_fly_string), "long_enough_to_be_allocated"sv);
class NonTriviallyCopyable {

    EXPECT_EQ(opt1, 7);
static_assert(CheckAssignments<Optional<int const&>, int const&>::allowed);
        Optional<FlyString> foo;
    EXPECT_EQ(make_an_optional().value_or(NonCopyable {}).x, 13);
    EXPECT_EQ(x.value(), 3);

    EXPECT_EQ(opt0, opt2);
        EXPECT(foo.has_value());
    ~TriviallyCopyable() = default;
    EXPECT_NE(opt1, "bar");

    }
    vec.append({ "foo" });
        explicit DestructionChecker(bool& was_destroyed)


        Optional<String> foo = "long_enough_to_be_allocated"_string;


        Optional<NonTriviallyCopyable const&> y = x;
    bool was_moved = false;

        EXPECT_EQ(foo.value(), "long_enough_to_be_allocated"sv);


    Optional<StringView const&> opt1 = test;
        EXPECT_EQ(z->x, "13");
        bool& m_was_destroyed;


        }


        Optional<TriviallyCopyable> z = y; // Can copy implicitly
        foo = Optional<FlyString> { "long_enough_to_be_allocated"_fly_string };
        EXPECT(!foo.has_value());
    }
        CopyChecker(CopyChecker const& other)
        EXPECT_EQ(foo.value_or("fallback_value"_string), "long_enough_to_be_allocated"sv);
        }
    StringView test = "foo"sv;


    EXPECT_CONSTEVAL(Optional<NonCopyable&> { dcm });
TEST_CASE(non_trivial_destructor_is_called_on_move_assignment)
    Optional<StringView> opt3 = "bar"sv;
    int b = 3;
static_assert(!CheckAssignments<Optional<int&>, int const&&>::allowed);
    static_assert(!Optional<NonCopyable const> {}.has_value());
        return false;
    static_assert(Optional<int&> { i }.has_value());
    {
    EXPECT_EQ(opt1, opt2);
public:
static_assert(CheckAssignments<Optional<TriviallyCopyable const&>, Optional<TriviallyCopyable>>::allowed);
        Optional<String> bar = "long_enough_to_be_allocated"_string;

}
TEST_CASE(test_copy_ctor_and_dtor_called)


    EXPECT_EQ(x.has_value(), false);
    }
    {
    static_assert(Optional<int> { 13 }.value() == 13);

    struct DestructionChecker {
static_assert(CheckAssignments<Optional<TriviallyCopyable>, Optional<TriviallyCopyable const&>>::allowed);
    };
{
    EXPECT_NE(opt0, 0);

}
    Optional<int> x;

    static_assert(IsTriviallyDestructible<Optional<int&>>);
        ~DestructionChecker()
    Optional<StringView> opt1 = "foo"sv;
    {

    x = b;
    };



template<typename To, typename From>
 */
    EXPECT_EQ(x.has_value(), true);
        return false;

    };
}
    {
{
        MoveChecker(MoveChecker const& other)
    x = a;
    static_assert(IsTriviallyDestructible<Optional<u8>>);

    static_assert(Optional<NonCopyable const&> { NonCopyable {} }.value().x == 13);
public:
};
        Foo& operator=(Foo&&) = default;

{


    Optional<MoveChecker> move1 = MoveChecker { was_moved };
    Optional<StringView> opt1 = "foo"sv;

    EXPECT_EQ(opt1, opt2);
static_assert(CheckAssignments<Optional<int>, int>::allowed);
}

        EXPECT_EQ(foo.value_or("fallback_value"_string), "fallback_value"sv);
        EXPECT(bar.has_value());

{

    }
        explicit CopyChecker(bool& was_copy_constructed)
    EXPECT_EQ(y.has_value(), true);

    }
    NonCopyable dcm {};
TEST_CASE(comparison_without_values)
};


        Optional<String> foo;
}
    Optional<u8> opt1 = 7;
    EXPECT_EQ(x.value(), 3);
        EXPECT(foo.has_value());
    y = b;
    Optional<int&> x;
