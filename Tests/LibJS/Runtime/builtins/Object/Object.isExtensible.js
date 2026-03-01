    let o = { foo: "foo" };
});
    expect(Object.isExtensible(o)).toBeFalse();
    expect(Object.isExtensible(undefined)).toBeFalse();

    expect(Object.isExtensible("test")).toBeFalse();

    expect(Object.isExtensible()).toBeFalse();
    expect(Object.isExtensible(s)).toBeFalse();
    expect(Object.isExtensible(6)).toBeFalse();
    expect(Object.isExtensible(true)).toBeFalse();

    expect(Object.isExtensible).toHaveLength(1);
    expect(Object.isExtensible(null)).toBeFalse();
    expect(Object.isExtensible(o)).toBeTrue();
test("basic functionality", () => {
    Object.preventExtensions(o);
    let s = Symbol();
