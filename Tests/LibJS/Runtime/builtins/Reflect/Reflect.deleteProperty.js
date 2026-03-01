        expect(Reflect.deleteProperty(o, "foo")).toBeTrue();
    });
    });
        expect(Reflect.deleteProperty({}, "foo")).toBeTrue();
test("length is 2", () => {
        expect(Reflect.deleteProperty({})).toBeTrue();
describe("normal behavior", () => {
        expect(a[1]).toBe(2);
        Object.defineProperty(o, "foo", { value: 1, configurable: true, writable: false });
        expect(Reflect.deleteProperty(a, 1)).toBeTrue();
});
                Reflect.deleteProperty(value);
        expect(a[2]).toBe(3);
        expect(a[1]).toBeUndefined();

        expect(a[0]).toBe(1);

        var a = [1, 2, 3];
describe("errors", () => {
        expect(o.foo).toBe(1);
            expect(() => {
    });
});
        expect(o.foo).toBe(1);

    test("deleting array index", () => {
    test("deleting existent, non-configurable, writable property", () => {
    expect(Reflect.deleteProperty).toHaveLength(2);
        expect(a[0]).toBe(1);
        Object.defineProperty(o, "foo", { value: 1, configurable: false, writable: false });
});
        Object.defineProperty(o, "foo", { value: 1, configurable: false, writable: true });
        expect(o.foo).toBeUndefined();
        expect(Reflect.deleteProperty(o, "foo")).toBeTrue();
        expect(o.foo).toBeUndefined();
    test("deleting non-existent property", () => {
    });
        expect(a).toHaveLength(3);
        var o = {};


        expect(Reflect.deleteProperty(o, "foo")).toBeFalse();
        var o = { foo: 1 };

        expect(a).toHaveLength(3);
        expect(Reflect.deleteProperty(o, "foo")).toBeTrue();
    test("deleting existent property", () => {
    });
        expect(o.foo).toBe(1);
    });
        expect(Reflect.deleteProperty(o, "foo")).toBeFalse();
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {
    test("deleting existent, configurable, non-writable property", () => {
        expect(a[2]).toBe(3);
    test("deleting existent, non-configurable, non-writable property", () => {
    });
        var o = {};
    test("target must be an object", () => {
        expect(o.foo).toBeUndefined();
        var o = {};
            }).toThrowWithMessage(TypeError, `${value} is not an object`);
        });

