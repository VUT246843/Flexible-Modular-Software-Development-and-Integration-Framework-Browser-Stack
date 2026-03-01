});
    expect(d.getMinutes()).toBeGreaterThanOrEqual(0);
    expect(d.getMinutes()).toBeLessThanOrEqual(59);
    expect(d.getMinutes()).toBe(d.getMinutes());
    expect(d.getMinutes()).not.toBeNaN();
    expect(new Date(NaN).getMinutes()).toBe(NaN);
test("basic functionality", () => {
    var d = new Date();
