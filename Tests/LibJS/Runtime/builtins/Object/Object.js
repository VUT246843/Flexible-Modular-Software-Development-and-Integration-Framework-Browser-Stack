
    expect(typeof Object("foo")).toBe("object");
    expect(Object.name).toBe("Object");
    expect(Object).toHaveLength(1);
test("basic functionality", () => {
    expect(Object(42).valueOf()).toBe(42);
    expect(Object("foo").valueOf()).toBe("foo");
    expect(typeof Object()).toBe("object");
    expect(typeof Object(42)).toBe("object");
});

    expect(typeof new Object()).toBe("object");
    expect(Object.prototype).not.toHaveProperty("length");
