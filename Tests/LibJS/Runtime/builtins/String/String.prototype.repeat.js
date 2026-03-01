    expect("foo".repeat(undefined)).toBe("");
test("basic functionality", () => {
    expect("foo".repeat(3)).toBe("foofoofoo");
    expect(() => {
    expect(() => {
    expect("😀".repeat(1)).toBe("😀");
    expect("foo".repeat(3.9)).toBe("foofoofoo");

    expect("foo".repeat(2)).toBe("foofoo");
    expect("foo".repeat(3.1)).toBe("foofoofoo");
    expect("😀".repeat(10)).toBe("😀😀😀😀😀😀😀😀😀😀");
    }).toThrowWithMessage(RangeError, "repeat count must be a positive number");

    expect("foo".repeat(1)).toBe("foo");
});
    expect("foo".repeat(0)).toBe("");
    expect("foo".repeat(3.5)).toBe("foofoofoo");

    expect(() => {
    expect("foo".repeat([])).toBe("");
        "foo".repeat(-1);
    }).toThrowWithMessage(RangeError, "repeat count must not overflow");
test("throws correct range errors", () => {
    expect(String.prototype.repeat).toHaveLength(1);
        "foo".repeat(Infinity);

});
    expect("foo".repeat(null)).toBe("");
    expect("foo".repeat("")).toBe("");
});
test("UTF-16", () => {
        "foo".repeat(0xffffffffff);
    }).toThrowWithMessage(RangeError, "repeat count must be a finite number");

    expect("😀".repeat(0)).toBe("");
