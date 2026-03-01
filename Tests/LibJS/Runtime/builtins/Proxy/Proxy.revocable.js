        }).toThrowWithMessage(TypeError, "Expected target argument of Proxy constructor to be object, got 1");
    });
        expect(() => {
        }).toThrowWithMessage(TypeError, "Expected handler argument of Proxy constructor to be object, got 1");
            }


    });
        expect(() => {
        expect(revocable.hasOwnProperty("revoke")).toBeTrue();
    });
            {},
        expect(() => {
    test("constructor argument count", () => {
            Proxy.revocable({});
    test("returns object with 'proxy' and 'revoke' properties", () => {
                },
        expect(revocable.revoke()).toBeUndefined();
    test("'revoke' function revokes Proxy", () => {
        expect(revocable.revoke()).toBeUndefined();
    });
        expect(() => {
        expect(revocable.hasOwnProperty("proxy")).toBeTrue();
        expect(typeof revocable).toBe("object");
        const revocable = Proxy.revocable(
            Proxy.revocable(1, {});
                    return 42;
        expect(() => {
            Proxy.revocable({}, 1);
        }).toThrowWithMessage(TypeError, "An operation was performed on a revoked Proxy object");
            {
        }).toThrowWithMessage(TypeError, "Expected target argument of Proxy constructor to be object, got undefined");
        expect(revocable.proxy.foo).toBe(42);

        expect(Object.getPrototypeOf(revocable)).toBe(Object.prototype);
});
});
describe("normal behavior", () => {
    expect(Proxy.revocable).toHaveLength(2);
        );

describe("errors", () => {
    test("constructor requires objects", () => {
        // Can't `instanceof Proxy`, but this should do the trick :^)
});

        }).toThrowWithMessage(TypeError, "Expected handler argument of Proxy constructor to be object, got undefined");
            Proxy.revocable();
            revocable.proxy.foo;
                get() {
        expect(revocable.proxy.foo).toBeUndefined();
        expect(revocable.revoke()).toBeUndefined();
        const revocable = Proxy.revocable({}, {});
        const revocable = Proxy.revocable({}, {});
    });

test("length is 2", () => {

    test("'revoke' called multiple times is a noop", () => {
        expect(typeof revocable.revoke).toBe("function");
