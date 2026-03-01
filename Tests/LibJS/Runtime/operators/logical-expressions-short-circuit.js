
    foo = 1;
test("basic functionality", () => {
    let foo = 1;
    foo = 1;
    expect(foo).toBe(1);
    true || (foo = 2);
    expect(foo).toBe(1);

    expect(foo).toBe(1);
});
    false && (foo = 2);
    true ?? (foo = 2);
