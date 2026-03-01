                expect(descriptor.writable).toBeTrue();
    test("correct arguments passed to trap even for number", () => {
        let p = new Proxy(o, {
    test("trap can't return false", () => {
            {},
                expect(descriptor.get).toBeUndefined();
            defineProperty() {
        );
    });
    test("trap cannot return true for a non-configurable property if it already exists as a configurable property", () => {
                expect(descriptor.configurable).toBeTrue();
        }).toThrowWithMessage(
            enumerable: true,
        p = new Proxy(o, {
        });
    test("trap cannot return true for a non-extensible target if the property does not exist", () => {
        expect(p).not.toHaveSetterProperty("foo");
                return true;
        );
        let o = {};
        expect(p).toHaveEnumerableProperty("foo");
        });
        expect(() => {
                expect(name).toBe("1");
                expect(target).toBe(o);
                return true;
                expect(descriptor.value).toBe(10);
            "Proxy handler's defineProperty trap violates invariant: a property cannot be defined as non-configurable if it already exists on the target object as a configurable property"
                expect(target).toBe(o);
        Object.defineProperty(p, "foo", {
    test("correct arguments passed to trap", () => {
                expect(name).toBe("foo");
            },
        expect(p).toHaveWritableProperty("foo");
        });
describe("[[DefineProperty]] trap normal behavior", () => {
            value: 10,
            TypeError,
    });
        Object.defineProperty(p, "foo", {
        });
        expect(() => {


        let p = new Proxy(o, {
        expect(() => {
        Object.defineProperty(p, "foo", { configurable: true, writable: true, value: 10 });
                expect(descriptor.set).toBeUndefined();
                expect(descriptor.configurable).toBeTrue();
            value: 20,
            },

            configurable: false,
                defineProperty() {
    test("forwarding when not defined in handler", () => {
        }).toThrowWithMessage(
        expect(Object.defineProperty(p, "foo", {})).toBe(p);
        }).toThrowWithMessage(

        expect(p).toHaveWritableProperty("foo");
        expect(p).toHaveValueProperty("foo", 10);
            },
        expect(() => {

                },
            defineProperty(target, name, descriptor) {
        p = new Proxy({}, {});
                    return false;
        });
            TypeError,
        );
        expect(p).not.toHaveSetterProperty("foo");
        expect(p).toHaveValueProperty("foo", 10);
            configurable: false,
            Object.defineProperty(p, "foo", { value: 6, configurable: false });
            "Proxy handler's defineProperty trap violates invariant: a property cannot be defined as non-configurable if it does not already exist on the target object"
describe("[[DefineProperty]] invariants", () => {

                expect(descriptor.get).toBeUndefined();
        });
    });

        p = new Proxy(o, {

                return true;
        );
    });
    test("optionally ignoring the define call", () => {

        let o = {};

        let p = new Proxy({}, { defineProperty: null });
        Object.preventExtensions(o);
        expect(p).not.toHaveGetterProperty("foo");
                expect(descriptor.value).toBe(10);
        expect(Object.defineProperty(p, "foo", {})).toBe(p);
            {
        expect(p).not.toHaveConfigurableProperty("foo");
});
        let o = {};
                return true;
        let p = new Proxy(o, {
        p = new Proxy({}, { defineProperty: undefined });
            defineProperty(target, name, descriptor) {
        });
                return true;
        let p = new Proxy(
        let o = {};
            }
        Object.defineProperty(p, 1, { configurable: true, writable: true, value: 10 });
        Object.defineProperty(o, "foo", { value: 10, configurable: true });
            },
                expect(descriptor.writable).toBeTrue();
    });
        }).toThrowWithMessage(TypeError, "Object's [[DefineOwnProperty]] method returned false");
    });
                expect(descriptor.set).toBeUndefined();

        });
    test("trap cannot return true for a non-configurable property if it doesn't already exist on the target", () => {
            Object.defineProperty(p, "bar", { value: 6, configurable: false });
});

            },
            Object.defineProperty(p, "foo", {});
            enumerable: true,
        expect(p).toHaveEnumerableProperty("foo");
            defineProperty(target, name, descriptor) {

    });
                return true;
                expect(descriptor.enumerable).toBeUndefined();
            "Proxy handler's defineProperty trap violates invariant: a property cannot be reported as being defined if the property does not exist on the target and the target is non-extensible"
        expect(Object.defineProperty(p, "foo", {})).toBe(p);
        let p = new Proxy(o, {
            Object.defineProperty(p, "foo", {});
            writable: true,

            TypeError,
        let o = {};
            defineProperty() {
        expect(p).not.toHaveConfigurableProperty("foo");
            defineProperty() {
                expect(descriptor.enumerable).toBeUndefined();

    });
        expect(p).not.toHaveGetterProperty("foo");
                if (target[name] === undefined) Object.defineProperty(target, name, descriptor);
        let o = {};
            },
            writable: true,
        Object.defineProperty(o, "foo", { value: 10, configurable: true });
