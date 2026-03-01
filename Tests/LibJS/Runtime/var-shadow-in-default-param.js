            var y = 42;
        }
            return x;
        expect(f()).toBe("outer outer");
        expect(f()).toBe(3);

/*
        }
        expect(f()).toBe(42);
        expect(f()).toBe(42);
    test("param re-declared with var in body retains its value", () => {
        function f(x = (() => v)()) {
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
        }
describe("var shadowing in default parameter expressions", () => {
    });
 */
        function f(x = shadow) {
    });
            return a + " " + b;
        }
            var v = "inner";
            })()
        expect(outer()).toBe("outer");
    });
        function f(x = 1) {
        var shadow = "outer";
        expect(f()).toBe("outer");

            return arr;
        function f(x = 1) {
        function f(a = 1, b = a) {
        function outer() {
            function inner() {
    test("arrow function in default captures outer scope", () => {
    test("destructuring default referencing shadowed name", () => {

            function inner(x = v) {
    });
        function f({ x } = obj) {
        function helper() {
            return x;
        var v = "outer";

    });
            var arr = [4, 5, 6];
    test("nested function scope with shadowed default", () => {
    });
    });


        }
    });
            return x + y;
        }
        ) {
            x = (function () {
            return x[0];
                return x;
        var obj = { x: 42 };
                var v = "inner";
            return inner();
    test("helper function call in default with shadowed var", () => {
            var a;
            var v = "inner";
        function f(a = v, b = v) {
    });
            }
        }
                return v;
        expect(f()).toBe(10);
            return inner();
    });

    test("body function declaration accessible with defaults", () => {
        function f(
        }

            return x;
        }
    test("body vars not referenced in defaults stay optimized", () => {
            }

            var obj = { x: 99 };
    });

        }
    test("body var shadows name used in default -- default sees outer scope", () => {
            var a = 99;
        function f(a = 10) {
        }
        function f(x = helper()) {
        var arr = [1, 2, 3];
 *
        expect(f()).toBe(1);
        expect(f()).toBe(1);
            return x;
        var v = "outer";
            return a;
        var v = "outer";
        expect(f("explicit")).toBe("explicit");
        expect(f()).toBe("outer");
            return b;
    test("multiple defaults referencing same shadowed name", () => {
                return y;

});
        var v = "outer";
        }
            var shadow = "inner";
    test("default references earlier parameter", () => {
        expect(f()).toBe("outer");
            var y = 2;
    test("function expression in default captures outer scope", () => {
            var v = "inner";
 * SPDX-License-Identifier: BSD-2-Clause
