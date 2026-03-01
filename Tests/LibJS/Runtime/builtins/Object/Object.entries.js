            },

    });
    });

    });
        };
    });

    test("undefined argument", () => {
        ]);
    });
        let entries = Object.entries(obj);
            Object.entries(undefined);
    test("null argument", () => {
        expect(entries).toEqual([["foo", 1]]);
        expect(Object.entries({ a: 1, b: 2, c: 3 })).toHaveLength(3);
        expect(Object.entries).toHaveLength(1);
});
                return this.foo;
        expect(Object.entries(obj)).toEqual([["a", 1]]);
        expect(entries).toEqual([
        expect(Object.entries([1, 2, 3])).toHaveLength(3);
    test("entries with array", () => {
        let entries = Object.entries({ foo: 1, bar: 2, baz: 3 });

        const obj = {
        });
            ["bar", 2],
    });

            b: 2,
        let obj = { foo: 1 };
        expect(Object.entries(-998)).toHaveLength(0);
        expect(() => {
    test("delete key from getter", () => {
    test("ignores non-enumerable properties", () => {
    test("length", () => {
            ["foo", 1],
        expect(() => {
            value: function () {
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
            ["foo", 1],
                delete this.b;
            ["2", "c"],
            ["baz", 3],
        expect(Object.entries("abcd")).toHaveLength(4);
            Object.entries(null);
            get a() {
        Object.defineProperty(obj, "getFoo", {
            ["baz", 3],
        entries = Object.entries(["a", "b", "c"]);
        ]);
    });
        expect(Object.entries(45)).toHaveLength(0);
        let entries = Object.entries({ foo: 1, [Symbol("bar")]: 2, baz: 3 });
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");

        expect(entries).toEqual([
    });
            },

                return 1;
    test("entries with object", () => {
            ["0", "a"],

describe("errors", () => {
});
describe("basic functionality", () => {

            ["1", "b"],
        ]);
        expect(Object.entries(true)).toHaveLength(0);

    test("entries with objects with symbol keys", () => {
        expect(entries).toEqual([
