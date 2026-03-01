

            } catch (e) {
    }
                return "success";
            Parent.prototype.testProp = "original-value";

    // For assignment super[b] = c, ToPropertyKey should happen after c evaluation.
    const result = child.testMethod();
    expect(callOrder).toEqual(["before-assignment", "toPrimitive-throws", "caught-exception"]);
            callOrder.push("toPrimitive");
        },
    class Parent {
    let callOrder = [];
    }
        [Symbol.toPrimitive]() {


            callOrder.push("before-access");
            callOrder.push("toPrimitive");
});
    class Parent {

                return "error-value";
        [Symbol.toPrimitive]() {
        },
    const child = new Child();
test("super property assignment with computed key that throws in Symbol.toPrimitive", () => {
test("super property with computed key using Symbol.toPrimitive", () => {
    }
            const result = super[keyObj];
        testMethod() {

    expect(callOrder).toEqual(["before-access", "toPrimitive-throws", "caught-exception"]);
    const result = child.testMethod();
        }
        }
        }
    }
        constructor() {
    expect(result).toBe("parent-value");
    };
            callOrder.push("after-access");

            return {};
    expect(result).toBe("error-value");
    };
    }
            callOrder.push("after-access");

        }
            callOrder.push("before-access");
            Parent.prototype.testProp = "original-value";
                return "error-value";
    };
test("super property with computed key returning Symbol", () => {
            return "testProp";
    };
test("super property with computed key using toString", () => {
            return result;
    const result = child.testMethod();

                callOrder.push("should-not-reach");
    }
        testMethod() {
            super[keyObj] = getRhsValue();
            callOrder.push("toPrimitive-throws");
    expect(result).toBe("error-value");
    let callOrder = [];
    class Parent {
        },
    let keyObj = {

    class Parent {
            callOrder.push("toPrimitive");
        },
    class Child extends Parent {
        constructor() {
        constructor() {
    const child = new Child();
            callOrder.push("toPrimitive-throws");
    class Child extends Parent {

            Parent.prototype[testSymbol] = "symbol-value";

            const result = super[keyObj];
    const result = child.testMethod();
    }
    expect(callOrder).toEqual(["before-assignment", "rhs-evaluation", "toPrimitive", "after-assignment"]);
            callOrder.push("before-access");
            return "testProp";

            const result = super[keyObj];
        },

    }
test("super property assignment with computed key using Symbol.toPrimitive", () => {
        }
            callOrder.push("valueOf");
    let callOrder = [];

        },
    const child = new Child();
});

        toString() {
            const result = super[keyObj];
        constructor() {
            callOrder.push("toString");

    const child = new Child();
        }

            callOrder.push("before-access");
            }
    expect(result).toBe("new-value");

        }

    };
    }

    let keyObj = {
            return result;
    class Parent {

        }
    const result = child.testMethod();
    };
            callOrder.push("before-access");
        callOrder.push("rhs-evaluation");

});
    const child = new Child();
                const result = super[keyObj];
        constructor() {
    expect(callOrder).toEqual(["before-access", "toString", "after-access"]);
});
            throw new Error("ToPropertyKey error");
    class Child extends Parent {

    class Child extends Parent {
    expect(result).toBe("parent-value");
        [Symbol.toPrimitive]() {
        },
        }
        constructor() {
});
            return this.testProp;
    const child = new Child();
        return "new-value";
test("super property with computed key that throws in Symbol.toPrimitive", () => {
            try {
        [Symbol.toPrimitive]() {

    expect(result).toBe("parent-value");

            throw new Error("ToPropertyKey error");
    let callOrder = [];
            try {
            }


    }
            return "testProp";
                callOrder.push("caught-exception");
    }
    let keyObj = {
        constructor() {
        testMethod() {
    let callOrder = [];
        }
    }
            return "testProp";
});
    const result = child.testMethod();

            Parent.prototype.testProp = "parent-value";


            callOrder.push("after-access");
        toString() {
    expect(result).toBe("symbol-value");
    let keyObj = {

    let keyObj = {

            callOrder.push("after-assignment");

        }
            Parent.prototype.testProp = "parent-value";
    let keyObj = {
        testMethod() {
    class Child extends Parent {

    expect(callOrder).toEqual(["before-access", "toString", "valueOf", "after-access"]);
            Parent.prototype.testProp = "parent-value";
        }
            callOrder.push("after-access");
                super[keyObj] = "new-value";
        testMethod() {
            return result;

                callOrder.push("should-not-reach");
        [Symbol.toPrimitive]() {
        },
            callOrder.push("toString");
    class Child extends Parent {
    let callOrder = [];
    let keyObj = {
    }
    };
    }
                callOrder.push("caught-exception");
    function getRhsValue() {
    class Parent {

        }
        valueOf() {
    const child = new Child();
        testMethod() {
        }
        testMethod() {
                return result;
            return testSymbol;
test("super property with computed key using valueOf", () => {
    expect(callOrder).toEqual(["before-access", "toPrimitive", "after-access"]);
    class Parent {
    class Child extends Parent {
});
    const result = child.testMethod();

    let callOrder = [];

    let testSymbol = Symbol("test");
            } catch (e) {
            return result;

    }

            callOrder.push("before-assignment");
            Parent.prototype.testProp = "parent-value";
            callOrder.push("before-assignment");
    expect(callOrder).toEqual(["before-access", "toPrimitive", "after-access"]);
