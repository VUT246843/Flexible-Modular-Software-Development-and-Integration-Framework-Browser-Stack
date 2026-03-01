    expect(o.constructor).toBe(Object);
        if (constructor !== BigInt) expect(Reflect.construct(constructor, []).constructor).toBe(constructor);
    a = [];
});
        expect(constructor.prototype.constructor).toBe(constructor);
    expect(Object.prototype).toHaveValueProperty("constructor", Object);

    expect(Object.prototype).toHaveWritableProperty("constructor");

    let o = {};
    expect(Object.prototype).not.toHaveEnumerableProperty("constructor");
    });

    expect(Object.prototype).toHaveConfigurableProperty("constructor");
test("basic functionality", () => {
    [Array, BigInt, Boolean, Date, Error, Function, Number, Object, String].forEach(constructor => {
    expect(a.constructor).toBe(Array);
