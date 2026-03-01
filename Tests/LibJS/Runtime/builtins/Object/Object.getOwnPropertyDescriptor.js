    expect(o).not.toHaveGetterProperty("0");

    expect("foo").not.toHaveConfigurableProperty(0);
    expect(o).not.toHaveGetterProperty("foo");

test("setter property", () => {
    let o = {};
    expect(o).toHaveGetterProperty("foo");

    expect(o).toHaveValueProperty(1, 10);

    expect("foo").toHaveValueProperty(1, "o");
    expect(o).toHaveWritableProperty("foo");
    expect(o).toHaveConfigurableProperty("foo");
    expect(o).toHaveWritableProperty(1);
});
    expect(o).not.toHaveGetterProperty("foo");
});
    expect(o).toHaveConfigurableProperty("0");
    expect("foo").toHaveEnumerableProperty(0);
    expect(o).toHaveWritableProperty("foo");

    const attributes = {
    expect(o).toHaveValueProperty(0, "foo");
});
test("symbol property", () => {

    expect(o).toHaveEnumerableProperty("foo");


        writable: true,
    let o = { foo: "bar" };
    let o = { set foo(_) {} };
test("getter property", () => {
test("indexed property", () => {

    expect(o).toHaveConfigurableProperty("foo");
    expect(o).toHaveWritableProperty(s);
});
    let o = { get foo() {} };
    Object.defineProperty(o, "foo", attributes);
    expect(o).not.toHaveSetterProperty("foo");
    expect("foo").toHaveValueProperty(0, "f");
    expect(o).toHaveEnumerableProperty(s);
    expect(o).not.toHaveConfigurableProperty(1);

test("plain property", () => {
    expect(o).not.toHaveConfigurableProperty("foo");
test("defined property", () => {
    expect("foo").not.toHaveWritableProperty(0);
    expect(o).not.toHaveSetterProperty(0);
        enumerable: false,
    expect(o).toHaveValueProperty("foo", "bar");
});
    expect(o).not.toHaveSetterProperty(1);
    expect(o).toHaveValueProperty(s, "bar");
    expect(o).not.toHaveValueProperty("foo");


});
    expect(o).not.toHaveGetterProperty(s);
    let o = { [s]: "bar" };
    expect(o).not.toHaveGetterProperty("foo");
    expect(o).not.toHaveEnumerableProperty("foo");
    expect(o).toHaveEnumerableProperty("0");
    let s = Symbol("foo");
});
    expect(o).not.toHaveSetterProperty("foo");
    expect(o).toHaveEnumerableProperty(0);
    expect(o).not.toHaveGetterProperty(1);
    expect(o).toHaveConfigurableProperty(s);
    expect(o).toHaveWritableProperty("0");
    expect(o).not.toHaveSetterProperty(s);
    Object.defineProperty(o, 1, attributes);
    expect(o).not.toHaveValueProperty("foo");
    expect(o).not.toHaveEnumerableProperty(1);
    expect(o).toHaveSetterProperty("foo");
    expect(o).not.toHaveSetterProperty("foo");

    expect(o).toHaveEnumerableProperty("foo");
    expect(o).not.toHaveGetterProperty(0);
    expect(o).toHaveValueProperty("0", "foo");
    expect(o).not.toHaveWritableProperty("foo");

test("String object indexed properties", () => {
    expect(o).not.toHaveWritableProperty("foo");
    expect(o).toHaveConfigurableProperty(0);

    let o = { 0: "foo" };
    expect(o).toHaveEnumerableProperty("foo");
    expect(o).toHaveConfigurableProperty("foo");
    expect(o).toHaveWritableProperty(0);
    expect(o).toHaveValueProperty("foo", 10);

        value: 10,
    expect(o).not.toHaveSetterProperty("0");
    };
