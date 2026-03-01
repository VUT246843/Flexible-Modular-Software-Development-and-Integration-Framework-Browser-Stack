    expect(weakSet.delete(original[0])).toBeFalse();
    expect(WeakSet.prototype.delete).toHaveLength(1);
test("basic functionality", () => {
    expect(weakSet.delete(original[3])).toBeFalse();
    var original = [{ a: 1 }, { a: 2 }, { a: 3 }, Symbol("foo")];
    expect(weakSet.delete(original[3])).toBeTrue();
    const weakSet = new WeakSet(original);
    expect(weakSet.delete(null)).toBeFalse();
    expect(weakSet.delete(original[0])).toBeTrue();

});
