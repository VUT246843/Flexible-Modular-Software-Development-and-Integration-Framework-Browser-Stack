    expect(o.f++).toBe(1);
});
    const o = {};
test("basic update expression", () => {

    o.f = 1;
    expect(++o.missing).toBeNaN();
    expect(++o.f).toBe(3);
