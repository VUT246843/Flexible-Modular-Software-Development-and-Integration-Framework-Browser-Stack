    });
        let disposedCalled = 0;
        await stack.disposeAsync();

describe("basic functionality", () => {


        });
    });
    });
        expect(disposedCalled).toBe(1);
        expect(stack.disposed).toBeTrue();
        expect(stack.use(null)).toBeNull();
                },
    test("added objects dispose method gets when stack is disposed", async () => {
        expect(stack.disposed).toBeFalse();
        await stack.disposeAsync();
});
    test("if added value is not an object or null or undefined throws type error", () => {
        await stack.disposeAsync();
                    calledGetter = true;
    });
            expect(() => stack.use(value)).toThrowWithMessage(TypeError, "does not have dispose method");
    test("use throws if stack is already disposed (over type errors)", async () => {
        expect(stack.use(undefined)).toBeUndefined();
        const stack = new AsyncDisposableStack();
                "AsyncDisposableStack already disposed values"
        [{}, [], { f() {} }].forEach(value => {
            { [Symbol.dispose]: 1 },

        };
        const stack = new AsyncDisposableStack();
            },
        const stack = new AsyncDisposableStack();
        expect(stack.disposed).toBeFalse();

        [1, 1n, "a", Symbol.dispose, NaN, 0].forEach(value => {
            expect(() => stack.use(value)).toThrowWithMessage(
        const result = stack.use(obj);
    test("can add null and undefined", async () => {
        expect(result).toBe(obj);
            {
        expect(disposedCalled).toBe(0);
        });
            [Symbol.dispose]() {
    });
        const stack = new AsyncDisposableStack();
describe("throws errors", () => {


        ].forEach(value => {
            },
    });
        let calledGetter = false;
        await stack.disposeAsync();
});
    });

    test("if added object does not have a dispose method throws type error", () => {
        const obj = {

    test("can add stack to itself", async () => {
        expect(stack.disposed).toBeFalse();
        expect(disposedCalled).toBe(1);
        expect(disposedCalled).toBe(0);
        expect(stack.disposed).toBeTrue();
});

        [{ [Symbol.dispose]() {} }, 1, null, undefined, "a", []].forEach(value => {
                get [Symbol.dispose]() {
    test("if added object has non function dispose method it throws type error", () => {
        [

test("length is 1", () => {
            expect(() => stack.use(value)).toThrowWithMessage(TypeError, "not an object");
                    return 1;
        const stack = new AsyncDisposableStack();
            expect(() => stack.use(value)).toThrowWithMessage(TypeError, "is not a function");
        expect(stack.disposed).toBeFalse();
            );
        expect(calledGetter).toBeTrue();

        });
    expect(AsyncDisposableStack.prototype.use).toHaveLength(1);
        stack.use(stack);
                ++disposedCalled;
        await stack.disposeAsync();
        });
                ReferenceError,
        const stack = new AsyncDisposableStack();


        const stack = new AsyncDisposableStack();
