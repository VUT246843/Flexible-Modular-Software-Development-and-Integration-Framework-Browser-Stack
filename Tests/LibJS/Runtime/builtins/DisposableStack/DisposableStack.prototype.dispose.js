        expect(disposed).toEqual([]);
        const stack = new DisposableStack();
        expect(disposed).toEqual(["a"]);
        });
        stack.use({
        expect(disposedCalled).toBeFalse();

    expect(DisposableStack.prototype.dispose).toHaveLength(0);
    });
        expect(result).toBeUndefined();
            [Symbol.dispose]() {
            },
            [Symbol.dispose]() {
    test("does not dispose anything if already disposed", () => {
        stack.use({
    test("throws if dispose method throws", () => {
        expect(stack.disposed).toBeTrue();
    });

            },
        expect(stack.disposed).toBeTrue();
        stack.use({
        expect(stack.dispose()).toBeUndefined();
        expect(() => stack.dispose()).toThrowWithMessage(ExpectationError, "fail in dispose");
    test("make the stack marked as disposed", () => {
        const result = stack.dispose();
    });
        const stack = new DisposableStack();
        expect(disposed).toEqual([]);
            },
            [Symbol.dispose]() {
        const disposed = [];
        });
    });
            [Symbol.dispose]() {

            },
        expect(stack.disposed).toBeTrue();
                disposedCalled = true;
        expect(disposed).toEqual(["a"]);
        const result = stack.dispose();
            },
                disposed.push("b");
        let disposedCalled = false;



        const stack = new DisposableStack();
                expect().fail("fail in dispose");
        const stack = new DisposableStack();
        });
        expect(stack.dispose()).toBeUndefined();

});
    test("disposed the objects added to the stack in reverse order", () => {
        });
        expect(result).toBeUndefined();
        stack.use({

test("length is 0", () => {
    test("call dispose on objects in stack when called", () => {
        expect(disposed).toEqual(["b", "a"]);
        expect(result).toBeUndefined();

        const disposed = [];
                disposed.push("a");
            [Symbol.dispose]() {
        let disposedCalled = false;
                disposedCalled = true;
describe("basic functionality", () => {
        });
        expect(disposedCalled).toBeTrue();


        const stack = new DisposableStack();
                disposed.push("a");
        const result = stack.dispose();


    });
        stack.use({
        expect(stack.disposed).toBeFalse();
});
