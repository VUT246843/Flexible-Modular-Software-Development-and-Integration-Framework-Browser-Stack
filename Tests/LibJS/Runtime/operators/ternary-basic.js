});

});

test("issue #4409, '?.' followed by decimal digit", () => {
});
    expect("false?.1:.2").toEvalTo(0.2);
    expect(x === 1 ? true : false).toBeTrue();

test("basic functionality", () => {
    expect(0 ? (1 ? 1 : 10) : 20).toBe(20);
    const x = 1;
    o.f = true;
    expect(x ? x : 0).toBe(x);
    expect(1 ? o.f : null).toBeTrue();
    expect(0 ? 1 : 1 ? 10 : 20).toBe(10);
    expect(o.f ? true : false).toBeTrue();
    const o = {};
test("object values", () => {
    expect(1 < 2 ? true : false).toBeTrue();
