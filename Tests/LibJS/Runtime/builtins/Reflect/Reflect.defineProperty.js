
    });
        var o = {};
        expect(o.foo).toBeUndefined();

        var o = {};
        expect(o.foo).toBeUndefined();

        expect(Reflect.defineProperty(o, "foo", { value: 1, configurable: true, writable: true })).toBeTrue();
        expect(o.foo).toBe(2);

            expect(() => {
    test("initial value and non-writable", () => {
    });
});
        expect(o.foo).toBeUndefined();
        o.foo = 2;





describe("errors", () => {
        expect(o.foo).toBe(1);
            }).toThrowWithMessage(TypeError, `${value} is not an object`);
        var o = {};
        expect(Reflect.defineProperty(o, "foo", { value: 2 })).toBeTrue();
    });
    test("can redefine value of configurable, non-writable property", () => {
        expect(o.foo).toBe(1);
});
        o.foo = 2;
        expect(o.foo).toBe(1);
        });
        expect(o.foo).toBe(1);
    expect(Reflect.defineProperty).toHaveLength(3);

        expect(o.foo).toBeUndefined();
        expect(Reflect.defineProperty(o, "foo", { value: 1, configurable: true, writable: false })).toBeTrue();
                Reflect.defineProperty(value);
    });
        expect(o.foo).toBe(1);
test("length is 3", () => {
        expect(o.foo).toBe(1);
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {
    });
        expect(o.foo).toBe(1);
        expect(Reflect.defineProperty(o, "foo", { value: 2 })).toBeTrue();

    });
        expect(o.foo).toBeUndefined();
describe("normal behavior", () => {
        var o = {};
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {

        expect(Reflect.defineProperty(o, "foo", { value: 2 })).toBeFalse();
        expect(o.foo).toBe(2);
    test("descriptor must be an object", () => {
        var o = {};
    test("can redefine value of configurable, writable property", () => {
        });
    test("initial value and writable", () => {
});
        expect(Reflect.defineProperty(o, "foo", { value: 1, configurable: false, writable: false })).toBeTrue();
        expect(Reflect.defineProperty(o, "foo", { value: 1, writable: true })).toBeTrue();
    });
        expect(Reflect.defineProperty(o, "foo", { value: 1, writable: false })).toBeTrue();
            }).toThrowWithMessage(TypeError, `${value} is not an object`);
    test("target must be an object", () => {
                Reflect.defineProperty({}, "foo", value);
            expect(() => {
    test("cannot redefine value of non-configurable, non-writable property", () => {
        expect(o.foo).toBe(2);
