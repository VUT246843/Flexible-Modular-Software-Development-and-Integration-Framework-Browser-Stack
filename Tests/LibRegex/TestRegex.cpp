{
    PosixExtended p(l);
    // 'x' = 120
TEST_CASE(parser_error_special_characters_used_at_wrong_place)
        regex_dbg.print_header();

        Regex<ECMA262> re(":(?!\\^\\)|1)", options);
        { "[\\ufb06]"sv, "\ufb05"sv, true, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::Insensitive) },
        EXPECT_EQ(result.matches.first().view.to_byte_string(), "bb"sv);
        Tuple { "([^\\s]+?)\\(([\\s\\S]*)\\)"sv, "a(b)"sv, true },
    auto result = re.match("ab"sv);
        { "\\p{sc=Latin}"sv, "9"sv, false, ECMAScriptFlags::Unicode },
    String aaa = "Hello World\nTest\n1234\n"_string;
        regex::Error error;

        EXPECT_EQ(result.success, true);
        Tuple { "\\\\(\\d+)"sv, "\\\\"sv, false }, // Rewrite bug turning a+ to a*, see #10952.
    Regex<ECMA262> re("(.*)x");
    p.parse();
}
        // optimizer bug, blindly accepting inverted char classes [^x] as atomic rewrite opportunities.
        { "foo(.)"sv, "a\\1"sv, "fooxfooy"sv, "axay"sv, ECMAScriptFlags::Multiline },
        { "x.(?m:^a)"sv, "x\na"sv, true, ECMAScriptFlags::SingleLine },
}
        { "(?<𝓑𝓻𝓸𝔀𝓷>brown)"sv, "brown"sv, true, ECMAScriptFlags::Unicode },
        // Miscalculating the repeat offset in table reconstruction of alternatives would lead to crash here
{
        { "\\1[\\"sv, regex::Error::InvalidNumber },
        // 'y' and [^x] have an overlap ('y'), the loop should not be rewritten here.
    EXPECT(!eo.has_flag_set(ECMAScriptFlags::Multiline));
TEST_CASE(optimizer_simple_compare_char)
        // This was a general confusion between the inversion state and the negation state (temp inverse).
    // a+a: 'a' overlaps with 'a', so the loop cannot be rewritten as atomic

    }
    Regex<PosixExtended> re("^.*$");
        EXPECT_EQ(result2.capture_group_matches.first().size(), 2u);
        b.append(')');
        { "(?<=(a|cc))b"sv, "ccb"sv, 0, "cc"sv, ECMAScriptFlags::Global },

    constexpr _test tests[] {
    EXPECT_EQ(result.matches.at(1).view, "AudibleBeep=0");
        { "\\x"sv },                                         // Even invalid escapes are allowed if ~unicode.
        { "a(?-i:b)c"sv, "ABC"sv, false, ECMAScriptFlags::Insensitive },

        { "\\0"sv, "\0"sv, true, ECMAScriptFlags::BrowserExtended },
        // Optimizer bug, ignoring references that weren't bound in the current or past block, ladybird#2281
    Regex<PosixExtended> re("^.*$", PosixFlags::Extra);
        if constexpr (REGEX_DEBUG) {
        Regex<ECMA262> re("(.*?)a(?!(a+)b\\2c)\\2(.*)"sv);
TEST_CASE(example_for_git_commit)
        EXPECT_EQ(re.match("123abc$def"sv, PosixFlags::Global).success, false);
TEST_CASE(nullable_quantifiers)
        auto result = re.match(input);
        { "(?<=.{3})f"sv, "abcdef"sv, true, (ECMAScriptFlags)regex::AllFlags::Global },
        { "\\u{10ffffx"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },

        // See above, also ladybird#2931.
        { "^(?:[^<]*(<[\\w\\W]+>)[^>]*$|#([\\w\\-]*)$)"sv }, // #4189
    };
        if constexpr (REGEX_DEBUG) {
{
TEST_CASE(optimizer_char_class_lut)
    EXPECT_EQ(re.parser_result.bytecode.visit([&](auto& bytecode) { return bytecode.get_string(result.capture_group_matches.at(0).at(0).capture_group_name); }), "Test");
        Tuple { "(xxxxxxxxxxxxxxxxxxxxxxx|xxxxxxxxxxxxxxxxxxxxxxx)?b"sv, "xxxxxxxxxxxxxxxxxxxxxxx"sv, 0u },
        StringView pattern;
        { "\\\\p{AsCiI}"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },
    }

        { "\\p{ASCII}"sv, "a"sv, true, ECMAScriptFlags::Unicode },
    EXPECT_EQ(re.parser_result.bytecode.visit([&](auto& bytecode) { return bytecode.get_string(result.capture_group_matches.at(1).at(0).capture_group_name); }), "$Test$");
        EXPECT_EQ(result.capture_group_matches.first()[0].view.to_byte_string(), "ba"sv);
    EXPECT(l.next().type() == regex::TokenType::EscapeSequence);
        EXPECT_EQ(re.match("abc123"sv, PosixFlags::Global).success, true);
        EXPECT_EQ(re.parser_result.error, test.expected_error);
    EXPECT_EQ(result.matches.at(2).view, "1234");
    };
        { "^\\s+$"sv, space_and_line_terminators },
        { "\\x1"sv, regex::Error::InvalidPattern, regex::ECMAScriptFlags::Unicode },
        { "foo(.+)"sv, "test\\1"sv, "foobar"sv, "testbar"sv },
        EXPECT_NO_PATTERN_IN_DUMP(re, "RSeekTo"sv);
        if constexpr (REGEX_DEBUG) {
    {
        // #9686, Should allow null bytes in pattern
        EXPECT_EQ(re.match("aa"sv).success, true);
        ECMAScriptFlags options {};
    _test const tests[] {
        Regex<ECMA262> re("a+a");
    EXPECT_EQ(result.matches.at(1).column, 0u);
        EXPECT_EQ(result.matches.first().view.to_byte_string(), "b"sv);

        regex_dbg.print_header();
    }
        { "bar(?=f.)foo"sv, "barfoo"sv },
    EXPECT_EQ(result.matches.at(1).view, "Test");

        { "\xf0\x9d\x8c\x86"sv, "abcdef"sv, false, ECMAScriptFlags::Unicode },
    EXPECT(!eo.has_flag_set(ECMAScriptFlags::Insensitive));
        EXPECT_EQ(result.success, true);
{
        { "^hell\\x6f1$"sv, "hello1"sv },
    EXPECT(p.error() == regex::Error::EmptySubExpression);
    l.set_source("|asdf"sv);
        { "[ a](b{2})"sv, "abb"sv, true },
TEST_CASE(optimizer_adjacent_char_to_string_compare)
        { "[\\w-\\d]"sv, "-"sv, true, ECMAScriptFlags::BrowserExtended },
}
    // Ensure that a dollar sign in the middle is treated as a literal.

        { "\\p{General_Category=Cased_Letter}"sv, "A"sv, true, ECMAScriptFlags::Unicode },

    constexpr _test tests[] {


{
    EXPECT(eo.has_flag_set(ECMAScriptFlags::Insensitive));
    return options;
        { "[\\u1234]"sv, regex::Error::NoError, regex::ECMAScriptFlags::Unicode },
        { "(?<=((?:b\\d{2})+))c"sv, "ab12b23b34c"sv, 0, "b12b23b34"sv, ECMAScriptFlags::Global },
    }
        EXPECT_EQ(result.success, true);
{


        "(?:)*?"sv, // Should not generate an infinite fork loop.
/*
        EXPECT_EQ(re.match("aab"sv).success, true);
        { "(?-:a)"sv, regex::Error::InvalidModifierGroup },
        { "\\ud83d"sv, regex::Error::NoError, ECMAScriptFlags::Unicode },
{
}
    {
        { "a$"sv, "a\r\n"sv, true, global_multiline.value() },

        auto result = re.match("a"sv);
        Regex<ECMA262> re("[\\u0008-\\uffff]"sv, ECMAScriptFlags::Global | (ECMAScriptFlags)regex::AllFlags::SingleMatch);
    Regex<ECMA262> re(".*foo");
        // Quantified lookahead assertions should not affect match_length_minimum.
        { "^hello\\W$"sv, "hello!"sv },
    p.parse();

            dbgln("\n");
}
    result = match("Hello World\nTest\n1234\n"sv, re);
        EXPECT_EQ(re.match("abc"sv).success, false);
    // A single character compare should become 'CompareSimple Char'
    EXPECT(!eo.has_flag_set(ECMAScriptFlags::SingleLine));
        EXPECT_EQ(result.matches.size(), 1u);
}
    }
    EXPECT_EQ(result.matches.at(0).view, "W");
        // Test numbered backreference to undefined group
    EXPECT_EQ(result.matches.at(1).view, "AudibleBeep=0");
        { "^(.*?):[ \\t]*([^\\r\\n]*)$"sv, "content-length: 488\r\ncontent-type: application/json; charset=utf-8\r\n"sv, true, global_multiline.value() },
        { "[^\\D\\S]{2}"sv, "1 "sv, false },
        { "[\\ud800-\\udbff][\\udc00-\\udfff]"sv, "a"sv, false, ECMAScriptFlags::Unicode },

    };
}


        Regex<ECMA262> re(".*a");
        // Optimizer bug: overlapping character classes and ranges not detected.



}
    EXPECT(result1.capture_group_matches.first()[1].view.is_null());
    for (u32 code_point : space_and_line_terminator_code_points)
    EXPECT_EQ(result.capture_group_matches.at(0).at(0).view, "foo"sv);
        EXPECT_EQ(re.match("ab"sv).success, true);
        Regex<ECMA262> re(".*[abc]");
        p.parse();
{
TEST_CASE(posix_basic_dollar_is_literal)
#include <AK/Tuple.h>
        { "foo(.+)"sv, "aaa"sv, "test"sv, "test"sv },
        "(a*)*"sv,  // Infinitely matching empty substrings, the outer loop should short-circuit.
        Tuple { "a+b"sv, "aaaaa"sv, false },
    // (a+)\1: backreference should prevent atomic rewrite.


}
    EXPECT_PATTERNS_IN_DUMP(re, "RSeekTo before '102'"sv);
    auto result5 = re4.match("abc"sv, ECMAScriptFlags::Global);
{
    }
    }
        builder.append_code_point(code_point);
        if (!found)
        regex::Error error;
    EXPECT_NO_PATTERN_IN_DUMP(re, "RSeekTo"sv);

    EXPECT_EQ(result.success, true);
        { "(a{2}){3}"sv, "aaaabaa"sv, false },
        { "a{2147483647}"sv }, // 2^31 - 1
        { "\\0"sv, "\0"sv, true, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::BrowserExtended) },
        auto result = re.match("hello"sv);
        { "\\^\\$\\\\\\.\\*\\+\\?\\(\\)\\[\\]\\{\\}\\|\\/"sv, "^$\\.*+?()[]{}|/"sv, true, ECMAScriptFlags::Unicode },
            RegexDebug<regex::FlatByteCode> regex_dbg(stderr);
            }
        { "(?"sv, regex::Error::InvalidCaptureGroup },

        auto options = ECMAScriptOptions { ECMAScriptFlags::Global };
    {
        { "\\p{gc=Cased_Letter}"sv, "9"sv, false, ECMAScriptFlags::Unicode },
    // .* inside a capture group should still produce RSeekTo
        Regex<ECMA262> re(test.pattern, test.options);
        // Rewrite should not skip over first required iteration of <x>+.
TEST_CASE(catch_all_first)
    EXPECT(!eo.has_flag_set(ECMAScriptFlags::Global));
    };
        EXPECT_EQ(result.matches.size(), 1u);
        regex_dbg.print_raw_bytecode(re);
        auto result = re.match(test.subject).success;
        // Optimizer bug, wrong Repeat basic block splits.
        Regex<ECMA262> re(".*\\d");
        result = match(aaa, re);
{
        EXPECT_EQ(re.match(test.subject).success, test.matches);
            warnln("Failed pattern expectation {} in dump lines:\n{}", Vector { __VA_ARGS__ }, dump); \
    {
{

        EXPECT_EQ(result.matches.first().view.to_byte_string(), "baaabaac"sv);
    };
        { "a(?i:b)c"sv, "aBc"sv, true, {} },
{
    Regex<ECMA262> re2("()?"sv);
        Tuple { "\\bDroid\\b.*Build|XT912|XT928|XT926|XT915|XT919|XT925|XT1021|\\bMoto E\\b|XT1068|XT1092|XT1052"sv, "XT1068"sv, 6u },
        EXPECT_EQ(result.success, test.get<2>());
        { "(?<=.{3})f"sv, "abc😀ef"sv, true, ECMAScriptFlags::Unicode },
        { "\\c"sv, "\\c"sv, true, ECMAScriptFlags::BrowserExtended },
        auto result = re.match("ABC"sv);
    EXPECT_EQ(result.capture_group_matches.at(1).at(0).line, 1u);
        StringView pattern;
        RegexDebug<regex::FlatByteCode> regex_dbg(stderr);
        { "a{9007199254740991}"sv }, // 2^53 - 1
        { "\\ude00"sv, "😀"sv, false, ECMAScriptFlags::Unicode },
    struct _test {

        { "\\p{ASCII}"sv, regex::Error::NoError, ECMAScriptFlags::Unicode },
        Regex<ECMA262> re(".?hello");
{
            EXPECT(!result.success);
    EXPECT(l.next().type() == regex::TokenType::LeftParen);
    }

    Regex<ECMA262> re("[a-zA-Z]*=(?<$Test$>[0-9]*)");
{
    struct Test {
            if (lines[line_idx].contains(check)) {
    for (auto& test : capture_tests) {
    Regex<ECMA262> re4("(?:(?=(abc)))?a"sv);
        { "[\\u1fe3]"sv, "\u03b0"sv, false, ECMAScriptFlags::Unicode },

        ECMAScriptFlags options {};
        EXPECT_EQ(result.matches.first().view.to_byte_string(), "aa"sv);

        Regex<ECMA262> re(test.pattern, test.flags);
    constexpr _captureTest capture_tests[] {
        { "]"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },


    }
        { "\\ud83d\\ud83d"sv, "\xed\xa0\xbd\xed\xa0\xbd"sv, true, ECMAScriptFlags::Unicode },
    EXPECT_EQ(result.capture_group_matches[0][2].view, "llo"sv);
        auto result = re.match(test.subject);
TEST_CASE(account_for_opcode_size_calculating_incoming_jump_edges)
}
    if (result.count == 32u) {
    EXPECT(l.next().type() == regex::TokenType::Circumflex);
        { "\\p{General_Category=Cased_Letter}"sv, "9"sv, false, ECMAScriptFlags::Unicode },
    p.parse();
        { "}"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },
    EXPECT(re.has_match("Well,...."sv));
        Tuple { "a+"sv, ""sv, false },
}
        EXPECT_EQ(result.matches.first().view.to_byte_string(), "a"sv);
{
        EXPECT_EQ(result.success, true);
        { "\\p"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },

        { "\\"sv, regex::Error::InvalidTrailingEscape },

        auto result = re.match(test.get<1>());
        // Insensitive lookup table: characters in a range do not necessarily lie in the same range after being converted to lowercase.
        dbgln("\n");
            RegexDebug<regex::FlatByteCode> regex_dbg(stderr);
        { "(?i)"sv, regex::Error::InvalidCaptureGroup },
        { "(?i:a(?-i:b)c)"sv, "AbC"sv, true, {} },
    result = match("Hello World\nTest\n1234\n"sv, re, PosixFlags::Multiline);
    }
        EXPECT(result1.capture_group_matches.first()[0].view.is_null());

}
        auto result = re.match(g_lots_of_a_s);
        { "a{2147483648}"sv }, // 2^31
}
    };
    if constexpr (REGEX_DEBUG) {
TEST_CASE(catch_all_newline_view)
        { "[\\^\\$\\\\\\.\\*\\+\\?\\(\\)\\[\\]\\{\\}\\|\\/]"sv, regex::Error::NoError, ECMAScriptFlags::Unicode },
            dbgln("\n");
        EXPECT_PATTERNS_IN_DUMP(re, "CompareSimple CharClass"sv);
        EXPECT_EQ(re.match("aa"sv).success, true);
    return static_cast<ECMAScriptFlags>((static_cast<regex::FlagsUnderlyingType>(flags) | ...));
        { "\\p{ASCII_Hex_Digit}"sv, "x"sv, false, ECMAScriptFlags::Unicode },
        l.set_source(pattern);
    EXPECT(l.next().type() == regex::TokenType::RightCurly);
        { "ab|a(?:^|x)"sv, "ab"sv, true },
        StringView subject;
                break;
        { "^hel(?<LO>l\\w).$"sv },
}
    auto& bytecode = re.parser_result.bytecode.get<regex::FlatByteCode>();
        { "a{2147483647,2147483646}"sv, regex::Error::InvalidBraceContent },
        // Ensure that (a|a?)+ captures the last meaningful match, not empty string
        { "."sv, "\n\r\u2028\u2029"sv, false },
        regex::ECMAScriptFlags flags {};


    EXPECT(eo.has_flag_set(PosixFlags::Global));
        EXPECT_PATTERNS_IN_DUMP(re, "ForkReplace"sv);
    // 'f' = 102
    };
    EXPECT(re.has_match("Hello World"sv));

        // ECMA262, B.1.4. Regular Expression Pattern extensions for browsers
    EXPECT_EQ(result4.success, true);
        EXPECT_EQ(re.match("abc5"sv).success, true);
    EXPECT(eo.has_flag_set(ECMAScriptFlags::Sticky));

    }
    EXPECT_EQ(result5.matches.first().view.to_byte_string(), "a"sv);
TEST_CASE(negative_lookahead)
            dbgln("\n");
    EXPECT(!eo.has_flag_set(PosixFlags::Unicode));
TEST_CASE(match_character_class_with_assertion)
        EXPECT_EQ(result.matches.first().view.to_byte_string(), "aabb"sv);
    EXPECT_EQ(re.match("xyzbar"sv).success, false);
TEST_CASE(optimizer_no_rseekto_for_char_class)
    struct _test {
    EXPECT(l.next().type() == regex::TokenType::RightBracket);
{
    EXPECT_EQ(re.match("bar"sv).success, false);
        { "\\x11"sv },
        EXPECT_EQ(result1.matches.size(), 1u);
        EXPECT_EQ(re.parser_result.error, regex::Error::NoError);
    for (auto& test : tests) {
        EXPECT_EQ(result.matches.size(), 1u);
        EXPECT_EQ(re.match("world"sv).success, false);
        { "\\ud83d"sv, "😀"sv, true },
TEST_CASE(optimizer_simple_compare_char_class)
}


        { "\\ud83d\\ude00"sv, "😀"sv, true },
    EXPECT(eo.has_flag_set(ECMAScriptFlags::Global));
        EXPECT_EQ(re.match("123abcdef"sv, PosixFlags::Global).success, false);
    EXPECT_EQ(result.count, 1u);
{
            dbgln("\n");
        },
        Tuple { "(1+)1"sv, "11"sv, true },
}
        StringView subject;
            regex_dbg.print_raw_bytecode(re);
        // Insensitive charclasses should accept upper/lowercase in pattern (lookup table should still be ordered if insensitive lookup is used), ladybird#5399.

        { "(?-ii:a)"sv, regex::Error::RepeatedModifierFlag },
            dbgln("\n");
    p.parse();
        Tuple { "(1+)\\1"sv, "11"sv, true },
    result = re.match("Well, hello friends!\nHello World!"sv, PosixFlags::Multiline);
    }

            regex_dbg.print_bytecode(re);
        EXPECT_EQ(result.capture_group_matches.first()[0].view.to_byte_string(), "a"sv);
}
    RegexResult result;
}
    };
    {

    struct _captureTest {
            regex_dbg.print_header();
{
        EXPECT_EQ(re.match("foo\n\n"sv).success, true);
        regex_dbg.print_bytecode(re);
    EXPECT_EQ(result.count, 24u);
        { "^hell\\x6f1$"sv }, // ^hello1$
        if (!bytecode_matches_checks(dump, Array { __VA_ARGS__ })) {                                  \
        { "a{99999999999999999999999999999999999999999999999999,1}"sv, regex::Error::InvalidBraceContent },
    EXPECT(re.match("Hello World"sv, m));
        { "(?ims:a.b)"sv, "A\nB"sv, true, {} },
        EXPECT_EQ(re.parser_result.error, regex::Error::NoError);
}
    EXPECT_EQ(re.match("xyzfoo"sv).success, true);
    auto result = re.match("AEKFCD"sv);
}
            dbgln("\n");

        Regex<ECMA262> re(test.pattern, (ECMAScriptFlags)regex::AllFlags::Unicode);
TEST_CASE(ECMA262_unicode_sets_match)
        }
    for (auto& test : tests) {
        EXPECT_NO_PATTERN_IN_DUMP(re, "RSeekTo"sv);
}
        Regex<ECMA262> re(".*\\d");
        { "bar.*(?<!foo)"sv, "barbar"sv, true },

            regex_dbg.print_header();
    }

        { "[\\0]"sv, "\0"sv, true, ECMAScriptFlags::BrowserExtended },
        { "\\b.*\\b"sv, "hello1"sv },
        EXPECT_EQ(result.success, true);
    EXPECT(result.matches.at(0).view.length() == 33);
    eo &= PosixFlags::Insensitive;
    {
    }

}
        Regex<PosixBasic> re("abc$d");
        "(a*?)*"sv, // Infinitely matching empty substrings, the outer loop should short-circuit.
        // Backrefs are cleared after lookaheads, the indices should be checked before lookup.
    EXPECT(p.has_error());
{
        Regex<ECMA262> re(".*a|.*b", ECMAScriptFlags::Global);
    };
    EXPECT(eo.has_flag_set(ECMAScriptFlags::Sticky));
        StringView pattern;
        { "\\p{hello friends}"sv, regex::Error::InvalidNameForProperty, ECMAScriptFlags::Unicode },
            RegexDebug<regex::FlatByteCode> regex_dbg(stderr);
        // #6042, Groups inside lookarounds may be referenced outside, but their contents appear empty if the pattern in the lookaround fails.
}

{
    struct _test {
        { "\\/"sv },                                         // #4189
        { "[\\u1]"sv, regex::Error::InvalidPattern, regex::ECMAScriptFlags::Unicode },
        EXPECT_EQ(re.match("1635488940000"sv).success, false);
    EXPECT_EQ(result.capture_group_matches.at(1).at(0).view, "255");
        { "[\\ud800-\\udbff][\\udc00-\\udfff]"sv, "a"sv, false },
    EXPECT_EQ(result.capture_group_matches.at(0).at(1).view, "Window");
        EXPECT_EQ(result.capture_group_matches.first()[1].view.to_byte_string(), ""sv);
TEST_CASE(ECMA262_match)
        EXPECT_EQ(result1.capture_group_matches.first().size(), 2u);
    EXPECT(l.next().type() == regex::TokenType::Slash);
        Regex<ECMA262> re("(?:(?:(?<x>a)|(?<x>b))\\k<x>){2}"sv);
        Tuple { "a|"sv, "a"sv, 1u },
        } else {
    // Should still match correctly
    EXPECT_EQ(result.matches.at(1).line, 1u);
    RegexResult result = match(str, re);
        regex_dbg.print_raw_bytecode(re);

        { "\\cf"sv, "\06"sv, true, ECMAScriptFlags::BrowserExtended },
        // Negative lookahead with more than 2 forks difference between lookahead init and finish.


    if constexpr (REGEX_DEBUG) {
        Regex<ECMA262> re("^(a|a?)+$");
        Regex<PosixBasic> re("^abc");
        pattern = b.to_byte_string();
        // Correctly count forks with nested groups and optimised loops
        { "\\P{ASCII_Hex_Digit}"sv, "x"sv, true, ECMAScriptFlags::Unicode },
    EXPECT(eo.has_flag_set(PosixFlags::Global));

        { "\\c"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },
        Regex<ECMA262> re("(?:(?<x>a)|(?<x>b))\\k<x>"sv);
        { "\\ud83d"sv, "😀"sv, false, ECMAScriptFlags::Unicode },
{
    EXPECT_EQ(re.match("xyzfoo"sv).success, true);
        // Optimizer bug: nested 'or' compare ops caused a crash, ladybird#6647.
            true,
}
        { "^h{0,1}ello.$"sv, "ello1"sv },
        // #18324, Capture group counter skipped past EOF.

        { "[\\ud800-\\udbff][\\udc00-\\udfff]"sv, "😀"sv, true },
    StringBuilder builder;
        RegexDebug<regex::FlatByteCode> regex_dbg(stderr);
}
        EXPECT_EQ(result.matches.first().view.to_byte_string(), "\t"sv);
        EXPECT_EQ(result.success, true);
    EXPECT_EQ(result.success, true);
        { "(?<=(ab|abc))d"sv, "abcd"sv, true, (ECMAScriptFlags)regex::AllFlags::Global },

        { "(?<\\ud835\\udcd1\\ud835\\udcfb\\ud835\\udcf8\\ud835\\udd00\\ud835\\udcf7>brown)"sv, "brown"sv, true, ECMAScriptFlags::Unicode },
        { "(?-i)"sv, regex::Error::InvalidCaptureGroup },
    EXPECT_EQ(result.success, true);
            RegexDebug<regex::FlatByteCode> regex_dbg(stderr);
    EXPECT(!eo.has_flag_set(PosixFlags::Global));
            false,
        { "[\\w&&x]"sv, "x"sv, true },
TEST_CASE(optimizer_no_atomic_rewrite_with_overlap)
    EXPECT_EQ(result.count, 2u);
        { "(a)(?=a*\\1)"sv, "aaaa"sv, true, global_multiline.value() },

    auto result = re.match(input);
    result = match(aaa, re);
    }
        l.set_source(pattern);

        // Tests nested lookahead with alternation - verifies proper save/restore stack cleanup
        { "(?<ÿ>a)"sv },
        { "\\\\p{1}"sv, regex::Error::NoError, ECMAScriptFlags::Unicode },
    PosixOptions eo;
    EXPECT(res.matches.size() == 1);
        p.parse();
        EXPECT_EQ(re.match("123abc$"sv, PosixFlags::Global).success, false);
        { "\\p{Prepended_Concatenation_Mark}"sv, regex::Error::InvalidNameForProperty, ECMAScriptFlags::Unicode },
        l.set_source(pattern);

        EXPECT(p.has_error());
    EXPECT(eo.has_flag_set(ECMAScriptFlags::Multiline));
TEST_CASE(regex_options_posix)
        },
    EXPECT(l.next().type() == regex::TokenType::LeftBracket);

    // Two characters should also be merged
        lines.append(ByteString::formatted("{} {}", opcode.name(), opcode.arguments_string()));
        Regex<ECMA262> re("^(a|a?)+$");
    EXPECT_EQ(re.match(haystack.view(), result), false);
        EXPECT_EQ(re.match("xhello"sv).success, true);
        EXPECT_EQ(result.success, false);
        }
            EXPECT(false && #pattern);                                           \
        { "[\\00]"sv, regex::Error::InvalidPattern, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::BrowserExtended) },
        p.parse();
    EXPECT(!eo.has_flag_set(PosixFlags::Multiline));
}

    EXPECT(p.error() == regex::Error::EmptySubExpression);
    eo = ~ECMAScriptFlags::Insensitive;
    PosixExtendedParser p(l);
        { "{1,2}"sv, regex::Error::InvalidPattern },
{
    EXPECT(result5.capture_group_matches.first()[0].view.is_null());
        // Pattern, Subject, Expected length [0 == fail]

}
            warnln("Unexpected pattern '{}' found in dump:\n{}", pattern, dump); \
    EXPECT(!eo.has_flag_set(PosixFlags::Multiline));
    EXPECT(result.success);
    // Ensure that a dollar sign is always treated as a literal if escaped, even if at the end of the pattern.

        // Optimizer bug: case-insensitive matching was not considered during atomic rewrite.
        { "[[]"sv, regex::Error::InvalidPattern },
        { "[\\[\\]]"sv, regex::Error::NoError },
    l.set_source("(asdf)|"sv);
        { "\\u{0}"sv, regex::Error::NoError, ECMAScriptFlags::Unicode },
        },
        "(a*)*?"sv, // Should match exactly nothing.
    EXPECT_EQ(re.match("abcx"sv).success, true);
        EXPECT(p.error() == regex::Error::InvalidRepetitionMarker);



    EXPECT(result.matches.at(0).view == "Well, hello friends!");
        { "\\u1234"sv, regex::Error::NoError, regex::ECMAScriptFlags::Unicode },

        EXPECT_EQ(result1.matches.size(), 1u);
        EXPECT(result.capture_group_matches.first()[1].view.is_null());
    for (auto test : tests) {
    {
    for (auto& test : tests) {
    EXPECT_EQ(result.matches.at(1).view, "Test");
static bool bytecode_contains_pattern(Span<ByteString const> lines, StringView pattern)
    Regex<PosixExtended> re("^.*$", PosixFlags::Multiline);
        { "[\\u1fd3]"sv, "\u0390"sv, false, ECMAScriptFlags::Unicode },
    struct _test {

        { "[\\u1fe3]"sv, "\u03b0"sv, true, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::Insensitive) },
        { "\\}"sv, regex::Error::NoError, ECMAScriptFlags::Unicode },
        regex::Error expected_error { regex::Error::NoError };
    EXPECT(!eo.has_flag_set(PosixFlags::Insensitive));
    constexpr Test tests[] {
    auto result3 = re2.match(""sv);
{
    EXPECT_EQ(result.matches.at(0).view, "Hello World");
        { "^\\s+$"sv, space_and_line_terminators, true, ECMAScriptFlags::Unicode },
 * Copyright (c) 2020, Emanuel Sprung <emanuel.sprung@gmail.com>
        // Third alternative matches and backreference is undefined
        { "a{9007199254740991,9007199254740991}"sv },
    }
            EXPECT(result.success);
    EXPECT_EQ(result.count, 1u);
        { "[\\00]"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },
        { "{1}"sv, regex::Error::InvalidPattern },

    EXPECT(eo.has_flag_set(PosixFlags::Insensitive));
        auto result2 = re.match("yz"sv);
        Regex<PosixBasic> re("abc\\$");
        Regex<ECMA262> re("[a-z]+[0-9]");
        EXPECT_EQ(result.success, true);
        // #5517, appears to be matching JS expressions that involve regular expressions...

        // $ should accept all LineTerminators in ECMA262 mode with Multiline.
        EXPECT(p.has_error());

        EXPECT(result.capture_group_matches.first()[0].view.is_null());
            ECMAScriptFlags::BrowserExtended,
    if constexpr (REGEX_DEBUG) {
        // (b+)(b+) produces an intermediate block with no matching ops, the optimiser should ignore that block when looking for following matches and correctly detect the overlap between (b+) and (b+).
        regex_dbg.print_bytecode(re);
    EXPECT_EQ(re.search(haystack.view(), result, PosixFlags::Multiline), true);
        Regex<ECMA262> re(test.get<0>());
        // Test duplicate named groups in alternatives where backreference refers to participating group
            RegexDebug<regex::FlatByteCode> regex_dbg(stderr);
            dbgln("\n");
        { "(?<\ta>a)"sv, regex::Error::InvalidNameForCaptureGroup },
        EXPECT_EQ(re.match("abc5"sv).success, true);

    EXPECT_EQ(result.matches.at(0).view, "ab"sv);
        b.clear();
    };
    auto result4 = re3.match("zaacbbbcac"sv);
        auto result = re.match("y"sv);
        Regex<ECMA262> re("^((?:[^\\n]|\\n(?! *\\n))+)(?:\\n *)+\\n");
    for (auto& pattern : patterns) {
}
        { "^a"sv, "\ra"sv, true, global_multiline.value() },
TEST_CASE(mismatching_brackets)

        { "[[0-9\\w]--x--6]"sv, "6"sv, false },
{
}
        auto result = re.match("baaabaac"sv);
    do {                                                                         \
    {
}

        EXPECT_EQ(re.match(":foobar"sv).success, true);
    // .* followed by a range cannot produce RSeekTo
        Tuple { "(?!\\d*|[g-ta-r]+|[h-l]|\\S|\\S|\\S){,9}|\\S{7,8}|\\d|(?<wnvdfimiwd>)|[c-mj-tb-o]*|\\s"sv, "rjvogg7pm|li4nmct mjb2|pk7s8e0"sv, 0u },

        b.clear();
    EXPECT_EQ(result.count, 32u);
        if constexpr (REGEX_DEBUG) {
static Vector<ByteString> bytecode_dump(Regex<ECMA262> const& re)
        pattern = b.to_byte_string();
    EXPECT_EQ(result4.capture_group_matches.first()[0].view.to_byte_string(), "z"sv);
    // a+b: 'b' cannot be matched by 'a', so the a+ loop should be rewritten as atomic.
        b.append(ch);
        Regex<ECMA262> re("a+b");
        EXPECT_EQ(result.capture_group_matches.first()[0].view.to_byte_string(), "slideNumbers"sv);
        EXPECT_EQ(re.match("123abcdef"sv, PosixFlags::Global).success, false);

    ByteString haystack = "[Window]\nOpacity=255\nAudibleBeep=0\n";
}
        auto result = re.match("aabb"sv);
        // After left parens

    {
        { "^(hello.)$"sv, "hello1"sv },

        dbgln("\n");
    EXPECT_EQ(result.capture_group_matches[0][1].view, "ello"sv);
    };
TEST_CASE(parser_error_vertical_line_used_at_wrong_place)
    Regex<PosixExtended> re("cd", PosixFlags::Insensitive | PosixFlags::Global);
        Tuple { "ab|ac|ad|bc"sv, "bc"sv, 2u },
    {
    }
        Regex<ECMA262> re(test.pattern, (ECMAScriptFlags)regex::AllFlags::Global | test.options);
        // Multiple lines
    EXPECT_EQ(result.capture_group_matches.size(), 1u);
        regex_dbg.print_header();
        { "[^[^\\p{RGI_Emoji}]]"sv, regex::Error::NegatedCharacterClassStrings },
        { "^h{0,1}ello.$"sv },
        { "\\p{AsCiI}"sv, regex::Error::InvalidNameForProperty, ECMAScriptFlags::Unicode },
        // Use the right offset when patching jumps through a fork-tree
        b.clear();
    String aaa = "Hello World\nTest\n1234\n"_string;
        EXPECT_EQ(result.matches.size(), 1u);
    eo &= PosixFlags::MatchNotBeginOfLine;
        b.append(ch);
    Regex<ECMA262> re1("^(.*)(.*)?$"sv);
        }
    EXPECT(!eo.has_flag_set(ECMAScriptFlags::Insensitive));
        auto result = re.match("aa"sv);
            true,
        EXPECT_EQ(result.matches.at(10).view.length(), 1u);
        Tuple { "(a|a)"sv, "a"sv, true },
            dbgln("\n");
    EXPECT_EQ(result.capture_group_matches.at(2).at(0).line, 2u);
        { "([^\\:]+?)"sv, "a"sv, true },
}
        auto result = re.match(test.subject);
        { "(?<=\\b)\\b"sv, "ab"sv, true, (ECMAScriptFlags)regex::AllFlags::Global },
    {
    EXPECT(result.success);
        ECMAScriptFlags options {};
    String haystack = "[Window]\nOpacity=255\nAudibleBeep=0\n"_string;
{
    for (auto& test : tests) {
        ECMAScriptFlags options {};
        EXPECT_EQ(re.replace(test.subject, test.replacement), test.expected);

        // ForkReplace shouldn't be applied where it would change the semantics
TEST_CASE(optimizer_dot_star_to_rseekto)
}
        pattern = b.to_byte_string();
        StringView pattern;
    StringBuilder b;
    do {                                                                                              \
    EXPECT_EQ(re.search("Hello1"sv, m), false);
        StringView subject;
    EXPECT(res.matches.first().view == "Hello World");
        EXPECT_EQ(result.matches.size(), 1u);
        { "((...)X)+"sv, "fooXbarXbazX"sv, true },
        regex_dbg.print_raw_bytecode(re);
    }
        { "^[a-sy-z]$"sv, "u"sv, false, ECMAScriptFlags::Insensitive },
    }
        Regex<ECMA262> re(test.pattern, (ECMAScriptFlags)regex::AllFlags::Global | regex::ECMAScriptFlags::BrowserExtended | test.options);
TEST_CASE(simple_period_end_benchmark)
        Regex<ECMA262> re("(a*)b\\1+", ECMAScriptFlags::Global);
    auto result6 = re5.match("abc"sv, ECMAScriptFlags::Global);
    EXPECT(p.has_error());
    }
    EXPECT_PATTERNS_IN_DUMP(re, "RSeekTo before '120'"sv);
        Regex<ECMA262> re(pattern);
    {
        EXPECT(p.error() == regex::Error::InvalidRepetitionMarker);
    Regex<ECMA262> re("^b");
}
    for (auto& test : tests) {
{
        { "^\\u{212A}*k"sv, "\u212Ak"sv, true, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::Insensitive) },
    // After left parens
        b.append(ch);
BENCHMARK_CASE(fork_performance)
        { "\\x1"sv },                                        // Even invalid escapes are allowed if ~unicode.
TEST_CASE(quantified_alternation_capture_groups)
    }
    EXPECT_EQ(result.matches.at(0).view, "Hello World");
        { "((?=lg)?[vl]k\\-?\\d{3}) bui| 3\\.[-\\w; ]{10}lg?-([06cv9]{3,4})"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended }, // #12373, quantifiable assertions.
        EXPECT_PATTERNS_IN_DUMP(re, "CompareSimple String \"ab\""sv);
        { "[\\w&&x]"sv, "y"sv, false },
        { "^[_A-Z]+$"sv, "_aA"sv, true, ECMAScriptFlags::Insensitive },
        { "[^]*[^]"sv, "i"sv, true },

        auto result = re.match("\t"sv);
    }
{
    {
    ByteString pattern;
    constexpr _test tests[] {
        { "\\p{Lu}"sv, "9"sv, false, ECMAScriptFlags::Unicode },
        }                                                                        \
static auto g_lots_of_a_s = String::repeated('a', 10'000'000).release_value();
    EXPECT_EQ(re.match("foo"sv).success, true);
        EXPECT(result2.capture_group_matches.first()[1].view.is_null());
    RegexResult result = match(str, re, PosixFlags::Global);
    };
    EXPECT_EQ(result.count, 3u);
    EXPECT_EQ(result4.capture_group_matches.first()[4].view.to_byte_string(), "c"sv);
        EXPECT_EQ(re.match(":^)"sv).success, false);

        { "\\p{Script=Latin}"sv, "9"sv, false, ECMAScriptFlags::Unicode },

        Tuple { "(1+)0"sv, "10"sv, true },

        { "\\uxxxx"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },
}
        { "[\\A]"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },
        auto result = re.match("xyyz"sv);
}
        Regex<ECMA262> re(test_case);
TEST_CASE(start_anchor)
        { "\\c`"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },
        EXPECT(p.error() == regex::Error::InvalidRepetitionMarker);
TEST_CASE(ecma262_modifiers)
        Tuple { "[0-9]{2}|[0-9]"sv, "92"sv, 2u },

    }
        }
        Regex<ECMA262> re("(a+)+b");
    if constexpr (REGEX_DEBUG) {
            dbgln("\n");
            return false;
TEST_CASE(regex_options_ecmascript)
        { "[[x[]]]"sv, regex::Error::NoError }, // #23691, should not crash on empty charclass within AndOr.
        EXPECT_EQ(re.match("b"sv).success, false);
    for (auto& test : tests) {
{
        auto result = re.match(g_lots_of_a_s);
        ECMAScriptFlags options {};
        { "([^\\:]+?)"sv, regex::Error::InvalidPattern },
        Regex<ECMA262> re(".?ab");
{
        RegexDebug<regex::FlatByteCode> regex_dbg(stderr);
    {
        { "\\c1"sv, "\\c1"sv, true, ECMAScriptFlags::BrowserExtended },
    EXPECT(re.match("Hello World"sv).count == 1);
        // #12126, ECMA262 regexp should match literal newlines without the 's' flag.
        { "[\\w&&\\d]"sv, "a"sv, false },
{
    EXPECT_EQ(result.count, 0u);
    EXPECT(eo.has_flag_set(ECMAScriptFlags::Global));
TEST_CASE(ini_file_entries)
    EXPECT_EQ(result4.capture_group_matches.first()[2].view.to_byte_string(), "a"sv);
        // String table merge bug: inverse map should be merged regardless of available direct mappings.

    ByteString str = "Hello World";
{
        { "\\p{scx=Deva}"sv, "a"sv, false, ECMAScriptFlags::Unicode },
    };
        { "((?<=\\b)[d-f]{3})"sv, "abc def"sv, 0, "def"sv, (ECMAScriptFlags)regex::AllFlags::Global },
        regex_dbg.print_bytecode(re);
{
    EXPECT_EQ(result.capture_group_matches.at(0).at(0).view, "255");
    eo = ~PosixFlags::Insensitive;
            "return /xx/"sv,
        auto subject = Utf16String::from_utf8(test.subject);
        RegexDebug<regex::FlatByteCode> regex_dbg(stderr);
        EXPECT(p.error() == regex::Error::InvalidRepetitionMarker);
            fprintf(stderr, "%s\n", v.view.to_byte_string().characters());
        { "(a{2}){4}"sv, "aaaaaabaa"sv, false },
        { "[[^\\u0430-\\u044f][\\p{RGI_Emoji}]]"sv, regex::Error::NoError },
    }


    for (auto& test : tests) {
    // FailIfEmpty within a .* loop should be ignored during RSeekTo detection.
    constexpr auto global_multiline = ECMAScriptFlags::Global | ECMAScriptFlags::Multiline;
        EXPECT_EQ(re.match("123abcdef"sv, PosixFlags::Global).success, false);
        auto result = re.match(""sv);
        { "\\A"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },
}

    size_t line_idx = 0;

    EXPECT_EQ(result.capture_group_matches.at(1).at(0).view, "0");
        EXPECT_EQ(re.match("123abc"sv, PosixFlags::Global).success, true);
    }
        { "\\p{ASCII_Hex_Digit}"sv, "a"sv, true, ECMAScriptFlags::Unicode },
    constexpr auto space_and_line_terminator_code_points = Array { 0x0009, 0x000A, 0x000B, 0x000C, 0x000D, 0x0020, 0x00A0, 0x1680, 0x2000, 0x2001, 0x2002, 0x2003, 0x2004, 0x2005, 0x2006, 0x2007, 0x2008, 0x2009, 0x200A, 0x2028, 0x2029, 0x202F, 0x205F, 0x3000, 0xFEFF };
        bool matches { true };
    EXPECT_EQ(re.parser_result.bytecode.visit([&](auto& bytecode) { return bytecode.get_string(result.capture_group_matches.at(0).at(0).capture_group_name); }), "$Test$");
static bool bytecode_matches_checks(Span<ByteString const> lines, Array<StringView, N> checks)
        EXPECT_EQ(result1.capture_group_matches.first().size(), 2u);
        { "(\"|')(?:(?!\\2)[^\\\\\\r\\n]|\\\\.)*\\2"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },                         // LegacyOctalEscapeSequence should not consume too many chars (and should not crash)
    EXPECT(l.next().type() == regex::TokenType::Pipe);
        { "^\\w*[\\u212A]"sv, "K"sv, true, combine_flags(ECMAScriptFlags::Insensitive, ECMAScriptFlags::Unicode) },
    };
}
    }
    RegexResult result;
{
        EXPECT_EQ(result2.matches.size(), 1u);

        auto result = re.match("\n"sv);
            regex_dbg.print_header();
{
        { "[\\w--x]"sv, "x"sv, false },
        Regex<ECMA262> re("^(?:(?<a>x)|(?<a>y)|z){2}\\k<a>$"sv);
        { "^hel(?<LO>l.)1$"sv, "hello1"sv },
{
    {

    EXPECT_EQ(re.match("foo"sv).success, true);
    EXPECT_EQ(result.matches.at(0).view, "Opacity=255");
    };
        { "\\p{ASCII}"sv, "a"sv, false },
    };
    ByteString haystack = "[Window]\nOpacity=255\nAudibleBeep=0\n";
        { "\\c`"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },
        { "a(?i:b)c"sv, "aBC"sv, false, {} },
            dbgln("\n");
        EXPECT_EQ(result.matches.at(0).column, 4ul);
        { "\\u{10ffff}"sv, regex::Error::NoError, ECMAScriptFlags::Unicode },
        { "\\p{gc=Cased_Letter}"sv, "A"sv, true, ECMAScriptFlags::Unicode },
    EXPECT(!eo.has_flag_set(ECMAScriptFlags::Multiline));

        auto result = re.match(test.get<1>());

        auto input = MUST(String::formatted("{}b", g_lots_of_a_s.bytes_as_string_view().substring_view(0, 100)));
        // Ensure that a zero-width backreference will match correctly.
        EXPECT_NO_PATTERN_IN_DUMP(re, "ForkReplace"sv);
        { "(?:)"sv, ""sv, true },
        { "(?<$$_$$>a)"sv },
            ""sv,
        EXPECT_EQ(result.matches.first().view.to_byte_string(), "slideNumbers"sv);
        // Don't treat [\S] as [\s]; see ladybird#2296.
    RegexResult result;
TEST_CASE(posix_extended_nested_capture_group)
}
        { "(?i-i:a)"sv, regex::Error::RepeatedModifierFlag },
        EXPECT_EQ(re.parser_result.error, regex::Error::NoError);
        // Ensure that only a single match is produced and nothing past that.
{
        EXPECT_EQ(re.match("123abc$def"sv, PosixFlags::Global).success, true);

        Tuple { "[^x]+y"sv, "ay"sv, true },
    struct _test {
        EXPECT_EQ(re.match("xab"sv).success, true);
#include <LibRegex/RegexMatcher.h>
    EXPECT(eo.has_flag_set(PosixFlags::Insensitive));
        EXPECT_EQ(result.capture_group_matches.first()[0].view.to_byte_string(), "a"sv);
    {
            dbgln("\n");
        EXPECT_EQ(re.match("foo\n"sv).success, false);
        EXPECT_EQ(re.parser_result.error, regex::Error::NoError);
}
{


    {
    return lines;
{
BENCHMARK_CASE(anchor_performance)
        EXPECT_EQ(result.capture_group_matches.first().size(), 2u);
        { "\\0"sv, regex::Error::NoError, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::BrowserExtended) },
    EXPECT_EQ(result.capture_group_matches.at(1).at(0).column, 8u);
{



    EXPECT(!eo.has_flag_set(PosixFlags::Global));
    return false;
        { "(?=)(?=\\d)"sv, "smart"sv, false },

{
TEST_CASE(case_insensitive_match)
        // First in ere
            regex_dbg.print_header();

        }                                                                                             \
#include <LibTest/TestCase.h> // import first, to prevent warning of VERIFY* redefinition
    EXPECT(l.next().type() == regex::TokenType::EscapeSequence);

        l.set_source(pattern);
    }
{
    }
    Regex<PosixExtended> re("hello.$");
    EXPECT_EQ(re.search(haystack, result, ECMAScriptFlags::Multiline), true);
        StringView subject;
        Tuple { "\\\\junk|(\\\\[a-zA-Z@]+)|\\\\[^X]"sv, "\\sqrt"sv, 5u },
        regex_dbg.print_bytecode(re);
        { "^ {0,3}(([\\`\\~])\\2{2,})\\s*([\\*_]*)\\s*([^\\*_\\s]*).*$"sv, ""sv, false },
    }
}
    {
        Tuple { "(|[^]*)\\)"sv, "p)"sv, true },
        for (; line_idx < lines.size(); ++line_idx) {
        { "(?<a>a)(?<b>b)(?<a>c)"sv, regex::Error::DuplicateNamedCapture },
    Lexer l;
        // Don't take the jump in JumpNonEmpty with nonexistent checkpoints (also don't crash).
    }
        regex_dbg.print_raw_bytecode(re);

        // Test duplicate named groups with quantifier
TEST_CASE(match_all_character_class)
            "\\ud83c[\\udffb-\\udfff](?=\\ud83c[\\udffb-\\udfff])|(?:[^\\ud800-\\udfff][\\u0300-\\u036f\\ufe20-\\ufe2f\\u20d0-\\u20ff]?|[\\u0300-\\u036f\\ufe20-\\ufe2f\\u20d0-\\u20ff]|(?:\\ud83c[\\udde6-\\uddff]){2}|[\\ud800-\\udbff][\\udc00-\\udfff]|[\\ud800-\\udfff])[\\ufe0e\\ufe0f]?(?:[\\u0300-\\u036f\\ufe20-\\ufe2f\\u20d0-\\u20ff]|\\ud83c[\\udffb-\\udfff])?(?:\\u200d(?:[^\\ud800-\\udfff]|(?:\\ud83c[\\udde6-\\uddff]){2}|[\\ud800-\\udbff][\\udc00-\\udfff])[\\ufe0e\\ufe0f]?(?:[\\u0300-\\u036f\\ufe20-\\ufe2f\\u20d0-\\u20ff]|\\ud83c[\\udffb-\\udfff])?)*"sv,
    EXPECT_EQ(result.count, 3u);
        { "\\p{Cased_Letter}"sv, "a"sv, true, ECMAScriptFlags::Unicode },
    EXPECT(eo.has_flag_set(PosixFlags::Global));
        EXPECT_EQ(result.success, true);
        bool matches { true };
        Tuple { "(?!a)|(?!a)b"sv, "b"sv, 0u },
    for (auto test : tests) {
        EXPECT_EQ(result.success, true);
        EXPECT_EQ(result.success, true);
}

    ECMAScriptOptions eo;
    }
    {
    }
    EXPECT_EQ(re.match("bar"sv).success, false);
    }
        { "(?<=.{3})f"sv, "abc😀ef"sv, true, (ECMAScriptFlags)regex::AllFlags::Global },
        { "\\01"sv, "\1"sv, true, ECMAScriptFlags::BrowserExtended },
        { "(a{3}){2}"sv, "aaaaaa"sv },
    auto result1 = re1.match("a"sv);
        { "\\p{Any}"sv, "\xcd\xb8"sv, true, ECMAScriptFlags::Unicode },       // U+0378, which is an unassigned code point.
        state.instruction_position += opcode.size();
        { "[\\ufb05]"sv, "\ufb06"sv, false, ECMAScriptFlags::Unicode },
        { "\\P{Cased_Letter}"sv, "9"sv, true, ECMAScriptFlags::Unicode },

    Regex<PosixExtended> re("^[A-Z0-9a-z._%+-]{1,64}@([A-Za-z0-9-]{1,63}\\.){1,125}[A-Za-z]{2,63}$");
    EXPECT(p.has_error());
{

    p.parse();
        Regex<ECMA262> re("^(a|a?)+$");
        EXPECT_EQ(result.matches.size(), 1u);
    {
        Utf16View view { subject };
static constexpr ECMAScriptFlags combine_flags(Flags&&... flags)
        { "^a*A\\d"sv, "aaaa5"sv, true, ECMAScriptFlags::Insensitive },
        regex_dbg.print_header();
    Regex<ECMA262> re("^(.*)\\/(?:\\/(.*))$"); // should backtrack from the second '/'.
    EXPECT(!eo.has_flag_set(ECMAScriptFlags::Unicode));
    EXPECT(re.match("Hello World"sv).success);
    Vector<ByteString> lines;
    EXPECT(result6.capture_group_matches.first()[0].view.is_null());
        EXPECT_EQ(result.matches.at(10).view, "a");
        { "^hel(?:l\\w).$"sv },
        EXPECT_EQ(re.match("aaa"sv).success, true);
    }
    EXPECT_EQ(result4.capture_group_matches.first()[1].view.to_byte_string(), "ac"sv);

        { "\\p{ASCII}"sv, "😀"sv, false, ECMAScriptFlags::Unicode },
        if (bytecode_contains_pattern(dump, pattern)) {                          \
        { "[\\0]"sv, regex::Error::NoError, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::BrowserExtended) },

    eo |= ECMAScriptFlags::Global;
        { "\\P{ASCII}"sv, "a"sv, false, ECMAScriptFlags::Unicode },
{
        { "(?<1a>a)"sv, regex::Error::InvalidNameForCaptureGroup },
        { "[\\S[\\[]]"sv, regex::Error::NoError },
        Tuple { "(b+)(b+)"sv, "bbb"sv, true },
        EXPECT_EQ(re.match("123abc"sv, PosixFlags::Global).success, false);
    EXPECT(l.next().type() == regex::TokenType::Questionmark);
        { "([^\\s]+):\\s*([^;]+);"sv, "font-family: 'Inter';"sv, true },
    EXPECT_EQ(has_match("Hello World"sv, re), true);
        EXPECT_EQ(re.match("a"sv).success, false);
        EXPECT_EQ(result.matches.size(), 1u);
        EXPECT_EQ(result.matches.size(), 1u);
}
        StringView expected_match;
        { "a{9007199254740992}"sv },
}
    RegexResult result;
        { "\\P{Cased_Letter}"sv, "a"sv, false, ECMAScriptFlags::Unicode },
            regex_dbg.print_raw_bytecode(re);
        { "a{2,}"sv, "aaaa"sv },
    {
        { "(\0|a)"sv, "a"sv, true },
TEST_CASE(ECMA262_unicode_parser_error)
        EXPECT_EQ(result.matches.first().view, "z"sv);
    EXPECT_EQ(re.match("xyzbar"sv).success, false);
        { "a{99999999999999999999999999999999999999999999999999}"sv },
    EXPECT(l.next().type() == regex::TokenType::RightParen);
    };
        auto result = re.match(""sv);
        auto result1 = re.match("z"sv);
            regex_dbg.print_header();
{
#define EXPECT_PATTERNS_IN_DUMP(re, ...)                                                              \


    {
        Regex<ECMA262> re("(?:aa)*");
        { "[[a][]]"sv, "a"sv, true }, // ladybird#6647

    EXPECT(p.has_error());


        EXPECT_EQ(result.capture_group_matches.first()[test.capture_index].view.to_byte_string(), test.expected_match);
    Regex<ECMA262> re(".+foo");
        { "bar(?!bar)bar"sv, "barbar"sv, false },

        { "\\P{Cased_Letter}"sv, "A"sv, false, ECMAScriptFlags::Unicode },
    ByteString haystack = "ViewMode=Icon";
    constexpr _test tests[] {
        { "a{9007199254740992,}"sv },
 */
        { "\\p{Lu}"sv, "a"sv, false, ECMAScriptFlags::Unicode },
    {
    }
        // https://github.com/LadybirdBrowser/ladybird/issues/5549
    eo &= ECMAScriptFlags::Sticky;
    struct _test {
        Regex<ECMA262> re(test.get<0>());

        { "\\0"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },
    EXPECT_EQ(result.count, 1u);
    }
auto parse_test_case_long_disjunction_chain = ByteString::repeated("a|"sv, 100000);
        { ",(?"sv, regex::Error::InvalidCaptureGroup }, // #4583
        { "(?ii:a)"sv, regex::Error::RepeatedModifierFlag },
        { "^hell\\w.$"sv },
        { "^hello.$"sv, "hello1"sv },
    Lexer l;

TEST_CASE(email_address)
    EXPECT(has_match("Hello World"sv, re));
        { "(.*a)?(x)"sv, "x"sv, true },
        { "{"sv, "{"sv, true, ECMAScriptFlags::BrowserExtended },
        StringView pattern;
        EXPECT_EQ(result.matches.size(), 1u);
            regex_dbg.print_bytecode(re);
        { "(?<=[a|b|c]*)[^a|b|c]{3}"sv, "abcdef"sv, true, (ECMAScriptFlags)regex::AllFlags::Global },
}
        { "\\P{ASCII}"sv, "😀"sv, true, ECMAScriptFlags::Unicode },
        EXPECT_EQ(result.matches.size(), 1u);
        { "^hello.$"sv },
        { "(?<𝓑𝓻𝓸𝔀𝓷>a)"sv },
    EXPECT_EQ(re.match("abc"sv).success, false);
        EXPECT_EQ(result.matches.at(0).view.length(), 0u);
        { "}"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },
        { "(?<\\a>a)"sv, regex::Error::InvalidNameForCaptureGroup },
        Tuple { "a{2,3}|a{5,8}"sv, "abc"sv, false },      // Optimizer should not mess up the instruction stream by ignoring inter-insn dependencies, see #11247.
    EXPECT_EQ(re.match("xfoo"sv).success, true);
    // 'f' = 102
        bool matches { true };
        if constexpr (REGEX_DEBUG) {
        StringView pattern;
    }
        { "\\05"sv, "\5"sv, true, ECMAScriptFlags::BrowserExtended },
        { "^[a-sy-z]$"sv, "b"sv, true, ECMAScriptFlags::Insensitive },
    EXPECT_EQ(result.matches.at(2).view, "AudibleBeep=0");
        { "\\P{ASCII_Hex_Digit}"sv, "1"sv, false, ECMAScriptFlags::Unicode },
        { "\\p{gc=Cased_Letter}"sv, "a"sv, true, ECMAScriptFlags::Unicode },
    };
    EXPECT_EQ(result.matches.at(0).view, "foo//bar"sv);
    RegexResult m;
        { .pattern = "\\bhello\\B"sv, .subject = "hello1"sv, .options = ECMAScriptFlags::Global },
        EXPECT_EQ(result.success, true);
    _test tests[] {
}
        {
    constexpr _test tests[] {
    }
        // /[^\S]/ should match whitespace characters


        EXPECT_EQ(re.match("a"sv).success, true);
        Tuple { "^(\\d+|x)"sv, "42"sv, 2u },
        }
    };
        { "a(?s:.)c"sv, "a\nc"sv, true, {} },
        // After vertical line
        { "bar.*(?<=foo)"sv, "barbar"sv, false },
        pattern = b.to_byte_string();
{
}
    // Proceed right parens
    }
    return options;
    }
        StringView pattern;

        EXPECT_EQ(result.capture_group_matches.first().size(), 3u);
        // Optimizer should maintain the correct ordering between the alternatives
    auto result = re.match("foo//bar"sv);

TEST_CASE(regex_lexer)
        EXPECT(p.has_error());
    EXPECT(l.next().type() == regex::TokenType::LeftCurly);
TEST_CASE(named_capture_group)
        { "(?-ig:a)"sv, regex::Error::InvalidModifierGroup },
        { "(?<=a.*)b"sv, "a b"sv, true, (ECMAScriptFlags)regex::AllFlags::Global },
        EXPECT_EQ(result1.success, true);
        // Alternative fuse

        EXPECT(result1.capture_group_matches.first()[0].view.is_null());
TEST_CASE(ECMA262_unicode_match)
        EXPECT_EQ(result.success, true);
            "^(?:^^\\.?|[!+-]|!=|!==|#|%|%=|&|&&|&&=|&=|\\(|\\*|\\*=|\\+=|,|-=|->|\\/|\\/=|:|::|;|<|<<|<<=|<=|=|==|===|>|>=|>>|>>=|>>>|>>>=|[?@[^]|\\^=|\\^\\^|\\^\\^=|{|\\||\\|=|\\|\\||\\|\\|=|~|break|case|continue|delete|do|else|finally|instanceof|return|throw|try|typeof)\\s*(\\/(?=[^*/])(?:[^/[\\\\]|\\\\[\\S\\s]|\\[(?:[^\\\\\\]]|\\\\[\\S\\s])*(?:]|$))+\\/)"sv,

    };
    EXPECT_EQ(result.count, 3u);
        { "\\ud83d\\uxxxx"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },
    EXPECT_EQ(result.success, true);

    };
    EXPECT_EQ(result.matches.at(0).view, str.view());
        EXPECT_EQ(re.match("5"sv).success, false);
    EXPECT_EQ(result3.success, true);
            regex_dbg.print_raw_bytecode(re);

        { "\\u{4}"sv, "uuuu"sv },
}
    EXPECT(l.next().type() == regex::TokenType::LeftBracket);
    }
        { "^hell\\w.$"sv, "hellx!"sv },
        EXPECT_EQ(result.matches.size(), 1u);

    EXPECT_EQ(result.capture_group_matches.at(1).at(0).view, "0");
        Regex<ECMA262> re("[\\S\\s]", ECMAScriptFlags::Global | (ECMAScriptFlags)regex::AllFlags::SingleMatch);
 * SPDX-License-Identifier: BSD-2-Clause
        { "\\p{ASCII_Hex_Digit}"sv, "1"sv, true, ECMAScriptFlags::Unicode },
            regex_dbg.print_bytecode(re);
        EXPECT_EQ(re.match("hello"sv).success, true);
{
    if constexpr (REGEX_DEBUG) {

    EXPECT(result.matches.at(0).view.starts_with("Well"sv));
        regex_dbg.print_bytecode(re);
    EXPECT_EQ(result.matches.at(2).view, "1234");
        Regex<ECMA262> re("\\/?\\??#?([\\/?#]|[\\uD800-\\uDBFF]|%[c-f][0-9a-f](%[89ab][0-9a-f]){0,2}(%[89ab]?)?|%[0-9a-f]?)$"sv);
    {
        EXPECT_EQ(re.match("123\nabc"sv, PosixFlags::Multiline).success, true);
        { "((?<x>a)|(?<x>b))"sv, "aa"sv, false },
    EXPECT(result.success);
    {
            dbgln("\n");

    // A single char class compare should become 'CompareSimple CharClass'


    }
        { "^\\u{017f}*s"sv, "\u017fs"sv, true, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::Insensitive) },

#include <LibRegex/Regex.h>
        { "\\p{Lu}"sv, "A"sv, true, ECMAScriptFlags::Unicode },
        EXPECT_EQ(result.capture_group_matches.first().size(), 2u);
        // Should not crash on backwards jumps introduced by '.*'.
        { "(a{4}){2}"sv, "aaaaaabaa"sv, false },
        EXPECT_EQ(re.match("xyzc"sv).success, true);
        { "[\\u03b0]"sv, "\u1fe3"sv, true, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::Insensitive) },
    Regex<PosixExtended> re("[[:alpha:]]*=([[:digit:]]*)");
{
        Regex<ECMA262> re(test.pattern, test.flags);
    Lexer l("/[.*+?^${}()|[\\]\\\\]/g"sv);

    for (auto& test : tests) {
        EXPECT_EQ(re.match("abc"sv).success, false);
    EXPECT_EQ(re.match("xyzfoo"sv).success, true);
    }
        { "(a{2}){3}"sv, "aaaaaa"sv },
TEST_CASE(ECMA262_parse)
        pattern = b.to_byte_string();
        EXPECT(result.capture_group_matches.first()[0].view.is_null());

            EXPECT(false && #__VA_ARGS__);                                                            \
        // Dot should not match any of CR/LF/LS/PS in ECMA262 mode without DotAll.
TEST_CASE(catch_all)
    EXPECT_EQ(result1.success, true);
    EXPECT(l.next().type() == regex::TokenType::Asterisk);
    EXPECT_EQ(re.match("foo"sv).success, true);

    } while (0);
        { "\\p{Script_Extensions=Beng}"sv, "\xe1\xb3\x95"sv, true, ECMAScriptFlags::Unicode }, // U+01CD5
    Regex<PosixExtended> re("^.*$");
}

}

        { "^[-a-zA-Z\\w\\s]+$"sv },
    re.match("Hello World"sv, m);
    EXPECT(!eo.has_flag_set(PosixFlags::Insensitive));
        EXPECT_EQ(result.capture_group_matches.first().size(), 2u);
        { "\\455"sv, "\0455"sv, true, ECMAScriptFlags::BrowserExtended },
    RegexResult result;

    EXPECT(p.has_error());

        { "[[0-9\\w]--x--6]"sv, "x"sv, false },
        EXPECT_EQ(re.match("abc5"sv).success, true);

}

    EXPECT(l.next().type() == regex::TokenType::Period);
        EXPECT_EQ(result.matches.first().view, "y"sv);

        { "\\314"sv, "\314"sv, true, ECMAScriptFlags::BrowserExtended },
        auto dump = bytecode_dump(re);                                           \
    EXPECT_EQ(result6.success, true);
        { "[a-e](?!Z){2,}"sv, "aZZZZ bZZZ cZZ dZ e"sv, true, combine_flags(ECMAScriptFlags::Global, ECMAScriptFlags::BrowserExtended) },
        // Don't ForkJump to the next instruction, rerunning it would produce the same result. see ladybird#2398.
    EXPECT_EQ(result.success, true);
    RegexResult result;


    EXPECT_EQ(result.matches.at(0).view, "Opacity=255");
    }
            regex_dbg.print_raw_bytecode(re);
TEST_CASE(optimizer_simple_compare_string)
        EXPECT_PATTERNS_IN_DUMP(re, "CompareSimple Char 'a'"sv);
    }
        }
        StringView pattern;
        EXPECT_EQ(result.success, false);
    // [a-z]+[0-9]: char classes don't overlap, so it should be rewritten as atomic.
    EXPECT(re.has_match("hello.world@domain.tld"sv));

            regex_dbg.print_bytecode(re);
        EXPECT_EQ(re.match("aaa"sv).success, false);
        EXPECT(result2.capture_group_matches.first()[0].view.is_null());
{
        { "^\\u{03C3}*\\u{03A3}"sv, "\u03C3\u03A3"sv, true, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::Insensitive) },
    EXPECT(eo.has_flag_set(ECMAScriptFlags::Global));
            regex_dbg.print_header();
        { "\\\\p{ASCII}"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },
            EXPECT_EQ(result.matches.first().view.length(), test.get<2>());
}
    EXPECT_EQ(result1.capture_group_matches.first()[0].view.to_byte_string(), "a"sv);
        EXPECT_EQ(result.matches.at(31).view.length(), 0u);
TEST_CASE(extremely_long_fork_chain)
        { "\\P{Assigned}"sv, "\xcd\xb8"sv, true, ECMAScriptFlags::Unicode },  // U+0378, which is an unassigned code point.
        { "\\x11"sv, regex::Error::NoError, regex::ECMAScriptFlags::Unicode },
    }
        { "(([[[]]]{2,})\\s)*"sv, ""sv, true, (ECMAScriptFlags::UnicodeSets | ECMAScriptFlags::Global).value() },
TEST_CASE(optimizer_atomic_rewrite_bytecode)
    return true;
        { "\\p{sc=Latin}"sv, "a"sv, true, ECMAScriptFlags::Unicode },
    RegexResult result;
    auto const test_cases = Array {
        EXPECT_EQ(result, test.matches);
        { "[\\u0390]"sv, "\u1fd3"sv, true, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::Insensitive) },

    for (auto& ch : chars) {
    EXPECT_EQ(re.match("x"sv).success, true);

        if (line.contains(pattern))
    EXPECT(l.next().type() == regex::TokenType::Slash);
{
        EXPECT_EQ(result.capture_group_matches.first()[1].view.to_byte_string(), "b"sv);

        { "\\P{Any}"sv, "\xcd\xb8"sv, false, ECMAScriptFlags::Unicode },      // U+0378, which is an unassigned code point.
    }
    Regex<ECMA262> re(R"([\f\n\r\t\v\u00a0\u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006\u2007\u2008\u2009\u200a\u2028\u2029\u202f\u205f\u3000\ufeff]+$)");
{
        EXPECT_EQ(result1.success, true);
{
        { "[[0-9\\w]--x--6]"sv, "y"sv, true },
    for (size_t i = 0; i < 1'000'000; ++i)
    EXPECT(l.next().type() == regex::TokenType::Dollar);
        { "foo(.+)"sv, "\\2\\1"sv, "foobar"sv, "\\2bar"sv },
        regex_dbg.print_raw_bytecode(re);
        ECMAScriptFlags options {};
    // Ensure that a circumflex at the start only matches the start of the line.
        Tuple { "a|a|a|a|a|a|a|a|a|b"sv, "a"sv, 1u },

            regex_dbg.print_header();

    auto result = re.match("Well, hello friends!\nHello World!"sv);
        auto result = re.match("baaac"sv);
        EXPECT_EQ(re.match(test.subject).success, test.matches);
    EXPECT_EQ(result.count, 2u);

    {
TEST_CASE(optimizer_alternation)
        { "^\\?((&?category=[0-9]+)?(&?shippable=1)?(&?ad_type=demand)?(&?page=[0-9]+)?(&?locations=(r|d)_[0-9]+)?)+$"sv, "?category=54&shippable=1&baby_age=p,0,1,3"sv, false },
        { "a(?=.(?=c)|b)b"sv, "ab"sv, true },

    EXPECT_EQ(re.match("foo"sv).success, false); // .+ requires at least one character
    EXPECT_EQ(result5.success, true);
    }
    l.set_source("asdf|"sv);
        { "(a{3}){2}"sv, "aaaabaa"sv, false },
    Regex<PosixExtended> re("[[:alpha:]]*=(?<Test>[[:digit:]]*)");
        // After dollar
    for (auto const& test_case : test_cases) {
    // so it is not eligible for the RSeekTo rewrite.
        // Test that first alternative works too
        StringView pattern;
        // #11940, Global (not the 'g' flag) regexps should attempt to match the zero-length end of the string too.

TEST_CASE(lookbehind)
    // Multiple adjacent single-character compares should be merged into a string compare
            regex_dbg.print_raw_bytecode(re);
        { "(?<a>a)(?<a>b)"sv, regex::Error::DuplicateNamedCapture },
        EXPECT_NO_PATTERN_IN_DUMP(re, "ForkReplace"sv);
        EXPECT_EQ(result.matches.size(), 1u);

    EXPECT_EQ(result.capture_group_matches[0][0].view, "hello"sv);
}

        Regex<ECMA262> re("(a+)\\1");
        EXPECT_EQ(re.match(view).success, test.matches);
        b.append('^');
{
    Regex<PosixExtended> re("^.*$");
}
        StringView pattern;
        EXPECT_EQ(re.match("123abc"sv, PosixFlags::Global).success, false);
    }
    {

    EXPECT(!eo.has_flag_set(PosixFlags::Insensitive));
        { "^[-a-z1-3\\s]+$"sv, "hell2 o1"sv },
    {
    }
        EXPECT_EQ(result.success, true);
    for (auto const& line : lines) {
    EXPECT(result4.capture_group_matches.first()[3].view.is_null());
        { "\\p{Cased_Letter}"sv, "A"sv, true, ECMAScriptFlags::Unicode },
    Lexer l(pattern);
        ECMAScriptFlags options {};
        { "\\p{General_Category=Cased_Letter}"sv, "a"sv, true, ECMAScriptFlags::Unicode },
}
        { "[a-e](?!Z){2,3}"sv, "aZZZZ bZZZ cZZ dZ e"sv, true, combine_flags(ECMAScriptFlags::Global, ECMAScriptFlags::BrowserExtended) },
}
TEST_CASE(catch_all_newline_2)
        { "[\\ufb06]"sv, "\ufb05"sv, false, ECMAScriptFlags::Unicode },

    PosixExtended p(l);

}
        { "(?!(b))\\1"sv, "a"sv, false },
        { "[a-e](?!Z){2}"sv, "aZZZZ bZZZ cZZ dZ e"sv, true, combine_flags(ECMAScriptFlags::Global, ECMAScriptFlags::BrowserExtended) },
        // After circumflex
        EXPECT_EQ(result.success, true);
        b.clear();
    String haystack = "[Window]\nOpacity=255\nAudibleBeep=0\n"_string;
        EXPECT_EQ(result2.matches.first().view.to_byte_string(), "yz"sv);

{
{
    EXPECT(!eo.has_flag_set(ECMAScriptFlags::Multiline));
TEST_CASE(optimizer_rseekto)
        { "\\uxxxx"sv, regex::Error::NoError },
    {

    Regex<ECMA262> re5("^(?:(?=(abc))){0,1}a"sv);
    EXPECT(eo.has_flag_set(PosixFlags::MatchNotBeginOfLine));
{
        { "^[a-sy-z]$"sv, "y"sv, true, ECMAScriptFlags::Insensitive },
        EXPECT_EQ(result.success, false);

        { ",/=-:"sv },                                       // #4243
    Regex<ECMA262> re(".*foo");
    String str = "abcdef"_string;
        { "([[[]]])*0"sv, ""sv, false, ECMAScriptFlags::UnicodeSets },
        { "a{9007199254740991,9007199254740992}"sv },
    if constexpr (REGEX_DEBUG) {
    }
TEST_CASE(empty_string_wildcard_match)
    EXPECT_EQ(re.parser_result.bytecode.visit([&](auto& bytecode) { return bytecode.get_string(result.capture_group_matches.at(1).at(0).capture_group_name); }), "Test");
}
        for (auto& v : result.matches)
        { "\\p{Script_Extensions=Deva}"sv, "a"sv, false, ECMAScriptFlags::Unicode },
        Regex<ECMA262> re(test.pattern, test.options);
        b.append('$');
}
        }
        { "\\p{Assigned}"sv, "\xcd\xb8"sv, false, ECMAScriptFlags::Unicode }, // U+0378, which is an unassigned code point.
}
        auto result = re.match("slideNumbers}}"sv);
TEST_CASE(optimizer_repeat_offset)
    // Ensure that a dollar sign at the end only matches the end of the line.
    EXPECT(re.has_match("this.is.a.very_long_email_address@world.wide.web"sv));
        EXPECT_EQ(result1.matches.first().view.to_byte_string(), "xz"sv);
        { "[^[[\\p{RGI_Emoji}]--[A-Z]]]"sv, regex::Error::NegatedCharacterClassStrings },
        { "[[0-9\\w]--x--6]"sv, "9"sv, true },
    Array tests {
    } while (0);


        // Optimizer should not chop off *half* of an instruction when fusing instructions.
    EXPECT_EQ(result.capture_group_matches[0].size(), 3u);
}

    {
#include <stdio.h>
        { "^(hello.)$"sv },
        Tuple { "(a|)"sv, ""sv, true },                   // Ensure that empty alternatives are not outright removed
        auto& opcode = bytecode.get_opcode(state);
        Regex<ECMA262> re(test.pattern, test.options);
        { "[\\c]"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },
        { "[\\c`]"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },
        { "\\bhello\\B"sv },
        Regex<ECMA262> re("(?!(y)y)(\\1)z"sv, ECMAScriptFlags::Global);
    EXPECT_PATTERNS_IN_DUMP(re, "RSeekTo before '102'"sv, "ForkStay"sv);
                found = true;

    struct _test {


    constexpr _test tests[] {
    auto space_and_line_terminators = builder.to_byte_string();
            regex_dbg.print_bytecode(re);
        EXPECT_EQ(re.parser_result.error, regex::Error::MismatchingBracket);
    Regex<PosixExtended> re("a*");

        EXPECT_EQ(result.capture_group_matches.first()[1].view.to_byte_string(), "}"sv);
}
        { "\\00"sv, regex::Error::InvalidCharacterClass, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::BrowserExtended) },
    // This will go through _all_ alternatives in the character class, and then fail.
        EXPECT_EQ(re.match("aaaa"sv).success, true);
        StringView expected;
    };
    EXPECT(p.error() == regex::Error::EmptySubExpression);
        { "\\A"sv, regex::Error::InvalidCharacterClass, ECMAScriptFlags::Unicode },

    Regex<PosixExtended> re("[[:alpha:]]");
        auto dump = bytecode_dump(re);                                                                \
        { "\\u{1f600}"sv, "😀"sv, true, ECMAScriptFlags::Unicode },
{

        { "[\xf0\x9d\x8c\x86]"sv, "abcdef"sv, false, ECMAScriptFlags::Unicode },
        Utf16View view { subject };
#define EXPECT_NO_PATTERN_IN_DUMP(re, pattern)                                   \



        bool matches { true };
        Regex<ECMA262> re(".*"sv, ECMAScriptFlags::Global);
        EXPECT_EQ(result2.success, true);

}
        StringView subject;
        "(a?)+$"sv, // Infinitely matching empty strings, but with '+' instead of '*'.
    {
        { "foo[^]bar"sv, "foo\nbar"sv, true },
        if (is<regex::OpCode_Exit<regex::FlatByteCode>>(opcode))
        // The optimizer should not optimize the initial ForkStay for these alternatives as they are jumped to from different locations.
    EXPECT(p.error() == regex::Error::EmptySubExpression);
    Array tests {
        EXPECT_PATTERNS_IN_DUMP(re, "ForkReplace"sv);
        if (test.get<2>() != 0) {
            RegexDebug<regex::FlatByteCode> regex_dbg(stderr);

    }
    Regex<PosixExtended> re("(h(e(?<llo>llo)))"); // group 0 -> "hello", group 1 -> "ello", group 2/"llo" -> "llo"
        { "\\p{Cased_Letter}"sv, "9"sv, false, ECMAScriptFlags::Unicode },
    // .+ uses a `JumpNonEmpty ForkJump` loop structure without ForkStay at the start,

        EXPECT_EQ(result.matches.first().view.to_byte_string(), "A"sv);
        EXPECT_EQ(result.success, true);
    EXPECT_EQ(re.search(haystack.view(), result, PosixFlags::Multiline), true);
        EXPECT(result1.capture_group_matches.first()[1].view.is_null());
        { "\\^\\$\\\\\\.\\*\\+\\?\\(\\)\\[\\]\\{\\}\\|\\/"sv, regex::Error::NoError, ECMAScriptFlags::Unicode },
        bool matches { true };

TEST_CASE(optimizer_dot_plus_no_rseekto)
TEST_CASE(ECMA262_unicode_sets_parser_error)
        { "[\\c1]"sv, "\x11"sv, true, ECMAScriptFlags::BrowserExtended },
TEST_CASE(optimizer_atomic_groups)
        // .+ should not be rewritten here, as it's followed by something that would be matched by `.`.

        }

}
    EXPECT(result.count == 1);
{
        { "\\u1"sv, regex::Error::InvalidPattern, regex::ECMAScriptFlags::Unicode },
        { "[\\u03b0]"sv, "\u1fe3"sv, false, ECMAScriptFlags::Unicode },

    struct _test {
        { "\\p{Script=Latin}"sv, "a"sv, true, ECMAScriptFlags::Unicode },
        EXPECT_EQ(re.match("123abc$"sv, PosixFlags::Global).success, true);
    Vector<char, 5> chars = { '*', '+', '?', '{' };
        { "^a*\\w"sv, "aa"sv, true },
    }
    ByteString pattern = "test()test";
        // #12126, ECMA262 regexp should match newline with [^].
        { "bar(?=foo)bar"sv, "barbar"sv, false },
}
        { "\\P{ASCII_Hex_Digit}"sv, "a"sv, false, ECMAScriptFlags::Unicode },
        { "\\u{0}"sv },
    };
        EXPECT_EQ(result.success, false);
    EXPECT(!eo.has_flag_set(ECMAScriptFlags::Insensitive));
    for (auto check : checks) {
        { "(?<before>\\w*)\\s*(?<emoji>\\p{Emoji}+)\\s*(?<after>\\w*)"sv, "Hey 🎉 there! I love 🍕 pizza"sv, true, ECMAScriptFlags::Unicode },
    eo &= ECMAScriptFlags::Insensitive;
TEST_CASE(backreference_to_undefined_capture_groups)
    }
        { "\\ud83d\\ud83d"sv, "\xed\xa0\xbd\xed\xa0\xbd"sv, true },
    EXPECT_EQ(result.count, 3u);
}
        Regex<ECMA262> re("(?:(?<x>a)|(?<x>b))\\k<x>"sv);
        { "\\]"sv, regex::Error::NoError, ECMAScriptFlags::Unicode },
        Regex<ECMA262> re("[^\\S]", ECMAScriptFlags::Global | (ECMAScriptFlags)regex::AllFlags::SingleMatch);
        "[ -"sv,
    EXPECT(res.success);
    EXPECT_EQ(result.success, true);
        { "foo\nbar"sv, "foo\nbar"sv, true },
        // #13755, /[\S\s]/.exec("hello") should be [ "h" ], not null.
        { "\\p{scx=Beng}"sv, "\xe1\xb3\x95"sv, true, ECMAScriptFlags::Unicode }, // U+01CD5
        EXPECT_EQ(result.success, true);
        // make sure that doesn't happen :)
}
        EXPECT_EQ(result.matches.first().view.to_byte_string(), "aa"sv);
TEST_CASE(ecma262_named_capture_group_with_dollar_sign)

TEST_CASE(zero_width_backreference)
    RegexResult result;
        EXPECT(p.has_error());
        Tuple { ".+(a|b|c)"sv, "xxa"sv, true },
TEST_CASE(catch_all_again)
TEST_CASE(ini_file_entries2)
        { "\\p{Script_Extensions=Deva}"sv, "\xe1\xb3\x95"sv, true, ECMAScriptFlags::Unicode }, // U+01CD5
        EXPECT_PATTERNS_IN_DUMP(re, "CompareSimple String \"hello\""sv);
        ECMAScriptFlags flags {};
    for (auto& test : tests) {
    EXPECT(eo.has_flag_set(PosixFlags::Multiline));
    }
        { "\\c"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },
{
{


    String str = "[Window]\nOpacity=255\nAudibleBeep=0\n"_string;

    Regex<ECMA262> re("(?:aa)*");
        EXPECT(p.error() == regex::Error::InvalidRepetitionMarker);
    EXPECT(m.count == 1);
    {
    EXPECT(!eo.has_flag_set(PosixFlags::Multiline));
        EXPECT(result.capture_group_matches.first()[0].view.is_null());
    for (auto const& test : tests) {
    if (result.success) {
{
        l.set_source(pattern);
        EXPECT(result1.capture_group_matches.first()[1].view.is_null());
        { "^[\\w+/_-]+[=]{0,2}$"sv },                        // #4189

    EXPECT(result.count == 2);

TEST_CASE(catch_all_newline)
        auto result = re.match("bb"sv);
static ECMAScriptOptions match_test_api_options(ECMAScriptOptions const options)
    EXPECT_EQ(result.success, true);
        options.reset_flag((ECMAScriptFlags)regex::AllFlags::Internal_Stateful);
        EXPECT_EQ(result.capture_group_matches.first()[2].view.to_byte_string(), "abaac"sv);
        StringView subject;
    Regex<ECMA262> re("(a?b?\x3f)*"); // Pattern (a?b??)* isn't written plain to avoid "??)", which is a trigraph.
        // `Repeat' does not add its insn size to the jump target.
        { "\\00"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },
template<auto N>
    EXPECT_EQ(result.matches.at(0).view, "[Window]");
        EXPECT_EQ(result1.matches.first().view.to_byte_string(), "z"sv);
                ++line_idx;
    EXPECT_EQ(result.matches.at(1).view, "Test");
TEST_CASE(inversion_state_in_char_class)
{
{
        { "(a{4}){2}"sv, "aaaaaaaa"sv },
        // See above.
    eo |= PosixFlags::Global;

    EXPECT_EQ(result.capture_group_matches.at(0).at(0).view, "255");

    {
    EXPECT_EQ(result.capture_group_matches.at(2).at(0).view, "0");
        // Optimizer bug: duplicated rseekto ops output for the same fork.
        { "[aBc]"sv, "b"sv, true, ECMAScriptFlags::Insensitive },
        { "[\\ud800-\\udbff][\\udc00-\\udfff]"sv, "😀"sv, false, ECMAScriptFlags::Unicode },
    auto lambda = [&]() {
        EXPECT_EQ(result.capture_group_matches.first()[0].view.to_byte_string(), ""sv);
        EXPECT_EQ(re.match("123^abcdef"sv, PosixFlags::Global).success, false);
            break;
            regex_dbg.print_raw_bytecode(re);

TEST_CASE(single_match_flag)
        EXPECT_EQ(result.success, true);
        { "\\ud83d\\ude00"sv, "😀"sv, true, ECMAScriptFlags::Unicode },
        bool matches { true };
    // First in ere
        { "[\\w--x]"sv, "y"sv, true },
        { "a{9007199254740991,}"sv },
    }
    EXPECT(l.next().type() == regex::TokenType::Char);
        auto result = re.match("aa"sv);
        // note that the second loop may be rewritten to a ForkReplace, but the first loop should not be rewritten.
        { "(?-x:a)"sv, regex::Error::InvalidModifierGroup },
        { "[\\^\\$\\\\\\.\\*\\+\\?\\(\\)\\[\\]\\{\\}\\|\\/]{15}"sv, "^$\\.*+?()[]{}|/"sv, true, ECMAScriptFlags::Unicode },
        { "\\u{110000}"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },
        { "^[\\0-\\x1f]$"sv, "\n"sv },
    Array patterns {
{
        { "(?<a>(?<a>a))"sv, regex::Error::DuplicateNamedCapture },
        { "[\\u0390]"sv, "\u1fd3"sv, false, ECMAScriptFlags::Unicode },
        { "^a*[a-z]"sv, "aa"sv, true },
        EXPECT_EQ(re.parser_result.error, regex::Error::NoError);
    };

            "😀"sv,
            regex_dbg.print_raw_bytecode(re);
    l.set_source("(|asdf)"sv);
{
    };
        EXPECT_EQ(result.capture_group_matches.first()[1].view.to_byte_string(), "b"sv);
        {

    {
        Regex<ECMA262> re(test.pattern, (ECMAScriptFlags)regex::AllFlags::UnicodeSets);
    EXPECT(!eo.has_flag_set(ECMAScriptFlags::Global));
        Regex<ECMA262> re("[^\\S\\n]", ECMAScriptFlags::Global | (ECMAScriptFlags)regex::AllFlags::SingleMatch);
    }
        { "\\p{ASCII}"sv, "p{ASCII}"sv, true },
        { "[\\0]"sv, "\0"sv, true, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::BrowserExtended) },
        { "[\\01]"sv, "\1"sv, true, ECMAScriptFlags::BrowserExtended },
        { "]"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },
{
    Regex<PosixExtended> re("^.*$", PosixFlags::Multiline);
        { "^hel(?<LO>l.)1*\\k<LO>.$"sv, "hello1lo1"sv },
        { "\\p{}"sv, regex::Error::InvalidNameForProperty, ECMAScriptFlags::Unicode },

        StringView subject;
        { "^\\w*\\d"sv, "1"sv, true },
{
        size_t capture_index;
            regex_dbg.print_bytecode(re);
        // Fork -> ForkReplace
}
        { "a{1,99999999999999999999999999999999999999999999999999}"sv },

        EXPECT_EQ(re.parser_result.error, regex::Error::NoError);
        Regex<ECMA262> re(test.pattern, (ECMAScriptFlags)regex::AllFlags::UnicodeSets | test.options);
        EXPECT_EQ(re.match(":1"sv).success, false);
        b.append("a|"sv);
    EXPECT_EQ(re.search(haystack, result, PosixFlags::Multiline), true);
    RegexResult m;
        b.clear();

        { "[\\c]"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },
    Regex<PosixExtended> re("[[:alpha:]]*=([[:digit:]]*)|\\[(.*)\\]");
        { "[\\A]"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },
 *
    }
TEST_CASE(optimizer_dot_star_in_capture_group)
        EXPECT_EQ(re.match("123abc$"sv, PosixFlags::Global).success, false);
        { "\\^"sv, "^"sv },
    auto state = regex::MatchState::only_for_enumeration();
#include <LibRegex/RegexDebug.h>
            dbgln("\n");
        // Optimizer bug: process rseekto candidates in the correct order.
    {
        { parse_test_case_long_disjunction_chain.view() },                                                                                 // A whole lot of disjunctions, should not overflow the stack.
    EXPECT_EQ(result.matches.at(0).view, "Hello World\nTest\n1234\n");
    }
        { "(?<\\u{1d4d1}\\u{1d4fb}\\u{1d4f8}\\u{1d500}\\u{1d4f7}>brown)"sv, "brown"sv, true, ECMAScriptFlags::Unicode },
        StringView pattern;
        EXPECT_EQ(result.capture_group_matches.first()[0].view.to_byte_string(), "a"sv);
        EXPECT_EQ(re.match("ba"sv).success, false);

        { "\\p{scx=Deva}"sv, "\xe1\xb3\x95"sv, true, ECMAScriptFlags::Unicode }, // U+01CD5
            "^(\\d{4}|[+-]\\d{6})(?:-?(\\d{2})(?:-?(\\d{2}))?)?(?:[ T]?(\\d{2}):?(\\d{2})(?::?(\\d{2})(?:[,.](\\d{1,}))?)?(?:(Z)|([+-])(\\d{2})(?::?(\\d{2}))?)?)?$"sv,
TEST_CASE(posix_basic_dollar_is_end_anchor)
    Regex<PosixExtended> re("[[:alpha:]]+$");
    }
        "["sv,
    {
{
        EXPECT_EQ(re.match("a"sv).success, false);
        Tuple { "[.-]+\\."sv, ".-."sv, true },
    eo = match_test_api_options(ECMAScriptFlags::Global | ECMAScriptFlags::Insensitive | ECMAScriptFlags::Sticky);
        EXPECT_EQ(re.match("b"sv).success, false);
        { "a{9007199254740992,9007199254740991}"sv },
    EXPECT_EQ(result.matches.at(1).view, "Opacity=255");
        { "[\\w&&\\d]"sv, "4"sv, true },
    EXPECT(l.next().type() == regex::TokenType::Plus);
        // Backwards jumps to IP 0 are normal jumps too.
        Tuple { "^(a{2,3}|a{5,8})$"sv, "aaaa"sv, false }, // Optimizer should not mess up the instruction stream by ignoring inter-insn dependencies, see #11247.
    EXPECT_EQ(result.matches.at(1).view, "i");
        { "\\p{"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },

        { "[\\u1fd3]"sv, "\u0390"sv, true, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::Insensitive) },
{
TEST_CASE(optimizer_dot_star_with_fail_if_empty)
        Regex<ECMA262> re("^(?:(?<a>x)|(?<a>y)|z)\\k<a>$"sv);
}
        EXPECT_EQ(re.match("ab"sv).success, true);
{
    auto res = match("Hello World"sv, re);
        EXPECT(result.capture_group_matches.first()[1].view.is_null());
    EXPECT(p.error() == regex::Error::EmptySubExpression);
}
requires((IsSame<Flags, ECMAScriptFlags> && ...))
        EXPECT_EQ(re.parser_result.error, test.error);
        { "\\5"sv, "\5"sv, true, ECMAScriptFlags::BrowserExtended },
        EXPECT(result.capture_group_matches.first()[0].view.is_null());
        Regex<ECMA262> re(test.pattern, test.options);
        EXPECT_EQ(re.match("xyz"sv).success, false);
            dbgln("\n");
            RegexDebug<regex::FlatByteCode> regex_dbg(stderr);
    Regex<ECMA262> re(".?foo");
        // #21786, /[^\S\n]/.exec("\n") should be null, not [ "\n" ].
    EXPECT_EQ(re.search("hello?"sv, m), true);
{

        bool found = false;
        { "[\\0]"sv, regex::Error::NoError, ECMAScriptFlags::BrowserExtended },
{
        { "a{9007199254740992,9007199254740992}"sv },
        p.parse();
    }
        EXPECT_EQ(re.parser_result.error, test.error);

    EXPECT_EQ(re.search("hello2hell"sv, m), false);
        auto result = re.match("aa"sv);
        // Ensure that the wildcard ".*" matches the empty string exactly once
        { "(?<=(b+))c"sv, "abbbbbbc"sv, 0, "bbbbbb"sv, ECMAScriptFlags::Global },
}
#include <AK/Debug.h>
}
        EXPECT_EQ(result.matches.size(), 1u);
        { "(.*)/client-(.*)\\.js$"sv, "/client-abc.js"sv, true },
        { "[\\S&&[\\[]]"sv, regex::Error::NoError },
        { "\\p{Script=Latin}"sv, "A"sv, true, ECMAScriptFlags::Unicode },
        { "(?:(?<x>a)|(?<y>a)(?<x>b))(?:(?<z>c)|(?<z>d))"sv }, // Duplicate named capturing groups in separate alternatives should parse correctly
        EXPECT_EQ(result.success, true);
    EXPECT_EQ(result.matches.at(2).view, "n");
{

        p.parse();

    EXPECT(res.count == 1);
    for (auto i = 0; i < 100'000; i++) {

        // Optimizer bug, ignoring an enabled trailing 'invert' when comparing blocks, ladybird#3421.

        Tuple { "(abcfoo|abcbar|abcbaz).*x"sv, "abcbarx"sv, true },
        Tuple { "[a-z.]+\\."sv, "..."sv, true },   // Rewrite bug, incorrect interpretation of Compare.

        Regex<PosixBasic> re("abc$");
TEST_CASE(a_star)
    EXPECT(!eo.has_flag_set(ECMAScriptFlags::Sticky));
        // Follow direct jumps in the optimizer instead of assuming they're a noop.
        auto result1 = re.match("xz"sv);
        EXPECT_EQ(re.match("123abc$def"sv, PosixFlags::Global).success, true);
    }
        regex_dbg.print_header();
    {
#include <AK/StringBuilder.h>
        { "[\\[]"sv, regex::Error::NoError },
    // Last in ere
        EXPECT_EQ(re.match("abc"sv).success, false);
        EXPECT_EQ(result.success, test.matches);
    EXPECT_EQ(result.matches.at(2).view, "1234");
template<typename... Flags>
        { "[\\S--[\\[]]"sv, regex::Error::NoError },
{
        auto result = re.match(g_lots_of_a_s.bytes_as_string_view().substring_view(0, 100));

        EXPECT_EQ(re.match("ba"sv).success, true);
        { "a|$"sv, "x"sv, true, (ECMAScriptFlags)regex::AllFlags::Global },
        { "(?<=.{3})f"sv, "abcdef"sv, true, ECMAScriptFlags::Unicode },
        if constexpr (REGEX_DEBUG) {
    constexpr _test tests[] {
        }
        b.append('(');
    lambda();
        { "(.*?)a(?!(a+)b\\2c)\\2(.*)"sv, "baaabaac"sv, true },
        EXPECT_EQ(re.match(view).success, test.matches);
        EXPECT_EQ(result.matches.first().view.to_byte_string(), ""sv);
    EXPECT_EQ(re.search("hello1hello1"sv, m), true);
    EXPECT_PATTERNS_IN_DUMP(re, "CompareSimple String \"foo\""sv);
        StringView replacement;
TEST_CASE(optional_groups_with_empty_matches)
TEST_CASE(replace)
    {
        auto subject = Utf16String::from_utf8(test.subject);


    EXPECT(eo.has_flag_set(ECMAScriptFlags::Insensitive));
        b.append(ch);
TEST_CASE(parser_error_parens)
    }
        RegexDebug<regex::FlatByteCode> regex_dbg(stderr);
}
static PosixOptions match_test_api_options(PosixOptions const options)
    EXPECT_EQ(result6.matches.first().view.to_byte_string(), "a"sv);
        { "a{2147483648,2147483647}"sv },
        StringView subject;
        { "[\\ufb05]"sv, "\ufb06"sv, true, combine_flags(ECMAScriptFlags::Unicode, ECMAScriptFlags::Insensitive) },
    }
    auto input = MUST(String::repeated('a', 1000));
        {
    // .* followed by a char class cannot produce a RSeekTo (can't seek to a class)
        { "\\p{sc=Latin}"sv, "A"sv, true, ECMAScriptFlags::Unicode },
        // Optimizer bug: invalid forkif jump target calculation in tree-layout alternatives
TEST_CASE(theoretically_infinite_loop)
    }
        { "\\ude00"sv, "😀"sv, true },
        { "[\\c`]"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },
        { "a(?-i:b)c"sv, "AbC"sv, true, ECMAScriptFlags::Insensitive },
        EXPECT_EQ(result.matches.first().view.to_byte_string(), "aa"sv);
        if constexpr (REGEX_DEBUG) {
        // Optimizer bug: case-insensitive matching was not considered during atomic rewrite.
        { "(?i:a(?-i:b)c)"sv, "ABC"sv, false, {} },

            regex_dbg.print_bytecode(re);
    EXPECT_EQ(result.capture_group_matches.at(0).at(1).view, "bar"sv);
        EXPECT_EQ(re.match("123abcdef"sv, PosixFlags::Global).success, false);
        b.append(ch);
    EXPECT_EQ(re.search(haystack.view(), result), true);
    EXPECT_EQ(result.success, true);
        // Quantified version of the above pattern
        { "(a{2}){4}"sv, "aaaaaaaa"sv },
    while (state.instruction_position < bytecode.size()) {
        // #5518

    };
        EXPECT_EQ(re.match("^abc123"sv, PosixFlags::Global).success, false);
    };
            return true;

    }
    EXPECT_EQ(result.capture_group_matches.at(2).at(0).column, 12u);
        Tuple { "a*b"sv, "aaaaa"sv, false },
        EXPECT_EQ(result.matches.first().view.to_byte_string(), "h"sv);
        // ladybird#968, ?+ should not loop forever. */
        { "bar(?!foo)bar"sv, "barbar"sv, true },
TEST_CASE(ECMA262_property_match)

        Regex<ECMA262> re("^(?:([^\\s!\"#%-,\\./;->@\\[-\\^`\\{-~]+(?=([=~}\\s/.)|]))))"sv, ECMAScriptFlags::Global);
    EXPECT(result.matches.at(1).view == "Hello World!");
    EXPECT(result3.capture_group_matches.first()[0].view.is_null());
    eo = match_test_api_options(PosixFlags::Global | PosixFlags::Insensitive | PosixFlags::MatchNotBeginOfLine);
        Tuple { "cubic-bezier\\(\\s*(-?\\d+\\.?\\d*|-?\\.\\d+)\\s*,\\s*(-?\\d+\\.?\\d*|-?\\.\\d+)\\s*,\\s*(-?\\d+\\.?\\d*|-?\\.\\d+)\\s*,\\s*(-?\\d+\\.?\\d*|-?\\.\\d+)\\s*\\)"sv, "cubic-bezier(.05, 0, 0, 1)"sv, true },
{
}
        Regex<ECMA262> re("(x)?\\1y"sv);
        EXPECT(p.has_error());
    Regex<ECMA262> re3("(z)((a+)?(b+)?(c))*"sv);

        { "^hello\\W$"sv },
        { "xx|...|...."sv, "cd"sv, false },

    struct _test {
        { "\\u{10ffff"sv, regex::Error::InvalidPattern, ECMAScriptFlags::Unicode },
    Regex<PosixExtended> re("^.*$", PosixFlags::Global);
    auto result = re.match("hello"sv);
        { "foo(.+)"sv, "\\\\\\1"sv, "foobar"sv, "\\bar"sv },
