    test("returned value must be undefined if the property is a non-configurable accessor with no getter", () => {
                return 8;
            },
    });

                expect(property).toBe("1");

        expect(p.baz).toBe(3);
                return 8;
                expect(property).toBe("foo");
                expect(target).toBe(o);
        Object.defineProperty(o, "foo", { configurable: false, set(_) {} });
    test("forwarding when not defined in handler", () => {
            get() {
        }).toThrowWithMessage(
test("Proxy handler that has the Proxy itself as its prototype", () => {
});
                expect(receiver).toBe(p);
                    return receiver.qux;
        });
        let p = new Proxy(
    test("correct arguments passed to trap even for number", () => {
        p[1];
            },

            {
        }).toThrowWithMessage(

        );
    });
                } else if (property === "qux") {
            },
            get() {
        let o = {};
    const proxy = new Proxy({}, handler);
        );
        expect(new Proxy({}, { get: undefined }).foo).toBeUndefined();
        Object.defineProperty(o, "bar", { value: 10, configurable: false, writable: false });
    });

                    return 3;
    });
    test("custom receiver value", () => {
                    return receiver;
            }
        Object.defineProperty(o, "foo", { value: 5, configurable: false, writable: true });


});
    });
        let p = new Proxy(o, {

describe("[[Get]] invariants", () => {
        expect(p.qux).toBe(3);
        let o = {};
            get(target, property, receiver) {
        expect(p.bar).toBe(2);
        expect(() => {

        proxy.foo;
                },

                return target[property];

        expect(p.test).toBeUndefined();
            TypeError,
        expect(new Proxy({}, { get: null }).foo).toBeUndefined();
            p.bar;
                get(target, property, receiver) {
        });
            {},
        let p = new Proxy(o, {
    test("correct arguments supplied to trap", () => {
            TypeError,
            },
    test("conditional return", () => {
            },
        let p = new Proxy(o, {
    }).toThrowWithMessage(InternalError, "Call stack size limit exceeded");
        );
                if (property === "bar") {
        let o = {};

        });
        expect(p.foo).toBe(8);
                expect(target).toBe(o);
            "Proxy handler's get trap violates invariant: the returned value must match the value on the target if the property exists on the target as a non-writable, non-configurable own data property"
        expect(Reflect.get(p, "foo", 42)).toBe(42);
            get(target, property, receiver) {
        expect(new Proxy({}, {}).foo).toBeUndefined();
        expect(() => {
describe("[[Get]] trap normal behavior", () => {
        });
                    return 2;


        expect(p.foo).toBe(1);
    const handler = {};
                expect(receiver).toBe(p);
            get(target, property, receiver) {
});

    expect(() => {
        });
            "Proxy handler's get trap violates invariant: the returned value must be undefined if the property exists on the target as a non-configurable accessor property with an undefined get attribute"
        let o = { foo: 1 };
                } else if (property === "baz") {
    });
        let p = new Proxy(o, {
    handler.__proto__ = proxy;
                }
            p.foo;
    });
    test("returned value must match the target property value if the property is non-configurable and non-writable", () => {
        let o = {};
        let p = new Proxy(o, {
        expect(p[Symbol.hasInstance]).toBeUndefined();
        p.foo;
