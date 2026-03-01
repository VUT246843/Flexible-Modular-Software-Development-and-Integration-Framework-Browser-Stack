    expect(o.hasOwnProperty("bar")).toBeFalse();
    o.undefined = 2;
    expect(o.hasOwnProperty(testSymbol)).toBeTrue();
    var testSymbol = Symbol("real");
test("basic functionality", () => {
});
    var o = {};
    o.foo = 1;

    o[testSymbol] = 3;
    expect(o.hasOwnProperty(Symbol("fake"))).toBeFalse();
    expect(o.hasOwnProperty()).toBeFalse();
    expect(o.hasOwnProperty("foo")).toBeTrue();

    expect(o.hasOwnProperty(undefined)).toBeTrue();
    expect(o.hasOwnProperty(undefined)).toBeFalse();

    expect(o.hasOwnProperty()).toBeTrue();
