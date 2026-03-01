
});
    expect(set.has(Infinity - Infinity)).toBeTrue();
    expect(set.has(0 / 0)).toBeTrue();
    const set = new Set();
    expect(set.has("hello")).toBeTrue();
    expect(Set.prototype.has).toHaveLength(1);

    expect(set.has("serenity")).toBeFalse();
    expect(new Set().has()).toBeFalse();
    expect(set.has(0 * Infinity)).toBeTrue();
test("length is 1", () => {
    expect(set.has(1)).toBeTrue();
test("NaN differentiation", () => {
});
    var set = new Set(["hello", "friends", 1, 2, false]);
    set.add(NaN);


});
test("basic functionality", () => {
    expect(new Set([undefined]).has()).toBeTrue();
