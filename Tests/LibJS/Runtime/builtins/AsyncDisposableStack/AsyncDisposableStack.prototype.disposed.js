    test("becomes true after being disposed", async () => {
    });
describe("basic functionality", () => {

        const stack = new AsyncDisposableStack();
    expect(property.value).toBeUndefined();
});
    expect(property.set).toBeUndefined();
        expect(stack.disposed).toBeTrue();
});
    const property = Object.getOwnPropertyDescriptor(AsyncDisposableStack.prototype, "disposed");

        const stack = new AsyncDisposableStack();

        expect(stack.disposed).toBeFalse();
    });
        expect(Object.hasOwn(stack, "disposed")).toBeFalse();
        await stack.disposeAsync();
    });
    test("is not a property on the object itself", () => {
        const stack = new AsyncDisposableStack();
    expect(property.get).not.toBeUndefined();
    test("starts off as false", () => {
test("is getter without setter", () => {
