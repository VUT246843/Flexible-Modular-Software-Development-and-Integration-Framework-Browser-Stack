
        expect(() => {
            "Proxy handler's ownKeys trap violates invariant: cannot skip non-configurable property 'foo'"
    // TODO: Add tests for other [[OwnPropertyKeys]] trap invariants
        const target = Object.preventExtensions({});
            Reflect.ownKeys(proxy);
        const handler = {
// TODO: Add "[[OwnPropertyKeys]] trap normal behavior" tests
        const proxy = new Proxy(target, handler);
        const proxy = new Proxy(target, handler);
    test("cannot skip non-configurable property", () => {
    });

            "Proxy handler's ownKeys trap violates invariant: cannot report new property 'foo' of non-extensible object"
            Reflect.ownKeys(proxy);
            Reflect.ownKeys(proxy);
                return ["bar", "baz"];
    test("cannot report new property of non-extensible object", () => {
    test("cannot skip property of non-extensible object", () => {
        }).toThrowWithMessage(
            TypeError,
        };
        );
            ownKeys() {
    });
                return ["foo", "bar", "baz"];
describe("[[OwnPropertyKeys]] invariants", () => {
        };
            "Proxy handler's ownKeys trap violates invariant: cannot skip property 'foo' of non-extensible object"
        const proxy = new Proxy(target, handler);
        const handler = {



            },
        };
        const handler = {
    });
        }).toThrowWithMessage(
        }).toThrowWithMessage(
        expect(() => {
        expect(() => {
});
            },
            ownKeys() {
            },
        const target = Object.preventExtensions({ foo: null });
        );
        const target = Object.defineProperty({}, "foo", { configurable: false });
            TypeError,
            ownKeys() {

        );
            TypeError,
                return ["bar", "baz"];

