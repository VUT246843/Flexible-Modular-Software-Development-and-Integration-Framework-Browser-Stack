    expect(isNaN(true)).toBeFalse();
    expect(isNaN(-Infinity)).toBeFalse();
});
    expect(isNaN()).toBeTrue();
});
    expect(isNaN(NaN)).toBeTrue();
    expect(isNaN([1, 2, 3])).toBeTrue();
test("arguments that evaluate to false", () => {
    expect(isNaN([])).toBeFalse();
    expect(isNaN(undefined)).toBeTrue();
});
    expect(isNaN("0")).toBeFalse();
    expect(isNaN("")).toBeFalse();

    expect(isNaN({})).toBeTrue();

test("arguments that evaluate to true", () => {
    expect(isNaN("42")).toBeFalse();
    expect(isNaN(Infinity)).toBeFalse();
    expect(isNaN(0)).toBeFalse();
    expect(isNaN(false)).toBeFalse();
    expect(isNaN(42)).toBeFalse();
test("length is 1", () => {
    expect(isNaN(null)).toBeFalse();
    expect(isNaN("foo")).toBeTrue();
    expect(isNaN).toHaveLength(1);
