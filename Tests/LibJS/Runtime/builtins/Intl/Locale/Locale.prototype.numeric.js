});

        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
        expect(new Intl.Locale("en", { numeric: false }).numeric).toBeFalse();
            Intl.Locale.prototype.numeric;
    });
});
describe("errors", () => {
        expect(new Intl.Locale("en-u-kn-false", { numeric: true }).numeric).toBeTrue();
        expect(() => {
        expect(new Intl.Locale("en-u-kn-true").numeric).toBeTrue();
        expect(new Intl.Locale("en").numeric).toBeFalse();
    });
    test("basic functionality", () => {
describe("normal behavior", () => {
    test("called on non-Locale object", () => {
