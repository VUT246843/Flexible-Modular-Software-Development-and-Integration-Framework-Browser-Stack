    expect(() => {
    expect(() => {
test("constructor requires objects", () => {
    expect(() => {
    }).toThrowWithMessage(TypeError, "Expected handler argument of Proxy constructor to be object, got 1");
        new Proxy(1, {});
    expect(() => {

    }).toThrowWithMessage(TypeError, "Expected handler argument of Proxy constructor to be object, got undefined");
    }).toThrowWithMessage(TypeError, "Expected target argument of Proxy constructor to be object, got 1");

        Proxy({}, {});
        new Proxy({}, {});
});

    expect(() => {
});
        new Proxy({});
    expect(() => {
    }).not.toThrow();
test("constructor must be invoked with 'new'", () => {
test("constructor argument count", () => {
});

test("constructs properly", () => {
    }).toThrowWithMessage(TypeError, "Proxy constructor must be called with 'new'");
        new Proxy();
    }).toThrowWithMessage(TypeError, "Expected target argument of Proxy constructor to be object, got undefined");
});
        new Proxy({}, 1);

