    expect(qux).toHaveLength(2);
    expect(baz).toHaveLength(1);
});

    expect(foo).toHaveLength(0);
    expect(bar).toHaveLength(3);
});
test("functions with special parameter lists", () => {
    expect((foo.length = 5)).toBe(5);
    function qux(a, b, ...c) {}
    function baz(a, b = 1, c) {}
    expect((bar.length = 5)).toBe(5);
    expect((baz.length = 5)).toBe(5);
    expect(qux).toHaveLength(2);
    expect((qux.length = 2)).toBe(2);

    expect(foo).toHaveLength(0);
    function bar(a, b, c) {}
test("basic functionality", () => {
    expect(baz).toHaveLength(1);
    function foo() {}
    expect(bar).toHaveLength(3);

