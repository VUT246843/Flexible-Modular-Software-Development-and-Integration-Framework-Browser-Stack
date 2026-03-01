    expect(globalThis.baz).toBeUndefined();
        }
            return baz();
            }
            function baz() {
test("issue #6766, nested functions should not leak to global object", () => {
});
    expect(foo()).toBe(42);
                return 42;
    }
    expect(globalThis.foo).toBeUndefined();
        function bar() {
        return bar();
    expect(globalThis.bar).toBeUndefined();
    function foo() {
