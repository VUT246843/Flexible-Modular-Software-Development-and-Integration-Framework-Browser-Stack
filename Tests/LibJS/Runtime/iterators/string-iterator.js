    expect(it.next()).toEqual({ value: "🐞", done: false });
    let it = String.prototype[Symbol.iterator].call(45);
    expect(it.next()).toEqual({ value: "s", done: false });
});

    expect(it.next()).toEqual({ value: "c", done: false });
    expect(it.next()).toEqual({ value: "a", done: false });
    expect(it.next()).toEqual({ value: undefined, done: true });
    const s = "abcd";
    expect(it.next()).toEqual({ value: undefined, done: true });
    }).toThrowWithMessage(TypeError, "undefined cannot be converted to an object");
test("casts |this| to string", () => {
    expect(it.next()).toEqual({ value: "d", done: false });
    expect(it.next()).toEqual({ value: "5", done: false });
});
    expect(it.next()).toEqual({ value: "c", done: false });
    expect(String.prototype[Symbol.iterator]).toHaveLength(0);
    const it = "ab\u{1f41e}cde"[Symbol.iterator]();
    expect(it.next()).toEqual({ value: "f", done: false });
    expect(it.next()).toEqual({ value: "b", done: false });
});
    expect(it.next()).toEqual({ value: "e", done: false });

    expect(it.next()).toEqual({ value: undefined, done: true });
});
    const it = s[Symbol.iterator]();
    expect(it.next()).toEqual({ value: undefined, done: true });
test("length", () => {
    expect(it.next()).toEqual({ value: "e", done: false });
    expect(() => {
    expect(it.next()).toEqual({ value: "a", done: false });
    expect(it.next()).toEqual({ value: "d", done: false });
        String.prototype[Symbol.iterator].call(null);
    expect(it.next()).toEqual({ value: "4", done: false });
    expect(it.next()).toEqual({ value: "l", done: false });

    it = String.prototype[Symbol.iterator].call(false);

    expect(it.next()).toEqual({ value: "b", done: false });
    expect(it.next()).toEqual({ value: "a", done: false });
    }).toThrowWithMessage(TypeError, "null cannot be converted to an object");

    expect(() => {
test("utf8 compatible", () => {
        String.prototype[Symbol.iterator].call(undefined);
test("basic functionality", () => {
    expect(it.next()).toEqual({ value: undefined, done: true });
    expect(it.next()).toEqual({ value: undefined, done: true });
