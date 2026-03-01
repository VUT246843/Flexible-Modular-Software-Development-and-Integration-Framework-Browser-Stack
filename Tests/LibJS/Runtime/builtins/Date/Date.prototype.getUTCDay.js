    var d = new Date();
    expect(d.getUTCDay()).not.toBeNaN();
    expect(new Date(NaN).getUTCDay()).toBe(NaN);
    expect(d.getUTCDay()).toBeGreaterThanOrEqual(0);
    expect(d.getUTCDay()).toBe(d.getUTCDay());
});
test("basic functionality", () => {
    expect(d.getUTCDay()).toBeLessThanOrEqual(6);
