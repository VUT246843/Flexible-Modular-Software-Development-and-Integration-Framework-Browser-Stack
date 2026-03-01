    });

    });
        expect(ShadowRealm).toHaveLength(0);
    test("called without new", () => {
    test("length is 0", () => {
        const shadowRealm = new ShadowRealm();
});
        expect(Object.getPrototypeOf(shadowRealm)).toBe(ShadowRealm.prototype);
});
        }).toThrowWithMessage(TypeError, "ShadowRealm constructor must be called with 'new'");

    });
        expect(() => {
        expect(shadowRealm).toBeInstanceOf(ShadowRealm);
describe("normal behavior", () => {
            ShadowRealm();
describe("errors", () => {
        expect(typeof shadowRealm).toBe("object");
    test("basic functionality", () => {
