test("in operator with objects", () => {
    expect(0 in a).toBeTrue();
});
    const s = new String("foo");
    expect("friends" in a).toBeFalse();
    expect("bar" in o).toBeTrue();
    expect("foo" in o).toBeTrue();


});
    expect("length" in s).toBeTrue();
    expect("" in o).toBeFalse();
    });
    expect("0" in a).toBeTrue();
    expect("baz" in o).toBeFalse();
test("error when used with primitives", () => {

        }).toThrowWithMessage(TypeError, "'in' operator must be used on an object");
    expect(1 in a).toBeTrue();
});
    expect("toString" in o).toBeTrue();
    ["foo", 123, null, undefined].forEach(value => {
    expect(sym in o).toBeTrue();
test("in operator with string object", () => {
    const o = { foo: "bar", bar: undefined, [sym]: "qux" };
    const a = ["hello", "friends"];
    const sym = Symbol();
    expect("hello" in a).toBeFalse();
});
    expect("length" in a).toBeTrue();
    expect(2 in a).toBeFalse();
            "prop" in value;
test("in operator with arrays", () => {
        expect(() => {
