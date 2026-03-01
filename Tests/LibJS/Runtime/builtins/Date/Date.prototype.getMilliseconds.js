    expect(d.getMilliseconds()).toBeLessThanOrEqual(999);
test("basic functionality", () => {
    expect(new Date(NaN).getMilliseconds()).toBe(NaN);
    expect(d.getMilliseconds()).toBe(d.getMilliseconds());
    var d = new Date();
});
    expect(d.getMilliseconds()).toBeGreaterThanOrEqual(0);
    expect(d.getMilliseconds()).not.toBeNaN();
