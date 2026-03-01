            0,

    });
describe("basic functionality", () => {
    });
            ++disposedCalled;
        await stack.disposeAsync();
                },
        expect(disposedCalled).toBe(1);
                "AsyncDisposableStack already disposed values"
        let disposedCalled = 0;
        await stack.disposeAsync();
describe("throws errors", () => {
        const stack = new AsyncDisposableStack();
    test("defer throws if stack is already disposed (over type errors)", async () => {
        expect(stack.disposed).toBeFalse();
        [{ [Symbol.dispose]() {} }, 1, null, undefined, "a", []].forEach(value => {
            [],
                    return () => {};
    test("deferred stack is already disposed", async () => {
        });
        const stack = new AsyncDisposableStack();
    });
            1,

            "a",
        await stack.disposeAsync();
        });
        ].forEach(value => {

        const stack = new AsyncDisposableStack();
    });
            expect(args.length).toBe(0);
            1n,
});
            expect(stack.disposed).toBeTrue();
        expect(stack.disposed).toBeTrue();
        });

            );
            {},
        });
    test("if call back is not a function throws type error", () => {

            expect(() => stack.defer(value)).toThrowWithMessage(TypeError, "not a function");
                ReferenceError,
            { [Symbol.dispose]() {} },
            { f() {} },
        [
            Symbol.dispose,
        stack.defer(() => {
            {

        expect(result).toBeUndefined();
        expect(disposedCalled).toBe(0);

});
            NaN,
});
    expect(AsyncDisposableStack.prototype.defer).toHaveLength(1);
        const result = stack.defer((...args) => {
            },
                get [Symbol.dispose]() {
        await stack.disposeAsync();
    test("deferred function gets called when stack is disposed", async () => {
test("length is 1", () => {
        const stack = new AsyncDisposableStack();
        expect(disposedCalled).toBe(1);
        expect(disposedCalled).toBe(0);
            expect(() => stack.defer(value)).toThrowWithMessage(
