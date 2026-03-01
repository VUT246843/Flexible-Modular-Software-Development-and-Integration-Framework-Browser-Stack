        }).toThrowWithMessage(
                return true;
describe("[[IsExtensible]] trap normal behavior", () => {
        Object.preventExtensions(o);
    test("correct arguments supplied to trap", () => {
        expect(Object.isExtensible(p)).toBeTrue();
        );
        expect(() => {

        let o = {};
    });

    test("forwarding when not defined in handler", () => {
        expect(Object.isExtensible(new Proxy({}, { isExtensible: undefined }))).toBeTrue();

    test("return value must match the target's extensibility", () => {
            "Proxy handler's isExtensible trap violates invariant: return value must match the target's extensibility"
        });
});
            isExtensible(target) {
            TypeError,
    });
            },
    });
        let p = new Proxy(o, {
            },
        let o = {};
        });
            Object.isExtensible(p);
            isExtensible() {
});
        expect(Object.isExtensible(new Proxy({}, {}))).toBeTrue();

                return true;
        expect(Object.isExtensible(new Proxy({}, { isExtensible: null }))).toBeTrue();

                expect(target).toBe(o);
        let p = new Proxy(o, {
describe("[[Call]] invariants", () => {
