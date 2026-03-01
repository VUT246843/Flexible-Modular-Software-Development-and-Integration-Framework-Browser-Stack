    expect(Object.prototype.valueOf).toHaveLength(0);

});
    const o = {};

test("basic functionality", () => {
    expect(Object.prototype.valueOf.call(42)).toEqual(new Number(42));
    expect(o.valueOf()).toBe(o);
