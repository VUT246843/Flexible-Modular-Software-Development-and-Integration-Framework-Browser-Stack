    function f({ x = 10 } = {}) {
    function f({ a: renamed }) {
    function f(first, { x }, ...rest) {
    expect(f({ a: 1 }, [2, 3])).toBe(6);
    }


test("multiple destructured parameters", () => {
    expect(f([10, 20])).toBe(30);
    expect(f([10, 20, 30])).toBe(12);
    }
        return first + x + rest.length;
    }


    function f({ a }, [b, c]) {
    function f([x, y]) {

    function f({ a: { b } }) {

        return x + y;
    }
test("object destructured parameter produces correct locals", () => {
    expect(f({ a: { b: 42 } })).toBe(42);

    }
        return a + b + c;
test("nested destructured parameters", () => {
    expect(f()).toBe(10);
        return first + rest.length;
});
    expect(f({ x: 5 })).toBe(5);
});
});
        return b;
});
test("destructured parameter with default value", () => {
test("destructured parameter with aliased name", () => {
        return a * b;
});
    }
    function f([first, ...rest]) {
    }
});
test("array destructured parameter produces correct locals", () => {
    expect(f({ a: 99 })).toBe(99);
test("array destructured with rest element", () => {
    expect(f(100, { x: 20 }, "a", "b")).toBe(122);
    }
});
    expect(f({ a: 3, b: 7 })).toBe(21);
        return renamed;
    function f({ a, b }) {
        return x;
});
test("mixed plain and destructured parameters", () => {
