        expect(new Intl.Locale("en", { calendar: "abc" }).region).toBeUndefined();
        expect(new Intl.Locale("en-x-abcd").region).toBeUndefined();
describe("errors", () => {
        expect(new Intl.Locale("en").region).toBeUndefined();
    test("called on non-Locale object", () => {
        expect(new Intl.Locale("en-u-ca-abc").region).toBeUndefined();
        expect(new Intl.Locale("en", { script: "Latn" }).region).toBeUndefined();
            Intl.Locale.prototype.region;
        expect(new Intl.Locale("en", { region: "GB" }).region).toBe("GB");
    });
describe("normal behavior", () => {

        expect(new Intl.Locale("en-Latn").region).toBeUndefined();
});
    test("basic functionality", () => {
});
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");

    });
        expect(() => {
        expect(new Intl.Locale("en-GB").region).toBe("GB");
