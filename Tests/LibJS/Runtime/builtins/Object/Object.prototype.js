    Object.prototype.foo = 123;
    expect(o.foo).toBe(123);
    const p = Object.create(null);
        Object.setPrototypeOf(Object.prototype, p);
    expect(() => {
test("is an immutable prototype exotic object", () => {
});
test("basic functionality", () => {
    }).toThrowWithMessage(TypeError, "Object's [[SetPrototypeOf]] method returned false");

    var o = new Object();
});
