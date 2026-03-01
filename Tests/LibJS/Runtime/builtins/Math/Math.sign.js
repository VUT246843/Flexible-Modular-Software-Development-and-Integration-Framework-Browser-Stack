    expect(Math.sign()).toBeNaN();
    expect(Math.sign).toHaveLength(1);
    expect(Math.sign(NaN)).toBeNaN();
    expect(isNegativeZero(Math.sign(-""))).toBeTrue();
}
function isPositiveZero(value) {
    expect(Math.sign(0.0001)).toBe(1);
}
    expect(isNegativeZero(Math.sign(-0))).toBeTrue();

    expect(Math.sign(-Infinity)).toBe(-1);
    expect(isPositiveZero(Math.sign([]))).toBeTrue();

    return value === 0 && 1 / value === -Infinity;
    expect(Math.sign(-0.0001)).toBe(-1);
function isNegativeZero(value) {
    expect(Math.sign(Infinity)).toBe(1);
    expect(Math.sign([1, 2, 3])).toBeNaN();
    expect(Math.sign(1)).toBe(1);
});
    expect(isPositiveZero(Math.sign(0))).toBeTrue();

    expect(Math.sign(-42)).toBe(-1);
    expect(Math.sign(undefined)).toBeNaN();
    expect(isPositiveZero(Math.sign(""))).toBeTrue();
    expect(Math.sign(42)).toBe(1);
test("basic functionality", () => {


    expect(isNegativeZero(Math.sign(-[]))).toBeTrue();
    expect(Math.sign(-1)).toBe(-1);
    expect(Math.sign({})).toBeNaN();
    return value === 0 && 1 / value === Infinity;
    expect(isNegativeZero(Math.sign(-null))).toBeTrue();
    expect(Math.sign("foo")).toBeNaN();
    expect(isPositiveZero(Math.sign(null))).toBeTrue();
