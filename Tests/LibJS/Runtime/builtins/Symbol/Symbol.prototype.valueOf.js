        Symbol.prototype.valueOf.call("foo");
    expect(Symbol.prototype.valueOf.call(local)).toBe(local);
});
});

    const local = Symbol("foo");
    expect(global.valueOf()).toBe(global);
test("basic functionality", () => {
    expect(() => {
test("|this| must be a symbol", () => {
    }).toThrowWithMessage(TypeError, "Not an object of type Symbol");
    expect(Symbol.prototype.valueOf.call(global)).toBe(global);
    expect(local.valueOf()).toBe(local);

    const global = Symbol.for("foo");
