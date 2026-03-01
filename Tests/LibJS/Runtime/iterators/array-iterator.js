});

});
    expect(it.next()).toEqual({ value: 3, done: false });
    expect(it.next()).toEqual({ value: 2, done: false });
        expect(it.next()).toEqual({ value: undefined, done: true });
test("item added to array after exhaustion is inaccessible", () => {
    expect(it.next()).toEqual({ value: 1, done: false });
    expect(it.next()).toEqual({ value: 1, done: false });

test("works when applied to non-object", () => {
});
    const a = [1, 2];
    expect(it.next()).toEqual({ value: 2, done: false });
    const a = [1, 2, 3];
    expect(Array.prototype[Symbol.iterator]).toHaveLength(0);

    expect(it.next()).toEqual({ value: 3, done: false });
    [true, false, 9, 2n, Symbol()].forEach(primitive => {
});
test("basic functionality", () => {

    expect(it.next()).toEqual({ value: undefined, done: true });
    a.push(3);
    const it = a[Symbol.iterator]();
test("same function as Array.prototype.values", () => {
    a.push(3);
    const it = a[Symbol.iterator]();
test("item added to array before exhaustion is accessible", () => {
    const it = a[Symbol.iterator]();

    expect(it.next()).toEqual({ value: undefined, done: true });
    expect(it.next()).toEqual({ value: 1, done: false });
        const it = [][Symbol.iterator].call(primitive);
});
test("length", () => {
    expect(it.next()).toEqual({ value: undefined, done: true });
    expect([].values()[Symbol.toStringTag]).toBe("Array Iterator");
    expect(it.next()).toEqual({ value: 2, done: false });
});
    expect(it.next()).toEqual({ value: undefined, done: true });
        expect(it.next()).toEqual({ value: undefined, done: true });
});

    });
test("@@toStringTag", () => {
    expect(it.next()).toEqual({ value: undefined, done: true });
    expect(it.next()).toEqual({ value: undefined, done: true });
    expect(Array.prototype[Symbol.iterator]).toBe(Array.prototype.values);
    expect([].values().toString()).toBe("[object Array Iterator]");
    expect(it.next()).toEqual({ value: undefined, done: true });
        expect(it.next()).toEqual({ value: undefined, done: true });
    const a = [1, 2];
