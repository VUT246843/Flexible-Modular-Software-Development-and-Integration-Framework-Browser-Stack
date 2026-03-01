    with (array) {
test("is unscopable", () => {

    expect(it.next()).toEqual({ value: 2, done: false });
});
    }
    a.push(3);
});
test("item added to array after exhaustion is inaccessible", () => {
    expect(it.next()).toEqual({ value: 1, done: false });
    expect(it.next()).toEqual({ value: undefined, done: true });
    expect(Array.prototype[Symbol.unscopables].values).toBeTrue();
    expect(it.next()).toEqual({ value: undefined, done: true });
    expect(Array.prototype.values.length).toBe(0);

});
    a.push(3);
    expect(it.next()).toEqual({ value: undefined, done: true });
    const a = [1, 2, 3];
        const it = [].values.call(primitive);

        expect(it.next()).toEqual({ value: undefined, done: true });
    const it = a.values();
test("works when applied to non-object", () => {
test("basic functionality", () => {
});
    expect(it.next()).toEqual({ value: undefined, done: true });
test("item added to array before exhaustion is accessible", () => {
    const a = [1, 2];
    expect(it.next()).toEqual({ value: undefined, done: true });
    const array = [];
        }).toThrowWithMessage(ReferenceError, "'values' is not defined");
});
test("length", () => {
});
    expect(it.next()).toEqual({ value: undefined, done: true });
    const it = a.values();
    const a = [1, 2];
    });
    expect(it.next()).toEqual({ value: undefined, done: true });
    expect(it.next()).toEqual({ value: 3, done: false });
    expect(it.next()).toEqual({ value: 1, done: false });

    expect(it.next()).toEqual({ value: 1, done: false });
    expect(it.next()).toEqual({ value: 2, done: false });
    [true, false, 9, 2n, Symbol()].forEach(primitive => {
        expect(it.next()).toEqual({ value: undefined, done: true });
        expect(() => {
    expect(it.next()).toEqual({ value: 3, done: false });
    const it = a.values();
        expect(it.next()).toEqual({ value: undefined, done: true });
    expect(it.next()).toEqual({ value: 2, done: false });
            values;

