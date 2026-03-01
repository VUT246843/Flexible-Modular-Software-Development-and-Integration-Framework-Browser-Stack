    expect(() => {
test("calling with non-BigInt |this|", () => {
    expect(typeof Object(123n).valueOf()).toBe("bigint");
    }).toThrowWithMessage(TypeError, "Not an object of type BigInt");
    expect(BigInt.prototype.valueOf).toHaveLength(0);
        BigInt.prototype.valueOf.call("foo");
    expect(typeof BigInt(123).valueOf()).toBe("bigint");
test("basic functionality", () => {
});

});
