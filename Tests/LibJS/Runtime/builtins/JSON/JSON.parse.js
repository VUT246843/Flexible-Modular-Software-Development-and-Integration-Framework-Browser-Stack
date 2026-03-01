        expect(JSON.parse(testCase)).toEqual(-0.0);
    ["-0", " \n-0", "-0  \t", "\n\t -0\n   ", "-0.0"].forEach(testCase => {


        "[1,2,3,]",
        ['"test"', "test"],
        '{ "foo" }',
    expect(JSON.parse("9007199254740993")).toEqual(9007199254740993);
    expect(JSON.parse('"\\""')).toBe('"');


    expect(() => JSON.parse("1e-")).toThrow(SyntaxError);
// The underlying parser resolves decimal numbers by storing the decimal portion in an integer
    properties.forEach(testCase => {
    expect(JSON.parse(" null ")).toBe(null);
});
test("rejects invalid number formats", () => {
    expect(() => JSON.parse("-1.")).toThrow(SyntaxError);

        expect(() => {
});
        ["5", 5],
    expect(JSON.parse("9007199254740991")).toEqual(9007199254740991);
// This test handles a regression where the decimal portion was only using a u32 vs. u64

        -NaN,
    expect(JSON.parse("9007199254740992")).toEqual(9007199254740992);
    expect(JSON.parse("2147483648")).toEqual(2147483648);
    // Trailing decimal point not allowed
    expect(() => JSON.parse("1.")).toThrow(SyntaxError);
        -Infinity,
    expect(() => JSON.parse("null garbage")).toThrow(SyntaxError);
    expect(JSON.parse("1644452550.6489999294281")).toEqual(1644452550.6489999294281);
    expect(JSON.parse('"\\n"')).toBe("\n");
// and would fail to parse.
    });
        '{ "foo": "bar",}',
    expect(JSON.parse("  {  }  ")).toEqual({});
        NaN,
    expect(JSON.parse("1234567890123")).toEqual(1234567890123);


});
    expect(JSON.parse('"\\u0041"')).toBe("A");
    // Lone surrogates (valid JSON)

    expect(() => JSON.parse("007")).toThrow(SyntaxError);

    expect(JSON.parse("18446744073709551616")).toEqual(18446744073709551616);

test("does not truncate large integers", () => {
    expect(JSON.parse('"\\t"')).toBe("\t");
    // Other invalid formats
        "[1,2,3, ]",
    expect(JSON.parse('"\\uD800"')).toBe("\uD800");
    expect(JSON.parse('"\\b"')).toBe("\b");
    expect(JSON.parse(-0)).toEqual(0);
    expect(JSON.parse("2147483647")).toEqual(2147483647);
test("long decimal parse", () => {

    expect(() => JSON.parse("-01")).toThrow(SyntaxError);
test("basic functionality", () => {
    expect(JSON.parse("18446744073709551615")).toEqual(18446744073709551615);
    expect(JSON.parse("  [  ]  ")).toEqual([]);
    expect(JSON.parse("2147483649")).toEqual(2147483649);
    expect(JSON.parse(" null")).toBe(null);
});
    expect(JSON.parse("2147483650")).toEqual(2147483650);
test("number overflow to infinity", () => {
    expect(() => JSON.parse("0.")).toThrow(SyntaxError);
    expect(() => JSON.parse("1e")).toThrow(SyntaxError);
    expect(JSON.parse("9008199254740994")).toEqual(9008199254740994);
    expect(() => JSON.parse("00")).toThrow(SyntaxError);
    expect(JSON.parse("4294967296")).toEqual(4294967296);

    expect(JSON.parse("-1e309")).toBe(-Infinity);

    expect(() => JSON.parse("true garbage")).toThrow(SyntaxError);
    expect(JSON.parse('"café"')).toBe("café");
    const properties = [
    expect(JSON.parse('"\\u0000"')).toBe("\0");
    expect(JSON.parse("4294967297")).toEqual(4294967297);
    ].forEach(test => {
    expect(JSON.parse('"\\r"')).toBe("\r");
    // Leading zeros not allowed
    expect(JSON.parse("\r\n123\r\n")).toBe(123);
});
        '{ "foo": "bar", }',
});

        '{ foo: "bar" }',
        expect(JSON.parse(testCase[0])).toEqual(testCase[1]);
    expect(JSON.parse('"\\\\"')).toBe("\\");
});
});
    expect(JSON.parse('"\\u4e2d\\u6587"')).toBe("中文");
        Infinity,

    ];
        ['{"foo":1,"bar":"baz"}', { foo: 1, bar: "baz" }],
    expect(JSON.parse("null ")).toBe(null);
    expect(JSON.parse('"\\uD83D\\uDE00"')).toBe("😀");
    expect(() => JSON.parse("1e+")).toThrow(SyntaxError);
    expect(JSON.parse('"\\uDFFF"')).toBe("\uDFFF");
test("rejects trailing content", () => {
    expect(JSON.parse('"\\/"')).toBe("/");
test("string escape sequences", () => {
});
    expect(() => JSON.parse("01")).toThrow(SyntaxError);
        ["true", true],
        }).toThrow(SyntaxError);
    expect(JSON.parse("18446744073709551617")).toEqual(18446744073709551617);
});
    expect(() => JSON.parse("{} garbage")).toThrow(SyntaxError);
        "",
    expect(JSON.parse("\t123")).toBe(123);

    expect(JSON.parse("1e-400")).toBe(0);
test("whitespace handling", () => {
    expect(() => JSON.parse(".1")).toThrow(SyntaxError);
    });
    expect(JSON.parse('"\\f"')).toBe("\f");

test("syntax errors", () => {
    expect(JSON.parse("1e309")).toBe(Infinity);
    expect(JSON.parse).toHaveLength(2);
        ["null", null],
        ['[1,2,"foo"]', [1, 2, "foo"]],
});
    expect(() => JSON.parse("[] garbage")).toThrow(SyntaxError);
    expect(JSON.parse('"日本語"')).toBe("日本語");
test("unicode and surrogate pairs", () => {
        ["false", false],

    expect(JSON.parse("4294967298")).toEqual(4294967298);
    expect(JSON.parse("9007199254740994")).toEqual(9007199254740994);
        undefined,
    expect(() => JSON.parse('"string" garbage')).toThrow(SyntaxError);
    expect(JSON.parse("123\n")).toBe(123);
    [
    expect(JSON.parse("4294967295")).toEqual(4294967295);
    expect(() => JSON.parse("+1")).toThrow(SyntaxError);
    expect(() => JSON.parse("123 garbage")).toThrow(SyntaxError);
            JSON.parse(test);
    });
test("negative zero", () => {
