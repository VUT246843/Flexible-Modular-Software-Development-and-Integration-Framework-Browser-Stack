        const p = {};
describe("normal behavior", () => {
                    configurable: true,
});
        expect(() => Object.create(42)).toThrowWithMessage(TypeError, "Prototype must be an object or null");
                    value: "foo",
        });
    test("creates object with properties from propertiesObject, if given", () => {
                foo: {
            }

                bar: {
                    writable: true,
            writable: true,
        expect(Object.getOwnPropertyNames(o)).toEqual(["foo", "bar"]);
                },
    });
        let o;
            {},
        o = Object.create(p);
        expect(Object.getOwnPropertyDescriptor(o, "foo")).toEqual({
        expect(Object.getPrototypeOf(o)).toBe(null);
    });
    test("creates object with given prototype", () => {
                },

describe("errors", () => {
        expect(Object.getPrototypeOf(o)).toBe(p);
            value: "foo",
        const o = Object.create(
        });
            writable: false,
});
                    enumerable: true,
    test("non-object prototype value", () => {
            enumerable: true,
        expect(Object.getOwnPropertyDescriptor(o, "bar")).toEqual({
        expect(o).toEqual({});

            configurable: true,
                    value: "bar",
});
            configurable: false,
            {
test("length is 2", () => {
    expect(Object.create).toHaveLength(2);


        o = Object.create(null);
        expect(o).toEqual({});
            enumerable: false,
    });
            value: "bar",
        );
