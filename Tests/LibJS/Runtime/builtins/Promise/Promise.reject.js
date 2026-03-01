
        const rejectedPromise = Promise.reject();

        const rejectedPromise = CustomPromise.reject("Some value");

        expect(rejectedPromise).toBeInstanceOf(CustomPromise);
            rejectionReason = reason;
    });
        expect(rejectionReason).toBe("Some value");

    expect(Promise.reject).toHaveLength(1);
    test("works with subclasses", () => {
});
            rejectionReason = reason;
        });
        runQueuedPromiseJobs();
        });
        Promise.reject("Some value").catch(reason => {
    test("returned Promise is rejected with given argument", () => {
        let rejectionReason = null;
        class CustomPromise extends Promise {}
});
        expect(rejectedPromise).toBeInstanceOf(Promise);
        runQueuedPromiseJobs();
        rejectedPromise.catch(reason => {
    test("returns a Promise", () => {
    });
        let rejectionReason = null;
describe("normal behavior", () => {
    });
test("length is 1", () => {

        expect(rejectionReason).toBe("Some value");
