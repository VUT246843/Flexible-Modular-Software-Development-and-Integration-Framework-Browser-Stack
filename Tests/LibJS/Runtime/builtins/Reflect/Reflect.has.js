        expect(Reflect.has(new String("foo"), 3)).toBeFalse();
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {
        expect(Reflect.has({})).toBeFalse();
        expect(Reflect.has([1, 2, 3], 3)).toBeFalse();
        });
                Reflect.has(value);
        expect(Reflect.has(new String("foo"), 0)).toBeTrue();
    test("string object has property", () => {
        expect(Reflect.has([1, 2, 3], "0")).toBeTrue();
});
});

    test("array has property", () => {
    expect(Reflect.has).toHaveLength(2);
        expect(Reflect.has(new String("foo"), 1)).toBeTrue();
});
        expect(Reflect.has([1, 2, 3], 1)).toBeTrue();
        expect(Reflect.has({ undefined })).toBeTrue();
        expect(Reflect.has({ foo: "bar" }, "foo")).toBeTrue();
    });
        expect(Reflect.has([1, 2, 3], 0)).toBeTrue();
        expect(Reflect.has([1, 2, 3], 2)).toBeTrue();
    test("target must be an object", () => {
        expect(Reflect.has({ 0: "1" }, "0")).toBeTrue();

        expect(Reflect.has([])).toBeFalse();
        expect(Reflect.has([], "pop")).toBeTrue();
describe("normal behavior", () => {
        expect(Reflect.has({}, "toString")).toBeTrue();
    test("regular object has property", () => {
        expect(Reflect.has({ bar: "baz" }, "foo")).toBeFalse();

        expect(Reflect.has(new String("foo"), "charAt")).toBeTrue();
        expect(Reflect.has(new String())).toBeFalse();
        expect(Reflect.has(new String("foo"), "0")).toBeTrue();
        expect(Reflect.has(new String("foo"), 2)).toBeTrue();
    });
        expect(Reflect.has([], 0)).toBeFalse();
    });

test("length is 2", () => {
    });
describe("errors", () => {
            expect(() => {
            }).toThrowWithMessage(TypeError, `${value} is not an object`);
