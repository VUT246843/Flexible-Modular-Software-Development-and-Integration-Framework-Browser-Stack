    expect(`
        ) {
    });

    });
describe("parsing object literal async functions", () => {
        expect(`class Foo { async foo() { await bar(); } }`).toEval();
test("async function cannot use await in default parameters", () => {
            },
        runQueuedPromiseJobs();
            };
        expect(isCalled).toBe(true);

    test("async as a variable", () => {
        expect("class A{ static { async function* await() {} } }").not.toEval();
            return "otherValue";
    test("async as a function", () => {
        expect(`class Foo { static async foo() {} }`).toEval();
        };
            })
        async function foo() {
        expect(`async function foo() { await bar(); }`).toEval();
    test("await expression", () => {
            called = true;

        expect(`class Foo { async foo() { await; } }`).not.toEval();
        expect("async => async").toEval();
            resultValue = await foo();

        expect(`async function foo() {}`).toEval();
            then() {
        let resultValue = null;
        expect("class A{ static { class await {} } }").not.toEval();
});
    expect(calls).toBe(4);
            new Promise(resolve => {


        expect("class A{ static { function* await() {} } }").not.toEval();



        expect("\\u0061sync () => await 3").not.toEval();
        // Although it does not create an async function it is valid.
        expect(`x = { async: 3 }`).toEval();
                fulfill(isCalled);
        expect(`x = { async foo() { await; } }`).not.toEval();
        });
                resolve();
        await makeConstructorObservable(Promise.resolve(1));
    });
        await makeConstructorObservable(new Number(2));

        expect(`async function yield() {}`).toEval();
        expect(`x = { async() { } }`).toEval();
    test("simple", () => {
            get() {
            return makeConstructorObservable(Promise.reject(1));
        expect(evalResult).toBeTrue();
    async function test() {
        returnValue.then(result => {
        return promise;
        expect(`async function foo() { await; }`).not.toEval();
        expect(returnValue).toBeInstanceOf(Promise);

describe("parsing classes with async methods", () => {
    expect(`async function foo() { (function await() {}); }`).toEval();
        async function foo() {
        runQueuedPromiseJobs();
    });
        expect(evalResult).toBe(1);
            },
        expect(`\\u0061sync function foo() { await bar(); }`).not.toEval();
});
        const f = async () => ({

    function makeConstructorObservable(promise) {
        expect(`function foo() { await bar(); }`).not.toEval();
        let resultValue = null;

        expect("class A{ static { for(const await = 1; false ;) {} } }").not.toEval();
        } catch {
            return "someValue";
    test("async within a for-loop", () => {

    });
        function async(value = 4) {
        expect(resultValue).toBe("otherValue");
    test("via declaration", () => {

    });
        // Cannot escape the async keyword and get an async arrow function.
        // Unfortunately we cannot really test the more horrible case above.
                calls++;

    });
    // Even as a reference to some variable it is not allowed
        expect(isCalled).toBe(true);
            // The ignore is needed otherwise prettier puts a ';' after async.
            break;
        const obj = {
        };
    test("async returning a thanable variable that fulfills", () => {
        expect("for (async of => {};false;) {}").toEval();
    test("async returning a thanable variable without fulfilling", () => {
    });
});
                isCalled = true;
        expect("class A{ static { call(await); } }").not.toEval();
        let isCalled = false;
        }).toThrowWithMessage(ReferenceError, "'async' is not defined");
        expect(`x = { foo() { await bar(); } }`).not.toEval();
});
    test("async returning a thenable directly that fulfills", () => {
    test("async returning a thenable directly without fulfilling", () => {

        expect(`class Foo { async foo() {} }`).toEval();

            // prettier-ignore
    });
    }
            const f = async of => {
    test("async with line ending does not create a function", () => {
        expect("for (async of []) {}").not.toEval();
describe("async arrow functions", () => {
describe("await thenables", () => {
    test("await", () => {
        expect("for (\\u0061sync of => {};false;) {}").not.toEval();
    });
        expect(called).toBeTrue();

        const f = async () => await obj;
        await makeConstructorObservable(new Boolean(true));
            },
    runQueuedPromiseJobs();
        let isCalled = false;
        expect(`x = { async() { await 4; } }`).not.toEval();
    });

    test("simple", () => {
        expect("async (param) => { await param(); }").toEval();
    });
        expect("async () => { await 3; }").toEval();

        async function bar() {
        expect("class A{ static { function await() {} } }").not.toEval();
        // We use eval here since it otherwise cannot find the async function.
        });
        });
                return Promise;
        expect("async => await async()").not.toEval();
        expect(`async function await() {}`).toEval();
        const f = async () => await obj;


});
        bar();
        const returnValue = foo();
        expect(`x = { async foo() { await bar(); } }`).toEval();
                isCalled = true;
        const evalResult = eval("async(1)");
    });
        expect("async (a, b) => { await a(); }").toEval();
    expect("async function foo(x = await 3) {}").not.toEval();

            ;
            },
});
        expect("async () => await 3;").toEval();
        expect(`async
    });
        runQueuedPromiseJobs();
    test("basic syntax", () => {
            then(fulfill) {
    test("property on object called async", () => {

        );
        await makeConstructorObservable(
        f();
        expect("async async => await async()").toEval();
        } catch {}
        runQueuedPromiseJobs();
            return 2;

        var await = 4;
            resultValue = result;
        expect(`x = { async foo() { } }`).toEval();
});
                isCalled = true;
        function foo() {}`).toEval();
        async function foo(x = await) {}
            executionValue = "someValue";
        expect("for (\\u0061sync => {};false;) {}").toEval();
        expect("async param => await param();").toEval();
        expect(`x = { async

        expect("async (b = await) => await b;").not.toEval();
});

                return of;
        expect("async (a, b) => await a();").toEval();
        }
        expect("async (param) => await param();").toEval();
        expect("async (b = await 3) => await b;").not.toEval();
    expect(`async function foo() { function await() {} }`).not.toEval();
    });
        }
        expect(isCalled).toBe(true);

            then() {
        expect(async(0)).toBe(0);
        expect(`\\u0061sync function foo() { \\u0061wait bar(); }`).not.toEval();
test("basic functionality", () => {
            return value;
        }
describe("non async function declaration usage of async still works", () => {
    test("directly", () => {

                () => await 3;`).not.toEval();
        f();
    test("await expression", () => {
                foo() { } }`).not.toEval();
        expect(`x = { async: await 3, }`).not.toEval();
    });
        let executionValue = null;
                fulfill(isCalled);
            },
        expect("async param => { await param(); }").toEval();
        expect("class A{ static { let await = 3; } }").not.toEval();
        expect("for (\\u0061sync of []) {}").toEval();
test("function expression names equal to 'await'", () => {
    });
});
        let isCalled = false;
            function f() {}
        expect(`x = { foo() { await; } }`).toEval();
describe("parsing freestanding async functions", () => {
        for (
});
        const evalResult = eval("async >= 2");
        const obj = {
        expect(`async
        Object.defineProperty(promise, "constructor", {
        }
});
        });

            then(fulfill) {
        }
        expect(executionValue).toBe("someValue");
                function f() { await 3; }`).not.toEval();
describe("await cannot be used in class static init blocks", () => {
        await makeConstructorObservable({});
        f();
        expect(resultValue).toBe("someValue");
describe("await observably looks up constructor of Promise objects", () => {
        expect(`class Foo { async constructor() {} }`).not.toEval();
    expect("async function foo(x = await 3) {}").not.toEval();
        const f = async () => ({
            await makeConstructorObservable(Promise.reject(3));
        f();
    test();
        expect("class A{ static { await; } }").not.toEval();

        expect(`function foo() { await; }`).toEval();
        try {
            expect(f(43)).toBeInstanceOf(Promise);
    test("simple", () => {
        let called = false;
        let isCalled = false;
    });
    `).not.toEval();
    }
        let async = 3;
        }

    test("simple", () => {

        try {
        runQueuedPromiseJobs();

            async
        runQueuedPromiseJobs();
    });
    let calls = 0;
        expect(() => {
        expect(isCalled).toBe(true);
        expect(`async function foo() { \\u0061wait bar(); }`).not.toEval();

                isCalled = true;


        expect(`async
