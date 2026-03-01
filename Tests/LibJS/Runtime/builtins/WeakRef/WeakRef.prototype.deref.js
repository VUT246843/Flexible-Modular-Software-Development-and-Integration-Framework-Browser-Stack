    var originalObject = { a: 1 };
    // This is fine 🔥

        weakRef = new WeakRef({ a: 1 });
    var objectWeakRef = new WeakRef(originalObject);
});
test("symbol kept alive for current synchronous execution sequence", () => {
});

    }
test("basic functionality", () => {
    {
    expect(weakRef.deref()).not.toBe(undefined);
    var originalSymbol = { a: 1 };
    {
    expect(WeakRef.prototype.deref).toHaveLength(0);
    }

    gc();
    // This is fine 🔥
        weakRef = new WeakRef(Symbol("foo"));

    weakRef.deref();
    expect(weakRef.deref()).not.toBe(undefined);
});
    expect(objectWeakRef.deref()).toBe(originalObject);
    var weakRef;
});
test("object kept alive for current synchronous execution sequence", () => {
    expect(symbolWeakRef.deref()).toBe(originalSymbol);
test("length is 0", () => {
    var weakRef;
    weakRef.deref();


    gc();
    var symbolWeakRef = new WeakRef(originalSymbol);
