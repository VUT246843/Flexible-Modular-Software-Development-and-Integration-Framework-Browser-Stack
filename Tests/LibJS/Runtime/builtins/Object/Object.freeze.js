        expect(o.foo).toBeUndefined();
        Float64Array,
    test("prevents changing attributes of existing properties", () => {
test("does not override frozen function name", () => {
});
    }
    for (let i = 0; i < 50_000; ++i) {
        expect(o.foo).toBe("bar");
        Object.freeze(o);
        Int16Array,
        o.foo = "bar";
    test("prevents addition of new properties", () => {

    const func = Object.freeze(function () {
    const o = {};
        Float16Array,
            writable: true,
        }).toThrowWithMessage(TypeError, "Could not freeze object");
        expect(Object.freeze("foobar")).toBe("foobar");

        Object.freeze(o);
        expect(Object.defineProperty(o, "foo", { configurable: false })).toBe(o);
        }).toThrowWithMessage(TypeError, "Object's [[DefineOwnProperty]] method returned false");
});
        expect(Object.defineProperty(o, "foo", {})).toBe(o);
        expect(o.foo).toBe("bar");

});
    ];
        Int8Array,
            value: "bar",

        const o = { foo: "bar" };
    });
        Uint16Array,
    });
    });
        const o = {};
        Object.freeze(o);
        Object.defineProperty(o, "foo", {
        expect(() => {

    });
        expect(o.foo).toBe("bar");
        o.foo = "baz";
            configurable: false,

        Uint32Array,
            Object.freeze(typedArray);
        const o = {};

    const obj = Object.freeze({ name: func });
});
    const buffer = new ArrayBuffer(5, { maxByteLength: 10 });
        Float32Array,
        const o = {};
        o["prop" + i] = 1;
    });
        Object.freeze(o);
    expect(Object.freeze).toHaveLength(1);
        expect(o.foo).toBe("bar");
test("freeze with TypedArray", () => {
        expect(o.foo).toBeUndefined();
});

    test("prevents changing value of existing properties", () => {
    // #6469
        expect(Object.freeze(42)).toBe(42);
test("length is 1", () => {
describe("normal behavior", () => {

        Object.freeze(a);
        });
    test("returns given argument", () => {

        Uint8ClampedArray,
        const o = { foo: "bar" };
    expect(obj.name()).toBe(12);
test("freeze with huge number of properties doesn't crash", () => {
    test("works with indexed properties", () => {
        expect(o.foo).toBe("bar");
    TYPED_ARRAYS.forEach(T => {
        return 12;
        expect(a[0]).toBe("foo");
    });
        expect(Object.freeze(o)).toBe(o);
    Object.freeze(o);
        const o = { foo: "bar" };
        expect(() => {
        Int32Array,
        const typedArray = new T(buffer, 0, 0);
        o.foo = "baz";

            Object.defineProperty(o, "foo", { configurable: true });
            enumerable: true,
        expect(a[0]).toBe("foo");
    const TYPED_ARRAYS = [
    });
        const a = ["foo"];
    test("prevents deletion of existing properties", () => {
    });
        Object.freeze(o);
    test("works with properties that are already non-configurable", () => {
        a[0] = "bar";
    });
        delete o.foo;
        expect(o.foo).toBe("bar");

        Uint8Array,

