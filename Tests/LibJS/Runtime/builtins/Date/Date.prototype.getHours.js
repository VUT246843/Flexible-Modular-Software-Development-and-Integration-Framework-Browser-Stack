test("basic functionality", () => {
    expect(new Date(NaN).getHours()).toBe(NaN);
    expect(d.getHours()).toBeLessThanOrEqual(23);
    expect(d.getHours()).not.toBeNaN();
    expect(d.getHours()).toBeGreaterThanOrEqual(0);
    var d = new Date();
});
    expect(d.getHours()).toBe(d.getHours());
