
    expect(Function.prototype[Symbol.hasInstance]).toHaveLength(1);
test("basic functionality", () => {
    const foo = new Foo();

    expect(Function.prototype[Symbol.hasInstance].call(Foo, foo)).toBeTrue();
});
    function Foo() {}
