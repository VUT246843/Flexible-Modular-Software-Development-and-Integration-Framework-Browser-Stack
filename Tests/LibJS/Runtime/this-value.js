            const arrowMadeBeforeSuper = () => {


    test("calling functions on class should give instance as this value", () => {
    variant: 1,


        function callme() {
    test("can bind function in class", () => {
        }
    });


        },
        expect((h &&= getThis)()).toBe(globalObject);
                return function () {
        Object.defineProperty(Boolean.prototype, "toString", {
                expect(target).toBe(globalArrow);
                    return that;
    });
            return this;
        expect((g ||= getThis)()).toBe(globalObject);
            return this;

        var f;
    test("arrow function from normal function from object has object as this value", () => {
    });
        },
    expect(globalArrow()).toBe(globalThisValue);

        class IncorrectConstructor extends Base {
    test("assignment expression", () => {
    });

    test("sequence of comma operators", () => {


    });

            expect(arrowMadeBeforeSuper()).toBe(this);
        }).toThrowWithMessage(ReferenceError, "|this| has not been initialized");

        expect(obj.funcWithArrow()()).toBe(obj);
    test("this value is still the global object", () => {

        const boundMe = callme.bind(customThisValue);
describe("in non strict mode primitive this values are converted to objects", () => {
        }
    class Base {}
        const handler = {
    test("method extraction via comma", () => {
                return this;
            new IncorrectConstructor();
            apply(target, thisArg, argArray) {
        expect(() => {
            }
    "use strict";
        expect((0, getThis)()).toBeUndefined();
    test("can create derived with arrow functions using this before super", () => {
                return this;
});
        };
        }
            this.value = value;
    test("bound overwrites value of normal object function", () => {
        expect((0, obj.fn)()).toBe(globalObject);
        expect(derived.derivedFunction()).toBe(derived);
            },



            constructor() {
        expect(outer()).toBe(globalObject);
        expect(boundProxy()).toBe(globalThisValue);

        let lastThisArg = null;

            return () => this;
    return arrowInGlobalFunction;
        var arr = [getThis];
    test("with no handler it makes no difference", () => {
    });
    test("function returned from another call", () => {
describe("functions on created objects", () => {
describe("derived classes behavior", () => {
        expect((true && getThis)()).toBeUndefined();
    });
                return this;
        expect((false || getThis)()).toBeUndefined();
        }
        }

                expect(this).toBe(handler);
            },
        const testDerived = new Derived(-89);
        expect((f = getThis)()).toBeUndefined();
    test("logical AND expression", () => {
        const boundBaseFunction = derived.baseFunction.bind(otherCustomThisValue);
    });
describe("proxy behavior", () => {
        expect((f ??= getThis)()).toBe(globalObject);


        expect(lastThisArg).toBe(15);
        return this;
        const boundDerivedFunction = derived.derivedFunction.bind(customThisValue);
    expect(array.toLocaleString()).toBe("true,false");
        expect((false || getThis)()).toBe(globalObject);
});
    });
    });
        var obj = {
                super();
        const boundGlobalArrow = globalArrow.bind({ shouldNotBeHere: true });
        const boundProxy = globalArrowProxy.bind(customThisValue);
        expect(boundStrictFunction()).toBe(customThisValue);
        expect((true ? getThis : null)()).toBe(globalObject);
    expect(arrowInGlobalFunction()).toBe(globalObject);
        constructor(value) {

    });
};
        expect((0, obj.fn)()).toBeUndefined();
    });
            new IncorrectConstructor();
            expect(obj2.func()).toBe(obj2);
                const that = typeof this;
            count++;
    test("calling arrow function created in constructor should give instance as this value", () => {

        expect(basic.arrowFunctionInClass()).toBe(basic);
    function functionInArrow() {
        function outer() {
        };
            expect(this).toBe(globalThisValue);
            expect(obj2.arrow()).toBe(customThisValue);
        expect((true && getThis)()).toBe(globalObject);
            }
        })();

        expect(this).toBe(globalObject);
            expect(arrowFromGlobalFunction()).toBe(globalObject);
        derivedFunction() {

        expect(() => {
    });
    });

    test("functions get globalObject as this value", () => {
            expect(this).toBe(customThisValue);
    });
        expect(array.toLocaleString()).toBe("object,object");



    });
    test("also works for object defined in function", () => {
        const boundFunction = functionInArrow.bind(customThisValue);
});
});
                const arrow = () => this;

        expect((true ? getThis : null)()).toBeUndefined();
    });
    test("nested test with normal function should get global object", function () {
        }).toThrowWithMessage(ReferenceError, "|this| has not been initialized");
        otherProperty: "yes",

    test("access of this via a eval in arrow function", () => {
    expect(this).toBe(globalObject);

            function () {
    test("bound function gets overwritten this value", () => {

            expect(arrowFromGlobalFunction()).toBe(globalObject);
    test("access of this via arrow function even if bound with something else", () => {
            new IncorrectConstructor();
    }


        expect(obj.fn()).toBe(obj);

        expect(testDerived.arrowMadeAfterSuper()).toBe(testDerived);
                    return this;
            constructor() {
    const basic = new Basic(14);

        expect(boundFunctionWithArrow()()).toBe(customThisValue);
        expect(globalArrowProxyNoHandler()).toBe(globalThisValue);
    test("overwriting toString with a getter", () => {
    });

    test("assignment expression", () => {
                },

        var f = null;
                    expect(arrowFromGlobalFunction()).toBe(globalObject);
                super();
    function strictFunction() {
    });

        expect(basic.func()).toBe(basic);
    class Basic {
            super();
    test("comma expression", () => {
            expect(arrowFromGlobalFunction()).toBe(globalObject);

        const boundFunctionWithArrow = obj.funcWithArrow.bind(customThisValue);
    test("with gets this value form outer scope", () => {
        var obj = { fn: getThis };


const globalArrow = () => {

    function getThis() {

    // Per EvaluateCall step 2b, when the callee is not a Reference Record,
        boundMe();

        let count = 0;
// These tests are done in global state to ensure that is possible
        var obj = { fn: getThis };
};


        arrow: () => {
    // undefined to the global object in sloppy mode.
    });
        expect(obj.func()).toBe(obj);
        expect((0, 1, 2, getThis)()).toBe(globalObject);

        var f;
        expect(obj.fn()).toBe(obj);
        }
        expect((0, getThis)()).toBe(globalObject);
            this.value = value;
        var g = undefined;

    }
        expect(functionInArrow()).toBe(globalObject);
        // Comma expression strips the Reference: this === globalObject
            expect(this).toBeInstanceOf(Basic);
        // This test is here to contrast with non-Reference patterns.
    });
const globalObject = (0, eval)("this");

    expect(basic).not.toBe(basic2);
    });

    expect(this).toBe(globalThisValue);


        expect(basic2.func()).toBe(basic2);

    expect(this).toBe(globalThisValue);


const arrowFromGlobalFunction = globalFunction();
            return this;

    });
        expect((f = getThis)()).toBe(globalObject);
describe("with statements", () => {


        expect(array.toLocaleString()).toBe("object,object");

    };


        const boundFunction2 = basic2.func.bind(otherCustomThisValue);
            with (obj) {
        },
                return this;

        expect(boundArrowFunction()).toBe(globalThisValue);
        expect(boundBaseFunction()).toBe(otherCustomThisValue);
    test("arrow function on object get above this value", () => {

    expect(arrowFromGlobalFunction()).toBe(globalObject);
        with (obj) {
    test("comma expression", () => {
        }

    function getThis() {
    const arrowInGlobalFunction = () => this;
    class Derived extends Base {
        expect(testDerived.arrowMadeBeforeSuper()).toBe(testDerived);

        return this;
    const array = [true, false];
        expect(arrowFromGlobalFunction()).toBe(globalObject);
            // It is bound below
        expect(boundFunction()).toBe(customThisValue);
                expect(this).toBe(customThisValue);
            expect(arrowFromGlobalFunction()).toBe(globalObject);
};
        expect(arrowFromGlobalFunction()).toBe(globalObject);
describe("derived classes which access this before super should fail", () => {

                const boundArrow = arrow.bind(customThisValue);

        expect(
            return this;
            };
    });
        expect(result).toBe(globalObject);
            };
            expect(arrowFromGlobalFunction()).toBe(globalObject);
        const boundArrowFunction = obj.arrow.bind(customThisValue);
    });
    // Technically the comma is implementation defined here. (Also for tests below.)
        expect(derived.baseFunction()).toBe(derived);
                    expect(arrowFromGlobalFunction()).toBe(globalObject);
        expect((null ?? getThis)()).toBe(globalObject);

                boundArrow();
        }
            new IncorrectConstructor();
        }

    });
                super();
});

    test("direct access of this should throw reference error", () => {
    test("immediately-invoked function expression", () => {
            return this;

});
    test("parenthesized function expression", () => {
    test("conditional expression (true branch)", () => {
        class IncorrectConstructor extends Base {
    });
        expect(boundFunction()).toBe(customThisValue);
            (function () {
});
    }
        };
    isCustomThis: true,

        expect(strictFunction()).toBeUndefined();
        return this;

    test("access of this via a eval", () => {
        ).toBe(globalObject);
    }
                this.something = "this will fail";
        const obj = { haveValue: true, hello: "friends" };
        funcWithArrow: function () {
                arrow: () => {
            }

describe("non-Reference calls get globalThis in sloppy mode", () => {

        };
    test("conditional expression (false branch)", () => {
        expect(arr[0]()).toBe(arr);
    });

    test("nullish coalescing expression", () => {
expect(globalArrow()).toBe(globalThisValue);
            }
            })()

                return this;
    return this;
        expect(this).toBe(globalObject);
            })();
            }
                return target(...argArray);
    test("method extraction via comma loses this binding", () => {
            fn: function () {
        expect(count).toBe(2);
    variant: 0,
    });
        expect((false ? null : getThis)()).toBe(globalObject);
    });
            constructor() {
    });
            constructor() {
    });
                func: function () {
        let count = 0;


        expect(globalArrowProxy.call(15)).toBe(globalThisValue);
        expect(functionWithArrow()()).toBe(globalObject);
        class IncorrectConstructor extends Base {

        // NB: Property access IS a Reference, so this should give the object as `this`.
            return getThis;
            this.arrowFunctionInClass = () => {
        expect(basic2.arrowFunctionInClass()).toBe(basic2);
                },
        expect(boundFunction()).toBe(customThisValue);

    });
        const boundFunction = obj.func.bind(customThisValue);
    test("logical assignment does not affect this", () => {
            this.arrowMadeBeforeSuper = arrowMadeBeforeSuper;
    // thisValue is set to undefined. OrdinaryCallBindThis then coerces
describe("behavior with classes", () => {
    }
    });
    expect(this).toBe(globalThisValue);
        const obj = { haveValue: true, hello: "friends" };
    function functionWithArrow() {
    });
        expect(obj.arrow()).toBe(globalThisValue);
        }).toThrowWithMessage(ReferenceError, "|this| has not been initialized");
    test("logical AND expression", () => {
    test("function from array element access", () => {
expect(globalFunction()()).toBe(globalObject);
    });


                expect(hello).toBe("friends");
        Boolean.prototype.toString = function () {
});
                otherProperty: "also",
                lastThisArg = thisArg;
    test("can bind derived and base functions", () => {
        expect(boundGlobalArrow()).toBe(globalThisValue);
            return this;
        func: function () {
        expect(boundFunctionWithArrow()()).toBe(customThisValue);

            const obj2 = {
        }

        }
    test("nested non-Reference calls", () => {
        }
        expect(() => {
                super();
    test("conditional expression", () => {
                count++;
// Note the globalThisValue and globalObject do not need to be the same.
    }


        expect(lastThisArg).toBeUndefined();
describe("basic behavior", () => {
    test("nullish coalescing expression", () => {
});
        // However we cannot bind the arrow function itself
            expect(hello).toBe("friends");
            return (0,
        expect(count).toBe(2);
    test("base and derived functions get correct this values", () => {
        const derived = new Derived(846);

                eval("this.foo = 'bar'");
    });
        const failingArrowBound = boundFunctionWithArrow().bind(otherCustomThisValue);
    });
        return this;

        expect(returnGetThis()()).toBe(globalObject);

        // Direct call: this === obj
    });
        (function () {
        var h = getThis;
        func() {


const customThisValue = {
                arrow();
        }).bind(customThisValue)();
    });
    test("logical OR expression", () => {

});
    });

    test("access of this via a arrow function", () => {


        constructor(value) {
        const boundStrictFunction = strictFunction.bind(customThisValue);

                expect(this).toBeInstanceOf(Derived);

    test("nested test with arrow function should get same this value as enclosing function", () => {
            this.arrowMadeAfterSuper = () => {
        expect(() => {
    test("function get this value of associated object", () => {

    });
describe("non-Reference calls get undefined this in strict mode", () => {
        expect(globalArrowProxy()).toBe(globalThisValue);
                const arrow = () => this;
describe("describe with arrow function", () => {
    const obj = {
        expect(boundFunction2()).toBe(otherCustomThisValue);
    });
    const basic2 = new Basic(457);
    test("directly overwriting toString", () => {
    });

        }).toThrowWithMessage(ReferenceError, "|this| has not been initialized");
        }

    });

    expect(this).toBe(globalObject);
        }).toThrowWithMessage(ReferenceError, "|this| has not been initialized");
            constructor() {

        expect(obj.fn()).toBe(obj);
    test("nested test with arrow function should get same this value as enclosing function", () => {
        const globalArrowProxy = new Proxy(globalArrow, handler);
        });
    });
describe("describe with normal function", function () {
        return () => {
            expect(arrowFromGlobalFunction()).toBe(globalObject);
            expect(arrowFromGlobalFunction()).toBe(globalObject);
    test("binding arrow function does not influence this value", () => {
function globalFunction() {
const globalThisValue = this;
        class IncorrectConstructor extends Base {
    });
    class Base {
            return this;
        "use strict";

        const globalArrowProxyNoHandler = new Proxy(globalArrow, {});
                const arrow = () => eval("() => this")();

            new IncorrectConstructor();
    });
    test("nested test with normal function should get global object", function () {



        const derived = new Derived(12);
    test("strict functions get undefined as this value", () => {
        baseFunction() {
            };
        const boundFunctionWithArrow = functionWithArrow.bind(customThisValue);
            }

                arrow();
});
const otherCustomThisValue = {
        expect((null ?? getThis)()).toBeUndefined();
    });
                super();
    });
            },
        expect(this).toBe(globalObject);


            get() {
        // NB: Array element access IS a Reference, so this should give the array as `this`.
    expect(customThisValue).not.toBe(otherCustomThisValue);
    isCustomThis: true,
        function returnGetThis() {
    test("logical OR expression", () => {
        expect(() => {

            return typeof this;
        expect(boundDerivedFunction()).toBe(customThisValue);
            expect(arrowFromGlobalFunction()).toBe(globalObject);


    }
    }
        expect(this).toBe(globalThisValue);
                };
    });
    });
                    return this;
            expect(arrowFromGlobalFunction()).toBe(globalObject);
    test("proxy around global arrow still gives correct this value", () => {

            expect(arrowFromGlobalFunction()).toBe(globalObject);
    test("function from object property access", () => {
        expect(failingArrowBound()).toBe(customThisValue);


        }
            };
                return this;
        var result = (function () {
        class IncorrectConstructor extends Base {
        expect(lastThisArg).toBe(customThisValue);
        const boundFunction = basic.func.bind(customThisValue);
    });
                expect(this).toBeInstanceOf(Derived);

});
}
