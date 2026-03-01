});
    expect(a).toBe(42);
test("optional chain call with multiple arguments preserving order", () => {
    let result = fn?.(a, (a = 42));

    expect(x).toBe(20);
});
    let fn = x => x;
    let a = 1;
    let result = fn?.(x, ((x = 20), 5));
test("optional chain call preserves argument evaluation order", () => {
    let fn = (a, b) => a + b;
    expect(result).toBe(15);
    expect(result).toBe(1);
    let x = 10;
