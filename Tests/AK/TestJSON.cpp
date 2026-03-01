            {

        auto widget_class = widget_object.get_string("class"sv).value();
        EXPECT_EQ(array.at(i).as_integer<u8>(), i + 1);
    JsonObject object;
    EXPECT_EQ(name.value(), "Form1");

    EXPECT_EQ(json.type(), JsonValue::Type::String);
}
TEST_CASE(json_64_bit_value)
    EXPECT_EQ(array.size(), size_t { 0 });
    {
    });
        EXPECT_EQ(json.as_string().byte_count(), 3u);
        return Error::from_string_literal("nanananana");
            }


                "y": 10,
    EXPECT_EQ(values.size(), size_t { 4 });
    // 64-bit only

        EXPECT_EQ(json.get_integer<u64>(), max);
}
    JsonValue value_long_long_unsigned { static_cast<long long unsigned>(42) };
*/
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("0e-1000", 0e-1000);

    auto array = setup_json_array();
        auto json = TRY_OR_FAIL(JsonValue::from_string(String::number(min)));
    auto json_value = MUST(JsonValue::from_string(raw_json));
    auto result4 = object.try_for_each_member([](auto const&, auto const&) -> CustomErrorOr<int> {
    EXPECT((IsSame<decltype(result4.release_error()), CustomError>));
    EXPECT_JSON_PARSE_TO_FAIL("-01");
}

    JsonValue big_json_value_copy = big_json_value;
    auto const& element = array.at(1);
    EXPECT_JSON_PARSE_TO_FAIL("+0e0");
}
        "name": "anon",
    EXPECT_EQ(array.size(), size_t { 6 });

        EXPECT_EQ(json.as_string(), "\xED\xB4\x93"sv);
TEST_CASE(json_string)
    EXPECT_JSON_PARSE_TO_FAIL(",10e1");
    }
    EXPECT_EQ(json.serialized(), "{\"test\":\"baz\"}");
    EXPECT_EQ(array.at(1).as_integer<i8>(), -32);
    EXPECT_JSON_PARSE_TO_FAIL("+0e1");
    auto json = JsonValue::from_string("\"\\u0041\""sv).value();
    EXPECT_JSON_PARSE_TO_FAIL("1.p2");
    auto json = JsonValue::from_string(raw_json).value();
    auto raw_json = "[]"sv;
        "anon",

    EXPECT_EQ(json.type(), JsonValue::Type::String);
    static constexpr auto raw_json = R"(
    check_is_valid_for_all_types(value_long_long);
    EXPECT(!very_large_value.is_integer<i16>());
    bool m_is_error { false };
{
    EXPECT_EQ(json.as_string().byte_count(), size_t { 1 });
    EXPECT_JSON_PARSE_TO_FAIL("-1.e1");
    EXPECT_EQ(element.as_integer<u8>(), 2);
};
}
    widgets->for_each([&](JsonValue const& widget_value) {
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("0e1000", 0e1000);
}
        EXPECT_EQ(value.as_integer<i64>(), static_cast<i64>(42));
{
}
TEST_CASE(json_parse_empty_string)
    });

TEST_CASE(json_parse_number_with_exponent)
    EXPECT(name.has_value());
    auto json = JsonValue(big_value).serialized();
    auto array = json_value.as_array();
    auto const& element = array.take(2);
    json.set("test"sv, "baz"sv);
#include <AK/JsonValue.h>
    {
                "width": 126,
}
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("0e0", 0e0);
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("1e-2000", 0.);

    EXPECT_TO_MATCH_NUMBER_BIT_WISE("-0.00", -0.00);
    EXPECT(!negative_value.is_integer<u16>());
{
    EXPECT_JSON_PARSE_TO_FAIL("-,1");
    size_t count { 0 };
    EXPECT(array.is_empty());
    EXPECT_EQ(array.size(), size_t { 5 });
    auto result1 = array.try_for_each([](auto const&) -> ErrorOr<void> {
    EXPECT_JSON_PARSE_TO_FAIL("1x");
        EXPECT(value.is_integer<i16>());
    // These could be valid within an array but not as the top level value
        EXPECT_EQ(json.type(), JsonValue::Type::String);
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("0.0", 0.0);
    EXPECT_JSON_PARSE_TO_FAIL("+10.3");
        });
    EXPECT_JSON_PARSE_TO_FAIL("1,0e1");

    EXPECT(result2.is_error());
        auto min = NumericLimits<u64>::min();

    EXPECT_JSON_PARSE_TO_FAIL("0x1.0p2");
        EXPECT(value.is_integer<u8>());
    auto json = JsonValue::from_string(raw_json).value();
    auto result2 = array.try_for_each([](auto const&) -> ErrorOr<void, CustomError> {
    EXPECT_JSON_PARSE_TO_FAIL("0x7");
    EXPECT_EQ(value.value().get_double_with_precision_loss(), 1644452550.6489999294281);
    auto json_or_error = JsonValue::from_string("\"š\"");

    }
    [
{
        EXPECT_EQ(value.as_integer<u8>(), static_cast<u8>(42));
    auto array = json_value.as_array();
{
}
    array.set(1, MUST(JsonValue::from_string("-32"sv)));
    JsonValue value { move(object) };
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("-0e2", -0e2);
    EXPECT_JSON_PARSE_TO_FAIL("1.e-");
TEST_CASE(json_utf8_character)
                "enabled": true,
        auto max = NumericLimits<i64>::max();
    EXPECT_EQ(builder.string_view(), raw_json);
    MUST(object.try_for_each_member([](auto const&, auto const&) -> ErrorOr<void> {
    JsonObject json;
        EXPECT_EQ(json.get_integer<u64>(), min);
        EXPECT_EQ(json.get_integer<i64>(), min);
    EXPECT(!very_large_value.is_integer<i8>());
    }
    auto array = setup_json_array();

    EXPECT(value.as_object().is_empty());
    array = MUST(JsonValue::from_string(empty_json_arr_sv)).as_array();
    EXPECT_JSON_PARSE_TO_FAIL("-.1e1");
    EXPECT_EQ(result1.error().string_literal(), "nanananana"sv);
{
    EXPECT_EQ(json.as_string() == "š", true);
    {
    EXPECT_JSON_PARSE_TO_FAIL("0x2");
    EXPECT_JSON_PARSE_TO_FAIL("1.2x");
{
        auto json = TRY_OR_FAIL(JsonValue::from_string(String::number(min)));
    EXPECT_EQ(json.as_string() == "A", true);
        auto json = JsonValue::from_string("\"\\uD83E\\uDD13\""sv).value();
{
    EXPECT_JSON_PARSE_TO_FAIL("10,e1");
        EXPECT(value.is_integer<u32>());
TEST_CASE(json_parse_special_numbers)

    auto& json = json_or_error.value();
TEST_CASE(json_object_move_from_value)
}
        return CustomError {};
    EXPECT_JSON_PARSE_TO_FAIL(".1");
        auto& widget_object = widget_value.as_object();
        EXPECT_EQ(value.as_integer<i8>(), static_cast<i8>(42));
    do {                                                                                             \
    T release_value() { return T {}; }
    auto array = json_value.as_array();
        return {};
}

}
{
    EXPECT_JSON_PARSE_TO_FAIL("10ee1");
        EXPECT_EQ(value.as_integer<u16>(), static_cast<u16>(42));
    EXPECT_JSON_PARSE_TO_FAIL("-.0");
                "text": "Hi",
    EXPECT_JSON_PARSE_TO_FAIL("0x1");
    EXPECT_JSON_PARSE_TO_FAIL("0.1e2x");
    EXPECT_JSON_PARSE_TO_FAIL("+0.0");
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("-0e0", -0e0);
    EXPECT(!negative_value.is_integer<u64>());
    EXPECT_JSON_PARSE_TO_FAIL("0x1");
    JsonValue very_large_value { INT64_MAX };
    json.set("test"sv, "foo"sv);
    EXPECT_EQ(json.as_string().is_empty(), true);
    EXPECT_JSON_PARSE_TO_FAIL("-.1");
    auto const& element = array[1];

    CustomErrorOr(T)
    }));
    EXPECT_EQ(json.as_string().byte_count(), size_t { 1 });
    EXPECT_JSON_PARSE_TO_FAIL("1.e-1");
    auto value_with_fraction = JsonValue::from_string("10.5e5"sv);
    auto raw_json = "[1, 2, 3, 4]"sv;

    array.serialize(builder);
{
    auto big_value = 0x12345678aabbccddull;
    });
{
        return CustomError {};
    EXPECT_JSON_PARSE_TO_FAIL("-.e1");
    })"sv;
TEST_CASE(json_array_for_each)
    EXPECT_JSON_PARSE_TO_FAIL("-");
    auto result2 = object.try_for_each_member([](auto const&, auto const&) -> ErrorOr<void, CustomError> {
    auto json_value = MUST(JsonValue::from_string(raw_json));
    EXPECT(!array.is_empty());
    EXPECT_JSON_PARSE_TO_FAIL("1e-");
    JsonValue form_json = JsonValue::from_string(raw_form_json).value();
    EXPECT(!negative_value.is_integer<u32>());


    EXPECT_JSON_PARSE_TO_FAIL("1.2e2x");
    auto value = JsonValue::from_string(""sv);
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("0.00", 0.00);
private:
    auto array = json_value.as_array();
    auto json_value = MUST(JsonValue::from_string(raw_json));
}
    EXPECT_EQ(array2->at(0).as_bool(), false);
template<typename T>
    EXPECT(!very_large_value.is_integer<u16>());
    EXPECT(big_json_value.equals(big_json_value_copy));
    auto json_value = MUST(JsonValue::from_string(raw_json));
}

    JsonValue value_unsigned { static_cast<unsigned>(42) };
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("-0e1", -0e1);
    EXPECT_EQ(value_with_fraction.value().get_double_with_precision_loss(), 1050000.0);
    JsonValue value_int { static_cast<int>(42) };
struct CustomError {
TEST_CASE(json_encoded_surrogates)
    EXPECT_EQ(json.as_string().byte_count(), size_t { 2 });
    EXPECT(negative_value.is_integer<i16>());
FIXME: Parse JSON from a Utf8View


{
    auto array2 = object.get_array("baz"sv);
    JsonValue big_json_value(big_value);

    auto result1 = object.try_for_each_member([](auto const&, auto const&) -> ErrorOr<void> {
    EXPECT(!result3.is_error());
};
{
{
        auto json = JsonValue::from_string("\"\\uDD13\""sv).value();

    auto json = JsonValue::from_string("\"\""sv).value();

    json.set("test"sv, "bar"sv);
        : m_is_error(true)
    EXPECT(!very_large_value.is_integer<u8>());
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    EXPECT_JSON_PARSE_TO_FAIL("1e-f");
    check_is_valid_for_all_types(value_int);

TEST_CASE(fallible_json_object_for_each)
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("-0e1000", -0e1000);

{
}
#include <AK/StringBuilder.h>
        "Ladybird"
TEST_CASE(json_array_values)
{
#define EXPECT_TO_MATCH_NUMBER_BIT_WISE(string_input, double_input)                                  \
    auto widgets = form_json.as_object().get_array("widgets"sv);
    EXPECT_JSON_PARSE_TO_FAIL("+0");
{

    EXPECT_EQ(value.is_error(), true);
    auto big_value = 0xffffffffffffffffull;
    EXPECT(result4.is_error());

TEST_CASE(json_array_must_append)
{
        auto min = NumericLimits<i64>::min();
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT_JSON_PARSE_TO_FAIL("+10e1");
{
    EXPECT_EQ(object.get_string("foo"sv), "bar"sv);

}

TEST_CASE(json_parse_long_decimals)
    EXPECT_EQ(value_without_fraction.value().get_double_with_precision_loss(), 1000000.0);


    EXPECT_EQ(big_json_value.as_integer<u64>(), big_value);
    });
{
    EXPECT_JSON_PARSE_TO_FAIL("0Xf");
    EXPECT_JSON_PARSE_TO_FAIL("0.1x");
    });
                "visible":true
#include <LibTest/TestCase.h>
    MUST(array.append(MUST(JsonValue::from_string("32"sv))));
TEST_CASE(json_u64_roundtrip)
        "widgets": [
    EXPECT(big_json_value.is_integer<u64>());
    EXPECT(form_json.is_object());
        VERIFY(!value_or_error.is_error());                                                          \
    })"sv;
TEST_CASE(load_form)

    EXPECT_JSON_PARSE_TO_FAIL("1.e+");
    array.must_append(MUST(JsonValue::from_string("32"sv)));
    ])"sv;
    static constexpr auto raw_json = R"(
    StringBuilder builder {};
    EXPECT_JSON_PARSE_TO_FAIL("0e2x");
    EXPECT((IsSame<decltype(result4.release_error()), CustomError>));
                "autofill": false,
    auto name = form_json.as_object().get_string("name"sv);
    auto const& array = json.as_array();
    EXPECT_JSON_PARSE_TO_FAIL("+0e2");
                "height": 121,
    check_is_valid_for_all_types(value_unsigned);

    EXPECT_JSON_PARSE_TO_FAIL("0X3");
    CustomError release_error() { return CustomError {}; }
        return 42;
    auto array = json_value.as_array();
 *
}
    EXPECT_JSON_PARSE_TO_FAIL("0x");
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("-0", -0.);
    EXPECT_EQ(array2->at(1).as_string(), "string"sv);
    check_is_valid_for_all_types(value_long_long_unsigned);


    EXPECT_JSON_PARSE_TO_FAIL("+10.3e1");
}

    }
    EXPECT_JSON_PARSE_TO_FAIL(".1e1");
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("-0.0", -0.0);
    }));
    {
    EXPECT_JSON_PARSE_TO_FAIL("-0x");
    EXPECT((IsSame<decltype(result2.release_error()), CustomError>));
    EXPECT_EQ(value.value().as_integer<u64>(), big_value);
    EXPECT(negative_value.is_integer<i8>());
    size_t new_capacity { 16 };
    EXPECT_JSON_PARSE_TO_FAIL("1000000000000000000000x");
    });
/*
    });
    auto array = setup_json_array();
    EXPECT_EQ(result1.error().string_literal(), "nanananana"sv);
    JsonValue value_long_long { static_cast<long long>(42) };

    EXPECT(very_large_value.is_integer<i64>());
{
        EXPECT(value.is_integer<i64>());
    JsonValue value_long_unsigned { static_cast<long unsigned>(42) };
}
        json = TRY_OR_FAIL(JsonValue::from_string(String::number(max)));

TEST_CASE(json_array_is_empty)
    EXPECT_JSON_PARSE_TO_FAIL("1.e-f");

    auto json_value = MUST(JsonValue::from_string(raw_json));
#include <AK/JsonObject.h>
    auto array = setup_json_array();
    auto array = setup_json_array();
TEST_CASE(json_array_set)
    EXPECT_JSON_PARSE_TO_FAIL("0xA");


TEST_CASE(json_array_try_append)
        "name": "Form1",
    EXPECT(!very_large_value.is_integer<i32>());
    EXPECT_JSON_PARSE_TO_FAIL("00");
        EXPECT_EQ(json.as_string(), "\xED\xA0\xBE"sv);
    EXPECT_EQ(array.size(), size_t { 4 });
}
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("0", 0.);
    EXPECT_EQ(json.type(), JsonValue::Type::String);
    EXPECT_JSON_PARSE_TO_FAIL("+10");
    EXPECT_EQ(array.size(), size_t { 6 });
    raw_json = "[1, 2]"sv;
        : m_is_error(false)
    EXPECT(JsonValue::from_string(value##sv).is_error());
    auto result3 = array.try_for_each([](auto const&) -> CustomErrorOr<int> {
{
        auto max = NumericLimits<u64>::max();


    JsonValue value_long { static_cast<long>(42) };
    array.for_each([&count](JsonValue const& value) {
    EXPECT(result1.is_error());
    check_is_valid_for_all_types(value_long);
        auto value_or_error = JsonValue::from_string(string_input##sv);                              \
        "/home/anon",
        EXPECT(!json.is_integer<u32>());
        auto value_as_double = value.get_double_with_precision_loss().value();                       \
    EXPECT_JSON_PARSE_TO_FAIL("1e1e1");
TEST_CASE(json_parse_fails_on_invalid_number)
    EXPECT(result1.is_error());
    EXPECT_JSON_PARSE_TO_FAIL(".1e-1");

        return CustomError {};
    EXPECT_JSON_PARSE_TO_FAIL("-1.e-1");

    EXPECT_JSON_PARSE_TO_FAIL("0x");
        "default_browser": "Ladybird"
        EXPECT(value.is_integer<u16>());


    EXPECT_JSON_PARSE_TO_FAIL(".0");
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("0e1", 0e1);
    EXPECT_EQ(array.at(array.size() - 1).as_integer<u8>(), 32);

    array.ensure_capacity(new_capacity);
    }
    EXPECT_JSON_PARSE_TO_FAIL("10e,1");
/*
    EXPECT_EQ(json.as_string() == "\xc5\xa1", true);
    EXPECT_EQ(element.as_string(), "WHF");
}
    EXPECT_JSON_PARSE_TO_FAIL("0xB");
TEST_CASE(json_array_clear)
    auto value = JsonValue::from_string(json);
        return CustomError {};
    }
    array.must_append(false);
    }
        EXPECT_EQ(json.get_integer<i64>(), max);
    EXPECT(negative_value.is_integer<i64>());
        json = TRY_OR_FAIL(JsonValue::from_string(String::number(max)));

        EXPECT_EQ(json.as_string().byte_count(), 4u);
TEST_CASE(json_array_subscript_operator)
}
{

}
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("-0e-1000", -0e-1000);
    EXPECT_EQ(element.as_integer<u8>(), 2);
}
}

    auto raw_json = R"(["Hello",2,3.14,4,"World"])"sv;
                "class": "GTextEditor",
    auto raw_json = "[1, 2, 3, 4]"sv;

    EXPECT_JSON_PARSE_TO_FAIL("10e1,");
    auto value_without_fraction = JsonValue::from_string("10e5"sv);
}
    EXPECT_JSON_PARSE_TO_FAIL("+0e-1000");
        EXPECT_EQ(bit_cast<u64>(value_as_double), bit_cast<u64>(static_cast<double>(double_input))); \
    EXPECT_EQ(json.type(), JsonValue::Type::String);
        EXPECT(value.is_integer<u64>());
{
    });
}
    EXPECT(!result3.is_error());
TEST_CASE(json_64_bit_value_coerced_to_32_bit)
        auto value = value_or_error.release_value();                                                 \
    EXPECT(array.is_empty());
    EXPECT_JSON_PARSE_TO_FAIL("1.e1");
    JsonArray array;
        return 42;
                "tooltip": null,
    EXPECT(!very_large_value.is_integer<u32>());
    EXPECT_JSON_PARSE_TO_FAIL("1p2");
        EXPECT(value.is_integer<i8>());

    auto value = JsonValue::from_string("1644452550.6489999294281"sv);
TEST_CASE(json_utf8_multibyte)
}
    EXPECT_EQ(array.at(array.size() - 1).as_integer<u8>(), 32);
    EXPECT_EQ(object.size(), 2uz);
    EXPECT_JSON_PARSE_TO_FAIL("01");
class CustomErrorOr {

    auto array = setup_json_array();
#define EXPECT_JSON_PARSE_TO_FAIL(value) \
    EXPECT_JSON_PARSE_TO_FAIL("100x");
    EXPECT_EQ(array.values().capacity(), new_capacity);


    });
    EXPECT_EQ_FORCE(value.is_error(), false);
    EXPECT(negative_value.is_integer<i32>());
        EXPECT_EQ(json.as_string().byte_count(), 3u);

    EXPECT_JSON_PARSE_TO_FAIL("0xF");
static JsonArray setup_json_array()

    } while (false)
    EXPECT_JSON_PARSE_TO_FAIL(",1");
                "ruler_visible": false,
        EXPECT_EQ(value.as_integer<u32>(), static_cast<u32>(42));
        EXPECT_EQ(json.as_string(), "🤓"sv);
    EXPECT(result4.is_error());

{
{
    EXPECT_EQ(serialized_json, raw_json);
TEST_CASE(json_array_serialize)
    {
                "x": 155,
#undef EXPECT_TO_MATCH_NUMBER_BIT_WISE
{
    json_value = MUST(JsonValue::from_string(raw_json));
{

        EXPECT_EQ(json.get_integer<u32>(), min);
 */
    });
        EXPECT(!json.is_integer<i32>());
    array.must_append("string"sv);

    EXPECT_JSON_PARSE_TO_FAIL(".e1");
    check_is_valid_for_all_types(value_long_unsigned);

TEST_CASE(json_array_size)
{
        EXPECT(value.is_integer<i32>());
}
        EXPECT_EQ(json.type(), JsonValue::Type::String);
    // is_integer() should validate based on the value, not the underlying type.
    EXPECT_JSON_PARSE_TO_FAIL("0,0");

    array = json_value.as_array();
{
    EXPECT_EQ(array.size(), size_t { 5 });
}
    auto empty_json_arr_sv = "[]"sv;
    EXPECT(very_large_value.is_integer<u64>());



                "forecolor": "#000000ff",
public:

TEST_CASE(json_array_at)


    EXPECT_JSON_PARSE_TO_FAIL("-.1e-1");
    {

    auto result4 = array.try_for_each([](auto const&) -> CustomErrorOr<int> {
}

    object.set("foo"sv, "bar"sv);
    EXPECT_JSON_PARSE_TO_FAIL("1e");
        EXPECT_EQ(json.type(), JsonValue::Type::String);

        EXPECT(value.is_number());                                                                   \
    JsonValue negative_value { -42 };
        EXPECT_EQ(value.as_integer<u64>(), static_cast<u64>(42));
    EXPECT_JSON_PARSE_TO_FAIL("0xA");
}
    auto raw_json = R"(["Hello",2,3.14,4,"World"])"sv;
    auto result3 = object.try_for_each_member([](auto const&, auto const&) -> CustomErrorOr<int> {
    array.clear();
}
            dbgln("got {}", value_or_error.error());                                                 \
        EXPECT_EQ(value.as_integer<u8>(), ++count);
TEST_CASE(json_array_ensure_capacity)
    EXPECT_JSON_PARSE_TO_FAIL("1e2x");
    MUST(array.try_for_each([](auto const&) -> ErrorOr<void> {

    EXPECT((IsSame<decltype(result2.release_error()), CustomError>));
        return {};
        "home": "/home/anon",
#undef EXPECT_JSON_PARSE_TO_FAIL
    EXPECT_JSON_PARSE_TO_FAIL("1.e");
{
    auto check_is_valid_for_all_types = [](JsonValue& value) {
TEST_CASE(fallible_json_array_for_each)
        if (value_or_error.is_error())                                                               \

        EXPECT_EQ(value.as_integer<i32>(), static_cast<i32>(42));
    object = move(value.as_object());
                "backcolor": "#c0c0c0ff",
    EXPECT_JSON_PARSE_TO_FAIL("+0.00");

    auto array = setup_json_array();
    auto const& values = array.values();
    {
    EXPECT_JSON_PARSE_TO_FAIL("+0e1000");
    EXPECT_EQ(json.as_string() == "A", true);
    auto json = JsonValue::from_string("\"A\""sv).value();
TEST_CASE(json_duplicate_keys)



    object.set("baz"sv, move(array));
    EXPECT(widgets.has_value());
    auto raw_json = R"([1, 2, "WHF", 802.11, 16])"sv;
    EXPECT_TO_MATCH_NUMBER_BIT_WISE("0e2", 0e2);
    auto const& serialized_json = array.serialized();
    auto const& object = json.as_object();
}
    static constexpr auto raw_form_json = R"(
    bool is_error() const { return m_is_error; }
    };
    {
TEST_CASE(json_empty_string)
    // These technically can be non zero, but not in doubles
{
        EXPECT_EQ(value.as_integer<i16>(), static_cast<i16>(42));

TEST_CASE(json_value_as_integer)
        return Error::from_string_literal("nanananana");
    EXPECT(!negative_value.is_integer<u8>());

    CustomErrorOr(CustomError)
    return json_value.as_array();
        ]
TEST_CASE(json_array_take)
        widget_object.for_each_member([&]([[maybe_unused]] auto& property_name, [[maybe_unused]] JsonValue const& property_value) {
    EXPECT(result2.is_error());
    auto json_value = MUST(JsonValue::from_string(raw_json));
    {
    // Negative values should only fit in signed types.
{

        EXPECT(!json.is_integer<i32>());
    auto array = setup_json_array();
    EXPECT(value.is_object());

    EXPECT_TO_MATCH_NUMBER_BIT_WISE("-1e-2000", -0.);
{
TEST_CASE(json_array_serialized)
    EXPECT_EQ(array.size(), count);


        auto json = JsonValue::from_string("\"\\uD83E\""sv).value();
    EXPECT_EQ(json_or_error.is_error(), false);
    for (size_t i = 0; i < values.size(); i++)
    EXPECT_JSON_PARSE_TO_FAIL("1e+");
    auto array = setup_json_array();

