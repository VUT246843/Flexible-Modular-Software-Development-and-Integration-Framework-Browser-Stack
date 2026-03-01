    });
    test("called on non-Locale object", () => {
        expect(new Intl.Locale("en-u-ca-abc").language).toBe("en");
        expect(new Intl.Locale("en", { region: "GB" }).language).toBe("en");


    test("basic functionality", () => {
describe("errors", () => {
        expect(new Intl.Locale("en-x-abcd").language).toBe("en");
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
        expect(new Intl.Locale("en-Latn").language).toBe("en");
        expect(() => {
            Intl.Locale.prototype.language;
        expect(new Intl.Locale("en", { calendar: "abc" }).language).toBe("en");
});
});
        expect(new Intl.Locale("en-GB").language).toBe("en");
        expect(new Intl.Locale("en", { script: "Latn" }).language).toBe("en");
    });
describe("normal behavior", () => {
        expect(new Intl.Locale("en").language).toBe("en");
