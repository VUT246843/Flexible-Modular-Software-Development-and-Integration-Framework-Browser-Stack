
    expect("".toString()).toBe("");
test("UTF-16", () => {
});
    expect("😀😀😀".toString()).toBe("😀😀😀");
    expect("hello friends".toString()).toBe("hello friends");
    expect("😀".toString()).toBe("😀");
    expect(String.prototype.toString).toHaveLength(0);
});
test("basic functionality", () => {

