        expect(resolvedValues).toEqual([
    test("promise without resolve method", () => {

        );
            function promise(executor) {
            { status: "fulfilled", value: 3 },
    test("no parameters", () => {
            { status: "fulfilled", value: 42 },
        expect(rejectionReason).toBeInstanceOf(TypeError);
    test("returns a Promise", () => {
        ]);
                executor(fn, fn);


        runQueuedPromiseJobs();
        Promise.allSettled().catch(reason => {
    });
                resolvedValues = values;
                executor(fn, fn);
                resolvedValues = values;

        }).toThrow(TypeError);
            { status: "fulfilled", value: "foo" },
            }
        expect(promise).toBeInstanceOf(Promise);
        function fn() {}
            function promise(executor) {
        Promise.allSettled([promise1, promise2, promise3]).then(
        Promise.allSettled([promise1, promise2, promise3]).then(

    });
            values => {
            }
    expect(Promise.allSettled).toHaveLength(1);
        const promise1 = Promise.resolve(3);
        expect(wasRejected).toBeFalse();
            { status: "rejected", reason: "foo" },
            function promise(executor) {

        runQueuedPromiseJobs();
            Promise.allSettled.call(promise, []);


        expect(() => {
            values => {
        let wasRejected = false;
    });
    });
            },

});
            { status: "fulfilled", value: 3 },

                executor(fn, fn);
        let rejectionReason = null;
        let resolvedValues = null;
        let wasRejected = false;
        });
            }
            { status: "fulfilled", value: 42 },
        }).toThrow(TypeError);
        expect(wasRejected).toBeFalse();
test("length is 1", () => {
            },
        const promise3 = new Promise((resolve, reject) => {
        expect(() => {
        });

    test("cannot invoke capabilities executor twice", () => {
        const promise2 = 42;
});

            Promise.allSettled.call(promise, []);
        const promise2 = 42;
        runQueuedPromiseJobs();
            () => {
        }).toThrow(TypeError);
            () => {
        }).toThrow(TypeError);

            }
        expect(() => {
                executor(fn, undefined);
        });

        );
                wasRejected = true;
            Promise.allSettled.call(promise, []);
        const promise1 = Promise.resolve(3);
        expect(() => {

        let resolvedValues = null;
        expect(rejectionReason).toBeInstanceOf(TypeError);
            rejectionReason = reason;
        ]);
                executor(fn, fn);
        const promise = Promise.allSettled();

            rejectionReason = reason;
describe("normal behavior", () => {
            Promise.allSettled.call(promise, []);
describe("exceptional behavior", () => {
    });
});
    test("reject", () => {
        const promise3 = new Promise((resolve, reject) => {
                executor(undefined, fn);

    });
        });
            resolve("foo");
            function promise(executor) {}

        runQueuedPromiseJobs();
        expect(resolvedValues).toEqual([
    });
    test("non-iterable", () => {
        Promise.allSettled(1).catch(reason => {
        let rejectionReason = null;
    test("resolve", () => {
            }
                wasRejected = true;
            reject("foo");

