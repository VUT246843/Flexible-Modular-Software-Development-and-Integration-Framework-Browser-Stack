});
});
        expect(new Intl.Locale("en-Latn").script).toBe("Latn");
describe("errors", () => {
describe("normal behavior", () => {
        expect(() => {
        expect(new Intl.Locale("en", { calendar: "abc" }).script).toBeUndefined();
        expect(new Intl.Locale("en", { region: "GB" }).script).toBeUndefined();
        expect(new Intl.Locale("en-u-ca-abc").script).toBeUndefined();
        expect(new Intl.Locale("en-x-abcd").script).toBeUndefined();
        expect(new Intl.Locale("en").script).toBeUndefined();
        expect(new Intl.Locale("en", { script: "Latn" }).script).toBe("Latn");

    });
    test("called on non-Locale object", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
            Intl.Locale.prototype.script;
    });

        expect(new Intl.Locale("en-GB").script).toBeUndefined();
    test("basic functionality", () => {
