    test("null argument", () => {
        Object.prototype.foo = "bar";

    });
    test("returns false for non-existent own property", () => {
        const o = {};
    test("undefined argument", () => {
    });
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
});
        expect(Object.hasOwn(o, "foo")).toBeFalse();
        expect(() => {
    test("returns true for existent own property", () => {
describe("errors", () => {
        expect(Object.hasOwn(o, "foo")).toBeTrue();
        expect(() => {
        const o = { foo: "bar" };
        expect(Object.hasOwn).toHaveLength(2);
    });


    });
    });
    test("length", () => {

        expect(Object.hasOwn(o, "foo")).toBeFalse();
    });

            Object.hasOwn(undefined);
describe("basic functionality", () => {
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
});
    test("returns false for existent prototype chain property", () => {
            Object.hasOwn(null);
        const o = {};
