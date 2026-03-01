    ByteString test_string = "ABCDEF";
    EXPECT(test_string.ends_with('F'));
    EXPECT(ByteString() >= ByteString());
    ByteString test_string = "ABCDEF";
    EXPECT(test_string == "We're, he'reo Testers :^)");
    ByteString test_string = "ABCDEF";
}
    EXPECT_EQ(a.find("bar"sv, 9), Optional<size_t> {});


    EXPECT_EQ(a.find('b', 4), Optional<size_t> { 6 });
    EXPECT_EQ(parts[0].characters()[3], '\0');
TEST_CASE(construct_empty)
    EXPECT(!test_string.ends_with('E'));
    ByteString test_string = "ABCDEF";

    test_string = ByteString("111._.111._.111");
    EXPECT(!("b"sv <= ByteString("a")));
    EXPECT_EQ(parts[1], "");

TEST_CASE(ends_with)
    parts = test.split(' ');
    EXPECT(ByteString("").impl() == ByteString::empty().impl());
#include <AK/StringBuilder.h>
    StringBuilder builder(0);

    EXPECT(test_string.ends_with("def"sv, CaseSensitivity::CaseInsensitive));
    EXPECT_EQ(test.split_view('x', SplitBehavior::KeepEmpty).size(), 4u);

    EXPECT(!(ByteString("a") < ByteString()));
    ByteString a = "foobarbar";
    EXPECT(ByteString("AbC").to_uppercase() == "ABC");
    EXPECT("a"sv <= ByteString("a"));
    EXPECT(ByteString("a") >= ByteString());
    auto test_string_move = move(test_string_copy);
    EXPECT_EQ(test.substring(3, 0), "");


{
}
    auto test_string_copy = test_string;
{
    EXPECT_EQ(test.split('x', SplitBehavior::KeepEmpty).size(), 4u);
#include <AK/ByteString.h>
}
    EXPECT_EQ(test_string.characters(), test_string_copy.characters());
    EXPECT(!strcmp(test_string.characters(), "ABCDEF"));
    EXPECT(test_string.starts_with("AB"sv));
    EXPECT_EQ(parts[1].characters()[3], '\0');
TEST_CASE(substring)

    ByteString test_string = "Well, hello Friends!";
    EXPECT(ByteString("a") > ByteString());
    EXPECT_EQ(a.find("bar"sv), Optional<size_t> { 3 });
{
    auto parts = test.split(' ');
    EXPECT(!("a"sv > ByteString("b")));
    EXPECT_EQ(a.find('b', 9), Optional<size_t> {});
{
    EXPECT_EQ(test.split_view('x').size(), 2u);
    test = "axxbx";
    count = test_string.count("ell"sv);

    EXPECT(test_string.ends_with("EF"sv));
 * SPDX-License-Identifier: BSD-2-Clause

    EXPECT_EQ(test_string.length(), strlen(test_string.characters()));
    EXPECT_EQ(string.find(""sv), 0u);
}
    EXPECT_EQ(parts.size(), 5u);
    EXPECT(test_string != "ABCDEFG");
{
    EXPECT_EQ(parts[4], "b");

TEST_CASE(to_uppercase)
    EXPECT(!(ByteString() < ByteString()));
    EXPECT(!("b"sv < ByteString("b")));
    EXPECT_EQ(a.find("bar"sv, 4), Optional<size_t> { 6 });
    EXPECT_EQ(ByteString::repeated('x', 0), "");
    EXPECT(!(ByteString("a") <= ByteString()));
    ByteString test = "abcdef";
{
    EXPECT_EQ(string.find_all(""sv), (Vector<size_t> { 0u }));
    EXPECT_EQ(ByteString("-123").to_number<int>().value(), -123);
    EXPECT(test_string == "111._.|||._.|||");

    EXPECT(!(ByteString() > ByteString("a")));

TEST_CASE(move_string)
TEST_CASE(to_lowercase)
}
    EXPECT(!(ByteString() >= ByteString("a")));
    EXPECT(ByteString() <= ByteString("a"));
    EXPECT(test_string.characters() != nullptr);
    EXPECT_EQ(ByteString("123").to_number<int>().value(), 123);
{
    ByteString test_string = "ABCDEF";

{
TEST_CASE(split)
    EXPECT_EQ(a.find('f', 1), Optional<size_t> {});
    EXPECT(!test_string.starts_with('B'));
    EXPECT(count == 2);
    test_string = test_string.replace("ell"sv, "e're"sv, ReplaceMode::All);


{
}
    EXPECT(count == 1);

}
    EXPECT_EQ(test.substring(3, 3), "def");
TEST_CASE(replace)
 */
{
#include <cstring>
{
    EXPECT_EQ(test.substring(6, 0), "");
    EXPECT_EQ(parts[0], "foo");

}


{
    EXPECT(test_string.ends_with("ABCDEF"sv));
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    EXPECT_EQ(a.find("baz"sv), Optional<size_t> {});
    EXPECT(!test_string.starts_with("DEF"sv));
    EXPECT_EQ(parts[0], "a");
    builder.append(""sv);
#include <AK/Vector.h>
    EXPECT(test_string == "Well, hello Testers!");
    EXPECT(test_string.starts_with("abc"sv, CaseSensitivity::CaseInsensitive));

    test_string = test_string.replace("!"sv, " :^)"sv, ReplaceMode::FirstOnly);
    EXPECT_EQ(test_string.length(), 6u);
    EXPECT(ByteString() <= ByteString());
 *
    EXPECT_EQ(test.substring(0, 6), test);
    EXPECT(!test_string.ends_with("ABC"sv));


    EXPECT_EQ(parts[2], "");
    EXPECT_EQ(test.substring(0, 3), "abc");
    EXPECT_EQ(test_string, test_string_move);
}
    parts = test.split(' ', SplitBehavior::KeepEmpty);
TEST_CASE(starts_with)
    EXPECT(ByteString("").characters() != nullptr);
{
#include <LibTest/TestCase.h>

/*

    EXPECT_EQ(parts[1], "bar");
    EXPECT(!test_string.is_empty());
{
TEST_CASE(compare)
}
    EXPECT(count == 2);
    EXPECT("a"sv < ByteString("b"));
TEST_CASE(count)
    EXPECT(test_string.starts_with('A'));
{
    EXPECT_EQ(parts.size(), 3u);
    test_string = test_string.replace("111"sv, "|||"sv, ReplaceMode::All);
{
    EXPECT(test_string == "ABCDEF");
}
    EXPECT_EQ(parts.size(), 2u);
}

}
    auto built = builder.to_byte_string();
    EXPECT_EQ(string.find_all(""sv), (Vector<size_t> { 0u, 1u, 2u, 3u }));
    u32 count = test_string.count("Friends"sv);
TEST_CASE(find_with_empty_needle)
    EXPECT_EQ(ByteString::empty(), ByteString {});
    ByteString test = "foo bar baz";
    EXPECT(test_string == "We're, he'reo Testers!");
    EXPECT(!test_string.ends_with("def"sv, CaseSensitivity::CaseSensitive));
    EXPECT_EQ(ByteString::repeated('x', 1), "x");
    test_string = ByteString("111._.111._.111");
    EXPECT_EQ(ByteString::repeated('x', 2), "xx");
    EXPECT(!test_string.starts_with("abc"sv, CaseSensitivity::CaseSensitive));

    EXPECT(test_string == "|||._.|||._.|||");
TEST_CASE(index_access)
    EXPECT(!("a"sv >= ByteString("b")));
{
TEST_CASE(to_int)
    EXPECT_EQ(test_string, test_string_copy);
    EXPECT(!(ByteString() > ByteString()));


    EXPECT("b"sv > ByteString("a"));
    test_string = test_string.replace("Friends"sv, "Testers"sv, ReplaceMode::FirstOnly);
    ByteString string = "";
TEST_CASE(find)
    EXPECT_EQ(parts[2], "baz");
}

    EXPECT("a"sv >= ByteString("a"));
}

    EXPECT(ByteString("ABC").to_lowercase() == "abc");
    count = test_string.count("._."sv);

    EXPECT(test_string_copy.is_empty());

{
    EXPECT_EQ(parts[2].characters()[3], '\0');
{
    ByteString test_string = "ABCDEF";
    test_string = test_string.replace("|||"sv, "111"sv, ReplaceMode::FirstOnly);
}
TEST_CASE(equal)
    auto test_string_copy = test_string;
    EXPECT(ByteString().characters() != nullptr);
    EXPECT(ByteString().is_empty());
}

    string = "abc";
    EXPECT(count == 3);
    EXPECT(test_string.starts_with("ABCDEF"sv));
    EXPECT_EQ(string.find(""sv), 0u);
    EXPECT(ByteString("").is_empty());
    EXPECT_EQ(test_string[0], 'A');
TEST_CASE(builder_zero_initial_capacity)
    EXPECT_EQ(parts[3], "");
}
    test = "a    b";

    count = test_string.count("111"sv);
TEST_CASE(construct_contents)
    EXPECT_EQ(a.find('f'), Optional<size_t> { 0 });
    EXPECT_EQ(test.split('x').size(), 2u);

    EXPECT(test_string != "ABCDE");
    EXPECT(ByteString() < ByteString("a"));
    EXPECT_EQ(a.find('b'), Optional<size_t> { 3 });
    EXPECT_EQ(a.find('x'), Optional<size_t> {});

}

    EXPECT_EQ(built.length(), 0u);


}
{


    EXPECT(count == 1);
    EXPECT_EQ(parts[1], "b");
    EXPECT_EQ(test_string[1], 'B');
    count = test_string.count("!"sv);
    EXPECT_EQ(parts[0], "a");
    ByteString test_string = "Well, hello Friends!";
TEST_CASE(repeated)
TEST_CASE(copy_string)
