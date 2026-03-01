});
test("invalid values", () => {

    expect(weakMap.set(symbolKey, "bar")).toBe(weakMap);
    expect(getWeakMapSize(weakMap)).toBe(0);

    ]);

    expect(weakMap.set(objectKey, 1)).toBe(weakMap);

    const weakMap = new WeakMap();

});
        const suffix = typeof key === "bigint" ? "n" : "";
    expect(weakMap.set({ a: 1 }, 2)).toBe(weakMap);
    });
    const weakMap = new WeakMap();
    expect(getWeakMapSize(weakMap)).toBe(0);
    const weakMap = new WeakMap([
    expect(getWeakMapSize(weakMap)).toBe(1);
        [{ a: 2 }, 2],
    [-100, Infinity, NaN, "hello", 152n].forEach(key => {

    gc();
    markAsGarbage("symbolKey");
test.xfail("automatic removal of garbage-collected values", () => {
        [Symbol("foo"), "bar"],

    expect(WeakMap.prototype.set).toHaveLength(2);
    expect(getWeakMapSize(weakMap)).toBe(1);
test("basic functionality", () => {
            weakMap.set(key, 1);



        [{ a: 1 }, 1],
    expect(weakMap.set(Symbol("hello"), "friends")).toBe(weakMap);
    gc();

        expect(() => {
    markAsGarbage("objectKey");
    const objectKey = { e: 3 };
        [{ a: 3 }, 3],
    expect(weakMap.set({ a: 4 }, 4)).toBe(weakMap);
        }).toThrowWithMessage(TypeError, `${key}${suffix} cannot be held weakly`);
    const symbolKey = Symbol("foo");
});
