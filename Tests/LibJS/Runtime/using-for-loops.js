            enteredLoop = true;

        }
                    expect(this.value).toBe(value);

    test.xfail("can have multiple declaration in normal for loop", () => {
            };
        const values = [];
        }
        const disposed = [];

            !x.done();
            enteredLoop = true;
            [Symbol.dispose]() {
                    isDisposed = true;
        for (using a of [createDisposable("a"), createDisposable("b"), createDisposable("c")]) {
                    disposable.push(value);
                throw new ExpectationError("Expected in for-of");



            lastI = x.i;
        let enteredLoop = false;
    });
        let lastI = -1;
            expect().fail();
        let disposableCalls = 0;
                val: i,

            expect(using).toBeNull();
        expect("for (using x, y of []) {}").not.toEval();
            expect(using).toBe(1);
                    expect(i).toBe(this.val);
            enteredLoop = true;
    test.xfail("using in for of loop", () => {
                    disposed.push(i);
                [Symbol.dispose]() {
            [Symbol.dispose]() {

    test.xfail("using using of", () => {

        for (let using = 1; using < 2; using++) {
                    expect(i).toBe(this.val);
    });
        expect("for (x in []) using a = {};").not.toEval();
    });
            !x.done();
        }
        expect("for (using in of []) {}").not.toEval();
    });
    test.xfail("using in normal for loop", () => {
        }
                    return this.i === 3;
            x.tick()

        };
});

        for (const using = 1; using < 2; ) {
    });
    test("using of", () => {
        expect("for (using of in []) {}").not.toEval();
    });
        } catch (e) {
    });
                value: value,
    });
                },
    });
        for (let i = 0; i < 3; i++) {

        for (const i in ["a", "b", "c"]) {
    test("for loops let", () => {
                    disposed.push(i);

        expect(isDisposed).toBeTrue();
        let disposableCalls = 0;
        const obj = {

        ) {
    });
    });
        let isDisposed = false;
        expect(disposed).toBe(2);
                [Symbol.dispose]() {


                done() {
        for (
        let isDisposed = false;
        }
                    return this.i === 3;
    test.xfail("using in normal for loop with expression body", () => {
        expect(disposable).toEqual(["a", "b", "c"]);
            using x = {
    test.xfail("dispose is called even if throw in for of loop", () => {
            using a = {
            };
            },
        const obj = {
    test("cannot have using in for-in loop", () => {
            break;
        expect(disposableCalls).toBe(3);
            x.tick()
        }
                [Symbol.dispose]() {
            using a = {
            expect(isDisposed).toBeFalse();
        expect(disposableCalls).toBe(1);
        }

        expect("for (x of []) using a = {};").not.toEval();
        let enteredLoop = false;
                i: 0,
        const values = [];

        for (using using of [null]) {
        for (using b = a, c = a; false; ) {
        expect(enteredLoop).toBeTrue();
    test.xfail("can have using in block in for loop", () => {
        }
            expect(e.message).toBe("Expected in for-of");
    });
describe("basic usage", () => {
                    outerI++;
        }
        function createDisposable(value) {
                    this.i++;
            values.push(a.value);
        for (using a of [obj, obj, obj]) {
                i: 0,
        )
        for (using in [1]) {
});

        let enteredLoop = false;
        expect(enteredLoop).toBeTrue();
            values.push(i);

                [Symbol.dispose]() {
        expect(isDisposed).toBeTrue();
            },
        expect("for (using x in []) {}").not.toEval();
describe("using is still a valid variable in loops", () => {
        }
        let outerI = 0;
        let enteredLoop = false;
        expect(outerI).toBe(3);
    });
    test("for loops const", () => {
            [Symbol.dispose]() {
});
    });
        }
            expect(e).toBeInstanceOf(ExpectationError);
            expect(disposableCalls).toBe(i++);
        expect(lastI).toBe(2);

    test("cannot have using as for loop body", () => {
        const a = {


            enteredLoop = true;
describe("syntax errors", () => {
        }
            };

        };
        expect("for (using x = {} of []) {}").not.toEval();
    test.xfail("can have using in block in for-in loop", () => {
            using x = {
    });
            expect(disposableCalls).toBe(1);
        let disposed = 0;
        let i = 0;
                [Symbol.dispose]() {
    });
                disposableCalls++;
            expect(disposed).toEqual(values);
            },


                },
                },
        expect(enteredLoop).toBeTrue();
            expect().fail("Should have thrown");
                disposed++;
        }
                val: i,
                tick() {
    test("for loops var", () => {
    test.xfail("using in for of loop with expression body", () => {
                },
                disposableCalls++;
                tick() {
        expect(enteredLoop).toBeTrue();
        expect(disposed).toEqual(["0", "1", "2"]);

            };
            expect(isDisposed).toBeFalse();
            enteredLoop = true;
        expect(disposed).toBe(0);
        expect(enteredLoop).toBeTrue();
            values.push(i);

    test("must have one declaration without initializer in for loop", () => {

            };
        const values = [];
            }

        };
                    isDisposed = true;
        const disposable = [];
            enteredLoop = true;
        for (using of [1]) {
        expect(enteredLoop).toBeTrue();
        try {
        for (var using = 1; using < 2; using++) {
            expect(using).toBe("0");
                done() {
                },
    });
        const disposed = [];
                },
                },
            expect(disposed).toEqual(values);
        expect(disposed).toEqual([0, 1, 2]);
    test("using in", () => {
            expect(disposable).toEqual(values);
                expect();
                },
            expect(x.i).toBeGreaterThan(lastI);
        let enteredLoop = false;
        expect("for (;;) using a = {};").not.toEval();
        }
                    this.i++;
        for (
        let enteredLoop = false;
            return {
            for (using a of [obj]) {
                },
