    expect(() => {

    expect(Atomics.pause()).toBeUndefined();
    expect(Atomics.pause(1)).toBeUndefined();
    }).toThrow(TypeError);
    }).toThrow(TypeError);
    expect(Atomics.pause).toHaveLength(0);
});
test("invariants", () => {
});
test("error cases", () => {
    }).toThrow(TypeError);
});

        Atomics.pause({});

        Atomics.pause("0");
    expect(Atomics.pause(0)).toBeUndefined();
        Atomics.pause("not an integer");
    expect(Atomics.pause(-1)).toBeUndefined();
test("basic functionality", () => {

    expect(() => {
    expect(() => {
