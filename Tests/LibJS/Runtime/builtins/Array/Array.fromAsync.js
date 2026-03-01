        try {
            },
        expect(counter).toBe(1);
                yield 1;
        let promise = Array.fromAsync.call(TestArray, {
                    exceptionOrder.push("mapper");
            1: Promise.resolve(2),
        checkResult(promise);
describe("normal behavior", () => {
            try {
                2: Promise.resolve(2),
        expect(passed).toBeTrue();
            0: Promise.resolve(0),
            }
        expect(exceptionOrder).toEqual(["mapper", "iterator"]);
            async element => element * 2
        checkResult(promise);
            length: 3,
    });
        }
        };
        );
    test("from object of promises with mapfn", () => {
            2: Promise.resolve(4),
    });


        promise
    });
            } finally {
    test("does not double construct from array like object", () => {

                error = value;
        const input = [0, Promise.resolve(2), Promise.resolve(4)].values();

            await Array.fromAsync(iterator(), value => {
        const thenable = {
        let passed = false;
            })
            .then(value => {
        } catch (e) {}

                expect(value[2]).toBe(4);
        const input = [Promise.resolve(0), 1, Promise.resolve(2)].values();
        }
            await Array.fromAsync(iterator());
    test("async from sync iterable no mapfn", () => {
        }
            } finally {



        }
                throw "iterator exception";
                1: Promise.resolve(1),

            constructor() {
        try {
                0: Promise.resolve(0),
                }
        async function* iterator() {

        });
            }
});
        let promise = Array.fromAsync({
                expect(value instanceof type).toBeTrue();
                if (value === 1) {
    }
            }
                exceptionOrder.push("iterator");
test("length is 1", () => {
    asyncTest("mapper exception takes priority over iterator closure exception", async () => {
                expect(value[0]).toBe(0);
    });
        expect(error).toBeNull();
            then(resolve, reject) {
    expect(Array.fromAsync).toHaveLength(1);
        expect(exception).toBe("mapper exception");
        expect(callCount).toBe(1);


            {
});

    function checkResult(promise, type = Array) {
        checkResult(promise, TestArray);
        let exception = null;
                expect(value[1]).toBe(2);
                reject();
        let counter = 0;
    test("from object of promises no mapfn", () => {
            });
            try {
    test("async from sync iterable with mapfn", () => {
            1: Promise.resolve(2),
                callCount += 1;
        function* iterator() {
    });

        let callCount = 0;

        checkResult(promise);
        class TestArray {

                counter++;

            },
        const promise = Array.fromAsync(input);
            });
            .catch(value => {
            0: Promise.resolve(0),
                    throw "mapper exception";

    asyncTest("sync iterable is closed upon rejection", async () => {
                yield thenable;
        const promise = Array.fromAsync(input, async element => element * 2);
        let error = null;
            exception = e;
    });

            2: Promise.resolve(4),
        } catch (e) {
        checkResult(promise);
        let promise = Array.fromAsync(
        let exceptionOrder = [];
        expect(promise).toBeInstanceOf(Promise);
    });
                return value;
        });
                length: 3,
            length: 3,
                passed = true;
        runQueuedPromiseJobs();
                yield 2;

