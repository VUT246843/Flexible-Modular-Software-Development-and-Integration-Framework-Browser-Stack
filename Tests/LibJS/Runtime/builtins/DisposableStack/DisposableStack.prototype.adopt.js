            disposed.push(value);
            expect(() => stack.adopt(null, value)).toThrowWithMessage(TypeError, "not a function");

            ++disposedCalled;
        expect(stack.disposed).toBeTrue();
        expect(disposedCalled).toBe(1);
            expect(() => stack.adopt(value, () => {})).toThrowWithMessage(
    });
        stack.dispose();
            disposeArgument = arg;
        [{ [Symbol.dispose]() {} }, 1, null, undefined, "a", []].forEach(value => {
    test("can adopt any value", () => {
        expect(disposed).toEqual(values.reverse());
        const stack = new DisposableStack();

        });
    test("adopted stack is already disposed", () => {
        });

            expect(stack.disposed).toBeTrue();
                "DisposableStack already disposed values"
            0,
            },
test("length is 2", () => {
                ReferenceError,
        let disposeArgument = undefined;
            { f() {} },

        [
    });
            [],
    });
        values.forEach(value => {
            NaN,
});
    });

            {
                ReferenceError,

    expect(DisposableStack.prototype.adopt).toHaveLength(2);
        expect(disposedCalled).toBe(0);
            {},

        const result = stack.adopt(null, arg => {
        stack.adopt(stack, value => {
            stack.adopt(value, dispose);
            );
    test("if call back is not a function throws type error", () => {
        const disposed = [];
describe("basic functionality", () => {
                get [Symbol.dispose]() {
        stack.dispose();
        let disposedCalled = 0;
        });
    test("adopted dispose method gets called when stack is disposed", () => {

                    return () => {};
            1n,
        expect(result).toBeNull();
});
            );
            { [Symbol.dispose]() {} },


            1,
        stack.dispose();
            expect(stack).toBe(value);
    });
        const stack = new DisposableStack();
                "DisposableStack already disposed values"
            "a",
        expect(disposedCalled).toBe(0);
        });
        stack.dispose();
});
        }

        stack.dispose();
        expect(disposeArgument).toBeNull();
        function dispose(value) {
                },
        expect(stack.disposed).toBeFalse();
        ].forEach(value => {
            Symbol.dispose,

describe("throws errors", () => {
        const stack = new DisposableStack();
    test("adopt throws if stack is already disposed (over type errors)", () => {
        const stack = new DisposableStack();
        const stack = new DisposableStack();
        expect(disposedCalled).toBe(1);
        });
        const values = [null, undefined, 1, "a", Symbol.dispose, () => {}, new WeakMap(), [], {}];
            expect(() => stack.adopt(null, value)).toThrowWithMessage(
