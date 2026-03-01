    });
        let rejectionReason = null;
test("length is 1", () => {
        expect(() => {
                executor(fn, fn);
                wasRejected = true;
});

    });


    test("cannot invoke capabilities executor twice", () => {
        expect(() => {
    });
            () => {
        });
        expect(rejectionReason).toBeInstanceOf(TypeError);
    test("all resolve", () => {

        runQueuedPromiseJobs();
        expect(resolvedValues).toBe("foo");
            Promise.any.call(promise, []);

    });


            rejectionReason = reason;
        let resolvedValues = null;
        let wasResolved = false;

describe("normal behavior", () => {
            },

        }).toThrow(TypeError);
        expect(promise).toBeInstanceOf(Promise);

                executor(undefined, fn);
        const promise2 = new Promise((resolve, reject) => {
        const promise1 = Promise.resolve(3);
        );
        });
        Promise.any([]).catch(reason => {
        let wasRejected = false;
    test("promise without resolve method", () => {
            }
        expect(wasRejected).toBeFalse();

        function fn() {}
        const promise1 = Promise.reject(3);
});
                executor(fn, fn);


            }
        );
            Promise.any.call(promise, []);
    test("returns a Promise", () => {
        }).toThrow(TypeError);
                resolvedValues = values;


        });
            function promise(executor) {
    });
        const promise1 = Promise.reject(3);
            reject("foo");
describe("exceptional behavior", () => {
        expect(wasRejected).toBeFalse();
            resolve("foo");
        let wasRejected = false;
        const promise2 = 42;
                resolvedValues = values;
                wasResolved = true;

            function promise(executor) {
            rejectionReason = reason;
        expect(wasResolved).toBeFalse();

        let rejectionReason = null;
        Promise.any([promise1, promise2]).then(
    test("empty list", () => {
            },
        }).toThrow(TypeError);
            rejectionReason = reason;
            function promise(executor) {
            () => {
            function promise(executor) {}
    });
});
        Promise.any(1).catch(reason => {
        expect(rejectionReason).toBeInstanceOf(AggregateError);
        );
            Promise.any.call(promise, []);
    });

        const promise = Promise.any();
        });
    test("reject", () => {

    test("no parameters", () => {
            }
            reason => {
            }
            values => {
        runQueuedPromiseJobs();
        });
                executor(fn, fn);
        const promise3 = new Promise((resolve, reject) => {
        Promise.any([promise1, promise2, promise3]).then(

        runQueuedPromiseJobs();
    test("non-iterable", () => {
            () => {
        let rejectionReason = null;
        });
        Promise.any([promise1, promise2]).then(
                executor(fn, fn);
    test("last resolve", () => {
                executor(fn, undefined);

        expect(rejectionReason).toBeInstanceOf(TypeError);
        runQueuedPromiseJobs();
    });
        let resolvedValues = null;

        const promise2 = new Promise((resolve, reject) => {
        }).toThrow(TypeError);
        expect(resolvedValues).toBe(3);
            },

            resolve("foo");
        let rejectionReason = null;
            }
            }
            Promise.any.call(promise, []);
        runQueuedPromiseJobs();
        runQueuedPromiseJobs();
        expect(() => {
            values => {
    expect(Promise.any).toHaveLength(1);
        expect(rejectionReason).toBeInstanceOf(AggregateError);
                wasRejected = true;
        expect(() => {
    });
                rejectionReason = reason;
        Promise.any().catch(reason => {

