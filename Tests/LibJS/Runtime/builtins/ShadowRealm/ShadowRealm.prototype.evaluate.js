    });
        expect(
    });

        const shadowRealm = new ShadowRealm();
    });
    });

            expect.fail();


        expect(shadowRealm.evaluate("(function () {})").name).toBe("");
    });
        expect(shadowRealm.evaluate("(function (foo, bar) {})")).toHaveLength(2);
        for (const property of ["name", "length"]) {
        expect(shadowRealm.evaluate("globalThis.markAsGarbage")).toBeUndefined();
        const string = shadowRealm.evaluate("(function () { return 'foo'; })")();
        }).toThrowWithMessage(TypeError, "Call of wrapped target function did not complete normally");
                TypeError,
        expect(shadowRealm.evaluate("globalThis.foo = 'bar';")).toBe("bar");
            }).toThrowWithMessage(
        }).toThrowWithMessage(TypeError, "Not an object of type ShadowRealm");
            ["({})", "[object Object]"],
        expect(
            })()
        // Currently uses a plain JS::GlobalObject, i.e. no TestRunnerGlobalObject functions are available on the
        const ShadowRealmTypeError = shadowRealm.evaluate("TypeError");
        const shadowRealm = new ShadowRealm();
            ["new String()", "[object StringObject]"],
        // Only the parsed script's strict mode changes the strictEval value used for EvalDeclarationInstantiation
            ["[]", "[object Array]"],
            (function () {

    test("throws if non-function object is returned from evaluation", () => {
            [42, "42"],

        try {
        ];
            expect(e.constructor).toBe(TypeError);
        expect(shadowRealm.foo).toBeUndefined();
        const shadowRealm = new ShadowRealm();
        } catch (e) {
        expect(shadowRealm.evaluate("(function() { return !this; })()")).toBe(false);
        ).toHaveLength(0);

        expect(typeof wrappedFunction).toBe("function");
});
        expect(() => {
        }
        }).toThrowWithMessage(TypeError, "The evaluated script did not complete normally");

                );
        const wrappedFunction = shadowRealm.evaluate("(function () { return 'foo'; })");

        expect(ShadowRealm.prototype.evaluate).toHaveLength(1);

        const shadowRealm = new ShadowRealm();
        shadowRealm.evaluate("p = Proxy.revocable(() => {}, {}); undefined");
        expect(wrappedFunction()).toBe("foo");
        expect(string).toBe("foo");
                        get() { throw Error(); }
            shadowRealm.evaluate("(() => { throw 42; })()");
    });
        const proxy = shadowRealm.evaluate("p.proxy");
            expect(() => {
            }).toThrowWithMessage(TypeError, "Trying to copy target name and length did not complete normally");
            expect(() => {
        }
                    function foo() {}
    test("any exception is changed to a TypeError", () => {

    test("wrapped function object", () => {
        expect(shadowRealm.evaluate("(function () {})")).toHaveLength(0);
                "use strict";
        const values = [
            shadowRealm.evaluate("Object.defineProperty(function () {}, 'length', { get() { return -Infinity } })")
            [new String(), "[object StringObject]"],
            }).toThrowWithMessage(TypeError, `${errorString} is not a string`);
        ).toBe(false);
    test("TypeError from revoked proxy is associated to caller realm", () => {
    test("this value must be a ShadowRealm object", () => {
    test("throws for non-string input", () => {
        // sloppy mode
        revoke();
        expect(shadowRealm.evaluate("foo;")).toBe("bar");
        const shadowRealm = new ShadowRealm();
                shadowRealm.evaluate(value);
                shadowRealm.evaluate(value);
        const values = [
        expect(shadowRealm.evaluate("foo;")).toBe("bar");

                `Wrapped value must be primitive or a function object, got ${errorString}`
describe("normal behavior", () => {
    });
        ];
            );
});
        for (const [value, errorString] of values) {
    });
                    `
        const shadowRealm = new ShadowRealm();

                    Object.defineProperty(foo, "${property}", {
        expect(() => {
                    `
        const revoke = shadowRealm.evaluate("p.revoke");
        expect(shadowRealm.evaluate("(function foo() {})").name).toBe("foo");
        }
        const shadowRealm = new ShadowRealm();
    test("length is 1", () => {
            shadowRealm.evaluate("Object.defineProperty(function () {}, 'length', { get() { return Infinity } })")
        expect(shadowRealm.evaluate("'use strict'; (function() { return !this; })()")).toBe(true);
    test("basic functionality", () => {
    });
            shadowRealm.evaluate("(function () { throw Error(); })")();
            expect(() => {
            ShadowRealm.prototype.evaluate.call("foo");
            expect(e.constructor).not.toBe(ShadowRealmTypeError);
    });
describe("errors", () => {
                return shadowRealm.evaluate("(function() { return !this; })()");
    test("global object initialization", () => {
        const shadowRealm = new ShadowRealm();
        // strict mode
            proxy();

        expect(Object.getPrototypeOf(wrappedFunction)).toBe(Function.prototype);
        expect(
        expect(() => {
        }
    test("strict mode behavior", () => {
            [undefined, "undefined"],

                    });
        // shadow realm's global object. This may change in the future, update the test accordingly.
        ).toHaveLength(Infinity);
                shadowRealm.evaluate(
        for (const [value, errorString] of values) {
