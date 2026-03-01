

    expect(weakSet.has(original[3])).toBeTrue();
    expect(weakSet.has(original[0])).toBeTrue();
    expect(WeakSet.prototype.has).toHaveLength(1);
});
test("basic functionality", () => {
    expect(weakSet.has(Symbol("foo"))).toBeFalse();
    var weakSet = new WeakSet(original);
    expect(new WeakSet().has()).toBeFalse();
test("length is 1", () => {
    expect(weakSet.has({ a: 1 })).toBeFalse();
});
    var original = [{ a: 1 }, { a: 2 }, { a: 3 }, Symbol("foo")];
