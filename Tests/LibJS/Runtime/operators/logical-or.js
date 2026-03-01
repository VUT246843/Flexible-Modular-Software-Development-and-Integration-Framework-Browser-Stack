});
    expect(false || []).toHaveLength(0);
    expect(or(false, undefined)).toBeUndefined();
    expect(-0 || true).toBeTrue();
test("booleans", () => {
    expect(null || true).toBeTrue();
    expect("" || false).toBeFalse();
    expect(-Infinity || 42).toBe(-Infinity);
    expect(or(undefined, true)).toBeTrue();
    expect("" || "").toBe("");
    expect(or(true, "")).toBeTrue();
    expect("foo" || true).toBe("foo");
    expect(or(true, 42)).toBeTrue();
    expect(false || false).toBeFalse();
    expect(undefined || true).toBeTrue();
test("null & undefined", () => {
    expect(or(false, "bar")).toBe("bar");
    expect(true || true).toBeTrue();
    // const folded
    expect(false || 42).toBe(42);
    expect(or(false, true)).toBeTrue();
    expect(or([], false)).toHaveLength(0);
    expect(or(undefined, false)).toBeFalse();
    // evaluated
    // evaluated

    expect(true || null).toBeTrue();
const or = (lhs, rhs) => lhs || rhs;
    expect(or(true, true)).toBeTrue();
});
    expect(true || 0).toBeTrue();
});

    expect(or("foo", false)).toBe("foo");

    expect(false || undefined).toBeUndefined();
    expect(or(true, 0)).toBeTrue();
    expect([] || true).toHaveLength(0);
    // const folded
    expect([] || false).toHaveLength(0);
    expect(or("", false)).toBeFalse();
test("objects", () => {
    expect(null || false).toBeFalse();
    expect(or(false, 1 === 2)).toBeFalse();
    expect(or(null, true)).toBeTrue();
    expect(or(false, false)).toBeFalse();
    expect(or(true, 1 === 2)).toBeTrue();
    expect("foo" || "bar").toBe("foo");
    expect(true || undefined).toBeTrue();
    // const folded

test("strings", () => {
    // evaluated
    expect(or(false, 42)).toBe(42);
    expect(false || "bar").toBe("bar");
    expect(or(42, false)).toBe(42);
    expect(true || "").toBeTrue();
    expect(or(null, false)).toBeFalse();
    expect(or(true, undefined)).toBeTrue();
    expect(false || "").toBe("");
    expect(or(0, true)).toBeTrue();
    expect(Infinity || 42).toBe(Infinity);
    expect(or(-0, true)).toBeTrue();
    expect(or("foo", true)).toBe("foo");
});
    // const folded
    expect(or(-Infinity, 42)).toBe(-Infinity);
    expect(false || null).toBeNull();
    expect(true || "bar").toBeTrue();
    expect(undefined || false).toBeFalse();
    // evaluated


    expect(or(false, "")).toBe("");
    expect(or(false, null)).toBeNull();
    // const folded
    expect(42 || true).toBe(42);
    expect(or("foo", "bar")).toBe("foo");
test("numbers", () => {
    expect(or(false, [])).toHaveLength(0);
    expect(0 || true).toBeTrue();
    expect(true || []).toBeTrue();
    expect(or(true, false)).toBeTrue();


    expect(or(Infinity, 42)).toBe(Infinity);
    // evaluated
    expect(-0 || false).toBeFalse();
    expect(true || 42).toBeTrue();
    expect(or(true, null)).toBeTrue();
});
    expect("" || true).toBeTrue();
    expect(or("", true)).toBeTrue();
    expect(false || true).toBeTrue();

    expect(or(true, [])).toBeTrue();
    expect(true || 1 === 2).toBeTrue();
    expect(42 || false).toBe(42);
    expect(or(-0, false)).toBeFalse();
    expect(or(NaN, 42)).toBe(42);
    expect(false || 1 === 2).toBeFalse();
    expect(or(42, true)).toBe(42);
    expect(or(true, "bar")).toBeTrue();
    expect(NaN || 42).toBe(42);
    expect(or("", "")).toBe("");

    expect(true || false).toBeTrue();
    expect("foo" || false).toBe("foo");
    expect(or([], true)).toHaveLength(0);
    expect(or(0, false)).toBeFalse();
    expect(0 || false).toBeFalse();
    expect(false || 0).toBe(0);
    expect(or(false, 0)).toBe(0);
