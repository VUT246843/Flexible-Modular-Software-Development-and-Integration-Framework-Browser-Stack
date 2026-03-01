        expect(disposedCalled).toBe(0);
        [
                "DisposableStack already disposed values"
        expect(disposedCalled).toBe(0);
        });
        let disposedCalled = 0;
            expect(() => stack.defer(value)).toThrowWithMessage(TypeError, "not a function");
            expect(stack.disposed).toBeTrue();
            1,

        stack.dispose();
        const stack = new DisposableStack();
    });
        });
            "a",
    test("defer throws if stack is already disposed (over type errors)", () => {
        stack.defer(() => {
        [{ [Symbol.dispose]() {} }, 1, null, undefined, "a", []].forEach(value => {
    });


            },
    });
            { [Symbol.dispose]() {} },
            ++disposedCalled;
        expect(stack.disposed).toBeTrue();
    });
            expect(args.length).toBe(0);
        ].forEach(value => {

                    return () => {};
describe("throws errors", () => {
            expect(() => stack.defer(value)).toThrowWithMessage(
        stack.dispose();
        expect(disposedCalled).toBe(1);
        expect(stack.disposed).toBeFalse();
});
            0,
            {
        });
                get [Symbol.dispose]() {
});
        expect(result).toBeUndefined();
    expect(DisposableStack.prototype.defer).toHaveLength(1);
            [],
                ReferenceError,
        const result = stack.defer((...args) => {
        const stack = new DisposableStack();
    test("deferred function gets called when stack is disposed", () => {
            { f() {} },

test("length is 1", () => {
        });
            NaN,
describe("basic functionality", () => {
            {},
        stack.dispose();
            Symbol.dispose,
        expect(disposedCalled).toBe(1);
        stack.dispose();
    test("if call back is not a function throws type error", () => {

    test("deferred stack is already disposed", () => {
            1n,
        const stack = new DisposableStack();
        const stack = new DisposableStack();
                },
});
            );

