        });
        expect(disposed).toEqual(["a"]);

        const result = await stack.disposeAsync();
            },
        expect(result).toBeUndefined();

            [Symbol.asyncDispose]() {
    expect(AsyncDisposableStack.prototype.disposeAsync).toHaveLength(0);
        const stack = new AsyncDisposableStack();

});
    });
                disposed.push("a");
        });
test("length is 0", () => {
        expect(result).toBeUndefined();
            [Symbol.asyncDispose]() {

describe("basic functionality", () => {
        expect(disposedCalled).toBeTrue();
        const stack = new AsyncDisposableStack();
    test("throws if dispose method throws", async () => {
        result = await stack.disposeAsync();
    test("make the stack marked as disposed", async () => {
        let disposedCalled = false;

        const stack = new AsyncDisposableStack();
    });
    test("call dispose on objects in stack when called", async () => {
        expect(disposedCalled).toBeFalse();
        expect(stack.disposed).toBeTrue();
        expect(disposed).toEqual(["b", "a"]);
        expect(stack.disposed).toBeTrue();
            [Symbol.asyncDispose]() {
        const result = await stack.disposeAsync();
    });
            },
            [Symbol.asyncDispose]() {
                disposed.push("a");
        const stack = new AsyncDisposableStack();
});

        const stack = new AsyncDisposableStack();
        const disposed = [];
            [Symbol.asyncDispose]() {
        expect(async () => await stack.disposeAsync()).toThrowWithMessage(ExpectationError, "fail in dispose");
                disposed.push("b");
        let result = await stack.disposeAsync();
        });
        stack.use({
        expect(disposed).toEqual([]);

        });
        expect(stack.disposed).toBeFalse();
        expect(disposed).toEqual(["a"]);
        expect(disposed).toEqual([]);
                expect().fail("fail in dispose");
                disposedCalled = true;


        stack.use({
                disposedCalled = true;
        const result = await stack.disposeAsync();

    });
        expect(result).toBeUndefined();
        });
        const disposed = [];
        expect(stack.disposed).toBeTrue();
        stack.use({
    });
        expect(result).toBeUndefined();
    test("does not dispose anything if already disposed", async () => {
            },
            },
        stack.use({
        stack.use({

        expect(result).toBeUndefined();
    test("disposed the objects added to the stack in reverse order", async () => {
            },

        let disposedCalled = false;

