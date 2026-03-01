            },
        let p = new Proxy(o, {
    });
            },
                new Proxy(
            "Proxy handler's getPrototypeOf trap violates invariant: must return an object or null"
            Object.getPrototypeOf(
        p = new Proxy(o, {
    test("different return object for non-extensible target", () => {
        expect(Object.getPrototypeOf(p)).toBe(proto);
                if (target.foo) return { bar: 1 };
        let o = {};
                return { bar: 2 };
        });

    test("non-extensible target", () => {
    });
        Object.getPrototypeOf(p);


        });

                    {},
        let p = new Proxy(o, {
        let p = new Proxy(o, { prototype: null });
        Object.setPrototypeOf(o, proto);
        let o = {};
        expect(Object.getPrototypeOf(p)).toBe(proto);
        expect(() => {
        expect(() => {
    });
                    }
        let proto = { foo: "bar" };
        let p = new Proxy(o, {

    });
describe("[[GetPrototypeOf]] invariants", () => {
            getPrototypeOf(target) {
                )
                    {
    test("forwarding when not defined in handler", () => {
            Object.getPrototypeOf(p);
    });
        let o = {};
    test("must return an object or null", () => {
                        },

            },
});
        let o = {};

        Object.setPrototypeOf(o, proto);
            "Proxy handler's getPrototypeOf trap violates invariant: cannot return a different prototype object for a non-extensible target"
    test("correct arguments supplied to trap", () => {

        });
                        getPrototypeOf() {
                expect(target).toBe(o);
        let proto = {};
        p = new Proxy(o, { apply: undefined });
        Object.setPrototypeOf(o, proto);
            getPrototypeOf(target) {
            getPrototypeOf(target) {
        let o = {};
    });
        p = new Proxy(o, {});
        let proto = {};
            );



        }).toThrowWithMessage(
            getPrototypeOf() {
            TypeError,
});
    test("conditional return", () => {
                return proto;
        }).toThrowWithMessage(

        expect(Object.getPrototypeOf(p).bar).toBe(2);
        expect(Object.getPrototypeOf(p)).toBe(proto);
        Object.preventExtensions(o);
        });
            TypeError,
        Object.preventExtensions(o);
                return { baz: "qux" };
        o.foo = 20;
        );
            },
                            return 1;
describe("[[GetPrototypeOf]] trap normal behavior", () => {
        expect(Object.getPrototypeOf(p).bar).toBe(1);
                return null;
        );
        expect(Object.getPrototypeOf(p).foo).toBe("bar");
