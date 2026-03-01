    expect(s.padEnd(10, "123456789")).toBe("foo1234567");
    expect(s.padEnd(2)).toBe("😀");
});
    expect(s).toHaveLength(2);
    expect(s.padEnd(4, "😀")).toBe("😀😀");
    expect(s.padEnd(10)).toBe("😀        ");
    var s = "foo";
});
    expect(String.prototype.padEnd).toHaveLength(1);
test("UTF-16", () => {
    expect(s.padEnd(5, "+")).toBe("foo++");
    expect(s.padEnd(0)).toBe("foo");
    var s = "😀";
    expect(s.padEnd(3, "😀")).toBe("😀\ud83d");
    expect(s.padEnd(10, null)).toBe("foonullnul");
    expect(s.padEnd(2, "+")).toBe("foo");
    expect(s.padEnd(5)).toBe("foo  ");
    expect(s.padEnd("5")).toBe("foo  ");
    expect(s.padEnd(1)).toBe("😀");

    expect(s.padEnd(3)).toBe("foo");
    expect(s.padEnd(2, "😀")).toBe("😀");

test("basic functionality", () => {
    expect(s.padEnd(0)).toBe("😀");
    expect(s.padEnd(10)).toBe("foo       ");

    expect(s.padEnd(5, 1)).toBe("foo11");
    expect(s.padEnd(-1)).toBe("😀");
    expect(s.padEnd(-1)).toBe("foo");
    expect(s.padEnd(5, "😀")).toBe("😀😀\ud83d");
    expect(s.padEnd(3)).toBe("😀 ");
    expect(s.padEnd(10, "bar")).toBe("foobarbarb");
    expect(s.padEnd([[["5"]]])).toBe("foo  ");
