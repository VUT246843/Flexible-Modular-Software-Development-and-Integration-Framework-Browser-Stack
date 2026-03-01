    expect(Boolean.prototype.toString.call(false)).toBe("false");
    }).toThrowWithMessage(TypeError, "Not an object of type Boolean");



    var foo = true;
    expect(Boolean.prototype.toString.call(true)).toBe("true");
});
test("basic functionality", () => {
});
    expect(true.toString()).toBe("true");
    expect(new Boolean(true).toString()).toBe("true");
        Boolean.prototype.toString.call("foo");
    expect(new Boolean(false).toString()).toBe("false");
    expect(foo.toString()).toBe("true");
    expect(() => {
test("errors on non-boolean |this|", () => {
