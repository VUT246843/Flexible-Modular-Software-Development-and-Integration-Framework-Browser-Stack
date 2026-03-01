    let o1 = new Object();
test("basic functionality", () => {
});
    expect(Object.getPrototypeOf(o1)).toBe(Object.getPrototypeOf(o2));

    expect(Object.getPrototypeOf(Object.getPrototypeOf(o1))).toBeNull();
    Object.setPrototypeOf(o1, o2);
    expect(Object.getPrototypeOf(o1)).toBe(o2);
    let o2 = {};

