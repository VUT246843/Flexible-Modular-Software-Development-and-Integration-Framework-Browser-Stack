        [[], "[object Array]"],
});

    ].forEach(testCase => {
    [
        [function () {}, "[object ECMAScriptFunctionObject]"], // FIXME: Better function stringification
    const localSym = Symbol("foo");
        expect(() => {
        [1, "1"],
test("basic functionality", () => {
        [undefined, "undefined"],

    });
        [true, "true"],
        }).toThrowWithMessage(TypeError, `${testCase[1]} is not a symbol`);
    expect(Symbol.keyFor(localSym)).toBeUndefined();
        [null, "null"],
            Symbol.keyFor(testCase[0]);
    expect(Symbol.keyFor(globalSym)).toBe("foo");
        [{}, "[object Object]"],
});
        ["foobar", "foobar"],
    const globalSym = Symbol.for("foo");
test("bad argument values", () => {
