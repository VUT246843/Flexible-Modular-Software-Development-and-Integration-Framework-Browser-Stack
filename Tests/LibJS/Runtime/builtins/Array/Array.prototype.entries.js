    a.push("c");
    expect(it.next()).toEqual({ value: undefined, done: true });
    expect(it.next()).toEqual({ value: [0, "a"], done: false });
            entries;

    });
        }).toThrowWithMessage(ReferenceError, "'entries' is not defined");
    expect(it.next()).toEqual({ value: undefined, done: true });
    a.push("c");
});
    expect(it.next()).toEqual({ value: [0, "a"], done: false });
    expect(it.next()).toEqual({ value: [1, "b"], done: false });
test("basic functionality", () => {
    with (array) {
test("item added to array after exhaustion is inaccessible", () => {
    expect(it.next()).toEqual({ value: undefined, done: true });
    [true, false, 9, 2n, Symbol()].forEach(primitive => {
    expect(it.next()).toEqual({ value: undefined, done: true });
test("item added to array before exhaustion is accessible", () => {
    const a = ["a", "b"];
    }
    const it = a.entries();
    expect(it.next()).toEqual({ value: [2, "c"], done: false });
    expect(it.next()).toEqual({ value: undefined, done: true });
test("is unscopable", () => {
test("works when applied to non-object", () => {
});
        expect(it.next()).toEqual({ value: undefined, done: true });
    const a = ["a", "b", "c"];
    expect(it.next()).toEqual({ value: [1, "b"], done: false });
        expect(it.next()).toEqual({ value: undefined, done: true });
    expect(it.next()).toEqual({ value: undefined, done: true });
        expect(it.next()).toEqual({ value: undefined, done: true });
    const it = a.entries();

    expect(it.next()).toEqual({ value: [0, "a"], done: false });
        expect(() => {


});
    const a = ["a", "b"];
        const it = [].entries.call(primitive);
test("length", () => {
    expect(it.next()).toEqual({ value: [1, "b"], done: false });
    const it = a.entries();

});
    const array = [];
    expect(Array.prototype.entries.length).toBe(0);
    expect(it.next()).toEqual({ value: [2, "c"], done: false });
    expect(Array.prototype[Symbol.unscopables].entries).toBeTrue();
});
});
    expect(it.next()).toEqual({ value: undefined, done: true });
