test("length is 1", () => {
    test("added objects dispose method gets when stack is disposed", () => {
                    return 1;

        stack.dispose();
        expect(result).toBe(obj);
        [{ [Symbol.dispose]() {} }, 1, null, undefined, "a", []].forEach(value => {
        expect(disposedCalled).toBe(0);
    });
describe("basic functionality", () => {
        stack.dispose();
});
        const result = stack.use(obj);
        });
    test("can add stack to itself", () => {
        [1, 1n, "a", Symbol.dispose, NaN, 0].forEach(value => {
        const stack = new DisposableStack();

        const stack = new DisposableStack();
        stack.dispose();
            },
                get [Symbol.dispose]() {
        const stack = new DisposableStack();
        const stack = new DisposableStack();
        expect(stack.disposed).toBeFalse();
describe("throws errors", () => {
        expect(stack.disposed).toBeFalse();
        let calledGetter = false;

    });
    test("can add null and undefined", () => {
        expect(stack.use(undefined)).toBeUndefined();

});

            expect(() => stack.use(value)).toThrowWithMessage(TypeError, "is not a function");
        let disposedCalled = 0;
                },
        stack.use(stack);
                ReferenceError,
        expect(stack.disposed).toBeTrue();
            );
        [{}, [], { f() {} }].forEach(value => {

            expect(() => stack.use(value)).toThrowWithMessage(TypeError, "not an object");
        ].forEach(value => {
        expect(disposedCalled).toBe(1);
        expect(calledGetter).toBeTrue();
            expect(() => stack.use(value)).toThrowWithMessage(
    });




        const obj = {
        const stack = new DisposableStack();
        });
});
    });
        stack.dispose();
            { [Symbol.dispose]: 1 },
        stack.dispose();
        });
        });
        expect(stack.use(null)).toBeNull();
            [Symbol.dispose]() {
    });

        };
        [

                ++disposedCalled;
    });

        const stack = new DisposableStack();
            },
        expect(stack.disposed).toBeTrue();
    test("if added object does not have a dispose method throws type error", () => {
    test("if added object has non function dispose method it throws type error", () => {
    test("use throws if stack is already disposed (over type errors)", () => {
    });
            {
                "DisposableStack already disposed values"
        expect(stack.disposed).toBeFalse();
                    calledGetter = true;
        const stack = new DisposableStack();
        expect(disposedCalled).toBe(1);
    test("if added value is not an object or null or undefined throws type error", () => {
        expect(stack.disposed).toBeFalse();
    expect(DisposableStack.prototype.use).toHaveLength(1);

        expect(disposedCalled).toBe(0);
            expect(() => stack.use(value)).toThrowWithMessage(TypeError, "does not have dispose method");
