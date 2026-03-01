});
    expect(o.propertyIsEnumerable("bar")).toBeFalse();
    expect(o.propertyIsEnumerable()).toBeTrue();
    o.foo = 1;



    expect(globalThis.propertyIsEnumerable("globalThis")).toBeFalse();
    o.undefined = 2;
    expect(o.propertyIsEnumerable(undefined)).toBeFalse();
    expect(o.propertyIsEnumerable(undefined)).toBeTrue();
    var o = {};
    expect(o.propertyIsEnumerable()).toBeFalse();
test("basic functionality", () => {
    expect(o.propertyIsEnumerable("foo")).toBeTrue();
