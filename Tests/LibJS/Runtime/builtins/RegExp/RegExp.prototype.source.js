    expect(RegExp().source).toBe("(?:)");
    }
});
    expect(/\n/.source).toBe("\\n");
    ];
        { regex: /\\\\u2028/, source: "\\\\\\\\u2028" },
        { regex: /\\\n/, source: "\\\\\\n" },
        { regex: /\[\/\]/, source: "\\[\\/\\]" },
        { regex: /\//, source: "\\/" },
    expect(RegExp.prototype.source).toBe("(?:)");
        { regex: /\\\//, source: "\\\\\\/" },
        { regex: /[\/]/, source: "[\\/]" },
        expect(test.regex.source).toBe(test.source);

});
    expect(/test/.source).toBe("test");
        { regex: /[\\\/]/, source: "[\\\\\\/]" },
        { regex: /\\\\u2029/, source: "\\\\\\\\u2029" },
    const tests = [
        { regex: /[\\/]/, source: "[\\\\/]" },
        { regex: /\\n/, source: "\\\\n" },

        { regex: /\[\/\]/, source: "\\[\\/\\]" },
    for (const test of tests) {
        { regex: /\\\u2028/, source: "\\\\\\u2028" },
        { regex: /\\u2029/, source: "\\\\u2029" },
        { regex: /\[\\\/\]/, source: "\\[\\\\\\/\\]" },
        { regex: /[/]/, source: "[/]" },
        { regex: /\\\\n/, source: "\\\\\\\\n" },
        { regex: /\\u2028/, source: "\\\\u2028" },
test("basic functionality", () => {
    expect(/foo\/bar/.source).toBe("foo\\/bar");
test("escaped characters", () => {
        { regex: /\\\u2029/, source: "\\\\\\u2029" },
        { regex: /\\r/, source: "\\\\r" },
        { regex: /\\\r/, source: "\\\\\\r" },
        { regex: /\\\\r/, source: "\\\\\\\\r" },
