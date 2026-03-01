    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | sign_bit | (NULL_TAG << GC::TAG_SHIFT));
    EXPECT_POINTER_TO_SURVIVE(0x1);
        EXPECT(!value.is_null());                                                  \
        EXPECT(!val.is_integral_number());     \
    }
        JS::Value value(reinterpret_cast<Object*>(static_cast<u64>(input)));       \
    TEST_CASE(value_nullptr_input_##type) \
        EXPECT(val.is_number());               \
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | sign_bit | (OBJECT_TAG << GC::TAG_SHIFT));
    EXPECT(!val.is_symbol());
    Type* ptr = nullptr;
#undef EXPECT_TO_BE_NAN
    {                                                                              \
        EXPECT(!val.is_nullish());             \

    EXPECT(!val.is_cell());
#include <LibJS/Runtime/Value.h>
    EXPECT_POINTER_TO_SURVIVE(0x0000100000000000);

    }
    EXPECT(!val.is_string());
{
        EXPECT(val.is_nan());                  \
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | sign_bit | (OBJECT_TAG << GC::TAG_SHIFT) | 0x1230);

    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | 0x1);

    EXPECT(!val.is_object());
    EXPECT(!val.is_undefined());


TEST_CASE(valid_pointer_in_gives_same_pointer_out)

 */
TEST_NULLPTR_INPUT(BigInt);
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | (STRING_TAG << GC::TAG_SHIFT) | 0x1230);
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | (OBJECT_TAG << GC::TAG_SHIFT));
    EXPECT_POINTER_TO_SURVIVE(0xffff800000000010);
#if ARCH(X86_64)
    // ... but they should contain zeroes on AArch64.
#undef TEST_NULLPTR_INPUT
        return;

static void test_nullptr_input()

        EXPECT(!val.is_infinity());            \
    // On x86-64, the top 16 bits of pointers are equal to bit 47.
    EXPECT_POINTER_TO_SURVIVE(0xffff800000000000);
}
        EXPECT(!val.is_finite_number());       \
    EXPECT_POINTER_TO_SURVIVE(0x0000700000000000);
        auto extracted_pointer = JS::Value::extract_pointer_bits(value.encoded()); \
using namespace JS;
    EXPECT_POINTER_TO_SURVIVE(0x0000800000000010);
    EXPECT_POINTER_TO_SURVIVE(0x00007fffffffffff);
        EXPECT_EQ(static_cast<u64>(input), extracted_pointer);                     \
template<typename Type>
#undef EXPECT_POINTER_TO_SURVIVE
    EXPECT(val.is_null());
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | (UNDEFINED_TAG << GC::TAG_SHIFT));
#include <LibTest/TestCase.h>
    EXPECT(!val.is_number());
    }
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | (OBJECT_TAG << GC::TAG_SHIFT) | 0x1230);
TEST_NULLPTR_INPUT(PrimitiveString);
#define EXPECT_TO_BE_NAN(input)                \


    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | sign_bit | (INT32_TAG << GC::TAG_SHIFT) | 0x88);
    u64 sign_bit = 1ULL << 63;
        Value val { bit_cast<double>(input) }; \

    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | sign_bit | (STRING_TAG << GC::TAG_SHIFT) | 0x1230);
        test_nullptr_input<type>();       \
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | (INT32_TAG << GC::TAG_SHIFT) | 0x88);
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | sign_bit | (UNDEFINED_TAG << GC::TAG_SHIFT));
TEST_NULLPTR_INPUT(Accessor);
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | 0x10);
TEST_NULLPTR_INPUT(Symbol);

}
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | (NULL_TAG << GC::TAG_SHIFT));
#define EXPECT_POINTER_TO_SURVIVE(input)                                           \
#endif
    if (sizeof(void*) < sizeof(double))
        EXPECT(!val.is_special_empty_value()); \
    EXPECT(!val.is_accessor());
    {                                     \
{
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | sign_bit | (STRING_TAG << GC::TAG_SHIFT));
    EXPECT_POINTER_TO_SURVIVE(0x10);
 *
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | sign_bit | 0x1);
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | sign_bit | 0x10);


TEST_CASE(non_canon_nans)
 * Copyright (c) 2022, David Tuin <davidot@serenityos.org>

    JS::Value val { ptr };
    EXPECT(!val.is_bigint());
    EXPECT_POINTER_TO_SURVIVE(0x0000800000000001);
 * SPDX-License-Identifier: BSD-2-Clause
TEST_NULLPTR_INPUT(Object);
    {                                          \
    EXPECT_TO_BE_NAN(GC::CANON_NAN_BITS | (STRING_TAG << GC::TAG_SHIFT));
#elif ARCH(AARCH64)
#include <LibJS/Runtime/ValueInlines.h>
}
    EXPECT_POINTER_TO_SURVIVE(0x0000800000000000);
{
        EXPECT(value.is_object());                                                 \
#define TEST_NULLPTR_INPUT(type)          \
    EXPECT_POINTER_TO_SURVIVE(0xffff800000000001);
/*
    EXPECT_POINTER_TO_SURVIVE(0x100);
