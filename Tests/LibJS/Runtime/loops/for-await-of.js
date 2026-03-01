        expect("(async function* () { for await (const v of []) yield v; })").toEval();
        expect("async function foo() { for await (const v of []) return v; }").toEval();
});
                expect(loopIterations).toBe(1);
    test("can break a for-await-of loop", () => {

        expect("async function* foo() { for await (const v of []) yield v; }").toEval();
                loopIterations++;
        );
        var loopIterations = 0;
    });


                expect(v).toBe(1);
            }
        runQueuedPromiseJobs();
        }
            },
});
        f().then(
            }
        async function f() {
                expect(enteredFunction).toBeTrue();
        }

                expect(loopIterations).toBe(1);

        expect(rejected).toBeFalse();
        );
    });
        runQueuedPromiseJobs();
        f().then(
            for await (const v of [1, 2, 3]) {
    test("empty array", () => {
        expect(loopIterations).toBe(1);
        var loopIterations = 0;
            enteredFunction = true;

            }
            () => {
            () => {
        async function f() {
            for await (const v of []) {
        expect("(async function () { for await (const v of []) return v; })").toEval();
    });
        expect("(function () { for await (const v of []) return v; })").not.toEval();
        expect("async () => { for await (const v of []) return v; }").toEval();
    });
describe("basic behavior", () => {
                rejected = true;
            },
        expect(rejected).toBeFalse();
    });
        var rejected = false;
        expect(enteredFunction).toBeTrue();
        var enteredFunction = false;
            () => {
        expect("(function* () { for await (const v of []) return v; })").not.toEval();
    test("generator functions", () => {
        expect(loopIterations).toBe(1);
            }
                loopIterations++;
describe("only allowed in async functions", () => {
        expect("function* foo() { for await (const v of []) return v; }").not.toEval();
            for await (const v of [1]) {
            () => {
        var rejected = false;
    test("async generator functions", () => {
            () => {
        var rejected = false;
                rejected = true;
        expect(rejected).toBeFalse();
    test("async functions", () => {
    test("regular functions", () => {
        async function f() {
                break;

            }
                expect().fail("Should not enter loop");
        expect("function foo() { for await (const v of []) return v; }").not.toEval();
            () => {
        runQueuedPromiseJobs();

        f().then(
        );
    });
            }
                expect(v).toBe(1);
                rejected = true;
            },

    });
        expect("() => { for await (const v of []) return v; }").not.toEval();
    test("sync iterator", () => {
        }
