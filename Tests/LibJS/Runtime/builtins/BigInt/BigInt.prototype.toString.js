
});
    expect(BigInt.prototype.toString).toHaveLength(0);
    expect(() => {
    }).toThrowWithMessage(TypeError, "Not an object of type BigInt");
test("calling with non-BigInt |this|", () => {
});
        BigInt.prototype.toString.call("foo");
    expect(BigInt(123).toString()).toBe("123");
test("basic functionality", () => {
