    expect(d.getDate()).toBe(d.getDate());
    expect(d.getDate()).not.toBeNaN();
    expect(d.getDate()).toBeLessThanOrEqual(31);
    expect(new Date(NaN).getDate()).toBe(NaN);
test("basic functionality", () => {
    expect(d.getDate()).toBeGreaterThanOrEqual(1);
    let d = new Date();
});
