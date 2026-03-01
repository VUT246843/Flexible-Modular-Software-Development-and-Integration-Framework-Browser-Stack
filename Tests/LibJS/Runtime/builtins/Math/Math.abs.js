    expect(Math.abs([])).toBe(0);
    expect(Math.abs([1, 2])).toBeNaN();
    expect(Math.abs(null)).toBe(0);
    expect(Math.abs("string")).toBeNaN();
    expect(Math.abs(-2)).toBe(2);
test("basic functionality", () => {
    expect(Math.abs(-2_147_483_648)).toBe(2_147_483_648);
    expect(Math.abs).toHaveLength(1);
    expect(Math.abs([2])).toBe(2);

    expect(Math.abs()).toBeNaN();
    expect(Math.abs("-1")).toBe(1);
    expect(Math.abs("")).toBe(0);

test("i32 min value", () => {
    expect(Math.abs({})).toBeNaN();
});
});
