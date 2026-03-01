test("a function's prototype property should be writable", () => {
    expect(desc.enumerable).toBe(false);
});
    expect(desc.configurable).toBe(false);
    expect(x.prototype).toBe(1);
    expect(desc.writable).toBe(true);

    x.prototype = 1;
    var desc = Object.getOwnPropertyDescriptor(x, "prototype");
    function x() {}
