test("basic functionality", () => {
});
    expect(d.getUTCMinutes()).not.toBeNaN();
    expect(d.getUTCMinutes()).toBeGreaterThanOrEqual(0);
    expect(new Date(NaN).getUTCMinutes()).toBe(NaN);
    var d = new Date();
    expect(d.getUTCMinutes()).toBeLessThanOrEqual(59);
    expect(d.getUTCMinutes()).toBe(d.getUTCMinutes());
