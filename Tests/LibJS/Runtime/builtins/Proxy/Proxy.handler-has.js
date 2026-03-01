        let o = {};
            "foo" in p;
        expect("foo" in new Proxy({}, {})).toBeFalse();
        expect("foo" in p).toBeTrue();
    }).toThrowWithMessage(InternalError, "Call stack size limit exceeded");

            },
    test("forwarding when not defined in handler", () => {
    test("cannot return false if the property exists and is non-configurable", () => {
                if (target.checkedFoo) return true;
        expect(() => {
});
    const handler = {};
    test("correct arguments supplied to trap", () => {
    });
            "Proxy handler's has trap violates invariant: a property cannot be reported as non-existent if it exists on the target as a non-configurable property"
            },
    });
});
        });
        let o = {};
                expect(prop).toBe("1");
    const proxy = new Proxy({}, handler);
});

        expect("foo" in new Proxy({}, { has: undefined })).toBeFalse();
            has(target, prop) {
                return false;
                return true;
        1 in p;

        );
        });
        let o = {};
        expect("foo" in p).toBeFalse();
    }).toThrowWithMessage(InternalError, "Call stack size limit exceeded");
                if (prop === "foo") target.checkedFoo = true;
    });
        "foo" in p;
            "foo" in p;
    test("correct arguments passed to trap even for number", () => {
        let p = new Proxy(o, {

    const proxy = new Proxy({}, {});
            },

describe("[[Has]] invariants", () => {

            has() {
        let o = {};
            has(target, prop) {
                expect(prop).toBe("foo");
        Object.preventExtensions(o);
        let p = new Proxy(o, {
            TypeError,
        let p = new Proxy(o, {
        Object.defineProperty(o, "foo", { configurable: false });
                return false;
test("Proxy handler that has the Proxy itself as its prototype", () => {
    });


                expect(target).toBe(o);
    test("conditional return", () => {

        let o = {};
describe("[[Has]] trap normal behavior", () => {

    handler.__proto__ = proxy;
});
    test("cannot return false if the property exists and the target is non-extensible", () => {
        "foo" in proxy;
        p = new Proxy(o, {

    proxy.__proto__ = Object.create(proxy);
        expect("foo" in new Proxy({}, { has: null })).toBeFalse();
        }).toThrowWithMessage(
        });
            TypeError,
        });
    });
    expect(() => {
                return false;

        }).toThrowWithMessage(
            has(target, prop) {
        });
        "foo" in proxy;
        let p = new Proxy(o, {

            },
        );
    });

                expect(target).toBe(o);
test("Proxy that has the Proxy itself as its prototype", () => {

                return true;
    expect(() => {
            },
        Object.defineProperty(o, "foo", { value: 10, configurable: true });
        expect(() => {
            has() {
            "Proxy handler's has trap violates invariant: a property cannot be reported as non-existent if it exists on the target and the target is non-extensible"
