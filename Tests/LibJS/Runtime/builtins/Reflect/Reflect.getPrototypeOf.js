        var p = { foo: "bar" };
    });
            }).toThrowWithMessage(TypeError, `${value} is not an object`);
        var o = {};
        expect(Reflect.getPrototypeOf({})).toBe(Object.prototype);

        expect(Reflect.getPrototypeOf(o)).toBe(p);
    test("get prototype of regular object", () => {
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {
test("length is 1", () => {
    });

});
});
            expect(() => {
    test("get prototype of string object", () => {
        Reflect.setPrototypeOf(o, p);
        expect(Reflect.getPrototypeOf([])).toBe(Array.prototype);

    test("target must be an object", () => {
describe("errors", () => {
});
                Reflect.getPrototypeOf(value);
    });
    test("get prototype of array", () => {

    test("get user-defined prototype of regular object", () => {
describe("normal behavior", () => {
    expect(Reflect.getPrototypeOf).toHaveLength(1);
        expect(Reflect.getPrototypeOf(new String())).toBe(String.prototype);
    });
        });

    });
