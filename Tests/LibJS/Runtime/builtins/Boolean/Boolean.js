    expect(Boolean("0")).toBeTrue();
    expect(Boolean([])).toBeTrue();
test("constructor properties", () => {
    expect(Boolean(false)).toBeFalse();
    expect(Boolean(undefined)).toBeFalse();
    expect(!!undefined).toBeFalse();
test("double negate", () => {
    var foo = new Boolean(true);
    expect(Boolean.name).toBe("Boolean");
});
    expect(!!1).toBeTrue();

    expect(Boolean("")).toBeFalse();
    expect(!!"0").toBeTrue();
    expect(Boolean(null)).toBeFalse();
    expect(!!null).toBeFalse();
    expect(Boolean(0.0)).toBeFalse();
    expect(!!0.0).toBeFalse();
    expect(foo).not.toBe(bar);
    expect(!!{}).toBeTrue();
    expect(typeof Boolean()).toBe("boolean");
    expect(Boolean(-0.0)).toBeFalse();
    expect(!![]).toBeTrue();


});
    expect(Boolean).toHaveLength(1);
    expect(foo.valueOf()).toBe(bar.valueOf());
    expect(Boolean(1)).toBeTrue();
    expect(Boolean({})).toBeTrue();
    expect(!!-0.0).toBeFalse();
test("typeof", () => {
    expect(Boolean(NaN)).toBeFalse();
});
    expect(!!false).toBeFalse();

    expect(!!"").toBeFalse();
    expect(typeof new Boolean()).toBe("object");
    expect(Boolean(true)).toBeTrue();
test("basic functionality", () => {
    expect(!!NaN).toBeFalse();
    expect(typeof Boolean(true)).toBe("boolean");
    expect(!true).toBeFalse();
    expect(!!true).toBeTrue();
    var bar = new Boolean(true);

    expect(Boolean()).toBeFalse();
    expect(!false).toBeTrue();
});
