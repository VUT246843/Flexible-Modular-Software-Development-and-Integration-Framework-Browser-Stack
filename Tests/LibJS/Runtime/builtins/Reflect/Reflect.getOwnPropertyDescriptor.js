        expect(d.value).toBe("bar");

test("length is 2", () => {
    test("target must be an object", () => {
});
    test("get descriptor of array length property", () => {

    });
        expect(d.writable).toBeTrue();
    expect(Reflect.getOwnPropertyDescriptor).toHaveLength(2);
            expect(() => {
        });
        var d = Reflect.getOwnPropertyDescriptor(o, "foo");
    });
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {
    });
    test("get descriptor of defined object property", () => {
describe("normal behavior", () => {
        expect(d.writable).toBeTrue();
        expect(d.enumerable).toBeTrue();
        expect(d.value).toBe(0);
    });
    test("get descriptor of undefined object property", () => {
        expect(d.configurable).toBeTrue();
});
});
            }).toThrowWithMessage(TypeError, `${value} is not an object`);
        d = Reflect.getOwnPropertyDescriptor(a, "length");
        expect(Reflect.getOwnPropertyDescriptor({}, "foo")).toBeUndefined();
        expect(d.enumerable).toBeFalse();
                Reflect.getOwnPropertyDescriptor(value);
        var a = [];
describe("errors", () => {
        expect(Reflect.getOwnPropertyDescriptor({})).toBeUndefined();


        expect(d.configurable).toBeFalse();
        var o = { foo: "bar" };
