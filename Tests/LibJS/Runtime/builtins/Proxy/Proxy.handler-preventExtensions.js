        expect(() => {
                expect(target).toBe(o);

        }).toThrowWithMessage(
                },

            }
        Object.preventExtensions(o);
                return true;
            Object.preventExtensions(p);
        Object.preventExtensions(o);
describe("[[PreventExtensions]] invariants", () => {
        });
    });
            Object.preventExtensions(p);
        let o = {};

        p = new Proxy({}, {});
        }).toThrowWithMessage(TypeError, "Object's [[PreventExtensions]] method returned false");
            TypeError,
        });
        expect(Object.preventExtensions(p)).toBe(p);
    });
    });
        expect(() => {
        let o = {};
        p = new Proxy(o, {
            },
            {
                preventExtensions() {
        let p = new Proxy(o, {
                    return false;
    test("forwarding when not defined in handler", () => {
    test("cannot return false", () => {
        let p = new Proxy(
            preventExtensions(target) {
        expect(Object.preventExtensions(p)).toBe(p);
    test("correct arguments supplied to trap", () => {

        Object.preventExtensions(p);
        expect(Object.preventExtensions(p)).toBe(p);
            },
        p = new Proxy({}, { preventExtensions: undefined });
            {},
        );

        );
            "Proxy handler's preventExtensions trap violates invariant: cannot return true if the target object is extensible"
});
        let p = new Proxy({}, { preventExtensions: null });
describe("[[PreventExtension]] trap normal behavior", () => {


            preventExtensions() {
    });
});
    test("cannot return true if the target is extensible", () => {
                return true;
        expect(Object.preventExtensions(p)).toBe(p);
