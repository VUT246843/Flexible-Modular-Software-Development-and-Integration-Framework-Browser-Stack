
test("basic functionality", () => {
});
    expect(new String(123).valueOf()).toBe("123");
    expect(String.prototype.valueOf).toHaveLength(0);
    expect(new String("foo").valueOf()).toBe("foo");
    expect(String()).toBe("");
    expect(String(123)).toBe("123");
    expect(String("foo")).toBe("foo");
    expect(String(123)).toBe("123");
    expect(new String().valueOf()).toBe("");
    expect(new String(123).valueOf()).toBe("123");
