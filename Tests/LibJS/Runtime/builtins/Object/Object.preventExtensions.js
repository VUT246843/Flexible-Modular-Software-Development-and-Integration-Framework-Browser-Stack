    test("non-object arguments", () => {
    });

        expect(o.foo).toBe("foo");
        const o = { foo: "bar" };
        o.baz = "baz";

        expect(o.foo).toBeUndefined();
        expect(o.bar).toBe("bar");

        o.foo = "baz";
        const o = { foo: "bar" };
        expect(Object.preventExtensions()).toBeUndefined();
            o.foo = "foo";
            "use strict";
        expect(() => {
    });

        }).toThrowWithMessage(TypeError, "Object's [[DefineOwnProperty]] method returned false");
        expect(() => {
    });
});
    });
    });
describe("correct behavior", () => {
            Object.defineProperty(o, "baz", { value: "baz" });


        expect(Object.preventExtensions(s)).toBe(s);
        Object.preventExtensions(o);
        expect(Object.preventExtensions(o)).toBe(o);
        let o = {};
    test("basic functionality", () => {
    test("deleting existing properties", () => {
});
        expect(Object.preventExtensions(true)).toBeTrue();

        let o = {};

        expect(o.bar).toBe("bar");
describe("errors", () => {
        expect(Object.preventExtensions(null)).toBeNull();
    });
        expect(o.foo).toBe("baz");
        expect(o.baz).toBeUndefined();
        Object.preventExtensions(o);
    test("putting property on a non-extensible object", () => {

        let o = { foo: "foo" };
    test("modifying existing properties", () => {
        expect(o.foo).toBe("foo");

        let s = Symbol();

        expect(o.baz).toBeUndefined();
    test("defining a property on a non-extensible object", () => {

        delete o.foo;
        expect((o.foo = "foo")).toBe("foo");
        }).toThrowWithMessage(TypeError, "Cannot set property 'foo' of [object Object]");
        Object.preventExtensions(o);
        expect(o).not.toHaveProperty("foo");
        o.bar = "bar";
        expect(Object.preventExtensions(undefined)).toBeUndefined();
        expect(Object.preventExtensions("test")).toBe("test");
        expect(Object.preventExtensions(6)).toBe(6);
        Object.preventExtensions(o);
