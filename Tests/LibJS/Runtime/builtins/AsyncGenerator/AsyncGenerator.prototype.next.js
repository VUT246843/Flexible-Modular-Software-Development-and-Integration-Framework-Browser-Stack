    });
        expect(seventhRunResult).toBe(9);
    });
        expect(rejection.message).toBe("Not an object of type AsyncGenerator");
        implicitReturnGenerator
        let rejection = null;
        expect(fifthRunResult).toBe(7);
        generator.prototype.next.call("foo").catch(error => {
describe("correct behaviour", () => {
    async function* generatorFunction() {
        expect(secondRunResult).toBe(3);
            })
            runQueuedPromiseJobs();
        0xbbadbeef;
        expect(sixthRunResult).toBe(8);
        yield b + 1;

    const generator = generatorFunction();
        });
        runQueuedPromiseJobs();
    });
            .then(() => {
                expect(iteratorResult.value).toBeUndefined();
        runQueuedPromiseJobs();
        expect(ninthRunResult.value).toBeUndefined();
        return Promise.resolve(b + 6);
    });
        yield 1;
            });
            .catch(e => {
        const fourthRunResult = runGenerator("bad3");
            .next("bad9")
    }
    });
    test("gets undefined from implicit return", () => {
                expect().fail("Unhandled exception generator threw an unhandled exception in Completed state.");
        expect(eighthRunResult.done).toBeTrue();
            .then(iteratorResult => {
                    expect().fail(`Generator threw an unhandled exception: ${e}`);

        const firstRunResult = runGenerator("bad1");

        await Promise.resolve(b);
            });
        expect(rejection).toBeInstanceOf(TypeError);
                expect(iteratorResult.done).toBeTrue();
                .then(value => {

    test("this value must be an AsyncGenerator object", () => {
        async function* generator() {}
        const sixthRunResult = runGenerator("bad5");
                    result = value;
            .then(iteratorResult => {
            });
                expect(iteratorResult.done).toBeTrue();
        expect(fourthRunResult).toBe(6);
    });
    }

                .catch(e => {
            })
    const unhandledExceptionGenerator = unhandledExceptionFunction();
    test("can yield", () => {
        const thirdRunResult = runGenerator(4);
        yield Promise.resolve(b + 2);
        const secondRunResult = runGenerator("bad2");
            .next("bad10")
    async function* implicitReturnFunction() {
        const fifthRunResult = runGenerator("bad4");
            const promise = generator.next(valueToPass);


            })
    });
    test("await does not yield", () => {
    async function* unhandledExceptionFunction() {
    const implicitReturnGenerator = implicitReturnFunction();

            rejection = error;
        runQueuedPromiseJobs();
        runQueuedPromiseJobs();

        const b = yield 3;
            .next("bad11")
            promise
    test("can return a value and return implicitly awaits", () => {
            expect(Object.getPrototypeOf(result)).toBe(Object.prototype);
        return unwrapIteratorResult ? result.value : result;


});
});
        expect(eighthRunResult.value).toBe(10);
        unhandledExceptionGenerator
            expect(result).toBeInstanceOf(Object);
                expect().fail("Unhandled exception generator did NOT throw an unhandled exception.");
        let result = null;
                })
        expect(generatorFunction.prototype.next).toHaveLength(1);
            expect(Object.keys(result)).toEqual(["value", "done"]);
    test("gets undefined in completed state", () => {
        const seventhRunResult = runGenerator("bad6");

        });
    }
        expect(thirdRunResult).toBe(5);
        expect(ninthRunResult.done).toBeTrue();
    });

    }
describe("errors", () => {
    test("yield implicitly awaits", () => {
    test("length is 1", () => {
        yield* [Promise.resolve(b + 3), Promise.resolve(b + 4), Promise.resolve(b + 5)];
        const eighthRunResult = runGenerator("bad7", false);
        throw 1337;

                expect(e).toBe(1337);
                });
            .catch(e => {
                expect(iteratorResult.value).toBeUndefined();

        const ninthRunResult = runGenerator("bad8", false);
        test(`generator runs valueToPass=${valueToPass}`, () => {


    test("can pass values via yield", () => {
                expect().fail(`Implicit await generator threw an unhandled exception: ${e}`);
    });
        expect(firstRunResult).toBe(1);
        await Promise.resolve(2);
    });
            .catch(e => {



    function runGenerator(valueToPass, unwrapIteratorResult = true) {
        unhandledExceptionGenerator
    });
    test("promise is rejected on unhandled exceptions", () => {
    test("generator is complete after unhandled exception", () => {
