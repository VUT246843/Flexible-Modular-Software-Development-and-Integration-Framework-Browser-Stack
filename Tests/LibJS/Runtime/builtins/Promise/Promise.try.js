


        let fulfillmentValue = null;
        const fn = () => {
        const promise = Promise.try(fn);
    test("arguments are forwarded to the function", () => {
        promise.catch(value => {

        expect(rejectionReason).toBe("error");
    });
            rejectionReason = value;
        expect(promise).toBeInstanceOf(Promise);
describe("normal behavior", () => {
        }).toThrowWithMessage(TypeError, "[object Object] is not a constructor");
    test("this value must be a constructor", () => {
    });
        runQueuedPromiseJobs();
    });
    test("length is 1", () => {
        });
        });
    });
            throw "error";
    test("returned promise is resolved when function completes normally", () => {

    test("returned promise is a Promise", () => {

        promise.then(value => {
        let fulfillmentValue = null;


            fulfillmentValue = value;
        runQueuedPromiseJobs();


describe("errors", () => {
        };
        const promise = Promise.try(fn);
        const fn = () => {};
        const promise = Promise.try(fn, "foo", 123, true);
        const promise = Promise.try(fn);
    test("returned promise is rejected when function throws", () => {
        });
    });
            fulfillmentValue = value;
        const fn = (...args) => args;
        expect(() => {
        expect(fulfillmentValue).toBe(undefined);

            Promise.try.call({});
        expect(Promise.try).toHaveLength(1);
});
        promise.then(value => {

});
        runQueuedPromiseJobs();
        let rejectionReason = null;
    });
        expect(fulfillmentValue).toEqual(["foo", 123, true]);


        const fn = () => {};
