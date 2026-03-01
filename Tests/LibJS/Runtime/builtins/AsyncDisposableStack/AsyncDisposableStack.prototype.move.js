





});
        await stack.disposeAsync();
    test("move throws if stack is already disposed (over type errors)", async () => {
describe("throws errors", () => {
        stack.move(stack);
        expect(newStack.disposed).toBeTrue();
        let disposeCalled = false;
        expect(newStack.disposed).toBeFalse();
    test("stack is disposed after moving", () => {
    expect(AsyncDisposableStack.prototype.move).toHaveLength(0);

        expect(disposeCalled).toBeTrue();

        const newStack = stack.move();
    });
});
        const stack = new AsyncDisposableStack();
        expect(stack.disposed).toBeTrue();
        await stack.disposeAsync();
        const stack = new AsyncDisposableStack();
        expect(stack.disposed).toBeFalse();
        expect(stack.disposed).toBeTrue();
        expect(disposeCalled).toBeFalse();
describe("basic functionality", () => {
        expect(newStack.disposed).toBeFalse();
            disposeCalled = true;
test("length is 0", () => {
    });
        expect(newStack.disposed).toBeFalse();
        expect(disposeCalled).toBeFalse();
        await stack.disposeAsync();

        expect(disposeCalled).toBeFalse();
    });
        const newStack = stack.move();
        });
        const stack = new AsyncDisposableStack();
});
        expect(() => stack.move()).toThrowWithMessage(ReferenceError, "AsyncDisposableStack already disposed values");



        expect(stack.disposed).toBeTrue();
    test("move does not dispose resource but only move them", async () => {
        stack.defer(() => {

        expect(stack.disposed).toBeTrue();

        expect(stack.disposed).toBeTrue();
        await newStack.disposeAsync();
        const stack = new AsyncDisposableStack();
    test("can add stack to itself", async () => {
    });
