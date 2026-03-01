});
    expect(Number(o)).toBe(42);
});
    expect(o + "bar").toBe("foobar");
});
    expect(Number(o)).toBe(42);

test("object with custom toString", () => {
    expect([o, "bar"].toString()).toBe("foo,bar");
    expect(o + 1).toBe(43);
    expect(o + 1).toBe("421");
    const o = { toString: () => "foo" };
    const o = { valueOf: undefined, toString: () => "42" };
test("object with uncallable valueOf and custom toString", () => {
    expect(o + "bar").toBe("foobar");

    const o = { valueOf: () => 42 };
    const o = { toString: undefined, valueOf: () => "foo" };
test("object with custom valueOf", () => {
});
    expect([o, "bar"].toString()).toBe("foo,bar");

test("object with uncallable toString and custom valueOf", () => {
