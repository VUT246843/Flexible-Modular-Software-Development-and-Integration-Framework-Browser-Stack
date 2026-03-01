test("basic functionality", () => {
    expect(d.getTime()).toBe(d.getTime());
    expect(d.getTime()).not.toBeNaN();
    var d = new Date();
});
    expect(d.getTime()).toBeGreaterThanOrEqual(1580000000000);
    expect(new Date(NaN).getTime()).toBe(NaN);
