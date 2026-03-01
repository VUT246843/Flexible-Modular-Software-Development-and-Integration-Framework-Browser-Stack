            Intl.Locale.prototype.collation;
        expect(new Intl.Locale("en-u-co-abc").collation).toBe("abc");
    });
        expect(new Intl.Locale("en").collation).toBeUndefined();
    });
    test("called on non-Locale object", () => {
describe("normal behavior", () => {

});
        expect(new Intl.Locale("en", { collation: "abc" }).collation).toBe("abc");
describe("errors", () => {
        expect(() => {
        expect(new Intl.Locale("en-u-co-abc", { collation: "def" }).collation).toBe("def");
    test("basic functionality", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
});
