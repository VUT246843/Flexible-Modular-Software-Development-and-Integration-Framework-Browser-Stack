            Promise.race.call(promise, []);
        });
            }
            }
        Promise.race(1).catch(reason => {

        }).toThrow(TypeError);
    });
                executor(undefined, fn);
        const promise3 = new Promise((resolve, reject) => {

        expect(() => {
    });
            rejectionReason = reason;
        runQueuedPromiseJobs();
                executor(fn, fn);

            () => {
            reason => {
        let rejectionReason = null;
                wasRejected = true;
            rejectionReason = reason;
    test("resolve", () => {
                executor(fn, undefined);
        }).toThrow(TypeError);

});
                executor(fn, fn);


    test("returns a Promise", () => {
            function promise(executor) {}
describe("normal behavior", () => {
        Promise.race([promise1, promise2, promise3]).then(

        const promise = Promise.race();
                rejectionReason = reason;
            },
        expect(wasRejected).toBeFalse();
        expect(rejectionReason).toBeInstanceOf(TypeError);
    expect(Promise.race).toHaveLength(1);
            () => {

        const promise1 = new Promise((resolve, reject) => {
        expect(promise).toBeInstanceOf(Promise);
            function promise(executor) {
            function promise(executor) {
                executor(fn, fn);
        expect(() => {
            }
        expect(() => {
            function promise(executor) {
    test("cannot invoke capabilities executor twice", () => {
    test("non-iterable", () => {
            }



        let rejectionReason = null;

            value => {
                executor(fn, fn);
    test("no parameters", () => {
        let resolvedValue = null;
                resolvedValue = value;

        expect(resolvedValue).toBe(3);
            },
        );

            reject("foo");
        });
    });
        runQueuedPromiseJobs();
    });
        expect(rejectionReason).toBeInstanceOf(TypeError);
        let rejectionReason = null;
            Promise.race.call(promise, []);

        const promise2 = 42;
        const promise1 = Promise.resolve(3);

        expect(wasResolved).toBeFalse();
        expect(() => {
        let wasResolved = false;
describe("exceptional behavior", () => {
});
        let wasRejected = false;
        }).toThrow(TypeError);
        }).toThrow(TypeError);
        const promise3 = Promise.resolve(3);
        const promise2 = 42;

            Promise.race.call(promise, []);
    });
test("length is 1", () => {
});

        expect(rejectionReason).toBe("foo");
        });
            resolve("foo");
            Promise.race.call(promise, []);
        runQueuedPromiseJobs();
    });
    test("promise without resolve method", () => {
        runQueuedPromiseJobs();
        );
            }
                wasResolved = true;
        });
        Promise.race([promise1, promise2, promise3]).then(
    });
    test("reject", () => {
        function fn() {}

        Promise.race().catch(reason => {
