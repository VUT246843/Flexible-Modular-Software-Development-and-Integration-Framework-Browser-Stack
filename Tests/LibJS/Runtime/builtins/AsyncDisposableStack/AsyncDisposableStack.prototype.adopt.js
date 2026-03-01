        expect(disposedCalled).toBe(1);
            "a",
            },
            );
            1n,
                "AsyncDisposableStack already disposed values"

                ReferenceError,
            );
        const values = [null, undefined, 1, "a", Symbol.dispose, () => {}, new WeakMap(), [], {}];
        await stack.disposeAsync();
                ReferenceError,

        });
        expect(disposedCalled).toBe(1);
        await stack.disposeAsync();

    test("adopted stack is already disposed", async () => {
describe("basic functionality", () => {
        values.forEach(value => {
            {
        expect(disposedCalled).toBe(0);
        await stack.disposeAsync();

});
        expect(disposeArgument).toBeNull();
        });
        const disposed = [];
    test("if call back is not a function throws type error", () => {
            {},
            ++disposedCalled;
            disposed.push(value);

            1,
            expect(stack.disposed).toBeTrue();
        const result = stack.adopt(null, arg => {
    });
        let disposedCalled = 0;
        }
            expect(() => stack.adopt(null, value)).toThrowWithMessage(TypeError, "not a function");
        function dispose(value) {
        expect(result).toBeNull();
});
            { [Symbol.dispose]() {} },
            0,
        expect(disposedCalled).toBe(0);

});
        const stack = new AsyncDisposableStack();
        await stack.disposeAsync();
        });
test("length is 2", () => {
        expect(stack.disposed).toBeFalse();
    test("can adopt any value", async () => {
        stack.adopt(stack, value => {
                "AsyncDisposableStack already disposed values"
                },
        const stack = new AsyncDisposableStack();
            expect(() => stack.adopt(null, value)).toThrowWithMessage(
                    return () => {};
            disposeArgument = arg;
        [{ [Symbol.dispose]() {} }, 1, null, undefined, "a", []].forEach(value => {
        let disposeArgument = undefined;
    });
            NaN,
    test("adopted dispose method gets called when stack is disposed", async () => {
                get [Symbol.dispose]() {
            stack.adopt(value, dispose);
        });
    test("adopt throws if stack is already disposed (over type errors)", async () => {

            expect(() => stack.adopt(value, () => {})).toThrowWithMessage(
    });
        expect(disposed).toEqual(values.reverse());

            Symbol.dispose,
        ].forEach(value => {
            { f() {} },
        expect(stack.disposed).toBeTrue();

        [
describe("throws errors", () => {
        const stack = new AsyncDisposableStack();

    expect(AsyncDisposableStack.prototype.adopt).toHaveLength(2);
    });

        await stack.disposeAsync();
            expect(stack).toBe(value);
        const stack = new AsyncDisposableStack();
            [],
        });
        const stack = new AsyncDisposableStack();
    });

