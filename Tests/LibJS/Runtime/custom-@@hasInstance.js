    expect(2 instanceof Foo).toBeTrue();
    function Foo() {}

    expect(new Foo() instanceof Foo).toBeFalse();
    Object.defineProperty(Foo, Symbol.hasInstance, {
});
test("basic functionality", () => {
        value: instance => instance === 2,
    });
