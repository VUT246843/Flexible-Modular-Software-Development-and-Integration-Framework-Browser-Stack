                new Proxy(o, {
        expect(p).not.toHaveGetterProperty("foo");
                }),
        expect(Object.getOwnPropertyDescriptor(new Proxy({}, {}), "a")).toBeUndefined();
        });
    test("conditional returned descriptor", () => {
            },
        Object.defineProperty(o, "v", { configurable: true });
                return {
        }).toThrowWithMessage(
    test("cannot return undefined for an existing property if the target is non-extensible", () => {
            value: 20,
                        return { enumerable: false };
        }).toThrowWithMessage(

        Object.defineProperty(o, "baz", {

                    value: target[property],
                new Proxy(o, {
        let p = new Proxy(o, {
            getOwnPropertyDescriptor(target, property) {

        let o = {};
                }),
                return undefined;
            "Proxy handler's getOwnPropertyDescriptor trap violates invariant: must return an object or undefined"
        expect(() => {
    });
        );
            Object.getOwnPropertyDescriptor(p, "foo");
        expect(p).not.toHaveSetterProperty("foo");
                return undefined;
        let p = new Proxy(o, {
        expect(Object.getOwnPropertyDescriptor(new Proxy({}, { getOwnPropertyDescriptor: null }), "a")).toBeUndefined();
                    getOwnPropertyDescriptor() {
            Object.getOwnPropertyDescriptor(
    });
            "Proxy handler's getOwnPropertyDescriptor trap violates invariant: invalid property descriptor for existing property on the target"
        Object.defineProperty(o, "v4", {
    test("cannot report a property as non-configurable if it does not exist or is non-configurable", () => {
                    {

        });
        d = Object.getOwnPropertyDescriptor(p, "foo");
        );

            TypeError,
        let o = {};
            "Proxy handler's getOwnPropertyDescriptor trap violates invariant: invalid property descriptor for existing property on the target"


});

            configurable: true,
                    configurable: true,
        });
            Object.getOwnPropertyDescriptor(new Proxy({}, { getOwnPropertyDescriptor: undefined }), "a")
describe("[[GetOwnProperty]] invariants", () => {
            getOwnPropertyDescriptor(target, property) {
                    getOwnPropertyDescriptor() {
                        return { configurable: false };

            TypeError,
        });

                    },
                expect(target).toBe(o);
                    },
        }).toThrowWithMessage(
        }).toThrowWithMessage(
        );
            getOwnPropertyDescriptor() {
        expect(() => {
        }).toThrowWithMessage(
        }).toThrowWithMessage(
        ).toBeUndefined();
        expect(p).not.toHaveGetterProperty("baz");
                }),
                            return 1;
            "Proxy handler's getOwnPropertyDescriptor trap violates invariant: cannot report a property as being undefined if it exists as an own property of the target and the target is non-extensible"
        );

            enumerable: false,
            },
        let p = new Proxy(o, {
        Object.defineProperty(o, "v2", { value: 10, configurable: false, enumerable: true });
        let o = {};
            );
        expect(p).toHaveWritableProperty("foo");
            Object.getOwnPropertyDescriptor(
            writable: false,
        Object.getOwnPropertyDescriptor(p, 1);

            TypeError,
                        return { configurable: true };
            },
            TypeError,
describe("[Call][GetOwnProperty]] trap normal behavior", () => {
                        return { value: 10, writable: true };

            TypeError,
            TypeError,
        });
    test("correct arguments passed to trap even for number", () => {

            value: "qux",
        expect(p).not.toHaveSetterProperty("baz");
            configurable: false,
        expect(Object.getOwnPropertyDescriptor(p, "bar")).toBeUndefined();
            writable: false,
        Object.defineProperty(o, "v1", { value: 10, configurable: false });

        expect(() => {
            getOwnPropertyDescriptor(target, property) {
        }).toThrowWithMessage(
            );
        );
    });
        expect(p).not.toHaveEnumerableProperty("baz");
        expect(p).toHaveConfigurableProperty("foo");
        expect(p).toHaveValueProperty("baz", "qux");
    });
    test("cannot return undefined for a non-configurable property", () => {
    test("correct arguments supplied to trap", () => {
            );
        expect(() => {
        expect(() => {

            Object.getOwnPropertyDescriptor(
                return 1;
            "Proxy handler's getOwnPropertyDescriptor trap violates invariant: invalid property descriptor for existing property on the target"
            configurable: false,
                if (property === "baz") return Object.getOwnPropertyDescriptor(target, "baz");
            "Proxy handler's getOwnPropertyDescriptor trap violates invariant: invalid property descriptor for existing property on the target"
    test("must return an object or undefined", () => {
        expect(() => {
                )
        });
    });
    test("forwarding when not defined in handler", () => {
        let o = { foo: "bar" };
});
                    getOwnPropertyDescriptor() {
        Object.defineProperty(o, "baz", {
        expect(p).toHaveConfigurableProperty("baz");
            },
                "v2"
                    {},
                }),

                    },
    });
                    writable: true,
        expect(() => {
        });
                    getOwnPropertyDescriptor() {
        });
    test("invalid property descriptors", () => {
                "v4"


                    },
                new Proxy(
            value: 10,
                        getOwnPropertyDescriptor() {
        Object.defineProperty(o, "v3", {
                new Proxy(o, {
        Object.defineProperty(o, "foo", { value: 10, configurable: false });
    });
        );
        let p = new Proxy(o, {
            },
            },
        Object.preventExtensions(o);
                }),

            TypeError,
            "Proxy handler's getOwnPropertyDescriptor trap violates invariant: cannot report target's property as non-configurable if the property does not exist, or if it is configurable"
                        },
        Object.getOwnPropertyDescriptor(p, "foo");
        expect(() => {
        expect(
        let o = {};
    });
                expect(property).toBe("foo");
            "Proxy handler's getOwnPropertyDescriptor trap violates invariant: cannot return undefined for a property on the target which is a non-configurable property"
        }).toThrowWithMessage(
    });
            getOwnPropertyDescriptor() {
                    }
                "v1"
                "v3"
                    },
        expect(p).not.toHaveWritableProperty("baz");
        let o = {};
            TypeError,
            Object.getOwnPropertyDescriptor(p, "baz");
            enumerable: true,
                "v"
                expect(property).toBe("1");
        expect(p).toHaveValueProperty("foo", "bar");
                };
                        return { value: 10 };
            get() {
            );

                    getOwnPropertyDescriptor() {
            writable: true,
        });
        expect(p).not.toHaveEnumerableProperty("foo");
        );
                    enumerable: false,
        );
            enumerable: true,
                new Proxy(o, {
            Object.getOwnPropertyDescriptor(

                expect(target).toBe(o);

        let o = {};
            );
        let p = new Proxy(o, {
                new Proxy(o, {
            Object.getOwnPropertyDescriptor(
            );
            configurable: true,
            Object.getOwnPropertyDescriptor(
