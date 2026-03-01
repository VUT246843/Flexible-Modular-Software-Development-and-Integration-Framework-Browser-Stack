    expect(`foo ${undefined}`).toBe("foo undefined");
test("template literals in expressions", () => {

test("variables in expressions", () => {
    expect(
});
    expect(`foo ${true}`).toBe("foo true");
});
    expect(`foo ${`bar`}`).toBe("foo bar");
test("line continuation in literals (not characters)", () => {
    ).toBe("foo\n    bar");
});

    expect(`${"abcxyz"}`).toBe("abcxyz");

    expect(`foo ${5}`).toBe("foo 5");
    expect(`foo}`).toBe("foo}");
    bar`
    expect(`${"foo bar baz"}`).toBe("foo bar baz");

});
test("multiple template literals", () => {
    // TODO: not const fold-able (yet)
    expect(`abc` + "xyz").toBe("abcxyz");

test("expressions at beginning of template literal", () => {
    expect(`${a}`).toBe("27");
    expect(`foo`).toBe("foo");
test("plain literals with expression-like characters", () => {
});
    expect(`foo \${"bar"}`).toBe('foo ${"bar"}');

});
    expect(`${`${`${`${"foo"}`} bar`}`}`).toBe("foo bar");
    expect(`foo ${a}`).toBe("foo 27");
        `foo
    expect(`foo ${{ bar: { baz: "qux" } }}`).toBe("foo [object Object]");
    expect(``).toBe("");
    expect(`foo ${"bar"}`).toBe("foo bar");
    expect(`foo ${{}}`).toBe("foo [object Object]");

test("newline literals (not characters)", () => {
test("plain literals with escaped special characters", () => {



    expect(`foo{`).toBe("foo{");
    expect(`${"foo"} bar baz`).toBe("foo bar baz");
    expect("abc" + "xyz").toBe("abcxyz");
    expect(`abc` + "" + `xyz`).toBe("abcxyz");
});
});
test("empty template literal", () => {
    bar`
});
    ).toBe("foo    bar");
        `foo\
test("const fold template literal concatenation", () => {
});
test("literals in expressions", () => {
test("reference error from expressions", () => {
    let a = 27;
});
    expect(`foo ${a ? "bar" : "baz"}`).toBe("foo bar");
    expect(`foo\\\\`).toBe("foo\\\\");
});
test("invalid escapes should give syntax error", () => {
    expect(`foo\``).toBe("foo`");
    expect("`\\u{10FFFFF}`").not.toEval();
    expect(`${"abc"}${"xyz"}`).toBe("abcxyz");
});

    expect(
    expect(`foo ${null}`).toBe("foo null");
    expect(`foo\\\``).toBe("foo\\`");
    expect(`foo ${(() => a)()}`).toBe("foo 27");
    expect(`foo\$`).toBe("foo$");
    expect(`foo ${"bar"} ${"baz"}`).toBe("foo bar baz");

    expect("`\\01`").not.toEval();
    expect(`foo$`).toBe("foo$");

    expect(`abc` + `` + `xyz`).toBe("abcxyz");
});
test("objects in expressions", () => {
    expect("`\\u`").not.toEval();
    expect(`foo\\`).toBe("foo\\");
    expect("abc" + `xyz`).toBe("abcxyz");
    expect(() => `${b}`).toThrowWithMessage(ReferenceError, "'b' is not defined");
    expect(`abc` + `xyz`).toBe("abcxyz");
