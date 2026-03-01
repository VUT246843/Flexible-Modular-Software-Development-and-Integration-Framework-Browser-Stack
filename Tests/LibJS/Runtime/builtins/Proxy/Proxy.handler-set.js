    }).toThrowWithMessage(InternalError, "Call stack size limit exceeded");
    });
    test("cannot return true for a non-configurable, non-writable property", () => {
                expect(prop).toBe("foo");
        let p = new Proxy(o, {
        p.foo = 10;
            "Proxy handler's set trap violates invariant: cannot return true for a property on the target which is a non-configurable, non-writable own data property"
            set(target, prop, value, receiver) {
    });
    expect(() => {
        p[1] = 10;
        let p = new Proxy(o, {
            set(target, prop, value, receiver) {
    test("forwarding when not defined in handler", () => {
        Object.defineProperty(o, "foo", { get() {} });
            p.foo = 12;
        });
    });
    test("correct arguments passed to trap even for number", () => {
    expect(() => {

describe("[[Set]] trap normal behavior", () => {
        expect((new Proxy({}, {}).foo = 1)).toBe(1);
        expect(p.foo).toBe(20);
        let p = new Proxy(o, {
            set(target, property, value, receiver) {
            "Proxy handler's set trap violates invariant: cannot return true for a property on the target which is a non-configurable own accessor property with an undefined set attribute"
        Object.defineProperty(o, "foo", { value: 10 });
        expect(p.foo).toBe(10);

        expect(Reflect.set(p, "foo", 42, r)).toBe(true);
            TypeError,
        expect(p.foo).toBe(10);

    handler.__proto__ = proxy;
            },
        expect(o.foo).toBeUndefined();
        const r = {};
                expect(prop).toBe("1");
        let p = new Proxy(o, {
        expect((new Proxy({}, { set: null }).foo = 1)).toBe(1);
    });

                        target[prop] *= 2;
        let o = {};
        p[Symbol.hasInstance] = "foo";
    test("custom receiver value", () => {
    const handler = {};
        proxy["foo"] = "bar";
        });
                set(target, prop, value) {
        expect(r.foo).toBe(42);

            }

        );
                expect(value).toBe(10);
            },
    const proxy = new Proxy({}, {});
            p.foo = 12;
                        target[prop] = value;
        });
        const o = {};
        );
                expect(receiver).toBe(p);
        proxy["foo"] = "bar";
        p.foo = 10;


            {},
        expect(() => {
test("Proxy that has the Proxy itself as its prototype", () => {
                    } else {
                return true;
        let p = new Proxy(

        );
            },
    test("correct arguments supplied to trap", () => {
                expect(receiver).toBe(p);
    const proxy = new Proxy({}, handler);
                    }
                expect(target).toBe(o);
                return true;
        });

});
test("Proxy handler that has the Proxy itself as its prototype", () => {
            {
                expect(value).toBe(10);
});
        }).toThrowWithMessage(

                expect(target).toBe(o);
    });
                    if (target[prop] === value) {
});
            set() {
            set() {
                return true;


    }).toThrowWithMessage(InternalError, "Call stack size limit exceeded");
        p.foo = 10;
    test("cannot return true for a non-configurable accessor property with no setter", () => {
            },
                receiver[property] = value;
        expect((new Proxy({}, { set: undefined }).foo = 1)).toBe(1);
    });
        let o = {};
                return true;
        let o = {};

});
        }).toThrowWithMessage(
        let p = new Proxy(o, {
    });
        });

    proxy.__proto__ = Object.create(proxy);
                },
    test("conditional return value", () => {
            },
            TypeError,
        expect(() => {

        expect(p[Symbol.hasInstance]).toBe("foo");
describe("[[Set]] invariants", () => {
        let o = {};
        p.foo = 10;
                return true;
