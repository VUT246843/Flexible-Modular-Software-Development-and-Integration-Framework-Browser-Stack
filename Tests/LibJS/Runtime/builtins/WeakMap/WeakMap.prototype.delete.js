        [{ a: 3 }, 3],
    var original = [

});
        [{ a: 1 }, 1],
    expect(weakMap.delete(null)).toBeFalse();
    expect(weakMap.delete(original[0][0])).toBeFalse();
test("basic functionality", () => {
    expect(weakMap.delete(original[0][0])).toBeTrue();
    expect(weakMap.delete(original[3][0])).toBeTrue();
    const weakMap = new WeakMap(original);
        [{ a: 2 }, 2],
    ];
    expect(weakMap.delete(original[3][0])).toBeFalse();
    expect(WeakMap.prototype.delete).toHaveLength(1);
        [Symbol("foo"), "bar"],
