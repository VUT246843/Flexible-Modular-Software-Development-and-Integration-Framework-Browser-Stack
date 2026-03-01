    test("works with any object", () => {
    });
        expect(finallyWasCalled).toBeTrue();
            finallyWasCalled = true;
    test("returns a Promise object different from the initial Promise", () => {
        expect(initialPromise).not.toBe(finallyPromise);
        expect(typeof catchFinallyArg).toBe("function");
        new Promise((_, reject) => {
            then: (thenFinally, catchFinally) => {
    expect(Promise.prototype.finally).toHaveLength(1);
describe("normal behavior", () => {
            finallyWasCalled = true;
        let resolvePromise = null;
});
        expect(typeof thenFinallyArg).toBe("function");
        const onFinally = () => {};
        });
            resolvePromise = resolve;

        expect(thenFinallyArg).not.toBe(catchFinallyArg);
        const initialPromise = new Promise(() => {});
        let finallyWasCalled = false;
        expect(() => {
        }).finally(() => {
        rejectPromise();
                thenFinallyArg = thenFinally;

            rejectPromise = reject;
    });

        runQueuedPromiseJobs();
        }).finally(() => {
        const thenable = {
    test("this value must be an object", () => {
    });
        new Promise(resolve => {
        let rejectPromise = null;
        Promise.prototype.finally.call(thenable, onFinally);
        const finallyPromise = initialPromise.finally();
        }).toThrowWithMessage(TypeError, "foo is not an object");
        expect(finallyPromise).toBeInstanceOf(Promise);

test("length is 1", () => {
        let finallyWasCalled = false;
    });
        let catchFinallyArg = null;
        runQueuedPromiseJobs();
        expect(finallyWasCalled).toBeTrue();
        resolvePromise();

            Promise.prototype.finally.call("foo");
        };
});
                catchFinallyArg = catchFinally;
describe("errors", () => {
        });
    });
    test("finally() onFinally handler is called when Promise is rejected", () => {
    test("finally() onFinally handler is called when Promise is resolved", () => {
});
        let thenFinallyArg = null;
            },
