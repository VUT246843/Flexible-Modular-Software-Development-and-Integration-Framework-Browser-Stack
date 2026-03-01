        expect(() => Object.defineProperties(42, {})).toThrowWithMessage(TypeError, "Object argument is not an object");
        const o = {};
describe("errors", () => {

test("length is 2", () => {
});
            get: properties.baz.get,

        Object.defineProperties(arr, { "0": { value: 12 } });
        });
                value: "bar",
            configurable: true,
});
                writable: true,
                value: "foo",
    });
    });
            writable: false,
            value: "foo",
        expect(Object.getOwnPropertyDescriptor(o, "foo")).toEqual({
            enumerable: false,
        });
        expect(Object.getOwnPropertyNames(o)).toEqual(["foo", "bar", "baz"]);
                configurable: true,
        };
});
        var arr = [0];
        // prettier-ignore
        const o = Object.defineProperties({}, properties);
            foo: {

            baz: {
        expect(Object.getOwnPropertyDescriptor(o, "bar")).toEqual({
        });
                enumerable: true,
            bar: {
                set() {},
    expect(Object.defineProperties).toHaveLength(2);
                get() {},
            },
    test("returns given object", () => {
            enumerable: true,
    test("defines given properties on object", () => {
        expect(Object.defineProperties(o, {})).toBe(o);
    test("non-object argument", () => {
            value: "bar",
            set: properties.baz.set,
    });
            configurable: false,
describe("normal behavior", () => {
        expect(Object.getOwnPropertyDescriptor(o, "baz")).toEqual({
            },
    });
        const properties = {
        expect(arr[0]).toBe(12);

            writable: true,
            },
    test("maps numeric string key 0 to array index 0", () => {
            configurable: false,
            enumerable: false,
