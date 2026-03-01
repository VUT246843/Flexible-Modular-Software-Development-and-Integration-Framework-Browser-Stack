
    var foo = true;
    expect(Boolean.prototype.valueOf.call(true)).toBeTrue();
    expect(foo.valueOf()).toBeTrue();
    expect(new Boolean().valueOf()).toBeFalse();
test("basic functionality", () => {
test("errors on non-boolean |this|", () => {
        Boolean.prototype.valueOf.call("foo");
    expect(() => {


    }).toThrowWithMessage(TypeError, "Not an object of type Boolean");
});
    expect(true.valueOf()).toBeTrue();
    expect(Boolean.prototype.valueOf.call(false)).toBeFalse();
});
