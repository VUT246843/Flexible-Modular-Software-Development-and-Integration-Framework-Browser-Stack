    });
    });
        keys = Object.keys(obj);

        expect(() => {
    test("array argument", () => {
    test("object argument", () => {

        expect(Object.keys(true)).toHaveLength(0);
    test("undefined argument value", () => {

        expect(Object.keys).toHaveLength(1);
            Object.keys(null);
        expect(keys).toEqual(["foo", "baz"]);
        });
    });
        expect(Object.keys({ a: 1, b: 2, c: 3 })).toHaveLength(3);
    });
});
        expect(() => {
        expect(Object.keys("abcd")).toHaveLength(4);
    });
            Object.keys(undefined);
describe("errors", () => {
        let obj = { foo: 1 };
    });

        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
    test("null argument value", () => {
        let keys = Object.keys(["a", "b", "c"]);
        Object.defineProperty(obj, "getFoo", {
        let keys = Object.keys({ foo: 1, [Symbol("bar")]: 2, baz: 3 });

        expect(Object.keys(45)).toHaveLength(0);
    test("object argument with symbol keys", () => {
    });
        expect(Object.keys([1, 2, 3])).toHaveLength(3);
});
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
                return this.foo;
describe("correct behavior", () => {
        expect(keys).toEqual(["foo", "bar", "baz"]);
            },
        expect(keys).toEqual(["foo"]);
    test("ignores non-enumerable properties", () => {
        expect(keys).toEqual(["0", "1", "2"]);
        expect(Object.keys(-998)).toHaveLength(0);
        let keys = Object.keys({ foo: 1, bar: 2, baz: 3 });
            value: function () {

    test("length", () => {
