    expect(names).toEqual([Symbol.iterator, Symbol.species]);
});
});
    let names = Object.getOwnPropertySymbols([1, 2, 3]);
    let symbol = Symbol("bar");
    let names = Object.getOwnPropertySymbols({ [Symbol.iterator]: 1, [Symbol.species]: 2 });
test("use with array", () => {
    expect(names).toEqual([]);
test("use with object", () => {
    expect(names).toEqual([symbol]);

});
test("use with object with string keys", () => {
    let names = Object.getOwnPropertySymbols({ foo: 1, [symbol]: 2, baz: 3 });

