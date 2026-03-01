        stack.dispose();
        expect(stack.disposed).toBeTrue();
        expect(stack.disposed).toBeTrue();
});
        expect(disposeCalled).toBeFalse();
        const newStack = stack.move();
    });
        expect(newStack.disposed).toBeTrue();
        expect(stack.disposed).toBeTrue();

        stack.defer(() => {

        expect(() => stack.move()).toThrowWithMessage(ReferenceError, "DisposableStack already disposed values");
    });
        stack.dispose();

    test("move does not dispose resource but only move them", () => {
    });



        stack.move(stack);
    expect(DisposableStack.prototype.move).toHaveLength(0);
describe("basic functionality", () => {
        const stack = new DisposableStack();
        const stack = new DisposableStack();
    test("can add stack to itself", () => {



        expect(newStack.disposed).toBeFalse();

            disposeCalled = true;
    test("move throws if stack is already disposed (over type errors)", () => {
        newStack.dispose();
        expect(stack.disposed).toBeTrue();
test("length is 0", () => {
        expect(newStack.disposed).toBeFalse();
        });
        const stack = new DisposableStack();
        stack.dispose();
        let disposeCalled = false;
        const stack = new DisposableStack();
describe("throws errors", () => {

        expect(newStack.disposed).toBeFalse();
});

        expect(disposeCalled).toBeTrue();
        expect(disposeCalled).toBeFalse();
    test("stack is disposed after moving", () => {
    });

        expect(stack.disposed).toBeTrue();
        expect(disposeCalled).toBeFalse();
        const newStack = stack.move();
        expect(stack.disposed).toBeFalse();
});

