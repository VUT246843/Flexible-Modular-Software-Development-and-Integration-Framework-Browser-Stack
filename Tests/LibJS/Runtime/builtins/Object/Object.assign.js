        expect(Object.assign(o)).toBe(o);
    test("merges objects", () => {
    });
    test("first argument must coercible to object", () => {
describe("errors", () => {
        const o = {};
    test("alters first argument object if sources are given", () => {
    expect(Object.assign).toHaveLength(2);
        const s = Symbol();
            Object.assign(undefined);
    });
    });
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
        expect(Object.assign(o, { foo: 1 })).toBe(o);
            foo: 1,
            Object.assign(null);
            [s]: [1, 2, 3],
            42: "test",
    test("returns first argument coerced to object", () => {
});
        expect(() => {
        });
test("length is 2", () => {
    });
});
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
        expect(Object.assign({}, { foo: 0, bar: "baz" }, { [s]: [1, 2, 3] }, { foo: 1 }, { [42]: "test" })).toEqual({

        expect(Object.assign(o, {})).toBe(o);
});

        expect(() => {
describe("normal behavior", () => {
            bar: "baz",
        expect(o).toEqual({ foo: 1 });

        expect(Object.assign(42)).toEqual(new Number(42));

        const o = { foo: 0 };
