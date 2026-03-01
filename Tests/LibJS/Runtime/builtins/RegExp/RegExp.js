        ["C", false],
        regExp: /^[\p{Emoji_Keycap_Sequence}--\d]+$/v,
        { pattern: /\p{ASCII}/v, match: text, expected: ["a"] },
            "\u2603",
    testMatch(/\p{Ll}/v, "ẞ", null);
        ["a", false],

        { pattern: /𠮷/u, match: text, expected: ["𠮷"] },
        ["esz\n", true],
    expect(eval(`/[\uD83D\uDC38]/u`).exec("\u{1F438}")?.[0]).toBe("\u{1F438}");
test("regexp literals are re-useable", () => {
        ["Z", true],
    testMatch(/[\u03b0]/iv, "\u1fe3", ["\u1fe3"]);
    testMatch(/[\u0390]/iv, "\u1fd3", ["\u1fd3"]);

    testMatch(/[\ufb05]/iv, "\ufb06", ["ﬆ"]);
        regExp: /^[\p{Emoji_Keycap_Sequence}[0-9]]+$/v,
    expect("u00".match(/^\u00$/)).toEqual(["u00"]);
    testMatch(/[ω]/i, "\u2126", null);
    expect(RegExp(regex_like_object_with_flags).toString()).toBe("/foo/g");
    [
    testMatch(/\b/i, "\u212A", null);

});
    expect("\\u0y\u0000".match(/[\u00y]+/)).toEqual(["u0y"]);
});
            RegExp("", "gg");
    });


        { pattern: /[\q{abc}]/v, match: "abc", expected: ["abc"] },
    testExtendedCharacterClass({
    testMatch(/[\ufb05]/i, "\ufb06", null);
    ]);
        regExp: /^[\q{0|2|4|9\uFE0F\u20E3}&&\p{Emoji_Keycap_Sequence}]+$/v,
        const result = test.match.match(test.pattern);
        { pattern: /😄/, match: "\ud83d", expected: null },
    }
        matchStrings: ["9\uFE0F\u20E3"],

    });
    [
        expression: "[\q{0|2|4|9\uFE0F\u20E3}&&\q{0|2|4|9\uFE0F\u20E3}]",
    testMatch(/[\u1fe3]/iv, "\u03b0", ["\u03b0"]);

        { pattern: /𠮷/, match: text, expected: ["𠮷"] },
    test("invalid flag", () => {


        { pattern: /é/, match: "é", expected: ["é"] },

    for (const re of regexes) {
        { pattern: /[\q{\x41}]/v, match: "A", expected: ["A"] },
    });
    ];
    }
    testMatch(/[á-á]/i, "Á", ["Á"]);
    testMatch(/\p{Lowercase}/gv, "Áá", ["á"]);
        const re = /test/;

test("Unicode non-ASCII matching", () => {
});
    });
        ["ab", true],
        { pattern: /𠮷/v, match: text, expected: ["𠮷"] },

        ["B", true],
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0\uFE0F\u20E3", "_"],
    expect("u".match(/^\u$/)).toEqual(["u"]);

    expect(eval(`/[\uD83D\\uDC38]/`).exec("\u{1F438}")?.[0]).toBe("\uD83D");

        ["\na\n", false],
    testMatch(/[^\P{Ll}]/giv, "Aa", ["A", "a"]);
    testMatch(/\p{Lu}/iv, "ς", ["ς"]);
    testMatch(/k/iv, "\u212A", ["\u212A"]);
        const result = test.match.match(test.pattern);


        nonMatchStrings: ["\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    testMatch(/\W/iv, "\u017F", null);
    const complexText = "a\u{20BB7}b\u{10FFFF}c";
    testMatch(/\p{Lu}/giv, "i\u0307", ["i"]);
    };
        ["Ab", false],
    expect("\\u0y\u0000".match(/[\u000y]+/)).toEqual(["u0y"]);
        nonMatchStrings: ["6\uFE0F\u20E3", "7", "9\uFE0F\u20E3", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
        ["aB", true],
});

        { pattern: /[[\d+]--[\q{1}]]/gv, match: "12", expected: ["2"] },
        matchStrings: ["#\uFE0F\u20E3", "8\uFE0F\u20E3"],
    });
        nonMatchStrings: ["6\uFE0F\u20E3", "7", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    expect(RegExp("foo").toString()).toBe("/foo/");
    });
        nonMatchStrings: ["0", "9\uFE0F\u20E3", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],

    testExtendedCharacterClass({
        ["esz\n", true],
    const regexes = [
        { pattern: /[\q{a\\b}]/v, match: "a\\b", expected: ["a\\b"] },
        {
        { pattern: /[\q{}]/v, match: "", expected: [""] },
    testMatch(/Σ/i, "Σ", ["Σ"]);
        "[^\\q{a|bc}]",
        nonMatchStrings: ["7", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    testExtendedCharacterClass({
        }).not.toThrow();

    testMatch(/[á\q{ábc}]/giv, "áBC", ["áBC"]);
    // Accented characters
    });
        { pattern: /[\q{abc}]/v, match: "a", expected: null },
        regExp: /^[\p{Emoji_Keycap_Sequence}\d]+$/v,
test("RegExp modifiers", () => {
    expect("xy".match(/^\xy$/)).toEqual(["xy"]);
        { pattern: /[\q{  }]/v, match: "  ", expected: ["  "] },
    testMatch(/\p{Lu}/giv, "Áá", ["Á", "á"]);
    expect("u0y".match(/^\u0y$/)).toEqual(["u0y"]);

        ],

    var regex_like_object_without_flags = {
    testExtendedCharacterClass({
    testMatch(/\p{Lu}/v, "ß", null);

        regExp: /^[_\p{Emoji_Keycap_Sequence}]+$/v,
    testExtendedCharacterClass({
        "[\\q{{a}}]",
        "[^\\q{\\(\\)}]",
    ];
    expect(RegExp(undefined).toString()).toBe("/(?:)/");
    });
    // U+FB05 - Latin Small Ligature Long S T (ﬅ)
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0", "0\uFE0F\u20E3", "9", "9\uFE0F\u20E3"],
    testMatch(/\p{Ll}/iv, "ß", ["ß"]);
        { pattern: /(?:)/gv, match: text, expected: ["", "", "", "", "", ""] },
    testMatch(/\P{Lu}/giu, "Aa", ["A", "a"]);
        { pattern: /[\q{\cZ}]/v, match: "\x1A", expected: ["\x1A"] },

    // U+2126 - Ohm Sign (Ω)
    testMatch(/\w/iv, "\u017F", ["\u017F"]);

        matchStrings: ["1", "9"],
    testMatch(/Σ/i, "σ", ["σ"]);
    testMatch(/\p{Lu}/iv, "ß", ["ß"]);

            re.test("test");
        { pattern: /[\q{a|b}]/v, match: "b", expected: ["b"] },
    });
    testMatch(/[\ufb05]/v, "\ufb06", null);
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0\uFE0F\u20E3"],


        nonMatchStrings: ["C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],

    // U+017F - Latin Small Letter Long S (ſ)
});
        [Symbol.match]: function () {},
    testExtendedCharacterClass({
        expect(() => {
    expect("\\xy\u0000".match(/[\xy]+/)).toEqual(["xy"]);
    testMatch(/[\p{Ll}]/giv, "Aa", ["A", "a"]);
    expect(RegExp(regex_like_object_with_flags, "").toString()).toBe("/foo/");
        { pattern: /[👨‍👩‍👧‍👦]/v, match: "𠮷a𠮷b𠮷c👨‍👩‍👧‍👦d", expected: ["👨"] },
    testExtendedCharacterClass({

        expect(() => {
test("regexp that always matches stops matching if it's past the end of the string instead of infinitely looping", () => {
        expression: "[\d&&\q{0|2|4|9\uFE0F\u20E3}]",

        ["D", true],
        matchStrings.forEach(str => expect(regExp.test(str)).toBeTrue());
        { pattern: /😄/u, match: "😄", expected: ["😄"] },
    testMatch(/\p{Ll}/iv, "ẞ", ["ẞ"]);
    test("invalid pattern", () => {
        regExp: /^[\p{Emoji_Keycap_Sequence}--_]+$/v,

    testMatch(/s/iv, "\u017F", ["\u017F"]);
    });
        expect(() => new RegExp(pattern, "v")).toThrow(SyntaxError);
        regExp: /^[\p{Emoji_Keycap_Sequence}--\p{ASCII_Hex_Digit}]+$/v,
        regExp: /^[\p{Emoji_Keycap_Sequence}_]+$/v,
    });
    testMatch(/[a-z]/i, "\u017F", null);
test("Unicode case-insensitive matching", () => {
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0\uFE0F\u20E3"],
        [Symbol.match]: function () {},
    expect(RegExp(/foo/g, "").toString()).toBe("/foo/");

        "[\\q{\\w}]",
    testExtendedCharacterClass({

        { pattern: /\P{ASCII}/v, match: complexText, expected: ["\u{20BB7}"] },
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0\uFE0F\u20E3", "_"],


    });
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0\uFE0F\u20E3"],
        /\p{RGI_Emoji_ZWJ_Sequence}/v,
        ["e\nes\n", false],
        ["es\n\n", true],
});
    RegExp(new Uint8Array(0x40000));
        expect(result).toEqual(test.expected);
    testExtendedCharacterClass({
});
        nonMatchStrings.forEach(str => expect(regExp.test(str)).toBeFalse());
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0\uFE0F\u20E3"],
    });

        expect(() => {
    testMatch(/\b/i, "\u017F", null);
    ].forEach(pattern => {
    testMatch(/\p{Uppercase}/giv, "Áá", ["Á", "á"]);
        }).toThrowWithMessage(SyntaxError, "Invalid RegExp flag 'x'");
    testMatch(/k/i, "\u212A", null);
            RegExp("", "x");
    testMatch(/[á\q{ábc}]/giv, "ÁÁBC", ["Á", "ÁBC"]);
        ["es\n\n", false],
            "\u{1F1E7}\u{1F1EA}",
    testMatch(/[\u03A9]/iv, "\u2126", ["\u2126"]);
    });
    expect(eval(`/[\uD83D\\uDC38]/u`).exec("\u{1F438}")).toBeNull();
        expression: "[\d\q{0|2|4|9\uFE0F\u20E3}]",
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0", "0\uFE0F\u20E3", "9", "9\uFE0F\u20E3", "A", "a"],
    });
        regExp: /^[_--[0-9]]+$/v,

        expression: "[\p{Emoji_Keycap_Sequence}--\q{0|2|4|9\uFE0F\u20E3}]",

        ["z", false],
    expect(RegExp("foo", undefined).toString()).toBe("/foo/");
    testMatch(/\p{Lu}/v, "ẞ", ["ẞ"]);
        { pattern: /./gu, match: text, expected: ["𠮷", "a", "𠮷", "b", "𠮷"] },
    expect("whf".match(re)).toEqual(["", "", "", ""]);
    testMatch(/\P{Ll}/giv, "Aa", null);
    const re = new RegExp("[\u200E]*", "gu");
    testExtendedCharacterClass({
    testExtendedCharacterClass({
});

        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0", "0\uFE0F\u20E3", "9", "9\uFE0F\u20E3"],

        { pattern: /[\q{😀|😁|😂}]/v, match: "😁", expected: ["😁"] },
});
    // U+FB06 - Latin Small Ligature ST (ﬆ)
    expect(eval(`/[\\u{D83D}\uDC38]/u`).exec("\u{1F438}")).toBeNull();

    ]);
        matchStrings: ["_"],
    });
            "9\uFE0F\u20E3",
    // String literals
        regExp: /^[[0-9]\p{Emoji_Keycap_Sequence}]+$/v,
        "[\\q{a-b}]",
        const result = test.match.match(test.pattern);
test("v flag should enable unicode mode", () => {
        regExp: /^[\d&&\q{0|2|4|9\uFE0F\u20E3}]+$/v,
    testMatch(/\p{Lu}/iv, "Σ", ["Σ"]);


        { pattern: /[\q{\b}]/v, match: "\b", expected: ["\b"] },

    });
    });
        { pattern: /[^\q{a|b}]/v, match: "abc", expected: ["c"] },
    testMatch(/[\u1fd3]/iv, "\u0390", ["\u0390"]);
    for (const test of cases) {
        /\p{RGI_Emoji}/v,
    });
    testMatch(/\p{Ll}/v, "ß", ["ß"]);
    testModifiers("(?m-:es$|(?-m:js$))", "", [
        /\p{RGI_Emoji_Tag_Sequence}/v,
        regExp: /^[\p{Emoji_Keycap_Sequence}\q{0|2|4|9\uFE0F\u20E3}]+$/v,
    expect(RegExp(/foo/g, "y").toString()).toBe("/foo/y");
        ["A", true],
        nonMatchStrings: ["0", "9", "9\uFE0F\u20E3", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    testMatch(/[\ufb06]/iv, "\ufb05", ["ﬅ"]);
        { pattern: /\P{ASCII}/gv, match: complexText, expected: ["\u{20BB7}", "\u{10FFFF}"] },
            RegExp("[");
    const testMatch = (pattern, string, expected) => {
        nonMatchStrings: ["1", "9\uFE0F\u20E3", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    ].forEach(test => {
    testMatch(/ς/i, "Σ", ["Σ"]);
        matchStrings: ["0", "1", "2", "3", "4", "5", "8", "A", "B", "D", "E", "F", "a", "b", "c", "d", "e", "f"],
        nonMatchStrings: ["7", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    testMatch(/[[\p{Ll}&&\p{Lu}]á]/iv, "Á", ["Á"]);
    testExtendedCharacterClass({
    });
        ["\ne\n", false],
        "[^\\q{bad}]",
        matchStrings: ["a", "b"],

    expect("u000".match(/^\u000$/)).toEqual(["u000"]);
    testMatch(/être/i, "ÊTRE", ["ÊTRE"]);
        nonMatchStrings: ["7", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    expect("\\x0y\u0000".match(/[\x0y]+/)).toEqual(["x0y"]);
});
    // U+017F - Latin Small Letter Long S (ſ)
    expect("u0".match(/^\u0$/)).toEqual(["u0"]);
    });


        nonMatchStrings: ["6\uFE0F\u20E3", "7", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    testModifiers("(?m-:es.$)", "s", [
        nonMatchStrings: ["6\uFE0F\u20E3", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    expect(eval(`/[\uD83D\\u{DC38}]/u`).exec("\u{1F438}")).toBeNull();
    expect("\\uy\u0000".match(/[\uy]+/)).toEqual(["uy"]);
        regExp: /^[\p{Emoji_Keycap_Sequence}--\q{0|2|4|9\uFE0F\u20E3}]+$/v,
    expect(re.test("a\u{10FFFF}")).toBe(true);
    testMatch(/\b/iv, "\u017F", [""]);
    expect(RegExp(regex_like_object_with_flags, "y").toString()).toBe("/foo/y");
    expect("\\u0\u0000".match(/[\u000]+/)).toEqual(["u0"]);
        expect(re.test("test")).toBeTrue();
    });
    expect(RegExp(/foo/).toString()).toBe("/foo/");
        nonMatchStrings: ["7", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
        { pattern: /./v, match: text, expected: ["𠮷"] },
    testExtendedCharacterClass({
        { pattern: /\u{61}/, match: "a", expected: null },

// https://github.com/tc39/test262/tree/main/test/built-ins/RegExp/regexp-modifiers
    // ß shouldn't expand to SS
    testExtendedCharacterClass({
        const re = new RegExp(pattern, flags);
    testMatch(/[^\P{Ll}]/giu, "Aa", null);
        regExp: /^[\p{ASCII_Hex_Digit}--\p{Emoji_Keycap_Sequence}]+$/v,
    testModifiers("(?-i:\\p{Lu})", "iu", [
    expect(eval(`/[\\uD83D\uDC38]/u`).exec("\u{1F438}")).toBeNull();
        { pattern: /\p{ASCII}/u, match: text, expected: ["a"] },
        { pattern: /[\d&&\q{2}]/v, match: "123", expected: ["2"] },
test("RegExp string literal", () => {
    });
        { pattern: /é/u, match: "é", expected: ["é"] },
    expect(re.test("\\u2abe")).toBeFalse(); // ⫀ is \u2abe
    expect("\\x0\u0000".match(/[\x0]+/)).toEqual(["x0"]);
    testExtendedCharacterClass({
    ];
        /\p{RGI_Emoji_Flag_Sequence}/v,
        ["es\n", true],
            match: "👨‍👩‍👦‍👦",
    testMatch(/\b/iv, "\u212A", [""]);
        ["\nb\n", false],
        "[\\q{[a]}]",
        { pattern: /[\q{1}]/v, match: "1️⃣", expected: ["1"] },
        nonMatchStrings: ["7", "9\uFE0F\u20E3", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    testMatch(/[a-z]/i, "\u212A", null);

});
    }
    // U+212A - Kelvin Sign (K)

            "\u{1D306}",
        regExp: /^[\p{Emoji_Keycap_Sequence}&&\p{Emoji_Keycap_Sequence}]+$/v,
    testMatch(/Σ/i, "ς", ["ς"]);
    testExtendedCharacterClass({
        /\p{Emoji_Keycap_Sequence}/v,
    const testModifiers = (pattern, flags, tests) => {
    testMatch(/\p{Lu}/v, "Σ", ["Σ"]);
    expect(RegExp(/foo/g).toString()).toBe("/foo/g");
    // Uppercase (Lu) and Lowercase (Ll)

        matchStrings: ["#\uFE0F\u20E3", "0", "9\uFE0F\u20E3"],
    testMatch(/\p{Ll}/gv, "Áá", ["á"]);
        matchStrings: ["0", "9\uFE0F\u20E3"],
    expect("\\u0y\u0000".match(/[\u0y]+/)).toEqual(["u0y"]);
    expect(re.lastIndex).toBe(0);
    testModifiers("(?-m:^es)$", "m", [
        expect(() => {
    ]);
        ["js", true],
    testModifiers("(^a$)|(?:^b$)|(?m:^c$)|(?:^d$)|(^e$)", "", [
    testMatch(/\p{Lowercase}/giv, "Áá", ["Á", "á"]);
    ]);
    const cases = [
        { pattern: /\p{Script=Han}/u, match: text, expected: ["𠮷"] },
        expression: "[\q{0|2|4|9\uFE0F\u20E3}\q{0|2|4|9\uFE0F\u20E3}]",
        regExp: /^[\p{Emoji_Keycap_Sequence}--[0-9]]+$/v,
    testExtendedCharacterClass({
    const text = "𠮷a𠮷b𠮷";
        nonMatchStrings: ["7", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    expect("uy".match(/^\uy$/)).toEqual(["uy"]);

        expect(result).toEqual(test.expected);
    };
        }).toThrowWithMessage(SyntaxError, "Repeated RegExp flag 'g'");
    expect(RegExp().toString()).toBe("/(?:)/");
    // Binary properties


    testMatch(/á/i, "Á", ["Á"]);
        { pattern: /[\q{1|1\uFE0F\u20E3}]/v, match: "1️⃣", expected: ["1️⃣"] },

        expect(re.test("te")).toBeFalse();

});
    testExtendedCharacterClass({
        regExp: /^[\q{0|2|4|9\uFE0F\u20E3}&&\q{0|2|4|9\uFE0F\u20E3}]+$/v,
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0", "0\uFE0F\u20E3", "9", "9\uFE0F\u20E3"],
    testMatch(/\p{Lu}/gv, "Áá", ["Á"]);
        { pattern: /\P{ASCII}/u, match: complexText, expected: ["\u{20BB7}"] },
        expression: "[\p{Emoji_Keycap_Sequence}\q{0|2|4|9\uFE0F\u20E3}]",

        ["es\ns", true],
        matchStrings: ["0", "2", "4", "9\uFE0F\u20E3"],
        { pattern: /[\d\q{a}]/gv, match: "a1", expected: ["a", "1"] },
        "[\\q{\\q}]",
    testMatch(/\p{Uppercase}/gv, "Áá", ["Á"]);
test("parsing a large bytestring shouldn't crash", () => {
    testExtendedCharacterClass({

        expression: "[\q{0|2|4|9\uFE0F\u20E3}&&\p{Emoji_Keycap_Sequence}]",
        /\p{RGI_Emoji_Modifier_Sequence}/v,
    testMatch(/[a-z]/iv, "\u212A", ["\u212A"]);
        },
    testMatch(/ss/i, "ß", null);
        regExp: /^[\p{Emoji_Keycap_Sequence}\p{ASCII_Hex_Digit}]+$/v,
    expect(RegExp(regex_like_object_without_flags).toString()).toBe("/foo/");
    testExtendedCharacterClass({
test("surrogate pairs", () => {
    testMatch(/[\ufb06]/i, "\ufb05", null);
    expect("\\u\u0000".match(/[\u]+/)).toEqual(["u"]);
    expect(eval(`/[\\uD83D\uDC38]/`).exec("\u{1F438}")?.[0]).toBe("\uD83D");
    testMatch(/ss/iv, "ß", null);
    testExtendedCharacterClass({
        { pattern: /[\q{\|}]/v, match: "|", expected: ["|"] },
    expect(eval(`/[\uD83D\uDC38]/`).exec("\u{1F438}")?.[0]).toBe("\uD83D");
    expect(RegExp("foo", "g").toString()).toBe("/foo/g");




test("Incorrectly escaped code units not converted to invalid patterns", () => {
        ["A", true],
    function testExtendedCharacterClass({ regExp, matchStrings, nonMatchStrings }) {
    var regex_like_object_with_flags = {
        { pattern: /[\q{\u{1F600}}]/v, match: "😀", expected: ["😀"] },
    expect("x0".match(/^\x0$/)).toEqual(["x0"]);
    testMatch(/\P{Ll}/giu, "Aa", ["A", "a"]);
        ["\nc\n", true],
        { pattern: /x/v, match: text, expected: null },
        { pattern: /./u, match: text, expected: ["𠮷"] },
    expect(RegExp(regex_like_object_without_flags, "y").toString()).toBe("/foo/y");
        nonMatchStrings: [
        regExp: /^[\p{ASCII_Hex_Digit}\p{Emoji_Keycap_Sequence}]+$/v,
    testMatch(/\p{Ll}/giv, "Áá", ["Á", "á"]);
    expect("\\u0\u0000".match(/[\u0]+/)).toEqual(["u0"]);
    // U+212A - Kelvin Sign (K)
    // Greek lowercase letters
test("regexp object as pattern parameter", () => {
        // Character class splits family emoji (👨‍👩‍👧‍👦) into individual components, so it should match only the first one (👨)
    });
        source: "foo",

    const re = /[\⪾-\⫀]/;
    });
    testMatch(/Ï/i, "ï", ["ï"]);
        matchStrings: ["0", "2", "4", "9\uFE0F\u20E3"],
    testExtendedCharacterClass({
test("basic functionality", () => {
            "6\uFE0F\u20E3",
    const cases = [
    testMatch(/Ï/, "ï", null);
        { pattern: /\p{Script=Han}(.)/gu, match: text, expected: ["𠮷a", "𠮷b"] },
    }
        "[\\q{(a)}]",
    });
        { pattern: /😄/u, match: "\ud83d", expected: null },
    });
    testMatch(/\p{Lu}/gv, "i\u0307", null);
        ["E", true],

    testMatch(/\p{Lu}/iv, "ẞ", ["ẞ"]);
        const result = string.match(pattern);
        nonMatchStrings: ["\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    testMatch(/[ω]/iv, "\u2126", ["\u2126"]);
});
// https://github.com/tc39/test262/tree/main/test/built-ins/RegExp/unicodeSets/generated
    expect(RegExp(undefined, "g").toString()).toBe("/(?:)/g");
        { pattern: /x/u, match: text, expected: null },
        regExp: /^[\d\q{0|2|4|9\uFE0F\u20E3}]+$/v,
});
    testMatch(/\p{Ll}/giu, "Aa", ["A", "a"]);

        { pattern: /[\q{\0}]/v, match: "\0", expected: ["\0"] },
    });
        { pattern: /\P{ASCII}/gu, match: complexText, expected: ["\u{20BB7}", "\u{10FFFF}"] },
        nonMatchStrings: ["7", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
describe("errors", () => {
        nonMatchStrings: ["0", "2", "4", "6\uFE0F\u20E3", "7", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],


        matchStrings: ["0", "2", "4"],
        nonMatchStrings: ["C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    testExtendedCharacterClass({
    ]);
        nonMatchStrings: ["C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
        }).toThrowWithMessage(SyntaxError, "RegExp compile error: Error during parsing of regular expression:");
    testMatch(/[\u03A9]/i, "\u2126", null);
        { pattern: /\p{Script=Han}/v, match: text, expected: ["𠮷"] },
    }
    for (const test of cases) {

    expect("u00y".match(/^\u00y$/)).toEqual(["u00y"]);
        regExp: /^[\q{0|2|4|9\uFE0F\u20E3}--\q{0|2|4|9\uFE0F\u20E3}]+$/v,
        { pattern: /\p{Script=Han}(.)/gv, match: text, expected: ["𠮷a", "𠮷b"] },
            "7\uFE0F\u20E3",
    testMatch(/[être]/i, "ÊTRE", ["Ê"]);

test("Unicode properties of strings", () => {
test("incomplete \\u and \\x escapes", () => {
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0", "0\uFE0F\u20E3", "9", "9\uFE0F\u20E3"],
    const re = new RegExp("a\\u{10FFFF}", "v");

        { pattern: /(?:)/gu, match: text, expected: ["", "", "", "", "", ""] },
    ]);
    testModifiers("(?m:es.$)", "", [
    expect("\\x\u0000".match(/[\x]+/)).toEqual(["x"]);
        { pattern: /\u{61}/u, match: "a", expected: ["a"] },
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0\uFE0F\u20E3"],
        regExp: /^[\p{ASCII_Hex_Digit}--[0-9]]+$/v,
    expect("\\x\u0000".match(/[\x00]+/)).toEqual(["\u0000"]);
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0", "0\uFE0F\u20E3", "A", "B", "a", "b"],
    testMatch(/ς/i, "σ", ["σ"]);
        "[^\\q{\\b+}]",
    };
        nonMatchStrings: ["7", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    // Greek Sigma has three case forms (Σ, σ, ς)
        tests.forEach(([input, expected]) => expect(re.test(input)).toBe(expected));
    testExtendedCharacterClass({
    testModifiers("(a)|(?:b)|(?-i:c)|(?:d)|(e)", "i", [
    testMatch(/\P{Lu}/giv, "Aa", null);
        /\p{Basic_Emoji}/v,

        nonMatchStrings: ["0", "9\uFE0F\u20E3", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],

    testMatch(/\p{Lu}/v, "σ", null);
    testExtendedCharacterClass({
    expect("u000y".match(/^\u000y$/)).toEqual(["u000y"]);
        expression: "[\q{0|2|4|9\uFE0F\u20E3}--\q{0|2|4|9\uFE0F\u20E3}]",
    testMatch(/\p{Lu}/v, "ς", null);
    testMatch(/ς/i, "ς", ["ς"]);
    expect("x0y".match(/^\x0y$/)).toEqual(["x0y"]);
    testMatch(/s/i, "\u017F", null);
    expect("x".match(/^\x$/)).toEqual(["x"]);

        "[\\q{\\d}]",
    testMatch(/[á]/i, "Á", ["Á"]);
        expression: "[\d--\q{0|2|4|9\uFE0F\u20E3}]",
    ]);
        expect(result).toEqual(test.expected);
        { pattern: /[[\d]&&[\q{1}]]/gv, match: "21", expected: ["1"] },

        { pattern: /[\q{\n}]/v, match: "\n", expected: ["\n"] },
    expect(re.test("⫀")).toBeTrue();
    };

    expect("\\u0\u0000".match(/[\u00]+/)).toEqual(["u0"]);
        ["\nd\n", false],

    testMatch(/\p{Lu}/iv, "σ", ["σ"]);
        nonMatchStrings: ["7", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
    });
    expect("0\u0000".match(/[\x000]+/)).toEqual(["0\u0000"]);
        { pattern: /./gv, match: text, expected: ["𠮷", "a", "𠮷", "b", "𠮷"] },
        expect(result).toEqual(expected);

        regExp: /^[\d\p{Emoji_Keycap_Sequence}]+$/v,
        ["js\ns", false],
    });
        source: "foo",
    testMatch(/[[\p{Ll}&&\p{Lu}]á]/i, "Á", null);
    testModifiers("(?-i:\\u{0061})b", "iu", [
        matchStrings: [],
    testExtendedCharacterClass({
    });
        regExp: /^[\q{0|2|4|9\uFE0F\u20E3}\q{0|2|4|9\uFE0F\u20E3}]+$/v,
        regExp: /^[\d--\q{0|2|4|9\uFE0F\u20E3}]+$/v,
});
    ]);
    test("repeated flag", () => {
    testMatch(/[a-z]/iv, "\u017F", ["\u017F"]);
        nonMatchStrings: ["C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],
            expected: ["👨‍👩‍👦‍👦"],
            pattern: /[\q{\uD83D\uDC68\u200d\uD83D\uDC69\u200d\uD83D\uDC66\u200d\uD83D\uDC66}]/v,


        flags: "g",
        matchStrings: ["#\uFE0F\u20E3", "*\uFE0F\u20E3", "0\uFE0F\u20E3"],
});

    for (var i = 0; i < 2; ++i) {
test("Unicode matching with u and v flags", () => {
        regExp: /^[\p{Emoji_Keycap_Sequence}\p{Emoji_Keycap_Sequence}]+$/v,
    testMatch(/[\ufb06]/v, "\ufb05", null);
        nonMatchStrings: ["7", "C", "\u2603", "\u{1D306}", "\u{1F1E7}\u{1F1EA}"],

