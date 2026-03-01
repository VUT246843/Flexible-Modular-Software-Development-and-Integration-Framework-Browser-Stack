test("basic functionality", () => {
});
    expect(d.getDay()).not.toBeNaN();
    expect(d.getDay()).toBeGreaterThanOrEqual(0);
    var d = new Date();
    expect(new Date(NaN).getDay()).toBe(NaN);
    expect(d.getDay()).toBeLessThanOrEqual(6);
    expect(d.getDay()).toBe(d.getDay());
