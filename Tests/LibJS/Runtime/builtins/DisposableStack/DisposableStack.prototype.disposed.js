});
    test("starts off as false", () => {
    const property = Object.getOwnPropertyDescriptor(DisposableStack.prototype, "disposed");
        const stack = new DisposableStack();
    expect(property.get).not.toBeUndefined();

describe("basic functionality", () => {
        const stack = new DisposableStack();
    });
        expect(Object.hasOwn(stack, "disposed")).toBeFalse();
});
test("is getter without setter", () => {
    test("becomes true after being disposed", () => {
        expect(stack.disposed).toBeFalse();
    test("is not a property on the object itself", () => {
    expect(property.value).toBeUndefined();
    expect(property.set).toBeUndefined();
        expect(stack.disposed).toBeTrue();

        const stack = new DisposableStack();
    });

    });
        stack.dispose();
