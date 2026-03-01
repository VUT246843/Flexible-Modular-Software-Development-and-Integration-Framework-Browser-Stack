    });
        expect(values).toEqual(["a", "b", "c"]);
    test("undefined argument", () => {
    test("object argument", () => {

        expect(Object.values(-998)).toHaveLength(0);
});
        });
    });
            value: function () {
        expect(values).toEqual([1, 2, 3]);
    });
        let values = Object.values(["a", "b", "c"]);
        let values = Object.values(obj);
        let values = Object.values({ foo: 1, bar: 2, baz: 3 });
    });
        expect(Object.values({ a: 1, b: 2, c: 3 })).toHaveLength(3);



        expect(() => {

        let values = Object.values({ foo: 1, [Symbol("bar")]: 2, baz: 3 });
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
        let obj = { foo: 1 };
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
    test("object argument with symbol keys", () => {
    test("ignores non-enumerable properties", () => {
    });
describe("errors", () => {
            },
        expect(Object.values).toHaveLength(1);
        expect(Object.values("abcd")).toHaveLength(4);
        Object.defineProperty(obj, "getFoo", {
    });
        expect(values).toEqual([1, 3]);
            Object.values(undefined);
describe("correct behavior", () => {
        expect(Object.values([1, 2, 3])).toHaveLength(3);
    test("array argument", () => {
    });
        expect(values).toEqual([1]);

                return this.foo;
    test("null argument", () => {
        expect(Object.values(true)).toHaveLength(0);
            Object.values(null);
        expect(() => {
});
        expect(Object.values(45)).toHaveLength(0);
    test("lengths", () => {
