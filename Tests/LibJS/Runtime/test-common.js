                    if (e.name === "ExpectationError") threw = true;
        get not() {
            });
            };
            suite[message] = {
                this.__expect(
            this.__expect(

            this.__expect(typeof this.target === typeof value);

        for (let i = 0; i < a.length; ++i) {
            this.__expect(typeof this.target === "function");

        }
        const start = Date.now();

                    this.__expect(
            this.inverted = !!inverted;
                    matcher();
var __UserOutput__ = [];
            return result;
    const defaultSuiteMessage = "__$$TOP_LEVEL$$__";
                        }`
                        `toGiveIteratorResultDone: expected 'value' to be _undefined_ got ${valueToString(
                        this.__expect(
                );

class ExpectationError extends Error {
        toHaveConfigurableProperty(property) {
                );
        }
            suite[message] = {

            this.__validateNumericComparisonTypes(value);
            this.__expect(this.target !== undefined && this.target !== null);
                result: "pass",
                callbackDuration = end - start;
var withinSameSecond;
        __validateNumericComparisonTypes(value) {
        const suite = __TestResults__[suiteMessage];
            this.__expect(typeof this.target === "string");
                } catch (e) {
            });
        toBeFalse(customDetails = undefined) {
    test.skip = (message, callback) => {
                        `toGiveIteratorResultWithValue: expected 'value' to be _${valueToString(
            });
            __reportTest__(message, "fail");
    };
            if (!deepEquals(a[i], b[i])) return false;
            this.__doMatcher(() => {
                    deepEquals(value, result),
                        )}`

            this.__expect(typeof this.target.size === "number", () => "toHaveSize: target.size not of type number");

            this.__doMatcher(() => {
                for (let element of this.target) {
                );
        const keysB = Reflect.ownKeys(b);
            const end = Date.now();
        if (Object.prototype.hasOwnProperty.call(suite, message)) {
                    }
                this.inverted ? !success : success,
            if (value === 0 && 1 / value < 0) {
            );

            return String(value);
    }
            };

        }

            this.__doMatcher(() => {
                        `toBeTrue: expected target to be true, got _${valueToString(this.target)}_${
                result: "xfail",
        }
            callback();
        }
                this.__expect(
            this.__doMatcher(() => {

            } catch (e) {
                duration: time_ms(),
                    () => `toBe: expected _${valueToString(value)}_, got _${valueToString(this.target)}_`
    };
                if (Array.isArray(property)) {
        const suite = __TestResults__[suiteMessage];
                () => `toBeCloseTo: expected precision of type number, got ${typeof precision}`
                `error appearing in the CI it is most likely a flaky failure!`
            });
            }
                    this.target instanceof class_,
    expect = value => new Expector(value);
            );
                    } else if (typeof value === "function") {
            };
        toHaveValueProperty(property, value) {
                result: "pass",
                    () => `toBeUndefined: expected target to be undefined, got _${valueToString(this.target)}_`
                    );
                    this.target !== undefined,
            this.__expect(
        toHaveWritableProperty(property) {
                        object = object[key];
            this.__expect(this.target !== undefined && this.target !== null);
                );
        }
            this.__doMatcher(() => {
    };
            this.__doMatcher(() => {
        } catch (e) {
                    this.__expect(
            });

        if (!__TestResults__[suiteMessage]) __TestResults__[suiteMessage] = {};
                    this.target === false,
                details: String(e),
                () => `toBeCloseTo: expected target of type number, got ${typeof this.target}`
                    threw = false;

                this.__expect(threw, `Expected ${this.target.toString()} to throw but it didn't throw anything`);
                }
                    object = object[property];
                    () =>
            let d = Object.getOwnPropertyDescriptor(this.target, property);
            const epsilon = 10 ** -precision / 2;
                        `toGiveIteratorResultDone: expected 'done' to be _true_ got ${valueToString(this.target.done)}`
                continue;
                let threw = true;
            this.__doMatcher(() => {
            __reportTest__(message, "fail");
                            this.target.done
    };
                    () => `Expected _${valueToString(value)}_, but got _${valueToString(this.target)}_`
            return Object.prototype.toString.call(value);
            let d = Object.getOwnPropertyDescriptor(this.target, property);
            let d = Object.getOwnPropertyDescriptor(this.target, property);
            });
        toHaveLength(length) {
            });
    let suiteMessage = defaultSuiteMessage;
            this.__doMatcher(() => {
            __reportTest__(message, "fail");
                result: "fail",


        if (Object.is(a, b)) return true; // Handles identical references and primitives
        }
            } else {
        if (Object.prototype.hasOwnProperty.call(suite, message)) {
                    throw new ExpectationError();
            this.__doMatcher(() => {
                this.__expect(d.writable);
        for (let tries = 0; tries < 5; tries++) {
};
        }
        }
    // describe is able to lump test results inside of it by using this context
    const deepObjectEquals = (a, b) => {
    asyncTest = async (message, callback) => {
        }
        const start = Date.now();
    describe = (message, callback) => {
                        )}_ got ${valueToString(this.target.value)}`
                    () =>
            return;
                try {
                            e.message.includes(value),
                this.__expect(this.target < value);
        toBeLessThan(value) {
                }
            this.__doMatcher(() => {


        }

            duration: 0,
        } catch (e) {



            });
            this.__expect(
                        e.message.includes(message),
        }
        const time_ms = () => Date.now() - start;

            this.__expect(
                    `Expected ${valueToString(this.target)} to be instance of ${class_.name}`
                    );
            });
        }
                    property = propertyArray;
                this.__expect(
        }




            let d = Object.getOwnPropertyDescriptor(this.target, property);
                } catch (e) {

            __reportTest__(message, "pass");

                            e.message === value.message,
                return "-0";
                );
        suiteMessage = message;
                this.__expect(Object.is(this.target.length, length));
                            this.target.value
        toBeUndefined() {
        if (typeof callback !== "function")
            });
            }
        toHaveSetterProperty(property) {

                    () =>
        const start = Date.now();

        try {
        toHaveGetterProperty(property) {
        }

            this.__doMatcher(() => {
                        this.__expect(
var __TestResults__ = {};
            await callback();
                            }`
        if (Object.prototype.hasOwnProperty.call(suite, message)) {
                }
        toThrowWithMessage(class_, message) {
        __reportTest__(message, "skip");


// name to avoid name collision.
        toHaveSize(size) {
            this.__expect(
            suite[message] = {
                typeof this.target === "number",
            const success = canParseSource(this.target);
                            )}_, got _${valueToString(e.message)}_`
        if (!__TestResults__[suiteMessage]) __TestResults__[suiteMessage] = {};
            const result = callback();
            this.__doMatcher(() => {
        toEqual(value) {
                details: "Another test with the same message did already run",
                this.__expect(
            };
        }
                    this.target === true,
                    if (item === element) return;
        return true;
            this.__doMatcher(() => {
            this.__expect(message !== undefined);
        }
            });
        try {
                duration: time_ms(),
            this.__expect(this.target !== undefined && this.target !== null);
                    if (typeof value === "string") {
            };
    };

                result = eval(this.target);
                duration: 0,
        }
                    }
            );
            this.__validateNumericComparisonTypes(value);

        }
                        e instanceof class_,
            let d = Object.getOwnPropertyDescriptor(this.target, property);
                            `Expected ${this.target.toString()} to throw and message to be ${value} but it threw with message ${

            };
                result: "fail",
                );
            });
                this.__expect(
        }

        toThrow(value) {
                            customDetails ? ` (${customDetails})` : ""

            suite[message] = {

            // FIXME: This does nothing. If we want to implement things
        }
        };
            let result;
        __doMatcher(matcher) {


            this.__expect(this.target !== undefined && this.target !== null);

                result: "fail",

            this.target = target;
            this.__expect(typeof this.target === "function");
                    `Expected _${valueToString(this.target)}_ ` +
                duration: 0,
            });
                result: "fail",
    test.xfailIf = (condition, message, callback) => {
            this.__doMatcher(() => {
        } catch (e) {
    __UserOutput__.push(args.join(" "));
        if (!__TestResults__[suiteMessage]) __TestResults__[suiteMessage] = {};

        }
                details: String(e),
                    (this.inverted ? "not to eval but it did" : "to eval but it didn't")
            suite[message] = {
        }

    };
        }
        // Test for syntax errors; target must be a string
                            `Expected ${this.target.toString()} to throw and be of type ${value} but it threw ${e}`

                for (let element of this.target) {
    const deepEquals = (a, b) => {
                            this.target
                        () =>

                duration: time_ms(),
                        )}`

                    this.target.value === undefined,
        }
                        `_${valueToString(value)}_ but got _${valueToString(result)}_`
                duration: time_ms(),
                }
            // e.g for objects without a prototype, the above throws.

        toBeGreaterThanOrEqual(value) {
        __reportTest__(message, "start");
        toBeInstanceOf(class_) {
                this.__expect(this.target > value);
                throw new ExpectationError(`Expected _${valueToString(this.target)}_ to eval but it failed with ${e}`);
}
            __reportTest__(message, "fail");
                details: "Another test with the same message did already run",
            suite[message] = {
        } catch {
                    this.target.done === true,
            });
        }
Object.setPrototypeOf(__TestResults__, null);
                this.__expect(
                this.__expect(
                this.__expect(
                            `toThrowWithMessage: expected error message to include _${valueToString(
        __expect(value, details) {

            });
            });

                typeof value === "number",
    class Expector {
        }

            this.__validateNumericComparisonTypes(value);
            });

            this.__doMatcher(() => {
                throw new ExpectationError();
                    for (let key of property) {
    constructor(message) {
            result: "skip",
        suite[message] = {

        const time_ms = () => Date.now() - start;
        if (Array.isArray(a)) return Array.isArray(b) && deepArrayEquals(a, b);
        }
            });
            this.__doMatcher(() => {
        constructor(target, inverted) {
                            }" did not contain it`
        if (!__TestResults__[suiteMessage]) __TestResults__[suiteMessage] = {};
            return;
                }
        if (typeof a === "object") return typeof b === "object" && deepObjectEquals(a, b);
// This array is used to communicate with the C++ program. It treats
                    isNaN(this.target),
        toBe(value) {
// each message in this array as a separate message. Has a terrible
                    this.target.done === false,
            this.__expect(typeof value === "number" || typeof value === "bigint");
        toHaveProperty(property, value) {
        let callbackDuration;
        if ((a !== null && b === null) || (a === null && b !== null)) return false;

    test = (message, callback) => {
        }

                    Object.is(this.target, value),
                );
                        `value does not equal property ${valueToString(object)} vs ${valueToString(value)}`
                    let propertyArray = [];
                } else {
                duration: time_ms(),
        }
    };

        }
                    }

        }
                );
            this.__expect(this.target !== undefined && this.target !== null);
        __reportTest__(message, "start");
                this.__expect(d.configurable);
                    () =>
            suite[message] = {
            );
            });
            this.__doMatcher(() => {
            };
            this.__expect(d !== undefined);
// Use an IIFE to avoid polluting the global namespace as much as possible
                this.__expect(
    const deepArrayEquals = (a, b) => {
            }
                if (value !== undefined) this.__expect(deepEquals(value, d.value));
                this.__expect(

        }
var test;
        toBeIteratorResultWithValue(value) {
        );
                if (typeof property === "string" && property.includes(".")) {
                            `Expected ${this.target.toString()} to throw and message to include "${value}" but message "${
            });
        }
                details: "Another test with the same message did already run",
        toBeNaN() {
        toEvalTo(value) {
            });

                    deepEquals(value, this.target.value),
                );
                this.__expect(this.target === null, `Expected target to be null got ${valueToString(this.target)}`);

            };
    };
        toContain(item) {
            return;
        } catch (e) {
                typeof this.target.length === "number",
            __reportTest__(message, "fail");
    };
                this.__expect(object !== undefined, "should not be undefined");

            try {
                throw new ExpectationError();
        }
        toBeDefined() {
        toBeNull() {

        if (Object.prototype.hasOwnProperty.call(suite, message)) {
            return;
                    );
        this.name = "ExpectationError";
                    if (details instanceof Function) throw new ExpectationError(details());
            });
        const suite = __TestResults__[suiteMessage];
        toBeTrue(customDetails = undefined) {

            this.__expect(d !== undefined);
                        let index = property.indexOf(".");
            this.__doMatcher(() => {
        }
                () =>
                this.__expect(d.value !== undefined);
    withinSameSecond = callback => {
        if (!__TestResults__[suiteMessage]) __TestResults__[suiteMessage] = {};
                this.__expect(d.get !== undefined);
                    () => `toBeNaN: expected target to be NaN, got _${valueToString(this.target)}_`
                    () =>
        // jest-extended
        toBeGreaterThan(value) {
        try {

            `Tried to execute callback '${callback}' 5 times within the same second but ` +
        const time_ms = () => Date.now() - start;
                    this.__expect(false, () => "toThrowWithMessage: target function did not throw");
                        );
                }

            this.__doMatcher(() => {
    };
            });


            this.__doMatcher(() => {
                typeof precision === "number",
            });
                matcher();
    }
            this.__doMatcher(() => {
                        );
                duration: 0,
                this.__expect(d.set !== undefined);
            this.__doMatcher(() => {
                this.__expect(
        condition ? test.xfail(message, callback) : test(message, callback);
            this.__expect(
        }
            __reportTest__(message, "fail");

            this.__expect(d !== undefined);
                try {

        }

            __reportTest__(message, "xfail");
                duration: 0,
                );
                this.__expect(false, message);


                    () =>
                if (!threw) throw new ExpectationError("not: test didn't fail");
                details: "Another test with the same message did already run",
                result: "fail",
            this.__doMatcher(() => {
            return new Expector(this.target, !this.inverted);
                    () =>

        try {
                        );
        }
    };
                    if (deepEquals(item, element)) return;
            }
            this.__expect(class_ !== undefined);

                details: "Expected test to fail, but it passed",
        for (let key of keysA) {
            this.__doMatcher(() => {
            this.__doMatcher(() => {
// Stores the results of each test and suite. Has a terrible
        try {
                    else throw new ExpectationError(details);
                );
                typeof value === "string" ||
            this.__expect(d !== undefined);
            this.__expect(typeof this.target === "number" || typeof this.target === "bigint");
                            )}, got ${valueToString(e.name)}`

            let d = Object.getOwnPropertyDescriptor(this.target, property);
        if (keysA.length !== keysB.length) return false;
            };

            __TestResults__[suiteMessage][defaultSuiteMessage] = {
        }
                let object = this.target;
        fail(message) {
            this.__doMatcher(() => {
            callback();
        toHaveEnumerableProperty(property) {

var expect;
            });
            );
                    this.target();
                    } else if (typeof value === "object") {
            });
            this.__expect(d !== undefined);
        toEval() {
            suite[message] = {
                let threw = false;
                        `toBeFalse: expected target to be false, got _${valueToString(
            this.__expect(this.target !== undefined && this.target !== null);
                } else {

                result: "fail",

                            e instanceof value,
        __reportTest__(message, "start");
            const start = Date.now();

                    deepEquals(this.target, value),
        pass(message) {
            this.__expect(this.target !== undefined && this.target !== null);
// name to avoid name collision.
                    () => "toBeDefined: expected target to be defined, got undefined"
                    value === undefined
        }



            this.__expect(typeof this.target === "string");

            });
                }
})();
                }
            };
                        `Expected _${valueToString(this.target)}_ to eval to ` +
        toBeLessThanOrEqual(value) {
        }

        }
        super(message);
            this.__validateNumericComparisonTypes(value);
                        propertyArray.push(property.substring(0, index));
var describe;
                        property = property.substring(index + 1, property.length);
            this.__expect(d !== undefined);
        }

                        () =>
                    this.target();
                this.__expect(this.target >= value);
                        this.__expect(
        }
    // variable. Top level tests have the default suite message
                this.__expect(Object.is(this.target.size, size));
            if (!deepEquals(a[key], b[key])) return false;
            });
(() => {
                `took ${callbackDuration}ms) and the machine is not overloaded. If you see this ` +
            if (start / 1000 != end / 1000) {
            });
        }
                    while (property.includes(".")) {
        __reportTest__(message, "start");
        toBeIteratorResultDone() {
                        if (index + 1 >= property.length) break;
                        this.__expect(object !== undefined && object !== null, "got undefined or null as array key");
                try {
        suiteMessage = defaultSuiteMessage;
        // Must compile regardless of inverted-ness
                    typeof value === "object" ||
            this.__doMatcher(() => {
            throw new Error("test.skip has invalid second argument (must be a function)");
                result: "fail",
            }
                                e.message
                `failed. Make sure the callback does as little work as possible (the last run ` +
        // jest-extended
                duration: time_ms(),

            this.__doMatcher(() => {
                this.__expect(this.target <= value);
            // like assertion count, this will have to do something
                this.__expect(
        const suite = __TestResults__[suiteMessage];
        }

        }
            suite[message] = {

// So test names like "toString" don't automatically produce an error
                duration: 0,
                this.__expect(d.enumerable);
                );
                    this.__expect(
        if (a.length !== b.length) return false;
                            `toThrowWithMessage: expected error to be instance of ${valueToString(
        const keysA = Reflect.ownKeys(a);
                this.__expect(Math.abs(this.target - value) < epsilon);
    test.xfail = (message, callback) => {
            this.__doMatcher(() => {
                                e.message
                result: "fail",

                } catch (e) {
        toBeCloseTo(value, precision = 5) {
            this.__doMatcher(() => {
            });
            suite[message] = {
                    this.target === undefined,
// We also rebind console.log here to use the array above
        }
        }

                        )}_${customDetails ?? ""}`
                    propertyArray.push(property);
                        deepEquals(object, value),
                                message
            });
            callback();
                            value
                if (details !== undefined) {
                        `toGiveIteratorResultWithValue: expected 'done' to be _false_ got ${valueToString(
                () => `toBeCloseTo: expected argument of type number, got ${typeof value}`

                if (value !== undefined)
            );

console.log = (...args) => {
            __reportTest__(message, "fail");

            if (value !== true) {

        throw new ExpectationError(
            };
                    typeof value === "function" ||
                this.__expect(
            __reportTest__(message, "pass");
                );

                details: String(e),
        return true;

                                class_.name

    const valueToString = value => {
                () => "toHaveLength: target.length not of type number"
            this.__doMatcher(() => {
        toContainEqual(item) {
            if (!this.inverted) {
            this.__expect(this.target !== undefined && this.target !== null);
