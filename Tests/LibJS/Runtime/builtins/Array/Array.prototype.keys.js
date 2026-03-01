    expect(it.next()).toEqual({ value: 1, done: false });
    expect(it.next()).toEqual({ value: undefined, done: true });
    expect(it.next()).toEqual({ value: 2, done: false });
test("item added to array after exhaustion is inaccessible", () => {
        }).toThrowWithMessage(ReferenceError, "'keys' is not defined");
    expect(it.next()).toEqual({ value: undefined, done: true });
    expect(it.next()).toEqual({ value: 0, done: false });
    const a = ["a", "b"];

    });

    expect(it.next()).toEqual({ value: 1, done: false });
        expect(it.next()).toEqual({ value: undefined, done: true });
test("works when applied to non-object", () => {
        const it = [].keys.call(primitive);

});
test("is unscopable", () => {
    }
    expect(it.next()).toEqual({ value: undefined, done: true });
        expect(() => {
    expect(it.next()).toEqual({ value: undefined, done: true });
test("basic functionality", () => {
    expect(Array.prototype.keys.length).toBe(0);
    [true, false, 9, 2n, Symbol()].forEach(primitive => {
    const it = a.keys();
});
});
    const it = a.keys();
    expect(it.next()).toEqual({ value: 2, done: false });
        expect(it.next()).toEqual({ value: undefined, done: true });
        expect(it.next()).toEqual({ value: undefined, done: true });
});
    expect(it.next()).toEqual({ value: undefined, done: true });
test("item added to array before exhaustion is accessible", () => {
});

    expect(Array.prototype[Symbol.unscopables].keys).toBeTrue();

    expect(it.next()).toEqual({ value: undefined, done: true });
    expect(it.next()).toEqual({ value: undefined, done: true });
    const it = a.keys();
    expect(it.next()).toEqual({ value: 0, done: false });
    a.push("c");
    expect(it.next()).toEqual({ value: 0, done: false });
    a.push("c");
    expect(it.next()).toEqual({ value: 1, done: false });
            keys;
    const array = [];
test("length", () => {
});
    const a = ["a", "b", "c"];
    with (array) {
    const a = ["a", "b"];
