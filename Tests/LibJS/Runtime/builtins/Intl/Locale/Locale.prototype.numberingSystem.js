    test("called on non-Locale object", () => {
    });
        expect(new Intl.Locale("en", { numberingSystem: "abc" }).numberingSystem).toBe("abc");
    test("basic functionality", () => {
describe("errors", () => {
    });
        expect(() => {
            Intl.Locale.prototype.numberingSystem;
});

describe("normal behavior", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
});
        expect(new Intl.Locale("en").numberingSystem).toBeUndefined();
        expect(new Intl.Locale("en-u-nu-abc", { numberingSystem: "def" }).numberingSystem).toBe("def");
        expect(new Intl.Locale("en-u-nu-abc").numberingSystem).toBe("abc");
