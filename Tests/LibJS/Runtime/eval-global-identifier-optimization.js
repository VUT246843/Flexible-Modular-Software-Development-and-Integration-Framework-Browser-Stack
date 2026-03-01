    expect(test()).toBe("finally");
    expect(bar()).toBe(42);
    expect(test(true)).toBe("if-true");
        return 42;
    expect(result[1]).toBe("both");
            },
// Try-catch-finally patterns
    function withEval() {
test("multiple closures from same scope with eval", () => {
test("undefined in arrow function with eval in sibling", () => {
    expect(parent()).toBe(42);
test("nested function sees eval-shadowed Infinity from parent scope", () => {
    async function noEval() {
    expect(withRest(1, 2, 3)).toBeUndefined();
    function level1() {
test("function defined in loop not affected by eval in sibling iteration", () => {
    function test() {
    }
// Template literal patterns
    function test() {
test("nested function sees eval-shadowed NaN from parent scope", () => {

            return NaN;
        set value(v) {

    }
});
    expect(test(false)).toBeUndefined();
            return undefined;
    var result = (function () {


test("undefined is not affected by eval in sibling function", () => {
test("eval in nested function does not affect outer function globals", () => {

test("method using undefined with eval in sibling method", () => {
            eval("");
    const fn = createClosure();

    }

            return undefined;
        };
        function inner() {
});
    }
        const arrow = () => undefined;
        if (i === 1) {
test("computed property using undefined not affected by eval in method", () => {
    }
    }
        },

});
    expect(fns[1]()).toBe("multi");
// Switch patterns

// Tests for nested function patterns (typescript.js scenario)
        eval("var undefined = 42");

    }

    }
    const result = parent();
        eval("var undefined = 'iife-inner'");
});
    function outer() {
        function inner() {
        inner();
    function* gen() {
        },
    })();
});
            return undefined;
    expect(test()).toBeUndefined();
    }
    }
    }
        }
    expect(parent()).toBe("shadowed");

            case 2:

test("nested function in IIFE sees eval-shadowed value", () => {
    var outer = function () {
            eval("");
    expect(result).toBeUndefined();
        }
            }
        };
    withEval();
            return undefined;

    expect(test()).toBe("try");

        function inner() {

        return child();
        var x = 10;
    withEval();
test("nested function sees eval-shadowed undefined from parent scope", () => {
});
        return undefined;
    const key = undefined;
        "use strict";
    }
            eval("var undefined = 'catch'");
    withEval();
    expect(test()).toBeUndefined();
    const result = withoutEval();
    }
            return undefined;
    expect(noEval2()).toBeNaN();
    function testVarShadow() {
            function inner() {
    class Test {
    }
    }
        method() {
                return undefined;
        }
test("closure captures eval-shadowed value", () => {
        fns.push(
        function inner() {

    }
});

    const result = test();
test("strict mode eval does not shadow undefined in same function", () => {
        return inner();

    expect(result[0]).toBe(1);
    }
    }
        eval("var undefined = 'nested-arrows'");
    expect(parent()).toBe(999);
    for (var i = 0; i < 3; i++) {
        var result = undefined;
    var result2 = (function () {
        }
        }
        eval("var undefined = 'callback'");
        }
    function test(x = undefined) {

    function createClosure() {
});
        }
    function test(condition) {
            return undefined;
        function child() {
        ];
        return withCallback(function () {
                break;
            return level3();
});
            return 42;
        }
    };
        inner();
            function () {
    })();
        return child();

    function withEval() {
    expect(result2).toBe("second");
        },
        }
        return inner();
    expect(test()).toBeUndefined();
test("deeply nested function sees eval-shadowed value", () => {
            return undefined;
            return undefined;
        function middle() {
    expect(result[0]).toBeUndefined();
});
        eval("var undefined = 42");
});
        return inner();
        [key]: "value",
        function inner() {
    const t = new Test();
        });
test("generator using undefined not affected by eval in sibling", () => {

    function withEval() {
    })();
    (function () {
        eval("");
        return NaN;
        return [child1(), child2()];
    const g = gen();
test("multiple global identifiers with eval in one function", () => {
    expect(foo()).toBeUndefined();
        return u;
    expect(hasEval2()).toBe(Infinity);
        }
// Class patterns
            return inner();
    function test() {
    t.method();
});
    expect(testNoEval()).toBeUndefined();
});
test("undefined in arrow function without eval", () => {
test("eval in try block shadows for nested function", () => {
    expect(test(1)).toBe("case1");
    expect(obj.foo()).toBeUndefined();
    function test() {
    }
    function testNoEval() {

});
        static foo() {
    }
            })(i)
    function foo() {
test("undefined optimization with eval before reference", () => {
        eval("var undefined = 'iife'");
                return undefined;
    expect(result[0]).toBe("both");

    const bar = () => {
test("complex nesting with eval only in innermost function", () => {
            eval("var undefined = 'finally'");
test("undefined works in function with eval that does not shadow it", () => {
        if (condition) {
    // of global identifiers in that function, allowing eval to shadow them at runtime.
        return a;
    expect(t.bar()).toBe(42);
        }
});
            eval("");
        }
});
    var fns = [];
        }
        return 42;
    function withEval() {
});
        return 42;
    class Test {

    expect(branch2()).toBeNaN();
        eval("");
});
    function test() {

        get value() {
});
        return undefined;
    expect(g.next().value).toBeUndefined();
test("eval shadows multiple global identifiers at once", () => {
        function child() {
            eval("var undefined = 'else'");

    expect(test()).toBeUndefined();

        return x;
    }
        return cb();
        }
        }
    var result = (function () {
        function child1() {
                break;
                return undefined;
        function inner() {
        function child2() {
    expect(foo()).toBeNaN();
test("nested function sees multiple shadowed identifiers", () => {
    expect(fns[1]()).toBeUndefined();
    expect(level1()).toBeUndefined();
    new Test().bar();
        return result;
        return undefined;
    expect(test()).toBeUndefined();
    withEval();
        eval("var undefined = 'arrow-parent'");
        eval("");
});
    }
        }
        eval("var undefined = 'both'");
        return result;
});
        }
        switch (val) {
        } catch (e) {}
    expect(obj.value).toBeUndefined();
});
    function parent() {

        return [undefined, NaN, Infinity];
        return inner();
        eval("var undefined = 'u'; var NaN = 'n'; var Infinity = 'i'");
    expect(result[2]).toBe("i");
    }
    var result3 = (function () {
        const level1 = () => {
            return undefined;
                eval("var undefined = 'case1'");
    }
test("eval does not affect global identifier in outer scope", () => {
test("IIFE without eval does not affect undefined optimization", () => {
    const obj = {
        return child();
    expect(fns[0]()).toBeUndefined();
    function outer() {
    expect(test(true)).toBeUndefined();

    }
    expect(bar()).toBe(42);
        return undefined;

    function bar() {
test("rest parameter function not affected by eval in sibling", () => {
test("eval in loop body shadows for nested function", () => {
        eval("var undefined = 'multi'");
            },
        }
test("eval in finally block shadows for nested function", () => {

        return inner();
    expect(result[1]).toBe("middle");
        try {
            this.value = undefined;
    expect(result[1]).toBe("n");
    }
test("template literal using undefined not affected by eval in sibling", () => {
    };
test("function expression with eval shadows for nested functions", () => {
    function parent() {
    const test = () => undefined;
            eval("");

    }

    function foo() {
    expect(foo()).toBe(Infinity);
    function test() {
    expect(parent()).toBeUndefined();

        return undefined;
});
});
    expect(result[1]).toBeNaN();
    }

        var u = undefined;
    }
        return NaN;
        eval("var x = 1");
test("static method using undefined not affected by eval in instance method", () => {
});
// Conditional patterns
// Strict mode tests
});
// Async patterns
    expect(bar()).toBe(42);
// IIFE patterns
        }
    }
    expect(result3).toBeUndefined();
        function level2() {
    function branch2() {
        return 42;
    function createClosures() {
        return level1();
        eval("var undefined = 'closure'");
    class Test {
    function parent() {
    // The presence of eval() in a function prevents compile-time optimization
                    return undefined;
        function child() {
    expect(t.value).toBeUndefined();
    }
            return undefined;
    expect(obj[undefined]).toBe("value");

// Generator patterns
    }
});
test("sibling nested functions both see eval-shadowed value", () => {
        return undefined;
                return function () {
            function () {
    function bar() {
});
        eval("");
            const level2 = () => undefined;
    expect(foo()).toBeUndefined();
        }
    }
    };
        function child() {


        eval("");
        return [x, undefined];
    function test() {
        return middle();
    expect(testVarShadow()).toBe("shadowed");
        return function () {
    }
        return inner();
        return undefined;
    expect(outer()).toBe("expr");
            }
        }
        return [
    }
    function hasEval1() {
});
        eval("");
    })();
            (function (x) {
    }
        for (var i = 0; i < 1; i++) {

        return inner();
    }
                    return undefined;
});




    expect(branch1()).toBeUndefined();
        return child();
    expect(fns[0]()).toBe("multi");
// Rest and spread patterns
    function outer() {
        } finally {
        })();
            return undefined;
    function parent() {
            return Infinity;
// Destructuring patterns
test("eval in else branch shadows for nested function", () => {
// Computed property patterns
    function withEval() {
    expect(outer()).toBeUndefined();

    function noEval2() {
    }
    expect(outer()).toBeUndefined();

            return undefined;
test("NaN is not affected by eval in sibling function", () => {

// Loop patterns
    }

        } else {
    expect(Test.foo()).toBeUndefined();
    }
            return undefined;
    expect(obj.bar()).toBe(42);

    expect(withEval()).toBe(42);
    expect(result[0]).toBe("u");

    })();
    expect(result[0]).toBe(20);
        }
        eval("var undefined = 1; var NaN = 2; var Infinity = 3");
            })();
        eval("");
    expect(test()).toBe("catch");
        eval("");
            return [undefined, NaN, Infinity];
        }
    expect(outer()).toBe("nested-arrows");
    expect(fn()).toBe("closure");
test("eval in if branch shadows for nested function", () => {
                return undefined;

});
        return child();
        }

        eval("");
        return (function level2() {
// Multiple identifiers shadowed
});
        return undefined;
test("nested arrow functions with eval in outer", () => {
    var result1 = (function () {
        },
        foo() {
    function test(condition) {

    expect(result).toBe("iife-inner");
        function inner() {
    expect(bar()).toBe(42);
            case 1:
test("IIFE with eval does not affect outer scope undefined", () => {
    }
    function noEval1() {
        function child() {

        return Infinity;
    }
    expect(noEval()).toBeUndefined();
    const result = outer();

    expect(noEval()).toBe("value is undefined");

});
    }
        return undefined;
test("undefined works in function without eval", () => {
                })();
        return undefined;
        eval("");
    };
});
        return undefined;
    const fns = createClosures();
            eval("");
    expect(outer()).toBe("callback");
test("getter using undefined not affected by eval in setter", () => {
    expect(result[0]).toBeUndefined();
});
test("eval in catch block shadows for nested function", () => {
        eval("");
    }
    }
    expect(test(false)).toBe("else");
    function test() {

test("class constructor using undefined not affected by eval in method", () => {

    }
    var result;
    function withCallback(cb) {
            function () {
        if (condition) {
    }

        return `value is ${undefined}`;
    }
    expect(test()).toBe("loop");
});
    withEval();
});
        return [outerResult, middle()];

test("undefined optimization with eval after reference", () => {
    function outer() {
    const t = new Test();
});
});
    }
                    eval("");
        // No eval means optimization works
            eval("var undefined = 'middle'");
                };
        return 42;
    expect(obj.value).toBeUndefined();
    function test() {
test("destructuring default using undefined not affected by eval in sibling", () => {
    }
    expect(result).toBeUndefined();
    function test() {
        return undefined;
            return undefined;
});
        },

        }

        eval("var undefined = 'second'");
            }
            return undefined;
    expect(await noEval()).toBeUndefined();
    function branch1() {
        };
        return undefined;
        "use strict";
        eval("var undefined = 42");

                return undefined;

    function bar() {
        try {
// Method and property patterns
        function inner() {
        eval("");

    const obj = {
        }
    expect(t.foo()).toBeUndefined();
test("eval in switch case shadows for nested function", () => {

        foo() {
            },
    function noEval() {
    }
    expect(result[2]).toBe(Infinity);
        var outerResult = undefined;
    withEval();

        eval("");
    var outerUndefined = undefined;
// Function expression patterns
    }
test("eval can create variables that shadow global identifiers", () => {

    function withEval() {

        } catch (e) {
});
test("global identifiers in multiple nested scopes with eval", () => {
        return Infinity;
        var result = undefined;

        eval("x = 20");
        return undefined;
});
                return undefined;
});

    expect(g.next().value).toBeUndefined();
        result = undefined;
        }
    }
    function outer() {
});
    }
    expect(branch3()).toBe(Infinity);
    function branch3() {
test("undefined after eval that modifies local scope", () => {
test("Infinity is not affected by eval in sibling function", () => {
    }
    function outer() {
            return undefined;
});
        bar() {
        bar() {
            return 42;
        eval("var undefined = 'deep'");
    }
            function level3() {

        );
});
        try {
        yield undefined;
    };
    expect(result[1]).toBe(2);
        function inner() {

                return (function level4() {
test("async function using undefined not affected by eval in sibling", async () => {
});
    }
        yield undefined;
    function noEval() {
    expect(test()).toBeUndefined();
            return undefined;
    outer();
});
    }
        eval("var undefined = 'expr'");

            return inner();
    }
        eval("");

    expect(result[2]).toBe(3);
            eval("");
test("strict mode eval does not shadow undefined in nested function", () => {
});
test("multiple functions with different eval patterns", () => {
    function parent() {
test("arrow function in regular function with eval", () => {
test("default parameter using undefined not affected by eval in function body", () => {
        }
    }
        return Infinity;
            return (function level3() {
    function test() {
    expect(fns[2]()).toBe("multi");
            throw new Error();
    })();
});
        eval("");
    function foo() {
    function level1() {
    function parent() {
});

    const result = test();

        }
        eval("");
            return undefined;
});
    expect(parent()).toBe("arrow-parent");
    const foo = () => undefined;
// Default parameter patterns
    }
    function parent() {
test("eval in one branch does not affect other branches", () => {

        eval("var undefined = 42");
    function withRest(...args) {
        return inner();
    expect(result[1]).toBeUndefined();
        }
            function inner() {
test("multiple IIFEs with different eval patterns", () => {
    expect(result1).toBeUndefined();
        return NaN;
            eval("var undefined = 'if-true'");
        function middle() {
    function test() {
            eval("var undefined = 'loop'");
    }
    }
    function withoutEval() {

        var inner = function () {
            return undefined;
test("class method using undefined not affected by eval in sibling method", () => {


});
    expect(level1()).toBe("deep");
    expect(test(2)).toBeUndefined();
    expect(outerUndefined).toBeUndefined();


test("eval in nested function shadows for that function and its children only", () => {
    expect(test()).toBeUndefined();
        eval("var Infinity = 999");
            eval("var y = 42");
    }
});
test("callback sees eval-shadowed value from enclosing scope", () => {
    obj.value = 1;
            return level2();
    function hasEval2() {
        return [undefined, NaN, Infinity];

});

    }
// Callback and closure patterns
    function test(val) {
    const result = parent();
    expect(test()).toBe(42);
        function inner() {
    expect(fns[2]()).toBeUndefined();
        const { a = undefined } = {};
        constructor() {
        eval("");
            eval("");
        return inner();
        }
        return level2();
        }

        method() {
        eval("var NaN = 'shadowed'");
    expect(hasEval1()).toBeUndefined();
        }
        eval("var undefined = 'shadowed'");

});
    const obj = {
test("eval in function prevents optimization of identifiers in that function", () => {
});
});
        return arrow();
    function withEval() {
            eval("");
    expect(noEval1()).toBeUndefined();
            eval("var undefined = 'try'");
        return undefined;
        return undefined;
});
    }
        bar() {
