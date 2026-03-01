
        }
        function go({ x = 5 }) {

            }
            }
            function inner() {
            // Arrow functions can't have function declarations in non-strict mode
                function inner() {
            };
                },

        expect(go({})()).toBe(1);
            }
    test("function declaration used in array literal", () => {
describe("function declarations accessible from closures with destructured object params", () => {

});
    });
        function go({} = {}) {
            }
                    };
            }
        let checkOdd = go({ x: false });
    test("arrow function closure over function declaration", () => {

                return x();
                return inner();
                return x + z;
                    return inner();
        function go({ a }, { b }) {
            });
            }
    test("closure in setter", () => {
        }
                return x + rest.length;
                c: (() => inner())(),
    test("IIFE closure over function declaration", () => {
        let obj = go({});
        expect(checkEven(5)).toBeFalse();

describe("function declarations in arrow functions with destructured params", () => {
                counter++;
            };
        }) {
            };
            }
    test("closure in object literal method shorthand", () => {
            let a = function () {
    test("function declaration referenced via eval", () => {
            return function () {
                return y;
            function inner() {
                return x;

            };
        function go({ x = 1 }) {
        function go({ x = 1 }) {
                };
            function inner() {
        function go({ x, ...rest }) {
            return function () {
        let result = go({});
    });
    test("destructured param with default value, plus let binding", () => {
        // let i creates a new binding per iteration
        expect(go({})).toBe(5);
                return inner();
        let result = go({});
        expect(inc()).toBe(1);
            var z = 100;
        expect(go({ a: { b: {} } })()).toBe(99);
    });

                return x ? isEven(n) : isOdd(n);
        function go([first, ...rest]) {
            function inner() {
            return { a, b };
        function go({ x = 1 }) {

        function go({ n }) {
            };
    test("basic: aliased destructured param with default", () => {
            };
        }
            }
            };

        function go({ x = 1 }, plain) {
        }
            ];
        expect(go({ x: 5 })()).toBe(10);
            function inner() {
        }
            };

            function a() {
    });

                [key]: function () {
                inner,
        expect(go({})()).toBe(101);
                    return x;
    });
    test("function declaration called during object construction in return", () => {
                return x;

    });
    });
        let resolvedValue;
            return {
// This test covers a bug where function declarations inside functions with
        expect(x).toBe("outer");
    test("rest parameter after destructured param", () => {
    });
                    return inner();
    test("arguments object interaction", () => {
            }
        expect(result[2]()).toBe(3);
                return inner();
        expect(obj.a()).toBe(3);
                return val + x;
            }
                return s;
            };

                return inner();
                },
                return function () {
    });
        }
            };
        }
            };
            return function () {
            function inner() {
                return inner();
    test("deeply nested closure", () => {
            }
                return inner();
            }
            },
            function inner() {
        expect(go({})()).toBe(2);
        expect(go({ a: { b: 99 } })()).toBe(99);
                return x;
                return inner();
        let inc = go({});
        function go({ x = 5 }, fn = () => x) {
                    return inner();

        function go({ x = true }) {
            let counter = x;
            resolvedValue = fn();
            };
                });
    });
            };
                };

        function go({ x = 1 }, ...rest) {

        expect(go({})()).toBe(10);
    test("var and function declaration coexist", () => {
            function isOdd(n) {
            };
        expect(go({})()).toBe(1);
                return null;
            return function () {
            function get() {
                    };
            }
        expect(obj.a()).toBe(1);
            }
            let inner = function () {
            function inner() {
    });
            static go({ x = 5 }) {
        function go({ x = 1 }) {
        expect(inc()).toBe(3);
        }
            }
            function inner() {
            function inner() {
            }
    });
                }
            }
            function set(v) {
                return x;
        let go = ({ x = 1 }) => {
        let checkEven = go({});
    });
        }
        expect(go({ x: 5 })()).toBe(6);
            return {

            function inner() {
            return [1, 2, 3].map(function () {
        function go({ x = 1 }) {
    });
                },
                return factorial(n);
    });
        function go({ a: { b } }) {
            return function () {
            };

            let state = x;
    });
        function* go({ x = 5 }) {
        function go({
    });
                return inner();
    test("plain param after destructured param", () => {
            return function () {
            let y = x + 1;
                },
            // but they can have them in blocks... let's use a let-bound function instead
    test("let, const, var, and function declaration all present", () => {
                a: inner(),
// that CreateVariableEnvironment (which holds function declarations) was not
            let s = 69;
            }
            };
        expect(go([{ x: 10 }], { y: 20 })()).toBe(30);
            return function () {
        }
            }
                return x * factorial(x - 1);
    // but they still create variable environments for function declarations
            function inner() {
                return a + b;

            }

            };
});
                    return x;
            constructor({ x = 5 }) {
                return s;
        expect(new C().go({})()).toBe(5);
        }
        }
    test("empty destructuring pattern with default triggers separate var env", () => {
                return a() * 2;
                return inner();
        expect(obj.go({})()).toBe(5);
            return function () {
            let key = "result";
                }
    test("array destructuring with rest", () => {
                function inner() {
                return isEven(n - 1);
        expect(result._foo()).toBe(69);
        };
            };
            function inner() {
        expect(go({})()).toBe(100);
    test("rest element in destructured param", () => {
        }
        function go({ x = 1 }) {
            function y() {
        expect(go({}, 200)()).toBe(201);
            }
    test("mutually recursive function declarations", () => {

            };
            return {
            function inner() {
    });
        expect(result._bar()).toBe(69);
                return y;
            function inner() {
            };
            return function () {
            return {
    test("array destructuring with default", () => {
    // Arrow functions don't have their own `arguments` or `this`,
    test("function declaration in switch inside function with destructured params", () => {
        expect(inc()).toBe(2);


            },
    test("multiple independent closures each see the same function declaration", () => {
            return function () {
                this.get = function () {

                return inner();
            function inner() {
            }
                }
                return increment();
        function go([{ x }], { y }) {
            return function () {
            return function () {
        expect(go({})()).toBe(5);
});

        expect(go([5])()).toBe(5);
                return x;
                return inc();


    test("destructured param shadows outer variable", () => {
                    return function () {
            return function () {
describe("generator and async functions with destructured params", () => {
            };
            }
        class C {
                return state;
            function inner() {
            };
            return function () {
            function inner() {
            }
            function inner() {
            return {
        obj.writer(42);
                return isOdd(n - 1);
                    inner(v);
            }
        function go({ x = 1 }) {
        expect(result.b).toBe(7);
            function inner() {
            go({ x = 5 }) {
        expect(fns[1]()).toBe(2);
        expect(obj.reader()).toBe(42);
        function go({ x = 1 }) {
                _foo: y,
        expect(go({})()).toBe(101);
                return ++state;

            }
        }
        function go({ x = "default" }) {
    test("closure in computed property value", () => {
            };
            function inner() {

            function inner(v) {
            };
            }
    });
            }
                };
            }
            };
                return x;
            function inner() {
            };
            }
                        return inner();

            function b() {
    });
                return arguments.length;
                return function () {
            return {
            };
        }
    test("plain param before destructured param", () => {
    test("function declaration mutates closed-over let", () => {
                return inner();
    });
            };
            };
            function inner() {

            return (function () {
                return inner();
            function inner() {
                return x;
        expect(go({ x: 5 })()).toBe(5);
            }
            };
        expect(fns[2]()).toBe(3);
            return function (n) {
        expect(go({}).value).toBe(11);
                return rest.y;
                };
            return function () {
        });
        }
            };
        }
    });
            };
    });
            function inner() {
            function inner() {
    });
        let obj = go({});
    });
                return function () {
        expect(go({ x: "passed" })()).toBe("passed");
describe("function declarations accessible from closures with complex parameter patterns", () => {
        function go({ x = 5 }) {
                return inner();
            function x() {
    test("function declaration with same name as destructured binding", () => {
                return x;
                return x;
    });
                    return inner();

                return a + b;
                return y;
                return inner();
describe("edge cases", () => {
    test("simple destructured param, no default", () => {
        let result = go({ x: 7 });
                function inner() {
    test("class method", () => {
                if (x <= 1) return 1;

                        return inner();
    });
        obj.value = 42;
            }
        expect(go({}).get()).toBe(7);
            return function () {
                return 42;
        function go({ x = 1 }) {
                return b;
        expect(go()()).toBe(42);
                return x;
            for (let i = 0; i < 3; i++) {
            }
                if (n === 0) return false;

                return x + a + b + c;
        }
                    y();
        expect(go(100, {})()).toBe(101);

                function inner() {
                _bar: function () {
        }
        function go({ x = 1 }, y = x + 10) {
            };
            let results = [];
            } catch (e) {
                return b();
                return fn();
        function go({ x = 1 }) {
            }
            function isEven(n) {
            go({ x = 5 }) {
    test("static method", () => {
            }
        function go(plain, { x = 1 }) {
                return x;
    // unless using a block, but let's test the block form)
        expect(go({}).next().value()).toBe(5);
            }
            };
            function inner() {
        expect(go({}, "a", "b", "c")()).toBe(4);
        expect(go({ n: 5 })()).toBe(120);
    });
                    return inner();
            }
        }
                return inner();
                    return x;
                get() {
            function a() {
        function go({ x = 7 }) {
                default:
        }
            }
        let result = go({ x: 3 });
        expect(go({ x: 8 })()).toBe(50);
        function go({ x = 0 }) {
            let y = 20;
        expect(obj.read()).toBe(42);
            function inner() {
                },
                    return y();
    });
            function inner() {
    test("default parameter expression referencing earlier param", () => {
                case 1:
                return a() + b();
                    };
            return function () {
    });
            }
});
        expect(go({})()).toBe(11);
                return function () {
        }
                },
                },
            }
        go({}).then(fn => {
                return x;
            }
        }
                })(),
                    return inner();
        async function go({ x = 5 }) {
    });
            let y = x + 1;
        expect(go({}).result()).toBe(3);
        let obj = go({});
                return x;
    test("multiple function declarations", () => {
            return function () {
        function go({ x = 0 }) {
        }
            function inner() {
            return {
            function inner() {
                return eval("inner()");
    });
        function go({ x = 3 }) {
            function inner() {
        }
                return x;
        expect(result.c).toBe(7);
            };
            return function () {
            }
    });
            let s = 69;
            }
            let state = x;
            return [

        expect(go({})()()()).toBe(1);
        expect(result._foo()).toBe(69);
        }
                return plain + x;
            return function () {
        function go({ x = 0 }) {
            };

        }
        }
                    return inner();
    });
        }
            };
    test("multiple destructured params", () => {
                b: { c = 99 },
        class C {
        }
                return inc();
                return inner();
            }
                return inner();
                return rest.length;
        }
            let captured = x;
    test("mixed array and object destructuring", () => {
// properly chained as the parent of the subsequent lexical environment.
                return x;
    });
            let val = 42;
        expect(go({ x: 77 })()).toBe(77);
        function go({ x = 1 }) {
        function go({ x = 11 }) {

    });
            try {
        expect(result[0]()).toBe(3);
                return inner();
    });
        }
                _foo: y,
    });
    test("nested destructured param", () => {
            };
            function get() {
                read() {

                _bar: function () {
            return function () {
            return function () {
        expect(obj.reader()).toBe(0);
                set value(v) {
        function go({ x }) {
                    return inner() + i;
    test("object method shorthand", () => {
        function go({ tz: o = 420 }) {
    });
            }
        expect(go({ x: 5 })).toEqual([5, 5, 5]);
            yield function () {
                return inner();
                return y;
                state = v;
        expect(go({})()).toBe(0);
    });
            }
        }
            function inner() {
        expect(go([1, 2, 3])()).toBe(2);
    test("closure in getter", () => {
        function go({ x = 100 }) {
                return inner();
                return x + plain;
    });
                return x;
            }
                }
            };
            }
                return inner();
        function go({ x = 100 }) {
    test("the original tumblr bug repro", () => {
            }
        }
            function inner() {
        expect(go({ a: 10 }, { b: 20 })()).toBe(30);
    });
                writer: function (v) {
    test("function declaration references another function declaration", () => {
                return 42;
            return () => inner();
        runQueuedPromiseJobs();
            }
        expect(fns[0]()).toBe(1);
                return inner();
        expect(go({ x: 1, y: 2 })()).toBe(2);
    });
    });
            })();
    test("simple array destructuring", () => {
                function () {
        }
                return inner();
        }
describe("function declarations accessible from closures with destructured array params", () => {
        expect(go({})()).toBe(42);
    });
            return function () {
    test("async function", () => {
                },
        }
            function inner() {
                return inner();
        expect(obj.b()).toBe(2);
                };

        expect(checkOdd(4)).toBeFalse();
});
                return inner();
    test("block-body arrow with destructured param", () => {
            }
        }
            return function () {
            let a = 10;
            };
        class C {
            function inner() {
            }
            const b = 20;
        };
                    set(v);
            return function () {
                () => inner(),
                return x;
            return function () {
        function go([[a, b]]) {
            function increment() {
                get value() {
        expect(checkEven(4)).toBeTrue();
        }
            function inc() {
        expect(() => go({})).not.toThrow();
                return x;

                },
    test("multiple closures share same function declaration", () => {
        expect(new C({}).get()).toBe(5);
        expect(go({})()).toBe(1);
            }

    test("generator function", () => {
                    return x;
            let b = function () {


            };
    });
    test("class constructor", () => {
        function go([x]) {
        expect(go([[3, 4]])()).toBe(7);
            }
            return function () {
                return x;

            function inner() {
        }
    });
    test("destructured param with default value used", () => {
    test("parameter default is a function that closes over another param", () => {
        function go({ x = 1 }) {
    });
            switch (x) {
                    return get();
                    return inner();
        }
// destructured parameters were not visible in nested closures. The issue was

                return c;
                return x;
                return captured;
        }
        }
    });
        }
            function b() {
            var c = 30;
                reader: function () {
                return x + y;
        }
        // inner() has its own arguments object (length 0)
            }


    test("nested array destructuring", () => {
        }
        }
                    return function () {
        function go([x = 10]) {

                },
    });

});
                return function () {
            }
        expect(go([42])()).toBe(42);
                    return function () {
        expect(checkOdd(3)).toBeTrue();
        let fns = go({});

        let obj = {
                if (n === 0) return true;
    test("function declaration used as callback", () => {
                return x;
    test("function declaration in for loop inside function with destructured params", () => {
        expect(C.go({})()).toBe(5);
                results.push(function () {
        expect(result.a).toBe(7);
        expect(go([])()).toBe(10);
    });
            };
        function go({ x = 1 }) {
            }
                };
        function go({ x = 10 }) {
                        return inner() * 2;
    });
            };
        }
    });
                    return inner();
        expect(result[1]()).toBe(3);
        function go({ x = 0 }) {
                    return inner();
            return function () {

        expect(go({})()).toBe("default");
        expect(go({})()).toBe(61);
        }
        let x = "outer";
    test("recursive function declaration inside function with destructured params", () => {
        expect(resolvedValue).toBe(5);
                captured = v;
        function go({ tz: o = 420 }) {
        expect(() => result._bar()).not.toThrow();
    // (well, arrow functions can't have function declarations in their body
            return function () {
            return {
            return results;
            a: {
describe("method definitions with destructured params", () => {
            };
});
                return inner();
                return counter;
            function factorial(x) {
            return function () {
                b: (function () {
                return inner();
            return function () {
            }
        expect(go({})()).toBe(30);
            function y() {
        }
        }
    test("function declaration in try/catch inside function with destructured params", () => {
    test("deeply nested destructuring with defaults", () => {

                    return get();
            }
