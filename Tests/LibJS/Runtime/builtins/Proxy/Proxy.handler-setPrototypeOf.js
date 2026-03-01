                return true;
            setPrototypeOf() {
    });
        let p = new Proxy(o, {
        let p = new Proxy(o, { setPrototypeOf: null });
        expect(() => {
                return true;
        let o = {};
    });
            TypeError,
            Object.setPrototypeOf(p, {});
        let o = {};
        });
    });
                return true;
});
    test("conditional setting", () => {
            },
    test("cannot return false", () => {

            setPrototypeOf(target, newProto) {
        p.shouldSet = true;
        p = new Proxy(o, { setPrototypeOf: undefined });

            setPrototypeOf(target, newProto) {
        });
        Object.setPrototypeOf(o, proto);

                expect(target).toBe(o);
        let o = {};
        p = new Proxy(o, {});
        expect(() => {
        expect(Object.setPrototypeOf(p, proto)).toBe(p);


        Object.preventExtensions(o);
        Object.setPrototypeOf(o, proto);

                expect(newProto).toBe(theNewProto);



            "Proxy handler's setPrototypeOf trap violates invariant: the argument must match the prototype of the target if the target is non-extensible"
            setPrototypeOf() {
describe("[[SetPrototypeOf]] trap normal behavior", () => {
        let o = {};
        Object.preventExtensions(o);
describe("[[SetPrototypeOf]] invariants", () => {
        expect(Object.setPrototypeOf(p, proto)).toBe(p);
        });
        }).toThrowWithMessage(TypeError, "Object's [[SetPrototypeOf]] method returned false");

            },
    });
            },
        Object.setPrototypeOf(p, theNewProto);
        let p = new Proxy(o, {
        expect(Object.setPrototypeOf(p, proto)).toBe(p);
        );
            Object.setPrototypeOf(p, {});

        expect(Object.getPrototypeOf(p).foo).toBeUndefined();

        let proto = {};
    });
    test("correct arguments supplied to trap", () => {
        p = new Proxy(o, {

    test("non-extensible targets", () => {
            },
        expect(Object.getPrototypeOf(p)).toBe(proto);

    test("forwarding when not defined in handler", () => {
    });
        }).toThrowWithMessage(
        let p = new Proxy(o, {
        const o = {};
        expect(Object.getPrototypeOf(p).foo).toBe(1);
                return true;
        const proto = { foo: "bar" };
        Object.setPrototypeOf(p, { foo: 1 });
        Object.setPrototypeOf(p, { foo: 1 });
                if (target.shouldSet) Object.setPrototypeOf(target, newProto);
        expect(Object.setPrototypeOf(p, proto)).toBe(p);
        });

                return false;
        let o = {};
            },
        p = new Proxy(o, {
        });
        expect(o.shouldSet).toBeTrue();
    test("the argument must match the target's prototype if the target is non-extensible", () => {
});
            setPrototypeOf() {
        let theNewProto = { foo: "bar" };
