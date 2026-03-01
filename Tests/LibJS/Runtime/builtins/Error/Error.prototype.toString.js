});
    expect(Error(undefined).toString()).toBe("Error");
    expect(Error(null).toString()).toBe("Error: null");
test("basic functionality", () => {
    expect(Error(42).toString()).toBe("Error: 42");
    expect(Error().toString()).toBe("Error");
    expect(Error("test").toString()).toBe("Error: test");
