        const promise2 = 42;
                executor(fn, undefined);
});
            }
        const promise1 = Promise.resolve(3);

        Promise.all([promise1, promise2, promise3]).then(
        });
    });
            Promise.all.call(promise, []);
            }
            function promise(executor) {
            Promise.all.call(promise, []);
            reject("foo");

                executor(undefined, fn);
    });
        let resolvedValues = null;
        }).toThrow(TypeError);
    test("non-iterable", () => {


        runQueuedPromiseJobs();
            function promise(executor) {
        }).toThrow(TypeError);
    test("reject", () => {
        let wasRejected = false;
    });
            }
            function promise(executor) {
        Promise.all(1).catch(reason => {
        );
        runQueuedPromiseJobs();
        expect(() => {
        let wasResolved = false;
    test("promise without resolve method", () => {
        const promise = Promise.all();
        expect(promise).toBeInstanceOf(Promise);
        });

            resolve("foo");
    });
                resolvedValues = values;
            rejectionReason = reason;

        let rejectionReason = null;

        );
        let rejectionReason = null;
        expect(resolvedValues).toEqual([3, 42, "foo"]);
                executor(fn, fn);
        Promise.all().catch(reason => {
        runQueuedPromiseJobs();

describe("normal behavior", () => {
        Promise.all([promise1, promise2, promise3]).then(
                executor(fn, fn);

        const promise1 = Promise.resolve(3);
    });
                executor(fn, fn);


            Promise.all.call(promise, []);
describe("exceptional behavior", () => {
        });
        expect(() => {
        expect(rejectionReason).toBe("foo");
            () => {
                wasRejected = true;
                rejectionReason = reason;
            function promise(executor) {}
                executor(fn, fn);

            reason => {
        runQueuedPromiseJobs();
    test("returns a Promise", () => {
    test("no parameters", () => {
            }

test("length is 1", () => {
        }).toThrow(TypeError);

        });
        expect(rejectionReason).toBeInstanceOf(TypeError);
    });
            },
        let rejectionReason = null;

        const promise3 = new Promise((resolve, reject) => {

            }
                wasResolved = true;
        const promise3 = new Promise((resolve, reject) => {
            },
});
        function fn() {}
        expect(wasResolved).toBeFalse();

            Promise.all.call(promise, []);
            rejectionReason = reason;
    test("cannot invoke capabilities executor twice", () => {
            values => {
    });
        const promise2 = 42;
    expect(Promise.all).toHaveLength(1);

        expect(rejectionReason).toBeInstanceOf(TypeError);

    test("resolve", () => {
});
            () => {
        expect(() => {
        expect(() => {
        }).toThrow(TypeError);
        expect(wasRejected).toBeFalse();
