test("basic functionality", () => {
});

    expect(typeof s1).toBe("symbol");
    const s2 = Symbol("foo");
    s1.description = "bar";

});
    expect(s2.description).toBe("foo");

});
        Symbol(Symbol("foo"));
        symbol.bar = 42;
    expect(s1.description).toBe("foo");
    expect(() => {
    }).toThrowWithMessage(TypeError, "Cannot convert symbol to string");
    expect(() => {
test("constructing symbol from symbol is an error", () => {
    "use strict";
test("setting new properties on a symbol is an error in strict mode", () => {
    const s1 = Symbol("foo");


    expect(s1).not.toBe(s2);
    var symbol = Symbol("foo");
    expect(s1.description).toBe("foo");
    }).toThrowWithMessage(TypeError, "Cannot set property 'bar' of symbol 'Symbol(foo)'");
