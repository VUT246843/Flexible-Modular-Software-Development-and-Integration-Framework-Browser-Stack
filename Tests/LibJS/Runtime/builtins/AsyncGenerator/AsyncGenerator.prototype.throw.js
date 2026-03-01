                expect().fail("Generator did NOT throw an unhandled exception.");
    const injectedCompletionGeneratorObject = injectedCompletionGenerator();
            })
                expect(result.done).toBeFalse();
            });
                expect(result.value).toBe(1337);
        generator.prototype.throw.call("foo").catch(error => {
            .then(result => {
                expect(result.done).toBeTrue();
        runQueuedPromiseJobs();
            yield e;
        let rejection = null;
    test("throw from Completed", () => {
            })
});
        generatorTwoIterator
        runQueuedPromiseJobs();
        expect(rejection.message).toBe("Not an object of type AsyncGenerator");
        generatorTwoIterator
            .catch(e => {
        expect(rejection).toBeInstanceOf(TypeError);
            });
            .catch(e => {
        injectedCompletionGeneratorObject
        yield 1337;
        runQueuedPromiseJobs();
    });
                expect(result.value).toBeUndefined();

            .catch(e => {
            });
    });
                expect(e).toBe(1337);
        runQueuedPromiseJobs();
        injectedCompletionGeneratorObject
            yield 1;
    });
            })
            .then(result => {
    const emptyGenerator = emptyGeneratorFunction();
            .throw(999)
            .then(result => {

            .next("bad1")
        async function* generator() {}
            })
                expect().fail("Generator did NOT throw an unhandled exception.");
        runQueuedPromiseJobs();
            .catch(e => {
    });

                expect(result.value).toBe(9999);
        expect(emptyGeneratorFunction.prototype.throw).toHaveLength(1);
describe("correct behavior", () => {
        runQueuedPromiseJobs();
            .then(() => {
        runQueuedPromiseJobs();
            .catch(e => {

                expect().fail(`Generator threw an unhandled exception: ${e}`);
    async function* injectedCompletionGenerator() {

        runQueuedPromiseJobs();
    async function* generatorTwo() {
            })
            .next("bad2")
    });

        generatorTwoIterator
        injectedCompletionGeneratorObject
                expect(result.done).toBeFalse();
                expect(e).toBe(999);
                expect(result.done).toBeTrue();
            });
            .throw(1337)
            .catch(e => {
                expect(result.value).toBe(1);
            .then(() => {
                expect().fail("Generator did NOT throw an unhandled exception.");
            .then(result => {
                expect(e).toBe(123);
            });


                expect().fail(`Generator threw an unhandled exception: ${e}`);

                expect().fail(`Generator threw an unhandled exception: ${e}`);
            })
            .next("bad2")
                expect(result.done).toBeFalse();
        yield 123;
            })
        }
            .throw(9999)
    }

            .then(result => {
            })
            });
                expect(result.value).toBeUndefined();
    test("throw from SuspendedYield", () => {


        try {
        runQueuedPromiseJobs();
        emptyGenerator
    test("throw from SuspendedStart", () => {

                expect().fail(`Generator threw an unhandled exception: ${e}`);
    test("this value must be an AsyncGenerator object", () => {
        });
        emptyGenerator
        } catch (e) {
            .catch(e => {

            });
            .catch(e => {
describe("errors", () => {
                expect().fail(`Generator threw an unhandled exception: ${e}`);
    test("throw completion is injected into generator", () => {
    }
            rejection = error;
});
            .throw(123)

            });
    test("length is 1", () => {
    async function* emptyGeneratorFunction() {}
    });
            .next("bad1")
    const generatorTwoIterator = generatorTwo();
            .then(() => {
