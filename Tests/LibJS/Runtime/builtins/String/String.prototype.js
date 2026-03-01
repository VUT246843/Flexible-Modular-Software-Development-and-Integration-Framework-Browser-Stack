    expect(typeof String.prototype).toBe("object");


    expect(Object.getPrototypeOf("").valueOf()).toBe("");
test("basic functionality", () => {
    expect(String.prototype.valueOf()).toBe("");
    expect(String.prototype).toHaveLength(0);
});
    expect(typeof Object.getPrototypeOf("")).toBe("object");
