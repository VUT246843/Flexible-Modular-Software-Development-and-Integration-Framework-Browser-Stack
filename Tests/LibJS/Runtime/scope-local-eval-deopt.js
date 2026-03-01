        }
                    }

            return x * 100 + innerResult;
                return sharedName111;
        function outer() {
            function bar(doEval) {
        }
                let blockLet = 20;
        }
        expect(a()).toBe(66);
            let aVar = 1;
            eval("var sharedName111 = 'local'");
        globalThis.existingGlobal456 = 100;
            let x = 1;
            var a = 1;
                let before = c;
        const globalEval = eval;
            var x = 1;
            let x = 5;
                return bVar + c();
            let indirectResult = indirectEval("typeof localVar");
                    return cVar + evalVar;
        expect(result + globalVar).toBe(100300);
        expect(globalThis.existingGlobal456).toBe(200);

    });
        expect(foo()).toBe(30);
                return x * 10 + innerX;
            }
    test("conditional eval - false", () => {
                    return level4();
        function foo() {
                let bVar = 2;
                eval("var y = 10");
                    eval("var evalVar = 4");
                    eval("var cEval = 30");
            };

                eval("var a = 10; var b = 20; var c = 30;");
    });
    });
            return aVar + b();
                eval("var bEval = 20");
        expect(a()).toBe(10);
        expect(foo(1)).toBe("truthy");
                }
                return x + y;
    test("eval creating variable that shadows outer scope", () => {
                eval("var x = 2");
        expect(outer()).toBe("local");
            let barResult = bar();
                function level3() {
        delete globalThis.existingGlobal456;

                eval("var c = 2");
            return before * 1000 + after;
 *
        function outer() {
            let result = eval("local") + 100;
    });
    });
    });
    });
            return aVar + aEval + b();
            let outerLet = 10;
            let local = n | 0;
            return bar(doEval);
            function inner() {
            }
            return result;
        function outer(a, b) {
    test("deep nesting where only innermost has eval", () => {
        }
        }
    });
    test("eval as argument to another function call", () => {
        expect(outer()).toBe(123);
            return result + "_" + fExists;
        }
            }
        }
        }
        function foo(n) {
            return String(eval("local"));
            function inner() {
    test("multiple levels of nesting", () => {
                let bVar = 2;
        function foo(doEval) {
        delete globalThis.testGlobal789;
        expect(foo(false)).toBe("undefined");
    });
            }
        expect(foo(true)).toBe("number");
            var x = 1;
    test("eval shadowing global does not modify actual global", () => {
    test("eval with function declaration", () => {
        function foo(n) {
        expect(foo(21)).toBe("42");

    });
            }
    test("strict mode eval does not affect outer scope", () => {

        }
        function outer() {
            }

                eval("var dynamicVar = 42");
                result = outerLet + blockLet + evalVar;
            var c = 1;
    });
        expect(foo(5)).toBe(6);
        }
                return level3();
    test("eval with same variable name at multiple levels", () => {
                "use strict";
                    return x;
            }
    });
    test("eval shadows variable from outer function within same function", () => {

        }
        }

            function bar(doEval) {
            return result + outerLet;
    });
            }
            }
        expect(level1()).toBe(10);
        }
        }
            var x = 1;
    });

    });
            return directResult + "_" + indirectResult;
                    let cVar = 3;
            return testGlobal789;
            let innerResult = inner();
    });

        expect(outer()).toBe("42_false");
        }


        function outer() {
        function foo(doEval) {
        }
                let v2 = 2;
            return sum;
            var c = 1;
    test("eval var vs closure let", () => {
                function c() {
            function inner() {
                    let v3 = 3;

    });
});
                }
            function inner() {
        globalThis.testGlobal789 = "original";


            const arrow = () => {
        expect(foo(23)).toBe(123);
            let local = n * 2;
            })();
        var globalVar = 100;
            var x = 1;
    test("eval in catch block", () => {
            } catch (e) {
                let after = c;
    test("typeof on variable that might be created by eval - true", () => {
            return eval(code) | 0;
        expect(foo()).toBe("300_undefined");

    });
            let directResult = eval("globalForTest");
            let local = n;
        expect(foo(false)).toBe(1);
                return x;

            (function () {
            }
        }
        }
            let barResult = bar();
            let innerResult = inner();
        }
            if (doEval) {

                return eval("closureVar + 50");
                throw new Error("test");
            eval("var aEval = 10");

                function inner() {
        function foo(doEval) {
            return typeof dynamicVar;

            function inner() {
        expect(outer(1, 2)).toBe("1_100");
        expect(foo(true)).toBe(2);
                        return v1 + v2 + v3 + v4;
            let code = "local + 11";

        expect(typeof localToFoo).toBe("undefined");
            let sum = 0;
        expect(outer()).toBe(1);

        expect(outer()).toBe(300);
            }
        }
            return bar(doEval);
                sum += loopVar;
        expect(outer()).toBe(150);
                return localCounter;
    test("global-level eval creates global variable", () => {
        }
        }
 */
            return r1 + "_" + r2 + "_" + r3 + "_" + counter;
    });
            if (doEval) {
            var c = 1;
        expect(foo()).toBe(1060);
        function outer() {
    test("eval accessing closure variables", () => {

                eval("var a = 100");
            let result = 0;
        }
                    eval("var x = 3");

            }
                if (doEval) eval("var c = 2;");
            return inner();
                return before * 10 + after;
            return a * 1000 + barResult;
        expect(outer()).toBe(12);
        function a() {
            function middle() {
                let innerX = inner();
            }
            for (let i = 0; i < 3; i++) {
    test("eval in child function does not affect parent lookups", () => {

        }
        expect(foo()).toBe(11);
        function outer() {
        function foo() {
            let before = globalVar;
            }
        }
    });
                if (doEval) eval("var c = 2;");
 * SPDX-License-Identifier: BSD-2-Clause
        function outer() {
    });
                    return cVar + cEval;
        }
    test("eval in comma expression", () => {
                eval("var x = 2");
        delete globalThis.sharedName111;
                return c;
                eval("var evalVar = 30");
                return a + b + c;
            }
                var x = 2;
    });
        function foo() {
    });
            function bar() {
        expect(globalThis.testGlobal789).toBe("original");

                eval("var x = 10");
    });
                        eval("var v4 = 4");
    });
            return x + innerResult;
            let closureVar = 100;
    test("eval as subexpression of binary operator", () => {
    test("multiple variables created by single eval", () => {
    test("arrow function containing eval", () => {
            return inner();
            return x * 10 + barResult;
            let r2 = inner();
                }
            let indirectEval = eval;
                eval("var dynamicVar = 42");
            let v1 = 1;
            let middleResult = middle();
    test("eval result used in assignment expression", () => {
            function inner() {
                return a;
        function foo() {
            return level2();
        function foo() {
        function foo(n) {
            let x = 100;
        function level1() {
                return c;
            return x;
            return x * 100 + middleResult;
        expect(outer()).toBe(112);
        }
        globalEval("existingGlobal456 = 200");
        }
            eval("var localToFoo = 42");
        }
        function foo(doEval) {
        }
        function foo() {
        }
        function a() {
            let r3 = inner();
        function foo(n) {
/*
    });
    });
            let innerResult = inner();
            }
                return x + y;
        expect(foo()).toBe("shadowed");
            function inner() {
                eval("var loopVar = i * 10");
            return typeof dynamicVar;
            let local = n;
    test("eval in multiple nested functions at different levels", () => {
        delete globalThis.globalTestVar123;
            eval("var globalVar = 200");
            function level2() {
        expect(outer()).toBe("0_1_2_3");
        // Use indirect eval to execute in global scope
    test("global-level eval can modify existing global", () => {

        var globalForTest = 100;
            function b() {
        globalThis.sharedName111 = "global";
    });
            function bar() {
    test("nested function accesses eval-created var in parent, not global", () => {
    });
    test("indirect eval uses global scope", () => {
            }
            let after = globalVar;
    });
                eval("var localCounter = " + counter);
    test("repeated calls to function with eval", () => {
describe("scope-local eval deoptimization", () => {
                eval("var x = 2");
    test("eval as subexpression of ternary operator", () => {
            let result = arrow();
        expect(globalThis.globalTestVar123).toBe(999);
        function outer() {
                return y;
        expect(foo(0)).toBe("falsy");
            return localToFoo;
            eval("var testGlobal789 = 'shadowed'");
                let y = 2;
            var counter = 0;
            var localVar = 200;
    test("typeof on variable that might be created by eval - false", () => {
            var globalForTest = 300;
            let r1 = inner();
            function b() {

            let fExists = typeof f !== "undefined";
    test("eval in for loop", () => {
        function outer() {
            return a + "_" + innerResult;
    });
        let result = foo();
            }
        function outer() {
    test("block scope within function containing eval", () => {
    test("direct eval in function does not create true global", () => {
            return x;
            }


                counter++;
        function foo() {
        function foo() {
        function foo() {
        globalEval("var globalTestVar123 = 999");
        expect(globalThis.sharedName111).toBe("global");
    test("eval does not affect function parameters", () => {
        expect(foo()).toBe(70);
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
        }
    test("eval in IIFE inside function", () => {
                return f();
                eval("var y = 200");
        function foo(n) {
                eval("function f() { return 42; }");
            return eval("local") ? "truthy" : "falsy";
            let local = n;
            return (0, eval("local + 1"));
    });
    });
            return result + x;

            }
        expect(foo(3)).toBe(14);
        expect(foo()).toBe(2);
                return bVar + bEval + c();
            let result = inner();
            var x = 1;
                }
    test("conditional eval - true", () => {
        expect(foo()).toBe(42);
            function inner() {
        const globalEval = eval;
            {
                    function level4() {
            return inner();
    });
            }


            try {
            let aVar = 1;
                function c() {
        expect(outer()).toBe(20);
                    let cVar = 3;
