        expect(Reflect.preventExtensions).toHaveLength(1);
        const o = {};
    });
    test("target must be an object", () => {
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {
    test("modifying existing properties", () => {
        expect(Reflect.preventExtensions(o)).toBeTrue();
        o.foo = "foo";
        o.foo = "bar";

        Reflect.preventExtensions(o);
        const o = { foo: "bar" };
        });
    });
        expect(Reflect.preventExtensions(o)).toBeTrue();
    });
        expect(o.foo).toBe("bar");
            }).toThrowWithMessage(TypeError, `${value} is not an object`);
    test("properties cannot be added", () => {
        var o = {};
    });
    test("length is 1", () => {
                Reflect.preventExtensions(value);
        o.bar = "bar";
    test("deleting existing properties", () => {

        expect(o.foo).toBe("foo");
            expect(() => {
        expect(o).not.toHaveProperty("foo");
        delete o.foo;
});
describe("normal behavior", () => {
describe("errors", () => {
        expect(o.bar).toBeUndefined();
        o.foo = "foo";
});
    });


