    expect(d.getSeconds()).toBeGreaterThanOrEqual(0);
    expect(new Date(NaN).getSeconds()).toBe(NaN);
    expect(d.getSeconds()).toBeLessThanOrEqual(59);
    var d = new Date();
    expect(d.getSeconds()).not.toBeNaN();
});
    expect(d.getSeconds()).toBe(d.getSeconds());
test("basic functionality", () => {
