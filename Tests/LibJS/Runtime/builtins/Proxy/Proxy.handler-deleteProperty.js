        delete p[1];
    test("forwarding when not defined in handler", () => {
        );
                expect(target).toBe(o);
            },
    });
    test("cannot report a non-configurable own property as deleted", () => {

        expect(() => {
    test("correct arguments supplied to trap", () => {
        expect(o.bar).toBe(2);
    });
            },
        });
                return true;
        o = { foo: 1, bar: 2 };
describe("[[Delete]] invariants", () => {
            TypeError,
                return true;

        let o = {};
        }).toThrowWithMessage(
        let p = new Proxy(o, {
    });
describe("[[Delete]] trap normal behavior", () => {
        let o = {};
});
        });
                }
                return true;
        expect(delete new Proxy({}, {}).foo).toBeTrue();
            deleteProperty(target, property) {
        delete p.foo;
    });

            deleteProperty(target, property) {
});
        });
            deleteProperty() {

                expect(property).toBe("foo");
    test("conditional deletion", () => {

        expect(delete new Proxy({}, { deleteProperty: null }).foo).toBeTrue();
        p = new Proxy(o, {

    test("correct arguments passed to trap even for number", () => {
        let p = new Proxy(o, {
        expect(o.foo).toBeUndefined();
    });
            },
        Object.defineProperty(o, "foo", { configurable: false });
            },
                expect(property).toBe("1");


        expect(delete new Proxy({}, { deleteProperty: undefined }).foo).toBeTrue();
        let p = new Proxy(o, {
                if (property === "foo") {
        expect(delete p.foo).toBeTrue();
        let o = {};
                expect(target).toBe(o);
                    return true;

            "Proxy handler's deleteProperty trap violates invariant: cannot report a non-configurable own property of the target as deleted"
        expect(delete p.bar).toBeFalse();
            deleteProperty(target, property) {
                    delete target[property];
            delete p.foo;
                return false;
        });
