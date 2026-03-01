
    const weakSet = new WeakSet();
});
    gc();
});
    markAsGarbage("objectItem");
    expect(weakSet.add(Symbol("bar"))).toBe(weakSet);

test("invalid values", () => {
    const objectItem = { a: 1 };
});

test("basic functionality", () => {

    expect(weakSet.add(symbolItem)).toBe(weakSet);

    [-100, Infinity, NaN, "hello", 152n].forEach(value => {
    expect(weakSet.add({ a: 1 })).toBe(weakSet);
            weakSet.add(value);
    const symbolItem = Symbol("foo");
    expect(weakSet.add({ a: 4 })).toBe(weakSet);
    const weakSet = new WeakSet();
    expect(getWeakSetSize(weakSet)).toBe(1);
    const weakSet = new WeakSet([{ a: 1 }, { a: 2 }, { a: 3 }, Symbol("foo")]);
test.xfail("automatic removal of garbage-collected values", () => {
    markAsGarbage("symbolItem");



    expect(getWeakSetSize(weakSet)).toBe(0);
    expect(weakSet.add(objectItem)).toBe(weakSet);
    expect(getWeakSetSize(weakSet)).toBe(0);

    expect(getWeakSetSize(weakSet)).toBe(1);
    expect(WeakSet.prototype.add).toHaveLength(1);
        expect(() => {
    gc();
    });
        }).toThrowWithMessage(TypeError, "cannot be held weakly");

