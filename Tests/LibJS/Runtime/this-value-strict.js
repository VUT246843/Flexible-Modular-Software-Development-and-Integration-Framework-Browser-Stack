
        expect(this).toBe(undefined);
    variant: 0,

describe("in strict mode primitive this values are not converted to objects", () => {
                    return that;
            expect(arrowFromGlobalFunction()).toBeUndefined();


        const boundFunctionWithArrow = obj.funcWithArrow.bind(customThisValue);

        const boundStrictFunction = strictFunction.bind(customThisValue);
        expect(() => {

    }
    class Base {}
                const arrow = () => eval("() => this")();
    test("access of this via a eval", () => {
            };
        const handler = {
            constructor() {
            return () => this;
        }
    });
            };
        expect(globalArrowProxy()).toBe(globalThisValue);
    test("nested test with arrow function should get same this value as enclosing function", () => {

        }


        return this;
// Note the globalThisValue and globalObject do not need to be the same.
    });

};
        expect(lastThisArg).toBe(15);
        };
            new IncorrectConstructor();
    });
        expect(boundStrictFunction()).toBe(customThisValue);
        }
        };
                count++;
        }
    test("functions get globalObject as this value", () => {
                    return this;
            }
const otherCustomThisValue = {
        expect(lastThisArg).toBeUndefined();
        const boundFunction2 = basic2.func.bind(otherCustomThisValue);
});
    });
    test("also works for object defined in function", () => {
    test("can bind derived and base functions", () => {
        expect(derived.derivedFunction()).toBe(derived);
                lastThisArg = thisArg;
        class IncorrectConstructor extends Base {
    test("calling arrow function created in constructor should give instance as this value", () => {
    });
        expect(functionInArrow()).toBeUndefined();
        expect(boundDerivedFunction()).toBe(customThisValue);
            }

                return target(...argArray);
        expect(arrowFromGlobalFunction()).toBeUndefined();
            }
    test("strict functions get undefined as this value", () => {
    test("bound function gets overwritten this value", () => {
                arrow();
    variant: 1,
        expect(this).toBe(globalThisValue);
            expect(arrowFromGlobalFunction()).toBeUndefined();
        class IncorrectConstructor extends Base {
        (function () {
                const arrow = () => this;
            constructor() {
            expect(arrowFromGlobalFunction()).toBeUndefined();
        expect(testDerived.arrowMadeAfterSuper()).toBe(testDerived);

    expect(this).toBe(globalThisValue);
describe("basic behavior", () => {
            expect(arrowFromGlobalFunction()).toBeUndefined();
        const testDerived = new Derived(-89);
            }
                eval("this.foo = 'bar'");
                };
        }
    return this;
        func() {
    function functionInArrow() {
        expect(count).toBe(2);
        expect(failingArrowBound()).toBe(customThisValue);

        expect(boundFunction()).toBe(customThisValue);
    function strictFunction() {
    });

                super();
        expect(globalArrowProxy.call(15)).toBe(globalThisValue);
        const boundFunctionWithArrow = functionWithArrow.bind(customThisValue);
        const derived = new Derived(846);
    expect(arrowFromGlobalFunction()).toBeUndefined();
        };
    test("bound overwrites value of normal object function", () => {
        },
            return this;
        },
    expect(this).toBe(undefined);
            expect(arrowFromGlobalFunction()).toBeUndefined();
    });
        },
        }).toThrowWithMessage(ReferenceError, "|this| has not been initialized");
                otherProperty: "also",
            super();

        }).toThrowWithMessage(ReferenceError, "|this| has not been initialized");
    expect(arrowInGlobalFunction()).toBe(undefined);
    }
describe("derived classes which access this before super should fail", () => {
            this.value = value;
        let lastThisArg = null;


        expect(strictFunction()).toBeUndefined();
"use strict";
};


        return () => {
            },
    }


        class IncorrectConstructor extends Base {
        expect(boundFunction2()).toBe(otherCustomThisValue);
        const boundArrowFunction = obj.arrow.bind(customThisValue);
        }
        expect(obj.arrow()).toBe(globalThisValue);
    isCustomThis: true,
    });


            expect(obj2.arrow()).toBe(customThisValue);
                return this;

            return this;

expect(globalArrow()).toBe(globalThisValue);
                this.something = "this will fail";
        let count = 0;
        expect(boundBaseFunction()).toBe(otherCustomThisValue);
    test("overwriting toString with a getter", () => {
    });
        return this;

                expect(this).toBeInstanceOf(Derived);
const globalArrow = () => {
        Object.defineProperty(Boolean.prototype, "toString", {
        expect(() => {
        constructor(value) {
    test("arrow function from normal function from object has object as this value", () => {
}

            get() {
            expect(arrowFromGlobalFunction()).toBeUndefined();

                    expect(arrowFromGlobalFunction()).toBeUndefined();
    });
        expect(() => {
describe("describe with normal function", function () {
                    expect(arrowFromGlobalFunction()).toBeUndefined();
    });
        func: function () {

                arrow: () => {
    test("calling functions on class should give instance as this value", () => {
            expect(obj2.func()).toBe(obj2);

            count++;
        expect(this).toBe(undefined);
            this.arrowFunctionInClass = () => {
    });
                super();
        expect(derived.baseFunction()).toBe(derived);
function globalFunction() {
        expect(testDerived.arrowMadeBeforeSuper()).toBe(testDerived);
        expect(obj.funcWithArrow()()).toBe(obj);
            return typeof this;
    });

        expect(boundFunctionWithArrow()()).toBe(customThisValue);

            constructor() {
    const basic = new Basic(14);
    });
    const array = [true, false];
        expect(array.toLocaleString()).toBe("boolean,boolean");
    test("with no handler it makes no difference", () => {
    expect(basic).not.toBe(basic2);


        arrow: () => {
    });
                func: function () {
        // However we cannot bind the arrow function itself

        }).toThrowWithMessage(ReferenceError, "|this| has not been initialized");
    test("nested test with normal function should get global object", function () {
            new IncorrectConstructor();
            new IncorrectConstructor();

                super();

    test("direct access of this should throw reference error", () => {
        expect(basic2.func()).toBe(basic2);
            },
});
    const arrowInGlobalFunction = () => this;
    expect(customThisValue).not.toBe(otherCustomThisValue);
        }).toThrowWithMessage(ReferenceError, "|this| has not been initialized");
    test("nested test with arrow function should get same this value as enclosing function", () => {
            };
            new IncorrectConstructor();

    test("base and derived functions get correct this values", () => {
                expect(this).toBe(handler);
                arrow();
            expect(arrowFromGlobalFunction()).toBeUndefined();
    class Base {
};


        let count = 0;
        baseFunction() {
        expect(boundFunction()).toBe(customThisValue);
    expect(this).toBe(undefined);
    });

        }).bind(customThisValue)();
});
    return arrowInGlobalFunction;
            constructor() {
const globalObject = (0, eval)("this");

        expect(basic2.arrowFunctionInClass()).toBe(basic2);

    test("arrow function on object get above this value", () => {

        expect(boundArrowFunction()).toBe(globalThisValue);

            expect(arrowFromGlobalFunction()).toBeUndefined();

    class Derived extends Base {
                },
describe("describe with arrow function", () => {
    }
        expect(globalArrowProxyNoHandler()).toBe(globalThisValue);
            return this;
    test("directly overwriting toString", () => {
        otherProperty: "yes",
    test("nested test with normal function should get global object", function () {
        class IncorrectConstructor extends Base {
        }
            constructor() {
            return this;
            apply(target, thisArg, argArray) {
        expect(boundFunctionWithArrow()()).toBe(customThisValue);

    isCustomThis: true,
        expect(basic.arrowFunctionInClass()).toBe(basic);




    });
    }

                    return this;

        const boundProxy = globalArrowProxy.bind(customThisValue);

        expect(functionWithArrow()()).toBeUndefined();
        expect(this).toBe(undefined);

                const arrow = () => this;
        constructor(value) {
        const boundFunction = basic.func.bind(customThisValue);
            const obj2 = {

    expect(this).toBe(globalThisValue);
        const boundFunction = obj.func.bind(customThisValue);

const customThisValue = {
        expect(arrowFromGlobalFunction()).toBeUndefined();
    }

    test("function get this value of associated object", () => {
        const boundBaseFunction = derived.baseFunction.bind(otherCustomThisValue);



        const globalArrowProxy = new Proxy(globalArrow, handler);
// These tests are done in global state to ensure that is possible
    class Basic {
                boundArrow();
    test("can bind function in class", () => {
        });
        expect(count).toBe(2);
    test("access of this via a eval in arrow function", () => {
const globalThisValue = this;
        const boundGlobalArrow = globalArrow.bind({ shouldNotBeHere: true });
                expect(this).toBeInstanceOf(Derived);
        }
    });
});
    });
            this.value = value;
        expect(array.toLocaleString()).toBe("boolean,boolean");
    // Technically the comma is implementation defined here. (Also for tests below.)
    });

            const arrowMadeBeforeSuper = () => {


expect(globalFunction()()).toBe(undefined);

        expect(() => {

                },
            }

        }).toThrowWithMessage(ReferenceError, "|this| has not been initialized");
const arrowFromGlobalFunction = globalFunction();
    });
            this.arrowMadeBeforeSuper = arrowMadeBeforeSuper;
    });
        const boundDerivedFunction = derived.derivedFunction.bind(customThisValue);
            this.arrowMadeAfterSuper = () => {


});
        expect(() => {
        "use strict";
        derivedFunction() {
    });

        expect(boundGlobalArrow()).toBe(globalThisValue);
        funcWithArrow: function () {
    function functionWithArrow() {
    test("access of this via arrow function even if bound with something else", () => {
    });
describe("proxy behavior", () => {
    };
});


            expect(arrowFromGlobalFunction()).toBeUndefined();

            };
            expect(this).toBeInstanceOf(Basic);
            expect(arrowMadeBeforeSuper()).toBe(this);

                return this;
        const derived = new Derived(12);



describe("behavior with classes", () => {
        expect(obj.func()).toBe(obj);
    });
    test("proxy around global arrow still gives correct this value", () => {
    expect(globalArrow()).toBe(globalThisValue);

            return this;
});
        const boundFunction = functionInArrow.bind(customThisValue);
        expect(boundFunction()).toBe(customThisValue);
            return this;

                super();
        Boolean.prototype.toString = function () {
        expect(basic.func()).toBe(basic);
});


    expect(this).toBe(globalThisValue);
    const basic2 = new Basic(457);
    test("binding arrow function does not influence this value", () => {
            new IncorrectConstructor();


        }
});
describe("functions on created objects", () => {

                expect(target).toBe(globalArrow);
        }
describe("derived classes behavior", () => {
                super();
    test("can create derived with arrow functions using this before super", () => {
        expect(boundProxy()).toBe(globalThisValue);
        expect(lastThisArg).toBe(customThisValue);
                return function () {


    });
            expect(this).toBe(customThisValue);
                const boundArrow = arrow.bind(customThisValue);
    });
            // It is bound below
            expect(arrowFromGlobalFunction()).toBeUndefined();
    test("access of this via a arrow function", () => {
        const globalArrowProxyNoHandler = new Proxy(globalArrow, {});

                const that = typeof this;
        const failingArrowBound = boundFunctionWithArrow().bind(otherCustomThisValue);

    const obj = {

    });
    expect(array.toLocaleString()).toBe("true,false");
                return this;
        class IncorrectConstructor extends Base {
