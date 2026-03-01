    expect(isFinite(Infinity)).toBeFalse();
    expect(isFinite("")).toBeTrue();
    expect(isFinite(null)).toBeTrue();
test("basic functionality", () => {
    expect(isFinite(false)).toBeTrue();
    expect(isFinite).toHaveLength(1);
    expect(isFinite(-Infinity)).toBeFalse();
    expect(isFinite(NaN)).toBeFalse();
    expect(isFinite([1, 2, 3])).toBeFalse();
    expect(isFinite(1.23)).toBeTrue();
    expect(isFinite()).toBeFalse();
    expect(isFinite(true)).toBeTrue();
    expect(isFinite("foo")).toBeFalse();
});

    expect(isFinite([])).toBeTrue();
    expect(isFinite(0)).toBeTrue();
    expect(isFinite({})).toBeFalse();
    expect(isFinite("0")).toBeTrue();
    expect(isFinite(undefined)).toBeFalse();
    expect(isFinite(42)).toBeTrue();
    expect(isFinite("42")).toBeTrue();

