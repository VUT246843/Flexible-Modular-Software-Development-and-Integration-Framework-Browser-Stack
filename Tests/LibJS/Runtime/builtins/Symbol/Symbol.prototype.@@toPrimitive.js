});
    expect(s[Symbol.toPrimitive]("number")).toBe(s);
    expect(s[Symbol.toPrimitive]("string")).toBe(s);
test("basic functionality", () => {
    const s = Symbol();
