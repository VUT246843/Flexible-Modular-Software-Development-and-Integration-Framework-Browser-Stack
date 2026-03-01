    expect(s.endsWith("", 0)).toBeTrue();
test("basic functionality", () => {
        TypeError,
    expect(s.endsWith("foobar", 6)).toBeTrue();
    expect(s.endsWith("bar", 42)).toBeTrue();
    expect(s.endsWith("ar", 6)).toBeTrue();

    expect(s.endsWith("\ude00")).toBeTrue();
    expect(s.endsWith("oobar")).toBeTrue();
    expect(s.endsWith("bar", undefined)).toBeTrue();
    expect(s.endsWith("1foobar")).toBeFalse();
    expect(s.endsWith("foo", "3")).toBeTrue();
    expect(s.endsWith("", -1)).toBeTrue();
    expect(s.endsWith("", 42)).toBeTrue();
    expect(() => s.endsWith(/foobar/)).toThrowWithMessage(
    expect(s.endsWith("")).toBeTrue();
    expect(s.endsWith("bar", 6)).toBeTrue();
    expect(s.endsWith("", 1)).toBeTrue();
});
    expect(s.endsWith("foo", 3)).toBeTrue();
    expect(s.endsWith("oobar", 6)).toBeTrue();
    expect(s.endsWith("obar", 6)).toBeTrue();
    expect(s.endsWith("foo", 3.7)).toBeTrue();
    expect(s.endsWith("bar", [])).toBeFalse();
    expect(s.endsWith("r")).toBeTrue();
});
test("UTF-16", () => {
    expect(String.prototype.endsWith).toHaveLength(1);
    expect(s.endsWith("f", true)).toBeTrue();
    expect(s.endsWith("ar")).toBeTrue();
    expect(s.endsWith()).toBeFalse();
    expect(s.endsWith("foo1", 3)).toBeFalse();
    expect(s.endsWith("bar", false)).toBeFalse();
    expect(s.endsWith("bar", -1)).toBeFalse();
    expect(s.endsWith("r", 6)).toBeTrue();
    );
    expect(s.endsWith("bar", null)).toBeFalse();
    expect(s.endsWith("😀")).toBeTrue();
    expect(s.endsWith("bar", true)).toBeFalse();
        "searchString is not a string, but a regular expression"
    expect(s.endsWith("\ud83d")).toBeFalse();
    expect(s.endsWith("a")).toBeFalse();
    expect(s.endsWith("obar")).toBeTrue();
    expect(s.endsWith("bar")).toBeTrue();
    var s = "foobar";
    expect("12undefined".endsWith()).toBeTrue();
    var s = "😀";

    expect(s.endsWith("1foobar", 6)).toBeFalse();
    expect(s.endsWith("foobar")).toBeTrue();
