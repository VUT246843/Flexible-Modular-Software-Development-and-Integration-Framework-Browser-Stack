test("numbers", () => {
    expect(-Infinity && 42).toBe(42);
    expect(null && false).toBeNull();

    expect(and(false, [])).toBeFalse();

    expect(and(42, false)).toBeFalse();
    expect(and(null, true)).toBeNull();
    expect(and(true, "bar")).toBe("bar");
    // evaluated
    expect(and(-0, true)).toBe(-0);
    expect(and(false, 0)).toBeFalse();
    // evaluated

    expect(and(true, false)).toBeFalse();
    // evaluated
    expect(and(false, true)).toBeFalse();
    expect(true && 0).toBe(0);
    expect("" && "").toBe("");

});
const and = (lhs, rhs) => lhs && rhs;
    expect("foo" && true).toBeTrue();
    expect(and("foo", false)).toBeFalse();
    // const folded
    expect(false && false).toBeFalse();
});
    expect(false && 0).toBeFalse();
    expect(and(NaN, 42)).toBe(NaN);
});
    expect(and("", true)).toBe("");
    // evaluated
    expect([] && true).toBeTrue();
    expect(true && null).toBeNull();
    expect(42 && false).toBeFalse();
    expect(42 && true).toBeTrue();
    expect(and(Infinity, 42)).toBe(42);
    expect(and(42, true)).toBeTrue();
    expect(and(true, 0)).toBe(0);
    expect(and(-0, false)).toBe(-0);
    expect(and(false, "")).toBeFalse();

    expect("" && true).toBe("");
    expect(true && 1 === 2).toBeFalse();

    expect(false && 1 === 2).toBeFalse();
    expect("foo" && false).toBeFalse();
    expect(and(true, null)).toBeNull();
    expect(and(false, undefined)).toBeFalse();

    expect(true && []).toHaveLength(0);
    expect(true && undefined).toBeUndefined();
    expect(false && true).toBeFalse();
    expect(-0 && false).toBe(-0);
    expect(and(true, 1 === 2)).toBeFalse();

    expect(and(0, true)).toBe(0);
    expect(true && "").toBe("");
    expect([] && false).toBeFalse();
    expect(0 && false).toBe(0);
    expect(true && 42).toBe(42);
    expect(and("", "")).toBe("");
    expect(and(null, false)).toBeNull();
    expect("foo" && "bar").toBe("bar");
test("booleans", () => {
    expect(and("foo", "bar")).toBe("bar");
});
    expect(and(undefined, false)).toBeUndefined();
    expect(and(false, 42)).toBeFalse();
    expect(Infinity && 42).toBe(42);
    expect(and(-Infinity, 42)).toBe(42);
    expect(and(true, "")).toBe("");
    expect("" && false).toBe("");
    expect(null && true).toBeNull();

    expect(and([], false)).toBeFalse();
test("strings", () => {
    expect(and(true, true)).toBeTrue();
    // const folded
test("objects", () => {
    expect(false && undefined).toBeFalse();
    expect(and(undefined, true)).toBeUndefined();
    // const folded
    // const folded
    expect(and(true, undefined)).toBeUndefined();
    // evaluated
    expect(and(false, false)).toBeFalse();
    expect(and(false, "bar")).toBeFalse();
    expect(and("", false)).toBe("");
    // const folded
    expect(and(0, false)).toBe(0);
    expect(true && true).toBeTrue();
    expect(false && 42).toBeFalse();
    expect(true && false).toBeFalse();
    expect(NaN && 42).toBe(NaN);
    expect(and("foo", true)).toBeTrue();
    expect(false && "").toBeFalse();
    expect(and(true, 42)).toBe(42);

    expect(false && []).toBeFalse();
    expect(undefined && false).toBeUndefined();
    expect(and(false, null)).toBeFalse();
    expect(0 && true).toBe(0);
    expect(false && "bar").toBeFalse();
    expect(-0 && true).toBe(-0);
test("null & undefined", () => {
    expect(and(false, 1 === 2)).toBeFalse();
    expect(and(true, [])).toHaveLength(0);
});
    expect(true && "bar").toBe("bar");
    expect(false && null).toBeFalse();
    expect(and([], true)).toBeTrue();
    expect(undefined && true).toBeUndefined();
