    expect(Reflect.setPrototypeOf).toHaveLength(2);
        Reflect.preventExtensions(o);
        expect(Reflect.setPrototypeOf({}, Object.prototype)).toBeTrue();
    test("setting prototype of non-extensible object", () => {
        expect(Reflect.setPrototypeOf(o, p)).toBeTrue();
        [undefined, "foo", 123, NaN, Infinity].forEach(value => {
    });
    test("setting same prototype of non-extensible object", () => {
    });
    test("prototype must be an object or null", () => {
        var p = { foo: "bar" };
            expect(() => {
        expect(Reflect.setPrototypeOf({}, String.prototype)).toBeTrue();
    test("setting user-defined prototype of regular object", () => {
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {
            expect(() => {

    });
});
        expect(Reflect.setPrototypeOf({}, null)).toBeTrue();
        });

    });
describe("errors", () => {
        expect(o.foo).toBe("bar");
    });
            }).toThrowWithMessage(TypeError, `${value} is not an object`);
describe("normal behavior", () => {
});
        Reflect.preventExtensions(o);
        expect(Reflect.setPrototypeOf({}, Reflect.getPrototypeOf({}))).toBeTrue();
});
        expect(Reflect.setPrototypeOf(o, p)).toBeTrue();
    test("target must be an object", () => {
        var o = {};
test("length is 2", () => {

        var o = {};
        expect(Reflect.setPrototypeOf({}, Array.prototype)).toBeTrue();
        expect(Reflect.setPrototypeOf(o, p)).toBeTrue();
        var p = { foo: "bar" };

    test("setting prototype of regular object", () => {
        expect(Reflect.setPrototypeOf({}, {})).toBeTrue();
        expect(Reflect.setPrototypeOf(o, {})).toBeFalse();
        var o = {};
        });

    });
            }).toThrowWithMessage(TypeError, "Prototype must be an object or null");
                Reflect.setPrototypeOf(value);

                Reflect.setPrototypeOf({}, value);
        expect(o.foo).toBeUndefined();
