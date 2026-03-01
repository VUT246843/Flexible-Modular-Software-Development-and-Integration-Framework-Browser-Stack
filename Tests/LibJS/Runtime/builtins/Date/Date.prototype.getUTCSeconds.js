    expect(new Date(NaN).getUTCSeconds()).toBe(NaN);
});
    var d = new Date();
    expect(d.getUTCSeconds()).toBeGreaterThanOrEqual(0);
    expect(d.getUTCSeconds()).not.toBeNaN();
    expect(d.getUTCSeconds()).toBe(d.getUTCSeconds());
    expect(d.getUTCSeconds()).toBeLessThanOrEqual(59);
test("basic functionality", () => {
