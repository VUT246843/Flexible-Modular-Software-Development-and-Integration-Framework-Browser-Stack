    });
        runQueuedPromiseJobs();
        const resolvedPromise = Promise.resolve();
    });

});
        let fulfillmentValue = null;

test("length is 1", () => {
});
        expect(fulfillmentValue).toBe("Some value");
    test("this value must be an object", () => {
        expect(() => {
            Promise.resolve.call("foo");


describe("errors", () => {
});
    expect(Promise.resolve).toHaveLength(1);
        let fulfillmentValue = null;
    });
    test("returns a Promise", () => {
        expect(resolvedPromise).toBeInstanceOf(CustomPromise);
        expect(resolvedPromise).toBeInstanceOf(Promise);
        resolvedPromise.then(value => {
    test("returned Promise is resolved with given argument", () => {
        }).toThrowWithMessage(TypeError, "foo is not an object");
        class CustomPromise extends Promise {}
            fulfillmentValue = value;
        Promise.resolve("Some value").then(value => {
describe("normal behavior", () => {
        runQueuedPromiseJobs();
        expect(fulfillmentValue).toBe("Some value");
            fulfillmentValue = value;
        });


        });
        const resolvedPromise = CustomPromise.resolve("Some value");
    test("works with subclasses", () => {
    });
