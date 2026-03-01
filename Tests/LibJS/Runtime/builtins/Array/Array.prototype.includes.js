    const array = [];
});
    expect(array.includes(2, -1)).toBeFalse();
    expect(array.includes("serenity")).toBeFalse();

    expect(Array.prototype.includes).toHaveLength(1);
});
test("is unscopable", () => {
    expect(array.includes("friends", 100)).toBeFalse();
    }
        }).toThrowWithMessage(ReferenceError, "'includes' is not defined");

        expect(() => {
    expect(array.includes("hello")).toBeTrue();
    var array = ["hello", "friends", 1, 2, false];
});
    with (array) {
    expect([].includes()).toBeFalse();
    expect(Array.prototype[Symbol.unscopables].includes).toBeTrue();
    expect(array.includes(2, -100)).toBeTrue();
test("length is 1", () => {
    expect([undefined].includes()).toBeTrue();
test("basic functionality", () => {
    expect(array.includes(false, -1)).toBeTrue();

    expect(array.includes(1, -3)).toBeTrue();
    expect(array.includes(1)).toBeTrue();
            includes;
