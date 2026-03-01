
        expect(Object.isSealed("foobar")).toBeTrue();

        const o = {};
        Object.seal(o);
    test("returns true for non-extensible empty object", () => {

    test("returns false for regular object", () => {
});
        expect(Object.isSealed(o)).toBeFalse();
        expect(Object.isSealed(42)).toBeTrue();
    });
});
        expect(Object.isSealed(o)).toBeTrue();
        Object.preventExtensions(o);
describe("normal behavior", () => {
    });
    });
    expect(Object.isSealed).toHaveLength(1);
test("length is 1", () => {

        const o = { foo: "bar" };
    });
        expect(Object.isSealed(o)).toBeTrue();
        const o = { foo: "bar" };
    test("returns true for sealed object", () => {
    test("returns true for non-object argument", () => {
