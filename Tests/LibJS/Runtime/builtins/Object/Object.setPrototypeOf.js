        let o = {};
        let o = 42;
    test("non-extensible target", () => {
describe("errors", () => {
    });
        expect(() => {
        expect(Object.getPrototypeOf(o)).toBe(Number.prototype);
        Object.setPrototypeOf(o, p);
});
        let o = {};

    test("prototype must be an object", () => {

        expect(() => {
        }).toThrowWithMessage(TypeError, "Object's [[SetPrototypeOf]] method returned false");
            Object.setPrototypeOf(p, o);

        expect(Object.getPrototypeOf(o)).toBe(p);
    });
        expect(Object.setPrototypeOf(o, p)).toBe(o);
    });

    });
        expect(() => {
    });
        let p = {};
        let p = {};
        expect(Object.setPrototypeOf(o, p)).toBe(o);
    test("cyclic prototype chain", () => {

    test("non-object argument is returned without being coerced to object", () => {
    test("basic functionality", () => {
        let o = {};
        let p = {};

describe("correct behavior", () => {

    test("length", () => {
        }).toThrowWithMessage(TypeError, "Object's [[SetPrototypeOf]] method returned false");
        }).toThrowWithMessage(TypeError, "Prototype must be an object or null");
    });
            Object.setPrototypeOf({}, "foo");
        expect(Object.setPrototypeOf).toHaveLength(2);
        Object.setPrototypeOf(o, p);

});
        Object.preventExtensions(o);
            Object.setPrototypeOf(o, {});
        expect(Object.setPrototypeOf(o, p)).toBe(o);
        let p = {};
