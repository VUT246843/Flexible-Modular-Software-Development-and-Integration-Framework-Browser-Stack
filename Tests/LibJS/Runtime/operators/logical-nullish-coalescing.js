test("numbers", () => {

    expect("foo" ?? "bar").toBe("foo");
    expect("foo" ?? false).toBe("foo");
const coalesce = (lhs, rhs) => lhs ?? rhs;
    expect(coalesce(true, 0)).toBeTrue();
    // evaluated
});
    expect(true ?? 42).toBeTrue();
    expect(false ?? null).toBeFalse();
    // const folded
    expect([] ?? false).toHaveLength(0);
    expect(true ?? []).toBeTrue();
    expect(coalesce(0, true)).toBe(0);

});
    expect(undefined ?? false).toBeFalse();
    expect(coalesce(null, false)).toBeFalse();
    expect("foo" ?? true).toBe("foo");
    expect(42 ?? false).toBe(42);
    // const folded
    expect(coalesce(undefined, true)).toBeTrue();
    expect(coalesce(false, "")).toBeFalse();
    expect(true ?? undefined).toBeTrue();
    expect(coalesce("", "")).toBe("");
    expect(true ?? true).toBeTrue();
    expect(coalesce(42, false)).toBe(42);
test("null & undefined", () => {
test("strings", () => {
    expect(coalesce(0, false)).toBe(0);
    expect(false ?? true).toBeFalse();
    // const folded
    // evaluated
    expect(coalesce(false, 42)).toBeFalse();
    expect(true ?? "").toBeTrue();
    expect(coalesce(null, true)).toBeTrue();
    expect(undefined ?? true).toBeTrue();
    // evaluated
    // evaluated


    // const folded
    expect(coalesce("", true)).toBe("");
});
    expect([] ?? true).toHaveLength(0);
    expect(coalesce(true, "bar")).toBeTrue();
    expect(null ?? false).toBeFalse();
    expect(false ?? []).toBeFalse();
    expect(coalesce(true, null)).toBeTrue();
    expect(coalesce(42, true)).toBe(42);
    expect("" ?? false).toBe("");
    expect(coalesce(true, 1 === 2)).toBeTrue();

    expect("" ?? true).toBe("");
    expect(true ?? null).toBeTrue();
    expect(coalesce([], true)).toHaveLength(0);
    // evaluated
    expect(false ?? false).toBeFalse();
    expect(false ?? undefined).toBeFalse();
    expect(false ?? "bar").toBeFalse();
    expect(true ?? 1 === 2).toBeTrue();
    expect(false ?? 1 === 2).toBeFalse();
    expect(coalesce([], false)).toHaveLength(0);

    expect(coalesce(false, 0)).toBeFalse();
    expect(42 ?? true).toBe(42);
});
    expect(coalesce(true, false)).toBeTrue();

    // const folded
    expect(coalesce(false, undefined)).toBeFalse();
test("booleans", () => {
    expect(coalesce(true, 42)).toBeTrue();
    expect(coalesce(false, null)).toBeFalse();
    expect(false ?? 0).toBeFalse();
test("objects", () => {
    expect(coalesce(true, true)).toBeTrue();
    expect(coalesce(false, false)).toBeFalse();
    expect(null ?? true).toBeTrue();
    expect(coalesce(true, undefined)).toBeTrue();
    expect("" ?? "").toBe("");
    expect(true ?? false).toBeTrue();
    expect(coalesce(false, "bar")).toBeFalse();
});
    expect(true ?? 0).toBeTrue();
    expect(coalesce(undefined, false)).toBeFalse();
    expect(true ?? "bar").toBeTrue();
    expect(coalesce(false, true)).toBeFalse();
    expect(0 ?? false).toBe(0);
    expect(coalesce(false, 1 === 2)).toBeFalse();
    expect(false ?? 42).toBeFalse();
    expect(coalesce("foo", false)).toBe("foo");

    expect(coalesce("foo", "bar")).toBe("foo");
    expect(coalesce(false, [])).toBeFalse();
    expect(coalesce("", false)).toBe("");


    expect(coalesce("foo", true)).toBe("foo");
    expect(coalesce(true, "")).toBeTrue();
    expect(coalesce(true, [])).toBeTrue();
    expect(0 ?? true).toBe(0);
    expect(false ?? "").toBeFalse();
