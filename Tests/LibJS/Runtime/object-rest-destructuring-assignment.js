        Object.defineProperty(source, "hidden", { value: 1, enumerable: false });

        var source = { a: 1 };
        var t = {};
        var t = {};
        expect(rest).toEqual({ b: 2, c: 3 });
        var t = {};
        Object.defineProperty(source, "g", {
describe("object rest destructuring property filtering", () => {
        ({ ...t.rest } = source);
        var source = Object.create(proto);
    test("rest with default values", () => {
    test("rest object is not the same reference as the source", () => {

        expect(arr[0]).toEqual({ b: 2, c: 3 });
    });
    });
        ({ ...t.rest } = source);
        expect(rest).toEqual({ b: 2, c: 3 });
    });
    test("rest with computed property name MemberExpression", () => {
            },

        ({ ...t.rest } = source);
    test("rest with multiple exclusions", () => {
        var t = {};
        var source = {};
        expect(t.rest).not.toBe(source);
        expect(t.rest).toEqual({ 2: "two", 3: "three" });
    });
            get() {
        source.visible = 2;
describe("object rest destructuring with simple binding", () => {
        expect(rest).toEqual({ b: 2, c: 3 });
    test("basic rest into variable", () => {
        expect(t.all).toEqual({ a: 1, b: 2 });
    });
    test("basic rest with dot notation MemberExpression", () => {
        ({ a, ...arr[0] } = { a: 1, b: 2, c: 3 });

    test("getter properties are copied as data properties", () => {
        ({ a, ...t.rest } = source);
        expect(t.rest).toEqual({});
    test("basic rest with nested dot notation MemberExpression", () => {
        var { ...rest } = source;
    });
    test("excludes non-enumerable properties", () => {
    });
        var t = {};
        var descriptor = Object.getOwnPropertyDescriptor(t.rest, "g");
    });
        expect(rest).toEqual({ a: 1, b: 2 });
        var t = {};
    });
        expect(rest).not.toBe(source);
        ({ 1: a, ...t.rest } = { 1: "one", 2: "two", 3: "three" });
        expect(t.rest).toEqual({ visible: 2 });
        var t = {};
});
    });
        var t = {};
            enumerable: true,
        expect(t.rest).toEqual({ d: 4, e: 5 });
        var t = {};
        var key = "key";
        expect(t.key).toEqual({ b: 2, c: 3 });
        var arr = [];
        ({ a, b, c, ...t.rest } = { a: 1, b: 2, c: 3, d: 4, e: 5 });
        var sym = Symbol("test");

});
        expect(a).toBe(1);
                return 42;
        expect(x).toBe(1);
        expect(rest).toEqual({ b: 2, c: 3 });

        ({ a, b, c, ...t.rest } = { a: 1, b: 2, c: 3 });
        var { a = 10, ...rest } = { b: 2, c: 3 };


        var t = {};
    test("rest with aliased properties", () => {
    });
        expect(t.rest.g).toBe(42);
        expect(descriptor.hasOwnProperty("value")).toBeTrue();

        ({ a, ...t.rest } = source);
        ({ ...t.all } = { a: 1, b: 2 });
    });
    test("rest object is not the same reference when using simple binding", () => {
        ({ x, ...obj.inner.rest } = { x: 10, y: 20, z: 30 });
    test("only copies own enumerable properties", () => {
        var t = {};

        var { a = 10, ...rest } = { a: 1, b: 2, c: 3 };
    });
    test("numeric key exclusion", () => {
    });
        expect(a).toBe(10);
    test("rest with all properties excluded", () => {

        ({ a, ...t.rest } = { a: 1, b: 2, c: 3 });
    });

describe("object rest destructuring with MemberExpression target", () => {
        expect(t.rest[sym]).toBe(2);
    });


        var source = { a: 1, [sym]: 2 };
        var { a: x, ...rest } = { a: 1, b: 2, c: 3 };

    test("rest with default value overridden by source", () => {
        expect(descriptor.value).toBe(42);
    });
    test("rest as only element with MemberExpression", () => {
    test("includes symbol properties", () => {
        expect(t.rest).toEqual({ b: 2, c: 3 });
    });
        expect(obj.inner.rest).toEqual({ y: 20, z: 30 });
        expect(a).toBe(1);
        });
        var { a, ...rest } = { a: 1, b: 2, c: 3 };
        var source = { a: 1, b: 2 };
        expect(t.rest).toEqual({ own: 42 });
        ({ a, ...t[key] } = { a: 1, b: 2, c: 3 });
        var source = { a: 1, b: 2 };

});
        expect(t.rest.hasOwnProperty("inherited")).toBeFalse();
});
        source.own = 42;
        expect(t.rest).toEqual({ a: 1, b: 2 });
        expect(t.rest.hasOwnProperty("hidden")).toBeFalse();
        var obj = { inner: {} };
    test("rest with bracket notation MemberExpression", () => {

        var proto = { inherited: 99 };
describe("object rest destructuring creates a fresh object", () => {
