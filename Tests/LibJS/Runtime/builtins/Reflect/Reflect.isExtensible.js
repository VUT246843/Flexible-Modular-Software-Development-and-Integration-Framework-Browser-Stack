    test("global object is extensible", () => {
        expect(Reflect.isExtensible({})).toBeTrue();
});

        expect(Reflect.isExtensible(o)).toBeTrue();
describe("errors", () => {
            expect(() => {

        expect(Reflect.isExtensible(o)).toBeFalse();

        expect(Reflect.isExtensible(globalThis)).toBeTrue();
    });
    test("regular object is not extensible after preventExtensions()", () => {
test("length is 1", () => {
    expect(Reflect.isExtensible).toHaveLength(1);
});
    });
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {
        var o = {};
            }).toThrowWithMessage(TypeError, `${value} is not an object`);
    test("regular object is extensible", () => {
    });
describe("normal behavior", () => {

    });
});
                Reflect.isExtensible(value);
        Reflect.preventExtensions(o);
        });
    test("target must be an object", () => {
