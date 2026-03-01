        expect(a).toEqual([1, 2, 3]);
        } catch (e) {
        for (f.a of "abc");
            for (let k of o) {
        expect(() => {
        for (const char of new String("hello")) {

        [5, 6],
                return {
        };
});
        expect(() => {
        const b = {};

    test("right hand side is a primitive", () => {

                        }
        [3, 4],
        for (const char of "hello") {
    test("iterate through string", () => {

        expect(a).toEqual(["h", "e", "l", "l", "o"]);
                        if (this.i++ === 3) {
            fCalled = true;
                    },
        const a = [];

});
                    },
describe("special left hand sides", () => {
    for (let [a, b] of [
        const o = {
        }).toThrowWithMessage(ReferenceError, "Invalid left-hand side in assignment");
            },
        for (const v of [1, 2]) {
            [Symbol.iterator]() {
    });



});
describe("correct behavior", () => {
        expect(vals).toEqual([1, 2]);
        // were all collected at once before the for-of body was executed, instead of getting
                            throw new Error();
    });
        }

        }
            }
        }
        function f() {
        const a = [];
            }
        expect(a).toEqual([1, 2, 3]);
        // This tests against the way custom iterators used to be implemented, where the values
            },
            eval("for (f() of [0]) {}");
                };

    test("Cannot change constant declaration in body", () => {
        [1, 2],
        for (char of "abc");
            return b;
            expect(() => v++).toThrowWithMessage(TypeError, "Invalid assignment to const variable");
        counter++;
        const o = {
    });
                a.push(k);
    });
    test("loops through custom iterator if there is an exception thrown part way through", () => {
        }).toThrowWithMessage(TypeError, "123 is not iterable");
        // Does not fail since it does not iterate but prettier does not like it so we use eval.
    expect(counter).toBe(3);
        try {
            for (const _ of { foo: 1, bar: 2 }) {
        }
            vals.push(v);

        expect(f().a).toBe("c");
            a.push(num);
        }
        expect(char).toBe("c");
        const a = [];
    });
                    i: 0,
        expect(() => {
            expect().fail();
    test("allow member expression of function call", () => {
    let counter = 0;
        const a = [];
                    next() {
        // because the result of a call is not a valid assignment target.

    test("use already-declared variable", () => {
            for (const _ of 123) {
    test("iterate through array", () => {
        }
        expect(a).toEqual(["h", "e", "l", "l", "o"]);
            a.push(k);
        const vals = [];
        expect(f.a).toBe("c");
            }
                };
        expect(a + 1).toBe(b);
        for (const k of o) {
        function f() {
        const a = [];
    test("right hand side is an object", () => {
                        }

        }).toThrowWithMessage(TypeError, "[object Object] is not iterable");

    test("call function is allowed in parsing but fails in runtime", () => {
    });
});
    ]) {
        var fCalled = false;
            return {};
        expect("for (f() of []);").toEvalTo(undefined);

                    next() {
        };
        }

            a.push(char);
    test("respects custom Symbol.iterator method", () => {
        // f() is evaluated as the LHS, then ReferenceError is thrown
                            return { done: true };
        expect(fCalled).toBeTrue();

    });

                        return { value: this.i };
            a.push(char);
describe("errors", () => {
                    i: 0,
        // the values one at a time
            expect(a).toEqual([1, 2, 3]);

    });
                        if (this.i++ == 3) {

        const f = {};
        for (f().a of "abc");
    });
    }
    test("iterate through string object", () => {
    });
            [Symbol.iterator]() {

        var char;
        for (const num of [1, 2, 3]) {
test("allow binding patterns", () => {
    test("allow member expression as variable", () => {
    });
                return {
        }
                        return { value: this.i, done: false };
    });
