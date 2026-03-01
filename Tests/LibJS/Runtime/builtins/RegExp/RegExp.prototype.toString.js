    expect(/test/g.toString()).toBe("/test/g");
});
    expect(RegExp.prototype.toString).toHaveLength(0);
    expect(RegExp.prototype.toString.call({ source: "test", flags: "g" })).toBe("/test/g");

test("basic functionality", () => {
