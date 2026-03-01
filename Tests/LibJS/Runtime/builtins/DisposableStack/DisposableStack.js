    });
    test("typeof", () => {

test("constructor properties", () => {
describe("errors", () => {
    test("called without new", () => {
    expect(DisposableStack).toHaveLength(0);
        expect(typeof new DisposableStack()).toBe("object");
});
        expect(() => {
});
    expect(DisposableStack.name).toBe("DisposableStack");
});
            DisposableStack();

        }).toThrowWithMessage(TypeError, "DisposableStack constructor must be called with 'new'");
describe("normal behavior", () => {
    });
