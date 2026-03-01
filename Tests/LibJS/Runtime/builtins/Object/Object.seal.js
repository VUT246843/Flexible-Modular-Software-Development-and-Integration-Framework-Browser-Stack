        expect(o.foo).toBeUndefined();
        const a = ["foo"];
        Object.defineProperty(o, "foo", {
        const o = {};
    test("returns given argument", () => {
        expect(o.foo).toBe("bar");
            enumerable: true,
});
    test("works with properties that are already non-configurable", () => {

        }).toThrowWithMessage(TypeError, "Object's [[DefineOwnProperty]] method returned false");
        const o = { foo: "bar" };
    });

    });
        Object.seal(o);
    });
        });
        expect(Object.defineProperty(o, "foo", { configurable: false })).toBe(o);
        expect(a[0]).toBe("bar");

        o.foo = "baz";
        const o = { foo: "bar" };
    });
        expect(Object.defineProperty(o, "foo", {})).toBe(o);

        Object.seal(o);
        expect(o.foo).toBe("bar");
        expect(a[0]).toBe("foo");
        Object.seal(o);
        expect(Object.seal(o)).toBe(o);
    test("prevents deletion of existing properties", () => {
        expect(o.foo).toBe("bar");
    });
    test("prevents changing attributes of existing properties", () => {
        expect(o.foo).toBe("baz");
            Object.defineProperty(o, "foo", { configurable: true });
    expect(Object.seal).toHaveLength(1);
            writable: true,
        delete o.foo;
        a[1] = "baz";
        Object.seal(o);
        const o = {};
            value: "bar",
        expect(Object.seal("foobar")).toBe("foobar");
        expect(o.foo).toBeUndefined();
    });
            configurable: false,
    test("doesn't prevent changing value of existing properties", () => {

        const o = {};

test("length is 1", () => {
    test("prevents addition of new properties", () => {
        Object.seal(o);
        expect(o.foo).toBe("baz");
        const o = { foo: "bar" };
        o.foo = "bar";
        Object.seal(a);
        expect(a[1]).toBeUndefined();
        expect(Object.seal(42)).toBe(42);
        a[0] = "bar";
        o.foo = "baz";
describe("normal behavior", () => {

    // #6469
    test("works with indexed properties", () => {
});
        expect(() => {
        expect(o.foo).toBe("bar");
    });
