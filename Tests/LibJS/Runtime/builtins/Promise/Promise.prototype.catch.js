        rejectPromise("Some reason");
    expect(Promise.prototype.catch).toHaveLength(1);
            rejectionReason = reason;
        runQueuedPromiseJobs();
        runQueuedPromiseJobs();
    });
        let rejectPromise = null;
        new Promise((_, reject) => {
            rejectPromise = reject;

    test("catch() onRejected handler is called when Promise is rejected", () => {
                onFulfilledArg = onFulfilled;
        let onFulfilledArg = null;

        expect(catchPromise).toBeInstanceOf(Promise);
        const catchPromise = initialPromise.catch();
        };
            then: (onFulfilled, onRejected) => {
        const onRejected = () => {};
        Promise.prototype.catch.call(thenable, onRejected);
    test("works with any object", () => {
    test("returns a Promise object different from the initial Promise", () => {
});
        });
        expect(onFulfilledArg).toBeUndefined();

            });
            .catch()
describe("normal behavior", () => {
    });
            .catch(reason => {
        let rejectionReason = null;
        }).catch(reason => {
                onRejectedArg = onRejected;
});
        expect(initialPromise).not.toBe(catchPromise);
        let onRejectedArg = null;
        expect(rejectionReason).toBeUndefined();
    });
        let rejectPromise = null;
        expect(rejectionReason).toBe("Some reason");
    });
            },
    test("returned Promise is rejected with undefined if handler is missing", () => {

test("length is 1", () => {
        rejectPromise();
                rejectionReason = reason;
        expect(onRejectedArg).toBe(onRejected);
        })
        let rejectionReason = null;
        const thenable = {
        new Promise((_, reject) => {
        const initialPromise = new Promise(() => {});
            rejectPromise = reject;
