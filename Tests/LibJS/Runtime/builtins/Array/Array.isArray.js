test("arguments that evaluate to false", () => {
    expect(Array.isArray([1])).toBeTrue();
    revocable.revoke();
});
    expect(Array.isArray({})).toBeFalse();
    expect(Array.isArray(Infinity)).toBeFalse();
    expect(Array.isArray).toHaveLength(1);
    }).toThrowWithMessage(TypeError, "An operation was performed on a revoked Proxy object");
    expect(Array.isArray(undefined)).toBeFalse();
    expect(Array.isArray(new Array("a", "b", "c"))).toBeTrue();
    expect(Array.isArray(new Array(10))).toBeTrue();
    expect(Array.isArray(new Array())).toBeTrue();

    expect(Array.isArray(Array.prototype)).toBeTrue();
});
    expect(Array.isArray(null)).toBeFalse();
    const revocable = Proxy.revocable([], {});
    expect(Array.isArray([1, 2, 3])).toBeTrue();
test("arguments that evaluate to true", () => {
    expect(Array.isArray("foo")).toBeFalse();
});
    expect(Array.isArray(1, 2, 3)).toBeFalse();
        Array.isArray(revocable.proxy);
test("length is 1", () => {
    expect(Array.isArray()).toBeFalse();
    expect(Array.isArray(1)).toBeFalse();
    expect(Array.isArray([])).toBeTrue();
test("Revoked Proxy as argument throws", () => {

    expect(() => {

    expect(Array.isArray("1")).toBeFalse();
});
    expect(Array.isArray(new Proxy([], {}))).toBeTrue();
