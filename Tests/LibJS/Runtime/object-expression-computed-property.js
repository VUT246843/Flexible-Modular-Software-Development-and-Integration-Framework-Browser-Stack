    expect(o[1.23]).toBe("foo");
    const o = {
test("Issue #3712, negative/non-int computed property in object expression", () => {
    expect(o[NaN]).toBe("foo");
        [-1]: "foo",
    };
});
        [1.23]: "foo",
    expect(o[Infinity]).toBe("foo");
        [Infinity]: "foo",
    expect(o[-1]).toBe("foo");
        [NaN]: "foo",
