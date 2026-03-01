        expect(resolveFunction).not.toBe(rejectFunction);
});
    expect(Promise).toHaveLength(1);
        new Promise((resolve, reject) => {
        let resolveFunction = null;
        const promise = new Promise(() => {});
        expect(typeof resolveFunction).toBe("function");
});

        expect(() => {
            resolveFunction = resolve;
    });
        let rejectFunction = null;
        });
        }).toThrowWithMessage(TypeError, "Promise constructor must be called with 'new'");
    });
    test("executor must be a function", () => {
    test("must be called as constructor", () => {
            new Promise();
        }).toThrowWithMessage(TypeError, "Promise executor must be a function");
        expect(promise).toBeInstanceOf(Promise);
    });
            Promise();
    test("returns a Promise object", () => {

        expect(typeof promise).toBe("object");
            rejectFunction = reject;
        expect(typeof rejectFunction).toBe("function");
test("length is 1", () => {

describe("errors", () => {

});
    test("executor is called with resolve and reject functions", () => {
    });
describe("normal behavior", () => {
        expect(() => {
