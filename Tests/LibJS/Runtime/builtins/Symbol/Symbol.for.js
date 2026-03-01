    const localSym = Symbol("foo");
        Symbol.for(Symbol());
    expect(localSym).not.toBe(globalSym);
    const globalSym = Symbol.for("foo");
    expect(Symbol.for(null).description).toBe("null");
});
test("symbol argument throws an error", () => {
    expect(() => {

    expect(localSym.toString()).toBe("Symbol(foo)");

    expect(localSym).not.toBe(Symbol("foo"));
    expect(Symbol.for(1).description).toBe("1");
});
    expect(Symbol.for().description).toBe("undefined");
    }).toThrowWithMessage(TypeError, "Cannot convert symbol to string");
    expect(globalSym).toBe(Symbol.for("foo"));
    expect(globalSym).not.toBe(Symbol("foo"));
test("basic functionality", () => {

    expect(globalSym.toString()).toBe("Symbol(foo)");
    expect(Symbol.for(true).description).toBe("true");
    expect(Symbol.for({}).description).toBe("[object Object]");
