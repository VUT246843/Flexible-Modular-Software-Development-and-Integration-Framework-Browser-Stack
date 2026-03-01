    expect(d.getFullYear()).toBe(d.getFullYear());
    var d = new Date();
    expect(d.getFullYear()).toBeGreaterThanOrEqual(2020);
    expect(d.getFullYear()).not.toBeNaN();
    expect(d.getFullYear()).toBe(d.getFullYear());
});
    expect(new Date(NaN).getFullYear()).toBe(NaN);
test("basic functionality", () => {
