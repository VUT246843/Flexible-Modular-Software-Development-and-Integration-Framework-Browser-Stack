        expect(fulfillmentValue).toBe("Some value");

                fulfillmentValue = value;
        runQueuedPromiseJobs();
        }
            resolvePromise = resolve;
        let fulfillmentValue = null;
        expect(fulfillmentValue).toBe("Some value");
        expect(rejectionReason).toBe(error);
        resolvePromise();
    test("returned Promise is resolved with thenable result if handler returns thenable", () => {
                );
    test("returns a Promise object different from the initial Promise", () => {
            },
});
        resolvePromise();
            resolvePromise = resolve;
        let fulfillmentValue = null;
    });
                expect().fail();

                fulfillmentValue = value;
        let fulfillmentValue = null;
            value => {
        expect(thenPromise).toBeInstanceOf(Promise);
        // Triggers creation of a PromiseCapability with the throwing resolve function passed to the executor above
        let resolvePromise = null;
        }).toThrowWithMessage(TypeError, "Not an object of type Promise");
            reason => {
        let fulfillmentValue = null;
            .then(value => {
            .then()
            });
                fulfillmentValue = value;
        runQueuedPromiseJobs();
            resolvePromise = resolve;
        // Crashes when assuming there are no job exceptions (as per the spec)
                    () => {
        expect(fulfillmentValue).toBe("Some value");
        resolvePromise();
            .then(() => "Some value")
        let resolvePromise = null;
        let resolvePromise = null;
            }
test("length is 2", () => {
        };
        })
    test("returned Promise is rejected with error if handler throws error", () => {
    });
        let rejectionReason = null;
            .catch(reason => {
        let rejectPromise = null;
            .then(() => {
        const p = new Promise(resolve => {
    });
    });
                rejectionReason = reason;
            .then(() => {
                return Promise.resolve("Some value");
                    () => {}
        p.constructor = { [Symbol.species]: PromiseLike };
        const error = new Error();
        })
            resolvePromise = resolve;
        // If we survive this, the exception has been silently ignored
    test("PromiseCapability with throwing resolve function", () => {
            resolvePromise = resolve;
        expect(fulfillmentValue).toBeUndefined();

        });
            },
                rejectionReason = reason;
                return thenable;
            });
        runQueuedPromiseJobs();

    });
            .then(value => {

        const initialPromise = new Promise(() => {});
            })
        resolvePromise();
    test("this value must be a Promise", () => {
                fulfillmentValue = value;
            () => {
        resolvePromise();
        runQueuedPromiseJobs();
        expect(fulfillmentValue).toBe("Some value");
        expect(() => {
            });
        resolvePromise("Some value");
        new Promise(resolve => {


        resolvePromise();
        const thenable = {
        })
                    },
        new Promise(resolve => {
        runQueuedPromiseJobs();
            Promise.prototype.then.call({});
            constructor(executor) {
    });
});
    expect(Promise.prototype.then).toHaveLength(2);
            .then(() => {
    });
        runQueuedPromiseJobs();


            });

            }
        let resolvePromise = null;
            },
                expect().fail();
        class PromiseLike {
            }
                onFulfilled("Some value");
        );
        let resolvePromise = null;
            resolvePromise = resolve;
        }).then(

        let fulfillmentValue = null;
        let resolvePromise = null;
        rejectPromise("Some reason");
        })
            rejectPromise = reject;
            .then(value => {
                        throw new Error();
                executor(
        new Promise(resolve => {
describe("errors", () => {
        new Promise((_, reject) => {
        let resolvePromise;
        new Promise(resolve => {
        runQueuedPromiseJobs();
            resolvePromise = resolve;
                throw error;
        );
            then: onFulfilled => {
    test("returned Promise is resolved with return value if handler returns value", () => {
            })
        expect(rejectionReason).toBe("Some reason");
        runQueuedPromiseJobs();

    test("returned Promise is resolved with undefined if handler is missing", () => {
            () => {
            .then(value => {
});
describe("normal behavior", () => {
    test("then() onRejected handler is called when Promise is rejected", () => {
            })
    });
                fulfillmentValue = value;
        new Promise(resolve => {
    test("then() onFulfilled handler is called when Promise is fulfilled", () => {
        new Promise(resolve => {
    });

        let rejectionReason = null;
            });
    });
        })
        p.then(() => {});
        }).then(
        const thenPromise = initialPromise.then();
        expect(initialPromise).not.toBe(thenPromise);
    test("returned Promise is resolved with Promise result if handler returns fulfilled Promise", () => {
