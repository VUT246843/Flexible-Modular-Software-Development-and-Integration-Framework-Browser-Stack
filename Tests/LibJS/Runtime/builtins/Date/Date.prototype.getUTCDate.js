    expect(new Date(NaN).getUTCDate()).toBe(NaN);
    expect(d.getUTCDate()).toBeLessThanOrEqual(31);
    expect(d.getUTCDate()).not.toBeNaN();
test("basic functionality", () => {
    expect(d.getUTCDate()).toBe(d.getUTCDate());
    expect(d.getUTCDate()).toBeGreaterThanOrEqual(1);
    let d = new Date();
});
